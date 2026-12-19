// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"

// 0x12b21c: machine-generated draft
// not decompiled yet: sub_1FCFB0
GFUNC(0x12b21c, u32, sub_12B21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_12b29c{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_1FCFB0(r1, 0x4e414c43, 0x2020000, 1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(r4) = r5;
        t2 = *G<u16>(r5 + 0x10);
        t3 = *G<u16>(r5 + 6);
        r2 = t2;
        r0 = t3 + r5;
        r1 = 0;
        r3 = (((s32)t2 > (s32)0) ? 0xce979e90 : r3);
        if ((s32)t2 > (s32)0) {
        L_12b278:
            t4 = *G<u32>(r0);
            if ((t4 + r3) == 0) { *G<u32>(r4 + 0xc) = r0; }
            r2 = t4 + r3;
            if ((t4 + r3) != 0) {
                if (r2 == 0x10000) { *G<u32>(r4 + 4) = r0; }
                if (r2 != 0x10000) {
                    if (r2 == 0xc0000) { *G<u32>(r4 + 8) = r0; }
                }
            }
            t5 = *G<u32>(r0 + 4);
            t6 = *G<u16>(r5 + 0x10);
            cnd_12b29c = (s32)t6 > (s32)(r1 + 1);
            r2 = t6;
            r1 = r1 + 1;
            r0 = r0 + t5;
            if (cnd_12b29c) goto L_12b278;
        }
    }
    return r0;
}

// 0x1befc0: machine-generated draft
// not decompiled yet: sub_1C339C
GFUNC(0x1befc0, u32, sub_1BEFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1C339C(r0, r1, r2, r3);
    t2 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r1 + ((r0 + (r0 << 1)) << 2));
        if ((t3 & 0xff000000) != 0) { *G<u32>(r4 + 0x18) = r0; }
        r2 = r0 + (r0 << 1);
        r1 = t3;
        r0 = (((t3 & 0xff000000) != 0) ? 1 : r0);
        if ((t3 & 0xff000000) != 0) goto L_1beff4;
    }
    r0 = 0;
L_1beff4:
    return r0;
}

// 0x1d7a8c: machine-generated draft
GFUNC(0x1d7a8c, u32, sub_1D7A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    *G<u8>(0x315663) = 0;
    t1 = *G<u32>(0x3156ec);
    t2 = *G<u32>(0x2f01a8);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(t1 + 0xc) = t2 - t3;
    r7 = 0;
    r12 = 0x315650;
    r4 = 0x2f01a8;
    r6 = t1;
    r5 = t2;
    r8 = t2 - t3;
    if (((t2 - t3) & 8) != 0) {
        t4 = *G<u32>(0x2f01ac);
        r6 = t4;
        if (t4 > r5) {
            *G<u32>(r5) = r7;
            *G<u32>(r5 + 4) = 0x8025e;
            *G<u32>(r4) = r5 + 8;
            r8 = 0x8025e;
            r9 = r5 + 8;
        }
    }
    *G<u32>(r0) = *G<u32>(r12 + 0x168);
    t6 = *G<u32>(r12 + 0x9c);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(r12 + 0x168);
    *G<u32>(r1) = (t7 - *G<u32>(t6 + 4)) - t8;
    *G<u32>(r2) = *G<u32>(r12 + 0x16c);
    t11 = *G<u32>(r12 + 0x9c);
    t12 = *G<u32>(r12 + 0x16c);
    t13 = *G<u32>(t11 + 0x20);
    *G<u32>(r3) = t13 - t12;
    return t13 - t12;
}

// 0x1e2dac: machine-generated draft
GFUNC(0x1e2dac, u32, sub_1E2DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t6{}, t8{};
    bool cnd_1e2de4{};
    u32 fl_1e2daca{}, fl_1e2dacb{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    fl_1e2daca = t2;
    fl_1e2dacb = 0x20000009;
    r1 = t2;
    r2 = t1;
    r0 = 0x2eff18;
    r4 = 0;
    if (t2 != 0x20000009) {
        if ((s32)fl_1e2daca <= (s32)fl_1e2dacb) {
            if (r1 == 0x20000002) goto L_1e2e2c;
            if (r1 != 0x20000004) goto L_1e2e48;
            goto L_1e2e1c;
        }
        cnd_1e2de4 = (r1 - 0x10) == 0x20000001;
        r1 = r1 - 0x20000011;
        if (!(cnd_1e2de4)) {
            if (r1 != 0x10) goto L_1e2e48;
            goto L_1e2e3c;
        }
        t4 = fcall(*G<u32>(r0), r2);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        goto L_1e2e48;
    }
    t6 = fcall(*G<u32>(r0 + 4), r2);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    goto L_1e2e48;
L_1e2e1c:
    t8 = fcall(*G<u32>(r0 + 8), r2);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    goto L_1e2e48;
L_1e2e2c:
    t10 = fcall(*G<u32>(r0 + 0xc), r2);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    goto L_1e2e48;
L_1e2e3c:
    t12 = fcall(*G<u32>(r0 + 0x10), r2);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
L_1e2e48:
    return r4;
}

// 0x1f9564: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x1f9564, u32, sub_1F9564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f95a0{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 0x10);
    t3 = *G<u32>(t1 + 0xc);
    t4 = *G<u32>((t1 + (t2 << 4)) + 0xc);
    r5 = r1;
    r0 = t1;
    r3 = t4;
    r4 = (t1 + (t2 << 4)) + 0xc;
    r1 = t3;
    if (t3 > t4) {
    L_1f9588:
        t5 = *G<u32>(r4);
        r1 = t5 & 7;
        r3 = r4;
        r12 = t5 >> 3;
        if ((t5 >> 3) < r2) {
            t6 = (u32)(s32)*G<s8>(r5 + r12);
            cnd_1f95a0 = (asrr(t6, r1) & 1) == 0;
            r12 = t6;
            r1 = asrr(t6, r1);
            if (!(cnd_1f95a0)) {
                t7 = *G<u16>(r3 + 6);
                r1 = r0 + (t7 << 4);
                r4 = (r0 + (t7 << 4)) + 0xc;
                goto L_1f95cc;
            }
        }
        t8 = *G<u16>(r3 + 4);
        r1 = r0 + (t8 << 4);
        r4 = (r0 + (t8 << 4)) + 0xc;
    L_1f95cc:
        t9 = *G<u32>(r3);
        t10 = *G<u32>(r4);
        r1 = t9;
        r3 = t10;
        if (t9 > t10) goto L_1f9588;
    }
    t11 = *G<u32>(r4 + 8);
    r1 = ((t11 != 0) ? (t11 + ((t11 != 0) ? (r4 + 8) : r0)) : t11);
    r0 = ((t11 != 0) ? (r4 + 8) : r0);
    if (t11 != 0) {
        t12 = (u32)sub_1FF7B8(r5, r1, r2, r3);
        r0 = ((t12 == 0) ? r4 : t12);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t12 == 0) goto L_1f9608;
    }
    r0 = 0;
L_1f9608:
    return r0;
}

// 0x25e600: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_209FA8
GFUNC(0x25e600, u32, sub_25E600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_25e65c{};
    t1 = (u32)sub_1C29EC(0x9c, 4, r2, r3);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r3 = 0;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0x88) = 0;
        *G<u32>(r0 + 0x8c) = 0;
        *G<u16>(r0 + 0x90) = 0;
        *G<u16>(r0 + 0x92) = 0;
        *G<u16>(r0 + 0x94) = 0;
        *G<u16>(r0 + 0x96) = 0;
        *G<u8>(r0 + 8) = 0;
        r3 = 0;
        r4 = r0;
        r2 = 0x80;
        r1 = 0;
        r0 = r0 + 8;
    L_25e65c:
        *G<u8>(r0) = *G<u8>(r5);
        t3 = *G<u8>(r5 + 1);
        cnd_25e65c = ((t3 != 0) ? (((t3 != 0) ? (r2 - 1) : t3) > (r1 + 1)) : (t3 > 0));
        r12 = ((t3 != 0) ? (r2 - 1) : t3);
        r1 = r1 + 1;
        r0 = r0 + 1;
        r5 = r5 + 1;
        if (cnd_25e65c) goto L_25e65c;
        *G<u8>(r0) = r3;
        t4 = (u32)sub_209FA8(r4 + 0x88, r7, 0x11, r3);
        t5 = (u32)List_InsertBefore(r6, r6 + 4, r4);
        r2 = 0;
        r1 = 0;
        r0 = r4;
        r3 = 0;
    }
    return r0;
}

// 0x1c52f0: machine-generated draft
GFUNC(0x1c52f0, u32, sub_1C52F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x2e1c1c;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r2;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t2 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x2c) = (t2 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    t3 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x3c) = (t3 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    t4 = *G<u32>(r0 + 0x4c);
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = (t4 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    t5 = *G<u32>(r0 + 0x5c);
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x5c) = (t5 & 0xc0000000) & 0x3fffffff;
    *G<u8>(r0 + 0x64) = 0;
    return r0;
}

// 0x242528: machine-generated draft
// not decompiled yet: sub_1C67E4
GFUNC(0x242528, u32, sub_242528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0) = 0x2e1328;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    t1 = *G<u32>(0x2e0fd0);
    *G<u32>(r0 + 0x1c) = t1;
    t2 = *G<u32>(t1 - 0x30);
    t3 = *G<u32>(0x2e0fdc);
    *G<u32>((r0 + 0x1c) + t2) = t3;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x34) = r1;
    t6 = vcall(r1, 9, r1, *G<u32>(*G<u32>(r1) + 0x24), t3);
    *G<u32>(r0 + 0x14) = t6;
    t7 = (u32)sub_1C67E4(r0 + 0x14, 0, 0);
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = r2;
    *G<u8>(r0 + 4) = 1;
    return r0;
}

// 0x2550f4: machine-generated draft
GFUNC(0x2550f4, u32, sub_2550F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_255184{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x18);
    r6 = 0;
    r8 = r0;
    r4 = 0;
    r7 = t2;
    r9 = (((s32)t2 > (s32)0) ? 0x2f0b90 : r9);
    r10 = (((s32)t2 > (s32)0) ? 0 : r10);
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_25511c:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + 0x1c);
        r0 = ((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
        r1 = t4;
        if (((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c))) != 0) {
            t5 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            r0 = ((t5 != 0) ? (((t5 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)) + t5) : ((t5 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)));
            r1 = t5;
        }
        t6 = *G<u32>(r0);
        r5 = 0;
        r1 = t6;
        if (t6 != 0x80000000) {
            if (r1 != 0x40000000) goto L_255184;
        } else {
            t8 = fcall(*G<u32>(r9), r0);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r5 = r5 | t8;
            goto L_255184;
        }
        t10 = fcall(*G<u32>(r9 + 4), r0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r5 = r5 | t10;
    L_255184:
        cnd_255184 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        r6 = r6 | r5;
        if (cnd_255184) goto L_25511c;
    }
    return r6;
}

// 0x1fe040: machine-generated draft
GFUNC(0x1fe040, u32, sub_1FE040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(r0 + 0x10);
    t5 = *G<u8>(r0);
    *G<u32>(r1) = ((t5 == 0) ? 0 : ((t5 != 0) ? 3 : (t2 + t4)));
    *G<u32>(r1 + 4) = 0x802f0065;
    t6 = *G<u32>(r0 + 4);
    r2 = (((s32)t6 < (s32)0) ? 0 : t6);
    r3 = ((t5 == 0) ? 0 : ((t5 != 0) ? 3 : (t2 + t4)));
    r12 = (t1 + t3) - 1;
    r4 = (t2 + t4) - 1;
    r5 = t5;
    r1 = r1 + 8;
    if ((s32)t6 >= (s32)0) {
        t7 = *G<u32>(r0 + 0x14);
        r3 = t7;
        r2 = (((s32)t7 <= (s32)r2) ? (t7 - 1) : r2);
    }
    t8 = *G<u32>(r0 + 8);
    r3 = t8;
    r0 = (((s32)t8 < (s32)0) ? 0 : r0);
    if ((s32)t8 >= (s32)0) {
        t9 = *G<u32>(r0 + 0x18);
        r0 = (((s32)t9 <= (s32)r3) ? (t9 - 1) : r3) << 0x10;
        r3 = (((s32)t9 <= (s32)r3) ? (t9 - 1) : r3);
    }
    *G<u32>(r1) = r0 | r2;
    r0 = (((s32)r12 < (s32)0) ? 0 : (r0 | r2));
    r1 = r1 + 4;
    if ((s32)r12 >= (s32)0) {
        r0 = r12 | ((((s32)r4 < (s32)0) ? 0 : r4) << 0x10);
        r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    }
    *G<u32>(r1) = r0;
    return r1 + 4;
}

// 0x1e88e4: machine-generated draft
GFUNC(0x1e88e4, u32, sub_1E88E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t10{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1e8968{};
    t2 = (u32)App_Field25(*G<u32>(0x2ef478));
    r5 = r0;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r9 = 0x2ec8d0;
    r7 = t2;
    r4 = 0xb;
    r10 = 1;
    r0 = t2;
    r1 = 0;
L_1e890c:
    t3 = *G<u32>(r5 + (r4 << 2));
    r0 = t3;
    if (t3 != 0) {
        if (r4 == 0xd) goto L_1e8978;
        t4 = *G<u32>(r9);
        t6 = *G<u32>(*G<u32>(t4 + 0x5b4));
        if (t6 > (r4 - 0xb)) { *G<u32>(t4 + 0x5bc) = r4 - 0xb; }
        if (t6 > (r4 - 0xb)) { *G<u8>(t4 + 0x5c4) = r10; }
        t7 = (u32)Cursor_ElementAddr(t4 + 0x5b0, ((t6 <= (r4 - 0xb)) ? 0xffffffff : (r4 - 0xb)));
        *G<u32>(t4 + 0x5c0) = t7;
        t8 = *G<u8>(t7 + 0x10);
        t10 = (u32)NodeOwner_SetVisible(*G<u32>(r5 + (r4 << 2)), ((t8 <= r7) ? r8 : 0));
        r0 = t10;
        r1 = 0;
        r6 = t4 + 0x5b0;
        r2 = 0;
        r3 = 0;
    }
    cnd_1e8968 = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_1e8968) goto L_1e890c;
    return r0;
L_1e8978:
    t12 = (u32)NodeOwner_SetVisible(*G<u32>(r5 + 0x34), 1);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = 0xe;
    goto L_1e890c;
}

// 0x1d1b54: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E674C, sub_1E6788, sub_1E6C88, sub_1E6CB0
GFUNC(0x1d1b54, u32, sub_1D1B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t11{}, t12{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2ef5d8);
    r5 = 0x2ef5c8;
    r6 = 0;
    r4 = t1;
    if (r0 == 0) goto L_1d1ba4;
    if (r4 != 0) {
        t3 = (u32)sub_1E6CB0(*G<u32>(r4 + 0x9c), r1, r2, r3);
        t4 = (u32)SubObj_Dtor(r4 + 0x9c);
        t5 = (u32)sub_1E6C88(t4 - 0x2c);
        t6 = (u32)Game_Free(t4 - 0x9c);
        *G<u32>(r5 + 0x10) = r6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t4 - 0x9c;
    }
L_1d1ba0:
    return r0;
L_1d1ba4:
    if (r4 == 0) goto L_1d1ba0;
    t7 = *G<u8>(r4 + 0xb0);
    r0 = t7;
    if (t7 == 5) goto L_1d1ba0;
    t8 = *G<u8>(r4 + 0xb4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_1E6788(r4, 1, r2, r3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(0x2ec748) = r6;
    t11 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, r2, r3);
    t12 = (u32)sub_1E674C(r4 + 0x9c);
    *G<u8>(r4 + 0xb0) = 5;
    return 5;
}

// 0x23a6b8: machine-generated draft
GFUNC(0x23a6b8, u32, sub_23A6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1);
    *G<u32>(r1 + 4) = *G<u32>(r0);
    t4 = *G<u32>(r0 + 8);
    *G<u32>(r0) = t4;
    r2 = t4;
    r3 = t2;
    r12 = 1;
    r1 = 0;
L_23a6e4:
    t5 = *G<u16>(r2 + (r1 << 1));
    r3 = t5;
    if (t5 == 0x2f) goto L_23a718;
    r1 = ((r3 != 0) ? (r1 + 1) : r1);
    if (r3 != 0) goto L_23a6e4;
    *G<u32>(r0 + 4) = r2 + (r1 << 1);
    *G<u8>(r0 + 0xc) = r12;
    *G<u32>(r0 + 8) = r2 + (r1 << 1);
    r1 = r2 + (r1 << 1);
L_23a710:
    r0 = 0;
L_23a714:
    return r0;
L_23a718:
    r0 = ((r1 >= 0x100) ? 0xe0e046c8 : r0);
    if (r1 >= 0x100) goto L_23a714;
    *G<u32>(r0 + 4) = r2 + (r1 << 1);
    *G<u32>(r0 + 8) = (r2 + (r1 << 1)) + 2;
    t6 = *G<u16>((r2 + (r1 << 1)) + 2);
    r3 = r0 + 4;
    r2 = (r2 + (r1 << 1)) + 2;
    r1 = t6;
    if (t6 == 0x2f) {
    L_23a740:
        t7 = *G<u32>(r0 + 8);
        *G<u32>(r0 + 8) = t7 + 2;
        t8 = *G<u16>(t7 + 2);
        r1 = t8;
        if (t8 == 0x2f) goto L_23a740;
    }
    t10 = *G<u16>(*G<u32>(r0 + 8));
    if (t10 == 0) { *G<u8>(r0 + 0xc) = r12; }
    r1 = t10;
    goto L_23a710;
}

// 0x25f18c: machine-generated draft
// not decompiled yet: sub_25DDCC
GFUNC(0x25f18c, u32, sub_25F18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{};
    bool cnd_25f1cc{};
    t1 = (u32)sub_25DDCC(r1, r0 + 4, r2, r3);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r4 + 0x20) = r5;
        r0 = r4 + 0x3c;
        r3 = 0x3f;
        r1 = 0;
    L_25f1c0:
        t2 = (u32)(s32)*G<s8>(r6);
        r2 = t2;
        if (t2 != 0) {
            *G<u16>(r0) = r2;
            cnd_25f1cc = r3 > (r1 + 1);
            r1 = r1 + 1;
            r6 = r6 + 1;
            r0 = r0 + 2;
            if (cnd_25f1cc) goto L_25f1c0;
        }
        *G<u16>(r0) = 0;
        r1 = 0;
        r0 = 1;
    }
    return r0;
}

// 0x131b14: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x131b14, u32, sub_131B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x2fd868);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd868, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t2 != 0) {
            *G<float>(0x347fec) = 1.0f;
            *G<float>(0x347ff0) = 0.0f;
            *G<float>(0x347ff4) = 0.0f;
            *G<float>(0x347ff8) = 0.0f;
            *G<float>(0x347ffc) = 0.0f;
            *G<float>(0x348000) = 1.0f;
            *G<float>(0x348004) = 0.0f;
            *G<float>(0x348008) = 0.0f;
            *G<float>(0x34800c) = 0.0f;
            *G<float>(0x348010) = 0.0f;
            *G<float>(0x348014) = 1.0f;
            *G<float>(0x348018) = 0.0f;
            *G<float>(0x34801c) = 0.0f;
            *G<float>(0x348020) = 0.0f;
            *G<float>(0x348024) = 0.0f;
            *G<float>(0x348028) = 1.0f;
            r0 = 0x2fd868;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x348010;
        }
    }
    return 0x347fec;
}

// 0x207f34: machine-generated draft
GFUNC(0x207f34, u32, sub_207F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_207f9c{}, cnd_207fd4{};
    t2 = *G<u32>(*G<u32>(r0) + 0x18);
    r1 = t2;
    r12 = 0;
    if ((s32)t2 <= (s32)0) return r0;
    r4 = 0;
L_207f50:
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0x1c);
    r1 = ((t4 == 0) ? r4 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
    r2 = t4;
    if (((t4 == 0) ? r4 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c))) != 0) {
        t5 = *G<u32>((r1 + (r12 << 4)) + 0x28);
        r1 = ((t5 != 0) ? (((t5 == 0) ? r4 : ((r1 + (r12 << 4)) + 0x28)) + t5) : ((t5 == 0) ? r4 : ((r1 + (r12 << 4)) + 0x28)));
        r2 = t5;
    }
    t6 = *G<u32>(r1 + 8);
    r2 = t6;
    if (t6 == 7) {
        t7 = *G<u32>(r1 + 0x10);
        r2 = t7;
        r3 = 0;
        if ((s32)t7 > (s32)0) {
        L_207f9c:
            t8 = *G<u32>(r1 + 0x14);
            t9 = *G<u32>(((t8 == 0) ? r4 : ((t8 != 0) ? ((r1 + 0x14) + t8) : (r1 + 0x14))) + (r3 << 2));
            *G<u32>(((t9 == 0) ? r4 : ((t9 != 0) ? ((((t8 == 0) ? r4 : ((t8 != 0) ? ((r1 + 0x14) + t8) : (r1 + 0x14))) + (r3 << 2)) + t9) : (((t8 == 0) ? r4 : ((t8 != 0) ? ((r1 + 0x14) + t8) : (r1 + 0x14))) + (r3 << 2)))) + 0x1c) = r4;
            t10 = *G<u32>(r1 + 0x10);
            cnd_207f9c = (s32)t10 > (s32)(r3 + 1);
            r5 = t9;
            r2 = t10;
            r3 = r3 + 1;
            if (cnd_207f9c) goto L_207f9c;
        }
    }
    t12 = *G<u32>(*G<u32>(r0) + 0x18);
    cnd_207fd4 = (s32)t12 > (s32)(r12 + 1);
    r1 = t12;
    r12 = r12 + 1;
    if (cnd_207fd4) goto L_207f50;
    return r0;
}

// 0x186c80: machine-generated draft
GFUNC(0x186c80, u32, sub_186C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t2{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<float>(r0 + 8);
    t3 = *G<u32>(0x2f0050);
    t4 = *G<u32>(t3 + 8);
    t5 = *G<u32>(t3);
    t6 = *G<u32>(t3 + 4);
    r1 = t3;
    r2 = t4;
    f0 = t1;
    f1 = t2;
    r12 = t6;
    r3 = (((s32)t5 <= (s32)(t4 + 1)) ? 0 : (t4 + 1));
    if (t6 != (((s32)t5 <= (s32)(t4 + 1)) ? 0 : (t4 + 1))) {
        t7 = *G<u32>(r1 + 0xc);
        *G<float>(t7 + (r2 << 3)) = f0;
        *G<float>((t7 + (r2 << 3)) + 4) = f1;
        *G<u32>(r1 + 8) = r3;
        r12 = t7;
        r2 = t7 + (r2 << 3);
    }
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x23e2b8: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e2b8, u32, sub_23E2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t9{};
    bool cnd_23e304{}, cnd_23e328{}, cnd_23e34c{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r5);
        t3 = *G<u32>(((r5 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r6 << 2)) + 0x10b0);
        r0 = r4 - 2;
        r3 = 4;
        r12 = t3;
        r2 = t3 + 4;
        r1 = t3 + 2;
    L_23e304:
        *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
        *G<u16>(r1 + 4) = *G<u16>(r0 + 4);
        cnd_23e304 = r3 != 1;
        r3 = r3 - 1;
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_23e304) goto L_23e304;
        r0 = r4 + 0xe;
        r1 = r2 + 0xe;
        r3 = 4;
    L_23e328:
        *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
        *G<u16>(r1 + 4) = *G<u16>(r0 + 4);
        cnd_23e328 = r3 != 1;
        r3 = r3 - 1;
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_23e328) goto L_23e328;
        r1 = r2 + 0x1e;
        r0 = r4 + 0x1e;
        r2 = 4;
    L_23e34c:
        *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r1 + 4) = t9;
        cnd_23e34c = r2 != 1;
        r3 = t9;
        r2 = r2 - 1;
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_23e34c) goto L_23e34c;
        *G<u32>(r12) = *G<u32>(r12) | 0xe000000;
        r0 = 1;
    }
    return r0;
}

// 0x242224: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x242224, u32, sub_242224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_242240{};
    if (r2 == 0) return r0;
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r8 = 0;
L_242240:
    t1 = *G<u32>(r4 + 0x44);
    t2 = (u32)sub_1F997C((r4 + 4) + t1, r7, (((0x40 - t1) > r6) ? r6 : (0x40 - t1)), r3);
    t3 = *G<u32>(r4 + 0x44);
    *G<u32>(r4 + 0x44) = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    cnd_242240 = (t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1))) < 0x40;
    r1 = 0;
    r0 = t3 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r5 = (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r2 = 0;
    r3 = 0;
    r7 = r7 + (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    r6 = r6 - (((0x40 - t1) > r6) ? r6 : (0x40 - t1));
    if (!(cnd_242240)) {
        t6 = vcall(r4, 7);
        *G<u32>(r4 + 0x44) = r8;
        t7 = *G<u32>(r4 + 0x48);
        *G<u32>(r4 + 0x48) = t7 + 1;
        r0 = t7 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if ((t7 + 1) == 0) {
            t8 = *G<u32>(r4 + 0x4c);
            *G<u32>(r4 + 0x4c) = t8 + 1;
            r0 = t8 + 1;
        }
    }
    if (r6 != 0) goto L_242240;
    return r0;
}

// 0x1123f0: machine-generated draft
// not decompiled yet: sub_1229C4, sub_122C64, sub_2047B8
GFUNC(0x1123f0, u32, sub_1123F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t12{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1229C4(r1, 0, r2, r3);
    t4 = vcall(r1, 2, 0x188, 4);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r4 = t1;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2047B8(r0, r6, r4, r5);
        *G<u32>(t5 + 0x148) = r9;
        *G<u32>(t5) = 0x2e1504;
        *G<u32>(t5 + 0x174) = r4;
        *G<u32>(t5 + 0x178) = r6;
        *G<u32>(t5 + 0x170) = r9;
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t6 + 0x114);
        t8 = *G<u32>(t6 + 0x10c);
        t9 = *G<u32>(t6 + 0x110);
        *G<u32>(t5 + 0x184) = t7;
        *G<u32>(t5 + 0x17c) = t8;
        *G<u32>(t5 + 0x180) = t9;
        r7 = r4;
        r1 = t5 + 0x17c;
        r8 = r6;
        r3 = t9;
        r2 = t8;
        r0 = t5;
        r4 = r9;
    }
    t12 = vcall(r0, 9, r6);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t12;
    if (r4 != 0) {
        t13 = (u32)sub_122C64(r6, r4, r2, r3);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
    }
    return r5;
}

// 0x1324e0: machine-generated draft
// not decompiled yet: sub_2047B8, sub_209550
GFUNC(0x1324e0, u32, sub_1324E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t11{}, t12{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r7 = r0;
    r6 = r2;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x400000a2 & ~t1;
        r2 = 0x400000a2;
        r4 = (((0x400000a2 & ~t1) == 0) ? r1 : r4);
        if ((0x400000a2 & ~t1) == 0) goto L_132510;
    }
    r4 = 0;
L_132510:
    t4 = vcall(r5, 2, 0x188, 4);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2047B8(r0, r5, r4, r6);
        *G<u32>(t5 + 0x148) = 0;
        *G<u32>(t5) = 0x2e1504;
        *G<u32>(t5 + 0x170) = 0;
        *G<u32>(t5 + 0x174) = 0;
        *G<u32>(t5 + 0x178) = 0;
        t6 = *G<u32>(r4 + 0x10c);
        t7 = *G<u32>(r4 + 0x110);
        t8 = *G<u32>(r4 + 0x114);
        *G<u32>(t5 + 0x17c) = t6;
        *G<u32>(t5 + 0x180) = t7;
        *G<u32>(t5 + 0x184) = t8;
        r1 = t6;
        r3 = t8;
        r2 = t7;
        r0 = t5;
        r4 = r4 + 0x10c;
        r8 = t5 + 0x17c;
    }
    t11 = vcall(r0, 9, r5);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    if (r7 != 0) {
        t12 = (u32)sub_209550(r7, r6, r2, r3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
    }
    return r6;
}

// 0x205024: machine-generated draft
GFUNC(0x205024, u32, sub_205024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_205044{}, cnd_2050d0{};
    r2 = 0;
    r1 = 0;
    r3 = 0;
L_205034:
    t1 = *G<u16>(r0 + (r3 << 1));
    r12 = t1;
    if (t1 != 0x3a) {
        cnd_205044 = (s32)(r3 + 1) < (s32)8;
        r4 = (r1 << 8) | (r2 >> 0x18);
        r3 = r3 + 1;
        r1 = ((r1 << 8) | (r2 >> 0x18)) | (u32)((s32)(u32)(s32)(s8)r12 >> 0x1f);
        r2 = (u32)(s32)(s8)r12 | (r2 << 8);
        r12 = (u32)(s32)(s8)r12;
        if (cnd_205044) goto L_205034;
        r2 = 0;
        r1 = 0;
    }
    r0 = r2 | r1;
    r12 = (((r2 | r1) != 0) ? 0x3159c0 : r12);
    r3 = (((r2 | r1) != 0) ? 0 : r3);
    if ((r2 | r1) != 0) {
    L_205080:
        t2 = *G<u32>(r12 + (r3 << 4));
        t3 = *G<u32>((r12 + (r3 << 4)) + 4);
        r0 = r12 + (r3 << 4);
        r4 = (t2 ^ r2) | (t3 ^ r1);
        r5 = t3 ^ r1;
        if (((t2 ^ r2) | (t3 ^ r1)) == 0) {
            return *G<u32>((r12 + (r3 << 4)) + 8);
        }
        t5 = *G<u32>(r0 + 0x10);
        t6 = *G<u32>(r0 + 0x14);
        r4 = t5 ^ r2;
        r0 = (t6 ^ r1) | (t5 ^ r2);
        if (((t6 ^ r1) | (t5 ^ r2)) == 0) {
            return *G<u32>((r12 + (r3 << 4)) + 0x18);
        }
        cnd_2050d0 = (s32)(r3 + 2) < (s32)0x20;
        r3 = r3 + 2;
        if (cnd_2050d0) goto L_205080;
    }
    return 0;
}

// 0x107144: machine-generated draft
// not decompiled yet: sub_10F5D0, sub_20C998, sub_20CA28
GFUNC(0x107144, u32, sub_107144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t13{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x4c);
    r4 = r0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        r5 = 0xa;
        if (r0 != 1) {
            if (r0 == 2) goto L_1071ac;
            if (r0 != 0xa) goto L_1071e0;
            goto L_1071cc;
        }
        t3 = (u32)sub_20CA28(*G<u32>(r4 + 0x10), r1, r2, r3);
        t4 = *G<u8>(r4 + 0x35);
        if (t4 == 0) { *G<u8>(r4 + 0x4c) = r5; }
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 == 0) goto L_1071e0;
        t6 = *G<u8>(r4 + 0x4c);
        *G<u8>(r4 + 0x4c) = t6 + 1;
        r0 = t6 + 1;
        goto L_1071e0;
    L_1071ac:
        t7 = *G<u32>(r4 + 0x14);
        t8 = *G<u8>(t7 + 0x34);
        r0 = t7;
        r1 = t8;
        if (t8 != 0) goto L_1071e0;
        *G<u8>(r4 + 0x4c) = r5;
        goto L_1071e0;
    L_1071cc:
        t10 = (u32)sub_20C998(*G<u32>(r4 + 0x10), r1, r2, r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t10 == 0) goto L_1071e8;
    L_1071e0:
        r0 = 0;
    }
    return r0;
