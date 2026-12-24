// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "../platform/cheats.h"
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1a7c30: machine-generated draft
// not decompiled yet: sub_1A7C64
GFUNC(0x1a7c30, u32, sub_1A7C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1A7C64(r0, r1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4);
        if (6 == (u32)((s32)(t2 - t3) >> 3)) { *G<u32>(r4 + 4) = ((6 == (u32)((s32)(t2 - t3) >> 3)) ? (t2 - 8) : t2); }
        r1 = ((6 == (u32)((s32)(t2 - t3) >> 3)) ? (t2 - 8) : t2);
        r3 = t2 - t3;
        r2 = 6;
    }
    return r0;
}

// 0x1a7c64: machine-generated draft
// not decompiled yet: sub_1CD28C, sub_1CD634, sub_1CD7C4, sub_1CD8D8, sub_20C6C4
GFUNC(0x1a7c64, u32, sub_1A7C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a7d0c{}, cnd_1a7d3c{}, cnd_1a7d48{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_1CD28C(fr + 0, r1);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 0);
    r6 = r0;
    r10 = 0;
    r9 = ((t1 != 1) ? 2 : 1);
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = (u32)((s32)(t2 - t3) >> 3);
    r0 = t2 - t3;
    if ((u32)((s32)(t2 - t3) >> 3) > 0) {
    L_1a7cb0:
        *G<u32>(fr + 0x14) = r10;
        t4 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = r10;
        *G<u32>(fr + 0x10) = r10;
        t5 = (u32)sub_1CD7C4(fr + 0xc, t4 + (r7 << 3));
        t6 = *G<u32>(fr + 0x10);
        t7 = *G<u32>(fr + 0xc);
        r0 = t6 - t7;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t5 != 1) ? 2 : r9);
        r4 = 0;
        r5 = (u32)((s32)(t6 - t7) >> 3);
        if ((u32)((s32)(t6 - t7) >> 3) > 0) {
        L_1a7cf0:
            t8 = *G<u32>(fr + 0xc);
            t9 = *G<u32>(r6 + 4);
            t10 = *G<u32>(r6 + 8);
            r1 = t9;
            r3 = t8;
            r2 = t8 + (r4 << 3);
            r0 = r6;
            if (t9 != t10) {
                *G<u32>(r6 + 4) = r1 + 8;
                cnd_1a7d0c = (r1 + 8) == 8;
                r3 = r1;
                r1 = r1 + 8;
                if (cnd_1a7d0c) goto L_1a7d3c;
                t11 = (u32)sub_1CD8D8(r3, r2);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r14 = 0;
            } else {
                t12 = (u32)sub_1CD634(r0, r1, r2);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_1a7d3c:
            cnd_1a7d3c = (r4 + 1) < r5;
            r4 = r4 + 1;
            if (cnd_1a7d3c) goto L_1a7cf0;
        }
        t14 = (u32)sub_20C6C4(*G<u32>(fr + 0xc));
        cnd_1a7d48 = (r7 + 1) < r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r7 + 1;
        if (cnd_1a7d48) goto L_1a7cb0;
    }
    t16 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    return r9;
}

// 0x1a7d70: machine-generated draft
// not decompiled yet: sub_1A7F0C, sub_1CCBF8, sub_1CCD30, sub_1CD634, sub_1CD8D8, sub_1CD8FC, sub_204FEC, sub_20C6C4
GFUNC(0x1a7d70, u32, sub_1A7D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a7e2c{}, cnd_1a7ed4{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_1A7F0C(fr + 0, r1);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r9 = t3;
    r10 = t1;
    r0 = t1;
    if (t2 != t3) {
        t4 = (u32)sub_1CCD30(r4, r9, (u32)((s32)(r9 - r4) >> 3), r3);
        r5 = r9 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r9 - r4) >> 3)) {
            t5 = (u32)sub_1CCBF8(r4, r4 + 0x80);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r4 + 0x80;
            if ((r4 + 0x80) == r9) goto L_1a7e54;
        L_1a7ddc:
            t6 = (u32)sub_1CD8D8(fr + 0x10, r7);
            r5 = r7;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r14 = 0;
            r6 = t6;
            goto L_1a7e08;
        L_1a7df8:
            t7 = (u32)sub_204FEC(r5, r4);
            r1 = r4;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4;
        L_1a7e08:
            t8 = *G<u16>(r6 + 4);
            t9 = *G<u16>(r6 + 6);
            t10 = *G<u16>(r5 - 4);
            t11 = *G<u16>(r5 - 2);
            r0 = (u32)((s32)(s16)(t8) * (s32)(s16)(t9));
            r1 = t9;
            r2 = (u32)((s32)(s16)(t10) * (s32)(s16)(t11));
            r3 = t11;
            r4 = r5 - 8;
            if ((s32)(u32)((s32)(s16)(t8) * (s32)(s16)(t9)) > (s32)(u32)((s32)(s16)(t10) * (s32)(s16)(t11))) goto L_1a7df8;
            t12 = (u32)sub_204FEC(r5, r6);
            cnd_1a7e2c = (r7 + 8) != r9;
            r1 = r6;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r7 + 8;
            if (cnd_1a7e2c) goto L_1a7ddc;
        } else {
            t13 = (u32)sub_1CCBF8(r4, r9);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1a7e54:
    t14 = *G<u32>(fr + 4);
    t15 = *G<u32>(fr + 0);
    r1 = t14 - t15;
    r2 = t15;
    r0 = 1;
    if (1 >= (u32)((s32)(t14 - t15) >> 3)) goto L_1a7ef4;
    t16 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t16 - 8;
    r0 = (t16 - 8) - r2;
    r4 = 0;
    r5 = (u32)((s32)((t16 - 8) - r2) >> 3);
    if ((u32)((s32)((t16 - 8) - r2) >> 3) > 0) {
    L_1a7e8c:
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(r8 + 8);
        t19 = *G<u32>(r8 + 4);
        r1 = t17 + (r4 << 3);
        r2 = t18;
        r3 = t19;
        r0 = r8;
        if (t19 != t18) {
            *G<u32>(r8 + 4) = r3 + 8;
            if (r3 != 0) { t20 = (u32)sub_1CD8D8(((r3 != 0) ? r3 : r0), r1); }
            r2 = r3 + 8;
            r0 = ((r3 != 0) ? t20 : ((r3 != 0) ? r3 : r0));
        } else {
            t21 = (u32)sub_1CD634(r0, r3, r1);
            r2 = 0;
            r1 = 0;
            r0 = t21;
            r3 = 0;
            r14 = 0;
        }
        cnd_1a7ed4 = (r4 + 1) < r5;
        r4 = r4 + 1;
        if (cnd_1a7ed4) goto L_1a7e8c;
    }
L_1a7ee0:
    t23 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    return r10;
L_1a7ef4:
    t24 = (u32)sub_1CD8FC(r8, r2);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a7ee0;
}

// 0x1a7f0c: machine-generated draft
// not decompiled yet: sub_1A80A8, sub_1CCBF8, sub_1CCD30, sub_1CD634, sub_1CD8D8, sub_1CD8FC, sub_204FEC, sub_20C6C4
GFUNC(0x1a7f0c, u32, sub_1A7F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a7fc8{}, cnd_1a8070{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_1A80A8(fr + 0, r1);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r9 = t3;
    r10 = t1;
    r0 = t1;
    if (t2 != t3) {
        t4 = (u32)sub_1CCD30(r4, r9, (u32)((s32)(r9 - r4) >> 3), r3);
        r5 = r9 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r9 - r4) >> 3)) {
            t5 = (u32)sub_1CCBF8(r4, r4 + 0x80);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r4 + 0x80;
            if ((r4 + 0x80) == r9) goto L_1a7ff0;
        L_1a7f78:
            t6 = (u32)sub_1CD8D8(fr + 0x10, r7);
            r5 = r7;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r14 = 0;
            r6 = t6;
            goto L_1a7fa4;
        L_1a7f94:
            t7 = (u32)sub_204FEC(r5, r4);
            r1 = r4;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4;
        L_1a7fa4:
            t8 = *G<u16>(r6 + 4);
            t9 = *G<u16>(r6 + 6);
            t10 = *G<u16>(r5 - 4);
            t11 = *G<u16>(r5 - 2);
            r0 = (u32)((s32)(s16)(t8) * (s32)(s16)(t9));
            r1 = t9;
            r2 = (u32)((s32)(s16)(t10) * (s32)(s16)(t11));
            r3 = t11;
            r4 = r5 - 8;
            if ((s32)(u32)((s32)(s16)(t8) * (s32)(s16)(t9)) > (s32)(u32)((s32)(s16)(t10) * (s32)(s16)(t11))) goto L_1a7f94;
            t12 = (u32)sub_204FEC(r5, r6);
            cnd_1a7fc8 = (r7 + 8) != r9;
            r1 = r6;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r7 + 8;
            if (cnd_1a7fc8) goto L_1a7f78;
        } else {
            t13 = (u32)sub_1CCBF8(r4, r9);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1a7ff0:
    t14 = *G<u32>(fr + 4);
    t15 = *G<u32>(fr + 0);
    r1 = t14 - t15;
    r2 = t15;
    r0 = 1;
    if (1 >= (u32)((s32)(t14 - t15) >> 3)) goto L_1a8090;
    t16 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t16 - 8;
    r0 = (t16 - 8) - r2;
    r4 = 0;
    r5 = (u32)((s32)((t16 - 8) - r2) >> 3);
    if ((u32)((s32)((t16 - 8) - r2) >> 3) > 0) {
    L_1a8028:
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(r8 + 8);
        t19 = *G<u32>(r8 + 4);
        r1 = t17 + (r4 << 3);
        r2 = t18;
        r3 = t19;
        r0 = r8;
        if (t19 != t18) {
            *G<u32>(r8 + 4) = r3 + 8;
            if (r3 != 0) { t20 = (u32)sub_1CD8D8(((r3 != 0) ? r3 : r0), r1); }
            r2 = r3 + 8;
            r0 = ((r3 != 0) ? t20 : ((r3 != 0) ? r3 : r0));
        } else {
            t21 = (u32)sub_1CD634(r0, r3, r1);
            r2 = 0;
            r1 = 0;
            r0 = t21;
            r3 = 0;
            r14 = 0;
        }
        cnd_1a8070 = (r4 + 1) < r5;
        r4 = r4 + 1;
        if (cnd_1a8070) goto L_1a8028;
    }
L_1a807c:
    t23 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    return r10;
L_1a8090:
    t24 = (u32)sub_1CD8FC(r8, r2);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a807c;
}

// 0x1a80a8: machine-generated draft
// not decompiled yet: sub_1CD28C, sub_1CD634, sub_1CD8D8, sub_20C6C4
GFUNC(0x1a80a8, u32, sub_1A80A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a8150{}, cnd_1a8180{}, cnd_1a818c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_1CD28C(fr + 0, r1);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 0);
    r6 = r0;
    r10 = 0;
    r9 = ((t1 != 1) ? 2 : 1);
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = (u32)((s32)(t2 - t3) >> 3);
    r0 = t2 - t3;
    if ((u32)((s32)(t2 - t3) >> 3) > 0) {
    L_1a80f4:
        *G<u32>(fr + 0x14) = r10;
        t4 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = r10;
        *G<u32>(fr + 0x10) = r10;
        t5 = (u32)sub_1CD28C(fr + 0xc, t4 + (r7 << 3));
        t6 = *G<u32>(fr + 0x10);
        t7 = *G<u32>(fr + 0xc);
        r0 = t6 - t7;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t5 != 1) ? 2 : r9);
        r4 = 0;
        r5 = (u32)((s32)(t6 - t7) >> 3);
        if ((u32)((s32)(t6 - t7) >> 3) > 0) {
        L_1a8134:
            t8 = *G<u32>(fr + 0xc);
            t9 = *G<u32>(r6 + 4);
            t10 = *G<u32>(r6 + 8);
            r1 = t9;
            r3 = t8;
            r2 = t8 + (r4 << 3);
            r0 = r6;
            if (t9 != t10) {
                *G<u32>(r6 + 4) = r1 + 8;
                cnd_1a8150 = (r1 + 8) == 8;
                r3 = r1;
                r1 = r1 + 8;
                if (cnd_1a8150) goto L_1a8180;
                t11 = (u32)sub_1CD8D8(r3, r2);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r14 = 0;
            } else {
                t12 = (u32)sub_1CD634(r0, r1, r2);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_1a8180:
            cnd_1a8180 = (r4 + 1) < r5;
            r4 = r4 + 1;
            if (cnd_1a8180) goto L_1a8134;
        }
        t14 = (u32)sub_20C6C4(*G<u32>(fr + 0xc));
        cnd_1a818c = (r7 + 1) < r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r7 + 1;
        if (cnd_1a818c) goto L_1a80f4;
    }
    t16 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    return r9;
}

// 0x1a86a8: machine-generated draft
// not decompiled yet: sub_1CC98C, sub_1CDB6C
GFUNC(0x1a86a8, u32, sub_1A86A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a8824{}, cnd_1a8838{}, cnd_1a8864{};
    t1 = *G<u32>(r1 + 0x48);
    r3 = 0;
    r9 = r1;
    r2 = 0;
    r7 = (((0 | (r0 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) & 0xffffff;
    r6 = r1 + 4;
    r8 = t1;
    r5 = 0;
    r10 = ((t1 > 0) ? 8 : r10);
    r11 = ((t1 > 0) ? 9 : r11);
    r0 = t1;
    r1 = 0;
    if (t1 <= 0) goto L_1a8830;
L_1a8714:
    t2 = (u32)sub_1CDB6C(r9, r5);
    t3 = (u32)sub_1CDB6C(r9, r5);
    t4 = (u32)sub_1CC98C(t3);
    t5 = (u32)(s32)*G<s16>(t2 + 4);
    t6 = (u32)(s32)*G<s16>(r6);
    r1 = t5;
    r0 = t4;
    r14 = 0;
    r4 = t2 + 4;
    r2 = t6;
    r3 = 0;
    if (t5 == t6) {
        t7 = (u32)(s32)*G<s16>(r6 + 2);
        t8 = (u32)(s32)*G<s16>(r4 + 2);
        r12 = t7 - 1;
        r3 = t8;
        if (t8 == (t7 - 1)) {
            t9 = (((r0 & 8) == 0) ? ((((r0 & 8) == 0) ? (r7 & 0xffffff00) : r1) | r10) : r7);
            t10 = (((r0 & 2) == 0) ? ((((r0 & 2) == 0) ? (t9 & 0xffffff00) : r0) | r11) : t9);
            r1 = (((r0 & 8) == 0) ? (r7 & 0xffffff00) : r1);
            r7 = t10;
            r0 = (((r0 & 2) == 0) ? (t9 & 0xffffff00) : r0);
            goto L_1a8824;
        }
    }
    r3 = r2 + 1;
    if (r1 == (r2 + 1)) {
        t11 = (u32)(s32)*G<s16>(r4 + 2);
        t12 = (u32)(s32)*G<s16>(r6 + 2);
        r3 = t11;
        r12 = t12;
        if (t11 == t12) {
            if ((r0 & 1) == 0) {
                r2 = (r10 << 8) & 0xff00;
                r1 = r7 & 0xffff00ff;
                r7 = (r7 & 0xffff00ff) | ((r10 << 8) & 0xff00);
            }
            if ((r0 & 4) != 0) goto L_1a8824;
            r1 = (r11 << 8) & 0xff00;
            r0 = r7 & 0xffff00ff;
            r7 = (r7 & 0xffff00ff) | ((r11 << 8) & 0xff00);
            goto L_1a8824;
        }
    }
    if (r1 != r2) goto L_1a8838;
    t13 = (u32)(s32)*G<s16>(r6 + 2);
    t14 = (u32)(s32)*G<s16>(r4 + 2);
    r3 = t13 + 1;
    r12 = t14;
    if (t14 != (t13 + 1)) goto L_1a8838;
    if ((r0 & 8) == 0) {
        r2 = (r10 << 0x10) & 0xff0000;
        r1 = r7 & 0xff00ffff;
        r7 = (r7 & 0xff00ffff) | ((r10 << 0x10) & 0xff0000);
    }
    if ((r0 & 2) != 0) goto L_1a8824;
    r1 = (r11 << 0x10) & 0xff0000;
    r0 = r7 & 0xff00ffff;
L_1a8820:
    r7 = r0 | r1;
L_1a8824:
    cnd_1a8824 = (r5 + 1) < r8;
    r5 = r5 + 1;
    if (cnd_1a8824) goto L_1a8714;
L_1a8830:
    return r7;
L_1a8838:
    cnd_1a8838 = r1 != (r2 - 1);
    r2 = r2 - 1;
    if (cnd_1a8838) goto L_1a8824;
    t15 = (u32)(s32)*G<s16>(r4 + 2);
    t16 = (u32)(s32)*G<s16>(r6 + 2);
    r1 = t15;
    r2 = t16;
    if (t15 != t16) goto L_1a8824;
    if ((r0 & 1) == 0) {
        r1 = r7 & 0xffffff;
        r7 = (r7 & 0xffffff) | (r10 << 0x18);
    }
    cnd_1a8864 = (r0 & 4) != 0;
    r1 = (((r0 & 4) == 0) ? (r11 << 0x18) : r1);
    r0 = (((r0 & 4) == 0) ? (r7 & 0xffffff) : r0);
    if (cnd_1a8864) goto L_1a8824;
    goto L_1a8820;
}

// 0x1a8878: machine-generated draft
GFUNC(0x1a8878, u32, sub_1A8878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    return r0;
}

// 0x1a8ea0: machine-generated draft
// not decompiled yet: sub_1A8F9C, sub_20C6E4
GFUNC(0x1a8ea0, u32, sub_1A8EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1a8f08{}, cnd_1a8f4c{};
    t1 = (u32)HAND(Game_Alloc_B(0x34));
    r5 = r1;
    r8 = r0;
    r7 = r3;
    r6 = r1 + r2;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 8) = r7;
        t2 = *G<u32>(r7);
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        t3 = (u32)sub_20C6E4(((t2 >= 0x20) ? t2 : 0x20) << 2);
        *G<u32>(r0 + 0xc) = t3;
        r6 = 0;
        r5 = t2;
        r7 = ((t2 >= 0x20) ? t2 : 0x20);
        r4 = r0 + 0xc;
        r9 = 0;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t3;
        if (t2 != 0) {
        L_1a8f08:
            if (r0 != 0) { *G<u32>(r0) = r6; }
            cnd_1a8f08 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 4;
            if (cnd_1a8f08) goto L_1a8f08;
        }
        t4 = *G<u32>(r4);
        *G<u32>(r4 + 4) = t4 + (r5 << 2);
        *G<u32>(r4 + 8) = t4 + (r7 << 2);
        t5 = *G<u32>(r4 - 4);
        r0 = 0;
        r3 = (u32)((s32)((t4 + (r5 << 2)) - t4) >> 2);
        r1 = t5 + 4;
        r2 = t4 + (r7 << 2);
        r4 = r4 - 4;
        if ((u32)((s32)((t4 + (r5 << 2)) - t4) >> 2) > 0) {
        L_1a8f4c:
            t6 = *G<u32>(r4 + 4);
            *G<u32>(t6 + (r0 << 2)) = r1;
            cnd_1a8f4c = r3 > (r0 + 1);
            r12 = t6;
            r2 = r0;
            r1 = r1 + 0xc;
            r0 = r0 + 1;
            if (cnd_1a8f4c) goto L_1a8f4c;
        }
        *G<u32>(r4 + 0x10) = r9;
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(r4 + 0x18) = r9;
        *G<u16>(r4 + 0x1c) = r9;
        *G<u16>(r4 + 0x1e) = r9;
        *G<u16>(r4 + 0x20) = r9;
        *G<u16>(r4 + 0x22) = r9;
        *G<u32>(r4 + 0x24) = r9;
        *G<u32>(r4 + 0x28) = r9;
        r0 = r4 - 8;
    }
    *G<u32>(r8) = r0;
    t7 = (u32)sub_1A8F9C(r0);
    return t7;
}

// 0x1a98b8: machine-generated draft
// not decompiled yet: sub_20C6C4
GFUNC(0x1a98b8, u32, sub_1A98B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_1a9914{};
    t1 = *G<u32>(r0);
    r7 = r0;
    r5 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(Game_Free_B(*G<u32>(r5 + 0x2c)));
        *G<u32>(r5 + 0x2c) = 0;
        t4 = *G<u32>(r5 + 0x18);
        t5 = *G<u32>(r5 + 0x1c);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0;
        r5 = r5 + 0x18;
        r4 = t4;
        r6 = t5;
        if (t4 != t5) {
        L_1a98ec:
            t6 = *G<u32>(r4);
            r5 = t6;
            r0 = t6;
            if (t6 != 0) {
                t9 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_1a9914 = (r4 + 4) != r6;
            r4 = r4 + 4;
            if (cnd_1a9914) goto L_1a98ec;
        }
        t10 = *G<u32>(r7);
        if (t10 != 0) { t11 = *G<u32>(t10 + 0x18); }
        r4 = t10;
        r0 = ((t10 != 0) ? t11 : r0);
        if (t10 != 0) {
            t12 = (u32)sub_20C6C4(r0);
            t14 = (u32)sub_20C6C4(*G<u32>(r4 + 0xc));
            t15 = (u32)HAND(Game_Free(r4));
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 0xc;
        }
        *G<u32>(r7) = r8;
    }
    return r0;
}

// 0x1a9954: machine-generated draft
GFUNC(0x1a9954, u32, sub_1A9954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1a9960: machine-generated draft
// not decompiled yet: sub_1E1250, sub_209FA8
GFUNC(0x1a9960, u32, sub_1A9960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    *G<u8>(r0 + 0x14) = *G<u8>(r1 + 0x14);
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    *G<u32>(r0 + 0x1c) = *G<u32>(r1 + 0x1c);
    *G<u16>(r0 + 0x20) = *G<u16>(r1 + 0x20);
    *G<u16>(r0 + 0x22) = *G<u16>(r1 + 0x22);
    *G<u16>(r0 + 0x24) = *G<u16>(r1 + 0x24);
    *G<u16>(r0 + 0x26) = *G<u16>(r1 + 0x26);
    *G<u16>(r0 + 0x28) = *G<u16>(r1 + 0x28);
    *G<u8>(r0 + 0x2a) = *G<u8>(r1 + 0x2a);
    *G<u8>(r0 + 0x2b) = *G<u8>(r1 + 0x2b);
    *G<u16>(r0 + 0x2c) = *G<u16>(r1 + 0x2c);
    t17 = *G<u32>(r1 + 0x30);
    t18 = *G<u32>(r1 + 0x34);
    t19 = *G<u32>(r1 + 0x38);
    t20 = *G<u32>(r1 + 0x3c);
    t21 = *G<u32>(r1 + 0x40);
    *G<u32>(r0 + 0x30) = t17;
    *G<u32>(r0 + 0x34) = t18;
    *G<u32>(r0 + 0x38) = t19;
    *G<u32>(r0 + 0x3c) = t20;
    *G<u32>(r0 + 0x40) = t21;
    *G<u32>(r0 + 0x44) = *G<u32>(r1 + 0x44);
    t23 = *G<u32>(r1 + 0x48);
    t24 = *G<u32>(r1 + 0x4c);
    t25 = *G<u32>(r1 + 0x50);
    t26 = *G<u32>(r1 + 0x54);
    *G<u32>(r0 + 0x48) = t23;
    *G<u32>(r0 + 0x4c) = t24;
    *G<u32>(r0 + 0x50) = t25;
    *G<u32>(r0 + 0x54) = t26;
    *G<u32>(r0 + 0x58) = *G<u32>(r1 + 0x58);
    *G<u32>(r0 + 0x5c) = *G<u32>(r1 + 0x5c);
    t29 = *G<u32>(r1 + 0x60);
    t30 = *G<u32>(r1 + 0x64);
    *G<u32>(r0 + 0x60) = t29;
    *G<u32>(r0 + 0x64) = t30;
    *G<u8>(r0 + 0x68) = *G<u8>(r1 + 0x68);
    *G<u8>(r0 + 0x69) = *G<u8>(r1 + 0x69);
    *G<u8>(r0 + 0x6a) = *G<u8>(r1 + 0x6a);
    *G<u8>(r0 + 0x6b) = *G<u8>(r1 + 0x6b);
    t35 = *G<u32>(r1 + 0x6c);
    t36 = *G<u32>(r1 + 0x70);
    *G<u32>(r0 + 0x6c) = t35;
    *G<u32>(r0 + 0x70) = t36;
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0x74);
    *G<u32>(fr + 0) = 0x190190;
    t38 = (u32)sub_1E1250(r0 + 0x78, r1 + 0x78, 0x14, 0x20, f0, 0.0f, *G<u32>(fr + 0));
    t39 = (u32)sub_209FA8(t38 + 0x280, r1 + 0x2f8, 0x64, 0);
    t40 = (u32)sub_209FA8(t38 + 0x2e4, r1 + 0x35c, 0xc4, 0);
    t41 = (u32)sub_209FA8(t38 + 0x3a8, r1 + 0x420, 0x184, 0);
    t42 = (u32)sub_209FA8(t38 + 0x52c, r1 + 0x5a4, 0x64, 0);
    t43 = *G<u32>(r1 + 0x608);
    t44 = *G<u32>(r1 + 0x60c);
    t45 = *G<u32>(r1 + 0x610);
    t46 = *G<u32>(r1 + 0x614);
    t47 = *G<u32>(r1 + 0x618);
    t48 = *G<u32>(r1 + 0x61c);
    t49 = *G<u32>(r1 + 0x620);
    *G<u32>(t38 + 0x590) = t43;
    *G<u32>(t38 + 0x594) = t44;
    *G<u32>(t38 + 0x598) = t45;
    *G<u32>(t38 + 0x59c) = t46;
    *G<u32>(t38 + 0x5a0) = t47;
    *G<u32>(t38 + 0x5a4) = t48;
    *G<u32>(t38 + 0x5a8) = t49;
    t50 = (u32)sub_209FA8(t38 + 0x5ac, r1 + 0x624, 0x44, t46);
    t51 = (u32)sub_209FA8(t38 + 0x5f0, r1 + 0x668, 0xc4, 0);
    t52 = (u32)sub_209FA8(t38 + 0x6b4, r1 + 0x72c, 0x44, 0);
    return t38 - 0x78;
}

// 0x1aa1b8: machine-generated draft
// not decompiled yet: sub_1E1250, sub_209FA8
GFUNC(0x1aa1b8, u32, sub_1AA1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x10);
    *G<u8>(r0 + 0x14) = *G<u8>(r1 + 0x14);
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    *G<u32>(r0 + 0x1c) = *G<u32>(r1 + 0x1c);
    *G<u16>(r0 + 0x20) = *G<u16>(r1 + 0x20);
    *G<u16>(r0 + 0x22) = *G<u16>(r1 + 0x22);
    *G<u16>(r0 + 0x24) = *G<u16>(r1 + 0x24);
    *G<u16>(r0 + 0x26) = *G<u16>(r1 + 0x26);
    *G<u16>(r0 + 0x28) = *G<u16>(r1 + 0x28);
    *G<u8>(r0 + 0x2a) = *G<u8>(r1 + 0x2a);
    *G<u8>(r0 + 0x2b) = *G<u8>(r1 + 0x2b);
    *G<u16>(r0 + 0x2c) = *G<u16>(r1 + 0x2c);
    t17 = *G<u32>(r1 + 0x30);
    t18 = *G<u32>(r1 + 0x34);
    t19 = *G<u32>(r1 + 0x38);
    t20 = *G<u32>(r1 + 0x3c);
    t21 = *G<u32>(r1 + 0x40);
    *G<u32>(r0 + 0x30) = t17;
    *G<u32>(r0 + 0x34) = t18;
    *G<u32>(r0 + 0x38) = t19;
    *G<u32>(r0 + 0x3c) = t20;
    *G<u32>(r0 + 0x40) = t21;
    *G<u32>(r0 + 0x44) = *G<u32>(r1 + 0x44);
    t23 = *G<u32>(r1 + 0x48);
    t24 = *G<u32>(r1 + 0x4c);
    t25 = *G<u32>(r1 + 0x50);
    t26 = *G<u32>(r1 + 0x54);
    *G<u32>(r0 + 0x48) = t23;
    *G<u32>(r0 + 0x4c) = t24;
    *G<u32>(r0 + 0x50) = t25;
    *G<u32>(r0 + 0x54) = t26;
    *G<u32>(r0 + 0x58) = *G<u32>(r1 + 0x58);
    *G<u32>(r0 + 0x5c) = *G<u32>(r1 + 0x5c);
    t29 = *G<u32>(r1 + 0x60);
    t30 = *G<u32>(r1 + 0x64);
    *G<u32>(r0 + 0x60) = t29;
    *G<u32>(r0 + 0x64) = t30;
    *G<u8>(r0 + 0x68) = *G<u8>(r1 + 0x68);
    *G<u8>(r0 + 0x69) = *G<u8>(r1 + 0x69);
    *G<u8>(r0 + 0x6a) = *G<u8>(r1 + 0x6a);
    *G<u8>(r0 + 0x6b) = *G<u8>(r1 + 0x6b);
    t35 = *G<u32>(r1 + 0x6c);
    t36 = *G<u32>(r1 + 0x70);
    *G<u32>(r0 + 0x6c) = t35;
    *G<u32>(r0 + 0x70) = t36;
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0x74);
    *G<u32>(fr + 0) = 0x190190;
    t38 = (u32)sub_1E1250(r0 + 0x78, r1 + 0x78, 0x14, 0x20, f0, 0.0f, *G<u32>(fr + 0));
    t39 = (u32)sub_209FA8(t38 + 0x280, r1 + 0x2f8, 0x64, 0);
    t40 = (u32)sub_209FA8(t38 + 0x2e4, r1 + 0x35c, 0xc4, 0);
    t41 = (u32)sub_209FA8(t38 + 0x3a8, r1 + 0x420, 0x184, 0);
    t42 = (u32)sub_209FA8(t38 + 0x52c, r1 + 0x5a4, 0x64, 0);
    t43 = *G<u32>(r1 + 0x608);
    t44 = *G<u32>(r1 + 0x60c);
    t45 = *G<u32>(r1 + 0x610);
    t46 = *G<u32>(r1 + 0x614);
    t47 = *G<u32>(r1 + 0x618);
    t48 = *G<u32>(r1 + 0x61c);
    t49 = *G<u32>(r1 + 0x620);
    *G<u32>(t38 + 0x590) = t43;
    *G<u32>(t38 + 0x594) = t44;
    *G<u32>(t38 + 0x598) = t45;
    *G<u32>(t38 + 0x59c) = t46;
    *G<u32>(t38 + 0x5a0) = t47;
    *G<u32>(t38 + 0x5a4) = t48;
    *G<u32>(t38 + 0x5a8) = t49;
    t50 = (u32)sub_209FA8(t38 + 0x5ac, r1 + 0x624, 0x44, t46);
    t51 = (u32)sub_209FA8(t38 + 0x5f0, r1 + 0x668, 0xc4, 0);
    t52 = (u32)sub_209FA8(t38 + 0x6b4, r1 + 0x72c, 0x44, 0);
    return t38 - 0x78;
}

// 0x1aaad8: machine-generated draft
// not decompiled yet: sub_1A81B4, sub_20C6C4
GFUNC(0x1aaad8, u32, sub_1AAAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t3 = (u32)sub_1A81B4(fr + 0, *G<u32>(*G<u32>(r0)), 0, r3);
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(fr + 0);
    t9 = (((u32)((s32)(t4 - t5) >> 2) != (u32)((s32)(t7 - t6) >> 2)) ? 0 : (((u32)((s32)(t4 - t5) >> 2) == (u32)((s32)(t7 - t6) >> 2)) ? 1 : r0));
    t10 = (u32)sub_20C6C4(t8);
    return t9;
}

// 0x1ab00c: machine-generated draft
GFUNC(0x1ab00c, u32, sub_1AB00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x2ef8d8) = f0;
    *G<float>(0x2ef8dc) = f0;
    return 0x2ef8d8;
}

// 0x1ab020: machine-generated draft
GFUNC(0x1ab020, u32, sub_1AB020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x2ef8d8) = 0.003000000026077032f;
    *G<float>(0x2ef8dc) = 0.003000000026077032f;
    return 0x2ef8d8;
}

// 0x1ab374: machine-generated draft
GFUNC(0x1ab374, u32, sub_1AB374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = 0xffffffff;
    return r0;
}

// 0x1ab5a0: machine-generated draft
// not decompiled yet: sub_1DE89C, sub_1DE90C, sub_20DE98
GFUNC(0x1ab5a0, u32, sub_1AB5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ab5c8{}, cnd_1ab69c{}, cnd_1ab71c{};
    *G<u32>(r0 + 0x2c0) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x40, 0x280);
    r4 = r0;
    r1 = 0;
    r9 = 0;
    r2 = 0xffffffff;
    r3 = 0;
    r14 = 0;
    r0 = 0;
L_1ab5c8:
    *G<u32>((r4 + ((r1 + (r1 << 2)) << 4)) + 0x40) = r2;
    *G<u32>((r4 + (((r1 + 1) + ((r1 + 1) << 2)) << 4)) + 0x40) = r2;
    cnd_1ab5c8 = (s32)(r0 + 2) < (s32)8;
    r3 = r4 + ((r1 + (r1 << 2)) << 4);
    r12 = r4 + (((r1 + 1) + ((r1 + 1) << 2)) << 4);
    r0 = r0 + 2;
    r1 = r1 + 2;
    if (cnd_1ab5c8) goto L_1ab5c8;
    t2 = *G<u32>(0x2ec77c);
    t3 = *G<u8>(t2 + 0x1eac);
    r8 = 0x2ec77c;
    r5 = 0;
    r0 = t2 + 0x1eac;
    r7 = t3;
    r10 = (((s32)t3 > (s32)0) ? 1 : r10);
    if ((s32)t3 > (s32)0) {
    L_1ab618:
        t5 = (u32)sub_1DE89C(*G<u32>(r8), r5);
        t6 = (u32)sub_1DE90C(t5, 0, 0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x2c0);
            if ((s32)t7 > (s32)0) { t8 = *G<u16>(r6 + 0x8c); }
            r1 = t7;
            r0 = 0;
            r2 = (((s32)t7 > (s32)0) ? t8 : r2);
            if ((s32)t7 > (s32)0) {
            L_1ab654:
                t9 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x40);
                r3 = t9;
                if (t9 == r2) {
                    t10 = *G<u16>(r6 + 0x8e);
                    *G<u32>(((r4 + ((r0 + (r0 << 2)) << 4)) + (*G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x88) << 2)) + 0x48) = t10;
                    *G<u32>(((r4 + ((r0 + (r0 << 2)) << 4)) + (*G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x88) << 2)) + 0x68) = r5;
                    t13 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x88);
                    *G<u32>((r4 + ((r0 + (r0 << 2)) << 4)) + 0x88) = t13 + 1;
                    r0 = r4 + ((r0 + (r0 << 2)) << 4);
                    r2 = t10;
                    r1 = t13 + 1;
                    goto L_1ab71c;
                }
                cnd_1ab69c = (s32)r1 > (s32)(r0 + 1);
                r0 = r0 + 1;
                if (cnd_1ab69c) goto L_1ab654;
            }
            *G<u32>((r4 + ((r1 + (r1 << 2)) << 4)) + 0x40) = *G<u16>(r6 + 0x8c);
            t15 = *G<u32>(r4 + 0x2c0);
            *G<u32>((r4 + ((t15 + (t15 << 2)) << 4)) + 0x44) = *G<u16>(r6 + 0x8a);
            t17 = *G<u32>(r4 + 0x2c0);
            t18 = *G<u16>(r6 + 0x8e);
            *G<u32>((r4 + ((t17 + (t17 << 2)) << 4)) + 0x48) = t18;
            t19 = *G<u32>(r4 + 0x2c0);
            *G<u32>((r4 + ((t19 + (t19 << 2)) << 4)) + 0x68) = r5;
            t20 = *G<u32>(r4 + 0x2c0);
            *G<u32>((r4 + ((t20 + (t20 << 2)) << 4)) + 0x88) = r10;
            t21 = *G<u32>(r4 + 0x2c0);
            *G<u32>((r4 + ((t21 + (t21 << 2)) << 4)) + 0x8c) = r9;
            t22 = *G<u32>(r4 + 0x2c0);
            *G<u32>(r4 + 0x2c0) = t22 + 1;
            r1 = t18;
            r0 = t22 + 1;
        }
    L_1ab71c:
        cnd_1ab71c = (s32)(r5 + 1) < (s32)r7;
        r5 = r5 + 1;
        if (cnd_1ab71c) goto L_1ab618;
    }
    return r0;
}

