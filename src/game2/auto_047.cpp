// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x28c0cc: machine-generated draft
GFUNC(0x28c0cc, u32, sub_28C0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c0f4{}, cnd_28c164{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2 - 0x40;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c17c;
    r2 = 0x210080;
L_28c0f4:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>(r1) = t14;
    *G<u32>(r1 + 4) = t15;
    cnd_28c0f4 = ((r2 >> 0x1e) & 1) == 0;
    r6 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r7 = t12 | (t12 << 0x10);
    r4 = r4 + 1;
    r8 = t5;
    r9 = t14;
    r10 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r11 = t15;
    r12 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10))));
    r14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 8;
    r2 = r2 << 2;
    if (cnd_28c0f4) goto L_28c0f4;
    cnd_28c164 = (r2 >> 0x11) != 0;
    r2 = (r2 >> 0x11) | 0x210000;
    r5 = r5 - 0x40;
    r1 = r1 + r3;
    if (cnd_28c164) goto L_28c0f4;
    return r0;
}

// 0x28c194: machine-generated draft
GFUNC(0x28c194, u32, sub_28C194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c1b8{}, cnd_28c228{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c240;
    r2 = 0x80;
L_28c1b8:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r5);
    t12 = *G<u8>(r5 + 8);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t5 >> 16) + (s32)t6) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t8, t9) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>(r1 + r3) = t15;
    *G<u32>(r1) = t14;
    cnd_28c1b8 = (r2 + 0x20000000) >= r2;
    r6 = t15;
    r7 = t14;
    r4 = r4 + 1;
    r8 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t5) + (s32)t7) >> 0xe);
    r9 = usat16(8, qadd16(t13, (t12 | (t12 << 0x10))));
    r10 = t12 | (t12 << 0x10);
    r11 = t8;
    r12 = usat16(8, qadd16(t13, (t11 | (t11 << 0x10))));
    r14 = t10;
    r2 = r2 + 0x20000000;
    r5 = r5 + 1;
    r1 = r1 + 4;
    if (cnd_28c1b8) goto L_28c1b8;
    cnd_28c228 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    r5 = r5 + 8;
    r1 = (r1 + (r3 << 1)) - 0x20;
    if (cnd_28c228) goto L_28c1b8;
    return r0;
}

// 0x28c258: machine-generated draft
GFUNC(0x28c258, u32, sub_28C258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c27c{}, cnd_28c32c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 2);
    r3 = t2;
    r4 = r0 + 0x380;
    r5 = r0 + 0x400;
    r1 = (t2 * r2) + (t1 + (r1 << 2));
    r0 = 0x28c34c;
    r2 = 0x210088;
L_28c27c:
    t3 = *G<u8>(r4 + 0x40);
    t4 = *G<u8>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 8);
    t12 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 9);
    t13 = ((u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    t15 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t13, (t12 | (t12 << 0x10)))) << 8);
    t16 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5));
    t17 = *G<u8>((((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 1);
    *G<u32>(r1 + r3) = t14;
    *G<u32>((r1 + r3) + 4) = t15;
    t18 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t16 | (t16 << 0x10)))) | (usat16(8, qadd16(t13, (t16 | (t16 << 0x10)))) << 8);
    t19 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t17 | (t17 << 0x10)))) | (usat16(8, qadd16(t13, (t17 | (t17 << 0x10)))) << 8);
    *G<u32>(r1) = t18;
    *G<u32>(r1 + 4) = t19;
    cnd_28c27c = ((r2 >> 0x1e) & 1) == 0;
    r6 = (t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000);
    r7 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t16 | (t16 << 0x10))));
    r4 = r4 + 1;
    r8 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000)), t5, t6) << 1) & 0xffff0000)), (t17 | (t17 << 0x10))));
    r9 = usat16(8, qadd16(t13, (t17 | (t17 << 0x10))));
    r10 = t18;
    r11 = t19;
    r12 = (u32)((s32)(u32)((s32)(s16)(((t4 & 0xffff) | ((t3 << 0x10) & 0xffff0000))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r14 = t13;
    r5 = (((s32)(r2 << 2) < 0) ? (r5 + 0x38) : r5) + 2;
    r1 = r1 + 8;
    r2 = r2 << 2;
    if (cnd_28c27c) goto L_28c27c;
    cnd_28c32c = (r2 >> 0x11) != 0;
    r5 = ((((r2 >> 0x10) & 1) != 0) ? (r5 + 8) : (r5 - 0x38));
    r1 = (r1 + (r3 << 1)) - 0x40;
    r2 = (r2 >> 0x11) | 0x210000;
    if (cnd_28c32c) goto L_28c27c;
    return r0;
}

// 0x28c364: machine-generated draft
GFUNC(0x28c364, u32, sub_28C364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r1);
    t2 = *G<u8>(r1 + 3);
    t3 = ((r2 != 0) ? (((r2 != 0) ? (t1 & 0xffffff) : t1) | (t2 << 0x18)) : ((r2 != 0) ? (t1 & 0xffffff) : t1));
    t4 = ((r2 == 0) ? (((r2 == 0) ? rev32(t3) : t3) & 0xffffff00) : ((r2 == 0) ? rev32(t3) : t3));
    *G<u32>(r0) = ((r2 == 0) ? (t4 | t2) : t4);
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u8>(r1 + 7);
    t7 = ((r2 != 0) ? (((r2 != 0) ? (t5 & 0xffffff) : t5) | (t6 << 0x18)) : t6);
    t8 = ((r2 == 0) ? (((r2 == 0) ? rev32(((r2 != 0) ? (t5 & 0xffffff) : t5)) : ((r2 != 0) ? (t5 & 0xffffff) : t5)) & 0xffffff00) : ((r2 == 0) ? rev32(((r2 != 0) ? (t5 & 0xffffff) : t5)) : ((r2 != 0) ? (t5 & 0xffffff) : t5)));
    *G<u32>(r0 + 4) = ((r2 == 0) ? (t7 | t8) : t7);
    return r0;
}

// 0x28c3ac: machine-generated draft
GFUNC(0x28c3ac, u32, sub_28C3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c45c{}, cnd_28c564{}, cnd_28c59c{}, cnd_28c5a4{}, cnd_28c690{}, cnd_28c6dc{}, cnd_28c73c{}, cnd_28c770{}, cnd_28c79c{}, cnd_28c7e4{}, cnd_28c81c{};
    const Frame fr(88, 20);   // 68 bytes of locals, 5 stack arguments
    *G<u32>(fr + 68) = a4;
    *G<u32>(fr + 72) = a5;
    *G<u32>(fr + 76) = a6;
    *G<u32>(fr + 80) = a7;
    *G<u32>(fr + 84) = a8;
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u32>(fr + 28) = r3;
    t1 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r0;
    t2 = *G<u32>(fr + 0x50);
    t4 = *G<u8>(*G<u32>(fr + 0x48));
    t5 = *G<u32>(fr + 0x54);
    *G<u32>(t5 + 0x6c0) = 0;
    r1 = 0;
    r10 = t1;
    r4 = t1 + (t1 << 1);
    r6 = r3 + ((t1 + (t1 << 1)) << 2);
    r11 = t4;
    r3 = t5;
    if (t1 < t2) {
        t6 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 8) = t6 + 0x600;
        r1 = t6 + 0x600;
    L_28c3f4:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0xc) = t8 + (t7 << 4);
        t9 = *G<u16>(t8 + (t7 << 4));
        r3 = t7;
        r1 = t9;
        if (t9 != 0) {
            if (r2 != 0) { *G<u8>(r0) = (u32)(u16)r1; }
            if (r2 != 0) { *G<u8>(r0 + 1) = (u32)(u16)r1 >> 8; }
            if (r2 == 0) { *G<u8>(r0) = (u32)(u16)r1 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 1) = (u32)(u16)r1; }
            r3 = r0 + ((r1 + (r1 << 1)) << 2);
            r4 = (u32)(u16)r1 >> 8;
            r12 = (r0 + ((r1 + (r1 << 1)) << 2)) + 6;
            r1 = (u32)(u16)r1;
            r0 = r0 + 2;
            if (r10 != r11) goto L_28c48c;
            goto L_28c82c;
        }
        t10 = (((r11 + 0x80000001) >= r11) || ((r11 + 0x80000001) == 0)) && (((r10 + 0x80000001) >= r10) || ((r10 + 0x80000001) == 0));
        if (t10 == 0) {
            if (r10 == r11) goto L_28c87c;
        L_28c45c:
            cnd_28c45c = (r10 + 1) != r11;
            r10 = r10 + 1;
            r6 = r6 + 0xc;
            if (cnd_28c45c) goto L_28c45c;
            goto L_28c87c;
        }
        r1 = r11 - r10;
        if ((s32)(r11 - r10) <= (s32)0) goto L_28c87c;
        r3 = r1 + (r1 << 1);
        r10 = r10 + r1;
        r6 = r6 + ((r1 + (r1 << 1)) << 2);
        goto L_28c87c;
    L_28c48c:
        t11 = *G<u32>(r6);
        r7 = t11;
        if (t11 != 0) {
            t12 = *G<u16>(r6 + 8);
            t13 = *G<u8>(r6 + 0xa);
            t14 = *G<u32>(r6 + 4);
            if (r2 != 0) { *G<u8>(r0) = t12; }
            if (r2 != 0) { *G<u8>(r0 + 1) = t12 >> 8; }
            if (r2 == 0) { *G<u8>(r0) = t12 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 1) = t12; }
            if (r2 != 0) { *G<u8>(r0 + 2) = (u32)(u16)t13; }
            if (r2 != 0) { *G<u8>(r0 + 3) = (u32)(u16)t13 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 2) = (u32)(u16)t13 >> 8; }
            if (r2 == 0) { *G<u8>(r0 + 3) = (u32)(u16)t13; }
            r1 = lsrr(r7, *G<u8>(0x4c0373 + t13));
            r8 = t13;
            r4 = t14;
            r5 = (u32)(u16)t13 >> 8;
            r3 = r0 + 4;
            if (r2 != 0) {
                *G<u8>(r3) = r1;
                *G<u8>(r3 + 1) = r1 >> 8;
                *G<u8>(r3 + 2) = r1 >> 0x10;
                *G<u8>(r3 + 3) = r1 >> 0x18;
                r9 = r1 >> 8;
                r5 = r1 >> 0x10;
                r14 = r1 >> 0x18;
            } else {
                *G<u8>(r3) = r1 >> 0x18;
                *G<u8>(r3 + 1) = r1 >> 0x10;
                *G<u8>(r3 + 2) = r1 >> 8;
                *G<u8>(r3 + 3) = r1;
                r14 = r1 >> 0x18;
                r5 = r1 >> 0x10;
                r9 = r1 >> 8;
            }
            if (r7 <= 4) {
                if (r2 == 0) goto L_28c5c0;
            L_28c53c:
                *G<u8>(r0 + 0xb) = 0;
                *G<u8>(r0 + 0xa) = 0;
                *G<u8>(r0 + 9) = 0;
                t16 = *G<u8>(r4 + (r7 - 1));
                *G<u8>((r0 + (r7 - 1)) + 8) = t16;
                t17 = (((r7 - 1) + 0x80000001) >= (r7 - 1)) || (((r7 - 1) + 0x80000001) == 0);
                r3 = r0 + (r7 - 1);
                r1 = r7 - 1;
                r5 = t16;
                if (t17 == 0) {
                L_28c564:
                    t18 = *G<u8>(r4 + (r1 - 1));
                    *G<u8>((r0 + (r1 - 1)) + 8) = t18;
                    cnd_28c564 = r1 != 1;
                    r5 = r0 + (r1 - 1);
                    r3 = t18;
                    r1 = r1 - 1;
                    if (cnd_28c564) goto L_28c564;
                    goto L_28c818;
                }
                if ((s32)r1 <= (s32)0) goto L_28c818;
                r3 = r3 + 8;
                r4 = r4 + r1;
                if ((r1 & 1) != 0) {
                    t19 = *G<u8>(r4 - 1);
                    *G<u8>(r3 - 1) = t19;
                    r5 = t19;
                    r4 = r4 - 1;
                    r3 = r3 - 1;
                }
                cnd_28c59c = (u32)((s32)r1 >> 1) == 0;
                r1 = (u32)((s32)r1 >> 1);
                if (cnd_28c59c) goto L_28c818;
            L_28c5a4:
                *G<u8>(r3 - 1) = *G<u8>(r4 - 1);
                t21 = *G<u8>(r4 - 2);
                *G<u8>(r3 - 2) = t21;
                cnd_28c5a4 = r1 != 1;
                r5 = t21;
                r1 = r1 - 1;
                r4 = r4 - 2;
                r3 = r3 - 2;
                if (cnd_28c5a4) goto L_28c5a4;
                goto L_28c818;
            L_28c5c0:
                if (r8 != 3) {
                    if ((r8 != 4) && (r8 != 9)) goto L_28c53c;
                    t22 = *G<u32>(r4);
                    *G<u8>(r0 + 8) = t22 >> 0x18;
                    *G<u8>(r0 + 9) = t22 >> 0x10;
                    *G<u8>(r0 + 0xa) = t22 >> 8;
                    *G<u8>(r0 + 0xb) = t22;
                    r1 = t22;
                    r7 = t22 >> 0x18;
                    r5 = t22 >> 0x10;
                    r4 = t22 >> 8;
                    goto L_28c818;
                }
                *G<u8>(r0 + 8) = *G<u8>(r4 + 1);
                t24 = *G<u8>(r4);
                *G<u8>(r0 + 9) = t24;
                if (r7 == 4) { t25 = *G<u8>(r4 + 3); }
                if (r7 == 4) { *G<u8>(r0 + 0xa) = ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24)); }
                if (r7 == 4) { t26 = *G<u8>(r4 + 2); }
                *G<u8>(r0 + 0xb) = ((r7 == 4) ? t26 : ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24)));
                if (r7 != 4) { *G<u8>(r0 + 0xa) = ((r7 == 4) ? t26 : ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24))); }
                r1 = ((r7 == 4) ? t26 : ((r7 != 4) ? 0 : ((r7 == 4) ? t25 : t24)));
            } else {
                r1 = r12 - *G<u32>(fr + 0x14);
                r3 = r0 + 8;
                if (r2 != 0) {
                    *G<u8>(r3) = r1;
                    *G<u8>(r3 + 1) = r1 >> 8;
                    *G<u8>(r3 + 2) = r1 >> 0x10;
                    *G<u8>(r3 + 3) = r1 >> 0x18;
                    r9 = r1 >> 8;
                    r5 = r1 >> 0x10;
                    r14 = r1 >> 0x18;
                } else {
                    *G<u8>(r3) = r1 >> 0x18;
                    *G<u8>(r3 + 1) = r1 >> 0x10;
                    *G<u8>(r3 + 2) = r1 >> 8;
                    *G<u8>(r3 + 3) = r1;
                    r14 = r1 >> 0x18;
                    r5 = r1 >> 0x10;
                    r9 = r1 >> 8;
                }
                t28 = *G<u8>(r6 + 0xb);
                r1 = t28;
                r5 = r12 + r7;
                if (t28 == 0) {
                    if (r2 == 0) goto L_28c70c;
                L_28c690:
                    t30 = *G<u8>(*G<u32>(fr + 8) + 0x9c);
                    if ((t30 == 0) && (r10 == 0x16)) { t31 = *G<u32>(fr + 0x54); }
                    if ((t30 == 0) && (r10 == 0x16)) { *G<u32>((((t30 == 0) && (r10 == 0x16)) ? t31 : t30) + 0x6c0) = r12; }
                    t32 = *G<u8>(r4);
                    *G<u8>(r12) = t32;
                    cnd_28c690 = (s32)(r5 - (r12 + 1)) <= (s32)0;
                    r1 = t32;
                    r4 = r4 + 1;
                    r5 = r5 - (r12 + 1);
                    r12 = r12 + 1;
                    if (!(cnd_28c690)) {
                        r1 = r4 - 1;
                        r3 = r12 - 1;
                        if ((r5 & 1) != 0) {
                            t33 = *G<u8>(r1 + 1);
                            *G<u8>(r3 + 1) = t33;
                            r4 = t33;
                            r1 = r1 + 1;
                            r3 = r3 + 1;
                        }
                        r4 = (u32)((s32)r5 >> 1);
                        if ((u32)((s32)r5 >> 1) != 0) {
                        L_28c6dc:
                            *G<u8>(r3 + 1) = *G<u8>(r1 + 1);
                            t35 = *G<u8>(r1 + 2);
                            *G<u8>(r3 + 2) = t35;
                            cnd_28c6dc = r4 != 1;
                            r8 = t35;
                            r4 = r4 - 1;
                            r1 = r1 + 2;
                            r3 = r3 + 2;
                            if (cnd_28c6dc) goto L_28c6dc;
                        }
                        r12 = r12 + r5;
                    }
                    if ((r7 & 1) == 0) goto L_28c818;
                    *G<u8>(r12) = 0;
                    r1 = 0;
                    r12 = r12 + 1;
                    goto L_28c818;
                L_28c70c:
                    r1 = r8 - 3;
                    switch (r8 - 3) {
                        case 0: goto L_28c73c;
                        case 1: goto L_28c79c;
                        case 2: goto L_28c79c;
                        case 3: goto L_28c690;
                        case 4: goto L_28c690;
                        case 5: goto L_28c690;
                        case 6: goto L_28c79c;
                        case 7: goto L_28c79c;
                    }
                    goto L_28c690;
                L_28c73c:
                    t36 = *G<u16>(r4);
                    *G<u8>(r12) = t36 >> 8;
                    *G<u8>(r12 + 1) = t36;
                    cnd_28c73c = (s32)((r5 - (r12 + 2)) + 1) <= (s32)1;
                    r1 = t36;
                    r4 = r4 + 2;
                    r3 = r12;
                    r7 = t36 >> 8;
                    r8 = (r5 - (r12 + 2)) + 1;
                    r5 = r5 - (r12 + 2);
                    r12 = r12 + 2;
                    if (cnd_28c73c) goto L_28c818;
                    r1 = r8 + (r8 >> 0x1f);
                    r3 = 0;
                    r7 = (u32)((s32)(r8 + (r8 >> 0x1f)) >> 1);
                L_28c770:
                    t37 = *G<u16>(r4 + (r3 << 1));
                    *G<u8>(r12) = t37 >> 8;
                    *G<u8>(r12 + 1) = t37;
                    cnd_28c770 = r7 != 1;
                    r5 = t37;
                    r1 = r12;
                    r7 = r7 - 1;
                    r3 = r3 + 1;
                    r8 = t37 >> 8;
                    r12 = r12 + 2;
                    if (cnd_28c770) goto L_28c770;
                    goto L_28c818;
                L_28c79c:
                    t38 = *G<u32>(r4);
                    *G<u8>(r12) = t38 >> 0x18;
                    *G<u8>(r12 + 1) = t38 >> 0x10;
                    *G<u8>(r12 + 2) = t38 >> 8;
                    *G<u8>(r12 + 3) = t38;
                    cnd_28c79c = (s32)((r5 - (r12 + 4)) + 3) <= (s32)3;
                    r3 = t38;
                    r4 = r4 + 4;
                    r1 = r12;
                    r7 = r5 - (r12 + 4);
                    r9 = t38 >> 0x18;
                    r8 = t38 >> 8;
                    r14 = (r5 - (r12 + 4)) + 3;
                    r12 = r12 + 4;
                    r5 = t38 >> 0x10;
                    if (!(cnd_28c79c)) {
                        r3 = (u32)((s32)r14 >> 0x1f);
                        r5 = 0;
                        r1 = r14 + ((u32)((s32)r14 >> 0x1f) >> 0x1e);
                        r7 = (u32)((s32)(r14 + ((u32)((s32)r14 >> 0x1f) >> 0x1e)) >> 2);
                    L_28c7e4:
                        t39 = *G<u32>(r4 + (r5 << 2));
                        *G<u8>(r12) = t39 >> 0x18;
                        *G<u8>(r12 + 1) = t39 >> 0x10;
                        *G<u8>(r12 + 2) = t39 >> 8;
                        *G<u8>(r12 + 3) = t39;
                        cnd_28c7e4 = r7 != 1;
                        r3 = t39;
                        r1 = r12;
                        r7 = r7 - 1;
                        r14 = t39 >> 0x18;
                        r8 = t39 >> 0x10;
                        r9 = t39 >> 8;
                        r5 = r5 + 1;
                        r12 = r12 + 4;
                        if (cnd_28c7e4) goto L_28c7e4;
                    }
                }
            }
        L_28c818:
            r0 = r0 + 0xc;
        }
        cnd_28c81c = (r10 + 1) != r11;
        r10 = r10 + 1;
        r6 = r6 + 0xc;
        if (cnd_28c81c) goto L_28c48c;
    L_28c82c:
        r1 = *G<u32>(*G<u32>(fr + 0xc) + 0xc);
        if (r2 != 0) {
            *G<u8>(r0) = r1;
            *G<u8>(r0 + 1) = r1 >> 8;
            *G<u8>(r0 + 2) = r1 >> 0x10;
            *G<u8>(r0 + 3) = r1 >> 0x18;
            r4 = r1 >> 8;
            r3 = r1 >> 0x10;
            r5 = r1 >> 0x18;
        } else {
            *G<u8>(r0) = r1 >> 0x18;
            *G<u8>(r0 + 1) = r1 >> 0x10;
            *G<u8>(r0 + 2) = r1 >> 8;
            *G<u8>(r0 + 3) = r1;
            r5 = r1 >> 0x18;
            r3 = r1 >> 0x10;
            r4 = r1 >> 8;
        }
        r0 = r12;
    L_28c87c:
        *G<u32>(fr + 0) = *G<u32>(fr + 0) + 1;
        t43 = *G<u32>(fr + 0x50);
        t44 = *G<u32>(fr + 0);
        t45 = *G<u32>(fr + 0x48);
        t46 = *G<u8>(t45 + t44);
        r1 = t45;
        r3 = t44;
        r11 = t46;
        if (r10 < t43) goto L_28c3f4;
    }
    return r0 - *G<u32>(fr + 4);
}

// 0x28c8b4: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x28c8b4, u32, sub_28C8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u8>(r2);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t5 = (u32)sub_322234(*G<u32>(fr + 4), r3 << 4);
    t7 = *G<u32>(fr + 0);
    r4 = 0;
    r6 = 0;
    r8 = 0;
    r10 = r2;
    r9 = t1;
    r5 = t2;
    r11 = t3;
    r7 = 0;
    r0 = t7;
    r1 = t7 + ((t2 + (t2 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    r2 = 0;
L_28c8f0:
    if (r5 == r9) {
        t8 = *G<u32>(fr + 4);
        *G<u16>(t8 + (r7 << 4)) = r6;
        *G<u32>((t8 + (r7 << 4)) + 4) = r8;
        *G<u32>((t8 + (r7 << 4)) + 8) = ((r6 != 0) ? (r4 + 6) : r4) - r8;
        t9 = *G<u8>(r10 + (r7 + 1));
        r0 = (t8 + (r7 << 4)) + 4;
        r2 = ((r6 != 0) ? (r4 + 6) : r4) - r8;
        r9 = t9;
        r7 = r7 + 1;
        r8 = ((r6 != 0) ? (r4 + 6) : r4);
        r4 = ((r6 != 0) ? (r4 + 6) : r4);
        r6 = ((r6 != 0) ? 0 : r6);
    }
    if (r5 != r11) {
        t10 = *G<u32>(r1);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u8>(r1 + 0xb);
            r2 = t11;
            r4 = r4 + 0xc;
            if (t11 == 0) {
                if (r0 > 4) {
                    r4 = r4 + (((r0 & 1) != 0) ? (r0 + 1) : r0);
                    r0 = (((r0 & 1) != 0) ? (r0 + 1) : r0);
                }
            }
            r6 = r6 + 1;
        }
        r5 = r5 + 1;
        r1 = r1 + 0xc;
        goto L_28c8f0;
    }
    return r4;
}

// 0x28c97c: machine-generated draft
GFUNC(0x28c97c, u32, sub_28C97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_28ca48{}, cnd_28ca80{};
    if (r3 != 0) { t1 = *G<u16>(r1 + 8); }
    r12 = ((r3 != 0) ? t1 : r12);
    if (r3 != 0) {
    L_28c98c:
        t2 = *G<u16>(r2 + 2);
        r4 = t2;
        if (t2 == r12) {
            t3 = *G<u8>(r1 + 0xa);
            t4 = *G<u8>(r2 + 1);
            r3 = t3;
            r12 = t4;
            if (t4 == t3) {
                t5 = *G<u8>(r2);
                t6 = *G<u8>((r0 + ((t5 + (t5 << 1)) << 2)) + 0xb);
                r12 = t6;
                r5 = r0 + ((t5 + (t5 << 1)) << 2);
                if (t6 == 0) goto L_28c9cc;
            }
            return 0;
        L_28c9cc:
            t7 = *G<u32>(r1);
            r4 = t7;
            if (t7 == 0) goto L_28ca8c;
            if (r3 != 2) {
                if ((r3 != 5) && (r3 != 0xa)) goto L_28ca54;
            } else {
                t9 = *G<u8>((*G<u32>(r1 + 4) + r4) - 1);
                r3 = t9;
                if (t9 != 0) goto L_28ca8c;
                goto L_28ca54;
            }
            if (r4 > 0) { t10 = *G<u32>(r1 + 4); }
            r12 = ((r4 > 0) ? t10 : r12);
            r3 = 0;
            if (r4 > 0) {
            L_28ca18:
                t11 = *G<u8>(r12 + (r3 + 4));
                t12 = *G<u8>(r12 + (r3 + 5));
                t13 = *G<u8>(r12 + (r3 + 6));
                t14 = *G<u8>(r12 + (r3 + 7));
                r6 = (t11 | t12) | (t13 | t14);
                r7 = t13 | t14;
                r8 = t13;
                r9 = t14;
                if (((t11 | t12) | (t13 | t14)) == 0) goto L_28ca8c;
                cnd_28ca48 = r4 > (r3 + 8);
                r3 = r3 + 8;
                if (cnd_28ca48) goto L_28ca18;
            }
        L_28ca54:
            t15 = *G<u32>(r1 + 4);
            *G<u32>(r5 + 8) = *G<u32>(r1 + 8);
            *G<u32>(r5 + 4) = t15;
            *G<u32>(r5) = r4;
            t17 = *G<u8>(r2);
            *G<u8>((r0 + ((t17 + (t17 << 1)) << 2)) + 0xb) = 1;
            r3 = t15;
            r1 = t17 + (t17 << 1);
            r12 = 1;
            r0 = r0 + ((t17 + (t17 << 1)) << 2);
        } else {
            cnd_28ca80 = r3 != 1;
            r3 = r3 - 1;
            r2 = r2 + 4;
            if (cnd_28ca80) goto L_28c98c;
        }
    }
L_28ca8c:
    return 1;
}

// 0x28ca98: machine-generated draft
GFUNC(0x28ca98, u32, sub_28CA98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28cb68{}, fc_28cae0_eq{}, fc_28caf4_eq{};
    u32 fl_28ca98a{}, fl_28ca98b{};
    const Frame fr(16, 4);   // 12 bytes of locals, 1 stack arguments
    *G<u32>(fr + 12) = a4;
    t1 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t2 = *G<u16>(r1);
    *G<u16>(r0 + 8) = ((t1 == 0) ? rev16(t2) : t2);
    t3 = *G<u16>(r1 + 2);
    fl_28ca98a = t1;
    fl_28ca98b = 0;
    fc_28cae0_eq = t1 == 0;
    r4 = 0;
    r12 = ((t1 == 0) ? rev16(t3) : t3);
    if (t1 != 0) {
        t4 = *G<u32>(r1 + 4);
        t5 = *G<u8>(r1 + 7);
        fc_28caf4_eq = fl_28ca98a == fl_28ca98b;
        r4 = t4 & 0xffffff;
        r5 = (t4 & 0xffffff) | (t5 << 0x18);
    } else {
        t6 = *G<u32>(r1 + 4);
        t7 = *G<u8>(r1 + 7);
        fc_28caf4_eq = fc_28cae0_eq;
        r5 = (rev32(t6) & 0xffffff00) | t7;
        r4 = t7;
    }
    if (!fc_28caf4_eq) {
        t8 = *G<u32>(r1 + 8);
        t9 = *G<u8>(r1 + 0xb);
        r4 = (t8 & 0xffffff) | (t9 << 0x18);
        r6 = t9;
    } else {
        t10 = *G<u32>(r1 + 8);
        t11 = *G<u8>(r1 + 0xb);
        r6 = rev32(t10) & 0xffffff00;
        r4 = t11 | (rev32(t10) & 0xffffff00);
    }
    if (r12 < 0xb) {
        *G<u8>(r0 + 0xa) = r12;
        if (r5 < 0x10000) {
            t12 = *G<u8>(0x4c0134 + r12);
            *G<u32>(r0) = lslr(r5, t12);
            r6 = 0x4c0134;
            r12 = lslr(r5, t12);
            r1 = ((lslr(r5, t12) <= 4) ? (r1 + 8) : r1);
            if (lslr(r5, t12) > 4) {
                r1 = r3 - r2;
                if ((r3 - r2) <= r4) goto L_28cb88;
                if (r12 > r1) goto L_28cb88;
                cnd_28cb68 = (r12 + r4) > r1;
                r3 = r12 + r4;
                r1 = (((r12 + r4) <= r1) ? (r2 + r4) : r1);
                if (cnd_28cb68) goto L_28cb88;
            }
            *G<u32>(r0 + 4) = r1;
            return 1;
        }
    }
L_28cb88:
    return 0;
}

// 0x28cb98: machine-generated draft
GFUNC(0x28cb98, u32, sub_28CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x310);
    t2 = *G<u32>(r0 + 0x314);
    t3 = *G<u32>(r0 + 0x318);
    t4 = *G<u32>(r0 + 0x31c);
    t5 = *G<u8>(r0 + 0x320);
    *G<u32>(r0 + 0x354) = t1 + t2;
    *G<u32>(r0 + 0x358) = (t1 + t3) - 1;
    *G<u32>(r0 + 0x350) = t4 << 0x18;
    *G<u32>(r0 + 0x34c) = t5 + 0x18;
    return r0;
}

// 0x28cbd4: machine-generated draft
GFUNC(0x28cbd4, u32, sub_28CBD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x310);
    t2 = *G<u32>(r0 + 0x354);
    t3 = *G<u32>(r0 + 0x350);
    t4 = *G<u32>(r0 + 0x34c);
    *G<u32>(r0 + 0x314) = t2 - t1;
    *G<u32>(r0 + 0x31c) = t3 >> 0x18;
    *G<u8>(r0 + 0x320) = t4 - 0x18;
    return r0;
}

// 0x28ce10: machine-generated draft
GFUNC(0x28ce10, u32, sub_28CE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ce3c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x328);
    t2 = *G<u32>(r0 + 0x308);
    *G<u32>(fr + 0x20) = r0 + 0x80;
    r12 = t1 << 1;
    r3 = ((r2 << 4) * t1) + (t2 + (r1 << 4));
    r4 = r0 + 0x80;
    r2 = r2 << 4;
    r1 = r0 + 0x200;
