// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1495f0: machine-generated draft
// not decompiled yet: sub_14960C
GFUNC(0x1495f0, u32, sub_1495F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_14960C(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x14960c: machine-generated draft
GFUNC(0x14960c, u32, sub_14960C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x149618: machine-generated draft
GFUNC(0x149618, u32, sub_149618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r2);
    t11 = *G<float>(r2 + 4);
    t12 = *G<float>(r2 + 8);
    *G<float>(r0) = ((t1 * t10) + t2 * t11) + t3 * t12;
    *G<float>(r0 + 4) = ((t4 * t10) + t5 * t11) + t6 * t12;
    *G<float>(r0 + 8) = ((t7 * t10) + t8 * t11) + t9 * t12;
    return r0;
}

// 0x14964c: machine-generated draft
GFUNC(0x14964c, u32, sub_14964C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    t9 = *G<float>(r2 + 0x20);
    t10 = *G<float>(r2 + 0x24);
    t11 = *G<float>(r2 + 0x28);
    t12 = *G<float>(r2 + 0x2c);
    t13 = *G<float>(r1);
    t14 = *G<float>(r1 + 4);
    t15 = *G<float>(r1 + 8);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4 + t13;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8 + t14;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12 + t15;
    return r0;
}

// 0x149668: machine-generated draft
GFUNC(0x149668, u32, sub_149668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r2);
    t14 = *G<float>(r2 + 4);
    t15 = *G<float>(r2 + 8);
    t16 = *G<float>(r1 + 0x30);
    t17 = *G<float>(r1 + 0x34);
    t18 = *G<float>(r1 + 0x38);
    t19 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = ((t4 + t1 * t13) + t2 * t14) + t3 * t15;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = ((t8 + t5 * t13) + t6 * t14) + t7 * t15;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = ((t12 + t9 * t13) + t10 * t14) + t11 * t15;
    *G<float>(r0 + 0x30) = t16;
    *G<float>(r0 + 0x34) = t17;
    *G<float>(r0 + 0x38) = t18;
    *G<float>(r0 + 0x3c) = t19;
    return r0;
}

// 0x1496a0: machine-generated draft
GFUNC(0x1496a0, u32, sub_1496A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t5;
    *G<float>(r0 + 0x10) = t6;
    *G<float>(r0 + 0x14) = t7;
    *G<float>(r0 + 0x18) = t9;
    *G<float>(r0 + 0x1c) = t10;
    *G<float>(r0 + 0x20) = t11;
    return r0;
}

// 0x1496b8: machine-generated draft
GFUNC(0x1496b8, u32, sub_1496B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_149730_r14{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1496cc{}, cnd_1496e4{}, cnd_149730{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 256) = r0;
    r4 = r0 + 4;
    r2 = 0x10;
    r3 = fr + 0;
L_1496cc:
    t1 = *G<u32>(r4);
    *G<u32>(r3) = rev32(t1);
    cnd_1496cc = r2 != 1;
    r5 = rev32(t1);
    r4 = r4 + 4;
    r2 = r2 - 1;
    r3 = r3 + 4;
    if (cnd_1496cc) goto L_1496cc;
    r2 = 0x30;
L_1496e4:
    t2 = *G<u32>(r3 - 0x3c);
    t3 = *G<u32>(r3 - 0x40);
    t4 = *G<u32>(r3 - 8);
    t6 = (*G<u32>(r3 - 0x1c) + ((ror32(t4, 0x11) ^ ror32(t4, 0x13)) ^ (t4 >> 0xa))) + (t3 + ((ror32(t2, 7) ^ ror32(t2, 0x12)) ^ (t2 >> 3)));
    *G<u32>(r3) = t6;
    cnd_1496e4 = r2 != 1;
    r2 = r2 - 1;
    r10 = t3 + ((ror32(t2, 7) ^ ror32(t2, 0x12)) ^ (t2 >> 3));
    r11 = (ror32(t2, 7) ^ ror32(t2, 0x12)) ^ (t2 >> 3);
    r4 = t3;
    r5 = (ror32(t4, 0x11) ^ ror32(t4, 0x13)) ^ (t4 >> 0xa);
    r6 = ror32(t4, 0x11) ^ ror32(t4, 0x13);
    r8 = t6;
    r3 = r3 + 4;
    if (cnd_1496e4) goto L_1496e4;
    t7 = *G<u32>(r0 + 0x50);
    t8 = *G<u32>(r0 + 0x54);
    t9 = *G<u32>(r0 + 0x58);
    t10 = *G<u32>(r0 + 0x5c);
    t11 = *G<u32>(r0 + 0x60);
    t12 = *G<u32>(r0 + 0x64);
    t13 = *G<u32>(r0 + 0x68);
    t14 = *G<u32>(r0 + 0x6c);
    r0 = r0 + 0x50;
    r1 = 0x5b1ea4;
    r6 = t7;
    r7 = t8;
    r8 = t9;
    r9 = t10;
    r10 = t11;
    r11 = t12;
    r12 = t13;
    r14 = t14;
L_149730:
    t15 = ((ror32(r10, 6) ^ ror32(r10, 0xb)) ^ ror32(r10, 0x19)) + ((r10 & r11) ^ (r12 & ~r10));
    t16 = *G<u32>(r1 + (r2 << 2));
    t17 = *G<u32>((fr + 0) + (r2 << 2));
    t18 = ((ror32(r6, 2) ^ ror32(r6, 0xd)) ^ ror32(r6, 0x16)) + (((r7 ^ r8) & r6) ^ (r7 & r8));
    cnd_149730 = (s32)(r2 + 1) < (s32)0x40;
    r5 = (t15 + (t16 + r14)) + t17;
    r3 = t18;
    r4 = ((r7 ^ r8) & r6) ^ (r7 & r8);
    r2 = r2 + 1;
    r0 = r7 & r8;
    sv_149730_r14 = r12;
    r12 = r11;
    r11 = r10;
    r10 = r9 + ((t15 + (t16 + r14)) + t17);
    r9 = r8;
    r8 = r7;
    r7 = r6;
    r6 = ((t15 + (t16 + r14)) + t17) + t18;
    r14 = sv_149730_r14;
    if (cnd_149730) goto L_149730;
    t19 = *G<u32>(fr + 0x100);
    t20 = *G<u32>(t19 + 0x50);
    t21 = *G<u32>(t19 + 0x54);
    t22 = *G<u32>(t19 + 0x58);
    t23 = *G<u32>(t19 + 0x5c);
    *G<u32>(t19 + 0x50) = t20 + r6;
    *G<u32>(t19 + 0x54) = t21 + r7;
    *G<u32>(t19 + 0x58) = t22 + r8;
    *G<u32>(t19 + 0x5c) = t23 + r9;
    t24 = *G<u32>(t19 + 0x60);
    t25 = *G<u32>(t19 + 0x64);
    t26 = *G<u32>(t19 + 0x68);
    t27 = *G<u32>(t19 + 0x6c);
    *G<u32>(t19 + 0x60) = t24 + r10;
    *G<u32>(t19 + 0x64) = t25 + r11;
    *G<u32>(t19 + 0x68) = t26 + r12;
    *G<u32>(t19 + 0x6c) = t27 + r14;
    return t19;
}

// 0x1497f0: machine-generated draft
GFUNC(0x1497f0, u32, sub_1497F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r3);
    t14 = *G<float>(r3 + 4);
    t15 = *G<float>(r3 + 8);
    t16 = *G<float>(r2);
    t17 = *G<float>(r2 + 4);
    *G<float>(r0) = t1 * t16;
    *G<float>(r0 + 4) = t2 * t17;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = ((t4 + t1 * t13) + t2 * t14) + t3 * t15;
    *G<float>(r0 + 0x10) = t5 * t16;
    *G<float>(r0 + 0x14) = t6 * t17;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = ((t8 + t5 * t13) + t6 * t14) + t7 * t15;
    *G<float>(r0 + 0x20) = t9 * t16;
    *G<float>(r0 + 0x24) = t10 * t17;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = ((t12 + t9 * t13) + t10 * t14) + t11 * t15;
    return r0;
}

// 0x149840: machine-generated draft
GFUNC(0x149840, u32, sub_149840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = os_close(r0);
    return t1;
}

// 0x14987c: machine-generated draft
EXTRA_RESULTS(0x14987c, 2)
GFUNC(0x14987c, u32, sub_14987C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r2 - 0x20;
    if (((s32)(r2 - 0x20) < 0)) {
        return (xr.r1 = lsrr(r1, r2), lsrr(r0, r2) | lslr(r1, (0x20 - r2)));
    }
    return (xr.r1 = 0, lsrr(r1, r3));
}

// 0x1498a4: machine-generated draft
GFUNC(0x1498a4, u32, sub_1498A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_149954{};
    r12 = 0x1010101;
    r3 = (r2 + r0) - 1;
    r14 = r1;
    r5 = 0;
    r2 = r0 | r1;
    if (((r0 | r1) & 3) == 0) goto L_149904;
L_1498c8:
    if (r3 > r0) {
        t1 = *G<u8>(r1);
        if (t1 != 0) { *G<u8>(r0) = t1; }
        r2 = t1;
        r1 = ((t1 != 0) ? (r1 + 1) : r1);
        r0 = ((t1 != 0) ? (r0 + 1) : r0);
        if (t1 != 0) goto L_1498c8;
    }
    if (r0 <= r3) { *G<u8>(r0) = r5; }
L_1498ec:
    t2 = *G<u8>(r1);
    r0 = t2;
    r1 = ((t2 != 0) ? (r1 + 1) : r1);
    if (t2 != 0) goto L_1498ec;
L_1498fc:
    return r1 - r14;
L_149904:
    t3 = *G<u32>(r1);
    t4 = (((r0 + 4) <= r3) ? ((((r0 + 4) <= r3) ? uqsub8(r12, t3) : (r0 + 4)) == 0) : ((r0 + 4) == r3));
    t5 = (((r0 + 4) <= r3) ? ((((r0 + 4) <= r3) ? uqsub8(r12, t3) : (r0 + 4)) == 0) : ((r0 + 4) == r3));
    if (t5 != 0) { *G<u32>(r0) = t3; }
    t6 = (((r0 + 4) <= r3) ? ((((r0 + 4) <= r3) ? uqsub8(r12, t3) : (r0 + 4)) == 0) : ((r0 + 4) == r3));
    r2 = t3;
    r4 = (((r0 + 4) <= r3) ? uqsub8(r12, t3) : (r0 + 4));
    r1 = ((t4 != 0) ? (r1 + 4) : r1);
    r0 = ((t5 != 0) ? (r0 + 4) : r0);
    if (t6 != 0) goto L_149904;
L_149924:
    t7 = *G<u32>(r1);
    r4 = uqsub8(r12, t7);
    r1 = ((uqsub8(r12, t7) == 0) ? (r1 + 4) : r1);
    if (uqsub8(r12, t7) == 0) goto L_149924;
L_149938:
    t8 = *G<u8>(r1);
    r12 = t8;
    r1 = ((t8 != 0) ? (r1 + 1) : r1);
    if (t8 != 0) goto L_149938;
L_149948:
    if (r0 == r3) { *G<u8>(r0) = r5; }
    if (r0 >= r3) goto L_1498fc;
    *G<u8>(r0) = r2 & 0xff;
    cnd_149954 = (r2 & 0xff) != 0;
    r12 = r2 & 0xff;
    r0 = r0 + 1;
    r2 = (((r2 & 0xff) != 0) ? (r2 >> 8) : r2);
    if (cnd_149954) goto L_149948;
    goto L_1498fc;
}

// 0x14996c: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x14996c, u32, sub_14996C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_149988{}, cnd_1499b0{};
    r4 = r0;
    if (!(((r0 & 3) != 0) || ((r1 & 3) != 0))) {
        r14 = 0x1010101;
    L_149988:
        cnd_149988 = (s32)r2 < (s32)4;
        r2 = r2 - 4;
        if (!(cnd_149988)) {
            t1 = *G<u32>(r1);
            if ((((t1 - r14) & ~t1) & (r14 << 7)) == 0) { *G<u32>(r0) = t1; }
            t2 = (((((t1 - r14) & ~t1) & (r14 << 7)) == 0) ? (r0 + 4) : r0);
            r3 = t1;
            r1 = r1 + 4;
            r12 = ((t1 - r14) & ~t1) & (r14 << 7);
            r0 = t2;
            if ((((t1 - r14) & ~t1) & (r14 << 7)) == 0) goto L_149988;
            r1 = r1 - 4;
        }
        r2 = r2 + 4;
    }
L_1499b0:
    cnd_1499b0 = (s32)r2 < (s32)1;
    r2 = r2 - 1;
    if (!(cnd_1499b0)) {
        t3 = *G<u8>(r1);
        *G<u8>(r0) = t3;
        r3 = t3;
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (t3 != 0) goto L_1499b0;
        t4 = (u32)sub_31F33C(r0, r2);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x149970: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x149970, u32, sub_149970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_149988{}, cnd_1499b0{};
    r4 = r0;
    if (!(((r0 & 3) != 0) || ((r1 & 3) != 0))) {
        r14 = 0x1010101;
    L_149988:
        cnd_149988 = (s32)r2 < (s32)4;
        r2 = r2 - 4;
        if (!(cnd_149988)) {
            t1 = *G<u32>(r1);
            if ((((t1 - r14) & ~t1) & (r14 << 7)) == 0) { *G<u32>(r0) = t1; }
            t2 = (((((t1 - r14) & ~t1) & (r14 << 7)) == 0) ? (r0 + 4) : r0);
            r3 = t1;
            r1 = r1 + 4;
            r12 = ((t1 - r14) & ~t1) & (r14 << 7);
            r0 = t2;
            if ((((t1 - r14) & ~t1) & (r14 << 7)) == 0) goto L_149988;
            r1 = r1 - 4;
        }
        r2 = r2 + 4;
    }
L_1499b0:
    cnd_1499b0 = (s32)r2 < (s32)1;
    r2 = r2 - 1;
    if (!(cnd_1499b0)) {
        t3 = *G<u8>(r1);
        *G<u8>(r0) = t3;
        r3 = t3;
        r1 = r1 + 1;
        r0 = r0 + 1;
        if (t3 != 0) goto L_1499b0;
        t4 = (u32)sub_31F33C(r0, r2);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x149e68: machine-generated draft
// not decompiled yet: sub_30A890
EXTRA_RESULTS(0x149e68, 2)
GFUNC(0x149e68, u32, sub_149E68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_30A890(r0, r1 >> 0xb, (r2 >> 0xb) | (r1 << 0x15), r3 - 0x3c01);
    t2 = xr.r1;
    if (((t1 & 0x7fffffff) + 1) < 0x800) return (t2 + ((t1 & 0x7fffffff) << 0x14)) | ((t1 & 0x7fffffff) & 0x80000000);
    r6 = ((r6 | (r6 << 0x10)) >> 0x10) | (r2 << 0x15);
    r3 = 0;
    r1 = 0;
    r0 = (t2 + ((t1 & 0x7fffffff) << 0x14)) | ((t1 & 0x7fffffff) & 0x80000000);
    r14 = 0;
    r12 = (t1 & 0x7fffffff) + 1;
    r7 = (t1 & 0x7fffffff) & 0x80000000;
    r2 = 0;
    return (xr.r1 = 0, 0x7ff00000 | r7);
}

// 0x14a1e4: machine-generated draft
GFUNC(0x14a1e4, u32, sub_14A1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x14a1f0: machine-generated draft
// not decompiled yet: sub_30A738, sub_30A754, sub_30A7E0, sub_30A7F4, sub_3468C0, sub_479868
GFUNC(0x14a1f0, u32, sub_14A1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t36{}, t37{}, t4{}, t40{}, t57{}, t58{}, t59{}, t60{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)sub_30A7F4(fr + 0);
    t2 = (u32)sub_30A7E0(r0);
    *G<u32>(t2) = 0x4cebdc;
    t3 = (u32)sub_30A7F4(t2 + 0x10);
    t4 = (u32)sub_30A7F4(t3 + 0x98);
    *G<u8>(t4 + 4) = *G<u8>(t1 + 4);
    *G<u32>(t4 + 8) = *G<u32>(t1 + 8);
    *G<u32>(t4 + 0xc) = *G<u32>(t1 + 0xc);
    *G<u8>(t4 + 0x14) = *G<u8>(t1 + 0x14);
    *G<u32>(t4 + 0x18) = *G<u32>(t1 + 0x18);
    t10 = *G<u32>(t1 + 0x20);
    t11 = *G<u32>(t1 + 0x24);
    *G<u32>(t4 + 0x20) = t10;
    *G<u32>(t4 + 0x24) = t11;
    *G<u16>(t4 + 0x28) = *G<u16>(t1 + 0x28);
    t13 = *G<u16>(t1 + 0x2a);
    *G<u16>(t4 + 0x2a) = t13;
    t14 = (u32)sub_3468C0(t4 + 0x2c, t1 + 0x2c, t13, t11, 0.0f);
    *G<u32>(t4 + 0x60) = *G<u32>(t1 + 0x60);
    *G<u32>(t4 + 0x64) = *G<u32>(t1 + 0x64);
    *G<u32>(t4 + 0x68) = *G<u32>(t1 + 0x68);
    *G<u32>(t4 + 0x6c) = *G<u32>(t1 + 0x6c);
    *G<u32>(t4 + 0x70) = *G<u32>(t1 + 0x70);
    *G<u32>(t4 + 0x74) = *G<u32>(t1 + 0x74);
    *G<u32>(t4 + 0x78) = *G<u32>(t1 + 0x78);
    *G<u32>(t4 + 0x7c) = *G<u32>(t1 + 0x7c);
    *G<u32>(t4 + 0x80) = *G<u32>(t1 + 0x80);
    *G<u32>(t4 + 0x84) = *G<u32>(t1 + 0x84);
    *G<u32>(t4 + 0x88) = *G<u32>(t1 + 0x88);
    *G<u8>(t4 + 0x8c) = *G<u8>(t1 + 0x8c);
    *G<u8>(t4 + 0x8d) = *G<u8>(t1 + 0x8d);
    *G<u8>(t4 + 0x8e) = *G<u8>(t1 + 0x8e);
    *G<u32>(t4 + 0x90) = *G<u32>(t1 + 0x90);
    *G<u8>(t4 + 0x94) = *G<u8>(t1 + 0x94);
    *G<u8>(t4 - 0x94) = *G<u8>(t4 + 4);
    *G<u32>(t4 - 0x90) = *G<u32>(t4 + 8);
    *G<u32>(t4 - 0x8c) = *G<u32>(t4 + 0xc);
    *G<u8>(t4 - 0x84) = *G<u8>(t4 + 0x14);
    *G<u32>(t4 - 0x80) = *G<u32>(t4 + 0x18);
    t36 = *G<u32>(t4 + 0x20);
    t37 = *G<u32>(t4 + 0x24);
    *G<u32>(t4 - 0x78) = t36;
    *G<u32>(t4 - 0x74) = t37;
    *G<u16>(t4 - 0x70) = *G<u16>(t4 + 0x28);
    *G<u16>(t4 - 0x6e) = *G<u16>(t4 + 0x2a);
    t40 = (u32)sub_3468C0(t4 - 0x6c, t4 + 0x2c, 0, t37, 0.0f);
    *G<u32>(t4 - 0x38) = *G<u32>(t4 + 0x60);
    *G<u32>(t4 - 0x34) = *G<u32>(t4 + 0x64);
    *G<u32>(t4 - 0x30) = *G<u32>(t4 + 0x68);
    *G<u32>(t4 - 0x2c) = *G<u32>(t4 + 0x6c);
    *G<u32>(t4 - 0x28) = *G<u32>(t4 + 0x70);
    *G<u32>(t4 - 0x24) = *G<u32>(t4 + 0x74);
    *G<u32>(t4 - 0x20) = *G<u32>(t4 + 0x78);
    *G<u32>(t4 - 0x1c) = *G<u32>(t4 + 0x7c);
    *G<u32>(t4 - 0x18) = *G<u32>(t4 + 0x80);
    *G<u32>(t4 - 0x14) = *G<u32>(t4 + 0x84);
    *G<u32>(t4 - 0x10) = *G<u32>(t4 + 0x88);
    *G<u8>(t4 - 0xc) = *G<u8>(t4 + 0x8c);
    *G<u8>(t4 - 0xb) = *G<u8>(t4 + 0x8d);
    *G<u8>(t4 - 0xa) = *G<u8>(t4 + 0x8e);
    *G<u32>(t4 - 8) = *G<u32>(t4 + 0x90);
    *G<u8>(t4 - 4) = *G<u8>(t4 + 0x94);
    *G<u32>(t4 - 0xa0) = 0;
    t57 = (u32)sub_30A754(0x54cc64, t4 - 0xa8, 0, 0, 0.0f);
    t58 = *G<u32>(0x54cc60);
    if (t58 > 1) { t59 = (u32)sub_479868(((t58 > 1) ? (t4 - 0xa8) : t58), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t60 = (u32)sub_30A738(fr + 0);
    return t4 - 0xa8;
}

// 0x14a424: machine-generated draft
// not decompiled yet: sub_322B1C
GFUNC(0x14a424, u32, sub_14A424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_322B1C(0x5ab6c4, 0x332398, 4, 2);
}

// 0x14a440: machine-generated draft
// not decompiled yet: sub_322B1C
GFUNC(0x14a440, u32, sub_14A440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_322B1C(0x6093b0, 0x479a00, 0x140, 0x10);
}

// 0x14a45c: machine-generated draft
GFUNC(0x14a45c, u32, sub_14A45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x14a468: machine-generated draft
GFUNC(0x14a468, u32, sub_14A468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x14a478: machine-generated draft
GFUNC(0x14a478, u32, sub_14A478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = 0.0f;
    return r0;
}

// 0x14a490: machine-generated draft
GFUNC(0x14a490, u32, sub_14A490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x14a4a0: machine-generated draft
// not decompiled yet: sub_322B1C
GFUNC(0x14a4a0, u32, sub_14A4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_322B1C(0x600f98, 0x10e824, 4, 3);
}

// 0x14a4bc: machine-generated draft
// not decompiled yet: sub_30A60C, sub_30A664, sub_31DFD0
GFUNC(0x14a4bc, u32, sub_14A4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(0x540e17);
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r4 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    goto L_14a508;
L_14a508:
    t5 = (u32)sub_30A664(0, 0, 0, r3);
    t6 = *G<u32>(0x5fa954);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t6 != 0) {
        *G<u32>(0x5fa94c) = r4;
        *G<u32>(0x5fa950) = r4;
        *G<u32>(0x5fa954) = r4;
        r0 = 0x5fa940;
    }
    t7 = *G<u32>(0x54cb64);
    r5 = 0x54cb60;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r5 + 4) = r4;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x14a55c: machine-generated draft
// not decompiled yet: sub_14AEB0, sub_14B40C, sub_14BB30, sub_14BFC4, sub_14C4F4, sub_14CA2C, sub_14CE18, sub_30A60C, sub_30A664, sub_31F33C, sub_3216CC
GFUNC(0x14a55c, u32, sub_14A55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t6{}, t8{}, t9{};
    bool cnd_14a7d0{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = (u32)sub_14AEB0(0x5fa9c4, 0, 0, 0);
    r4 = 0;
    r7 = r0;
    r5 = 0;
    r11 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x5fa958;
    r9 = 8;
    r0 = t2;
    r1 = 0;
    if (t2 == 0) {
        t3 = *G<u32>(0x54cb64);
        r6 = 0x54cb60;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_30A664(0, 0, 0, r3);
            t5 = (u32)sub_30A664(0, 0, 0, 0);
            t6 = (u32)sub_14CE18(r8, 0, 0, 0);
            *G<u32>(r8 + 0x68) = *G<u32>(r6 + 4);
            t8 = *G<u32>(r6);
            *G<u32>(r8 + 0x64) = t8;
            *G<u32>(r8 + 0x60) = t8 * t8;
            t9 = (u32)sub_30A664(0, 0, 0, 0);
            t10 = (u32)sub_14C4F4(r8 + 0x60, r8 + 0x50, 0, 0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0;
            if (t10 == 0) goto L_14a610;
            t11 = *G<u32>(r8 + 0x50);
            r0 = t11;
            if ((s32)t11 <= (s32)0x28) goto L_14a628;
            t12 = (u32)sub_30A664(0, 0, 0, r3);
            t13 = *G<u32>(r6 + 4);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_14a6d8;
        L_14a5fc:
            t14 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(r6 + 4) = r10;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_14a6d8;
        L_14a610:
            t15 = (u32)sub_30A664(0, 0, 0, r3);
            t16 = *G<u32>(r6 + 4);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_14a6d8;
            goto L_14a5fc;
        L_14a628:
            t17 = (u32)sub_14BB30(r8 + 0x60, r8 + 0x7c, 0, r3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = (u32)sub_30A664(0, 0, 0, r3);
                t19 = (u32)sub_14CA2C(r8 + 0x60, r8 + 0x7c, 0, 0);
                if (t19 != 0) { t20 = *G<u32>(r8 + 0x64); }
                if (t19 != 0) { *G<u32>(r8 + 0x44) = ((t19 != 0) ? t20 : t19); }
                r0 = ((t19 != 0) ? t20 : t19);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t19 == 0) goto L_14a6e0;
                t21 = (u32)sub_30A664(0, 0, 0, r3);
                t22 = (u32)sub_14B40C(r8 + 0x60, r8 + 0x50, r8 + 0x7c, r8 + 0x6c);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t22 == 0) goto L_14a6fc;
                t23 = (u32)sub_30A664(0, 0, 0, r3);
                t24 = (u32)sub_14BFC4(r8 + 0x50, r8 + 0x7c, r8 + 0x6c, 0);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t24 == 0) goto L_14a728;
                t25 = *G<u32>(r8 + 0x6c);
                r0 = t25;
                if (t25 == 0) goto L_14a750;
                goto L_14a780;
            }
            t26 = (u32)sub_30A664(0, 0, 0, r3);
            t27 = *G<u32>(r6 + 4);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t27 != 0) {
                t28 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(r6 + 4) = r10;
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_14a750;
            }
        L_14a6d8:
            r0 = r9;
            goto L_14a748;
        L_14a6e0:
            t29 = (u32)sub_30A664(0, 0, 0, r3);
            t30 = *G<u32>(r6 + 4);
            r0 = 9;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t30 != 0) goto L_14a714;
            goto L_14a748;
        L_14a6fc:
            t31 = (u32)sub_30A664(0, 0, 0, r3);
            t32 = *G<u32>(r6 + 4);
            r0 = 0xa;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t32 == 0) goto L_14a748;
        L_14a714:
            t33 = (u32)sub_30A60C(r1, 0, 0, r3);
            *G<u32>(r6 + 4) = r10;
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_14a750;
        L_14a728:
            t34 = (u32)sub_30A664(0, 0, 0, r3);
            t35 = *G<u32>(r6 + 4);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t35 != 0) {
                t36 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(r6 + 4) = r10;
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = 0xb;
        L_14a748:
            if (r0 == 1) goto L_14a780;
        L_14a750:
            t37 = (u32)sub_30A664(0, 0, 0, r3);
            t38 = *G<u32>(r6 + 4);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(r6 + 4) = r10;
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r8 + 0x68) = *G<u32>(r6 + 4);
            r0 = 0;
        }
    L_14a778:
        return r0;
    L_14a780:
        t41 = (u32)sub_30A664(0, 0, 0, r3);
        t42 = *G<u32>(r6 + 4);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 != 0) {
            t43 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(r6 + 4) = r10;
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r8 + 0x68) = *G<u32>(r6 + 4);
        t45 = (u32)sub_14AEB0(r8 + 0x6c, 0, 0, r3);
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 == 0) goto L_14a778;
    }
    t46 = (u32)sub_31F33C(r7, r11);
    t47 = *G<u32>(r8 + 0x70);
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t47 > (s32)0) {
    L_14a7d0:
        t48 = *G<u32>(r8 + 0x78);
        t49 = *G<u32>(t48 + ((r4 + (r4 << 1)) << 2));
        t51 = (u32)sub_3216CC(r7 + r5, *G<u32>(t48 + (r9 + ((r4 + (r4 << 1)) << 2))), t49, r3);
        t53 = *G<u32>(r8 + 0x78);
        t54 = *G<u32>(r8 + 0x70);
        t55 = *G<u32>(t53 + ((r4 + (r4 << 1)) << 2));
        cnd_14a7d0 = (s32)t54 > (s32)(r4 + 1);
        r0 = t55;
        r6 = r4 + (r4 << 1);
        r1 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t55;
        r4 = r4 + 1;
        if (cnd_14a7d0) goto L_14a7d0;
    }
    t56 = *G<u32>(fr + 8);
    *G<u32>(t56) = *G<u32>(r8 + 0x50);
    return 1;
}

// 0x14a828: machine-generated draft
EXTRA_RESULTS(0x14a828, 2)
GFUNC(0x14a828, u32, sub_14A828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5d1c14);
    r1 = 0x5d1c10;
    r2 = t1;
    if (t1 == r0) {
        *G<u32>(r1 + 4) = 0;
        *G<u32>(r1) = 0;
        *G<u8>(r1 + 8) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x14a850: machine-generated draft
// not decompiled yet: sub_14B18C, sub_30A664
GFUNC(0x14a850, u32, sub_14A850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = (u32)sub_14B18C(0x5fa9ac, 0x5fa9a0, r0, r1);
    r4 = 0x5fa958;
    r5 = r1;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x48);
        t4 = *G<u32>(t3 + 0x38);
        t5 = *G<u32>(t3 + 0x3c);
        t6 = *G<u32>(t3 + 0x58);
        t7 = *G<u32>(t3 + 0x5c);
        t8 = *G<u32>(t3 + 0x18);
        t9 = *G<u32>(t3 + 0x1c);
        t10 = dcmp(mkd(t4, t5), mkd(t6, t7));
        t11 = dcmp(mkd(t8, t9), mkd(f2u((!(t10 > 0.0f) ? u2f(t6) : u2f(t4))), f2u((!(t10 > 0.0f) ? u2f(t7) : u2f(t5)))));
        t12 = (float)mkd(f2u(((t11 > 0.0f) ? u2f(t8) : (!(t10 > 0.0f) ? u2f(t6) : u2f(t4)))), f2u(((t11 > 0.0f) ? u2f(t9) : (!(t10 > 0.0f) ? u2f(t7) : u2f(t5)))));
        *G<float>(0x54cb68) = t12;
        r0 = 1;
        f0 = t12;
        f1 = ((t11 > 0.0f) ? u2f(t9) : (!(t10 > 0.0f) ? u2f(t7) : u2f(t5)));
        f4 = u2f(t6);
        f5 = u2f(t7);
        f2 = u2f(t8);
        f3 = u2f(t9);
    }
    return r0;
}