// 0x1abbec: machine-generated draft
// not decompiled yet: sub_209FA8, sub_2AD104
GFUNC(0x1abbec, u32, sub_1ABBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t40{}, t41{}, t5{}, t51{}, t52{}, t54{}, t57{}, t6{}, t60{}, t65{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t32{}, t33{}, t34{}, t35{}, t36{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t55{}, t56{}, t61{}, t62{}, t63{}, t64{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(fr + 252) = r2;
    *G<u32>(fr + 256) = r3;
    t1 = *G<u32>(r0 + 0x4c);
    t2 = *G<u32>(r2);
    t3 = *G<u32>(fr + 0x100);
    *G<u32>(fr + 0x7c) = r0;
    *G<u32>(fr + 0x80) = t2;
    *G<float>(fr + 0x84) = 0.0f;
    *G<float>(fr + 0x88) = 0.0f;
    *G<u32>(fr + 0x8c) = 0;
    *G<u32>(fr + 0xb4) = 0;
    t5 = (u32)sub_2AD104(fr + 8, *G<u32>(r0 + 0x3c), 0, r3, f0, f1);
    t6 = *G<u32>(r0 + 0x3c);
    r4 = r1;
    r5 = r0;
    r11 = r2;
    r8 = t2;
    f16 = 0.0f;
    f19 = 0.0f;
    r9 = t2 + (t3 << 1);
    r7 = 0;
    r10 = 0;
    r6 = (((s32)t1 >= (s32)0x7f7fffff) ? 0 : (((s32)t1 < (s32)0x7f7fffff) ? 1 : r6));
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    if (t6 != 0) {
        t9 = vcall(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<float>(r5 + 0x54);
    t11 = *G<float>(r5 + 0x28);
    *G<float>(r4) = f16;
    *G<float>(r4 + 8) = f16;
    t12 = (!(((t10 + (float)(s32)r0 * t11) - t10) >= f16) ? ((t10 + (float)(s32)r0 * t11) - t10) : ((((t10 + (float)(s32)r0 * t11) - t10) >= f16) ? f16 : (t10 + (float)(s32)r0 * t11)));
    t13 = fselect((((t10 + (float)(s32)r0 * t11) - t10) <= f16), f16, ((t10 + (float)(s32)r0 * t11) - t10));
    *G<float>(r4 + 4) = t12;
    *G<float>(r4 + 0xc) = t13;
    t14 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = r8;
    if ((t14 & 1) == 0) { t15 = *G<u32>(fr + 0xc); }
    f1 = t12;
    f0 = t13;
    f2 = t11;
    f18 = f16;
    f3 = (float)(s32)r0;
    r1 = (((t14 & 1) == 0) ? t15 : t14);
    r2 = t14;
    r0 = (fr + 8) + (u32)((s32)t14 >> 1);
    if ((t14 & 1) != 0) {
        t16 = *G<u32>(r0);
        t17 = *G<u32>(fr + 0xc);
        r1 = *G<u32>(t16 + t17);
        r2 = t17;
    }
    t19 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = *G<u32>(fr + 8);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t19;
    if (t20 > r9) goto L_1abfd0;
L_1abd00:
    if (r8 >= 0x20) goto L_1abed4;
    *G<float>(fr + 0x90) = f16;
    *G<float>(fr + 0x94) = f18;
    *G<float>(fr + 0x98) = f18;
    *G<float>(fr + 0x9c) = f18;
    t21 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x8c) = r7 ^ 1;
    *G<u32>(fr + 0x80) = t21;
    *G<float>(r5 + 0x2c) = f16;
    t22 = (((r6 != 0) && (r8 != 0xa)) ? (r10 == 0) : ((r6 == 0) || (r8 == 0xa)));
    r1 = t21;
    r0 = r7 ^ 1;
    if (t22 == 0) {
        t23 = *G<u32>(fr + 0x80);
        t24 = *G<u32>(fr + 0x84);
        t25 = *G<u32>(fr + 0x88);
        t26 = *G<u32>(fr + 0x8c);
        *G<u32>(fr + 0xd4) = t23;
        *G<u32>(fr + 0xd8) = t24;
        *G<u32>(fr + 0xdc) = t25;
        *G<u32>(fr + 0xe0) = t26;
        t27 = (u32)sub_209FA8(fr + 0x14, r5, 0x64, t26);
        *G<float>(fr + 0xc0) = f18;
        *G<float>(fr + 0xc4) = f18;
        *G<float>(fr + 0xc8) = f18;
        *G<float>(fr + 0xcc) = f18;
        *G<u32>(fr + 0xd0) = fr + 0x14;
        t31 = vcall(*G<u32>(r5 + 0x60), 3, fr + 0xc0, r8, fr + 0xd0);
        t32 = *G<float>(fr + 0xc8);
        t33 = *G<float>(fr + 0xc0);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32 - t33;
        f1 = t33;
        if ((t32 - t33) > f18) {
            t34 = *G<float>(fr + 0x40);
            t35 = *G<float>(fr + 0x84);
            t36 = *G<float>(r5 + 0x4c);
            f1 = t34 - t35;
            f2 = t35;
            f0 = t36;
            if ((t34 - t35) > t36) {
                *G<u32>(fr + 0xb4) = 1;
                *G<u32>(fr + 8) = r10;
                r0 = fr + 0x14;
                r8 = 0xa;
                goto L_1abfc4;
            }
        }
        r0 = fr + 0x14;
    }
    t40 = vcall(*G<u32>(r5 + 0x60), 3, fr + 0x90, r8, fr + 0x7c);
    t41 = *G<u32>(fr + 0x80);
    *G<u32>(fr + 8) = t41;
    t42 = *G<float>(r4);
    t43 = *G<float>(fr + 0x90);
    t44 = *G<float>(r4 + 4);
    *G<float>(r4) = fselect(!(t42 <= t43), t43, t42);
    t45 = *G<float>(fr + 0x94);
    t46 = *G<float>(r4 + 8);
    *G<float>(r4 + 4) = fselect((t44 <= t45), t44, t45);
    t47 = *G<float>(fr + 0x98);
    t48 = *G<float>(r4 + 0xc);
    *G<float>(r4 + 8) = fselect(!(t46 >= t47), t47, t46);
    t49 = *G<float>(fr + 0x9c);
    *G<float>(r4 + 0xc) = fselect(!(t48 >= t49), t49, t48);
    t50 = *G<float>(r5 + 0x2c);
    r0 = t40;
    r3 = 0;
    r2 = 0;
    r1 = t41;
    r14 = 0;
    f0 = fselect(!(t48 >= t49), t49, t48);
    f1 = t49;
    f2 = t48;
    f16 = t50;
    if (t40 != 4) {
        r7 = ((r0 == 1) ? 0 : r7);
        if (r0 == 1) goto L_1abf88;
        r7 = ((r0 == 2) ? 1 : r7);
        if (r0 == 2) goto L_1abf88;
        if (r0 == 3) goto L_1abfd0;
        goto L_1abf88;
    }
    t51 = *G<u32>(fr + 0x100);
    t52 = *G<u32>(r11);
    *G<u32>(r11) = t52 + (t51 << 1);
    r0 = 0;
    r1 = t52;
L_1abec4:
    return r0;
L_1abed4:
    if (r7 != 0) { t53 = *G<float>(r5 + 0x50); }
    t54 = *G<u8>(r5 + 0x48);
    if (t54 != 0) { t55 = *G<float>(r5 + 0x38); }
    t56 = ((t54 != 0) ? (((t54 != 0) ? t55 : ((r7 != 0) ? t53 : f0)) + ((r7 != 0) ? (((r7 != 0) ? t53 : f0) + f16) : f16)) : ((r7 != 0) ? (((r7 != 0) ? t53 : f0) + f16) : f16));
    f17 = t56;
    f0 = ((t54 != 0) ? t55 : ((r7 != 0) ? t53 : f0));
    r0 = t54;
    if (t54 == 0) {
        t57 = *G<u32>(r5 + 0x3c);
        t60 = vcallx(t57, 14, r8, *G<u32>(*G<u32>(t57) + 0x38), r3, f0);
        t61 = *G<float>(r5 + 0x24);
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = (float)(s32)t60;
        f1 = t61;
        f17 = f17 + (float)(s32)t60 * t61;
    }
    if (!((r6 == 0) || (r10 == 0))) {
        t62 = *G<float>(r5 + 0x4c);
        f1 = t62;
        f0 = f17 - f19;
        if ((f17 - f19) > t62) {
            *G<u32>(fr + 0xb4) = 1;
            *G<u32>(fr + 8) = r10;
            r0 = 1;
            r8 = 0xa;
            goto L_1abfc4;
        }
    }
    t63 = *G<float>(r4);
    t64 = *G<float>(r4 + 8);
    *G<float>(r4) = fselect(!(t63 <= f17), f17, t63);
    *G<float>(r4 + 8) = fselect(!(t64 >= f17), f17, t64);
    f16 = f17;
    f0 = fselect(!(t63 <= f17), f17, t63);
    r7 = 1;
    f1 = fselect(!(t64 >= f17), f17, t64);
L_1abf88:
    t65 = *G<u32>(fr + 0x10);
    if (r6 != 0) { t66 = *G<u32>(fr + 8); }
    if ((t65 & 1) == 0) { t67 = *G<u32>(fr + 0xc); }
    r0 = (fr + 8) + (u32)((s32)t65 >> 1);
    r10 = ((r6 != 0) ? t66 : r10);
    r2 = t65;
    r1 = (((t65 & 1) == 0) ? t67 : (fr + 8));
    if ((t65 & 1) != 0) {
        t68 = *G<u32>(r0);
        t69 = *G<u32>(fr + 0xc);
        r1 = *G<u32>(t68 + t69);
        r2 = t69;
    }
    t71 = fcallx(r1, r0, r1, r2, r3, f0, f1);
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t71;
L_1abfc4:
    t72 = *G<u32>(fr + 8);
    r0 = t72;
    if (t72 <= r9) goto L_1abd00;
L_1abfd0:
    *G<u32>(r11) = *G<u32>(fr + 8);
    r0 = *G<u32>(fr + 0xb4);
    goto L_1abec4;
}

// 0x1ac02c: machine-generated draft
GFUNC(0x1ac02c, u32, sub_1AC02C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{}, t6{};
    t2 = subf_209D58(0, 0, 0, 0, (f0 / *G<float>(r0 + 0x10)) + 0.5f);
    t3 = *G<u32>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    r1 = ftou(t2);
    r2 = (t3 << 0x14) >> 0x14;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (((t3 << 0x14) >> 0x14) <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u32>((r4 + (t4 << 3)) + 0xc);
        r2 = t4;
        r0 = (r4 + (t4 << 3)) + 0xc;
        r3 = (t5 << 0x14) >> 0x14;
        if (r1 < ((t5 << 0x14) >> 0x14)) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u32>((r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 3)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 3)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = (t7 << 0x14) >> 0x14;
            if (r1 >= ((t7 << 0x14) >> 0x14)) goto L_1ac0e0;
        L_1ac0c4:
            t8 = *G<u32>(r0 - 8);
            r2 = (t8 << 0x14) >> 0x14;
            r0 = r0 - 8;
            if (((t8 << 0x14) >> 0x14) > r1) goto L_1ac0c4;
        }
    }
    return r0;
L_1ac0e0:
    t9 = *G<u32>(r0 + 8);
    r2 = (t9 << 0x14) >> 0x14;
    r0 = r0 + 8;
    if (r1 >= ((t9 << 0x14) >> 0x14)) goto L_1ac0e0;
    return r0 - 8;
}

// 0x1ac104: machine-generated draft
GFUNC(0x1ac104, u32, sub_1AC104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f3{}, f16{};
    u32 t10{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t6{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_209D58(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u8>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    f3 = t1;
    r1 = ftou(t2);
    r2 = t3;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u8>((r4 + ((t4 + (t4 << 1)) << 1)) + 0xe);
        r2 = t4;
        r0 = (r4 + ((t4 + (t4 << 1)) << 1)) + 0xe;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = ftou((t6 * ((float)(s32)(r2 - 1) * f16))) + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 1);
            t8 = *G<u8>((r4 + (t7 << 1)) + 0x14);
            r0 = (r4 + (t7 << 1)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t8;
            if (r1 >= t8) goto L_1ac1a0;
        L_1ac18c:
            t9 = *G<u8>(r0 - 6);
            r2 = t9;
            r0 = r0 - 6;
            if (t9 > r1) goto L_1ac18c;
        }
    }
    return r0;
L_1ac1a0:
    t10 = *G<u8>(r0 + 6);
    r2 = t10;
    r0 = r0 + 6;
    if (r1 >= t10) goto L_1ac1a0;
    return r0 - 6;
}

// 0x1ac6b0: machine-generated draft
GFUNC(0x1ac6b0, u32, sub_1AC6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 0x10);
    t3 = *G<float>(r1 + 0x20);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x24);
    t7 = *G<float>(r1 + 8);
    t8 = *G<float>(r1 + 0x18);
    t9 = *G<float>(r1 + 0x28);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = t4;
    *G<float>(r0 + 0x14) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = t7;
    *G<float>(r0 + 0x24) = t8;
    *G<float>(r0 + 0x28) = t9;
    *G<float>(r0 + 0x2c) = 0.0f;
    return r0;
}

// 0x1ad260: machine-generated draft
GFUNC(0x1ad260, u32, sub_1AD260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_1ad288{}, cnd_1ad2bc{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    r4 = r0;
    r3 = t2;
    r0 = r1;
    r1 = t1;
    if (t1 != t2) {
        r1 = r3 - r2;
        r12 = (u32)((s32)(r3 - r2) >> 2);
        if ((s32)(u32)((s32)(r3 - r2) >> 2) > (s32)0) {
            cnd_1ad288 = r3 <= r2;
            r12 = 0;
            r3 = ((r3 <= r2) ? 0 : r3);
            if (!(cnd_1ad288)) {
                r3 = (r1 << 0x1d) >> 0x1f;
                if (((r1 << 0x1d) >> 0x1f) == 1) {
                    t3 = *G<u32>(r2);
                    *G<u32>(r0) = t3;
                    r6 = t3;
                    r12 = 1;
                }
            }
            if ((s32)r3 < (s32)(u32)((s32)r1 >> 2)) {
            L_1ad2bc:
                *G<u32>(r0 + (r12 << 2)) = *G<u32>(r2 + (r12 << 2));
                t5 = *G<u32>(r2 + ((r12 + 1) << 2));
                *G<u32>(r0 + ((r12 + 1) << 2)) = t5;
                cnd_1ad2bc = (s32)(r3 + 2) < (s32)(u32)((s32)r1 >> 2);
                r6 = t5;
                r3 = r3 + 2;
                r12 = r12 + 2;
                if (cnd_1ad2bc) goto L_1ad2bc;
            }
        }
        t6 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t6 - ((r2 - r0) & 0xfffffffc);
        r1 = t6 - ((r2 - r0) & 0xfffffffc);
        r2 = (r2 - r0) & 0xfffffffc;
    }
    return r0;
}

// 0x1ad9a8: machine-generated draft
// not decompiled yet: sub_1A7A94, sub_1A8384, sub_1CDB6C
GFUNC(0x1ad9a8, u32, sub_1AD9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1ada0c{};
    t1 = *G<u32>(r1 + 0x48);
    r6 = r1;
    r7 = r0;
    r8 = r2;
    r9 = r3;
    r5 = t1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1ad9d0:
        t2 = (u32)sub_1CDB6C(r6, r4);
        r1 = r4;
        r0 = t2;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1A7A94(r0);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1A8384(r7, r6, r8, r9);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t4;
                r14 = 0;
            }
        }
        cnd_1ada0c = (r4 + 1) < r5;
        r4 = r4 + 1;
        if (cnd_1ada0c) goto L_1ad9d0;
    }
    return r0;
}

// 0x1ada1c: machine-generated draft
// not decompiled yet: sub_1AE52C, sub_1AE98C, sub_1AE9A0
GFUNC(0x1ada1c, u32, sub_1ADA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1ada7c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r2 + 4);
    t2 = *G<u32>(r2 + 8);
    *G<u32>(fr + 0x20) = t1;
    *G<u32>(fr + 0x24) = t2;
    t3 = (u32)sub_1AE9A0(fr + 0x28, fr + 0x20, fr + 0xc);
    t4 = (u32)sub_1AE98C(fr + 0x10, fr + 0x28);
    t5 = *G<u32>(r1);
    t6 = *G<u32>(r1 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x10);
    t9 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = t9;
    r5 = t7 + (t6 << 2);
    r4 = t7 + (t5 << 2);
    r0 = t9;
    r1 = t5;
    r2 = t6;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x18;
    if ((t7 + (t5 << 2)) != (t7 + (t6 << 2))) {
    L_1ada7c:
        t11 = (u32)sub_1AE52C(r6, *G<u32>(r4));
        cnd_1ada7c = (r4 + 4) != r5;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_1ada7c) goto L_1ada7c;
    }
    return r0;
}

// 0x1ada9c: machine-generated draft
// not decompiled yet: sub_1A8878, sub_1A888C, sub_1AE494
GFUNC(0x1ada9c, u32, sub_1ADA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1adafc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r2 + 4);
    t2 = *G<u32>(r2 + 8);
    *G<u32>(fr + 0x20) = t1;
    *G<u32>(fr + 0x24) = t2;
    t3 = (u32)sub_1AE494(fr + 0x28, fr + 0x20, fr + 0xc);
    t4 = (u32)sub_1A8878(fr + 0x10, fr + 0x28);
    t5 = *G<u32>(r1);
    t6 = *G<u32>(r1 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x10);
    t9 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = t9;
    r5 = t7 + (t6 << 2);
    r4 = t7 + (t5 << 2);
    r0 = t9;
    r1 = t5;
    r2 = t6;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x18;
    if ((t7 + (t5 << 2)) != (t7 + (t6 << 2))) {
    L_1adafc:
        t11 = (u32)sub_1A888C(r6, *G<u32>(r4));
        cnd_1adafc = (r4 + 4) != r5;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_1adafc) goto L_1adafc;
    }
    return r0;
}

// 0x1adb1c: machine-generated draft
// not decompiled yet: sub_1CC4A4, sub_1CC72C, sub_1CC834
GFUNC(0x1adb1c, u32, sub_1ADB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1adc38{}, cnd_1adc4c{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r0 + 2);
    *G<u32>(fr + 4) = (u32)(u16)t1 | (t2 << 0x10);
    t3 = *G<u16>(r0);
    t4 = *G<u16>(r0 + 4);
    t5 = *G<u16>(r0 + 2);
    t6 = *G<u16>(r0 + 6);
    t7 = (u32)(s32)*G<s16>(fr + 6);
    *G<u32>(fr + 8) = (u32)(u16)(t3 + t4) | ((t5 + t6) << 0x10);
    t8 = (u32)(s32)*G<s16>(fr + 0xa);
    r5 = r1;
    r8 = fr + 8;
    r11 = fr + 4;
    r2 = t2;
    r3 = t3;
    r12 = t4;
    r4 = t6;
    r0 = t8;
    r7 = t7;
    r1 = (t5 + t6) << 0x10;
    if ((s32)t8 > (s32)t7) {
    L_1adb7c:
        t9 = (u32)(s32)*G<s16>(r8);
        t10 = (u32)(s32)*G<s16>(r11);
        r0 = t9;
        r4 = t10;
        r10 = (((s32)t9 > (s32)t10) ? r7 : r10);
        r9 = (((s32)t9 > (s32)t10) ? (r7 - 1) : r9);
        if ((s32)t9 > (s32)t10) {
        L_1adb94:
            t11 = (u32)HAND(Game_Alloc_B(0x5c));
            *G<u32>(fr + 0xc) = t11;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t12 = *G<u32>(r5 + 0xc);
                t15 = fcall(*G<u32>(*G<u32>(t12) + 8), fr + 0x1c, t12, (u32)(s32)(s16)r4, r10);
                t17 = (u32)sub_1CC72C(*G<u32>(fr + 0xc), fr + 0x1c);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = t17;
                r14 = 0;
            }
            *G<u32>(fr + 0) = r0;
            t19 = (u32)sub_1CC4A4(r0, *G<u32>(r5 + 8), (u32)(u16)r4 | (r9 << 0x10));
            t20 = *G<u32>(r5 + 8);
            t22 = (u32)sub_1CC4A4(*G<u32>(fr + 0), t20, (u32)(u16)(r4 - 1) | (r7 << 0x10));
            t23 = *G<u32>(r5 + 8);
            t24 = *G<u32>(t23 + 4);
            t25 = *G<u32>(t23 + 8);
            r1 = t24;
            r6 = (u32)(u16)r4 | (r9 << 0x10);
            r2 = fr + 0;
            r0 = t23;
            r3 = t25;
            r14 = 0;
            if (t24 != t25) {
                *G<u32>(r0 + 4) = r1 + 4;
                if (r1 != 0) { t26 = *G<u32>(fr + 0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t26 : r0); }
                r2 = r1 + 4;
                r0 = ((r1 != 0) ? t26 : r0);
            } else {
                t27 = (u32)sub_1CC834(r0, r1, r2);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t28 = (u32)(s32)*G<s16>(r8);
            cnd_1adc38 = (s32)t28 > (s32)(u32)(s32)(s16)(r4 + 1);
            r0 = t28;
            r1 = r4 + 1;
            r4 = (u32)(s32)(s16)(r4 + 1);
            if (cnd_1adc38) goto L_1adb94;
        }
        t29 = (u32)(s32)*G<s16>(r8 + 2);
        cnd_1adc4c = (s32)t29 > (s32)(u32)(s32)(s16)(r7 + 1);
        r0 = t29;
        r1 = r7 + 1;
        r7 = (u32)(s32)(s16)(r7 + 1);
        if (cnd_1adc4c) goto L_1adb7c;
    }
    return r0;
}

// 0x1adc68: machine-generated draft
GFUNC(0x1adc68, u32, sub_1ADC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    bool cnd_1adca0{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1);
    r4 = 0;
    r9 = r1;
    r11 = r0;
    r6 = 0x270f;
    r5 = 0x270f;
    r7 = (u32)((s32)0x270f >> 0xe) - 0x270f;
    r10 = (u32)((s32)(t1 - t2) >> 2);
    r8 = (u32)((s32)0x270f >> 0xe) - 0x270f;
    r0 = t1 - t2;
    r1 = t2;
    if ((u32)((s32)(t1 - t2) >> 2) > 0) {
    L_1adca0:
        t4 = *G<u32>(*G<u32>(r9) + (r4 << 2));
        t5 = (u32)(s32)*G<s16>(t4 + 4);
        t6 = (u32)(s32)*G<s16>(t4 + 6);
        cnd_1adca0 = (r4 + 1) < r10;
        r0 = t5;
        r1 = t6;
        r4 = r4 + 1;
        r6 = (((s32)t5 < (s32)r6) ? t5 : r6);
        r5 = (((s32)t6 < (s32)r5) ? t6 : r5);
        r7 = (((s32)t5 > (s32)r7) ? t5 : r7);
        r8 = (((s32)t6 > (s32)r8) ? t6 : r8);
        if (cnd_1adca0) goto L_1adca0;
    }
    *G<u16>(r11) = r6;
    *G<u16>(r11 + 4) = r7 - r6;
    *G<u16>(r11 + 6) = r8 - r5;
    *G<u16>(r11 + 2) = r5;
    return r7 - r6;
}

// 0x1ae294: machine-generated draft
// not decompiled yet: sub_2A1DDC
GFUNC(0x1ae294, u32, sub_1AE294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r1);
    *G<u32>(fr + 0) = t1;
    r6 = r1;
    r7 = r2;
    r5 = t1;
    r4 = t2;
L_1ae2ac:
    t3 = (u32)(s32)*G<s16>(fr + 0);
    r0 = t3;
    r1 = (u32)(s32)(s16)r4;
    if (t3 == (u32)(s32)(s16)r4) {
        t4 = (u32)(s32)*G<s16>(fr + 2);
        r0 = t4;
        r1 = (u32)((s32)r4 >> 0x10);
        if (t4 == (u32)((s32)r4 >> 0x10)) {
            t5 = (u32)sub_2A1DDC(r7, r6);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            if (t5 != 0) goto L_1ae300;
            return r0;
        }
    }
    t6 = (u32)sub_2A1DDC(r7, fr + 0);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r14 = 0;
    if (t6 == 0) goto L_1ae308;
L_1ae300:
    return 1;
L_1ae308:
    r1 = (u32)(s32)(s16)r4;
    r0 = (u32)(s32)(s16)r5;
    if ((u32)(s32)(s16)r4 == (u32)(s32)(s16)r5) {
        t7 = *G<u16>(fr + 2);
        t8 = (((s32)(u32)((s32)r5 >> 0x10) >= (s32)(u32)((s32)r4 >> 0x10)) ? 0xffffffff : (((s32)(u32)((s32)r5 >> 0x10) < (s32)(u32)((s32)r4 >> 0x10)) ? 1 : (u32)((s32)r5 >> 0x10)));
        r1 = t8 + t7;
        r3 = t7;
        r0 = (u32)(u16)r0 | ((t8 + t7) << 0x10);
    } else {
        t9 = (u32)(s32)*G<s16>(fr + 0);
        t10 = (((s32)r0 >= (s32)r1) ? 0xffffffff : (((s32)r0 < (s32)r1) ? 1 : ((u32)((s32)r4 >> 0x10) - (u32)((s32)r5 >> 0x10))));
        t11 = (float)(s32)(u32)((s32)r4 >> 0x10) + ((float)(s32)((u32)((s32)r4 >> 0x10) - (u32)((s32)r5 >> 0x10)) / (float)(s32)(r1 - r0)) * (float)(s32)((t10 + t9) - r0);
        r12 = t9;
        r3 = (u32)((s32)r4 >> 0x10);
        f1 = (float)(s32)((t10 + t9) - r0);
        f0 = u2f(ftos(t11));
        f2 = (float)(s32)((u32)((s32)r4 >> 0x10) - (u32)((s32)r5 >> 0x10)) / (float)(s32)(r1 - r0);
        r1 = (u32)(u16)(t10 + t9);
        r0 = (u32)(u16)(t10 + t9) | (ftos(t11) << 0x10);
    }
    *G<u16>(fr + 0) = r0;
    *G<u16>(fr + 2) = (u32)((s32)r0 >> 0x10);
    r1 = (u32)((s32)r0 >> 0x10);
    goto L_1ae2ac;
}

// 0x1ae3ac: machine-generated draft
// not decompiled yet: sub_20C6E4
GFUNC(0x1ae3ac, u32, sub_1AE3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1ae3ec{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_20C6E4(((r1 >= 0x20) ? r1 : 0x20) << 2);
    *G<u32>(r0) = t1;
    r5 = r0;
    r7 = ((r1 >= 0x20) ? r1 : 0x20);
    r6 = r2;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    if (r1 != 0) {
    L_1ae3ec:
        if (r0 != 0) { t2 = *G<u32>(r6); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t2 : r3); }
        cnd_1ae3ec = r1 != 1;
        r3 = ((r0 != 0) ? t2 : r3);
        r1 = r1 - 1;
        r0 = r0 + 4;
        if (cnd_1ae3ec) goto L_1ae3ec;
    }
    t3 = *G<u32>(r5);
    *G<u32>(r5 + 4) = t3 + (r4 << 2);
    *G<u32>(r5 + 8) = t3 + (r7 << 2);
    return r5;
}

// 0x1ae494: machine-generated draft
// not decompiled yet: sub_1CDB78
GFUNC(0x1ae494, u32, sub_1AE494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_1ae4f0{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    r6 = r1;
    r9 = r0;
    r4 = t1;
    r5 = t2;
    r7 = r2;
L_1ae4a8:
    if (r4 != r5) {
        t4 = (u32)sub_1CDB78(*G<u32>(r4), 0x1ae524);
        r0 = t4;
        r1 = 0x1ae524;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t4 == 0) ? (r4 + 4) : r4);
        if (t4 == 0) goto L_1ae4a8;
    }
    t5 = *G<u32>(r6 + 4);
    t6 = (((s32)(1 + (u32)((s32)(t5 - r4) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t5 - r4) >> 2)) : r7);
    r1 = t5 - r4;
    r0 = 1;
    r8 = r4;
    r6 = 0;
    r2 = 1 + (u32)((s32)(t5 - r4) >> 2);
    r5 = 1;
    r7 = t6;
    if ((s32)(1 + (u32)((s32)(t5 - r4) >> 2)) > (s32)1) {
    L_1ae4f0:
        t8 = (u32)sub_1CDB78(*G<u32>(r4), 0x1ae524);
        cnd_1ae4f0 = (s32)r7 > (s32)(r5 + 1);
        r0 = t8;
        r1 = 0x1ae524;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t8 != 0) ? (r6 + 1) : r6);
        r5 = r5 + 1;
        r4 = r4 + 4;
        if (cnd_1ae4f0) goto L_1ae4f0;
    }
    *G<u32>(r9) = r8;
    *G<u32>(r9 + 4) = r8 + (r6 << 2);
    return r8 + (r6 << 2);
}

// 0x1ae98c: machine-generated draft
GFUNC(0x1ae98c, u32, sub_1AE98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    return r0;
}

// 0x1ae9a0: machine-generated draft
// not decompiled yet: sub_1CDB78
GFUNC(0x1ae9a0, u32, sub_1AE9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_1ae9fc{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    r6 = r1;
    r9 = r0;
    r4 = t1;
    r5 = t2;
    r7 = r2;
L_1ae9b4:
    if (r4 != r5) {
        t4 = (u32)sub_1CDB78(*G<u32>(r4), 0x2d1e38);
        r1 = 0x2d1e38;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t4 == 0) ? (r4 + 4) : r4);
        if (t4 == 0) goto L_1ae9b4;
    }
    t5 = *G<u32>(r6 + 4);
    t6 = (((s32)(1 + (u32)((s32)(t5 - r4) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t5 - r4) >> 2)) : r7);
    r1 = t5 - r4;
    r0 = 1;
    r8 = r4;
    r6 = 0;
    r2 = 1 + (u32)((s32)(t5 - r4) >> 2);
    r5 = 1;
    r7 = t6;
    if ((s32)(1 + (u32)((s32)(t5 - r4) >> 2)) > (s32)1) {
    L_1ae9fc:
        t8 = (u32)sub_1CDB78(*G<u32>(r4), 0x2d1e38);
        cnd_1ae9fc = (s32)r7 > (s32)(r5 + 1);
        r1 = 0x2d1e38;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t8 != 0) ? (r6 + 1) : r6);
        r5 = r5 + 1;
        r4 = r4 + 4;
        if (cnd_1ae9fc) goto L_1ae9fc;
    }
    *G<u32>(r9) = r8;
    *G<u32>(r9 + 4) = r8 + (r6 << 2);
    return r8 + (r6 << 2);
}

// 0x1af570: machine-generated draft
// not decompiled yet: sub_142228, sub_1F8944
GFUNC(0x1af570, u32, sub_1AF570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = (u32)sub_142228(0x33b030, 0, 0, 0);
    return 1;
}

// 0x1af58c: machine-generated draft
// not decompiled yet: sub_202EB8
GFUNC(0x1af58c, u32, sub_1AF58C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r1;
    if (r2 != 0) {
        return sub_202EB8(r3, r0, r2, r3);
    }
    return r0;
}

// 0x1af84c: machine-generated draft
// not decompiled yet: sub_20D004, sub_2391D8
GFUNC(0x1af84c, u32, sub_1AF84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t3{};
    t3 = (u32)sub_2391D8(*G<u32>(*G<u32>(r0 + 0x34) + 4) & 0xfffffffe, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0x1af868;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t3 >> 0x1f) != 0) {
        return sub_20D004(r0, r1);
    }
    return r0;
}

// 0x1b09f8: machine-generated draft
// not decompiled yet: sub_1FA9C0
GFUNC(0x1b09f8, float, sub_1B09F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t8{}, t9{};
    r0 = f2u(f0);
    r3 = 0;
    r1 = f2u(f0) - 0x800000;
    if ((f2u(f0) - 0x800000) >= 0x7f000000) {
        if (0xff000000 < (r0 << 1)) return ((0xff000000 < (r0 << 1)) ? (f0 + f0) : f0);
        r1 = 0xff000000;
        f0 = ((0xff000000 < (r0 << 1)) ? (f0 + f0) : f0);
        if ((r0 - 0x40000000) == 0x3f800000) return f0;
        r1 = r0 - 0x7f800000;
        f16 = 0.0f;
        if (0.0f > f0) {
            t1 = (u32)sub_1FA9C0(1);
            return f16 / f16;
        }
        if (f0 == f16) {
            t2 = (u32)sub_1FA9C0(2);
            return -1.0f / f16;
        }
        f1 = 8388608.0f;
        r3 = 0xffffffe9;
        r0 = f2u((f0 * 8388608.0f));
        f0 = f0 * 8388608.0f;
    }
    t3 = (r3 + (0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17))) | (((r0 << 9) + 0x10000000) >> 0x1d);
    r2 = ((r0 << 9) + 0x10000000) >> 0x1d;
    r1 = r3 + (0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17));
    r12 = 0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17);
    f0 = u2f((r0 - ((0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17)) << 0x17)));
    f1 = u2f((0x3f800000 + ((((r0 << 9) + 0x10000000) >> 0x1d) << 0x14)));
    r0 = t3;
    if (t3 != 0) {
        t4 = ((f0 - f1) / (f0 + f1)) * (((f0 - f1) / (f0 + f1)) * ((f0 - f1) / (f0 + f1)));
        t5 = 0.6666666269302368f + (((f0 - f1) / (f0 + f1)) * ((f0 - f1) / (f0 + f1))) * 0.4002792239189148f;
        t6 = *G<float>(0x2de4b0 + (r2 << 2));
        t8 = ((*G<float>(0x2de4d0 + (r2 << 2)) + (float)(s32)r1 * 3.194618329871446e-05f) + (t4 * t5)) + ((f0 - f1) / (f0 + f1)) * 2.0f;
        return (t6 + (float)(s32)r1 * 0.693115234375f) + t8;
    }
    t9 = -0.4999999701976776f + (f0 - 1.0f) * (0.3333416283130646f + (f0 - 1.0f) * (-0.2501299977302551f + (f0 - 1.0f) * 0.19035769999027252f));
    return (f0 - 1.0f) + (((f0 - 1.0f) * (f0 - 1.0f)) * t9);
}

// 0x1b0cf0: machine-generated draft
GFUNC(0x1b0cf0, u32, sub_1B0CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t4{};
    float sv_1b0d1c_f2{}, t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    r0 = f2u(f0);
    r3 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_1b0d54;
    t1 = *G<float>(r2 + 0xc);
    t2 = *G<float>(r2 + 0x1c);
    t3 = *G<float>(r2 + 0x2c);
    t4 = *G<u32>(r1 + 0x3c);
    f1 = t1;
    f2 = t2;
    f3 = t3;
    r2 = t4;
    r0 = 4 & ~t4;
    if ((4 & ~t4) == 0) goto L_1b0d58;
    t5 = *G<float>(r1 + 0xc);
    t6 = *G<float>(r1 + 0x1c);
    t7 = *G<float>(r1 + 0x2c);
    *G<float>(r1 + 0xc) = t5 + (f1 * f0);
    *G<float>(r1 + 0x1c) = t6 + (f2 * f0);
    *G<float>(r1 + 0x2c) = t7 + (f3 * f0);
    f1 = t5 + (f1 * f0);
    f5 = t5;
    f4 = t6;
    f6 = t7;
    r0 = r2 | 0x800;
    sv_1b0d1c_f2 = t7 + (f3 * f0);
    f3 = f3 * f0;
    f0 = t6 + (f2 * f0);
    f2 = sv_1b0d1c_f2;
L_1b0d50:
    *G<u32>(r1 + 0x3c) = r0;
L_1b0d54:
    return r0;
L_1b0d58:
    *G<float>(r1 + 0xc) = f1 * f0;
    *G<float>(r1 + 0x1c) = f2 * f0;
    *G<float>(r1 + 0x2c) = f3 * f0;
    f4 = f1 * f0;
    r0 = (r2 & 0xfffffffb) | 0x800;
    f1 = f2 * f0;
    f0 = f3 * f0;
    goto L_1b0d50;
}