L_28ce3c:
    t3 = *G<u32>(r3);
    t4 = *G<u32>(r3 + r12);
    t5 = *G<u32>((r3 + r12) + r12);
    t6 = *G<u32>(((r3 + r12) + r12) + r12);
    t7 = *G<u32>((((r3 + r12) + r12) + r12) + r12);
    t8 = *G<u32>(((((r3 + r12) + r12) + r12) + r12) + r12);
    *G<u32>(r1 + 0x88) = uxtb16(ror32((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x8c) = uxtb16(ror32((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x98) = uxtb16(ror32((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x9c) = uxtb16(ror32((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)), 8));
    *G<u32>(r1 + 8) = uxtb16(ror32(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0xc) = uxtb16(ror32(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x18) = uxtb16(ror32(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x1c) = uxtb16(ror32(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)), 8));
    t9 = *G<u32>((((((r3 + r12) + r12) + r12) + r12) + r12) + r12);
    t10 = *G<u32>(((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12);
    t11 = (((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12) + r12;
    *G<u32>(r1 + 0x80) = uxtb16(ror32((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x84) = uxtb16(ror32((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x90) = uxtb16(ror32((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x94) = uxtb16(ror32((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)), 8));
    *G<u32>(r1) = uxtb16(ror32(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 4) = uxtb16(ror32(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x10) = uxtb16(ror32(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0x14) = uxtb16(ror32(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)), 8));
    t12 = *G<u32>(fr + 0x20);
    *G<u32>(r0) = uxtb16(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 4) = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 8) = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0xc) = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0x10) = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    *G<u32>(r0 + 0x14) = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    *G<u32>(r0 + 0x18) = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    *G<u32>(r0 + 0x1c) = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    cnd_28ce3c = (r0 + 0x20) != t12;
    r8 = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    r3 = (t11 + 4) - (r12 << 3);
    r9 = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    r11 = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    r10 = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    r6 = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    r4 = uxtb16(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)));
    r7 = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    r5 = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    r14 = t12;
    r2 = ((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000);
    r1 = r1 + 0x20;
    r0 = r0 + 0x20;
    if (cnd_28ce3c) goto L_28ce3c;
    return r0;
}

// 0x28d0dc: machine-generated draft
GFUNC(0x28d0dc, u32, sub_28D0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d100{};
    t1 = *G<u32>(r0 + 0x328);
    t2 = *G<u32>(r0 + 0x308);
    r12 = t1 << 1;
    r3 = ((r2 << 4) * t1) + (t2 + (r1 << 5));
    r2 = r2 << 4;
    r1 = r0 + 0x200;
L_28d100:
    t3 = *G<u32>(r3);
    t4 = *G<u32>(r3 + r12);
    t5 = *G<u32>((r3 + r12) + r12);
    t6 = *G<u32>(((r3 + r12) + r12) + r12);
    t7 = *G<u32>((((r3 + r12) + r12) + r12) + r12);
    t8 = *G<u32>(((((r3 + r12) + r12) + r12) + r12) + r12);
    *G<u32>(r1 + 0x88) = uxtb16(ror32((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x8c) = uxtb16(ror32((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)), 8));
    *G<u32>(r1 + 8) = uxtb16(ror32(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 0xc) = uxtb16(ror32(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)), 8));
    t9 = *G<u32>((((((r3 + r12) + r12) + r12) + r12) + r12) + r12);
    t10 = *G<u32>(((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12);
    t11 = (((((((r3 + r12) + r12) + r12) + r12) + r12) + r12) + r12) + r12;
    *G<u32>(r1 + 0x80) = uxtb16(ror32((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)), 8));
    *G<u32>(r1 + 0x84) = uxtb16(ror32((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)), 8));
    *G<u32>(r1) = uxtb16(ror32(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r1 + 4) = uxtb16(ror32(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)), 8));
    *G<u32>(r0) = uxtb16(((t3 & 0xffff) | ((t4 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 4) = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 8) = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0xc) = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    *G<u32>(r0 + 0x10) = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    *G<u32>(r0 + 0x14) = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    *G<u32>(r0 + 0x18) = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    *G<u32>(r0 + 0x1c) = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    cnd_28d100 = ((r1 + 0x10) - (r0 + 0x20)) != 0x180;
    r8 = uxtb16((((u32)((s32)t3 >> 0x10) & 0xffff) | (t4 & 0xffff0000)));
    r3 = (t11 + 4) - (r12 << 3);
    r9 = uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000)));
    r11 = uxtb16((((u32)((s32)t6 >> 0x10) & 0xffff) | (t5 & 0xffff0000)));
    r10 = uxtb16((((u32)((s32)t7 >> 0x10) & 0xffff) | (t8 & 0xffff0000)));
    r6 = uxtb16(((t7 & 0xffff) | ((t8 << 0x10) & 0xffff0000)));
    r4 = (r1 + 0x10) - (r0 + 0x20);
    r7 = uxtb16(((t6 & 0xffff) | ((t5 << 0x10) & 0xffff0000)));
    r5 = uxtb16(((t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000)));
    r14 = (t10 & 0xffff) | ((t9 << 0x10) & 0xffff0000);
    r2 = ((u32)((s32)t10 >> 0x10) & 0xffff) | (t9 & 0xffff0000);
    r1 = r1 + 0x10;
    r0 = r0 + 0x20;
    if (cnd_28d100) goto L_28d100;
    return r0;
}

// 0x28d1b0: machine-generated draft
GFUNC(0x28d1b0, u32, sub_28D1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d1e0{}, cnd_28d270{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x10)) + (t2 + (r1 << 4)));
    t4 = *G<u32>(0x28d2b4);
    t5 = *G<u32>(0x28d2b8);
    t6 = *G<u32>(0x28d2bc);
    t7 = *G<u32>(0x28d2c0);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x10)) + (t2 + (r1 << 4))) + 4;
    r4 = 0x10;
    r5 = 0x28d2b0;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28d1e0:
    t8 = (((r10 & (r10 << 1)) & (r1 >> 8)) & 0xffff) | (((r10 & (r1 >> 3)) << 0x10) & 0xffff0000);
    t9 = ((u32)((s32)((r10 & (r10 << 1)) & (r1 >> 8)) >> 0x10) & 0xffff) | ((r10 & (r1 >> 3)) & 0xffff0000);
    t10 = *G<u32>(r5 - 0xc);
    t11 = *G<u32>(r5 - 8);
    t12 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t9, r11, r12)) >> 0xc), 8);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r5 + 4);
    t15 = *G<u32>(r5 + 8);
    t16 = *G<u32>(r5 + 0xc);
    if ((r4 + 0x40000000) >= r4) { t17 = *G<u32>(r3); }
    *G<u16>(t13 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(t12) + (s32)smlad(t8, t10, t11)) >> 0xc), 8);
    *G<u16>((t13 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14 >> 16) + (s32)smlad(t8, t12, t11)) >> 0xc), 8);
    *G<u16>((t13 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(t12) + (s32)smlad(t9, t10, t11)) >> 0xc), 8);
    *G<u16>((t13 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(t9, t12, t11)) >> 0xc), 8);
    cnd_28d1e0 = (r4 + 0x40000000) >= r4;
    r8 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(t12) + (s32)smlad(t9, t10, t11)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(t9, t12, t11)) >> 0xc), 8);
    r7 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14 >> 16) + (s32)smlad(t8, t12, t11)) >> 0xc), 8);
    r2 = t13 + (r0 + 0x20);
    r11 = t15;
    r12 = t16;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(t12) + (s32)smlad(t8, t10, t11)) >> 0xc), 8);
    r3 = (((r4 + 0x40000000) >= r4) ? (r3 + 4) : r3);
    r10 = t14;
    r1 = (((r4 + 0x40000000) >= r4) ? t17 : smlad(t9, t12, t11));
    r0 = r0 + 0x20;
    r4 = r4 + 0x40000000;
    if (cnd_28d1e0) goto L_28d1e0;
    t18 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t19 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t20 = *G<u32>(r3 + t18); }
    t21 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t18) : r3) + 4) : ((r4 != 2) ? (r3 + t18) : r3));
    cnd_28d270 = r4 != 2;
    r1 = ((r4 != 2) ? t20 : t18);
    r2 = r4 - 0x1e;
    r3 = t21;
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t19 : r6)) : r0);
    r6 = ((r4 != 2) ? t19 : r6);
    r4 = r4 - 2;
    if (cnd_28d270) goto L_28d1e0;
    return r0;
}

// 0x28d2c4: machine-generated draft
GFUNC(0x28d2c4, u32, sub_28D2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d304{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>((((r2 << 4) * (t1 + 0x10)) + (t2 + (r1 << 5))) + (t1 + 0x10));
    t4 = *G<u32>(0x28d440);
    t5 = *G<u32>(0x28d444);
    t6 = *G<u32>(0x28d448);
    t7 = *G<u32>(0x28d44c);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x10;
    *G<u32>(fr + 8) = r0;
    r12 = t6;
    r3 = ((r2 << 4) * (t1 + 0x10)) + (t2 + (r1 << 5));
    r4 = 0x20;
    r5 = 0x28d440;
    r6 = r0 + 2;
    r7 = t3;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r0;
    r1 = t3;
    r0 = r0 + 0x200;
L_28d304:
    *G<u32>(fr + 0) = r0;
    t8 = (((r10 & (r10 << 1)) & (r1 >> 8)) & 0xffff) | (((r10 & (r1 >> 3)) << 0x10) & 0xffff0000);
    t9 = ((u32)((s32)((r10 & (r10 << 1)) & (r1 >> 8)) >> 0x10) & 0xffff) | ((r10 & (r1 >> 3)) & 0xffff0000);
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(r3);
    *G<u16>(t10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8);
    *G<u16>(t10 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t9, r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t10 + 0x20;
    t12 = (((r10 & (r10 << 1)) & (t11 >> 8)) & 0xffff) | (((r10 & (t11 >> 3)) << 0x10) & 0xffff0000);
    t13 = ((u32)((s32)((r10 & (r10 << 1)) & (t11 >> 8)) >> 0x10) & 0xffff) | ((r10 & (t11 >> 3)) & 0xffff0000);
    t14 = *G<u32>(fr + 8);
    t15 = *G<u32>(r5 - 0xc);
    t16 = *G<u32>(r5 - 8);
    t17 = *G<u32>(r5 - 4);
    t18 = ((r10 & (r10 << 1)) & (r1 << 3)) + ((r10 & (r10 << 1)) & (t11 << 3));
    *G<u16>(t14) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (t11 << 3))) * (s32)(s16)(r14) + (s32)smlad(t12, r11, r12)) >> 0xc), 8);
    *G<u16>(t14 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (t11 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t13, r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t14 + 0x20;
    t19 = *G<u32>(fr + 0);
    t20 = *G<u32>(fr + 4);
    t21 = *G<u32>(r5);
    t22 = *G<u32>(r5 + 4);
    t23 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t24 = *G<u32>((r3 + 4) + t20); }
    *G<u16>(t19 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((((t8 + t9) + t12) + t13), t17, t16)) >> 0xe), 8);
    *G<u16>(t19) = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(t17) + (s32)smlad((((t8 + t9) + t12) + t13), t15, t16)) >> 0xe), 8);
    cnd_28d304 = (r4 + 0x20000000) >= r4;
    r8 = t13;
    r2 = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((((t8 + t9) + t12) + t13), t17, t16)) >> 0xe), 8);
    r9 = t18 + (t18 >> 0x10);
    r7 = ((t8 + t9) + t12) + t13;
    r1 = (((r4 + 0x20000000) >= r4) ? t24 : t20);
    r0 = t19 + 0x10;
    r6 = usat((u32)((s32)(u32)((s32)(s16)((t18 + (t18 >> 0x10))) * (s32)(s16)(t17) + (s32)smlad((((t8 + t9) + t12) + t13), t15, t16)) >> 0xe), 8);
    r3 = r3 + 4;
    r10 = t21;
    r11 = t22;
    r12 = t23;
    r4 = r4 + 0x20000000;
    if (cnd_28d304) goto L_28d304;
    t25 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t25;
    r4 = r4 - 4;
    t26 = *G<u32>(r5 + (r4 - 0x2c));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>((r3 + (r6 << 1)) + r1);
    *G<u32>(fr + 8) = t27 + (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 0xc) = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r2 = t26;
    r3 = r3 + (r6 << 1);
    r1 = t28;
    r7 = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r0 = r0 - (t26 & 0xff);
    r6 = t27 + (u32)((s32)t26 >> 0x10);
    goto L_28d304;
}

// 0x28d450: machine-generated draft
GFUNC(0x28d450, u32, sub_28D450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d484{}, cnd_28d4fc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5)));
    t4 = *G<u32>(0x28d544);
    t5 = *G<u32>(0x28d548);
    t6 = *G<u32>(0x28d54c);
    t7 = *G<u32>(0x28d550);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 4;
    r5 = 0x28d540;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28d484:
    t8 = (((r10 & (r10 << 1)) & (r1 >> 8)) & 0xffff) | (((r10 & (r1 >> 3)) << 0x10) & 0xffff0000);
    t9 = ((u32)((s32)((r10 & (r10 << 1)) & (r1 >> 8)) >> 0x10) & 0xffff) | ((r10 & (r1 >> 3)) & 0xffff0000);
    t10 = *G<u32>(r5 - 0xc);
    t11 = *G<u32>(r5 - 8);
    t12 = *G<u32>(r5 - 4);
    t13 = ((r10 & (r10 << 1)) & (r1 << 3)) + (((r10 & (r10 << 1)) & (r1 << 3)) >> 0x10);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3)) >> 16) * (s32)(s16)(r14) + (s32)smlad(t9, r11, r12)) >> 0xc), 8);
    t14 = *G<u32>(r5);
    t15 = *G<u32>(r5 + 4);
    t16 = *G<u32>(r5 + 8);
    t17 = *G<u32>(r5 + 0xc);
    if ((r4 + 0x20000000) >= r4) { t18 = *G<u32>(r3); }
    t19 = (((r4 + 0x20000000) >= r4) ? t18 : usat((u32)((s32)(u32)((s32)(s16)(((r10 & (r10 << 1)) & (r1 << 3))) * (s32)(s16)(r14) + (s32)smlad(t8, r11, r12)) >> 0xc), 8));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(r14 >> 16) + (s32)smlad((t8 + t9), t12, t11)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(t12) + (s32)smlad((t8 + t9), t10, t11)) >> 0xd), 8);
    cnd_28d484 = (r4 + 0x20000000) >= r4;
    r8 = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(t12) + (s32)smlad((t8 + t9), t10, t11)) >> 0xd), 8);
    r10 = t15;
    r9 = t13;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(t13) * (s32)(s16)(r14 >> 16) + (s32)smlad((t8 + t9), t12, t11)) >> 0xd), 8);
    r1 = t19;
    r2 = t14;
    r11 = t16;
    r12 = t17;
    r0 = r0 + 0x20;
    r3 = (((r4 + 0x20000000) >= r4) ? (r3 + 4) : r3);
    r6 = r6 + 0x10;
    r4 = r4 + 0x20000000;
    if (cnd_28d484) goto L_28d484;
    t20 = *G<u32>(fr + 0x20);
    t21 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t22 = *G<u32>(r3 + t20); }
    t23 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t20) : r3) + 4) : ((r4 != 2) ? (r3 + t20) : r3));
    cnd_28d4fc = r4 != 2;
    r1 = ((r4 != 2) ? t22 : t20);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t21) : r0) + 0x200) : t21);
    r3 = t23;
    r0 = ((r4 != 2) ? (r0 + t21) : r0);
    r4 = r4 - 2;
    if (cnd_28d4fc) goto L_28d484;
    return r0;
}

// 0x28d9a4: machine-generated draft
GFUNC(0x28d9a4, u32, sub_28D9A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28d9dc{}, cnd_28da70{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 3) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 4)) + (r1 << 3));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28dab8);
    t7 = *G<u32>(0x28dabc);
    t8 = *G<u32>(0x28dac0);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28dab4;
    r4 = 0x10;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28d9dc:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t16 = *G<u32>((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3)); }
    t17 = (((r4 + 0x40000000) >= r4) ? ((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(t12 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t11, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t11, t10)) >> 0xc), 8);
    cnd_28d9dc = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t11, t10)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t9, t10)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t11, t10)) >> 0xc), 8);
    r2 = t12 + (r0 + 0x20);
    r11 = t13;
    r12 = t14;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t9, t10)) >> 0xc), 8);
    r3 = t17;
    r1 = (((r4 + 0x40000000) >= r4) ? t15 : smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), t11, t10));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t16 : t9);
    r4 = r4 + 0x40000000;
    if (cnd_28d9dc) goto L_28d9dc;
    t18 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t19 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t20 = *G<u32>(r3 + t18); }
    if (r4 != 2) { t21 = *G<u32>(((r4 != 2) ? (r3 + t18) : r3) + 2); }
    t22 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t18) : r3) + 6) : ((r4 != 2) ? (r3 + t18) : r3));
    cnd_28da70 = r4 != 2;
    r1 = ((r4 != 2) ? t20 : t18);
    r2 = r4 - 0x1e;
    r3 = t22;
    r10 = ((r4 != 2) ? t21 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t19 : r6)) : r0);
    r6 = ((r4 != 2) ? t19 : r6);
    r4 = r4 - 2;
    if (cnd_28da70) goto L_28d9dc;
    return r0;
}

// 0x28dac4: machine-generated draft
GFUNC(0x28dac4, u32, sub_28DAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28db0c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 4) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3 + (t1 + 0x18));
    t5 = *G<u32>((t3 + (t1 + 0x18)) + 2);
    t6 = *G<u32>(0x28dc54);
    t7 = *G<u32>(0x28dc58);
    t8 = *G<u32>(0x28dc5c);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x18;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = t3;
    r2 = r0;
    r1 = t1 + 0x18;
    r5 = 0x28dc54;
    r4 = 0x20;
    r8 = t5;
    r6 = r0 + 2;
    r10 = t4;
    r11 = t6;
    r14 = t8;
    r0 = r0 + 0x200;
L_28db0c:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 2);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))) + uxtb16(ror32(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000)), 8))) + uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10)) + uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10))) + ((uxtb16(ror32((((u32)((s32)r8 >> 0x18) & 0xffff) | (r10 & 0xffff0000)), 0x10)) + uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    if ((r4 + 0x20000000) >= r4) { t22 = *G<u32>(t19 + (r3 + 6)); }
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>((((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19) + 2); }
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t14, t15)) >> 0xe), 8);
    cnd_28db0c = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8));
    r9 = t17;
    r8 = (((r4 + 0x20000000) >= r4) ? t23 : uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8)));
    r1 = (((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19);
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t22 : uxtb16(ror32((((u32)((s32)t11 >> 0x18) & 0xffff) | (t10 & 0xffff0000)), 0x10)));
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)), 8))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r3 = r3 + 6;
    r4 = r4 + 0x20000000;
    if (cnd_28db0c) goto L_28db0c;
    t24 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t24;
    r4 = r4 - 4;
    t25 = *G<u32>(r5 + (r4 - 0x2c));
    t26 = *G<u32>(fr + 8);
    t27 = *G<u32>(r1 + (r3 + (r6 << 1)));
    t28 = *G<u32>((r1 + (r3 + (r6 << 1))) + 2);
    *G<u32>(fr + 8) = t26 + (u32)((s32)t25 >> 0x10);
    *G<u32>(fr + 0xc) = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r2 = t25;
    r10 = t27;
    r1 = r1 + (r3 + (r6 << 1));
    r7 = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r8 = t28;
    r0 = r0 - (t25 & 0xff);
    r3 = r3 + (r6 << 1);
    r6 = t26 + (u32)((s32)t25 >> 0x10);
    goto L_28db0c;
}

// 0x28dc60: machine-generated draft
GFUNC(0x28dc60, u32, sub_28DC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28dc9c{}, cnd_28dd18{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t3 = ((r2 << 3) * (t1 + 0x30)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28dd64);
    t7 = *G<u32>(0x28dd68);
    t8 = *G<u32>(0x28dd6c);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28dd60;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28dc9c:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    t12 = uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) + (uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 0x10);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8)), r11, r12)) >> 0xc), 8);
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r5 + 4);
    t15 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t16 = *G<u32>(r3); }
    t17 = (((r4 + 0x20000000) >= r4) ? t16 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((((u32)((s32)r10 >> 0x18) & 0xffff) | (r1 & 0xffff0000)), 0x10))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8));
    if ((r4 + 0x20000000) >= r4) { t18 = *G<u32>((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3)); }
    t19 = (((r4 + 0x20000000) >= r4) ? ((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t11, t10)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t11) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t9, t10)) >> 0xd), 8);
    cnd_28dc9c = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t11, t10)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(t12) * (s32)(s16)(t11) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 8))), t9, t10)) >> 0xd), 8);
    r9 = t12;
    r2 = t13;
    r11 = t14;
    r12 = t15;
    r0 = r0 + 0x20;
    r3 = t19;
    r6 = r6 + 0x10;
    r1 = t17;
    r10 = (((r4 + 0x20000000) >= r4) ? t18 : t9);
    r4 = r4 + 0x20000000;
    if (cnd_28dc9c) goto L_28dc9c;
    t20 = *G<u32>(fr + 0x20);
    t21 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t22 = *G<u32>(r3 + t20); }
    if (r4 != 2) { t23 = *G<u32>(((r4 != 2) ? (r3 + t20) : r3) + 2); }
    t24 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t20) : r3) + 6) : ((r4 != 2) ? (r3 + t20) : r3));
    cnd_28dd18 = r4 != 2;
    r1 = ((r4 != 2) ? t22 : t20);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t21) : r0) + 0x200) : t21);
    r3 = t24;
    r10 = ((r4 != 2) ? t23 : r10);
    r0 = ((r4 != 2) ? (r0 + t21) : r0);
    r4 = r4 - 2;
    if (cnd_28dd18) goto L_28dc9c;
    return r0;
}

// 0x28e1e0: machine-generated draft
GFUNC(0x28e1e0, u32, sub_28E1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28e210{}, cnd_28e2a0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 4);
    t5 = *G<u32>(0x28e2e8);
    t6 = *G<u32>(0x28e2ec);
    t7 = *G<u32>(0x28e2f0);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 8;
    r5 = 0x28e2e4;
    r4 = 0x10;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28e210:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    *G<u16>(t11 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    cnd_28e210 = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r2 = t11 + (r0 + 0x20);
    r11 = t12;
    r12 = t13;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(t10) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r3 = (((r4 + 0x40000000) >= r4) ? (r3 + 8) : r3);
    r1 = (((r4 + 0x40000000) >= r4) ? t14 : smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), t10, t9));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x40000000;
    if (cnd_28e210) goto L_28e210;
    t16 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t17 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t18 = *G<u32>(r3 + t16); }
    if (r4 != 2) { t19 = *G<u32>(((r4 != 2) ? (r3 + t16) : r3) + 4); }
    t20 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t16) : r3) + 8) : ((r4 != 2) ? (r3 + t16) : r3));
    cnd_28e2a0 = r4 != 2;
    r1 = ((r4 != 2) ? t18 : t16);
    r2 = r4 - 0x1e;
    r3 = t20;
    r10 = ((r4 != 2) ? t19 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t17 : r6)) : r0);
    r6 = ((r4 != 2) ? t17 : r6);
    r4 = r4 - 2;
    if (cnd_28e2a0) goto L_28e210;
    return r0;
}

// 0x28e2f4: machine-generated draft
GFUNC(0x28e2f4, u32, sub_28E2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28e334{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = (((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6))) + (t1 + 0x20);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = *G<u32>(0x28e478);
    t7 = *G<u32>(0x28e47c);
    t8 = *G<u32>(0x28e480);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x20;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = ((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6));
    r5 = 0x28e478;
    r4 = 0x20;
    r8 = t4;
    r6 = r0 + 2;
    r10 = t5;
    r11 = t6;
    r14 = t8;
    r2 = r0;
    r1 = t1 + 0x20;
    r0 = r0 + 0x200;
L_28e334:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 4);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16(((r8 & 0xffff) | ((r8 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))) + uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000)))) + ((uxtb16((((u32)((s32)r8 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000)))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    if ((r4 + 0x20000000) >= r4) { t22 = *G<u32>((((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000))))); }
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>((((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))) + 4); }
    t24 = (((r4 + 0x20000000) >= r4) ? t22 : (((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))));
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    cnd_28e334 = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)));
    r9 = t17;
    r8 = t24;
    r1 = t19;
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t23 : uxtb16((((u32)((s32)t10 >> 0x10) & 0xffff) | (t11 & 0xffff0000))));
    r3 = r3 + 8;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(((t11 & 0xffff) | ((t11 << 8) & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r4 = r4 + 0x20000000;
    if (cnd_28e334) goto L_28e334;
    t25 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t25;
    r4 = r4 - 4;
    t26 = *G<u32>(r5 + (r4 - 0x2c));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>((r3 + (r6 << 1)) + r1);
    t29 = *G<u32>(((r3 + (r6 << 1)) + r1) + 4);
    *G<u32>(fr + 8) = t27 + (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 0xc) = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r2 = t26;
    r3 = r3 + (r6 << 1);
    r8 = t28;
    r10 = t29;
    r7 = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r0 = r0 - (t26 & 0xff);
    r6 = t27 + (u32)((s32)t26 >> 0x10);
    goto L_28e334;
}

// 0x28e484: machine-generated draft
GFUNC(0x28e484, u32, sub_28E484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28e4b8{}, cnd_28e530{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 4);
    t5 = *G<u32>(0x28e57c);
    t6 = *G<u32>(0x28e580);
    t7 = *G<u32>(0x28e584);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 8;
    r5 = 0x28e578;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28e4b8:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x20000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    t16 = (((r4 + 0x20000000) >= r4) ? t14 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))), r11, r12)) >> 0xc), 8));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    cnd_28e4b8 = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000))) + uxtb16(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    r9 = uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) + (uxtb16((((u32)((s32)r1 >> 0x10) & 0xffff) | (r10 & 0xffff0000))) >> 0x10);
    r2 = t11;
    r11 = t12;
    r12 = t13;
    r0 = r0 + 0x20;
    r3 = (((r4 + 0x20000000) >= r4) ? (r3 + 8) : r3);
    r6 = r6 + 0x10;
    r1 = t16;
    r10 = (((r4 + 0x20000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x20000000;
    if (cnd_28e4b8) goto L_28e4b8;
    t17 = *G<u32>(fr + 0x20);
    t18 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t19 = *G<u32>(r3 + t17); }
    if (r4 != 2) { t20 = *G<u32>(((r4 != 2) ? (r3 + t17) : r3) + 4); }
    t21 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t17) : r3) + 8) : ((r4 != 2) ? (r3 + t17) : r3));
    cnd_28e530 = r4 != 2;
    r1 = ((r4 != 2) ? t19 : t17);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t18) : r0) + 0x200) : t18);
    r3 = t21;
    r10 = ((r4 != 2) ? t20 : r10);
    r0 = ((r4 != 2) ? (r0 + t18) : r0);
    r4 = r4 - 2;
    if (cnd_28e530) goto L_28e4b8;
    return r0;
}

// 0x28e9d8: machine-generated draft
GFUNC(0x28e9d8, u32, sub_28E9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ea10{}, cnd_28eaa4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 3) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 4)) + (r1 << 3));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28eaec);
    t7 = *G<u32>(0x28eaf0);
    t8 = *G<u32>(0x28eaf4);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28eae8;
    r4 = 0x10;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28ea10:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t16 = *G<u32>((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3)); }
    t17 = (((r4 + 0x40000000) >= r4) ? ((((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x40000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(t12 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    *G<u16>((t12 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    cnd_28ea10 = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t11, t10)) >> 0xc), 8);
    r2 = t12 + (r0 + 0x20);
    r11 = t13;
    r12 = t14;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(t11) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), t9, t10)) >> 0xc), 8);
    r3 = t17;
    r1 = (((r4 + 0x40000000) >= r4) ? t15 : smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), t11, t10));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t16 : t9);
    r4 = r4 + 0x40000000;
    if (cnd_28ea10) goto L_28ea10;
    t18 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t19 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t20 = *G<u32>(r3 + t18); }
    if (r4 != 2) { t21 = *G<u32>(((r4 != 2) ? (r3 + t18) : r3) + 2); }
    t22 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t18) : r3) + 6) : ((r4 != 2) ? (r3 + t18) : r3));
    cnd_28eaa4 = r4 != 2;
    r1 = ((r4 != 2) ? t20 : t18);
    r2 = r4 - 0x1e;
    r3 = t22;
    r10 = ((r4 != 2) ? t21 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t19 : r6)) : r0);
    r6 = ((r4 != 2) ? t19 : r6);
    r4 = r4 - 2;
    if (cnd_28eaa4) goto L_28ea10;
    return r0;
}

// 0x28eaf8: machine-generated draft
GFUNC(0x28eaf8, u32, sub_28EAF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28eb40{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t3 = ((r2 << 4) * (t1 + 0x18)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3 + (t1 + 0x18));
    t5 = *G<u32>((t3 + (t1 + 0x18)) + 2);
    t6 = *G<u32>(0x28ec88);
    t7 = *G<u32>(0x28ec8c);
    t8 = *G<u32>(0x28ec90);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x18;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = t3;
    r2 = r0;
    r1 = t1 + 0x18;
    r5 = 0x28ec88;
    r4 = 0x20;
    r8 = t5;
    r6 = r0 + 2;
    r10 = t4;
    r11 = t6;
    r14 = t8;
    r0 = r0 + 0x200;
L_28eb40:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 2);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)r8 >> 8) & 0xffff) | (r8 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16(ror32(((r10 & 0xffff) | ((r10 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r8 >> 8) & 0xffff) | (r8 & 0xffff0000)), 0x18))) + uxtb16(ror32(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)), 0x18));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((t10 & 0xffff) | ((t10 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000))) + uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000)))) + ((uxtb16(((r10 & 0xffff) | ((r8 << 8) & 0xffff0000))) + uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000)))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    if ((r4 + 0x20000000) >= r4) { t22 = *G<u32>(t19 + (r3 + 6)); }
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>((((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19) + 2); }
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t14, t15)) >> 0xe), 8);
    cnd_28eb40 = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18));
    r9 = t17;
    r8 = (((r4 + 0x20000000) >= r4) ? t23 : uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18)));
    r1 = (((r4 + 0x20000000) >= r4) ? (t19 + (r3 + 6)) : t19);
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t22 : uxtb16(((t10 & 0xffff) | ((t11 << 8) & 0xffff0000))));
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16(ror32((((u32)((s32)t11 >> 8) & 0xffff) | (t11 & 0xffff0000)), 0x18))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r3 = r3 + 6;
    r4 = r4 + 0x20000000;
    if (cnd_28eb40) goto L_28eb40;
    t24 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t24;
    r4 = r4 - 4;
    t25 = *G<u32>(r5 + (r4 - 0x2c));
    t26 = *G<u32>(fr + 8);
    t27 = *G<u32>(r1 + (r3 + (r6 << 1)));
    t28 = *G<u32>((r1 + (r3 + (r6 << 1))) + 2);
    *G<u32>(fr + 8) = t26 + (u32)((s32)t25 >> 0x10);
    *G<u32>(fr + 0xc) = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r2 = t25;
    r10 = t27;
    r1 = r1 + (r3 + (r6 << 1));
    r7 = (t26 + (u32)((s32)t25 >> 0x10)) + (u32)(s8)ror32(t25, 8);
    r8 = t28;
    r0 = r0 - (t25 & 0xff);
    r3 = r3 + (r6 << 1);
    r6 = t26 + (u32)((s32)t25 >> 0x10);
    goto L_28eb40;
}

// 0x28ec94: machine-generated draft
GFUNC(0x28ec94, u32, sub_28EC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28ecd0{}, cnd_28ed4c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t3 = ((r2 << 3) * (t1 + 0x30)) + ((*G<u32>(r0 + 0x308) + (r1 << 5)) + (r1 << 4));
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 2);
    t6 = *G<u32>(0x28ed98);
    t7 = *G<u32>(0x28ed9c);
    t8 = *G<u32>(0x28eda0);
    r12 = t7;
    r3 = t3 + 6;
    r2 = r2 << 3;
    r1 = t4;
    r5 = 0x28ed94;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t5;
    r11 = t6;
    r14 = t8;
L_28ecd0:
    t9 = *G<u32>(r5 - 0xc);
    t10 = *G<u32>(r5 - 8);
    t11 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8);
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t15 = *G<u32>(r3); }
    t16 = (((r4 + 0x20000000) >= r4) ? t15 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000)))) * (s32)(s16)(r14) + (s32)smlad(uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)), r11, r12)) >> 0xc), 8));
    if ((r4 + 0x20000000) >= r4) { t17 = *G<u32>((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3)); }
    t18 = (((r4 + 0x20000000) >= r4) ? ((((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3) + 4) : (((r4 + 0x20000000) >= r4) ? (r3 + 2) : r3));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t11, t10)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(t11) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t9, t10)) >> 0xd), 8);
    cnd_28ecd0 = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t11, t10)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10))) * (s32)(s16)(t11) + (s32)smlad((uxtb16(ror32(((r1 & 0xffff) | ((r1 << 8) & 0xffff0000)), 0x18)) + uxtb16(ror32((((u32)((s32)r10 >> 8) & 0xffff) | (r10 & 0xffff0000)), 0x18))), t9, t10)) >> 0xd), 8);
    r9 = uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) + (uxtb16(((r1 & 0xffff) | ((r10 << 8) & 0xffff0000))) >> 0x10);
    r2 = t12;
    r11 = t13;
    r12 = t14;
    r0 = r0 + 0x20;
    r3 = t18;
    r6 = r6 + 0x10;
    r1 = t16;
    r10 = (((r4 + 0x20000000) >= r4) ? t17 : t9);
    r4 = r4 + 0x20000000;
    if (cnd_28ecd0) goto L_28ecd0;
    t19 = *G<u32>(fr + 0x20);
    t20 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t21 = *G<u32>(r3 + t19); }
    if (r4 != 2) { t22 = *G<u32>(((r4 != 2) ? (r3 + t19) : r3) + 2); }
    t23 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t19) : r3) + 6) : ((r4 != 2) ? (r3 + t19) : r3));
    cnd_28ed4c = r4 != 2;
    r1 = ((r4 != 2) ? t21 : t19);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t20) : r0) + 0x200) : t20);
    r3 = t23;
    r10 = ((r4 != 2) ? t22 : r10);
    r0 = ((r4 != 2) ? (r0 + t20) : r0);
    r4 = r4 - 2;
    if (cnd_28ed4c) goto L_28ecd0;
    return r0;
}

// 0x28eda4: machine-generated draft
GFUNC(0x28eda4, u32, sub_28EDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28edd4{}, cnd_28ee64{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 4);
    t5 = *G<u32>(0x28eeac);
    t6 = *G<u32>(0x28eeb0);
    t7 = *G<u32>(0x28eeb4);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x20)) + (t2 + (r1 << 5))) + 8;
    r5 = 0x28eea8;
    r4 = 0x10;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28edd4:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x40000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x40000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    *G<u16>(t11 + (r0 + 0x20)) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    *G<u16>((t11 + (r0 + 0x20)) + 0x90) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    cnd_28edd4 = (r4 + 0x40000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r9 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14 >> 16) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t10, t9)) >> 0xc), 8);
    r2 = t11 + (r0 + 0x20);
    r11 = t12;
    r12 = t13;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(t10) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), t8, t9)) >> 0xc), 8);
    r3 = (((r4 + 0x40000000) >= r4) ? (r3 + 8) : r3);
    r1 = (((r4 + 0x40000000) >= r4) ? t14 : smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), t10, t9));
    r0 = r0 + 0x20;
    r10 = (((r4 + 0x40000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x40000000;
    if (cnd_28edd4) goto L_28edd4;
    t16 = *G<u32>(fr + 0x20);
    if (r4 != 2) { t17 = (u32)(s32)*G<s16>(r5 + (r4 - 0x1e)); }
    if (r4 != 2) { t18 = *G<u32>(r3 + t16); }
    if (r4 != 2) { t19 = *G<u32>(((r4 != 2) ? (r3 + t16) : r3) + 4); }
    t20 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t16) : r3) + 8) : ((r4 != 2) ? (r3 + t16) : r3));
    cnd_28ee64 = r4 != 2;
    r1 = ((r4 != 2) ? t18 : t16);
    r2 = r4 - 0x1e;
    r3 = t20;
    r10 = ((r4 != 2) ? t19 : r10);
    r0 = ((r4 != 2) ? (r0 + ((r4 != 2) ? t17 : r6)) : r0);
    r6 = ((r4 != 2) ? t17 : r6);
    r4 = r4 - 2;
    if (cnd_28ee64) goto L_28edd4;
    return r0;
}

// 0x28eeb8: machine-generated draft
GFUNC(0x28eeb8, u32, sub_28EEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28eef8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r0 + 0x308);
    t3 = (((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6))) + (t1 + 0x20);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = *G<u32>(0x28f03c);
    t7 = *G<u32>(0x28f040);
    t8 = *G<u32>(0x28f044);
    *G<u32>(fr + 0) = r0 + 0x200;
    *G<u32>(fr + 4) = t1 + 0x20;
    *G<u32>(fr + 8) = r0;
    r12 = t7;
    r3 = ((r2 << 4) * (t1 + 0x20)) + (t2 + (r1 << 6));
    r5 = 0x28f03c;
    r4 = 0x20;
    r8 = t4;
    r6 = r0 + 2;
    r10 = t5;
    r11 = t6;
    r14 = t8;
    r2 = r0;
    r1 = t1 + 0x20;
    r0 = r0 + 0x200;