// 0x14a8c4: machine-generated draft
// not decompiled yet: sub_14B40C, sub_30A60C, sub_30A664
GFUNC(0x14a8c4, u32, sub_14A8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = (u32)sub_14B40C(0x5fa9b8, 0x5fa9a8, 0x5fa9d4, 0x5fa9c4);
    r0 = ((t2 != 0) ? 1 : t2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_30A664(0, 0, 0, r3);
        t4 = *G<u32>(0x54cb64);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x54cb60;
        if (t4 != 0) {
            t5 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(r4 + 4) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = 0;
    }
    return r0;
}

// 0x14a920: machine-generated draft
// not decompiled yet: sub_14BFC4, sub_30A60C, sub_30A664
GFUNC(0x14a920, u32, sub_14A920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = (u32)sub_14BFC4(0x5fa9a8, 0x5fa9d4, 0x5fa9c4, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5fa958;
    r0 = t2;
    if (t2 != 0) {
        if (r4 != 0) { t3 = *G<u32>(r5 + 0x6c); }
        if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t3 : r0); }
        return 1;
    }
    t4 = (u32)sub_30A664(0, 0, 0, r3);
    t5 = *G<u32>(0x54cb64);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x54cb60;
    if (t5 != 0) {
        t6 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x14a990: machine-generated draft
// not decompiled yet: sub_14D354, sub_30A664
GFUNC(0x14a990, u32, sub_14A990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(fr + 0) = *G<u32>(0x54cb60);
    t3 = *G<u32>(0x5fa9a0);
    t4 = (u32)sub_14D354(t3, t3 + 0x20, t3 + 0x40, r0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(0x5fa9c0) = t4;
    t5 = *G<u32>(0x54cb60);
    *G<u32>(0x5fa9bc) = t5;
    *G<u32>(0x5fa9b8) = t5 * t5;
    r4 = r0;
    r1 = t5 * t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x54cb60;
    r5 = 0x5fa958;
    r0 = ((t4 != 0) ? 1 : t5);
    if (t4 == 0) {
        t6 = *G<u32>(r6 + 4);
        r0 = t6;
        if (t6 != 0) {
            *G<u32>(r5 + 0x68) = r0;
            *G<u32>(r6 + 4) = 0;
            r1 = 0;
            r0 = 1;
        }
    }
    return r0;
}

// 0x14aa08: machine-generated draft
// not decompiled yet: sub_156F60, sub_157FF8, sub_15B81C, sub_160478, sub_161000, sub_30A60C, sub_30A664
GFUNC(0x14aa08, u32, sub_14AA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t53{}, t55{}, t6{}, t65{}, t67{}, t7{}, t9{};
    float t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t8{};
    double t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{};
    bool cnd_14ac04{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(r0) = 0;
    t2 = *G<u32>(0x5fa9a0);
    *G<u32>(fr + 0) = t2 + 0x40;
    t3 = *G<u32>(0x5fa9ac);
    t5 = (u32)sub_15B81C(t3, *G<u32>(0x5fa9b0), t2, t2 + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_160478(0, 0, 0, 0);
    *G<u32>(0x54cb64) = t6;
    t7 = *G<u32>(0x5fa9a0);
    t8 = subf_15FD94(t7, t7 + 0x20, t7 + 0x40);
    t9 = *G<u32>(0x59ea0c);
    t10 = (((t9 + 1) != 0) ? ((((t9 + 1) != 0) ? (t9 << 2) : t9) + 0x11) : (((t9 + 1) != 0) ? (t9 << 2) : t9));
    *G<u32>(0x54cb60) = t10;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    f17 = 0.0f;
    r3 = 0;
    r14 = 0;
    f0 = t8;
    r11 = 0x5fa958;
    r10 = 0;
    r9 = 0x54cb60;
    f16 = t8;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    if ((t10 + 1) == 0) {
        t11 = *G<u32>(r11 + 0x48);
        t12 = (u32)sub_157FF8(t11, t11 + 0x20, t11 + 0x40, r3, f16);
        *G<u32>(r9) = t12;
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r2 = r0;
    if ((s32)r0 > (s32)0x11) {
        r0 = r2 & 0x80000003;
        if ((r2 & 0x80000003) == 1) goto L_14aae4;
    }
    t13 = (u32)sub_30A664(0, 0, 0, r3);
    t14 = *G<u32>(r9 + 4);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_14ac38;
L_14aad0:
    t15 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(r9 + 4) = r10;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14ac38;
L_14aae4:
    r0 = r2 - 0x11;
    r1 = (u32)((s32)(r2 - 0x11) >> 2);
    if ((s32)(u32)((s32)(r2 - 0x11) >> 2) > (s32)0x28) {
        *G<u32>(r4) = r1;
        *G<u32>(r11 + 0x50) = r1;
        t16 = (u32)sub_30A664(0, 0, 0, r3);
        t17 = *G<u32>(r9 + 4);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) goto L_14ac38;
        goto L_14aad0;
    }
    t18 = *G<u32>(r11 + 0x48);
    t19 = *G<u32>(t18 + 0x20);
    t20 = *G<u32>(t18 + 0x24);
    t21 = *G<u32>(t18 + 0x40);
    t22 = *G<u32>(t18 + 0x44);
    t23 = *G<u32>(t18 + 0x28);
    t24 = *G<u32>(t18 + 0x2c);
    t25 = *G<u32>(t18);
    t26 = *G<u32>(t18 + 4);
    t27 = *G<u32>(t18 + 8);
    t28 = *G<u32>(t18 + 0xc);
    t29 = *G<u32>(t18 + 0x48);
    t30 = *G<u32>(t18 + 0x4c);
    t31 = !((((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22)) < f17);
    t32 = ((t31 != 0) ? ((t31 != 0) ? !((((float)mkd(t23, t24) - (float)mkd(t27, t28)) + (float)mkd(t29, t30)) < f17) : !((((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22)) < f17)) : !((((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22)) < f17));
    r0 = t18;
    f4 = ((float)mkd(t19, t20) - (float)mkd(t25, t26)) + (float)mkd(t21, t22);
    f5 = ((float)mkd(t23, t24) - (float)mkd(t27, t28)) + (float)mkd(t29, t30);
    f6 = (float)mkd(t21, t22);
    f7 = (float)mkd(t23, t24);
    f8 = (float)mkd(t29, t30);
    f9 = (float)mkd(t27, t28);
    f0 = u2f(t25);
    f1 = u2f(t26);
    f2 = u2f(t27);
    f3 = u2f(t28);
    f10 = u2f(t29);
    f11 = u2f(t30);
    if (t32 == 0) {
        t33 = (u32)sub_30A664(0, 0, 0, r3);
        t34 = *G<u32>(r9 + 4);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 == 0) goto L_14ac38;
        goto L_14aad0;
    }
    if (r1 == 1) goto L_14aca4;
    t35 = (double)f4;
    t36 = (double)f5;
    t37 = t35 - mkd(f2u(f0), f2u(f1));
    t38 = t36 - mkd(f2u(f2), f2u(f3));
    t39 = (double)(float)(1.0f - (3.0f / ((float)(s32)r2 - 7.0f)));
    t40 = mkd(f2u(f0), f2u(f1)) + (t39 * t37);
    t41 = mkd(f2u(f2), f2u(f3)) + (t39 * t38);
    f6 = (float)(s32)r2;
    f8 = u2f(lo32(t38));
    f9 = u2f(hi32(t38));
    f4 = u2f(lo32(t39));
    f5 = u2f(hi32(t39));
    f7 = 7.0f;
    f12 = 3.0f;
    f13 = 1.0f;
    f10 = u2f(lo32(t37));
    f11 = u2f(hi32(t37));
    r4 = 4;
    f0 = u2f(dtos(t41));
    f1 = u2f(dtos(t40));
    f2 = u2f(lo32(t41));
    f3 = u2f(hi32(t41));
    r8 = dtos(t40);
    r7 = dtos(t41);
L_14abd0:
    t42 = *G<u32>(r11 + 0x48);
    *G<u32>(fr + 0) = t42 + 0x40;
    *G<u32>(fr + 4) = r6;
    t43 = (u32)sub_161000(r8, r7, t42, t42 + 0x20, f16, (float)(s32)r4, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r1 = 0;
    r0 = t43;
    r3 = 0;
    r14 = 0;
    if (t43 != 1) {
        cnd_14ac04 = (s32)(r4 << 1) <= (s32)0x10;
        r4 = r4 << 1;
        if (cnd_14ac04) goto L_14abd0;
        if (r0 == 0) goto L_14ac48;
    }
    t44 = *G<u32>(r6 + 8);
    r0 = t44;
    r1 = t44 + 0x40800000;
    if (((t44 + 0x40000000) + 0x800000) != 0) goto L_14ac60;
    t45 = (u32)sub_30A664(0, 0, 0, r3);
    t46 = *G<u32>(r9 + 4);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0) goto L_14aad0;
L_14ac38:
    return 0;
L_14ac48:
    t47 = (u32)sub_30A664(0, 0, 0, r3);
    t48 = *G<u32>(r9 + 4);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 == 0) goto L_14ac38;
    goto L_14aad0;
L_14ac60:
    *G<u32>(r5 + 0x48) = *G<u32>(r6);
    *G<u32>(r5 + 0x4c) = *G<u32>(r6 + 4);
    *G<u32>(r5 + 0x50) = *G<u32>(r6 + 8);
    t52 = *G<u32>(r6 + 0xc);
    *G<u32>(r5 + 4) = 1;
    *G<u32>(r5 + 0x54) = t52;
    t53 = *G<u32>(r11 + 0x54);
    t55 = (u32)sub_156F60(r5, t53, *G<u32>(r11 + 0x58), r3);
    r1 = 0;
    r0 = t55;
    r11 = r11 + 0x54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14acfc;
L_14aca4:
    t56 = *G<float>(r5 + 0x28);
    t57 = *G<float>(r5 + 0x38);
    *G<float>(r5 + 0x48) = (t56 + t57) - *G<float>(r5 + 0x18);
    t59 = *G<float>(r5 + 0x3c);
    t60 = *G<float>(r5 + 0x2c);
    *G<float>(r5 + 0x4c) = (t59 + t60) - *G<float>(r5 + 0x1c);
    t62 = *G<float>(r5 + 0x40);
    t63 = *G<float>(r5 + 0x30);
    *G<float>(r5 + 0x50) = (t62 + t63) - *G<float>(r5 + 0x20);
    t65 = *G<u32>(r11 + 0x54);
    t67 = (u32)sub_156F60(r5, t65, *G<u32>(r11 + 0x58), r3);
    r11 = r11 + 0x54;
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_14acfc:
    return 1;
}

// 0x14ad28: machine-generated draft
// not decompiled yet: sub_14BB30, sub_14C4F4, sub_30A60C, sub_30A664
GFUNC(0x14ad28, u32, sub_14AD28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(r0) = 0;
    t2 = (u32)sub_14C4F4(0x5fa9b8, 0x5fa9a8, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x5fa958;
    r6 = 0;
    r5 = 0x54cb60;
    r0 = t2;
    if (t2 == 0) goto L_14ad8c;
    t3 = *G<u32>(r7 + 0x50);
    r0 = t3;
    if ((s32)t3 <= (s32)0x28) goto L_14adb4;
    t4 = (u32)sub_30A664(0, 0, 0, r3);
    t5 = *G<u32>(r5 + 4);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r5 + 4) = r6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = *G<u32>(r7 + 0x50);
    r0 = 0;
L_14ad88:
    return r0;
L_14ad8c:
    t8 = (u32)sub_30A664(0, 0, 0, r3);
    t9 = *G<u32>(r5 + 4);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_14addc;
L_14ada0:
    t10 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(r5 + 4) = r6;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14addc;
L_14adb4:
    t11 = (u32)sub_14BB30(r7 + 0x60, r7 + 0x7c, 0, r3);
    r1 = 0;
    r0 = ((t11 != 0) ? 1 : t11);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_14ad88;
    t12 = (u32)sub_30A664(0, 0, 0, r3);
    t13 = *G<u32>(r5 + 4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) goto L_14ada0;
L_14addc:
    return 0;
}

// 0x14adec: machine-generated draft
// not decompiled yet: sub_14D0EC
GFUNC(0x14adec, u32, sub_14ADEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_14ae00{};
    t1 = *G<u16>(0x54cae4);
    r2 = 0x54cae4;
    r3 = t1;
    if (t1 == 1) {
        cnd_14ae00 = r0 != 0x15;
        r0 = ((r0 != 0x15) ? 0xfa1 : r0);
        if (cnd_14ae00) goto L_14ae20;
        t2 = *G<u32>(r2 + 4);
        *G<u32>(t2) = 1;
        t3 = (u32)sub_14D0EC(t2, 1);
        r0 = t3;
        r1 = 1;
        r2 = 0;
        r14 = 0;
    }
    r0 = 0;
L_14ae20:
    return r0;
}

// 0x14ae2c: machine-generated draft
// not decompiled yet: sub_30A664, sub_31DFD0, sub_322234
GFUNC(0x14ae2c, u32, sub_14AE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x540e17);
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r4 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    goto L_14ae78;
L_14ae78:
    t5 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(0x5fa94c) = 0;
    *G<u32>(0x5fa950) = 0;
    *G<u32>(0x5fa954) = 0;
    return sub_322234(0x5fa958, 0x80);
}

// 0x14aea8: machine-generated draft
// not decompiled yet: sub_190A84
GFUNC(0x14aea8, u32, sub_14AEA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_190A84(0, r1, r2, r3);
}

// 0x14aeac: machine-generated draft
// not decompiled yet: sub_190A40
GFUNC(0x14aeac, u32, sub_14AEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_190A40(r0, r1);
}

// 0x14aeb0: machine-generated draft
// not decompiled yet: sub_15B8A0, sub_30A4EC, sub_30A5C0, sub_30A60C, sub_30A664, sub_322234
GFUNC(0x14aeb0, u32, sub_14AEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14af08{}, cnd_14af28{}, cnd_14b008{}, cnd_14b084{}, cnd_14b0b4{}, cnd_14b0ec{}, cnd_14b110{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(0x600b88) = 0;
    *G<u32>(0x600b94) = 0;
    t2 = (u32)sub_30A5C0(0x600b88, 0);
    t3 = (u32)sub_30A5C0(0x600b94, 1);
    t4 = *G<u32>(r0 + 4);
    r7 = 0;
    r4 = r0;
    r10 = 1;
    r11 = 0;
    r1 = t4 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = t4;
    r0 = t3;
    if ((s32)(t4 - 1) > (s32)0) {
        t5 = *G<u32>(r4 + 0xc);
        if ((r6 & 1) == 0) { t6 = *G<u32>(t5); }
        t7 = *G<u32>((((r6 & 1) == 0) ? t5 : (t5 - 0xc)) + 0xc);
        cnd_14af08 = (u32)((s32)r1 >> 1) == 0;
        r0 = (((r6 & 1) == 0) ? t5 : (t5 - 0xc));
        r2 = 0;
        r7 = (((r6 & 1) == 0) ? t6 : r7);
        r1 = (u32)((s32)r1 >> 1);
        r3 = t7;
        if (!(cnd_14af08)) {
        L_14af28:
            t8 = *G<u32>(r0 + 0x18);
            t9 = *G<u32>(r0 + 0x24);
            cnd_14af28 = r1 != 1;
            r12 = t8;
            r0 = r0 + 0x18;
            r7 = r7 + r3;
            r1 = r1 - 1;
            r2 = r2 + t8;
            r3 = t9;
            if (cnd_14af28) goto L_14af28;
        }
        r7 = r7 + r2;
    }
    r0 = r6 - 1;
    if (!((s32)(r6 - 1) < 0)) {
        t10 = *G<u32>(r4 + 0xc);
        t11 = *G<u32>(t10 + ((r0 + (r0 << 1)) << 2));
        r1 = t10;
        r0 = t11;
        r7 = r7 + t11;
    }
    t12 = (u32)sub_30A4EC(r7);
    *G<u32>(fr + 8) = t12;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        *G<u32>(r0) = 0;
        t13 = *G<u32>(r4 + 4);
        r5 = 0;
        r0 = t13;
        if ((s32)t13 > (s32)0) {
        L_14af84:
            t14 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x10) = 8 + ((r5 + (r5 << 1)) << 2);
            t15 = *G<u32>(t14 + (8 + ((r5 + (r5 << 1)) << 2)));
            t16 = *G<u32>(t14 + (4 + ((r5 + (r5 << 1)) << 2)));
            *G<u32>(fr + 0xc) = t15;
            t17 = *G<u32>(t14 + ((r5 + (r5 << 1)) << 2));
            *G<u32>(fr + 4) = t16 << 2;
            t18 = (u32)sub_30A4EC(t16 << 2);
            *G<u32>(fr + 0) = t18;
            r8 = r5 + (r5 << 1);
            r0 = t18;
            r2 = 0;
            r1 = 0;
            r6 = t16;
            r10 = 1;
            r9 = t17;
            r3 = 0;
            r14 = 0;
            if (t18 != 0) {
                t20 = (u32)sub_322234(r0, *G<u32>(fr + 4));
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)r6 > (s32)0) {
                    t22 = *G<u32>(fr + 0xc);
                    t23 = *G<u32>(fr + 0);
                    r0 = t22 - 1;
                    r1 = t23 - 4;
                    if ((r6 & 1) != 0) {
                        t24 = *G<u8>(r0 + 1);
                        *G<u32>(r1 + 4) = t24;
                        r2 = t24;
                        r0 = r0 + 1;
                        r1 = r1 + 4;
                    }
                    r2 = (u32)((s32)r6 >> 1);
                    if ((u32)((s32)r6 >> 1) != 0) {
                    L_14b008:
                        *G<u32>(r1 + 4) = *G<u8>(r0 + 1);
                        t26 = *G<u8>(r0 + 2);
                        *G<u32>(r1 + 8) = t26;
                        cnd_14b008 = r2 != 1;
                        r3 = t26;
                        r2 = r2 - 1;
                        r0 = r0 + 2;
                        r1 = r1 + 8;
                        if (cnd_14b008) goto L_14b008;
                    }
                }
                t28 = (u32)sub_15B8A0(*G<u32>(fr + 0), r6, r6 - r9, r3);
                r0 = t28;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r10 = t28;
                if (t28 != 1) {
                    t30 = (u32)sub_30A60C(*G<u32>(fr + 0), 0, 0, r3);
                    r0 = t30;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (r10 == 0) goto L_14b120;
                } else {
                    if ((s32)r9 > (s32)0) {
                        t31 = *G<u32>(fr + 0);
                        t32 = *G<u32>(fr + 0xc);
                        r0 = t31 - 4;
                        r1 = t32 - 1;
                        if ((r9 & 1) != 0) {
                            t33 = *G<u32>(r0 + 4);
                            *G<u8>(r1 + 1) = t33;
                            r2 = t33;
                            r0 = r0 + 4;
                            r1 = r1 + 1;
                        }
                        r2 = (u32)((s32)r9 >> 1);
                        if ((u32)((s32)r9 >> 1) != 0) {
                        L_14b084:
                            *G<u8>(r1 + 1) = *G<u32>(r0 + 4);
                            t35 = *G<u32>(r0 + 8);
                            *G<u8>(r1 + 2) = t35;
                            cnd_14b084 = r2 != 1;
                            r3 = t35;
                            r2 = r2 - 1;
                            r0 = r0 + 8;
                            r1 = r1 + 2;
                            if (cnd_14b084) goto L_14b084;
                        }
                    }
                    t37 = (u32)sub_30A60C(*G<u32>(fr + 0), 0, 0, r3);
                    r0 = t37;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t38 = *G<u32>(r4 + 0xc);
            t39 = *G<u32>(t38 + (r8 << 2));
            r0 = t38;
            r1 = t39;
            if ((s32)t39 > (s32)0) {
                t41 = *G<u32>(r0 + *G<u32>(fr + 0x10));
                t42 = *G<u32>(fr + 8);
                cnd_14b0b4 = (r1 & 1) == 0;
                r2 = t41;
                r0 = (t42 + r11) - 1;
                r1 = t41 - 1;
                if (!(cnd_14b0b4)) {
                    t43 = *G<u8>(r1 + 1);
                    *G<u8>(r0 + 1) = t43;
                    r2 = t43;
                    r1 = r1 + 1;
                    r0 = r0 + 1;
                }
                t45 = *G<u32>(*G<u32>(r4 + 0xc) + (r8 << 2));
                r2 = (u32)((s32)t45 >> 1);
                if ((u32)((s32)t45 >> 1) != 0) {
                L_14b0ec:
                    *G<u8>(r0 + 1) = *G<u8>(r1 + 1);
                    t47 = *G<u8>(r1 + 2);
                    *G<u8>(r0 + 2) = t47;
                    cnd_14b0ec = r2 != 1;
                    r3 = t47;
                    r2 = r2 - 1;
                    r1 = r1 + 2;
                    r0 = r0 + 2;
                    if (cnd_14b0ec) goto L_14b0ec;
                }
                t49 = *G<u32>(*G<u32>(r4 + 0xc) + (r8 << 2));
                r0 = t49;
                r11 = r11 + t49;
            }
            t50 = *G<u32>(r4 + 4);
            cnd_14b110 = (s32)t50 > (s32)(r5 + 1);
            r0 = t50;
            r5 = r5 + 1;
            if (cnd_14b110) goto L_14af84;
        }
    L_14b120:
        t52 = (u32)sub_30A60C(*G<u32>(r4 + 8), 0, 0, r3);
        *G<u32>(r4 + 8) = *G<u32>(fr + 8);
        *G<u32>(r4) = r7;
        *G<u32>(0x600b9c) = 0;
        *G<u32>(0x600b98) = 0;
        t54 = *G<u32>(0x600b94);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x600b94;
        r4 = 0;
        if (t54 != 0) {
            t55 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(r5) = r4;
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(0x600b90) = r4;
        *G<u32>(0x600b8c) = r4;
        t56 = *G<u32>(0x600b88);
        r5 = 0x600b88;
        r0 = t56;
        if (t56 != 0) {
            t57 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(r5) = r4;
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r10;
    }
    return r0;
}

// 0x14b18c: machine-generated draft
// not decompiled yet: sub_166698, sub_31DFD0
GFUNC(0x14b18c, u32, sub_14B18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(0x540e17);
    r6 = r1;
    r7 = r0;
    r8 = r2;
    r5 = r3;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r4 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r6) = 0x600d30;
    t5 = (u32)sub_166698(r7, r6, r8, r3);
    r4 = 0x600d30;
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4);
        *G<float>(r5 + 0x18) = (float)mkd(t6, *G<u32>(r4 + 4));
        t8 = *G<u32>(r4 + 8);
        *G<float>(r5 + 0x1c) = (float)mkd(t8, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r4 + 0x18);
        *G<float>(r5 + 0x20) = (float)mkd(t10, *G<u32>(r4 + 0x1c));
        t12 = *G<u32>(r4 + 0x20);
        *G<float>(r5 + 0x28) = (float)mkd(t12, *G<u32>(r4 + 0x24));
        t14 = *G<u32>(r4 + 0x28);
        *G<float>(r5 + 0x2c) = (float)mkd(t14, *G<u32>(r4 + 0x2c));
        t16 = *G<u32>(r4 + 0x38);
        *G<float>(r5 + 0x30) = (float)mkd(t16, *G<u32>(r4 + 0x3c));
        t18 = *G<u32>(r4 + 0x40);
        *G<float>(r5 + 0x38) = (float)mkd(t18, *G<u32>(r4 + 0x44));
        t20 = *G<u32>(r4 + 0x48);
        *G<float>(r5 + 0x3c) = (float)mkd(t20, *G<u32>(r4 + 0x4c));
        t22 = *G<u32>(r4 + 0x58);
        t23 = *G<u32>(r4 + 0x5c);
        *G<float>(r5 + 0x40) = (float)mkd(t22, t23);
        *G<u32>(r5) = 1;
        f0 = (float)mkd(t22, t23);
        f1 = u2f(t23);
        r1 = 1;
    }
    return r0;
}

// 0x14b280: machine-generated draft
// not decompiled yet: sub_14A828, sub_15A3E0, sub_30A60C, sub_31DFD0, sub_3216CC
GFUNC(0x14b280, u32, sub_14B280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14b3ac{}, cnd_14b3c8{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = (u32)sub_15A3E0(r0, r1, r2, fr + 0x48);
    t4 = *G<u8>(0x540e17);
    r8 = r3;
    r5 = 0;
    r9 = t1;
    r10 = t2;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t3;
    r6 = 0;
    r3 = 0;
    if (t4 == 0) {
        t5 = *G<u8>(0x540e16);
        r4 = 0x540e16;
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t7 = xr.r1;
            *G<u8>(r4) = r6;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r9) = r6;
    *G<u32>(r10) = r6;
    t8 = *G<u32>(fr + 0x50);
    *G<u32>(t8) = r6;
    r0 = t8;
    r11 = 0x54cb6c;
    r4 = 0;
    if ((s32)r7 > (s32)0) {
    L_14b2f4:
        t9 = *G<u32>(r11);
        t10 = *G<u8>((t9 + (((r4 << 3) - r4) << 2)) + 0x18);
        r0 = t9 + (((r4 << 3) - r4) << 2);
        r6 = (r4 << 3) - r4;
        r1 = t10;
        switch (t10) {
            case 0: goto L_14b3ac;
            case 1: goto L_14b334;
            case 2: goto L_14b334;
            case 3: goto L_14b358;
            case 4: goto L_14b334;
            case 5: goto L_14b3ac;
            case 6: goto L_14b3ac;
            case 7: goto L_14b3ac;
            case 8: goto L_14b334;
        }
        goto L_14b3ac;
    L_14b334:
        t11 = *G<u32>(r0 + 0x10);
        t13 = (u32)sub_3216CC(r8 + r5, *G<u32>(r0 + 0x14), t11, r3);
        t14 = xr.r1;
        t16 = *G<u32>((*G<u32>(r11) + (r6 << 2)) + 0x10);
        r2 = 0;
        r0 = t16;
        r1 = t14;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t16;
        goto L_14b3ac;
    L_14b358:
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        t17 = *G<u32>(r0 + 0x10);
        t19 = (u32)sub_3216CC(fr + 0, *G<u32>(r0 + 0x14), t17, r3);
        t21 = *G<u8>(fr + 0);
        t22 = *G<u32>(fr + 0x50);
        *G<u32>(r9) = t21;
        *G<u8>(r9) = t21;
        *G<u8>(r10) = *G<u8>(fr + 1);
        t24 = *G<u8>(fr + 2);
        *G<u8>(t22) = t24;
        r1 = t24;
        r2 = 0;
        r0 = t22;
        r3 = 0;
        r14 = 0;
    L_14b3ac:
        cnd_14b3ac = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_14b3ac) goto L_14b2f4;
    }
    r6 = *G<u32>(r11);
    r4 = 0;
    if ((s32)r7 > (s32)0) {
    L_14b3c8:
        t26 = *G<u32>((r6 + (((r4 << 3) - r4) << 2)) + 0x14);
        if (t26 != 0) { t27 = (u32)sub_30A60C(t26, 0, 0, r3); }
        cnd_14b3c8 = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t26 != 0) ? t27 : t26);
        r4 = r4 + 1;
        if (cnd_14b3c8) goto L_14b3c8;
    }
    t28 = (u32)sub_14A828(r6);
    return r5;
}

// 0x14b40c: machine-generated draft
// not decompiled yet: sub_30A460, sub_30A4EC, sub_30A60C, sub_31DFD0, sub_31F33C
GFUNC(0x14b40c, u32, sub_14B40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t115{}, t117{}, t12{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t61{}, t63{}, t64{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_14b570{}, cnd_14b598{}, cnd_14b5a8{}, cnd_14b66c{}, cnd_14b6c4{}, cnd_14b6d4{}, cnd_14b6e8{}, cnd_14b700{}, cnd_14b97c{}, cnd_14ba0c{}, cnd_14ba34{}, cnd_14ba9c{}, cnd_14baa8{}, cnd_14bab8{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    *G<u32>(fr + 0x20) = 1;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = *G<u32>(*G<u32>(fr + 0x6c) + 4);
    t3 = *G<u8>(0x540e17);
    r0 = t3;
    r7 = 0;
    r4 = 0;
    r5 = 0;
    r9 = 0x540e17;
    if (t3 == 0) {
        t4 = *G<u8>(0x540e16);
        r6 = 0x540e16;
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t6 = xr.r1;
            *G<u8>(r6) = r7;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0x44) = 0;
    t9 = (u32)sub_30A4EC(*G<u32>(*G<u32>(fr + 0x6c)));
    *G<u32>(fr + 0x44) = t9;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t12 = (u32)sub_31F33C(r0, *G<u32>(*G<u32>(fr + 0x6c)));
        *G<u32>(fr + 0x40) = *G<u32>(*G<u32>(fr + 0x6c) + 4);
        *G<u32>(fr + 0x3c) = *G<u32>(*G<u32>(fr + 0x6c));
        *G<u32>(fr + 0x48) = fr + 0x3c;
        *G<u32>(fr + 0x54) = *G<u32>(fr + 0x40);
        t18 = *G<u8>(0x540e17);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) {
            t19 = *G<u8>(0x540e16);
            r6 = 0x540e16;
            r0 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
                t21 = xr.r1;
                *G<u8>(r6) = 0;
                r0 = 0;
                r1 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t22 = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0) = 9;
        t23 = (u32)sub_30A460(t22, 0, 0, 9, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = 8;
        t24 = *G<u32>(fr + 0x54);
        t26 = (u32)sub_30A460(*G<u32>(fr + 0x48), 0, t24 - 8, 9, 0.0f, 0.0f, *G<u32>(fr + 0));
        t27 = *G<u32>(fr + 0x54);
        t28 = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0) = 9;
        t29 = (u32)sub_30A460(t28, t27 - 8, 0, 8, 0.0f, 0.0f, *G<u32>(fr + 0));
        t31 = *G<u32>(*G<u32>(fr + 0x70));
        r6 = t31;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r1 = 0;
        r12 = 0x20;
        r14 = 0;
        r9 = 0x4b5938;
        if ((s32)t31 > (s32)0) {
            cnd_14b570 = (s32)r6 <= (s32)0x28;
            r1 = (((s32)r6 <= (s32)0x28) ? 0 : r1);
            r6 = (((s32)r6 <= (s32)0x28) ? (r9 + (r6 << 5)) : r6);
            if (cnd_14b570) goto L_14b588;
        }
        r0 = 0;
        goto L_14b5a8;
    L_14b588:
        t32 = *G<u32>((r6 + (r1 << 2)) - 0x20);
        r7 = t32;
        if ((s32)(t32 + 1) > (s32)0) {
            cnd_14b598 = (s32)r12 > (s32)(r1 + 1);
            r1 = r1 + 1;
            r0 = r0 + 1;
            if (cnd_14b598) goto L_14b588;
        }
    L_14b5a8:
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 4) = 0;
        cnd_14b5a8 = (s32)r0 <= (s32)0;
        r0 = 0;
        if (!(cnd_14b5a8)) {
            t33 = *G<u32>(fr + 8);
            *G<u32>(fr + 0x18) = t33 - 1;
            r0 = t33 - 1;
            r7 = 0xff;
        L_14b5cc:
            t34 = *G<u32>(fr + 0x70);
            t35 = *G<u32>(fr + 4);
            t36 = *G<u32>(t34);
            r0 = t36;
            r1 = t35;
            if ((s32)t36 > (s32)0) {
                if ((s32)r0 <= (s32)0x28) goto L_14b5f0;
            }
            r0 = 0;
            goto L_14b600;
        L_14b5f0:
            t37 = *G<u32>(((0x4b5938 + (r0 << 5)) + (r1 << 2)) - 0x20);
            r12 = 0x4b5938;
            r0 = t37;
        L_14b600:
            t38 = *G<u32>(fr + 8);
            *G<u32>(fr + 0x58) = r0 - 2;
            *G<u32>(fr + 0) = 0;
            r1 = t38;
            r0 = 0;
            if ((s32)t38 > (s32)0) {
            L_14b61c:
                t39 = *G<u32>(fr + 4);
                r0 = t39;
                if (t39 == 0) goto L_14b66c;
            L_14b628:
                t40 = *G<u32>(fr + 4);
                t41 = *G<u32>(fr + 0x18);
                if (t40 == t41) { t42 = *G<u32>(fr + 0); }
                r0 = ((t40 == t41) ? t42 : t40);
                r1 = t41;
                if ((t40 == t41) && (((t40 == t41) ? t42 : t40) == 0)) goto L_14b70c;
                t43 = *G<u32>(fr + 0x70);
                t44 = *G<u32>(fr + 0x48);
                t45 = *G<u32>(fr + 0x58);
                t46 = *G<u32>(fr + 0);
                t47 = *G<u32>(t43);
                r12 = t47;
                r0 = t44;
                r1 = t45;
                r6 = t46;
                if ((s32)t47 > (s32)0) {
                    if ((s32)r12 <= (s32)0x28) goto L_14b684;
                }
                r12 = 0;
                goto L_14b694;
            L_14b66c:
                t48 = *G<u32>(fr + 0);
                if (t48 != 0) { t49 = *G<u32>(fr + 0x18); }
                cnd_14b66c = (t48 != 0) && (t48 != ((t48 != 0) ? t49 : r1));
                r0 = t48;
                r1 = ((t48 != 0) ? t49 : r1);
                if (cnd_14b66c) goto L_14b628;
                goto L_14b70c;
            L_14b684:
                t50 = *G<u32>(((0x4b5938 + (r12 << 5)) + (r6 << 2)) - 0x20);
                r8 = 0x4b5938;
                r12 = t50;
            L_14b694:
                r2 = r1 + 5;
                r11 = r12 - 2;
                r14 = ((r12 + 3) - (r12 - 2)) + 1;
                r12 = (r12 + 3) - (r12 - 2);
            L_14b6a8:
                r12 = r11;
                r8 = r14;
                r6 = 1;
                if ((s32)r14 > (s32)1) {
                L_14b6bc:
                    if (r0 != 0) {
                        if ((s32)r12 >= (s32)0) { t51 = *G<u32>(fr + 0x40); }
                        cnd_14b6c4 = ((s32)r12 < (s32)0) || ((s32)(((s32)r12 >= (s32)0) ? t51 : r9) < (s32)r12);
                        r9 = (((s32)r12 >= (s32)0) ? t51 : r9);
                        if (!(cnd_14b6c4)) {
                            cnd_14b6d4 = ((s32)r1 >= (s32)0) && ((s32)r9 >= (s32)r1);
                            r9 = ((((s32)r1 >= (s32)0) && ((s32)r9 >= (s32)r1)) ? ((r1 * r9) + r12) : r9);
                            if (cnd_14b6d4) goto L_14b6e8;
                        }
                    }
                    r9 = 0;
                L_14b6e8:
                    t52 = *G<u32>(fr + 0x44);
                    *G<u8>(t52 + r9) = r7;
                    cnd_14b6e8 = (s32)r8 > (s32)(r6 + 1);
                    r10 = t52;
                    r6 = r6 + 1;
                    r12 = r12 + 1;
                    if (cnd_14b6e8) goto L_14b6bc;
                }
                cnd_14b700 = (s32)r2 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_14b700) goto L_14b6a8;
            L_14b70c:
                t53 = *G<u32>(fr + 0);
                t54 = *G<u32>(fr + 8);
                *G<u32>(fr + 0) = t53 + 1;
                r0 = t53 + 1;
                r1 = t54;
                if ((s32)t54 > (s32)(t53 + 1)) goto L_14b61c;
            }
            t55 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t55 + 1;
            r0 = t55 + 1;
            if ((s32)r1 > (s32)(t55 + 1)) goto L_14b5cc;
        }
        *G<u32>(fr + 0) = 1;
        t56 = *G<u32>(fr + 0x54);
        t58 = (u32)sub_30A460(*G<u32>(fr + 0x48), 9, 6, t56 - 0x11, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = *G<u32>(fr + 0x54) - 0x11;
        t61 = (u32)sub_30A460(*G<u32>(fr + 0x48), 6, 9, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        t63 = *G<u32>(*G<u32>(fr + 0x70));
        r0 = t63;
        r2 = 9;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t63 > (s32)6) {
            *G<u32>(fr + 0) = 3;
            t64 = *G<u32>(fr + 0x54);
            t66 = (u32)sub_30A460(*G<u32>(fr + 0x48), 0, t64 - 0xb, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 0) = 6;
            t67 = *G<u32>(fr + 0x54);
            t69 = (u32)sub_30A460(*G<u32>(fr + 0x48), t67 - 0xb, 0, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t69;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t70 = *G<u32>(fr + 0x74);
        t71 = *G<u32>(fr + 0x70);
        t72 = *G<u8>(t70);
        t73 = *G<u32>(t71);
        r8 = t70;
        r10 = t71;
        r6 = 0;
        r7 = 0;
        r1 = t72;
        r9 = t73;
        if (t72 != 1) {
            r0 = ((r1 == 0) ? 1 : r0);
            if (r1 == 0) goto L_14b810;
            r0 = ((r1 == 3) ? 2 : r0);
            if (r1 == 3) goto L_14b810;
            r0 = ((r1 == 2) ? 3 : r0);
            if (r1 == 2) goto L_14b810;
        }
        r0 = 0;
    L_14b810:
        *G<u32>(fr + 0x2c) = r0;
        if (r1 != 1) {
            r2 = ((r1 == 0) ? 1 : r2);
            if (r1 == 0) goto L_14b844;
            r2 = ((r1 == 3) ? 2 : r2);
            if (r1 == 3) goto L_14b844;
            r2 = ((r1 == 2) ? 3 : r2);
            if (r1 == 2) goto L_14b844;
        }
        r2 = 0;
    L_14b844:
        r1 = r9;
        if ((s32)r9 > (s32)0) {
            if ((s32)r1 <= (s32)0x28) goto L_14b85c;
        }
        r11 = 0;
        goto L_14b874;
    L_14b85c:
        t74 = (0x4b5e38 + ((r9 + (r9 << 2)) << 4)) + ((r2 + (r2 << 2)) << 2);
        t75 = *G<u32>(t74 - 0x50);
        r0 = t74;
        r1 = 0x4b5e38 + ((r9 + (r9 << 2)) << 4);
        r2 = r2 + (r2 << 2);
        r11 = t75;
    L_14b874:
        t76 = *G<u8>(0x540e17);
        r1 = t76;
        if (t76 == 0) {
            t77 = *G<u8>(0x540e16);
            r1 = t77;
            if (t77 != 0) {
                t78 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
                *G<u8>(0x540e16) = 0;
                r0 = 0;
                r1 = 0x540e16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        if ((s32)r9 > (s32)0) {
            if ((s32)r9 <= (s32)0x28) goto L_14b8c4;
        }
        r6 = 0;
        goto L_14b994;
    L_14b8c4:
        t80 = *G<u32>(fr + 0x2c);
        t81 = (0x4b5e38 + ((r9 + (r9 << 2)) << 4)) + ((t80 + (t80 << 2)) << 2);
        t82 = *G<u32>(t81 - 0x4c);
        t83 = *G<u32>(t81 - 0x44);
        t84 = (((s32)(t83 + 1) > (s32)0) ? ((((s32)(t82 + 1) > (s32)0) ? 1 : r7) + 1) : (((s32)(t82 + 1) > (s32)0) ? 1 : r7));
        r2 = t83;
        r3 = 0x4b5e38;
        r1 = t81;
        r7 = t84;
        if ((s32)t84 > (s32)0) {
            t85 = *G<u8>(r8);
            t86 = *G<u32>(r10);
            r14 = t85;
            r10 = t86;
            r12 = 0;
            r1 = r1 - 0x4c;
        L_14b90c:
            r2 = r14;
            r0 = 0;
            if (r14 != 1) {
                r9 = ((r2 == 0) ? 1 : r9);
                if (r2 == 0) goto L_14b944;
                r9 = ((r2 == 3) ? 2 : r9);
                if (r2 == 3) goto L_14b944;
                r9 = ((r14 == 2) ? 3 : r9);
                if (r14 == 2) goto L_14b944;
            }
            r9 = 0;
        L_14b944:
            r2 = r10;
            if ((s32)r10 > (s32)0) {
                if ((s32)r2 <= (s32)0x28) goto L_14b95c;
            }
            r0 = 0;
            goto L_14b97c;
        L_14b95c:
            t87 = (r3 + ((r10 + (r10 << 2)) << 4)) + ((r9 + (r9 << 2)) << 2);
            t88 = *G<u32>((t87 + (r12 << 3)) - 0x48);
            r2 = t88;
            r9 = r9 + (r9 << 2);
            r0 = (((s32)(t88 + 1) > (s32)0) ? t88 : r0);
        L_14b97c:
            t89 = *G<u32>(r1);
            cnd_14b97c = r7 != 1;
            r2 = t89;
            r1 = r1 + 8;
            r7 = r7 - 1;
            r12 = r12 + 1;
            r6 = (t89 * (r0 + r11)) + r6;
            r0 = r0 + r11;
            if (cnd_14b97c) goto L_14b90c;
        }
    L_14b994:
        *G<u32>(fr + 0x24) = r6;
        t90 = (u32)sub_30A4EC(r6);
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t90;
        if (t90 != 0) {
            t92 = (u32)sub_31F33C(r0, *G<u32>(fr + 0x24));
            t93 = *G<u32>(fr + 0x14);
            r1 = 0;
            r0 = t93;
            r2 = 0;
            r3 = 0;
            r12 = t93 - 1;
            r14 = 0;
            if ((s32)(t93 - 1) > (s32)0) {
            L_14b9c4:
                t94 = *G<u32>(fr + 0x14);
                r0 = t94;
                r12 = ((r12 == 6) ? 5 : r12);
                r8 = 0;
                if ((s32)t94 > (s32)0) {
                L_14b9dc:
                    t95 = *G<u32>(fr + 0x20);
                    if (t95 != 0) { t96 = *G<u32>(fr + 0x14); }
                    t97 = ((t95 != 0) ? (((t95 != 0) ? t96 : t95) - r8) : ((t95 != 0) ? t96 : t95));
                    r0 = ((t95 == 0) ? r8 : ((t95 != 0) ? (t97 - 1) : t97));
                    r7 = 0;
                L_14b9f8:
                    if ((s32)(r12 - r7) >= (s32)0) { t98 = *G<u32>(fr + 0x40); }
                    t99 = ((s32)(r12 - r7) < (s32)0) || ((s32)(((s32)(r12 - r7) >= (s32)0) ? t98 : r9) < (s32)(r12 - r7));
                    r2 = r12 - r7;
                    r9 = (((s32)(r12 - r7) >= (s32)0) ? t98 : r9);
                    if (t99 == 0) {
                        if ((s32)r0 >= (s32)0) { t100 = *G<u32>(fr + 0x40); }
                        t101 = ((((s32)r0 >= (s32)0) && ((s32)(((s32)r0 >= (s32)0) ? t100 : r9) >= (s32)r0)) ? ((r0 * (((s32)r0 >= (s32)0) ? t100 : r9)) + r2) : (((s32)r0 >= (s32)0) ? t100 : r9));
                        cnd_14ba0c = ((s32)r0 >= (s32)0) && ((s32)(((s32)r0 >= (s32)0) ? t100 : r9) >= (s32)r0);
                        r9 = t101;
                        if (cnd_14ba0c) goto L_14ba24;
                    }
                    r9 = 0;
                L_14ba24:
                    t102 = *G<u32>(fr + 0x44);
                    t103 = *G<u8>(t102 + r9);
                    r10 = t102;
                    r1 = t103;
                    if (t103 == 0) {
                        if ((s32)r2 >= (s32)0) { t104 = *G<u32>(fr + 0x40); }
                        cnd_14ba34 = ((s32)r2 < (s32)0) || ((s32)(((s32)r2 >= (s32)0) ? t104 : r9) < (s32)r2);
                        r9 = (((s32)r2 >= (s32)0) ? t104 : r9);
                        r5 = r5 + 1;
                        r4 = r4 << 1;
                        if (!(cnd_14ba34)) {
                            r1 = ((((s32)r0 >= (s32)0) && ((s32)r9 >= (s32)r0)) ? ((r0 * r9) + r2) : r0);
                            if (((s32)r0 >= (s32)0) && ((s32)r9 >= (s32)r0)) goto L_14ba60;
                        }
                        r1 = 0;
                    L_14ba60:
                        t106 = *G<u32>(*G<u32>(fr + 0x6c) + 8);
                        t107 = *G<u8>(t106 + r1);
                        r2 = t106;
                        r1 = t107;
                        r4 = ((t107 != 0) ? (r4 | 1) : r4);
                        if (r5 == 8) {
                            t108 = *G<u32>(fr + 0x10);
                            *G<u8>(r6 + t108) = r4;
                            t109 = *G<u32>(fr + 0x10);
                            *G<u32>(fr + 0x10) = t109 + 1;
                            r2 = t108;
                            r1 = t109 + 1;
                            r4 = 0;
                            r5 = 0;
                        }
                    }
                    cnd_14ba9c = (s32)(r7 + 1) < (s32)2;
                    r7 = r7 + 1;
                    if (cnd_14ba9c) goto L_14b9f8;
                    t110 = *G<u32>(fr + 0x14);
                    cnd_14baa8 = (s32)(r8 + 1) < (s32)t110;
                    r0 = t110;
                    r8 = r8 + 1;
                    if (cnd_14baa8) goto L_14b9dc;
                }
                t111 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 0x20) = ((t111 != 0) ? 0 : ((t111 == 0) ? 1 : t111));
                cnd_14bab8 = (s32)(r12 - 2) > (s32)0;
                r0 = ((t111 != 0) ? 0 : ((t111 == 0) ? 1 : t111));
                r12 = r12 - 2;
                if (cnd_14bab8) goto L_14b9c4;
            }
            t113 = (u32)sub_30A60C(*G<u32>(fr + 0x44), 0, 0, r3);
            t114 = *G<u32>(fr + 0x10);
            t115 = *G<u32>(fr + 0x24);
            r0 = t114;
            r1 = t115;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t114 == t115) goto L_14bafc;
        }
        r0 = 0;
    }
    return r0;
L_14bafc:
    *G<u32>(*G<u32>(fr + 0x78) + 8) = r6;
    t117 = *G<u32>(fr + 0x78);
    *G<u32>(t117) = *G<u32>(fr + 0x10);
    return 1;
}

// 0x14bb30: machine-generated draft
// not decompiled yet: sub_30A2F8, sub_31DFD0
GFUNC(0x14bb30, u32, sub_14BB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14bb90{}, cnd_14bbfc{}, cnd_14bc70{}, cnd_14bca4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(0x540e17);
    r5 = 0;
    r7 = r0;
    r8 = r1;
    r6 = t1;
    r4 = 0;
    r9 = r1 + 1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r10 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r10) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = *G<u32>(r7 + 4);
    t7 = *G<u32>(r7 + 8);
    r1 = t6;
    r0 = (t6 * 8) + t7;
    r2 = t7;
L_14bb90:
    t8 = *G<u8>(r4 + r0);
    t9 = ((t8 == 0) ? (((t8 != 0) ? (((t8 != 0) ? (r5 << 1) : t8) | 1) : r5) << 1) : ((t8 != 0) ? (((t8 != 0) ? (r5 << 1) : t8) | 1) : r5));
    cnd_14bb90 = (s32)(r4 + 1) < (s32)6;
    r3 = ((t8 != 0) ? (r5 << 1) : t8);
    r4 = r4 + 1;
    r5 = t9;
    if (cnd_14bb90) goto L_14bb90;
    t10 = *G<u8>(7 + r0);
    t12 = ((*G<u8>(8 + r0) != 0) ? ((((t10 != 0) ? ((r5 << 1) | 1) : (r5 << 1)) << 1) | 1) : (((t10 != 0) ? ((r5 << 1) | 1) : (r5 << 1)) << 1));
    t13 = *G<u8>(8 + ((r1 * 7) + r2));
    t14 = ((t13 == 0) ? (((t13 != 0) ? (t12 << 1) : t12) << 1) : ((t13 != 0) ? (((t13 != 0) ? (t12 << 1) : t12) | 1) : r4));
    r3 = t13;
    r12 = 8;
    r0 = 5;
    r4 = t14;
L_14bbfc:
    t15 = *G<u8>(8 + ((r1 * r0) + r2));
    t16 = ((t15 == 0) ? (((t15 != 0) ? (((t15 != 0) ? (r4 << 1) : t15) | 1) : r4) << 1) : ((t15 != 0) ? (((t15 != 0) ? (r4 << 1) : t15) | 1) : r4));
    cnd_14bbfc = !((s32)(r0 - 1) < 0);
    r3 = ((t15 != 0) ? (r4 << 1) : t15);
    r12 = (r1 * r0) + r2;
    r4 = t16;
    r0 = r0 - 1;
    if (cnd_14bbfc) goto L_14bbfc;
    t17 = (u32)sub_30A2F8(r4, r9, r8, r3);
    r2 = 0;
    r1 = 0;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) {
        t18 = (u32)sub_30A2F8((r4 ^ 0x5400) ^ 0x12, r9, r8, r3);
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) {
            t19 = *G<u32>(r7 + 4);
            t20 = *G<u32>(r7 + 8);
            r7 = r7 + 4;
            r4 = 0;
            r1 = t19;
            r2 = t20;
            r3 = r6 - 8;
            r0 = r6 - 1;
        L_14bc70:
            t21 = *G<u8>(8 + ((r1 * r0) + r2));
            t22 = ((t21 == 0) ? (((t21 != 0) ? (((t21 != 0) ? (r4 << 1) : t21) | 1) : r4) << 1) : ((t21 != 0) ? (((t21 != 0) ? (r4 << 1) : t21) | 1) : r4));
            cnd_14bc70 = (s32)(r0 - 1) >= (s32)r3;
            r12 = ((t21 != 0) ? (r4 << 1) : t21);
            r5 = (r1 * r0) + r2;
            r0 = r0 - 1;
            r4 = t22;
            if (cnd_14bc70) goto L_14bc70;
            r3 = 8;
            r0 = r6 - 7;
            r1 = (r1 * 8) + r2;
        L_14bca4:
            t23 = *G<u8>(r0 + r1);
            t24 = ((t23 == 0) ? (((t23 != 0) ? (((t23 != 0) ? (r4 << 1) : t23) | 1) : r4) << 1) : ((t23 != 0) ? (((t23 != 0) ? (r4 << 1) : t23) | 1) : r4));
            cnd_14bca4 = (s32)r6 > (s32)(r0 + 1);
            r2 = ((t23 != 0) ? (r4 << 1) : t23);
            r0 = r0 + 1;
            r4 = t24;
            if (cnd_14bca4) goto L_14bca4;
            t25 = (u32)sub_30A2F8(r4, r9, r8, r3);
            r2 = 0;
            r1 = 0;
            r0 = t25;
            r3 = 0;
            r14 = 0;
            if (t25 == 0) {
                t26 = (u32)sub_30A2F8((r4 ^ 0x5400) ^ 0x12, r9, r8, r3);
                r0 = t26;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 == 0) goto L_14bd04;
            }
        }
    }
    r0 = 1;