L_1071e8:
    *G<u8>(r4 + 0x4c) = *G<u8>(r4 + 0x4c) + 1;
    t13 = (u32)sub_10F5D0(*G<u32>(r4 + 0x10), r1, r2, r3);
    *G<u8>(r4 + 0x4c) = 0;
    *G<u8>(r4 + 0x36) = 0;
    return 1;
}

// 0x1124b8: machine-generated draft
// not decompiled yet: sub_1231E8, sub_123484, sub_2047B8
GFUNC(0x1124b8, u32, sub_1124B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    t1 = (u32)sub_1231E8(r1, 0, r2, r3);
    t4 = vcall(r1, 2, 0x16c, 4);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r4 = t1;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2047B8(r0, r6, r4, r5);
        *G<u32>(t5) = 0x2e1ae0;
        *G<u32>(t5 + 0x148) = r4;
        *G<u32>(t5 + 0x14c) = r6;
        *G<u32>(t5 + 0x150) = r9;
        *G<u32>(t5 + 0x154) = r9;
        *G<float>(t5 + 0x158) = 0.0f;
        *G<float>(t5 + 0x15c) = 0.0f;
        *G<float>(t5 + 0x160) = 0.0f;
        *G<u32>(t5 + 0x164) = r9;
        *G<u32>(t5 + 0x168) = r9;
        r7 = r4;
        r1 = t5 + 0x148;
        r8 = r6;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        f0 = 0.0f;
        r4 = r9;
    }
    t8 = vcall(r0, 9, r6);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t8;
    if (r4 != 0) {
        t9 = (u32)sub_123484(r6, r4, r2, r3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
    }
    return r5;
}

// 0x1976c8: machine-generated draft
GFUNC(0x1976c8, u32, sub_1976C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{};
    bool cnd_197730{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    t1 = *G<u8>(r0 + 2);
    *G<u8>(r0 + 2) = t1 & 0xfffffffe;
    *G<u16>(0xafcc + r0) = 0;
    *G<u32>(0xafd0 + r0) = 0;
    *G<u8>(0xafd4 + r0) = 0;
    *G<u8>(r0 + 0xb058) = 0;
    *G<u8>(r0 + 0xb15c) = 0;
    *G<u8>(r0 + 0xb15d) = 3;
    *G<u8>(r0 + 0xb15f) = 0;
    *G<u8>(r0 + 0xb15e) = 0;
    *G<u16>(r0 + 0xb1a8) = 0;
    *G<u16>(r0 + 0xb1aa) = 0;
    *G<u16>(r0 + 0xb1ac) = 0;
    *G<u16>(r0 + 0xb1ae) = 0;
    r1 = 0;
    r6 = t1 & 0xfffffffe;
    r5 = 0xafcc;
    r3 = 0;
    r4 = 0xafd0;
    r12 = 3;
    r2 = r0 + 0xb100;
L_197730:
    *G<u32>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb160) = r1;
    *G<u16>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb164) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb166) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb167) = r1;
    t2 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb16a);
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb168) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb169) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb16b) = r1;
    *G<u32>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb16c) = r1;
    *G<u32>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb170) = r1;
    *G<u16>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb174) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb176) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb177) = r1;
    *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb16a) = t2 & 0xffffffe0;
    cnd_197730 = (s32)(r3 + 1) < (s32)3;
    r2 = (r0 + ((r3 + (r3 << 1)) << 3)) + 0xb160;
    r12 = t2 & 0xffffffe0;
    r3 = r3 + 1;
    if (cnd_197730) goto L_197730;
    return r0;
}

// 0x1baf14: machine-generated draft
// not decompiled yet: sub_1ED578
GFUNC(0x1baf14, u32, sub_1BAF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1baf38{}, cnd_1bafbc{};
    t1 = *G<u32>(r0 + 0x110c);
    *G<u8>(t1 + 0x21) = 0;
    *G<u8>(t1 + 0x20) = 0;
    r12 = 0;
    r7 = r0 + 0x1000;
    r2 = 0;
    r1 = t1;
    r3 = 0xffffffff;
    r0 = 0;
L_1baf38:
    *G<u32>(r1 + (r2 << 2)) = r3;
    *G<u32>(r1 + ((r2 + 1) << 2)) = r3;
    cnd_1baf38 = (s32)(r0 + 2) < (s32)8;
    r2 = r2 + 2;
    r0 = r0 + 2;
    if (cnd_1baf38) goto L_1baf38;
    *G<u8>(*G<u32>(r7 + 0x10c) + 0x20) = r12;
    t4 = (u32)Object_Lookup(*G<u32>(0x2ef478), 0x22);
    r0 = t4;
    r8 = 0x2ef478;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t4 & 0xff;
    r4 = 0;
    if ((s32)(t4 & 0xff) > (s32)0) goto L_1baf88;
    goto L_1bafcc;
L_1baf80:
    if (r4 >= 8) goto L_1bafbc;
L_1baf88:
    r6 = r4;
    if ((s32)r4 >= (s32)0) {
        t6 = (u32)sub_1ED578(*G<u32>(r8), (u32)(u16)r6, r2, r3);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        if ((t6 + 1) != 0) {
            t7 = *G<u32>(r7 + 0x10c);
            t8 = *G<u8>(t7 + 0x20);
            *G<u8>(t7 + 0x20) = t8 + 1;
            *G<u32>(t7 + (t8 << 2)) = r6;
            r0 = t7;
            r1 = t8;
            r2 = t8 + 1;
        }
    }
L_1bafbc:
    cnd_1bafbc = (s32)((r4 + 1) & 0xff) < (s32)r5;
    r0 = r4 + 1;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1bafbc) goto L_1baf80;
L_1bafcc:
    *G<u8>(*G<u32>(r7 + 0x10c) + 0x21) = 1;
    return 1;
}

// 0x1c36e4: machine-generated draft
GFUNC(0x1c36e4, u32, sub_1C36E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r1) + 0x10);
    r12 = t2;
    r3 = 0x274;
    r0 = 0;
    switch (t2) {
        case 0: goto L_1c37a8;
        case 1: goto L_1c3718;
        case 2: goto L_1c3728;
        case 3: goto L_1c3750;
        case 4: goto L_1c3774;
        case 5: goto L_1c3784;
    }
    goto L_1c37a8;
L_1c3718:
    *G<u32>(*G<u32>(r1) + 0x18) = r2;
    r0 = r2 + 0x24;
L_1c3724:
    return r0;
L_1c3728:
    t4 = *G<u32>(r1);
    t5 = *G<u32>(t4 + 0x20);
    *G<u32>(t4 + 0x18) = r2;
    t6 = *G<u32>((r3 + (t5 << 2)) + r2);
    r1 = (r3 + (t5 << 2)) + r2;
    r12 = t5;
    r2 = t6;
    if (t6 == 0) goto L_1c3724;
L_1c3748:
    return r2 + r1;
L_1c3750:
    t7 = *G<u32>(r1);
    t8 = *G<u32>(t7 + 0x20);
    *G<u32>(t7 + 0x18) = r2;
    t9 = *G<u32>((r3 + (t8 << 2)) + r2);
    r1 = (r3 + (t8 << 2)) + r2;
    r12 = t8;
    r2 = t9;
    if (t9 == 0) goto L_1c3724;
    goto L_1c3748;
L_1c3774:
    *G<u32>(*G<u32>(r1) + 0x18) = r2;
    return r2 + 0x12c;
L_1c3784:
    t11 = *G<u32>(r1);
    t12 = *G<u32>(t11 + 0x20);
    *G<u32>(t11 + 0x18) = r2;
    return (0x16c + (((t12 + (t12 << 1)) + (t12 << 3)) << 3)) + r2;
L_1c37a8:
    return 0;
}

// 0x1e10bc: machine-generated draft
GFUNC(0x1e10bc, u32, sub_1E10BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1e1100{}, cnd_1e1134{};
    if (r1 != 0) { t1 = *G<u32>(r0 + 4); }
    if ((r1 != 0) && (((r1 != 0) ? t1 : r2) != 0)) { *G<u32>(r0 + 4) = (((r1 != 0) && (((r1 != 0) ? t1 : r2) != 0)) ? (((r1 != 0) ? t1 : r2) + r1) : ((r1 != 0) ? t1 : r2)); }
    t2 = *G<u32>(r0 + 4);
    r2 = t2;
    if (t2 != 0) {
    L_1e10e0:
        if (r1 != 0) { t3 = *G<u32>(r2 + 0x24); }
        if ((r1 != 0) && (((r1 != 0) ? t3 : r0) != 0)) { *G<u32>(r2 + 0x24) = (((r1 != 0) && (((r1 != 0) ? t3 : r0) != 0)) ? (((r1 != 0) ? t3 : r0) + r1) : ((r1 != 0) ? t3 : r0)); }
        t4 = *G<u8>(r2 + 8);
        r0 = t4;
        if (t4 != 2) {
            if (r0 == 3) { t5 = *G<u32>(r2 + 0x24); }
            cnd_1e1100 = r0 != 3;
            r4 = ((r0 == 3) ? t5 : r4);
            r0 = ((r0 == 3) ? 0 : r0);
            if (cnd_1e1100) goto L_1e1160;
        } else {
            r0 = *G<u32>(r2 + 0x24);
            if (r1 == 0) goto L_1e1174;
            t7 = *G<u32>(r0 + 0x10);
            if (t7 != 0) { *G<u32>(r0 + 0x10) = ((t7 != 0) ? (t7 + r1) : t7); }
            r3 = ((t7 != 0) ? (t7 + r1) : t7);
            goto L_1e1160;
        }
    L_1e1134:
        if (r1 != 0) { t8 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x10); }
        if ((r1 != 0) && (((r1 != 0) ? t8 : r12) != 0)) { *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x10) = (((r1 != 0) && (((r1 != 0) ? t8 : r12) != 0)) ? (((r1 != 0) ? t8 : r12) + r1) : ((r1 != 0) ? t8 : r12)); }
        cnd_1e1134 = (s32)(r0 + 1) < (s32)6;
        r3 = (r4 + ((r0 + (r0 << 2)) << 2)) + 0x10;
        r12 = (((r1 != 0) && (((r1 != 0) ? t8 : r12) != 0)) ? (((r1 != 0) ? t8 : r12) + r1) : ((r1 != 0) ? t8 : r12));
        r0 = r0 + 1;
        if (cnd_1e1134) goto L_1e1134;
    L_1e1160:
        if (r1 != 0) { t9 = *G<u32>(r2); }
        if ((r1 != 0) && (((r1 != 0) ? t9 : r0) != 0)) { *G<u32>(r2) = (((r1 != 0) && (((r1 != 0) ? t9 : r0) != 0)) ? (((r1 != 0) ? t9 : r0) + r1) : ((r1 != 0) ? t9 : r0)); }
        r0 = (((r1 != 0) && (((r1 != 0) ? t9 : r0) != 0)) ? (((r1 != 0) ? t9 : r0) + r1) : ((r1 != 0) ? t9 : r0));
    L_1e1174:
        t10 = *G<u32>(r2);
        r2 = t10;
        if (t10 != 0) goto L_1e10e0;
    }
    return r0;
}

// 0x260ad4: machine-generated draft
GFUNC(0x260ad4, u32, sub_260AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0d30);
    return vcall(t1, 2, r0, r1, *G<u32>(*G<u32>(t1) + 8));
}

// 0x269488: machine-generated draft
GFUNC(0x269488, u32, sub_269488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r1 + r2;
    return r0;
}

// 0x2acd6c: machine-generated draft
GFUNC(0x2acd6c, u32, sub_2ACD6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x680);
    return (((((t1 + ((r1 <= 0x10) ? 0 : ((r1 > 0x10) ? (((r1 > 0x10) ? (r1 << 1) : r1) - 0x20) : ((r1 > 0x10) ? (r1 << 1) : r1)))) << 0x14) >> 0x14) < 0xfe0) ? 0 : (((((t1 + ((r1 <= 0x10) ? 0 : ((r1 > 0x10) ? (((r1 > 0x10) ? (r1 << 1) : r1) - 0x20) : ((r1 > 0x10) ? (r1 << 1) : r1)))) << 0x14) >> 0x14) >= 0xfe0) ? 0x20 : (((t1 + ((r1 <= 0x10) ? 0 : ((r1 > 0x10) ? (((r1 > 0x10) ? (r1 << 1) : r1) - 0x20) : ((r1 > 0x10) ? (r1 << 1) : r1)))) << 0x14) >> 0x14)));
}

// 0x1a1b74: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1a1b74, u32, sub_1A1B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0xc88) = 0;
    *G<u32>(r0 + 0xc8c) = 0;
    t1 = (u32)sub_20DE98(r0, 0xc88, r2, r3);
    *G<u32>(r0) = 1;
    *G<u32>(r0 + 0xc88) = 0;
    *G<u32>(r0 + 0xc8c) = 0;
    return r0;
}

// 0x1ef0cc: machine-generated draft
GFUNC(0x1ef0cc, u32, sub_1EF0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_1ef12c{}, cnd_1ef17c{};
    t1 = *G<u8>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    r7 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_1ef150;
    t3 = *G<u16>(r0 + 2);
    r8 = t3;
    r6 = 0;
    if ((s32)t3 <= (s32)0) goto L_1ef138;
L_1ef0f8:
    t5 = *G<u32>(*G<u32>(r7) + 4);
    t6 = *G<u8>((t5 + ((r6 + (r6 << 2)) << 3)) + 8);
    r0 = t6;
    r1 = r6 + (r6 << 2);
    r5 = t5 + ((r6 + (r6 << 2)) << 3);
    r4 = ((t6 == 3) ? 0 : r4);
    if (t6 == 3) goto L_1ef17c;
    if ((r0 != 4) && (r0 != 6)) goto L_1ef12c;
L_1ef124:
    t8 = (u32)Game_Free(*G<u32>(r5 + 0x24));
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1ef12c:
    cnd_1ef12c = (s32)(r6 + 1) < (s32)r8;
    r6 = r6 + 1;
    if (cnd_1ef12c) goto L_1ef0f8;
L_1ef138:
    t11 = (u32)Game_Free_B(*G<u32>(*G<u32>(r7) + 4));
    t13 = (u32)Game_Free(*G<u32>(r7));
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1ef150:
    t14 = *G<u32>(r7 + 4);
    r4 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(r4);
        if (t15 != 0) { t16 = (u32)Game_Free_B(t15); }
        t17 = (u32)Game_Free(r4);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r7;
L_1ef17c:
    t20 = (u32)Game_Free_B(*G<u32>((*G<u32>(r5 + 0x24) + ((r4 + (r4 << 2)) << 2)) + 0x10));
    cnd_1ef17c = (s32)(r4 + 1) < (s32)6;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_1ef17c) goto L_1ef17c;
    goto L_1ef124;
}

// 0x12f394: machine-generated draft
GFUNC(0x12f394, u32, sub_12F394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t10{}, t11{}, t12{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12f3dc{};
    t3 = vcall(r0, 2, 0x10, 4);
    t6 = vcall(r0, 2, 0x20, 4);
    r5 = r0;
    r2 = 0x20;
    r1 = t6;
    r3 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t6;
L_12f3dc:
    *G<u8>(r0) = r4;
    cnd_12f3dc = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_12f3dc) goto L_12f3dc;
    if (r1 != 0) {
        *G<u32>(r1) = r4;
        *G<u32>(r1 + 4) = r4;
        *G<u32>(r1 + 8) = r4;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r1 + 0x10) = r4;
        *G<u32>(r1 + 0x14) = r4;
        *G<u32>(r1 + 0x18) = r4;
        *G<u32>(r1 + 0x1c) = r4;
    }
    *G<u32>(r1) = 0x40000000;
    t7 = *G<u32>(0x343c0c);
    t8 = *G<u32>(0x343c10);
    t9 = *G<u32>(0x343c14);
    *G<u32>(r1 + 8) = t7;
    *G<u32>(r1 + 0xc) = t8;
    *G<u32>(r1 + 0x10) = t9;
    t10 = *G<u32>(0x343c18);
    t11 = *G<u32>(0x343c1c);
    t12 = *G<u32>(0x343c20);
    *G<u32>(r1 + 4) = r4;
    *G<u32>(r1 + 0x14) = t10;
    *G<u32>(r1 + 0x18) = t11;
    *G<u32>(r1 + 0x1c) = t12;
    r3 = t12;
    r0 = r6;
    r12 = r1 + 0x14;
    r2 = t11;
    if (r6 != 0) {
        *G<u32>(r0 + 4) = r5;
        *G<u8>(r0 + 8) = 1;
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0) = 0x2e1928;
        r2 = 0x2e1928;
    }
    return r0;
}

// 0x1aaf30: machine-generated draft
GFUNC(0x1aaf30, u32, sub_1AAF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1aaf84{}, cnd_1aafc4{};
    t2 = *G<u32>(*G<u32>(r1 + 0x1c) + 4);
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u32>(t3 + 0xac);
    t5 = *G<u32>(t3 + 0xb0);
    if (t4 != t5) { t6 = *G<u32>(t4); }
    if (t4 != t5) { *G<u32>(t2 + 0x40) = ((t4 != t5) ? t6 : t4); }
    t7 = *G<u32>(t3 + 0x9c);
    t8 = *G<u32>(t3 + 0xa0);
    if (t7 != t8) { t9 = *G<u32>(t7); }
    if (t7 != t8) { *G<u32>(t2 + 0x44) = ((t7 != t8) ? t9 : t7); }
    t10 = *G<u32>(t3 + 0x7c);
    t11 = *G<u32>(t3 + 0x80);
    t12 = *G<u32>(0x2d1eb4);
    t13 = *G<u32>(0x2d1eb0);
    r0 = ((t7 != t8) ? t9 : t7);
    r6 = t3;
    r10 = 0x2d1eb0;
    r9 = t2 + 0x40;
    r4 = t10;
    r1 = t8;
    r7 = t11;
    r5 = t12;
    r8 = t13;
    if (t10 != t11) {
    L_1aaf84:
        if ((r5 & 1) != 0) { t14 = *G<u32>(r9 + (u32)((s32)r5 >> 1)); }
        t15 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t16 = *G<u32>((((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t14 : r2)) + r8); }
        t17 = fcall((((r5 & 1) != 0) ? t16 : (((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t14 : r2))), r9 + (u32)((s32)r5 >> 1), t15);
        cnd_1aaf84 = (r4 + 4) != r7;
        r0 = t17;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r4 = r4 + 4;
        if (cnd_1aaf84) goto L_1aaf84;
    }
    t18 = *G<u32>(r10 + 8);
    t19 = *G<u32>(r6 + 0x8c);
    t20 = *G<u32>(r6 + 0x90);
    t21 = *G<u32>(r10 + 0xc);
    r4 = t19;
    r8 = t18;
    r10 = r10 + 8;
    r7 = t20;
    r5 = t21;
    if (t19 != t20) {
    L_1aafc4:
        if ((r5 & 1) != 0) { t22 = *G<u32>(r9 + (u32)((s32)r5 >> 1)); }
        t23 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t24 = *G<u32>((((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t22 : r2)) + r8); }
        t25 = fcall((((r5 & 1) != 0) ? t24 : (((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t22 : r2))), r9 + (u32)((s32)r5 >> 1), t23);
        cnd_1aafc4 = (r4 + 4) != r7;
        r0 = t25;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r4 = r4 + 4;
        if (cnd_1aafc4) goto L_1aafc4;
    }
    t26 = *G<u32>(r6 + 0x5c);
    t27 = *G<u32>(r6 + 0x60);
    r0 = t26;
    r1 = t27;
    if (t26 != t27) {
        t28 = *G<u32>(r9 + 0x80);
        t29 = *G<u32>(r0);
        *G<u32>(t28) = t29;
        r1 = t28;
        r0 = t29;
    }
    return r0;
}

// 0x2057ec: machine-generated draft
GFUNC(0x2057ec, u32, sub_2057EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2057ec{}, cnd_205818{}, cnd_20585c{};
    t1 = *G<u32>(r0 + 0xc);
    cnd_2057ec = (s32)(t1 & 0x3fffffff) >= (s32)r1;
    r5 = r1;
    r4 = r0;
    r0 = (((s32)(t1 & 0x3fffffff) >= (s32)r1) ? 1 : (t1 & 0x3fffffff));
    r1 = t1;
    if (!(cnd_2057ec)) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != 0) {
            cnd_205818 = (r1 & 0xc0000000) == 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_205818) goto L_20582c;
        }
        r0 = 0;
    }
    return r0;
L_20582c:
    t5 = vcall(r0, 2, r5 << 2, 0x20);
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(r4 + 8);
    r1 = t5;
    r2 = t7;
    r3 = 0;
    r0 = t6;
    r6 = t5;
    r7 = 0;
    if (t6 != t7) {
    L_20585c:
        if (r1 != 0) { t8 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t8 : r12); }
        cnd_20585c = (r0 + 4) != r2;
        r12 = ((r1 != 0) ? t8 : r12);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_20585c) goto L_20585c;
        t9 = *G<u32>(r4 + 8);
        t10 = *G<u32>(r4 + 4);
        r0 = t9 - t10;
        r1 = t10;
        r7 = (u32)((s32)(t9 - t10) >> 2);
    }
    t11 = *G<u32>(r4 + 4);
    r1 = t11;
    if (t11 != 0) {
        t15 = vcall(*G<u32>(r4), 3, r1);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 8) = r6 + (r7 << 2);
    *G<u32>(r4 + 4) = r6;
    *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
    return 1;
}

// 0x25dcf0: machine-generated draft
// not decompiled yet: sub_1FCFB0, sub_2425D4
GFUNC(0x25dcf0, u32, sub_25DCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_25dd6c{};
    r8 = r1;
    r7 = r0;
    if (r1 != 0) {
        if ((r8 & 0x7f) == 0) {
            if ((r2 & 3) == 0) {
                if (r2 > 0x28) {
                    t1 = *G<u32>((r8 + r2) - 4);
                    r9 = (r8 + r2) - 4;
                    r0 = t1;
                    if (r2 > t1) {
                        t2 = (u32)sub_1FCFB0(r8 + ((r0 + 3) & 0xfffffffc), 0x4d494c43, 0x2020000, 1);
                        r5 = r8 + ((r0 + 3) & 0xfffffffc);
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r0 = t2;
                        if (t2 != 0) {
                            t3 = *G<u16>(r5 + 0x10);
                            r0 = t3;
                            r6 = 0;
                            r1 = 0;
                            r10 = (((s32)t3 > (s32)0) ? 0x989e9297 : r10);
                            r4 = 0;
                            if ((s32)t3 > (s32)0) {
                            L_25dd6c:
                                t4 = (u32)sub_2425D4(r5, r1, r2, r3);
                                t5 = *G<u32>(t4);
                                t6 = *G<u16>(r5 + 0x10);
                                cnd_25dd6c = (s32)t6 > (s32)(r4 + 1);
                                r0 = t6;
                                r1 = t4;
                                r2 = 0;
                                r3 = 0;
                                r4 = r4 + 1;
                                r6 = (((t5 + r10) == 0) ? t4 : r6);
                                if (cnd_25dd6c) goto L_25dd6c;
                                if (r6 != 0) {
                                    *G<u32>(r7) = r8;
                                    *G<u32>(r7 + 4) = r6;
                                    *G<u32>(r7 + 8) = r9;
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *G<u32>(r7) = 0;
    *G<u32>(r7 + 4) = 0;
    *G<u32>(r7 + 8) = 0;
    return 0;
}

// 0x1619c8: machine-generated draft
// not decompiled yet: sub_1E71DC, sub_205EA4
GFUNC(0x1619c8, u32, sub_1619C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_205EA4(0x2ec8c8, 8, 0xff, r3);
    t2 = (u32)sub_1E71DC(r0, 0x161a6c);
    *G<u8>(0x2ec8c8) = t2;
    t3 = (u32)sub_1E71DC(r0, 0x161a74);
    *G<u8>(0x2ec8c9) = t3;
    t4 = (u32)sub_1E71DC(r0, 0x161a78);
    *G<u8>(0x2ec8ca) = t4;
    t5 = (u32)sub_1E71DC(r0, 0x161a80);
    *G<u8>(0x2ec8cb) = t5;
    t6 = (u32)sub_1E71DC(r0, 0x161a88);
    *G<u8>(0x2ec8cc) = t6;
    t7 = (u32)sub_1E71DC(r0, 0x161a90);
    *G<u8>(0x2ec8cd) = t7;
    t8 = (u32)sub_1E71DC(r0, 0x161a98);
    *G<u8>(0x2ec8ce) = t8;
    t9 = (u32)sub_1E71DC(r0, 0x161aa0);
    *G<u8>(0x2ec8cf) = t9;
    return t9;
}

// 0x20aafc: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x20aafc, u32, sub_20AAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_20ab18{};
    t1 = *G<u32>(0x3156ec);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r0 = 0x315650;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        if (t2 != 0) { t3 = *G<u32>(0x2efd7c); }
        cnd_20ab18 = (t2 == 0) || (((t2 != 0) ? t3 : r12) == 0);
        r3 = t2;
        r7 = 0x2efd78;
        r8 = 0x105;
        r12 = ((t2 != 0) ? t3 : r12);
        if (!(cnd_20ab18)) {
            t5 = fcall(r12, 0x10000, r8, *G<u32>(r4));
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r3 = 0;
        }
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x1c) = r6;
        *G<u32>(r4 + 0x20) = 0;
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 0x28) = 0;
        *G<u32>(r4 + 0x24) = 0;
        *G<u32>(r4 + 0x34) = 0;
        *G<u32>(r4 + 0x30) = 0;
        t6 = *G<u32>(r7);
        r2 = 0;
        r12 = t6;
        r0 = ((t6 == 0) ? 0 : r0);
        if (t6 != 0) {
            t8 = fcall(r12, 0x10000, r8, *G<u32>(r4), r5 + (((r6 << 3) - r6) << 2));
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r1 = 0;
        }
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4 + 0x18) = r0 + r5;
        t9 = (u32)sub_20DE98(r0 + r5, ((r6 << 3) - r6) << 2, r0 + r5, r3);
        t10 = *G<u32>(r4 + 4);
        *G<u32>(0x2f01a8) = t10;
        t11 = *G<u32>(r4 + 8);
        *G<u32>(0x2f01ac) = t10 + t11;
        r2 = 0;
        r0 = t10 + t11;
        r1 = 0x2f01ac;
        r3 = 0;
    }
    return r0;
}

// 0x23a2ec: machine-generated draft
// not decompiled yet: sub_131A14, sub_20DE98, sub_23A1F4, sub_23A294, sub_23A3D4
GFUNC(0x23a2ec, u32, sub_23A2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_23a33c{};
    t1 = (u32)sub_131A14(r0, r1, r2, r3);
    *G<u32>(t1 + 0xc) = 0xf0202;
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0xf0201;
    *G<u32>(t1 + 8) = 0;
    t2 = (u32)sub_20DE98(t1 + 0x10, 0x98, 0xf0201);
    *G<u32>(t1 + 0x14) = 0x823f0203;
    r0 = t1 + 0xa8;
    r1 = t1 + 0xa8;
    r2 = 0;
    r3 = 0xc;
    r12 = 0x803f0232;
    r4 = 0;
    r5 = t1 + 0x10;
L_23a33c:
    *G<u32>(r1 + 8) = r4;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x10) = r4;
    *G<u32>(r1 + 0x14) = r4;
    *G<u32>(r1) = r2;
    *G<u32>(r1 + 4) = r12;
    cnd_23a33c = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 0x18;
    r2 = r2 + 1;
    if (cnd_23a33c) goto L_23a33c;
    *G<u32>(r0 + 0x120) = r4;
    *G<u32>(r0 + 0x124) = 0x100e0;
    t3 = (u32)sub_23A294(r0 + 0x128, 1, r2, r3);
    t4 = (u32)sub_23A3D4(t3, 1);
    *G<u32>(t4) = r4;
    *G<u32>(t4 + 4) = 0x10062;
    *G<u32>(t4 + 8) = 0x10118;
    *G<u32>(t4 + 0xc) = r4;
    *G<u32>(t4 + 0x10) = r4;
    *G<u32>(t4 + 0x14) = 0x10047;
    t5 = (u32)sub_23A1F4(t4 + 0x18, 1, 0x10118);
    *G<u32>(t5) = r4;
    *G<u32>(t5 + 4) = 0xf011b;
    return t5 + 8;
}

// 0x25e32c: machine-generated draft
GFUNC(0x25e32c, u32, sub_25E32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_25e3d4{};
    t1 = *G<u8>(0x2f0bd8);
    r5 = 0x2f0bd8;
    r6 = 0x33d238;
    r0 = t1;
    if (t1 == 0) {
        r4 = *G<u32>(r5 + 4);
        r3 = 0;
        r7 = r5 + 8;
    L_25e350:
        t3 = *G<u16>(r4);
        r12 = r6 + (r3 << 9);
        r8 = t3;
        r2 = r4;
        r0 = 0;
        if (t3 != 0) {
        L_25e368:
            *G<u16>(r12 + (r0 << 1)) = *G<u16>(r2 + (r0 << 1));
            t5 = *G<u16>(r2 + ((r0 + 1) << 1));
            r8 = t5;
            r9 = r12 + (r0 << 1);
            r0 = r0 + 1;
            if (t5 != 0) goto L_25e368;
        }
        *G<u16>(r12 + (r0 << 1)) = *G<u16>(r2 + (r0 << 1));
        t7 = *G<u32>(r7 + (r3 << 2));
        t8 = *G<u16>(t7);
        r8 = t8;
        r2 = r12 + (r0 << 1);
        r0 = 0;
        r12 = t7;
        if (t8 != 0) {
        L_25e3b0:
            *G<u16>(r2 + (r0 << 1)) = *G<u16>(r12 + (r0 << 1));
            t10 = *G<u16>(r12 + ((r0 + 1) << 1));
            r8 = t10;
            r9 = r2 + (r0 << 1);
            r0 = r0 + 1;
            if (t10 != 0) goto L_25e3b0;
        }
        t11 = *G<u16>(r12 + (r0 << 1));
        *G<u16>(r2 + (r0 << 1)) = t11;
        cnd_25e3d4 = (s32)(r3 + 1) < (s32)4;
        r12 = r12 + (r0 << 1);
        r3 = r3 + 1;
        r0 = r2 + (r0 << 1);
        r2 = t11;
        if (cnd_25e3d4) goto L_25e350;
        *G<u8>(r5) = 1;
        r0 = 1;
    }
    return ((r1 >= 4) ? 0 : ((r1 < 4) ? (r6 + (r1 << 9)) : r0));
}

// 0x20cbbc: machine-generated draft
// not decompiled yet: sub_10FEE0, sub_1108AC
GFUNC(0x20cbbc, u32, sub_20CBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t12{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20cbec{}, cnd_20cc38{};
    t1 = *G<u32>(r1 + 4);
    *G<u8>(r0 + 8) = t1 & 0xff;
    *G<u32>(r0 + 0x29c) = 0;
    *G<u32>(r0 + 0x2a0) = 0;
    r5 = r3;
    r4 = r0;
    r6 = r2;
    r12 = t1 & 0xff;
    r3 = t1;
    r2 = 0;
    r0 = r1 + 8;
    if ((t1 & 0xff) != 0) {
    L_20cbec:
        t2 = *G<u32>(r0);
        *G<u32>((r4 + (r2 << 2)) + 0xc) = t2 + r1;
        cnd_20cbec = r12 != 1;
        r3 = t2 + r1;
        r0 = r0 + 4;
        r7 = r4 + (r2 << 2);
        r12 = r12 - 1;
        r2 = r2 + 1;
        if (cnd_20cbec) goto L_20cbec;
    }
    *G<u32>(r4 + 0x8c) = *G<u32>(r0 + 8) + r0;
    *G<u32>(r4 + 0x90) = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 0x14);
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(r4 + 0x294) = t5;
    r2 = ((t5 != 0) ? 0 : t6);
    r1 = t5;
    r0 = r0 + t6;
    if (t5 != 0) {
    L_20cc38:
        t7 = *G<u32>(r0);
        *G<u32>((r4 + (r2 << 2)) + 0x94) = t7;
        cnd_20cc38 = r1 != 1;
        r3 = t7;
        r0 = r0 + 8;
        r12 = r4 + (r2 << 2);
        r1 = r1 - 1;
        r2 = r2 + 1;
        if (cnd_20cc38) goto L_20cc38;
    }
    t8 = *G<u8>(r4 + 0x298);
    t9 = (u32)sub_1108AC(r4, r1, r2, r3);
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4) = r6;
    if ((s32)r5 >= (s32)0) { *G<u8>(r4 + 0x298) = 3; }
    t11 = (u32)sub_10FEE0(r4, r4 + 0x2a4, r6, *G<u32>(r4 + 4));
    *G<u32>(r4 + 0x364) = (u32)((s32)((t11 - r4) - 0x2a4) >> 2);
    t12 = *G<u32>(r4 + 4);
    if ((s32)t12 < (s32)0) { *G<u8>(r4 + 0x298) = t8; }
    return t12;
}

// 0x26a008: machine-generated draft
// not decompiled yet: sub_1BC1AC, sub_23D1F4, sub_23D4D8, sub_23DBD0
GFUNC(0x26a008, u32, sub_26A008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_26a020{}, cnd_26a060{};
    t1 = *G<u8>(r0);
    r5 = r0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 == 0) {
    L_26a020:
        t2 = (u32)sub_23D1F4((u32)(s32)(s8)r4, (r5 + (r4 << 2)) + 0x7c, (r5 + (r4 << 2)) + 0x284, r3);
        t3 = (u32)sub_1BC1AC((u32)(s32)(s8)r4, 0, 0);
        cnd_26a020 = (s32)(r4 + 1) < (s32)2;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r6 = (u32)(s32)(s8)r4;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_26a020) goto L_26a020;
        r1 = 0;
        r0 = 0;
        r4 = 0;
    L_26a060:
        *G<u32>((r5 + (r1 << 2)) + 0x84) = r4;
        *G<u32>((r5 + ((r1 + 1) << 2)) + 0x84) = r4;
        cnd_26a060 = (s32)(r0 + 2) < (s32)0x80;
        r2 = r5 + (r1 << 2);
        r0 = r0 + 2;
        r3 = r5 + ((r1 + 1) << 2);
        r1 = r1 + 2;
        if (cnd_26a060) goto L_26a060;
        *G<u32>(r5 + 0x88) = 0x2fd634;
        *G<u32>(r5 + 0x8c) = 0x2fd638;
        *G<u32>(r5 + 0x90) = 0x2fd63c;
        *G<u32>(r5 + 0x94) = 0x2fd640;
        *G<u32>(r5 + 0x98) = 0x2fd644;
        t4 = (u32)sub_23D4D8(0x2fd644, r1, r2, r3, 1.0f);
        t5 = (u32)sub_23DBD0(t4);
        if (t5 == 0) { *G<u8>(r5 + 1) = r4; }
        r0 = t5;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        if (t5 != 0) {
            if (r0 == 1) { *G<u8>(r5 + 1) = r1; }
            if (r0 != 1) {
                if (r0 == 2) { *G<u8>(r5 + 1) = r0; }
            }
        }
        *G<u8>(r5) = r1;
    }
    return r0;
}