L_28eef8:
    *G<u32>(fr + 0) = r0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(r3);
    t11 = *G<u32>(r3 + 4);
    *G<u16>(t9) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r8 >> 0x18) & 0xffff) | (r8 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t9 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 0xc) = t9 + 0x20;
    t12 = (uxtb16((((u32)((s32)r8 >> 0x18) & 0xffff) | (r8 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))) + uxtb16((((u32)((s32)t10 >> 0x18) & 0xffff) | (t10 & 0xffff0000)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(r5 - 0xc);
    t15 = *G<u32>(r5 - 8);
    t16 = *G<u32>(r5 - 4);
    *G<u16>(t13) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)t10 >> 0x18) & 0xffff) | (t10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(t13 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u32>(fr + 8) = t13 + 0x20;
    t17 = (uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8))) + ((uxtb16(ror32(((r8 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8))) >> 0x10);
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    t20 = *G<u32>(r5);
    t21 = *G<u32>(r5 + 4);
    t22 = (((r4 + 0x20000000) >= r4) ? ((r3 + 8) + t19) : uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000))));
    if ((r4 + 0x20000000) >= r4) { t23 = *G<u32>(t22); }
    if ((r4 + 0x20000000) >= r4) { t24 = *G<u32>(t22 + 4); }
    *G<u16>(t18 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    *G<u16>(t18) = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    cnd_28eef8 = (r4 + 0x20000000) >= r4;
    r7 = t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)));
    r1 = t19;
    r9 = t17;
    r8 = (((r4 + 0x20000000) >= r4) ? t23 : t22);
    r2 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(r14 >> 16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t16, t15)) >> 0xe), 8);
    r0 = t18 + 0x10;
    r10 = (((r4 + 0x20000000) >= r4) ? t24 : uxtb16(ror32(((t10 & 0xffff) | ((t11 << 0x10) & 0xffff0000)), 8)));
    r3 = r3 + 8;
    r6 = usat((u32)((s32)(u32)((s32)(s16)(t17) * (s32)(s16)(t16) + (s32)smlad((t12 + uxtb16((((u32)((s32)t11 >> 0x18) & 0xffff) | (t11 & 0xffff0000)))), t14, t15)) >> 0xe), 8);
    r11 = t20;
    r12 = t21;
    r4 = r4 + 0x20000000;
    if (cnd_28eef8) goto L_28eef8;
    t25 = *G<u32>(fr + 0x30);
    if (r4 == 4) return r0;
    r6 = t25;
    r4 = r4 - 4;
    t26 = *G<u32>(r5 + (r4 - 0x2c));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>((r3 + (r6 << 1)) + r1);
    t29 = *G<u32>(((r3 + (r6 << 1)) + r1) + 4);
    *G<u32>(fr + 8) = t27 + (u32)((s32)t26 >> 0x10);
    *G<u32>(fr + 0xc) = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r2 = t26;
    r3 = r3 + (r6 << 1);
    r8 = t28;
    r10 = t29;
    r7 = (t27 + (u32)((s32)t26 >> 0x10)) + (u32)(s8)ror32(t26, 8);
    r0 = r0 - (t26 & 0xff);
    r6 = t27 + (u32)((s32)t26 >> 0x10);
    goto L_28eef8;
}

// 0x28f048: machine-generated draft
GFUNC(0x28f048, u32, sub_28F048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28f07c{}, cnd_28f0f4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t2 = *G<u32>(r0 + 0x308);
    t3 = *G<u32>(((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6)));
    t4 = *G<u32>((((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 4);
    t5 = *G<u32>(0x28f140);
    t6 = *G<u32>(0x28f144);
    t7 = *G<u32>(0x28f148);
    r12 = t6;
    r3 = (((r2 << 3) * (t1 + 0x40)) + (t2 + (r1 << 6))) + 8;
    r5 = 0x28f13c;
    r4 = 0x10;
    r6 = r0 + 0x200;
    r10 = t4;
    r11 = t5;
    r14 = t7;
    r2 = r2 << 3;
    r1 = t3;
L_28f07c:
    t8 = *G<u32>(r5 - 0xc);
    t9 = *G<u32>(r5 - 8);
    t10 = *G<u32>(r5 - 4);
    *G<u16>(r0) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    *G<u16>(r0 + 0x10) = usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 16) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000))), r11, r12)) >> 0xc), 8);
    t11 = *G<u32>(r5);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<u32>(r5 + 8);
    if ((r4 + 0x20000000) >= r4) { t14 = *G<u32>(r3); }
    if ((r4 + 0x20000000) >= r4) { t15 = *G<u32>(r3 + 4); }
    t16 = (((r4 + 0x20000000) >= r4) ? t14 : usat((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8))) * (s32)(s16)(r14) + (s32)smlad(uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))), r11, r12)) >> 0xc), 8));
    *G<u16>(r6 + 0x80) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    *G<u16>(r6) = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    cnd_28f07c = (r4 + 0x20000000) >= r4;
    r7 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(r14 >> 16) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t10, t9)) >> 0xd), 8);
    r8 = usat((u32)((s32)(u32)((s32)(s16)((uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10))) * (s32)(s16)(t10) + (s32)smlad((uxtb16((((u32)((s32)r1 >> 0x18) & 0xffff) | (r1 & 0xffff0000))) + uxtb16((((u32)((s32)r10 >> 0x18) & 0xffff) | (r10 & 0xffff0000)))), t8, t9)) >> 0xd), 8);
    r9 = uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) + (uxtb16(ror32(((r1 & 0xffff) | ((r10 << 0x10) & 0xffff0000)), 8)) >> 0x10);
    r2 = t11;
    r11 = t12;
    r12 = t13;
    r0 = r0 + 0x20;
    r3 = (((r4 + 0x20000000) >= r4) ? (r3 + 8) : r3);
    r6 = r6 + 0x10;
    r1 = t16;
    r10 = (((r4 + 0x20000000) >= r4) ? t15 : t8);
    r4 = r4 + 0x20000000;
    if (cnd_28f07c) goto L_28f07c;
    t17 = *G<u32>(fr + 0x20);
    t18 = (u32)(s32)*G<s16>(r2 + r4);
    if (r4 != 2) { t19 = *G<u32>(r3 + t17); }
    if (r4 != 2) { t20 = *G<u32>(((r4 != 2) ? (r3 + t17) : r3) + 4); }
    t21 = ((r4 != 2) ? (((r4 != 2) ? (r3 + t17) : r3) + 8) : ((r4 != 2) ? (r3 + t17) : r3));
    cnd_28f0f4 = r4 != 2;
    r1 = ((r4 != 2) ? t19 : t17);
    r6 = ((r4 != 2) ? (((r4 != 2) ? (r0 + t18) : r0) + 0x200) : t18);
    r3 = t21;
    r10 = ((r4 != 2) ? t20 : r10);
    r0 = ((r4 != 2) ? (r0 + t18) : r0);
    r4 = r4 - 2;
    if (cnd_28f0f4) goto L_28f07c;
    return r0;
}