// 0x1b0d7c: machine-generated draft
GFUNC(0x1b0d7c, u32, sub_1B0D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{};
    float t10{}, t12{}, t13{}, t19{}, t2{}, t4{}, t6{}, t8{};
    r0 = f2u(f0);
    r3 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_1b0e08;
    t1 = *G<u32>(r1 + 0x3c);
    r3 = t1;
    r0 = 0x10 & ~t1;
    if ((0x10 & ~t1) == 0) goto L_1b0e0c;
    t2 = *G<float>(r1);
    *G<float>(r1) = t2 + *G<float>(r2) * f0;
    t4 = *G<float>(r1 + 4);
    *G<float>(r1 + 4) = t4 + *G<float>(r2 + 4) * f0;
    t6 = *G<float>(r1 + 8);
    *G<float>(r1 + 8) = t6 + *G<float>(r2 + 8) * f0;
    t8 = *G<float>(r1 + 0x10);
    *G<float>(r1 + 0x10) = t8 + *G<float>(r2 + 0x10) * f0;
    t10 = *G<float>(r1 + 0x14);
    *G<float>(r1 + 0x14) = t10 + *G<float>(r2 + 0x14) * f0;
    t12 = *G<float>(r2 + 0x18);
    t13 = *G<float>(r1 + 0x18);
    *G<float>(r1 + 0x18) = t13 + t12 * f0;
    f1 = t13 + t12 * f0;
    f2 = t12;
L_1b0dfc:
    *G<u32>(r1 + 0x3c) = (r3 & 0xffffffef) | 0x800;
    r0 = (r3 & 0xffffffef) | 0x800;
L_1b0e08:
    return r0;
L_1b0e0c:
    *G<float>(r1) = *G<float>(r2) * f0;
    *G<float>(r1 + 4) = *G<float>(r2 + 4) * f0;
    *G<float>(r1 + 8) = *G<float>(r2 + 8) * f0;
    *G<float>(r1 + 0x10) = *G<float>(r2 + 0x10) * f0;
    *G<float>(r1 + 0x14) = *G<float>(r2 + 0x14) * f0;
    t19 = *G<float>(r2 + 0x18);
    *G<float>(r1 + 0x18) = t19 * f0;
    f1 = t19;
    f0 = t19 * f0;
    goto L_1b0dfc;
}

// 0x1b0e58: machine-generated draft
GFUNC(0x1b0e58, u32, sub_1B0E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t8{};
    float t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r0 = f2u(f0);
    r3 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_1b0ec8;
    t1 = *G<u32>(r1 + 0x3c);
    r12 = t1;
    r3 = 8 & ~t1;
    r0 = r1 + 0x30;
    if ((8 & ~t1) == 0) goto L_1b0ecc;
    t2 = *G<float>(r2 + 0x30);
    t3 = *G<float>(r2 + 0x34);
    t4 = *G<float>(r2 + 0x38);
    t5 = *G<float>(r0);
    *G<float>(r0) = t5 + (t2 * f0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t6 + (t3 * f0);
    t7 = *G<float>(r0 + 8);
    f2 = t6;
    f1 = t7;
    f3 = t5;
    f0 = t7 + (t4 * f0);
L_1b0eb4:
    *G<float>(r0 + 8) = f0;
    t8 = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x3c) = (t8 & 0xfffffff7) | 0x800;
    r0 = (t8 & 0xfffffff7) | 0x800;
L_1b0ec8:
    return r0;
L_1b0ecc:
    *G<float>(r0) = *G<float>(r2 + 0x30) * f0;
    *G<float>(r0 + 4) = *G<float>(r2 + 0x34) * f0;
    t11 = *G<float>(r2 + 0x38);
    f1 = t11;
    f0 = t11 * f0;
    goto L_1b0eb4;
}

// 0x1b0ef0: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x1b0ef0, u32, sub_1B0EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b0fe8{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    r7 = r1;
    r10 = (u32)(u16)r2;
    r9 = r3;
    r5 = t1;
    r6 = 0;
    r11 = 1;
L_1b0f10:
    *G<u32>(fr + 0) = *G<u32>(r9 + (r6 << 2));
    t3 = 0 | (((((r5 <= 0x80) ? r5 : ((r5 > 0x80) ? 0x80 : r4)) - 1) & 0xff) << 0x14);
    *G<u32>(fr + 4) = (t3 | r10) | 0xf0000;
    t4 = *G<u32>(r7 + 4);
    t5 = *G<u32>(r7 + 8);
    if ((t4 + 8) > t5) { *G<u8>(r7 + 0xc) = r11; }
    r0 = t4;
    r4 = ((r5 <= 0x80) ? r5 : ((r5 > 0x80) ? 0x80 : r4));
    r1 = fr + 0;
    r3 = t5;
    r2 = 8;
    r12 = t4 + 8;
    if ((t4 + 8) <= t5) {
        t6 = (u32)sub_1F997C(r0, r1, r2, r3);
        t7 = *G<u32>(r7 + 4);
        *G<u32>(r7 + 4) = t7 + 8;
        r0 = t6;
        r1 = t7 + 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = (r9 + (r6 << 2)) + 4;
    r8 = (r4 << 2) - 4;
    r0 = r9 + (r6 << 2);
    if ((s32)((r4 << 2) - 4) > (s32)0) {
        t8 = *G<u32>(r7 + 4);
        t9 = *G<u32>(r7 + 8);
        if ((t8 + r8) > t9) { *G<u8>(r7 + 0xc) = r11; }
        r0 = t8;
        r2 = t9;
        r3 = t8 + r8;
        if ((t8 + r8) <= t9) {
            t10 = (u32)sub_1F997C(r0, r1, r8, r3);
            t11 = *G<u32>(r7 + 4);
            *G<u32>(r7 + 4) = t11 + r8;
            r2 = 0;
            r0 = t10;
            r1 = t11 + r8;
            r3 = 0;
            r14 = 0;
        }
    }
    if ((r4 & 1) == 0) {
        t12 = *G<u32>(r7 + 4);
        t13 = *G<u32>(r7 + 8);
        if ((t12 + 4) > t13) { *G<u8>(r7 + 0xc) = r11; }
        r1 = t12;
        r0 = 0;
        r3 = t13;
        r2 = t12 + 4;
        if ((t12 + 4) <= t13) {
            *G<u32>(r1) = r0;
            t14 = *G<u32>(r7 + 4);
            *G<u32>(r7 + 4) = t14 + 4;
            r0 = t14 + 4;
        }
    }
    cnd_1b0fe8 = r5 != r4;
    r5 = r5 - r4;
    r6 = r6 + r4;
    if (cnd_1b0fe8) goto L_1b0f10;
    return r0;
}

// 0x1b0ffc: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x1b0ffc, u32, sub_1B0FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    r4 = r2;
    r5 = r0;
    if ((s32)r2 > (s32)0) {
        t1 = *G<u32>(r5 + 4);
        t2 = *G<u32>(r5 + 8);
        if ((t1 + r4) > t2) { *G<u8>(r5 + 0xc) = (((t1 + r4) > t2) ? 1 : t1); }
        r0 = (((t1 + r4) > t2) ? 1 : t1);
        r2 = t2;
        r3 = t1 + r4;
        if ((t1 + r4) <= t2) {
            t3 = (u32)sub_1F997C(r0, r1, r4, r3);
            *G<u32>(r5 + 4) = *G<u32>(r5 + 4) + r4;
            return r4;
        }
    }
    return 0xffffffff;
}

// 0x1b1264: machine-generated draft
GFUNC(0x1b1264, u32, sub_1B1264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r1);
    t4 = *G<float>(r2 + 8);
    t5 = *G<float>(r1 + 4);
    t6 = *G<float>(r1 + 8);
    *G<float>(r0) = (t5 * t4) - t6 * t2;
    *G<float>(r0 + 4) = (t6 * t1) - t3 * t4;
    *G<float>(r0 + 8) = (t3 * t2) - t5 * t1;
    return r0;
}

// 0x1b1298: machine-generated draft
GFUNC(0x1b1298, u32, sub_1B1298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t4{}, t5{};
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    f3 = t1;
    r1 = r1 + 4;
    f4 = 0.0f;
    f1 = t2;
    f2 = t3;
    f0 = ((t1 * t1) + t2 * t2) + t3 * t3;
    if ((((t1 * t1) + t2 * t2) + t3 * t3) == 0.0f) {
        t4 = *G<u32>(r2);
        t5 = *G<u32>(r2 + 4);
        *G<u32>(r0 + 8) = *G<u32>(r2 + 8);
        *G<u32>(r0) = t4;
        *G<u32>(r0 + 4) = t5;
        return r0;
    }
    *G<float>(r0) = f3 * (1.0f / sqrtf(f0));
    *G<float>(r0 + 4) = f1 * (1.0f / sqrtf(f0));
    *G<float>(r0 + 8) = f2 * (1.0f / sqrtf(f0));
    return r0;
}

// 0x1b1300: machine-generated draft
// not decompiled yet: sub_20A618, sub_20A638
GFUNC(0x1b1300, u32, sub_1B1300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x2fd870);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd870);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            t4 = *G<u32>(0x2fd864);
            r0 = t4;
            r4 = 0x348044;
            r5 = 0x7e1;
            f16 = 1.0f;
            if ((t4 & 1) == 0) {
                t5 = (u32)sub_20A638(0x2fd864);
                t6 = xr.r1;
                r0 = t5;
                r1 = t6;
                r14 = 0;
                if (t5 != 0) {
                    *G<float>(0x347fbc) = f16;
                    *G<float>(0x347fc0) = 0.0f;
                    *G<float>(0x347fc4) = 0.0f;
                    *G<float>(0x347fc8) = 0.0f;
                    *G<float>(0x347fcc) = 0.0f;
                    *G<float>(0x347fd0) = f16;
                    *G<float>(0x347fd4) = 0.0f;
                    *G<float>(0x347fd8) = 0.0f;
                    *G<float>(0x347fdc) = 0.0f;
                    *G<float>(0x347fe0) = 0.0f;
                    *G<float>(0x347fe4) = f16;
                    *G<float>(0x347fe8) = 0.0f;
                    r0 = 0x2fd864;
                    f0 = 0.0f;
                }
            }
            t7 = (u32)sub_20A618(r4, 0x347fbc);
            *G<float>(r4 + 0x30) = f16;
            *G<float>(r4 + 0x34) = f16;
            *G<float>(r4 + 0x38) = f16;
            *G<u32>(r4 + 0x3c) = r5;
            r1 = 0;
            r0 = 0x2fd870;
            r2 = 0;
            r14 = 0;
        }
    }
    return 0x348044;
}

// 0x1b16e4: machine-generated draft
GFUNC(0x1b16e4, u32, sub_1B16E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 == 0) goto L_1b170c;
L_1b16f0:
    t2 = *G<u32>(r0);
    r2 = t2;
    if (t2 == 0) goto L_1b1710;
    t3 = *G<u8>(r2);
    r2 = t3;
    if (t3 != r1) goto L_1b1710;
    r0 = 1;
L_1b170c:
    return r0;
L_1b1710:
    t4 = *G<u32>(r0 + 4);
    r0 = t4;
    if (t4 != 0) goto L_1b16f0;
    return r0;
}

// 0x1b1720: machine-generated draft
GFUNC(0x1b1720, u32, sub_1B1720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0));
}

// 0x1b172c: machine-generated draft
// not decompiled yet: sub_1599B4, sub_159B88, sub_1FCB3C
GFUNC(0x1b172c, u32, sub_1B172C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t43{}, t45{}, t46{}, t48{}, t50{}, t52{}, t58{}, t6{}, t60{}, t63{}, t65{}, t7{}, t70{}, t73{}, t75{}, t77{}, t8{};
    float t71{}, t72{}, t82{}, t83{};
    bool cnd_1b184c{}, cnd_1b1998{}, cnd_1b1a20{};
    u32 fl_1b1a38a{}, fl_1b1a38b{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(r0 + 0x28);
    r4 = r3;
    r9 = r0;
    r0 = t1;
    if (t1 == 0) goto L_1b1b00;
    r11 = 0xc;
    f16 = 0.5f;
    f17 = 0.003921568859368563f;
L_1b1758:
    t2 = *G<u32>(fr + 0x60);
    t3 = *G<u32>(t2 + 4);
    t4 = *G<u8>(t2 + 8);
    r0 = 1;
    r2 = t3;
    r1 = t4;
    r8 = 1 & ~(t3 >> 1);
    if (t4 != 2) {
        r10 = ((r1 == 3) ? 0 : r10);
        if (r1 == 3) goto L_1b18d8;
        if (r1 == 4) goto L_1b1a38;
        if (r1 != 6) goto L_1b1aec;
        goto L_1b1b10;
    }
    t6 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    t7 = *G<u16>(t6);
    r0 = t7;
    r5 = 0;
    r6 = t6;
    r7 = t7 - 2;
    r10 = (((s32)(t7 - 2) > (s32)0) ? 0x18 : r10);
    if ((s32)(t7 - 2) <= (s32)0) goto L_1b1aec;
L_1b17b4:
    t8 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t8);
    t10 = *G<u32>(t8 + 4);
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = *G<u32>(t8 + 8);
    t12 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(t12 + (r11 + ((r5 + (r5 << 1)) << 2)));
    *G<u32>(fr + 0x30) = *G<u32>((t12 + (r11 + ((r5 + (r5 << 1)) << 2))) + 4);
    *G<u32>(fr + 0x34) = *G<u32>((t12 + (r11 + ((r5 + (r5 << 1)) << 2))) + 8);
    t16 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x10) = *G<u32>(t16 + (r10 + ((r5 + (r5 << 1)) << 2)));
    t18 = *G<u32>((t16 + (r10 + ((r5 + (r5 << 1)) << 2))) + 4);
    *G<u32>(fr + 0x14) = t18;
    t19 = *G<u32>((t16 + (r10 + ((r5 + (r5 << 1)) << 2))) + 8);
    *G<u32>(fr + 0x18) = t19;
    r0 = t19;
    r1 = t18;
    r3 = r10 + ((r5 + (r5 << 1)) << 2);
    r2 = t10;
    if (r8 != 0) {
        t21 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x20, fr + 0x20);
        t23 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x2c, fr + 0x2c);
        t25 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
        r2 = fr + 0x10;
        r0 = t25;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x38) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x3c) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x40) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x44) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    *G<u32>(fr + 0) = fr + 0x38;
    t31 = (u32)sub_159B88(*G<u32>(r9 + 0x28), fr + 0x20, fr + 0x2c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0));
    cnd_1b184c = (s32)(r5 + 1) < (s32)r7;
    r1 = 0;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b184c) goto L_1b17b4;
    goto L_1b1aec;
L_1b18d8:
    t33 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    t34 = *G<u16>(t33 + ((r10 + (r10 << 2)) << 2));
    r0 = t34;
    r1 = r10 + (r10 << 2);
    r5 = 0;
    r6 = t33 + ((r10 + (r10 << 2)) << 2);
    r7 = t34 - 2;
    if ((s32)(t34 - 2) > (s32)0) {
    L_1b18fc:
        t35 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t35);
        t37 = *G<u32>(t35 + 4);
        *G<u32>(fr + 0x14) = t37;
        *G<u32>(fr + 0x18) = *G<u32>(t35 + 8);
        t39 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x24) = *G<u32>(t39 + (r11 + ((r5 + (r5 << 1)) << 2)));
        *G<u32>(fr + 0x28) = *G<u32>((t39 + (r11 + ((r5 + (r5 << 1)) << 2))) + 4);
        *G<u32>(fr + 0x2c) = *G<u32>((t39 + (r11 + ((r5 + (r5 << 1)) << 2))) + 8);
        t43 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x30) = *G<u32>(t43 + (0x18 + ((r5 + (r5 << 1)) << 2)));
        t45 = *G<u32>((t43 + (0x18 + ((r5 + (r5 << 1)) << 2))) + 4);
        *G<u32>(fr + 0x34) = t45;
        t46 = *G<u32>((t43 + (0x18 + ((r5 + (r5 << 1)) << 2))) + 8);
        *G<u32>(fr + 0x38) = t46;
        r0 = t46;
        r3 = 0x18 + ((r5 + (r5 << 1)) << 2);
        r1 = t45;
        r2 = t37;
        if (r8 != 0) {
            t48 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
            t50 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x24, fr + 0x24);
            t52 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x30, fr + 0x30);
            r2 = fr + 0x30;
            r0 = t52;
            r1 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x40) = ((float)*G<u8>(r4) + f16) * f17;
        *G<float>(fr + 0x44) = ((float)*G<u8>(r4 + 1) + f16) * f17;
        *G<float>(fr + 0x48) = ((float)*G<u8>(r4 + 2) + f16) * f17;
        *G<float>(fr + 0x4c) = ((float)*G<u8>(r4 + 3) + f16) * f17;
        *G<u32>(fr + 0) = fr + 0x40;
        t58 = (u32)sub_159B88(*G<u32>(r9 + 0x28), fr + 0x10, fr + 0x24, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_1b1998 = (s32)(r5 + 1) < (s32)r7;
        r1 = 0;
        r0 = t58;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1b1998) goto L_1b18fc;
    }
    cnd_1b1a20 = (s32)(r10 + 1) < (s32)6;
    r10 = r10 + 1;
    if (cnd_1b1a20) goto L_1b18d8;
    goto L_1b1aec;
L_1b1a38:
    t60 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    *G<u32>(fr + 0x10) = *G<u32>(t60 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t60 + 8);
    t63 = *G<u32>(t60 + 0xc);
    *G<u32>(fr + 0x18) = t63;
    fl_1b1a38a = r8;
    fl_1b1a38b = 0;
    r0 = t63;
    r5 = t60;
    if (r8 != 0) {
        t65 = (u32)sub_1FCB3C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
        r2 = fr + 0x10;
        r0 = t65;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x20) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x24) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x28) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x2c) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    t70 = *G<u32>(r9 + 0x28);
    t71 = *G<float>(r5 + 0x10);
    t72 = *G<float>(r5 + 0x14);
    r0 = t70;
    r5 = r5 + 0x10;
    r2 = fr + 0x20;
    f0 = t71;
    r3 = 8;
    r1 = fr + 0x10;
    f1 = t72;
L_1b1ae8:
    t73 = (u32)sub_1599B4(r0, r1, r2, r3, f0, f1, 0, 0, f2);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b1aec:
    t75 = *G<u32>(*G<u32>(fr + 0x60));
    *G<u32>(fr + 0x60) = t75;
    r0 = t75;
    if (t75 != 0) goto L_1b1758;
L_1b1b00:
    return r0;
L_1b1b10:
    t77 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    *G<float>(fr + 0x18) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x1c) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x20) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x24) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    t82 = *G<float>(t77 + 0xc);
    t83 = *G<float>(t77 + 0x10);
    r0 = *G<u32>(r9 + 0x28);
    r2 = fr + 0x18;
    r3 = 8;
    r1 = t77;
    f0 = t82;
    f1 = t83;
    goto L_1b1ae8;
}

// 0x1b1b90: machine-generated draft
// not decompiled yet: sub_1E7804
GFUNC(0x1b1b90, u32, sub_1B1B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x1b);
    r1 = r0;
    r0 = t1;
    if (t1 == 0) {
        return sub_1E7804(r1);
    }
    return r0;
}

// 0x1b1bac: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1b1bac, u32, sub_1B1BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20BDE8(r4 + 0x58, r4 + 0xc);
        t4 = (u32)sub_20BDE8(r4 + 0x64, r6);
        *G<float>(r4 + 0x54) = 0.0f;
        if (f16 == 0.0f) { *G<float>(r4 + 0x54) = 1.0f; }
        r1 = 0;
        r0 = r4 + 0x30;
        r2 = 0;
        r14 = 0;
        f1 = 0.0f;
        f0 = 1.0f;
        r4 = r4 + 0x54;
        if (f16 != 0.0f) {
            *G<float>(r0 + 8) = f1;
            *G<float>(r0 + 0xc) = f0;
            *G<float>(r0 + 0x14) = f16;
            *G<float>(r0 + 0x1c) = f1;
            *G<u8>(r0 + 0x20) = r5;
            *G<u32>(r0 + 4) = 1;
            *G<float>(r0 + 0x18) = f1;
            *G<u32>(r0 + 0x10) = r4;
            *G<u8>(r0 + 0x21) = r1;
            f3 = f1;
            f2 = f1;
            r2 = 1;
        }
    }
    return r0;
}

// 0x1b1ee0: machine-generated draft
// not decompiled yet: sub_202EB8
GFUNC(0x1b1ee0, u32, sub_1B1EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1b1f38{};
    t1 = *G<u16>(0xdc4 + r0);
    if (t1 == 0) return r0;
    r2 = t1;
    t2 = ((r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)) + 4) == (r0 + 4);
    r3 = r2 + (r2 << 1);
    r4 = r0 + 4;
    r0 = (r0 + (((r2 + (r2 << 1)) + (r2 << 3)) << 3)) + 4;
    r2 = (r2 + (r2 << 1)) + (r2 << 3);
    if (t2 != 0) goto L_1b1f34;
L_1b1f10:
    t3 = *G<u8>(r4 + 0x4c);
    r2 = t3;
    if (t3 != r1) goto L_1b1f38;
    t4 = (u32)sub_202EB8(r4, 0x2fd90c, 0x34, r3);
    *G<u32>(r4 + 0x48) = 0;
    r1 = 0;
    r2 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
L_1b1f34:
    return r0;
L_1b1f38:
    cnd_1b1f38 = r0 != (r4 + 0x58);
    r4 = r4 + 0x58;
    if (cnd_1b1f38) goto L_1b1f10;
    return r0;
}

// 0x1b2214: machine-generated draft
// not decompiled yet: sub_20DCD8
GFUNC(0x1b2214, u32, sub_1B2214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t3 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, f0));
    t4 = *G<u32>(0x2ef784);
    t5 = *G<u32>(t4);
    r3 = 0;
    r4 = t5;
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    r5 = 0x2ef758;
L_1b2240:
    t6 = (u32)HAND(Range_Valid(r4, 2));
    r1 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_20DCD8(*G<u32>(r5));
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b2240;
    }
    return r0;
}

// 0x1b2278: machine-generated draft
GFUNC(0x1b2278, u32, sub_1B2278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) & 1;
}

// 0x1b2284: machine-generated draft
// not decompiled yet: sub_1659C0, sub_16CDD4, sub_16CF20, sub_16EBD0, sub_1772A0, sub_1B25F4, sub_1B2600, sub_1B3350, sub_1B33E8, sub_1B3D18, sub_1E811C, sub_1ED578, sub_2753BC, sub_29B384
GFUNC(0x1b2284, u32, sub_1B2284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t13{}, t16{}, t20{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t59{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t7{}, t70{};
    u64 t55{}, t58{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    r5 = r2;
    r4 = r0;
    r11 = r1;
    r10 = 0;
    r9 = r0 + 0x900;
    if (r1 == r2) {
        *G<u32>(fr + 0) = 1;
        t1 = (u32)sub_1B33E8(r4, r1, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(r4 + 0x980) = *G<u32>(r4 + 0x8a0);
        t3 = *G<u8>(r9 + 0x88);
        r0 = t3;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_1B2600(*G<u32>(r4 + 0x9a0), 0, 0, 0, f0, f1);
            *G<u8>(r4 + 0x988) = r10;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = (u32)sub_1B25F4(*G<u32>(r4 + 8));
        r0 = t7;
        r1 = 0;
        r14 = 0;
        goto L_1b242c;
    }
    r0 = 0xffffffff;
    r6 = 0xa;
    r1 = (((s32)r11 < (s32)0) ? 0xffffffff : r1);
    if ((s32)r11 >= (s32)0) {
        r1 = (((s32)r11 < (s32)8) ? r6 : r1);
        if ((s32)r11 >= (s32)8) {
            t8 = (((u64)(r11 - 8) << 32) | r10) + (u64)((s64)(s32)0x88888889 * (s32)(r11 - 8));
            r2 = (u32)((s32)(u32)(t8 >> 32) >> 3);
            r1 = (u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
            r3 = (u32)t8;
        }
    }
    *G<u32>(fr + 0x10) = r1;
    r6 = (((s32)r5 < (s32)0) ? r0 : r6);
    r8 = r5 - 8;
    r7 = 0;
    if (!(((s32)r5 < (s32)0) || ((s32)r5 < (s32)8))) {
        t9 = (((u64)r8 << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)(r5 - 8));
        r0 = (u32)((s32)(u32)(t9 >> 32) >> 3);
        r3 = r5 - 8;
        r1 = (u32)t9;
        r2 = (u32)(t9 >> 32);
        r6 = (u32)((s32)(u32)(t9 >> 32) >> 3) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f);
    }
    *G<u32>(fr + 4) = r11;
    r0 = r11;
    if ((s32)r11 >= (s32)0) {
        t11 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 8) = r5;
    r0 = r5;
    if ((s32)r5 < (s32)0) goto L_1b2438;
    t13 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
    r1 = 0;
    r0 = (((t13 + 1) != 0) ? 1 : t13);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t13 + 1) == 0) goto L_1b2438;
L_1b23a8:
    *G<u32>(fr + 0x24) = r0;
    t16 = (u32)sub_1E811C(0, (u32)(u16)*G<u32>(fr + 4));
    *G<u32>(fr + 0) = t16;
    t20 = (u32)sub_1E811C(0, (u32)(u16)*G<u32>(fr + 8));
    t22 = *G<u32>(fr + 0);
    r0 = t20 | t22;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t20 | t22) == 0) goto L_1b2440;
    *G<u32>(fr + 0) = 1;
    t23 = (u32)sub_1B33E8(r4, r11, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0x980) = *G<u32>(r4 + 0x8a0);
    t25 = *G<u8>(r9 + 0x88);
    r5 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t25;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_1B2600(*G<u32>(r4 + 0x9a0), 0, 0, 0, f0, f1);
        *G<u8>(r4 + 0x988) = r10;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = (u32)sub_1B25F4(*G<u32>(r4 + 8));
    *G<u8>(r4 + 0x99b) = r5;
    r0 = t29;
    r1 = 0;
    r14 = 0;
L_1b242c:
    return 0;
L_1b2438:
    r0 = r10;
    goto L_1b23a8;
L_1b2440:
    t30 = *G<u32>(fr + 0x24);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u32>(fr + 0x10);
        r0 = t31;
        if (t31 == r6) {
            t32 = (u32)sub_1772A0(r4 + 0xc, r11, r5);
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
            goto L_1b24b8;
        }
    }
    t33 = (u32)sub_16EBD0(r4 + 0x3e8, r11, r5);
    t34 = *G<u32>(fr + 0x24);
    r2 = 0;
    r1 = 0;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t35 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r10;
        t36 = (u32)sub_1B33E8(r4, t35, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        t38 = (u32)sub_29B384(r4, *G<u32>(fr + 4), 0);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t38;
        r14 = 0;
    }
L_1b24b8:
    t39 = *G<u32>(fr + 4);
    t40 = *G<u32>(fr + 8);
    t42 = (u32)sub_2753BC(*G<u32>(0x2ef478), t39, t40, 0, f0, f1, 0, 0, f2, f3);
    t43 = *G<u32>(fr + 8);
    t44 = *G<u32>(fr + 4);
    t46 = (u32)sub_1659C0(*G<u32>(0x2ec890), t44 & 0xff, t43 & 0xff);
    t47 = *G<u32>(r4 + 8);
    t48 = *G<u32>(fr + 4);
    t50 = (u32)sub_16CDD4(t47, t48, *G<u32>(fr + 8));
    t51 = *G<u32>(r4 + 8);
    t52 = *G<u32>(fr + 8);
    t54 = (u32)sub_16CDD4(t51, t52, *G<u32>(fr + 4));
    r0 = t54;
    r3 = 0;
    r1 = t52;
    r2 = r5;
    r14 = 0;
    if ((s32)r6 >= (s32)0xa) {
        if ((s32)r2 >= (s32)8) {
            t55 = (((u64)r8 << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)(r5 - 8));
            t56 = ((u32)((s32)(u32)(t55 >> 32) >> 3) - (u32)((s32)(u32)(t55 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t55 >> 32) >> 3) - (u32)((s32)(u32)(t55 >> 32) >> 0x1f)) << 4);
            r1 = t56;
            r0 = r5 - 8;
            r7 = (u32)t55;
            r8 = (u32)(t55 >> 32);
            r2 = t56 + (r5 - 8);
        }
        r0 = *G<u32>(r4 + 8);
        r1 = 0;
    } else {
        if ((s32)r2 >= (s32)8) {
            t58 = (((u64)r8 << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)(r5 - 8));
            t59 = ((u32)((s32)(u32)(t58 >> 32) >> 3) - (u32)((s32)(u32)(t58 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t58 >> 32) >> 3) - (u32)((s32)(u32)(t58 >> 32) >> 0x1f)) << 4);
            r1 = t59;
            r0 = r5 - 8;
            r7 = (u32)t58;
            r8 = (u32)(t58 >> 32);
            r2 = t59 + (r5 - 8);
        }
        r0 = *G<u32>(r4 + 8);
        r1 = r6 + 1;
    }
    t61 = (u32)sub_16CF20(r0, r1, r2);
    *G<u32>(fr + 0) = 1;
    t62 = (u32)sub_1B33E8(r4, r5, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t63 = *G<u32>(fr + 0x10);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t63;
    r3 = 0;
    if (t63 != r6) {
        t64 = (u32)sub_1B3350(r4, r0, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t65 = (u32)sub_1B3350(r4, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x980) = *G<u32>(r4 + 0x8a0);
    t67 = *G<u8>(r9 + 0x88);
    r0 = t67;
    if (t67 != 0) {
        t69 = (u32)sub_1B2600(*G<u32>(r4 + 0x9a0), 0, 0, 0, f0, f1);
        *G<u8>(r4 + 0x988) = r10;
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t70 = (u32)sub_1B3D18(r4, 0, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return 1;
}

// 0x1b25f4: machine-generated draft
GFUNC(0x1b25f4, u32, sub_1B25F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x34) = 1;
    return r0;
}

// 0x1b2600: machine-generated draft
GFUNC(0x1b2600, u32, sub_1B2600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x8c);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t1, 0, 0));
    t3 = *G<u32>(r0 + 0x90);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t3, 0, 0));
    *G<u8>(r0 + 0xc0) = 0;
    return 0;
}

// 0x1b2644: machine-generated draft
GFUNC(0x1b2644, u32, sub_1B2644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    u64 t1{}, t5{};
    r4 = 0x88888889;
    r2 = 0;
    r3 = r1 - 8;
    r12 = (((s32)r1 < (s32)8) ? r1 : r12);
    if ((s32)r1 >= (s32)8) {
        t1 = (((u64)r3 << 32) | r2) + (u64)((s64)(s32)r4 * (s32)(r1 - 8));
        t2 = ((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 4);
        r12 = (r1 - 8) + t2;
        r5 = t2;
        r6 = (u32)(t1 >> 32);
    }
    if ((s32)r12 >= (s32)0) {
        if ((s32)r1 >= (s32)8) goto L_1b26b0;
        t3 = *G<u8>(r0 + 0x97a);
        if (t3 != 0) { t4 = *G<u32>(((t3 != 0) ? (r0 + (r12 << 4)) : r0) + 0x768); }
        r1 = t3;
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? (r0 + (r12 << 4)) : r0));
        if (t3 != 0) goto L_1b26a8;
    }
L_1b26a4:
    r0 = 0;
L_1b26a8:
    return r0;