// 0x112300: machine-generated draft
// not decompiled yet: sub_120A28, sub_2047B8
GFUNC(0x112300, u32, sub_112300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t12{}, t13{}, t16{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_120A28(r1, 0, r2, r3);
    t4 = vcall(r1, 2, 0x188, 4);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r4 = t1;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2047B8(r0, r6, r4, r5);
        *G<u32>(t5 + 0x148) = r9;
        *G<u32>(t5) = 0x2e1404;
        *G<u32>(t5 + 0x174) = r4;
        *G<u32>(t5 + 0x178) = r6;
        *G<u32>(t5 + 0x170) = r9;
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t6 + 0xdc);
        t8 = *G<u32>(t6 + 0xe0);
        *G<u32>(t5 + 0x184) = *G<u32>(t6 + 0xe4);
        *G<u32>(t5 + 0x17c) = t7;
        *G<u32>(t5 + 0x180) = t8;
        r7 = r4;
        r1 = t5 + 0x17c;
        r8 = r6;
        r3 = t8;
        r2 = t7;
        r0 = t5;
        r4 = r9;
    }
    t12 = vcall(r0, 9, r6);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t12;
    if (r4 != 0) {
        t13 = *G<u32>(r4 + 0xc);
        r1 = ((t13 != 0) ? (t13 + (r4 + 0xc)) : t13);
        r0 = (((t13 != 0) && ((t13 + (r4 + 0xc)) != 0)) ? r6 : (r4 + 0xc));
        if (!((t13 == 0) || ((t13 + (r4 + 0xc)) == 0))) {
            t16 = vcall(r0, 3, r1);
            r2 = 0;
            r0 = t16;
            r1 = 0;
            r3 = 0;
        }
        t19 = vcall(r6, 3, r4);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r5;
}

// 0x16d214: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x16d214, u32, sub_16D214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r12{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_16d248{};
    *G<u32>(*G<u32>(0x2efa88) + 0x52c) = 0x145a44;
    *G<u8>(0x2fe784) = 0xff;
    t2 = (u32)sub_20DE98(0x2fe704, 0x80, r2, r3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r8 = 0x2ec8d0;
    r4 = 0;
    r9 = 1;
L_16d248:
    t3 = *G<u32>(r8);
    t5 = *G<u32>(*G<u32>(t3 + 0x288));
    if (t5 > r4) { *G<u32>(t3 + 0x290) = r4; }
    if (t5 > r4) { *G<u8>(t3 + 0x298) = r9; }
    t6 = (u32)Cursor_ElementAddr(t3 + 0x284, ((t5 <= r4) ? 0xffffffff : r4));
    *G<u32>(t3 + 0x294) = t6;
    t7 = *G<u32>(r8);
    t8 = *G<u32>(t6);
    t10 = *G<u32>(*G<u32>(t7 + 0x26c));
    if (t10 > t8) { *G<u32>(t7 + 0x274) = t8; }
    if (t10 > t8) { *G<u8>(t7 + 0x27c) = r9; }
    t11 = (u32)Cursor_ElementAddr(t7 + 0x268, ((t10 <= t8) ? 0xffffffff : t8));
    *G<u32>(t7 + 0x278) = t11;
    t12 = *G<u16>(t6 + 4);
    t13 = *G<u32>(t6);
    t14 = *G<u32>(0x2fe818);
    *G<u32>(0x2fe788 + (t14 << 3)) = *G<u32>(t11 + 0x20);
    *G<u32>((0x2fe788 + (t14 << 3)) + 4) = (u32)(u16)t12 | (t13 << 0x10);
    t16 = *G<u32>(0x2fe818);
    *G<u32>(0x2fe818) = t16 + 1;
    cnd_16d248 = (s32)(r4 + 1) <= (s32)0x11;
    r1 = 0x2fe788;
    r0 = t16 + 1;
    r6 = t7 + 0x268;
    r2 = (u32)(u16)t12 | (t13 << 0x10);
    r3 = 0x2fe788 + (t14 << 3);
    r12 = t13 << 0x10;
    r5 = t14;
    r4 = r4 + 1;
    if (cnd_16d248) goto L_16d248;
    return r0;
}

// 0x131a20: machine-generated draft
GFUNC(0x131a20, u32, sub_131A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    bool cnd_131a5c{}, cnd_131a8c{}, cnd_131acc{};
    *G<u32>(r0) = ((r1 == 0) ? (((r1 != 0) ? 0x300 : r2) << 8) : ((r1 != 0) ? 0x300 : r2));
    *G<u32>(r0 + 4) = 0x2025e;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0x900251;
    r2 = 0xead0fead;
    r4 = 0;
    r5 = 0xa;
    r12 = 5;
    r3 = r0 + 0xc;
    r0 = r0 + 0x10;
L_131a5c:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_131a5c = r12 != 1;
    r12 = r12 - 1;
    r3 = r3 + 8;
    if (cnd_131a5c) goto L_131a5c;
    *G<u32>(r0 + ((r5 - (r5 & 1)) << 2)) = r4;
    *G<u32>((r0 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x1d00200;
    r3 = (r0 + ((r5 - (r5 & 1)) << 2)) + 4;
    r6 = 0x1d00200;
    r12 = (r0 + ((r5 - (r5 & 1)) << 2)) + 8;
    r5 = 0x1e;
    r0 = 0xf;
L_131a8c:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_131a8c = r0 != 1;
    r0 = r0 - 1;
    r3 = r3 + 8;
    if (cnd_131a8c) goto L_131a8c;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = ((r1 == 0) ? 0 : ((r1 != 0) ? 2 : r3));
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10229;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 8) = r4;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 0xc) = r6;
    r0 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0xc;
    r3 = 0xf;
    r12 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0x10;
    r5 = 0x1e;
L_131acc:
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r2;
    cnd_131acc = r3 != 1;
    r3 = r3 - 1;
    r0 = r0 + 8;
    if (cnd_131acc) goto L_131acc;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = r1;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10244;
    return (r12 + ((r5 - (r5 & 1)) << 2)) + 8;
}

// 0x2039bc: machine-generated draft
GFUNC(0x2039bc, u32, sub_2039BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t5{}, t6{}, t7{}, t8{};
    u64 t15{};
    bool cnd_203a68{};
    t1 = *G<u32>(r0 + 0x5c);
    r5 = r1;
    r7 = r2;
    r4 = t1;
    r8 = 0;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x58);
        r4 = t2;
        r6 = 0x2f0b7c;
        if (t2 != 0) {
            t5 = vcall(r4, 2);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        L_2039f8:
            if (r0 == r6) goto L_203a10;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_2039f8;
        }
        r4 = r8;
    }
L_203a10:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0);
        r1 = 0x40000092 & ~t8;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t8) != 0) ? 0 : r0);
    }
    if (r0 != 0) {
        t12 = vcall(*G<u32>(r4 + 0x220), 8);
        t13 = *G<u32>(t12 + 4);
        t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t12 + 8) - t13);
        r0 = t13;
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
        r2 = (u32)((s32)(u32)(t15 >> 32) >> 3);
        r3 = 0;
        if ((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (s32)r5) {
            cnd_203a68 = (r0 + ((r5 + (r5 << 1)) << 4)) == 0;
            r1 = r5 + (r5 << 1);
            r0 = r0 + ((r5 + (r5 << 1)) << 4);
            if (!(cnd_203a68)) {
                t16 = *G<u32>(r0);
                t17 = *G<u32>(r0 + 4);
                t18 = *G<u32>(r0 + 8);
                t19 = *G<u32>(r0 + 0xc);
                t20 = *G<u32>(r0 + 0x10);
                t21 = *G<u32>(r0 + 0x14);
                t22 = *G<u32>(r0 + 0x18);
                t23 = *G<u32>(r0 + 0x1c);
                *G<u32>(r7) = t16;
                *G<u32>(r7 + 4) = t17;
                *G<u32>(r7 + 8) = t18;
                *G<u32>(r7 + 0xc) = t19;
                *G<u32>(r7 + 0x10) = t20;
                *G<u32>(r7 + 0x14) = t21;
                *G<u32>(r7 + 0x18) = t22;
                *G<u32>(r7 + 0x1c) = t23;
                t24 = *G<u32>(r0 + 0x2c);
                t25 = *G<u32>(r0 + 0x20);
                t26 = *G<u32>(r0 + 0x24);
                t27 = *G<u32>(r0 + 0x28);
                *G<u32>(r7 + 0x2c) = t24;
                *G<u32>(r7 + 0x20) = t25;
                *G<u32>(r7 + 0x24) = t26;
                *G<u32>(r7 + 0x28) = t27;
                return 1;
            }
        }
    }
    return 0;
}

// 0x23eb28: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23eb28, u32, sub_23EB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        r0 = *G<u16>(*G<u32>((r4 + (*G<u16>(0x131c + r4) << 2)) + 0x10a8) + 2);
    }
    return r0;
}

// 0x12f4a4: machine-generated draft
GFUNC(0x12f4a4, u32, sub_12F4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t3{}, t6{};
    bool cnd_12f4ec{};
    t3 = vcall(r0, 2, 0x20, 4);
    t6 = vcall(r0, 2, 0x14, 4);
    r5 = r0;
    r2 = 0x14;
    r1 = t6;
    r3 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t6;
L_12f4ec:
    *G<u8>(r0) = r4;
    cnd_12f4ec = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_12f4ec) goto L_12f4ec;
    if (r1 != 0) {
        *G<u32>(r1) = r4;
        *G<u32>(r1 + 4) = r4;
        *G<u32>(r1 + 8) = r4;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r1 + 0x10) = r4;
    }
    *G<u32>(r1) = 0x20000000;
    *G<u32>(r1 + 4) = *G<u32>(0x2dcce4);
    *G<u32>(r1 + 8) = *G<u32>(0x2dcce8);
    *G<u32>(r1 + 0x10) = *G<u32>(0x2dccec);
    *G<u32>(r1 + 0xc) = *G<u32>(0x2dccf0);
    r0 = r6;
    if (r6 != 0) {
        *G<u32>(r0 + 4) = r5;
        *G<u8>(r0 + 8) = r4;
        *G<u8>(r0 + 9) = 1;
        *G<float>(r0 + 0xc) = 0.5f;
        *G<float>(r0 + 0x10) = 0.5f;
        *G<float>(r0 + 0x14) = 0.5f;
        *G<float>(r0 + 0x18) = 0.5f;
        *G<u32>(r0 + 0x1c) = r1;
        *G<u32>(r0) = 0x2e1a20;
        r2 = 0x2e1a20;
        f0 = 0.5f;
    }
    return r0;
}

// 0x23b0d0: machine-generated draft
GFUNC(0x23b0d0, u32, sub_23B0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u64 t1{}, t2{}, t3{};
    bool cnd_23b0d0{}, cnd_23b118{};
    cnd_23b0d0 = (s32)(((s32)r1 <= (s32)2) ? (r0 - 0x7d1) : (r0 - 0x7d0)) >= (s32)0;
    r12 = r2 - 1;
    r0 = (((s32)r1 <= (s32)2) ? (r0 - 0x7d1) : (r0 - 0x7d0));
    r3 = (((s32)r1 > (s32)2) ? (r1 - 3) : (((s32)r1 <= (s32)2) ? (r1 + 9) : r3));
    r2 = 0x51eb851f;
    r1 = 1;
    if (!(cnd_23b0d0)) {
        t1 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r5 = (u32)((s32)(u32)(t1 >> 32) >> 7) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
        r1 = (u32)(t1 >> 32);
        r4 = r0 + ((((u32)((s32)(u32)(t1 >> 32) >> 7) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) * 0xffffffe7) << 4);
        if ((r0 + ((((u32)((s32)(u32)(t1 >> 32) >> 7) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) * 0xffffffe7) << 4)) == 0) goto L_23b1b4;
        cnd_23b118 = (r0 + ((((u32)((s32)r1 >> 5) - (u32)((s32)r1 >> 0x1f)) * 0xffffffe7) << 2)) == 0;
        r6 = (u32)((s32)r1 >> 5);
        r5 = 0xffffffe7;
        r4 = r0;
        r1 = r0 + ((((u32)((s32)r1 >> 5) - (u32)((s32)r1 >> 0x1f)) * 0xffffffe7) << 2);
        if (!(cnd_23b118)) {
            r1 = (((r4 & 3) != 0) ? 0 : r1);
            if ((r4 & 3) == 0) goto L_23b1b4;
        }
    }
L_23b140:
    t2 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
    t3 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((r3 + (r3 << 4)) + ((r3 + (r3 << 4)) << 3)) + 2);
    return (((((u32)((s32)((((u32)((s32)(u32)(t2 >> 32) >> 5) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) * 0x23ab1) + ((u32)((s32)(((u32)((s32)(u32)(t2 >> 32) >> 5) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) * 0x23ab1) >> 0x1f) >> 0x1e)) >> 2) + (u32)((s32)(((r0 + ((((u32)((s32)(u32)(t2 >> 32) >> 5) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) * 0xffffffe7) << 2)) * 0x5b5) + ((u32)((s32)((r0 + ((((u32)((s32)(u32)(t2 >> 32) >> 5) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) * 0xffffffe7) << 2)) * 0x5b5) >> 0x1f) >> 0x1e)) >> 2)) + ((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f))) + r12) + r1) + 0x3b;
L_23b1b4:
    r1 = 1;
    goto L_23b140;
}

// 0x26d214: machine-generated draft
// not decompiled yet: sub_1BD66C, sub_1BD67C
GFUNC(0x26d214, u32, sub_26D214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t10{}, t11{}, t3{}, t8{}, t9{};
    bool cnd_26d234{}, cnd_26d2c0{};
    *G<u32>(r0 + 0x7c) = r3;
    r6 = r0;
    r8 = r1;
    r4 = r2;
    r5 = 0;
    r0 = r2;
    if (r2 != 0) {
    L_26d234:
        cnd_26d234 = (r0 >> 1) != 0;
        r5 = (((r0 & 1) != 0) ? (r5 + 1) : r5);
        r0 = r0 >> 1;
        if (cnd_26d234) goto L_26d234;
    }
    t3 = vcall(r8, 4);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((s32)r5 > (s32)t3) {
        return vcall(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3);
    }
    r5 = 0;
    if (r4 != 0) {
    L_26d27c:
        if ((r4 & 1) != 0) {
            t8 = vcall(r8, 2, r6);
            r0 = t8;
            r1 = r5;
            r2 = 0;
            r3 = 0;
            r7 = t8;
            if ((s32)r5 <= (s32)0xf) {
                *G<u32>((r6 + (r1 << 2)) + 0x8c) = r7;
                *G<u8>(r7 + 4) = r1;
                t9 = *G<u8>(r6 + 0x2e);
                *G<u8>(r7 + 0x41) = t9;
                r0 = t9;
            }
        }
        cnd_26d2c0 = (r4 >> 1) != 0;
        r4 = r4 >> 1;
        r5 = r5 + 1;
        if (cnd_26d2c0) goto L_26d27c;
    }
    t10 = (u32)sub_1BD67C(r0, r1, r2, r3);
    t11 = (u32)sub_1BD66C(t10, r6 + 0x44);
    *G<u32>(r6 + 0x80) = r8;
    *G<u8>(r6 + 0xc) = 1;
    return 1;
}

// 0x1d6884: machine-generated draft
// not decompiled yet: sub_28B1D4
GFUNC(0x1d6884, u32, sub_1D6884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t12{}, t13{}, t17{}, t2{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r6 = ((r3 == 8) ? 0 : r6);
    if (r3 != 8) {
        t1 = *G<u32>(0x2ef858);
        t2 = *G<u32>(t1 + (r2 << 2));
        t3 = *G<u32>(t2 + (r3 << 2));
        r12 = t1;
        r2 = t2;
        r6 = t3;
    }
    t4 = *G<u16>(r0 + 4);
    if (t4 > 0) { t5 = *G<u32>(r0); }
    r3 = t4;
    r4 = r0;
    r5 = 0;
    r0 = ((t4 > 0) ? t5 : r0);
    if (t4 > 0) {
    L_1d68bc:
        t6 = *G<u32>(r0 + (r5 << 2));
        r2 = t6;
        if (t6 != 0) {
            r2 = r5 + 1;
            r5 = (u32)(u16)(r5 + 1);
            if (r3 > (u32)(u16)(r5 + 1)) goto L_1d68bc;
        }
    }
    r0 = 0;
    if (r5 < r3) {
        t7 = *G<u16>(r4 + 8);
        *G<u16>(r4 + 8) = (u32)(u16)(t7 + 1);
        if (((u32)(u16)(t7 + 1) - 0xff00) == 0xff) { *G<u16>(r4 + 8) = r0; }
        t8 = *G<u16>(r4 + 8);
        t12 = vcall(*G<u32>(r4 + 0x14), 2, r1, ((t8 << 0x10) | ((r1 & 0xff) << 0xc)) | r5);
        t13 = *G<u32>(r4);
        *G<u32>(t13 + (r5 << 2)) = t12;
        *G<u16>(r4 + 6) = *G<u16>(r4 + 6) + 1;
        t17 = (u32)sub_28B1D4(*G<u32>(*G<u32>(r4) + (r5 << 2)), t13);
        r3 = 0;
        r2 = 0;
        r0 = t17;
        r1 = 0;
        if (r6 != 0) {
            t23 = vcall(r6, 4, *G<u32>(*G<u32>(*G<u32>(r4) + (r5 << 2)) + 0x10), 0);
            r1 = 0;
            r2 = 0;
            r0 = t23;
            r3 = 0;
        }
        r0 = *G<u32>(*G<u32>(r4) + (r5 << 2));
    }
    return r0;
}

// 0x203068: machine-generated draft
// not decompiled yet: sub_200D20, sub_20A820, sub_20DE98
GFUNC(0x203068, u32, sub_203068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2030bc{};
    t1 = *G<u32>(r0 + 0xf58);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0xf0201;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0xf0202;
    t2 = (u32)sub_20DE98(t1 + 0x10, 0x98, r2, r3);
    *G<u32>(t1 + 0x14) = 0x823f0203;
    r6 = r1;
    r7 = 0;
    r5 = t1 + 0x10;
    r4 = r0;
    r2 = 0xc;
    r3 = t1 + 0xa8;
    r12 = 0x803f0232;
    r1 = 0;
    r0 = t1 + 0xa8;
L_2030bc:
    *G<u32>(r0 + 8) = r7;
    *G<u32>(r0 + 0xc) = r7;
    *G<u32>(r0 + 0x10) = r7;
    *G<u32>(r0 + 0x14) = r7;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r12;
    cnd_2030bc = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 0x18;
    r1 = r1 + 1;
    if (cnd_2030bc) goto L_2030bc;
    t3 = *G<u32>(r4 + 0xf5c);
    t4 = (u32)sub_200D20(((r3 + 0x120) - t3) & 0xfffffffc, t3, r2, r3);
    *G<u32>(r4 + 0xf58) = r7;
    *G<u32>(r4 + 0xf5c) = r7;
    *G<u32>(r4 + 0xf48) = r7;
    t5 = *G<u32>(r4 + 0xf44);
    r1 = t5;
    r0 = t4;
    r5 = r4 + 0xf5c;
    r2 = 0;
    r3 = 0;
    if ((s32)t5 > (s32)0) {
        t6 = *G<u8>(r4 + 0xf60);
        t7 = *G<u32>(r4 + 0x14);
        t8 = *G<u32>(r4 + 0xc);
        t9 = (u32)sub_20A820(t8 + (((t6 * t7) + ((t6 * t7) << 1)) << 6), (r1 + (r1 << 1)) << 6, t8, r3);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    if (r6 != 0) {
        t10 = *G<u8>(r4 + 0xf60);
        *G<u32>(r4 + 0xf44) = r7;
        *G<u8>(r4 + 0xf60) = ((t10 != 0) ? 0 : ((t10 == 0) ? 1 : t10));
        r0 = ((t10 != 0) ? 0 : ((t10 == 0) ? 1 : t10));
    }
    return r0;
}

// 0x122d14: machine-generated draft
GFUNC(0x122d14, u32, sub_122D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r1, 2, 0xc, 4);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0) = 0x2e1610;
        *G<u32>(r0 + 4) = r4;
        r2 = 0x2e1610;
        r1 = 0;
    }
    return r0;
}

// 0x161548: machine-generated draft
// not decompiled yet: sub_1E7D44
GFUNC(0x161548, u32, sub_161548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 sv_1615d0_r5{}, t1{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_161614{}, cnd_161634{};
    t1 = (u32)sub_1E7D44(0x2fda70, 0x57f18800, r2, r3);
    t2 = (u32)sub_1E7D44(0x2fda88, 0x8a128000);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    r4 = 0;
    r8 = 1;
L_161570:
    r6 = 0x2fda70;
    r1 = r4;
    if ((s32)r4 >= (s32)0) {
        t4 = *G<u32>(*G<u32>(r6 + 4));
        if (t4 > r1) { *G<u32>(r6 + 0xc) = r1; }
        if (t4 > r1) { *G<u8>(r6 + 0x14) = r8; }
        r0 = t4;
        if (t4 > r1) goto L_161598;
    }
    r1 = 0xffffffff;
L_161598:
    t5 = (u32)Cursor_ElementAddr(r6, r1);
    *G<u32>(r6 + 0x10) = t5;
    t6 = *G<u8>(t5);
    r0 = t5;
    r1 = r4;
    r2 = 0;
    r3 = 0;
    r6 = 0x2fda70;
    r7 = t6;
    if ((s32)r4 >= (s32)0) {
        t8 = *G<u32>(*G<u32>(r6 + 4));
        if (t8 > r1) { *G<u32>(r6 + 0xc) = r1; }
        if (t8 > r1) { *G<u8>(r6 + 0x14) = r8; }
        r0 = t8;
        if (t8 > r1) goto L_1615d0;
    }
    r1 = 0xffffffff;
L_1615d0:
    t9 = (u32)Cursor_ElementAddr(r6, r1);
    *G<u32>(r6 + 0x10) = t9;
    *G<u8>(t9 + 1) = r5;
    r0 = t9;
    r1 = r4;
    r2 = r5 + r7;
    r3 = 0;
    r6 = 0x2fda70;
    sv_1615d0_r5 = (r5 + r7) & 0xff;
    r7 = ((r5 + r7) & 0xff) - 1;
    r5 = sv_1615d0_r5;
    if ((s32)r4 >= (s32)0) {
        t11 = *G<u32>(*G<u32>(r6 + 4));
        if (t11 > r1) { *G<u32>(r6 + 0xc) = r1; }
        if (t11 > r1) { *G<u8>(r6 + 0x14) = r8; }
        r0 = t11;
        if (t11 > r1) goto L_161614;
    }
    r1 = 0xffffffff;
L_161614:
    t12 = (u32)Cursor_ElementAddr(r6, r1);
    *G<u32>(r6 + 0x10) = t12;
    cnd_161614 = (s32)r7 > (s32)0xff;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r7 = (((s32)r7 > (s32)0xff) ? 0xff : r7);
    if (!(cnd_161614)) {
        r7 = (((s32)r7 < (s32)0) ? 0 : r7);
    }
    *G<u8>(r0 + 2) = r7;
    cnd_161634 = (s32)(r4 + 1) < (s32)0x19;
    r4 = r4 + 1;
    if (cnd_161634) goto L_161570;
    return r0;
}

// 0x1ff218: machine-generated draft
// not decompiled yet: sub_1FF218
GFUNC(0x1ff218, u32, sub_1FF218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t23{}, t24{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1ff288{};
    r4 = r1;
    r7 = r0;
    r5 = ((r1 != 0) ? 0x2f0ae0 : r5);
    if (r1 != 0) {
        t3 = vcall(r1, 2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r8 = 0;
    L_1ff240:
        if (r0 == r5) {
            r5 = r4;
            if (r4 == 0) goto L_1ff2a4;
            t4 = *G<u32>(r5 + 0x18);
            t5 = *G<u32>(r5 + 0x14);
            r0 = t4 - t5;
            r1 = t5;
            r4 = 0;
            r6 = (u32)((s32)(t4 - t5) >> 2);
            if ((s32)(u32)((s32)(t4 - t5) >> 2) <= (s32)0) goto L_1ff314;
        L_1ff26c:
            t8 = (u32)sub_1FF218(r7, *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2)), r2, r3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t8 == 0) goto L_1ff318;
            cnd_1ff288 = (s32)r6 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_1ff288) goto L_1ff26c;
            goto L_1ff314;
        }
        t9 = *G<u32>(r0);
        r0 = t9;
        if (t9 != 0) goto L_1ff240;
    L_1ff2a4:
        r6 = 0x2f0ae4;
        r5 = r4;
        if (r4 != 0) {
            t12 = vcall(r5, 2);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        L_1ff2c0:
            if (r0 == r6) goto L_1ff2d8;
            t13 = *G<u32>(r0);
            r0 = t13;
            if (t13 != 0) goto L_1ff2c0;
        }
        r5 = r8;
    L_1ff2d8:
        t14 = *G<u32>(r7 + 0x260);
        t15 = *G<u32>(r5 + 0x54);
        t18 = vcall(t14, 6);
        t19 = *G<u32>(t15 + 0x28);
        r0 = t18;
        r4 = t15;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        if (t18 != t19) goto L_1ff31c;
        t23 = vcall(*G<u32>(r7 + 0x258), 6);
        t24 = *G<u32>(r4 + 0x2c);
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        if (t23 != t24) goto L_1ff31c;
    }
L_1ff314:
    r0 = 1;
L_1ff318:
    return r0;
L_1ff31c:
    return 0;
}

// 0x1c275c: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1c275c, u32, sub_1C275C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1c27c4a{}, fl_1c27c4b{}, fl_1c2818a{}, fl_1c2818b{};
    t1 = *G<u32>(0x2efd78);
    r0 = 0x2efd78;
    r5 = 0xf1c;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, r5);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r4 = t2;
    }
    t3 = (u32)sub_20DE98(r4, r5, r2, r3);
    t4 = *G<u32>(0x2f01b8);
    t5 = *G<u32>(0x2f01c0);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r12 = t5;
    r5 = 0x2f01b8;
    r6 = 0;