// 0x28f14c: machine-generated draft
GFUNC(0x28f14c, u32, sub_28F14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28f16c{};
    const Frame fr(304);   // 304 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t1 = *G<u32>(0x28f334);
    t2 = *G<u32>(0x28f338);
    r3 = r0 + 0x80;
    r4 = 0x28f324;
    r2 = 0x28f33c;
    r1 = fr + 8;
    r5 = t1;
    r11 = t2;
L_28f16c:
    t3 = *G<u32>(r0);
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0 + 0xc);
    *G<u32>(r1) = smlad(sadd16(sadd16(t3, t4), sadd16(t6, t5)), 0x1000100, r5);
    *G<u32>(r1 + 4) = smusd(sadd16(sadd16(t3, t4), sadd16(t6, t5)), 0x1000100);
    *G<u32>(r1 + 8) = smuad((ssub16(sadd16(t3, t4), sadd16(t6, t5)) + (ssub16(sadd16(t3, t4), sadd16(t6, t5)) << 0x10)), r11);
    *G<u32>(r1 + 0xc) = smusd((ssub16(sadd16(t3, t4), sadd16(t6, t5)) + (ssub16(sadd16(t3, t4), sadd16(t6, t5)) << 0x10)), r11);
    t7 = *G<u32>(r2);
    t8 = *G<u32>(r2 + 4);
    t9 = *G<u32>(r2 + 8);
    t10 = *G<u32>(r2 + 0xc);
    t11 = ((sadd16(ssub16(t6, t5), ssub16(t3, t4)) + (u32)((s32)sadd16(ssub16(t6, t5), ssub16(t3, t4)) >> 0x10)) & 0xffff) | ((ssub16(t3, t4) + (ssub16(t3, t4) << 0x10)) & 0xffff0000);
    t12 = *G<u8>(r4);
    *G<u32>(r1 + 0x10) = smlad(t11, t7, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    *G<u32>(r1 + 0x14) = smlad(t11, t8, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    *G<u32>(r1 + 0x18) = smlad(t11, t9, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    *G<u32>(r1 + 0x1c) = smlad(t11, t10, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    cnd_28f16c = (r0 + 0x10) < r3;
    r6 = smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11);
    r7 = smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11);
    r8 = t12;
    r9 = smlad(t11, t7, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r0 = r0 + 0x10;
    r12 = smlad(t11, t9, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r10 = smlad(t11, t8, smusd(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r14 = smlad(t11, t10, smuad(((ssub16(t3, t4) & 0xffff) | (sadd16(ssub16(t6, t5), ssub16(t3, t4)) & 0xffff0000)), r11));
    r1 = (fr + 0) + t12;
    r4 = r4 + 1;
    if (cnd_28f16c) goto L_28f16c;
L_28f1ec:
    t13 = *G<u32>(r1);
    t14 = *G<u32>(r1 + 0x20);
    t15 = *G<u32>(r1 + 0x40);
    t16 = *G<u32>(r1 + 0x60);
    t17 = *G<u32>(r1 + 0x80);
    t18 = *G<u32>(r1 + 0xa0);
    t19 = *G<u32>(r1 + 0xc0);
    t20 = *G<u32>(r1 + 0xe0);
    t21 = (((t13 + t14) + (t19 + t20)) + 0x80) + ((t15 + t16) + (t17 + t18));
    t22 = (((t13 + t14) + (t19 + t20)) + 0x80) - ((t15 + t16) + (t17 + t18));
    t23 = *G<u32>(0x28f34c);
    t24 = *G<u32>(0x28f350);
    t25 = (t23 * (((t15 + t16) - (t17 + t18)) + ((t13 + t14) - (t19 + t20)))) + 0x8000;
    t26 = (t24 * (((t15 + t16) - (t17 + t18)) + ((t13 + t14) - (t19 + t20)))) + 0x8000;
    t27 = *G<u32>(0x28f354);
    t28 = *G<u32>(0x28f358);
    t29 = *G<u32>(0x28f35c);
    t30 = *G<u32>(0x28f360);
    t31 = ((t23 * ((t17 - t18) + (t15 - t16))) + 0x8000) + ((t13 - t14) << 8);
    t32 = ((t24 * ((t17 - t18) + (t15 - t16))) + 0x8000) + ((t13 - t14) << 8);
    t33 = t27 * (((t19 - t20) + (t13 - t14)) + ((t17 - t18) + (t15 - t16)));
    t34 = t28 * (((t19 - t20) + (t13 - t14)) + ((t17 - t18) + (t15 - t16)));
    t35 = *G<u32>(fr + 0);
    t36 = *G<u32>(fr + 4);
    t37 = *G<u32>(t35);
    t38 = *G<u32>(t35 + 4);
    t39 = *G<u32>(t35 + 8);
    t40 = *G<u32>(t35 + 0xc);
    t41 = ((u32)((s32)(u32)((s32)(s16)((t25 + (((t13 + t14) - (t19 + t20)) << 8)) >> 16) * (s32)(s16)(t38) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t32 + ((t30 * ((t15 - t16) + (t13 - t14))) + t34)) >> 16) * (s32)(s16)(t38 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    t42 = ((u32)((s32)(u32)((s32)(s16)((((u32)((s32)t21 >> 8) & 0xffff) | ((t22 << 8) & 0xffff0000))) * (s32)(s16)(t37) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t31 + ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t37 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    t43 = *G<u8>(r4);
    t44 = ((u32)((s32)(u32)((s32)(s16)((((u32)((s32)t21 >> 8) & 0xffff) | ((t22 << 8) & 0xffff0000)) >> 16) * (s32)(s16)(t39) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t32 - ((t30 * ((t15 - t16) + (t13 - t14))) + t34)) >> 16) * (s32)(s16)(t39 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    t45 = ((u32)((s32)(u32)((s32)(s16)((t26 + (((t13 + t14) - (t19 + t20)) << 8)) >> 16) * (s32)(s16)(t40) + (s32)0x800) >> 0xc) & 0xffff) | (((u32)((s32)(s16)((t31 - ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t40 >> 16) + (s32)0x800) << 4) & 0xffff0000);
    *G<u32>(t36) = t42;
    *G<u32>(t36 + 4) = t41;
    *G<u32>(t36 + 8) = t44;
    *G<u32>(t36 + 0xc) = t45;
    *G<u32>(fr + 0) = t35 + 0x10;
    *G<u32>(fr + 4) = t36 + 0x10;
    r6 = t42;
    r7 = t41;
    r8 = t44;
    r9 = t45;
    r10 = t43;
    r11 = (u32)((s32)(s16)((t32 + ((t30 * ((t15 - t16) + (t13 - t14))) + t34)) >> 16) * (s32)(s16)(t38 >> 16) + (s32)0x800);
    r12 = (u32)((s32)(s16)((t31 + ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t37 >> 16) + (s32)0x800);
    r14 = (u32)((s32)(u32)((s32)(s16)((((u32)((s32)t21 >> 8) & 0xffff) | ((t22 << 8) & 0xffff0000)) >> 16) * (s32)(s16)(t39) + (s32)0x800) >> 0xc);
    r2 = t39;
    r3 = t40;
    r5 = (u32)((s32)(s16)((t31 - ((t29 * ((t15 - t16) + (t13 - t14))) + t33)) >> 16) * (s32)(s16)(t40 >> 16) + (s32)0x800);
    r0 = t35 + 0x10;
    r1 = (fr + 0) + t43;
    r4 = r4 + 1;
    if (t43 != 0xff) goto L_28f1ec;
    return r0;
}

// 0x28f364: machine-generated draft
// not decompiled yet: sub_28CB98, sub_28CBD4, sub_28CC00, sub_28F14C, sub_3216CC
GFUNC(0x28f364, u32, sub_28F364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t16{}, t2{}, t21{}, t25{}, t26{}, t27{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t75{}, t77{}, t9{};
    bool cnd_28f45c{}, cnd_28f49c{}, cnd_28f5ac{}, cnd_28f60c{}, cnd_28f61c{}, cnd_28f718{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x307);
    t2 = *G<u32>(r0 + 0x314);
    *G<u32>(fr + 4) = r0 + 0x200;
    *G<u32>(fr + 8) = r0 + 0x280;
    t3 = *G<u32>(r0 + 0x310);
    t4 = *G<u32>(r0 + 0x318);
    r4 = r0;
    r3 = ((t1 == 0) ? 0x1a4 : 0);
    r7 = r0 + 0x59c;
    r12 = t4;
    r2 = ((t3 + t2) + ((t1 == 0) ? 0x1a4 : 0)) + 0xa7;
    r1 = t3 + t4;
    r5 = (t3 + t2) + ((t1 == 0) ? 0x1a4 : 0);
    r9 = r0 + 0x300;
    r0 = t3 + t2;
    if ((t3 + t4) > (((t3 + t2) + ((t1 == 0) ? 0x1a4 : 0)) + 0xa7)) {
        *G<u32>(r0) = *G<u32>(0x4be480);
        *G<u32>(r0 + 4) = *G<u32>(0x4be484);
        *G<u32>(r0 + 8) = *G<u32>(0x4be488);
        *G<u32>(r0 + 0xc) = *G<u32>(0x4be48c);
        t9 = *G<u32>(0x4be490);
        *G<u32>(r0 + 0x10) = t9;
        *G<u16>(r0 + 0x14) = *G<u16>(0x4be494);
        *G<u8>(r0 + 0x16) = *G<u8>(0x4be496);
        *G<u8>(r0 + 5) = *G<u16>(r9 + 0xe) >> 8;
        *G<u8>(r0 + 6) = *G<u16>(r9 + 0xe);
        *G<u8>(r0 + 7) = *G<u16>(r9 + 0xc) >> 8;
        *G<u8>(r0 + 8) = *G<u16>(r9 + 0xc);
        t16 = *G<u8>(r4 + 0x322);
        *G<u8>(r0 + 0xb) = *G<u8>(r4 + 0x323) | (t16 << 4);
        *G<u8>(r0 + 0x17) = 0;
        r12 = r0 + 0x17;
        r6 = r4 + 0x51c;
        r8 = 0;
        r5 = 0x4be630;
        r10 = t9;
        r2 = 0x20;
        r1 = 0x4be62f;
        r0 = r0 + 0x18;
    L_28f45c:
        *G<u8>(r12 + 1) = *G<u8>(*G<u8>(r1 + 1) + r6);
        t21 = *G<u8>(*G<u8>(r1 + 2) + r6);
        *G<u8>(r12 + 2) = t21;
        cnd_28f45c = r2 != 1;
        r10 = t21;
        r2 = r2 - 1;
        r1 = r1 + 2;
        r12 = r12 + 2;
        if (cnd_28f45c) goto L_28f45c;
        *G<u8>(r0 + 0x40) = 1;
        r1 = r0 + 0x40;
        r2 = r5 - 1;
        r12 = 0x20;
        r0 = r0 + 0x41;
        r5 = r4 + 0x55c;
    L_28f49c:
        *G<u8>(r1 + 1) = *G<u8>(*G<u8>(r2 + 1) + r5);
        t25 = *G<u8>(*G<u8>(r2 + 2) + r5);
        *G<u8>(r1 + 2) = t25;
        cnd_28f49c = r12 != 1;
        r6 = t25;
        r12 = r12 - 1;
        r2 = r2 + 2;
        r1 = r1 + 2;
        if (cnd_28f49c) goto L_28f49c;
        r5 = r0 + 0x40;
        if (r3 != 0) {
            t26 = (u32)sub_3216CC(r5, 0x4bcea0, 0x1a4, r3);
            t27 = xr.r1;
            r1 = t27;
            r2 = 0;
            r0 = t26;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 0x1a4;
        }
        *G<u32>(r5) = *G<u32>(0x4be4a0);
        *G<u32>(r5 + 4) = *G<u32>(0x4be4a4);
        *G<u32>(r5 + 8) = *G<u32>(0x4be4a8);
        *G<u16>(r5 + 0xc) = *G<u16>(0x4be4ac);
        *G<u32>(r4 + 0x314) = (r5 + 0xe) - *G<u32>(r4 + 0x310);
        *G<u32>(r4 + 0x31c) = r8;
        *G<u8>(r4 + 0x320) = 8;
        *G<u32>(r4 + 0x3f8) = r8;
        *G<u32>(r4 + 0x484) = r8;
        *G<u32>(r4 + 0x510) = r8;
        t33 = (u32)sub_28CB98(r4);
        t34 = *G<u8>(r4 + 0x306);
        t35 = ((t34 > 0) ? (((t34 > 0) ? (r4 + 0x400) : t34) + 4) : ((t34 > 0) ? (r4 + 0x400) : t34));
        if (t34 > 0) { *G<u32>(fr + 0) = t35; }
        r0 = t35;
        r11 = 8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0;
        if (t34 > 0) {
        L_28f550:
            t36 = *G<u8>(r4 + 0x305);
            r0 = t36;
            r6 = 0;
            if (t36 > 0) {
            L_28f560:
                t37 = *G<u32>(r4 + 0x300);
                t38 = fcallx(t37, r4, r6, r10, t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t39 = *G<u8>(r4 + 0x304);
                r3 = 0;
                r0 = t39;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                r5 = 0;
                if (t39 > 0) {
                L_28f584:
                    t40 = (u32)sub_28F14C(r4 + (r5 << 7), r7, r4 + 0x378);
                    t41 = (u32)sub_28CC00(r4, r4 + 0x378);
                    r0 = t41;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t41 == 0) goto L_28f768;
                    t42 = *G<u8>(r4 + 0x304);
                    cnd_28f5ac = t42 > (r5 + 1);
                    r0 = t42;
                    r5 = r5 + 1;
                    if (cnd_28f5ac) goto L_28f584;
                }
                t43 = *G<u32>(fr + 4);
                t45 = (u32)sub_28F14C(t43, r7 + 0x80, *G<u32>(fr + 0));
                t47 = (u32)sub_28CC00(r4, *G<u32>(fr + 0));
                r0 = t47;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t47 == 0) goto L_28f768;
                t49 = (u32)sub_28F14C(*G<u32>(fr + 8), r7 + 0x80, r4 + 0x490);
                t50 = (u32)sub_28CC00(r4, r4 + 0x490);
                r0 = t50;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t50 == 0) goto L_28f768;
                t51 = *G<u8>(r4 + 0x305);
                cnd_28f60c = t51 > (r6 + 1);
                r0 = t51;
                r6 = r6 + 1;
                if (cnd_28f60c) goto L_28f560;
            }
            t52 = *G<u8>(r4 + 0x306);
            cnd_28f61c = t52 > (r10 + 1);
            r0 = t52;
            r10 = r10 + 1;
            if (cnd_28f61c) goto L_28f550;
        }
        t53 = (u32)sub_28CBD4(r4);
        t54 = *G<u8>(r4 + 0x320);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 != 8) {
            r3 = 0x4be700;
            r0 = 7;
            r2 = 0;
        L_28f64c:
            t55 = *G<u32>(r3 + (r0 << 2));
            r1 = t55;
            if ((t55 & r2) != 0) {
                t56 = *G<u8>(r4 + 0x320);
                t57 = *G<u32>(r4 + 0x31c);
                t58 = *G<u32>(r3 + (t56 << 2));
                *G<u32>(r4 + 0x31c) = t58 | t57;
                r12 = t58 | t57;
                r1 = t57;
            }
            t59 = *G<u8>(r4 + 0x320);
            *G<u8>(r4 + 0x320) = (t59 - 1) & 0xff;
            r1 = (t59 - 1) & 0xff;
            r12 = r4;
            if (((t59 - 1) & 0xff) == 0) {
                t60 = *G<u32>(r12 + 0x31c);
                t61 = *G<u32>(r4 + 0x310);
                t62 = *G<u32>(r4 + 0x314);
                *G<u8>(t61 + t62) = t60;
                t63 = *G<u32>(r4 + 0x31c);
                r5 = t61;
                r1 = t63;
                r12 = t62;
                if (t63 != 0xff) {
                    t64 = *G<u32>(r4 + 0x314);
                    t65 = *G<u32>(r4 + 0x318);
                    *G<u32>(r4 + 0x314) = t64 + 1;
                    r12 = r4;
                    r5 = t65;
                    r1 = t64 + 1;
                    if (t65 > (t64 + 1)) goto L_28f710;
                    t66 = *G<u8>(r12 + 0x324);
                    if (t66 == 0) { *G<u8>(r12 + 0x324) = 0xfffffff7; }
                    r2 = t66;
                    r1 = 0xfffffff7;
                    goto L_28f768;
                }
                t67 = *G<u32>(r4 + 0x314);
                t68 = *G<u32>(r4 + 0x318);
                r1 = t67;
                r12 = t68;
                r5 = t67 + 2;
                if ((t67 + 2) >= t68) {
                    t69 = *G<u8>(r4 + 0x324);
                    if (t69 == 0) { *G<u8>(r4 + 0x324) = 0xfffffff7; }
                    r2 = t69;
                    r1 = 0xfffffff7;
                    goto L_28f768;
                }
                *G<u8>((r1 + *G<u32>(r4 + 0x310)) + 1) = r8;
                t71 = *G<u32>(r4 + 0x314);
                *G<u32>(r4 + 0x314) = t71 + 2;
                r12 = t71 + 2;
                r1 = t71;
            L_28f710:
                *G<u32>(r4 + 0x31c) = r8;
                *G<u8>(r4 + 0x320) = r11;
            }
            cnd_28f718 = r0 != 1;
            r0 = r0 - 1;
            if (cnd_28f718) goto L_28f64c;
        }
        t72 = *G<u32>(r4 + 0x314);
        t73 = *G<u32>(r4 + 0x318);
        r0 = t72;
        r1 = t73;
        r2 = t72 + 2;
        if ((t72 + 2) <= t73) {
            *G<u8>(*G<u32>(r4 + 0x310) + r0) = 0xff;
            t75 = *G<u32>(r4 + 0x310);
            *G<u8>((t75 + *G<u32>(r4 + 0x314)) + 1) = 0xd9;
            t77 = *G<u32>(r4 + 0x314);
            *G<u32>(r4 + 0x314) = t77 + 2;
            return t77 + 2;
        }
    }
L_28f768:
    if (*G<u8>(r9 + 0x24) == 0) { *G<u8>(r4 + 0x324) = 0xfffffff7; }
    return 0;
}

// 0x28f790: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x28f790, u32, sub_28F790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x4c);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0 + 0x54);
    t4 = *G<u32>(r0 + 0x58);
    t5 = *G<u32>(r0 + 0x5c);
    t6 = (u32)sub_322234(r0 + 8, 0xf8);
    *G<u32>(r0 + 0x10) = 0xa0;
    *G<u32>(r0 + 0x14) = 0x78;
    *G<u8>(r0 + 0x83) = 3;
    *G<u32>(r0 + 0x4c) = t1;
    *G<u32>(r0 + 0x50) = t2;
    *G<u32>(r0 + 0x54) = t3;
    *G<u32>(r0 + 0x58) = t4;
    *G<u32>(r0 + 0x5c) = t5;
    t8 = *G<u32>(r0);
    t9 = (u32)sub_322234(t8 + 0x724, 0x33c);
    *G<u16>(t8 + 0x72c) = 0x10f;
    *G<u8>(t8 + 0x72e) = 2;
    *G<u32>(t8 + 0x724) = 9;
    *G<u32>(t8 + 0x728) = 0x4c02fc;
    *G<u16>(t8 + 0x738) = 0x110;
    *G<u8>(t8 + 0x73a) = 2;
    *G<u32>(t8 + 0x730) = 0xd;
    *G<u32>(t8 + 0x734) = 0x4c0305;
    *G<u16>(t8 + 0x750) = 0x11a;
    *G<u8>(t8 + 0x752) = 5;
    *G<u32>(t8 + 0x748) = 8;
    *G<u32>(t8 + 0x74c) = 0x4c02f4;
    *G<u16>(t8 + 0x75c) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(t8 + 0x75e) = 5;
    *G<u32>(t8 + 0x754) = 8;
    *G<u32>(t8 + 0x758) = 0x4c02f4;
    *G<u16>(t8 + 0x768) = 0x128;
    *G<u8>(t8 + 0x76a) = 3;
    *G<u32>(t8 + 0x760) = 2;
    *G<u32>(t8 + 0x764) = 0x4c02c6;
    *G<u16>(t8 + 0x78c) = 0x213;
    *G<u8>(t8 + 0x78e) = 3;
    *G<u32>(t8 + 0x784) = 2;
    *G<u32>(t8 + 0x788) = 0x4c02c8;
    *G<u16>(t8 + 0x798) = 0x8769;
    *G<u8>(t8 + 0x79a) = 4;
    *G<u32>(t8 + 0x790) = 4;
    *G<u32>(t8 + 0x794) = t8 + 0x6a4;
    *G<u16>(t8 + 0x7b0) = 0x9000;
    *G<u8>(t8 + 0x7b2) = 7;
    *G<u32>(t8 + 0x7a8) = 4;
    *G<u32>(t8 + 0x7ac) = 0x4c02d4;
    *G<u16>(t8 + 0x7d4) = 0x9101;
    *G<u8>(t8 + 0x7d6) = 7;
    *G<u32>(t8 + 0x7cc) = 4;
    *G<u32>(t8 + 0x7d0) = 0x4c02e0;
    *G<u16>(t8 + 0x7ec) = 0xa000;
    *G<u8>(t8 + 0x7ee) = 7;
    *G<u32>(t8 + 0x7e4) = 4;
    *G<u32>(t8 + 0x7e8) = 0x4c02d8;
    *G<u16>(t8 + 0x7f8) = 0xa001;
    *G<u8>(t8 + 0x7fa) = 3;
    *G<u32>(t8 + 0x7f0) = 2;
    *G<u32>(t8 + 0x7f4) = 0x4c02ca;
    *G<u16>(t8 + 0x804) = 0xa001 + (u32)((s32)0x11a >> 8);
    *G<u8>(t8 + 0x806) = 4;
    *G<u32>(t8 + 0x7fc) = 4;
    *G<u32>(t8 + 0x800) = t8 + 0x6b0;
    *G<u16>(t8 + 0x810) = (0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8);
    *G<u8>(t8 + 0x812) = 4;
    *G<u32>(t8 + 0x808) = 4;
    *G<u32>(t8 + 0x80c) = t8 + 0x6b4;
    *G<u16>(t8 + 0x81c) = ((0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8)) + (u32)((s32)0x11a >> 7);
    *G<u8>(t8 + 0x81e) = 4;
    *G<u32>(t8 + 0x814) = 4;
    *G<u32>(t8 + 0x818) = t8 + 0x6a8;
    *G<u16>(t8 + 0x888) = 1;
    *G<u8>(t8 + 0x88a) = 2;
    *G<u32>(t8 + 0x880) = 4;
    *G<u32>(t8 + 0x884) = 0x4c02d0;
    *G<u16>(t8 + 0x894) = 2;
    *G<u8>(t8 + 0x896) = 7;
    *G<u32>(t8 + 0x88c) = 4;
    *G<u32>(t8 + 0x890) = 0x4c02dc;
    *G<u16>(t8 + 0x8a0) = 0x1000;
    *G<u8>(t8 + 0x8a2) = 2;
    *G<u32>(t8 + 0x898) = 0x12;
    *G<u32>(t8 + 0x89c) = 0x4c031d;
    *G<u16>(t8 + 0xa20) = 0x103;
    *G<u8>(t8 + 0xa22) = 3;
    *G<u32>(t8 + 0xa18) = 2;
    *G<u32>(t8 + 0xa1c) = 0x4c02cc;
    *G<u16>(t8 + 0xa2c) = 0x11a;
    *G<u8>(t8 + 0xa2e) = 5;
    *G<u32>(t8 + 0xa24) = 8;
    *G<u32>(t8 + 0xa28) = 0x4c02f4;
    *G<u16>(t8 + 0xa38) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(t8 + 0xa3a) = 5;
    *G<u32>(t8 + 0xa30) = 8;
    *G<u32>(t8 + 0xa34) = 0x4c02f4;
    *G<u16>(t8 + 0xa44) = 0x128;
    *G<u8>(t8 + 0xa46) = 3;
    *G<u32>(t8 + 0xa3c) = 2;
    *G<u32>(t8 + 0xa40) = 0x4c02c6;
    *G<u16>(t8 + 0xa50) = 0x201;
    *G<u8>(t8 + 0xa52) = 4;
    *G<u32>(t8 + 0xa48) = 4;
    *G<u32>(t8 + 0xa4c) = t8 + 0x6b8;
    *G<u16>(t8 + 0xa5c) = 0x201 + (u32)((s32)4 >> 2);
    *G<u8>(t8 + 0xa5e) = 4;
    *G<u32>(t8 + 0xa54) = 4;
    *G<u32>(t8 + 0xa58) = t8 + 0x6bc;
    return t8 + 0xa54;
}

// 0x28f7d8: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x28f7d8, u32, sub_28F7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322234(r0 + 0x724, 0x33c);
    *G<u16>(r0 + 0x72c) = 0x10f;
    *G<u8>(r0 + 0x72e) = 2;
    *G<u32>(r0 + 0x724) = 9;
    *G<u32>(r0 + 0x728) = 0x4c02fc;
    *G<u16>(r0 + 0x738) = 0x110;
    *G<u8>(r0 + 0x73a) = 2;
    *G<u32>(r0 + 0x730) = 0xd;
    *G<u32>(r0 + 0x734) = 0x4c0305;
    *G<u16>(r0 + 0x750) = 0x11a;
    *G<u8>(r0 + 0x752) = 5;
    *G<u32>(r0 + 0x748) = 8;
    *G<u32>(r0 + 0x74c) = 0x4c02f4;
    *G<u16>(r0 + 0x75c) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(r0 + 0x75e) = 5;
    *G<u32>(r0 + 0x754) = 8;
    *G<u32>(r0 + 0x758) = 0x4c02f4;
    *G<u16>(r0 + 0x768) = 0x128;
    *G<u8>(r0 + 0x76a) = 3;
    *G<u32>(r0 + 0x760) = 2;
    *G<u32>(r0 + 0x764) = 0x4c02c6;
    *G<u16>(r0 + 0x78c) = 0x213;
    *G<u8>(r0 + 0x78e) = 3;
    *G<u32>(r0 + 0x784) = 2;
    *G<u32>(r0 + 0x788) = 0x4c02c8;
    *G<u16>(r0 + 0x798) = 0x8769;
    *G<u8>(r0 + 0x79a) = 4;
    *G<u32>(r0 + 0x790) = 4;
    *G<u32>(r0 + 0x794) = r0 + 0x6a4;
    *G<u16>(r0 + 0x7b0) = 0x9000;
    *G<u8>(r0 + 0x7b2) = 7;
    *G<u32>(r0 + 0x7a8) = 4;
    *G<u32>(r0 + 0x7ac) = 0x4c02d4;
    *G<u16>(r0 + 0x7d4) = 0x9101;
    *G<u8>(r0 + 0x7d6) = 7;
    *G<u32>(r0 + 0x7cc) = 4;
    *G<u32>(r0 + 0x7d0) = 0x4c02e0;
    *G<u16>(r0 + 0x7ec) = 0xa000;
    *G<u8>(r0 + 0x7ee) = 7;
    *G<u32>(r0 + 0x7e4) = 4;
    *G<u32>(r0 + 0x7e8) = 0x4c02d8;
    *G<u16>(r0 + 0x7f8) = 0xa001;
    *G<u8>(r0 + 0x7fa) = 3;
    *G<u32>(r0 + 0x7f0) = 2;
    *G<u32>(r0 + 0x7f4) = 0x4c02ca;
    *G<u16>(r0 + 0x804) = 0xa001 + (u32)((s32)0x11a >> 8);
    *G<u8>(r0 + 0x806) = 4;
    *G<u32>(r0 + 0x7fc) = 4;
    *G<u32>(r0 + 0x800) = r0 + 0x6b0;
    *G<u16>(r0 + 0x810) = (0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8);
    *G<u8>(r0 + 0x812) = 4;
    *G<u32>(r0 + 0x808) = 4;
    *G<u32>(r0 + 0x80c) = r0 + 0x6b4;
    *G<u16>(r0 + 0x81c) = ((0xa001 + (u32)((s32)0x11a >> 8)) | (u32)((s32)0x11a >> 8)) + (u32)((s32)0x11a >> 7);
    *G<u8>(r0 + 0x81e) = 4;
    *G<u32>(r0 + 0x814) = 4;
    *G<u32>(r0 + 0x818) = r0 + 0x6a8;
    *G<u16>(r0 + 0x888) = 1;
    *G<u8>(r0 + 0x88a) = 2;
    *G<u32>(r0 + 0x880) = 4;
    *G<u32>(r0 + 0x884) = 0x4c02d0;
    *G<u16>(r0 + 0x894) = 2;
    *G<u8>(r0 + 0x896) = 7;
    *G<u32>(r0 + 0x88c) = 4;
    *G<u32>(r0 + 0x890) = 0x4c02dc;
    *G<u16>(r0 + 0x8a0) = 0x1000;
    *G<u8>(r0 + 0x8a2) = 2;
    *G<u32>(r0 + 0x898) = 0x12;
    *G<u32>(r0 + 0x89c) = 0x4c031d;
    *G<u16>(r0 + 0xa20) = 0x103;
    *G<u8>(r0 + 0xa22) = 3;
    *G<u32>(r0 + 0xa18) = 2;
    *G<u32>(r0 + 0xa1c) = 0x4c02cc;
    *G<u16>(r0 + 0xa2c) = 0x11a;
    *G<u8>(r0 + 0xa2e) = 5;
    *G<u32>(r0 + 0xa24) = 8;
    *G<u32>(r0 + 0xa28) = 0x4c02f4;
    *G<u16>(r0 + 0xa38) = 0x11a | (u32)((s32)0x11a >> 4);
    *G<u8>(r0 + 0xa3a) = 5;
    *G<u32>(r0 + 0xa30) = 8;
    *G<u32>(r0 + 0xa34) = 0x4c02f4;
    *G<u16>(r0 + 0xa44) = 0x128;
    *G<u8>(r0 + 0xa46) = 3;
    *G<u32>(r0 + 0xa3c) = 2;
    *G<u32>(r0 + 0xa40) = 0x4c02c6;
    *G<u16>(r0 + 0xa50) = 0x201;
    *G<u8>(r0 + 0xa52) = 4;
    *G<u32>(r0 + 0xa48) = 4;
    *G<u32>(r0 + 0xa4c) = r0 + 0x6b8;
    *G<u16>(r0 + 0xa5c) = 0x201 + (u32)((s32)4 >> 2);
    *G<u8>(r0 + 0xa5e) = 4;
    *G<u32>(r0 + 0xa54) = 4;
    *G<u32>(r0 + 0xa58) = r0 + 0x6bc;
    return r0 + 0xa54;
}

// 0x28faec: machine-generated draft
EXTRA_RESULTS(0x28faec, 2)
GFUNC(0x28faec, u32, sub_28FAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t3{};
    u64 t1{}, t2{};
    r3 = 0;
    r12 = r0 + 7;
    r4 = r1 + 7;
    switch (r2) {
        case 0: goto L_28fb2c;
        case 1: goto L_28fb3c;
        case 2: goto L_28fb44;
        case 3: goto L_28fb54;
        case 4: goto L_28fb5c;
        case 5: goto L_28fb6c;
        case 6: goto L_28fb74;
        case 7: goto L_28fb54;
        case 8: goto L_28fb6c;
    }
    goto L_28fb80;
L_28fb2c:
    r0 = (r0 + 1) & 0xfffffffe;
    r3 = 2;
    goto L_28fb80;
L_28fb3c:
    r3 = 2;
    goto L_28fb80;
L_28fb44:
    r3 = 2;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
    goto L_28fb80;
L_28fb54:
    r3 = 3;
    goto L_28fb80;
L_28fb5c:
    r3 = 3;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
    goto L_28fb80;
L_28fb6c:
    r3 = 4;
    goto L_28fb80;
L_28fb74:
    r3 = 4;
    r0 = r12 & 0xfffffff8;
    r1 = r4 & 0xfffffff8;
L_28fb80:
    t1 = (u64)r3 * (u64)r0;
    t2 = (u64)(u32)t1 * (u64)r1;
    t3 = ((((u32)t1 * 0) + (((u32)(t1 >> 32) * r1) + (u32)(t2 >> 32))) ^ 0) | ((u32)t2 ^ (u32)t2);
    return (xr.r1 = t3, ((t3 != 0) ? 0 : (u32)t2));
}

// 0x28fbac: machine-generated draft
// not decompiled yet: sub_2898A0, sub_2898F0, sub_289924, sub_289D84, sub_28FAEC, sub_31C1A4, sub_381540, sub_381E94
GFUNC(0x28fbac, u32, sub_28FBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t170{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{};
    bool cnd_290254{}, cnd_290270{}, cnd_290318{}, cnd_29037c{}, cnd_2903e4{}, cnd_290448{}, cnd_2904d0{}, cnd_290520{}, cnd_29060c{}, cnd_29064c{}, cnd_290668{}, cnd_290674{}, cnd_290680{}, cnd_29075c{}, cnd_290824{}, cnd_290930{}, cnd_2909dc{}, cnd_290a00{}, cnd_290a2c{}, cnd_290a6c{}, cnd_290a80{}, cnd_290aa4{}, cnd_290b2c{}, cnd_290b50{}, cnd_290c24{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0x48) = 0;
    t3 = *G<u32>(r0);
    r4 = r0;
    r1 = t2 + 2;
    r2 = t1;
    r5 = t3;
    r0 = t2;
    if ((t2 + 2) >= t1) {
        t4 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc4;
        if (t4 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t5 = *G<u8>(r5 + r0);
    r2 = t5;
    if (t5 == 0xff) {
        t6 = *G<u8>(r0 + (r5 + 1));
        r2 = r5 + 1;
        r0 = t6;
        if (t6 == 0xd8) goto L_28fc1c;
    }
    t7 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc4;
    if (t7 != 0) goto L_28feb0;
    goto L_290c40;
L_28fc1c:
    *G<u32>(r4 + 0x54) = r1;
    *G<u32>(fr + 0x4c) = r4 + 0x1f00;
    *G<u32>(fr + 0x2c) = r5 + 3;
    *G<u32>(fr + 0x3c) = r5 + 5;
    *G<u32>(fr + 0x38) = r5 + 9;
    *G<u32>(fr + 0x20) = r5 + 0xd;
    *G<u32>(fr + 0x34) = r5 + 0x10;
    *G<u32>(fr + 0x1c) = r5 + 2;
    r0 = r5 + 2;
L_28fc58:
    t8 = *G<u32>(r4 + 0x54);
    t9 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 0xc) = 0;
    *G<u32>(r4 + 0x10) = 0;
    r2 = t8 + 1;
    r1 = t9;
    r0 = 0;
    if ((t8 + 1) >= t9) goto L_28fd70;
L_28fc78:
    t10 = *G<u32>(r4 + 0x54);
    *G<u32>(r4 + 0x54) = t10 + 1;
    t11 = *G<u8>(r5 + t10);
    r0 = t11;
    r1 = t10 + 1;
    if (t11 == 0xff) {
        *G<u32>(r4 + 0x54) = r1 + 1;
        t12 = *G<u8>(r5 + r1);
        r0 = r1 + 1;
        r2 = t12;
        if (t12 == 0xd9) goto L_28fd70;
        t13 = *G<u32>(r4 + 4);
        r3 = t13;
        r1 = r0 + 1;
        if (t13 <= (r0 + 1)) {
            t14 = *G<u8>(r4 + 0x44);
            r0 = 0xffffffa6;
            if (t14 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t15 = *G<u32>(fr + 0x48);
        t16 = *G<u16>(r0 + r5);
        r1 = t16;
        r12 = r0 + r5;
        r6 = rev16(t16);
        if (t15 != 0) {
            if (r2 == 0xdb) goto L_290a2c;
            if (r2 == 0xdd) goto L_290bd0;
            if (r2 == 0xc4) goto L_290234;
            if ((r2 == 0xc0) || (r2 == 0xc1)) goto L_28fdfc;
            if (r2 == 0xda) goto L_2906f4;
        } else {
            if (r2 == 0xe1) goto L_28fd94;
            if (r2 == 0xe2) goto L_28fdc0;
            if ((r2 == 0xc0) || (r2 == 0xc1)) goto L_28fdfc;
            if (r2 == 0xc4) goto L_290234;
            if (r2 == 0xd8) goto L_2906c4;
            if (r2 == 0xda) goto L_2906f4;
            if (r2 == 0xdb) goto L_290a2c;
            if (r2 == 0xdd) goto L_290bd0;
        }
        *G<u32>(r4 + 0x54) = r0 + r6;
        r0 = r0 + r6;
    }
L_28fd5c:
    t17 = *G<u32>(r4 + 0x54);
    t18 = *G<u32>(r4 + 4);
    r0 = t17 + 1;
    r1 = t18;
    if (t18 > (t17 + 1)) goto L_28fc78;
L_28fd70:
    t19 = *G<u32>(r4 + 0x54);
    t20 = *G<u32>(r4 + 4);
    r0 = t19;
    r1 = t20;
    if (t19 <= t20) goto L_290c18;
    t21 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffa5;
    if (t21 != 0) goto L_28feb0;
    goto L_290c40;
L_28fd94:
    t22 = (u32)sub_381540(r4, r6, 0, r3);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) goto L_28fd5c;
    t23 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffe2;
    if (t23 != 0) goto L_28feb0;
    goto L_290c40;
L_28fdc0:
    t24 = (u32)sub_381E94(r4, r6);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        t25 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = t25 + r6;
        r0 = t25 + r6;
        goto L_28fd5c;
    }
    t26 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffe0;
    if (t26 != 0) goto L_28feb0;
    goto L_290c40;
L_28fdfc:
    r1 = r0 + 9;
    if ((r0 + 9) >= r3) {
        t27 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc3;
        if (t27 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t28 = *G<u8>(r4 + 0x4c);
    r1 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(fr + 0x48);
        r1 = t29;
        if (t29 == 0) goto L_28feb8;
    }
    t30 = *G<u32>(fr + 0x2c);
    t31 = *G<u8>(r4 + 0x4b);
    t32 = *G<u32>(fr + 0x3c);
    t33 = *G<u16>(r0 + t30);
    *G<u16>(r4 + 0x1a) = rev16(t33);
    t34 = *G<u16>(t32 + r0);
    *G<u16>(r4 + 0x18) = rev16(t34);
    t35 = *G<u32>(fr + 0x38);
    t36 = *G<u32>(fr + 0x20);
    t37 = *G<u32>(fr + 0x34);
    t38 = *G<u8>(r0 + t35);
    t39 = *G<u8>(r0 + t36);
    t40 = *G<u8>(r0 + t37);
    *G<u32>(r4 + 0x54) = r6 + r0;
    r1 = t38;
    r3 = rev16(t34);
    r6 = r6 + r0;
    r2 = rev16(t33);
    r12 = t39;
    r7 = t37;
    r0 = t40;
    if (t31 != 0) goto L_28fd5c;
    if (r1 == 0x11) goto L_28fecc;
    t41 = (((r1 != 0x21) && (r1 != 0x12)) ? (r1 == 0x22) : ((r1 == 0x21) || (r1 == 0x12)));
    if (t41 != 0) goto L_28fecc;
    t42 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc2;
    if (t42 == 0) goto L_290c40;
L_28feb0:
    return r0;
L_28feb8:
    t43 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffe1;
    if (t43 != 0) goto L_28feb0;
    goto L_290c40;
L_28fecc:
    *G<u8>(r4 + 0x2c) = r1 >> 4;
    *G<u8>(r4 + 0x2d) = r1 & 0xf;
    *G<u8>(r4 + 0x2e) = (r1 >> 4) << 3;
    *G<u8>(r4 + 0x2f) = (r1 & 0xf) << 3;
    r6 = (r1 & 0xf) << 3;
    r7 = (r1 >> 4) << 3;
    r1 = r1 & 0xf;
    if (!((r12 < 3) && (r0 < 3))) {
        t44 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc2;
        if (t44 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u8>(r4 + 0x4e) = r12;
    *G<u8>(r4 + 0x4f) = r0;
    if (!((r3 == 0) || (r2 == 0))) {
        t45 = *G<u16>(r4 + 0x1c);
        if (r3 <= t45) { t46 = *G<u16>(r4 + 0x1e); }
        r0 = ((r3 <= t45) ? t46 : t45);
        if ((r3 <= t45) && (r2 <= ((r3 <= t45) ? t46 : t45))) goto L_28ff48;
    }
    t47 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffec;
    if (t47 != 0) goto L_28feb0;
    goto L_290c40;
L_28ff48:
    t48 = *G<u16>(r4 + 0x20);
    r0 = t48;
    if (!((t48 != 0) && (t48 != r3))) {
        t49 = *G<u16>(r4 + 0x22);
        r0 = t49;
        if ((t49 == 0) || (t49 == r2)) goto L_28ff7c;
    }
    t50 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffeb;
    if (t50 != 0) goto L_28feb0;
    goto L_290c40;
L_28ff7c:
    t51 = *G<u8>(r4 + 0x4d);
    t52 = *G<u8>(r4 + 0x48);
    r0 = asrr((r3 + (lslr(1, t51) - 1)), t51);
    r1 = asrr((r3 + (lslr(1, t51) - 1)), t51);
    r12 = asrr(((lslr(1, t51) - 1) + r2), t51);
    r3 = r3 + (lslr(1, t51) - 1);
    r2 = t52;
    switch (t52) {
        case 0: goto L_28ffd4;
        case 1: goto L_28fff0;
        case 2: goto L_28ffe0;
        case 3: goto L_28fff0;
        case 4: goto L_28ffe0;
        case 5: goto L_28fff0;
        case 6: goto L_28ffe0;
        case 7: goto L_28fff0;
        case 8: goto L_28fff0;
    }
    goto L_28ffec;
L_28ffd4:
    r0 = (r1 + 1) & 0xfffffffe;
    goto L_28fff0;
L_28ffe0:
    r0 = (r1 + 7) & 0xfffffff8;
    goto L_28fff0;
L_28ffec:
    r0 = 0;
L_28fff0:
    t53 = *G<u32>(r4 + 0x38);
    r3 = t53;
    if (r0 > t53) {
        switch (r2) {
            case 0: goto L_29002c;
            case 1: goto L_290048;
            case 2: goto L_290038;
            case 3: goto L_290048;
            case 4: goto L_290038;
            case 5: goto L_290048;
            case 6: goto L_290038;
            case 7: goto L_290048;
            case 8: goto L_290048;
        }
        goto L_290044;
    L_29002c:
        r0 = r1 + 1;
        r1 = (r1 + 1) & 0xfffffffe;
        goto L_290048;
    L_290038:
        r0 = r1 + 7;
        r1 = (r1 + 7) & 0xfffffff8;
        goto L_290048;
    L_290044:
        r1 = 0;
    L_290048:
        *G<u32>(r4 + 0x38) = r1;
    }
    r3 = r12;
    switch (r2) {
        case 0: goto L_290090;
        case 1: goto L_290090;
        case 2: goto L_290080;
        case 3: goto L_290090;
        case 4: goto L_290080;
        case 5: goto L_290090;
        case 6: goto L_290080;
        case 7: goto L_290090;
        case 8: goto L_290090;
    }
    goto L_29008c;
L_290080:
    r0 = r12 + 7;
    r3 = (r12 + 7) & 0xfffffff8;
    goto L_290090;
L_29008c:
    r3 = 0;
L_290090:
    t54 = *G<u32>(r4 + 0x3c);
    r0 = t54;
    if (r3 > t54) {
        switch (r2) {
            case 0: goto L_2900dc;
            case 1: goto L_2900dc;
            case 2: goto L_2900cc;
            case 3: goto L_2900dc;
            case 4: goto L_2900cc;
            case 5: goto L_2900dc;
            case 6: goto L_2900cc;
            case 7: goto L_2900dc;
            case 8: goto L_2900dc;
        }
        goto L_2900d8;
    L_2900cc:
        r0 = r12 + 7;
        r12 = (r12 + 7) & 0xfffffff8;
        goto L_2900dc;
    L_2900d8:
        r12 = 0;
    L_2900dc:
        *G<u32>(r4 + 0x3c) = r12;
    }
    t55 = *G<u32>(r4 + 0x38);
    t57 = (u32)sub_28FAEC(t55, *G<u32>(r4 + 0x3c), r2);
    t59 = *G<u32>(r4 + 8);
    r0 = t57;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 > t59) {
        t60 = *G<u8>(r4 + 0x44);
        r0 = 0xffffff81;
        if (t60 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t61 = *G<u8>(r4 + 0x2c);
    r1 = t61;
    if (t61 != 0) {
        if (r1 <= 2) {
            t62 = *G<u8>(r4 + 0x2d);
            r0 = t62;
            if (t62 != 0) {
                if (r0 <= 2) goto L_290144;
            }
        }
    }
    t63 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc2;
    if (t63 != 0) goto L_28feb0;
    goto L_290c40;
L_290144:
    t64 = *G<u8>(r4 + 0x2e);
    t65 = *G<u16>(r4 + 0x18);
    *G<u32>(r4 + 0x40) = 0;
    *G<u8>(r4 + 0x30) = r1 * r0;
    r12 = t64 - 1;
    r3 = r1 * r0;
    r6 = t65;
    r2 = 0;
    if ((t65 & (t64 - 1)) == 0) {
        t66 = *G<u8>(r4 + 0x2f);
        t67 = *G<u16>(r4 + 0x1a);
        r3 = t66 - 1;
        r2 = t67;
        if ((t67 & (t66 - 1)) == 0) goto L_2901e4;
    }
L_29017c:
    t68 = *G<u8>(r4 + 0x48);
    t69 = *G<u32>((((0x4bcd80 + (t68 << 4)) + (r0 << 3)) + (r1 << 2)) - 0xc);
    *G<u32>(r4 + 0x40) = t69;
    r3 = t68;
    r2 = t69;
    if (t69 == 0) goto L_29020c;
L_2901a0:
    t70 = *G<u8>(r4 + 0x4d);
    r2 = t70;
    if (t70 != 0) {
        t71 = *G<u32>((((0x4bce10 + ((r3 & 0xff) << 4)) + (r0 << 3)) + (r1 << 2)) - 0xc);
        *G<u32>(r4 + 0x40) = t71;
        r2 = 0x4bce10 + ((r3 & 0xff) << 4);
        r0 = t71;
        r3 = r3 & 0xff;
        if (t71 == 0) goto L_290220;
    }
    t72 = *G<u32>(r4 + 0x5c);
    t73 = *G<u32>(r4 + 0x60);
    *G<u32>(r4 + 0x5c) = t72 | 1;
    *G<u32>(r4 + 0x60) = t73 | 0x10000;
    r0 = t72 | 1;
    r1 = t73 | 0x10000;
    goto L_28fd5c;
L_2901e4:
    t74 = *G<u8>(r4 + 0x48);
    t75 = *G<u32>((((0x4bccf0 + (t74 << 4)) + (r0 << 3)) + (r1 << 2)) - 0xc);
    *G<u32>(r4 + 0x40) = t75;
    r3 = t74;
    r2 = t75;
    if (t75 != 0) goto L_2901a0;
    goto L_29017c;
L_29020c:
    t76 = *G<u8>(r4 + 0x44);
    r0 = 0xffffff81;
    if (t76 != 0) goto L_28feb0;
    goto L_290c40;
L_290220:
    t77 = *G<u8>(r4 + 0x44);
    r0 = 0xffffff81;
    if (t77 != 0) goto L_28feb0;
    goto L_290c40;
L_290234:
    r1 = r0 + 2;
    if ((r0 + 2) >= r3) {
        t78 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t78 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u32>(fr + 0x10) = r0 + 2;
    *G<u32>(r4 + 0x54) = r0 + r6;
    t79 = *G<u32>(fr + 0x10);
    cnd_290254 = t79 >= (r0 + r6);
    r1 = r0 + r6;
    r0 = t79;
    if (cnd_290254) goto L_28fd5c;
L_290270:
    t80 = *G<u32>(r4 + 4);
    cnd_290270 = (r0 + 0x11) < t80;
    r1 = t80;
    r0 = r0 + 0x11;
    if (!(cnd_290270)) {
        t81 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t81 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u32>(fr + 0x28) = *G<u8>(r5 + *G<u32>(fr + 0x10));
    t84 = *G<u32>(fr + 0x10);
    t85 = *G<u32>(fr + 0x28);
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r11 = t84 + 1;
    if ((t85 & 0xee) != 0) {
        t86 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t86 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t87 = *G<u32>(fr + 0x28);
    t88 = *G<u32>(fr + 0x28);
    t89 = (((t88 & 0x10) != 0) ? ((((t87 & 1) != 0) ? 0x138 : r2) + 0x24) : (((t87 & 1) != 0) ? 0x138 : r2));
    t90 = (((t88 & 0x10) != 0) ? ((((t87 & 1) != 0) ? 0x560 : r3) + 0x2b0) : (((t87 & 1) != 0) ? 0x560 : r3));
    *G<u8>((r4 + t89) + 0x500) = 0;
    r0 = 0;
    r14 = 0;
    r6 = 0;
    r3 = t90;
    r2 = t89;
    r1 = (r4 + t90) + 0x770;
    r8 = (r4 + t90) + 0x770;
    r7 = 0x10;
    r12 = r5 + r11;
L_290318:
    *G<u8>(((r2 + r6) + r4) + 0x501) = *G<u8>(r12);
    t92 = *G<u8>(r12);
    cnd_290318 = r7 != 1;
    r10 = (r2 + r6) + r4;
    r9 = t92;
    r7 = r7 - 1;
    r12 = r12 + 1;
    r0 = r0 + t92;
    r6 = r6 + 1;
    if (cnd_290318) goto L_290318;
    t93 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x10) = r11 + 0x10;
    r6 = t93;
    r12 = r11 + 0x10;
    r9 = (r11 + 0x10) + r0;
    if (((r11 + 0x10) + r0) >= t93) {
        t94 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t94 != 0) goto L_28feb0;
        goto L_290c40;
    }
    if ((s32)r0 > (s32)0) {
        r6 = *G<u32>(fr + 0x10) + r5;
        r12 = 0;
    L_29037c:
        t96 = *G<u8>(r6);
        *G<u8>(((r2 + r12) + r4) + 0x514) = t96;
        cnd_29037c = r0 != 1;
        r10 = (r2 + r12) + r4;
        r7 = t96;
        r6 = r6 + 1;
        r0 = r0 - 1;
        r12 = r12 + 1;
        if (cnd_29037c) goto L_29037c;
        *G<u32>(fr + 0x10) = r9;
    }
    r0 = 0;
    r12 = 1;
L_2903a4:
    r7 = (r2 + r12) + r4;
    r6 = 1;
    r9 = (u32)(s32)(s8)r12;
    goto L_2903d0;
L_2903b8:
    *G<u8>((r4 + r0) + 0x1f02) = r9;
    r10 = (r4 + r0) + 0x1f02;
    r6 = r6 + 1;
    r0 = r0 + 1;
L_2903d0:
    t97 = *G<u8>(r7 + 0x500);
    r10 = t97;
    if ((s32)t97 >= (s32)r6) {
        if (r0 <= 0x100) goto L_2903b8;
    }
    cnd_2903e4 = (s32)(r12 + 1) <= (s32)0x10;
    r12 = r12 + 1;
    if (cnd_2903e4) goto L_2903a4;
    if (r0 > 0x100) {
        t98 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc1;
        if (t98 != 0) goto L_28feb0;
        goto L_290c40;
    }
    *G<u8>((r0 + r4) + 0x1f02) = r14;
    t100 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x4c) + 2);
    r0 = 0;
    r12 = 0;
    r6 = t100;
    if (t100 != 0) {
    L_290434:
        t101 = (u32)(s32)*G<s8>((r4 + r0) + 0x1f02);
        r7 = t101;
        if (t101 == r6) {
        L_290448:
            *G<u16>((r4 + (r0 << 1)) + 0x1d00) = r12;
            cnd_290448 = (s32)(r0 + 1) <= (s32)0x100;
            r7 = (r4 + (r0 << 1)) + 0x1d00;
            r12 = r12 + 1;
            r0 = r0 + 1;
            if (!(cnd_290448)) {
                t102 = *G<u8>(r4 + 0x44);
                r1 = t102;
                r0 = 0xffffffc1;
                if (t102 != 0) goto L_28feb0;
                goto L_290c40;
            }
            t103 = (u32)(s32)*G<s8>((r4 + r0) + 0x1f02);
            r7 = t103;
            if (t103 == r6) goto L_290448;
        }
        t104 = *G<u8>((r4 + r0) + 0x1f02);
        r7 = t104;
        r12 = r12 << 1;
        r6 = r6 + 1;
        if (t104 != 0) goto L_290434;
    }
    r12 = 0;
    r0 = 1;
    r7 = 0xffffffff;
L_2904b4:
    t105 = *G<u8>(((r2 + r0) + r4) + 0x500);
    if (t105 == 0) { *G<u32>(((t105 == 0) ? (r1 + (r0 << 2)) : ((r2 + r0) + r4)) + 0x44) = r7; }
    r6 = ((t105 == 0) ? (r1 + (r0 << 2)) : ((r2 + r0) + r4));
    r9 = t105;
    if (t105 != 0) {
        *G<u16>((r8 + (r0 << 1)) + 0x8c) = r12;
        t106 = *G<u16>((r4 + (r12 << 1)) + 0x1d00);
        *G<u32>(r1 + (r0 << 2)) = t106;
        t107 = *G<u8>(r6 + 0x500);
        cnd_2904d0 = (s32)(r12 + t107) <= (s32)0x100;
        r9 = t106;
        r10 = (r4 + (r12 << 1)) + 0x1d00;
        r6 = t107;
        r12 = r12 + t107;
        if (!(cnd_2904d0)) {
            t108 = *G<u8>(r4 + 0x44);
            r1 = t108;
            r0 = 0xffffffc1;
            if (t108 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t109 = *G<u16>((r4 + (r12 << 1)) + 0x1cfe);
        *G<u32>((r1 + (r0 << 2)) + 0x44) = t109;
        r6 = t109;
        r9 = r1 + (r0 << 2);
    }
    cnd_290520 = (s32)(r0 + 1) < (s32)0x11;
    r0 = r0 + 1;
    if (cnd_290520) goto L_2904b4;
    *G<u32>(r1 + 0x88) = 0xfffff;
    r0 = 0xfffff;
    r6 = 0;
    r12 = 1;
L_29053c:
    *G<u32>(fr + 0x54) = (r2 + r12) + r4;
    *G<u32>(fr + 0x14) = 1;
    t110 = *G<u8>(((r2 + r12) + r4) + 0x500);
    r0 = t110;
    r1 = 1;
    if ((s32)t110 >= (s32)1) {
        r7 = 8 - r12;
        r0 = 1;
        r11 = lslr(1, (8 - r12));
        r10 = r12 & 0xff;
    L_29056c:
        if (r6 > 0x100) {
            t111 = *G<u8>(r4 + 0x44);
            r1 = t111;
            r0 = 0xffffffc1;
            if (t111 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t112 = *G<u16>((r4 + (r6 << 1)) + 0x1d00);
        r0 = lslr(t112, r7);
        r1 = 0xfffff3d2;
        if ((s32)lslr(t112, r7) >= (s32)0xfffff3d2) {
            r1 = 0xbd3;
            r8 = r11 + r0;
            if ((s32)0xbd3 > (s32)(r11 + r0)) goto L_2905c8;
        }
        t113 = *G<u8>(r4 + 0x44);
        r1 = t113;
        r0 = 0xffffffc1;
        if (t113 != 0) goto L_28feb0;
        goto L_290c40;
    L_2905c8:
        t114 = (((s32)r11 > (s32)0) ? ((((s32)r11 > (s32)0) ? (r6 + r2) : r8) + r4) : (((s32)r11 > (s32)0) ? (r6 + r2) : r8));
        r1 = r11;
        r8 = t114;
        if ((s32)r11 > (s32)0) {
        L_2905d8:
            r9 = r3 + r0;
            r14 = (r3 + r0) + 0x31e;
            if (!((s32)(((r3 + r0) + 0x300) + 0x1e) < 0)) {
                r14 = r9 + 0x41e;
                if ((r9 + 0x41e) < 0x1800) goto L_29060c;
            }
            t115 = *G<u8>(r4 + 0x44);
            r1 = t115;
            r0 = 0xffffffc1;
            if (t115 != 0) goto L_28feb0;
            goto L_290c40;
        L_29060c:
            *G<u8>((r9 + r4) + 0x81e) = r10;
            t116 = *G<u8>(r8 + 0x514);
            *G<u8>((r9 + r4) + 0x91e) = t116;
            cnd_29060c = (s32)(r1 - 1) > (s32)0;
            r9 = r9 + r4;
            r1 = r1 - 1;
            r14 = t116;
            r0 = r0 + 1;
            if (cnd_29060c) goto L_2905d8;
        }
        t118 = *G<u8>(*G<u32>(fr + 0x54) + 0x500);
        t119 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x14) = t119 + 1;
        r0 = t119 + 1;
        r6 = r6 + 1;
        r1 = t118;
        if ((s32)t118 >= (s32)(t119 + 1)) goto L_29056c;
    }
    cnd_29064c = (s32)(r12 + 1) <= (s32)8;
    r12 = r12 + 1;
    if (cnd_29064c) goto L_29053c;
    t120 = *G<u32>(fr + 0x28);
    r0 = ((t120 == 0) ? 0x10 : t120);
    if (t120 != 0) {
        cnd_290668 = r0 == 1;
        r0 = ((r0 == 1) ? 0x20 : r0);
        if (!(cnd_290668)) {
            cnd_290674 = r0 == 0x10;
            r0 = ((r0 == 0x10) ? 0x40 : r0);
            if (!(cnd_290674)) {
                cnd_290680 = r0 == 0x11;
                r0 = ((r0 == 0x11) ? 0x80 : r0);
                if (!(cnd_290680)) {
                    t121 = *G<u8>(r4 + 0x44);
                    r0 = 0xffffff81;
                    if (t121 == 0) goto L_290c40;
                    return r0;
                }
            }
        }
    }
    t122 = *G<u32>(r4 + 0x5c);
    t123 = *G<u32>(r4 + 0x54);
    *G<u32>(r4 + 0x5c) = r0 | t122;
    t124 = *G<u32>(fr + 0x10);
    r2 = t122;
    r1 = t123;
    r0 = t124;
    if (t123 > t124) goto L_290270;
    goto L_28fd5c;
L_2906c4:
    t125 = *G<u32>(fr + 0x48);
    r0 = t125;
    if (t125 != 0) goto L_28fd5c;
    t126 = *G<u8>(r4 + 0x4c);
    r0 = t126;
    if (t126 == 0) goto L_28fd5c;
    *G<u32>(fr + 0x48) = 1;
    *G<u32>(r4 + 0x5c) = 0;
    *G<u32>(r4 + 0x60) = 0;
    r1 = 1;
    r0 = 0;
    goto L_28fc58;
L_2906f4:
    t127 = *G<u8>(r4 + 0x4b);
    r0 = t127;
    if (t127 != 0) {
        t128 = *G<u8>(r4 + 0x4c);
        r0 = t128;
        if (t128 == 0) goto L_28feb0;
        t129 = *G<u32>(fr + 0x48);
        r0 = t129;
        if (t129 != 0) goto L_28feb0;
        t130 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffe1;
        if (t130 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t131 = *G<u32>(r4 + 0x5c);
    r0 = t131;
    if ((t131 & 0x10000) != 0) {
        t132 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc0;
        if (t132 != 0) goto L_28feb0;
        goto L_290c40;
    }
    if ((r0 & 1) != 0) {
        if ((r0 & 0x1000) == 0) goto L_2907c0;
        cnd_29075c = (0xf0 & ~r0) == 0;
        r1 = 0xf0;
        r0 = 0xf0 & ~r0;
        if (!(cnd_29075c)) {
            t133 = *G<u32>(r4 + 0x64);
            r0 = t133;
            if ((t133 & 1) == 0) goto L_2907d4;
            t134 = (u32)sub_31C1A4(r4 + 0x500, 0x4baea0, 0x1800, r3);
            r1 = 0;
            r2 = 0;
            r0 = t134;
            r3 = 0;
            r14 = 0;
        }
        t135 = *G<u32>(r4 + 0x54);
        t136 = *G<u32>(r4 + 4);
        r1 = t135;
        r0 = t136;
        r2 = t135 + 0xc;
        if ((t135 + 0xc) < t136) goto L_2907e8;
        t137 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffc0;
        if (t137 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t138 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbc;
    if (t138 != 0) goto L_28feb0;
    goto L_290c40;
L_2907c0:
    t139 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbb;
    if (t139 != 0) goto L_28feb0;
    goto L_290c40;
L_2907d4:
    t140 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffba;
    if (t140 != 0) goto L_28feb0;
    goto L_290c40;
L_2907e8:
    if (r6 == 0xc) {
        t141 = *G<u8>((r5 + r1) + 2);
        r0 = r5 + r1;
        r2 = t141;
        if (t141 == 3) {
            t142 = *G<u8>(r0 + 4);
            t143 = *G<u8>(r0 + 6);
            t144 = *G<u8>(r0 + 8);
            if ((((t142 | t143) | t144) & 0xee) == 0) { t145 = *G<u8>(r0 + 9); }
            t146 = ((((t142 | t143) | t144) & 0xee) != 0) || ((((((t142 | t143) | t144) & 0xee) == 0) ? t145 : ((t142 | t143) | t144)) != 0);
            r2 = (((((t142 | t143) | t144) & 0xee) == 0) ? t145 : ((t142 | t143) | t144));
            r3 = t143;
            r12 = t144;
            if (t146 == 0) {
                t147 = *G<u8>(r0 + 0xa);
                if (t147 == 0x3f) { t148 = *G<u8>(r0 + 0xb); }
                cnd_290824 = (t147 == 0x3f) && (((t147 == 0x3f) ? t148 : r0) == 0);
                r2 = t147;
                r0 = ((t147 == 0x3f) ? t148 : r0);
                if (cnd_290824) goto L_29084c;
            }
        }
    }
    t149 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc0;
    if (t149 != 0) goto L_28feb0;
    goto L_290c40;
L_29084c:
    *G<u32>(r4 + 0x54) = r1 + 0xc;
    t150 = (u32)sub_2898A0(r4);
    t151 = *G<u32>(r4 + 0x40);
    r0 = t151;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t151 == 0) goto L_2908b0;
    t152 = *G<u16>(r4 + 0x1a);
    r0 = t152;
    r8 = 0;
    r7 = ((t152 > 0) ? 0 : r7);
    if (t152 <= 0) goto L_290a14;
L_29087c:
    t153 = *G<u16>(r4 + 0x18);
    r0 = t153;
    r6 = 0;
    if (t153 <= 0) goto L_290a00;
L_29088c:
    t154 = *G<u32>(r4 + 0x10);
    r0 = t154;
    if (t154 == 0) goto L_290920;
    t155 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t155 - 1;
    r1 = t155 - 1;
    r2 = r4;
    if (t155 == 1) goto L_2908c4;
    goto L_290920;
L_2908b0:
    t156 = *G<u8>(r4 + 0x44);
    r0 = 0xffffff81;
    if (t156 != 0) goto L_28feb0;
    goto L_290c40;
L_2908c4:
    *G<u32>(r2 + 0xc) = r0;
    t157 = (u32)sub_2898F0(r4);
    t158 = (u32)(s32)*G<s8>(r4 + 0x2a);
    r0 = t158;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t158 > (s32)7) {
        t159 = *G<u8>(r4 + 0x2b);
        t160 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = (t160 - ((t159 != 0xff) ? 0 : ((t159 == 0xff) ? 1 : t159))) - 1;
        r1 = (t160 - ((t159 != 0xff) ? 0 : ((t159 == 0xff) ? 1 : t159))) - 1;
        r0 = t160 - ((t159 != 0xff) ? 0 : ((t159 == 0xff) ? 1 : t159));
    }
    t161 = *G<u32>(r4 + 0x54);
    *G<u8>(r4 + 0x2a) = r7;
    *G<u16>(r4 + 0x28) = r7;
    *G<u16>(r4 + 0x26) = r7;
    *G<u16>(r4 + 0x24) = r7;
    *G<u32>(r4 + 0x54) = t161 + 2;
    t162 = (u32)sub_2898A0(r4);
    r1 = 0;
    r0 = t162;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_290920:
    t163 = *G<u8>(r4 + 0x30);
    r0 = t163;
    r5 = 0;
    if (t163 > 0) {
    L_290930:
        t164 = (u32)sub_289924(r4, 0, r4 + 0x24);
        t165 = (u32)sub_289D84(r4, (r4 + (r5 << 6)) + 0x400, 0);
        t166 = *G<u8>(r4 + 0x30);
        cnd_290930 = t166 > (r5 + 1);
        r0 = t166;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_290930) goto L_290930;
    }
    t167 = (u32)sub_289924(r4, 2, r4 + 0x26);
    t169 = (u32)sub_289D84(r4, r4 + 0x380, *G<u8>(r4 + 0x4e));
    t170 = (u32)sub_289924(r4, 2, r4 + 0x28);
    t172 = (u32)sub_289D84(r4, r4 + 0x3c0, *G<u8>(r4 + 0x4f));
    t173 = *G<u32>(r4 + 0x44);
    r0 = r4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 != 0) {
        t174 = (u32)sub_2898F0(r0);
        t175 = *G<u8>(r4 + 0x45);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t175;
        if (t175 == 0) goto L_28feb0;
        t176 = *G<u8>(r4 + 0x44);
        r1 = t176;
        r0 = 0xfffffff6;
        if (t176 == 0) goto L_290c40;
        return r0;
    }
    t178 = fcall(*G<u32>(r4 + 0x40), r0, r6, r8);
    t179 = *G<u8>(r4 + 0x2e);
    t180 = *G<u16>(r4 + 0x18);
    cnd_2909dc = t180 > (r6 + t179);
    r3 = 0;
    r2 = 0;
    r1 = t179;
    r0 = t180;
    r14 = 0;
    r6 = r6 + t179;
    if (cnd_2909dc) goto L_29088c;
L_290a00:
    t181 = *G<u8>(r4 + 0x2f);
    t182 = *G<u16>(r4 + 0x1a);
    cnd_290a00 = t182 > (r8 + t181);
    r1 = t181;
    r0 = t182;
    r8 = r8 + t181;
    if (cnd_290a00) goto L_29087c;
L_290a14:
    t183 = (u32)sub_2898F0(r4);
    t184 = *G<u32>(r4 + 0x5c);
    *G<u32>(r4 + 0x5c) = t184 | 0x10000;
    r0 = t184 | 0x10000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28fd70;
L_290a2c:
    *G<u32>(r4 + 0x54) = r0 + r6;
    t185 = (((r0 + r6) > (r0 + 2)) ? ((((r0 + r6) > (r0 + 2)) ? 0x4bcc60 : r10) - 0x5c0) : r0);
    cnd_290a2c = (r0 + r6) <= (r0 + 2);
    r1 = r0 + r6;
    r3 = r0 + 2;
    r10 = (((r0 + r6) > (r0 + 2)) ? 0x4bcc60 : r10);
    r0 = t185;
    if (!(cnd_290a2c)) {
    L_290a48:
        t186 = *G<u8>(r5 + r3);
        r2 = t186;
        r1 = t186 & 0xf;
        if ((t186 & 0xf) >= 3) {
            t187 = *G<u8>(r4 + 0x44);
            r1 = t187;
            r0 = 0xffffffbf;
            if (t187 != 0) goto L_28feb0;
            goto L_290c40;
        }
        t188 = *G<u32>(r4 + 4);
        cnd_290a6c = (r2 & 0xf0) == 0;
        r2 = r1 << 6;
        r3 = r3 + 1;
        r1 = t188;
        if (!(cnd_290a6c)) {
            cnd_290a80 = r1 > (r3 + 0x80);
            r12 = r3 + 0x80;
            r1 = ((r1 > (r3 + 0x80)) ? 0 : r1);
            if (!(cnd_290a80)) {
                t189 = *G<u8>(r4 + 0x44);
                r1 = t189;
                r0 = 0xffffffa0;
                if (t189 != 0) goto L_28feb0;
                goto L_290c40;
            }
        L_290aa4:
            t190 = *G<u8>(r5 + r3);
            t191 = *G<u8>((r5 + r3) + 1);
            t192 = *G<u8>(r0 + r1);
            t193 = (u32)(s32)*G<s16>(r10 + (r1 << 1));
            *G<u16>((r4 + ((t192 + r2) << 1)) + 0x80) = (u32)((s32)((((t191 + (t190 << 8)) * t193) << 5) + 0x8000) >> 0x10);
            t194 = *G<u8>(r5 + (r3 + 2));
            t195 = *G<u8>((r5 + (r3 + 2)) + 1);
            t196 = (u32)(s32)*G<s16>((r10 + (r1 << 1)) + 2);
            t197 = *G<u8>((r0 + r1) + 1);
            *G<u16>((r4 + ((t197 + r2) << 1)) + 0x80) = (u32)((s32)((((t195 + (t194 << 8)) * t196) << 5) + 0x8000) >> 0x10);
            cnd_290aa4 = (s32)(r1 + 2) < (s32)0x40;
            r12 = r4 + ((t197 + r2) << 1);
            r7 = t197;
            r6 = (u32)((s32)((((t195 + (t194 << 8)) * t196) << 5) + 0x8000) >> 0x10);
            r9 = t192;
            r8 = t194;
            r11 = r5 + (r3 + 2);
            r1 = r1 + 2;
            r3 = r3 + 4;
            if (cnd_290aa4) goto L_290aa4;
        } else {
            cnd_290b2c = r1 > (r3 + 0x40);
            r12 = r3 + 0x40;
            r1 = ((r1 > (r3 + 0x40)) ? 0 : r1);
            if (!(cnd_290b2c)) {
                t198 = *G<u8>(r4 + 0x44);
                r1 = t198;
                r0 = 0xffffffa0;
                if (t198 != 0) goto L_28feb0;
                goto L_290c40;
            }
        L_290b50:
            t199 = *G<u8>(r5 + r3);
            t200 = *G<u8>(r0 + r1);
            *G<u16>((r4 + ((t200 + r2) << 1)) + 0x80) = (u32)((s32)((u32)((s32)(s16)(t199) * (s32)(s16)(*G<u16>(r10 + (r1 << 1)))) + 0x400) >> 0xb);
            t202 = *G<u16>((r10 + (r1 << 1)) + 2);
            t203 = *G<u8>(r5 + (r3 + 1));
            t204 = *G<u8>((r0 + r1) + 1);
            *G<u16>((r4 + ((t204 + r2) << 1)) + 0x80) = (u32)((s32)((u32)((s32)(s16)(t203) * (s32)(s16)(t202)) + 0x400) >> 0xb);
            cnd_290b50 = (s32)(r1 + 2) < (s32)0x40;
            r6 = r4 + ((t204 + r2) << 1);
            r12 = (u32)((s32)((u32)((s32)(s16)(t203) * (s32)(s16)(t202)) + 0x400) >> 0xb);
            r3 = r3 + 2;
            r9 = t200;
            r8 = t203;
            r7 = t204;
            r1 = r1 + 2;
            if (cnd_290b50) goto L_290b50;
        }
        t205 = *G<u32>(r4 + 0x54);
        r1 = t205;
        if (t205 > r3) goto L_290a48;
    }
    t206 = *G<u32>(r4 + 0x5c);
    *G<u32>(r4 + 0x5c) = t206 | 0x1000;
    r0 = t206 | 0x1000;
    goto L_28fd5c;
L_290bd0:
    r1 = r0 + 3;
    if ((r0 + 3) >= r3) {
        t207 = *G<u8>(r4 + 0x44);
        r0 = 0xffffffbe;
        if (t207 != 0) goto L_28feb0;
        goto L_290c40;
    }
    t209 = *G<u16>(*G<u32>(fr + 0x1c) + r0);
    *G<u32>(r4 + 0x10) = rev16(t209);
    *G<u32>(r4 + 0xc) = rev16(t209) + 1;
    *G<u32>(r4 + 0x54) = r0 + r6;
    r1 = rev16(t209) + 1;
    r2 = r0 + r6;
    r0 = rev16(t209);
    goto L_28fd5c;
L_290c18:
    t210 = *G<u32>(r4 + 0x5c);
    r0 = t210;
    if ((t210 & 0x10000) == 0) goto L_290c4c;
    t211 = *G<u32>(r4 + 0x60);
    cnd_290c24 = (t211 & ~r0) == 0;
    r1 = t211;
    r0 = t211 & ~r0;
    if (cnd_290c24) goto L_28feb0;
    t212 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffce;
    if (t212 != 0) goto L_28feb0;
L_290c40:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_290c4c:
    t213 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffbd;
    if (t213 == 0) goto L_290c40;
    return r0;
}

// 0x290c84: machine-generated draft
// not decompiled yet: sub_28FAEC, sub_322234
GFUNC(0x290c84, u32, sub_290C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(fr + 0x44);
    t4 = *G<u32>(fr + 0x38);
    t5 = *G<u32>(fr + 0x50);
    t6 = (u32)sub_322234(r0, 0x2370);
    t7 = xr.r1;
    t8 = *G<u32>(fr + 0x4c);
    r4 = r0;
    r9 = (u32)(u16)t1;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    r8 = t4;
    r11 = t5;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = (u32)(u16)t2;
    r0 = t8;
    if (t8 == 0) {
        if (r5 != 0) {
            if (r6 != 0) {
                if ((r5 < 0x10000) && (r6 < 0x10000)) goto L_290ce8;
            }
        }
        t9 = *G<u8>(r4 + 0x44);
        r0 = 0xfffffffe;
        if (t9 != 0) goto L_290eac;
        goto L_290ea8;
    L_290ce8:
        t10 = *G<u32>(fr + 4);
        r0 = t10;
        if ((t10 & 3) != 0) {
            t11 = *G<u8>(r4 + 0x44);
            r0 = 0xfffffffd;
            if (t11 != 0) goto L_290eac;
            goto L_290ea8;
        }
        r0 = *G<u32>(r11);
        switch (r7) {
            case 0: goto L_290d3c;
            case 1: goto L_290d48;
            case 2: goto L_290d44;
            case 3: goto L_290d48;
            case 4: goto L_290d44;
            case 5: goto L_290d48;
            case 6: goto L_290d44;
            case 7: goto L_290d48;
            case 8: goto L_290d48;
        }
        goto L_290d9c;
    L_290d3c:
        r0 = r0 & 0xfffffffe;
        goto L_290d48;
    L_290d44:
        r0 = r0 & 0xfffffff8;
    L_290d48:
        *G<u8>(r4 + 0x48) = r7;
        t13 = *G<u32>(r11 + 4);
        *G<u32>(r4 + 0x64) = t13;
        if ((t13 & 2) != 0) { *G<u16>(r4 + 0x20) = r9; }
        if ((t13 & 2) != 0) { *G<u16>(r4 + 0x22) = r10; }
        *G<u32>(r4 + 0x38) = r0;
        r1 = t13;
        r0 = ((r0 < r5) ? r5 : r0);
        switch (r7) {
            case 0: goto L_290db0;
            case 1: goto L_290dcc;
            case 2: goto L_290dbc;
            case 3: goto L_290dcc;
            case 4: goto L_290dbc;
            case 5: goto L_290dcc;
            case 6: goto L_290dbc;
            case 7: goto L_290dcc;
            case 8: goto L_290dcc;
        }
        goto L_290dc8;
    L_290d9c:
        t14 = *G<u8>(r4 + 0x44);
        r0 = 0xfffffffe;
        if (t14 != 0) goto L_290eac;
        goto L_290ea8;
    L_290db0:
        r0 = (r0 + 1) & 0xfffffffe;
        goto L_290dcc;
    L_290dbc:
        r0 = (r0 + 7) & 0xfffffff8;
        goto L_290dcc;
    L_290dc8:
        r0 = 0;
    L_290dcc:
        r1 = r6;
        switch (r7) {
            case 0: goto L_290e10;
            case 1: goto L_290e10;
            case 2: goto L_290e00;
            case 3: goto L_290e10;
            case 4: goto L_290e00;
            case 5: goto L_290e10;
            case 6: goto L_290e00;
            case 7: goto L_290e10;
            case 8: goto L_290e10;
        }
        goto L_290e0c;
    L_290e00:
        r1 = (r6 + 7) & 0xfffffff8;
        goto L_290e10;
    L_290e0c:
        r1 = 0;
    L_290e10:
        t15 = (u32)sub_28FAEC(r0, r1, r7);
        t16 = xr.r1;
        r2 = 0;
        r0 = t15;
        r1 = t16;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t17 = *G<u32>(fr + 8);
            r1 = t17;
            if (r0 <= t17) goto L_290e44;
        }
        t18 = *G<u8>(r4 + 0x44);
        r0 = 0xfffffffc;
        if (t18 != 0) goto L_290eac;
        goto L_290ea8;
    }
L_290e44:
    if (r8 != 0) {
        t19 = *G<u32>(fr + 0xc);
        *G<u32>(r4) = t19;
        *G<u32>(r4 + 0x58) = (t19 + r8) - 1;
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
        *G<u32>(r4 + 8) = *G<u32>(fr + 8);
        *G<u16>(r4 + 0x1c) = r9;
        *G<u16>(r4 + 0x1e) = r10;
        *G<u8>(r4 + 0x4c) = *G<u32>(fr + 0x48);
        *G<u8>(r4 + 0x4b) = *G<u32>(fr + 0x4c);
        return 1;
    }
    t24 = *G<u8>(r4 + 0x44);
    r0 = 0xffffffc4;
    if (t24 != 0) goto L_290eac;
L_290ea8:
    *G<u8>(r4 + 0x44) = r0;
L_290eac:
    return 0;
}

// 0x290ebc: machine-generated draft
// not decompiled yet: sub_37B780
GFUNC(0x290ebc, u32, sub_290EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_37B780(0x609114, r1, r2, r3);
    }
    return r0;
}

// 0x290ed8: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x290ed8, u32, sub_290ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + ((u32)*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x10) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x8000;
        r0 = t3;
        r1 = t4 | 0x8000;
    }
    return r0;
}

// 0x290f1c: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x290f1c, u32, sub_290F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_3166F4();
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + ((u32)*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(((t3 + 4) + (r4 << 1)) + 0x20) = r6;
        if (r4 == 0) { t4 = *G<u32>(t3); }
        t5 = ((r4 == 0) ? (((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))) | 0x40) : ((r4 == 0) ? t4 : ((t3 + 4) + (r4 << 1))));
        r0 = t3;
        r1 = t5;
        if (r4 != 0) {
            if (r4 == 1) { t6 = *G<u32>(r0); }
            t7 = ((r4 == 1) ? (((r4 == 1) ? t6 : r1) | 0x80) : ((r4 == 1) ? t6 : r1));
            r1 = t7;
            if (r4 != 1) goto L_290f7c;
        }
        *G<u32>(r0) = r1;
    L_290f7c:
        r0 = 1;
    }
    return r0;
}

// 0x2910b0: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x2910b0, u32, sub_2910B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t19{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_3166F4();
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        t3 = *G<u16>(0x131e + r6);
        t4 = *G<u32>(0x10a0 + (r6 + (t3 << 2)));
        r0 = t3;
        r2 = t4;
        r1 = r5 + (r5 << 2);
        r12 = (r5 + (r5 << 2)) + (r5 << 3);
        r3 = t4 + 4;
        if ((t2 & 1) != 0) {
            t5 = *G<u16>(r4 + 2);
            *G<u16>((r3 + (r12 << 2)) + 0x52) = t5;
            r0 = t5;
            r1 = r3 + (r12 << 2);
        }
        t6 = *G<u16>(r4);
        r0 = t6;
        if ((t6 & 4) != 0) {
            *G<u16>((r3 + (r12 << 2)) + 0x56) = *G<u16>(r4 + 6);
            *G<u16>((r3 + (r12 << 2)) + 0x6c) = *G<u16>(r4 + 0x1c);
            *G<u16>((r3 + (r12 << 2)) + 0x6e) = *G<u16>(r4 + 0x1e);
            *G<u16>((r3 + (r12 << 2)) + 0x70) = *G<u16>(r4 + 0x20);
            *G<u16>((r3 + (r12 << 2)) + 0x72) = *G<u16>(r4 + 0x22);
            *G<u16>((r3 + (r12 << 2)) + 0x74) = *G<u16>(r4 + 0x24);
            *G<u16>((r3 + (r12 << 2)) + 0x76) = *G<u16>(r4 + 0x26);
            *G<u16>((r3 + (r12 << 2)) + 0x78) = *G<u16>(r4 + 0x28);
            *G<u16>((r3 + (r12 << 2)) + 0x7a) = *G<u16>(r4 + 0x2a);
            *G<u16>((r3 + (r12 << 2)) + 0x7c) = *G<u16>(r4 + 0x2c);
            *G<u16>((r3 + (r12 << 2)) + 0x7e) = *G<u16>(r4 + 0x2e);
            *G<u16>((r3 + (r12 << 2)) + 0x80) = *G<u16>(r4 + 0x30);
            t19 = *G<u16>(r4 + 0x32);
            *G<u16>((r3 + (r12 << 2)) + 0x82) = t19;
            r1 = t19;
            r0 = r3 + (r12 << 2);
        }
        t20 = *G<u16>(r4);
        r0 = t20;
        if ((t20 & 2) != 0) {
            *G<u32>((r3 + (r12 << 2)) + 0x58) = *G<u32>(r4 + 8);
            *G<u32>((r3 + (r12 << 2)) + 0x5c) = *G<u32>(r4 + 0xc);
            *G<u32>((r3 + (r12 << 2)) + 0x60) = *G<u32>(r4 + 0x10);
            *G<u32>((r3 + (r12 << 2)) + 0x64) = *G<u32>(r4 + 0x14);
            t25 = *G<u32>(r4 + 0x18);
            *G<u32>((r3 + (r12 << 2)) + 0x68) = t25;
            r1 = t25;
            r0 = r3 + (r12 << 2);
        }
        t26 = *G<u16>(r4);
        t27 = *G<u16>((r3 + (r12 << 2)) + 0x50);
        *G<u16>((r3 + (r12 << 2)) + 0x50) = t26 | t27;
        if (r5 == 0) { t28 = *G<u32>(r2); }
        t29 = ((r5 == 0) ? (((r5 == 0) ? t28 : (r3 + (r12 << 2))) | 0x1000) : ((r5 == 0) ? t28 : (r3 + (r12 << 2))));
        r0 = t29;
        r1 = t26 | t27;
        r3 = t27;
        if (r5 != 0) {
            if (r5 == 1) { t30 = *G<u32>(r2); }
            t31 = ((r5 == 1) ? (((r5 == 1) ? t30 : r0) | 0x2000) : ((r5 == 1) ? t30 : r0));
            r0 = t31;
            if (r5 != 1) goto L_2911ec;
        }
        *G<u32>(r2) = r0;
    L_2911ec:
        r0 = 1;
    }
    return r0;
}

// 0x2911fc: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x2911fc, u32, sub_2911FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_3166F4();
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        t4 = *G<u32>((r6 + ((u32)*G<u16>(0x131e + r6) << 2)) + 0x10a0);
        r0 = t4;
        r1 = t2;
        r2 = r5 + (r5 << 2);
        r3 = t4 + 4;
        if ((t2 & 1) != 0) {
            t5 = *G<u16>(r4 + 2);
            *G<u16>((r3 + (r2 << 2)) + 0x2a) = t5;
            r1 = t5;
            r12 = r3 + (r2 << 2);
        }
        t6 = *G<u16>(r4);
        r1 = t6;
        if ((t6 & 4) != 0) {
            *G<u16>((r3 + (r2 << 2)) + 0x2e) = *G<u16>(r4 + 6);
            *G<u16>((r3 + (r2 << 2)) + 0x34) = *G<u16>(r4 + 0xc);
            *G<u16>((r3 + (r2 << 2)) + 0x36) = *G<u16>(r4 + 0xe);
            *G<u16>((r3 + (r2 << 2)) + 0x38) = *G<u16>(r4 + 0x10);
            t11 = *G<u16>(r4 + 0x12);
            *G<u16>((r3 + (r2 << 2)) + 0x3a) = t11;
            r1 = t11;
            r12 = r3 + (r2 << 2);
        }
        t12 = *G<u16>(r4);
        r1 = t12;
        if ((t12 & 2) != 0) {
            t13 = *G<u32>(r4 + 8);
            *G<u32>((r3 + (r2 << 2)) + 0x30) = t13;
            r1 = t13;
            r12 = r3 + (r2 << 2);
        }
        t14 = *G<u16>(r4);
        t15 = *G<u16>((r3 + (r2 << 2)) + 0x28);
        *G<u16>((r3 + (r2 << 2)) + 0x28) = t14 | t15;
        if (r5 == 0) { t16 = *G<u32>(r0); }
        t17 = ((r5 == 0) ? (((r5 == 0) ? t16 : (r3 + (r2 << 2))) | 0x400) : ((r5 == 0) ? t16 : (r3 + (r2 << 2))));
        r1 = t17;
        r2 = t14 | t15;
        r3 = t15;
        if (r5 != 0) {
            if (r5 == 1) { t18 = *G<u32>(r0); }
            t19 = ((r5 == 1) ? (((r5 == 1) ? t18 : r1) | 0x800) : ((r5 == 1) ? t18 : r1));
            r1 = t19;
            if (r5 != 1) goto L_2912d4;
        }
        *G<u32>(r0) = r1;
    L_2912d4:
        r0 = 1;
    }
    return r0;
}

// 0x2912e0: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x2912e0, 2)
GFUNC(0x2912e0, u32, sub_2912E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5ab6a0);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5ab6a0, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x6026f0) = 0;
            *G<u32>(0x6026f4) = 0;
            *G<u32>(0x602700) = 0;
            *G<u8>(0x602704) = 1;
            *G<u32>(0x602708) = 0;
            *G<u8>(0x60270c) = 1;
            *G<u32>(0x602724) = 0;
            *G<u32>(0x602728) = 0;
            *G<u32>(0x60272c) = 0xffffffff;
            *G<u32>(0x602730) = 0;
            *G<u32>(0x602734) = 0;
            *G<u32>(0x602738) = 0;
            *G<u32>(0x60273c) = 0;
            *G<u8>(0x6026fc) = 0;
            *G<u8>(0x6026fe) = 0;
            *G<u8>(0x6026f8) = 0;
            *G<u8>(0x602720) = 0;
            r0 = 0x5ab6a0;
            r1 = 0x37b014;
            r2 = 0x100000;
            r3 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x6026f0);
}

// 0x291388: machine-generated draft
// not decompiled yet: sub_3166F4, sub_31C1A4, sub_37A8A0, sub_37AA18, sub_37DEE0
EXTRA_RESULTS(0x291388, 2)
GFUNC(0x291388, u32, sub_291388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t18{}, t2{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2913f8{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x1318);
        r5 = r4 + 0x1300;
        r0 = t2;
        if (t2 != 0) {
            t5 = *G<u16>(*G<u32>((r4 + ((1 & ~(u32)*G<u16>(r5 + 0x1a)) << 2)) + 0x1098));
            r0 = t5;
            r1 = 1;
            if (t5 != 0) {
                *G<u16>(r5 + 0x1a) = ((r0 + 1) << 0x10) >> 0x10;
                if ((((r0 + 1) << 0x10) >> 0x10) == 0) { *G<u16>(r5 + 0x1a) = (((((r0 + 1) << 0x10) >> 0x10) == 0) ? 2 : r1); }
                t6 = *G<u16>(r5 + 0x1a);
                *G<u16>(r5 + 0x1c) = t6 & 1;
                r0 = t6;
                r6 = 0;
                r1 = t6 & 1;
            L_2913f8:
                t7 = *G<u16>(r5 + 0x1c);
                t8 = ((r4 + ((t7 + (t7 << 1)) << 5)) + ((r6 & 0xff) << 2)) + 0x1000;
                t10 = (u32)sub_37DEE0(0x602740, r6, *G<u32>(t8 + 0x170), r3);
                cnd_2913f8 = (s32)(r6 + 1) < (s32)0x18;
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r6 + 1;
                if (cnd_2913f8) goto L_2913f8;
                t13 = (u32)sub_31C1A4(r4 + 0x1324, *G<u32>((r4 + ((u32)*G<u16>(r5 + 0x1c) << 2)) + 0x1310), 0x260, r3);
                t14 = *G<u32>(r4 + 0x14);
                if (t14 != 0) { t15 = *G<u8>(t14 + 0x10); }
                r0 = t14;
                r2 = 0;
                r1 = t15;
                r3 = 0;
                r14 = 0;
                if (!((t14 == 0) || (t15 == 0))) {
                    t18 = (u32)sub_37AA18(r0, *G<u32>((r4 + ((u32)*G<u16>(r5 + 0x1c) << 2)) + 0x1300), 0xa0);
                    r1 = 0;
                    r2 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                return sub_37A8A0(0x6010ec);
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x291490: machine-generated draft
GFUNC(0x291490, u32, sub_291490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r2) = *G<u32>((r0 + (r1 << 2)) + 0x14);
    t2 = *G<u32>((r0 + (r1 << 2)) + 0x1c);
    *G<u32>(r3) = t2;
    return t2;
}

// 0x2914a8: machine-generated draft
// not decompiled yet: sub_290F88, sub_320240, sub_320294
GFUNC(0x2914a8, u32, sub_2914A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2914a8{};
    t1 = (u32)sub_320294(r0 + 0x34, 0, 0, r3);
    t2 = xr.r1;
    *G<u8>((r0 + r1) + 0x30) = r2;
    cnd_2914a8 = r2 == 0;
    r5 = r0;
    r4 = r0 + 0x34;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = r0 + r1;
    r2 = 0;
    r1 = t2;
    if (cnd_2914a8) goto L_2914f0;
L_2914d4:
    r2 = 1;
L_2914d8:
    t3 = (u32)sub_290F88(0x60113c, r6, r2);
    return sub_320240(r4);
L_2914f0:
    t4 = *G<u32>((r5 + (r6 << 2)) + 0x14);
    r0 = t4;
    r2 = ((t4 == 0) ? 0 : r2);
    if (t4 != 0) goto L_2914d4;
    goto L_2914d8;
}

// 0x29150c: machine-generated draft
GFUNC(0x29150c, u32, sub_29150C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x29154c: machine-generated draft
GFUNC(0x29154c, u32, sub_29154C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_291580{};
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
        L_291580:
            *G<u32>((r0 + (r3 << 2)) + 0x1c) = r2;
            cnd_291580 = r1 != 1;
            r12 = r0 + (r3 << 2);
            r1 = r1 - 1;
            r3 = r3 + 1;
            if (cnd_291580) goto L_291580;
        }
    }
    return r0;
}

// 0x291598: machine-generated draft
GFUNC(0x291598, u32, sub_291598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x609078;
}

// 0x2915a4: machine-generated draft
// not decompiled yet: sub_37BBB8
GFUNC(0x2915a4, u32, sub_2915A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x26) = r1;
    return sub_37BBB8(0, r1);
}

// 0x2915b4: machine-generated draft
// not decompiled yet: sub_2915E4, sub_335DE8
GFUNC(0x2915b4, u32, sub_2915B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x54d1a0);
    if (t1 == 0) return sub_2915E4(0xc8a0a7f8);
    r3 = r1;
    r2 = r0;
    r12 = t1;
    r1 = 0x54d198;
    r0 = 0xc8a0a7f8;
    return sub_335DE8(r12, *G<u32>(0x4a6250), r2, r3);
}

// 0x2915b8: machine-generated draft
// not decompiled yet: sub_335DE8
GFUNC(0x2915b8, u32, sub_2915B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x54d1a0);
    r3 = r1;
    r2 = r0;
    r12 = t1;
    r1 = 0x54d198;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_335DE8(r12, *G<u32>(0x4a6250), r2, r3);
    }
    return r0;
}

// 0x2915e4: machine-generated draft
GFUNC(0x2915e4, u32, sub_2915E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2915f4: machine-generated draft
GFUNC(0x2915f4, u32, sub_2915F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x6010e0;
}

// 0x291600: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4
GFUNC(0x291600, u32, sub_291600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = *G<u8>(0x4a624e);
    t2 = (u32)sub_124824(fr + 0, 1, 0xa0002);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t2, 0x291628); }
    return *G<u8>(fr + 0);
}

// 0x29163c: machine-generated draft
// not decompiled yet: sub_292CE0, sub_374DE8, sub_3751F4, sub_3760FC, sub_3774A4, sub_377560, sub_377FE4, sub_378230, sub_3786DC, sub_3786FC
GFUNC(0x29163c, u32, sub_29163C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t7{}, t8{}, t9{};
    bool cnd_2917a4{}, cnd_2917c0{}, cnd_291808{}, cnd_291828{}, cnd_29186c{}, cnd_291894{}, cnd_2918a0{}, cnd_2918c8{}, cnd_2918e0{}, cnd_2918fc{};
    const Frame fr(160, 32);   // 128 bytes of locals, 8 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    *G<u32>(fr + 136) = a6;
    *G<u32>(fr + 140) = a7;
    *G<u32>(fr + 144) = a8;
    *G<u32>(fr + 148) = a9;
    *G<u32>(fr + 152) = a10;
    *G<u32>(fr + 156) = a11;
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x88);
    t4 = (u32)sub_3786FC(fr + 0x10);
    t7 = (u32)sub_3786DC(fr + 0x10, *G<u32>(*G<u32>(fr + 0x4c) + 0x20));
    t8 = (u32)sub_292CE0(fr + 0x10, 2);
    r0 = t8;
    r6 = r2;
    r5 = r3;
    r4 = t1;
    r11 = t2;
    r8 = t3;
    r1 = 0;
    r14 = 0;
    r10 = ((t8 == 0) ? 0 : r10);
    r2 = 0;
    r3 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_3760FC(r0);
        r1 = 0;
        r14 = 0;
        r0 = t9;
        r10 = t9;
    }
    t10 = (u32)sub_292CE0(fr + 0x10, 2);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t10 == 0) ? 0 : r9);
    if (t10 != 0) {
        t11 = (u32)sub_377560(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t11;
        r9 = t11;
    }
    t12 = (u32)sub_292CE0(fr + 0x10, 2);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t12 == 0) ? 0 : r7);
    if (t12 != 0) {
        t13 = (u32)sub_378230(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t13;
        r7 = t13;
    }
    t14 = (u32)sub_292CE0(fr + 0x10, 1);
    if (t14 != 0) { *G<u32>(t14) = 0; }
    *G<u32>(fr + 0x44) = t14;
    t15 = (u32)sub_3751F4(r10, fr + 0x10, r11, 0);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) {
        t16 = (u32)sub_3774A4(r9, fr + 0x10, r10, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            *G<u32>(fr + 0x40) = *G<u32>(r9 + 0x10);
            t18 = (u32)sub_377FE4(r7, fr + 0x10, r9 + 4, fr + 0x40);
            r0 = t18;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r9 = ((t18 != 0) ? 0 : r9);
            if (t18 != 0) {
            L_29174c:
                *G<u32>(fr + 4) = fr + 0x28;
                *G<u32>(fr + 8) = fr + 0xc;
                t19 = *G<u32>(fr + 0x44);
                *G<u32>(fr + 0) = r8;
                t20 = (u32)sub_374DE8(t19, r7 + 4, r5, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r0 = t20;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                if (t20 != 0) {
                    t21 = *G<u32>(fr + 0xc);
                    r10 = t21;
                    r9 = ((t21 == 0) ? (r9 + 1) : r9);
                    if (t21 == 0) goto L_29174c;
                    t22 = *G<u32>(fr + 0x28);
                    r14 = t22;
                    r0 = 0;
                    r2 = t22 - 1;
                    if ((s32)(t22 - 1) > (s32)0) {
                        if ((r14 & 1) == 0) { t23 = *G<u8>(r4); }
                        t24 = *G<u8>((((r14 & 1) == 0) ? r4 : (r4 - 1)) + 1);
                        cnd_2917a4 = (u32)((s32)r2 >> 1) == 0;
                        r1 = (((r14 & 1) == 0) ? r4 : (r4 - 1));
                        r0 = (((r14 & 1) == 0) ? t23 : r0);
                        r2 = (u32)((s32)r2 >> 1);
                        r12 = t24;
                        r3 = 0;
                        if (!(cnd_2917a4)) {
                        L_2917c0:
                            t25 = *G<u8>(r1 + 2);
                            t26 = *G<u8>(r1 + 3);
                            cnd_2917c0 = r2 != 1;
                            r9 = t25;
                            r1 = r1 + 2;
                            r0 = r0 + r12;
                            r2 = r2 - 1;
                            r3 = r3 + t25;
                            r12 = t26;
                            if (cnd_2917c0) goto L_2917c0;
                        }
                        r0 = r0 + r3;
                    }
                    if ((s32)(r14 - 1) >= (s32)0) { t27 = *G<u8>(r4 + (r14 - 1)); }
                    t28 = (((s32)(r14 - 1) >= (s32)0) ? (r0 + (((s32)(r14 - 1) >= (s32)0) ? t27 : (r14 - 1))) : r0);
                    *G<u32>(fr + 0x34) = (r14 + r10) - r14;
                    r1 = 0;
                    r2 = (r14 + r10) - r14;
                    r0 = t28;
                    r3 = ((r14 + r10) - r14) - 1;
                    if ((s32)(((r14 + r10) - r14) - 1) > (s32)0) {
                        if ((r2 & 1) == 0) { t29 = *G<u8>(r4 + r14); }
                        t30 = *G<u8>((((r2 & 1) == 0) ? (r4 + r14) : ((r4 + r14) - 1)) + 1);
                        cnd_291808 = (u32)((s32)r3 >> 1) == 0;
                        r12 = 0;
                        r1 = (((r2 & 1) == 0) ? t29 : r1);
                        r3 = (u32)((s32)r3 >> 1);
                        r9 = t30;
                        r2 = (((r2 & 1) == 0) ? (r4 + r14) : ((r4 + r14) - 1));
                        if (!(cnd_291808)) {
                        L_291828:
                            t31 = *G<u8>(r2 + 2);
                            t32 = *G<u8>(r2 + 3);
                            cnd_291828 = r3 != 1;
                            r11 = t31;
                            r2 = r2 + 2;
                            r1 = r1 + r9;
                            r3 = r3 - 1;
                            r12 = r12 + t31;
                            r9 = t32;
                            if (cnd_291828) goto L_291828;
                        }
                        r1 = r1 + r12;
                    }
                    t33 = *G<u32>(fr + 0x34);
                    r2 = t33 - 1;
                    if (!((s32)(t33 - 1) < 0)) {
                        t34 = *G<u8>(r4 + (r2 + r14));
                        r2 = t34;
                        r1 = r1 + t34;
                    }
                    t36 = *G<u8>(*G<u32>(fr + 0x4c) + 0x30);
                    r2 = t36;
                    if (t36 != 0) {
                        cnd_29186c = (s32)((r1 + r0) - r0) <= (s32)0;
                        r1 = (r1 + r0) - r0;
                        if (!(cnd_29186c)) {
                            r0 = (r6 + (r0 << 1)) - 2;
                            if ((r1 & 1) != 0) {
                                *G<u16>(r0 + 2) = 0x2a;
                                r2 = 0x2a;
                                r0 = r0 + 2;
                            }
                            cnd_291894 = (u32)((s32)r1 >> 1) == 0;
                            r2 = (((u32)((s32)r1 >> 1) != 0) ? 0x2a : r2);
                            r1 = (u32)((s32)r1 >> 1);
                            if (!(cnd_291894)) {
                            L_2918a0:
                                *G<u16>(r0 + 2) = r2;
                                *G<u16>(r0 + 4) = r2;
                                cnd_2918a0 = r1 != 1;
                                r1 = r1 - 1;
                                r0 = r0 + 4;
                                if (cnd_2918a0) goto L_2918a0;
                            }
                        }
                        t37 = *G<u32>(fr + 0xc);
                        t38 = *G<u32>(fr + 0x28);
                        r0 = (t37 + t38) - t38;
                        r1 = t38;
                        if ((s32)((t37 + t38) - t38) > (s32)0) {
                            cnd_2918c8 = (r0 & 1) == 0;
                            r2 = r5 + (r1 << 1);
                            r0 = (r5 + (r1 << 1)) - 2;
                            if (!(cnd_2918c8)) {
                                *G<u16>(r0 + 2) = 0x2a;
                                r2 = 0x2a;
                                r0 = r0 + 2;
                            }
                            t39 = *G<u32>(fr + 0x28);
                            t40 = *G<u32>(fr + 0xc);
                            cnd_2918e0 = (u32)((s32)((t39 + t40) - r1) >> 1) == 0;
                            r2 = (((u32)((s32)((t39 + t40) - r1) >> 1) != 0) ? 0x2a : (t39 + t40));
                            r3 = t40;
                            r1 = (u32)((s32)((t39 + t40) - r1) >> 1);
                            if (!(cnd_2918e0)) {
                            L_2918fc:
                                *G<u16>(r0 + 2) = r2;
                                *G<u16>(r0 + 4) = r2;
                                cnd_2918fc = r1 != 1;
                                r1 = r1 - 1;
                                r0 = r0 + 4;
                                if (cnd_2918fc) goto L_2918fc;
                            }
                        }
                        t41 = *G<u32>(fr + 0x28);
                        t42 = *G<u32>(fr + 0xc);
                        r0 = t41;
                        r1 = t42;
                        r9 = t41 + t42;
                    } else {
                        *G<u16>(r6 + (r0 << 1)) = 0x2a;
                        r2 = r6 + (r0 << 1);
                        r3 = 0x2a;
                        r0 = r0 + 1;
                    L_29192c:
                        t43 = *G<u16>((r6 + ((r0 + r1) << 1)) - 2);
                        *G<u16>(r6 + (r0 << 1)) = t43;
                        t44 = *G<u16>((r6 + ((r0 + r1) << 1)) - 2);
                        r2 = t44;
                        r12 = r6 + (r0 << 1);
                        r9 = t43;
                        r0 = ((t44 != 0) ? (r0 + 1) : r0);
                        if (t44 != 0) goto L_29192c;
                        *G<u16>(r5 + (r14 << 1)) = r3;
                        *G<u8>(r4 + r14) = 1;
                        r1 = r5 + (r14 << 1);
                        r0 = r14 + 1;
                    L_291964:
                        t45 = *G<u16>((r5 + ((r0 + r10) << 1)) - 2);
                        *G<u16>(r5 + (r0 << 1)) = t45;
                        *G<u8>(r4 + r0) = *G<u8>(((r0 + r10) + r4) - 1);
                        t47 = *G<u16>((r5 + ((r0 + r10) << 1)) - 2);
                        r1 = t47;
                        r3 = r5 + (r0 << 1);
                        r2 = r5 + ((r0 + r10) << 1);
                        r12 = t45;
                        r0 = ((t47 != 0) ? (r0 + 1) : r0);
                        if (t47 != 0) goto L_291964;
                        r9 = r14 + 1;
                    }
                    t48 = *G<u32>(fr + 0x50);
                    r0 = t48;
                    if (t48 == 0) goto L_29174c;
                    t49 = *G<u32>(r0);
                    t50 = *G<u32>(fr + 0x50);
                    *G<u32>(t50) = t49 + 1;
                    r0 = t50;
                    r1 = t49 + 1;
                    goto L_29174c;
                }
            }
        }
    }
    return fr + 0x10;
}