L_14bd04:
    return r0;
}

// 0x14bd14: machine-generated draft
// not decompiled yet: sub_31DFD0, sub_31F33C
GFUNC(0x14bd14, u32, sub_14BD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t5{}, t50{}, t53{}, t54{}, t6{}, t7{}, t8{};
    bool cnd_14be70{}, cnd_14beb8{}, cnd_14bf08{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    *G<u32>(fr + 8) = 1;
    t1 = *G<u8>(0x540e17);
    r0 = t1;
    r6 = r3;
    r10 = 0;
    r9 = 0x540e17;
    r8 = 0x540e16;
    if (t1 == 0) {
        t2 = *G<u8>(r8);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r8) = r10;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<u32>(fr + 0x18);
    t6 = *G<u32>(0x540e28);
    *G<u32>(t5 + 8) = t6;
    r0 = t6;
    r1 = t5;
    if (t6 == 0) goto L_14bf88;
    t7 = *G<u32>(fr + 0x14);
    t8 = *G<u32>(t7);
    t10 = (u32)sub_31F33C(r0, *G<u32>(t7 + 4) * t8);
    t12 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    *G<u32>(fr + 0) = *G<u32>(*G<u32>(fr + 0x14) + 8);
    t15 = *G<u8>(r9);
    r1 = 0;
    r2 = 0;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    r4 = 0xff;
    r5 = 0;
    r7 = t12;
    if (t15 == 0) {
        t16 = *G<u8>(r8);
        r0 = t16;
        if (t16 != 0) {
            t17 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t18 = xr.r1;
            *G<u8>(r8) = r10;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t19 = *G<u32>(fr + 0x14);
    t20 = *G<u32>(t19);
    t21 = *G<u32>(t19 + 4);
    t22 = *G<u32>(r6);
    if (t22 == 0) { t23 = *G<u32>(r6 + 4); }
    r0 = t20;
    r1 = ((t22 == 0) ? t23 : (t20 * t21));
    r2 = t22;
    r3 = (t20 * t21) << 1;
    if (!((t22 != 0) || (((t22 == 0) ? t23 : (t20 * t21)) != 0))) {
        t24 = *G<u32>(r6 + 8);
        if (t24 == 0) { t25 = *G<u32>(r6 + 0xc); }
        r1 = ((t24 == 0) ? t25 : t24);
        if ((t24 == 0) && (((t24 == 0) ? t25 : t24) == 0)) goto L_14beec;
    }
    t26 = *G<u32>(r6 + 8);
    t27 = *G<u32>(r6 + 0xc);
    t28 = *G<u32>(r6 + 4);
    r3 = t26 - t28;
    r1 = (r2 * r0) << 1;
    r8 = t28 << 1;
    r12 = t28;
    r11 = t27 - r2;
    r9 = 0;
    r0 = r0 << 1;
    if ((s32)(t27 - r2) > (s32)0) {
        *G<u32>(fr + 4) = (3 + (r3 << 1)) + ((u32)((s32)(3 + (r3 << 1)) >> 0x1f) >> 0x1e);
        t29 = (u32)((s32)((3 + (r3 << 1)) + ((u32)((s32)(3 + (r3 << 1)) >> 0x1f) >> 0x1e)) >> 2);
        *G<u32>(fr + 0xc) = t29;
        r12 = 3;
        r14 = 3 + (r3 << 1);
        r1 = r1 + r8;
        r2 = (3 + (r3 << 1)) + ((u32)((s32)(3 + (r3 << 1)) >> 0x1f) >> 0x1e);
        r3 = t29;
    L_14be50:
        r3 = (r9 * r0) + r1;
        if ((s32)r14 > (s32)3) {
            t30 = *G<u32>(fr + 0);
            t31 = *G<u32>(fr + 4);
            r2 = t31;
            r12 = r7;
            r8 = t30 + r3;
            r10 = (u32)((s32)t31 >> 2);
        L_14be70:
            t32 = *G<u8>(r8);
            *G<u8>(r12) = t32;
            t33 = *G<u8>(r8 + 2);
            *G<u8>(r12 + 1) = t33;
            cnd_14be70 = r10 != 1;
            r3 = t33;
            r4 = ((t33 < ((t32 < r4) ? t32 : r4)) ? t33 : ((t32 < r4) ? t32 : r4));
            r5 = ((t33 > ((t32 > r5) ? t32 : r5)) ? t33 : ((t32 > r5) ? t32 : r5));
            r8 = r8 + 4;
            r10 = r10 - 1;
            r12 = r12 + 2;
            if (cnd_14be70) goto L_14be70;
            t34 = *G<u32>(fr + 0xc);
            r2 = t34;
            r7 = r7 + (t34 << 1);
        }
        cnd_14beb8 = (s32)r11 > (s32)(r9 + 1);
        r9 = r9 + 1;
        if (cnd_14beb8) goto L_14be50;
    }
L_14bec4:
    t35 = *G<u32>(fr + 0x1c);
    *G<u8>(t35 + 0xc) = (r4 + r5) >> 1;
    t36 = *G<u32>(r6);
    if (t36 == 0) { t37 = *G<u32>(r6 + 4); }
    r1 = ((t36 == 0) ? t37 : t35);
    r0 = t36;
    if ((t36 != 0) || (((t36 == 0) ? t37 : t35) != 0)) goto L_14bf60;
    goto L_14bf4c;
L_14beec:
    r0 = r3 + 3;
    if ((s32)(r3 + 3) <= (s32)3) goto L_14bec4;
    t38 = *G<u32>(fr + 0);
    r2 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) >> 2);
    r1 = t38;
    r0 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e);
L_14bf08:
    t39 = *G<u8>(r1);
    *G<u8>(r7) = t39;
    t40 = *G<u8>(r1 + 2);
    *G<u8>(r7 + 1) = t40;
    cnd_14bf08 = r2 != 1;
    r0 = t40;
    r4 = ((t40 < ((t39 < r4) ? t39 : r4)) ? t40 : ((t39 < r4) ? t39 : r4));
    r5 = ((t40 > ((t39 > r5) ? t39 : r5)) ? t40 : ((t39 > r5) ? t39 : r5));
    r1 = r1 + 4;
    r2 = r2 - 1;
    r7 = r7 + 2;
    if (cnd_14bf08) goto L_14bf08;
    goto L_14bec4;
L_14bf4c:
    t41 = *G<u32>(r6 + 8);
    if (t41 == 0) { t42 = *G<u32>(r6 + 0xc); }
    r1 = ((t41 == 0) ? t42 : t41);
    if ((t41 == 0) && (((t41 == 0) ? t42 : t41) == 0)) goto L_14bf90;
L_14bf60:
    t43 = *G<u32>(r6 + 0xc);
    *G<u32>(*G<u32>(fr + 0x18) + 4) = t43 - r0;
    t45 = *G<u32>(r6 + 4);
    t46 = *G<u32>(r6 + 8);
    t47 = *G<u32>(fr + 0x18);
    *G<u32>(t47) = t46 - t45;
    r1 = t46 - t45;
    r0 = t47;
    r6 = r6 + 4;
L_14bf84:
    r0 = *G<u32>(fr + 8);
L_14bf88:
    return r0;
L_14bf90:
    t50 = *G<u32>(*G<u32>(fr + 0x14) + 4);
    *G<u32>(*G<u32>(fr + 0x18) + 4) = t50;
    t53 = *G<u32>(*G<u32>(fr + 0x14));
    t54 = *G<u32>(fr + 0x18);
    *G<u32>(t54) = t53;
    r0 = t54;
    r1 = t53;
    goto L_14bf84;
}