L_1c27ac:
    t6 = *G<u32>((r12 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r1 = r12 + (((r0 << 0x17) >> 0x17) << 2);
    r3 = t6;
    if (t6 == 0) goto L_1c27f4;
    t7 = *G<u32>(r3 + 4);
    fl_1c27c4a = t7;
    fl_1c27c4b = r0;
    r2 = t7;
    if (t7 == r0) goto L_1c2860;
    if (fl_1c27c4a <= fl_1c27c4b) goto L_1c280c;
    *G<u32>(r4 + 4) = r0;
    t8 = *G<u32>((r12 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    *G<u32>(r4) = t8;
    r2 = t8;
L_1c27ec:
    *G<u32>(r1 + 8) = r4;
    goto L_1c2854;
L_1c27f4:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = r6;
    r1 = r12 + (((r0 << 0x17) >> 0x17) << 2);
    goto L_1c27ec;
L_1c280c:
    t9 = *G<u32>(r3);
    r1 = t9;
    if (t9 != 0) {
    L_1c2818:
        t10 = *G<u32>(r1 + 4);
        fl_1c2818a = t10;
        fl_1c2818b = r0;
        r2 = t10;
        if (t10 == r0) goto L_1c2860;
        if (fl_1c2818a > fl_1c2818b) {
            *G<u32>(r4 + 4) = r0;
            *G<u32>(r3) = r4;
            *G<u32>(r4) = r1;
            goto L_1c2854;
        }
        t11 = *G<u32>(r1);
        r3 = r1;
        r1 = t11;
        if (t11 != 0) goto L_1c2818;
    }
    *G<u32>(r3) = r4;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = r6;
L_1c2854:
    *G<u32>(r5) = r0 + 1;
    return r0;
L_1c2860:
    r0 = r0 + 1;
    goto L_1c27ac;
}

// 0x1c263c: machine-generated draft
GFUNC(0x1c263c, u32, sub_1C263C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1c26b0a{}, fl_1c26b0b{}, fl_1c2704a{}, fl_1c2704b{};
    t1 = *G<u32>(0x2efd78);
    r4 = r0;
    r12 = t1;
    r3 = ((t1 == 0) ? 0 : r3);
    r0 = 0x2efd78;
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x1c);
        r3 = t2;
        r2 = 0;
        r1 = 0;
        r0 = t2;
    }
    *G<u32>(r3) = 0;
    *G<u32>(r3 + 4) = 0;
    *G<u32>(r3 + 8) = 0;
    *G<u32>(r3 + 0x10) = 0;
    *G<u32>(r3 + 0x14) = 0;
    *G<u32>(r3 + 0xc) = r4;
    *G<u32>(r3 + 0x18) = 0;
    t3 = *G<u32>(0x2f01bc);
    t4 = *G<u32>(0x2f01c0);
    r6 = 0;
    r5 = 0x2f01b8;
    r0 = t3;
    r4 = t4;
L_1c2698:
    t5 = *G<u32>((r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
    r1 = (r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808;
    r12 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r12 + 8);
        fl_1c26b0a = t6;
        fl_1c26b0b = r0;
        r2 = t6;
        if (t6 == r0) goto L_1c274c;
        if (fl_1c26b0a <= fl_1c26b0b) goto L_1c26f8;
        *G<u32>(r3 + 8) = r0;
        t7 = *G<u32>((r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
        *G<u32>(r3 + 0x18) = t7;
        *G<u32>(r1) = r3;
        r2 = t7;
        goto L_1c2740;
    }
    *G<u32>(r3 + 8) = r0;
    *G<u32>((r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808) = r3;
    r1 = r4 + (((r0 << 0x17) >> 0x17) << 2);
    goto L_1c2740;
L_1c26f8:
    t8 = *G<u32>(r12 + 0x18);
    r1 = t8;
    if (t8 != 0) {
    L_1c2704:
        t9 = *G<u32>(r1 + 8);
        fl_1c2704a = t9;
        fl_1c2704b = r0;
        r2 = t9;
        if (t9 == r0) goto L_1c274c;
        if (fl_1c2704a > fl_1c2704b) {
            *G<u32>(r3 + 8) = r0;
            *G<u32>(r12 + 0x18) = r3;
            *G<u32>(r3 + 0x18) = r1;
            goto L_1c2740;
        }
        t10 = *G<u32>(r1 + 0x18);
        r12 = r1;
        r1 = t10;
        if (t10 != 0) goto L_1c2704;
    }
    *G<u32>(r12 + 0x18) = r3;
    *G<u32>(r3 + 8) = r0;
    *G<u32>(r3 + 0x18) = r6;
    r3 = r3 + 8;
L_1c2740:
    *G<u32>(r5 + 4) = r0 + 1;
    return r0;
L_1c274c:
    r0 = r0 + 1;
    goto L_1c2698;
}

// 0x1c43ec: machine-generated draft
GFUNC(0x1c43ec, u32, sub_1C43EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1c4418{}, cnd_1c4444{}, cnd_1c4488{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r8 = r1;
    r3 = t2 - t1;
    r2 = t3;
    r1 = t3 & 0x3fffffff;
    r0 = 1;
    if ((s32)(t3 & 0x3fffffff) <= (s32)(u32)((s32)(t2 - t1) >> 2)) {
        cnd_1c4418 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (!(cnd_1c4418)) {
            t4 = *G<u32>(r4);
            r0 = t4;
            r1 = 0;
            if (t4 != 0) {
                cnd_1c4444 = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_1c4444) goto L_1c4458;
            }
            return r1;
        L_1c4458:
            t7 = vcall(r0, 2, r5 << 2, 0x20);
            t8 = *G<u32>(r4 + 4);
            t9 = *G<u32>(r4 + 8);
            r1 = t7;
            r2 = t9;
            r3 = 0;
            r0 = t8;
            r6 = t7;
            r7 = 0;
            if (t8 != t9) {
            L_1c4488:
                if (r1 != 0) { t10 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t10 : r12); }
                cnd_1c4488 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t10 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_1c4488) goto L_1c4488;
                t11 = *G<u32>(r4 + 8);
                t12 = *G<u32>(r4 + 4);
                r0 = t11 - t12;
                r1 = t12;
                r7 = (u32)((s32)(t11 - t12) >> 2);
            }
            t13 = *G<u32>(r4 + 4);
            r1 = t13;
            if (t13 != 0) {
                t17 = vcall(*G<u32>(r4), 3, r1);
                r0 = t17;
                r2 = 0;
                r1 = 0;
                r3 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t19 = *G<u32>(r4 + 8);
    if (t19 != 0) { t20 = *G<u32>(r8); }
    if (t19 != 0) { *G<u32>(t19) = ((t19 != 0) ? t20 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x26d850: machine-generated draft
// not decompiled yet: sub_1BE030, sub_20A638, sub_240378, sub_2405B0, sub_2405D0, sub_240708
GFUNC(0x26d850, u32, sub_26D850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26d93c{};
    *G<u8>(r0 + 0x50) = *G<u8>(r1);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = r1;
    r6 = 0;
    r8 = (((s32)t2 > (s32)0) ? 0x2fd880 : r8);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_26d878:
        t3 = *G<u32>(r4 + (r6 << 2));
        r5 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_2405B0(r5, 1, r2, r3);
            t5 = *G<u8>(r4 + 0x50);
            r1 = 1;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            switch (t5) {
                case 0: goto L_26d8b4;
                case 1: goto L_26d8c0;
                case 2: goto L_26d8c0;
                case 3: goto L_26d8bc;
            }
            goto L_26d8c0;
        L_26d8b4:
            r1 = 0;
            goto L_26d8c0;
        L_26d8bc:
            r1 = 2;
        L_26d8c0:
            t6 = (u32)sub_2405D0(r5, r1, r2, r3);
            t8 = (u32)sub_240378(r5, *G<u32>(r7 + 8));
            t9 = *G<u32>(r8);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if ((t9 & 1) == 0) {
                t10 = (u32)sub_20A638(0x2fd880, r1, r2, r3);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t10 != 0) {
                    t11 = (u32)sub_1BE030(0x348100, r1, r2, r3);
                    r0 = 0x2fd880;
                    r1 = 0x26a75c;
                    r2 = 0x100000;
                    r3 = 0;
                }
            }
            t12 = *G<u8>(0x348102);
            r0 = t12;
            r1 = ((t12 == 0) ? 2 : 0);
            if (t12 != 0) {
                r1 = ((r0 == 1) ? 1 : r1);
            }
            t13 = (u32)sub_240708(r5, r1, r2, r3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t14 = *G<u32>(r4 + 8);
        cnd_26d93c = (s32)t14 > (s32)(r6 + 1);
        r0 = t14;
        r6 = r6 + 1;
        if (cnd_26d93c) goto L_26d878;
    }
    *G<u8>(r4 + 0x17) = 0;
    *G<u8>(r4 + 0x18) = 0;
    *G<u8>(r4 + 0x15) = 0;
    *G<u8>(r4 + 0x16) = 0;
    return 0;
}

// 0x127d50: machine-generated draft
GFUNC(0x127d50, u32, sub_127D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_127d90{}, cnd_127dc4{}, cnd_127dd8{}, cnd_127e08{}, cnd_127e3c{};
    t1 = *G<u16>(r0 + 0x1e);
    t2 = *G<u16>(r0 + 0x20);
    t3 = *G<u32>(r0 + 8);
    r5 = 0x10;
    r4 = t1;
    r3 = t2;
    r2 = t3;
    r12 = t2 + (((s32)(t1 - t2) <= (s32)0) ? 0 : (((s32)(t1 - t2) > (s32)0) ? ((t1 - t2) & 1) : (t1 - t2)));
    r1 = t2;
    if ((s32)(t2 + (((s32)(t1 - t2) <= (s32)0) ? 0 : (((s32)(t1 - t2) > (s32)0) ? ((t1 - t2) & 1) : (t1 - t2)))) > (s32)t2) {
    L_127d84:
        t4 = *G<u32>(r2 + (r1 << 4));
        r6 = t4;
        if (t4 == 0) goto L_127dd0;
        cnd_127d90 = (s32)r12 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_127d90) goto L_127d84;
    }
    r1 = r12;
    if ((s32)r12 < (s32)r4) {
    L_127da8:
        t5 = *G<u32>(r2 + (r1 << 4));
        r12 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r2 + (r5 + (r1 << 4)));
            r12 = t6;
            if (t6 == 0) goto L_127df4;
            cnd_127dc4 = (s32)r4 > (s32)(r1 + 2);
            r1 = r1 + 2;
            if (cnd_127dc4) goto L_127da8;
        }
    }
L_127dd0:
    if (r4 != r1) goto L_127e48;
    cnd_127dd8 = ((r3 != 0) ? ((s32)((r3 == 0) ? 0 : ((r3 != 0) ? (r3 & 1) : r12)) <= (s32)0) : ((s32)r3 <= (s32)0));
    r12 = ((r3 == 0) ? 0 : ((r3 != 0) ? (r3 & 1) : r12));
    r1 = 0;
    if (cnd_127dd8) goto L_127e14;
    goto L_127dfc;
L_127df4:
    r1 = r1 + 1;
    goto L_127dd0;
L_127dfc:
    t7 = *G<u32>(r2 + (r1 << 4));
    r6 = t7;
    if (t7 == 0) goto L_127e48;
    cnd_127e08 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_127e08) goto L_127dfc;
L_127e14:
    r1 = r12;
    if ((s32)r12 < (s32)r3) {
    L_127e20:
        t8 = *G<u32>(r2 + (r1 << 4));
        r12 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r2 + (r5 + (r1 << 4)));
            r12 = t9;
            if (t9 == 0) goto L_127e70;
            cnd_127e3c = (s32)r3 > (s32)(r1 + 2);
            r1 = r1 + 2;
            if (cnd_127e3c) goto L_127e20;
        }
    }
L_127e48:
    *G<u16>(r0 + 0x20) = (u32)(u16)(r1 + 1);
    if (r4 <= (u32)(u16)(r1 + 1)) { *G<u16>(r0 + 0x20) = ((r4 <= (u32)(u16)(r1 + 1)) ? 0 : (u32)(u16)(r1 + 1)); }
    return r2 + (r1 << 4);
L_127e70:
    r1 = r1 + 1;
    goto L_127e48;
}

// 0x12f764: machine-generated draft
GFUNC(0x12f764, u32, sub_12F764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_12f78c{};
    t1 = *G<u8>(r0 + 0x188);
    r3 = t1;
    r2 = 0;
    r0 = ((t1 != 0) ? 0 : r0);
    if (t1 != 0) goto L_12f7e0;
    t2 = *G<u32>(r0 + 0x180);
    t3 = *G<u32>(r0 + 0x184);
    r3 = t2;
    r12 = t3;
    if (t3 > t2) {
        cnd_12f78c = (r1 + r3) > r12;
        r1 = r1 + r3;
        if (cnd_12f78c) goto L_12f7dc;
        t4 = *G<u32>(r0 + 0x178);
        *G<u32>(r0 + 0x180) = r1;
        r2 = t4 + (r3 << 2);
    } else {
        t5 = *G<u32>(r0 + 0x17c);
        r5 = t5;
        r4 = r3 + r1;
        if (t5 < (r3 + r1)) goto L_12f7e8;
        t6 = *G<u32>(r0 + 0x178);
        *G<u32>(r0 + 0x180) = r4;
        r1 = t6;
        r2 = t6 + (r3 << 2);
    }
L_12f7c4:
    if (r2 != 0) {
        t7 = *G<u32>(r0 + 0x180);
        if (t7 == r12) { *G<u8>(r0 + 0x188) = ((t7 == r12) ? 1 : t7); }
        r1 = ((t7 == r12) ? 1 : t7);
    }
L_12f7dc:
    r0 = r2;
L_12f7e0:
    return r0;
L_12f7e8:
    if (r12 >= r1) { *G<u32>(r0 + 0x180) = r1; }
    if (r12 >= r1) { t8 = *G<u32>(r0 + 0x178); }
    r2 = ((r12 >= r1) ? t8 : r2);
    if (r12 >= r1) goto L_12f7c4;
    goto L_12f7dc;
}

// 0x176c80: machine-generated draft
GFUNC(0x176c80, u32, sub_176C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xb7c) = 0;
    *G<u32>(r0 + 0xb80) = 0;
    return r0 + 0xa60;
}

// 0x2a8918: machine-generated draft
// not decompiled yet: sub_2AA184
GFUNC(0x2a8918, u32, sub_2A8918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2AA184(r1, r1, r2, r3);
    return ((4 + (t1 << 2)) + 3) & 0xfffffffc;
}

// 0x2b9820: machine-generated draft
GFUNC(0x2b9820, u32, sub_2B9820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2b9928{};
    u32 fl_2b9890a{}, fl_2b9890b{}, fl_2b98e4a{}, fl_2b98e4b{};
    r5 = r1;
    r8 = r0;
    r4 = 0;
    if ((s32)r0 <= (s32)0) goto L_2b993c;
    r9 = 0x2efd78;
    r6 = 0x2f0500;
    r7 = 0;
L_2b9840:
    t1 = *G<u32>(r9);
    r12 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
    }
    *G<u32>(r0) = r7;
    *G<u32>(r0 + 4) = r7;
    *G<u32>(r0 + 8) = r7;
    *G<u32>(r0 + 0xc) = r7;
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r6);
    r2 = t3;
    r3 = t4;
L_2b987c:
    t5 = *G<u32>(r3 + (((r2 << 0x17) >> 0x17) << 2));
    r1 = (r2 << 0x17) >> 0x17;
    r10 = t5;
    if (t5 == 0) goto L_2b98c0;
    t6 = *G<u32>(r10);
    fl_2b9890a = t6;
    fl_2b9890b = r2;
    r12 = t6;
    if (t6 == r2) goto L_2b9940;
    if (fl_2b9890a <= fl_2b9890b) goto L_2b98d8;
    *G<u32>(r5 + (r4 << 2)) = r2;
    *G<u32>(r0) = r2;
    t7 = *G<u32>(r3 + (((r2 << 0x17) >> 0x17) << 2));
    *G<u32>(r0 + 0xc) = t7;
    r12 = t7;
L_2b98b8:
    *G<u32>(r3 + (r1 << 2)) = r0;
    goto L_2b9928;
L_2b98c0:
    *G<u32>(r5 + (r4 << 2)) = r2;
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 0xc) = r7;
    r1 = (r2 << 0x17) >> 0x17;
    goto L_2b98b8;
L_2b98d8:
    t8 = *G<u32>(r10 + 0xc);
    r1 = t8;
    if (t8 != 0) {
    L_2b98e4:
        t9 = *G<u32>(r1);
        fl_2b98e4a = t9;
        fl_2b98e4b = r2;
        r12 = t9;
        if (t9 == r2) goto L_2b9940;
        if (fl_2b98e4a > fl_2b98e4b) {
            *G<u32>(r5 + (r4 << 2)) = r2;
            *G<u32>(r0) = r2;
            *G<u32>(r10 + 0xc) = r0;
            *G<u32>(r0 + 0xc) = r1;
            goto L_2b9928;
        }
        t10 = *G<u32>(r1 + 0xc);
        r10 = r1;
        r1 = t10;
        if (t10 != 0) goto L_2b98e4;
    }
    *G<u32>(r10 + 0xc) = r0;
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 0xc) = r7;
    *G<u32>(r5 + (r4 << 2)) = r2;
    r0 = r0 + 0xc;
L_2b9928:
    *G<u32>(r6 + 4) = r2 + 1;
    cnd_2b9928 = (s32)(r4 + 1) < (s32)r8;
    r0 = r2 + 1;
    r4 = r4 + 1;
    if (cnd_2b9928) goto L_2b9840;
L_2b993c:
    return r0;
L_2b9940:
    r2 = r2 + 1;
    goto L_2b987c;
}

// 0x20abe4: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x20abe4, u32, sub_20ABE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20acf0{};
    u32 fl_20ac58a{}, fl_20ac58b{}, fl_20acaca{}, fl_20acacb{};
    r5 = 0;
    r7 = r1;
    r9 = r0;
    if ((s32)r0 <= (s32)0) goto L_20ad04;
    r6 = 0x315650;
    r8 = 0x2efd78;
    r11 = 0x300;
    r10 = 0;
L_20ac08:
    t1 = *G<u32>(r8);
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x44);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r4 = t2;
    }
    t3 = (u32)sub_20DE98(r4, 0x44, r2, r3);
    *G<u32>(r4 + 0x2c) = r11;
    t4 = *G<u32>(r8 + 8);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
L_20ac44:
    t5 = *G<u32>((r6 + ((r0 & 0x1f) << 2)) + 0x1c);
    r1 = r6 + ((r0 & 0x1f) << 2);
    r3 = t5;
    if (t5 == 0) goto L_20ac88;
    t6 = *G<u32>(r3);
    fl_20ac58a = t6;
    fl_20ac58b = r0;
    r2 = t6;
    if (t6 == r0) goto L_20ad08;
    if (fl_20ac58a <= fl_20ac58b) goto L_20aca0;
    *G<u32>(r7 + (r5 << 2)) = r0;
    *G<u32>(r4) = r0;
    t7 = *G<u32>((r6 + ((r0 & 0x1f) << 2)) + 0x1c);
    *G<u32>(r4 + 0x40) = t7;
    r2 = t7;
L_20ac80:
    *G<u32>(r1 + 0x1c) = r4;
    goto L_20acf0;
L_20ac88:
    *G<u32>(r7 + (r5 << 2)) = r0;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0x40) = r10;
    r1 = r6 + ((r0 & 0x1f) << 2);
    goto L_20ac80;
L_20aca0:
    t8 = *G<u32>(r3 + 0x40);
    r2 = t8;
    if (t8 != 0) {
    L_20acac:
        t9 = *G<u32>(r2);
        fl_20acaca = t9;
        fl_20acacb = r0;
        r1 = t9;
        if (t9 == r0) goto L_20ad08;
        if (fl_20acaca > fl_20acacb) {
            *G<u32>(r7 + (r5 << 2)) = r0;
            *G<u32>(r4) = r0;
            *G<u32>(r3 + 0x40) = r4;
            *G<u32>(r4 + 0x40) = r2;
            goto L_20acf0;
        }
        t10 = *G<u32>(r2 + 0x40);
        r3 = r2;
        r2 = t10;
        if (t10 != 0) goto L_20acac;
    }
    *G<u32>(r3 + 0x40) = r4;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0x40) = r10;
    *G<u32>(r7 + (r5 << 2)) = r0;
    r4 = r4 + 0x40;
L_20acf0:
    *G<u32>(r8 + 8) = r0 + 1;
    cnd_20acf0 = (s32)(r5 + 1) < (s32)r9;
    r0 = r0 + 1;
    r5 = r5 + 1;
    if (cnd_20acf0) goto L_20ac08;
L_20ad04:
    return r0;
L_20ad08:
    r0 = r0 + 1;
    goto L_20ac44;
}

// 0x106c78: machine-generated draft
GFUNC(0x106c78, u32, sub_106C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x2ef7d6);
    *G<u8>(0x2ef7d6) = r0;
    return t1;
}

// 0x1e7804: machine-generated draft
// not decompiled yet: sub_1E793C
GFUNC(0x1e7804, u32, sub_1E7804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t3{}, t5{}, t7{}, t8{}, t9{};
    u64 t10{}, t14{}, t2{}, t4{};
    bool cnd_1e785c{}, cnd_1e78bc{}, cnd_1e78f0{};
    t1 = (u32)sub_1E793C(r0, 0x12, r2, r3);
    t2 = (u64)0x51eb851f * (u64)t1;
    t3 = (u32)sub_1E793C(r0, 1, 0xffffffe7, (u32)t2);
    r6 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = (t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    r0 = t3;
    if ((s32)((t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) < (s32)0x46) goto L_1e78ac;
    r1 = 0x2aaaaaab;
    r3 = 0x2ec8d0;
    r2 = 1;
    if ((s32)r5 >= (s32)0x5a) goto L_1e78b4;
    t4 = (u64)(s64)(s32)r1 * (s64)(s32)r0;
    t5 = *G<u32>(r3);
    t7 = *G<u32>(*G<u32>(t5 + 0x11c));
    cnd_1e785c = t7 > (r0 + ((((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 2)) << 2));
    r12 = (u32)((s32)(u32)(t4 >> 32) >> 1);
    r1 = r0 + ((((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 2)) << 2);
    r4 = t5 + 0x118;
    r0 = t7;
    if (cnd_1e785c) goto L_1e7890;
L_1e7888:
    r1 = 0xffffffff;
    goto L_1e7898;
L_1e7890:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r2;
L_1e7898:
    t8 = (u32)Cursor_ElementAddr(r4, r1);
    *G<u32>(r4 + 0x10) = t8;
    t9 = *G<u32>(t8);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t9 & 0xff;
L_1e78ac:
    return r4;
L_1e78b4:
    if ((s32)r5 < (s32)0x5d) {
        t10 = (u64)(s64)(s32)r1 * (s64)(s32)r0;
        t11 = *G<u32>(r3);
        t13 = *G<u32>(*G<u32>(t11 + 0x11c));
        cnd_1e78bc = t13 > ((r0 + ((((u32)((s32)(u32)(t10 >> 32) >> 1) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t10 >> 32) >> 1) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) << 2)) << 2)) + 0xc);
        r12 = (u32)((s32)(u32)(t10 >> 32) >> 1);
        r1 = (r0 + ((((u32)((s32)(u32)(t10 >> 32) >> 1) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t10 >> 32) >> 1) - (u32)((s32)(u32)(t10 >> 32) >> 0x1f)) << 2)) << 2)) + 0xc;
        r4 = t11 + 0x118;
        r0 = t13;
        if (cnd_1e78bc) goto L_1e7890;
        goto L_1e7888;
    }
    t14 = (u64)(s64)(s32)0x30c30c31 * (s64)(s32)r0;
    t15 = *G<u32>(r3);
    t17 = *G<u32>(*G<u32>(t15 + 0x11c));
    cnd_1e78f0 = t17 > ((r0 + ((((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 3)) + ((((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 3)) << 1))) + 0x18);
    r1 = (r0 + ((((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 3)) + ((((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t14 >> 32) >> 2) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 3)) << 1))) + 0x18;
    r12 = (u32)((s32)(u32)(t14 >> 32) >> 2);
    r4 = t15 + 0x118;
    r0 = t17;
    if (cnd_1e78f0) goto L_1e7890;
    goto L_1e7888;
}

// 0x20667c: machine-generated draft
GFUNC(0x20667c, u32, sub_20667C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20678c{};
    u32 fl_2066f4a{}, fl_2066f4b{}, fl_206748a{}, fl_206748b{};
    r6 = r1;
    r4 = 0;
    r9 = r0;
    if ((s32)r0 <= (s32)0) goto L_2067a0;
    r5 = 0x315650;
    r7 = 0x2efd78;
    r8 = 0;
L_20669c:
    t1 = *G<u32>(r7);
    r12 = t1;
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x1c);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r12 = t2;
    }
    *G<u32>(r12) = r8;
    *G<u32>(r12 + 4) = r8;
    *G<u32>(r12 + 8) = r8;
    *G<u32>(r12 + 0xc) = r8;
    *G<u32>(r12 + 0x10) = r8;
    *G<u32>(r12 + 0x14) = r8;
    *G<u32>(r12 + 0x18) = r8;
    r2 = *G<u32>(r7 + 0xc);
L_2066e0:
    t4 = *G<u32>((r5 + ((r2 & 0x1f) << 2)) + 0xa4);
    r0 = r5 + ((r2 & 0x1f) << 2);
    r1 = t4;
    if (t4 == 0) goto L_206724;
    t5 = *G<u32>(r1);
    fl_2066f4a = t5;
    fl_2066f4b = r2;
    r3 = t5;
    if (t5 == r2) goto L_2067a4;
    if (fl_2066f4a <= fl_2066f4b) goto L_20673c;
    *G<u32>(r6 + (r4 << 2)) = r2;
    *G<u32>(r12) = r2;
    t6 = *G<u32>((r5 + ((r2 & 0x1f) << 2)) + 0xa4);
    *G<u32>(r12 + 0x18) = t6;
    r1 = t6;
L_20671c:
    *G<u32>(r0 + 0xa4) = r12;
    goto L_20678c;
L_206724:
    *G<u32>(r6 + (r4 << 2)) = r2;
    *G<u32>(r12) = r2;
    *G<u32>(r12 + 0x18) = r8;
    r0 = r5 + ((r2 & 0x1f) << 2);
    goto L_20671c;
L_20673c:
    t7 = *G<u32>(r1 + 0x18);
    r3 = t7;
    if (t7 != 0) {
    L_206748:
        t8 = *G<u32>(r3);
        fl_206748a = t8;
        fl_206748b = r2;
        r0 = t8;
        if (t8 == r2) goto L_2067a4;
        if (fl_206748a > fl_206748b) {
            *G<u32>(r6 + (r4 << 2)) = r2;
            *G<u32>(r12) = r2;
            *G<u32>(r1 + 0x18) = r12;
            *G<u32>(r12 + 0x18) = r3;
            goto L_20678c;
        }
        t9 = *G<u32>(r3 + 0x18);
        r1 = r3;
        r3 = t9;
        if (t9 != 0) goto L_206748;
    }
    *G<u32>(r1 + 0x18) = r12;
    *G<u32>(r12) = r2;
    *G<u32>(r12 + 0x18) = r8;
    *G<u32>(r6 + (r4 << 2)) = r2;
    r12 = r12 + 0x18;
L_20678c:
    *G<u32>(r7 + 0xc) = r2 + 1;
    cnd_20678c = (s32)(r4 + 1) < (s32)r9;
    r0 = r2 + 1;
    r4 = r4 + 1;
    if (cnd_20678c) goto L_20669c;
L_2067a0:
    return r0;
L_2067a4:
    r2 = r2 + 1;
    goto L_2066e0;
}

// 0x25f054: machine-generated draft
GFUNC(0x25f054, u32, sub_25F054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x2e1c80;
    *G<u32>(r0 + 0x18) = 0;
    *G<u16>(r0 + 0x1c) = 0;
    return r0;
}

// 0x2610e8: machine-generated draft
// not decompiled yet: sub_1D3FBC
GFUNC(0x2610e8, u32, sub_2610E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0xe) = 0;
    *G<u32>(r0 + 0x10) = ((t1 & 0xfffff0ff) & 0xffffff80) | 0xe90;
    t2 = (u32)sub_1D3FBC(r0, ((t1 & 0xfffff0ff) & 0xffffff80) | 0xe90, r2, r3);
    return r0;
}

// 0x1c3260: machine-generated draft
GFUNC(0x1c3260, u32, sub_1C3260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c3374{};
    u32 fl_1c32d4a{}, fl_1c32d4b{}, fl_1c3330a{}, fl_1c3330b{};
    r5 = r1;
    r8 = r0;
    r4 = 0;
    if ((s32)r0 <= (s32)0) goto L_1c3388;
    r9 = 0x2efd78;
    r6 = 0x2f04f8;
    r7 = 0;
L_1c3280:
    t1 = *G<u32>(r9);
    r12 = t1;
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r12 = t2;
    }
    *G<u32>(r12) = r7;
    *G<u32>(r12 + 4) = r7;
    *G<u32>(r12 + 8) = r7;
    *G<u32>(r12 + 0xc) = r7;
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r6);
    r2 = t3;
    r10 = t4;
L_1c32bc:
    t5 = *G<u32>((r10 + (((r2 << 0x17) >> 0x17) << 2)) + 0x10);
    r0 = r10 + (((r2 << 0x17) >> 0x17) << 2);
    r1 = t5;
    if (t5 == 0) goto L_1c3308;
    t6 = *G<u32>(r1 + 8);
    fl_1c32d4a = t6;
    fl_1c32d4b = r2;
    r3 = t6;
    if (t6 == r2) goto L_1c338c;
    if (fl_1c32d4a <= fl_1c32d4b) goto L_1c3324;
    *G<u32>(r5 + (r4 << 2)) = r2;
    *G<u32>(r12 + 8) = r2;
    t7 = *G<u32>((r10 + (((r2 << 0x17) >> 0x17) << 2)) + 0x10);
    *G<u32>(r12 + 0xc) = t7;
    r1 = t7;
L_1c3300:
    *G<u32>(r0 + 0x10) = r12;
    goto L_1c3374;
L_1c3308:
    *G<u32>(r5 + (r4 << 2)) = r2;
    *G<u32>(r12 + 8) = r2;
    *G<u32>(r12 + 0xc) = r7;
    r0 = r10 + (((r2 << 0x17) >> 0x17) << 2);
    r1 = r12 + 8;
    goto L_1c3300;
L_1c3324:
    t8 = *G<u32>(r1 + 0xc);
    r3 = t8;
    if (t8 != 0) {
    L_1c3330:
        t9 = *G<u32>(r3 + 8);
        fl_1c3330a = t9;
        fl_1c3330b = r2;
        r0 = t9;
        if (t9 == r2) goto L_1c338c;
        if (fl_1c3330a > fl_1c3330b) {
            *G<u32>(r5 + (r4 << 2)) = r2;
            *G<u32>(r12 + 8) = r2;
            *G<u32>(r1 + 0xc) = r12;
            *G<u32>(r12 + 0xc) = r3;
            goto L_1c3374;
        }
        t10 = *G<u32>(r3 + 0xc);
        r1 = r3;
        r3 = t10;
        if (t10 != 0) goto L_1c3330;
    }
    *G<u32>(r1 + 0xc) = r12;
    *G<u32>(r12 + 8) = r2;
    *G<u32>(r12 + 0xc) = r7;
    *G<u32>(r5 + (r4 << 2)) = r2;
    r12 = r12 + 8;
L_1c3374:
    *G<u32>(r6 + 4) = r2 + 1;
    cnd_1c3374 = (s32)(r4 + 1) < (s32)r8;
    r0 = r2 + 1;
    r4 = r4 + 1;
    if (cnd_1c3374) goto L_1c3280;
L_1c3388:
    return r0;
L_1c338c:
    r2 = r2 + 1;
    goto L_1c32bc;
}

// 0x20a654: machine-generated draft
GFUNC(0x20a654, u32, sub_20A654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_20a674{}, cnd_20a76c{};
    r12 = 0;
    r3 = 0;
L_20a660:
    t1 = *G<u32>((r0 + (((r3 << 3) - r3) << 4)) + 0x160);
    r4 = t1;
    if (t1 == 0) goto L_20a718;
    cnd_20a674 = (s32)(r3 + 1) < (s32)0xc;
    r3 = r3 + 1;
    if (cnd_20a674) goto L_20a660;
L_20a680:
    r3 = 0;
    r5 = 0xffffffff;
L_20a688:
    t2 = *G<u32>((r1 + (r3 << 2)) + 0x10);
    if (t2 == 0) { *G<u32>(((t2 == 0) ? (r12 + (r3 << 2)) : t2) + 0x40) = r5; }
    r4 = ((t2 == 0) ? (r12 + (r3 << 2)) : t2);
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 2);
        *G<u32>((r12 + (r3 << 2)) + 0x40) = t3;
        *G<u32>(r12) = r2;
        r6 = t3;
        r4 = r12 + (r3 << 2);
    }
    t4 = *G<u8>((r1 + r3) + 4);
    *G<u8>((r12 + r3) + 4) = t4;
    t5 = *G<u8>(r1);
    r4 = t4;
    r6 = t5;
    if ((s32)t5 <= (s32)r3) goto L_20a768;
    switch (r4) {
        case 0: goto L_20a728;
        case 1: goto L_20a728;
        case 2: goto L_20a730;
        case 3: goto L_20a738;
        case 4: goto L_20a730;
        case 5: goto L_20a730;
        case 6: goto L_20a738;
        case 7: goto L_20a740;
        case 8: goto L_20a748;
        case 9: goto L_20a748;
        case 10: goto L_20a750;
        case 11: goto L_20a758;
        case 12: goto L_20a738;
        case 13: goto L_20a738;
        case 14: goto L_20a740;
        case 15: goto L_20a760;
    }
    goto L_20a768;