L_1b26b0:
    t5 = (((u64)r3 << 32) | r2) + (u64)((s64)(s32)r4 * (s32)(r1 - 8));
    t6 = *G<u32>(r0 + 0x898);
    t7 = ((((u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) == t6) ? (r0 + (r12 << 4)) : r0);
    if (((u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) == t6) { t8 = *G<u32>(t7 + 0x678); }
    r1 = (u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f);
    r2 = t6;
    r3 = (u32)(t5 >> 32);
    r0 = ((((u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) == t6) ? t8 : t7);
    if (((u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) != t6) goto L_1b26a4;
    return r0;
}

// 0x1b26e0: machine-generated draft
// not decompiled yet: sub_16C9C0, sub_20BDE8
GFUNC(0x1b26e0, u32, sub_1B26E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t12{}, t13{}, t7{}, t8{};
    float t1{}, t10{}, t11{}, t2{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<float>(r2);
    t2 = *G<float>(r0 + 0x10);
    t3 = *G<float>(r2 + 4);
    t4 = *G<float>(r0 + 0x14);
    *G<float>(fr + 0x10) = t1 - t2;
    *G<float>(fr + 0x14) = t3 - t4;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = *G<u32>(r2);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 4);
    t7 = (u32)sub_16C9C0(fr + 0, 0, fr + 0x10);
    t8 = (u32)sub_20BDE8(r0 + 0x18, fr + 0);
    t10 = *G<float>(fr + 0x10);
    t11 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x18) = -t10;
    *G<float>(fr + 0x1c) = -t11;
    t12 = (u32)sub_16C9C0(fr + 0, 0, fr + 0x18);
    t13 = (u32)sub_20BDE8(r0 + 0x24, fr + 0);
    return t13;
}

// 0x1b2778: machine-generated draft
GFUNC(0x1b2778, u32, sub_1B2778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_1b27c8{};
    t1 = *G<u32>(r0 + 0x378);
    r12 = (((s32)t1 < (s32)(r1 + r2)) ? t1 : (r1 + r2));
    r4 = t1;
    r5 = (((s32)t1 < (s32)(r1 + r2)) ? t1 : (r1 + r2)) - r1;
    if ((s32)((((s32)t1 < (s32)(r1 + r2)) ? t1 : (r1 + r2)) - r1) > (s32)0) {
        r4 = 0;
        r2 = (((s32)r12 <= (s32)r1) ? 0 : r2);
        if ((s32)r12 > (s32)r1) {
            r2 = r5 & 1;
            if ((r5 & 1) == 1) {
                *G<u8>((r1 + r0) + 0x344) = r3;
                r12 = r1 + r0;
                r4 = 1;
            }
        }
        if ((s32)r5 > (s32)r2) {
        L_1b27c8:
            *G<u8>(((r1 + r4) + r0) + 0x344) = r3;
            *G<u8>(((r1 + (r4 + 1)) + r0) + 0x344) = r3;
            cnd_1b27c8 = (s32)r5 > (s32)(r2 + 2);
            r6 = r1 + (r4 + 1);
            r12 = r4 + 1;
            r2 = r2 + 2;
            r4 = r4 + 2;
            if (cnd_1b27c8) goto L_1b27c8;
        }
    }
    return r0;
}

// 0x1b2914: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1EAD4C, sub_2009A0, sub_2054A8, sub_205580
GFUNC(0x1b2914, u32, sub_1B2914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t13{}, t16{}, t2{}, t20{}, t24{}, t26{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0 + 0x7e4) = 0;
    *G<u32>(fr + 0) = r0 + 0x644;
    t1 = (u32)sub_1EAD4C(r0 + 0x644, 0x383);
    *G<u32>(r0 + 0x7e8) = t1;
    t2 = (u32)sub_1EAD4C(r0 + 0x654, 0x385);
    t3 = (u32)sub_1EAD4C(r0 + 0x654, 0x384);
    t5 = (u32)sub_1EAAAC(*G<u32>(fr + 0), r1);
    t6 = (u32)sub_1EAAAC(r0 + 0x654, r1);
    if (r2 != 0) { *G<u32>(r0 + 0x7ec) = t2; }
    if (r2 == 0) { *G<u32>(r0 + 0x7ec) = t3; }
    t7 = (u32)sub_2054A8(((r2 == 0) ? t2 : ((r2 != 0) ? t3 : t6)), 0);
    t10 = (u32)sub_2054A8(*G<u32>(r0 + 0x7e8), r1);
    t13 = (u32)sub_2054A8(*G<u32>(r0 + 0x7ec), r1);
    t16 = (u32)sub_205580(*G<u32>(r0 + 0x7e8), r3);
    t20 = (u32)sub_205580(*G<u32>(r0 + 0x7ec), r3);
    t24 = (u32)sub_2009A0(*G<u32>(r0 + 0x7e8), 0, 0, 0, 0.6000000238418579f);
    t26 = (u32)sub_2009A0(*G<u32>(r0 + 0x7ec), 0, 0, 0, 0.6000000238418579f);
    *G<u8>(r0 + 0x417) = 0x99;
    return 0x99;
}

// 0x1b2a28: machine-generated draft
// not decompiled yet: sub_205640, sub_205664
GFUNC(0x1b2a28, u32, sub_1B2A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t6{}, t7{};
    float t4{}, t5{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_205664(fr + 0x10, r1, 1);
    t2 = (u32)sub_205640(fr + 8, r1, 0);
    t3 = *G<u32>(r0 + 0x378);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = (((s32)t3 >= (s32)0x32) ? 0xffffffff : t3);
    r1 = 0;
    if ((s32)t3 < (s32)0x32) {
        *G<u32>((r4 + (r0 << 2)) + 0x24) = r6;
        t4 = *G<float>(fr + 0x10);
        t5 = *G<float>(fr + 0x14);
        t6 = *G<u32>(r4 + 0x378);
        *G<u16>((r4 + (t6 << 2)) + 0xec) = (u32)(u16)ftos((t4 + 160.0f)) | (ftos((120.0f - t5)) << 0x10);
        *G<u16>((r4 + (t6 << 2)) + 0xee) = (u32)((s32)((u32)(u16)ftos((t4 + 160.0f)) | (ftos((120.0f - t5)) << 0x10)) >> 0x10);
        t7 = *G<u32>(r4 + 0x378);
        *G<u32>((r4 + (t7 << 3)) + 0x1b4) = *G<u32>(fr + 8);
        *G<u32>((r4 + (t7 << 3)) + 0x1b8) = *G<u32>(fr + 0xc);
        t10 = *G<u32>(r4 + 0x378);
        *G<u8>(t10 + (r4 + 0x344)) = r5;
        t11 = *G<u32>(r4 + 0x378);
        *G<u32>(r4 + 0x378) = t11 + 1;
        r0 = t11;
        f3 = 160.0f;
        f2 = t4 + 160.0f;
        f0 = u2f(ftos((t4 + 160.0f)));
        f1 = u2f(ftos((120.0f - t5)));
        r1 = t10;
        r2 = (u32)((s32)((u32)(u16)ftos((t4 + 160.0f)) | (ftos((120.0f - t5)) << 0x10)) >> 0x10);
    }
    return r0;
}

// 0x1b2af8: machine-generated draft
// not decompiled yet: sub_1B2FF4, sub_1FCA5C, sub_200B2C, sub_2054A8, sub_205640
GFUNC(0x1b2af8, u32, sub_1B2AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    r4 = r2;
    r5 = t1;
    r7 = r0;
    r6 = r3;
    if (r2 != 0) {
        t2 = *G<u32>(r4 + 0x5a8);
        t3 = ((r1 != 0) ? (((r1 == 0) ? (t2 & 0xfffffff7) : t2) | 8) : ((r1 == 0) ? (t2 & 0xfffffff7) : t2));
        *G<u32>(r4 + 0x5a8) = t3;
        t4 = (u32)sub_2054A8(r4, r1);
        *G<u32>(r4 + 0x4c4) = 0x29a3c0;
        *G<u32>(r4 + 0x4bc) = r7;
        t6 = (u32)sub_205640(fr + 0x10, r4, 0);
        t7 = (u32)sub_200B2C(fr + 0, r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t8 = (u32)sub_1FCA5C(fr + 0, r5, fr + 0);
            r2 = fr + 0;
            r1 = r5;
            r0 = t8;
            r14 = 0;
        }
        if (r6 != 0) {
            t9 = *G<float>(fr + 0x10);
            t10 = *G<float>(fr + 0x14);
            t11 = *G<float>(fr + 0);
            t12 = *G<float>(fr + 4);
            t13 = (u32)sub_1B2FF4(r6, (u32)(u16)ftos(t11) | (ftos(t12) << 0x10), (u32)(u16)ftos(t9) | (ftos(t10) << 0x10));
            r0 = t13;
            f0 = u2f(ftos(t11));
            f1 = u2f(ftos(t12));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1b2f40: machine-generated draft
// not decompiled yet: sub_200418
GFUNC(0x1b2f40, u32, sub_1B2F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xc);
    if (t1 != 0) { t2 = (u32)(s32)*G<s16>(r0 + 8); }
    if (((t1 != 0) ? ((s32)((t1 != 0) ? t2 : t1) > (s32)0) : ((s32)t1 > (s32)0))) { t3 = (u32)(s32)*G<s16>(r0 + 0xa); }
    t4 = (((t1 != 0) ? ((s32)((t1 != 0) ? t2 : t1) > (s32)0) : ((s32)t1 > (s32)0)) ? t3 : ((t1 != 0) ? t2 : t1));
    t5 = (((t1 != 0) ? ((s32)((t1 != 0) ? t2 : t1) > (s32)0) : ((s32)t1 > (s32)0)) ? ((s32)t4 <= (s32)0) : ((t1 != 0) ? ((s32)((t1 != 0) ? t2 : t1) <= (s32)0) : ((s32)t1 <= (s32)0)));
    r4 = r0;
    r0 = t4;
    if (t5 == 0) {
        t6 = *G<u16>(r4);
        t7 = *G<u16>(r4 + 2);
        t8 = ((u32)(u16)(r1 - t6) | (((u32)((s32)r1 >> 0x10) - t7) << 0x10)) | ((u32)(s32)(s16)(0 - (u32)((s32)((u32)(u16)(r1 - t6) | (((u32)((s32)r1 >> 0x10) - t7) << 0x10)) >> 0x10)) << 0x10);
        t9 = ((s32)(u32)(s32)(s16)t8 < (s32)0) || ((s32)(u32)(s32)(s16)(0 - (u32)((s32)((u32)(u16)(r1 - t6) | (((u32)((s32)r1 >> 0x10) - t7) << 0x10)) >> 0x10)) < (s32)0);
        r3 = t6;
        r2 = t7;
        r0 = t8;
        r8 = (u32)(s32)(s16)(0 - (u32)((s32)((u32)(u16)(r1 - t6) | (((u32)((s32)r1 >> 0x10) - t7) << 0x10)) >> 0x10));
        r6 = (u32)(s32)(s16)t8;
        r1 = 0 - (u32)((s32)((u32)(u16)(r1 - t6) | (((u32)((s32)r1 >> 0x10) - t7) << 0x10)) >> 0x10);
        if (t9 == 0) {
            t10 = (u32)(s32)*G<s16>(r4 + 8);
            t11 = (u32)(s32)*G<s16>(r4 + 4);
            t12 = (u32)sub_200418(t11, t10);
            t14 = (u32)sub_200418(r6, t12);
            t16 = (u32)(s32)*G<s16>(r4 + 0xa);
            t17 = (u32)(s32)*G<s16>(r4 + 6);
            t18 = (u32)sub_200418(t17, t16);
            t20 = (u32)sub_200418(r8, t18);
            t21 = xr.r1;
            t22 = ((((s32)t10 > (s32)(u32)(s32)(s16)t14) && ((s32)t16 > (s32)(u32)(s32)(s16)t20)) ? (((u32)(s32)(s16)t20 * t10) + (u32)(s32)(s16)t14) : (u32)(s32)(s16)t20);
            r5 = t10;
            r0 = t22;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (u32)(s32)(s16)t14;
            r7 = t16;
            if (((s32)t10 > (s32)(u32)(s32)(s16)t14) && ((s32)t16 > (s32)(u32)(s32)(s16)t20)) goto L_1b2ff0;
        }
    }
    r0 = 0xffffffff;
L_1b2ff0:
    return r0;
}

// 0x1b2ff4: machine-generated draft
// not decompiled yet: sub_200418
GFUNC(0x1b2ff4, u32, sub_1B2FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_200418((u32)(s32)(s16)r2, 2);
    t3 = (u32)sub_200418((u32)((s32)r2 >> 0x10), 2);
    t5 = ((u32)(u16)t1 | (t3 << 0x10)) | ((u32)(s32)(s16)(0 - (u32)((s32)((u32)(u16)t1 | (t3 << 0x10)) >> 0x10)) << 0x10);
    t6 = (u32)(u16)((u32)(s32)(s16)r1 - (u32)(s32)(s16)t5) | (((u32)((s32)r1 >> 0x10) - (u32)(s32)(s16)(0 - (u32)((s32)((u32)(u16)t1 | (t3 << 0x10)) >> 0x10))) << 0x10);
    t7 = *G<u16>(r0 + 4);
    if (t7 == 0) { t8 = *G<u16>(r0 + 6); }
    r4 = r0;
    r8 = (u32)(s32)(s16)r2;
    r6 = ((t7 == 0) ? t8 : t7);
    r9 = 2;
    r5 = (u32)((s32)r2 >> 0x10);
    r3 = (u32)(s32)(s16)t5;
    r12 = (u32)((s32)r1 >> 0x10);
    r14 = 0;
    r7 = t1;
    r0 = t6;
    r2 = (u32)(s32)(s16)r1;
    r1 = (u32)(s32)(s16)(0 - (u32)((s32)((u32)(u16)t1 | (t3 << 0x10)) >> 0x10));
    if (!((t7 == 0) && (((t7 == 0) ? t8 : t7) == 0))) {
        t9 = (u32)(s32)*G<s16>(r4);
        t10 = *G<u16>(r4 + 4);
        t11 = *G<u32>(r4);
        t12 = (u32)(s32)*G<s16>(r4 + 2);
        t13 = *G<u16>(r4 + 6);
        t14 = (((s32)(u32)(s32)(s16)((u32)(u16)(r2 + r3) | ((r1 + r12) << 0x10)) > (s32)(u32)(s32)(s16)(t10 + t11)) ? (u32)(s32)(s16)((u32)(u16)(r2 + r3) | ((r1 + r12) << 0x10)) : (u32)(s32)(s16)(t10 + t11));
        *G<u16>(r4) = (((s32)(u32)(s32)(s16)r0 > (s32)t9) ? t9 : (u32)(s32)(s16)r0);
        t15 = (s32)(u32)((s32)((u32)(u16)(r2 + r3) | ((r1 + r12) << 0x10)) >> 0x10) <= (s32)(u32)(s32)(s16)((u32)((s32)(t11 | (u32)(u16)(u32)(s32)(s16)(t10 + t11)) >> 0x10) - t13);
        t16 = ((t15 != 0) ? (u32)((s32)((u32)(u16)(r2 + r3) | ((r1 + r12) << 0x10)) >> 0x10) : (u32)(s32)(s16)((u32)((s32)(t11 | (u32)(u16)(u32)(s32)(s16)(t10 + t11)) >> 0x10) - t13));
        *G<u16>(r4 + 2) = (((s32)(u32)((s32)r0 >> 0x10) > (s32)t12) ? (u32)((s32)r0 >> 0x10) : t12);
        *G<u16>(r4 + 4) = t14 - (((s32)(u32)(s32)(s16)r0 > (s32)t9) ? t9 : (u32)(s32)(s16)r0);
        *G<u16>(r4 + 6) = (((s32)(u32)((s32)r0 >> 0x10) > (s32)t12) ? (u32)((s32)r0 >> 0x10) : t12) - t16;
        return (((s32)(u32)((s32)r0 >> 0x10) > (s32)t12) ? (u32)((s32)r0 >> 0x10) : t12) - t16;
    }
    *G<u16>(r4) = r0;
    *G<u16>(r4 + 2) = (u32)((s32)r0 >> 0x10);
    *G<u16>(r4 + 4) = r8;
    *G<u16>(r4 + 6) = r5;
    return r0;
}

// 0x1b3288: machine-generated draft
// not decompiled yet: sub_1B3B60, sub_1EABF0
GFUNC(0x1b3288, u32, sub_1B3288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1b333c{};
    t1 = *G<u32>(r0 + 0x8a4);
    r5 = r0;
    r0 = t1;
    if ((s32)t1 < (s32)0) {
        t2 = *G<u32>(r5 + 0x8a0);
        r1 = t2;
        r6 = 0x2ef830;
        r4 = r5 + 0x8a0;
        if ((s32)t2 >= (s32)0) {
            t3 = *G<u32>(r5 + 0x890);
            r0 = t3;
            if ((s32)t3 > (s32)r1) {
                t4 = *G<u8>((r5 + (r1 << 4)) + 0x770);
                r0 = t4;
                if (t4 != 0) {
                    t5 = (u32)sub_1B3B60(r5, r1, 0);
                    t7 = *G<u32>((r5 + (*G<u32>(r4) << 4)) + 0x768);
                    return sub_1EABF0(*G<u32>(r6), t7, 1);
                }
            }
        }
        t9 = *G<u32>(r5 + 0x890);
        r0 = t9;
        r4 = 0;
        if ((s32)t9 > (s32)0) {
        L_1b3304:
            t10 = *G<u8>((r5 + (r4 << 4)) + 0x770);
            r1 = t10;
            if (t10 != 0) {
                t11 = (u32)sub_1B3B60(r5, r4, 0);
                t12 = *G<u32>((r5 + (r4 << 4)) + 0x768);
                return sub_1EABF0(*G<u32>(r6), t12, 1);
            }
            cnd_1b333c = (s32)r0 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_1b333c) goto L_1b3304;
        }
    }
    return r0;
}

// 0x1b33e8: machine-generated draft
// not decompiled yet: sub_1B3B60, sub_1EABF0, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20BDE8
GFUNC(0x1b33e8, u32, sub_1B33E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t9{};
    u64 t2{}, t8{};
    float t33{}, t37{}, t38{};
    bool cnd_1b33e8{}, cnd_1b3560{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u32>(fr + 0x48);
    cnd_1b33e8 = (s32)r1 < (s32)8;
    r5 = r1;
    r6 = r2;
    r10 = t1;
    r4 = r0;
    r11 = r3;
    r7 = (((s32)r1 < (s32)8) ? r1 : r7);
    r2 = 0x88888889;
    r0 = 0;
    r1 = r1 - 8;
    if (!(cnd_1b33e8)) {
        t2 = (((u64)r1 << 32) | r0) + (u64)((s64)(s32)r2 * (s32)(r5 - 8));
        t3 = ((u32)((s32)(u32)(t2 >> 32) >> 3) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t2 >> 32) >> 3) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) << 4);
        r3 = r5 - 8;
        r12 = t3;
        r7 = t3 + (r5 - 8);
    }
    if ((s32)r7 >= (s32)0) {
        t4 = *G<u32>(r4 + 0x8a4);
        r3 = t4;
        r6 = ((t4 == r5) ? 0 : r6);
        if ((s32)r5 < (s32)8) {
            t5 = *G<u8>(r4 + 0x97a);
            r0 = t5;
            if (t5 == 0) goto L_1b3648;
            t6 = *G<u32>((r4 + (r7 << 4)) + 0x768);
            *G<u8>((r4 + (r7 << 4)) + 0x770) = r6;
            t7 = *G<u32>((r4 + (r7 << 4)) + 0x76c);
            r0 = r4 + (r7 << 4);
            r8 = t6;
            r9 = t7;
        } else {
            t8 = (((u64)r1 << 32) | r0) + (u64)((s64)(s32)r2 * (s32)(r5 - 8));
            t9 = *G<u32>(r4 + 0x898);
            r3 = r5 - 8;
            r0 = (u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
            r1 = t9;
            if (((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) != t9) goto L_1b3648;
            t10 = *G<u32>((r4 + (r7 << 4)) + 0x678);
            *G<u8>((r4 + (r7 << 4)) + 0x680) = r6;
            t11 = *G<u32>((r4 + (r7 << 4)) + 0x67c);
            r0 = r4 + (r7 << 4);
            r8 = t10;
            r9 = t11;
        }
        t12 = *G<u32>(r8 + 0x5a8);
        t13 = ((r6 == 0) ? (((r6 != 0) ? (t12 | 8) : t12) & 0xfffffff7) : ((r6 != 0) ? (t12 | 8) : t12));
        *G<u32>(r8 + 0x5a8) = t13;
        t14 = (u32)sub_2054A8(r8, r6);
        t16 = (u32)sub_2054A8(r9, r6);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r11 != 0) {
            r0 = r4 + (r7 << 4);
            if ((s32)r5 < (s32)8) {
                t19 = (u32)sub_200B2C(fr + 0x18, *G<u32>(r0 + 0x764));
                t20 = (u32)sub_1FCA48(fr + 0xc, r4 + 0x87c, fr + 0x18);
                t21 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
                t22 = xr.r1;
                r1 = t22;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t24 = (u32)sub_200B2C(fr + 0x18, *G<u32>(r0 + 0x674));
                t25 = (u32)sub_1FCA48(fr + 0xc, r4 + 0x870, fr + 0x18);
                t26 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
                t27 = xr.r1;
                r1 = t27;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t28 = (u32)sub_205580(r8, fr + 0);
            t31 = (u32)sub_205580(r9, fr + 0);
            t32 = xr.r1;
            t33 = xr.s0;
            r1 = t32;
            r0 = t31;
            r2 = 0;
            r14 = 0;
            f0 = t33;
        }
        if ((s32)r5 >= (s32)0) { t34 = *G<u32>(r4 + 0x3f8); }
        cnd_1b3560 = (((s32)r5 >= (s32)0) ? ((s32)(((s32)r5 >= (s32)0) ? t34 : r1) <= (s32)r5) : ((s32)r5 <= (s32)0));
        r1 = (((s32)r5 >= (s32)0) ? t34 : r1);
        r7 = r5 + (r5 << 1);
        if (!(cnd_1b3560)) {
            t35 = *G<u32>(r4 + 0x530);
            *G<u8>(t35 + (0x15 + (r7 << 3))) = r6 ^ 1;
            r1 = t35;
            r2 = 0x15 + (r7 << 3);
            r0 = r6 ^ 1;
        }
        if (r6 != 0) {
            t36 = (u32)sub_200B2C(fr + 0, r8);
            t37 = *G<float>(fr + 0);
            t38 = *G<float>(fr + 4);
            if ((s32)r5 >= (s32)0) { t39 = *G<u32>(r4 + 0x3f8); }
            r1 = ftos((120.0f - t38));
            r0 = (u32)(u16)ftos((t37 + 160.0f)) | (ftos((120.0f - t38)) << 0x10);
            r2 = t39;
            r3 = 0;
            r14 = 0;
            f1 = u2f(ftos((120.0f - t38)));
            f2 = 120.0f - t38;
            f0 = u2f(ftos((t37 + 160.0f)));
            f3 = 120.0f;
            if (!(((s32)r5 >= (s32)0) ? ((s32)t39 <= (s32)r5) : ((s32)r5 <= (s32)0))) {
                t40 = *G<u32>(r4 + 0x530);
                *G<u16>(t40 + (0x10 + (r7 << 3))) = r0;
                *G<u16>((t40 + (0x10 + (r7 << 3))) + 2) = (u32)((s32)r0 >> 0x10);
                r1 = t40 + (0x10 + (r7 << 3));
                r3 = 0x10 + (r7 << 3);
                r2 = (u32)((s32)r0 >> 0x10);
            }
        }
        if ((r6 & r10) != 0) {
            if ((s32)r5 < (s32)8) {
                t41 = *G<u8>(r4 + 0x978);
                r0 = t41;
                if (t41 == 0) goto L_1b3648;
            }
            t42 = (u32)sub_1B3B60(r4, r5, 0);
            t43 = *G<u32>(r4 + 0x8a4);
            r2 = 0;
            r1 = 0;
            r0 = t43;
            r3 = 0;
            r14 = 0;
            if ((s32)t43 < (s32)0) {
                return sub_1EABF0(*G<u32>(0x2ef830), r8, 1);
            }
        }
    }
L_1b3648:
    return r0;
}

// 0x1b3b60: machine-generated draft
// not decompiled yet: sub_1E8854, sub_1EAAAC, sub_1FCA48, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x1b3b60, u32, sub_1B3B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t23{}, t8{};
    float t20{};
    bool cnd_1b3b60{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x8a0);
    t2 = *G<u8>(r0 + 0x99a);
    cnd_1b3b60 = (s32)r1 < (s32)0;
    r4 = r0;
    r5 = r1;
    r3 = r0 + 0x99a;
    r12 = 0;
    r0 = ((t1 != r1) ? 0 : ((t1 == r1) ? 1 : t1));
    r1 = t2;
    if (!(cnd_1b3b60)) {
        r12 = 1;
        if (!((r2 == 0) || (r0 == 0))) {
            *G<u8>(r3) = (r1 + 1) & 0xff;
            r0 = (r1 + 1) & 0xff;
            if (((r1 + 1) & 0xff) < 2) goto L_1b3bd8;
            *G<u8>(r4 + 0x99a) = 2;
            *G<float>(r4 + 0x98c) = 0.0f;
            r0 = 2;
            f0 = 0.0f;
            r1 = r4 + 0x800;
            goto L_1b3bd8;
        }
    }
    *G<u8>(r4 + 0x99a) = r12;
L_1b3bd8:
    r9 = 0x88888889;
    r6 = 0;
    r7 = r5 - 8;
    if ((s32)r5 < (s32)8) {
        t4 = (u32)sub_200B2C(fr + 0x18, *G<u32>((r4 + (r5 << 4)) + 0x764));
        t5 = (u32)sub_1FCA48(fr + 0xc, r4 + 0x87c, fr + 0x18);
        t6 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t8 = (((u64)r7 << 32) | r6) + (u64)((s64)(s32)r9 * (s32)(r5 - 8));
        t9 = ((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 4);
        t11 = (u32)sub_200B2C(fr + 0x18, *G<u32>((r4 + (((r5 - 8) + t9) << 4)) + 0x674));
        t12 = (u32)sub_1FCA48(fr + 0xc, r4 + 0x870, fr + 0x18);
        t13 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u8>(r4 + 0x99a);
    r0 = t15;
    r8 = r4 + 0x634;
    if (t15 != 0) {
        if (r0 != 1) {
            if (r0 != 2) goto L_1b3ce0;
        } else {
            t16 = *G<u32>(r4 + 0x8a4);
            r0 = t16;
            if ((s32)t16 < (s32)0) goto L_1b3cd4;
        }
        t17 = (u32)sub_1E8854(r8);
        t18 = (u32)sub_205580(t17, fr + 0);
        t20 = xr.s0;
        t21 = (u32)sub_1EAAAC(r8, 1);
        r0 = t21;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        f0 = t20;
        goto L_1b3ce0;
    }
L_1b3cd4:
    t22 = (u32)sub_1EAAAC(r8, 0);
    r1 = 0;
    r0 = t22;
    r14 = 0;
L_1b3ce0:
    *G<u32>(r4 + 0x8a0) = r5;
    if ((s32)r5 >= (s32)8) {
        t23 = (((u64)r7 << 32) | r6) + (u64)((s64)(s32)r9 * (s32)(r5 - 8));
        t24 = ((u32)((s32)(u32)(t23 >> 32) >> 3) - (u32)((s32)(u32)(t23 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t23 >> 32) >> 3) - (u32)((s32)(u32)(t23 >> 32) >> 0x1f)) << 4);
        r0 = r5 - 8;
        r6 = (u32)t23;
        r7 = (u32)(t23 >> 32);
        r2 = (u32)((s32)(u32)(t23 >> 32) >> 3);
        r1 = t24;
        r5 = t24 + (r5 - 8);
    }
    *G<u32>(r4 + 0x89c) = r5;
    return r0;
}

// 0x1b3dd0: machine-generated draft
GFUNC(0x1b3dd0, u32, sub_1B3DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 0x40) != 0) ? 1 : (t2 & 0x40));
}

// 0x1b40ac: machine-generated draft
// not decompiled yet: sub_1DE058
GFUNC(0x1b40ac, u32, sub_1B40AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1b40f0{};
    t1 = *G<u32>(r0 + 4);
    if ((s32)t1 <= (s32)0) { t2 = *G<u32>(r0 + 0xc); }
    r6 = r0;
    r1 = (((s32)t1 <= (s32)0) ? ((((s32)t1 <= (s32)0) ? t2 : t1) * r1) : r1);
    r0 = (((s32)t1 <= (s32)0) ? t2 : t1);
    if ((s32)t1 > (s32)0) {
        if (r1 != 0) {
            t3 = *G<u32>(r6 + 0xc);
            r2 = t3;
            r1 = ((r1 - 1) * t3) + r0;
            r0 = t3;
        }
    }
    r5 = r1 + r0;
    r4 = (u32)(u16)r1;
    if ((s32)(u32)(u16)r1 < (s32)(r1 + r0)) {
    L_1b40f0:
        t4 = (u32)sub_1DE058(r6, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_1b40f0 = (s32)(u32)(u16)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_1b40f0) goto L_1b40f0;
    }
    return r0;
}

// 0x1b4110: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1b4110, u32, sub_1B4110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t11{}, t12{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 != 0) {
        t1 = *G<float>(r0 + 0x314);
        t2 = *G<float>(r0 + 0x320);
        f1 = fabsf(t1);
        f2 = fabsf(t2);
        if (fabsf(t1) == fabsf(t2)) {
            t3 = *G<float>(r0 + 0x318);
            t4 = *G<float>(r0 + 0x324);
            f1 = fabsf(t3);
            f2 = fabsf(t4);
            if (fabsf(t3) == fabsf(t4)) {
                t5 = *G<float>(r0 + 0x31c);
                t6 = *G<float>(r0 + 0x328);
                if (fabsf(t5) == fabsf(t6)) return ((fabsf(t5) == fabsf(t6)) ? 0 : r0);
                f1 = fabsf(t5);
                f2 = fabsf(t6);
                r0 = ((fabsf(t5) == fabsf(t6)) ? 0 : r0);
            }
        }
    }
    r6 = 2;
    r7 = 0;
    r4 = r0 + 0x338;
    f17 = f0;
    f16 = 0.0f;
    r1 = r0 + 0x314;
    r8 = r0 + 0x320;
    r5 = r0 + 0x32c;
    if (f0 == 0.0f) {
        t7 = (u32)sub_20BDE8(r5, r8);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r14 = 0;
    } else {
        *G<u32>(r4 + 4) = 1;
        t9 = (u32)sub_20BDE8(r4 + 8, r1);
        t11 = (u32)sub_20BDE8(r4 + 0x14, r8);
        t12 = xr.r1;
        *G<float>(r4 + 0x24) = f17;
        *G<float>(r4 + 0x2c) = f16;
        *G<u8>(r4 + 0x30) = r6;
        *G<u32>(r4 + 0x20) = r5;
        *G<float>(r4 + 0x28) = f16;
        *G<u8>(r4 + 0x31) = r7;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r14 = 0;
        f0 = f16;
    }
    return 1;
}

// 0x1b41fc: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1b41fc, u32, sub_1B41FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t11{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<float>(r0 + 0x5c);
    t2 = *G<float>(r0 + 0x68);
    f1 = t1;
    f2 = t2;
    if (t1 == t2) {
        t3 = *G<float>(r0 + 0x60);
        t4 = *G<float>(r0 + 0x6c);
        f1 = t3;
        f2 = t4;
        if (t3 == t4) {
            t5 = *G<float>(r0 + 0x64);
            t6 = *G<float>(r0 + 0x70);
            if (t5 == t6) return r0;
            f1 = t5;
            f2 = t6;
        }
    }
    t7 = *G<u8>(r0 + 0x56);
    r3 = 0;
    r2 = 1;
    r1 = t7;
    f16 = 0.0f;
    if (t7 <= 9) {
        t8 = (u32)(s32)*G<s8>((r2 + 0x310) + r0);
        r1 = t8;
        if (t8 != 0) {
            *G<u32>(r0 + 0x84) = r3;
            if (r1 == 1) {
                if (f0 == f16) { *G<float>(r0 + 0x204) = 1.0f; }
                f1 = 1.0f;
                r1 = r0 + 0x1e0;
                r3 = 2;
                r12 = 0;
                r0 = r0 + 0x204;
                if (f0 != f16) {
                    *G<float>(r1 + 8) = f16;
                    *G<float>(r1 + 0xc) = f1;
                    *G<float>(r1 + 0x14) = f0;
                    *G<float>(r1 + 0x1c) = f16;
                    *G<u8>(r1 + 0x20) = r3;
                    *G<u32>(r1 + 4) = r2;
                    *G<float>(r1 + 0x18) = f16;
                    *G<u32>(r1 + 0x10) = r0;
                    *G<u8>(r1 + 0x21) = r12;
                    f3 = f16;
                    f2 = f16;
                }
            }
            return r0;
        }
    }
    *G<u32>(r0 + 0x1e4) = r3;
    f17 = f0;
    r6 = 2;
    r7 = 0;
    r4 = r0 + 0x80;
    r1 = r0 + 0x5c;
    r8 = r0 + 0x68;
    r5 = r0 + 0x74;
    if (f0 == f16) {
        return sub_20BDE8(r5, r8);
    }
    *G<u32>(r4 + 4) = r2;
    t9 = (u32)sub_20BDE8(r4 + 8, r1);
    t11 = (u32)sub_20BDE8(r4 + 0x14, r8);
    *G<float>(r4 + 0x24) = f17;
    *G<float>(r4 + 0x2c) = f16;
    *G<u8>(r4 + 0x30) = r6;
    *G<u32>(r4 + 0x20) = r5;
    *G<float>(r4 + 0x28) = f16;
    *G<u8>(r4 + 0x31) = r7;
    return t11;
}

// 0x1b46dc: machine-generated draft
GFUNC(0x1b46dc, u32, sub_1B46DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t2{}, t3{};
    t1 = *G<u8>((r0 + (((r3 << 3) - r3) << 2)) + 5);
    r12 = r0 + (((r3 << 3) - r3) << 2);
    r4 = t1;
    if (t1 == r1) {
        t2 = *G<float>(r12 + 8);
        t3 = *G<float>(r12 + 0xc);
        r4 = r12 + 8;
        f1 = t2;
        f2 = t3;
        if (t2 >= t3) {
            t4 = (u32)(s32)*G<s8>(r12 + 1);
            r12 = t4;
            if (t4 == r2) goto L_1b4750;
            goto L_1b4758;
        }
        t5 = *G<u8>(r12);
        r4 = t5;
        if (t5 == 0) goto L_1b4758;
        t6 = (u32)(s32)*G<s8>(r12 + 1);
        f3 = f1 / f2;
        r0 = t6;
        if (t6 != r2) {
            *G<float>(r12 + 0xc) = f0;
            *G<u8>(r12 + 1) = r2;
            *G<u8>(r12 + 2) = r2;
            *G<float>(r12 + 8) = (1.0f - f3) * f0;
            f1 = 1.0f - f3;
            f0 = (1.0f - f3) * f0;
        }
    L_1b4750:
        return r0;
    }
L_1b4758:
    return HAND(Channel_Set(r0, r1, r2, r3, f0));
}

// 0x1b4b4c: machine-generated draft
// not decompiled yet: sub_17679C
GFUNC(0x1b4b4c, u32, sub_1B4B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    t2 = (u32)sub_17679C(*G<u32>(0x2efa8c));
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u8>(r4 + 0x148) = *G<u8>(r4 + 0x148) | 1;
        r0 = 1;
    }
    return r0;
}

// 0x1b4d98: machine-generated draft
// not decompiled yet: sub_1768A0
GFUNC(0x1b4d98, u32, sub_1B4D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1768A0(0, 1, 0, 1);
}

// 0x1b4db4: machine-generated draft
// not decompiled yet: sub_29FBC0
GFUNC(0x1b4db4, u32, sub_1B4DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_29FBC0(*G<u32>(r0));
    return t2 ^ 1;
}

// 0x1b4dc8: machine-generated draft
// not decompiled yet: sub_1B4E24, sub_1D6CCC, sub_1E1054
GFUNC(0x1b4dc8, u32, sub_1B4DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t6{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_1D6CCC(*G<u32>(r0 + 0xc), r3, 0, 0, f0);
    t5 = (u32)sub_1E1054(*G<u32>(r0 + 0xc), t3);
    t6 = (u32)sub_1B4E24(r0, t5, t1, 0, (float)(s32)r1, (float)(s32)r2);
    return t5;
}

// 0x1b4e90: machine-generated draft
GFUNC(0x1b4e90, u32, sub_1B4E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 >= 8) ? 0xffffffff : r1);
}

// 0x1b4f00: machine-generated draft
// not decompiled yet: sub_1E72E0
GFUNC(0x1b4f00, u32, sub_1B4F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1b4f00{};
    const Frame fr(8);   // 8 bytes of locals
    cnd_1b4f00 = (r2 - 0x19) > 2;
    r2 = r2 - 0x19;
    if (!(cnd_1b4f00)) {
        t1 = *G<u32>(0x2d03dc + ((r1 + (r1 << 1)) << 2));
        t2 = *G<u32>((0x2d03dc + ((r1 + (r1 << 1)) << 2)) + 4);
        t3 = *G<u32>((0x2d03dc + ((r1 + (r1 << 1)) << 2)) + 8);
        *G<u8>(fr + 0) = t1;
        *G<u8>(fr + 1) = t2;
        *G<u8>(fr + 2) = t3;
        *G<u8>(fr + 3) = 0xff;
        r2 = t2;
        r1 = t1;
        r12 = 0xff;
        r3 = t3;
    } else {
        *G<u8>(fr + 0) = 0xff;
        *G<u8>(fr + 1) = 0xff;
        *G<u8>(fr + 2) = 0xff;
        *G<u8>(fr + 3) = 0xff;
        r1 = 0xff;
    }
    t4 = (u32)sub_1E72E0(r0, 0, fr + 0, 5);
    return t4;
}

// 0x1b4f68: machine-generated draft
// not decompiled yet: sub_1E72E0
GFUNC(0x1b4f68, u32, sub_1B4F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x2d03dc + ((r1 + (r1 << 1)) << 2));
    t2 = *G<u32>((0x2d03dc + ((r1 + (r1 << 1)) << 2)) + 4);
    t3 = *G<u32>((0x2d03dc + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t1;
    *G<u8>(fr + 1) = t2;
    *G<u8>(fr + 2) = t3;
    *G<u8>(fr + 3) = 0xff;
    t4 = (u32)sub_1E72E0(r0, 0, fr + 0, 3);
    return t4;
}

// 0x1b4fac: machine-generated draft
// not decompiled yet: sub_1E72E0
GFUNC(0x1b4fac, u32, sub_1B4FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x2d0394 + ((r1 + (r1 << 1)) << 2));
    t2 = *G<u32>((0x2d0394 + ((r1 + (r1 << 1)) << 2)) + 4);
    t3 = *G<u32>((0x2d0394 + ((r1 + (r1 << 1)) << 2)) + 8);
    *G<u8>(fr + 0) = t1;
    *G<u8>(fr + 1) = t2;
    *G<u8>(fr + 2) = t3;
    *G<u8>(fr + 3) = 0xff;
    t4 = (u32)sub_1E72E0(r0, 0, fr + 0, 7);
    return t4;
}

// 0x1b5034: machine-generated draft
GFUNC(0x1b5034, u32, sub_1B5034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x14e);
    *G<u8>(r0 + 0x14e) = r1;
    *G<u8>(r0 + 0x14f) = t1;
    *G<u8>(r0 + 0x151) = 0;
    return r0;
}