// 0x2919f0: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x2919f0, u32, sub_2919F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r1 + 4);
    r12 = 1;
    r4 = t1;
    if (t1 != 1) {
        if (r4 == 2) goto L_291a30;
        if (r4 == 3) goto L_291a48;
        if (r4 != 4) goto L_291b10;
        goto L_291af8;
    }
    t2 = *G<u32>(r2);
    *G<u8>(r0 + 4) = r12;
    *G<u32>(r0) = t2;
    r1 = t2;
    goto L_291b10;
L_291a30:
    t3 = *G<u16>(r1 + 6);
    t4 = *G<u32>(r2);
    *G<u8>(r0 + 4) = 2;
    *G<u16>(r0 + 6) = t3;
    r1 = t3;
    r2 = t4;
    r3 = 2;
    goto L_291b0c;
L_291a48:
    t5 = *G<u32>(r2);
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0) = t5;
    *G<u32>(r0 + 0x10) = r3;
    r2 = t5;
    r12 = 3;
    r4 = r0 + 8;
    r6 = r1 + 8;
    r7 = 0;
    if (r3 != 0) {
        t6 = *G<u32>(r4 + 4);
        r5 = t6;
        if (t6 != r4) {
        L_291a7c:
            t7 = *G<u32>(r5 + 4);
            t9 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 1);
            r1 = 0;
            r5 = t7;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != r4) goto L_291a7c;
        }
        *G<u32>(r4 + 8) = r7;
        *G<u32>(r4) = r4;
        *G<u32>(r4 + 4) = r4;
    }
    t10 = *G<u32>(r6 + 8);
    *G<u32>(r4 + 8) = t10;
    t11 = *G<u32>(r6 + 4);
    r0 = t10;
    r5 = t11;