L_20a718:
    r12 = (r0 + (((r3 << 3) - r3) << 4)) + 0x160;
    r3 = r0 + (((r3 << 3) - r3) << 4);
    goto L_20a680;
L_20a728:
    r4 = 1;
    goto L_20a76c;
L_20a730:
    r4 = 2;
    goto L_20a76c;
L_20a738:
    r4 = 4;
    goto L_20a76c;
L_20a740:
    r4 = 8;
    goto L_20a76c;
L_20a748:
    r4 = 3;
    goto L_20a76c;
L_20a750:
    r4 = 6;
    goto L_20a76c;
L_20a758:
    r4 = 0xc;
    goto L_20a76c;
L_20a760:
    r4 = 0x10;
    goto L_20a76c;
L_20a768:
    r4 = 0;
L_20a76c:
    *G<u32>((r12 + (r3 << 2)) + 0x10) = r4;
    cnd_20a76c = (r3 + 1) < 0xc;
    r6 = r12 + (r3 << 2);
    r3 = r3 + 1;
    if (cnd_20a76c) goto L_20a688;
    *G<u32>(r0) = 0;
    return r0;
}

// 0x186f3c: machine-generated draft
GFUNC(0x186f3c, u32, sub_186F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xb2c);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    r0 = t1;
    r2 = t2;
    r12 = t4;
    r3 = (((s32)t3 <= (s32)(t2 + 1)) ? 0 : (t2 + 1));
    if (t4 != (((s32)t3 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) {
        t5 = *G<u32>(r0 + 0xc);
        *G<u32>(t5 + (r2 << 2)) = r1;
        *G<u32>(r0 + 8) = r3;
        r12 = t5;
    }
    return r0;
}

// 0x1035a8: machine-generated draft
GFUNC(0x1035a8, u32, sub_1035A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10365c{}, cnd_103690{}, cnd_1036d4{};
    u32 fl_1035a8a{}, fl_1035a8b{};
    t1 = *G<u32>(r0 + 0x58);
    fl_1035a8a = t1;
    fl_1035a8b = 0;
    r6 = r0;
    r9 = 0;
    r8 = t1;
    r10 = ((t1 > 0) ? 0x2ef998 : r10);
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
        if (fl_1035a8a > fl_1035a8b) {
        L_1035cc:
            t2 = *G<u32>(r6 + 0xc);
            r0 = *G<u32>((r6 + 0x18) + (r7 << 2));
            r5 = t2;
            if (t2 != 0) {
            L_1035e0:
                t4 = *G<u32>(r5);
                r1 = t4;
                if (t4 != r0) goto L_10362c;
                if (r5 == 0) goto L_1036d4;
                t5 = *G<u32>(r5 + 4);
                r0 = t5;
                r4 = 0;
                if (t5 <= 0) goto L_1036a0;
            L_103604:
                t6 = *G<u32>(r5 + 0xc);
                t7 = *G<u32>(t6 + (((r4 << 3) - r4) << 2));
                if (t7 < 0x400) { t8 = *G<u32>(r6 + 0x14); }
                if (t7 >= 0x400) { t9 = *G<u32>(r6 + 0x10); }
                r1 = ((t7 >= 0x400) ? t9 : ((t7 < 0x400) ? t8 : t6));
                r0 = t7;
                r3 = r6;
                if (((t7 >= 0x400) ? t9 : ((t7 < 0x400) ? t8 : t6)) != 0) goto L_10363c;
                goto L_103690;
            L_10362c:
                t10 = *G<u32>(r5 + 0x10);
                r5 = t10;
                if (t10 != 0) goto L_1035e0;
                goto L_1036d4;
            L_10363c:
                t11 = *G<u32>(r1);
                r2 = t11;
                if (t11 == r0) {
                    if (r1 == 0) goto L_103690;
                    t12 = *G<u16>(r1 + 6);
                    r0 = t12;
                    if (t12 == 0) goto L_103684;
                    *G<u16>(r1 + 6) = ((r0 - 1) << 0x10) >> 0x10;
                    cnd_10365c = (((r0 - 1) << 0x10) >> 0x10) == 0;
                    r0 = ((r0 - 1) << 0x10) >> 0x10;
                    if (cnd_10365c) goto L_103684;
                    goto L_103690;
                }
                t13 = *G<u32>(r1 + 0x1c);
                r1 = t13;
                if (t13 != 0) goto L_10363c;
                goto L_103690;
            L_103684:
                Resource_Free(r6, r1, 1);
                r2 = 0;
                r0 = 0;
                r1 = 0;
                r3 = 0;
            L_103690:
                t14 = *G<u32>(r5 + 4);
                cnd_103690 = t14 > (r4 + 1);
                r0 = t14;
                r4 = r4 + 1;
                if (cnd_103690) goto L_103604;
            L_1036a0:
                t15 = *G<u32>(r5 + 8);
                t17 = (u32)Heap_FreeNonNull(t15, *G<u32>(r5 + 0xc));
                t18 = *G<u32>(r5 + 0x10);
                t19 = *G<u32>(r5 + 0x14);
                *G<u32>(r5 + 0xc) = r9;
                if (t19 != 0) { *G<u32>(t19 + 0x10) = t18; }
                if (t19 == 0) { *G<u32>(r6 + 0xc) = t18; }
                if (t18 != 0) { t20 = *G<u32>(r5 + 0x14); }
                if (t18 != 0) { *G<u32>(t18 + 0x14) = ((t18 != 0) ? t20 : t19); }
                FreeList_Release(*G<u32>(r10 + 4), r5);
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        L_1036d4:
            cnd_1036d4 = (r7 + 1) < r8;
            r7 = r7 + 1;
            if (cnd_1036d4) goto L_1035cc;
        }
        *G<u32>(r6 + 0x58) = r9;
    }
    return r0;
}

// 0x29fde8: machine-generated draft
GFUNC(0x29fde8, u32, sub_29FDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_29fe00{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        r3 = t2;
        if (t2 == r2) {
            t3 = *G<u32>(r0 + 8);
            if (t3 <= r1) { t4 = *G<u32>(r0 + 0xc); }
            cnd_29fe00 = (t3 <= r1) && (r1 <= ((t3 <= r1) ? t4 : r0));
            r2 = t3;
            r0 = (((t3 <= r1) && (r1 <= ((t3 <= r1) ? t4 : r0))) ? 1 : ((t3 <= r1) ? t4 : r0));
            if (cnd_29fe00) goto L_29fe1c;
        }
        r0 = 0;
    }
L_29fe1c:
    return r0;
}

// 0x1fe290: machine-generated draft
GFUNC(0x1fe290, u32, sub_1FE290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1fe298{};
    r3 = 0;
L_1fe298:
    t1 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 6);
    t2 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 5);
    t3 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xd);
    t4 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 4);
    t5 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xe);
    *G<u32>(r1) = ((((t1 << 8) | (t3 << 0x10)) | (t4 | (t2 << 4))) | (t5 << 0x14)) | (*G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xf) << 0x18);
    *G<u32>(r1 + 4) = (*G<u16>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x16) | 0x80000000) | 0x4f0000;
    t8 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 3);
    t9 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 2);
    t10 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xa);
    t11 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 1);
    t12 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb);
    t13 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xc);
    *G<u32>(r1 + 8) = ((((t8 << 8) | (t10 << 0xc)) | (t11 | (t9 << 4))) | (t12 << 0x10)) | (t13 << 0x14);
    t14 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 9);
    *G<u32>(r1 + 0xc) = *G<u8>(r0 + ((r3 + (r3 << 1)) << 3)) | (t14 << 0x10);
    t16 = *G<u32>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x12);
    t17 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x15);
    *G<u32>(r1 + 0x10) = (t16 & 0xffffff) | (t17 << 0x18);
    t18 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 7);
    t19 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x10);
    *G<u32>(r1 + 0x14) = t18 | (t19 << 0x10);
    cnd_1fe298 = (r3 + 1) < 6;
    r2 = t18 | (t19 << 0x10);
    r3 = r3 + 1;
    r12 = t18;
    r5 = t9;
    r6 = t10;
    r4 = t17;
    r7 = t12;
    r8 = t13;
    r1 = r1 + 0x18;
    if (cnd_1fe298) goto L_1fe298;
    t20 = *G<u8>(r0 + 0x20);
    t21 = *G<u8>(r0 + 0x38);
    t22 = *G<u8>(r0 + 0x29);
    t23 = *G<u8>(r0 + 0x41);
    t24 = *G<u8>(r0 + 0x50);
    t25 = *G<u8>(r0 + 0x59);
    t26 = *G<u8>(r0 + 0x68);
    t27 = *G<u8>(r0 + 0x71);
    *G<u32>(r1 + 4) = 0x200e0;
    *G<u32>(r1) = (((t24 << 0xa) | (t25 << 0xe)) | (((t20 << 8) | (t22 << 0xc)) | ((t21 << 9) | (t23 << 0xd)))) | ((t26 << 0xb) | (t27 << 0xf));
    t28 = *G<u32>(r0 + 0x90);
    *G<u32>(r1 + 8) = (t28 & 0xffffff) | (*G<u8>(r0 + 0x93) << 0x18);
    *G<u32>(r1 + 0xc) = 0xf00fd;
    return r1 + 0x10;
}

// 0x13a840: machine-generated draft
// not decompiled yet: sub_13E450, sub_1FA7B4
GFUNC(0x13a840, u32, sub_13A840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0);
    r10 = r0;
    r11 = r1;
    r7 = 0;
    r5 = r2;
    r9 = 0;
    r4 = r0 + 1;
    r0 = t1;
    if (t1 != 0x30) {
        r5 = ((r5 == 0) ? 0xa : r5);
    } else {
        t2 = *G<u8>(r4);
        r0 = t2;
        r4 = r4 + 1;
        r7 = 1;
        if (!((t2 == 0x78) || (t2 == 0x58))) {
            r5 = ((r5 == 0) ? 8 : r5);
        } else {
            if (!((r5 != 0) && (r5 != 0x10))) {
                t3 = *G<u8>(r4);
                r7 = 0;
                r5 = 0x10;
                r0 = t3;
                r4 = r4 + 1;
            }
        }
    }
    r6 = 0;
    r8 = 0;
    goto L_13a8e0;
L_13a8bc:
    t4 = *G<u8>(r4);
    r7 = 1;
    r1 = r5 * r6;
    r4 = r4 + 1;
    r9 = ((((r5 * r6) + (((r5 * r8) + r0) >> 0x10)) >= 0x10000) ? 1 : r9);
    r6 = (r5 * r6) + (((r5 * r8) + r0) >> 0x10);
    r8 = (((r5 * r8) + r0) << 0x10) >> 0x10;
    r0 = t4;
L_13a8e0:
    t5 = (u32)sub_13E450(r0, r5, r2, r3);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    if ((s32)t5 >= (s32)0) goto L_13a8bc;
    if (r11 != 0) {
        *G<u32>(r11) = ((r7 != 0) ? (r4 - 1) : r10);
        r10 = ((r7 != 0) ? (r4 - 1) : r10);
    }
    r0 = ((r9 == 0) ? (r8 | (r6 << 0x10)) : r0);
    if (r9 != 0) {
        t6 = (u32)sub_1FA7B4(r0, r1, r2, r3);
        *G<u32>(t6) = 2;
        r0 = 0xffffffff;
        r1 = 2;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x12d2d0: machine-generated draft
GFUNC(0x12d2d0, u32, sub_12D2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12d35c{};
    r4 = r0;
    r5 = r1;
    if (r2 != 0) {
        t1 = *G<u8>(r2);
        r0 = t1;
        if (t1 == 0x31) {
            if (r3 == 0x38) goto L_12d300;
        }
    }
    r0 = 0xfffffffa;
L_12d2fc:
    return r0;
L_12d300:
    r0 = ((r4 == 0) ? 0xfffffffe : r0);
    if (r4 == 0) goto L_12d2fc;
    t2 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x18) = 0;
    r0 = t2;
    r6 = 0;
    if (t2 == 0) {
        *G<u32>(r4 + 0x20) = 0x2025fc;
        *G<u32>(r4 + 0x28) = r6;
        r0 = 0x2025fc;
    }
    t3 = *G<u32>(r4 + 0x24);
    if (t3 == 0) { *G<u32>(r4 + 0x24) = ((t3 == 0) ? 0x136dd4 : t3); }
    t4 = *G<u32>(r4 + 0x20);
    t6 = fcall(t4, *G<u32>(r4 + 0x28), 1, 0x2530);
    r0 = ((t6 == 0) ? 0xfffffffc : t6);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t6 == 0) goto L_12d2fc;
    *G<u32>(r4 + 0x1c) = r0;
    if ((s32)r5 < (s32)0) { *G<u32>(r0 + 8) = r6; }
    cnd_12d35c = (s32)r5 < (s32)0;
    r1 = 1;
    r5 = (((s32)r5 < (s32)0) ? (0 - r5) : r5);
    if (!(cnd_12d35c)) {
        *G<u32>(r0 + 8) = r1 + (u32)((s32)r5 >> 4);
        r2 = r1 + (u32)((s32)r5 >> 4);
        r5 = (((s32)r5 < (s32)0x30) ? (r5 & 0xf) : r5);
    }
    r2 = r5 - 8;
    if ((r5 - 8) >= 8) {
        t7 = *G<u32>(r4 + 0x24);
        t8 = *G<u32>(r4 + 0x28);
        t9 = fcall(t7, t8, r0, t7, t8);
        *G<u32>(r4 + 0x1c) = r6;
        return 0xfffffffe;
    }
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x34) = r6;
    t10 = *G<u32>(r4 + 0x1c);
    r0 = t10;
    r6 = ((t10 == 0) ? 0xfffffffe : r6);
    if (t10 != 0) {
        *G<u32>(r0 + 0x1c) = r6;
        *G<u32>(r4 + 0x14) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0x18) = r6;
        *G<u32>(r4 + 0x30) = r1;
        *G<u8>(r0) = r6;
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 0x14) = 0x8000;
        *G<u32>(r0 + 0xc) = r6;
        *G<u32>(r0 + 0x20) = r6;
        *G<u32>(r0 + 0x28) = r6;
        *G<u32>(r0 + 0x2c) = r6;
        *G<u32>(r0 + 0x30) = r6;
        *G<u32>(r0 + 0x38) = r6;
        *G<u32>(r0 + 0x6c) = r0 + 0x530;
        *G<u32>(r0 + 0x3c) = r6;
        *G<u32>(r0 + 0x50) = r0 + 0x530;
        *G<u32>(r0 + 0x4c) = r0 + 0x530;
        r4 = r4 + 0x18;
        r2 = r0 + 0x530;
        r1 = 0x8000;
    }
    return r6;
}

// 0x11d4dc: machine-generated draft
GFUNC(0x11d4dc, u32, sub_11D4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 sv_11d560_r5{}, t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_11d560{}, cnd_11d5ac{}, cnd_11d5d0{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    t3 = *G<u8>(r0);
    r2 = t1 & 0xffffff;
    r3 = (t1 & 0xffffff) | (t2 << 0x18);
    r12 = r0 + 4;
    r7 = (((t3 & 0xf) == 0) ? 0 : (((t3 & 0xf) != 0) ? 1 : r7));
    r4 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t4 = *G<u32>(r12);
        t5 = *G<u8>(r12 + 3);
        r0 = t4 & 0xffffff;
        r2 = t5;
        r12 = r12 + 4;
        r4 = (t4 & 0xffffff) | (t5 << 0x18);
        if (((t4 & 0xffffff) | (t5 << 0x18)) == 0) goto L_11d630;
    }
L_11d528:
    r6 = *G<u8>(r12);
    r12 = r12 + 1;
    r8 = 0;
L_11d530:
    if ((r6 & 0x80) == 0) goto L_11d5e4;
    t7 = *G<u8>(r12);
    r2 = t7;
    r0 = t7 >> 4;
    r5 = ((r7 == 0) ? ((t7 >> 4) + 3) : r5);
    if (r7 != 0) {
        if (r0 == 1) goto L_11d5f4;
        r5 = ((r0 != 0) ? (r0 + 1) : r5);
        if (r0 == 0) goto L_11d618;
    }
L_11d560:
    t8 = *G<u8>(r12);
    t9 = *G<u8>(r12 + 1);
    cnd_11d560 = ((r5 > r4) ? r4 : r5) == 0;
    r0 = r1 - ((t9 | ((t8 << 0x1c) >> 0x14)) + 1);
    r12 = r12 + 2;
    r2 = t9;
    sv_11d560_r5 = ((r5 > r4) ? r4 : r5);
    r4 = r4 - ((r5 > r4) ? r4 : r5);
    r5 = sv_11d560_r5;
    if (!(cnd_11d560)) {
        r0 = r0 - 1;
        r2 = r1 - 1;
        if ((r5 & 1) != 0) {
            t10 = *G<u8>(r0 + 1);
            *G<u8>(r2 + 1) = t10;
            r3 = t10;
            r0 = r0 + 1;
            r2 = r2 + 1;
        }
        r3 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_11d5ac:
            *G<u8>(r2 + 1) = *G<u8>(r0 + 1);
            t12 = *G<u8>(r0 + 2);
            *G<u8>(r2 + 2) = t12;
            cnd_11d5ac = r3 != 1;
            r9 = t12;
            r3 = r3 - 1;
            r0 = r0 + 2;
            r2 = r2 + 2;
            if (cnd_11d5ac) goto L_11d5ac;
        }
        r1 = r1 + r5;
    }
L_11d5c8:
    if (r4 == 0) goto L_11d630;
    cnd_11d5d0 = (s32)(r8 + 1) < (s32)8;
    r8 = r8 + 1;
    r6 = r6 << 1;
    if (cnd_11d5d0) goto L_11d530;
    goto L_11d528;
L_11d5e4:
    t13 = *G<u8>(r12);
    *G<u8>(r1) = t13;
    r0 = t13;
    r12 = r12 + 1;
    r4 = r4 - 1;
    r1 = r1 + 1;
    goto L_11d5c8;
L_11d5f4:
    t14 = *G<u8>(r12 + 1);
    t15 = *G<u8>(r12 + 2);
    r0 = (((r2 << 0x1c) >> 0x10) | (t14 << 4)) | (t15 >> 4);
    r3 = t15;
    r12 = r12 + 2;
    r5 = ((((r2 << 0x1c) >> 0x10) | (t14 << 4)) | (t15 >> 4)) + 0x111;
    r2 = t14;
    goto L_11d560;
L_11d618:
    t16 = *G<u8>(r12 + 1);
    r0 = ((r2 << 0x1c) >> 0x18) | (t16 >> 4);
    r12 = r12 + 1;
    r5 = (((r2 << 0x1c) >> 0x18) | (t16 >> 4)) + 0x11;
    r2 = t16;
    goto L_11d560;
L_11d630:
    return r0;
}

// 0x24cfbc: machine-generated draft
GFUNC(0x24cfbc, u32, sub_24CFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t20{};
    bool cnd_24d0a8{}, cnd_24d104{};
    t2 = *G<u32>(*G<u32>(r0 + 0x90) + (r1 << 2));
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x9c); }
    r2 = t2;
    r3 = ((t2 != 0) ? t3 : r3);
    if ((t2 == 0) || (((t2 != 0) ? t3 : r3) == r1)) return r0;
    *G<u32>(r0 + 0x9c) = r1;
    t4 = *G<u32>(r0);
    t5 = *G<u32>(r2 + 0xc);
    r5 = 1;
    r1 = t4;
    r3 = t5;
    if (t4 != t5) {
        *G<u8>(r0 + 0xa9) = r5;
        if (r3 != 0) {
            t7 = *G<u8>(*G<u32>(r3 + 8) + 0xb4);
            r1 = t7;
            if (t7 != 0) goto L_24d010;
        }
        r3 = 0;
    L_24d010:
        *G<u32>(r0) = r3;
    }
    t8 = *G<u32>(r2 + 0x10);
    t9 = *G<u32>(r0 + 4);
    r3 = t8;
    r1 = t9;
    if (t9 != t8) {
        *G<u8>(r0 + 0xab) = r5;
        if (r3 != 0) {
            t11 = *G<u8>(*G<u32>(r3 + 8) + 0xb4);
            r1 = t11;
            if (t11 != 0) goto L_24d044;
        }
        r3 = 0;
    L_24d044:
        *G<u32>(r0 + 4) = r3;
    }
    *G<u32>(r0 + 0xa0) = 0;
    t12 = *G<u32>(r2 + 0x18);
    t13 = *G<u32>(r2 + 0x1c);
    t14 = *G<u32>(r0 + 0x14);
    r7 = 0;
    r3 = t12;
    r6 = t13;
    r1 = t14;
    r4 = t14 & 0x3fffffff;
    if (t12 != t13) {
    L_24d068:
        t15 = *G<u32>(r0 + 0xa0);
        *G<u8>(r0 + 0xaa) = r5;
        r12 = t15;
        if (t15 != r4) {
            t18 = *G<u8>(*G<u32>(*G<u32>(r3) + 8) + 0xb4);
            r1 = t18;
            if (t18 != 0) {
                t19 = *G<u32>(r0 + 0xc);
                t20 = *G<float>(r3);
                *G<float>(t19 + (r12 << 2)) = t20;
                t21 = *G<u32>(r0 + 0xa0);
                *G<u32>(r0 + 0xa0) = t21 + 1;
                r1 = t21 + 1;
                f0 = t20;
            }
            cnd_24d0a8 = (r3 + 4) != r6;
            r3 = r3 + 4;
            if (cnd_24d0a8) goto L_24d068;
        }
    }
    *G<u32>(r0 + 0xa4) = r7;
    t22 = *G<u32>(r2 + 0x44);
    t23 = *G<u32>(r2 + 0x48);
    r2 = r2 + 0x44;
    r3 = t22;
    r12 = t23;
    if (t22 != t23) {
    L_24d0c8:
        t24 = *G<u32>(r0 + 0xa4);
        *G<u8>(r0 + 0xa8) = r5;
        r2 = t24;
        if (t24 != 8) {
            t27 = *G<u8>(*G<u32>(*G<u32>(r3) + 8) + 0xb4);
            r1 = t27;
            if (t27 != 0) {
                t28 = *G<u32>(r0 + 0x24);
                t29 = *G<u32>(r3);
                *G<u32>(t28 + (r2 << 2)) = t29;
                t30 = *G<u32>(r0 + 0xa4);
                *G<u32>(r0 + 0xa4) = t30 + 1;
                r1 = t30 + 1;
                r4 = t29;
            }
            cnd_24d104 = (r3 + 4) != r12;
            r3 = r3 + 4;
            if (cnd_24d104) goto L_24d0c8;
        }
    }
    return r0;
}

// 0x12b420: machine-generated draft
// not decompiled yet: sub_12F724, sub_1FCBB4
GFUNC(0x12b420, u32, sub_12B420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t8{};
    bool cnd_12b448{}, cnd_12b4ec{}, cnd_12b4fc{};
    t1 = *G<u32>(r0 + 0x504);
    if ((s32)t1 > (s32)0) { t2 = *G<u32>(r0 + 0x494); }
    r4 = r0;
    r5 = 0;
    r2 = (((s32)t1 > (s32)0) ? t2 : r2);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_12b43c:
        t3 = *G<u32>(r2 + (r5 << 2));
        r3 = t3;
        if (t3 == 0) goto L_12b45c;
        cnd_12b448 = (s32)r0 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_12b448) goto L_12b43c;
    }
L_12b454:
    return 0;
L_12b45c:
    if ((s32)r5 < (s32)0) goto L_12b454;
    t4 = *G<u32>(r4 + 0x52c);
    r2 = t4;
    if (t4 != 0) {
        t5 = fcall(r2, r1);
        r0 = t5;
        r1 = t5;
        r2 = 0;
        r3 = 0;
    }
    t6 = *G<u32>(r4 + 0x534);
    t7 = *G<u8>(t6 + 0xcc);
    r2 = 0;
    r0 = r4;
    r6 = r1;
    r8 = 3;
    r3 = t6;
    r9 = 0x55555556;
    r12 = t7;
L_12b4b0:
    t8 = (u64)(s64)(s32)r9 * (s64)(s32)((r12 - r2) + 3);
    t9 = *G<u8>((r3 + (((((r12 - r2) + 3) + (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 2))) + ((((r12 - r2) + 3) + (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 2))) << 4)) << 2)) + 0x40);
    r0 = 0;
    r7 = t9;
    r1 = r3 + (((((r12 - r2) + 3) + (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 2))) + ((((r12 - r2) + 3) + (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 2))) << 4)) << 2);
    if (t9 > 0) {
    L_12b4e0:
        t10 = *G<u32>(r1 + (r0 << 2));
        r11 = t10;
        if (t10 == r6) goto L_12b578;
        cnd_12b4ec = r7 > ((r0 + 1) & 0xff);
        r0 = (r0 + 1) & 0xff;
        if (cnd_12b4ec) goto L_12b4e0;
    }
    cnd_12b4fc = r8 > ((r2 + 1) & 0xff);
    r0 = r2 + 1;
    r2 = (r2 + 1) & 0xff;
    if (cnd_12b4fc) goto L_12b4b0;
    t11 = *G<u8>((r3 + ((r12 + (r12 << 4)) << 2)) + 0x40);
    r0 = r3 + ((r12 + (r12 << 4)) << 2);
    r2 = t11;
    if (t11 < 0x10) {
        *G<u32>(r0 + (r2 << 2)) = r6;
        t12 = *G<u8>(r0 + 0x40);
        *G<u8>(r0 + 0x40) = t12 + 1;
        r1 = t12 + 1;
    }
    t14 = *G<u32>(*G<u32>(r4 + 0x494) + (r5 << 2));
    r0 = t14;
    r1 = ((t14 != 0) ? 0 : r1);
    if (t14 != 0) {
        t15 = (u32)Voice_FadeOut(r0, r1);
        t17 = (u32)sub_1FCBB4(*G<u32>(r4 + 0x494) + (r5 << 2));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t19 = (u32)sub_12F724(r4 + 0x16c, *G<u32>(r4 + 0x494) + (r5 << 2), r6, 0);
    r0 = (((t19 & 0xff) == 0) ? 1 : t19);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if ((t19 & 0xff) == 0) goto L_12b57c;
L_12b578:
    r0 = 0;
L_12b57c:
    return r0;
}

// 0x23ec6c: machine-generated draft
// not decompiled yet: sub_204CF4, sub_209F08
GFUNC(0x23ec6c, u32, sub_23EC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t8{};
    bool cnd_23ed0c{};
    t1 = (u32)sub_204CF4(r0, r1, r2, r3);
    r6 = r0;
    r8 = r1;
    r5 = r2;
    r7 = r3;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r5 + 4);
        t4 = *G<u16>(r5 + 0x12);
        r2 = t2;
        r4 = t3;
        r1 = t4;
        r0 = t2 - 0x14000000;
        if ((t2 - 0x14000000) < 0x8000000) {
            t5 = *G<u16>(0x131a + r6);
            t6 = *G<u32>(((r6 + (((t5 & 1) + ((t5 & 1) << 1)) << 5)) + (r8 << 2)) + 0x10b0);
            t7 = *G<u32>(t6 + 0xb4);
            r0 = (u32)(u16)t7;
            r12 = r2;
            r6 = t6;
            if (((u32)(u16)t7 & 0xc) == 0) {
                r3 = r0 & 3;
                r12 = (((r0 & 3) == 2) ? ((((r0 & 3) == 1) ? (r2 + r4) : r12) + (r4 << 1)) : (((r0 & 3) == 1) ? (r2 + r4) : r12));
            }
            r3 = r0 << 0x1c;
            r8 = 1;
            if (1 == ((r0 << 0x1c) >> 0x1e)) {
                r9 = r0 & 3;
                r12 = (((r0 & 3) == 2) ? ((((r0 & 3) == 1) ? (r12 + (r4 << 1)) : r12) + (r4 << 2)) : (((r0 & 3) == 1) ? (r12 + (r4 << 1)) : r12));
            }
            cnd_23ed0c = (2 != (r3 >> 0x1e)) || (((2 == (r3 >> 0x1e)) ? (r0 & 3) : r0) != 1);
            r9 = 2;
            r0 = ((2 == (r3 >> 0x1e)) ? (r0 & 3) : r0);
            if (!(cnd_23ed0c)) {
                t8 = (((u64)(r4 + 0xd) << 32) | 0) + (u64)((s64)(s32)0x92492493 * (s32)(r4 + 0xd));
                r9 = 0x92492493;
                r0 = (u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
                r3 = (u32)((s32)(u32)(t8 >> 32) >> 3);
                r12 = r12 + (((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 3);
            }
            if (r12 > 0x14000000) {
                if (r12 <= 0x1c000000) {
                    *G<u16>(((r6 + 4) + ((r7 + (r7 << 2)) << 2)) + 0x58) = r1;
                    *G<u32>(((r6 + 4) + ((r7 + (r7 << 2)) << 2)) + 0x48) = ror32((r2 + 0xc000000), 0x10);
                    *G<u32>(((r6 + 4) + ((r7 + (r7 << 2)) << 2)) + 0x4c) = ror32(r4, 0x10);
                    t9 = *G<u32>(r5 + 8);
                    r0 = ror32((r2 + 0xc000000), 0x10);
                    r3 = ((r6 + 4) + ((r7 + (r7 << 2)) << 2)) + 0x48;
                    r9 = r6 + 4;
                    r1 = t9;
                    r2 = ror32(r4, 0x10);
                    r4 = (r6 + 4) + ((r7 + (r7 << 2)) << 2);
                    if (t9 == 0) goto L_23ed98;
                    t10 = (u32)sub_209F08(r4 + 0x50, r1, r2, r3);
                    *G<u8>(r4 + 0x56) = r8;
                    r0 = t10;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    goto L_23eda4;
                }
            }
        }
        r0 = 0;
    }
    return r0;
L_23ed98:
    t11 = *G<u16>(r4 + 0x56);
    *G<u16>(r4 + 0x56) = t11 & 0xffffff00;
    r0 = t11 & 0xffffff00;
L_23eda4:
    *G<u16>(r9 + 0x46) = *G<u16>(r9 + 0x46) | lslr(r8, r7);
    *G<u8>(r4 + 0x57) = *G<u8>(r5 + 0x10);
    *G<u32>(r6) = *G<u32>(r6) | 0x80000;
    return 1;
}

// 0x2716cc: machine-generated draft
GFUNC(0x2716cc, u32, sub_2716CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>((r0 + (t1 << 2)) + 0x14);
    r1 = t2;
    r2 = (r0 + (t1 << 2)) + 8;
    r0 = ((t2 >> 7) + ((t2 >> 7) << 5)) << 2;
    if ((t2 & 0x7f) != 0) {
        r0 = r0 + (((r1 & 0x7f) + 4) & 0xfffffffe);
        r1 = ((r1 & 0x7f) + 4) & 0xfffffffe;
    }
    t3 = *G<u32>(r2 + 0x14);
    r1 = t3;
    r2 = ((t3 >> 7) + ((t3 >> 7) << 5)) << 2;
    if ((t3 & 0x7f) != 0) {
        r2 = r2 + (((r1 & 0x7f) + 4) & 0xfffffffe);
        r1 = ((r1 & 0x7f) + 4) & 0xfffffffe;
    }
    return ((r0 + r2) << 2) + 0x3f8;
}

// 0x16a510: machine-generated draft
// not decompiled yet: sub_1E10BC
GFUNC(0x16a510, u32, sub_16A510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16a5c0{}, cnd_16a614{}, cnd_16a634{}, cnd_16a650{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r5 + 0x14);
        if (t1 != 0) { *G<u32>(r5 + 0x14) = ((t1 != 0) ? (t1 + r4) : t1); }
        t2 = *G<u32>(r5 + 0x18);
        if (t2 != 0) { *G<u32>(r5 + 0x18) = ((t2 != 0) ? (t2 + r4) : t2); }
        r0 = ((t2 != 0) ? (t2 + r4) : t2);
    }
    if (r4 != 0) {
        t3 = *G<u32>(r5 + 0x1c);
        if (t3 != 0) { *G<u32>(r5 + 0x1c) = ((t3 != 0) ? (t3 + r4) : t3); }
        t4 = *G<u32>(r5 + 0x20);
        if (t4 != 0) { *G<u32>(r5 + 0x20) = ((t4 != 0) ? (t4 + r4) : t4); }
        r0 = ((t4 != 0) ? (t4 + r4) : t4);
    }
    if (r4 != 0) { t5 = *G<u32>(r5 + 0x24); }
    if ((r4 != 0) && (((r4 != 0) ? t5 : r0) != 0)) { *G<u32>(r5 + 0x24) = (((r4 != 0) && (((r4 != 0) ? t5 : r0) != 0)) ? (((r4 != 0) ? t5 : r0) + r4) : ((r4 != 0) ? t5 : r0)); }
    t6 = *G<u16>(r5 + 0xc);
    r0 = 0;
    if ((s32)t6 > (s32)0) {
    L_16a58c:
        t7 = *G<u32>(r5 + 0x14);
        r2 = t7;
        r1 = t7 + ((r0 + (r0 << 3)) << 2);
        if (r4 != 0) {
            t8 = *G<u32>(r1 + 8);
            if (t8 != 0) { *G<u32>(r1 + 8) = ((t8 != 0) ? (t8 + r4) : t8); }
            t9 = *G<u32>(r1 + 0x10);
            if (t9 != 0) { *G<u32>(r1 + 0x10) = ((t9 != 0) ? (t9 + r4) : t9); }
            r2 = ((t9 != 0) ? (t9 + r4) : t9);
        }
        t10 = *G<u16>(r5 + 0xc);
        cnd_16a5c0 = (s32)t10 > (s32)(r0 + 1);
        r1 = t10;
        r0 = r0 + 1;
        if (cnd_16a5c0) goto L_16a58c;
    }
    t11 = *G<u16>(r5 + 0xe);
    r0 = t11;
    r6 = 0;
    if ((s32)t11 > (s32)0) {
    L_16a5e0:
        r0 = *G<u32>(r5 + 0x18) + (((r6 << 3) - r6) << 3);
        r2 = (r6 << 3) - r6;
        r1 = r4;
        if (r4 != 0) {
            t13 = *G<u32>(r0 + 0x30);
            if (t13 != 0) { *G<u32>(r0 + 0x30) = ((t13 != 0) ? (t13 + r1) : t13); }
            r2 = ((t13 != 0) ? (t13 + r1) : t13);
            if (t13 == 0) goto L_16a614;
        }
        t14 = *G<u32>(r0 + 0x30);
        if (t14 != 0) { t15 = (u32)sub_1E10BC(t14, r1, r2, r3); }
        r0 = ((t14 != 0) ? t15 : t14);
    L_16a614:
        t16 = *G<u16>(r5 + 0xe);
        cnd_16a614 = (s32)t16 > (s32)(r6 + 1);
        r0 = t16;
        r6 = r6 + 1;
        if (cnd_16a614) goto L_16a5e0;
    }
    t17 = *G<u16>(r5 + 0x10);
    r1 = t17;
    r0 = 0;
    if ((s32)t17 > (s32)0) {
    L_16a634:
        cnd_16a634 = (s32)r1 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_16a634) goto L_16a634;
    }
    t18 = *G<u16>(r5 + 0x12);
    r1 = t18;
    r0 = 0;
    if ((s32)t18 > (s32)0) {
    L_16a650:
        cnd_16a650 = (s32)r1 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_16a650) goto L_16a650;
    }
    return 1;
}