// 0x1b510c: machine-generated draft
// not decompiled yet: sub_1B41FC, sub_1DC070, sub_1E6E40, sub_1E705C, sub_20BDE8
GFUNC(0x1b510c, u32, sub_1B510C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1b510c{};
    t1 = *G<u8>(r0 + 0x57);
    if (t1 == r2) { t2 = *G<u8>(r0 + 0x56); }
    cnd_1b510c = (t1 == r2) && (((t1 == r2) ? t2 : r0) == r1);
    r4 = r0;
    r6 = r3;
    r5 = t1;
    r0 = ((t1 == r2) ? t2 : r0);
    if (!(cnd_1b510c)) {
        *G<u8>(r4 + 0x57) = r2;
        *G<u8>(r4 + 0x56) = r1;
        *G<u8>(r4 + 0x312) = 0;
        *G<u8>(r4 + 0x310) = 0;
        t3 = *G<u32>(r4 + (r1 << 2));
        r7 = 0;
        r0 = t3;
        f16 = 0.0f;
        if (t3 != 0) {
            t5 = (u32)sub_20BDE8(r4 + 0x68, *G<u32>(r0 + 0x10) + 0x14);
            t6 = xr.r1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r14 = 0;
        } else {
            *G<float>(r4 + 0x68) = f16;
            *G<float>(r4 + 0x6c) = f16;
            *G<float>(r4 + 0x70) = f16;
        }
        t7 = *G<u8>(r4 + 0x57);
        t9 = (u32)sub_1E705C(*G<u32>(r4 + 0x58), t7, r4 + 0x68);
        t10 = *G<u8>(r4 + 0x57);
        t12 = (u32)sub_1E6E40(*G<u32>(r4 + 0x58), t10, 1, 0, f16, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 == 0) goto L_1b51c4;
        t13 = (u32)sub_20BDE8(r4 + 0x5c, r4 + 0x68);
        t14 = xr.r1;
        *G<u32>(r4 + 0x84) = r7;
        *G<u32>(r4 + 0x1e4) = r7;
        *G<u8>(r4 + 0x311) = r7;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r14 = 0;
    }
    return r0;
L_1b51c4:
    t15 = *G<u8>(r4 + 0x57);
    r0 = t15;
    f16 = 1.0f;
    if (t15 != r5) {
        t17 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
        t18 = (u32)sub_1DC070(t17, 2, 0, 0, f16);
        r0 = t18;
        r5 = 2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return sub_1B41FC(r4, 0, 0, 0, f16);
}

// 0x1b5478: machine-generated draft
GFUNC(0x1b5478, u32, sub_1B5478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_1b54a4_r3{}, sv_1b54e4_r3{}, sv_1b552c_r1{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1b5488{}, cnd_1b54c8{}, cnd_1b5510{};
    t1 = *G<u32>(r1);
    r3 = t1;
    r12 = t1 & 0x7fffffff;
    if ((t1 & 0x7fffffff) != 0) {
        t2 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3) << 0xf) : r4);
        cnd_1b5488 = (s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0;
        r12 = ((r3 << 1) >> 0x18) - 0x70;
        r4 = t2;
        r3 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3);
        if (cnd_1b5488) goto L_1b54bc;
    }
    r4 = (u32)(u16)((((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf));
    sv_1b54a4_r3 = (((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf);
    r12 = ((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa);
    r3 = sv_1b54a4_r3;
L_1b54bc:
    t3 = *G<u32>(r1 + 4);
    r3 = t3;
    r12 = t3 & 0x7fffffff;
    if ((t3 & 0x7fffffff) != 0) {
        t4 = (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3) << 0xf) : (((s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0) ? (r3 >> 0x1f) : r3));
        cnd_1b54c8 = (s32)(((r3 << 1) >> 0x18) - 0x70) < (s32)0;
        r12 = ((r3 << 1) >> 0x18) - 0x70;
        r3 = t4;
        if (cnd_1b54c8) goto L_1b54fc;
    }
    r5 = (r3 & 0xe07fffff) >> 0xd;
    sv_1b54e4_r3 = (u32)(u16)((((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa)) | ((r3 >> 0x1f) << 0xf));
    r12 = ((r3 & 0xe07fffff) >> 0xd) | (r12 << 0xa);
    r3 = sv_1b54e4_r3;
L_1b54fc:
    *G<u32>(r0 + 0x10) = r4 | (r3 << 0x10);
    t5 = *G<u32>(r1 + 8);
    r3 = t5 & 0x7fffffff;
    r1 = t5;
    if ((t5 & 0x7fffffff) != 0) {
        t6 = (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1) << 0xf) : (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1));
        cnd_1b5510 = (s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0;
        r3 = ((r1 << 1) >> 0x18) - 0x70;
        r1 = t6;
        if (cnd_1b5510) goto L_1b5544;
    }
    r12 = (r1 & 0xe07fffff) >> 0xd;
    sv_1b552c_r1 = (u32)(u16)((((r1 & 0xe07fffff) >> 0xd) | (r3 << 0xa)) | ((r1 >> 0x1f) << 0xf));
    r3 = ((r1 & 0xe07fffff) >> 0xd) | (r3 << 0xa);
    r1 = sv_1b552c_r1;
L_1b5544:
    *G<u32>(r0 + 0x14) = r1;
    *G<u8>(r0 + 0x18) = r2;
    return r0;
}

// 0x1b5e44: machine-generated draft
GFUNC(0x1b5e44, u32, sub_1B5E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 1.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    return r0 + 0x38;
}

// 0x1b5e98: machine-generated draft
GFUNC(0x1b5e98, u32, sub_1B5E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0 + 0x10);
    t6 = *G<float>(r0 + 0x14);
    t7 = *G<float>(r0 + 0x18);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r1);
    t10 = *G<float>(r1 + 0x10);
    t11 = *G<float>(r1 + 0x20);
    t12 = *G<float>(r1 + 0x30);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>(r1 + 0x14);
    t15 = *G<float>(r0 + 0x20);
    t16 = *G<float>(r0 + 0x24);
    t17 = *G<float>(r0 + 0x28);
    t18 = *G<float>(r0 + 0x2c);
    t19 = *G<float>(r1 + 0x24);
    t20 = *G<float>(r1 + 0x34);
    t21 = *G<float>(r1 + 8);
    t22 = *G<float>(r1 + 0x18);
    t23 = *G<float>(r0 + 0x30);
    t24 = *G<float>(r0 + 0x34);
    t25 = *G<float>(r0 + 0x38);
    t26 = *G<float>(r0 + 0x3c);
    t27 = *G<float>(r1 + 0x28);
    t28 = *G<float>(r1 + 0x38);
    t29 = *G<float>(r1 + 0xc);
    t30 = *G<float>(r1 + 0x1c);
    t31 = *G<float>(r1 + 0x2c);
    t32 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = (((t9 * t1) + t13 * t5) + t21 * t15) + t29 * t23;
    *G<float>(r0 + 4) = (((t9 * t2) + t13 * t6) + t21 * t16) + t29 * t24;
    *G<float>(r0 + 8) = (((t9 * t3) + t13 * t7) + t21 * t17) + t29 * t25;
    *G<float>(r0 + 0xc) = (((t9 * t4) + t13 * t8) + t21 * t18) + t29 * t26;
    *G<float>(r0 + 0x10) = (((t10 * t1) + t14 * t5) + t22 * t15) + t30 * t23;
    *G<float>(r0 + 0x14) = (((t10 * t2) + t14 * t6) + t22 * t16) + t30 * t24;
    *G<float>(r0 + 0x18) = (((t10 * t3) + t14 * t7) + t22 * t17) + t30 * t25;
    *G<float>(r0 + 0x1c) = (((t10 * t4) + t14 * t8) + t22 * t18) + t30 * t26;
    *G<float>(r0 + 0x20) = (((t11 * t1) + t19 * t5) + t27 * t15) + t31 * t23;
    *G<float>(r0 + 0x24) = (((t11 * t2) + t19 * t6) + t27 * t16) + t31 * t24;
    *G<float>(r0 + 0x28) = (((t11 * t3) + t19 * t7) + t27 * t17) + t31 * t25;
    *G<float>(r0 + 0x2c) = (((t11 * t4) + t19 * t8) + t27 * t18) + t31 * t26;
    *G<float>(r0 + 0x30) = (((t12 * t1) + t20 * t5) + t28 * t15) + t32 * t23;
    *G<float>(r0 + 0x34) = (((t12 * t2) + t20 * t6) + t28 * t16) + t32 * t24;
    *G<float>(r0 + 0x38) = (((t12 * t3) + t20 * t7) + t28 * t17) + t32 * t25;
    *G<float>(r0 + 0x3c) = (((t12 * t4) + t20 * t8) + t28 * t18) + t32 * t26;
    return r0;
}

// 0x1b6184: machine-generated draft
// not decompiled yet: sub_20C4B0, sub_284A4C
GFUNC(0x1b6184, u32, sub_1B6184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0);
    if (*G<u32>(t1 + (((r1 << 3) - r1) << 2)) != 0) { t3 = (u32)sub_284A4C(t1 + (((r1 << 3) - r1) << 2)); }
    t5 = *G<u32>(*G<u32>(r0) + (0x18 + (((r1 << 3) - r1) << 2)));
    return sub_20C4B0(*G<u32>(0x2ef998), t5, 0, r3, f0, f1);
}

// 0x1b623c: machine-generated draft
// not decompiled yet: sub_1EE478, sub_1FAB28, sub_1FB164, sub_1FCA48
GFUNC(0x1b623c, u32, sub_1B623C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0x4c);
    t2 = *G<u16>(r1 + 0x10e);
    r4 = r1;
    r6 = r0;
    r5 = r1 + 0x100;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_1EE478(*G<u32>(r0 + 0x10), r1, fr + 0x10, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
        t8 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0xc) = t8;
        r0 = t8;
        r2 = 0;
        r1 = t5;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x4c);
    t10 = *G<u16>(r5 + 0xc);
    r0 = t9;
    r1 = t10;
    if (t9 != 0) {
        t12 = (u32)sub_1EE478(*G<u32>(r0 + 0x10), r1, fr + 0x10, r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.r1;
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
        t16 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x24) = t16;
        r0 = t16;
        r2 = 0;
        r1 = t13;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_1FB164(fr + 0x34, fr + 4, fr + 0x1c);
    t18 = (u32)sub_1FAB28(fr + 0x28, fr + 0x34, 0, 0, 3.0f);
    t19 = (u32)sub_1FCA48(r6, fr + 0x1c, fr + 0x28);
    return t19;
}

// 0x1b62f4: machine-generated draft
GFUNC(0x1b62f4, u32, sub_1B62F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t7{}, t8{};
    float t1{}, t10{}, t11{}, t12{}, t3{}, t5{}, t6{}, t9{};
    t1 = *G<float>(r1 + 0x28);
    *G<float>(r0) = t1 - *G<float>(r1 + 0x1c);
    t3 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 4) = t3 - *G<float>(r1 + 0x20);
    t5 = *G<float>(r1 + 0x30);
    t6 = *G<float>(r1 + 0x24);
    *G<float>(r0 + 8) = t5 - t6;
    t7 = *G<u32>(r0);
    f0 = t5 - t6;
    f1 = t6;
    r2 = 0x3727c5ac;
    r4 = r0;
    r1 = t7;
    if ((s32)t7 < (s32)0x3727c5ac) {
        r0 = r2 | (r2 << 0x1a);
        if (r1 < (r2 | (r2 << 0x1a))) {
            t8 = *G<u32>(r4 + 4);
            r1 = t8;
            if ((s32)t8 < (s32)r2) {
                if (r1 < r0) {
                    r1 = f2u(f0);
                    if ((s32)f2u(f0) < (s32)r2) {
                        if (r1 < r0) goto L_1b63b4;
                    }
                }
            }
        }
    }
    t9 = subf_203950(r4);
    t10 = *G<float>(r4);
    t11 = *G<float>(r4 + 4);
    t12 = *G<float>(r4 + 8);
    *G<float>(r4) = t10 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    *G<float>(r4 + 4) = t11 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    *G<float>(r4 + 8) = t12 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t12 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    f1 = t10 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
    f2 = t12;
    f5 = 1.0f;
    f4 = t10;
    f3 = t11 * (1.0f / (!(t9 <= 0.0f) ? sqrtf(t9) : 0.0f));
L_1b63b4:
    return r0;
}

// 0x1b66f8: machine-generated draft
// not decompiled yet: sub_1F30B0
GFUNC(0x1b66f8, u32, sub_1B66F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x100);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != r1) {
        t3 = (u32)sub_1F30B0(*G<u32>(r5 + 0x4c), (u32)(u16)r4, ((r2 != 0) ? 2 : ((r2 == 0) ? 1 : r2)), r3, f0, 0.0f, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r5 + 0x100) = r4;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b6dd4: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x1b6dd4, u32, sub_1B6DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u8>(r0 + 0x18) = 1;
    r2 = t1;
    r1 = 1;
    if (t1 != 0) {
        return sub_2054A8(r2, r1);
    }
    return r0;
}

// 0x1b6df4: machine-generated draft
GFUNC(0x1b6df4, u32, sub_1B6DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2ec5f8);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x46); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? 1 : t3);
}

// 0x1b6e18: machine-generated draft
GFUNC(0x1b6e18, u32, sub_1B6E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1b6e34{};
    t1 = *G<u32>(r0 + 0x40);
    if ((s32)t1 > (s32)0) { t2 = *G<u32>(r0 + 0x3c); }
    r3 = (((s32)t1 > (s32)0) ? t2 : r0);
    r1 = t1;
    r2 = (((s32)t1 > (s32)0) ? 0 : r2);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_1b6e34:
        t3 = *G<u32>(r3 + (r2 << 2));
        cnd_1b6e34 = r1 != 1;
        r12 = t3;
        r2 = r2 + 1;
        r0 = ((t3 != 0) ? (r0 + 1) : r0);
        r1 = r1 - 1;
        if (cnd_1b6e34) goto L_1b6e34;
    }
    return r0;
}

// 0x1b6e50: machine-generated draft
// not decompiled yet: sub_1EE478
GFUNC(0x1b6e50, u32, sub_1B6E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 0x4c);
    r4 = r0;
    r3 = r2;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1EE478(*G<u32>(r0 + 0x10), r3, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r4) = *G<u32>(fr + 0);
        *G<u32>(r4 + 4) = *G<u32>(fr + 4);
        t7 = *G<u32>(fr + 8);
        *G<u32>(r4 + 8) = t7;
        r0 = t7;
        r2 = 0;
        r1 = t4;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b6e9c: machine-generated draft
// not decompiled yet: sub_2054A8, sub_205580
GFUNC(0x1b6e9c, u32, sub_1B6E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t3{}, t5{}, t8{};
    float t22{};
    bool cnd_1b6eb4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        cnd_1b6eb4 = ((r0 != t2) ? 0 : ((r0 == t2) ? 1 : r0)) == r1;
        r2 = t2;
        r0 = ((r0 != t2) ? 0 : ((r0 == t2) ? 1 : r0));
        if (cnd_1b6eb4) goto L_1b6f48;
    }
    t3 = *G<u8>(r4 + 0x18);
    r0 = t3;
    if (t3 != 0) {
        r0 = *G<u32>(r4 + 8);
        if (r1 != 0) {
            t5 = (u32)sub_2054A8(r0, 1);
            t8 = (u32)sub_2054A8(*G<u32>(r4 + 4), 0);
            t10 = *G<u32>(r4 + 8);
            *G<u8>(r4 + 0x19) = 1;
            r1 = 1;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t11 = (u32)sub_2054A8(r0, 0);
            t14 = (u32)sub_2054A8(*G<u32>(r4 + 4), 1);
            t15 = xr.r1;
            t16 = *G<u32>(r4 + 4);
            r1 = t15;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xc) = r0;
        t17 = *G<u32>(r4 + 0x14);
        *G<float>(fr + 0) = *G<float>(r4 + 0x10);
        *G<u32>(fr + 4) = t17;
        *G<float>(fr + 8) = 0.05000000074505806f;
        t20 = (u32)sub_205580(*G<u32>(r4 + 0xc), fr + 0);
        t21 = xr.r1;
        t22 = xr.s0;
        f0 = t22;
        r1 = t21;
        r0 = t20;
        r2 = 0;
        r14 = 0;
    }
L_1b6f48:
    return r0;
}

// 0x1b6f54: machine-generated draft
// not decompiled yet: sub_16B8B8, sub_1B6DF4, sub_1F2160, sub_28CC5C
GFUNC(0x1b6f54, u32, sub_1B6F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t3{}, t5{}, t6{}, t8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        r6 = 0x2ec760;
        r0 = 0;
        if (0 == 0) {
            t3 = (u32)sub_1B6DF4();
            r0 = t3;
            r14 = 0;
            if (t3 == 0) {
                t5 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
                t6 = (u32)sub_16B8B8(fr + 0, (u32)(u16)t5, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u8>(fr + 0x38) = r5;
                t8 = (u32)sub_1F2160(*G<u32>(0x2ef478) + 0x3c, fr + 0, fr + 0x40);
                r7 = 0x2ef478;
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 != 0) {
                    t10 = *G<u16>(fr + 0x42);
                    t12 = (u32)sub_28CC5C(*G<u32>(r6), t10);
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    *G<float>(r4) = 10.0f;
    return r0;
}

// 0x1b7000: machine-generated draft
// not decompiled yet: sub_1B7028, sub_2054A8
GFUNC(0x1b7000, u32, sub_1B7000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x1140);
    *G<u8>(r0 + 0x114c) = 0;
    if (t1 == 0) return sub_1B7028(r0 + 0x1134);
    r0 = r0 + 0x1134;
    r2 = t1;
    r1 = 0;
    return sub_2054A8(r2, r1);
}

// 0x1b700c: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x1b700c, u32, sub_1B700C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u8>(r0 + 0x18) = 0;
    r2 = t1;
    r1 = 0;
    if (t1 != 0) {
        return sub_2054A8(r2, r1);
    }
    return r0;
}

// 0x1b702c: machine-generated draft
GFUNC(0x1b702c, u32, sub_1B702C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x58);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(r1 + 0xc);
    *G<float>((r0 + (t1 << 4)) + 0x18) = t2;
    *G<float>((r0 + (t1 << 4)) + 0x1c) = t3;
    *G<float>((r0 + (t1 << 4)) + 0x20) = t4;
    *G<float>((r0 + (t1 << 4)) + 0x24) = t5;
    *G<u32>(r0 + 0x58) = *G<u32>(r0 + 0x58) + 1;
    return r0;
}

// 0x1b7050: machine-generated draft
// not decompiled yet: sub_1D0294
GFUNC(0x1b7050, u32, sub_1B7050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1D0294(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1) = 0x2e001c;
    *G<u32>(t1 + 0x5c) = 0;
    return t1;
}

// 0x1b7074: machine-generated draft
GFUNC(0x1b7074, u32, sub_1B7074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t7{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x13));
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x24));
    t6 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    t7 = (((s32)(((t6 & 0xff) + ((t4 << 4) - t4)) - t2) < (s32)0) ? 0 : (((t6 & 0xff) + ((t4 << 4) - t4)) - t2));
    return t7;
}

// 0x1b70c8: machine-generated draft
GFUNC(0x1b70c8, u32, sub_1B70C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = 0x2def9c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0xffffffff;
    *G<u8>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t2 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), r0, 0));
    *G<u32>(r0 + 0x34) = t2;
    return r0;
}

// 0x1b7308: machine-generated draft
// not decompiled yet: sub_1F44C4
GFUNC(0x1b7308, u32, sub_1B7308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(40);   // 40 bytes of locals
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -0.10000000149011612f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t1 = (u32)sub_1F44C4(r1, r2, r3, 0, 0.20000000298023224f, -0.10000000149011612f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t1;
}

// 0x1b739c: machine-generated draft
// not decompiled yet: sub_12E3C4, sub_1FAF78
GFUNC(0x1b739c, u32, sub_1B739C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t2 = (u32)sub_1FAF78(*G<u32>(0x2ef850), r1);
    t3 = *G<u8>(r0 + 0x138);
    r4 = r0;
    r9 = r1;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    if (t3 != 0) {
        if (r0 != 1) {
            if (r0 != 2) goto L_1b74b0;
        } else {
            t4 = *G<u32>(r4 + 0x134);
            r0 = t4;
            if (t4 == 0) goto L_1b74b0;
            t5 = *G<u16>(r1 + 0x1e);
            *G<u8>(r4 + 0x13f) = 1;
            t8 = vcallx(r0, 10, 0, *G<u32>(*G<u32>(r0) + 0x28), (t5 & 0xf00) >> 8, u2f(ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f))), u2f(ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f))), 0, 0, u2f(ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f))), ((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f, 0, 0, (float)((t5 & 0xf0) >> 4));
            t9 = (r8 & 0xffffff00) | (ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f)) & 0xff);
            t10 = (t9 & 0xffff00ff) | ((ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f)) << 8) & 0xff00);
            t11 = (t10 & 0xff00ffff) | ((ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f)) << 0x10) & 0xff0000);
            *G<u32>(t8 + 0x14) = (t11 & 0xffffff) | 0xff000000;
            r1 = (t11 & 0xffffff) | 0xff000000;
            r3 = 0xff;
            r12 = (ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f)) << 0x10) & 0xff0000;
            r5 = ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f));
            r2 = (ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f)) << 8) & 0xff00;
            r7 = ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f)) & 0xff;
            r6 = ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f));
            r0 = t8;
            r14 = 0;
            goto L_1b74b0;
        }
    }
    t12 = (u32)sub_12E3C4(r4 + 4, r1);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b74b0:
    *G<u8>(r4 + 0x13e) = r9;
    return r0;
}

// 0x1b79d8: machine-generated draft
GFUNC(0x1b79d8, u32, sub_1B79D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u8>(t4 + 0x26);
    r1 = 0;
    r4 = t1 + 0xe0;
    r0 = (((t5 != 0) && (t5 != 2)) ? 1 : t5);
    r2 = 0;
    r14 = 0;
    if ((t5 == 0) || (t5 == 2)) goto L_1b7a28;
L_1b7a28:
    return r0;
}

// 0x1b7d48: machine-generated draft
// not decompiled yet: sub_1F7A44, sub_1F7C2C
GFUNC(0x1b7d48, u32, sub_1B7D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1b7d48{}, cnd_1b7e48{}, cnd_1b7e50{};
    t1 = *G<u8>(r0 + 0x4f);
    t2 = *G<u32>((r0 + ((r1 + (r1 << 4)) << 3)) + 0xb4);
    t3 = *G<u8>((r0 + ((t2 << 0x1c) >> 0x1d)) + 0x3a);
    cnd_1b7d48 = t1 <= ((r1 + 1) & 0xff);
    r4 = r0;
    r2 = r0 + ((t2 << 0x1c) >> 0x1d);
    r5 = (r1 + 1) & 0xff;
    r10 = 1;
    r11 = ((t1 > ((r1 + 1) & 0xff)) ? 0x2ef478 : r11);
    r8 = t3;
    r9 = lslr(1, ((t2 << 0x1c) >> 0x1d)) & 0xff;
    r0 = lslr(1, ((t2 << 0x1c) >> 0x1d));
    r1 = t1;
    if (cnd_1b7d48) goto L_1b7e64;
L_1b7d90:
    t4 = *G<u32>((r4 + ((r5 + (r5 << 4)) << 3)) + 0xb4);
    r0 = t4 << 0x1c;
    if ((t4 & 1) == 0) goto L_1b7e68;
    t5 = (u32)sub_1F7A44(r4, 1, r0 >> 0x1d);
    t7 = (u32)sub_1F7C2C(0, t5, 1);
    r6 = r0 >> 0x1d;
    r2 = 0;
    r7 = lslr(r10, (r0 >> 0x1d)) & 0xff;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>((r4 + r6) + 0x19);
        r0 = t8;
        if ((t8 == 5) || (t8 == 6)) goto L_1b7e64;
        if (r0 == 7) goto L_1b7e64;
        r0 = r5 - 1;
        if (!((s32)(r5 - 1) < 0)) {
        L_1b7e08:
            t9 = *G<u32>((r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4);
            r1 = (r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4;
            r2 = t9;
            if ((t9 & 1) != 0) {
                t10 = *G<u8>((r4 + ((r2 << 0x1c) >> 0x1d)) + 0x19);
                t11 = (((t10 != 5) && (t10 != 6)) ? (t10 == 7) : ((t10 == 5) || (t10 == 6)));
                r3 = t10;
                if (t11 != 0) goto L_1b7e50;
                if ((r9 & ((r2 << 0x14) >> 0x18)) != 0) { *G<u32>(r1) = (((r9 & ((r2 << 0x14) >> 0x18)) != 0) ? (r2 | (r7 << 4)) : r2); }
                r3 = r2 << 0x14;
                r2 = (((r9 & ((r2 << 0x14) >> 0x18)) != 0) ? (r2 | (r7 << 4)) : r2);
            }
            cnd_1b7e48 = !((s32)(r0 - 1) < 0);
            r0 = r0 - 1;
            if (cnd_1b7e48) goto L_1b7e08;
        }
    }
L_1b7e50:
    t12 = *G<u8>(r4 + 0x4f);
    cnd_1b7e50 = t12 > ((r5 + 1) & 0xff);
    r0 = t12;
    r1 = r5 + 1;
    r5 = (r5 + 1) & 0xff;
    if (cnd_1b7e50) goto L_1b7d90;
L_1b7e64:
    return r0;
L_1b7e68:
    if (r8 != (r0 >> 0x1d)) goto L_1b7e50;
    return r0;
}

// 0x1b7e78: machine-generated draft
// not decompiled yet: sub_1B8BC8, sub_1DE8A8, sub_1F3C04, sub_1F7C2C, sub_202EB8
GFUNC(0x1b7e78, u32, sub_1B7E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t7{}, t9{};
    float t28{}, t31{};
    bool cnd_1b7f1c{}, cnd_1b7fb8{}, cnd_1b828c{}, cnd_1b82c8{}, cnd_1b82d8{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x6100);
    t2 = (((s32)t1 < (s32)0) ? ((((s32)t1 < (s32)0) ? (r0 + 0x6100) : r6) + 1) : (((s32)t1 < (s32)0) ? (r0 + 0x6100) : r6));
    r5 = r0 + 0x6100;
    r4 = r0;
    r8 = r0 + 0x6000;
    r6 = t2;
    r7 = (((s32)t1 < (s32)0) ? 0xffffffff : r7);
    r0 = t1;
    if ((s32)t1 < (s32)0) {
    L_1b7ea8:
        t3 = (u32)sub_202EB8(r4 + 0x6100, r6, 0x19, r3);
        *G<u8>(r8 + 0x119) = r7;
        t4 = (u32)(s32)*G<s8>(r5);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if ((s32)t4 < (s32)0) goto L_1b7ea8;
    }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = *G<u8>(r4 + 0x1eac);
    r0 = t5;
    r6 = r4 + 0x1eac;
    r10 = 0;
    r9 = 0;
    r7 = 0;
    r5 = 0;
    r11 = (((s32)t5 > (s32)0) ? 0x2ef478 : r11);
    if ((s32)t5 > (s32)0) {
    L_1b7f00:
        t6 = *G<u32>(r4 + 4);
        r0 = t6;
        if (t6 == 3) goto L_1b7fb8;
        t7 = (u32)sub_1DE8A8(r4, 0, r5);
        r0 = t7;
        r2 = r5;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    L_1b7f1c:
        t9 = (u32)sub_1F7C2C(0, r0, 0);
        t10 = *G<u8>(r6);
        cnd_1b7f1c = (s32)t10 > (s32)(r5 + 1);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        r7 = ((t9 != 0) ? (((t9 != 0) ? (r7 + 1) : t9) & 0xff) : r7);
        r5 = r5 + 1;
        if (cnd_1b7f1c) goto L_1b7f00;
        r5 = 0;
    L_1b7f50:
        if (r7 == 0) goto L_1b808c;
        t11 = (u32)(s32)*G<s8>((r4 + r5) + 0x6100);
        r11 = (r4 + r5) + 0x6100;
        r2 = t11;
        if ((s32)t11 >= (s32)0) {
            t12 = (u32)sub_1DE8A8(r4, 0, r2);
            t13 = *G<u32>(t12 + 0xe4);
            r1 = t13;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            if ((t13 & 0x200000) == 0) goto L_1b7ff4;
            if (r5 < 0x19) {
                t14 = (u32)(s32)*G<s8>(r11 + 1);
                r0 = (((s32)t14 < (s32)0) ? (r7 - 1) : t14);
                r7 = (((s32)t14 < (s32)0) ? ((((s32)t14 < (s32)0) ? (r7 - 1) : t14) & 0xff) : r7);
            }
        }
        r1 = (r10 + r9) + 1;
        r0 = r5 + 1;
        r10 = ((r10 + r9) + 1) & 0xff;
        r5 = (r5 + 1) & 0xff;
        r9 = 1;
        goto L_1b8084;
    L_1b7fb8:
        if ((s32)r5 >= (s32)0) { t15 = *G<u8>(r6); }
        cnd_1b7fb8 = (((s32)r5 >= (s32)0) ? ((s32)(((s32)r5 >= (s32)0) ? t15 : r1) > (s32)r5) : ((s32)r5 > (s32)0));
        r0 = r5;
        r1 = (((s32)r5 >= (s32)0) ? t15 : r1);
        if (!(cnd_1b7fb8)) {
            *G<u8>(0x2fd958) = 0;
            r0 = 0x2fd958;
            r2 = 0;
            r1 = 0x2fd958;
            goto L_1b7f1c;
        }
        r2 = r0 + (r0 << 1);
        r1 = (r5 << 5) - (r0 + (r0 << 1));
        r0 = (r4 + (((r5 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1028;
        goto L_1b7f1c;
    L_1b7ff4:
        t16 = *G<u32>(0x2ec8d0);
        t17 = *G<u16>(r0 + 0x8a);
        *G<u32>(fr + 0xc) = t16 + 0x498;
        t19 = *G<u32>(*G<u32>(t16 + 0x49c));
        r1 = ((t19 <= t17) ? 0xffffffff : t17);
        r7 = (r7 - 1) & 0xff;
        r2 = t16;
        r0 = t19;
        if (t19 > t17) {
            *G<u32>(*G<u32>(fr + 0xc) + 0xc) = r1;
            t21 = *G<u32>(fr + 0xc);
            *G<u8>(t21 + 0x14) = 1;
            r2 = t21;
            r0 = 1;
        }
        t23 = (u32)HAND(Cursor_ElementAddr(*G<u32>(fr + 0xc), r1));
        t24 = *G<u32>(fr + 0xc);
        *G<u32>(t24 + 0x10) = t23;
        t25 = *G<u8>(t23 + 0x2a);
        if (r5 == 0) { *G<u32>(fr + 8) = ((t25 > 8) ? 8 : t25); }
        r0 = ((t25 > 8) ? 8 : t25);
        r1 = t24;
        r2 = 0;
        r14 = 0;
        if (r5 != 0) {
            r1 = (r9 + r0) + r10;
            r10 = ((r9 + r0) + r10) & 0xff;
        }
        t26 = (u32)(s32)*G<s8>(r11);
        *G<u8>((fr + 0) + t26) = r10;
        r1 = t26;
        r9 = r0;
        r2 = r5 + r0;
        r5 = (r5 + r0) & 0xff;
    L_1b8084:
        if (r5 < 0x1a) goto L_1b7f50;
    }
L_1b808c:
    t27 = *G<u32>(fr + 8);
    *G<u8>(r8 + 0x18e) = 2;
    r0 = (((t27 + r10) + r9) << 0x17) >> 0x18;
    r1 = ((((((t27 + r10) + r9) << 0x17) >> 0x18) > 0x14) ? 0x1a : 2);
    if (((((t27 + r10) + r9) << 0x17) >> 0x18) <= 0x14) {
        r1 = ((r0 > 0xe) ? 0x14 : r1);
        if (r0 <= 0xe) {
            r1 = ((r0 > 8) ? 0xe : r1);
            if (r0 <= 8) {
                r1 = ((r0 > 2) ? 8 : r1);
                if (r0 <= 2) goto L_1b80dc;
            }
        }
    }
    *G<u8>(r8 + 0x18e) = r1;
L_1b80dc:
    t28 = *G<float>(fr + 8);
    t29 = *G<u32>(0x2ec780);
    *G<u32>(fr + 8) = 0;
    t30 = *G<u8>(r6);
    t31 = *G<float>(t29 + 0x60);
    f0 = (float)r0 * 50.0f;
    f1 = (float)f2u(t28);
    f19 = 25.0f;
    f3 = 50.0f;
    f2 = 0.5f;
    r9 = 0;
    r1 = t29;
    f16 = 0.0f;
    f18 = t31;
    f17 = ((float)f2u(t28) * 25.0f) - ((float)r0 * 50.0f) * 0.5f;
    r11 = (((s32)t30 > (s32)0) ? 0x2ef478 : r11);
    f20 = (((s32)t30 > (s32)0) ? 35.0f : f20);
    r10 = 0;
    r5 = 0;
    r0 = t30;
    if ((s32)t30 > (s32)0) {
    L_1b8138:
        t32 = (u32)sub_1DE8A8(r4, 0, r5);
        t34 = (u32)sub_1F7C2C(0, t32, 0);
        r0 = t34;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t32;
        if (t34 != 0) {
            r0 = r5;
            if ((s32)r5 >= (s32)8) goto L_1b8220;
            if ((s32)r0 < (s32)0) goto L_1b8220;
            t35 = *G<u8>(r6);
            r1 = t35;
            if ((s32)t35 <= (s32)r0) goto L_1b8220;
            t36 = *G<u32>((r4 + (r5 << 2)) + 0x1ec0);
            if (t36 != 0) { t37 = *G<u32>(t36 + 4); }
            r0 = ((t36 != 0) ? t37 : t36);
            if (t36 == 0) goto L_1b8220;
        L_1b81a4:
            *G<float>(fr + 0x14) = f18;
            *G<float>(fr + 0xc) = f16;
            *G<float>(fr + 0x10) = f16;
            t38 = *G<u16>(r7 + 0x8a);
            t39 = (((t38 != 0x3d) && (t38 != 0x3e)) ? (t38 == 0x3f) : ((t38 == 0x3d) || (t38 == 0x3e)));
            t40 = (((t38 != 0x3d) && (t38 != 0x3e)) ? (t38 == 0x3f) : ((t38 == 0x3d) || (t38 == 0x3e)));
            if (t40 != 0) { *G<float>(fr + 0x10) = ((t39 != 0) ? (f16 + f20) : f16); }
            t41 = *G<u8>((fr + 0) + r5);
            *G<float>(fr + 0xc) = f16 + (f17 + (float)t41 * f19);
            t42 = (u32)sub_1F3C04(r0, fr + 0xc);
            r1 = 0;
            f2 = (float)t41;
            r0 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)r5 < (s32)8) {
                if ((s32)r0 >= (s32)0) {
                    t43 = *G<u8>(r6);
                    r1 = t43;
                    if ((s32)t43 > (s32)r0) goto L_1b8228;
                }
            }
            r0 = 0;
            goto L_1b8234;
        L_1b8220:
            r0 = 0;
            goto L_1b81a4;
        L_1b8228:
            r0 = *G<u32>((r4 + (r5 << 2)) + 0x1ec0);
        L_1b8234:
            t45 = (u32)sub_1B8BC8(r0);
            t46 = *G<u16>(r7 + 0x8a);
            t47 = *G<u32>(0x2ec8d0);
            t49 = *G<u32>(*G<u32>(t47 + 0x49c));
            if (t49 > t46) { *G<u32>(t47 + 0x4a4) = t46; }
            if (t49 > t46) { *G<u8>(t47 + 0x4ac) = ((t49 > t46) ? 1 : t49); }
            t50 = (u32)HAND(Cursor_ElementAddr(t47 + 0x498, ((t49 <= t46) ? 0xffffffff : t46)));
            *G<u32>(t47 + 0x4a8) = t50;
            t51 = *G<u8>(t50 + 0x2a);
            r0 = ((t51 == 6) ? (r9 + 1) : t51);
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t47 + 0x498;
            r9 = ((t51 == 6) ? (((t51 == 6) ? (r9 + 1) : t51) & 0xff) : r9);
            if ((s32)t51 > (s32)6) {
                t52 = (((r0 == 8) || (r0 == 0xa)) ? ((((r0 == 8) || (r0 == 0xa)) ? (r10 + 1) : r0) & 0xff) : r10);
                cnd_1b828c = (r0 == 8) || (r0 == 0xa);
                r0 = (((r0 == 8) || (r0 == 0xa)) ? (r10 + 1) : r0);
                r10 = t52;
                if (!(cnd_1b828c)) {
                    if (r0 == 0x10) {
                        t53 = *G<u8>(r4 + 0x44);
                        if (t53 != 0) { *G<u8>(r4 + 0x45) = ((t53 != 0) ? 1 : t53); }
                        t54 = *G<u32>(fr + 8);
                        *G<u32>(fr + 8) = (t54 + 1) & 0xff;
                        r0 = (t54 + 1) & 0xff;
                    }
                }
            }
        }
        t55 = *G<u8>(r6);
        cnd_1b82c8 = (s32)t55 > (s32)(r5 + 1);
        r0 = t55;
        r5 = r5 + 1;
        if (cnd_1b82c8) goto L_1b8138;
    }
    cnd_1b82d8 = (r0 & 0xff) == 1;
    r0 = r0 & 0xff;
    if (cnd_1b82d8) goto L_1b8314;
    t56 = *G<u8>(r8 + 0x18e);
    r0 = t56;
    if (t56 > 0xe) goto L_1b8308;
    t57 = *G<u32>(fr + 8);
    r0 = (((t57 + (r9 + r10)) != 0) ? 0x14 : (t57 + (r9 + r10)));
    r1 = r9 + r10;
    if ((t57 + (r9 + r10)) == 0) goto L_1b8308;
L_1b8304:
    *G<u8>(r8 + 0x18e) = r0;
L_1b8308:
    return r0;
L_1b8314:
    if (r9 != 0) { *G<u8>(r8 + 0x18e) = ((r9 != 0) ? 0xe : r0); }
    if (r10 != 0) { *G<u8>(r8 + 0x18e) = ((r10 != 0) ? 0x15 : ((r9 != 0) ? 0xe : r0)); }
    t58 = *G<u32>(fr + 8);
    r0 = ((t58 != 0) ? 0x16 : t58);
    if (t58 != 0) goto L_1b8304;
    return r0;
}

// 0x1b836c: machine-generated draft
// not decompiled yet: sub_1DE90C, sub_1F7A44
GFUNC(0x1b836c, u32, sub_1B836C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b8424{};
    t1 = (u32)sub_1F7A44(r0, 1, r1);
    *G<u8>((r0 + r1) + 0x19) = 0;
    *G<u16>((r0 + (r1 << 1)) + 0x22) = 0;
    *G<u8>((r0 + r1) + 0x3a) = 0;
    t2 = (u32)sub_1DE90C(t1, 0, 0);
    r4 = r1;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r6 = r0 + r1;
    r8 = r0 + (r1 << 1);
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        r10 = 0x2ec8d0;
        r4 = 0;
        r11 = 2;
        r9 = 1;
    L_1b83c8:
        t3 = *G<u32>(r10);
        t5 = *G<u32>(*G<u32>(t3 + 0x218));
        if (t5 > r4) { *G<u32>(t3 + 0x220) = r4; }
        if (t5 > r4) { *G<u8>(t3 + 0x228) = r9; }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x214, ((t5 <= r4) ? 0xffffffff : r4)));
        *G<u32>(t3 + 0x224) = t6;
        t7 = *G<u8>(t6 + 0x27);
        r0 = t6;
        r1 = t7 << 0x1c;
        r5 = t3 + 0x214;
        r2 = 0;
        r14 = 0;
        if (r11 == ((t7 << 0x1c) >> 0x1d)) {
            t8 = *G<u8>((r7 + r4) + 0x70);
            r1 = t8;
            if (t8 != 0) {
                t9 = *G<u16>(r0 + 0xe);
                *G<u16>(r8 + 0x22) = t9;
                *G<u8>(r6 + 0x19) = r9;
                r0 = t9;
            }
        }
        cnd_1b8424 = (s32)(r4 + 1) < (s32)0x16;
        r4 = r4 + 1;
        if (cnd_1b8424) goto L_1b83c8;
    }
    return r0;
}