// 0x14bfc4: machine-generated draft
// not decompiled yet: sub_30A4EC, sub_31DFD0, sub_31F33C, sub_3216CC, sub_322234
GFUNC(0x14bfc4, u32, sub_14BFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_14c0dc{}, cnd_14c1d4{}, cnd_14c1e0{}, cnd_14c1ec{}, cnd_14c254{}, cnd_14c274{}, cnd_14c2d8{}, cnd_14c358{}, cnd_14c3a4{}, cnd_14c3e0{}, cnd_14c430{}, cnd_14c484{}, cnd_14c4b8{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u8>(0x540e17);
    r0 = t1;
    r5 = 0;
    r4 = 0;
    r7 = 0;
    r11 = r1;
    r6 = r2;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = 0;
    *G<u32>(r6 + 0xc) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t5 = *G<u8>(r11);
    r0 = t5;
    r7 = 0;
    r3 = fr + 8;
    if (t5 != 1) {
        r1 = ((r0 == 0) ? 1 : r1);
        if (r0 == 0) goto L_14c070;
        r1 = ((r0 == 3) ? 2 : r1);
        if (r0 == 3) goto L_14c070;
        r1 = ((r0 == 2) ? 3 : r1);
        if (r0 == 2) goto L_14c070;
    }
    r1 = 0;
L_14c070:
    t7 = *G<u32>(*G<u32>(fr + 0x20));
    r0 = t7;
    if ((s32)t7 > (s32)0) {
        if ((s32)r0 <= (s32)0x28) goto L_14c090;
    }
    r7 = 0;
    goto L_14c0cc;
L_14c090:
    t8 = (0x4b5e38 + ((r0 + (r0 << 2)) << 4)) + ((r1 + (r1 << 2)) << 2);
    t9 = *G<u32>(t8 - 0x4c);
    t11 = (((s32)(*G<u32>(t8 - 0x44) + 1) > (s32)0) ? ((((s32)(t9 + 1) > (s32)0) ? 1 : r7) + 1) : (((s32)(t9 + 1) > (s32)0) ? 1 : r7));
    t12 = (u32)sub_3216CC(r3, t8 - 0x4c, t11 << 3, r3);
    t13 = xr.r1;
    r2 = 0;
    r0 = t12;
    r1 = t13;
    r7 = t11;
    r3 = 0;
    r14 = 0;
L_14c0cc:
    *G<u32>(fr + 4) = r7;
    r8 = fr + 8;
    if ((s32)r7 > (s32)0) {
    L_14c0dc:
        t14 = *G<u32>(r8 + (r5 << 3));
        t15 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t15 + t14;
        cnd_14c0dc = (s32)r7 > (s32)(r5 + 1);
        r0 = t15 + t14;
        r5 = r5 + 1;
        r1 = t14;
        if (cnd_14c0dc) goto L_14c0dc;
    }
    t16 = *G<u32>(fr + 0);
    t17 = (u32)sub_30A4EC((t16 + (t16 << 1)) << 2);
    r0 = t17;
    r7 = (t16 + (t16 << 1)) << 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t17;
    if (t17 == 0) goto L_14c2d0;
    t18 = (u32)sub_322234(r0, r7);
    t19 = xr.r1;
    t20 = *G<u32>(fr + 4);
    r1 = t19;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    if ((s32)t20 > (s32)0) {
    L_14c134:
        *G<u32>(fr + 0x18) = (fr + 8) + (r10 << 3);
        t21 = *G<u32>((fr + 8) + (r10 << 3));
        r0 = t21;
        r9 = 0;
        if ((s32)t21 > (s32)0) {
        L_14c150:
            t22 = *G<u8>(r11);
            t23 = *G<u32>(fr + 0x20);
            r2 = t22;
            r1 = t23;
            r0 = 0;
            if (t22 != 1) {
                r7 = ((r2 == 0) ? 1 : r7);
                if (r2 == 0) goto L_14c18c;
                r7 = ((r2 == 3) ? 2 : r7);
                if (r2 == 3) goto L_14c18c;
                r7 = ((r2 == 2) ? 3 : r7);
                if (r2 == 2) goto L_14c18c;
            }
            r7 = 0;
        L_14c18c:
            t24 = *G<u32>(r1);
            r1 = t24;
            r12 = t24;
            if ((s32)t24 > (s32)0) {
                if ((s32)r12 <= (s32)0x28) goto L_14c1a8;
            }
            r0 = 0;
            goto L_14c1cc;
        L_14c1a8:
            t25 = (0x4b5e38 + ((r1 + (r1 << 2)) << 4)) + ((r7 + (r7 << 2)) << 2);
            t26 = *G<u32>((t25 + (r10 << 3)) - 0x48);
            r3 = t26;
            r12 = r1 + (r1 << 2);
            r7 = r7 + (r7 << 2);
            r0 = (((s32)(t26 + 1) > (s32)0) ? t26 : r0);
        L_14c1cc:
            if (r2 != 1) {
                cnd_14c1d4 = r2 == 0;
                r2 = ((r2 == 0) ? 1 : r2);
                if (cnd_14c1d4) goto L_14c1fc;
                cnd_14c1e0 = r2 == 3;
                r2 = ((r2 == 3) ? 2 : r2);
                if (cnd_14c1e0) goto L_14c1fc;
                cnd_14c1ec = r2 == 2;
                r2 = ((r2 == 2) ? 3 : r2);
                if (cnd_14c1ec) goto L_14c1fc;
            }
            r2 = 0;
        L_14c1fc:
            if ((s32)r1 > (s32)0) {
                if ((s32)r1 <= (s32)0x28) goto L_14c214;
            }
            r2 = 0;
            goto L_14c22c;
        L_14c214:
            t27 = (0x4b5e38 + ((r1 + (r1 << 2)) << 4)) + ((r2 + (r2 << 2)) << 2);
            t28 = *G<u32>(t27 - 0x50);
            r3 = r2 + (r2 << 2);
            r1 = t27;
            r2 = t28;
        L_14c22c:
            *G<u32>(r5 + ((r4 + (r4 << 1)) << 2)) = r0;
            *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 4) = r2 + r0;
            t29 = (u32)sub_30A4EC(r2 + r0);
            *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 8) = t29;
            r1 = 0;
            r7 = r2 + r0;
            r8 = r5 + ((r4 + (r4 << 1)) << 2);
            r3 = 0;
            r14 = 0;
            r0 = t29;
            r2 = 0;
            if (t29 == 0) goto L_14c2c0;
            t30 = (u32)sub_31F33C(r0, r7);
            t32 = *G<u32>(*G<u32>(fr + 0x18));
            cnd_14c254 = (s32)t32 > (s32)(r9 + 1);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = r9 + 1;
            r4 = r4 + 1;
            if (cnd_14c254) goto L_14c150;
        }
        t33 = *G<u32>(fr + 4);
        cnd_14c274 = (s32)t33 > (s32)(r10 + 1);
        r0 = t33;
        r10 = r10 + 1;
        if (cnd_14c274) goto L_14c134;
    }
    t34 = *G<u32>(fr + 0);
    t35 = *G<u32>(r5 + 4);
    r0 = t34;
    r1 = t35;
    r2 = 1;
    r7 = t34 + 1;
    r3 = t34 - 1;
    r12 = (((s32)(t34 + 1) > (s32)1) ? (t35 + 1) : r12);
    if ((s32)(t34 + 1) <= (s32)1) goto L_14c2e8;
L_14c2a4:
    t36 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 2)) + 4);
    r0 = t36;
    if (t36 == r1) goto L_14c2e8;
    if (r0 == r12) goto L_14c2d8;
L_14c2c0:
    *G<u32>(r6 + 4) = *G<u32>(fr + 4);
    *G<u32>(r6 + 0xc) = r5;
    r0 = 0;
    r6 = r6 + 4;
L_14c2d0:
    return r0;
L_14c2d8:
    cnd_14c2d8 = (s32)(r2 + 1) < (s32)r7;
    r2 = r2 + 1;
    r3 = r3 - 1;
    if (cnd_14c2d8) goto L_14c2a4;
L_14c2e8:
    t38 = *G<u8>(r11);
    r0 = t38;
    r12 = r3 + 1;
    if (t38 != 1) {
        r2 = ((r0 == 0) ? 1 : r2);
        if (r0 == 0) goto L_14c320;
        r2 = ((r0 == 3) ? 2 : r2);
        if (r0 == 3) goto L_14c320;
        r2 = ((r0 == 2) ? 3 : r2);
        if (r0 == 2) goto L_14c320;
    }
    r2 = 0;
L_14c320:
    t40 = *G<u32>(*G<u32>(fr + 0x20));
    r0 = t40;
    if ((s32)t40 > (s32)0) {
        if ((s32)r0 <= (s32)0x28) goto L_14c340;
    }
    r0 = 0;
    goto L_14c358;
L_14c340:
    t41 = (0x4b5e38 + ((r0 + (r0 << 2)) << 4)) + ((r2 + (r2 << 2)) << 2);
    t42 = *G<u32>(t41 - 0x50);
    r3 = r0 + (r0 << 2);
    r2 = r2 + (r2 << 2);
    r0 = t42;
L_14c358:
    cnd_14c358 = (s32)(r1 - r0) <= (s32)0;
    r3 = 0;
    r8 = (((s32)(r1 - r0) > (s32)0) ? (r4 & 1) : r8);
    r1 = r1 - r0;
    r0 = 0;
    if (!(cnd_14c358)) {
    L_14c370:
        r2 = (((s32)r4 <= (s32)0) ? 0 : r2);
        if ((s32)r4 > (s32)0) {
            r2 = r8;
            if (r8 == 1) {
                t43 = *G<u32>(r6 + 8);
                t44 = *G<u32>(r5 + 8);
                t45 = *G<u8>(t43 + r0);
                *G<u8>(t44 + r3) = t45;
                r9 = t45;
                r7 = t44;
                r0 = r0 + 1;
            }
        }
        if ((s32)r2 < (s32)r4) {
        L_14c3a4:
            t46 = *G<u32>(r6 + 8);
            t47 = *G<u32>((r5 + ((r2 + (r2 << 1)) << 2)) + 8);
            *G<u8>(t47 + r3) = *G<u8>(t46 + r0);
            t49 = *G<u32>(r6 + 8);
            t50 = *G<u32>((r5 + ((r2 + (r2 << 1)) << 2)) + 0x14);
            t51 = *G<u8>(t49 + (r0 + 1));
            *G<u8>(t50 + r3) = t51;
            cnd_14c3a4 = (s32)(r2 + 2) < (s32)r4;
            r7 = t50;
            r9 = t51;
            r2 = r2 + 2;
            r10 = t47;
            r0 = r0 + 2;
            if (cnd_14c3a4) goto L_14c3a4;
        }
        cnd_14c3e0 = (s32)(r3 + 1) < (s32)r1;
        r3 = r3 + 1;
        if (cnd_14c3e0) goto L_14c370;
    }
    r2 = (((s32)r12 >= (s32)r4) ? 0 : r2);
    if ((s32)r12 < (s32)r4) {
        r2 = (r4 - r12) & 1;
        if (((r4 - r12) & 1) == 1) {
            t52 = *G<u32>(r6 + 8);
            t53 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 8);
            t54 = *G<u8>(t52 + r0);
            *G<u8>(t53 + r1) = t54;
            r3 = t53;
            r7 = t54;
            r0 = r0 + 1;
        }
    }
    r3 = r2 + r12;
    if ((s32)(r2 + r12) < (s32)r4) {
    L_14c430:
        t55 = *G<u32>(r6 + 8);
        t56 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 2)) + 8);
        t57 = *G<u8>(t55 + r0);
        *G<u8>(t56 + r1) = t57;
        t58 = *G<u32>(r6 + 8);
        t59 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 2)) + 0x14);
        t60 = *G<u8>(t58 + (r0 + 1));
        *G<u8>(t59 + r1) = t60;
        cnd_14c430 = (s32)(r3 + 2) < (s32)r4;
        r2 = t59;
        r8 = t57;
        r3 = r3 + 2;
        r7 = t60;
        r0 = r0 + 2;
        if (cnd_14c430) goto L_14c430;
    }
    t61 = *G<u32>(r5 + 4);
    r7 = t61;
    if ((s32)r1 < (s32)t61) {
    L_14c478:
        r2 = 0;
        if ((s32)r4 > (s32)0) {
        L_14c484:
            t62 = *G<u32>(r6 + 8);
            t63 = *G<u32>((r5 + ((r2 + (r2 << 1)) << 2)) + 8);
            t64 = *G<u8>(t62 + r0);
            *G<u8>(t63 + (((s32)r2 >= (s32)r12) ? (r1 + 1) : (((s32)r2 < (s32)r12) ? r1 : r3))) = t64;
            cnd_14c484 = (s32)(r2 + 1) < (s32)r4;
            r9 = t63;
            r8 = t64;
            r3 = (((s32)r2 >= (s32)r12) ? (r1 + 1) : (((s32)r2 < (s32)r12) ? r1 : r3));
            r0 = r0 + 1;
            r2 = r2 + 1;
            if (cnd_14c484) goto L_14c484;
        }
        cnd_14c4b8 = (s32)(r1 + 1) < (s32)r7;
        r1 = r1 + 1;
        if (cnd_14c4b8) goto L_14c478;
    }
    t65 = *G<u32>(r6);
    *G<u32>(r6 + 4) = r4;
    *G<u32>(r6 + 0xc) = r5;
    return ((t65 == r0) ? 1 : ((t65 != r0) ? 0 : r0));
}

// 0x14c4f4: machine-generated draft
// not decompiled yet: sub_1537AC, sub_31DFD0
GFUNC(0x14c4f4, u32, sub_14C4F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14c57c{}, cnd_14c598{}, cnd_14c5cc{}, cnd_14c5ec{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(0x540e17);
    r5 = r0;
    r7 = r1;
    r4 = 0;
    r6 = (u32)((s32)(t1 - 0x11) >> 2);
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = *G<u32>(r5 + 4);
    r0 = t6;
    if ((s32)t6 > (s32)0) {
        *G<u32>(r7) = r6;
        r0 = (((r6 - 1) <= 5) ? 1 : (r6 - 1));
        if ((r6 - 1) > 5) {
            t7 = *G<u32>(r5 + 4);
            t8 = *G<u32>(r5 + 8);
            r2 = t7;
            r1 = 5;
            r8 = t8;
        L_14c570:
            r3 = r2 - 0xb;
            r12 = (r2 * r1) + r8;
            r0 = r2 - 9;
        L_14c57c:
            t9 = *G<u8>(r0 + r12);
            cnd_14c57c = (s32)(r0 - 1) >= (s32)r3;
            r4 = ((t9 != 0) ? ((r4 << 1) | 1) : (r4 << 1));
            r9 = t9;
            r0 = r0 - 1;
            if (cnd_14c57c) goto L_14c57c;
            cnd_14c598 = !((s32)(r1 - 1) < 0);
            r1 = r1 - 1;
            if (cnd_14c598) goto L_14c570;
            t10 = (u32)sub_1537AC(r4, 0, 0, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t10 <= (s32)0) {
                t11 = *G<u32>(r5 + 4);
                t12 = *G<u32>(r5 + 8);
                r5 = r5 + 4;
                r0 = 0;
                r3 = t11;
                r12 = t12;
                r1 = 5;
            L_14c5c4:
                r4 = r3 - 0xb;
                r2 = r3 - 9;
            L_14c5cc:
                t13 = *G<u8>(r1 + ((r3 * r2) + r12));
                cnd_14c5cc = (s32)(r2 - 1) >= (s32)r4;
                r0 = ((t13 != 0) ? ((r0 << 1) | 1) : (r0 << 1));
                r5 = t13;
                r2 = r2 - 1;
                if (cnd_14c5cc) goto L_14c5cc;
                cnd_14c5ec = !((s32)(r1 - 1) < 0);
                r1 = r1 - 1;
                if (cnd_14c5ec) goto L_14c5c4;
                t14 = (u32)sub_1537AC(r0, 0, 0, r3);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t14 <= (s32)0) goto L_14c610;
            }
            *G<u32>(r7) = r6;
            r0 = 1;
        }
        return r0;
    }
L_14c610:
    return 0;
}

// 0x14c624: machine-generated draft
// not decompiled yet: sub_31DFD0, sub_322234
GFUNC(0x14c624, u32, sub_14C624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t77{}, t8{}, t9{};
    u64 t17{};
    float t15{}, t16{};
    bool cnd_14c710{}, cnd_14c79c{}, cnd_14c874{}, cnd_14c898{}, cnd_14c9a4{};
    const Frame fr(2640);   // 2640 bytes of locals
    *G<u32>(fr + 2588) = r0;
    *G<u32>(fr + 2592) = r1;
    *G<u32>(fr + 2596) = r2;
    *G<u32>(fr + 2600) = r3;
    t1 = *G<u32>(fr + 0xa20);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1);
    *G<u32>(fr + 0xa0c) = t2;
    *G<u32>(fr + 0xa08) = *G<u32>(0x540e30);
    t5 = *G<u32>(fr + 0xa0c);
    t6 = *G<u8>(0x540e17);
    r4 = r0;
    r8 = 0;
    r9 = 0x540e17;
    r7 = 0x540e16;
    r1 = t5;
    r5 = t3;
    r6 = ((t3 * t5) + 7) >> 3;
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u8>(r7);
        r0 = t7;
        if (t7 != 0) {
            t8 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t9 = xr.r1;
            *G<u8>(r7) = r8;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t10 = *G<u32>(fr + 0xa08);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_322234(r0, r6);
        t13 = *G<u32>(r4 + 8);
        r1 = 0x59ea00;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = *G<u32>(fr + 0xa0c);
            t15 = *G<float>(r4 + 4);
            *G<u32>(fr + 0xa04) = t14;
            t16 = *G<float>(r4);
            *G<u8>(r4 + 0xc) = 0x80;
            *G<u32>(fr + 0xa00) = 0;
            r3 = t14;
            f2 = t15;
            f3 = 1.0f;
            f1 = 0.0f;
            f16 = 1.0f - t15;
            f0 = t16;
            r0 = 0;
            r11 = 0;
            if (t16 == 0.0f) {
                if ((s32)r5 < (s32)0x280) {
                    f0 = (float)(s32)r5 * 0.1834862381219864f;
                    f2 = 0.1834862381219864f;
                }
            }
            cnd_14c710 = f0 != f1;
            r0 = ((f0 != f1) ? f2u(((f0 != f1) ? u2f(ftos(f0)) : f0)) : r0);
            f0 = ((f0 != f1) ? u2f(ftos(f0)) : f0);
            if (!(cnd_14c710)) {
                t17 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r5;
                r0 = (u32)((s32)(u32)(t17 >> 32) >> 4) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f);
                r2 = (u32)((s32)(u32)(t17 >> 32) >> 4);
            }
            t18 = *G<u32>(0x59ea00);
            r4 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r0 = t18;
            if (t18 == 0) goto L_14c7b0;
            goto L_14c8ac;
        }
        t19 = *G<u32>(fr + 0xa0c);
        r0 = t19 * r5;
        if ((s32)(t19 * r5) > (s32)0) {
            r3 = *G<u32>(*G<u32>(fr + 0xa20) + 8);
            r2 = 0;
            r6 = 1;
        L_14c770:
            t22 = *G<u8>(r4 + 0xc);
            t23 = *G<u8>(r3);
            r7 = t22;
            r12 = t23;
            r3 = r3 + 1;
            if (t23 > t22) {
                t25 = *G<u32>(*G<u32>(fr + 0xa08) + ((u32)((s32)r2 >> 5) << 2));
                t26 = *G<u32>(fr + 0xa08);
                *G<u32>(t26 + ((u32)((s32)r2 >> 5) << 2)) = t25 | lslr(r6, (r2 & 0x1f));
                r7 = t25 | lslr(r6, (r2 & 0x1f));
                r12 = (u32)((s32)r2 >> 5);
                r9 = t26;
            }
            cnd_14c79c = r0 != 1;
            r0 = r0 - 1;
            r2 = r2 + 1;
            if (cnd_14c79c) goto L_14c770;
        }
        *G<u32>(r1) = r8;
        goto L_14c9cc;
    L_14c7b0:
        t27 = *G<u32>(0x540e2c);
        *G<u32>(0x59ea00) = t27;
        t28 = *G<u8>(r9);
        r0 = t28;
        r6 = 0;
        r10 = t27;
        if (t28 == 0) {
            t29 = *G<u8>(r7);
            r0 = t29;
            if (t29 != 0) {
                t30 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
                t31 = xr.r1;
                *G<u8>(r7) = r8;
                r0 = t30;
                r1 = t31;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t32 = (u32)sub_322234(fr + 0, 0xa00);
        t33 = xr.r1;
        t35 = *G<u32>(*G<u32>(fr + 0xa20) + 4);
        r9 = fr + 0;
        r1 = t33;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t35 > (s32)0) {
        L_14c80c:
            t36 = *G<u32>(fr + 0xa20);
            t37 = *G<u32>(fr + 0xa20);
            t38 = *G<u32>(t36 + 4);
            t39 = *G<u32>(t37);
            t40 = *G<u32>(t37 + 8);
            t41 = *G<u32>(fr + 0);
            t42 = *G<u8>(t40 + (((t38 - r6) - 1) * t39));
            *G<u32>(fr + 0) = t41 + t42;
            *G<u32>(r10 + ((((t38 - r6) - 1) * t39) << 2)) = t41 + t42;
            t44 = *G<u32>(*G<u32>(fr + 0xa20));
            r0 = t44;
            r1 = t44 - 1;
            r12 = t42;
            r3 = (((t38 - r6) - 1) * t39) + 1;
            if ((s32)(t44 - 1) > (s32)0) {
                t46 = *G<u32>(*G<u32>(fr + 0xa20) + 8);
                r1 = (r10 + (r3 << 2)) - 4;
                r12 = r0 - 1;
                r7 = t46;
                r0 = r9 + 4;
                r3 = r3 + t46;
            L_14c874:
                t47 = *G<u32>(r0);
                t48 = *G<u8>(r3);
                *G<u32>(r0) = t47 + t48;
                t49 = *G<u32>(r1);
                *G<u32>(r1 + 4) = (t47 + t48) + t49;
                cnd_14c874 = r12 != 1;
                r7 = (t47 + t48) + t49;
                r8 = t49;
                r3 = r3 + 1;
                r12 = r12 - 1;
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_14c874) goto L_14c874;
            }
            t51 = *G<u32>(*G<u32>(fr + 0xa20) + 4);
            cnd_14c898 = (s32)t51 > (s32)(r6 + 1);
            r0 = t51;
            r6 = r6 + 1;
            if (cnd_14c898) goto L_14c80c;
        }
    L_14c8ac:
        t52 = *G<u32>(fr + 0xa04);
        *G<u32>(fr + 0) = r11;
        if ((s32)t52 > (s32)r11) { t53 = *G<u32>((((s32)t52 > (s32)r11) ? 0x59ea00 : t52)); }
        r0 = (((s32)t52 > (s32)r11) ? 0x59ea00 : t52);
        r7 = (((s32)t52 > (s32)r11) ? t53 : r7);
        if ((s32)t52 > (s32)r11) {
        L_14c8c4:
            t54 = *G<u32>(fr + 0);
            t55 = *G<u32>(fr + 0xa0c);
            t56 = (((s32)(t54 + r4) >= (s32)t55) ? (t55 - 1) : (t54 + r4)) - (((s32)(t54 - r4) < (s32)0) ? 0 : (t54 - r4));
            t57 = *G<u32>(fr + 0);
            t58 = *G<u32>(fr + 0xa00);
            *G<u32>(fr + 4) = t56;
            r0 = t57;
            r3 = t58;
            r1 = (((s32)(t54 - r4) < (s32)0) ? 0 : (t54 - r4));
            r12 = (t57 * r5) + t58;
            r9 = (((s32)(t54 + r4) >= (s32)t55) ? (t55 - 1) : (t54 + r4)) * r5;
            r8 = (((s32)(t54 - r4) < (s32)0) ? 0 : (t54 - r4)) * r5;
            if ((s32)t58 < (s32)r5) {
            L_14c908:
                t59 = *G<u32>(r7 + ((r8 + (((s32)(r3 + r4) >= (s32)r5) ? (r5 - 1) : (r3 + r4))) << 2));
                t60 = *G<u32>(r7 + ((r9 + (((s32)(r3 + r4) >= (s32)r5) ? (r5 - 1) : (r3 + r4))) << 2));
                t61 = *G<u32>(r7 + ((r8 + (((s32)(r3 - r4) < (s32)0) ? 0 : (r3 - r4))) << 2));
                t62 = *G<u32>(r7 + ((r9 + (((s32)(r3 - r4) < (s32)0) ? 0 : (r3 - r4))) << 2));
                t63 = *G<u32>(fr + 0xa20);
                t64 = (((s32)(r3 + r4) >= (s32)r5) ? (r5 - 1) : (r3 + r4)) - (((s32)(r3 - r4) < (s32)0) ? 0 : (r3 - r4));
                t65 = *G<u32>(fr + 4);
                t66 = *G<u32>(t63 + 8);
                t67 = *G<u8>(t66 + r12);
                t68 = (s32)(t67 * (t64 * t65)) < (s32)ftos(((float)(s32)(t62 + ((t59 - t60) - t61)) * f16));
                r6 = t64 * t65;
                r10 = t65;
                r0 = ftos(((float)(s32)(t62 + ((t59 - t60) - t61)) * f16));
                r1 = t67 * (t64 * t65);
                r11 = t59 - t60;
                r14 = t60;
                f0 = u2f(ftos(((float)(s32)(t62 + ((t59 - t60) - t61)) * f16)));
                r2 = t66;
                if (t68 == 0) {
                    t70 = *G<u32>(*G<u32>(fr + 0xa08) + ((u32)((s32)r12 >> 5) << 2));
                    t71 = *G<u32>(fr + 0xa08);
                    *G<u32>(t71 + ((u32)((s32)r12 >> 5) << 2)) = t70 | lslr(1, (r12 & 0x1f));
                    r1 = t71;
                    r10 = (u32)((s32)r12 >> 5);
                    r6 = r12 & 0x1f;
                    r0 = t70 | lslr(1, (r12 & 0x1f));
                }
                cnd_14c9a4 = (s32)(r3 + 1) < (s32)r5;
                r3 = r3 + 1;
                r12 = r12 + 1;
                if (cnd_14c9a4) goto L_14c908;
            }
            t72 = *G<u32>(fr + 0);
            t73 = *G<u32>(fr + 0xa04);
            *G<u32>(fr + 0) = t72 + 1;
            r0 = t72 + 1;
            r1 = t73;
            if ((s32)(t72 + 1) < (s32)t73) goto L_14c8c4;
        }
    L_14c9cc:
        *G<u32>(*G<u32>(fr + 0xa24)) = r5;
        t75 = *G<u32>(fr + 0xa24);
        *G<u32>(t75 + 4) = *G<u32>(fr + 0xa0c);
        t77 = *G<u32>(fr + 0xa24);
        *G<u32>(t77 + 8) = *G<u32>(fr + 0xa08);
        r0 = 1;
        r1 = t77;
    }
    return r0;
}

// 0x14ca2c: machine-generated draft
// not decompiled yet: sub_30A664
GFUNC(0x14ca2c, u32, sub_14CA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    u64 t12{}, t22{}, t29{}, t39{}, t46{}, t51{};
    bool cnd_14ca9c{}, cnd_14cae8{}, cnd_14caf8{}, cnd_14cb70{}, cnd_14cbac{}, cnd_14cc08{}, cnd_14cc1c{}, cnd_14cc78{}, cnd_14cc88{}, cnd_14ccf4{}, cnd_14cd08{}, cnd_14cd74{}, cnd_14cd88{}, cnd_14cde8{}, cnd_14cdfc{};
    t1 = (u32)(s32)*G<s8>(r1 + 1);
    t2 = (u32)sub_30A664(0, 0, 0, r3);
    r4 = r0;
    r5 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x55555556;
    r0 = t2;
    switch (t1) {
        case 0: goto L_14ca74;
        case 1: goto L_14caac;
        case 2: goto L_14cb08;
        case 3: goto L_14cbbc;
        case 4: goto L_14cc2c;
        case 5: goto L_14cc9c;
        case 6: goto L_14cd1c;
        case 7: goto L_14cd98;
    }
    goto L_14ca6c;
L_14ca6c:
    return 0;
L_14ca74:
    t3 = *G<u32>(r4);
    r1 = t3;
    r0 = (((s32)t3 > (s32)0) ? 0 : r0);
    if ((s32)t3 <= (s32)0) goto L_14ce0c;
L_14ca84:
    if ((r0 & 1) == 0) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u8>(t4 + r0);
        *G<u8>(t4 + r0) = ~t5;
        r2 = t4;
        r3 = ~t5;
    }
    cnd_14ca9c = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_14ca9c) goto L_14ca84;
    goto L_14ce0c;
L_14caac:
    t6 = *G<u32>(r4 + 4);
    t7 = (u32)sub_30A664(0, 0, 0, r3);
    r6 = t6;
    r5 = 0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t6 <= (s32)0) goto L_14ce0c;
L_14cac4:
    r1 = r6;
    r0 = 0;
L_14cacc:
    if ((r5 & 1) == 0) {
        t8 = *G<u32>(r4 + 8);
        t9 = *G<u8>(r0 + ((r6 * r5) + t8));
        *G<u8>(r0 + ((r6 * r5) + t8)) = ~t9;
        r2 = (r6 * r5) + t8;
        r3 = ~t9;
    }
    cnd_14cae8 = (s32)(r1 - 1) > (s32)0;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_14cae8) goto L_14cacc;
    cnd_14caf8 = (s32)r6 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_14caf8) goto L_14cac4;
    goto L_14ce0c;
L_14cb08:
    t10 = *G<u32>(r4 + 4);
    t11 = (u32)sub_30A664(0, 0, 0, r3);
    r6 = t10;
    r5 = 0;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = t10 & 1;
    r14 = 0;
    if ((s32)t10 <= (s32)0) goto L_14ce0c;