// 0x1bd890: machine-generated draft
// not decompiled yet: sub_1FCBB4, sub_1FFFC4, sub_1FFFE8, sub_2076A8, sub_262AA4, sub_264F04, sub_264FB0
GFUNC(0x1bd890, u32, sub_1BD890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{}, t8{};
    t1 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x86);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2076A8(r0, r1, r2, r3);
            t4 = (u32)sub_1FFFE8(t3, 6);
            *G<u32>(t4 + 0xc) = *G<u32>(t3 + 0x180);
            *G<u8>(t4 + 4) = 6;
            t8 = vcall(r4, 8);
            *G<u32>(t4 + 0x10) = t8;
            *G<u8>(t4 + 0x14) = *G<u8>(r4 + 0x88);
            t10 = (u32)sub_1FFFC4(t3, t4);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r6 = t3;
            r5 = t4;
        }
        *G<u8>(r4 + 0x89) = 0;
        *G<u8>(r4 + 0x8a) = 2;
        *G<u32>(r4 + 0x9c) = 0xffffffff;
        t11 = *G<u32>(r4 + 8);
        if (t11 != 0) { t12 = (u32)sub_1FCBB4(t11, r1, r2, r3); }
        t13 = *G<u32>(r4 + 0xc);
        if (t13 != 0) { t14 = (u32)sub_1FCBB4(t13, r1, r2, r3); }
        t17 = vcall(r4, 6);
        r7 = 0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t17 != 0) {
            t20 = vcall(r4, 7);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t21 = *G<u32>(r4 + 4);
        r0 = t21;
        if (t21 != 0) {
            t23 = (u32)sub_262AA4(*G<u32>(r4 + 0x10), r4, r2, r3);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t24 = *G<u32>(r4 + 0x10);
        if (t24 != 0) { t25 = (u32)sub_264F04(t24, ((t24 != 0) ? r4 : r1), r2, r3); }
        t26 = *G<u32>(r4 + 0x18);
        if (t26 != 0) { t27 = (u32)sub_264FB0(t26, ((t26 != 0) ? r4 : ((t24 != 0) ? r4 : r1)), r2, r3); }
        t28 = *G<u32>(r4 + 0x24);
        r0 = t28;
        r1 = ((t26 != 0) ? r4 : ((t24 != 0) ? r4 : r1));
        if (t28 != 0) {
            t32 = vcall(r0, 3, *G<u32>(r4 + 0x28), r4);
            *G<u32>(r4 + 0x28) = r7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t32;
        }
        *G<u8>(r4 + 0x86) = r7;
        *G<u8>(r4 + 0x88) = r7;
        t33 = (u32)sub_2076A8(r0, r1, r2, r3);
        t34 = (u32)sub_1FFFE8(t33, 6);
        *G<u32>(t34 + 0xc) = *G<u32>(t33 + 0x180);
        *G<u8>(t34 + 4) = 4;
        t38 = vcall(r4, 8);
        *G<u32>(t34 + 0x10) = t38;
        t39 = (u32)sub_1FFFC4(t33, t34);
        *G<u8>(r4 + 0x84) = r7;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r6 = t33;
        r5 = t34;
    }
    return r0;
}

// 0x2a7124: machine-generated draft
GFUNC(0x2a7124, float, sub_2A7124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{}, t5{};
    t4 = vcall(*G<u32>(r0 + 0x258), 5);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x80000000) == 0) ? 0 : r0);
    }
    return *G<float>(r0 + 0x14);
}

// 0x25ce20: machine-generated draft
GFUNC(0x25ce20, u32, sub_25CE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_25ce90{};
    t1 = *G<u32>(r0 + 0x38);
    r2 = 0;
    r12 = 0;
    r5 = t1;
    r3 = 0;
    r0 = (((s32)t1 <= (s32)0) ? 6 : r0);
    if ((s32)t1 > (s32)0) {
        r4 = *G<u32>(r0 + 0x3c);
        r6 = 0;
    L_25ce48:
        t3 = *G<u32>(((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c))) + (r3 << 2));
        t4 = *G<u32>(((t3 == 0) ? r6 : ((t3 != 0) ? (t3 + (((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c))) + (r3 << 2))) : t3)) + 8);
        r1 = ((t3 == 0) ? r6 : ((t3 != 0) ? (t3 + (((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c))) + (r3 << 2))) : t3));
        r7 = t4;
        r2 = (((t4 & 1) != 0) ? (r2 + 1) : r2);
        if ((t4 & 1) == 0) {
            if ((r7 & 2) != 0) { t5 = *G<u32>(r1 + 0x28); }
            r12 = r12 + 2;
            r2 = (((r7 & 2) == 0) ? ((((r7 & 2) != 0) ? (r2 + (((r7 & 2) != 0) ? t5 : r1)) : r2) + 1) : (((r7 & 2) != 0) ? (r2 + (((r7 & 2) != 0) ? t5 : r1)) : r2));
            r1 = (((r7 & 2) != 0) ? t5 : r1);
        }
        cnd_25ce90 = (s32)(r3 + 1) < (s32)r5;
        r3 = r3 + 1;
        if (cnd_25ce90) goto L_25ce48;
        r1 = r2 - 1;
        r0 = r12 + 6;
        if ((s32)(r2 - 1) > (s32)0) {
            r1 = r2 + (r2 << 1);
            r0 = (r0 + ((r2 + (r2 << 1)) << 1)) - 6;
        }
    }
    return r0 << 2;
}

// 0x2a90a4: machine-generated draft
// not decompiled yet: sub_202EB8, sub_209F08, sub_2ABCA0, sub_2ABCAC, sub_2ABCB8
GFUNC(0x2a90a4, u32, sub_2A90A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t8{};
    u32 fl_2a911ca{}, fl_2a911cb{};
    t2 = *G<u8>(*G<u32>(r0));
    *G<u8>(r1) = (((t2 != 0) && (t2 != 1)) ? 3 : t2);
    *G<u32>(r1 + 4) = *G<u32>(*G<u32>(r0) + 0x14);
    *G<u32>(r1 + 8) = *G<u32>(*G<u32>(r0) + 4);
    t8 = *G<u8>(*G<u32>(r0) + 1);
    *G<u8>(r1 + 1) = ((t8 != 1) ? 0 : t8);
    *G<u32>(r1 + 0xc) = *G<u32>(*G<u32>(r0) + 8);
    t12 = *G<u32>(*G<u32>(r0) + 0xc);
    *G<u32>(r1 + 0x10) = t12;
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t12;
    goto L_2a917c;
L_2a9114:
    if ((s32)r4 < (s32)2) {
        t13 = (u32)sub_2ABCB8(r0, r4, r2, r3);
        t14 = *G<u32>(t13 + 0xc);
        fl_2a911ca = t14;
        fl_2a911cb = 0;
        r1 = 0;
        r7 = (r6 + ((r4 + (r4 << 1)) << 4)) + 0x14;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r8 = t13;
        if (t14 != 0) {
            t15 = (u32)sub_2ABCA0(r8, r1, r2, r3);
            t16 = (u32)sub_202EB8(r7 + 4, t15, 0x26);
            t17 = (u32)sub_209F08(r7 + 0x2a, t15 + 0x26);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r9 = t15;
        }
        t19 = (u32)sub_2ABCAC(r8, *G<u32>(r5 + 4), r2, r3);
        *G<u32>(r7) = t19;
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
    }
    r4 = r4 + 1;
L_2a917c:
    t20 = *G<u32>(r5);
    t21 = *G<u32>(t20 + 0x14);
    r0 = t20;
    r1 = t21;
    if ((s32)t21 > (s32)r4) goto L_2a9114;
    return 1;
}

// 0x26bba4: machine-generated draft
// not decompiled yet: sub_1BDFD4, sub_1FFFC4, sub_1FFFE8, sub_202EB8, sub_2075EC, sub_23A98C
GFUNC(0x26bba4, u32, sub_26BBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{};
    bool cnd_26bc40{};
    t1 = *G<u32>(r0 + 0x44);
    t2 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r6 = 0;
    r10 = t2;
    r11 = ((t1 > 0) ? 0x343c40 : r11);
    r0 = t1;
    if (t1 > 0) {
    L_26bbc4:
        t4 = *G<u8>(*G<u32>(r4 + 0x1c) + 0x93);
        r0 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r4 + 0x44);
            t6 = *G<u32>(r4 + 0x4c);
            t10 = vcall(*G<u32>(r4 + 0x20), 16, r10, 0);
            t14 = vcall(*G<u32>(r4 + 0x20), 9, 0x343c40, t6 * ((t5 < (r6 + 2)) ? (t5 - r6) : 2));
            r0 = t14;
            r1 = 0;
            r7 = ((t5 < (r6 + 2)) ? (t5 - r6) : 2);
            r2 = 0;
            r5 = t6 * ((t5 < (r6 + 2)) ? (t5 - r6) : 2);
            r3 = 0;
            r10 = r10 + (t6 * ((t5 < (r6 + 2)) ? (t5 - r6) : 2));
            if (t14 == (t6 * ((t5 < (r6 + 2)) ? (t5 - r6) : 2))) goto L_26bc34;
        }
        return 0;
    L_26bc34:
        r5 = 0;
        if ((s32)r7 > (s32)0) {
        L_26bc40:
            t15 = *G<u32>(r4 + 0x58);
            t16 = *G<u32>(r4 + 0x50);
            t17 = *G<u32>(r4 + 0x4c);
            t18 = *G<u32>((r4 + (r6 << 2)) + 0x24);
            t19 = (u32)sub_202EB8((t15 * t16) + t18, (t17 * r5) + r11, t17, r3);
            t20 = (u32)sub_23A98C((t15 * t16) + t18, t17);
            cnd_26bc40 = (s32)r7 > (s32)(r5 + 1);
            r1 = 0;
            r2 = 0;
            r0 = t20;
            r8 = t17;
            r9 = (t15 * t16) + t18;
            r3 = 0;
            r5 = r5 + 1;
            r6 = r6 + 1;
            if (cnd_26bc40) goto L_26bc40;
        }
        t21 = *G<u32>(r4 + 0x44);
        r0 = t21;
        if (t21 > r6) goto L_26bbc4;
    }
    t22 = (u32)sub_1BDFD4(r0, r1, r2, r3);
    t23 = (u32)sub_1FFFE8(t22, 9);
    *G<u32>(t23 + 0xc) = *G<u32>(t22 + 0x180);
    *G<u8>(t23 + 4) = 0x2b;
    *G<u32>(t23 + 0x10) = *G<u32>(r4 + 0x1c);
    *G<u32>(t23 + 0x14) = *G<u32>(r4 + 0x50);
    *G<u32>(t23 + 0x1c) = *G<u32>(r4 + 0x54);
    *G<u32>(t23 + 0x18) = *G<u32>(r4 + 0x5c);
    *G<u8>(t23 + 0x20) = *G<u8>(r4 + 0x60);
    t30 = *G<u8>(r4 + 0x61);
    *G<u8>(t23 + 0x21) = t30;
    t31 = (u32)sub_1FFFC4(t22, t23, t30);
    t32 = (u32)sub_2075EC(t22, 1);
    return 1;
}

// 0x18e104: machine-generated draft
// not decompiled yet: sub_1DECE4, sub_1EE55C, sub_1EED8C
GFUNC(0x18e104, u32, sub_18E104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18e180{}, cnd_18e254{};
    t1 = *G<u16>(r0 + 0x2408);
    r6 = r0 + 8;
    r8 = r0 + 0x2408;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        r11 = 0xffff;
        r5 = 0;
        r4 = 0;
    L_18e134:
        t2 = *G<u16>(r6 + ((r4 + (r4 << 3)) << 2));
        r0 = r6 + ((r4 + (r4 << 3)) << 2);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r0 + 0x22);
            r1 = t3;
            if (t3 == r7) {
                t4 = *G<u16>(r0 + 0x20);
                r1 = t4;
                if (t4 == r11) {
                    t5 = *G<u32>(r0 + 4);
                    t6 = *G<u32>(r0 + 8);
                    t7 = *G<u16>(t5 + 4);
                    r1 = t7;
                    r2 = t6;
                    if ((t7 & 1) != 0) {
                        t8 = *G<u16>(r2 + 4);
                        if ((t8 & 1) != 0) { t9 = (u32)sub_1EE55C(r0, t8, r2, r3); }
                        r1 = t8;
                        r0 = (((t8 & 1) != 0) ? t9 : r0);
                    }
                    t10 = *G<u16>(r8);
                    cnd_18e180 = (s32)t10 <= (s32)(r5 + 1);
                    r0 = t10;
                    r5 = r5 + 1;
                    if (cnd_18e180) goto L_18e1a0;
                }
            }
        }
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if ((u32)(u16)(r4 + 1) < 0x100) goto L_18e134;
    L_18e1a0:
        r9 = 0;
        r4 = 0;
    L_18e1a8:
        t11 = *G<u16>(r6 + ((r4 + (r4 << 3)) << 2));
        r0 = t11;
        r5 = r6 + ((r4 + (r4 << 3)) << 2);
        if (t11 != 0) {
            t12 = *G<u8>(r5 + 0x22);
            r0 = t12;
            if (t12 == r7) {
                t13 = *G<u16>(r5 + 0x20);
                r0 = t13;
                if (t13 != r11) {
                    t14 = *G<u32>(r5 + 4);
                    t15 = *G<u32>(r5 + 8);
                    t16 = *G<u16>(t14 + 4);
                    r1 = t16;
                    r10 = t15;
                    if ((t16 & 1) != 0) {
                        t17 = *G<u16>(r10 + 4);
                        r1 = t17;
                        if ((t17 & 1) != 0) {
                            t18 = *G<u16>(r6 + ((r0 + (r0 << 3)) << 2));
                            r0 = r6 + ((r0 + (r0 << 3)) << 2);
                            r1 = t18;
                            if (t18 != 0) {
                                t21 = (u32)sub_1DECE4(r10, *G<u32>(*G<u32>(r0 + 8) + 0x120), r2, r3);
                                t22 = *G<u16>(r5);
                                r0 = t22;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                if ((t22 & 0x100) != 0) {
                                    t23 = *G<u32>(r5 + 0x18);
                                    t25 = fcall(t23, r5, *G<u32>(r5 + 0x1c));
                                    r2 = 0;
                                    r1 = 0;
                                    r0 = t25;
                                    r3 = 0;
                                }
                                t26 = (u32)sub_1EED8C(r10, 0, r2, r3);
                                r1 = 0;
                                r0 = t26;
                                r2 = 0;
                                r3 = 0;
                            } else {
                                t27 = (u32)sub_1EE55C(r5, r1, r2, r3);
                                r0 = t27;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                            }
                            t28 = *G<u16>(r8);
                            cnd_18e254 = (s32)t28 <= (s32)(r9 + 1);
                            r0 = t28;
                            r9 = r9 + 1;
                            if (cnd_18e254) goto L_18e274;
                        }
                    }
                }
            }
        }
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if ((u32)(u16)(r4 + 1) < 0x100) goto L_18e1a8;
    }
L_18e274:
    return r0;
}

// 0x126d7c: machine-generated draft
GFUNC(0x126d7c, u32, sub_126D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t9{};
    bool cnd_126e18{}, cnd_126eb8{}, cnd_126f4c{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5a8);
        *G<u32>(r5 + 0x5a8) = t2 | 0x20000;
        t5 = vcall(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), t2 | 0x20000);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r8 = t5;
        r6 = 0;
        if (t5 > 0) {
        L_126db8:
            t9 = vcall(*G<u32>(r5 + 8), 10, r6);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t9 != 0) {
                t10 = *G<u8>(r4 + 1);
                t11 = *G<u8>(r4);
                t12 = *G<u8>(r4 + 2);
                t13 = *G<u8>(r4 + 3);
                *G<u32>(r0 + 0x14) = ((((((t11 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t10 << 8) & 0xff00)) & 0xff00ffff) | ((t12 << 0x10) & 0xff0000)) & 0xffffff) | (t13 << 0x18);
                r12 = (t10 << 8) & 0xff00;
                r1 = ((((((t11 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t10 << 8) & 0xff00)) & 0xff00ffff) | ((t12 << 0x10) & 0xff0000)) & 0xffffff) | (t13 << 0x18);
                r2 = (t12 << 0x10) & 0xff0000;
                r3 = t13;
                r7 = r7 & 0xffffff00;
            }
            cnd_126e18 = ((r6 + 1) & 0xff) < r8;
            r0 = r6 + 1;
            r6 = (r6 + 1) & 0xff;
            if (cnd_126e18) goto L_126db8;
        }
        t14 = *G<u32>(r5 + 0x5a8);
        r0 = t14;
        if ((t14 & 0x8000) != 0) {
            t15 = *G<u32>(r5 + 0x10);
            r0 = t15;
            if (t15 != 0) {
                t18 = vcall(r0, 9);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r8 = t18;
                r6 = 0;
                if (t18 > 0) {
                L_126e58:
                    t22 = vcall(*G<u32>(r5 + 0x10), 10, r6);
                    r0 = t22;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    if (t22 != 0) {
                        t23 = *G<u8>(r4 + 1);
                        t24 = *G<u8>(r4);
                        t25 = *G<u8>(r4 + 2);
                        t26 = *G<u8>(r4 + 3);
                        *G<u32>(r0 + 0x14) = ((((((t24 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t23 << 8) & 0xff00)) & 0xff00ffff) | ((t25 << 0x10) & 0xff0000)) & 0xffffff) | (t26 << 0x18);
                        r12 = (t23 << 8) & 0xff00;
                        r1 = ((((((t24 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t23 << 8) & 0xff00)) & 0xff00ffff) | ((t25 << 0x10) & 0xff0000)) & 0xffffff) | (t26 << 0x18);
                        r2 = (t25 << 0x10) & 0xff0000;
                        r3 = t26;
                        r7 = r7 & 0xffffff00;
                    }
                    cnd_126eb8 = ((r6 + 1) & 0xff) < r8;
                    r0 = r6 + 1;
                    r6 = (r6 + 1) & 0xff;
                    if (cnd_126eb8) goto L_126e58;
                }
            }
            t27 = *G<u32>(r5 + 0x14);
            r0 = t27;
            if (t27 != 0) {
                t30 = vcall(r0, 9);
                r1 = 0;
                r0 = t30;
                r2 = 0;
                r3 = 0;
                r8 = t30;
                r6 = 0;
                if (t30 > 0) {
                L_126eec:
                    t34 = vcall(*G<u32>(r5 + 0x14), 10, r6);
                    r0 = t34;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    if (t34 != 0) {
                        t35 = *G<u8>(r4 + 1);
                        t36 = *G<u8>(r4);
                        t37 = *G<u8>(r4 + 2);
                        t38 = *G<u8>(r4 + 3);
                        *G<u32>(r0 + 0x14) = ((((((t36 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t35 << 8) & 0xff00)) & 0xff00ffff) | ((t37 << 0x10) & 0xff0000)) & 0xffffff) | (t38 << 0x18);
                        r12 = (t35 << 8) & 0xff00;
                        r1 = ((((((t36 | (r7 & 0xffffff00)) & 0xffff00ff) | ((t35 << 8) & 0xff00)) & 0xff00ffff) | ((t37 << 0x10) & 0xff0000)) & 0xffffff) | (t38 << 0x18);
                        r2 = (t37 << 0x10) & 0xff0000;
                        r3 = t38;
                        r7 = r7 & 0xffffff00;
                    }
                    cnd_126f4c = ((r6 + 1) & 0xff) < r8;
                    r0 = r6 + 1;
                    r6 = (r6 + 1) & 0xff;
                    if (cnd_126f4c) goto L_126eec;
                }
            }
        }
    }
    return r0;
}

// 0x164710: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x164710, u32, sub_164710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 4;
    t1 = (u32)sub_20DE98(r0 + 0x10, 0x1518, r2, r3);
    return r0;
}

// 0x25c998: machine-generated draft
// not decompiled yet: sub_209410, sub_20A9E4
GFUNC(0x25c998, u32, sub_25C998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(0x2d5310 + (t1 << 2));
    if (t2 == 0) { t4 = *G<u32>(0x2f01a8); }
    t5 = (u32)sub_209410(0x20000, 0x2d5310, r2, r3);
    t6 = (u32)sub_20A9E4(t5);
    t7 = *G<u32>(r1 + 0x20);
    r6 = r0;
    r5 = r1;
    r10 = 0x2f01a8;
    r4 = ((t2 == 0) ? t4 : t2);
    r7 = ((r2 != 0) ? 0x6010 : t3);
    r3 = 0;
    r8 = t6;
    r9 = 0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (t7 == 0) goto L_25ca80;
L_25c9e8:
    t8 = (u32)sub_20A9E4(r0, r1, r2, r3);
    *G<u32>(r4) = t8 - r8;
    *G<u32>(r4 + 4) = 0xf0227;
    t9 = *G<u32>(r5 + 8);
    *G<u32>(r4 + 8) = t9;
    *G<u32>(r4 + 0xc) = 0xf0228;
    t10 = *G<u32>(r5);
    r0 = t8 - r8;
    r1 = t9;
    r2 = t10 - 0x1403;
    r3 = t10;
    if ((t10 - 0x1400) == 3) {
        *G<u32>(r4) = r0 | 0x80000000;
        *G<u32>(r4 + 8) = r1 >> 1;
        r0 = r0 | 0x80000000;
        r1 = r1 >> 1;
    }
    r0 = 0x20229;
    r2 = 0x100;
    r1 = 0x20253;
    r3 = 0x300;
    if (r7 == 4) goto L_25ca98;
    *G<u32>(r4 + 0x1c) = r1;
    *G<u32>(r4 + 0x10) = r9;
    *G<u32>(r4 + 0x14) = r0;
    *G<u32>(r4 + 0x18) = r9;
    if (r7 == 5) { *G<u32>(r4 + 0x20) = r2; }
    r5 = r4 + 0x14;
    if (r7 == 5) goto L_25caac;
    if (r7 == 6) { *G<u32>(r4 + 0x20) = ((r7 == 6) ? 0x200 : r0); }
    r0 = ((r7 == 6) ? 0x200 : r0);
    if (r7 == 6) goto L_25caac;
    r0 = r7 - 0x6010;
    if ((r7 - 0x6000) == 0x10) goto L_25caa8;
    goto L_25caac;
L_25ca80:
    t11 = *G<u32>(r5 + 0xc);
    r1 = t11;
    r0 = ((t11 == 0) ? r9 : ((t11 != 0) ? ((r5 + 0xc) + t11) : (r5 + 0xc)));
    goto L_25c9e8;
L_25ca98:
    *G<u32>(r4 + 0x1c) = r1;
    *G<u32>(r4 + 0x10) = r2;
    *G<u32>(r4 + 0x14) = r0;
    *G<u32>(r4 + 0x18) = r2;
    r5 = r4 + 0x14;
L_25caa8:
    *G<u32>(r4 + 0x20) = r3;
L_25caac:
    *G<u32>(r4 + 0x24) = 0x2025e;
    *G<u32>(r4 + 0x28) = 1;
    *G<u32>(r4 + 0x2c) = 0xf025f;
    *G<u32>(r4 + 0x30) = r9;
    *G<u32>(r4 + 0x38) = 1;
    *G<u32>(r4 + 0x34) = 0x10245;
    *G<u32>(r4 + 0x40) = 1;
    *G<u32>(r4 + 0x44) = 0x10245;
    *G<u32>(r4 + 0x3c) = 0xf022f;
    *G<u32>(r4 + 0x48) = 1;
    *G<u32>(r4 + 0x4c) = 0xf0231;
    *G<u32>(r4 + 0x50) = r9;
    *G<u32>(r4 + 0x54) = 0x8025e;
    *G<u32>(r4 + 0x58) = r9;
    *G<u32>(r4 + 0x5c) = 0x8025e;
    *G<u32>(r4 + 0x60) = 1;
    *G<u32>(r4 + 0x68) = 1;
    *G<u32>(r4 + 0x64) = 0xf0111;
    *G<u32>(r4 + 0x6c) = 0xf0110;
    t12 = *G<u32>(r6 + 8);
    r1 = 0x70;
    r0 = t12;
    r2 = r4 + 0x54;
    r4 = r4 + 0x64;
    if (t12 == 0) goto L_25cb50;
    t13 = *G<u32>(r6 + 4);
    r2 = t13;
    r3 = r0 + 0x70;
    if ((r0 + 0x70) > t13) goto L_25cb68;
L_25cb38:
    if (r0 == 0) { t14 = *G<u32>(r10); }
    if (r0 != 0) { *G<u32>(r6 + 8) = ((r0 == 0) ? t14 : r0) + 0x70; }
    if (r0 == 0) { *G<u32>(r10) = ((r0 == 0) ? t14 : r0) + 0x70; }
    r0 = ((r0 == 0) ? t14 : r0) + 0x70;
    goto L_25cb68;
L_25cb50:
    t15 = *G<u32>(r10);
    t16 = *G<u32>(0x2f01ac);
    r3 = t16;
    r2 = t15 + 0x70;
    if ((t15 + 0x70) <= t16) goto L_25cb38;
L_25cb68:
    return r1;
}

// 0x25cba0: machine-generated draft
GFUNC(0x25cba0, u32, sub_25CBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25cc6c{}, cnd_25ccf0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r1 + 0x38);
    if (t1 == 0) { t3 = *G<u32>(0x2f01a8); }
    r3 = 0;
    r7 = 0;
    r4 = 0;
    r11 = 0x2f01a8;
    r2 = ((t1 == 0) ? t3 : t1);
    r9 = t2;
    r6 = 0;
    r5 = 0;
    if ((s32)t2 > (s32)0) {
    L_25cbd4:
        t4 = *G<u32>(r1 + 0x3c);
        t5 = *G<u32>(((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c))) + (r5 << 2));
        t6 = *G<u32>(((t5 == 0) ? r6 : ((t5 != 0) ? ((((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c))) + (r5 << 2)) + t5) : (((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c))) + (r5 << 2)))) + 8);
        r8 = t6;
        r12 = ((t5 == 0) ? r6 : ((t5 != 0) ? ((((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c))) + (r5 << 2)) + t5) : (((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c))) + (r5 << 2))));
        r3 = (((t6 & 1) != 0) ? (r3 + 1) : r3);
        if ((t6 & 1) == 0) {
            if ((r8 & 2) != 0) {
                *G<u32>(r2 + (r4 << 2)) = r6;
                *G<u32>((r2 + (r4 << 2)) + 4) = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                t7 = *G<u32>(r12 + 0x28);
                r8 = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r10 = r2 + (r4 << 2);
                r12 = t7;
                r3 = r3 + t7;
                r4 = r4 + 2;
            } else {
                *G<u32>(r2 + (r4 << 2)) = r6;
                *G<u32>((r2 + (r4 << 2)) + 4) = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r12 = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r8 = r2 + (r4 << 2);
                r3 = r3 + 1;
                r4 = r4 + 2;
            }
            r7 = r7 + 1;
        }
        cnd_25cc6c = (s32)(r5 + 1) < (s32)r9;
        r5 = r5 + 1;
        if (cnd_25cc6c) goto L_25cbd4;
    }
    *G<u32>(r2 + (r4 << 2)) = 0x76543210;
    *G<u32>(r2 + ((r4 + 1) << 2)) = 0x801f02bb;
    *G<u32>(r2 + ((r4 + 2) << 2)) = 0xba98;
    *G<u32>(r2 + ((r4 + 3) << 2)) = r6;
    *G<u32>(r2 + ((r4 + 4) << 2)) = (0xfffe0000 + (lslr(1, r3) << 0x10)) | ((r3 << 0x1c) - 0x10000000);
    *G<u32>(r2 + ((r4 + 5) << 2)) = 0xf0202;
    r1 = r3 - 1;
    r5 = 0xfffe0000;
    r12 = 0xf0202;
    r4 = r4 + 6;
    r7 = 0x803f0232;
    if ((s32)(r3 - 1) > (s32)0) {
        r5 = r1;
        r12 = 1;
        r1 = r2 + (r4 << 2);
    L_25ccf0:
        *G<u32>(r1 + 8) = r6;
        *G<u32>(r1 + 4) = r7;
        *G<u32>(r1 + 0xc) = r6;
        *G<u32>(r1 + 0x10) = r6;
        *G<u32>(r1) = r12;
        *G<u32>(r1 + 0x14) = r6;
        cnd_25ccf0 = r5 != 1;
        r5 = r5 - 1;
        r1 = r1 + 0x18;
        r12 = r12 + 1;
        if (cnd_25ccf0) goto L_25ccf0;
        r1 = r4 + ((r3 + (r3 << 1)) << 1);
        r4 = (r4 + ((r3 + (r3 << 1)) << 1)) - 6;
    }
    t8 = *G<u32>(r0 + 8);
    r3 = t8;
    r2 = r4 << 2;
    r1 = r4 << 2;
    if (t8 == 0) goto L_25cd58;
    t9 = *G<u32>(r0 + 4);
    r4 = t9;
    r12 = r3 + r1;
    if ((r3 + r1) > t9) goto L_25cd80;