// 0x1b8588: machine-generated draft
// not decompiled yet: sub_1F761C, sub_1F7A44
GFUNC(0x1b8588, u32, sub_1B8588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1b864c{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0xf0) = t4;
    t5 = *G<u32>(t4 + 0xc);
    r6 = r1;
    r7 = r0;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    r5 = t4;
    r9 = 0x2ec77c;
    r1 = 0;
    r0 = t5;
    if ((t5 & 2) != 0) {
        t6 = *G<u32>(r9);
        t7 = *G<u8>(((r0 & 1) + t6) + 0x1eac);
        r1 = t6;
        r0 = t7;
        r4 = 0;
        r6 = t7 - 1;
    }
    r8 = (((s32)r4 <= (s32)r6) ? 0x2ef478 : r8);
    if ((s32)r4 <= (s32)r6) {
    L_1b8610:
        t8 = *G<u32>(r5 + 0xc);
        t10 = (u32)sub_1F7A44(*G<u32>(r9), t8 & 1, r4);
        t12 = (u32)sub_1F761C(*G<u32>(r8) + 0x48, r7, t10);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            return 1;
        }
        cnd_1b864c = (s32)(r4 + 1) <= (s32)r6;
        r4 = r4 + 1;
        if (cnd_1b864c) goto L_1b8610;
    }
    return 0;
}

// 0x1b8bc8: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1b8bc8, u32, sub_1B8BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        return sub_20BDE8(r0 + 0x320, *G<u32>(r1 + 0x10) + 0x14);
    }
    return r0;
}

// 0x1b8e1c: machine-generated draft
// not decompiled yet: sub_1F7A44, sub_1F7CD0
GFUNC(0x1b8e1c, u32, sub_1B8E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_1b8e4c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u8>(t1 + 0x1ead);
    r6 = 0;
    r7 = r1;
    r10 = 0xffffffff;
    r4 = 0;
    r8 = t1 + 0x1ead;
    r0 = t2;
    r11 = (((s32)t2 > (s32)0) ? 0x2ef478 : r11);
    if ((s32)t2 > (s32)0) {
    L_1b8e4c:
        t4 = (u32)sub_1F7A44(*G<u32>(fr + 0), 1, r4);
        t6 = (u32)sub_1F7CD0(0, t4);
        t7 = *G<u32>(0x2ec8d0);
        t9 = *G<u32>(*G<u32>(t7 + 0xe4));
        if (t9 > (t6 & 0xff)) { *G<u32>(t7 + 0xec) = t6 & 0xff; }
        if (t9 > (t6 & 0xff)) { *G<u8>(t7 + 0xf4) = ((t9 > (t6 & 0xff)) ? 1 : t9); }
        t10 = (u32)HAND(Cursor_ElementAddr(t7 + 0xe0, ((t9 <= (t6 & 0xff)) ? 0xffffffff : (t6 & 0xff))));
        *G<u32>(t7 + 0xf0) = t10;
        t11 = *G<u8>(t4);
        t12 = *G<u8>(t10 + 0x25);
        if (r7 != 0) { *G<u32>(r7 + (r4 << 2)) = (u32)((s32)(s16)(t12) * (s32)(s16)(t11)); }
        t13 = *G<u8>(r8);
        cnd_1b8e4c = (s32)t13 > (s32)(r4 + 1);
        r0 = t13;
        r2 = 0;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        r9 = t4;
        r5 = t7 + 0xe0;
        r10 = (((s32)r6 < (s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t11))) ? (u32)(s32)(s8)r4 : r10);
        r6 = (((s32)r6 < (s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t11))) ? (u32)((s32)(s16)(t12) * (s32)(s16)(t11)) : r6);
        r4 = r4 + 1;
        if (cnd_1b8e4c) goto L_1b8e4c;
    }
    return r10;
}

// 0x1b8eec: machine-generated draft
// not decompiled yet: sub_1F7A44, sub_1F7C2C, sub_200418
GFUNC(0x1b8eec, u32, sub_1B8EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1b8f74{}, cnd_1b8f84{};
    const Frame fr(48);   // 48 bytes of locals
    r5 = 0;
    r9 = r0;
    r10 = fr + 0;
    r11 = 0x2ef478;
L_1b8f04:
    *G<u32>(r10 + (r5 << 2)) = 0;
    t1 = *G<u8>((r9 + r5) + 0x1eac);
    r0 = t1;
    r7 = (r9 + r5) + 0x1eac;
    r6 = 0;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_1b8f2c:
        t2 = (u32)sub_1F7A44(r9, r5 & 0xff, r4);
        t4 = (u32)sub_1F7C2C(0, t2, 0);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r8 = t2;
        if (t4 != 0) {
            t5 = *G<u8>(r8);
            t6 = *G<u32>(r10 + (r5 << 2));
            *G<u32>(r10 + (r5 << 2)) = t5 + t6;
            r0 = t5 + t6;
            r1 = t6;
            r6 = r6 + 1;
        }
        t7 = *G<u8>(r7);
        cnd_1b8f74 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_1b8f74) goto L_1b8f2c;
    }
    t9 = (u32)sub_200418(*G<u32>(r10 + (r5 << 2)), r6);
    t10 = xr.r1;
    *G<u32>(r10 + (r5 << 2)) = t9;
    cnd_1b8f84 = (s32)(r5 + 1) < (s32)2;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1b8f84) goto L_1b8f04;
    t11 = *G<u32>(fr + 0);
    return (u32)(s32)(s8)(t11 - *G<u32>(fr + 4));
}

// 0x1b8fb8: machine-generated draft
GFUNC(0x1b8fb8, u32, sub_1B8FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2ec784);
    r4 = 0x2ec778;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 3, 0, 0, 0.03333333507180214f));
}

// 0x1b9014: machine-generated draft
// not decompiled yet: sub_1B7A30, sub_1BA080, sub_1BA54C
GFUNC(0x1b9014, u32, sub_1B9014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b9074{}, cnd_1b90ec{};
    t1 = *G<u8>(r0 + 0x1ead);
    r6 = r0 + 0x1ead;
    r5 = r0;
    r10 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
        r8 = r5 + 0x1ead;
        r9 = r5 + 0x20;
    L_1b9044:
        if ((s32)r4 < (s32)8) {
            if ((s32)r4 >= (s32)0) {
                t2 = *G<u8>(r8);
                r1 = t2;
                if ((s32)t2 > (s32)r4) goto L_1b9068;
            }
        }
        r7 = 0;
        goto L_1b9074;
    L_1b9068:
        t3 = *G<u32>((r9 + (r4 << 2)) + 0x1ec0);
        r0 = (r9 + (r4 << 2)) + 0x1ec0;
        r7 = t3;
    L_1b9074:
        t4 = (u32)sub_1BA080(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t5 = (u32)sub_1BA54C(r7, 0);
        t6 = (u32)sub_1B7A30(r7, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u8>(r6);
        cnd_1b9074 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1b9074) goto L_1b9044;
    }
    t8 = *G<u8>(r5 + 0x1eac);
    r6 = r5 + 0x1eac;
    r4 = 0;
    r0 = t8;
    if ((s32)t8 > (s32)0) {
    L_1b90bc:
        if ((s32)r4 < (s32)8) {
            if ((s32)r4 >= (s32)0) {
                t9 = *G<u8>(r6);
                r1 = t9;
                if ((s32)t9 > (s32)r4) goto L_1b90e0;
            }
        }
        r7 = 0;
        goto L_1b90ec;
    L_1b90e0:
        t10 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        r0 = (r5 + (r4 << 2)) + 0x1ec0;
        r7 = t10;
    L_1b90ec:
        t11 = (u32)sub_1BA080(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t12 = (u32)sub_1BA54C(r7, 1);
        t13 = (u32)sub_1B7A30(r7, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = *G<u8>(r6);
        cnd_1b90ec = (s32)t14 > (s32)(r4 + 1);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1b90ec) goto L_1b90bc;
    }
    return r0;
}

// 0x1b9d6c: machine-generated draft
// not decompiled yet: sub_1CFA2C, sub_1F32B4, sub_20BDE8
GFUNC(0x1b9d6c, u32, sub_1B9D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_1b9dbc{};
    t1 = (u32)sub_20BDE8(r0 + 0x28, r1);
    t2 = xr.r1;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = f0;
    *G<u8>(r0 + 0x1e) = r2;
    *G<u8>(r0 + 0x1f) = 0;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u8>(r0 + 0x1d) = 0;
    t3 = *G<u8>(r0 + 0x1c);
    r5 = r0;
    r4 = 0;
    f17 = f0;
    r1 = t2;
    r2 = r0 + 0x14;
    r14 = 0;
    f16 = 0.0f;
    r0 = t3;
    if ((s32)t3 > (s32)0) {
    L_1b9dbc:
        t4 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t6 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r5 + (r4 << 2)), t4));
        t8 = (u32)sub_1F32B4(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, f16);
        t9 = *G<u8>(r5 + 0x1c);
        cnd_1b9dbc = (s32)t9 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t9;
        r14 = 0;
        f0 = f16;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_1b9dbc) goto L_1b9dbc;
    }
    t10 = *G<u32>(r5 + 0x10);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)(s32)*G<s8>(r5 + 0x1d);
        t12 = (u32)HAND(NodeOwner_SetVisible(r0, t11));
        t14 = (u32)sub_1F32B4(*G<u32>(r5 + 0x10), 0, 0, 0, f16);
        r1 = 0;
        r0 = t14;
        r14 = 0;
        f0 = f16;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r5 + 0x1d) = 1;
    return sub_1CFA2C(r5, 0, 0, 0, f16);
}

// 0x1ba14c: machine-generated draft
GFUNC(0x1ba14c, u32, sub_1BA14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r1 + 0x52);
    t2 = *G<u16>(r1 + 0x58);
    *G<u16>(r1 + 0x54) = t1;
    *G<u16>(r1 + 0x5a) = t2;
    return t1;
}

// 0x1ba160: machine-generated draft
// not decompiled yet: sub_1D93B0, sub_1EA31C
GFUNC(0x1ba160, u32, sub_1BA160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_1D93B0(*G<u32>(r0 + 0x144), r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t4 = (u32)sub_1EA31C(*G<u32>(r0 + 0x144), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t4;
}

// 0x1ba194: machine-generated draft
GFUNC(0x1ba194, u32, sub_1BA194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1ca) = r1;
    *G<u16>(0x312 + r0) = 0;
    *G<u8>(r0 + 0x1cb) = 0;
    *G<u32>(r0 + 0x314) = 0;
    *G<u32>(r0 + 0x318) = 0;
    *G<u32>(r0 + 0x31c) = 0;
    return r0;
}

// 0x1ba1bc: machine-generated draft
// not decompiled yet: sub_2067B4
GFUNC(0x1ba1bc, u32, sub_1BA1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r3 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r0 + 0xc);
        t3 = *G<u8>(r0 + 0xd);
        r1 = t2;
        r0 = t3;
        if ((s32)t3 > (s32)t2) {
            return sub_2067B4(r3, 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x1ba1fc: machine-generated draft
// not decompiled yet: sub_1F0888
GFUNC(0x1ba1fc, u32, sub_1BA1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_1ba3ac{}, cnd_1ba3b8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)(*G<u32>(r1 + 4) * cheats::exp_times + 0.5f);      // (by hand: cheats, 1 in the original)
    t2 = *G<u32>(r0 + 0x1000);
    *G<u32>(r0 + 0x1000) = t1 + t2;
    *G<u32>(r0 + 0x1000) = (((t1 + t2) > 0x98967f) ? 0x98967f : (t1 + t2));
    t3 = *G<u32>(0x2ef478);
    t4 = (u32)(*G<u16>(r1 + 0xe2) * cheats::gold_times + 0.5f);      // (by hand)
    t5 = *G<u8>(t3 + 0x3f3);
    t6 = *G<u8>(t3 + 0x3f4);
    t7 = ((t6 == 1) ? (((t5 == 1) ? ((float)t4 * 2.0f) : (float)t4) * 1.5f) : ((t5 == 1) ? ((float)t4 * 2.0f) : (float)t4));
    r4 = r0;
    r5 = r1;
    r3 = t5;
    r2 = t3;
    f1 = 2.0f;
    f2 = 1.5f;
    f0 = t7;
    r0 = r0 + 0x1000;
    r1 = t6;
    if (t6 != 1) {
        f0 = ((r1 == 2) ? (f0 * f1) : f0);
    }
    t8 = *G<u8>(r2 + 0x3f5);
    r1 = t8;
    f0 = ((t8 == 1) ? (f0 * f2) : f0);
    if (t8 != 1) {
        f0 = ((r1 == 2) ? (f0 * f1) : f0);
    }
    t9 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = ftou(f0) + t9;
    *G<u32>(r0 + 4) = (((ftou(f0) + t9) > 0xf423f) ? 0xf423f : (ftou(f0) + t9));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t10 = *G<u8>(r2 + 0x3f2);
    t11 = *G<u32>(0x2d011c);
    t12 = *G<u32>(0x2ec780);
    r12 = t9;
    r3 = 0;
    f0 = u2f(ftou(f0));
    r1 = t12;
    r0 = t11;
    r2 = t10;
    if (!((t10 == 1) || (t10 == 2))) {
        r0 = *G<u16>((r1 + ((*G<u8>(r5 + 0xe0) & 0xf) << 1)) + 0x98);
    }
    t16 = *G<u16>((r1 + ((*G<u8>(r5 + 0xe0) >> 4) << 1)) + 0x98);
    t17 = (u32)sub_1F0888(r0) | (u32)cheats::always_drops;      // (by hand)
    if (t17 != 0) { t18 = *G<u16>(r5 + 0x46); }
    if (t17 != 0) { *G<u16>(fr + 0) = ((t17 != 0) ? t18 : t17); }
    t19 = (u32)sub_1F0888(t16) | (u32)cheats::always_drops;      // (by hand)
    if (t19 != 0) { t20 = *G<u16>(r5 + 0x44); }
    if (t19 != 0) { *G<u16>(fr + 2) = ((t19 != 0) ? t20 : t19); }
    t21 = *G<u16>(r5 + 0x88);
    r2 = 0;
    r1 = 0;
    r6 = t16;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    if (!((t21 == 0x39) || (t21 == 0x3a))) {
        if ((r0 != 0x3b) && (r0 != 0x3c)) goto L_1ba340;
    }
    *G<u16>(fr + 4) = 0x103;
    r0 = 0x103;
L_1ba340:
    r1 = 0;
    r6 = 1;
    r5 = fr + 0;
L_1ba34c:
    t22 = *G<u16>(r5 + (r1 << 1));
    r0 = ((t22 != 0) ? 0 : (r5 + (r1 << 1)));
    r2 = t22;
    if (t22 != 0) {
    L_1ba360:
        t23 = *G<u16>((r4 + (r0 << 1)) + 0x1008);
        r3 = (r4 + (r0 << 1)) + 0x1000;
        r12 = t23;
        if (t23 != 0) {
            if (r12 != r2) goto L_1ba3ac;
            t24 = *G<u16>((r4 + (r0 << 1)) + 0x1018);
            if (t24 < 0x63) { *G<u16>(r3 + 0x18) = ((t24 < 0x63) ? (t24 + 1) : t24); }
            r0 = ((t24 < 0x63) ? (t24 + 1) : t24);
            goto L_1ba3b8;
        }
        *G<u16>((r4 + (r0 << 1)) + 0x1008) = r2;
        *G<u16>(r3 + 0x18) = r6;
        r0 = (r4 + (r0 << 1)) + 0x1000;
        goto L_1ba3b8;
    L_1ba3ac:
        cnd_1ba3ac = (s32)(r0 + 1) < (s32)8;
        r0 = r0 + 1;
        if (cnd_1ba3ac) goto L_1ba360;
    }
L_1ba3b8:
    cnd_1ba3b8 = (s32)(r1 + 1) < (s32)4;
    r1 = r1 + 1;
    if (cnd_1ba3b8) goto L_1ba34c;
    return r0;
}

// 0x1ba3ec: machine-generated draft
// not decompiled yet: sub_1F1178, sub_1F13F8, sub_1F199C
GFUNC(0x1ba3ec, u32, sub_1BA3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ba40c{};
    t1 = (u32)sub_1F199C(r0, r1, r2);
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    r1 = 0x16;
    r2 = 0;
L_1ba40c:
    t3 = *G<u8>((r4 + r0) + 0x70);
    if (t3 == 0) { *G<u8>((r4 + r0) + 0xa8) = r3; }
    cnd_1ba40c = r1 != 1;
    r2 = r4 + r0;
    r12 = t3;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_1ba40c) goto L_1ba40c;
    t4 = *G<u32>(r5 + 4);
    r0 = t4;
    if ((t4 & 0x780000) != 0) {
        t5 = *G<u8>((r4 + ((r0 << 0x11) >> 0x1b)) + 0x70);
        r1 = r4 + ((r0 << 0x11) >> 0x1b);
        r2 = t5;
        if (t5 != 0) {
            *G<u8>(r1 + 0xa8) = (r0 << 0xd) >> 0x1c;
            t6 = *G<u32>(r4 + 0xe4);
            r0 = (r0 << 0xd) >> 0x1c;
            r1 = t6;
            if ((t6 & 0x180000) != 0) {
                t7 = *G<u32>(r5 + 4);
                *G<u8>((r4 + ((t7 << 0x11) >> 0x1b)) + 0xa8) = r0 + 1;
                r2 = t7;
                r1 = r0 + 1;
                r0 = r4 + ((t7 << 0x11) >> 0x1b);
            }
        }
    }
    t8 = *G<u16>(r5 + 2);
    r0 = t8;
    if (t8 == 6) {
        t9 = *G<u32>(r4 + 0xe4);
        *G<u32>(r4 + 0xe4) = t9 | 0x40000;
        r0 = t9 | 0x40000;
    }
    t10 = *G<u16>(r5 + 2);
    r0 = t10;
    if (t10 == 8) {
        t12 = (u32)sub_1F13F8(0, *G<u16>(r5), r4, 1, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
    }
    t13 = *G<u32>(r5 + 4);
    r0 = t13;
    if ((t13 & 0x200) != 0) {
        t14 = *G<u16>(r4 + 0x88);
        t15 = *G<u32>(0x2ec8d0);
        t17 = *G<u32>(*G<u32>(t15 + 0x50c));
        if (t17 > t14) { *G<u32>(t15 + 0x514) = t14; }
        if (t17 > t14) { *G<u8>(t15 + 0x51c) = ((t17 > t14) ? 1 : t17); }
        t18 = (u32)HAND(Cursor_ElementAddr(t15 + 0x508, ((t17 <= t14) ? 0xffffffff : t14)));
        *G<u32>(t15 + 0x518) = t18;
        t20 = (u32)sub_1F13F8(0, *G<u8>(t18 + 0x33), r4, 1, f0, f1, 0, 0, f2, f3);
        t21 = *G<u32>(r4 + 0xe4);
        if (7 == ((t21 << 5) >> 0x1c)) { t22 = *G<u16>(r4 + 0x50); }
        if (7 == ((t21 << 5) >> 0x1c)) { *G<u16>(r4 + 0x52) = ((7 == ((t21 << 5) >> 0x1c)) ? t22 : 7); }
        r0 = ((7 == ((t21 << 5) >> 0x1c)) ? t22 : 7);
        r1 = t21 << 5;
        r5 = t15 + 0x508;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return sub_1F1178(0, r4);
}

// 0x1ba534: machine-generated draft
GFUNC(0x1ba534, u32, sub_1BA534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x215) = 0;
    *G<u8>(r0 + 0x1ce) = 6;
    *G<u8>(r0 + 0x216) = 0;
    return r0;
}

// 0x1ba54c: machine-generated draft
// not decompiled yet: sub_1269E0, sub_1E42FC, sub_2035F4, sub_2036BC, sub_203814, sub_20BDE8
GFUNC(0x1ba54c, u32, sub_1BA54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t16{}, t18{}, t19{}, t2{}, t20{}, t9{};
    float t13{}, t14{}, t15{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<float>(r4 + 0x320);
        *G<float>(fr + 0) = t3 - *G<float>(t2 + 0x14);
        t5 = *G<float>(r4 + 0x324);
        *G<float>(fr + 4) = t5 - *G<float>(t2 + 0x18);
        t7 = *G<float>(r4 + 0x328);
        t8 = *G<float>(t2 + 0x1c);
        *G<float>(fr + 8) = t7 - t8;
        t9 = (u32)sub_1E42FC(fr + 0);
        r0 = t9;
        f0 = t7 - t8;
        f1 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_1ba5d8;
        r0 = *G<u32>(r4 + 4);
        r1 = ((r5 == 0) ? (r4 + 0x1d4) : r1);
        if (r5 == 0) goto L_1ba5cc;
        t11 = (u32)sub_2035F4(r0, r4 + 0x1e0);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_1ba5cc:
    t12 = (u32)sub_2035F4(r0, r1);
    return t12;
L_1ba5d8:
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 1.0f;
    t13 = *G<float>(fr + 0);
    t14 = *G<float>(fr + 4);
    t15 = *G<float>(fr + 8);
    *G<float>(fr + 0x48) = -t13;
    *G<float>(fr + 0x4c) = -t14;
    *G<float>(fr + 0x50) = -t15;
    t16 = (u32)sub_20BDE8(fr + 0, fr + 0x48);
    t18 = (u32)sub_203814(fr + 0x18, fr + 0xc, fr + 0, 0);
    t19 = (u32)sub_1269E0(fr + 0x58, fr + 0x18);
    t20 = (u32)sub_2036BC(fr + 0x68, fr + 0x58);
    r0 = *G<u32>(r4 + 4);
    r2 = 0;
    r1 = fr + 0x68;
    r14 = 0;
    r3 = 0;
    goto L_1ba5cc;
}

// 0x1ba650: machine-generated draft
GFUNC(0x1ba650, u32, sub_1BA650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x1c8) = r1;
    t1 = *G<u8>(r0 + 0x1c8);
    r2 = t1;
    r1 = r0 + 0x100;
    if (t1 != 0) {
        *G<u8>(r0 + 0x310) = 0xc;
        t2 = *G<u8>(r1 + 0xcc);
        r2 = 0xc;
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u16>(0x382 + r0);
            if (t3 == 0) { *G<u8>(r0 + 0x310) = ((t3 == 0) ? 0 : t3); }
            r1 = ((t3 == 0) ? 0 : t3);
        }
    }
    return r0;
}

// 0x1ba694: machine-generated draft
GFUNC(0x1ba694, u32, sub_1BA694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x218) = r1;
    *G<u8>(r0 + 0x219) = r2;
    return r0;
}

// 0x1ba6a0: machine-generated draft
// not decompiled yet: sub_1B9F5C, sub_1DC024
GFUNC(0x1ba6a0, u32, sub_1BA6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t3 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t3));
    *G<u32>(r0 + 0x6178) = 0;
    *G<u32>(r0 + 0x617c) = 0;
    *G<u8>(r0 + 0x618d) = r3;
    *G<u32>(fr + 4) = r1;
    t4 = (u32)HAND(Game_Alloc_B(0x30));
    r6 = r1;
    r4 = r0 + 0x6000;
    r5 = r2;
    r10 = 0x2efa10;
    r7 = r3;
    f16 = f0;
    r8 = t1;
    r14 = 0;
    r9 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        *G<u32>(fr + 0) = r9;
        t5 = (u32)sub_1B9F5C(r0, fr + 4, 1, 0xe6e37a88, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x17c) = r0;
    if (r5 != 0) { *G<u32>(r0 + 0x28) = r5; }
    t7 = (u32)HAND(Party_Member(*G<u32>(r10), 0));
    t9 = (u32)sub_1DC024(t7, *G<u32>(r4 + 0x17c), r8, r3, f16);
    *G<u32>(r4 + 0x178) = r9;
    return t9;
}

// 0x1ba7a8: machine-generated draft
GFUNC(0x1ba7a8, u32, sub_1BA7A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x14e);
    t2 = (((t1 != 2) && (t1 != 3)) ? 0 : (((t1 == 2) || (t1 == 3)) ? 1 : t1));
    return t2;
}

// 0x1ba8a4: machine-generated draft
GFUNC(0x1ba8a4, u32, sub_1BA8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (*G<u32>(0x2ecb04) + (((r1 << 8) - ((r1 << 5) - r1)) << 3)) + ((r2 + (r2 << 3)) << 3);
    return t2 + 4;
}

// 0x1ba8cc: machine-generated draft
GFUNC(0x1ba8cc, u32, sub_1BA8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r12{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t11{}, t12{}, t5{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_1ba8cc{}, cnd_1ba934{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<float>(r0 + 0x10);
    t2 = *G<float>(r0 + 0x18);
    t3 = *G<float>(r0 + 0xc);
    t4 = *G<float>(r0 + 8);
    t5 = *G<u32>(fr);
    *G<float>(r1) = u2f(ftos(((f0 - t1) / t3)));
    *G<float>(r2) = u2f(ftos(((f1 - t2) / t4)));
    t6 = *G<float>(r1);
    *G<float>(r3) = ((f0 - t1) / t3) - (float)(s32)f2u(t6);
    t7 = *G<float>(r2);
    *G<float>(t5) = ((f1 - t2) / t4) - (float)(s32)f2u(t7);
    t8 = *G<u32>(r1);
    if ((s32)t8 >= (s32)0) { t9 = *G<u16>(r0 + 6); }
    cnd_1ba8cc = (((s32)t8 >= (s32)0) ? ((s32)(((s32)t8 >= (s32)0) ? t9 : r3) <= (s32)t8) : ((s32)t8 <= (s32)0));
    f5 = f0 - t1;
    f4 = f1 - t2;
    f3 = u2f(ftos(((f1 - t2) / t4)));
    f2 = (float)(s32)f2u(t6);
    r12 = t5;
    r1 = t8;
    r3 = (((s32)t8 >= (s32)0) ? t9 : r3);
    f0 = ((f1 - t2) / t4) - (float)(s32)f2u(t7);
    f1 = (f1 - t2) / t4;
    if (!(cnd_1ba8cc)) {
        t10 = *G<u32>(r2);
        if ((s32)t10 >= (s32)0) { t11 = *G<u16>(r0 + 4); }
        t12 = ((((s32)t10 >= (s32)0) ? ((s32)(((s32)t10 >= (s32)0) ? t11 : r0) > (s32)t10) : ((s32)t10 > (s32)0)) ? 1 : (((s32)t10 >= (s32)0) ? t11 : r0));
        cnd_1ba934 = (((s32)t10 >= (s32)0) ? ((s32)(((s32)t10 >= (s32)0) ? t11 : r0) > (s32)t10) : ((s32)t10 > (s32)0));
        r1 = t10;
        r0 = t12;
        if (cnd_1ba934) goto L_1ba950;
    }
    r0 = 0;
L_1ba950:
    return r0;
}

// 0x1ba954: machine-generated draft
// not decompiled yet: sub_20D8D0, sub_2ADA84
GFUNC(0x1ba954, u32, sub_1BA954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u8>(r0 + 4); }
    r1 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = (u32)sub_2ADA84(*G<u32>(r0 + 0x4ee4), 0, r2, r3, f0);
        r4 = r0 + 0x4ee4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
            r0 = t6;
            r1 = 0;
            r14 = 0;
            if (t6 != 0x3c) {
                t8 = *G<u8>(*G<u32>(r4) + 0x40);
                r0 = (((t8 != 2) && (t8 != 3)) ? 0 : t8);
                if ((t8 != 2) && (t8 != 3)) goto L_1ba9b4;
            }
        }
    }
    r0 = 1;
L_1ba9b4:
    return r0;
}

// 0x1ba9bc: machine-generated draft
GFUNC(0x1ba9bc, u32, sub_1BA9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(t1 + 8);
    t6 = ((t4 != 0) ? (((t3 != 0) ? 1 : 0) + 1) : ((t3 != 0) ? 1 : 0));
    t7 = *G<u32>(t1 + 0xc);
    t8 = ((t5 != 0) ? (((t4 != 0) ? (t6 & 0xff) : t6) + 1) : ((t4 != 0) ? (t6 & 0xff) : t6));
    t9 = *G<u32>(t1 + 0x10);
    t10 = ((t7 != 0) ? (((t5 != 0) ? (t8 & 0xff) : t8) + 1) : ((t5 != 0) ? (t8 & 0xff) : t8));
    t11 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
    t12 = (((t2 | ((t9 != 0) ? (t11 & 0xff) : t11)) != 0) ? 1 : (t2 | ((t9 != 0) ? (t11 & 0xff) : t11)));
    return t12;
}

// 0x1baa20: machine-generated draft
// not decompiled yet: sub_1646FC
GFUNC(0x1baa20, u32, sub_1BAA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{};
    bool cnd_1baa2c{};
    r5 = r0;
    r4 = 0;
L_1baa2c:
    t2 = (u32)sub_1646FC(*G<u32>((r5 + (r4 << 2)) + 0x404));
    cnd_1baa2c = (s32)(r4 + 1) < (s32)0xc;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1baa2c) goto L_1baa2c;
    return sub_1646FC(*G<u32>(0x1134 + r5));
}

// 0x1baa58: machine-generated draft
// not decompiled yet: sub_1A1ECC, sub_1A1ED8, sub_1CE8C4, sub_208E7C, sub_20DCD8
GFUNC(0x1baa58, u32, sub_1BAA58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u8>(r0 + 0x14a);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r6 = t1;
    r8 = r3;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_20DCD8(*G<u32>(0x2ef758));
        t6 = (u32)sub_208E7C(r4, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(r5 + 0x14c);
        t8 = (u32)sub_1A1ECC(r4, r8, r6, t7);
        r9 = 0x2ef758;
        r0 = t8;
        r1 = r8;
        r2 = r6;
        r3 = t7;
        r14 = 0;
    L_1baaac:
        t9 = (u32)sub_1A1ED8(r4);
        t10 = *G<u32>(r4 + 0x28);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_1baafc;
        t12 = (u32)sub_20DCD8(*G<u32>(r9));
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1baaac;
    }
    t14 = (u32)sub_208E7C(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_1CE8C4(r4, r8, r6, 1);
L_1baafc:
    return r0;
}

// 0x1badf4: machine-generated draft
// not decompiled yet: sub_276418
GFUNC(0x1badf4, u32, sub_1BADF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(56);   // 56 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 1 : r0);
    r0 = ((r1 == 0) ? 1 : r0);
    HAND(Table_ReadBytes(r0, 0xa, r1, fr + 0));
    t1 = *G<u8>(fr + 0);
    r4 = r1;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = (((s32)t1 <= (s32)0) ? 0 : t1);
    if ((s32)t1 > (s32)0) {
        HAND(Table_ReadBytes(r5, 0xb, r4, fr + 0x14));
        *G<u8>(fr + 0x14) = *G<u8>(fr + 0x14) + 1;
        HAND(Table_WriteBytes(r5, 0xb, r4, fr + 0x14));
        HAND(Table_ReadBytes(r5, 0xa, r4, fr + 4));
        HAND(Table_ReadBytes(r5, 0xb, r4, fr + 8));
        t3 = *G<u8>(fr + 4);
        t4 = *G<u8>(fr + 8);
        t5 = (((s32)(((s32)(t3 - 1) < (s32)0) ? (t4 + (t3 - 1)) : t4) < (s32)0) ? 0 : (((s32)(t3 - 1) < (s32)0) ? (t4 + (t3 - 1)) : t4));
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_276418(r5, r4, t4 - t5, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(fr + 0xc) = (((s32)(t3 - 1) < (s32)0) ? 0 : (t3 - 1));
        *G<u8>(fr + 0x10) = t5;
        HAND(Table_WriteBytes(r5, 0xa, r4, fr + 0xc));
        HAND(Table_WriteBytes(r5, 0xb, r4, fr + 0x10));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r14 = 0;
        r9 = 0;
        r8 = r5;
        r7 = r4;
        r6 = 0;
        r5 = (((s32)(t3 - 1) < (s32)0) ? 0 : (t3 - 1));
        r4 = t5;
    }
    return r0;
}

// 0x1bb15c: machine-generated draft
GFUNC(0x1bb15c, u32, sub_1BB15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : t2));
    *G<u32>(fr + 0) = t3;
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    return 0;
}

// 0x1bb16c: machine-generated draft
GFUNC(0x1bb16c, u32, sub_1BB16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    t3 = ((r0 == 0) ? (((r0 != 0) ? (t2 | r1) : t2) & ~r1) : ((r0 != 0) ? (t2 | r1) : t2));
    *G<u32>(fr + 0) = t3;
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x55, r2, fr + 0));
    return 0;
}

// 0x1bb54c: machine-generated draft
GFUNC(0x1bb54c, u32, sub_1BB54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x64);
}