L_291ab4:
    if (r5 == r6) goto L_291b10;
    t13 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_291b14;
    t14 = *G<u32>(r4);
    *G<u32>(r0) = t14;
    *G<u32>(r0 + 4) = r4;
    *G<u32>(r4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    t16 = *G<u32>(r5 + 8);
    *G<u32>(r0 + 8) = t16;
    t17 = *G<u32>(r5 + 4);
    r2 = t14;
    r1 = t16;
    r5 = t17;
    goto L_291ab4;
L_291af8:
    t18 = *G<u8>(r1 + 6);
    t19 = *G<u32>(r2);
    *G<u8>(r0 + 4) = 4;
    *G<u8>(r0 + 6) = t18;
    r1 = t18;
    r2 = t19;
    r3 = 4;
L_291b0c:
    *G<u32>(r0) = r2;
L_291b10:
    r0 = 1;
L_291b14:
    return r0;
}

// 0x291b18: machine-generated draft
GFUNC(0x291b18, u32, sub_291B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    return r0;
}

// 0x291b3c: machine-generated draft
// not decompiled yet: sub_292CE0, sub_2FF23C, sub_3216CC, sub_376120, sub_3761B8, sub_377D3C
GFUNC(0x291b3c, u32, sub_291B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_291b60{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r5 = r1;
    r7 = r1 + 4;
    r6 = r0;
    r4 = t1;
    r8 = r2;
    r9 = 0;
    if (t1 != (r1 + 4)) {
    L_291b60:
        t2 = *G<u32>(r4 + 0x24);
        t4 = (u32)sub_2FF23C(t2, r8, *G<u32>(r5 + 0x10), r3);
        if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
        cnd_291b60 = (t4 != 0) && (((t4 != 0) ? t5 : r4) != r7);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t4 != 0) ? t5 : r4);
        if (cnd_291b60) goto L_291b60;
    }
    r0 = r5 + 4;
    if (r4 == (r5 + 4)) {
        t7 = (u32)sub_292CE0(*G<u32>(r0 + 8), 3);
        if (t7 == 0) { *G<u32>(fr + 0) = r9; }
        r7 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t7 == 0) ? r9 : t7);
        r0 = t7;
        if (t7 != 0) {
            if ((r4 + 8) != 0) { t8 = (u32)sub_3761B8(r4 + 8); }
            *G<u32>(r4) = *G<u32>(r7);
            *G<u32>(r4 + 4) = r7;
            *G<u32>(r7) = r4;
            t10 = *G<u32>(r4);
            *G<u32>(t10 + 4) = r4;
            *G<u32>(fr + 0) = r4;
            r0 = t10;
        }
        if (r4 == 0) goto L_291c28;
        t11 = *G<u32>(r5);
        t13 = (u32)sub_376120(r4 + 8, t11, *G<u32>(r5 + 0x10), 0);
        r1 = 0;
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_291c28;
        t14 = *G<u32>(r4 + 0x24);
        t16 = (u32)sub_3216CC(t14, r8, *G<u32>(r5 + 0x10), r3);
        *G<u32>(fr + 0) = r4;
        t18 = (u32)sub_377D3C(r5, fr + 0);
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_291c28;
    }
    *G<u32>(r6) = r4;
    return r0;
L_291c28:
    *G<u32>(r6) = r9;
    return r0;
}

// 0x291c30: machine-generated draft
GFUNC(0x291c30, u32, sub_291C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_291c98{};
    r6 = 1;
L_291c38:
    t1 = *G<u32>(r0 + 0x10);
    r5 = t1;
    r12 = 0;
    if (t1 > 0) {
    L_291c48:
        t2 = *G<u8>(r1 + r12);
        r2 = t2;
        if (t2 != 0) {
            t4 = *G<u32>(*G<u32>(r0 + 0x14) + (r12 << 2));
            t5 = *G<u32>(t4 + 0xc);
            r2 = t4 + 8;
            r3 = t5;
            if (t5 != (t4 + 8)) {
            L_291c6c:
                t6 = *G<u8>(r3 + 0xc);
                r4 = t6;
                if (t6 == 1) {
                    t8 = *G<u32>(*G<u32>(r3 + 8) + 0x14);
                    t9 = *G<u8>(r1 + t8);
                    r4 = t8;
                    r7 = t9;
                    if (t9 == 0) goto L_291cac;
                }
                t10 = *G<u32>(r3 + 4);
                r3 = t10;
                if (t10 != r2) goto L_291c6c;
            }
        }
        cnd_291c98 = r5 > (r12 + 1);
        r12 = r12 + 1;
        if (cnd_291c98) goto L_291c48;
    }
    return r0;
L_291cac:
    *G<u8>(r1 + r4) = r6;
    goto L_291c38;
}

// 0x291cb4: machine-generated draft
// not decompiled yet: sub_29245C
GFUNC(0x291cb4, u32, sub_291CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    r6 = r0 + 8;
    r4 = r0 + 8;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r5 = t2;
        if (t2 != r4) {
        L_291cd8:
            t3 = *G<u32>(r5 + 4);
            t5 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 1);
            r1 = 0;
            r5 = t3;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != r4) goto L_291cd8;
        }
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4) = r4;
        *G<u32>(r4 + 4) = r4;
        r0 = 0;
    }
    return r6 - 8;
}

// 0x291d10: machine-generated draft
GFUNC(0x291d10, u32, sub_291D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x291d28: machine-generated draft
// not decompiled yet: sub_292064, sub_292CE0
GFUNC(0x291d28, u32, sub_291D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    t2 = (u32)sub_292CE0(*G<u32>(r1 + 8), 2);
    if (t2 == 0) { *G<u32>(r0) = t2; }
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        if ((r4 + 8) != 0) { t3 = (u32)sub_292064(r4 + 8); }
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r5) = r4;
        t5 = *G<u32>(r4);
        *G<u32>(t5 + 4) = r4;
        *G<u32>(r6) = r4;
        r0 = t5;
    }
    return r0;
}

// 0x291d70: machine-generated draft
GFUNC(0x291d70, u32, sub_291D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    r3 = *G<u32>(r1 + 4);
L_291d80:
    *G<u32>(r0) = r3;
    if (r3 != r1) {
        t2 = *G<u32>(r2);
        t3 = *G<u32>(r3 + 8);
        if (t3 != t2) { t4 = *G<u32>(r3 + 4); }
        r4 = t2;
        r12 = t3;
        r3 = ((t3 != t2) ? t4 : r3);
        if (t3 != t2) goto L_291d80;
    }
    return r0;
}

// 0x291da8: machine-generated draft
// not decompiled yet: sub_2919F0, sub_291DA8, sub_292064, sub_292CE0
GFUNC(0x291da8, u32, sub_291DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t26{}, t29{}, t3{}, t31{}, t32{}, t37{}, t39{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_292CE0(*G<u32>(t1 + 8), 2);
    r1 = 0;
    r7 = r2;
    r9 = r0;
    r8 = r3;
    r5 = t1;
    r14 = 0;
    r4 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1 + 8) = r4;
            *G<u32>(r1) = r1;
            *G<u32>(r1 + 0xc) = r4;
            *G<u32>(r1 + 4) = r1;
        }
        *G<u32>(r0) = *G<u32>(r5);
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r5) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        *G<u32>(r0 + 0x10) = *G<u32>(r9 + 0x10);
        t8 = (u32)sub_292CE0(*G<u32>(r9 + 8), 1);
        r1 = 0;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            if ((r0 + 8) != 0) { *G<u32>(r0 + 8) = r4; }
            if ((r0 + 8) != 0) { *G<u32>(r0 + 0xc) = r4; }
            t9 = *G<u32>(r9);
            *G<u32>(r0) = t9;
            *G<u32>(r0 + 4) = r9;
            *G<u32>(r9) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r0;
            *G<u32>(r0 + 8) = *G<u32>(r7);
            *G<u32>(r0 + 0xc) = r5;
            t12 = *G<u32>(r8);
            t13 = *G<u32>(r7);
            if (t13 != t12) { t14 = *G<u32>(t13 + 0xc); }
            r1 = t12;
            r2 = t9;
            r0 = t13;
            r6 = ((t13 != t12) ? t14 : r6);
            if (t13 != t12) {
                goto L_291f98;
            L_291e6c:
                t15 = *G<u32>(r6 + 8);
                t16 = *G<u32>(r9 + 4);
                r1 = t15;
                r4 = t16;
                r0 = r9;
                r2 = 0;
            L_291e7c:
                if (r4 != r0) {
                    t17 = *G<u32>(r4 + 8);
                    if (t17 != r1) { t18 = *G<u32>(r4 + 4); }
                    r3 = t17;
                    r4 = ((t17 != r1) ? t18 : r4);
                    if (t17 != r1) goto L_291e7c;
                }
                if (r4 != r9) {
                    t20 = (u32)sub_292CE0(*G<u32>(r5 + 0x10), 2);
                    r0 = t20;
                    r10 = r5 + 8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r11 = t20;
                    if (t20 == 0) goto L_291fbc;
                    if ((r11 + 8) != 0) { t21 = (u32)sub_292064(r11 + 8); }
                    *G<u32>(r11) = *G<u32>(r10);
                    *G<u32>(r11 + 4) = r10;
                    *G<u32>(r10) = r11;
                    *G<u32>(*G<u32>(r11) + 4) = r11;
                    *G<u32>(fr + 0) = *G<u32>(r4 + 0xc);
                    t26 = (u32)sub_2919F0(r11 + 8, r6 + 8, fr + 0, *G<u32>(r9 + 0x10));
                    r0 = t26;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (t26 == 0) goto L_291fb4;
                } else {
                    *G<u32>(fr + 4) = r2;
                    *G<u32>(fr + 8) = *G<u32>(r6 + 8);
                    *G<u32>(fr + 0) = *G<u32>(r8);
                    t29 = (u32)sub_291DA8(r9, fr + 4, fr + 8, fr + 0);
                    r0 = t29;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    if (t29 == 0) goto L_291fb4;
                    t31 = (u32)sub_292CE0(*G<u32>(r5 + 0x10), 2);
                    r0 = t31;
                    r4 = r5 + 8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = t31;
                    if (t31 == 0) goto L_291fbc;
                    if ((r10 + 8) != 0) { t32 = (u32)sub_292064(r10 + 8); }
                    *G<u32>(r10) = *G<u32>(r4);
                    *G<u32>(r10 + 4) = r4;
                    *G<u32>(r4) = r10;
                    *G<u32>(*G<u32>(r10) + 4) = r10;
                    *G<u32>(fr + 0) = *G<u32>(fr + 4);
                    t37 = (u32)sub_2919F0(r10 + 8, r6 + 8, fr + 0, *G<u32>(r9 + 0x10));
                    r0 = t37;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (t37 == 0) goto L_291fb4;
                }
                r6 = *G<u32>(r6 + 4);
            L_291f98:
                t39 = *G<u32>(r7);
                r0 = t39 + 8;
                if (r6 != (t39 + 8)) goto L_291e6c;
            }
            *G<u32>(*G<u32>(fr + 0x10)) = r5;
            r0 = 1;
        }
    }
L_291fb4:
    return r0;
L_291fbc:
    return 0;
}

// 0x291fc8: machine-generated draft
GFUNC(0x291fc8, u32, sub_291FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = r0;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 4) = r0;
    *G<u32>(r0 + 8) = r2;
    return r0;
}

// 0x291fe8: machine-generated draft
// not decompiled yet: sub_292CE0
GFUNC(0x291fe8, u32, sub_291FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t5{};
    t2 = (u32)sub_292CE0(*G<u32>(r1 + 0xc), 2);
    if (t2 == 0) { *G<u32>(r0) = 0; }
    r5 = r0;
    r6 = r1;
    r4 = r1 + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        r2 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r2 + 8) = r1;
            *G<u32>(r2) = r2;
            *G<u32>(r2 + 0xc) = r1;
            *G<u32>(r2 + 4) = r2;
        }
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        *G<u32>(r5) = r0;
        t5 = *G<u32>(r6 + 0x14);
        *G<u32>(r0 + 0x10) = t5;
        r1 = t5;
    }
    return r0;
}

// 0x292050: machine-generated draft
GFUNC(0x292050, u32, sub_292050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x292064: machine-generated draft
GFUNC(0x292064, u32, sub_292064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    return r0;
}

// 0x292088: machine-generated draft
// not decompiled yet: sub_292B40
GFUNC(0x292088, u32, sub_292088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_2920d0{};
    t1 = *G<u32>(0x4c2cc8 + (r1 << 3));
    t2 = *G<u32>((0x4c2cc8 + (r1 << 3)) + 4);
    r7 = r0;
    r5 = 0x4c2cc8 + (r1 << 3);
    r4 = (t2 + t1) - 1;
    r6 = (((s32)t1 <= (s32)((t2 + t1) - 1)) ? 0x4c0490 : r6);
    r0 = t1;
    r1 = t2 + t1;
    if ((s32)t1 <= (s32)((t2 + t1) - 1)) {
    L_2920b0:
        t3 = *G<u16>((r6 + (r4 << 2)) + 2);
        t5 = (u32)sub_292B40(r7, *G<u16>(r6 + (r4 << 2)), t3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_2920e4;
        t6 = *G<u32>(r5);
        cnd_2920d0 = (s32)t6 <= (s32)(r4 - 1);
        r0 = t6;
        r4 = r4 - 1;
        if (cnd_2920d0) goto L_2920b0;
    }
    r0 = 1;
L_2920e4:
    return r0;
}

// 0x2920f0: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x2920f0, u32, sub_2920F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t7{}, t8{};
    bool cnd_2920f0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    cnd_2920f0 = t1 != r0;
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r7 = 0xffff;
    r2 = ((t1 != r0) ? 0 : r2);
    r0 = ((t1 != r0) ? t1 : r0);
    if (!(cnd_2920f0)) {
        t3 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_292304;
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        t5 = *G<u32>(r0);
        *G<u32>(t5 + 4) = r0;
        *G<u16>(r0 + 8) = r6;
        *G<u16>(r0 + 0xa) = r7;
        r1 = t5;
        goto L_292300;
    }
L_29214c:
    t6 = *G<u32>(r0 + 4);
    r0 = t6;
    r2 = r2 + 1;
    r3 = r4;
    if (t6 != r4) goto L_29214c;
    if (r2 == 1) {
        t7 = *G<u16>(r1 + 8);
        r0 = t7;
        if (t7 == 0) {
            t8 = *G<u16>(r1 + 0xa);
            r0 = t8;
            if (t8 == 0) goto L_29230c;
        }
    }
    *G<u32>(fr + 0) = fr + 0;
    *G<u32>(fr + 4) = fr + 0;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    t10 = *G<u32>(r4 + 4);
    t11 = *G<u16>(t10 + 8);
    r1 = fr + 4;
    r0 = t11;
    r5 = t10;
    if (t11 == 0) goto L_2921e8;
    t13 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
    r0 = t13;
    r8 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_292334;
    *G<u32>(r0) = *G<u32>(r8);
    *G<u32>(r0 + 4) = r8;
    *G<u32>(r8) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    t16 = *G<u16>(r5 + 8);
    *G<u16>(r0 + 8) = r6;
    r1 = t16 - 1;
L_2921e4:
    *G<u16>(r0 + 0xa) = r1;
L_2921e8:
    t17 = *G<u32>(r5 + 4);
    r9 = t17;
    if (t17 != r4) goto L_292380;
    t18 = *G<u16>(r5 + 0xa);
    r0 = t18;
    if (t18 != r7) {
        t20 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
        r0 = t20;
        r8 = fr + 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_29240c;
        *G<u32>(r0) = *G<u32>(r8);
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r8) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        t23 = *G<u16>(r5 + 0xa);
        *G<u16>(r0 + 8) = t23 + 1;
        *G<u16>(r0 + 0xa) = r7;
        r1 = t23 + 1;
    }
    t24 = *G<u32>(r4 + 8);
    r0 = t24;
    r7 = fr + 0;
    if (t24 != 0) {
        t25 = *G<u32>(r4 + 4);
        r5 = t25;
        if (t25 != r4) {
        L_29225c:
            t26 = *G<u32>(r5 + 4);
            t28 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 1);
            r1 = 0;
            r5 = t26;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 != r4) goto L_29225c;
        }
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4) = r4;
        *G<u32>(r4 + 4) = r4;
    }
    *G<u32>(r4 + 4) = *G<u32>(fr + 4);
    *G<u32>(*G<u32>(fr + 4)) = r4;
    *G<u32>(r4) = *G<u32>(fr + 0);
    *G<u32>(*G<u32>(fr + 0) + 4) = r4;
    t33 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r7;
    *G<u32>(r4 + 8) = t33;
    t34 = *G<u32>(fr + 8);
    r0 = t34;
    r5 = fr + 0;
    if (t34 != 0) {
        t35 = *G<u32>(fr + 4);
        r4 = t35;
        if (t35 != r5) {
        L_2922d4:
            t36 = *G<u32>(r4 + 4);
            t38 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t36;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 != r5) goto L_2922d4;
        }
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        r0 = fr + 4;
    }
L_292300:
    r0 = 1;
L_292304:
    return r0;
L_29230c:
    t39 = *G<u32>(r1);
    *G<u32>(t39 + 4) = *G<u32>(r1 + 4);
    t41 = *G<u32>(r1);
    *G<u32>(*G<u32>(r1 + 4)) = t41;
    t44 = (u32)sub_29245C(*G<u32>(r3 + 8), r1, 1);
    r0 = t44;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_292300;
L_292334:
    t45 = *G<u32>(fr + 8);
    r0 = t45;
    r5 = fr + 0;
    if (t45 == 0) goto L_29244c;
    t46 = *G<u32>(fr + 4);
    r4 = t46;
    if (t46 != r5) {
    L_292350:
        t47 = *G<u32>(r4 + 4);
        t49 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t47;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != r5) goto L_292350;
    }
L_292370:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r6;
    r0 = fr + 4;
    goto L_29244c;
L_292380:
    t51 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
    r0 = t51;
    r8 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        *G<u32>(r0) = *G<u32>(r8);
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r8) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        t54 = *G<u16>(r5 + 0xa);
        t55 = *G<u16>(r9 + 8);
        *G<u16>(r0 + 8) = t54 + 1;
        r1 = t55 - 1;
        r2 = t54 + 1;
        r5 = r9;
        goto L_2921e4;
    }
    t56 = *G<u32>(fr + 8);
    r0 = t56;
    r5 = fr + 0;
    if (t56 == 0) goto L_29244c;
    t57 = *G<u32>(fr + 4);
    r4 = t57;
    if (t57 == r5) goto L_292370;
L_2923e8:
    t58 = *G<u32>(r4 + 4);
    t60 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
    r1 = 0;
    r4 = t58;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 != r5) goto L_2923e8;
    goto L_292370;
L_29240c:
    t61 = *G<u32>(fr + 8);
    r0 = t61;
    r5 = fr + 0;
    if (t61 != 0) {
        t62 = *G<u32>(fr + 4);
        r4 = t62;
        if (t62 == r5) goto L_292370;
    L_292428:
        t63 = *G<u32>(r4 + 4);
        t65 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t63;
        r0 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t63 != r5) goto L_292428;
        goto L_292370;
    }
L_29244c:
    return 0;
}

// 0x29245c: machine-generated draft
GFUNC(0x29245c, u32, sub_29245C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_29245c{}, cnd_29247c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((r2 + ((r1 - t1) >> 4)) > ((r1 - t1) >> 4)) ? 0 : (r1 - t1));
    cnd_29245c = (r2 + ((r1 - t1) >> 4)) <= ((r1 - t1) >> 4);
    r3 = t3;
    r0 = (r1 - t1) >> 4;
    r2 = r2 + ((r1 - t1) >> 4);
    r1 = t2;
    if (!(cnd_29245c)) {
    L_29247c:
        *G<u8>(r1 + r0) = r3;
        cnd_29247c = r2 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_29247c) goto L_29247c;
    }
    return r0;
}

// 0x292490: machine-generated draft
// not decompiled yet: sub_292088, sub_2920F0, sub_29245C, sub_292490, sub_292AE4, sub_292B40, sub_376894, sub_378458, sub_378498
GFUNC(0x292490, u32, sub_292490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{};
    bool cnd_2925f4{}, cnd_292600{}, cnd_292800{};
    u32 fl_2924a4a{}, fl_2924a4b{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    r8 = r1;
    r7 = 0;
L_2924a4:
    t1 = *G<u32>(r6);
    t2 = *G<u8>(t1 + 8);
    fl_2924a4a = t2;
    fl_2924a4b = 5;
    r0 = t1;
    r1 = t2;
    if (t2 == 5) goto L_2927a4;
    if ((s32)fl_2924a4a < (s32)fl_2924a4b) {
        if (r1 == 0) goto L_29250c;
        if (r1 == 2) goto L_29282c;
        if (r1 == 3) goto L_29285c;
        if (r1 != 4) goto L_292500;
        goto L_29262c;
    }
    if (r1 == 6) goto L_29263c;
    if (r1 == 7) goto L_2929bc;
    if (r1 == 8) goto L_2929e4;
    r0 = ((r1 == 0x12) ? 5 : r0);
    if (r1 == 0x12) goto L_292504;
L_292500:
    r0 = 8;
L_292504:
    return r0;
L_29250c:
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u16>(r0 + 0xa);
    *G<u32>(r6) = t3;
    t5 = *G<u8>(t3 + 8);
    r1 = t3;
    r2 = t4;
    r0 = t5;
    if (t5 == 5) goto L_292544;
L_292524:
    t6 = (u32)sub_376894(0, r8, r2);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_292530:
    r7 = ((r0 == 0) ? (r7 + 1) : r7);
    if (r0 == 0) goto L_2924a4;
    return r0;
L_292544:
    t7 = *G<u32>(r1 + 4);
    *G<u32>(r6) = t7;
    t8 = *G<u8>(t7 + 8);
    r0 = t7;
    r1 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_376894(0, r8, r2);
        r1 = 0;
        r0 = t9;
        r2 = 0x2d;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_292530;
        goto L_292524;
    }
    t10 = *G<u16>(r0 + 0xa);
    r11 = t10;
    if (t10 < r2) {
        return 7;
    }
    r4 = r2;
    if (r2 <= r11) {
    L_292598:
        t11 = (u32)sub_292B40(r8, r4, r4);
        r2 = 0;
        r10 = r8;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_292624;
        t12 = (u32)sub_292AE4(r4);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t12;
        r5 = ((t12 != 0) ? 0 : r5);
        if (t12 != 0) {
        L_2925cc:
            t13 = *G<u16>((r9 + (r5 << 1)) + 2);
            r0 = r9 + (r5 << 1);
            r1 = t13;
            if (t13 != 0) {
                t14 = (u32)sub_292B40(r10, r1, r1);
                r2 = 0;
                r0 = t14;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == 0) goto L_292624;
                cnd_2925f4 = (s32)(r5 + 1) < (s32)3;
                r5 = r5 + 1;
                if (cnd_2925f4) goto L_2925cc;
            }
        }
        cnd_292600 = (u32)(u16)(r4 + 1) <= r11;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_292600) goto L_292598;
    }
    t15 = *G<u32>(r6);
    t16 = *G<u32>(t15 + 4);
    *G<u32>(r6) = t16;
    r1 = t15;
    r0 = 0;
    r2 = t16;
    goto L_292530;
L_292624:
    r0 = 2;
    goto L_292530;
L_29262c:
    r0 = ((r7 != 0) ? 0 : r0);
    if (r7 != 0) goto L_292504;
    goto L_2926fc;
L_29263c:
    t17 = *G<u32>(r0 + 4);
    *G<u32>(r6) = t17;
    r0 = *G<u8>(t17 + 8);
    if (r7 != 0) {
        if ((r0 == 6) || (r0 == 4)) goto L_2924a4;
        *G<u32>(fr + 0) = fr + 0;
        *G<u32>(fr + 4) = fr + 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 8) = *G<u32>(r6 + 0x14);
        t20 = (u32)sub_292490(r6, fr + 0);
        r1 = 0;
        r0 = t20;
        r9 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_292708;
        t21 = *G<u32>(fr + 8);
        r10 = r0;
        r5 = fr + 0;
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(fr + 4);
            r4 = t22;
            if (t22 != r5) {
            L_2926b0:
                t23 = *G<u32>(r4 + 4);
                t25 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                r1 = 0;
                r4 = t23;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 != r5) goto L_2926b0;
            }
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = r5;
            r0 = 0;
        }
        return r10;
    }
    if (r0 != 6) {
        if (r0 != 4) goto L_2924a4;
    }
L_2926fc:
    return 6;
L_292708:
    t26 = (u32)sub_378498(r8, fr + 0);
    t27 = *G<u32>(fr + 8);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0;
    if (t26 != 0) {
        if (r0 == 0) goto L_2924a4;
        t28 = *G<u32>(fr + 4);
        r4 = t28;
        if (t28 == r5) goto L_29296c;
    L_292738:
        t29 = *G<u32>(r4 + 4);
        t31 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t29;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != r5) goto L_292738;
        goto L_29296c;
    }
    if (r0 == 0) goto L_292820;
    t32 = *G<u32>(fr + 4);
    r4 = t32;
    if (t32 != r5) {
    L_292770:
        t33 = *G<u32>(r4 + 4);
        t35 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t33;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 != r5) goto L_292770;
    }
L_292790:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = r5;
    r0 = 0;
    goto L_292820;
L_2927a4:
    t36 = (u32)sub_292B40(r8, 0x2d, 0x2d);
    r4 = 0x2d;
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r3 = 0;
    r14 = 0;
    if (t36 != 0) {
        t37 = (u32)sub_292AE4(r4);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t37;
        r4 = ((t37 != 0) ? 0 : r4);
        if (t37 != 0) {
        L_2927d8:
            t38 = *G<u16>((r5 + (r4 << 1)) + 2);
            r0 = r5 + (r4 << 1);
            r1 = t38;
            if (t38 != 0) {
                t39 = (u32)sub_292B40(r8, r1, r1);
                r2 = 0;
                r0 = t39;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t39 == 0) goto L_292820;
                cnd_292800 = (s32)(r4 + 1) < (s32)3;
                r4 = r4 + 1;
                if (cnd_292800) goto L_2927d8;
            }
        }
        t41 = *G<u32>(*G<u32>(r6) + 4);
        *G<u32>(r6) = t41;
        r0 = t41;
        r7 = r7 + 1;
        goto L_2924a4;
    }
L_292820:
    return 2;
L_29282c:
    *G<u32>(r6) = *G<u32>(r0 + 4);
    t43 = (u32)sub_292490(r6, r8);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) goto L_292504;
    t45 = *G<u32>(*G<u32>(r6) + 4);
    *G<u32>(r6) = t45;
    r0 = t45;
    goto L_2924a4;