L_25cd44:
    if (r3 != 0) { *G<u32>(r0 + 8) = ((r3 != 0) ? (r1 + r3) : r1); }
    r1 = ((r3 != 0) ? (r1 + r3) : r1);
    if (r3 != 0) goto L_25cd80;
    goto L_25cd74;
L_25cd58:
    t10 = *G<u32>(r11);
    t11 = *G<u32>(0x2f01ac);
    r12 = t10 + r1;
    r4 = t10;
    r5 = t11;
    if ((t10 + r1) > t11) goto L_25cd80;
    goto L_25cd44;
L_25cd74:
    t12 = *G<u32>(r11);
    *G<u32>(r11) = t12 + r1;
    r0 = t12 + r1;
L_25cd80:
    return r2;
}

// 0x130bf0: machine-generated draft
// not decompiled yet: sub_130784, sub_130A20, sub_1FCA90
GFUNC(0x130bf0, u32, sub_130BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t16{};
    bool cnd_130d24{}, cnd_130d5c{};
    t1 = (u32)sub_1FCA90(r0, r1, r2, r3);
    t2 = (u32)sub_130784(r0, t1, 0);
    t3 = (u32)sub_130A20(r0 + 0x3c, t2, 0);
    r4 = r0 + 0x60;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    if (0 != 0) {
        t5 = (u32)sub_1FCA90(*G<u32>(r4 + 0x20), r1, 1, r3);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    t6 = *G<u32>(r4 + 0x16);
    *G<u32>(r0) = (t6 & 0xffffff) | (*G<u8>(r4 + 0x19) << 0x18);
    *G<u32>(r0 + 4) = 0xf0099;
    t8 = *G<u32>(r4 + 4);
    *G<u32>(r0 + 8) = ror32(t8, 0x10);
    *G<u32>(r0 + 0xc) = 0xf009a;
    t9 = *G<u8>(r4 + 0xc);
    r1 = t9;
    r2 = ror32(t8, 0x10);
    r0 = r0 + 0x10;
    if ((t9 == 3) || (t9 == 4)) goto L_130d84;
    r2 = ((r1 != 5) ? 0 : r2);
    if (r1 == 5) goto L_130d84;
L_130c9c:
    t10 = *G<u8>(r4 + 0xb);
    t11 = *G<u8>(r4 + 8);
    t12 = *G<u8>(r4 + 0xa);
    t13 = *G<u8>(r4 + 9);
    *G<u32>(r0) = ((((((r2 << 2) | (t10 << 1)) | (((t11 != 0xc) ? 0 : ((t11 == 0xc) ? 2 : t10)) << 4)) | (t13 << 8)) | (t12 << 0xc)) | ((((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1)) << 0x18)) | (*G<u8>(r4 + 0x1c) << 0x1c);
    *G<u32>(r0 + 4) = 0xf009b;
    t15 = *G<u8>(r4 + 0xc);
    r3 = 0xf009c;
    r12 = t13;
    r2 = t15;
    r5 = t12;
    r1 = 0;
    r0 = r0 + 8;
    if ((t15 == 3) || (t15 == 0)) goto L_130da8;
    t16 = *G<float>(r4 + 0x10);
    f1 = t16;
    f2 = 0.0f;
    r2 = f2u(t16);
    if (t16 == 0.0f) goto L_130d98;
    cnd_130d24 = 0xff == ((r2 << 1) >> 0x18);
    r2 = r2 << 1;
    r12 = 0xff;
    if (cnd_130d24) goto L_130d98;
    r2 = 0x45800000;
    f0 = ((f2 > ((f1 + 16.0f) * 256.0f)) ? f2 : ((f1 + 16.0f) * 256.0f));
    f4 = 256.0f;
    f3 = 4096.0f;
    if (f2 > ((f1 + 16.0f) * 256.0f)) goto L_130d8c;
    cnd_130d5c = ((s32)f2u(f0) < (s32)0x46000000) && ((s32)(((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0)) < (s32)r2);
    r1 = (((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? 8191.0f : f0);
    if (cnd_130d5c) goto L_130d8c;
    r1 = ftou((f0 - f3));
    f0 = u2f(ftou((f0 - f3)));
    goto L_130d98;
L_130d84:
    r2 = 1;
    goto L_130c9c;
L_130d8c:
    r1 = ftou((f0 + f3));
    f0 = u2f(ftou((f0 + f3)));
L_130d98:
    t17 = *G<u8>(r4 + 0x15);
    t18 = *G<u8>(r4 + 0x14);
    r2 = t17;
    r12 = t18;
    r1 = (r1 | (t17 << 0x10)) | (t18 << 0x18);
L_130da8:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = *G<u32>(r4) >> 3;
    *G<u32>(r0 + 0xc) = 0xf009d;
    *G<u32>(r0 + 0x10) = *G<u8>(r4 + 8);
    *G<u32>(r0 + 0x14) = 0xf009e;
    return r0 + 0x18;
}

// 0x1343f8: machine-generated draft
// not decompiled yet: sub_2047B8, sub_209E88
GFUNC(0x1343f8, u32, sub_1343F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_134504{}, cnd_134574{};
    r4 = r0;
    r6 = r2;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x40000042 & ~t1;
        r2 = 0x40000042;
        r7 = (((0x40000042 & ~t1) == 0) ? r1 : r7);
        if ((0x40000042 & ~t1) == 0) goto L_134428;
    }
    r7 = 0;
L_134428:
    t4 = vcall(r5, 2, 0x16c, 4);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r10 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2047B8(r0, r5, r7, r6);
        *G<u32>(t5) = 0x2e1ae0;
        *G<u32>(t5 + 0x148) = r10;
        *G<u32>(t5 + 0x14c) = r10;
        *G<u32>(t5 + 0x150) = r10;
        *G<u32>(t5 + 0x154) = r10;
        *G<float>(t5 + 0x158) = 0.0f;
        *G<float>(t5 + 0x15c) = 0.0f;
        *G<float>(t5 + 0x160) = 0.0f;
        *G<u32>(t5 + 0x164) = r10;
        *G<u32>(t5 + 0x168) = r10;
        r1 = 0x2e1ae0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        f0 = 0.0f;
    }
    t8 = vcall(r0, 9, r5);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t8;
    if (r4 != 0) {
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9;
        r5 = r7;
        r1 = r7;
        r8 = 1;
        if (t9 != 0) {
            if (r0 == r1) goto L_1345fc;
            t10 = (u32)sub_209E88(r0, r1, r2, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t10 != 0) goto L_1345fc;
        }
        t11 = *G<u32>(r5 + 0xc);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 0x18);
            t13 = *G<u32>(r4 + 0x1c);
            t14 = *G<u32>(r4 + 0x20);
            r2 = t13 - t12;
            r0 = t14 & 0x3fffffff;
            r1 = t14;
            r11 = 1;
            if ((s32)(t14 & 0x3fffffff) <= (s32)(u32)((s32)(t13 - t12) >> 2)) {
                cnd_134504 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r0 = r1 & 0x3fffffff;
                if (!(cnd_134504)) {
                    t15 = *G<u32>(r4 + 0x14);
                    r0 = t15;
                    if (t15 != 0) {
                        r0 = r1 & 0xc0000000;
                        r11 = r8;
                        if ((r1 & 0xc0000000) == 0x40000000) goto L_134540;
                    }
                    r11 = r10;
                    goto L_1345f0;
                L_134540:
                    t19 = vcall(*G<u32>(r4 + 0x14), 2, r6 << 2, 0x20);
                    t20 = *G<u32>(r4 + 0x18);
                    t21 = *G<u32>(r4 + 0x1c);
                    r0 = t20;
                    r1 = t19;
                    r2 = t21;
                    r3 = 0;
                    r8 = t19;
                    r9 = 0;
                    if (t20 != t21) {
                    L_134574:
                        if (r1 != 0) { t22 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t22 : r12); }
                        cnd_134574 = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t22 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_134574) goto L_134574;
                        t23 = *G<u32>(r4 + 0x1c);
                        t24 = *G<u32>(r4 + 0x18);
                        r0 = t23 - t24;
                        r1 = t24;
                        r9 = (u32)((s32)(t23 - t24) >> 2);
                    }
                    t25 = *G<u32>(r4 + 0x18);
                    r1 = t25;
                    if (t25 != 0) {
                        t29 = vcall(*G<u32>(r4 + 0x14), 3, r1);
                        r0 = t29;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    t30 = *G<u32>(r4 + 0x20);
                    *G<u32>(r4 + 0x20) = (t30 & 0xc0000000) | r6;
                    r0 = (t30 & 0xc0000000) | r6;
                }
            }
            t31 = *G<u32>(r4 + 0x1c);
            if (t31 != 0) { *G<u32>(t31) = r5; }
            t32 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t32 + 4;
            r0 = t32 + 4;
        L_1345f0:
            if (r11 != 0) { t33 = *G<u32>(r4 + 0x10); }
            if (r11 != 0) { *G<u32>(r5 + 0xc) = ((r11 != 0) ? t33 : r0); }
            r0 = ((r11 != 0) ? t33 : r0);
        }
    }
L_1345fc:
    return r7;
}

// 0x240378: machine-generated draft
GFUNC(0x240378, u32, sub_240378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x18) = (((s32)r1 < (s32)0) ? 0 : r1);
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u16>(t1 + 0x6c);
    *G<u32>(t1 + 0x20) = (((s32)r1 < (s32)0) ? 0 : r1);
    *G<u16>(t1 + 0x6c) = t2 | 2;
    return t1;
}

// 0x10f884: machine-generated draft
GFUNC(0x10f884, u32, sub_10F884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2efde8) = r0;
    return r0;
}

// 0x255240: machine-generated draft
GFUNC(0x255240, u32, sub_255240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r4 = t1;
    r0 = t2;
    if ((t2 & 1) != 0) goto L_255288;
    t3 = *G<u32>(0x2efd7c);
    r2 = *G<u32>(r4 + 0xc);
    r1 = 0x102;
    r6 = 0;
    r12 = t3;
    if ((r0 & 2) == 0) goto L_25528c;
    if (r2 == 0) goto L_255288;
    t5 = *G<u32>(r4 + 0x20);
    r0 = t5;
    if (t5 != 0) goto L_2552a0;
L_255284:
    *G<u32>(r4 + 0xc) = r6;
L_255288:
    return r0;
L_25528c:
    if (r2 == 0) goto L_255288;
    t6 = *G<u32>(r4 + 0x20);
    r0 = t6;
    if (t6 == 0) goto L_255284;
L_2552a0:
    t8 = fcall(r12, r0, r1, r2, *G<u32>(r4 + 0x1c));
    *G<u32>(r4 + 0x1c) = r6;
    r3 = 0;
    r5 = r4 + 0x1c;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    goto L_255284;
}

// 0x12f138: machine-generated draft
GFUNC(0x12f138, u32, sub_12F138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t22{}, t25{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t6{};
    float t20{};
    bool cnd_12f2cc{}, cnd_12f2e0{}, cnd_12f31c{}, cnd_12f330{}, cnd_12f36c{}, cnd_12f380{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = *G<u32>(r1 + 0x30);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0x34);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x38);
    *G<u32>(r0 + 0x14) = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x34) = 0;
    *G<u32>(r1 + 0x38) = 0;
    *G<u32>(r1 + 0x3c) = *G<u32>(r1 + 0x3c) & 0xc0000000;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = r0 + 0x40;
    *G<u32>(r0 + 0x28) = r0 + 0x40;
    t6 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x2c) = (((t6 & 0xc0000000) | 8) & 0x3fffffff) | 0x80000000;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = *G<u32>(r1);
    *G<u32>(r0 + 0x6c) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x70) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    *G<u32>(r1 + 0xc) = *G<u32>(r1 + 0xc) & 0xc0000000;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    *G<float>(r0 + 0x7c) = *G<float>(r1 + 0x10);
    *G<float>(r0 + 0x80) = *G<float>(r1 + 0x14);
    *G<float>(r0 + 0x84) = *G<float>(r1 + 0x18);
    *G<float>(r0 + 0x88) = *G<float>(r1 + 0x1c);
    *G<u32>(r1 + 0x14) = 0;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) & 0xc0000000;
    *G<float>(r0 + 0x8c) = *G<float>(r1 + 0x20);
    *G<float>(r0 + 0x90) = *G<float>(r1 + 0x24);
    *G<float>(r0 + 0x94) = *G<float>(r1 + 0x28);
    t20 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 0x98) = t20;
    *G<u32>(r1 + 0x24) = 0;
    *G<u32>(r1 + 0x28) = 0;
    *G<u32>(r1 + 0x2c) = *G<u32>(r1 + 0x2c) & 0xc0000000;
    *G<u32>(r0 + 0xa0) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u8>(r0 + 0xa8) = 1;
    *G<u8>(r0 + 0xa9) = 1;
    *G<u8>(r0 + 0xaa) = 1;
    *G<u8>(r0 + 0xab) = 1;
    *G<u8>(r0 + 0xac) = 1;
    t22 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x24) + ((t22 & 0x3fffffff) << 2);
    t25 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0xc) + ((t25 & 0x3fffffff) << 2);
    t28 = *G<u32>(r0 + 0x74);
    t29 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0 + 0x70) = t29 + ((t28 & 0x3fffffff) << 2);
    r3 = 0;
    r12 = (u32)((s32)((t29 + ((t28 & 0x3fffffff) << 2)) - t29) >> 2);
    r2 = (t29 + ((t28 & 0x3fffffff) << 2)) - t29;
    f0 = t20;
    r1 = t29;
    if ((s32)(u32)((s32)((t29 + ((t28 & 0x3fffffff) << 2)) - t29) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_12f2cc = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_12f2cc)) {
        L_12f2e0:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_12f2e0 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_12f2e0) goto L_12f2e0;
        }
    }
    t31 = *G<u32>(r0 + 0x88);
    t32 = *G<u32>(r0 + 0x80);
    *G<u32>(r0 + 0x84) = t32 + ((t31 & 0x3fffffff) << 2);
    r1 = t32;
    r2 = (t32 + ((t31 & 0x3fffffff) << 2)) - t32;
    r3 = 0;
    r12 = (u32)((s32)((t32 + ((t31 & 0x3fffffff) << 2)) - t32) >> 2);
    if ((s32)(u32)((s32)((t32 + ((t31 & 0x3fffffff) << 2)) - t32) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_12f31c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_12f31c)) {
        L_12f330:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_12f330 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_12f330) goto L_12f330;
        }
    }
    t34 = *G<u32>(r0 + 0x98);
    t35 = *G<u32>(r0 + 0x90);
    *G<u32>(r0 + 0x94) = t35 + ((t34 & 0x3fffffff) << 2);
    r1 = t35;
    r2 = (t35 + ((t34 & 0x3fffffff) << 2)) - t35;
    r3 = 0;
    r12 = (u32)((s32)((t35 + ((t34 & 0x3fffffff) << 2)) - t35) >> 2);
    if ((s32)(u32)((s32)((t35 + ((t34 & 0x3fffffff) << 2)) - t35) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_12f36c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_12f36c)) {
        L_12f380:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_12f380 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_12f380) goto L_12f380;
        }
    }
    return r0;
}

// 0x1e7474: machine-generated draft
// not decompiled yet: sub_1E793C
GFUNC(0x1e7474, u32, sub_1E7474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t11{}, t13{}, t15{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t7{}, t9{};
    u64 t10{}, t12{}, t14{}, t16{}, t17{}, t20{}, t22{}, t6{}, t8{};
    r7 = 0;
    r6 = 0x51eb851f;
    r8 = 0xb21642c9;
    r5 = r1;
    r4 = 0;
    switch (r0) {
        case 0: goto L_1e7500;
        case 1: goto L_1e74b8;
        case 2: goto L_1e74e8;
        case 3: goto L_1e74d0;
        case 4: goto L_1e7518;
        case 5: goto L_1e757c;
        case 6: goto L_1e75dc;
        case 7: goto L_1e7664;
    }
    goto L_1e76c0;
L_1e74b8:
    t1 = (u32)sub_1E793C(r5, 8, r2, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r4 = t1 & 0x1f;
    goto L_1e76c0;
L_1e74d0:
    t2 = (u32)sub_1E793C(r5, 0xa, r2, r3);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r4 = t2 & 0x1f;
    goto L_1e76c0;
L_1e74e8:
    t3 = (u32)sub_1E793C(r5, 9, r2, r3);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r4 = t3 & 0xf;
    goto L_1e76c0;
L_1e7500:
    t4 = (u32)sub_1E793C(r5, 0xb, r2, r3);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r4 = t4 & 7;
    goto L_1e76c0;
L_1e7518:
    t5 = (u32)sub_1E793C(r1, 0x15, r2, r3);
    t6 = (u64)r6 * (u64)t5;
    t7 = (u32)sub_1E793C(r5, 0xc, 0xffffffe7, (u32)t6);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = (t5 + ((((u32)(t6 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    if ((s32)((t5 + ((((u32)(t6 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) < (s32)0x5a) goto L_1e76c0;
    t8 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x92492493 * (s32)r0);
    r2 = (u32)((s32)(u32)(t8 >> 32) >> 2);
    r1 = ((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 3);
    r7 = (u32)t8;
    r4 = ((r0 + (((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 3))) + 1) & 0xff;
    r0 = (r0 + (((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 3))) + 1;
    goto L_1e76c0;
L_1e757c:
    t9 = (u32)sub_1E793C(r1, 0x16, r2, r3);
    t10 = (u64)r6 * (u64)t9;
    t11 = (u32)sub_1E793C(r5, 0xd, 0xffffffe7, (u32)t10);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = (t9 + ((((u32)(t10 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    if ((s32)((t9 + ((((u32)(t10 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) < (s32)0x5a) goto L_1e76c0;
    t12 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)r0);
    r2 = (u32)((s32)(u32)(t12 >> 32) >> 3);
    r1 = ((u32)((s32)(u32)(t12 >> 32) >> 3) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t12 >> 32) >> 3) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 4);
    r7 = (u32)t12;
    r0 = (r0 + (((u32)((s32)(u32)(t12 >> 32) >> 3) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t12 >> 32) >> 3) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 4))) + 1;
    goto L_1e765c;
L_1e75dc:
    t13 = (u32)sub_1E793C(r1, 0x13, r2, r3);
    t14 = (u64)r6 * (u64)t13;
    t15 = (u32)sub_1E793C(r5, 5, 0xffffffe7, (u32)t14);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = (t13 + ((((u32)(t14 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    if ((s32)((t13 + ((((u32)(t14 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) < (s32)0x5a) {
        t16 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r0;
        r1 = (0 - ((u32)((s32)(u32)(t16 >> 32) >> 1) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t16 >> 32) >> 1) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f))) << 3);
        r2 = (u32)((s32)(u32)(t16 >> 32) >> 1);
        r0 = r0 + ((0 - ((u32)((s32)(u32)(t16 >> 32) >> 1) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t16 >> 32) >> 1) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f))) << 3));
    } else {
        t17 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)r8 * (s32)r0);
        t18 = *G<u8>(((((u32)((s32)(u32)(t17 >> 32) >> 4) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) * 0xffffffe9) + r0) + 0x2d0486);
        r1 = 0x2d0486;
        r7 = (u32)t17;
        r2 = 0xffffffe9;
        r3 = (u32)((s32)(u32)(t17 >> 32) >> 4);
        r0 = t18 - 1;
    }
L_1e765c:
    r4 = r0 & 0xff;
    goto L_1e76c0;
L_1e7664:
    t19 = (u32)sub_1E793C(r1, 0x13, r2, r3);
    t20 = (u64)r6 * (u64)t19;
    t21 = (u32)sub_1E793C(r5, 5, 0xffffffe7, (u32)t20);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = (t19 + ((((u32)(t20 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    if ((s32)((t19 + ((((u32)(t20 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) >= (s32)0x5a) {
        t22 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)r8 * (s32)r0);
        r1 = (u32)((s32)(u32)(t22 >> 32) >> 4) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f);
        r7 = (u32)t22;
        r2 = 0xffffffe9;
        r3 = (u32)((s32)(u32)(t22 >> 32) >> 4);
        r0 = ((((u32)((s32)(u32)(t22 >> 32) >> 4) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) * 0xffffffe9) + r0) + 1;
        goto L_1e765c;
    }
L_1e76c0:
    return r4;
}

// 0x254e1c: machine-generated draft
GFUNC(0x254e1c, u32, sub_254E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_254e74{}, cnd_254ecc{}, cnd_254f24{}, cnd_254fe8{}, cnd_255038{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 0x28);
    t4 = *G<u32>(t1 + 0x10);
    r2 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0x28) + t3) : (t2 + 0x28)));
    r5 = 0;
    r6 = 2;
    r3 = t1 + 0x10;
    r0 = 1;
    r12 = t4;
    r4 = 2 & ~t4;
    if ((2 & ~t4) == 0) {
        t5 = *G<u32>(r2 + 0xc);
        r7 = t5;
        r4 = ((t5 == 0) ? r5 : ((t5 != 0) ? ((r2 + 0xc) + t5) : (r2 + 0xc)));
        if (((t5 == 0) ? r5 : ((t5 != 0) ? ((r2 + 0xc) + t5) : (r2 + 0xc))) != 0) {
            t6 = *G<u32>(((r7 != 0) ? (((r7 == 0) ? r5 : (r2 + 0xc)) + r7) : ((r7 == 0) ? r5 : (r2 + 0xc))) + 8);
            cnd_254e74 = ((t6 == 0) ? r5 : ((t6 != 0) ? ((((r7 != 0) ? (((r7 == 0) ? r5 : (r2 + 0xc)) + r7) : ((r7 == 0) ? r5 : (r2 + 0xc))) + 8) + t6) : (((r7 != 0) ? (((r7 == 0) ? r5 : (r2 + 0xc)) + r7) : ((r7 == 0) ? r5 : (r2 + 0xc))) + 8))) != 0;
            r4 = ((t6 == 0) ? r5 : ((t6 != 0) ? ((((r7 != 0) ? (((r7 == 0) ? r5 : (r2 + 0xc)) + r7) : ((r7 == 0) ? r5 : (r2 + 0xc))) + 8) + t6) : (((r7 != 0) ? (((r7 == 0) ? r5 : (r2 + 0xc)) + r7) : ((r7 == 0) ? r5 : (r2 + 0xc))) + 8)));
            r7 = t6;
            if (cnd_254e74) goto L_254ea4;
        }
        r12 = r12 & 0xfffffffd;
        r0 = 0;
    }
L_254ea4:
    r7 = 4;
    r4 = 4 & ~r12;
    if ((4 & ~r12) == 0) {
        t7 = *G<u32>(r2 + 0x10);
        r8 = t7;
        r4 = ((t7 == 0) ? r5 : ((t7 != 0) ? ((r2 + 0x10) + t7) : (r2 + 0x10)));
        if (((t7 == 0) ? r5 : ((t7 != 0) ? ((r2 + 0x10) + t7) : (r2 + 0x10))) != 0) {
            t8 = *G<u32>(((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x10)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x10))) + 8);
            cnd_254ecc = ((t8 == 0) ? r5 : ((t8 != 0) ? ((((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x10)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x10))) + 8) + t8) : (((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x10)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x10))) + 8))) != 0;
            r4 = ((t8 == 0) ? r5 : ((t8 != 0) ? ((((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x10)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x10))) + 8) + t8) : (((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x10)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x10))) + 8)));
            r8 = t8;
            if (cnd_254ecc) goto L_254efc;
        }
        r12 = r12 & 0xfffffffb;
        r0 = 0;
    }
L_254efc:
    t9 = *G<u32>(r3 + 8);
    r4 = t9;
    if ((t9 & 0xff) != 0) {
        t10 = *G<u32>(r2 + 0x14);
        r8 = t10;
        r4 = ((t10 == 0) ? r5 : ((t10 != 0) ? ((r2 + 0x14) + t10) : (r2 + 0x14)));
        if (((t10 == 0) ? r5 : ((t10 != 0) ? ((r2 + 0x14) + t10) : (r2 + 0x14))) != 0) {
            t11 = *G<u32>(((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x14)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x14))) + 8);
            cnd_254f24 = ((t11 == 0) ? r5 : ((t11 != 0) ? ((((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x14)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x14))) + 8) + t11) : (((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x14)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x14))) + 8))) != 0;
            r4 = ((t11 == 0) ? r5 : ((t11 != 0) ? ((((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x14)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x14))) + 8) + t11) : (((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x14)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x14))) + 8)));
            r8 = t11;
            if (cnd_254f24) goto L_254f54;
        }
        *G<u32>(r3 + 8) = r5;
        r0 = 0;
    }
L_254f54:
    r4 = 0x20 & ~r12;
    if ((0x20 & ~r12) == 0) {
        t13 = *G<u8>(0x2e27c8 + (*G<u32>(r3 + 4) & 0xff));
        r4 = 1 & ~t13;
        r9 = t13;
        r8 = 0;
        if ((1 & ~t13) == 0) {
            t14 = *G<u32>(r2);
            r4 = ((t14 == 0) ? r5 : ((t14 != 0) ? (t14 + r2) : t14));
            if (((t14 == 0) ? r5 : ((t14 != 0) ? (t14 + r2) : t14)) != 0) {
                t15 = *G<u32>(r2);
                t16 = *G<u32>(((t15 != 0) ? (((t15 == 0) ? r5 : t15) + r2) : ((t15 == 0) ? r5 : t15)) + 8);
                r4 = ((t16 == 0) ? r5 : ((t16 != 0) ? ((((t15 != 0) ? (((t15 == 0) ? r5 : t15) + r2) : ((t15 == 0) ? r5 : t15)) + 8) + t16) : (((t15 != 0) ? (((t15 == 0) ? r5 : t15) + r2) : ((t15 == 0) ? r5 : t15)) + 8)));
                r10 = t16;
                if (((t16 == 0) ? r5 : ((t16 != 0) ? ((((t15 != 0) ? (((t15 == 0) ? r5 : t15) + r2) : ((t15 == 0) ? r5 : t15)) + 8) + t16) : (((t15 != 0) ? (((t15 == 0) ? r5 : t15) + r2) : ((t15 == 0) ? r5 : t15)) + 8))) != 0) goto L_254fc4;
            }
            r8 = 1;
        }
    L_254fc4:
        r4 = r6 & ~r9;
        if ((r6 & ~r9) == 0) {
            t17 = *G<u32>(r2 + 4);
            r6 = t17;
            r4 = ((t17 == 0) ? r5 : ((t17 != 0) ? ((r2 + 4) + t17) : (r2 + 4)));
            if (((t17 == 0) ? r5 : ((t17 != 0) ? ((r2 + 4) + t17) : (r2 + 4))) != 0) {
                t18 = *G<u32>(((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 4)) + r6) : ((r6 == 0) ? r5 : (r2 + 4))) + 8);
                cnd_254fe8 = ((t18 == 0) ? r5 : ((t18 != 0) ? ((((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 4)) + r6) : ((r6 == 0) ? r5 : (r2 + 4))) + 8) + t18) : (((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 4)) + r6) : ((r6 == 0) ? r5 : (r2 + 4))) + 8))) != 0;
                r4 = ((t18 == 0) ? r5 : ((t18 != 0) ? ((((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 4)) + r6) : ((r6 == 0) ? r5 : (r2 + 4))) + 8) + t18) : (((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 4)) + r6) : ((r6 == 0) ? r5 : (r2 + 4))) + 8)));
                r6 = t18;
                if (cnd_254fe8) goto L_255014;
            }
            r8 = 1;
        }
    L_255014:
        r4 = r7 & ~r9;
        if ((r7 & ~r9) == 0) {
            t19 = *G<u32>(r2 + 8);
            r6 = t19;
            r4 = ((t19 == 0) ? r5 : ((t19 != 0) ? ((r2 + 8) + t19) : (r2 + 8)));
            if (((t19 == 0) ? r5 : ((t19 != 0) ? ((r2 + 8) + t19) : (r2 + 8))) == 0) goto L_255068;
            t20 = *G<u32>(((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 8)) + r6) : ((r6 == 0) ? r5 : (r2 + 8))) + 8);
            cnd_255038 = ((t20 == 0) ? r5 : ((t20 != 0) ? ((((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 8)) + r6) : ((r6 == 0) ? r5 : (r2 + 8))) + 8) + t20) : (((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 8)) + r6) : ((r6 == 0) ? r5 : (r2 + 8))) + 8))) == 0;
            r2 = ((t20 == 0) ? r5 : ((t20 != 0) ? ((((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 8)) + r6) : ((r6 == 0) ? r5 : (r2 + 8))) + 8) + t20) : (((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 8)) + r6) : ((r6 == 0) ? r5 : (r2 + 8))) + 8)));
            r4 = t20;
            if (cnd_255038) goto L_255068;
        }
        if (r8 == 0) goto L_255070;
    L_255068:
        r12 = r12 & 0xffffffdf;
        r0 = 0;
    }
L_255070:
    t21 = *G<u32>(r3);
    if (t21 != r12) { *G<u32>(r3) = r12; }
    if (t21 != r12) { *G<u32>(r1 + 0x2bc) = r5; }
    return r0;
}

// 0x176db0: machine-generated draft
// not decompiled yet: sub_1DBB7C, sub_209550
GFUNC(0x176db0, u32, sub_176DB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        t4 = (u32)sub_1DBB7C(t2 + 0x10, *G<u32>(r4 + 8), r2, r3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 4) = r5;
    t6 = (u32)sub_209550(r5, *G<u32>(r4 + 8), r2, r3);
    *G<u8>(r4) = 1;
    return 1;
}