// 0x1bb80c: machine-generated draft
GFUNC(0x1bb80c, u32, sub_1BB80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1);
    t2 = *G<u8>(r1 + 3);
    t3 = *G<u8>(r1 + 1);
    t4 = *G<u8>(r1 + 2);
    *G<float>(fr + 0) = (float)t1 * 0.003921568859368563f;
    *G<float>(fr + 4) = (float)t3 * 0.003921568859368563f;
    *G<float>(fr + 8) = (float)t4 * 0.003921568859368563f;
    *G<float>(fr + 0xc) = (float)t2 * 0.003921568859368563f;
    t5 = *G<u8>(r1 + 4);
    t6 = *G<u8>(r1 + 5);
    t7 = *G<u8>(r1 + 6);
    *G<float>(fr + 0x1c) = (float)*G<u8>(r1 + 7) * 0.003921568859368563f;
    *G<float>(fr + 0x10) = (float)t5 * 0.003921568859368563f;
    *G<float>(fr + 0x14) = (float)t6 * 0.003921568859368563f;
    *G<float>(fr + 0x18) = (float)t7 * 0.003921568859368563f;
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(fr + 4);
    t11 = *G<u32>(fr + 8);
    t12 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = t9;
    *G<u32>(r0 + 4) = t10;
    *G<u32>(r0 + 8) = t11;
    *G<u32>(r0 + 0xc) = t12;
    t13 = (fr + 0) + (((r2 != 1) ? 0 : ((r2 == 1) ? 1 : t10)) << 4);
    t14 = *G<float>(t13);
    t15 = *G<float>(t13 + 4);
    t16 = *G<float>(t13 + 8);
    t17 = *G<float>(t13 + 0xc);
    *G<float>(r0 + 0x10) = t14;
    *G<float>(r0 + 0x14) = t15;
    *G<float>(r0 + 0x18) = t16;
    *G<float>(r0 + 0x1c) = t17;
    t18 = (fr + 0) + (((r2 != 2) ? 0 : ((r2 == 2) ? 1 : t13)) << 4);
    t19 = *G<u32>(t18);
    t20 = *G<u32>(t18 + 4);
    t21 = *G<u32>(t18 + 8);
    *G<u32>(r0 + 0x2c) = *G<u32>(t18 + 0xc);
    *G<u32>(r0 + 0x20) = t19;
    *G<u32>(r0 + 0x24) = t20;
    *G<u32>(r0 + 0x28) = t21;
    t23 = (fr + 0) + (((r2 == 0) ? 0 : ((r2 != 0) ? 1 : t19)) << 4);
    t24 = *G<u32>(t23);
    t25 = *G<u32>(t23 + 4);
    t26 = *G<u32>(t23 + 8);
    *G<u32>(r0 + 0x3c) = *G<u32>(t23 + 0xc);
    *G<u32>(r0 + 0x30) = t24;
    *G<u32>(r0 + 0x34) = t25;
    *G<u32>(r0 + 0x38) = t26;
    return r0 + 0x30;
}

// 0x1bbcc8: machine-generated draft
GFUNC(0x1bbcc8, u32, sub_1BBCC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1bbd2c{};
    r6 = r0;
    r4 = r1;
    r8 = r2;
    f16 = f0;
    r7 = r3;
    r5 = 0;
L_1bbce8:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t1 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t1;
                if (t1 != 0) {
                    if ((r7 & 1) != 0) { t2 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t3 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t2 : r1)) + r8); }
                    t4 = (((r7 & 1) != 0) ? t3 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t2 : r1)));
                    t5 = fcallx(t4, r0 + (u32)((s32)r7 >> 1), t4, r2, r3, f16);
                    r0 = t5;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_1bbd2c = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_1bbd2c) goto L_1bbce8;
    }
    return r0;
}

// 0x1bc15c: machine-generated draft
GFUNC(0x1bc15c, u32, sub_1BC15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<float>(r0 + 4);
    r2 = t1;
    r3 = t2;
    f1 = t3;
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0);
        f3 = (f1 - t4) * (float)(s32)r2;
        f2 = t4;
        f4 = (float)(s32)r3;
        f1 = (((f1 - t4) * (float)(s32)r2) / (float)(s32)r3) + t4;
    }
    *G<float>(r0) = f1;
    *G<float>(r0 + 4) = f0;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = 0;
    return r0 + 8;
}

// 0x1bc390: machine-generated draft
// not decompiled yet: sub_1BBA5C, sub_1BC7F8, sub_1BC860, sub_1BDDD0
GFUNC(0x1bc390, u32, sub_1BC390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x134);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BC860(r0, r1, 0, r3);
        t4 = (u32)sub_1BC7F8(*G<u32>(r4 + 0x134), 0, 0, 0);
        t5 = *G<u32>(r4 + 0x12c);
        *G<u32>(r4 + 0x134) = 0;
        *G<u8>(r4 + 0xc5) = 0;
        *G<u8>(r4 + 0xc6) = 0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = t5;
        r14 = 0;
        r5 = 0;
        if (t5 != 0) {
            t7 = fcall(r3, r4, 0, *G<u32>(r4 + 0x130), r3);
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u8>(r4 + 0xc7);
        r0 = t8;
        if (t8 != 0) {
            *G<u8>(r4 + 0xc7) = r5;
            t9 = (u32)sub_1BDDD0();
            return sub_1BBA5C(t9, r4);
        }
    }
    return r0;
}

// 0x1bce0c: machine-generated draft
// not decompiled yet: sub_1BCAC0, sub_1BCB4C, sub_1BD124, sub_2AA278, sub_2AA4AC, sub_2AA4F0, sub_2AB904
GFUNC(0x1bce0c, u32, sub_1BCE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t4{}, t7{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_1bce0c{}, cnd_1bcf74{}, cnd_1bcff0{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_2AA278(*G<u32>(r0 + 4), r1);
    cnd_1bce0c = (r3 & 4) == 0;
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r8 = t1;
    r7 = r3;
    r14 = 0;
    r5 = t3;
    r11 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1bce0c)) {
        *G<u32>(fr + 0) = r11;
        t4 = (u32)sub_1BD124(r6, r5, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 == 0) goto L_1bcf8c;
    }
    if ((r7 & 8) == 0) goto L_1bd000;
    t7 = vcallx(r6, 4, r5, *G<u32>(*G<u32>(r6) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    r0 = t7;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
    r10 = 1;
    if (t7 == 0) goto L_1bcf94;
    t8 = (u32)sub_1BCAC0(fr + 0x30, r1);
    t9 = (u32)sub_2AB904(fr + 0x30);
    t10 = *G<u32>(t9);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t9;
    r4 = 0;
    if (t10 <= 0) goto L_1bd000;
L_1bceb0:
    t11 = *G<u32>(r5);
    r0 = t11;
    if (t11 > r4) {
        r0 = (r5 + (r4 << 3)) + 4;
        if (((r5 + (r4 << 3)) + 4) != 0) {
            t12 = *G<u32>(r0);
            t13 = *G<u32>(r0 + 4);
            *G<u8>(fr + 0x20) = 0;
            *G<u32>(fr + 0x18) = 0xffffffff;
            t15 = (u32)sub_2AA4AC(*G<u32>(r6 + 4), t12, fr + 0x18);
            r10 = t12;
            r11 = t13;
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                t16 = *G<u8>(fr + 0x20);
                r0 = t16;
                if (t16 != 0) {
                    *G<u32>(fr + 0) = r8;
                    t17 = (u32)sub_1BCB4C(r6, r10, r11, r9, f0, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                    if (t17 == 0) goto L_1bcf88;
                } else {
                    *G<u32>(fr + 0x10) = r9;
                    r1 = r10;
                    r11 = r6;
                    r10 = r8;
                    if ((r7 & 8) != 0) {
                        t19 = (u32)sub_2AA278(*G<u32>(r11 + 4), r1);
                        *G<u32>(fr + 0) = 1;
                        t21 = (u32)sub_1BD124(r11, t19, *G<u32>(fr + 0x10), r10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                        r0 = t21;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t21 == 0) goto L_1bcf88;
                    }
                }
                t22 = *G<u32>(r5);
                cnd_1bcf74 = t22 > (r4 + 1);
                r0 = t22;
                r4 = r4 + 1;
                if (cnd_1bcf74) goto L_1bceb0;
                goto L_1bd000;
            }
        }
    }
L_1bcf88:
    r0 = 0;
L_1bcf8c:
    return r0;
L_1bcf94:
    t24 = (u32)sub_2AA4F0(*G<u32>(r6 + 4), r4);
    t25 = *G<u32>(t24);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t24;
    r4 = 0;
    if (t25 > 0) {
    L_1bcfb4:
        t26 = *G<u32>((r5 + (r4 << 2)) + 4);
        r0 = r5 + (r4 << 2);
        r1 = t26;
        if ((r7 & 8) != 0) {
            t28 = (u32)sub_2AA278(*G<u32>(r6 + 4), r1);
            *G<u32>(fr + 0) = r10;
            t29 = (u32)sub_1BD124(r6, t28, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 == 0) goto L_1bcf8c;
        }
        t30 = *G<u32>(r5);
        cnd_1bcff0 = t30 > (r4 + 1);
        r0 = t30;
        r4 = r4 + 1;
        if (cnd_1bcff0) goto L_1bcfb4;
    }
L_1bd000:
    return 1;
}

// 0x1bd29c: machine-generated draft
GFUNC(0x1bd29c, u32, sub_1BD29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x1f4);
        r3 = t2;
        r2 = 0;
        if (t2 == r0) {
            *G<u32>(r1 + 0x1f4) = r2;
            t3 = *G<u32>(r0);
            r1 = t3;
            if (t3 == 0) goto L_1bd2cc;
        }
        *G<u32>(r0) = r2;
    }
L_1bd2cc:
    return r0;
}

// 0x1bdcb8: machine-generated draft
GFUNC(0x1bdcb8, u32, sub_1BDCB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(r0 + 4));
        if (t3 > r1) { t4 = *G<u32>(r3 + (r1 << 2)); }
        if (t3 > r1) { *G<u32>(r3 + (r1 << 2)) = r2; }
        r0 = ((t3 > r1) ? t4 : t3);
        if (t3 > r1) goto L_1bdce0;
    }
    r0 = 0;
L_1bdce0:
    return r0;
}

// 0x1bed08: machine-generated draft
GFUNC(0x1bed08, u32, sub_1BED08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u8>(r0 + 0x20);
    *G<u32>(r0 + 0xc) = t1;
    t3 = *G<u32>((r0 + (((t2 != 1) ? 0 : ((t2 == 1) ? 1 : t1)) << 2)) + 0x18);
    *G<u32>(r0 + 8) = t3;
    t4 = *G<u32>((r0 + (((t2 != 2) ? 0 : ((t2 == 2) ? 1 : t3)) << 2)) + 0x18);
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(r0 + 0x14) = *G<u32>((r0 + (((t2 == 0) ? 0 : ((t2 != 0) ? 1 : t4)) << 2)) + 0x18);
    return r0;
}

// 0x1c2a10: machine-generated draft
// not decompiled yet: sub_2BA07C
GFUNC(0x1c2a10, u32, sub_1C2A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = (u32)sub_2BA07C(r0, r1, fr + 8, 0, 0.0f, 0.0f, 0, 0, f2);
    return t1;
}

// 0x1c35a0: machine-generated draft
GFUNC(0x1c35a0, u32, sub_1C35A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t26{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t13{}, t14{}, t15{};
    t3 = vcallx(r2, 2, 0xc, 4, *G<u32>(*G<u32>(r2) + 8), f0);
    if (t3 != 0) { t4 = *G<u32>(r3); }
    if (t3 != 0) { t5 = *G<u32>(r3 + 4); }
    if (t3 != 0) { t6 = *G<u32>(r3 + 8); }
    if (t3 != 0) { *G<u32>(t3) = t4; }
    if (t3 != 0) { *G<u32>(t3 + 4) = t5; }
    if (t3 != 0) { *G<u32>(t3 + 8) = t6; }
    r5 = r3;
    r7 = r0;
    r8 = r2;
    r6 = 0;
    r1 = t4;
    r14 = 0;
    r0 = t3;
    r2 = t5;
    r3 = t6;
    if (t3 != 0) {
        t9 = vcall(r8, 2, 0x10, 4);
        r4 = r0;
        r2 = 0;
        r1 = t9;
        r3 = 0;
        r14 = 0;
        r0 = t9;
        if (t9 == 0) goto L_1c36c0;
        t10 = *G<u32>(r5 + 8);
        t11 = ((t10 != 0) ? (((t10 == 0) ? 0 : (r5 + 8)) + t10) : ((t10 == 0) ? 0 : (r5 + 8)));
        t12 = *G<float>(t11);
        t13 = *G<float>(t11 + 4);
        t14 = *G<float>(t11 + 8);
        t15 = *G<float>(t11 + 0xc);
        *G<float>(r1) = t12;
        *G<float>(r1 + 4) = t13;
        *G<float>(r1 + 8) = t14;
        *G<float>(r1 + 0xc) = t15;
        t16 = *G<u32>(t11 + 0xc);
        t17 = ((t16 == 0) ? 0 : ((t16 != 0) ? ((t11 + 0xc) + t16) : (t11 + 0xc)));
        if (t17 == 0) { *G<u32>(r1 + 0xc) = 0; }
        if (t17 != 0) { *G<u32>(r1 + 0xc) = ((t17 != 0) ? (t17 - (r1 + 0xc)) : t17); }
        t18 = *G<u32>(t11 + 4);
        t19 = (((t18 != 0) && (((t11 + 4) + t18) != 0)) ? (((t18 != 0) ? ((t11 + 4) + t18) : (t11 + 4)) - (r1 + 4)) : ((t18 != 0) ? ((t11 + 4) + t18) : (t11 + 4)));
        if ((t18 == 0) || (((t11 + 4) + t18) == 0)) { *G<u32>(r1 + 4) = 0; }
        if ((t18 != 0) && (((t11 + 4) + t18) != 0)) { *G<u32>(r1 + 4) = t19; }
        t20 = *G<u32>(t11 + 8);
        t21 = (((t20 != 0) && (((t11 + 8) + t20) != 0)) ? (((t20 != 0) ? ((t11 + 8) + t20) : (t11 + 8)) - (r1 + 8)) : ((t20 != 0) ? ((t11 + 8) + t20) : (t11 + 8)));
        if ((t20 == 0) || (((t11 + 8) + t20) == 0)) { *G<u32>(r1 + 8) = 0; }
        if ((t20 != 0) && (((t11 + 8) + t20) != 0)) { *G<u32>(r1 + 8) = t21; }
        *G<u32>(r4) = *G<u32>(r5) & 0xff;
        *G<u32>(r4 + 4) = *G<u32>(r5 + 4) & 0xff;
        *G<u32>(r4 + 8) = r1 - (r4 + 8);
        *G<u32>(r7) = r4;
        *G<u32>(r7 + 4) = r6;
        return r4 + 8;
    }
    *G<u32>(r7) = 0;
    *G<u32>(r7 + 4) = r6 | 0x80000000;
    return 0;
L_1c36c0:
    t26 = vcall(r8, 3, r4, *G<u32>(*G<u32>(r8) + 0xc), r3);
    *G<u32>(r7) = 0;
    *G<u32>(r7 + 4) = r6 | 0x80000000;
    return 0;
}

// 0x1c410c: machine-generated draft
GFUNC(0x1c410c, float, sub_1C410C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    if ((s32)(((f2u(f0) << 1) >> 0x18) - 0x7f) >= (s32)0x17) return f0;
    r0 = f2u(f0);
    r1 = ((f2u(f0) << 1) >> 0x18) - 0x7f;
    f1 = f0 + 1.0000000150474662e+30f;
    f2 = 0.0f;
    if ((s32)r1 < (s32)0) {
        if (!(f2 < f1)) goto L_1c4188;
        r0 = (((s32)r0 < (s32)0) ? 0x80000000 : (((s32)r0 > (s32)0) ? 0x3f800000 : r0));
    } else {
        if ((r0 & lsrr(0x7fffff, r1)) == 0) return f0;
        r2 = lsrr(0x7fffff, r1);
        if (f1 > f2) {
            if ((s32)r0 > (s32)0) {
                r3 = 0x800000;
                r0 = r0 + lsrr(0x800000, r1);
                r1 = lsrr(0x800000, r1);
            }
            r0 = r0 & ~r2;
        }
    }
L_1c4188:
    return u2f(r0);
}

// 0x1c544c: machine-generated draft
GFUNC(0x1c544c, u32, sub_1C544C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x1c) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x14) = t7;
    *G<float>(r0 + 0x10) = t8;
    return r0;
}

// 0x1c63c0: machine-generated draft
GFUNC(0x1c63c0, float, sub_1C63C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = (t1 * 0x343fd) + 0x269ec3;
    t2 = lslr((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)), clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10))));
    t3 = ((((t1 * 0x343fd) + 0x269ec3) & 0x80000000) + (t2 >> 8)) + ((0x8e - clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)))) << 0x17);
    return u2f(t3);
}

// 0x1c6408: machine-generated draft
GFUNC(0x1c6408, float, sub_1C6408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = (t1 * 0x343fd) + 0x269ec3;
    t2 = lslr((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)), clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10))));
    t3 = ((((t1 * 0x343fd) + 0x269ec3) & 0x80000000) + (t2 >> 8)) + ((0x8d - clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)))) << 0x17);
    return u2f(t3);
}

// 0x1c64b8: machine-generated draft
GFUNC(0x1c64b8, u32, sub_1C64B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c64c8{};
    r2 = (u32)((s32)(r2 + 3) >> 2);
    r3 = r0;
L_1c64c8:
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r1);
    t6 = *G<float>(r1 + 4);
    t7 = *G<float>(r1 + 8);
    t8 = *G<float>(r1 + 0xc);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    t11 = *G<float>(r0 + 0x18);
    t12 = *G<float>(r0 + 0x1c);
    t13 = *G<float>(r1 + 0x10);
    t14 = *G<float>(r1 + 0x14);
    t15 = *G<float>(r1 + 0x18);
    t16 = *G<float>(r1 + 0x1c);
    *G<float>(r3) = t1 + t5 * f0;
    *G<float>(r3 + 4) = t2 + t6 * f0;
    *G<float>(r3 + 8) = t3 + t7 * f0;
    *G<float>(r3 + 0xc) = t4 + t8 * f0;
    t17 = *G<float>(r0 + 0x20);
    t18 = *G<float>(r0 + 0x24);
    t19 = *G<float>(r0 + 0x28);
    t20 = *G<float>(r0 + 0x2c);
    t21 = *G<float>(r1 + 0x20);
    t22 = *G<float>(r1 + 0x24);
    t23 = *G<float>(r1 + 0x28);
    t24 = *G<float>(r1 + 0x2c);
    *G<float>(r3 + 0x10) = t9 + t13 * f0;
    *G<float>(r3 + 0x14) = t10 + t14 * f0;
    *G<float>(r3 + 0x18) = t11 + t15 * f0;
    *G<float>(r3 + 0x1c) = t12 + t16 * f0;
    *G<float>(r3 + 0x20) = t17 + t21 * f0;
    *G<float>(r3 + 0x24) = t18 + t22 * f0;
    *G<float>(r3 + 0x28) = t19 + t23 * f0;
    *G<float>(r3 + 0x2c) = t20 + t24 * f0;
    cnd_1c64c8 = r2 != 1;
    f8 = t1 + t5 * f0;
    f9 = t2 + t6 * f0;
    f10 = t3 + t7 * f0;
    f11 = t4 + t8 * f0;
    r0 = r0 + 0x30;
    f20 = t5;
    f21 = t6;
    f22 = t7;
    f23 = t8;
    r1 = r1 + 0x30;
    f12 = t9 + t13 * f0;
    f13 = t10 + t14 * f0;
    f14 = t11 + t15 * f0;
    f15 = t12 + t16 * f0;
    f24 = t13;
    f25 = t14;
    f26 = t15;
    f27 = t16;
    r3 = r3 + 0x30;
    f16 = t17 + t21 * f0;
    f17 = t18 + t22 * f0;
    f18 = t19 + t23 * f0;
    f19 = t20 + t24 * f0;
    f28 = t21;
    f29 = t22;
    f30 = t23;
    f31 = t24;
    r2 = r2 - 1;
    if (cnd_1c64c8) goto L_1c64c8;
    return r0;
}

// 0x1c652c: machine-generated draft
GFUNC(0x1c652c, u32, sub_1C652C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1c6534{};
    r2 = (u32)((s32)(r2 + 7) >> 3);
L_1c6534:
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1 + f0;
    *G<float>(r0 + 4) = t2 + f0;
    *G<float>(r0 + 8) = t3 + f0;
    *G<float>(r0 + 0xc) = t4 + f0;
    *G<float>(r0 + 0x10) = t5 + f0;
    *G<float>(r0 + 0x14) = t6 + f0;
    *G<float>(r0 + 0x18) = t7 + f0;
    *G<float>(r0 + 0x1c) = t8 + f0;
    cnd_1c6534 = r2 != 1;
    f8 = t1 + f0;
    f9 = t2 + f0;
    f10 = t3 + f0;
    f11 = t4 + f0;
    f12 = t5 + f0;
    f13 = t6 + f0;
    f14 = t7 + f0;
    f15 = t8 + f0;
    r1 = r1 + 0x20;
    r0 = r0 + 0x20;
    r2 = r2 - 1;
    if (cnd_1c6534) goto L_1c6534;
    return r0;
}

// 0x1c66f0: machine-generated draft
// not decompiled yet: sub_1FCE94, sub_202490
GFUNC(0x1c66f0, u32, sub_1C66F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{};
    float t10{}, t11{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x12c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1FCE94(r4 + 0xfc, r4 + 0x8c);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_202490();
            t4 = *G<float>(t3);
            t5 = *G<float>(t3 + 4);
            t6 = *G<float>(t3 + 8);
            t7 = *G<float>(t3 + 0xc);
            t8 = *G<float>(t3 + 0x10);
            t9 = *G<float>(t3 + 0x14);
            t10 = *G<float>(t3 + 0x18);
            t11 = *G<float>(t3 + 0x1c);
            *G<float>(r4 + 0xfc) = t4;
            *G<float>(r4 + 0x100) = t5;
            *G<float>(r4 + 0x104) = t6;
            *G<float>(r4 + 0x108) = t7;
            *G<float>(r4 + 0x10c) = t8;
            *G<float>(r4 + 0x110) = t9;
            *G<float>(r4 + 0x114) = t10;
            *G<float>(r4 + 0x118) = t11;
            t12 = *G<u32>(t3 + 0x2c);
            t13 = *G<u32>(t3 + 0x20);
            t14 = *G<u32>(t3 + 0x24);
            t15 = *G<u32>(t3 + 0x28);
            *G<u32>(r4 + 0x128) = t12;
            *G<u32>(r4 + 0x11c) = t13;
            *G<u32>(r4 + 0x120) = t14;
            *G<u32>(r4 + 0x124) = t15;
            r0 = r4 + 0x11c;
            r1 = t13;
            r14 = 0;
            f0 = t4;
            f1 = t5;
            f2 = t6;
            f3 = t7;
            f4 = t8;
            f5 = t9;
            f6 = t10;
            f7 = t11;
            r2 = t14;
            r3 = t15;
        }
        *G<u8>(r4 + 0x12c) = 1;
        r0 = 1;
    }
    return r4 + 0xfc;
}

// 0x1c6e88: machine-generated draft
// not decompiled yet: sub_1C6B98, sub_209040, sub_209060
GFUNC(0x1c6e88, u32, sub_1C6E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1c6e88{};
    t1 = (u32)sub_209060(r0 + 0x34, 0, 0, r3);
    *G<u8>((r0 + r1) + 0x30) = r2;
    cnd_1c6e88 = r2 == 0;
    r5 = r0;
    r4 = r0 + 0x34;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = r0 + r1;
    r2 = 0;
    r1 = 0;
    if (cnd_1c6e88) goto L_1c6ed0;
L_1c6eb4:
    r2 = 1;
L_1c6eb8:
    t2 = (u32)sub_1C6B98(0x3401b0, r6, r2);
    return sub_209040(r4);
L_1c6ed0:
    t3 = *G<u32>((r5 + (r6 << 2)) + 0x14);
    r0 = t3;
    r2 = ((t3 == 0) ? 0 : r2);
    if (t3 != 0) goto L_1c6eb4;
    goto L_1c6eb8;
}

// 0x1c6eec: machine-generated draft
GFUNC(0x1c6eec, u32, sub_1C6EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x104);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 0x104) = 0;
        *G<u32>(r0 + 0x3c) = 0;
        *G<u32>(r0 + 0x4c) = 0;
        *G<u32>(r0 + 0x5c) = 0;
        *G<u32>(r0 + 0x60) = 0;
        *G<u32>(r0 + 0x7c) = 0;
        *G<u32>(r0 + 0x40) = 0;
        *G<u32>(r0 + 0x50) = 0;
        *G<u32>(r0 + 0x64) = 0;
        *G<u32>(r0 + 0x68) = 0;
        *G<u32>(r0 + 0x80) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x1c6f2c: machine-generated draft
GFUNC(0x1c6f2c, u32, sub_1C6F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_1c6f60{};
    t1 = *G<u8>(r0 + 0x56);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 0x56) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        t2 = *G<u8>(r0 + 0x55);
        r2 = 0;
        r1 = t2;
        r3 = ((t2 != 0) ? 0 : r3);
        if (t2 != 0) {
        L_1c6f60:
            *G<u32>((r0 + (r3 << 2)) + 0x1c) = r2;
            cnd_1c6f60 = r1 != 1;
            r12 = r0 + (r3 << 2);
            r1 = r1 - 1;
            r3 = r3 + 1;
            if (cnd_1c6f60) goto L_1c6f60;
        }
    }
    return r0;
}

// 0x1c6fcc: machine-generated draft
GFUNC(0x1c6fcc, u32, sub_1C6FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33c2d8;
}

// 0x1c6fd8: machine-generated draft
GFUNC(0x1c6fd8, u32, sub_1C6FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    *G<u8>(r0 + 0x785) = *G<u8>(r1);
    t2 = *G<u8>(r1);
    r2 = t2;
    f0 = 0.019999999552965164f;
    r1 = r0 + 0x800;
    if (t2 != 0) {
        f1 = 0.009999999776482582f;
        if (r2 == 1) goto L_1c7038;
        if (r2 == 2) {
            *G<float>(r1 + 0x5c) = 0.004999999888241291f;
            *G<u32>(r0 + 0x860) = 0x64;
            *G<float>(r1 + 0x64) = f1;
            r2 = 0x64;
            f0 = 0.004999999888241291f;
        }
        return r0;
    }
    *G<float>(r1 + 0x5c) = f0;
    *G<u32>(r0 + 0x860) = 0x64;
    *G<float>(r1 + 0x64) = 0.03999999910593033f;
    return r0;
L_1c7038:
    *G<float>(r1 + 0x5c) = f1;
    *G<u32>(r0 + 0x860) = 0x64;
    *G<float>(r1 + 0x64) = f0;
    return r0;
}

// 0x1c70dc: machine-generated draft
GFUNC(0x1c70dc, u32, sub_1C70DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    if (r1 >= 8) return ((r1 >= 8) ? 0 : r0);
    r0 = ((r1 >= 8) ? 0 : r0);
    *G<u8>(fr + 0) = r2;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x23, r1, fr + 0));
    return 1;
}

// 0x1c72c0: machine-generated draft
// not decompiled yet: sub_1F2F44, sub_2035F4
GFUNC(0x1c72c0, u32, sub_1C72C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{};
    float t3{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if (t1 != r1) {
        *G<u8>(r4 + 0x19) = 0;
        *G<u8>(r4 + 0x18) = r1;
        r0 = 0;
        f18 = 2.0f;
        f17 = 1.0f;
        f16 = 0.0f;
        r5 = 0;
        if (r1 != 0) {
            if (r1 == 1) goto L_1c7324;
            goto L_1c7354;
        }
        t2 = *G<u8>(r4 + 0x1a);
        t3 = subf_1F6DA8();
        *G<float>(r4 + 0x20) = f17 + t3 * f18;
        r5 = t2;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        f1 = f17 + t3 * f18;
        goto L_1c7354;
    L_1c7324:
        t4 = *G<u8>(r4 + 0x1b);
        t5 = subf_1F6DA8();
        *G<float>(r4 + 0x20) = f18 + t5 * 3.0f;
        t6 = *G<u32>(r4 + 0x24);
        *G<float>(fr + 0) = f16;
        *G<u32>(fr + 4) = t6;
        *G<float>(fr + 8) = f16;
        t8 = (u32)sub_2035F4(*G<u32>(r4), fr + 0);
        r5 = t4;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = f18 + t5 * 3.0f;
    L_1c7354:
        return sub_1F2F44(*G<u32>(r4), r5, 0, 0, f17, f16, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1c7ed0: machine-generated draft
// not decompiled yet: sub_173574
GFUNC(0x1c7ed0, u32, sub_1C7ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_173574(*G<u32>(*G<u32>(0x2ef5a4) + 0x14), r0);
}

// 0x1c7ee8: machine-generated draft
// not decompiled yet: sub_1ED66C
GFUNC(0x1c7ee8, u32, sub_1C7EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r0 = t3;
    r4 = t2;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
    }
    return r4 + 0x30;
}

// 0x1c7f14: machine-generated draft
GFUNC(0x1c7f14, u32, sub_1C7F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>((r0 + 0x68) + ((t1 + (t1 << 2)) << 2));
    t3 = *G<u32>((((r0 + 0x68) + ((t1 + (t1 << 2)) << 2)) + 4) + ((t2 + (t2 << 1)) << 2));
    t4 = (((r0 + 0x68) + ((t1 + (t1 << 2)) << 2)) + 4) + ((t2 + (t2 << 1)) << 2);
    t5 = *G<u32>((t4 + 4) + ((t3 + (t3 << 1)) << 2));
    t6 = (((t4 + 4) + ((t3 + (t3 << 1)) << 2)) + 4) + ((t5 + (t5 << 1)) << 2);
    return t6;
}

// 0x1c9024: machine-generated draft
// not decompiled yet: sub_1E4014, sub_1E403C
GFUNC(0x1c9024, u32, sub_1C9024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1c90ac{};
    t2 = (u32)sub_1E4014(0, r0);
    r1 = 0;
    r6 = 0x2ef478;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) goto L_1c90a4;
    r7 = 0x2ec8d0;
    r8 = 0x12a;
    r5 = 0;
    r9 = 1;
L_1c9050:
    t3 = *G<u32>(r7);
    t5 = *G<u32>(*G<u32>(t3 + 0x138));
    if (t5 > r5) { *G<u32>(t3 + 0x140) = r5; }
    if (t5 > r5) { *G<u8>(t3 + 0x148) = r9; }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x134, ((t5 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t3 + 0x144) = t6;
    t7 = *G<u8>(t6 + 0x1a);
    r0 = t7;
    r1 = 0;
    r4 = t3 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t7 != 4) goto L_1c90ac;
    t9 = (u32)sub_1E403C(*G<u32>(r6), r5);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t9 & 0xff) == 0) goto L_1c90ac;
L_1c90a4:
    return 1;
L_1c90ac:
    cnd_1c90ac = (s32)(r5 + 1) < (s32)r8;
    r5 = r5 + 1;
    if (cnd_1c90ac) goto L_1c9050;
    return 0;
}

// 0x1c90cc: machine-generated draft
// not decompiled yet: sub_1E403C, sub_1E4058
GFUNC(0x1c90cc, u32, sub_1C90CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1c9154{};
    t2 = (u32)sub_1E4058(0, r0);
    r1 = 0;
    r6 = 0x2ef478;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) goto L_1c914c;
    r7 = 0x2ec8d0;
    r8 = 0x12a;
    r5 = 0;
    r9 = 1;
L_1c90f8:
    t3 = *G<u32>(r7);
    t5 = *G<u32>(*G<u32>(t3 + 0x138));
    if (t5 > r5) { *G<u32>(t3 + 0x140) = r5; }
    if (t5 > r5) { *G<u8>(t3 + 0x148) = r9; }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x134, ((t5 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t3 + 0x144) = t6;
    t7 = *G<u8>(t6 + 0x1a);
    r0 = t7;
    r1 = 0;
    r4 = t3 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t7 != 3) goto L_1c9154;
    t9 = (u32)sub_1E403C(*G<u32>(r6), r5);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t9 & 0xff) == 0) goto L_1c9154;
L_1c914c:
    return 1;
L_1c9154:
    cnd_1c9154 = (s32)(r5 + 1) < (s32)r8;
    r5 = r5 + 1;
    if (cnd_1c9154) goto L_1c90f8;
    return 0;
}

// 0x1c946c: machine-generated draft
// not decompiled yet: sub_1EA31C, sub_1EDC50
GFUNC(0x1c946c, u32, sub_1C946C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t4{}, t6{}, t8{};
    bool cnd_1c949c{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r7 = r2;
    r5 = r2 ^ 1;
    if (r3 != 0) {
        t2 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
        r8 = 0x2ef478;
        r4 = 0;
        r0 = t2 - 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t2 - 1) < 0)) {
        L_1c949c:
            *G<u32>(fr + 0) = r5;
            t4 = (u32)sub_1EA31C(*G<u32>(r6 + 0x84), r4, 1, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t6 = (u32)sub_1EDC50(*G<u32>(r8));
            cnd_1c949c = (s32)(t6 - 1) >= (s32)(r4 + 1);
            r0 = t6 - 1;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1c949c) goto L_1c949c;
        }
        return r0;
    }
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_1EA31C(*G<u32>(r0 + 0x84), r1, 1, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t8;
}

// 0x1c94ec: machine-generated draft
GFUNC(0x1c94ec, u32, sub_1C94EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x1c99f8: machine-generated draft
// not decompiled yet: sub_1F3FDC, sub_1FAB28, sub_1FCA5C
GFUNC(0x1c99f8, u32, sub_1C99F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t12{}, t19{}, t20{}, t21{};
    float t11{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(t1 + 0x28);
    t3 = *G<float>(t1 + 0x1c);
    *G<float>(fr + 0) = t2 - t3;
    t4 = *G<float>(t1 + 0x2c);
    t5 = *G<float>(t1 + 0x20);
    *G<float>(fr + 4) = t4 - t5;
    t6 = *G<float>(t1 + 0x30);
    t7 = *G<float>(t1 + 0x24);
    *G<float>(fr + 8) = t6 - t7;
    r4 = r0;
    r6 = r2;
    f17 = f0;
    f16 = f1;
    r5 = r1;
    f2 = t6 - t7;
    f3 = t7;
    r0 = 0x3727c5ac;
    f0 = t2 - t3;
    f1 = t4 - t5;
    r1 = fr + 0;
    r2 = f2u((t2 - t3));
    if ((s32)f2u((t2 - t3)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r2) goto L_1c9ae4;
                    }
                }
            }
        }
    }
    t8 = subf_203950(r1);
    t9 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t9 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    t11 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t11 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t11 * (1.0f / (!(t8 <= 0.0f) ? sqrtf(t8) : 0.0f));
    f1 = t11;
    f2 = t9;
    f3 = 1.0f;
L_1c9ae4:
    t12 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(t12 + 0x28);
    *G<u32>(fr + 0x10) = *G<u32>(t12 + 0x2c);
    *G<u32>(fr + 0x14) = *G<u32>(t12 + 0x30);
    t16 = *G<float>(fr + 8);
    t17 = *G<float>(fr + 0);
    t18 = *G<float>(fr + 4);
    *G<float>(fr + 0x20) = -t16;
    *G<float>(fr + 0x18) = -t17;
    *G<float>(fr + 0x1c) = -t18;
    t19 = (u32)sub_1FAB28(fr + 0x24, fr + 0x18, 0, 0, f17);
    t20 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x24, fr + 0xc);
    t21 = (u32)sub_1F3FDC(r4, fr + 0xc, r5, r6, f16, 0.0f, 0, 0, -t18, f3);
    return t21;
}