L_29285c:
    *G<u32>(fr + 0) = fr + 0;
    *G<u32>(fr + 4) = fr + 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x14);
    *G<u32>(r6) = *G<u32>(*G<u32>(r6) + 4);
    t49 = (u32)sub_292490(r6, fr + 0);
    r1 = 0;
    r0 = t49;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 != 0) {
        t50 = *G<u32>(fr + 8);
        r6 = r0;
        r5 = fr + 0;
        r0 = t50;
        if (t50 != 0) {
            t51 = *G<u32>(fr + 4);
            r4 = t51;
            if (t51 != r5) {
            L_2928bc:
                t52 = *G<u32>(r4 + 4);
                t54 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                r1 = 0;
                r4 = t52;
                r0 = t54;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t52 != r5) goto L_2928bc;
            }
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 4) = r5;
            r0 = 0;
        }
        return r6;
    }
    *G<u32>(r6) = *G<u32>(*G<u32>(r6) + 4);
    t57 = (u32)sub_2920F0(fr + 0, 0, r2);
    r0 = t57;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 == 0) goto L_29297c;
    t58 = (u32)sub_378458(r8, fr + 0);
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_29297c;
    t59 = *G<u32>(fr + 8);
    r0 = t59;
    r5 = fr + 0;
    if (t59 == 0) goto L_2924a4;
    t60 = *G<u32>(fr + 4);
    r4 = t60;
    if (t60 != r5) {
    L_29294c:
        t61 = *G<u32>(r4 + 4);
        t63 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t61;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 != r5) goto L_29294c;
    }
L_29296c:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r9;
    r0 = fr + 4;
    goto L_2924a4;
L_29297c:
    t64 = *G<u32>(fr + 8);
    r0 = t64;
    r5 = fr + 0;
    if (t64 == 0) goto L_292820;
    t65 = *G<u32>(fr + 4);
    r4 = t65;
    if (t65 == r5) goto L_292790;
L_292998:
    t66 = *G<u32>(r4 + 4);
    t68 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
    r1 = 0;
    r4 = t66;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t66 != r5) goto L_292998;
    goto L_292790;
L_2929bc:
    t70 = (u32)sub_292088(r8, *G<u8>(r0 + 0xa));
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_292820;
    r0 = *G<u32>(*G<u32>(r6) + 4);
    r7 = r7 + 1;
    goto L_292a9c;
L_2929e4:
    *G<u32>(fr + 0) = fr + 0;
    *G<u32>(fr + 4) = fr + 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = *G<u32>(r6 + 0x14);
    t76 = (u32)sub_292088(fr + 0, *G<u8>(*G<u32>(r6) + 0xa));
    r1 = 0;
    r0 = t76;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_292aa4;
    t77 = (u32)sub_2920F0(fr + 0, 0, r2);
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 == 0) goto L_292aa4;
    t78 = (u32)sub_378458(r8, fr + 0);
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 == 0) goto L_292aa4;
    t79 = *G<u32>(fr + 8);
    r0 = t79;
    r5 = fr + 0;
    if (t79 != 0) {
        t80 = *G<u32>(fr + 4);
        r4 = t80;
        if (t80 != r5) {
        L_292a64:
            t81 = *G<u32>(r4 + 4);
            t83 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t81;
            r0 = t83;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t81 != r5) goto L_292a64;
        }
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r9;
        r0 = fr + 4;
    }
    t85 = *G<u32>(*G<u32>(r6) + 4);
    r7 = r7 + 1;
    r0 = t85;
L_292a9c:
    *G<u32>(r6) = r0;
    goto L_2924a4;
L_292aa4:
    t86 = *G<u32>(fr + 8);
    r0 = t86;
    r5 = fr + 0;
    if (t86 == 0) goto L_292820;
    t87 = *G<u32>(fr + 4);
    r4 = t87;
    if (t87 == r5) goto L_292790;
L_292ac0:
    t88 = *G<u32>(r4 + 4);
    t90 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
    r1 = 0;
    r4 = t88;
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 != r5) goto L_292ac0;
    goto L_292790;
}

// 0x292ae4: machine-generated draft
GFUNC(0x292ae4, u32, sub_292AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    r3 = 0x575;
    r12 = 0x5aed98;
    r1 = 0;
L_292af4:
    t1 = r12 + ((r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1)) << 3);
    t2 = *G<u16>(t1);
    t3 = ((t2 > r0) ? ((r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1)) - 1) : r3);
    t4 = ((t2 < r0) ? ((r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1)) + 1) : r1);
    r2 = r1 + (u32)((s32)((r3 - r1) + ((r3 - r1) >> 0x1f)) >> 1);
    r4 = t2;
    r3 = t3;
    r1 = t4;
    if (t2 == r0) {
        return r12 + (r2 << 3);
    }
    if ((s32)r1 <= (s32)r3) goto L_292af4;
    return 0;
}

// 0x292b40: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x292b40, u32, sub_292B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t2{}, t20{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r6 = r1;
    r4 = r0;
    r9 = 0;
    r5 = r2;
    r10 = 0xffff;
    r8 = 0;
    r11 = r2 + 1;
    r1 = t1;
    goto L_292c88;
L_292b68:
    t2 = *G<u16>(r0 + 8);
    t3 = *G<u16>(r0 + 0xa);
    r2 = t2;
    r7 = t3;
    if (!((t2 <= r6) && (r5 <= t3))) {
        if (!((r6 > r2) || (r7 > r5))) {
            t4 = *G<u32>(r0);
            t5 = *G<u32>(r0 + 4);
            *G<u32>(t4 + 4) = t5;
            t6 = *G<u32>(r0);
            *G<u32>(*G<u32>(r0 + 4)) = t6;
            t9 = (u32)sub_29245C(*G<u32>(r4 + 8), r0, 1);
            r1 = t5;
            r7 = t5;
            r2 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
            goto L_292c88;
        }
        if (!((r2 <= r6) && (r6 <= r7))) {
            if (r7 == r10) goto L_292be0;
            r3 = r7 + 1;
            if ((r7 + 1) != r6) goto L_292be0;
        }
        *G<u16>(r0 + 0xa) = r5;
        r9 = 1;
        goto L_292c84;
    L_292be0:
        if (!((r2 <= r5) && (r5 <= r7))) {
            if (r5 == r10) goto L_292c38;
            if (r11 != r2) goto L_292c38;
        }
        if (r9 == 0) { *G<u16>(r0 + 8) = r6; }
        if (r9 != 0) {
            t10 = *G<u32>(r0);
            t11 = *G<u32>(r0 + 4);
            *G<u32>(t10 + 4) = t11;
            t12 = *G<u32>(r0);
            *G<u32>(*G<u32>(r1 + 4)) = t12;
            t15 = (u32)sub_29245C(*G<u32>(r4 + 8), r1, 1);
            t16 = *G<u32>(t11);
            *G<u16>(t16 + 0xa) = r7;
            r2 = 0;
            r5 = t11;
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_292c30:
    r0 = 1;
L_292c34:
    return r0;
L_292c38:
    if (r5 < r2) {
        if (r9 != 0) goto L_292c30;
        t18 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
        r7 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = ((t18 == 0) ? r8 : t18);
        if (t18 != 0) {
            *G<u32>(r0) = *G<u32>(r7);
            *G<u32>(r0 + 4) = r7;
            *G<u32>(r7) = r0;
            t20 = *G<u32>(r0);
            *G<u32>(t20 + 4) = r0;
            r1 = t20;
        }
        if (r0 == 0) goto L_292c34;
        goto L_292cd0;
    }
L_292c84:
    r1 = *G<u32>(r0 + 4);
L_292c88:
    r0 = r1;
    if (r1 != r4) goto L_292b68;
    if (r9 != 0) goto L_292c30;
    t23 = (u32)sub_292CE0(*G<u32>(r4 + 8), 1);
    r0 = ((t23 == 0) ? r8 : t23);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        *G<u32>(r0) = *G<u32>(r4);
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r4) = r0;
        t25 = *G<u32>(r0);
        *G<u32>(t25 + 4) = r0;
        r1 = t25;
    }
    if (r0 == 0) goto L_292c34;
L_292cd0:
    *G<u16>(r0 + 8) = r6;
    *G<u16>(r0 + 0xa) = r5;
    goto L_292c30;
}

// 0x292ce0: machine-generated draft
GFUNC(0x292ce0, u32, sub_292CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_292d20{}, cnd_292d3c{}, cnd_292d74{}, cnd_292db8{}, cnd_292dc4{}, cnd_292dd4{}, cnd_292e04{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0);
    r12 = 0xa40;
    r7 = r1;
    r2 = t1;
    r4 = t2;
    r6 = 0;
    r5 = 1;
    if (t1 < 0xa40) {
    L_292d04:
        r3 = 0;
        if (r2 < r12) {
        L_292d10:
            t3 = *G<u8>(r4 + (r2 + r3));
            r8 = t3;
            if (t3 == 0) {
                cnd_292d20 = (r3 + 1) != r1;
                r3 = r3 + 1;
                if (!(cnd_292d20)) {
                    r3 = r2;
                    r1 = r2 + r7;
                    if ((r2 + r7) > r2) {
                    L_292d3c:
                        *G<u8>(r4 + r3) = r5;
                        cnd_292d3c = r1 > (r3 + 1);
                        r3 = r3 + 1;
                        if (cnd_292d3c) goto L_292d3c;
                    }
                    t4 = *G<u32>(r0 + 4);
                    *G<u32>(r0 + 8) = r1;
                    r3 = t4;
                    r1 = t4 + (r2 << 4);
                    r0 = (((t4 + (r2 << 4)) != 0) ? (t4 + (r2 << 4)) : r0);
                    if ((t4 + (r2 << 4)) == 0) goto L_292d84;
                    return r0;
                }
                r8 = r2 + r3;
                if ((r2 + r3) < r12) goto L_292d10;
            }
        }
        cnd_292d74 = ((r2 + r3) + 1) < r12;
        r2 = (r2 + r3) + 1;
        if (cnd_292d74) goto L_292d04;
    }
L_292d84:
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0);
    r12 = t5;
    r4 = t6;
    r1 = r7;
    r2 = 0;
    if (t5 > 0) {
    L_292d9c:
        r3 = 0;
        if (r2 < r12) {
        L_292da8:
            t7 = *G<u8>(r4 + (r2 + r3));
            r7 = t7;
            if (t7 == 0) {
                cnd_292db8 = (r3 + 1) != r1;
                r3 = r3 + 1;
                if (!(cnd_292db8)) {
                    cnd_292dc4 = (r1 + r2) <= r2;
                    r3 = r2;
                    r1 = r1 + r2;
                    if (!(cnd_292dc4)) {
                    L_292dd4:
                        *G<u8>(r4 + r3) = r5;
                        cnd_292dd4 = r1 > (r3 + 1);
                        r3 = r3 + 1;
                        if (cnd_292dd4) goto L_292dd4;
                    }
                    t8 = *G<u32>(r0 + 4);
                    *G<u32>(r0 + 8) = r1;
                    return t8 + (r2 << 4);
                }
                r7 = r2 + r3;
                if ((r2 + r3) < r12) goto L_292da8;
            }
        }
        cnd_292e04 = ((r2 + r3) + 1) < r12;
        r2 = (r2 + r3) + 1;
        if (cnd_292e04) goto L_292d9c;
    }
    return r6;
}

// 0x292e20: machine-generated draft
GFUNC(0x292e20, u32, sub_292E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t2{}, t3{}, t4{}, t5{};
    r2 = *G<u32>(r0);
    r12 = 1;
L_292e2c:
    t2 = *G<u32>(r2 + 0xc);
    r3 = r2 + 8;
    r2 = t2;
    goto L_292e60;
L_292e38:
    t3 = *G<u8>(r2 + 0xc);
    r4 = t3;
    if (t3 == 4) {
        t4 = *G<u8>(r2 + 0xe);
        r4 = t4;
        if ((r1 & lslr(r12, t4)) != 0) {
            t5 = *G<u32>(r2 + 8);
            *G<u32>(r0) = t5;
            r2 = t5;
            goto L_292e2c;
        }
    }
    r2 = *G<u32>(r2 + 4);
L_292e60:
    if (r2 != r3) goto L_292e38;
    return r0;
}

// 0x292e70: machine-generated draft
// not decompiled yet: sub_2A5C4C, sub_2A6F4C, sub_2A7540, sub_2A75F8, sub_2A7644, sub_316FE0
GFUNC(0x292e70, u32, sub_292E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t7{}, t9{};
    bool cnd_29303c{}, cnd_2930e8{}, cnd_29320c{};
    const Frame fr(2088);   // 2088 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r6 = r0;
    r8 = fr + 8;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) {
            if (r0 == 2) goto L_292ec8;
            if (r0 != 3) goto L_292ef8;
            goto L_292ee4;
        }
        t2 = (u32)sub_2A5C4C(r8, 0x400, 0x29318c, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        goto L_292ef8;
    L_292ec8:
        t3 = (u32)sub_2A5C4C(r8, 0x400, 0x29319c, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
        r5 = t3;
        goto L_292ef8;
    L_292ee4:
        t4 = (u32)sub_2A5C4C(r8, 0x400, 0x293190, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r5 = t4;
    }
L_292ef8:
    t6 = (u32)sub_2A7644(*G<u32>(r6 + 4));
    r0 = t6;
    r7 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = 0x2931b0;
        t7 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931b8, 0x4b8c40, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t9 = (u32)sub_2A75F8(*G<u32>(r6 + 4), r8 + ((t7 + r5) << 1), 0x400 - (t7 + r5));
        t10 = (u32)sub_316FE0(r8 + ((t7 + r5) << 1), 0, 0, 0);
        r0 = t10;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t7 + r5;
        r7 = 1;
        r5 = t10 + (t7 + r5);
    }
    t12 = (u32)sub_2A7540(*G<u32>(r6 + 4));
    r0 = t12;
    r14 = 0;
    if (t12 != 0) {
        if (r7 != 0) {
            t13 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931c8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + t13;
        }
        t15 = (u32)sub_2A7540(*G<u32>(r6 + 4));
        *G<u32>(fr + 4) = t15;
        *G<u32>(fr + 0) = 0x2931b0;
        t16 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931d0, 0x4b8c50, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t16;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r5 = r5 + t16;
        r7 = 1;
    }
    t17 = *G<u32>(r6 + 0x38);
    t18 = *G<u32>(t17 + 8);
    r0 = t17;
    r4 = t18;
    if (t18 != t17) {
        if (r7 == 0) goto L_292fe4;
    L_292fd0:
        t19 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931c8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t19;
    L_292fe4:
        t20 = *G<u32>(r4 + 0x1c);
        *G<u32>(fr + 0) = 0x2931b0;
        *G<u32>(fr + 4) = t20;
        t22 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931e4, *G<u32>(r4 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = *G<u32>(r4 + 0xc);
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t22;
        r7 = 1;
        if (t23 != 0) {
        L_293018:
            t24 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t24;
            if (t24 != 0) goto L_293018;
        } else {
            t25 = *G<u32>(r4 + 4);
            t26 = *G<u32>(t25 + 0xc);
            r0 = t25;
            r2 = t26;
            if (r4 == t26) {
            L_29303c:
                t27 = *G<u32>(r0 + 4);
                t28 = *G<u32>(t27 + 0xc);
                cnd_29303c = r0 == t28;
                r4 = r0;
                r1 = t28;
                r0 = t27;
                if (cnd_29303c) goto L_29303c;
            }
            t29 = *G<u32>(r4 + 0xc);
            r1 = t29;
            r4 = ((t29 != r0) ? r0 : r4);
        }
        t30 = *G<u32>(r6 + 0x38);
        r0 = t30;
        if (r4 != t30) goto L_292fd0;
    }
    t31 = *G<u32>(r6 + 0x1c);
    t32 = *G<u32>(t31 + 8);
    r0 = t31;
    r4 = t32;
    if (t32 != t31) {
        if (r7 == 0) goto L_293094;
    L_293080:
        t33 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931c8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t33;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t33;
    L_293094:
        t34 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 0) = 0x2931b0;
        *G<u32>(fr + 4) = t34;
        t36 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931d0, *G<u32>(r4 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t37 = *G<u32>(r4 + 0xc);
        r2 = 0;
        r0 = t37;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t36;
        if (t37 != 0) {
        L_2930c4:
            t38 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t38;
            if (t38 != 0) goto L_2930c4;
        } else {
            t39 = *G<u32>(r4 + 4);
            t40 = *G<u32>(t39 + 0xc);
            r0 = t39;
            r2 = t40;
            if (r4 == t40) {
            L_2930e8:
                t41 = *G<u32>(r0 + 4);
                t42 = *G<u32>(t41 + 0xc);
                cnd_2930e8 = r0 == t42;
                r4 = r0;
                r1 = t42;
                r0 = t41;
                if (cnd_2930e8) goto L_2930e8;
            }
            t43 = *G<u32>(r4 + 0xc);
            r1 = t43;
            r4 = ((t43 != r0) ? r0 : r4);
        }
        t44 = *G<u32>(r6 + 0x1c);
        r0 = t44;
        if (r4 != t44) goto L_293080;
    }
    t45 = *G<u32>(r6 + 0x58);
    r0 = t45;
    if (t45 != 0) {
        t46 = (u32)sub_2A5C4C(r8 + (r5 << 1), 0x400, 0x2931f8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t47 = *G<u32>(r6 + 0x54);
        t48 = *G<u32>(t47 + 8);
        r7 = r8;
        r0 = t47;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t46;
        r4 = t48;
        if (t48 != t47) {
        L_293148:
            t49 = *G<u32>(r4 + 0x1c);
            *G<u32>(fr + 0) = 0x2931b0;
            *G<u32>(fr + 4) = t49;
            t51 = (u32)sub_2A5C4C(r7 + (r5 << 1), 0x400, 0x2931e4, *G<u32>(r4 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t52 = *G<u32>(r4 + 0xc);
            r2 = 0;
            r1 = 0;
            r0 = t52;
            r3 = 0;
            r14 = 0;
            r5 = r5 + t51;
            if (t52 != 0) {
            L_293178:
                t53 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t53;
                if (t53 != 0) goto L_293178;
            } else {
                t54 = *G<u32>(r4 + 4);
                t55 = *G<u32>(t54 + 0xc);
                r0 = t54;
                r2 = t55;
                if (r4 == t55) {
                L_29320c:
                    t56 = *G<u32>(r0 + 4);
                    t57 = *G<u32>(t56 + 0xc);
                    cnd_29320c = r0 == t57;
                    r4 = r0;
                    r1 = t57;
                    r0 = t56;
                    if (cnd_29320c) goto L_29320c;
                }
                t58 = *G<u32>(r4 + 0xc);
                r1 = t58;
                r4 = ((t58 != r0) ? r0 : r4);
            }
            t59 = *G<u32>(r6 + 0x54);
            r0 = t59;
            if (r4 != t59) {
                t60 = (u32)sub_2A5C4C(r7 + (r5 << 1), 0x400, 0x2931c8, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t60;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r5 + t60;
                goto L_293148;
            }
        }
    }
    t61 = (u32)sub_2A6F4C(r6, r8, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r6 + 0x66) = 1;
    *G<u8>(r6 + 0x64) = 1;
    return 1;
}

// 0x293274: machine-generated draft
// not decompiled yet: sub_293E20, sub_294A18, sub_29A7F4, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_36B088, sub_36B09C, sub_36B970
GFUNC(0x293274, u32, sub_293274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    float t86{};
    bool cnd_293360{}, cnd_293380{}, cnd_2934a4{}, cnd_2934c4{}, cnd_2936a0{}, cnd_2936c0{}, cnd_2936e0{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    t1 = *G<u32>(r0 + 0x130);
    *G<u32>(fr + 0x4c) = r0 + 0x100;
    *G<u32>(fr + 0x30) = 0x4cfcb4;
    r6 = r0;
    r10 = r0 + 0x138;
    r5 = t1;
    r8 = 0x5d4c10;
    r7 = 0x5d4c10;
    r0 = 0x4cfcb4;
L_2932a0:
    t2 = *G<u32>(r10);
    r0 = t2;
    r4 = r5;
    if (r5 != t2) {
        t3 = *G<u8>(0x54cc54);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(0x5fb408);
            r9 = 0x5fb3dc;
            r3 = r11 & 0xffffff00;
            r2 = t4;
            r0 = ((t4 == 2) ? 1 : r0);
            r11 = (r11 & 0xffffff00) | 1;
            if (t4 != 2) {
                t5 = *G<u8>(r9 + 0x2c);
                r0 = ((t5 != 1) ? 0 : t5);
                if (t5 == 1) goto L_293354;
            }
            if (r0 == 0) goto L_2932fc;
        L_2932f4:
            t6 = (u32)sub_3033BC(r9, 0, 0, r3);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2932fc:
            t8 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = t8 + 1;
            r1 = t8 + 1;
            r0 = (u32)(s32)(s8)r11;
            if ((u32)(s32)(s8)r11 == 0) goto L_2933a0;
            t9 = *G<u8>(r9 + 0x2c);
            r1 = ((t9 == 2) ? 1 : t9);
            r0 = r9;
            if (t9 != 2) {
                t10 = *G<u8>(r9 + 0x2c);
                r1 = ((t10 != 1) ? 0 : t10);
                if (t10 == 1) goto L_293374;
            }
            if (r1 == 0) goto L_293348;
        L_293340:
            t11 = (u32)sub_303398(r0);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_293348:
            r1 = r11 & 0xffffff00;
            r11 = r11 & 0xffffff00;
            goto L_2933a0;
        L_293354:
            t13 = *G<u32>(r9 + 0x28);
            r0 = t13;
            if (t13 == 0) goto L_2932fc;
            t14 = *G<u32>(0x5410cc);
            cnd_293360 = (r0 & ~t14) == 0;
            r1 = t14;
            r0 = r0 & ~t14;
            if (cnd_293360) goto L_2932f4;
            goto L_2932fc;
        L_293374:
            t15 = *G<u32>(r0 + 0x28);
            r1 = t15;
            if (t15 == 0) goto L_293348;
            t16 = *G<u32>(0x5410cc);
            cnd_293380 = (r1 & ~t16) == 0;
            r2 = t16;
            r1 = r1 & ~t16;
            if (cnd_293380) goto L_293340;
            goto L_293348;
        }
        t17 = *G<u16>(r5 + 4);
        *G<u16>(r4 + 4) = t17 + 1;
        r0 = t17 + 1;
    L_2933a0:
        t18 = (u32)sub_29A7F4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t19 = *G<u8>(r4 + 0x31);
        t20 = *G<u8>(r4 + 0x30);
        t21 = *G<u8>(((t19 != 0) ? 0x5fb43c : r8) + 0x2c);
        *G<u32>(fr + 0x38) = 0 | 1;
        r0 = t20;
        r1 = ((t21 == 2) ? 1 : t21);
        r2 = 0 | 1;
        r3 = 0;
        r14 = 0;
        r8 = ((t19 != 0) ? 0x5fb43c : r8);
        r7 = ((t20 != 0) ? (r6 + 0x88) : r7);
        if (t21 != 2) {
            t22 = *G<u8>(r8 + 0x2c);
            r1 = ((t22 != 1) ? 0 : t22);
            if (t22 == 1) goto L_293498;
        }
        if (r1 == 0) goto L_2933fc;
    L_2933f4:
        t23 = (u32)sub_3033BC(r8, 0, 0, r3);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2933fc:
        t25 = *G<u8>(r6 + 0x84);
        *G<u32>(fr + 0x48) = (r4 & 0xffffff00) | 1;
        r1 = ((t25 == 2) ? 1 : t25);
        r9 = r6 + 0x58;
        r0 = r6 + 0x58;
        r3 = r4 & 0xffffff00;
        r2 = (r4 & 0xffffff00) | 1;
        if (t25 != 2) {
            t26 = *G<u8>(r0 + 0x2c);
            r1 = ((t26 != 1) ? 0 : t26);
            if (t26 == 1) goto L_2934b8;
        }
        if (r1 == 0) goto L_293440;
    L_293438:
        t27 = (u32)sub_3033BC(r0, 0, 0, r3);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293440:
        t29 = *G<u8>(r7 + 0x2c);
        *G<u32>(fr + 0x34) = (r5 & 0xffffff00) | 1;
        r1 = ((t29 == 2) ? 1 : t29);
        r0 = (r5 & 0xffffff00) | 1;
        if (t29 != 2) {
            t30 = *G<u8>(r7 + 0x2c);
            r0 = t30;
            r1 = ((t30 != 1) ? 0 : r7);
            if (t30 == 1) goto L_2934d8;
        }
        if (r1 == 0) goto L_293480;
    L_293478:
        t31 = (u32)sub_3033BC(r7, 0, 0, r3);
        t32 = xr.r1;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293480:
        t33 = *G<u8>(r4 + 0x1d);
        t34 = *G<u32>(fr + 0x58);
        *G<u32>(fr + 0x10) = t34;
        r0 = t33;
        r1 = t34;
        if (t33 == 3) goto L_2934f8;
        goto L_293530;
    L_293498:
        t35 = *G<u32>(r8 + 0x28);
        r1 = t35;
        if (t35 == 0) goto L_2933fc;
        t36 = *G<u32>(0x5410cc);
        cnd_2934a4 = (r1 & ~t36) == 0;
        r2 = t36;
        r1 = r1 & ~t36;
        if (cnd_2934a4) goto L_2933f4;
        goto L_2933fc;
    L_2934b8:
        t37 = *G<u32>(r0 + 0x28);
        r1 = t37;
        if (t37 == 0) goto L_293440;
        t38 = *G<u32>(0x5410cc);
        cnd_2934c4 = (r1 & ~t38) == 0;
        r2 = t38;
        r1 = r1 & ~t38;
        if (cnd_2934c4) goto L_293438;
        goto L_293440;
    L_2934d8:
        t39 = *G<u32>(r1 + 0x28);
        r0 = t39;
        if (t39 == 0) goto L_293480;
        t40 = *G<u32>(0x5410cc);
        r1 = r0 & ~t40;
        if ((r0 & ~t40) == 0) goto L_293478;
        goto L_293480;
    L_2934f8:
        t41 = (u32)sub_294A18(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t42 = *G<u32>(fr + 0x4c);
        t43 = *G<u8>(t42 + 0xe5);
        r0 = t42;
        r1 = 0;
        r2 = t43;
        r3 = 0;
        r14 = 0;
        if (t43 != 0) {
            t46 = vcall(r4, 5, 0, *G<u32>(*G<u32>(r4) + 0x14), r3);
            t86 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t46;
            r3 = 0;
            r14 = 0;
            f0 = t86;
        }
        t48 = (u32)sub_36B09C(r4, *G<u32>(fr + 0x10), r2, r3, f0);
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293530:
        t49 = *G<u8>(r4 + 0x1d);
        r1 = t49;
        if (t49 != 5) {
            *G<u32>(fr + 0x10) = r4;
            *G<u32>(fr + 0xc) = r6;
            t50 = *G<u8>(0x54cc6d);
            *G<u32>(fr + 0) = 0;
            r1 = t50;
            r2 = 0;
            r0 = r6;
            if (t50 != 0) {
                t51 = (u32)sub_301288(fr + 0x14, r0 + 0xb8, 0, r3);
                t52 = *G<u32>(fr + 0);
                t53 = *G<u32>(fr + 0xc);
                t55 = (u32)sub_36B970(t53, *G<u32>(fr + 0x10), t52, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
                t58 = (u32)sub_301214(fr + 0x14);
                t59 = xr.r1;
                r1 = t59;
                r0 = t58;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2935b4;
            }
            t60 = (u32)sub_36B970(r0, r4, r2, r3, f0, f1, 0, 0, f2, f3);
            t61 = xr.r1;
            r1 = t61;
            r0 = t60;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t62 = (u32)sub_293E20(r6, r4, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t62;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2935b4:
        t63 = *G<u32>(fr + 0x34);
        r1 = (u32)(s32)(s8)t63;
        if ((u32)(s32)(s8)t63 == 0) goto L_2935f8;
        t64 = *G<u8>(r7 + 0x2c);
        r2 = ((t64 == 2) ? 1 : t64);
        r1 = r7;
        if (t64 != 2) {
            t65 = *G<u8>(r7 + 0x2c);
            r2 = ((t65 != 1) ? 0 : t65);
            if (t65 == 1) goto L_293694;
        }
        if (r2 == 0) goto L_2935f8;
    L_2935f0:
        t66 = (u32)sub_303398(r1);
        t67 = xr.r1;
        r0 = t66;
        r1 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2935f8:
        t68 = *G<u32>(fr + 0x48);
        r0 = (u32)(s32)(s8)t68;
        if ((u32)(s32)(s8)t68 == 0) goto L_29363c;
        t69 = *G<u8>(r9 + 0x2c);
        r1 = ((t69 == 2) ? 1 : t69);
        r0 = r9;
        if (t69 != 2) {
            t70 = *G<u8>(r9 + 0x2c);
            r1 = ((t70 != 1) ? 0 : t70);
            if (t70 == 1) goto L_2936b4;
        }
        if (r1 == 0) goto L_29363c;
    L_293634:
        t71 = (u32)sub_303398(r0);
        t72 = xr.r1;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29363c:
        t73 = *G<u32>(fr + 0x38);
        r0 = (u32)(s32)(s8)t73;
        if ((u32)(s32)(s8)t73 == 0) goto L_293680;
        t74 = *G<u8>(r8 + 0x2c);
        r1 = ((t74 == 2) ? 1 : t74);
        r0 = r8;
        if (t74 != 2) {
            t75 = *G<u8>(r8 + 0x2c);
            r1 = ((t75 != 1) ? 0 : t75);
            if (t75 == 1) goto L_2936d4;
        }
        if (r1 == 0) goto L_293680;
    L_293678:
        t76 = (u32)sub_303398(r0);
        t77 = xr.r1;
        r0 = t76;
        r1 = t77;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_293680:
        t78 = (u32)sub_36B088(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t79 = *G<u32>(r5 + 8);
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t79;
        goto L_2932a0;
    L_293694:
        t80 = *G<u32>(r1 + 0x28);
        r2 = t80;
        if (t80 == 0) goto L_2935f8;
        t81 = *G<u32>(0x5410cc);
        cnd_2936a0 = (r2 & ~t81) == 0;
        r3 = t81;
        r2 = r2 & ~t81;
        if (cnd_2936a0) goto L_2935f0;
        goto L_2935f8;
    L_2936b4:
        t82 = *G<u32>(r0 + 0x28);
        r1 = t82;
        if (t82 == 0) goto L_29363c;
        t83 = *G<u32>(0x5410cc);
        cnd_2936c0 = (r1 & ~t83) == 0;
        r2 = t83;
        r1 = r1 & ~t83;
        if (cnd_2936c0) goto L_293634;
        goto L_29363c;
    L_2936d4:
        t84 = *G<u32>(r0 + 0x28);
        r1 = t84;
        if (t84 == 0) goto L_293680;
        t85 = *G<u32>(0x5410cc);
        cnd_2936e0 = (r1 & ~t85) == 0;
        r2 = t85;
        r1 = r1 & ~t85;
        if (cnd_2936e0) goto L_293678;
        goto L_293680;
    }
    return r0;
}

// 0x293718: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x293718, u32, sub_293718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_293718{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    cnd_293718 = r0 == 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (!(cnd_293718)) {
        t2 = *G<u32>(0x5d4c7c);
        t3 = *G<u32>(t2);
        t4 = *G<u32>(t2 + 4);
        r0 = t3;
        r1 = (u32)((s32)(t4 - t3) >> 2);
        if ((u32)((s32)(t4 - t3) >> 2) <= r4) goto L_293768;
        t5 = *G<u32>(r0 + (r4 << 2));
        r0 = t5;
        if (t5 == 0) goto L_293768;
    }
    r4 = 1;
    goto L_29376c;
L_293768:
    r4 = 0;
L_29376c:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x293794: machine-generated draft
GFUNC(0x293794, u32, sub_293794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_2937dc{}, cnd_293818{}, cnd_293a58{}, cnd_293c54{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_293bc8;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_2937b8:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_2937b8;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_2937dc:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_2937dc = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_2937dc) goto L_2937dc;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r5 = 0;
    r3 = t10;
    r6 = t11;
    r2 = t12;
    if (t11 == 0) goto L_293890;
    cnd_293818 = r2 == 0;
    r2 = ((r2 == 0) ? r6 : r2);
    if (!(cnd_293818)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_293834:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_293834;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_293848:
    if (r3 == r4) goto L_293954;
    *G<u32>(r6 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r6 = t18;
    if (t18 == r3) goto L_2938fc;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r6); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r6 = t22;
    goto L_293904;
L_293890:
    if (r2 != 0) goto L_293848;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r5;
        r4 = t26;
        goto L_293a14;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r5;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r6 = t29;
        goto L_293a14;
    }
    *G<u32>(r2 + 0xc) = r5;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_293a14;
L_2938fc:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_293904:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r6 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r6 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r6 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_293a14;
L_293954:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r6 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r6 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r8 = t44;
    r6 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r8 + 8) = ((t46 == 0) ? t47 : t46); }
        r6 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r7 = t48;
            r6 = r2;
            if (t48 != 0) {
            L_2939b8:
                t49 = *G<u32>(r7 + 8);
                r6 = r7;
                r7 = t49;
                if (t49 != 0) goto L_2939b8;
            }
            *G<u32>(r8 + 8) = r6;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r6 = t50;
    r7 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r6 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r7 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r7 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_293a00:
                t55 = *G<u32>(r7 + 0xc);
                r4 = r7;
                r7 = t55;
                if (t55 != 0) goto L_293a00;
            }
            *G<u32>(r6 + 0xc) = r4;
        }
    }
L_293a14:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r6 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r6);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_293bac;
    goto L_293b8c;
L_293a30:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_293c40;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_293b64;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_293af4;
L_293a58:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_293a58 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_293a58) goto L_293b70;
L_293a6c:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_293bd0;
L_293a80:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r6; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r5 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r5; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r5; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r5 + 8) = r4;
    goto L_293cec;
L_293af4:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_293a58;
L_293b64:
    *G<u8>(r2) = r5;
    r2 = r7;
    goto L_293b8c;
L_293b70:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_293a6c;
L_293b84:
    *G<u8>(r4) = r5;
    r2 = *G<u32>(r2 + 4);
L_293b8c:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_293a30;
    }
L_293ba8:
    *G<u8>(r2) = r6;
L_293bac:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_293bc8:
    return r0;
L_293bd0:
    if (r7 != 0) { *G<u8>(r7) = r6; }
    *G<u8>(r4) = r5;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r5 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r5; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r5; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r4 + 4) = r5;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_293a80;
    goto L_293ba8;
L_293c40:
    if (r4 == 0) goto L_293b64;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_293cf4;
L_293c54:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_293c54 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_293c54) goto L_293d68;
L_293c68:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_293d80;
L_293c7c:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r6; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r5 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r5; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r5; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r5 + 0xc) = r4;
L_293cec:
    *G<u32>(r4 + 4) = r5;
    goto L_293ba8;