L_14cb20:
    t12 = (u64)(s64)(s32)r7 * (s64)(s32)r5;
    t13 = ((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 2);
    r1 = (u32)t12;
    r0 = t13 + r5;
    if ((t13 + r5) == 0) {
        r1 = 0;
        r0 = (((s32)r6 <= (s32)0) ? 0 : r0);
        if ((s32)r6 > (s32)0) {
            r0 = r3;
            if (r3 == 1) {
                t14 = *G<u32>(r4 + 8);
                t15 = *G<u8>(r5 + ((r1 * r6) + t14));
                *G<u8>(r5 + ((r1 * r6) + t14)) = ~t15;
                r2 = (r1 * r6) + t14;
                r12 = ~t15;
                r1 = 1;
            }
        }
        if ((s32)r0 < (s32)r6) {
        L_14cb70:
            t16 = *G<u32>(r4 + 8);
            *G<u8>(r5 + ((r1 * r6) + t16)) = ~(u32)*G<u8>(r5 + ((r1 * r6) + t16));
            t18 = *G<u32>(r4 + 8);
            t19 = *G<u8>(r5 + (((r1 + 1) * r6) + t18));
            *G<u8>(r5 + (((r1 + 1) * r6) + t18)) = ~t19;
            cnd_14cb70 = (s32)(r0 + 2) < (s32)r6;
            r2 = ((r1 + 1) * r6) + t18;
            r0 = r0 + 2;
            r12 = ~t19;
            r1 = r1 + 2;
            if (cnd_14cb70) goto L_14cb70;
        }
    }
    cnd_14cbac = (s32)(r5 + 1) < (s32)r6;
    r5 = r5 + 1;
    if (cnd_14cbac) goto L_14cb20;
    goto L_14ce0c;
L_14cbbc:
    t20 = *G<u32>(r4 + 4);
    t21 = (u32)sub_30A664(0, 0, 0, r3);
    r6 = t20;
    r5 = 0;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t20 <= (s32)0) goto L_14ce0c;
L_14cbd4:
    r0 = r5;
    r2 = r6;
    r1 = 0;
L_14cbe0:
    t22 = (u64)(s64)(s32)r7 * (s64)(s32)r0;
    t23 = ((u32)(t22 >> 32) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) - (((u32)(t22 >> 32) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) << 2);
    r12 = (u32)t22;
    r3 = t23 + r0;
    if ((t23 + r0) == 0) {
        t24 = *G<u32>(r4 + 8);
        t25 = *G<u8>(r1 + ((r6 * r5) + t24));
        *G<u8>(r1 + ((r6 * r5) + t24)) = ~t25;
        r3 = (r6 * r5) + t24;
        r12 = ~t25;
    }
    cnd_14cc08 = (s32)(r2 - 1) > (s32)0;
    r2 = r2 - 1;
    r0 = r0 + 1;
    r1 = r1 + 1;
    if (cnd_14cc08) goto L_14cbe0;
    cnd_14cc1c = (s32)r6 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_14cc1c) goto L_14cbd4;
    goto L_14ce0c;
L_14cc2c:
    t26 = *G<u32>(r4 + 4);
    t27 = (u32)sub_30A664(0, 0, 0, r3);
    t28 = *G<u32>(r4 + 4);
    r6 = t26;
    r5 = 0;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t28 <= (s32)0) goto L_14ce0c;
L_14cc44:
    t29 = (u64)(s64)(s32)r7 * (s64)(s32)r5;
    r1 = *G<u32>(r4 + 4);
    r2 = ((u32)(t29 >> 32) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f)) & 1;
    r0 = 0;
L_14cc58:
    r3 = r0 << 0x1e;
    if (r2 == ((r0 << 0x1e) >> 0x1f)) {
        t31 = *G<u32>(r4 + 8);
        t32 = *G<u8>(r5 + ((r0 * r6) + t31));
        *G<u8>(r5 + ((r0 * r6) + t31)) = ~t32;
        r3 = (r0 * r6) + t31;
        r12 = ~t32;
    }
    cnd_14cc78 = (s32)(r1 - 1) > (s32)0;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_14cc78) goto L_14cc58;
    t33 = *G<u32>(r4 + 4);
    cnd_14cc88 = (s32)t33 > (s32)(r5 + 1);
    r0 = t33;
    r5 = r5 + 1;
    if (cnd_14cc88) goto L_14cc44;
    goto L_14ce0c;
L_14cc9c:
    t34 = *G<u32>(r4 + 4);
    t35 = (u32)sub_30A664(0, 0, 0, r3);
    t36 = *G<u32>(r4 + 4);
    r6 = t34;
    r5 = 0;
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t36 <= (s32)0) goto L_14ce0c;
L_14ccb4:
    t37 = *G<u32>(r4 + 8);
    t38 = *G<u32>(r4 + 4);
    r1 = (r6 * r5) + t37;
    r2 = t38;
    r0 = 0;
L_14ccc4:
    r3 = r0 & r5;
    if (((r0 & r5) & 1) == 0) {
        t39 = (u64)(s64)(s32)r7 * (s64)(s32)(r0 * r5);
        t40 = ((u32)(t39 >> 32) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f)) - (((u32)(t39 >> 32) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f)) << 2);
        r3 = (r0 * r5) + t40;
        r8 = (u32)t39;
        r12 = t40;
        if (((r0 * r5) + t40) == 0) {
            t41 = *G<u8>(r1);
            *G<u8>(r1) = ~t41;
            r3 = ~t41;
        }
    }
    cnd_14ccf4 = (s32)(r2 - 1) > (s32)0;
    r2 = r2 - 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (cnd_14ccf4) goto L_14ccc4;
    t42 = *G<u32>(r4 + 4);
    cnd_14cd08 = (s32)t42 > (s32)(r5 + 1);
    r0 = t42;
    r5 = r5 + 1;
    if (cnd_14cd08) goto L_14ccb4;
    goto L_14ce0c;
L_14cd1c:
    t43 = *G<u32>(r4 + 4);
    t44 = (u32)sub_30A664(0, 0, 0, r3);
    r6 = t43;
    r5 = 0;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t43 <= (s32)0) goto L_14ce0c;
L_14cd34:
    r1 = (r6 * r5) + *G<u32>(r4 + 8);
    r0 = 0;
    r2 = r6;
L_14cd44:
    t46 = (u64)(s64)(s32)r7 * (s64)(s32)(r0 * r5);
    t47 = ((u32)(t46 >> 32) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f)) - (((u32)(t46 >> 32) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f)) << 2);
    r3 = ((r0 * r5) + t47) ^ (r0 & r5);
    r8 = t47;
    r12 = r0 & r5;
    if (((((r0 * r5) + t47) ^ (r0 & r5)) & 1) == 0) {
        t48 = *G<u8>(r1);
        *G<u8>(r1) = ~t48;
        r3 = ~t48;
    }
    cnd_14cd74 = (s32)(r2 - 1) > (s32)0;
    r2 = r2 - 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (cnd_14cd74) goto L_14cd44;
    cnd_14cd88 = (s32)r6 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_14cd88) goto L_14cd34;
    goto L_14ce0c;
L_14cd98:
    t49 = *G<u32>(r4 + 4);
    r5 = t49;
    r0 = 0;
    if ((s32)t49 > (s32)0) {
    L_14cda8:
        r3 = *G<u32>(r4 + 4);
        r2 = r0;
        r1 = 0;
    L_14cdb4:
        t51 = (u64)(s64)(s32)r7 * (s64)(s32)(r0 * r1);
        t52 = ((u32)(t51 >> 32) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) - (((u32)(t51 >> 32) - (u32)((s32)(u32)(t51 >> 32) >> 0x1f)) << 2);
        r12 = ((r0 * r1) + t52) ^ r2;
        r8 = (u32)t51;
        r6 = t52;
        if (((((r0 * r1) + t52) ^ r2) & 1) == 0) {
            t53 = *G<u32>(r4 + 8);
            t54 = *G<u8>(r1 + ((r5 * r0) + t53));
            *G<u8>(r1 + ((r5 * r0) + t53)) = ~t54;
            r12 = (r5 * r0) + t53;
            r6 = ~t54;
        }
        cnd_14cde8 = (s32)(r3 - 1) > (s32)0;
        r3 = r3 - 1;
        r2 = r2 + 1;
        r1 = r1 + 1;
        if (cnd_14cde8) goto L_14cdb4;
        t55 = *G<u32>(r4 + 4);
        cnd_14cdfc = (s32)t55 > (s32)(r0 + 1);
        r1 = t55;
        r0 = r0 + 1;
        if (cnd_14cdfc) goto L_14cda8;
    }
L_14ce0c:
    return 1;
}