// 0x1ca200: machine-generated draft
// not decompiled yet: sub_20CCA8
GFUNC(0x1ca200, u32, sub_1CA200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r4 = r0 + 4;
    r1 = t1 & 0xfffffffe;
    r0 = t1;
    if ((t1 & 0xfffffffe) != 0) {
        t2 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x1ca2e0: machine-generated draft
// not decompiled yet: sub_20D6E8
GFUNC(0x1ca2e0, u32, sub_1CA2E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    if (*G<u32>(0x2efde8) == 0) { t2 = (u32)sub_20D6E8(0, 0, 0, r3); }
    return *G<u32>(0x2efde8);
}

// 0x1ca300: machine-generated draft
// not decompiled yet: sub_18E2C4, sub_1DEFB8, sub_1E4D30
GFUNC(0x1ca300, u32, sub_1CA300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1DEFB8((r0 + ((r1 + (r1 << 3)) << 3)) + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>((r0 + (r1 << 3)) + 0x178);
    if (t2 != 0) { *G<u32>((r0 + (r1 << 3)) + 0x178) = 0; }
    if (t2 != 0) { *G<u16>((r0 + (r1 << 3)) + 0x17e) = 0; }
    *G<u16>((r0 + (r1 << 1)) + 0x1aa) = 0;
    *G<u16>((r0 + (r1 << 1)) + 0x1b4) = 0;
    *G<u16>((r0 + (r1 << 1)) + 0x1a0) = 0;
    t3 = *G<u32>(r0 + 0x200);
    r5 = r1;
    r4 = r0;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0x3727c5ac;
    if ((s32)t3 <= (s32)0x3727c5ac) {
        t4 = (u32)sub_1E4D30(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
        t5 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t5;
        r0 = t4;
        r14 = 0;
    }
    return sub_18E2C4(*G<u32>(0x2efa10));
}

// 0x1ca4ec: machine-generated draft
// not decompiled yet: sub_2960E0
GFUNC(0x1ca4ec, u32, sub_1CA4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t2 = *G<u32>(*G<u32>(0x2ef784));
    *G<u8>(fr + 0) = r0;
    *G<u8>(fr + 1) = r1;
    *G<u8>(fr + 2) = r2;
    *G<u8>(fr + 3) = 0xff;
    t3 = (u32)sub_2960E0(t2, fr + 0, 2);
    return t3;
}

// 0x1ca528: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x1ca528, u32, sub_1CA528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_1ca5f4{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    *G<u8>(r0) = 0;
    if (t1 != 0) { *G<u8>(r0 + 2) = 1; }
    if (t1 == 0) { *G<u8>(r0 + 2) = 0; }
    *G<u8>(r0 + 3) = 0;
    t3 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x2d, r1);
    t5 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x2f, r2);
    t7 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x30, r3);
    t9 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x31, 0);
    *G<u16>(*G<u32>(0x2ef478) + 0x1108) = r1;
    t11 = *G<u32>(0x2ec8d0);
    t13 = *G<u32>(*G<u32>(t11 + 0x330));
    if (t13 > r1) { *G<u32>(t11 + 0x338) = r1; }
    if (t13 > r1) { *G<u8>(t11 + 0x340) = 1; }
    t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0x32c, ((t13 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t11 + 0x33c) = t14;
    t15 = *G<u32>(t14 + 8);
    *G<u8>(r0 + 1) = (((t15 & 1) != 0) ? 2 : (t15 & 1));
    r4 = 0;
    r7 = r2;
    r9 = 0;
    r10 = 1;
    r0 = (((t15 & 1) != 0) ? 2 : (t15 & 1));
    r8 = 0x2ef478;
    r6 = r1;
    r5 = t11 + 0x32c;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
L_1ca5f4:
    *G<u8>(fr + 0) = r9;
    HAND(Table_WriteBytes(*G<u32>(r8), 0x33, r4, fr + 0));
    cnd_1ca5f4 = (s32)(r4 + 1) < (s32)8;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ca5f4) goto L_1ca5f4;
    return r0;
}

// 0x1ca624: machine-generated draft
GFUNC(0x1ca624, u32, sub_1CA624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(0x2ef5a4) + 0x2d) = r0;
    return r0;
}

// 0x1ca638: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1ca638, u32, sub_1CA638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_20BDE8(t1 + 0x34, r1);
    t4 = *G<u16>(t1);
    *G<u16>(t1) = t4 | 2;
    return t4 | 2;
}

// 0x1ca6f4: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x1ca6f4, u32, sub_1CA6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_20BDE8(t1 + 0x1c, r1);
    *G<u16>(t1) = *G<u16>(t1) | 3;
    t5 = *G<u32>(r0 + 4);
    t6 = (u32)sub_20BDE8(t5 + 0x28, r2);
    *G<u16>(t5) = *G<u16>(t5) | 3;
    t9 = *G<u32>(r0 + 4);
    t10 = (u32)sub_20BDE8(t9 + 0x34, r3);
    t11 = xr.r1;
    *G<u16>(t9) = *G<u16>(t9) | 2;
    t13 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r6 = r2;
    r5 = t9;
    r7 = r3;
    r1 = t11;
    r14 = 0;
    r0 = t13;
    r2 = 0;
    if (t13 != 0) {
        return sub_1D8700(r4);
    }
    return r0;
}

// 0x1ca7b4: machine-generated draft
GFUNC(0x1ca7b4, u32, sub_1CA7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef870) + 0x114);
    return HAND(Sound_FadeOut(*G<u32>(0x2efa88), r0, ftos((f0 / t2))));
}

// 0x1cada0: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_20BDE8
GFUNC(0x1cada0, u32, sub_1CADA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1cae98{}, cnd_1caee0{};
    u32 fl_1cada0a{}, fl_1cada0b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x618e);
    fl_1cada0a = t1;
    fl_1cada0b = 0x14;
    r6 = r0 + 0x6000;
    r5 = r0;
    r4 = 0x4520b400;
    f16 = f0;
    r0 = t1;
    if (t1 != 0x14) {
        if ((s32)fl_1cada0a <= (s32)fl_1cada0b) {
            if (((r0 != 2) && (r0 != 8)) && (r0 != 0xe)) goto L_1cae08;
        } else {
            r4 = ((r0 == 0x15) ? 0xbc497000 : r4);
            if (r0 == 0x15) goto L_1cae08;
            r4 = ((r0 == 0x16) ? 0x38236800 : r4);
            if (r0 == 0x16) goto L_1cae08;
            r4 = ((r0 == 0x1a) ? 0x7e01e000 : r4);
            goto L_1cae08;
        }
    }
    r4 = 0x2ba1b800;
L_1cae08:
    t2 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_1BA6A0(r5, r4, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    t4 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r6 + 0x17c);
    if (t5 != 0) { t6 = (u32)sub_1BA1BC(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = -250.0f;
    *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x60);
    t10 = (u32)sub_20BDE8(*G<u32>(r6 + 0x17c) + 0x1c, fr + 4);
    t11 = xr.r1;
    t12 = *G<u8>(r5 + 0x1ead);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = -250.0f;
    r6 = r5 + 0x1ead;
    r7 = 0;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_1cae98:
        t13 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t13 != 0) { t14 = (u32)sub_1BA650(t13, ((t13 != 0) ? r7 : r1)); }
        t15 = *G<u8>(r6);
        cnd_1cae98 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r1 = ((t13 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_1cae98) goto L_1cae98;
    }
    t16 = *G<u8>(r5 + 0x1eac);
    r7 = r5 + 0x1eac;
    r6 = 1;
    r0 = t16;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_1caee0:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t17 != 0) { t18 = (u32)sub_1BA650(t17, ((t17 != 0) ? r6 : r1)); }
        t19 = *G<u8>(r7);
        cnd_1caee0 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = ((t17 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1caee0) goto L_1caee0;
    }
    t20 = (u32)sub_1B8FB8(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t20;
}

// 0x1caf3c: machine-generated draft
// not decompiled yet: sub_1E454C, sub_1E4D30, sub_1F30B0, sub_1F3C04
GFUNC(0x1caf3c, u32, sub_1CAF3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    f16 = f0;
    r6 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1E454C(r4, r1, 0, 0, 0.0f);
        t3 = xr.r1;
        r0 = t2;
        f17 = 0.0f;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_1cafac;
        *G<float>(r4 + 0x200) = f16;
        if (r5 != 0) {
            t5 = (u32)sub_1F30B0(*G<u32>(r4 + 4), r5, 0, r3, 1.0f, f17, 0, 0, f2, f3);
            t6 = xr.r1;
            r0 = t5;
            r2 = 0;
            r1 = t6;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x210) = r6;
    }
    return r0;
L_1cafac:
    t8 = (u32)sub_1F3C04(*G<u32>(r4 + 4), r7);
    return sub_1E4D30(r4, r6, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x1cafdc: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_1D515C, sub_20BDE8
GFUNC(0x1cafdc, u32, sub_1CAFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1cb09c{}, cnd_1cb0e8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x1ead);
    r5 = r0 + 0x1ead;
    r7 = r0;
    f16 = f0;
    r4 = ((t1 >= 7) ? 0x6e422000 : 0xcb893800);
    r0 = t1;
    if (t1 < 7) {
        r4 = ((r0 >= 4) ? 0x59dc7800 : r4);
    }
    t2 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_1BA6A0(r7, r4, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    t4 = (u32)sub_1B9014(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r7 + 0x617c);
    if (t5 != 0) { t6 = (u32)sub_1BA1BC(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x64);
    t10 = (u32)sub_20BDE8(*G<u32>(r7 + 0x617c) + 0x1c, fr + 4);
    t11 = xr.r1;
    t12 = *G<u8>(r5);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r4 = 0;
    r6 = 1;
    if ((s32)t12 > (s32)0) {
    L_1cb09c:
        t13 = *G<u32>((r7 + (r4 << 2)) + 0x1ee0);
        if (t13 != 0) { t14 = (u32)sub_1BA650(t13, ((t13 != 0) ? r6 : r1)); }
        t15 = *G<u8>(r5);
        cnd_1cb09c = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r1 = ((t13 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cb09c) goto L_1cb09c;
    }
    t16 = *G<u8>(r7 + 0x1eac);
    r6 = r7 + 0x1eac;
    r8 = 0;
    r0 = t16;
    r5 = r7;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_1cb0e8:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t17 != 0) { t18 = (u32)sub_1BA650(t17, ((t17 != 0) ? r8 : r1)); }
        t19 = *G<u8>(r6);
        cnd_1cb0e8 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = ((t17 != 0) ? r8 : r1);
        r4 = r4 + 1;
        if (cnd_1cb0e8) goto L_1cb0e8;
    }
    t20 = (u32)sub_1D515C(r7);
    t21 = (u32)sub_1B8FB8(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return t21;
}

// 0x1cb144: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_1D515C
GFUNC(0x1cb144, u32, sub_1CB144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t8{};
    bool cnd_1cb144{}, cnd_1cb24c{}, cnd_1cb294{};
    const Frame fr(48);   // 48 bytes of locals
    cnd_1cb144 = (s32)r1 >= (s32)8;
    r5 = r0;
    r8 = r1;
    r6 = 0xb54cac00;
    f16 = f0;
    r9 = r0 + 0x1ead;
    r7 = 0;
    r10 = ((r0 + 0x20) + (r1 << 2)) + 0x1ec0;
    r1 = (r0 + 0x20) + (r1 << 2);
    if (cnd_1cb144) goto L_1cb304;
    if ((s32)r8 < (s32)0) goto L_1cb304;
    t1 = *G<u8>(r9);
    r1 = t1;
    if ((s32)t1 <= (s32)r8) goto L_1cb304;
    t2 = *G<u32>(r10);
    if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
    r0 = t2;
    r4 = ((t2 != 0) ? t3 : r4);
    if (t2 == 0) goto L_1cb304;
L_1cb1a4:
    t4 = (u32)sub_1B9120(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    t5 = (u32)sub_1BA6A0(r5, r6, r4, 0, f16, 0.0f, *G<u32>(fr + 0));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r8 < (s32)8) {
        if ((s32)r8 >= (s32)0) {
            t6 = *G<u8>(r9);
            if ((s32)t6 > (s32)r8) { t7 = *G<u32>(r10); }
            r1 = t6;
            r0 = (((s32)t6 > (s32)r8) ? t7 : r0);
            if ((s32)t6 > (s32)r8) goto L_1cb1f0;
        }
    }
    r0 = 0;
L_1cb1f0:
    t8 = *G<float>(r0 + 0x1c0);
    r1 = 0x42a00000;
    f0 = t8;
    r4 = r5 + 0x6000;
    r0 = f2u(t8);
    if ((s32)f2u(t8) > (s32)0x42a00000) {
        t9 = *G<u32>(r4 + 0x17c);
        *G<float>(t9 + 0x2c) = f0 - 80.0f;
        r0 = t9;
        f1 = 80.0f;
        f0 = f0 - 80.0f;
    }
    t10 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t11 = *G<u32>(r4 + 0x17c);
    if (t11 != 0) { t12 = (u32)sub_1BA1BC(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t13 = *G<u8>(r5 + 0x1ead);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r5 + 0x1ead;
    r7 = 0;
    r4 = 0;
    if ((s32)t13 > (s32)0) {
    L_1cb24c:
        t14 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t14 != 0) { t15 = (u32)sub_1BA650(t14, ((t14 != 0) ? r7 : r1)); }
        t16 = *G<u8>(r6);
        cnd_1cb24c = (s32)t16 > (s32)(r4 + 1);
        r0 = t16;
        r1 = ((t14 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_1cb24c) goto L_1cb24c;
    }
    t17 = *G<u8>(r5 + 0x1eac);
    r7 = r5 + 0x1eac;
    r6 = 0;
    r0 = t17;
    r4 = 0;
    if ((s32)t17 > (s32)0) {
    L_1cb294:
        t18 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t18 != 0) { t19 = (u32)sub_1BA650(t18, ((t18 != 0) ? r6 : r1)); }
        t20 = *G<u8>(r7);
        cnd_1cb294 = (s32)t20 > (s32)(r4 + 1);
        r0 = t20;
        r1 = ((t18 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cb294) goto L_1cb294;
    }
    if ((s32)r8 < (s32)8) {
        if ((s32)r8 >= (s32)0) {
            t21 = *G<u8>(r9);
            if ((s32)t21 > (s32)r8) { t22 = *G<u32>(r10); }
            r0 = (((s32)t21 > (s32)r8) ? t22 : t21);
            if ((s32)t21 > (s32)r8) goto L_1cb2e0;
        }
    }
    r0 = 0;
L_1cb2e0:
    t23 = (u32)sub_1BA650(r0, 1);
    t24 = (u32)sub_1D515C(r5);
    return sub_1B8FB8(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
L_1cb304:
    r4 = r7;
    goto L_1cb1a4;
}

// 0x1cb318: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_20BDE8
GFUNC(0x1cb318, u32, sub_1CB318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1cb3d8{}, cnd_1cb420{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x1ead);
    r6 = r0 + 0x1ead;
    r5 = r0;
    f16 = f0;
    r4 = ((t1 >= 7) ? 0xe5419400 : 0xad54b400);
    r7 = r1;
    r0 = t1;
    if (t1 < 7) {
        r4 = ((r0 >= 4) ? 0x42e3b800 : r4);
    }
    t2 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    t3 = (u32)sub_1BA6A0(r5, r4, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    t4 = (u32)sub_1B9014(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r5 + 0x617c);
    if (t5 != 0) { t6 = (u32)sub_1BA1BC(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x64);
    t10 = (u32)sub_20BDE8(*G<u32>(r5 + 0x617c) + 0x1c, fr + 4);
    t11 = xr.r1;
    t12 = *G<u8>(r6);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r4 = 0;
    r7 = 1;
    if ((s32)t12 > (s32)0) {
    L_1cb3d8:
        t13 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t13 != 0) { t14 = (u32)sub_1BA650(t13, ((t13 != 0) ? r7 : r1)); }
        t15 = *G<u8>(r6);
        cnd_1cb3d8 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r1 = ((t13 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_1cb3d8) goto L_1cb3d8;
    }
    t16 = *G<u8>(r5 + 0x1eac);
    r7 = r5 + 0x1eac;
    r6 = 0;
    r0 = t16;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_1cb420:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t17 != 0) { t18 = (u32)sub_1BA650(t17, ((t17 != 0) ? r6 : r1)); }
        t19 = *G<u8>(r7);
        cnd_1cb420 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = ((t17 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_1cb420) goto L_1cb420;
    }
    t20 = (u32)sub_1B8FB8(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t20;
}

// 0x1cb6cc: machine-generated draft
GFUNC(0x1cb6cc, u32, sub_1CB6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x24));
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    return (t4 & 0xff) + ((t2 << 4) - t2);
}

// 0x1cb90c: machine-generated draft
// not decompiled yet: sub_1CB92C
GFUNC(0x1cb90c, u32, sub_1CB90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 sv_1cb90c_r0{}, t1{}, t2{}, t3{};
    bool cnd_1cb944{};
    t1 = (u32)sub_1CB92C(r0, r1);
    t2 = *G<u32>(r1 + 0x48);
    r4 = t2;
    r5 = r1;
    r2 = t2;
    r3 = 0;
    r12 = 0;
    r14 = 0;
    sv_1cb90c_r0 = r1;
    r1 = r0;
    r0 = sv_1cb90c_r0;
    if (t2 != 0) {
    L_1cb944:
        t3 = *G<u32>((r0 + (r12 << 2)) + 0x4c);
        cnd_1cb944 = r2 != 1;
        r5 = t3;
        r12 = r12 + 1;
        r3 = ((t3 == r1) ? (r3 + 1) : r3);
        r2 = r2 - 1;
        if (cnd_1cb944) goto L_1cb944;
        if (r3 != 0) goto L_1cb988;
    }
    if (r1 != r0) {
        if (r4 < 4) {
            *G<u32>(r0 + 0x48) = r4 + 1;
            *G<u32>((r0 + (r4 << 2)) + 0x4c) = r1;
            r2 = r4 + 1;
            r3 = r0 + (r4 << 2);
        }
    }
L_1cb988:
    return r0;
}

// 0x1cb92c: machine-generated draft
GFUNC(0x1cb92c, u32, sub_1CB92C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{};
    bool cnd_1cb944{};
    t1 = *G<u32>(r0 + 0x48);
    r2 = t1;
    r3 = 0;
    r4 = t1;
    r12 = ((t1 != 0) ? 0 : r12);
    if (t1 != 0) {
    L_1cb944:
        t2 = *G<u32>((r0 + (r12 << 2)) + 0x4c);
        cnd_1cb944 = r2 != 1;
        r5 = t2;
        r12 = r12 + 1;
        r3 = ((t2 == r1) ? (r3 + 1) : r3);
        r2 = r2 - 1;
        if (cnd_1cb944) goto L_1cb944;
        if (r3 != 0) goto L_1cb988;
    }
    if (r1 != r0) {
        if (r4 < 4) {
            *G<u32>(r0 + 0x48) = r4 + 1;
            *G<u32>((r0 + (r4 << 2)) + 0x4c) = r1;
            r2 = r4 + 1;
            r3 = r0 + (r4 << 2);
        }
    }
L_1cb988:
    return r0;
}

// 0x1cc4a4: machine-generated draft
// not decompiled yet: sub_1CB92C
GFUNC(0x1cc4a4, u32, sub_1CC4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    r6 = (u32)(s32)(s16)r2;
    r7 = r1;
    r9 = r0;
    r4 = t1;
    r5 = t2;
    r8 = (u32)((s32)r2 >> 0x10);
L_1cc4bc:
    if (r4 != r5) {
        t3 = *G<u32>(r4);
        t4 = (u32)(s32)*G<s16>(t3 + 4);
        r0 = t3 + 4;
        r1 = t4;
        if (t4 == r6) {
            t5 = (u32)(s32)*G<s16>(r0 + 2);
            r0 = t5;
            if (t5 == r8) goto L_1cc4ec;
        }
        r4 = r4 + 4;
        goto L_1cc4bc;
    }
L_1cc4ec:
    t6 = *G<u32>(r7 + 4);
    r0 = t6;
    if (t6 != r4) {
        t7 = *G<u32>(r4);
        t8 = (u32)sub_1CB92C(r9, t7);
        return sub_1CB92C(t7, r9);
    }
    return r0;
}

// 0x1cc51c: machine-generated draft
GFUNC(0x1cc51c, u32, sub_1CC51C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(fr);
    *G<u16>(r0) = r1;
    *G<u16>(r0 + 2) = r2;
    *G<u16>(r0 + 4) = r3;
    *G<u16>(r0 + 6) = t1;
    return r0;
}

// 0x1cc72c: machine-generated draft
GFUNC(0x1cc72c, u32, sub_1CC72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2df15c;
    *G<u16>(r0 + 4) = *G<u16>(r1);
    *G<u16>(r0 + 6) = *G<u16>(r1 + 2);
    *G<u8>(r0 + 8) = *G<u8>(r1 + 4);
    *G<u8>(r0 + 9) = *G<u8>(r1 + 5);
    *G<u8>(r0 + 0xa) = *G<u8>(r1 + 6);
    *G<u8>(r0 + 0xb) = *G<u8>(r1 + 7);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x14) = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x1c) = *G<u32>(r1 + 0x18);
    *G<u8>(r0 + 0x20) = *G<u8>(r1 + 0x1c);
    *G<u32>(r0 + 0x24) = *G<u32>(r1 + 0x20);
    *G<u16>(r0 + 0x28) = *G<u16>(r1 + 0x24);
    *G<u8>(r0 + 0x2a) = *G<u8>(r1 + 0x26);
    *G<u32>(r0 + 0x2c) = *G<u32>(r1 + 0x28);
    *G<u8>(r0 + 0x30) = *G<u8>(r1 + 0x2c);
    *G<u32>(r0 + 0x34) = *G<u32>(r1 + 0x30);
    *G<u16>(r0 + 0x38) = *G<u16>(r1 + 0x34);
    *G<u8>(r0 + 0x3a) = *G<u8>(r1 + 0x36);
    *G<u8>(r0 + 0x3b) = *G<u8>(r1 + 0x37);
    *G<u8>(r0 + 0x3c) = *G<u8>(r1 + 0x38);
    *G<u8>(r0 + 0x3d) = *G<u8>(r1 + 0x39);
    *G<u8>(r0 + 0x3e) = *G<u8>(r1 + 0x3a);
    *G<u16>(r0 + 0x40) = *G<u16>(r1 + 0x3c);
    *G<u16>(r0 + 0x42) = *G<u16>(r1 + 0x3e);
    *G<u32>(r0 + 0x44) = *G<u32>(r1 + 0x40);
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    return r0;
}

// 0x1cc834: machine-generated draft
// not decompiled yet: sub_20C6C4, sub_20C6E4
GFUNC(0x1cc834, u32, sub_1CC834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cc88c{}, cnd_1cc8e8{}, cnd_1cc93c{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r8 = r2;
    r0 = t2 - t1;
    r1 = t2;
    r2 = (u32)((s32)(t3 - t1) >> 2);
    if ((u32)((s32)(t3 - t1) >> 2) > (u32)((s32)(t2 - t1) >> 2)) {
        *G<u32>(r4 + 4) = r1 + 4;
        if (r1 != 0) { t4 = *G<u32>(r1 - 4); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t4 : r2); }
        t5 = (((s32)(u32)((s32)((r1 - 4) - r5) >> 2) > (s32)0) ? 0 : (u32)((s32)((r1 - 4) - r5) >> 2));
        t6 = (((s32)(u32)((s32)((r1 - 4) - r5) >> 2) > (s32)0) ? (u32)((s32)((r1 - 4) - r5) >> 2) : ((r1 - 4) - r5));
        r0 = t5;
        r2 = r1 - 4;
        r3 = t6;
        if ((s32)(u32)((s32)((r1 - 4) - r5) >> 2) > (s32)0) {
        L_1cc88c:
            t7 = *G<u32>((r2 + (r0 << 2)) - 4);
            *G<u32>((r1 + (r0 << 2)) - 4) = t7;
            cnd_1cc88c = r3 != 1;
            r12 = t7;
            r4 = r1 + (r0 << 2);
            r3 = r3 - 1;
            r0 = r0 - 1;
            if (cnd_1cc88c) goto L_1cc88c;
        }
        t8 = *G<u32>(r8);
        *G<u32>(r5) = t8;
        return t8;
    }
    t9 = ((u32)((s32)r0 >> 2) + 0x20) <= (((u32)((s32)r0 >> 2) + ((u32)((s32)r0 >> 2) >> 1)) + ((u32)((s32)r0 >> 2) >> 3));
    t10 = ((t9 != 0) ? (((u32)((s32)r0 >> 2) + ((u32)((s32)r0 >> 2) >> 1)) + ((u32)((s32)r0 >> 2) >> 3)) : ((u32)((s32)r0 >> 2) + 0x20));
    t11 = (u32)sub_20C6E4(t10 << 2);
    t12 = *G<u32>(r4);
    r0 = t11;
    r7 = t10;
    r1 = t12;
    r2 = r5;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    if (t12 != r5) {
    L_1cc8e8:
        if (r0 != 0) { t13 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t13 : r12); }
        cnd_1cc8e8 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t13 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_1cc8e8) goto L_1cc8e8;
    }
    t14 = *G<u32>(r4);
    if ((((r5 - t14) & 0xfffffffc) + r6) != 0) { t15 = *G<u32>(r8); }
    if ((((r5 - t14) & 0xfffffffc) + r6) != 0) { *G<u32>(((r5 - t14) & 0xfffffffc) + r6) = (((((r5 - t14) & 0xfffffffc) + r6) != 0) ? t15 : r1); }
    t16 = *G<u32>(r4);
    t17 = *G<u32>(r4 + 4);
    r0 = (((r5 - t16) & 0xfffffffc) + r6) + 4;
    r1 = t17;
    if (r5 != t17) {
    L_1cc93c:
        if (r0 != 0) { t18 = *G<u32>(r5); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t18 : r3); }
        cnd_1cc93c = (r5 + 4) != r1;
        r3 = ((r0 != 0) ? t18 : r3);
        r5 = r5 + 4;
        r0 = r0 + 4;
        if (cnd_1cc93c) goto L_1cc93c;
    }
    t19 = *G<u32>(r4);
    t20 = *G<u32>(r4 + 4);
    t21 = (u32)sub_20C6C4(t19);
    *G<u32>(r4 + 8) = r6 + (r7 << 2);
    *G<u32>(r4 + 4) = (r6 + ((u32)((s32)(t20 - t19) >> 2) << 2)) + 4;
    *G<u32>(r4) = r6;
    return r6 + (r7 << 2);
}

// 0x1cd634: machine-generated draft
// not decompiled yet: sub_1CD8D8, sub_204FEC, sub_20C6C4, sub_20C6E4
GFUNC(0x1cd634, u32, sub_1CD634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1cd660{}, cnd_1cd6a4{}, cnd_1cd6ac{}, cnd_1cd71c{}, cnd_1cd788{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r1 = t2 - t1;
    r0 = t2;
    r2 = (u32)((s32)(t3 - t1) >> 3);
    if ((u32)((s32)(t3 - t1) >> 3) > (u32)((s32)(t2 - t1) >> 3)) {
        *G<u32>(r6 + 4) = r0 + 8;
        if (r0 != 0) { t4 = (u32)sub_1CD8D8(r0, ((r0 != 0) ? (r0 - 8) : (r0 + 8))); }
        cnd_1cd660 = (s32)(u32)((s32)((r0 - 8) - r7) >> 3) <= (s32)0;
        r1 = ((r0 != 0) ? (r0 - 8) : (r0 + 8));
        r4 = r0;
        r5 = r0 - 8;
        r6 = (r0 - 8) - r7;
        r0 = (u32)((s32)((r0 - 8) - r7) >> 3);
        if (!(cnd_1cd660)) {
            r0 = r6 << 0x1c;
            if (((s32)(r6 << 0x1c) < 0)) {
                t5 = (u32)sub_204FEC(r5, r5 - 8);
                r0 = t5;
                r1 = r5 - 8;
                r4 = r5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r5 - 8;
            }
            cnd_1cd6a4 = (u32)((s32)r6 >> 4) == 0;
            r6 = (u32)((s32)r6 >> 4);
            if (!(cnd_1cd6a4)) {
            L_1cd6ac:
                t6 = (u32)sub_204FEC(r4 - 8, r5 - 8);
                t7 = (u32)sub_204FEC(r4 - 0x10, r5 - 0x10);
                cnd_1cd6ac = r6 != 1;
                r0 = t7;
                r1 = r5 - 0x10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 - 0x10;
                r6 = r6 - 1;
                r5 = r5 - 0x10;
                if (cnd_1cd6ac) goto L_1cd6ac;
            }
        }
        return sub_204FEC(r7, r8);
    }
    t8 = (((u32)((s32)r1 >> 3) + ((u32)((s32)r1 >> 3) >> 1)) + ((u32)((s32)r1 >> 3) >> 3)) < ((u32)((s32)r1 >> 3) + 0x20);
    t9 = ((t8 != 0) ? ((u32)((s32)r1 >> 3) + 0x20) : (((u32)((s32)r1 >> 3) + ((u32)((s32)r1 >> 3) >> 1)) + ((u32)((s32)r1 >> 3) >> 3)));
    t10 = (u32)sub_20C6E4(t9 << 3);
    t11 = *G<u32>(r6);
    r0 = t10;
    r1 = 0;
    r10 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    r9 = t10;
    r5 = t10;
    if (t11 != r7) {
    L_1cd71c:
        if (r5 != 0) { t12 = (u32)sub_1CD8D8(r5, ((r5 != 0) ? r4 : r1)); }
        cnd_1cd71c = (r4 + 8) != r7;
        r0 = ((r5 != 0) ? t12 : r5);
        r1 = ((r5 != 0) ? r4 : r1);
        r4 = r4 + 8;
        r5 = r5 + 8;
        if (cnd_1cd71c) goto L_1cd71c;
    }
    t13 = *G<u32>(r6);
    if ((((r7 - t13) & 0xfffffff8) + r9) != 0) { t14 = (u32)sub_1CD8D8(((r7 - t13) & 0xfffffff8) + r9, (((((r7 - t13) & 0xfffffff8) + r9) != 0) ? r8 : r1)); }
    t15 = (((((r7 - t13) & 0xfffffff8) + r9) != 0) ? t14 : (((r7 - t13) & 0xfffffff8) + r9));
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r6 + 4);
    r0 = ((r7 - t16) & 0xfffffff8) + r9;
    r1 = (((((r7 - t13) & 0xfffffff8) + r9) != 0) ? r8 : r1);
    r4 = r7;
    r5 = (((r7 - t16) & 0xfffffff8) + r9) + 8;
    r8 = t17;
    if (r7 != t17) {
    L_1cd774:
        if (r5 != 0) {
            t18 = (u32)sub_1CD8D8(r5, r4);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r14 = 0;
        }
        cnd_1cd788 = (r4 + 8) != r8;
        r4 = r4 + 8;
        r5 = r5 + 8;
        if (cnd_1cd788) goto L_1cd774;
    }
    t19 = *G<u32>(r6);
    t20 = *G<u32>(r6 + 4);
    t21 = (u32)sub_20C6C4(t19);
    *G<u32>(r6 + 8) = r9 + (r10 << 3);
    *G<u32>(r6 + 4) = (r9 + ((u32)((s32)(t20 - t19) >> 3) << 3)) + 8;
    *G<u32>(r6) = r9;
    return r9 + (r10 << 3);
}

// 0x1cd7c4: machine-generated draft
// not decompiled yet: sub_1CD8FC, sub_1CD940, sub_1CDA48, sub_1CDB50, sub_1F83FC
GFUNC(0x1cd7c4, u32, sub_1CD7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1F83FC();
    t2 = *G<u32>(t1);
    *G<u32>(t1) = (((0x343fd * t2) + 0x269ec3) * 0x343fd) + 0x269ec3;
    t3 = (((0x343fd * t2) + 0x269ec3) >> 0x10) | ((((((0x343fd * t2) + 0x269ec3) * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r3 = ((0x343fd * t2) + 0x269ec3) >> 0x10;
    r2 = 0x269ec3;
    r12 = 0x343fd;
    r6 = 1;
    r7 = 2;
    r0 = fr + 0;
    r1 = (((0x343fd * t2) + 0x269ec3) * 0x343fd) + 0x269ec3;
    if ((t3 & 1) == 0) goto L_1cd864;
    t4 = (u32)sub_1CDB50(r0);
    t5 = (u32)sub_1CDB50(t4 + 8);
    t6 = (u32)sub_1CDA48(fr + 0, r5);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t6;
    r3 = 0;
    r8 = fr + 0;
    if (t6 == 1) goto L_1cd8a8;
    t7 = (u32)sub_1CD940(r8, r5);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 1) goto L_1cd8a8;
L_1cd84c:
    t8 = (u32)sub_1CD8FC(r4, r5);
    return r7;
L_1cd864:
    t9 = (u32)sub_1CDB50(r0);
    t10 = (u32)sub_1CDB50(t9 + 8);
    t11 = (u32)sub_1CD940(fr + 0, r5);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t11;
    r3 = 0;
    r8 = fr + 0;
    if (t11 != 1) {
        t12 = (u32)sub_1CDA48(r8, r5);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 1) goto L_1cd84c;
    }
L_1cd8a8:
    t13 = (u32)sub_1CD8FC(r4, r8);
    t14 = (u32)sub_1CD8FC(r4, r8 + 8);
    return r6;
}

// 0x1cd8d8: machine-generated draft
GFUNC(0x1cd8d8, u32, sub_1CD8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = *G<u16>(r1);
    *G<u16>(r0 + 2) = *G<u16>(r1 + 2);
    *G<u16>(r0 + 4) = *G<u16>(r1 + 4);
    *G<u16>(r0 + 6) = *G<u16>(r1 + 6);
    return r0;
}

// 0x1cd8fc: machine-generated draft
// not decompiled yet: sub_1CD634, sub_1CD8D8
GFUNC(0x1cd8fc, u32, sub_1CD8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1cd914{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    r2 = r1;
    r3 = t2;
    r1 = t1;
    if (t1 != t2) {
        *G<u32>(r0 + 4) = r1 + 8;
        cnd_1cd914 = (r1 + 8) == 8;
        r3 = r1;
        r1 = r1 + 8;
        if (cnd_1cd914) goto L_1cd93c;
        return sub_1CD8D8(r3, r2);
    }
    t3 = (u32)sub_1CD634(r0, r1, r2);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1cd93c:
    return r0;
}

// 0x1cdb50: machine-generated draft
GFUNC(0x1cdb50, u32, sub_1CDB50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0 + 4) = 2;
    *G<u16>(r0 + 6) = 2;
    return r0;
}

// 0x1cdb6c: machine-generated draft
GFUNC(0x1cdb6c, u32, sub_1CDB6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (r1 << 2)) + 0x4c);
}

// 0x1cdb78: machine-generated draft
GFUNC(0x1cdb78, u32, sub_1CDB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    r4 = r0;
L_1cdb80:
    r3 = r1;
    r2 = r4;
L_1cdb88:
    t1 = *G<u8>(r3);
    t2 = *G<u8>(r2);
    r12 = t1;
    r3 = r3 + 1;
    r0 = t2;
    r2 = r2 + 1;
    if (t2 != 0) {
        if (r0 == r12) goto L_1cdb88;
    }
    if (r12 == 0) return ((r12 == 0) ? r4 : r0);
    r0 = ((r12 == 0) ? r4 : r0);
    r4 = ((r0 != 0) ? (r4 + 1) : r4);
    if (r0 != 0) goto L_1cdb80;
    return r0;
}

// 0x1ce754: machine-generated draft
// not decompiled yet: sub_18FE6C, sub_20DCD8
GFUNC(0x1ce754, u32, sub_1CE754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t6{}, t7{};
    r4 = 0x2ef5c8;
    r5 = 0x2ef758;
L_1ce760:
    t2 = (u32)sub_18FE6C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x10);
        *G<u8>(t3 + 0x5c) = *G<u8>(t3 + 0x5c) | 8;
        *G<u8>(t3 + 0xb5) = 1;
        return t3;
    }
    t6 = (u32)sub_20DCD8(*G<u32>(r5));
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ce760;
}

// 0x1ce7ac: machine-generated draft
GFUNC(0x1ce7ac, u32, sub_1CE7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0xc);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 0x20) : t2) & 0xffffffdf) : ((r1 != 0) ? (t2 | 0x20) : t2));
    *G<u32>(t1 + 0xc) = t3;
    return t1;
}

// 0x1cea80: machine-generated draft
GFUNC(0x1cea80, u32, sub_1CEA80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t2));
    *G<u32>(r0 + 0x6178) = 0;
    *G<u32>(r0 + 0x617c) = 0;
    return 0;
}