L_293cf4:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t128;
    r7 = t129;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r4 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r4) { *G<u32>(t135 + 0xc) = r7; }
        if (t136 != r4) { *G<u32>(t135 + 8) = r7; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r7 + 0xc) = r4;
    *G<u32>(r4 + 4) = r7;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_293b64;
    goto L_293c54;
L_293d68:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_293c68;
    goto L_293b84;
L_293d80:
    if (r8 != 0) { *G<u8>(r8) = r6; }
    *G<u8>(r4) = r5;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r5 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r5; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r5; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r5 + 8) = r4;
    *G<u32>(r4 + 4) = r5;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_293c7c;
    goto L_293ba8;
}

// 0x293df0: machine-generated draft
// not decompiled yet: sub_29953C
GFUNC(0x293df0, u32, sub_293DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_29953C();
    t2 = *G<u32>(r0 + 8);
    return ((t1 != t2) ? 0 : ((t1 == t2) ? 1 : t1));
}

// 0x293e10: machine-generated draft
GFUNC(0x293e10, u32, sub_293E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x38);
    return (u32)((s32)(*G<u32>(r0 + 0x3c) - t1) >> 2);
}

// 0x293e20: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x293e20, u32, sub_293E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r1;
    r6 = 0x54cc54;
    r5 = 0x4cfcb4;
    r1 = t1;
    if (t1 == 0) goto L_293ef0;
    t3 = (u32)sub_301288(fr + 0x18, ((*G<u8>(r4 + 0x30) != 0) ? (r0 + 0x88) : 0x5d4c10), 0, r3);
    t4 = *G<u8>(r6);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_301288(fr + 8, 0x5fb3dc, 0, r3);
        t6 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t6 - 1) << 0x10) >> 0x10;
        t7 = (((((t6 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t6 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        *G<u32>(fr + 8) = r5;
        t8 = (u32)sub_301214(fr + 8);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t7;
        if (t7 != 0) goto L_293ec0;
        goto L_293edc;
    }
    t10 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t10 - 1) << 0x10) >> 0x10;
    r0 = ((t10 - 1) << 0x10) >> 0x10;
    if ((((t10 - 1) << 0x10) >> 0x10) != 0) goto L_293edc;
L_293ec0:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t14 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_293edc:
    *G<u32>(fr + 0x18) = r5;
    t15 = (u32)sub_301214(fr + 0x18);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_293ee8:
    return r0;
L_293ef0:
    t17 = *G<u8>(r6);
    r0 = t17;
    if (t17 != 0) {
        t18 = (u32)sub_301288(fr + 8, 0x5fb3dc, 0, r3);
        t19 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t19 - 1) << 0x10) >> 0x10;
        t20 = (((((t19 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t19 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        *G<u32>(fr + 8) = r5;
        t21 = (u32)sub_301214(fr + 8);
        t22 = xr.r1;
        r1 = t22;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t20;
        if (t20 != 0) goto L_293f5c;
        return r0;
    }
    t23 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t23 - 1) << 0x10) >> 0x10;
    r0 = ((t23 - 1) << 0x10) >> 0x10;
    if ((((t23 - 1) << 0x10) >> 0x10) != 0) goto L_293ee8;
L_293f5c:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
}

// 0x293f94: machine-generated draft
GFUNC(0x293f94, u32, sub_293F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r2);
    t3 = *G<u32>(t1 + 0xc);
    t4 = *G<u32>(t2 + 8);
    *G<u32>(r0) = t4;
    if (t3 != 0) { *G<u32>(t3 + 8) = t4; }
    *G<u32>(*G<u32>(r2) + 0xc) = 0;
    t6 = *G<u32>(r0);
    if (t6 != 0) { *G<u32>(t6 + 0xc) = t3; }
    *G<u32>(*G<u32>(r2) + 8) = 0;
    t8 = *G<u32>(r1 + 4);
    t9 = *G<u32>(r2);
    if (t8 == t9) { t10 = *G<u32>(r0); }
    if (t8 == t9) { *G<u32>(r1 + 4) = ((t8 == t9) ? t10 : r0); }
    t11 = *G<u32>(r1 + 8);
    if (t11 == *G<u32>(r2)) { *G<u32>(r1 + 8) = t3; }
    t13 = *G<u32>(r1 + 0x10);
    *G<u32>(r1 + 0x10) = t13 - 1;
    return t13 - 1;
}

// 0x29400c: machine-generated draft
// not decompiled yet: sub_299BF8, sub_29A5F0, sub_2A7BD4
GFUNC(0x29400c, u32, sub_29400C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_294064{}, cnd_294110{}, cnd_294200{};
    t1 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = 7 - (t1 & 7);
    *G<u32>(r0 + 0xc) = t1 >> 3;
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t2 + 0x10);
    t4 = 1 + (((7 - (7 - (t1 & 7))) + ((r2 * r3) << 3)) >> 3);
    r4 = r0;
    r8 = (r2 * r3) << 3;
    r9 = r1;
    r11 = 1;
    r2 = t2;
    r0 = t3;
    r1 = (t1 >> 3) + t4;
    r3 = t4;
    if (t3 < ((t1 >> 3) + t4)) {
        cnd_294064 = (r0 + (r0 >> 1)) <= r1;
        r0 = r0 + (r0 >> 1);
        if (!(cnd_294064)) {
            t5 = (u32)sub_29A5F0(r2, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_29A5F0(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = *G<u32>(r4 + 0x10);
    r0 = t7;
    r5 = 0;
    if (t7 != 7) {
        r6 = 0;
        if (r8 < 8) goto L_294170;
    L_2940a4:
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u8>(r9 + r5);
        r0 = t8;
        r7 = t9;
        if (t8 != 7) {
            t10 = *G<u32>(r4 + 8);
            t12 = (u32)sub_299BF8(t10, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t13 = *G<u8>(t12);
            t14 = *G<u32>(r4 + 8);
            t16 = (u32)sub_299BF8(t14, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t16) = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            t17 = *G<u32>(r4 + 0xc);
            t19 = (u32)sub_299BF8(*G<u32>(r4 + 8), t17 + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t19) = lslr(r7, ((r0 + 1) & 0xff));
            r1 = 0;
            r10 = lslr(r7, ((r0 + 1) & 0xff));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            r0 = t19;
        } else {
            t20 = *G<u32>(r4 + 8);
            t22 = (u32)sub_299BF8(t20, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t22) = r7;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r4 + 0xc);
        t24 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t23 + 1;
        *G<u32>(r4 + 0x14) = t24 + 8;
        cnd_294110 = (r6 + 0x10) <= r8;
        r0 = r6 + 0x10;
        r1 = t24 + 8;
        r5 = r5 + 1;
        r6 = r6 + 8;
        if (cnd_294110) goto L_2940a4;
    } else {
        t25 = *G<u32>(r4 + 8);
        t27 = (u32)sub_2A7BD4(t25, r9, r8 >> 3, *G<u32>(r4 + 0xc), f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0xc);
        t29 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t28 + (r8 >> 3);
        *G<u32>(r4 + 0x14) = t29 + ((r8 >> 3) << 3);
        r0 = t28 + (r8 >> 3);
        r5 = r8 >> 3;
        r3 = 0;
        r2 = 0;
        r1 = t29 + ((r8 >> 3) << 3);
        r14 = 0;
    }
L_294170:
    r6 = r8 & 7;
    if ((r8 & 7) != 0) {
        r8 = *G<u8>(r9 + r5);
        r7 = 0x80;
        r9 = 8;
    L_294184:
        t31 = *G<u32>(r4 + 0x10);
        r0 = t31;
        r5 = (((r8 & r7) == 0) ? 0 : (((r8 & r7) != 0) ? 1 : r5));
        if (t31 != 7) {
            if (r5 == 0) goto L_2941e4;
            t32 = *G<u32>(r4 + 8);
            t34 = (u32)sub_299BF8(t32, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t35 = *G<u32>(r4 + 0x10);
            t36 = *G<u8>(t34);
            t37 = *G<u32>(r4 + 8);
            t39 = (u32)sub_299BF8(t37, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t39) = t36 | lslr(r11, t35);
            r0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36 | lslr(r11, t35);
        } else {
            t40 = *G<u32>(r4 + 8);
            t42 = (u32)sub_299BF8(t40, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t42) = ((r5 == 0) ? 0 : 0x80);
            r0 = t42;
            r1 = ((r5 == 0) ? 0 : 0x80);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2941e4:
        t43 = *G<u32>(r4 + 0x10);
        r0 = t43;
        if (t43 == 0) {
            t44 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t44 + 1;
            *G<u32>(r4 + 0x10) = r9;
            r0 = t44 + 1;
            r1 = r4 + 0xc;
        }
        t45 = *G<u32>(r4 + 0x10);
        t46 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x10) = t45 - 1;
        *G<u32>(r4 + 0x14) = t46 + 1;
        cnd_294200 = ((r6 - 1) & 0xff) != 0;
        r7 = r7 >> 1;
        r0 = r6 - 1;
        r1 = t46 + 1;
        r6 = (r6 - 1) & 0xff;
        if (cnd_294200) goto L_294184;
    }
    return r0;
}

// 0x294018: machine-generated draft
// not decompiled yet: sub_299BF8, sub_29A5F0, sub_2A7BD4
GFUNC(0x294018, u32, sub_294018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_294064{}, cnd_294110{}, cnd_294200{};
    t1 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = 7 - (t1 & 7);
    *G<u32>(r0 + 0xc) = t1 >> 3;
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t2 + 0x10);
    t4 = (t1 >> 3) + (1 + (((7 - (7 - (t1 & 7))) + r2) >> 3));
    r4 = r0;
    r8 = r2;
    r9 = r1;
    r11 = 1;
    r3 = 1 + (((7 - (7 - (t1 & 7))) + r2) >> 3);
    r0 = t3;
    r2 = t2;
    r1 = t4;
    if (t3 < t4) {
        cnd_294064 = (r0 + (r0 >> 1)) <= r1;
        r0 = r0 + (r0 >> 1);
        if (!(cnd_294064)) {
            t5 = (u32)sub_29A5F0(r2, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_29A5F0(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = *G<u32>(r4 + 0x10);
    r0 = t7;
    r5 = 0;
    if (t7 != 7) {
        r6 = 0;
        if (r8 < 8) goto L_294170;
    L_2940a4:
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u8>(r9 + r5);
        r0 = t8;
        r7 = t9;
        if (t8 != 7) {
            t10 = *G<u32>(r4 + 8);
            t12 = (u32)sub_299BF8(t10, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t13 = *G<u8>(t12);
            t14 = *G<u32>(r4 + 8);
            t16 = (u32)sub_299BF8(t14, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t16) = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            t17 = *G<u32>(r4 + 0xc);
            t19 = (u32)sub_299BF8(*G<u32>(r4 + 8), t17 + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t19) = lslr(r7, ((r0 + 1) & 0xff));
            r1 = 0;
            r10 = lslr(r7, ((r0 + 1) & 0xff));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = lsrr(r7, (8 - ((r0 + 1) & 0xff))) | t13;
            r0 = t19;
        } else {
            t20 = *G<u32>(r4 + 8);
            t22 = (u32)sub_299BF8(t20, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t22) = r7;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u32>(r4 + 0xc);
        t24 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t23 + 1;
        *G<u32>(r4 + 0x14) = t24 + 8;
        cnd_294110 = (r6 + 0x10) <= r8;
        r0 = r6 + 0x10;
        r1 = t24 + 8;
        r5 = r5 + 1;
        r6 = r6 + 8;
        if (cnd_294110) goto L_2940a4;
    } else {
        t25 = *G<u32>(r4 + 8);
        t27 = (u32)sub_2A7BD4(t25, r9, r8 >> 3, *G<u32>(r4 + 0xc), f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0xc);
        t29 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0xc) = t28 + (r8 >> 3);
        *G<u32>(r4 + 0x14) = t29 + ((r8 >> 3) << 3);
        r0 = t28 + (r8 >> 3);
        r5 = r8 >> 3;
        r3 = 0;
        r2 = 0;
        r1 = t29 + ((r8 >> 3) << 3);
        r14 = 0;
    }
L_294170:
    r6 = r8 & 7;
    if ((r8 & 7) != 0) {
        r8 = *G<u8>(r9 + r5);
        r7 = 0x80;
        r9 = 8;
    L_294184:
        t31 = *G<u32>(r4 + 0x10);
        r0 = t31;
        r5 = (((r8 & r7) == 0) ? 0 : (((r8 & r7) != 0) ? 1 : r5));
        if (t31 != 7) {
            if (r5 == 0) goto L_2941e4;
            t32 = *G<u32>(r4 + 8);
            t34 = (u32)sub_299BF8(t32, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            t35 = *G<u32>(r4 + 0x10);
            t36 = *G<u8>(t34);
            t37 = *G<u32>(r4 + 8);
            t39 = (u32)sub_299BF8(t37, *G<u32>(r4 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u8>(t39) = t36 | lslr(r11, t35);
            r0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36 | lslr(r11, t35);
        } else {
            t40 = *G<u32>(r4 + 8);
            t42 = (u32)sub_299BF8(t40, *G<u32>(r4 + 0xc), 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(t42) = ((r5 == 0) ? 0 : 0x80);
            r0 = t42;
            r1 = ((r5 == 0) ? 0 : 0x80);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2941e4:
        t43 = *G<u32>(r4 + 0x10);
        r0 = t43;
        if (t43 == 0) {
            t44 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t44 + 1;
            *G<u32>(r4 + 0x10) = r9;
            r0 = t44 + 1;
            r1 = r4 + 0xc;
        }
        t45 = *G<u32>(r4 + 0x10);
        t46 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x10) = t45 - 1;
        *G<u32>(r4 + 0x14) = t46 + 1;
        cnd_294200 = ((r6 - 1) & 0xff) != 0;
        r7 = r7 >> 1;
        r0 = r6 - 1;
        r1 = t46 + 1;
        r6 = (r6 - 1) & 0xff;
        if (cnd_294200) goto L_294184;
    }
    return r0;
}

// 0x294224: machine-generated draft
GFUNC(0x294224, u32, sub_294224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cf9c0;
    return r0;
}

// 0x294234: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5628, sub_2CD2FC, sub_301278
GFUNC(0x294234, u32, sub_294234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    t7 = (u32)sub_2CD2FC(*G<u32>(r0 + 0xdc) + 0xb4, r1);
    t8 = xr.r1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t7;
    r1 = t8;
    if (t5 != 0) {
        t9 = (u32)sub_301278(r5);
        t10 = *G<u32>(r5);
        t11 = *G<u32>(r5 + 4);
        t12 = *G<u32>(r5 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t10;
        r2 = t11;
        r3 = t12;
        if (t9 != 0) {
            t13 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t14 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = *G<u8>(r4 + 0x1d);
    r0 = t15;
    if (t15 != 5) {
        return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2942c0: machine-generated draft
// not decompiled yet: sub_2890E8, sub_320240, sub_320294, sub_392884
GFUNC(0x2942c0, u32, sub_2942C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2942c0{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x541204);
    t4 = (u32)sub_320240(0x5d4eec);
    t5 = xr.r1;
    cnd_2942c0 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6)) != 0;
    r5 = r0;
    r4 = 0x5d4eec;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r0 = t4;
    if (!(cnd_2942c0)) {
        t6 = (u32)sub_2890E8(0, 0, 0, r3);
        r0 = ((t6 == 0) ? 0xd8a0c7f8 : t6);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_294320;
    }
    r0 = ((r5 == 0) ? 0xe0e0c7f6 : r0);
    if (r5 != 0) {
        return sub_392884(r5);
    }
L_294320:
    return r0;
}

// 0x294334: machine-generated draft
// not decompiled yet: sub_293274, sub_2A3E40, sub_301214, sub_301288, sub_373350, sub_40F8D8
GFUNC(0x294334, u32, sub_294334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t64{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    bool cnd_29442c{}, cnd_2944cc{}, cnd_2944f8{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    t4 = vcallx(t1 + 0x1cc, 2, *G<u32>(*G<u32>(t1 + 0x1cc) + 8), 1, r3, f0, f1);
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_2A3E40(fr + 0x20, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r4 = t1;
    r5 = ((0x64 == 0) ? 0xffffffff : 0x64);
    r6 = 1;
    r9 = t1 + 0x1cc;
    r3 = 0;
    r14 = 0;
    if ((((0x64 == 0) ? 0xffffffff : 0x64) + 1) != 0) {
        if ((s32)r5 >= (s32)0) goto L_2943ac;
        t10 = *G<u32>(fr + 0x20);
        t12 = *G<u32>(fr + 0x24);
        t13 = (u32)((s32)(0 - r5) >> 0x1f);
        t14 = ((t10 >= (0 - r5)) ? 0 : 1);
        r0 = t10 - (0 - r5);
        r1 = (t12 - t13) - t14;
        r3 = 0 - r5;
        goto L_2943bc;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r0 = 0;
    r1 = 0;
    goto L_2943c0;
L_2943ac:
    t15 = *G<u32>(fr + 0x20);
    t16 = *G<u32>(fr + 0x24);
    r3 = fr + 0x20;
    r0 = t15 + r5;
    r2 = t16;
    r1 = (t16 + (u32)((s32)r5 >> 0x1f)) + (((t15 + r5) < t15) ? 1 : 0);
L_2943bc:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
L_2943c0:
    t17 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = 1 & ~(r6 >> 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((1 & ~(r6 >> 1)) != 0) ? 0x4cfcb4 : r8);
    r11 = 0xffffffff;
    r5 = r6 & 1;
    if ((1 & ~(r6 >> 1)) != 0) {
    L_2943e4:
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x38) = t18;
        *G<u32>(fr + 0x3c) = t19;
        t20 = (u32)sub_373350(r4, fr + 0x38, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t21 = *G<u32>(fr + 0);
            t22 = *G<u32>(fr + 4);
            r6 = (((t21 | t22) == 0) ? r11 : t21);
            r7 = t22;
            r0 = t21 | t22;
            if ((t21 | t22) != 0) {
                t23 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t24 = *G<u32>(fr + 8);
                t26 = *G<u32>(fr + 0xc);
                t27 = r7;
                t28 = ((t24 >= r6) ? 0 : 1);
                r0 = t24;
                r1 = (t26 - t27) - t28;
                r2 = t24 - r6;
                r3 = 0;
                r14 = 0;
                if (((u64)t26 >= (u64)t27 + t28)) goto L_2944d4;
                cnd_29442c = r6 == r0;
                r6 = r6 - r0;
                if (cnd_29442c) goto L_2944d4;
            }
            t29 = (u32)sub_301288(fr + 0x40, r4 + 0xb8, 0, r3);
            t30 = *G<u32>(r4 + 0x124);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t30 != 0) {
                t32 = *G<u32>(*G<u32>(r4 + 0x120) + 8);
                t33 = *G<u32>(t32 + 0x10);
                t34 = *G<u32>(t32 + 0x14);
                r0 = (((t33 | t34) == 0) ? r11 : (t33 | t34));
                r7 = t33;
                r10 = t34;
                if ((t33 | t34) != 0) {
                    t35 = (u32)sub_2A3E40(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t36 = *G<u32>(fr + 0x10);
                    t38 = *G<u32>(fr + 0x14);
                    t39 = r10;
                    t40 = ((t36 >= r7) ? 0 : 1);
                    t41 = (!((u64)t38 >= (u64)t39 + t40) ? (r7 - (((u64)t38 >= (u64)t39 + t40) ? 0 : t36)) : (((u64)t38 >= (u64)t39 + t40) ? 0 : t36));
                    r0 = t41;
                    r1 = (t38 - t39) - t40;
                    r2 = t36 - r7;
                    r3 = 0;
                    r14 = 0;
                }
                r6 = ((r6 > r0) ? r0 : r6);
            }
            *G<u32>(fr + 0x40) = r8;
            t42 = (u32)sub_301214(fr + 0x40);
            t44 = (u32)sub_40F8D8(r4 + 0x10, r6, fr + 0x34, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t45 = *G<u32>(fr + 0);
            t46 = *G<u32>(fr + 4);
            r0 = t45 | t46;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t45;
            r7 = t46;
            if ((t45 | t46) == 0) goto L_2943e4;
            t47 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t48 = *G<u32>(fr + 8);
            t50 = *G<u32>(fr + 0xc);
            t51 = r7;
            t52 = ((t48 >= r6) ? 0 : 1);
            r0 = t48;
            r1 = (t50 - t51) - t52;
            r2 = t48 - r6;
            r3 = 0;
            r14 = 0;
            if (!((u64)t50 >= (u64)t51 + t52)) {
                cnd_2944cc = r6 != r0;
                r0 = r6 - r0;
                if (cnd_2944cc) goto L_2943e4;
            }
        }
    }
L_2944d4:
    t53 = *G<u32>(fr + 0);
    t54 = *G<u32>(fr + 4);
    r5 = t53;
    r6 = t54;
    r0 = t53 | t54;
    if ((t53 | t54) != 0) {
        t55 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t56 = *G<u32>(fr + 8);
        t58 = *G<u32>(fr + 0xc);
        t59 = r6;
        t60 = ((t56 >= r5) ? 0 : 1);
        r0 = t56;
        r1 = (t58 - t59) - t60;
        r2 = t56 - r5;
        r3 = 0;
        r14 = 0;
        if (((u64)t58 >= (u64)t59 + t60)) goto L_29450c;
        cnd_2944f8 = r5 == r0;
        r0 = r5 - r0;
        if (cnd_2944f8) goto L_29450c;
    }
    t61 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29450c:
    t64 = vcallx(r9, 3, *G<u32>(*G<u32>(r9) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t64;
}

// 0x294344: machine-generated draft
// not decompiled yet: sub_293274, sub_2A3E40, sub_301214, sub_301288, sub_373350, sub_40F8D8
GFUNC(0x294344, u32, sub_294344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t63{}, t8{}, t9{};
    float t4{}, t5{}, t6{}, t7{};
    bool cnd_294344{}, cnd_29442c{}, cnd_2944cc{}, cnd_2944f8{};
    const Frame fr(120);   // 120 bytes of locals
    t3 = vcallx(r0 + 0x1cc, 2, *G<u32>(*G<u32>(r0 + 0x1cc) + 8), r2, r3, f0);
    t7 = xr.s3;
    t6 = xr.s2;
    t5 = xr.s1;
    t4 = xr.s0;
    t8 = (u32)sub_2A3E40(fr + 0x20, 0, 0, 0, t4, t5, 0, 0, t6, t7);
    cnd_294344 = (((r1 == 0) ? 0xffffffff : r1) + 1) == 0;
    r4 = r0;
    r5 = ((r1 == 0) ? 0xffffffff : r1);
    r6 = r2;
    r9 = r0 + 0x1cc;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    if (!(cnd_294344)) {
        if ((s32)r5 >= (s32)0) goto L_2943ac;
        t9 = *G<u32>(fr + 0x20);
        t11 = *G<u32>(fr + 0x24);
        t12 = (u32)((s32)(0 - r5) >> 0x1f);
        t13 = ((t9 >= (0 - r5)) ? 0 : 1);
        r0 = t9 - (0 - r5);
        r1 = (t11 - t12) - t13;
        r3 = 0 - r5;
        goto L_2943bc;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r0 = 0;
    r1 = 0;
    goto L_2943c0;
L_2943ac:
    t14 = *G<u32>(fr + 0x20);
    t15 = *G<u32>(fr + 0x24);
    r3 = fr + 0x20;
    r0 = t14 + r5;
    r2 = t15;
    r1 = (t15 + (u32)((s32)r5 >> 0x1f)) + (((t14 + r5) < t14) ? 1 : 0);
L_2943bc:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
L_2943c0:
    t16 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = 1 & ~(r6 >> 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (((1 & ~(r6 >> 1)) != 0) ? 0x4cfcb4 : r8);
    r11 = 0xffffffff;
    r5 = r6 & 1;
    if ((1 & ~(r6 >> 1)) != 0) {
    L_2943e4:
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x38) = t17;
        *G<u32>(fr + 0x3c) = t18;
        t19 = (u32)sub_373350(r4, fr + 0x38, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t20 = *G<u32>(fr + 0);
            t21 = *G<u32>(fr + 4);
            r6 = (((t20 | t21) == 0) ? r11 : t20);
            r7 = t21;
            r0 = t20 | t21;
            if ((t20 | t21) != 0) {
                t22 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t23 = *G<u32>(fr + 8);
                t25 = *G<u32>(fr + 0xc);
                t26 = r7;
                t27 = ((t23 >= r6) ? 0 : 1);
                r0 = t23;
                r1 = (t25 - t26) - t27;
                r2 = t23 - r6;
                r3 = 0;
                r14 = 0;
                if (((u64)t25 >= (u64)t26 + t27)) goto L_2944d4;
                cnd_29442c = r6 == r0;
                r6 = r6 - r0;
                if (cnd_29442c) goto L_2944d4;
            }
            t28 = (u32)sub_301288(fr + 0x40, r4 + 0xb8, 0, r3);
            t29 = *G<u32>(r4 + 0x124);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 != 0) {
                t31 = *G<u32>(*G<u32>(r4 + 0x120) + 8);
                t32 = *G<u32>(t31 + 0x10);
                t33 = *G<u32>(t31 + 0x14);
                r0 = (((t32 | t33) == 0) ? r11 : (t32 | t33));
                r7 = t32;
                r10 = t33;
                if ((t32 | t33) != 0) {
                    t34 = (u32)sub_2A3E40(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t35 = *G<u32>(fr + 0x10);
                    t37 = *G<u32>(fr + 0x14);
                    t38 = r10;
                    t39 = ((t35 >= r7) ? 0 : 1);
                    t40 = (!((u64)t37 >= (u64)t38 + t39) ? (r7 - (((u64)t37 >= (u64)t38 + t39) ? 0 : t35)) : (((u64)t37 >= (u64)t38 + t39) ? 0 : t35));
                    r0 = t40;
                    r1 = (t37 - t38) - t39;
                    r2 = t35 - r7;
                    r3 = 0;
                    r14 = 0;
                }
                r6 = ((r6 > r0) ? r0 : r6);
            }
            *G<u32>(fr + 0x40) = r8;
            t41 = (u32)sub_301214(fr + 0x40);
            t43 = (u32)sub_40F8D8(r4 + 0x10, r6, fr + 0x34, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t44 = *G<u32>(fr + 0);
            t45 = *G<u32>(fr + 4);
            r0 = t44 | t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t44;
            r7 = t45;
            if ((t44 | t45) == 0) goto L_2943e4;
            t46 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t47 = *G<u32>(fr + 8);
            t49 = *G<u32>(fr + 0xc);
            t50 = r7;
            t51 = ((t47 >= r6) ? 0 : 1);
            r0 = t47;
            r1 = (t49 - t50) - t51;
            r2 = t47 - r6;
            r3 = 0;
            r14 = 0;
            if (!((u64)t49 >= (u64)t50 + t51)) {
                cnd_2944cc = r6 != r0;
                r0 = r6 - r0;
                if (cnd_2944cc) goto L_2943e4;
            }
        }
    }
L_2944d4:
    t52 = *G<u32>(fr + 0);
    t53 = *G<u32>(fr + 4);
    r5 = t52;
    r6 = t53;
    r0 = t52 | t53;
    if ((t52 | t53) != 0) {
        t54 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t55 = *G<u32>(fr + 8);
        t57 = *G<u32>(fr + 0xc);
        t58 = r6;
        t59 = ((t55 >= r5) ? 0 : 1);
        r0 = t55;
        r1 = (t57 - t58) - t59;
        r2 = t55 - r5;
        r3 = 0;
        r14 = 0;
        if (((u64)t57 >= (u64)t58 + t59)) goto L_29450c;
        cnd_2944f8 = r5 == r0;
        r0 = r5 - r0;
        if (cnd_2944f8) goto L_29450c;
    }
    t60 = (u32)sub_293274(r4, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_29450c:
    t63 = vcallx(r9, 3, *G<u32>(*G<u32>(r9) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t63;
}

// 0x294528: machine-generated draft
// not decompiled yet: sub_2C55F4, sub_2C56A0, sub_2C5810, sub_2C5914, sub_301214, sub_301288
GFUNC(0x294528, u32, sub_294528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t21{};
    bool cnd_294568{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x541130);
    r6 = 0x541130;
    r0 = ((t1 == 0) ? 0xe0a0c3f8 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_301288(fr + 8, 0x5d4c80, 0, r3);
        t3 = *G<u8>(r6);
        if (t3 != 0) { t4 = *G<u32>(r6 + 4); }
        r1 = 0;
        r0 = ((t3 != 0) ? t4 : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x4cfcb4;
        if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
            t5 = (u32)sub_2C5914(r0, r1);
            t7 = (u32)(s32)*G<s16>(r6 + 2);
            *G<u32>(fr + 8) = r4;
            t8 = (u32)sub_301214(fr + 8);
            t9 = xr.r1;
            cnd_294568 = (((s32)t7 < (s32)0x12c) ? 0 : (((s32)t7 >= (s32)0x12c) ? 1 : r5)) != 0;
            r0 = (((((s32)t7 < (s32)0x12c) ? 0 : (((s32)t7 >= (s32)0x12c) ? 1 : r5)) != 0) ? 0xd0a0c002 : t8);
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (((s32)t7 < (s32)0x12c) ? 0 : (((s32)t7 >= (s32)0x12c) ? 1 : r5));
            if (cnd_294568) goto L_2945f8;
        } else {
            *G<u32>(fr + 8) = r4;
            t10 = (u32)sub_301214(fr + 8);
            t11 = xr.r1;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_2C5810(*G<u32>(r6 + 4) + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = 0;
        t15 = (u32)sub_2C56A0(*G<u32>(r6 + 4) + 8, 0x1ef590, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = *G<u32>(r6 + 4);
        t18 = (u32)sub_2C55F4(fr + 0, *G<u32>(t16 + 0x84), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        *G<u32>(t16 + 0x58) = t19;
        *G<u32>(t16 + 0x5c) = t20;
        t21 = os_ticks();
        *G<u32>(r6 + 8) = (u32)t21;
        *G<u32>(r6 + 0xc) = (u32)(t21 >> 32);
        r0 = 0;
        r1 = (u32)(t21 >> 32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t16 + 8;
    }
L_2945f8:
    return r0;
}

// 0x294618: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x294618, u32, sub_294618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u32>(0x541134);
    r1 = t2;
    r0 = 0x4cfcb4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r1 + 0x80);
        r2 = t3;
        if (t3 == 0) goto L_294668;
        goto L_294690;
    }
    *G<u32>(fr + 0) = r0;
    t4 = (u32)sub_301214(fr + 0);
    return 0;
L_294668:
    t6 = *G<u8>(r1 + 0x14);
    r1 = t6;
    r4 = ((t6 != 1) ? 0 : r4);
    if (t6 == 1) goto L_294690;
L_294678:
    *G<u32>(fr + 0) = r0;
    t7 = (u32)sub_301214(fr + 0);
    return r4;
L_294690:
    r4 = 1;
    goto L_294678;
}

// 0x2946a4: machine-generated draft
GFUNC(0x2946a4, u32, sub_2946A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x10);
    if (t2 >= r1) { *G<u32>(t1 + 0xc) = r1; }
    return ((t2 >= r1) ? 1 : ((t2 < r1) ? 0 : t1));
}

// 0x2946c0: machine-generated draft
// not decompiled yet: sub_29A2B0, sub_29D764, sub_2A3E1C, sub_2A5628, sub_301278, sub_344308
GFUNC(0x2946c0, u32, sub_2946C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        t6 = (u32)sub_301278(r5);
        t7 = *G<u32>(r5);
        t8 = *G<u32>(r5 + 4);
        t9 = *G<u32>(r5 + 8);
        r0 = r6;
        r14 = 0;
        r1 = t7;
        r2 = t8;
        r3 = t9;
        if (t6 != 0) {
            t10 = (u32)sub_29A2B0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t11 = (u32)sub_29D764(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t12 = *G<u32>(r4 + 0x64);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_344308(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x64) = r7;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x294744: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x294744, u32, sub_294744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_294798{}, cnd_2947f0{}, cnd_294834{}, cnd_29488c{};
    t1 = *G<u8>(0x5b1b10);
    r0 = t1;
    r5 = r1;
    r7 = 0x5410cc;
    r1 = 1;
    if (t1 == 0) goto L_294800;
    t2 = *G<u8>(0x60a80c);
    r0 = 0x60a7e0;
    r6 = (r2 & 0xffffff00) | r1;
    r4 = 0x60a7e0;
    r2 = r2 & 0xffffff00;
    r1 = t2;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_2947ac;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_2947ac;
        t5 = *G<u32>(r7);
        cnd_294798 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_294798) goto L_2947ac;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2947ac:
    t10 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t11 = *G<u8>(r4 + 0x2c);
        r1 = t11;
        r0 = r4;
        if (t11 == 2) goto L_294898;
        t12 = *G<u8>(r0 + 0x2c);
        r1 = t12;
        if (t12 == 1) {
            t13 = *G<u32>(r0 + 0x28);
            r1 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r7);
                cnd_2947f0 = (r1 & ~t14) == 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_2947f0) goto L_294898;
            }
        }
    }
L_2947fc:
    return r0;
L_294800:
    t15 = *G<u8>(0x60a7dc);
    r0 = 0x60a7b0;
    r6 = (r2 & 0xffffff00) | r1;
    r4 = 0x60a7b0;
    r2 = r2 & 0xffffff00;
    r1 = t15;
    if (t15 != 2) {
        t16 = *G<u8>(r0 + 0x2c);
        r1 = t16;
        if (t16 != 1) goto L_294848;
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_294848;
        t18 = *G<u32>(r7);
        cnd_294834 = (r1 & ~t18) != 0;
        r2 = t18;
        r1 = r1 & ~t18;
        if (cnd_294834) goto L_294848;
    }
    t19 = (u32)sub_3033BC(r0, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_294848:
    t23 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
    r0 = (u32)(s32)(s8)r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 == 0) goto L_2947fc;
    t24 = *G<u8>(r4 + 0x2c);
    r1 = t24;
    r0 = r4;
    if (t24 != 2) {
        t25 = *G<u8>(r0 + 0x2c);
        r1 = t25;
        if (t25 != 1) goto L_2947fc;
        t26 = *G<u32>(r0 + 0x28);
        r1 = t26;
        if (t26 == 0) goto L_2947fc;
        t27 = *G<u32>(r7);
        cnd_29488c = (r1 & ~t27) != 0;
        r2 = t27;
        r1 = r1 & ~t27;
        if (cnd_29488c) goto L_2947fc;
    }
L_294898:
    return sub_303398(r0);
}