// 0x14ce18: machine-generated draft
// not decompiled yet: sub_30A60C, sub_31DFD0
GFUNC(0x14ce18, u32, sub_14CE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_14ceec{};
    t1 = *G<u8>(0x540e17);
    r4 = r0;
    r5 = 0;
    r7 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r6 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r6) = r7;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (*G<u32>(r4 + 0x5c) != 0) { *G<u32>(r4 + 0x5c) = r7; }
    if (*G<u32>(r4 + 0x48) != 0) { *G<u32>(r4 + 0x48) = r7; }
    t7 = *G<u32>(r4 + 0x74);
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x74) = r7;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x4c);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x4c) = r7;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4 + 0x68);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x68) = r7;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x78);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r4 + 0x70);
        r0 = t14;
        r8 = (((s32)t14 > (s32)0) ? 8 : r8);
        if ((s32)t14 > (s32)0) {
        L_14cec8:
            t15 = *G<u32>(r4 + 0x78);
            t16 = *G<u32>(t15 + (r8 + ((r5 + (r5 << 1)) << 2)));
            r1 = t15;
            r0 = t16;
            r6 = r8 + ((r5 + (r5 << 1)) << 2);
            if (t16 != 0) {
                t17 = (u32)sub_30A60C(r0, 0, 0, r3);
                t18 = *G<u32>(r4 + 0x78);
                *G<u32>(t18 + r6) = r7;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t19 = *G<u32>(r4 + 0x70);
            cnd_14ceec = (s32)t19 > (s32)(r5 + 1);
            r0 = t19;
            r5 = r5 + 1;
            if (cnd_14ceec) goto L_14cec8;
        }
        t21 = (u32)sub_30A60C(*G<u32>(r4 + 0x78), 0, 0, r3);
        *G<u32>(r4 + 0x78) = r7;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x14cf1c: machine-generated draft
// not decompiled yet: sub_31F33C, sub_322234, sub_322AB8
GFUNC(0x14cf1c, u32, sub_14CF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    if ((r1 == 0) || (r2 == 0)) return (((r1 == 0) || (r2 == 0)) ? 0 : r1);
    r0 = (((r1 == 0) || (r2 == 0)) ? 0 : r1);
    r1 = r2;
    r4 = r0 * r1;
    r6 = 0;
    if ((r0 * r1) != 0) {
        t1 = *G<u32>(0x5410d8);
        r5 = 0x5410d0;
        r0 = ((r4 + 4) + ((4 - (r4 + 4)) & 3)) + 8;
        r1 = t1;
        if (t1 != 0) {
            t2 = fcallx(r1, r0, r1, r2, r3, f0, f1);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t3 = (u32)sub_322AB8(r0, 0, 0, r3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r5 + 0xc);
        *G<u32>(r0) = t4;
        r1 = t4;
        r5 = r0 + 8;
        if ((r0 + 8) != 0) {
            t5 = (u32)sub_322234(r5, r4 + 4);
            t6 = xr.r1;
            *G<u32>(r5) = r4;
            r1 = t6;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r5 + 4;
            if ((r5 + 4) != 0) {
                t7 = (u32)sub_31F33C(r6, r4);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r6;
}

// 0x14cfc0: machine-generated draft
// not decompiled yet: sub_322058
GFUNC(0x14cfc0, u32, sub_14CFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    r0 = ((r1 != 0) ? (r1 - 4) : r1);
    if (!((r1 == 0) || (r1 == 4))) {
        t1 = *G<u32>(r0 - 8);
        r1 = t1;
        r0 = r0 - 8;
        if (t1 != 0) {
            return fcallx(r1, r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        return sub_322058(r0, 0, 0, r3);
    }
    return r0;
}

// 0x14cff0: machine-generated draft
// not decompiled yet: sub_14BD14, sub_14C624, sub_30A664
GFUNC(0x14cff0, u32, sub_14CFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t6{}, t7{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<float>(0x54cb68) = 0.0f;
    t2 = *G<u32>(0x5fa954);
    r6 = r0;
    r4 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (t2 == 0) {
        *G<u32>(0x5fa940) = *G<u16>(r4);
        *G<u32>(0x5fa944) = *G<u16>(r4 + 2);
        *G<u32>(0x5fa948) = *G<u32>(r4 + 4);
        t6 = (u32)sub_14BD14(0x5fa940, 0x5fa94c, r6, r4 + 8);
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 == 0) goto L_14d070;
    }
    t7 = (u32)sub_14C624(r6, 0x5fa94c, 0x5fa9ac, r5);
    r2 = 0;
    r3 = 0;
    r0 = ((t7 != 0) ? 1 : t7);
    r1 = 0;
    r14 = 0;
L_14d070:
    return r0;
}

// 0x14d088: machine-generated draft
// not decompiled yet: sub_14CA2C, sub_30A60C, sub_30A664
GFUNC(0x14d088, u32, sub_14D088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = (u32)sub_14CA2C(0x5fa9b8, 0x5fa9d4, 0, 0);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x5fa958;
    if (t2 != 0) {
        *G<u32>(r4 + 0x44) = *G<u32>(r4 + 0x64);
        return 1;
    }
    t4 = (u32)sub_30A664(0, 0, 0, r3);
    t5 = *G<u32>(0x54cb64);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x54cb60;
    if (t5 != 0) {
        t6 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x14d0ec: machine-generated draft
GFUNC(0x14d0ec, u32, sub_14D0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 - 0xfff2219c) = r1;
    return r0 - 0xfff2219c;
}

// 0x14d100: machine-generated draft
// not decompiled yet: sub_20EAD4, sub_26EEA0, sub_26F0B4, sub_30A158, sub_30A1B4, sub_30A1DC, sub_30A1E8, sub_30A218, sub_321E1C, sub_3227A0, sub_3CB8B8, sub_3CC210, sub_3CE6B0, sub_3F88D0, sub_405244
GFUNC(0x14d100, u32, sub_14D100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t5{}, t6{}, t8{};
    u64 t29{}, t36{};
    bool cnd_14d100{}, cnd_14d2ac{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
    t3 = xr.r1;
    *G<u16>(fr + 0) = 0;
    *G<u16>(fr + 2) = 5;
    *G<u16>(fr + 4) = 0xff;
    cnd_14d100 = r0 == 0;
    r4 = r0;
    r1 = t3;
    r6 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2 & 0xff;
    r7 = 5;
    r9 = 0xff;
    r0 = 0;
    if (!(cnd_14d100)) {
        t4 = (u32)sub_30A218(r0);
        *G<u16>(fr + 4) = t4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 8) = r7;
    *G<u16>(fr + 6) = 1;
    *G<u16>(fr + 0xa) = r9;
    r0 = 1;
    r8 = fr + 0;
    if (r4 != 0) {
        t5 = (u32)sub_30A218(r0);
        *G<u16>(fr + 0xa) = t5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 0xc) = 2;
    *G<u16>(fr + 0xe) = r7;
    *G<u16>(fr + 0x10) = r9;
    r0 = 2;
    if (r4 != 0) {
        t6 = (u32)sub_30A218(r0);
        *G<u16>(fr + 0x10) = t6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_3F88D0(*G<u32>(r6));
    t10 = (u32)sub_3CB8B8(*G<u32>(r6));
    t12 = (u32)sub_30A1E8(*G<u32>(r6));
    t14 = (u32)sub_3CC210(*G<u32>(r6));
    t16 = (u32)sub_20EAD4(*G<u32>(r6) + 0xba8);
    t18 = (u32)sub_405244(*G<u32>(r6) + 0xb28);
    t20 = (u32)sub_26EEA0(*G<u32>(r6), 6, r5);
    t23 = (u32)sub_3CE6B0(*G<u32>(0x5334bc));
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = 0;
L_14d1f8:
    t24 = *G<u16>((r8 + ((r5 + (r5 << 1)) << 1)) + 2);
    t25 = *G<u16>((r8 + ((r5 + (r5 << 1)) << 1)) + 4);
    r0 = t25;
    r4 = r8 + ((r5 + (r5 << 1)) << 1);
    r1 = t24;
    r6 = t24 & 0xff;
    r7 = t25 & 0xff;
    if ((t25 & 0xff) >= (t24 & 0xff)) {
        t26 = (u32)sub_30A1DC();
        t27 = *G<u32>(t26);
        t28 = *G<u32>(t26 + 4);
        t29 = (u64)t27 * (u64)0x6c078965;
        t30 = (((t27 * 0x5d588b65) + ((t28 * 0x6c078965) + (u32)(t29 >> 32))) + 0) + ((((u32)t29 + 0x269ec3) < (u32)t29) ? 1 : 0);
        *G<u32>(t26 + 4) = t30;
        *G<u32>(t26) = (u32)t29 + 0x269ec3;
        t31 = (u32)sub_3227A0(t30 >> 0x10, r6);
        t32 = xr.r1;
        r0 = t31;
        r14 = 0;
        r3 = 0;
        r1 = t32 & 0xff;
        r7 = t28;
        r12 = 0x5d588b65;
        r2 = 0;
        r9 = (u32)(t29 >> 32);
    } else {
        t33 = (u32)sub_30A1DC();
        t34 = *G<u32>(t33);
        t35 = *G<u32>(t33 + 4);
        t36 = (u64)t34 * (u64)0x6c078965;
        t37 = (((t34 * 0x5d588b65) + ((t35 * 0x6c078965) + (u32)(t36 >> 32))) + 0) + (((0x269ec3 + (u32)t36) < 0x269ec3) ? 1 : 0);
        *G<u32>(t33) = 0x269ec3 + (u32)t36;
        *G<u32>(t33 + 4) = t37;
        t38 = (u32)sub_321E1C(t37 >> 0x10, r6 - 1);
        t39 = xr.r1;
        t40 = (((t39 & 0xff) >= r7) ? ((((t39 & 0xff) >= r7) ? ((t39 & 0xff) + 1) : t38) & 0xff) : (t39 & 0xff));
        r0 = (((t39 & 0xff) >= r7) ? ((t39 & 0xff) + 1) : t38);
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r1 = t40;
        r9 = (u32)t36;
        r10 = (u32)(t36 >> 32);
    }
    t42 = (u32)sub_30A1B4(*G<u16>(r4), r1);
    t44 = (u32)sub_30A218(*G<u16>(r4));
    *G<u16>(r4 + 4) = t44;
    cnd_14d2ac = (s32)(r5 + 1) < (s32)3;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_14d2ac) goto L_14d1f8;
    t45 = (u32)sub_30A158(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t45;
}

// 0x14d2f4: machine-generated draft
// not decompiled yet: sub_132A44, sub_1B3C14, sub_309A44
GFUNC(0x14d2f4, u32, sub_14D2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t7{}, t8{}, t9{};
    float t4{};
    bool cnd_14d2f4{};
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x33, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    t4 = xr.s1;
    cnd_14d2f4 = r0 == 0;
    r4 = r0;
    r2 = 0;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    f1 = t4;
    r0 = t2;
    if (!(cnd_14d2f4)) {
        *G<u32>(r4 + 4) = *G<u32>(r4 + 4) + 1;
        t7 = (u32)sub_1B3C14(*G<u32>(0x4e64a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r4 + 4);
        return sub_309A44(*G<u32>(0x4e64a0), t8, t9);
    }
    return r0;
}

// 0x14d354: machine-generated draft
// not decompiled yet: sub_166550, sub_30A4EC, sub_30A60C, sub_31DFD0, sub_31F33C, sub_322234
GFUNC(0x14d354, u32, sub_14D354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 sv_14d890_r2{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t44{}, t5{}, t54{}, t64{}, t65{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t80{}, t81{}, t84{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{};
    float t1{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t85{}, t86{};
    bool cnd_14d66c{}, cnd_14d6dc{}, cnd_14d858{}, cnd_14d880{}, cnd_14d890{}, cnd_14d8d0{}, cnd_14d8dc{};
    const Frame fr(260, 4);   // 256 bytes of locals, 1 stack arguments
    *G<u32>(fr + 256) = a4;
    t1 = *G<float>(fr + 0x100);
    t2 = *G<u8>(0x540e17);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r9 = 0;
    f0 = (float)(s32)f2u(t1);
    f21 = 3.5f;
    f18 = (float)(s32)f2u(t1) - 3.5f;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = r9;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (r7 != 0) {
        t6 = *G<float>(r7 + 8);
        f1 = t6;
        f0 = 0.0f;
        if (t6 > 0.0f) {
            t7 = *G<float>(r7);
            t8 = *G<float>(r7 + 4);
            f17 = t7;
            f0 = 3.0f;
            f16 = t8;
            f5 = f18 - 3.0f;
            f4 = f18 - 3.0f;
            goto L_14d430;
        }
    }
    t9 = *G<u32>(r4);
    t10 = *G<u32>(r4 + 4);
    t11 = *G<u32>(r5 + 8);
    t12 = *G<u32>(r5 + 0xc);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r5 + 4);
    t15 = *G<u32>(r4 + 8);
    t16 = *G<u32>(r4 + 0xc);
    t17 = *G<u32>(r6);
    t18 = *G<u32>(r6 + 4);
    t19 = *G<u32>(r6 + 8);
    t20 = *G<u32>(r6 + 0xc);
    f0 = (float)mkd(t13, t14) - (float)mkd(t9, t10);
    f1 = (float)mkd(t11, t12) - (float)mkd(t15, t16);
    f6 = (float)mkd(t15, t16);
    f7 = u2f(t12);
    f12 = (float)mkd(t13, t14);
    f13 = u2f(t14);
    f8 = u2f(t15);
    f9 = u2f(t16);
    f2 = (float)mkd(t17, t18);
    f3 = (float)mkd(t19, t20);
    f10 = u2f(t19);
    f11 = u2f(t20);
    f5 = f18;
    f4 = f18;
    f17 = ((float)mkd(t13, t14) - (float)mkd(t9, t10)) + (float)mkd(t17, t18);
    f16 = ((float)mkd(t11, t12) - (float)mkd(t15, t16)) + (float)mkd(t19, t20);
L_14d430:
    t21 = *G<u32>(r5);
    t22 = *G<u32>(r5 + 4);
    t23 = *G<u32>(r5 + 8);
    t24 = *G<u32>(r5 + 0xc);
    t25 = *G<u32>(r6);
    t26 = *G<u32>(r6 + 4);
    t27 = *G<u32>(r6 + 8);
    t28 = *G<u32>(r6 + 0xc);
    t29 = *G<u32>(r4);
    t30 = *G<u32>(r4 + 4);
    t31 = *G<u32>(r4 + 8);
    t32 = *G<u32>(r4 + 0xc);
    *G<float>(fr + 0x30) = (float)mkd(t23, t24);
    t33 = (u32)sub_166550(fr + 0x64, 0, 0, 0, f21, f21, 0, 0, f18, f21, 0, 0, f4, f5, 0, 0, f21, f18);
    t34 = *G<float>(fr + 0x74);
    t35 = *G<float>(fr + 0x84);
    t36 = *G<float>(fr + 0x78);
    t37 = *G<float>(fr + 0x80);
    t38 = *G<float>(fr + 0x7c);
    t39 = *G<float>(fr + 0x70);
    t40 = *G<float>(fr + 0x6c);
    t41 = *G<float>(fr + 0x68);
    t42 = *G<float>(fr + 0x64);
    t44 = (u32)sub_166550(fr + 0x40, 0, 0, 0, (float)mkd(t29, t30), (float)mkd(t31, t32), 0, 0, (float)mkd(t21, t22), *G<float>(fr + 0x30), 0, 0, f17, f16, 0, 0, (float)mkd(t25, t26), (float)mkd(t27, t28));
    t45 = *G<float>(fr + 0x40);
    t46 = *G<float>(fr + 0x44);
    t47 = *G<float>(fr + 0x48);
    t48 = *G<float>(fr + 0x4c);
    t49 = *G<float>(fr + 0x50);
    t50 = *G<float>(fr + 0x54);
    t51 = *G<float>(fr + 0x58);
    t52 = *G<float>(fr + 0x5c);
    t53 = *G<float>(fr + 0x60);
    t54 = *G<u32>(fr + 0x100);
    t55 = ((t45 * ((t34 * t35) - t36 * t37)) + t48 * ((t40 * t37) - t41 * t35)) + t51 * ((t41 * t36) - t40 * t34);
    t56 = ((t46 * ((t34 * t35) - t36 * t37)) + t49 * ((t40 * t37) - t41 * t35)) + t52 * ((t41 * t36) - t40 * t34);
    t57 = ((t47 * ((t34 * t35) - t36 * t37)) + t50 * ((t40 * t37) - t41 * t35)) + t53 * ((t41 * t36) - t40 * t34);
    t58 = ((t45 * ((t36 * t38) - t39 * t35)) + t48 * ((t42 * t35) - t40 * t38)) + t51 * ((t40 * t39) - t42 * t36);
    t59 = ((t45 * ((t39 * t37) - t34 * t38)) + t48 * ((t41 * t38) - t42 * t37)) + t51 * ((t42 * t34) - t41 * t39);
    t60 = ((t46 * ((t36 * t38) - t39 * t35)) + t49 * ((t42 * t35) - t40 * t38)) + t52 * ((t40 * t39) - t42 * t36);
    t61 = ((t46 * ((t39 * t37) - t34 * t38)) + t49 * ((t41 * t38) - t42 * t37)) + t52 * ((t42 * t34) - t41 * t39);
    t62 = ((t47 * ((t36 * t38) - t39 * t35)) + t50 * ((t42 * t35) - t40 * t38)) + t53 * ((t40 * t39) - t42 * t36);
    t63 = ((t47 * ((t39 * t37) - t34 * t38)) + t50 * ((t41 * t38) - t42 * t37)) + t53 * ((t42 * t34) - t41 * t39);
    t64 = (u32)sub_30A4EC(t54 * t54);
    f8 = t45;
    f0 = t53;
    r0 = t64;
    f2 = t51;
    f3 = t50;
    f6 = t47;
    f7 = t46;
    f1 = t52;
    f31 = (float)mkd(t25, t26);
    f24 = t61;
    f23 = t59;
    f19 = t58;
    f20 = t60;
    r1 = 0;
    r14 = 0;
    f4 = t49;
    f5 = t48;
    f18 = t57;
    f21 = t62;
    f25 = (t40 * t37) - t41 * t35;
    f27 = (t42 * t35) - t40 * t38;
    f22 = t63;
    f29 = (t41 * t38) - t42 * t37;
    f26 = (t41 * t36) - t40 * t34;
    f28 = (t40 * t39) - t42 * t36;
    f30 = (t42 * t34) - t41 * t39;
    f16 = t55;
    f17 = t56;
    r4 = t54 * t54;
    r2 = 0;
    r3 = 0;
    r5 = t64;
    if (t64 == 0) goto L_14d8bc;
    t65 = (u32)sub_31F33C(r0, r4);
    t67 = (u32)sub_30A4EC(4 + (*G<u32>(fr + 0x100) << 3));
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t67;
    if (t67 == 0) goto L_14d8bc;
    t69 = (u32)sub_322234(r4, *G<u32>(fr + 0x100) << 3);
    t70 = xr.r1;
    t71 = *G<u32>(fr + 0x100);
    r0 = t71;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    if ((s32)t71 <= (s32)0) goto L_14d8ec;
    *G<u32>(fr + 0x4c) = (r0 << 1) << 0x1e;
    *G<u32>(fr + 0x50) = ((r0 << 1) + 1) >> 2;
    r9 = (r0 << 1) + 1;
    r3 = fr + 0x4c;
    r8 = 0x5fa958;
    r1 = (r0 << 1) << 0x1e;
    r2 = ((r0 << 1) + 1) >> 2;
    f11 = 0.5f;
    f12 = 0.0f;
    r14 = 1;
    r0 = r0 << 1;
L_14d628:
    f0 = (float)(s32)r11 + f11;
    if (r9 > 1) {
        t72 = *G<u32>(fr + 0x4c);
        r1 = r4 - 8;
        r3 = 0;
        if (((s32)(t72 + 0x40000000) < 0)) {
            *G<float>(r1 + 0xc) = f0;
            *G<float>(r1 + 8) = f11;
            r3 = 1;
            r1 = r1 + 8;
        }
        t73 = *G<u32>(fr + 0x50);
        r2 = t73;
        if (t73 != 0) {
        L_14d66c:
            *G<float>(r1 + 0xc) = f0;
            *G<float>(r1 + 0x14) = f0;
            *G<float>(r1 + 8) = (float)(s32)(u32)((s32)(r3 << 1) >> 1) + f11;
            *G<float>(r1 + 0x10) = (float)(s32)(u32)((s32)((r3 << 1) + 2) >> 1) + f11;
            cnd_14d66c = r2 != 1;
            r12 = (u32)((s32)(r3 << 1) >> 1);
            r6 = (u32)((s32)((r3 << 1) + 2) >> 1);
            f2 = (float)(s32)(u32)((s32)(r3 << 1) >> 1) + f11;
            f1 = (float)(s32)(u32)((s32)((r3 << 1) + 2) >> 1) + f11;
            r2 = r2 - 1;
            r1 = r1 + 0x10;
            r3 = r3 + 2;
            if (cnd_14d66c) goto L_14d66c;
        }
    }
    f0 = f19;
    f1 = f20;
    f2 = f21;
    f3 = f23;
    f4 = f24;
    f5 = f22;
    r1 = r4;
    r2 = ((r9 > 1) ? (r9 >> 1) : r2);
    if (r9 > 1) {
    L_14d6dc:
        t74 = *G<float>(r1);
        t75 = *G<float>(r1 + 4);
        t76 = (((f16 * t74) + f0 * t75) + f3) / (((f18 * t74) + f2 * t75) + f5);
        *G<float>(r1) = t76;
        t77 = (((f17 * t74) + f1 * t75) + f4) / (((f18 * t74) + f2 * t75) + f5);
        *G<float>(r1 + 4) = t77;
        cnd_14d6dc = r2 != 1;
        f8 = ((f17 * t74) + f1 * t75) + f4;
        f6 = ((f18 * t74) + f2 * t75) + f5;
        f7 = t77;
        f10 = f17;
        r2 = r2 - 1;
        f9 = t76;
        r1 = r1 + 8;
        if (cnd_14d6dc) goto L_14d6dc;
    }
    t78 = *G<float>(r4);
    t79 = *G<float>(r4 + 4);
    t80 = *G<u32>(r8 + 0x54);
    t81 = *G<u32>(r8 + 0x58);
    f1 = u2f(ftos(t78));
    f0 = u2f(ftos(t79));
    r1 = t80;
    r2 = t81;
    r3 = ftos(t78);
    goto L_14d76c;
L_14d76c:
    r12 = f2u(f0);
    if (((s32)(r3 + 1) < (s32)0) || ((s32)r1 < (s32)r3)) goto L_14d8b0;
    if (((s32)(r12 + 1) < (s32)0) || ((s32)r2 < (s32)r12)) goto L_14d8b0;
    if ((r3 + 1) == 0) { *G<float>(r4) = f12; }
    if ((r12 + 1) == 0) { *G<float>(r4 + 4) = f12; }
    r6 = r1;
    if (r3 == r1) {
        *G<float>(r4) = (float)(s32)(r6 - 1);
        r3 = r6 - 1;
        f0 = (float)(s32)(r6 - 1);
    }
    if (r12 == r2) {
        *G<float>(r4 + 4) = (float)(s32)(r2 - 1);
        r3 = r2 - 1;
        f0 = (float)(s32)(r2 - 1);
    }
    t82 = *G<float>((r4 + (r0 << 2)) - 8);
    t83 = *G<float>((r4 + (r0 << 2)) - 4);
    r3 = ftos(t83);
    f0 = u2f(ftos(t83));
    f2 = t83;
    f1 = u2f(ftos(t82));
    r12 = ftos(t82);
    if (((s32)(ftos(t82) + 1) < (s32)0) || ((s32)r1 < (s32)ftos(t82))) goto L_14d8b0;
    if (((s32)(r3 + 1) < (s32)0) || ((s32)r2 < (s32)r3)) goto L_14d8b0;
    if ((r12 + 1) == 0) { *G<float>(r4) = f12; }
    if ((r3 + 1) == 0) { *G<float>(r4 + 4) = f12; }
    if (r12 == r1) {
        *G<float>(r4) = (float)(s32)(r1 - 1);
        r12 = r1 - 1;
        f0 = (float)(s32)(r1 - 1);
    }
    if (r3 == r2) {
        *G<float>(r4 + 4) = (float)(s32)(r2 - 1);
        f0 = (float)(s32)(r2 - 1);
        r2 = r2 - 1;
    }
    r1 = 0;
    if (r0 <= 0) goto L_14d8dc;
    t84 = *G<u32>(fr + 0x100);
    r2 = t84;
    r7 = 0xff;
    r6 = r11 * t84;
L_14d858:
    t85 = *G<float>(r4 + (r1 << 2));
    t86 = *G<float>((r4 + (r1 << 2)) + 4);
    if ((s32)ftos(t85) >= (s32)0) { t87 = *G<u32>(r8 + 0x54); }
    cnd_14d858 = ((s32)ftos(t85) < (s32)0) || ((s32)(((s32)ftos(t85) >= (s32)0) ? t87 : r12) < (s32)ftos(t85));
    r2 = ftos(t85);
    f0 = u2f(ftos(t85));
    f1 = u2f(ftos(t86));
    r3 = ftos(t86);
    r12 = (((s32)ftos(t85) >= (s32)0) ? t87 : r12);
    if (cnd_14d858) goto L_14d8c8;
    if ((s32)r3 >= (s32)0) { t88 = *G<u32>(r8 + 0x58); }
    cnd_14d880 = ((s32)r3 < (s32)0) || ((s32)(((s32)r3 >= (s32)0) ? t88 : r10) < (s32)r3);
    r10 = (((s32)r3 >= (s32)0) ? t88 : r10);
    if (cnd_14d880) goto L_14d8c8;
    t90 = *G<u32>(*G<u32>(r8 + 0x5c) + ((((r3 * r12) + r2) >> 5) << 2));
    cnd_14d890 = (t90 & lslr(r14, (((r3 * r12) + r2) & 0x1f))) != 0;
    sv_14d890_r2 = ((r3 * r12) + r2) & 0x1f;
    r12 = ((r3 * r12) + r2) >> 5;
    r3 = t90;
    r2 = sv_14d890_r2;
    if (cnd_14d890) goto L_14d8d0;
    goto L_14d8c8;
L_14d8b0:
    t91 = (u32)sub_30A60C(r4, 0, 0, r3);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_14d8bc:
    return r0;
L_14d8c8:
    *G<u8>(r6 + (r5 + (r1 >> 1))) = r7;
    r2 = r5 + (r1 >> 1);
L_14d8d0:
    cnd_14d8d0 = (r1 + 2) < r0;
    r1 = r1 + 2;
    if (cnd_14d8d0) goto L_14d858;
L_14d8dc:
    t92 = *G<u32>(fr + 0x100);
    cnd_14d8dc = (s32)(r11 + 1) < (s32)t92;
    r3 = t92;
    r11 = r11 + 1;
    if (cnd_14d8dc) goto L_14d628;
L_14d8ec:
    t93 = (u32)sub_30A60C(r4, 0, 0, r3);
    return r5;
}

// 0x14d904: machine-generated draft
// not decompiled yet: sub_1571F8, sub_157288, sub_15818C, sub_1581AC, sub_1581CC, sub_1582A0, sub_1582C0, sub_15B210, sub_15B2C4, sub_15B488, sub_15C328, sub_15C34C, sub_15FEA0, sub_16010C, sub_3F039C
GFUNC(0x14d904, u32, sub_14D904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 ix_14d904{}, t1{};
    t1 = (u32)sub_3F039C();
    ix_14d904 = r0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    switch (ix_14d904) {
        case 0: goto L_14d9c8;
        case 1: goto L_14d958;
        case 2: goto L_14d960;
        case 3: goto L_14d968;
        case 4: goto L_14d970;
        case 5: goto L_14d978;
        case 6: goto L_14d980;
        case 7: goto L_14d988;
        case 8: goto L_14d990;
        case 9: goto L_14d998;
        case 10: goto L_14d9a0;
        case 11: goto L_14d9a8;
        case 12: goto L_14d9b0;
        case 13: goto L_14d9b8;
        case 14: goto L_14d9c0;
    }
    goto L_14d9c8;
L_14d958:
    return sub_1571F8(0, 0, 0, r3);
L_14d960:
    return sub_1582C0(0, 0, 0, r3);
L_14d968:
    return sub_1581CC(0, 0, 0, r3);
L_14d970:
    return sub_15818C(0, 0, 0, r3);
L_14d978:
    return sub_15B210(0, 0, 0, r3);
L_14d980:
    return sub_15C328(0, 0, 0, r3);
L_14d988:
    return sub_1581AC(0, 0, 0, r3);
L_14d990:
    return sub_157288(0, 0, 0, r3);
L_14d998:
    return sub_15B2C4(0, 0, 0, r3);
L_14d9a0:
    return sub_15C34C(0, 0, 0, r3);
L_14d9a8:
    return sub_15B488(0, 0, 0, r3);
L_14d9b0:
    return sub_1582A0(0, 0, 0, r3);
L_14d9b8:
    return sub_15FEA0(0, 0, 0, r3);
L_14d9c0:
    return sub_16010C(0, 0, 0, r3);
L_14d9c8:
    return 0;
}

// 0x14d9d0: machine-generated draft
// not decompiled yet: sub_307DD0, sub_309284, sub_309330, sub_309340, sub_309358, sub_309370, sub_3093FC, sub_30A218, sub_31B9F4, sub_320C24
GFUNC(0x14d9d0, u32, sub_14D9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14da0c{};
    const Frame fr(80);   // 80 bytes of locals
    r4 = r1;
    r5 = 0;
    f16 = 0.0f;
    f17 = 2000.0f;
    f18 = -100.0f;
    if (r0 == 6) goto L_14da68;
    f19 = 4950.0f;
    if (r0 == 7) goto L_14db34;
    if (r0 == 8) goto L_14dbc8;
    cnd_14da0c = r0 != 0x27;
    r0 = ((r0 != 0x27) ? 0 : r0);
    if (!(cnd_14da0c)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1c82;
            *G<u32>(fr + 0) = 0x1c81;
            *G<u32>(fr + 8) = 0x1c82 | (u32)((s32)0x1c82 >> 0xb);
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3093FC(r0, 0x27, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c9628;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r1 = 0x4c9628;
            r0 = t3;
        }
    }
L_14da5c:
    return r0;
L_14da68:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_14da5c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 6, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4ca720;
    t7 = (u32)sub_309358(6);
    t8 = (u32)sub_309340(fr + 0x10, t7);
    t9 = (u32)sub_30A218(4);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t9;
    r14 = 0;
    r4 = t6;
    if (t9 == 1) {
        *G<float>(fr + 0) = 7250.0f;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = 5050.0f;
        t10 = (u32)sub_307DD0(fr + 0x10, fr + 0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_14dc50;
    }
L_14db00:
    t11 = (u32)sub_309330(fr + 0x10);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f18;
    t12 = (u32)sub_31B9F4(t11, fr + 0, fr + 0x28);
    t13 = (u32)sub_307DD0(fr + 0x10, fr + 0x28);
    r5 = fr + 0x28;
    r0 = t13;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_14dc50;
L_14db34:
    t14 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_14da5c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t16 = (u32)sub_309370(r0, 7, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t16) = 0x4cbc64;
    t17 = (u32)sub_309358(7);
    t18 = (u32)sub_309340(fr + 0x10, t17);
    t19 = (u32)sub_30A218(4);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t19;
    r14 = 0;
    r4 = t16;
    if (t19 != 1) goto L_14db00;
    *G<float>(fr + 0) = 7150.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f19;
    t20 = (u32)sub_307DD0(fr + 0x10, fr + 0);
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14dc50;
L_14dbc8:
    t21 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_14da5c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t23 = (u32)sub_309370(r0, 8, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t23) = 0x4cbc84;
    t24 = (u32)sub_309358(8);
    t25 = (u32)sub_309340(fr + 0x10, t24);
    t26 = (u32)sub_30A218(4);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t26;
    r14 = 0;
    r4 = t23;
    if (t26 != 1) goto L_14db00;
    *G<float>(fr + 0) = 7350.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f19;
    t27 = (u32)sub_307DD0(fr + 0x10, fr + 0);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_14dc50:
    t28 = (u32)sub_309284(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r4;
}

// 0x14dc9c: machine-generated draft
// not decompiled yet: sub_307DD0, sub_3090FC, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_309370, sub_3093FC, sub_31B9F4, sub_320C24
GFUNC(0x14dc9c, u32, sub_14DC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    u32 fl_14dc9ca{}, fl_14dc9cb{};
    const Frame fr(120);   // 120 bytes of locals
    fl_14dc9ca = r0;
    fl_14dc9cb = 0x19;
    r4 = r1;
    r5 = 0;
    f16 = 0.0f;
    f19 = 1.0f;
    f18 = 40.0f;
    f17 = -30.0f;
    if (r0 == 0x19) goto L_14de48;
    if ((s32)fl_14dc9ca < (s32)fl_14dc9cb) {
        if (r0 == 8) goto L_14dd14;
        f20 = 2.356194496154785f;
        if (r0 == 0x12) goto L_14e018;
        if (r0 != 0x18) goto L_14dd04;
        goto L_14dd68;
    }
    if (r0 == 0x1a) goto L_14df1c;
    if (r0 == 0x1d) goto L_14e0e4;
    if (r0 == 0x1e) goto L_14e130;
L_14dd04:
    r0 = 0;
L_14dd08:
    return r0;
L_14dd14:
    t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14dd08;
    *G<u32>(fr + 4) = 0x1dc7;
    *G<u32>(fr + 0) = 0x1dc6;
    *G<u32>(fr + 8) = 0x1dc8;
    *G<u32>(fr + 0xc) = r5;
    t3 = (u32)sub_3093FC(r0, 8, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c967c;
    return t3;
L_14dd68:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_14dd08;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 0x18, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4ca790;
    t7 = (u32)sub_309358(0x18);
    t8 = (u32)sub_309340(fr + 0x10, t7);
    t9 = (u32)sub_30921C(fr + 0x10, 0x47, 2, 0, f19, f16, 0, 0, f2, f3);
    t12 = (u32)sub_3091B4(fr + 0x10, 0, 0, 0, f20);
    t13 = (u32)sub_309330(fr + 0x10);
    *G<u32>(fr + 0x34) = *G<u32>(t13);
    *G<u32>(fr + 0x38) = *G<u32>(t13 + 4);
    *G<u32>(fr + 0x3c) = *G<u32>(t13 + 8);
    *G<float>(fr + 0x28) = f18;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = f17;
    t17 = (u32)sub_31B9F4(fr + 0x34, fr + 0x28, fr + 0x40);
    t18 = (u32)sub_307DD0(fr + 0x10, fr + 0x40);
    t19 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
L_14de48:
    t21 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_14dd08;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t23 = (u32)sub_309370(r0, 0x19, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t23) = 0x4cbca4;
    t24 = (u32)sub_309358(0x19);
    t25 = (u32)sub_309340(fr + 0x10, t24);
    t26 = (u32)sub_30921C(fr + 0x10, 0x47, 2, 0, f19, f16, 0, 0, f2, f3);
    t29 = (u32)sub_309330(fr + 0x10);
    *G<u32>(fr + 0x34) = *G<u32>(t29);
    *G<u32>(fr + 0x38) = *G<u32>(t29 + 4);
    *G<u32>(fr + 0x3c) = *G<u32>(t29 + 8);
    *G<float>(fr + 0x28) = f18;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = f16;
    t33 = (u32)sub_31B9F4(fr + 0x34, fr + 0x28, fr + 0x40);
    t34 = (u32)sub_307DD0(fr + 0x10, fr + 0x40);
    t35 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t23;
L_14df1c:
    t37 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_14dd08;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t39 = (u32)sub_309370(r0, 0x1a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t39) = 0x4cbcc4;
    t40 = (u32)sub_309358(0x1a);
    t41 = (u32)sub_309340(fr + 0x10, t40);
    t42 = (u32)sub_30921C(fr + 0x10, 0x47, 2, 0, f19, f16, 0, 0, f2, f3);
    t45 = (u32)sub_309330(fr + 0x10);
    *G<u32>(fr + 0x34) = *G<u32>(t45);
    *G<u32>(fr + 0x38) = *G<u32>(t45 + 4);
    *G<u32>(fr + 0x3c) = *G<u32>(t45 + 8);
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = f17;
    t49 = (u32)sub_31B9F4(fr + 0x34, fr + 0x28, fr + 0x40);
    t50 = (u32)sub_307DD0(fr + 0x10, fr + 0x40);
    t51 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t39;
L_14e018:
    t53 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 == 0) goto L_14dd08;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t55 = (u32)sub_309370(r0, 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t55) = 0x4c96d0;
    t56 = (u32)sub_309358(0x12);
    t57 = (u32)sub_309340(fr + 0x10, t56);
    t58 = (u32)sub_3091B4(fr + 0x10, 0, 0, 0, f20);
    t59 = (u32)sub_309330(fr + 0x10);
    *G<u32>(fr + 0x34) = *G<u32>(t59);
    *G<u32>(fr + 0x38) = *G<u32>(t59 + 4);
    *G<u32>(fr + 0x3c) = *G<u32>(t59 + 8);
    *G<float>(fr + 0x28) = -20.0f;
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = f16;
    t63 = (u32)sub_31B9F4(fr + 0x34, fr + 0x28, fr + 0x40);
    t64 = (u32)sub_307DD0(fr + 0x10, fr + 0x40);
    t65 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t55;
L_14e0e4:
    t67 = (u32)sub_320C24(0xec, 0, 0, r3);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 == 0) goto L_14dd08;
    *G<u32>(fr + 0) = 0x1dd2;
    *G<u32>(fr + 4) = 0x1dd3;
    *G<u32>(fr + 8) = 0x1e;
    *G<u32>(fr + 0xc) = 3;
    t69 = (u32)sub_3090FC(r0, 0x1d, r4, 0x1dd1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t69) = 0x4ca740;
    return t69;
L_14e130:
    t70 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_14dd08;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r5;
    t72 = (u32)sub_3093FC(r0, 0x1e, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t72) = 0x4ca760;
    return t72;
}

// 0x14e18c: machine-generated draft
GFUNC(0x14e18c, u32, sub_14E18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x14e194: machine-generated draft
// not decompiled yet: sub_309370, sub_320C24
GFUNC(0x14e194, u32, sub_14E194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14e1b4{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 0x3f) goto L_14e1fc;
    if (r0 == 0x40) goto L_14e23c;
    cnd_14e1b4 = r0 != 0x41;
    r0 = ((r0 != 0x41) ? 0 : r0);
    if (!(cnd_14e1b4)) {
        t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 0x41, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4ca810;
            r2 = 0;
            r3 = 0;
            r1 = 0x4ca810;
            r0 = t3;
            r14 = 0;
        }
    }
L_14e1f4:
    return r0;
L_14e1fc:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_14e1f4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 0x3f, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t6) = 0x4ca7d0;
    return t6;
L_14e23c:
    t7 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_14e1f4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t9 = (u32)sub_309370(r0, 0x40, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t9) = 0x4ca7f0;
    return t9;
}

// 0x14e288: machine-generated draft
// not decompiled yet: sub_3093FC, sub_320C24
GFUNC(0x14e288, u32, sub_14E288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_14e288{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_14e288 = r0 != 5;
    r4 = r1;
    r0 = ((r0 != 5) ? 0 : r0);
    if (!(cnd_14e288)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1f54;
            *G<u32>(fr + 4) = 0x1f55;
            *G<u32>(fr + 8) = 0x1f56;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c9850;
            r3 = 0;
            r2 = 0;
            r1 = 0x4c9850;
            r4 = 0x1f56;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x14e2ec: machine-generated draft
// not decompiled yet: sub_307DD0, sub_308F88, sub_309330, sub_309370, sub_3093FC, sub_31B9F4, sub_320C24
GFUNC(0x14e2ec, u32, sub_14E2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14e304{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 0xc) goto L_14e390;
    cnd_14e304 = r0 != 0x38;
    r0 = ((r0 != 0x38) ? 0 : r0);
    if (!(cnd_14e304)) {
        t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 0x38, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4ca830;
            t4 = (u32)sub_309330(t3 + 0x10);
            *G<float>(fr + 0xc) = 0.0f;
            *G<float>(fr + 0x10) = 0.0f;
            *G<float>(fr + 0x14) = 100.0f;
            t5 = (u32)sub_31B9F4(t4, fr + 0xc, fr + 0x18);
            t6 = (u32)sub_307DD0(t3 + 0x10, fr + 0x18);
            t7 = (u32)sub_308F88(t3 + 0x10);
            t8 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t8;
            r0 = t3;
            r14 = 0;
            r4 = t3;
            r5 = fr + 0x18;
        }
    }
L_14e388:
    return r0;
L_14e390:
    t9 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_14e388;
    *G<u32>(fr + 4) = 0x1fdd;
    *G<u32>(fr + 0) = 0x1fdc;
    *G<u32>(fr + 8) = 0x1fde;
    *G<u32>(fr + 0xc) = r5;
    t11 = (u32)sub_3093FC(r0, 0xc, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4c98a4;
    return t11;
}

// 0x14e3f4: machine-generated draft
// not decompiled yet: sub_307DD0, sub_308C28, sub_308CEC, sub_308D0C, sub_308D84, sub_308EA4, sub_308F3C, sub_308F64, sub_308F88, sub_309370, sub_320C24
GFUNC(0x14e3f4, u32, sub_14E3F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_14e40c{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 != 0xe) {
        cnd_14e40c = r0 != 0x40;
        r0 = ((r0 != 0x40) ? 0 : r0);
        if (cnd_14e40c) goto L_14e508;
        t1 = (u32)sub_320C24(0x114, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_14e508;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t3 = (u32)sub_309370(r0, 0x40, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t3) = 0x4c99e4;
        t4 = (u32)sub_308F64(t3 + 0xd8);
        t5 = (u32)sub_308F3C(t4 + 0x1c);
        t6 = (u32)sub_308EA4(7, 0);
        if (t6 != 0) { t8 = (u32)sub_308D84(((t6 != 0) ? 0x40 : t6), 0, 0, 0, 0.0f); }
        t9 = (u32)sub_308D0C(t5, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t10 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t10;
        r0 = t9;
        r14 = 0;
        r4 = t5 - 0xf4;
    } else {
        t11 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_14e508;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t13 = (u32)sub_309370(r0, 0xe, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t13) = 0x4c9a28;
        t14 = (u32)sub_308CEC(t13 + 0x10, 0);
        t15 = (u32)sub_308C28(t13 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<float>(fr + 0xc) = 20000.0f;
        *G<float>(fr + 0x10) = 0.0f;
        *G<float>(fr + 0x14) = 20000.0f;
        t17 = (u32)sub_307DD0(t13 + 0x10, fr + 0xc);
        t18 = (u32)sub_308F88(t13 + 0x10);
        t19 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t19;
        r0 = t18;
        r14 = 0;
        r4 = t13;
    }
    r0 = r4;
L_14e508:
    return r0;
}

// 0x14e524: machine-generated draft
// not decompiled yet: sub_309370, sub_320C24
GFUNC(0x14e524, u32, sub_14E524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_14e524{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_14e524 = r0 != 0x37;
    r4 = r1;
    r0 = ((r0 != 0x37) ? 0 : r0);
    if (!(cnd_14e524)) {
        t1 = (u32)sub_320C24(0xdc, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t3 = (u32)sub_309370(r0, 0x37, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u8>(t3 + 0xd8) = 0;
            *G<u32>(t3) = 0x4c9ab4;
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0x4c9ab4;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x14e584: machine-generated draft
// not decompiled yet: sub_308BBC, sub_308D84, sub_30A218, sub_320C24
GFUNC(0x14e584, u32, sub_14E584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_14e59c{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 0x1b) goto L_14e600;
    cnd_14e59c = r0 != 0x1c;
    r0 = ((r0 != 0x1c) ? 0 : r0);
    if (cnd_14e59c) goto L_14e5f8;
    t1 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14e5f8;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t3 = (u32)sub_308BBC(r0, 0x1c, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t3) = 0x4c9b3c;
    t4 = (u32)sub_30A218(0x16);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = ((t4 != 0) ? 0x1c : t4);
    r14 = 0;
    r4 = t3;
    if (t4 == 0) goto L_14e5f4;
L_14e5f0:
    t5 = (u32)sub_308D84(r0, 0, 0, 0, f0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_14e5f4:
    r0 = r4;
L_14e5f8:
    return r0;
L_14e600:
    t6 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_14e5f8;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t8 = (u32)sub_308BBC(r0, 0x1b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t8) = 0x4c9b1c;
    t9 = (u32)sub_30A218(0x16);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = ((t9 == 1) ? 0x1b : t9);
    r14 = 0;
    r4 = t8;
    if (t9 != 1) goto L_14e5f4;
    goto L_14e5f0;
}

// 0x14e658: machine-generated draft
// not decompiled yet: sub_2E6794, sub_308BBC, sub_30921C, sub_309370, sub_320C24
GFUNC(0x14e658, u32, sub_14E658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_14e678{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 0x16) goto L_14e6e8;
    if (r0 == 0x17) goto L_14e724;
    cnd_14e678 = r0 != 0x18;
    r0 = ((r0 != 0x18) ? 0 : r0);
    if (!(cnd_14e678)) {
        t1 = (u32)sub_320C24(0xdc, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 0x18, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4ca850;
            t4 = (u32)sub_2E6794(t3 + 0x10, 0x42, 0, 0, 0.0f);
            t5 = (u32)sub_30921C(t3 + 0x10, 0x4a, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
            t6 = xr.r1;
            t7 = xr.s1;
            r2 = 0;
            r3 = 0;
            r1 = t6;
            r0 = t3;
            r14 = 0;
            f1 = t7;
            r4 = t3;
        }
    }
L_14e6e0:
    return r0;
L_14e6e8:
    t8 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_14e6e0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t10 = (u32)sub_308BBC(r0, 0x16, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t10) = 0x4ca870;
    return t10;
L_14e724:
    t11 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_14e6e0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t13 = (u32)sub_308BBC(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t13) = 0x4ca890;
    return t13;
}

// 0x14e774: machine-generated draft
// not decompiled yet: sub_30890C, sub_308980, sub_3089DC, sub_308D84, sub_309370, sub_30A218, sub_320C24
GFUNC(0x14e774, u32, sub_14E774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_14e774{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14e774 = r0 != 3;
    r5 = r1;
    r0 = ((r0 != 3) ? 0 : r0);
    if (!(cnd_14e774)) {
        t1 = (u32)sub_320C24(0xdc, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t3 = (u32)sub_309370(r0, 3, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u8>(t3 + 0xd8) = 0;
            *G<u32>(t3) = 0x4c84b0;
            t4 = (u32)sub_3089DC(0x34, 0x11);
            t5 = xr.r1;
            r6 = 0;
            r3 = 0;
            r2 = 0;
            r1 = t5;
            r0 = t4;
            r14 = 0;
            r4 = t3;
            if (t4 != 0) {
                t6 = (u32)sub_308980();
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 >= 2) goto L_14e810;
                t7 = (u32)sub_30A218(5);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 == 0) goto L_14e810;
            }
            t8 = (u32)sub_308D84(3, 0, 0, 0, f0);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_14e81c;
        L_14e810:
            t10 = (u32)sub_30890C(*G<u32>(r5 + 0x10), 0xc8);
            r0 = t10;
            r1 = 0xc8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_14e81c:
            r0 = r4;
        }
    }
    return r0;
}

// 0x14e82c: machine-generated draft
GFUNC(0x14e82c, u32, sub_14E82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x14e834: machine-generated draft
GFUNC(0x14e834, u32, sub_14E834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x14e83c: machine-generated draft
// not decompiled yet: sub_308D0C, sub_308F3C, sub_308F64, sub_3093FC, sub_320C24
GFUNC(0x14e83c, u32, sub_14E83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_14e83c{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_14e83c = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_14e83c)) {
        t1 = (u32)sub_320C24(0x128, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x204c;
            *G<u32>(fr + 4) = 0x204d;
            *G<u32>(fr + 8) = 0x204c | (u32)((s32)0x204c >> 0xc);
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c8550;
            t4 = (u32)sub_308F64(t3 + 0xec);
            t5 = (u32)sub_308F3C(t4 + 0x1c);
            *G<u16>(t5 - 0x1e) = 0x12c;
            t6 = (u32)sub_308D0C(t5, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t7 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t7;
            r4 = t5 - 0x108;
            r0 = t5 - 0x108;
            r14 = 0;
        }
    }
    return r0;
}

// 0x14e8d4: machine-generated draft
// not decompiled yet: sub_311454
GFUNC(0x14e8d4, u32, sub_14E8D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t18{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    *G<float>(fr + 0) = -t1;
    *G<float>(fr + 4) = -t2;
    *G<float>(fr + 8) = -t3;
    t4 = (u32)sub_311454(fr + 0);
    t5 = *G<u32>(r1);
    r4 = r1;
    r5 = r2;
    r0 = t5;
    r14 = 0;
    r3 = 0x3727c5ac;
    r1 = 0;
    r2 = 0;
    if ((s32)t5 < (s32)0x3727c5ac) {
        r1 = r3 | (r3 << 0x1a);
        if (r0 < (r3 | (r3 << 0x1a))) {
            t6 = *G<u32>(r4 + 4);
            r2 = t6;
            if ((s32)t6 < (s32)r3) {
                if (r2 < r1) {
                    t7 = *G<u32>(r4 + 8);
                    r2 = t7;
                    if ((s32)t7 < (s32)r3) {
                        if (r2 < r1) goto L_14e980;
                    }
                }
            }
        }
    }
    t8 = subf_31548C(r4);
    t9 = *G<float>(r4 + 4);
    t10 = *G<float>(r4);
    t11 = *G<float>(r4 + 8);
    r0 = 0;
    r14 = 0;
    f0 = t10 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f1 = t9 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f2 = t11 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f5 = 1.0f;
    f4 = t9;
    f3 = t11;
    goto L_14e98c;
L_14e980:
    t12 = *G<float>(r4 + 4);
    f0 = u2f(r0);
    f2 = u2f(r2);
    f1 = t12;
L_14e98c:
    t13 = *G<float>(fr + 0);
    t14 = *G<float>(fr + 4);
    t15 = *G<float>(fr + 8);
    *G<float>(r5) = f0 * ((((t13 * f0) + t14 * f1) + t15 * f2) * 2.0f) - t13;
    *G<float>(r5 + 4) = f1 * ((((t13 * f0) + t14 * f1) + t15 * f2) * 2.0f) - *G<float>(fr + 4);
    *G<float>(r5 + 8) = f2 * ((((t13 * f0) + t14 * f1) + t15 * f2) * 2.0f) - *G<float>(fr + 8);
    t18 = (u32)sub_311454(r5);
    return t18;
}

// 0x14e9ec: machine-generated draft
// not decompiled yet: sub_3087DC, sub_3093FC, sub_320C24
GFUNC(0x14e9ec, u32, sub_14E9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_14e9ec{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14e9ec = r0 != 0xb;
    r4 = r1;
    r0 = ((r0 != 0xb) ? 0 : r0);
    if (!(cnd_14e9ec)) {
        t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0xb, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c8790;
            *G<u16>(t3 + 0xe8) = 0;
            *G<u16>(t3 + 0xea) = 0;
            *G<u16>(t3 + 0xec) = 0;
            *G<u32>(fr + 0) = t3 + 0xec;
            t5 = (u32)sub_3087DC(0, 0, t3 + 0xe8, t3 + 0xea, 0.0f, 0.0f, *G<u32>(fr + 0));
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x14ea84: machine-generated draft
// not decompiled yet: sub_3087DC, sub_3093FC, sub_320C24
GFUNC(0x14ea84, u32, sub_14EA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_14ea84{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14ea84 = r0 != 0x3b;
    r4 = r1;
    r0 = ((r0 != 0x3b) ? 0 : r0);
    if (!(cnd_14ea84)) {
        t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0x3b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c9d7c;
            *G<u16>(t3 + 0xe8) = 0;
            *G<u16>(t3 + 0xea) = 0;
            *G<u16>(t3 + 0xec) = 0;
            *G<u32>(fr + 0) = t3 + 0xec;
            t5 = (u32)sub_3087DC(0, 1, t3 + 0xe8, t3 + 0xea, 0.0f, 0.0f, *G<u32>(fr + 0));
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x14eb1c: machine-generated draft
// not decompiled yet: sub_3087DC, sub_3093FC, sub_320C24
GFUNC(0x14eb1c, u32, sub_14EB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_14eb1c{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_14eb1c = r0 != 0x30;
    r4 = r1;
    r0 = ((r0 != 0x30) ? 0 : r0);
    if (!(cnd_14eb1c)) {
        t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 0x30, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c9dd0;
            *G<u16>(t3 + 0xe8) = 0;
            *G<u16>(t3 + 0xea) = 0;
            *G<u16>(t3 + 0xec) = 0;
            *G<u32>(fr + 0) = t3 + 0xec;
            t5 = (u32)sub_3087DC(0, 2, t3 + 0xe8, t3 + 0xea, 0.0f, 0.0f, *G<u32>(fr + 0));
            r5 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x14ebb4: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x14ebb4, u32, sub_14EBB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t23{}, t25{};
    bool cnd_14ec8c{}, cnd_14eca0{};
    t1 = *G<u8>(r0 + 2);
    if (t1 != 0) { t2 = *G<u16>(r0); }
    t3 = *G<u8>(r0 + 6);
    if (t3 != 0) { t4 = *G<u16>(r0 + 4); }
    t5 = (t3 != 0) && (((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1)) != 0);
    t6 = ((t5 != 0) ? ((((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t1 : 0) + t3) : (((t1 != 0) && (((t1 != 0) ? t2 : r1) != 0)) ? t1 : 0));
    t7 = *G<u8>(r0 + 0xa);
    t8 = (t3 != 0) && (((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1)) != 0);
    if (t7 != 0) { t9 = *G<u16>(r0 + 8); }
    t10 = (t7 != 0) && (((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))) != 0);
    t11 = *G<u8>(r0 + 0xe);
    t12 = (t7 != 0) && (((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))) != 0);
    if (t11 != 0) { t13 = *G<u16>(r0 + 0xc); }
    t14 = ((t11 != 0) ? t13 : ((t7 != 0) ? t9 : ((t3 != 0) ? t4 : ((t1 != 0) ? t2 : r1))));
    t15 = (((t11 != 0) && (t14 != 0)) ? (((t10 != 0) ? (t6 + t7) : t6) + t11) : ((t10 != 0) ? (t6 + t7) : t6));
    t16 = *G<u8>(r0 + 0x12);
    t17 = (((t11 != 0) && (t14 != 0)) ? 3 : ((t12 != 0) ? 2 : ((t8 != 0) ? 1 : 0)));
    if (t16 != 0) { t18 = *G<u16>(r0 + 0x10); }
    t19 = (((t16 != 0) && (((t16 != 0) ? t18 : t14) != 0)) ? (t15 + t16) : t15);
    r5 = r0;
    r4 = 0;
    r6 = t19;
    r7 = (((t16 != 0) && (((t16 != 0) ? t18 : t14) != 0)) ? 4 : t17);
    r1 = ((t16 != 0) ? t18 : t14);
    r0 = ((t19 == 0) ? 0xff : t16);
    if (t19 != 0) {
        t20 = (u32)sub_30A1DC();
        t21 = *G<u32>(t20);
        t22 = *G<u32>(t20 + 4);
        t23 = (u64)t21 * (u64)0x6c078965;
        t24 = (((t21 * 0x5d588b65) + ((t22 * 0x6c078965) + (u32)(t23 >> 32))) + 0) + (((0x269ec3 + (u32)t23) < 0x269ec3) ? 1 : 0);
        *G<u32>(t20) = 0x269ec3 + (u32)t23;
        *G<u32>(t20 + 4) = t24;
        t25 = (u64)t24 * (u64)r6;
        r0 = 0;
        r14 = 0;
        r2 = t24;
        r3 = 0x6c078965;
        r1 = (u32)(t25 >> 32);
        r12 = 0x5d588b65;
        r8 = (u32)t23;
        r9 = (u32)(t23 >> 32);
        if (r7 > 0) {
        L_14ec8c:
            t26 = *G<u8>((r5 + (r4 << 2)) + 2);
            cnd_14ec8c = (r0 + t26) > r1;
            r2 = t26;
            r0 = r0 + t26;
            if (!(cnd_14ec8c)) {
                cnd_14eca0 = ((r4 + 1) & 0xff) < r7;
                r2 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_14eca0) goto L_14ec8c;
            }
        }
        r0 = r4;
    }
    return r0;
}

// 0x14ecc4: machine-generated draft
// not decompiled yet: sub_2F9844, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_30845C, sub_308494, sub_3084E0, sub_308540, sub_3085D8, sub_308710, sub_308790, sub_308980, sub_308D84, sub_308F64, sub_308F88, sub_309330, sub_309358, sub_309370, sub_3093FC, sub_30A218, sub_31B9F4, sub_31F1A0, sub_320C24
GFUNC(0x14ecc4, u32, sub_14ECC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t128{}, t13{}, t130{}, t132{}, t134{}, t136{}, t139{}, t14{}, t140{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t71{}, t73{}, t75{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{};
    float t108{}, t138{}, t79{};
    bool cnd_14f134{}, cnd_14f174{}, cnd_14f2a8{}, cnd_14f2e8{}, cnd_14f430{}, cnd_14f470{};
    u32 fl_14ecc4a{}, fl_14ecc4b{};
    const Frame fr(80);   // 80 bytes of locals
    fl_14ecc4a = r0;
    fl_14ecc4b = 0xb;
    r4 = r1;
    r5 = 0x530640;
    r7 = 0;
    f16 = 0.0f;
    f17 = 50.0f;
    if (r0 == 0xb) goto L_14f088;
    if ((s32)fl_14ecc4a < (s32)fl_14ecc4b) {
        if (r0 == 3) goto L_14ef44;
        r6 = 0x5408b0;
        f19 = 1.0f;
        f17 = -1000.0f;
        if (r0 == 4) goto L_14f0dc;
        f18 = 2616.0f;
        if (r0 == 5) goto L_14f24c;
        if (r0 != 6) goto L_14ed48;
        goto L_14f3d4;
    }
    r6 = 0x5b8c38;
    if (r0 == 0x17) goto L_14ed58;
    if (r0 == 0x18) goto L_14ee2c;
    if (r0 == 0x28) goto L_14ef00;
    if (r0 == 0x3b) goto L_14f004;
L_14ed48:
    r0 = 0;
L_14ed4c:
    return r0;
L_14ed58:
    t1 = (u32)sub_320C24(0x1d4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t3 = (u32)sub_309370(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c9eb0;
    t4 = (u32)sub_31F1A0(t3 + 0xd8, 0x308f64, 0x1c, 8);
    t5 = (u32)sub_308F64(t4 + 0xe0);
    t7 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if ((t7 + 1) != 0) { t8 = (u32)sub_308D84((((t7 + 1) != 0) ? 0x17 : t7), 0, 0, 0, 0.0f); }
    t9 = (u32)sub_309358(0x17);
    t10 = (u32)sub_308710(t5, t9, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r6;
    t11 = (u32)sub_3085D8(t5, 2, 1, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    t13 = (u32)sub_3085D8(t5, 2, 3, 0, f16, 0.0f, *G<u32>(fr + 0));
    t14 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t14;
    r0 = t13;
    r14 = 0;
    r4 = t5 - 0x1b8;
    goto L_14efbc;
L_14ee2c:
    t15 = (u32)sub_320C24(0x1d4, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t17 = (u32)sub_309370(r0, 0x18, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t17) = 0x4c9ed0;
    t18 = (u32)sub_31F1A0(t17 + 0xd8, 0x308f64, 0x1c, 8);
    t19 = (u32)sub_308F64(t18 + 0xe0);
    t21 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if ((t21 + 1) != 0) { t22 = (u32)sub_308D84((((t21 + 1) != 0) ? 0x18 : t21), 0, 0, 0, 0.0f); }
    t23 = (u32)sub_309358(0x18);
    t24 = (u32)sub_308710(t19, t23, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r6;
    t25 = (u32)sub_3085D8(t19, 2, 1, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    t27 = (u32)sub_3085D8(t19, 2, 3, 0, f16, 0.0f, *G<u32>(fr + 0));
    t28 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t28;
    r0 = t27;
    r14 = 0;
    r4 = t19 - 0x1b8;
    goto L_14efbc;
L_14ef00:
    t29 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t31 = (u32)sub_309370(r0, 0x28, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t31) = 0x4c9ef0;
    return t31;
L_14ef44:
    t32 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t34 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t34) = 0x4c9f10;
    t35 = (u32)sub_309330(t34 + 0x10);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = -30.0f;
    t36 = (u32)sub_31B9F4(t35, fr + 0xc, fr + 0x18);
    t37 = (u32)sub_307DD0(t34 + 0x10, fr + 0x18);
    t38 = (u32)sub_308F88(t34 + 0x10);
    t39 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t39;
    r0 = t38;
    r14 = 0;
    r4 = t34;
    r5 = fr + 0x18;
L_14efbc:
    return r4;
L_14f004:
    t40 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t42 = (u32)sub_309370(r0, 0x3b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t42) = 0x4c9e48;
    t43 = (u32)sub_309330(t42 + 0x10);
    *G<float>(fr + 0xc) = 20.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f17;
    t44 = (u32)sub_31B9F4(t43, fr + 0xc, fr + 0x18);
    t45 = (u32)sub_307DD0(t42 + 0x10, fr + 0x18);
    t46 = (u32)sub_308F88(t42 + 0x10);
    t47 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t47;
    r0 = t46;
    r14 = 0;
    r4 = t42;
    r5 = fr + 0x18;
    goto L_14efbc;
L_14f088:
    t48 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 == 0) goto L_14ed4c;
    *G<u32>(fr + 4) = 0x1c57;
    *G<u32>(fr + 0) = 0x1c56;
    *G<u32>(fr + 8) = 0x1c58;
    *G<u32>(fr + 0xc) = r7;
    t50 = (u32)sub_3093FC(r0, 0xb, r4, 0x1c55, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t50) = 0x4c8820;
    return t50;
L_14f0dc:
    t51 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t52 = xr.r1;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t53 = (u32)sub_309370(r0, 4, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t53) = 0x4c87c0;
    t55 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t56 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t56;
    r0 = t55;
    r14 = 0;
    r4 = t53;
    r5 = t55;
    if ((t55 + 1) != 0) {
        t57 = (u32)sub_3084E0();
        cnd_14f134 = (s32)t57 > (s32)r5;
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)t57 > (s32)r5) ? 1 : r5);
        if (cnd_14f134) goto L_14f148;
    }
    r5 = 0;
L_14f148:
    t58 = (u32)sub_30A218(3);
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 2) {
        t59 = (u32)sub_308494(0x13);
        t60 = xr.r1;
        r0 = ((t59 < 6) ? 1 : t59);
        r1 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t59 < 6) goto L_14f174;
    }
    r0 = 0;
L_14f174:
    cnd_14f174 = (r0 | r5) == 0;
    r0 = (((r0 | r5) != 0) ? 4 : (r0 | r5));
    if (cnd_14f174) goto L_14f188;
L_14f180:
    t61 = (u32)sub_308D84(r0, 0, 0, 0, f0);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
L_14f188:
    t62 = (u32)sub_308980();
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 < 6) goto L_14efbc;
    t63 = (u32)sub_309358(4);
    t64 = (u32)sub_30845C(fr + 0, t63, 0, 0, f0);
    t65 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f19, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 3875.0f;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = 2716.0f;
    t66 = (u32)sub_307DD0(fr + 0, fr + 0x1c);
    t69 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 4) + 0x3c), fr + 0x1c, 0);
    t71 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t73 = (u32)sub_3082D0(*G<u32>(r6), t71);
    t75 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t77 = (u32)sub_3080CC(*G<u32>(r6), t75);
    t79 = xr.s1;
    t80 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, t79, 0, 0, 0.0f, 0.0f);
    t81 = xr.r1;
    r0 = t80;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
L_14f24c:
    t82 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t83 = xr.r1;
    r0 = t82;
    r1 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t82 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t84 = (u32)sub_309370(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t84) = 0x4c87e0;
    t86 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t86;
    r14 = 0;
    r4 = t84;
    r5 = t86;
    if ((t86 + 1) != 0) {
        t87 = (u32)sub_3084E0();
        cnd_14f2a8 = (s32)t87 > (s32)r5;
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)t87 > (s32)r5) ? 1 : r5);
        if (cnd_14f2a8) goto L_14f2bc;
    }
    r5 = 0;
L_14f2bc:
    t88 = (u32)sub_30A218(3);
    r0 = t88;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 == 2) {
        t89 = (u32)sub_308494(0x13);
        t90 = xr.r1;
        r0 = ((t89 < 6) ? 1 : t89);
        r1 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t89 < 6) goto L_14f2e8;
    }
    r0 = 0;
L_14f2e8:
    cnd_14f2e8 = (r0 | r5) != 0;
    r0 = (((r0 | r5) != 0) ? 5 : (r0 | r5));
    if (cnd_14f2e8) goto L_14f180;
    t91 = (u32)sub_308980();
    r0 = t91;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t91 < 6) goto L_14efbc;
    t92 = (u32)sub_309358(5);
    t93 = (u32)sub_30845C(fr + 0, t92, 0, 0, f0);
    t94 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f19, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 3925.0f;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f18;
    t95 = (u32)sub_307DD0(fr + 0, fr + 0x1c);
    t98 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 4) + 0x3c), fr + 0x1c, 0);
    t100 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t102 = (u32)sub_3082D0(*G<u32>(r6), t100);
    t104 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t106 = (u32)sub_3080CC(*G<u32>(r6), t104);
    t108 = xr.s1;
    t109 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, t108, 0, 0, 0.0f, 0.0f);
    t110 = xr.r1;
    r0 = t109;
    r1 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
L_14f3d4:
    t111 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t112 = xr.r1;
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t111 == 0) goto L_14ed4c;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t113 = (u32)sub_309370(r0, 6, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t113) = 0x4c8800;
    t115 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t115;
    r14 = 0;
    r4 = t113;
    r5 = t115;
    if ((t115 + 1) != 0) {
        t116 = (u32)sub_3084E0();
        cnd_14f430 = (s32)t116 > (s32)r5;
        r0 = t116;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)t116 > (s32)r5) ? 1 : r5);
        if (cnd_14f430) goto L_14f444;
    }
    r5 = 0;
L_14f444:
    t117 = (u32)sub_30A218(3);
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 == 2) {
        t118 = (u32)sub_308494(0x13);
        t119 = xr.r1;
        r0 = ((t118 < 6) ? 1 : t118);
        r1 = t119;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t118 < 6) goto L_14f470;
    }
    r0 = 0;
L_14f470:
    cnd_14f470 = (r0 | r5) == 0;
    r0 = r0 | r5;
    if (!(cnd_14f470)) {
        t120 = (u32)sub_308D84(6, 0, 0, 0, f0);
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_14efbc;
    }
    t121 = (u32)sub_308980();
    r0 = t121;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t121 < 6) goto L_14efbc;
    t122 = (u32)sub_309358(6);
    t123 = (u32)sub_30845C(fr + 0, t122, 0, 0, f0);
    t124 = (u32)sub_2F9844(fr + 0, 1, 0, 0, f19, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x1c) = 3825.0f;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f18;
    t125 = (u32)sub_307DD0(fr + 0, fr + 0x1c);
    t128 = (u32)sub_3083BC(*G<u32>(*G<u32>(fr + 4) + 0x3c), fr + 0x1c, 0);
    t130 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t132 = (u32)sub_3082D0(*G<u32>(r6), t130);
    t134 = *G<u32>(*G<u32>(fr + 4) + 0x3c);
    t136 = (u32)sub_3080CC(*G<u32>(r6), t134);
    t138 = xr.s1;
    t139 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, t138, 0, 0, 0.0f, 0.0f);
    t140 = xr.r1;
    r0 = t139;
    r1 = t140;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_14efbc;
}

// 0x14f554: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307F4C, sub_307FB0, sub_308030, sub_308F64, sub_308F88, sub_309330, sub_309370, sub_31B9F4, sub_320C24
GFUNC(0x14f554, u32, sub_14F554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_14f554a{}, fl_14f554b{};
    const Frame fr(72);   // 72 bytes of locals
    fl_14f554a = r0;
    fl_14f554b = 0x21;
    r4 = r1;
    f16 = 0.0f;
    f17 = -30.0f;
    r6 = 0;
    if (r0 == 0x21) goto L_14f6a4;
    if ((s32)fl_14f554a < (s32)fl_14f554b) {
        if (r0 == 0x13) goto L_14f8cc;
        if (r0 == 0x15) goto L_14f5c8;
        if (r0 == 0x17) goto L_14f808;
        if (r0 != 0x20) goto L_14f5b8;
        goto L_14f660;
    }
    if (r0 == 0x25) goto L_14f6e8;
    if (r0 == 0x37) goto L_14f770;
    if (r0 == 0x38) goto L_14f72c;
L_14f5b8:
    r0 = 0;
L_14f5bc:
    return r0;
L_14f5c8:
    t1 = (u32)sub_320C24(0x128, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t3 = (u32)sub_309370(r0, 0x15, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c8e20;
    t4 = (u32)sub_308F64(t3 + 0xd8);
    t5 = (u32)sub_308030(t4 + 0x1c);
    t6 = (u32)sub_308030(t5 + 0x18);
    *G<u32>(fr + 0) = 2;
    t7 = (u32)sub_307FB0(t6 - 0x18, 0x1d37838b, 0xa19d8400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t8 = (u32)sub_307FB0(t6, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t8;
    r14 = 0;
    r5 = 2;
    r4 = t6 - 0x10c;
    goto L_14f880;
L_14f660:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t11 = (u32)sub_309370(r0, 0x20, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4c940c;
    return t11;
L_14f6a4:
    t12 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t14 = (u32)sub_309370(r0, 0x21, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t14) = 0x4c8850;
    return t14;
L_14f6e8:
    t15 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t17 = (u32)sub_309370(r0, 0x25, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t17) = 0x4c8870;
    return t17;
L_14f72c:
    t18 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t20 = (u32)sub_309370(r0, 0x38, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t20) = 0x4c9fb4;
    return t20;
L_14f770:
    t21 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t23 = (u32)sub_309370(r0, 0x37, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t23) = 0x4c9f94;
    t24 = (u32)sub_307F4C(t23 + 0x10, r4);
    t26 = (u32)sub_309330(t23 + 0x10);
    *G<float>(fr + 0x20) = -50.0f;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t27 = (u32)sub_31B9F4(t26, fr + 0x20, fr + 0x10);
    t28 = (u32)sub_307DD0(t23 + 0x10, fr + 0x10);
    t29 = (u32)sub_308F88(t23 + 0x10);
    return t23;
L_14f808:
    t31 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t33 = (u32)sub_309370(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t33) = 0x4c9f74;
    t34 = (u32)sub_309330(t33 + 0x10);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 50.0f;
    t35 = (u32)sub_31B9F4(t34, fr + 0xc, fr + 0x1c);
    t36 = (u32)sub_307DD0(t33 + 0x10, fr + 0x1c);
    t37 = (u32)sub_308F88(t33 + 0x10);
    t38 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t38;
    r0 = t37;
    r14 = 0;
    r4 = t33;
    r5 = fr + 0x1c;
L_14f880:
    return r4;
L_14f8cc:
    t39 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_14f5bc;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t41 = (u32)sub_309370(r0, 0x13, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t41) = 0x4c9f54;
    return t41;
}

// 0x14f914: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307E9C, sub_307F4C, sub_308F64, sub_308F88, sub_309330, sub_309370, sub_3093FC, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x14f914, u32, sub_14F914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_14f914a{}, fl_14f914b{};
    const Frame fr(56);   // 56 bytes of locals
    fl_14f914a = r0;
    fl_14f914b = 0x15;
    r4 = r1;
    r6 = 0;
    r7 = 1;
    if (r0 == 0x15) goto L_14f984;
    if ((s32)fl_14f914a < (s32)fl_14f914b) {
        if (r0 == 2) goto L_14fb68;
        if (r0 == 3) goto L_14fba8;
        if (r0 == 0x13) goto L_14fbe8;
        if (r0 != 0x14) goto L_14f978;
        goto L_14fc28;
    }
    if (r0 == 0x16) goto L_14f9c8;
    if (r0 == 0x1e) goto L_14fb28;
    if (r0 == 0x20) goto L_14fa50;
    if (r0 == 0x21) goto L_14fae8;
L_14f978:
    r0 = 0;
L_14f97c:
    return r0;
L_14f984:
    t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = 0x1e5b;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    t3 = (u32)sub_3093FC(r0, 0x15, r4, 0x1e5a, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c9fd4;
    return t3;
L_14f9c8:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t6 = (u32)sub_309370(r0, 0x16, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4ca064;
    t7 = (u32)sub_309330(t6 + 0x10);
    *G<float>(fr + 0xc) = 50.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -30.0f;
    t8 = (u32)sub_31B9F4(t7, fr + 0xc, fr + 0x18);
    t9 = (u32)sub_307DD0(t6 + 0x10, fr + 0x18);
    t10 = (u32)sub_308F88(t6 + 0x10);
    t11 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t11;
    r0 = t10;
    r14 = 0;
    r4 = t6;
    r5 = fr + 0x18;
    goto L_14fadc;
L_14fa50:
    t12 = (u32)sub_320C24(0x2dc, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t14 = (u32)sub_309370(r0, 0x20, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t14) = 0x4ca084;
    *G<u32>(t14 + 0xdc) = 0xa;
    *G<u32>(t14 + 0xe0) = 5;
    *G<u32>(t14 + 0xe4) = r7;
    t15 = (u32)sub_308F64(t14 + 0xe8);
    t16 = (u32)sub_30A6B4(t15 + 0x1c, 0);
    t17 = (u32)sub_30A6B4(t16 + 0x18, 0);
    t18 = (u32)sub_307E9C(t17 + 0x18, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t19 = (u32)sub_307F4C(t18 - 0x30, r4);
    t20 = xr.r1;
    r5 = r4;
    r3 = 0;
    r2 = 0;
    r1 = t20;
    r0 = t19;
    r14 = 0;
    r4 = t18 - 0x134;
L_14fadc:
    return r4;
L_14fae8:
    t21 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t23 = (u32)sub_309370(r0, 0x21, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t23) = 0x4ca0a4;
    return t23;
L_14fb28:
    t24 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t26 = (u32)sub_309370(r0, 0x1e, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t26) = 0x4ca044;
    return t26;
L_14fb68:
    t27 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t29 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t29) = 0x4ca004;
    return t29;
L_14fba8:
    t30 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t32 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t32) = 0x4ca024;
    return t32;
L_14fbe8:
    t33 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t35 = (u32)sub_309370(r0, 0x13, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t35) = 0x4ca0c4;
    return t35;
L_14fc28:
    t36 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_14f97c;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    t38 = (u32)sub_309370(r0, 0x14, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t38) = 0x4ca0e4;
    return t38;
}

// 0x14fc98: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307E78, sub_307F4C, sub_308030, sub_3083BC, sub_308980, sub_3090FC, sub_309370, sub_3093FC, sub_30A6B4, sub_320C24
GFUNC(0x14fc98, u32, sub_14FC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t8{}, t9{};
    u32 fl_14fc98a{}, fl_14fc98b{}, fl_14fcb8a{}, fl_14fcb8b{};
    const Frame fr(48);   // 48 bytes of locals
    fl_14fc98a = r0;
    fl_14fc98b = 0x18;
    r4 = r1;
    r5 = 0;
    if (r0 == 0x18) goto L_14ff80;
    if ((s32)fl_14fc98a < (s32)fl_14fc98b) {
        fl_14fcb8a = r0;
        fl_14fcb8b = 0x11;
        r6 = 1;
        if (r0 == 0x11) goto L_14fe80;
        if ((s32)fl_14fcb8a < (s32)fl_14fcb8b) {
            if (r0 == 5) goto L_14fd20;
            if (r0 != 0x10) goto L_14fd10;
            goto L_14fe24;
        }
        if (r0 == 0x16) goto L_14fed4;
        if (r0 != 0x17) goto L_14fd10;
        goto L_14ff24;
    }
    if (r0 == 0x19) goto L_14ffc4;
    if (r0 == 0x1a) goto L_150008;
    if (r0 == 0x1b) goto L_150088;
    if (r0 == 0x1c) goto L_1500cc;
L_14fd10:
    r0 = 0;
L_14fd14:
    return r0;
L_14fd20:
    t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_14fd14;
    *G<u32>(fr + 4) = 0x1ed5;
    *G<u32>(fr + 0) = 0x1ed4;
    *G<u32>(fr + 8) = 0x64;
    *G<u32>(fr + 0xc) = r5;
    t3 = (u32)sub_3090FC(r0, 5, r4, 0x1ed4 & ~(u32)((s32)0x64 >> 3), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4c8f90;
    t4 = (u32)sub_308980();
    r3 = 0;
    r1 = 0;
    r6 = fr + 8;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    r4 = t3;
    f17 = 0.0f;
    f16 = 3360.0f;
    if (t4 >= 2) {
        *G<float>(fr + 0) = 3900.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t5 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        *G<float>(fr + 0) = 3900.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t8 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x14) + 0x3c), fr + 0, 0);
        r1 = fr + 0;
        f18 = 3900.0f;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0;
    } else {
        *G<float>(fr + 0) = 3750.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t9 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        *G<float>(fr + 0) = 3750.0f;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t12 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x14) + 0x3c), fr + 0, 0);
        f18 = 3750.0f;
        r1 = fr + 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 0;
    }
    return r4;
L_14fe24:
    t13 = (u32)sub_320C24(0x104, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_14fd14;
    *G<u32>(fr + 4) = 0x1edc;
    *G<u32>(fr + 0) = 0x1edb;
    *G<u32>(fr + 8) = 0x1edd;
    *G<u32>(fr + 0xc) = r6;
    t15 = (u32)sub_3093FC(r0, 0x10, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t15) = 0x4c8e40;
    t16 = (u32)sub_308030(t15 + 0xec);
    return t16 - 0xec;
L_14fe80:
    t17 = (u32)sub_320C24(0x34, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_14fd14;
    t19 = (u32)sub_307E78(r0, 0x11, 8, 0xb);
    *G<u32>(t19) = 0x4c8e70;
    t20 = (u32)sub_30A6B4(t19 + 0x18, 0);
    t21 = (u32)sub_307F4C(t20, r4);
    return t20 - 0x18;
L_14fed4:
    t23 = (u32)sub_320C24(0x100, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r5;
    t25 = (u32)sub_3093FC(r0, 0x16, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t25) = 0x4c8e90;
    t26 = (u32)sub_308030(t25 + 0xe8);
    return t26 - 0xe8;
L_14ff24:
    t27 = (u32)sub_320C24(0x100, 0, 0, r3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_14fd14;
    *G<u32>(fr + 4) = 0x1f04;
    *G<u32>(fr + 0) = 0x1f05;
    *G<u32>(fr + 8) = 0x1f03;
    *G<u32>(fr + 0xc) = r6;
    t29 = (u32)sub_3093FC(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t29) = 0x4c8ec0;
    t30 = (u32)sub_308030(t29 + 0xe8);
    return t30 - 0xe8;
L_14ff80:
    t31 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t33 = (u32)sub_309370(r0, 0x18, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t33) = 0x4c8ef0;
    return t33;
L_14ffc4:
    t34 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t36 = (u32)sub_309370(r0, 0x19, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t36) = 0x4c8f10;
    return t36;
L_150008:
    t37 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t39 = (u32)sub_309370(r0, 0x1a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t39) = 0x4c8f30;
    return t39;
L_150088:
    t40 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t42 = (u32)sub_309370(r0, 0x1b, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t42) = 0x4c8f50;
    return t42;
L_1500cc:
    t43 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_14fd14;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t45 = (u32)sub_309370(r0, 0x1c, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t45) = 0x4c8f70;
    return t45;
}

// 0x150118: machine-generated draft
// not decompiled yet: sub_307DD0, sub_307DD8, sub_307FB0, sub_308030, sub_3080CC, sub_3082D0, sub_3083BC, sub_308D0C, sub_308F3C, sub_308F64, sub_308F88, sub_309330, sub_309370, sub_3093FC, sub_31B9F4, sub_320C24
GFUNC(0x150118, u32, sub_150118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_150118a{}, fl_150118b{};
    const Frame fr(72);   // 72 bytes of locals
    fl_150118a = r0;
    fl_150118b = 0xd;
    r4 = r1;
    r5 = 0;
    if (r0 == 0xd) goto L_1502d4;
    if ((s32)fl_150118a < (s32)fl_150118b) {
        if (r0 == 1) goto L_1503bc;
        f16 = 50.0f;
        f18 = 0.0f;
        if (r0 == 8) goto L_1501d4;
        f17 = -30.0f;
        if (r0 == 0xa) goto L_15045c;
        if (r0 != 0xb) goto L_150180;
        goto L_1504e0;
    }
    if (r0 == 0xe) goto L_15036c;
    if (r0 == 0x11) goto L_150290;
    if (r0 == 0x21) goto L_150190;
L_150180:
    r0 = 0;
L_150184:
    return r0;
L_150190:
    t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t3 = (u32)sub_309370(r0, 0x21, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4ca1d8;
    return t3;
L_1501d4:
    t4 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_150184;
    *G<u32>(fr + 0) = 0x1ff6;
    *G<u32>(fr + 4) = 0x1ff7;
    *G<u32>(fr + 8) = 0x1ff8;
    *G<u32>(fr + 0xc) = r5;
    t6 = (u32)sub_3093FC(r0, 8, r4, 0x1ff5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4c8fb0;
    t7 = *G<u32>(r4 + 0x10);
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f18;
    *G<float>(fr + 0x18) = f16;
    t8 = (u32)sub_31B9F4(t7 + 0x14, fr + 0x10, fr + 0x1c);
    t9 = (u32)sub_307DD8(r4, fr + 0x1c);
    t11 = *G<u32>(r4 + 0x10);
    t13 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), t11 + 0x14, 0);
    t14 = *G<u32>(r4 + 0x3c);
    t16 = (u32)sub_3082D0(*G<u32>(0x5408b0), t14);
    t17 = *G<u32>(r4 + 0x3c);
    t19 = (u32)sub_3080CC(*G<u32>(0x5408b0), t17);
    return t6;
L_150290:
    t22 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t24 = (u32)sub_309370(r0, 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t24) = 0x4ca124;
    return t24;
L_1502d4:
    t25 = (u32)sub_320C24(0x124, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t27 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t27) = 0x4ca104;
    t28 = (u32)sub_308F64(t27 + 0xd8);
    t29 = (u32)sub_308030(t28 + 0x1c);
    t30 = (u32)sub_308030(t29 + 0x18);
    *G<u32>(fr + 0) = 2;
    t31 = (u32)sub_307FB0(t30 - 0x18, 0x1d37838b, 0xb761a000, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t32 = (u32)sub_307FB0(t30, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t32;
    r14 = 0;
    r5 = 2;
    r4 = t30 - 0x10c;
    goto L_1504d0;
L_15036c:
    t33 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 == 0) goto L_150184;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = 0x202a;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    t35 = (u32)sub_3093FC(r0, 0xe, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t35) = 0x4ca1a8;
    return t35;
L_1503bc:
    t36 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t38 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t38) = 0x4c8fe0;
    t39 = (u32)sub_308F3C(t38 + 0xd8);
    t40 = (u32)sub_308D0C(t39, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t41 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t41;
    r0 = t40;
    r14 = 0;
    r4 = t39 - 0xd8;
    goto L_1504d0;
L_15045c:
    t42 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t43 = xr.r1;
    r0 = t42;
    r1 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t44 = (u32)sub_309370(r0, 0xa, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t44) = 0x4ca164;
    t45 = (u32)sub_309330(t44 + 0x10);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t46 = (u32)sub_31B9F4(t45, fr + 0xc, fr + 0x18);
    t47 = (u32)sub_307DD0(t44 + 0x10, fr + 0x18);
    t48 = (u32)sub_308F88(t44 + 0x10);
    t49 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t49;
    r0 = t48;
    r14 = 0;
    r4 = t44;
    r5 = fr + 0x18;
L_1504d0:
    return r4;
L_1504e0:
    t50 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t51 = xr.r1;
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 == 0) goto L_150184;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t52 = (u32)sub_309370(r0, 0xb, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t52) = 0x4ca144;
    t53 = (u32)sub_309330(t52 + 0x10);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f17;
    t54 = (u32)sub_31B9F4(t53, fr + 0xc, fr + 0x18);
    t55 = (u32)sub_307DD0(t52 + 0x10, fr + 0x18);
    t56 = (u32)sub_308F88(t52 + 0x10);
    t57 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t57;
    r0 = t56;
    r14 = 0;
    r4 = t52;
    r5 = fr + 0x18;
    goto L_1504d0;
}

// 0x150568: machine-generated draft
// not decompiled yet: sub_308494, sub_308D84, sub_3093FC, sub_30A218, sub_320C24
GFUNC(0x150568, u32, sub_150568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_150580{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 1) goto L_1505d8;
    cnd_150580 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_150580)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1c74;
            *G<u32>(fr + 0) = 0x1c73;
            *G<u32>(fr + 8) = 0x1c74 | (u32)((s32)0x1c74 >> 6);
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3093FC(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c8988;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r1 = 0x4c8988;
            r0 = t3;
        }
    }
L_1505d0:
    return r0;
L_1505d8:
    t4 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1505d0;
    *G<u32>(fr + 4) = 0x1c6e;
    *G<u32>(fr + 0) = 0x1c6d;
    *G<u32>(fr + 8) = 0x1c6f;
    *G<u32>(fr + 0xc) = r5;
    t6 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4c9100;
    t7 = (u32)sub_308494(0x19);
    t8 = xr.r1;
    r1 = t8;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t7;
    r4 = t6;
    if (t7 != 0) {
        t9 = (u32)sub_30A218(5);
        if (t9 == 0) { t10 = (u32)sub_308D84(((t9 == 0) ? 1 : t9), 0, 0, 0, f0); }
        r0 = ((t9 == 0) ? t10 : ((t9 == 0) ? 1 : t9));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x150668: machine-generated draft
// not decompiled yet: sub_3093FC, sub_320C24
GFUNC(0x150668, u32, sub_150668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_150668{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_150668 = r0 != 6;
    r4 = r1;
    r0 = ((r0 != 6) ? 0 : r0);
    if (!(cnd_150668)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1cae;
            *G<u32>(fr + 4) = 0x1caf;
            *G<u32>(fr + 8) = 0x1cb0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 6, r4, 0x1cac, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4ca264;
            r3 = 0;
            r2 = 0;
            r1 = 0x4ca264;
            r4 = 0x1cb0;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1506cc: machine-generated draft
// not decompiled yet: sub_309370, sub_3093FC, sub_320C24
GFUNC(0x1506cc, u32, sub_1506CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1506e4{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 1) goto L_15073c;
    cnd_1506e4 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_1506e4)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1cf5;
            *G<u32>(fr + 0) = 0x1cf4;
            *G<u32>(fr + 8) = 0x1cf6;
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3093FC(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4ca294;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r1 = 0x4ca294;
            r0 = t3;
        }
    }
L_150734:
    return r0;
L_15073c:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_150734;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4c9130;
    return t6;
}

// 0x150788: machine-generated draft
// not decompiled yet: sub_307C6C, sub_3090FC, sub_309370, sub_320C24
GFUNC(0x150788, u32, sub_150788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1507a8{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 2) goto L_150800;
    if (r0 == 3) goto L_150858;
    cnd_1507a8 = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_1507a8)) {
        t1 = (u32)sub_320C24(0xec, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 4) = 0x1d1f;
            *G<u32>(fr + 0) = 0x1d1e;
            *G<u32>(fr + 8) = 0x32;
            *G<u32>(fr + 0xc) = r5;
            t3 = (u32)sub_3090FC(r0, 4, r4, 0x1d1f & ~(u32)((s32)0x32 >> 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4ca2c4;
            r3 = 0;
            r1 = 0x4ca2c4;
            r14 = 0;
            r2 = 0;
            r0 = t3;
        }
    }
L_1507f8:
    return r0;
L_150800:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1507f8;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t6) = 0x4cb0a4;
    t8 = (u32)sub_307C6C(0, 0x1d37838b);
    return t6;
L_150858:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_1507f8;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t11 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4cb0c4;
    return t11;
}

// 0x150800: machine-generated draft
// not decompiled yet: sub_1507F8, sub_307C6C, sub_309370, sub_320C24

// 0x1508b0: machine-generated draft
// not decompiled yet: sub_307B84, sub_307C38, sub_307C54, sub_307DD0, sub_307F4C, sub_307FB0, sub_308030, sub_308D0C, sub_308D84, sub_308F3C, sub_308F64, sub_308F88, sub_309358, sub_309370, sub_320C24
GFUNC(0x1508b0, u32, sub_1508B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1508c8{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 != 0xc) {
        cnd_1508c8 = r0 != 0xd;
        r0 = ((r0 != 0xd) ? 0 : r0);
        if (cnd_1508c8) goto L_1509a4;
        t1 = (u32)sub_320C24(0x148, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_1509a4;
        *G<u32>(fr + 8) = 1;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t3 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t3) = 0x4cb0e4;
        t4 = (u32)sub_308030(t3 + 0xd8);
        t5 = (u32)sub_308030(t4 + 0x18);
        t6 = (u32)sub_308F3C(t5 + 0x18);
        t7 = (u32)sub_308F3C(t6 + 0x20);
        t8 = (u32)sub_307C54(0x11c);
        t9 = xr.r1;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r0 = 0xd;
        r14 = 0;
        r4 = t7 - 0x128;
        if (t8 == 0) goto L_1509ac;
        t10 = (u32)sub_308D84(r0, 0, 0, 0, f0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_150a30;
    }
    t11 = (u32)sub_320C24(0x1ac, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t13 = (u32)sub_309370(r0, 0xc, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t13) = 0x4ca2e4;
        t14 = (u32)sub_308F64(t13 + 0xdc);
        t15 = (u32)sub_307C38(t14 + 0x1c);
        t16 = (u32)sub_307B84(t15 + 0x18, 0, 1);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t16 - 0x110;
        r14 = 0;
    }
L_1509a4:
    return r0;
L_1509ac:
    t17 = (u32)sub_309358(r0);
    t18 = (u32)sub_307F4C(r4 + 0xd8, t17);
    *G<float>(fr + 4) = 3750.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 2850.0f;
    t20 = (u32)sub_307DD0(r4 + 0xd8, fr + 4);
    t21 = (u32)sub_308F88(r4 + 0xd8);
    t23 = (u32)sub_308D0C(r4 + 0x108, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_308D0C(r4 + 0x128, 0x2d1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t27 = (u32)sub_307FB0(r4 + 0xf0, 0x1d37838b, 0x95106400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_150a30:
    return r4;
}

// 0x150a5c: machine-generated draft
// not decompiled yet: sub_307B84, sub_307C38, sub_307DD0, sub_307FB0, sub_308030, sub_308494, sub_308F88, sub_3091B4, sub_309370, sub_320C24
GFUNC(0x150a5c, u32, sub_150A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_150a78{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 1) goto L_150adc;
    cnd_150a78 = r0 != 2;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_150a78)) {
        t1 = (u32)sub_320C24(0x18c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 2, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4caafc;
            t4 = (u32)sub_307C38(t3 + 0xd8);
            t5 = (u32)sub_307B84(t4 + 0x18, 0, 1);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t5 - 0xf0;
            r14 = 0;
        }
    }
L_150ad0:
    return r0;
L_150adc:
    t6 = (u32)sub_320C24(0x108, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_150ad0;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t8 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t8) = 0x4ca304;
    t9 = (u32)sub_308030(t8 + 0xd8);
    t10 = (u32)sub_308030(t9 + 0x18);
    *G<u32>(fr + 0) = 2;
    t11 = (u32)sub_307FB0(t10 - 0x18, 0x1d37838b, 0x2a118400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t12 = (u32)sub_307FB0(t10, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t13 = (u32)sub_308494(5);
    t14 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t14;
    r0 = t13;
    r14 = 0;
    r5 = 2;
    r4 = t10 - 0xf0;
    if (t13 < 3) {
        *G<float>(fr + 0) = 3750.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 3250.0f;
        t15 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
        t16 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, 0.0f);
        t17 = (u32)sub_308F88(r4 + 0x10);
        t18 = xr.r1;
        r1 = t18;
        f16 = 0.0f;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x150be4: machine-generated draft
// not decompiled yet: sub_307DD8, sub_307F4C, sub_307FB0, sub_308030, sub_3080CC, sub_3082D0, sub_3083BC, sub_308BBC, sub_308F64, sub_3090FC, sub_309370, sub_3093FC, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x150be4, u32, sub_150BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t8{};
    u32 fl_150be4a{}, fl_150be4b{};
    const Frame fr(72);   // 72 bytes of locals
    fl_150be4a = r0;
    fl_150be4b = 0xd;
    r4 = r1;
    r7 = 0x5408b0;
    r6 = 0;
    f17 = 50.0f;
    f16 = 0.0f;
    if (r0 == 0xd) goto L_150cf4;
    if ((s32)fl_150be4a < (s32)fl_150be4b) {
        if (r0 == 3) goto L_150df0;
        if (r0 == 6) goto L_150f38;
        if (r0 != 0xc) goto L_150c3c;
        goto L_150c4c;
    }
    if (r0 == 0xe) goto L_150d38;
    if (r0 == 0xf) goto L_150e34;
L_150c3c:
    r0 = 0;
L_150c40:
    return r0;
L_150c4c:
    t1 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_150c40;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t3 = (u32)sub_308BBC(r0, 0xc, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t3) = 0x4ca388;
    t4 = *G<u32>(r4 + 0x10);
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 40.0f;
    t5 = (u32)sub_31B9F4(t4 + 0x14, fr + 8, fr + 0x14);
    t6 = (u32)sub_307DD8(r4, fr + 0x14);
    t8 = *G<u32>(r4 + 0x10);
    t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), t8 + 0x14, 0);
    t11 = *G<u32>(r4 + 0x3c);
    t13 = (u32)sub_3082D0(*G<u32>(r7), t11);
    t14 = *G<u32>(r4 + 0x3c);
    t16 = (u32)sub_3080CC(*G<u32>(r7), t14);
    return t3;
L_150cf4:
    t19 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_150c40;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t21 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t21) = 0x4ca3a8;
    return t21;
L_150d38:
    t22 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_150c40;
    *G<u32>(fr + 0) = 0x1f75;
    *G<u32>(fr + 4) = 0x1f76;
    *G<u32>(fr + 8) = 0x1f77;
    *G<u32>(fr + 0xc) = r6;
    t24 = (u32)sub_3093FC(r0, 0xe, r4, 0x1f74, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t24) = 0x4ca3c8;
    t25 = *G<u32>(r4 + 0x10);
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f16;
    t26 = (u32)sub_31B9F4(t25 + 0x14, fr + 0x10, fr + 0x1c);
    t27 = (u32)sub_307DD8(r4, fr + 0x1c);
    t29 = *G<u32>(r4 + 0x10);
    t31 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), t29 + 0x14, 0);
    t32 = *G<u32>(r4 + 0x3c);
    t34 = (u32)sub_3082D0(*G<u32>(r7), t32);
    t35 = *G<u32>(r4 + 0x3c);
    t37 = (u32)sub_3080CC(*G<u32>(r7), t35);
    return t24;
L_150df0:
    t40 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_150c40;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r6;
    t42 = (u32)sub_309370(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t42) = 0x4ca324;
    return t42;
L_150e34:
    t43 = (u32)sub_320C24(0x14c, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_150c40;
    *G<u32>(fr + 0) = 0x1f81;
    *G<u32>(fr + 4) = 0x1f82;
    *G<u32>(fr + 8) = 0x1f83;
    *G<u32>(fr + 0xc) = r6;
    t45 = (u32)sub_3093FC(r0, 0xf, r4, 0x1f80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t45) = 0x4ca3f8;
    t46 = (u32)sub_308F64(t45 + 0xe8);
    t47 = (u32)sub_30A6B4(t46 + 0x1c, 0);
    t48 = (u32)sub_308030(t47 + 0x18);
    t49 = (u32)sub_308030(t48 + 0x18);
    t50 = (u32)sub_307F4C(t49 - 0x30, r4);
    *G<u32>(fr + 0) = 2;
    t52 = (u32)sub_307FB0(t49 - 0x18, 0x1d37838b, 0xa19d8400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t53 = (u32)sub_307FB0(t49, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t49 - 0x134;
L_150f38:
    t54 = (u32)sub_320C24(0xec, 0, 0, r3);
    t55 = xr.r1;
    r0 = t54;
    r1 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) goto L_150c40;
    *G<u32>(fr + 0) = 0x1f94;
    *G<u32>(fr + 4) = 0x1f95;
    *G<u32>(fr + 8) = 0x3e8;
    *G<u32>(fr + 0xc) = r6;
    t56 = (u32)sub_3090FC(r0, 6, r4, 0x1f94 ^ (u32)((s32)0x3e8 >> 7), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t56) = 0x4ca344;
    return t56;
}

// 0x150f94: machine-generated draft
// not decompiled yet: sub_309370, sub_320C24
GFUNC(0x150f94, u32, sub_150F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_150fac{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r1;
    r5 = 0;
    if (r0 == 4) goto L_150ff4;
    cnd_150fac = r0 != 5;
    r0 = ((r0 != 5) ? 0 : r0);
    if (!(cnd_150fac)) {
        t1 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r5;
            t3 = (u32)sub_309370(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c9170;
            r2 = 0;
            r3 = 0;
            r1 = 0x4c9170;
            r0 = t3;
            r14 = 0;
        }
    }
L_150fec:
    return r0;
L_150ff4:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_150fec;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t6 = (u32)sub_309370(r0, 4, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t6) = 0x4c9150;
    return t6;
}

// 0x15103c: machine-generated draft
// not decompiled yet: sub_308D0C, sub_308F3C, sub_308F64, sub_309370, sub_320C24
GFUNC(0x15103c, u32, sub_15103C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15103c{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_15103c = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_15103c)) {
        t1 = (u32)sub_320C24(0x118, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t3 = (u32)sub_309370(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c89d8;
            t4 = (u32)sub_308F64(t3 + 0xd8);
            t5 = (u32)sub_308F3C(t4 + 0x1c);
            *G<u8>(t5 + 0x20) = 3;
            t6 = (u32)sub_308D0C(t5, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t7 = xr.r1;
            r1 = t7;
            r3 = 0;
            r2 = 0;
            r0 = t5 - 0xf4;
            r14 = 0;
            r4 = t5 - 0xf4;
        }
    }
    return r0;
}

// 0x1510c8: machine-generated draft
// not decompiled yet: sub_307B40, sub_307DD0, sub_307DD8, sub_307FB0, sub_308030, sub_308EA4, sub_308F88, sub_309370, sub_3093FC, sub_320C24
EXTRA_RESULTS(0x1510c8, 2)
GFUNC(0x1510c8, u32, sub_1510C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 ix_1510c8{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    ix_1510c8 = r0 - 0xd;
    r0 = r0 - 0xd;
    f16 = 0.0f;
    f17 = 4000.0f;
    r4 = r1;
    r5 = 0;
    switch (ix_1510c8) {
        case 0: goto L_15116c;
        case 1: goto L_1511b0;
        case 2: goto L_1511f4;
        case 3: goto L_151238;
        case 4: goto L_1512b8;
        case 5: goto L_151334;
        case 6: goto L_1513a4;
        case 7: goto L_151114;
    }
    goto L_151480;
L_151114:
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1511a4;
    t3 = (u32)sub_307B40(r0, 0x14);
    *G<u32>(t3) = 0x4ca428;
    *G<float>(fr + 0) = 4870.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 4456.0f;
    t4 = (u32)sub_307DD8(r4, fr + 0);
    t5 = xr.r1;
    r5 = r4;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    goto L_151324;
L_15116c:
    t6 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t8 = (u32)sub_309370(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t8) = 0x4ca448;
        r2 = 0;
        r3 = 0;
        r1 = 0x4ca448;
        r0 = t8;
        r14 = 0;
    }
L_1511a4:
    return (xr.r1 = r1, r0);
L_1511b0:
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t11 = (u32)sub_309370(r0, 0xe, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t11) = 0x4ca468;
    return (xr.r1 = 0x4ca468, t11);
L_1511f4:
    t12 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t14 = (u32)sub_309370(r0, 0xf, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t14) = 0x4ca488;
    return (xr.r1 = 0x4ca488, t14);
L_151238:
    t15 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t17 = (u32)sub_309370(r0, 0x10, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t17) = 0x4ca4a8;
    t18 = (u32)sub_308EA4(0x21, 0);
    *G<float>(fr + 0) = f17;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 4350.0f;
    t20 = (u32)sub_307DD0(t17 + 0x10, fr + 0);
    t21 = (u32)sub_308F88(t17 + 0x10);
    t22 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t22;
    r0 = t21;
    r14 = 0;
    r4 = t17;
    goto L_151324;
L_1512b8:
    t23 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_1511a4;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t25 = (u32)sub_3093FC(r0, 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t25) = 0x4ca4c8;
    *G<float>(fr + 0x10) = 3143.0f;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = 4459.0f;
    t26 = (u32)sub_307DD0(t25 + 0x10, fr + 0x10);
    t27 = (u32)sub_308F88(t25 + 0x10);
    t28 = xr.r1;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r0 = t27;
    r14 = 0;
    r4 = t25;
L_151324:
    return (xr.r1 = r1, r4);
L_151334:
    t29 = (u32)sub_320C24(0xe8, 0, 0, r3);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r5;
    t31 = (u32)sub_3093FC(r0, 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t31) = 0x4c9190;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = 3310.0f;
    t32 = (u32)sub_307DD0(t31 + 0x10, fr + 0x10);
    t33 = (u32)sub_308F88(t31 + 0x10);
    t34 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t34;
    r0 = t33;
    r14 = 0;
    r4 = t31;
    goto L_151324;
L_1513a4:
    t35 = (u32)sub_320C24(0x108, 0, 0, r3);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_1511a4;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t37 = (u32)sub_309370(r0, 0x13, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t37) = 0x4ca4f8;
    t38 = (u32)sub_308030(t37 + 0xd8);
    t39 = (u32)sub_308030(t38 + 0x18);
    *G<u32>(fr + 0) = 2;
    t40 = (u32)sub_307FB0(t39 - 0x18, 0x1d37838b, 0xabe7b800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t41 = (u32)sub_307FB0(t39, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t41;
    r14 = 0;
    r5 = 2;
    r4 = t39 - 0xf0;
    goto L_151324;
L_151480:
    return (xr.r1 = r1, 0);
}

// 0x151490: machine-generated draft
GFUNC(0x151490, u32, sub_151490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    *G<float>(r1) = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r1 + 4) = *G<float>(r0 + 4) * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r1 + 8) = *G<float>(r0 + 8) * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    return r0;
}

// 0x1514dc: machine-generated draft
GFUNC(0x1514dc, u32, sub_1514DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1514e4: machine-generated draft
// not decompiled yet: sub_3CDE20
GFUNC(0x1514e4, u32, sub_1514E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)(s32)*G<s8>(r0 + 4);
    t3 = (u32)sub_3CDE20(*G<u32>(r0), t1, 0, r3);
    *G<u8>(r0 + 5) = t3;
    return 1;
}

// 0x151504: machine-generated draft
// not decompiled yet: sub_307F4C, sub_308F64, sub_3093FC, sub_30A6B4, sub_320C24
GFUNC(0x151504, u32, sub_151504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_151504{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151504 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_151504)) {
        t1 = (u32)sub_320C24(0x11c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(t3) = 0x4c8a94;
            t4 = (u32)sub_308F64(t3 + 0xe8);
            t5 = (u32)sub_30A6B4(t4 + 0x1c, 0);
            t6 = (u32)sub_307F4C(t5, r4);
            t7 = xr.r1;
            r1 = t7;
            r3 = 0;
            r5 = r4;
            r2 = 0;
            r0 = t5 - 0x104;
            r14 = 0;
            r4 = t5 - 0x104;
        }
    }
    return r0;
}

// 0x151588: machine-generated draft
// not decompiled yet: sub_3093FC, sub_320C24
GFUNC(0x151588, u32, sub_151588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_151588{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_151588 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_151588)) {
        t1 = (u32)sub_320C24(0xe8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0x1ce1;
            *G<u32>(fr + 4) = 0x1ce2;
            *G<u32>(fr + 8) = 0x1ce1 | (u32)((s32)0x1ce1 >> 0xb);
            *G<u32>(fr + 0xc) = 0;
            t3 = (u32)sub_3093FC(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
            *G<u32>(t3) = 0x4c8ac4;
            r3 = 0;
            r2 = 0;
            r1 = 0x4c8ac4;
            r4 = 0x1ce1 | (u32)((s32)0x1ce1 >> 0xb);
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1515ec: machine-generated draft
// not decompiled yet: sub_307AA8, sub_307ADC, sub_307B08, sub_308980, sub_320C24
GFUNC(0x1515ec, u32, sub_1515EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1515ec{};
    cnd_1515ec = r0 != 0x22;
    r4 = r1;
    r0 = ((r0 != 0x22) ? 0 : r0);
    if (!(cnd_1515ec)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B08(r0, 0x22, r4);
            *G<u32>(t3) = 0x4c9658;
            t4 = (u32)sub_308980();
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 < 2) {
                t5 = (u32)sub_307ADC(0x22);
                t6 = xr.r1;
                r0 = t5;
                r1 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) {
                    t7 = (u32)sub_307AA8(0x22, 0);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x15165c: machine-generated draft
// not decompiled yet: sub_307A5C, sub_308980, sub_320C24
GFUNC(0x15165c, u32, sub_15165C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_15165c{};
    cnd_15165c = r0 != 0x20;
    r4 = r1;
    r0 = ((r0 != 0x20) ? 0 : r0);
    if (!(cnd_15165c)) {
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A5C(r0, 0x20, r4, 0);
            *G<u32>(t3) = 0x4c96ac;
            t4 = (u32)sub_308980();
            *G<u32>(r4 + 0x78) = ((t4 < 2) ? 0xc3a3172 : ((t4 >= 2) ? 0x89c88307 : t4));
            *G<u32>(r4 + 0x7c) = ((t4 < 2) ? 0x1531396a : 0x1ed5c491);
            r3 = 0;
            r2 = 0;
            r1 = ((t4 < 2) ? 0x1531396a : 0x1ed5c491);
            r0 = t3;
            r14 = 0;
            r5 = t3;
        }
    }
    return r0;
}

// 0x1516d4: machine-generated draft
// not decompiled yet: sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_320C24
GFUNC(0x1516d4, u32, sub_1516D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t7{};
    float t18{};
    bool cnd_1516d4{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1516d4 = r0 != 2;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (!(cnd_1516d4)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c96f0;
            *G<float>(fr + 0) = 8450.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 6550.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
            t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), t11);
            t14 = *G<u32>(r4 + 0x3c);
            t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), t14);
            t17 = xr.r1;
            t18 = xr.s1;
            r1 = t17;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f1 = t18;
            r5 = t3;
            r6 = 0x5408b0;
        }
    }
    return r0;
}

// 0x15178c: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_320C24
GFUNC(0x15178c, u32, sub_15178C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_15178c{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_15178c = r0 != 0xa;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0xa) ? 0 : r0);
    if (!(cnd_15178c)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9714;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 45.0f;
            *G<float>(fr + 8) = 4770.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308494(3);
            t17 = xr.r1;
            r1 = t17;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 2) {
                t18 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t19 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t21 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t22 = xr.r1;
                r1 = t22;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151870: machine-generated draft
// not decompiled yet: sub_1D2C3C, sub_320C24
GFUNC(0x151870, u32, sub_151870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_151870{};
    cnd_151870 = r0 != 4;
    r4 = r1;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_151870)) {
        t1 = (u32)sub_320C24(0x14, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_1D2C3C(r0, 4, r4);
            *G<u32>(t3) = 0x4c975c;
            r2 = 0;
            r1 = 0x4c975c;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1518b0: machine-generated draft
// not decompiled yet: sub_3079A8, sub_320C24
GFUNC(0x1518b0, u32, sub_1518B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 ix_1518b0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    ix_1518b0 = r0 - 0xa;
    r0 = r0 - 0xa;
    r4 = r1;
    switch (ix_1518b0) {
        case 0: goto L_1518dc;
        case 1: goto L_151908;
        case 2: goto L_151934;
        case 3: goto L_151960;
        case 4: goto L_15198c;
    }
    goto L_1519b8;
L_1518dc:
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_3079A8(r0, 0xa, r4);
        *G<u32>(t3) = 0x4c977c;
        r2 = 0;
        r1 = 0x4c977c;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
L_151904:
    return r0;
L_151908:
    t4 = (u32)sub_320C24(0x30, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_151904;
    t6 = (u32)sub_3079A8(r0, 0xb, r4);
    *G<u32>(t6) = 0x4c97a0;
    return t6;
L_151934:
    t7 = (u32)sub_320C24(0x30, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_151904;
    t9 = (u32)sub_3079A8(r0, 0xc, r4);
    *G<u32>(t9) = 0x4c97c4;
    return t9;
L_151960:
    t10 = (u32)sub_320C24(0x30, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_151904;
    t12 = (u32)sub_3079A8(r0, 0xd, r4);
    *G<u32>(t12) = 0x4c97e8;
    return t12;
L_15198c:
    t13 = (u32)sub_320C24(0x30, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_151904;
    t15 = (u32)sub_3079A8(r0, 0xe, r4);
    *G<u32>(t15) = 0x4c980c;
    return t15;
L_1519b8:
    return 0;
}

// 0x151904: machine-generated draft
GFUNC(0x151904, u32, sub_151904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1519d4: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308980, sub_320C24
GFUNC(0x1519d4, u32, sub_1519D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_1519d4{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1519d4 = r0 != 0x22;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0x22) ? 0 : r0);
    if (!(cnd_1519d4)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9738;
            *G<float>(fr + 0) = 8250.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 4750.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308980();
            r1 = 0;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 2) {
                t17 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t18 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t20 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}