// 0x2548f0: machine-generated draft
GFUNC(0x2548f0, u32, sub_2548F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t16{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t4{};
    float t21{};
    bool cnd_254aa8{}, cnd_254b18{};
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcall(r1, 2, 0x3c, 4);
    r2 = 0;
    r7 = r0;
    r9 = r1;
    r4 = ((t1 != 0xc) ? 8 : ((t1 == 0xc) ? 0x10 : r4));
    r3 = 0;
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
    *G<u32>(r0 + 0x20) = *G<u32>(0x2d3194 + (*G<u32>(r7 + 0x14) << 2));
    *G<u32>(r0 + 0x24) = *G<u32>(0x2d31cc + (*G<u32>(r7 + 0x14) << 2));
    *G<u32>(r0 + 0x28) = *G<u32>(r7 + 8);
    *G<u32>(r0 + 0x2c) = r10;
    *G<u32>(r0 + 0x30) = *G<u32>(r7 + 0xc);
    *G<u32>(r0 + 0x34) = *G<u32>(r7 + 0x14);
    t16 = vcall(r9, 2, 0x20, 4);
    r1 = 0;
    r2 = 0;
    r6 = r0;
    r3 = 0;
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
    t21 = *G<float>(0x2d3204 + (*G<u32>(r7 + 0x14) << 2));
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
    L_254a68:
        f1 = u2f(ftou(((f0 * (float)(s32)r0) * (float)(s32)r1)));
        f2 = (float)(s32)r1;
        r12 = ftou(((f0 * (float)(s32)r0) * (float)(s32)r1));
        r5 = r5 + ftou(((f0 * (float)(s32)r0) * (float)(s32)r1));
        if (!((r0 != r4) || (r1 != r4))) {
            *G<u32>(r6 + 0x28) = (r3 - r2) + 1;
            r0 = (r3 - r2) + 1;
        } else {
            cnd_254aa8 = (s32)(r2 - 1) > (s32)0;
            r0 = (((s32)r0 > (s32)r4) ? (u32)((s32)(((s32)r0 > (s32)r4) ? (r0 + (r0 >> 0x1f)) : r0) >> 1) : (((s32)r0 > (s32)r4) ? (r0 + (r0 >> 0x1f)) : r0));
            r2 = r2 - 1;
            r1 = (((s32)r1 > (s32)r4) ? (u32)((s32)(((s32)r1 > (s32)r4) ? (r1 + (r1 >> 0x1f)) : r1) >> 1) : (((s32)r1 > (s32)r4) ? (r1 + (r1 >> 0x1f)) : r1));
            if (cnd_254aa8) goto L_254a68;
        }
    }
    t25 = *G<u8>(r7 + 0x19);
    if (t25 == 0) { *G<u32>(r8 + 8) = r10; }
    r0 = ((t25 == 0) ? (r8 + 0xc) : t25);
    if (t25 != 0) {
        t28 = vcall(r9, 2, r5, 0x80);
        t29 = *G<u8>(r7 + 0x18);
        r0 = t28;
        r2 = 0;
        r1 = t29;
        r3 = t28;
        if (t29 != 0) {
            r1 = r5;
            r2 = ((r5 != 0) ? 0 : 0);
            if (r5 != 0) {
            L_254b18:
                *G<u8>(r0) = r2;
                cnd_254b18 = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 1;
                if (cnd_254b18) goto L_254b18;
            }
        }
        *G<u32>(r8 + 8) = r5;
        if (r3 != 0) { *G<u32>(r8 + 0xc) = ((r3 != 0) ? (r3 - (r8 + 0xc)) : r1); }
        r0 = r8 + 0xc;
        r1 = ((r3 != 0) ? (r3 - (r8 + 0xc)) : r1);
        if (r3 != 0) goto L_254b40;
    }
    *G<u32>(r0) = r10;
L_254b40:
    if (r8 == 0) { *G<u32>(r6 + 0x38) = r10; }
    if (r8 != 0) { *G<u32>(r6 + 0x38) = ((r8 != 0) ? (r8 - (r6 + 0x38)) : r1); }
    return r6;
}

// 0x1e3740: machine-generated draft
// not decompiled yet: sub_1E7804, sub_1E793C
GFUNC(0x1e3740, u32, sub_1E3740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t18{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t6{}, t8{};
    u64 t15{}, t19{}, t2{}, t34{}, t4{}, t7{}, t9{};
    bool cnd_1e3740{}, cnd_1e3810{}, cnd_1e386c{}, cnd_1e38a4{};
    cnd_1e3740 = r0 == 0;
    r3 = r0;
    r8 = 0;
    r4 = r1;
    r7 = 1;
    r5 = 0x51eb851f;
    r9 = 0x2ec8d0;
    r10 = 0x92492493;
    r11 = 0x2aaaaaab;
    r0 = 0;
    if (!(cnd_1e3740)) {
        if (r3 == 1) goto L_1e38d4;
        if (r3 != 2) goto L_1e3860;
        t1 = (u32)sub_1E793C(r1, 0xe, r2, r3);
        t2 = (u64)r5 * (u64)t1;
        t3 = (u32)sub_1E793C(r4, 2, 0xffffffe7, (u32)t2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
        if ((s32)((t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) >= (s32)0x4b) goto L_1e3960;
        t4 = (u64)(s64)(s32)r11 * (s64)(s32)r0;
        t5 = *G<u8>(0x2d046c + (r0 + ((((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 2)) << 2)));
        r2 = (u32)((s32)(u32)(t4 >> 32) >> 1);
        r1 = 0x2d046c;
        r0 = t5;
        goto L_1e39a0;
    }
    t6 = (u32)sub_1E793C(r1, 0x11, r2, r3);
    t7 = (u64)r5 * (u64)t6;
    t8 = (u32)sub_1E793C(r4, 4, 0xffffffe7, (u32)t7);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = (t6 + ((((u32)(t7 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    if ((s32)((t6 + ((((u32)(t7 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) >= (s32)0x50) goto L_1e3864;
    t9 = (u64)(s64)(s32)0x2e8ba2e9 * (s64)(s32)r0;
    t10 = *G<u32>(r9);
    t12 = *G<u32>(*G<u32>(t10 + 0x1fc));
    cnd_1e3810 = t12 > ((((u32)((s32)(u32)(t9 >> 32) >> 1) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) * 0xfffffff5) + r0);
    r1 = (((u32)((s32)(u32)(t9 >> 32) >> 1) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) * 0xfffffff5) + r0;
    r2 = 0xfffffff5;
    r3 = (u32)((s32)(u32)(t9 >> 32) >> 1);
    r4 = t10 + 0x1f8;
    r0 = t12;
    if (cnd_1e3810) goto L_1e3848;
L_1e3840:
    r1 = 0xffffffff;
    goto L_1e3850;
L_1e3848:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r7;
L_1e3850:
    t13 = (u32)Cursor_ElementAddr(r4, r1);
    *G<u32>(r4 + 0x10) = t13;
    r0 = *G<u8>(t13);
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1e3860:
    return r0;
L_1e3864:
    if ((s32)r5 < (s32)0x5f) {
        t15 = (((u64)r0 << 32) | r8) + (u64)((s64)(s32)r10 * (s32)r0);
        t16 = *G<u32>(r9);
        t18 = *G<u32>(*G<u32>(t16 + 0x1fc));
        cnd_1e386c = t18 > ((r0 + (((u32)((s32)(u32)(t15 >> 32) >> 2) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t15 >> 32) >> 2) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 3))) + 0xb);
        r1 = (r0 + (((u32)((s32)(u32)(t15 >> 32) >> 2) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t15 >> 32) >> 2) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 3))) + 0xb;
        r8 = (u32)t15;
        r2 = (u32)((s32)(u32)(t15 >> 32) >> 2);
        r4 = t16 + 0x1f8;
        r0 = t18;
        if (cnd_1e386c) goto L_1e3848;
        goto L_1e3840;
    }
    t19 = (u64)(s64)(s32)r11 * (s64)(s32)r0;
    t20 = *G<u32>(r9);
    t22 = *G<u32>(*G<u32>(t20 + 0x1fc));
    cnd_1e38a4 = t22 > ((r0 + ((((u32)(t19 >> 32) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) - (((u32)(t19 >> 32) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) << 2)) << 1)) + 0x12);
    r2 = (u32)t19;
    r1 = (r0 + ((((u32)(t19 >> 32) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) - (((u32)(t19 >> 32) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f)) << 2)) << 1)) + 0x12;
    r4 = t20 + 0x1f8;
    r0 = t22;
    if (cnd_1e38a4) goto L_1e3848;
    goto L_1e3840;
L_1e38d4:
    t23 = (u32)sub_1E7804(r4, r1, r2, r3);
    r0 = t23;
    r6 = r2;
    r1 = 0;
    r3 = 0;
    r4 = ((t23 == 0) ? r8 : r4);
    r2 = 0;
    if (t23 != 0) {
        t24 = *G<u32>(r9);
        t26 = *G<u32>(*G<u32>(t24 + 0x100));
        if (t26 > r0) { *G<u32>(t24 + 0x108) = ((t26 <= r0) ? 0xffffffff : r0); }
        if (t26 > r0) { *G<u8>(t24 + 0x110) = r7; }
        t27 = (u32)Cursor_ElementAddr(t24 + 0xfc, ((t26 <= r0) ? 0xffffffff : r0));
        *G<u32>(t24 + 0x10c) = t27;
        t28 = *G<u8>(t27 + 6);
        r1 = t28;
        r4 = 1;
        r5 = t24 + 0xfc;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        if ((s32)t28 <= (s32)r6) {
            t29 = *G<u16>(r0 + 4);
            t30 = *G<u8>(r0 + 0xa);
            r1 = t30;
            r4 = t29 & 0xff;
            if ((s32)t30 <= (s32)r6) {
                t31 = *G<u16>(r0 + 8);
                t32 = *G<u8>(r0 + 0xe);
                if ((s32)t32 <= (s32)r6) { t33 = *G<u16>(r0 + 0xc); }
                r1 = t32;
                r4 = (((s32)t32 <= (s32)r6) ? ((((s32)t32 <= (s32)r6) ? t33 : r0) & 0xff) : (t31 & 0xff));
                r0 = (((s32)t32 <= (s32)r6) ? t33 : r0);
            }
        }
    }
    return r4;
L_1e3960:
    if ((s32)r5 < (s32)0x5f) {
        t34 = (((u64)r0 << 32) | r8) + (u64)((s64)(s32)r10 * (s32)r0);
        r1 = 0x2d0478;
        r8 = (u32)t34;
        r2 = (u32)((s32)(u32)(t34 >> 32) >> 3);
        r0 = r0 + ((((u32)((s32)(u32)(t34 >> 32) >> 3) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t34 >> 32) >> 3) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) << 3)) << 1);
    } else {
        r1 = 0x2d017e;
        r0 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc);
    }
    r0 = *G<u8>(r1 + r0);
L_1e39a0:
    return (r0 - 1) & 0xff;
}

// 0x1e7aac: machine-generated draft
GFUNC(0x1e7aac, u32, sub_1E7AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    switch (r1) {
        case 0: goto L_1e7b18;
        case 1: goto L_1e7b20;
        case 2: goto L_1e7b3c;
        case 3: goto L_1e7b54;
        case 4: goto L_1e7b68;
        case 5: goto L_1e7b80;
        case 6: goto L_1e7b9c;
        case 7: goto L_1e7bb8;
        case 8: goto L_1e7bd4;
        case 9: goto L_1e7bec;
        case 10: goto L_1e7c00;
        case 11: goto L_1e7c18;
        case 12: goto L_1e7c34;
        case 13: goto L_1e7c50;
        case 14: goto L_1e7c6c;
        case 15: goto L_1e7ab4;
        case 16: goto L_1e7c88;
        case 17: goto L_1e7ca0;
        case 18: goto L_1e7cbc;
        case 19: goto L_1e7cd8;
        case 20: goto L_1e7ab4;
        case 21: goto L_1e7cf4;
        case 22: goto L_1e7d0c;
        case 23: goto L_1e7d28;
    }
L_1e7ab4:
    return r0;
L_1e7b18:
    *G<u16>(r0) = r2;
    return r0;
L_1e7b20:
    *G<u32>(r0) = (*G<u32>(r0) & 0xffc0ffff) | (0x3f0000 & (r2 << 0x10));
    return r0;
L_1e7b3c:
    r1 = (*G<u32>(r0) & 0xf83fffff) | (0x7c00000 & (r2 << 0x16));
    r3 = 0x7c00000;
    r2 = 0x7c00000 & (r2 << 0x16);
    goto L_1e7b60;
L_1e7b54:
    r1 = (*G<u32>(r0) & 0x7ffffff) | (r2 << 0x1b);
L_1e7b60:
    *G<u32>(r0) = r1;
    return r0;
L_1e7b68:
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xffffffe0) | (r2 & 0x1f);
    return r0;
L_1e7b80:
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xfffff81f) | (0x7e0 & (r2 << 5));
    return r0;
L_1e7b9c:
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xffff07ff) | (0xf800 & (r2 << 0xb));
    return r0;
L_1e7bb8:
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xffe0ffff) | (0x1f0000 & (r2 << 0x10));
    return r0;
L_1e7bd4:
    r1 = (*G<u32>(r0 + 4) & 0xf81fffff) | (0x7e00000 & (r2 << 0x15));
    r3 = 0x7e00000;
    r2 = 0x7e00000 & (r2 << 0x15);
    goto L_1e7bf8;
L_1e7bec:
    r1 = (*G<u32>(r0 + 4) & 0x7ffffff) | (r2 << 0x1b);
L_1e7bf8:
    *G<u32>(r0 + 4) = r1;
    return r0;
L_1e7c00:
    *G<u32>(r0 + 8) = (*G<u32>(r0 + 8) & 0xffffffc0) | (r2 & 0x3f);
    return r0;
L_1e7c18:
    *G<u32>(r0 + 8) = (*G<u32>(r0 + 8) & 0xfffff83f) | (0x7c0 & (r2 << 6));
    return r0;
L_1e7c34:
    *G<u32>(r0 + 8) = (*G<u32>(r0 + 8) & 0xffff07ff) | (0xf800 & (r2 << 0xb));
    return r0;
L_1e7c50:
    *G<u32>(r0 + 8) = (*G<u32>(r0 + 8) & 0xffe0ffff) | (0x1f0000 & (r2 << 0x10));
    return r0;
L_1e7c6c:
    *G<u32>(r0 + 8) = (*G<u32>(r0 + 8) & 0xf01fffff) | (0xfe00000 & (r2 << 0x15));
    return r0;
L_1e7c88:
    *G<u32>(r0 + 0xc) = (*G<u32>(r0 + 0xc) & 0xffffff80) | (r2 & 0x7f);
    return r0;
L_1e7ca0:
    *G<u32>(r0 + 0xc) = (*G<u32>(r0 + 0xc) & 0xffffc07f) | (0x3f80 & (r2 << 7));
    return r0;
L_1e7cbc:
    *G<u32>(r0 + 0xc) = (*G<u32>(r0 + 0xc) & 0xffe03fff) | (0x1fc000 & (r2 << 0xe));
    return r0;
L_1e7cd8:
    *G<u32>(r0 + 0xc) = (*G<u32>(r0 + 0xc) & 0xf01fffff) | (0xfe00000 & (r2 << 0x15));
    return r0;
L_1e7cf4:
    *G<u32>(r0 + 0x10) = (*G<u32>(r0 + 0x10) & 0xffffff80) | (r2 & 0x7f);
    return r0;
L_1e7d0c:
    *G<u32>(r0 + 0x10) = (*G<u32>(r0 + 0x10) & 0xffffc07f) | (0x3f80 & (r2 << 7));
    return r0;
L_1e7d28:
    *G<u32>(r0 + 0x10) = (*G<u32>(r0 + 0x10) & 0xffe03fff) | (0x1fc000 & (r2 << 0xe));
    return r0;
}

// 0x248df0: machine-generated draft
// not decompiled yet: sub_1C54D8, sub_20A638
GFUNC(0x248df0, u32, sub_248DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x220) + 8) + 0x28);
    if ((1 & ~t3) == 0) { t4 = *G<u32>(0x2f01a8); }
    r5 = r0;
    r4 = r1;
    r8 = 0x80000000;
    r7 = 0x2f01a8;
    r6 = 0xf02c0;
    r9 = 0xbf02c1;
    r3 = (((1 & ~t3) == 0) ? t4 : r3);
    r0 = 1 & ~t3;
    r1 = (((1 & ~t3) == 0) ? (r1 + 0x8c) : 1);
    if ((1 & ~t3) != 0) {
        t5 = *G<u32>(0x2fd864);
        r0 = t5;
        if ((t5 & 1) == 0) goto L_248e64;
        goto L_248ebc;
    }
    *G<u32>(r3 + 4) = r6;
    *G<u32>(r3) = r8;
    t6 = (u32)sub_1C54D8(r3 + 8, r1, r9, r3);
    t7 = *G<u32>(r7);
    *G<u32>(r7) = t7 + 0x40;
    r2 = 0;
    r0 = t7 + 0x40;
    r1 = 0;
    r3 = 0;
    goto L_248ee0;
L_248e64:
    t8 = (u32)sub_20A638(0x2fd864, r1, r2, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t8 != 0) {
        *G<float>(0x347fbc) = 1.0f;
        *G<float>(0x347fc0) = 0.0f;
        *G<float>(0x347fc4) = 0.0f;
        *G<float>(0x347fc8) = 0.0f;
        *G<float>(0x347fcc) = 0.0f;
        *G<float>(0x347fd0) = 1.0f;
        *G<float>(0x347fd4) = 0.0f;
        *G<float>(0x347fd8) = 0.0f;
        *G<float>(0x347fdc) = 0.0f;
        *G<float>(0x347fe0) = 0.0f;
        *G<float>(0x347fe4) = 1.0f;
        *G<float>(0x347fe8) = 0.0f;
        r0 = 0x2fd864;
        f1 = 1.0f;
        f0 = 0.0f;
        r1 = 0x347fe0;
    }
L_248ebc:
    t9 = *G<u32>(r7);
    *G<u32>(t9) = r8;
    *G<u32>(t9 + 4) = r6;
    t10 = (u32)sub_1C54D8(t9 + 8, 0x347fbc, r9, r3);
    t11 = *G<u32>(r7);
    *G<u32>(r7) = t11 + 0x40;
    r0 = t11 + 0x40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_248ee0:
    *G<u32>(r0) = 0x80000003;
    *G<u32>(r0 + 4) = r6;
    t12 = (u32)sub_1C54D8(r0 + 8, r4 + 0x1bc, r9, r4 + 0x1bc);
    t13 = *G<u32>(r7);
    *G<u32>(r7) = t13 + 0x40;
    *G<u32>(r5 + 0x1c) = r4;
    return t13 + 0x40;
}

// 0x26081c: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x26081c, u32, sub_26081C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x66c);
    t2 = *G<u8>(r0 + 0x25);
    t3 = (u32)sub_20A618(t1 + (t2 << 4), r1, t2, r3);
    t4 = *G<u8>(r0 + 0x25);
    *G<float>(r0 + 0x658) = (float)t4;
    *G<u8>(r0 + 0x25) = t4 + 3;
    return t4 + 3;
}

// 0x2a389c: machine-generated draft
GFUNC(0x2a389c, u32, sub_2A389C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t14{}, t15{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2a38c8{}, cnd_2a38ec{};
    t1 = *G<u32>(r1 + 0xc);
    t2 = *G<u32>(r1 + 0x10);
    r6 = r1;
    r10 = r0;
    r8 = t1;
    r9 = t2;
    if (t1 != t2) {
    L_2a38b4:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + 0x34);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t4 + 0xc);
        r7 = t3;
        r0 = t4;
        r4 = t5;
        r5 = t6;
        if (t5 != t6) {
        L_2a38c8:
            t10 = vcall(*G<u32>(r4), 0, r7, r6);
            cnd_2a38c8 = (r4 + 4) != r5;
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r4 = r4 + 4;
            if (cnd_2a38c8) goto L_2a38c8;
        }
        t14 = vcall(*G<u32>(r8), 8);
        t15 = *G<u32>(r8);
        t19 = vcall(t15, 3, *G<u32>(r10 + 0x10), r6);
        cnd_2a38ec = (r8 + 4) != r9;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r8 = r8 + 4;
        if (cnd_2a38ec) goto L_2a38b4;
    }
    return r0;
}

// 0x24a1c4: machine-generated draft
GFUNC(0x24a1c4, u32, sub_24A1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x12c) = 0;
    return r0;
}

// 0x25750c: machine-generated draft
GFUNC(0x25750c, u32, sub_25750C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r3 = r1;
    r2 = 0x2f0ba0;
    r4 = 0;
    r0 = t2;
    r1 = t1;
    if (t2 != 0x80000001) {
        if (r0 != 0x80000002) goto L_257558;
        t4 = fcall(*G<u32>(r2), r3, r1);
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r4 = r4 | t4;
    } else {
        t6 = fcall(*G<u32>(r2 + 4), r3, r1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r4 = r4 | t6;
    }
L_257558:
    return r4;
}

// 0x26c280: machine-generated draft
// not decompiled yet: sub_1BBF4C, sub_20BC24, sub_26ADD0
GFUNC(0x26c280, u32, sub_26C280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_26c2c8{}, cnd_26c2d4{}, cnd_26c318{}, cnd_26c344{}, cnd_26c36c{};
    *G<u32>(r0 + 0xeb0) = ((r2 > 8) ? 8 : r2);
    r4 = r0;
    r2 = ((r2 > 8) ? 8 : r2);
    r8 = 1;
    r0 = 0;
    if (r3 != 0) {
    L_26c2a8:
        if ((r3 & 1) != 0) {
            if (r0 >= 4) goto L_26c2d4;
            *G<u8>((r4 + (r0 << 5)) + 0x1fb4) = r8;
            r2 = (r4 + (r0 << 5)) + 0x1fb4;
        }
        cnd_26c2c8 = (r3 >> 1) != 0;
        r3 = r3 >> 1;
        r0 = r0 + 1;
        if (cnd_26c2c8) goto L_26c2a8;
    }
L_26c2d4:
    *G<u32>(r4 + 0xeac) = ((r0 > 4) ? 4 : r0);
    cnd_26c2d4 = ((r0 > 4) ? 4 : r0) == 0;
    r2 = 4;
    r0 = ((((r0 > 4) ? 4 : r0) == 0) ? 2 : ((r0 > 4) ? 4 : r0));
    if (!(cnd_26c2d4)) {
        *G<u32>(r4 + 0xea4) = r1;
        t1 = *G<u32>(r4 + 0xeb0);
        r0 = t1;
        r6 = 0;
        if ((s32)t1 > (s32)0) {
        L_26c304:
            t3 = (u32)sub_26ADD0(*G<u32>(r4 + 0xea4), r1, r2, r3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t3 == 0) goto L_26c35c;
            *G<u32>((r4 + ((r6 + (r6 << 4)) << 5)) + 0xeb4) = r0;
            t4 = *G<u32>(r4 + 0xeb0);
            cnd_26c318 = (s32)t4 > (s32)(r6 + 1);
            r2 = r6 + (r6 << 4);
            r1 = r4 + ((r6 + (r6 << 4)) << 5);
            r0 = t4;
            r6 = r6 + 1;
            if (cnd_26c318) goto L_26c304;
        }
        t5 = *G<u32>(r4 + 0xeb0);
        r1 = t5;
        r0 = 0;
        if ((s32)t5 > (s32)0) {
        L_26c344:
            cnd_26c344 = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_26c344) goto L_26c344;
        }
        *G<u8>(r4 + 0x88) = r8;
        r0 = 0;
    }
    return r0;
L_26c35c:
    r9 = 0;
    r5 = 0;
    if ((s32)r6 > (s32)0) {
    L_26c36c:
        t6 = *G<u32>(r4 + 0xea4);
        t8 = (u32)sub_1BBF4C(t6, *G<u32>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4), r2, r3);
        *G<u32>((r4 + ((r5 + (r5 << 4)) << 5)) + 0xeb4) = r9;
        cnd_26c36c = (s32)r6 > (s32)(r5 + 1);
        r1 = 0;
        r0 = t8;
        r7 = r4 + ((r5 + (r5 << 4)) << 5);
        r2 = 0;
        r3 = 0;
        r5 = r5 + 1;
        if (cnd_26c36c) goto L_26c36c;
    }
    t9 = (u32)sub_20BC24(r4, r1, r2, r3);
    *G<u8>(r4 + 0x10) = r8;
    return 1;
}

// 0x24a52c: machine-generated draft
GFUNC(0x24a52c, u32, sub_24A52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 sv_24a57c_r3{}, sv_24a5c8_r2{}, sv_24a61c_r0{}, t1{}, t2{}, t3{}, t4{};
    bool cnd_24a588{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    r12 = 0;
    r3 = t1 & 0x7fffffff;
    r4 = 0x801f0144;
    r2 = t2;
    r5 = (((t1 & 0x80000000) != 0) ? 0x8000 : (t1 & 0x80000000));
    r6 = (((t1 & 0x7fffffff) == 0) ? (((t1 << 9) >> 9) >> 0xd) : ((t1 << 9) >> 9));
    r7 = (t1 << 1) >> 0x18;
    if ((t1 & 0x7fffffff) != 0) {
        r3 = r7 - 0x70;
        r6 = r6 >> 0xd;
        if (((s32)(r7 - 0x70) < 0)) goto L_24a588;
        r5 = (((s32)r3 > (s32)0x1f) ? 0x7c00 : r5);
        if ((s32)r3 > (s32)0x1f) goto L_24a588;
    }
    r7 = r3 & 0x1f;
    sv_24a57c_r3 = r6 | r5;
    r5 = (r6 | r5) | ((r3 & 0x1f) << 0xa);
    r3 = sv_24a57c_r3;
L_24a588:
    cnd_24a588 = (r2 & 0x7fffffff) == 0;
    r6 = (((r2 & 0x7fffffff) == 0) ? (((r2 << 9) >> 9) >> 0xd) : ((r2 << 9) >> 9));
    r3 = (((r2 & 0x80000000) != 0) ? 0x8000 : (r2 & 0x80000000));
    r7 = (r2 << 1) >> 0x18;
    r5 = (u32)(u16)r5;
    r2 = r2 & 0x7fffffff;
    if (!(cnd_24a588)) {
        r2 = r7 - 0x70;
        r6 = r6 >> 0xd;
        if (((s32)(r7 - 0x70) < 0)) goto L_24a5d4;
        r3 = (((s32)r2 > (s32)0x1f) ? 0x7c00 : r3);
        if ((s32)r2 > (s32)0x1f) goto L_24a5d4;
    }
    r7 = r2 & 0x1f;
    sv_24a5c8_r2 = r6 | r3;
    r3 = (r6 | r3) | ((r2 & 0x1f) << 0xa);
    r2 = sv_24a5c8_r2;
L_24a5d4:
    t3 = *G<u32>(r1 + 8);
    r2 = r5 | (r3 << 0x10);
    r1 = (((t3 & 0x80000000) != 0) ? 0x8000 : (t3 & 0x80000000));
    r3 = r4 + (r0 << 4);
    r5 = (t3 << 1) >> 0x18;
    r0 = t3 & 0x7fffffff;
    r4 = (((t3 & 0x7fffffff) == 0) ? (((t3 << 9) >> 9) >> 0xd) : ((t3 << 9) >> 9));
    if ((t3 & 0x7fffffff) != 0) {
        r0 = r5 - 0x70;
        r4 = r4 >> 0xd;
        if (((s32)(r5 - 0x70) < 0)) goto L_24a628;
        r1 = (((s32)r0 > (s32)0x1f) ? 0x7c00 : r1);
        if ((s32)r0 > (s32)0x1f) goto L_24a628;
    }
    r5 = r0 & 0x1f;
    sv_24a61c_r0 = r4 | r1;
    r1 = (r4 | r1) | ((r0 & 0x1f) << 0xa);
    r0 = sv_24a61c_r0;
L_24a628:
    t4 = *G<u32>(0x2f01a8);
    *G<u32>(t4 + 8) = (u32)(u16)r1;
    *G<u32>(t4 + 0xc) = r12;
    *G<u32>(t4) = r2;
    *G<u32>(t4 + 4) = r3;
    *G<u32>(0x2f01a8) = t4 + 0x10;
    return (u32)(u16)r1;
}

// 0x1c5af0: machine-generated draft
GFUNC(0x1c5af0, u32, sub_1C5AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    *G<u32>(r0 + 8) = t3;
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = t6;
    return r0 + 0x18;
}

// 0x28ed84: machine-generated draft
GFUNC(0x28ed84, u32, sub_28ED84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(0x2ef744));
    r2 = t2;
    r3 = 0x3727c5ac;
    if ((s32)t2 <= (s32)0x3727c5ac) return r0;
    t3 = *G<u32>(r0 + 0x2470);
    t4 = *G<u32>(r1 + 4);
    return vcall(t3, 3, t4, *G<u32>(r0 + 0x2474), 1);
}

// 0x238b78: machine-generated draft
GFUNC(0x238b78, u32, sub_238B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 2) = 0;
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r3;
    return r0;
}

// 0x25987c: machine-generated draft
GFUNC(0x25987c, u32, sub_25987C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t4{}, t5{}, t8{};
    bool cnd_25988c{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r1 + 0xc0);
        cnd_25988c = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0xc0) + t1) : (r1 + 0xc0))) == 0;
        r0 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0xc0) + t1) : (r1 + 0xc0)));
        r6 = 0;
        r1 = t1;
        if (!(cnd_25988c)) {
            t4 = vcall(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xc0)) : r1)));
            *G<u32>(r4 + 0xc0) = r6;
            r0 = t4;
            r2 = 0;
            r1 = 0;
            r3 = 0;
        }
        t5 = *G<u32>(r4 + 0xbc);
        r1 = t5;
        r0 = ((t5 == 0) ? r6 : ((t5 != 0) ? ((r4 + 0xbc) + t5) : (r4 + 0xbc)));
        if (((t5 == 0) ? r6 : ((t5 != 0) ? ((r4 + 0xbc) + t5) : (r4 + 0xbc))) != 0) {
            t8 = vcall(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xbc)) : r1)));
            *G<u32>(r4 + 0xbc) = r6;
            r0 = t8;
            r2 = 0;
            r1 = 0;
            r3 = 0;
        }
        return vcall(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3);
    }
    return r0;
}

// 0x17e224: machine-generated draft
// not decompiled yet: sub_10A100, sub_18F2B0, sub_2064D8, sub_260F50, sub_261EE4
GFUNC(0x17e224, u32, sub_17E224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2064D8(r0, 6, 0, r3);
    *G<u32>(t1) = 0x2dec70;
    t2 = (u32)sub_260F50(t1 + 0x10, 0x2dec70);
    *G<u32>(t2) = 0x2e07ac;
    t3 = (u32)sub_18F2B0(t2 + 0x20, 0x2e07ac);
    t4 = (u32)sub_261EE4(t3 + 0xc);
    *G<u32>(t4 + 0xa0) = 0;
    t5 = (u32)sub_10A100(t4 + 0xa4, 0);
    *G<u32>(t5 + 0x60) = 0xffffffff;
    *G<u8>(t5 + 0x69) = (*G<u8>(t5 + 0x69) & 0xfffffffa) | 8;
    return t5 - 0xe0;
}

// 0x25f28c: machine-generated draft
GFUNC(0x25f28c, u32, sub_25F28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    return *G<u32>(t1) + t2;
}

// 0x14e500: machine-generated draft
GFUNC(0x14e500, u32, sub_14E500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef848) = 0x14eb54;
    *G<u32>(0x2ef84c) = 0x14e52c;
    return 0x14e52c;
}

// 0x24da2c: machine-generated draft
GFUNC(0x24da2c, u32, sub_24DA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    t3 = vcall(r0, 2, 8, 4);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e1808;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e1808;
    }
    return r0;
}
