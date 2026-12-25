// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x171a28: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171a28, u32, sub_171A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u16>(r1 + 0x5e);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_2F834C(r0, r1, 0, 0, f0, f1);
    }
    return r0;
}

// 0x171a40: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171a40, u32, sub_171A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t5{}, t6{};
    t1 = *G<u32>(r0 + 0x2a0);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    t6 = xr.s1;
    t5 = xr.s0;
    *G<u32>(t4 + 0x10) = r1;
    return sub_2F834C(r0, 0x110000a, 0, 0, t5, t6);
}

// 0x171a74: machine-generated draft
// not decompiled yet: sub_2F81A4
GFUNC(0x171a74, u32, sub_171A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F81A4(r0, 0, 0, r3);
    *G<u8>(t1 + 0x27c) = r1;
    *G<u32>(t1 + 0x298) = 0;
    *G<u32>(t1) = 0x4c7514;
    *G<u32>(t1 + 0x29c) = 0;
    *G<u32>(t1 + 0x2a0) = 0;
    return t1;
}

// 0x171aa4: machine-generated draft
// not decompiled yet: sub_2F8098, sub_321AB0
GFUNC(0x171aa4, u32, sub_171AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F8098(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x171ab4: machine-generated draft
GFUNC(0x171ab4, u32, sub_171AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    if ((t1 - 0xff00) != 0xff) { t2 = *G<u32>(r0 + 8); }
    return (((t1 - 0xff00) == 0xff) ? 0 : (((t1 - 0xff00) != 0xff) ? t2 : r0));
}

// 0x171acc: machine-generated draft
GFUNC(0x171acc, u32, sub_171ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    if ((t1 - 0xff00) != 0xff) { t2 = *G<u16>(r0 + 0x56); }
    return (((t1 - 0xff00) == 0xff) ? 0 : (((t1 - 0xff00) != 0xff) ? t2 : r0));
}

// 0x171ae4: machine-generated draft
GFUNC(0x171ae4, u32, sub_171AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u16>(r0 + 0x66);
    if (t1 == 0) { t2 = *G<u16>(r0 + 0x74); }
    r1 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = *G<u16>(r0 + 0x82);
        if (t3 == 0) { t4 = *G<u16>(r0 + 0x90); }
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) { t5 = *G<u16>(r0 + 0x9e); }
        t6 = ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) && ((((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) ? t5 : r0) == 0);
        r1 = ((t3 == 0) ? t4 : t3);
        r0 = (((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) ? t5 : r0);
        if (t6 != 0) goto L_171b18;
    }
    r0 = 1;
L_171b18:
    return r0;
}

// 0x171b1c: machine-generated draft
// not decompiled yet: sub_171C9C
GFUNC(0x171b1c, u32, sub_171B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_171C9C(r0, ((r1 > 0x98967f) ? 0x98967f : r1) + *G<u32>(r0 + 8));
}

// 0x171b38: machine-generated draft
GFUNC(0x171b38, u32, sub_171B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(r1) = *G<u32>(r0 + 0x812);
    *G<u32>(r1 + 4) = *G<u32>(r0 + 0x816);
    t3 = *G<u16>(r0 + 0x81a);
    *G<u16>(r1 + 8) = t3;
    return t3;
}

// 0x171b58: machine-generated draft
GFUNC(0x171b58, u32, sub_171B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(32);   // 32 bytes of locals
    if (r1 >= 6) return ((r1 >= 6) ? 0 : r0);
    r0 = ((r1 >= 6) ? 0 : r0);
    *G<u32>(fr + 0x14) = r0 + 0xa2;
    *G<u32>(fr + 0) = r0 + 0x5c;
    *G<u32>(fr + 4) = r0 + 0x6a;
    *G<u32>(fr + 8) = r0 + 0x78;
    *G<u32>(fr + 0xc) = r0 + 0x86;
    *G<u32>(fr + 0x10) = r0 + 0x94;
    return *G<u32>((fr + 0) + (r1 << 2));
}

// 0x171b9c: machine-generated draft
// not decompiled yet: sub_172194, sub_2F7DE4
EXTRA_RESULTS(0x171b9c, 2)
GFUNC(0x171b9c, u32, sub_171B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_171c50{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u8>(fr + 4) = 0;
    *G<u8>(fr + 0) = 0;
    t2 = *G<u32>(fr + 0x48);
    t3 = (u32)sub_2F7DE4(0, r2, fr + 4, fr + 0);
    t4 = xr.r1;
    t5 = *G<u8>(fr + 0);
    r8 = r0;
    r9 = 0;
    r10 = 0x530640;
    r4 = r2;
    r6 = r1;
    r7 = r3;
    r5 = t2;
    r14 = 0;
    r0 = t5;
    r3 = fr + 0;
    r2 = 0;
    r1 = t4;
    if (t5 == 0) {
        t7 = (u32)sub_2F7DE4(0, r6, fr + 4, fr + 0);
        t8 = xr.r1;
        r0 = t7;
        r3 = fr + 0;
        r2 = 0;
        r1 = t8;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r9;
    *G<u16>(fr + 0x20) = r6;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
    *G<u16>(fr + 0x22) = r4;
    r4 = 0;
    r9 = fr + 0xc;
    r6 = fr + 0x20;
L_171c2c:
    t9 = *G<u16>(r6 + (r4 << 1));
    r0 = r6 + (r4 << 1);
    r2 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_172194(r8, *G<u8>(fr + 0), r2, r9 + ((r4 + (r4 << 2)) << 1));
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    cnd_171c50 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_171c50) goto L_171c2c;
    *G<u32>(r7) = *G<u32>(fr + 0xc);
    *G<u32>(r7 + 4) = *G<u32>(fr + 0x10);
    *G<u16>(r7 + 8) = *G<u16>(fr + 0x14);
    *G<u32>(r5) = *G<u32>(fr + 0x16);
    *G<u32>(r5 + 4) = *G<u32>(fr + 0x1a);
    *G<u16>(r5 + 8) = *G<u16>(fr + 0x1e);
    return (xr.r1 = r1, 1);
}

// 0x171c9c: machine-generated draft
// not decompiled yet: sub_2F7280, sub_2F75AC, sub_2F75BC, sub_2F7688, sub_2F7A0C, sub_2FF48C
GFUNC(0x171c9c, u32, sub_171C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r4 = r0;
    r2 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) == 0xff) {
        t2 = *G<u8>(r4 + 0x21);
        t3 = *G<u16>(r4 + 0x60);
        t4 = *G<u16>(r4 + 0x6e);
        t5 = *G<u16>(r4 + 0x7c);
        t6 = *G<u16>(r4 + 0x8a);
        t7 = *G<u16>(r4 + 0x98);
        t8 = *G<u16>(r4 + 0xa6);
        t9 = (u32)(s32)*G<s8>(r4 + 0xc);
        *G<u8>(r4 + 0x22) = t2;
        *G<u16>(r4 + 0x62) = t3;
        *G<u16>(r4 + 0x70) = t4;
        *G<u16>(r4 + 0x7e) = t5;
        *G<u16>(r4 + 0x8c) = t6;
        *G<u16>(r4 + 0x9a) = t7;
        *G<u8>(r4 + 0xd) = t9;
        *G<u16>(r4 + 0xa8) = t8;
        *G<u32>(r4 + 8) = ((r1 > 0x98967f) ? 0x98967f : r1);
        t10 = (u32)sub_2F7688(r4, t9);
        t12 = (u32)(s32)*G<s8>(r4 + 0xc);
        t13 = (u32)sub_2F7688(r4, t12 + 1);
        t14 = xr.r1;
        t15 = (u32)(s32)*G<s8>(r4 + 0xc);
        r0 = t15;
        r8 = (((s32)t15 <= (s32)0x63) ? 1 : t2);
        r7 = (((s32)t15 <= (s32)0x63) ? 0x530640 : t3);
        r1 = t14;
        r6 = t10;
        r12 = t5;
        r2 = 0;
        r3 = t7;
        r5 = t13;
        r14 = 0;
        if ((s32)t15 <= (s32)0x63) {
        L_171d3c:
            t16 = *G<u32>(r4 + 8);
            r0 = t16;
            if (t16 >= r5) {
                t17 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t17;
                if ((s32)t17 >= (s32)0x63) goto L_171e1c;
                *G<u8>(r4 + 0xc) = (u32)(s32)(s8)(r0 + 1);
                t18 = (u32)sub_2F7688(r4, (u32)(s32)(s8)(r0 + 1) + 1);
                t19 = xr.r1;
                r0 = t18;
                r6 = r5;
                r1 = t19;
                r2 = 0;
                r14 = 0;
                r5 = t18;
            } else {
                if (r0 >= r6) goto L_171e1c;
                t20 = *G<u8>(r4 + 0xc);
                *G<u8>(r4 + 0xc) = (u32)(s32)(s8)(t20 - 1);
                t21 = (u32)sub_2F7688(r4, (u32)(s32)(s8)(t20 - 1));
                t22 = xr.r1;
                r0 = t21;
                r5 = r6;
                r1 = t22;
                r2 = 0;
                r14 = 0;
                r6 = t21;
            }
            t23 = *G<u8>(r4 + 0x23);
            r0 = t23;
            if (t23 != 0) {
                t24 = (u32)(s32)*G<s8>(r4 + 0xc);
                t25 = (u32)sub_2F75BC(r0, t24, r4 + 0x21);
                t26 = *G<u8>(r4 + 0x22);
                t27 = *G<u8>(r4 + 0x21);
                *G<u16>(r4 + 0x1e) = t25;
                r1 = t26;
                r2 = t27;
                r0 = t25;
                r14 = 0;
                if (t26 != t27) {
                    t28 = *G<u32>(r7);
                    t29 = *G<u8>(t28 + 0x3ff);
                    r0 = t28;
                    r1 = t29;
                    if (t29 == 0) {
                        t30 = (u32)sub_2F75AC();
                        r0 = t30;
                        r14 = 0;
                        if (t30 == 0) {
                            t31 = *G<u16>(r4 + 0x1e);
                            t32 = *G<u32>(r7);
                            *G<u32>(fr + 0) = r8;
                            t33 = (u32)sub_2FF48C(t32, 0x6a, t31, fr + 0);
                            t34 = xr.r1;
                            r2 = 0;
                            r0 = t33;
                            r3 = 0;
                            r1 = t34;
                            r14 = 0;
                        }
                    }
                }
            }
            t35 = (u32)(s32)*G<s8>(r4 + 0xc);
            r0 = t35;
            if ((s32)t35 <= (s32)0x63) goto L_171d3c;
        }
    L_171e1c:
        t36 = (u32)(s32)*G<s8>(r4 + 0xc);
        t37 = (u32)(s32)*G<s8>(r4 + 0xd);
        r0 = t36;
        r1 = t37;
        if (t36 != t37) goto L_171e34;
    }
    return 0;
L_171e34:
    t38 = (u32)sub_2F7280(r4);
    t39 = (u32)sub_2F7A0C(r4, 0);
    return 1;
}

// 0x171e58: machine-generated draft
// not decompiled yet: sub_2FBC90, sub_309A20
GFUNC(0x171e58, u32, sub_171E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t11{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    r4 = r0;
    r5 = t1 + 0xe0;
    r1 = t6;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    if ((t6 & 1) == 0) {
        t7 = *G<u16>(r4 + 0x6a);
        *G<u16>(r4 + 0x6c) = t7;
        t8 = *G<u16>(r0 + 0x14);
        r1 = t7;
        r6 = 0;
        r5 = t8;
        if (t8 != 0x3e8) {
            r0 = r5 - 0x3e9;
            if ((r5 - 0x300) != 0xe9) {
                t9 = (u32)sub_2FBC90(r4, 0x1e);
                t10 = *G<u16>(r4 + 0x6a);
                t11 = (u64)0x51eb851f * (u64)(t9 * r5);
                *G<u16>(r4 + 0x6a) = (u32)(s32)(s16)(t10 - ((u32)(t11 >> 32) >> 5));
                r1 = t10;
                r0 = (u32)(s32)(s16)(t10 - ((u32)(t11 >> 32) >> 5));
                r2 = (u32)t11;
                r3 = 0;
                r14 = 0;
                if ((s32)(u32)(s32)(s16)(t10 - ((u32)(t11 >> 32) >> 5)) >= (s32)0) goto L_171ef8;
            }
        }
        *G<u16>(r4 + 0x6a) = r6;
    }
L_171ef8:
    return r0;
}

// 0x171f04: machine-generated draft
// not decompiled yet: sub_2DA504, sub_2F7DC4
GFUNC(0x171f04, u32, sub_171F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_171f7c{}, cnd_171fa8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r8 = 0xffff;
    r0 = t1;
    if (t1 == 0xffff) {
        t3 = (u32)sub_2DA504(0, r1, fr + 0);
        t4 = xr.r1;
        r7 = 0x530640;
        r2 = fr + 0;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        r4 = ((t3 != 0) ? 0 : r4);
        r6 = ((t3 != 0) ? (fr + 0) : r6);
        if (t3 == 0) goto L_171fa0;
    L_171f44:
        t5 = *G<u32>(r6 + (r4 << 2));
        r1 = t5;
        if (t5 == 0) goto L_171fa8;
        t7 = (u32)sub_2F7DC4(0, r1, 0);
        t8 = xr.r1;
        r0 = t7;
        r2 = 0;
        r1 = t8;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = *G<u16>(r5 + 2);
            r1 = t9;
            r0 = r4 & 0xff;
            if (t9 == r8) {
                if (r0 < 5) { t10 = *G<u16>(((r0 < 5) ? (r5 + (r0 << 1)) : r0) + 0x32); }
                cnd_171f7c = r0 < 5;
                r0 = ((r0 < 5) ? t10 : ((r0 < 5) ? (r5 + (r0 << 1)) : r0));
                if (cnd_171f7c) goto L_171f90;
            }
            r0 = 0;
        L_171f90:
            t11 = *G<u32>(r6 + (r4 << 2));
            r1 = t11;
            if (r0 != t11) goto L_171fa8;
        }
        r0 = 1;
    L_171fa0:
        return r0;
    L_171fa8:
        cnd_171fa8 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_171fa8) goto L_171f44;
    }
    return 0;
}

// 0x171fc8: machine-generated draft
// not decompiled yet: sub_2FCA80
GFUNC(0x171fc8, u32, sub_171FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2FCA80(r0, 0x5c);
    t2 = xr.r1;
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t2;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2FCA80(r4, 0x18);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_172000;
    }
    return 0;
L_172000:
    t5 = (u32)(s32)*G<s16>(r4 + 0x5c);
    r0 = t5;
    if ((s32)t5 > (s32)0) {
        if (r0 != 1) {
            *G<u16>(r4 + 0x5e) = r0;
            r0 = 0x270f;
            r1 = 0;
            if ((s32)r5 >= (s32)0) {
                r1 = (((s32)r5 > (s32)r0) ? r0 : r5);
                r5 = (((s32)r5 > (s32)r0) ? r0 : r5);
            }
            t6 = *G<u16>(r4 + 0x5c);
            *G<u16>(r4 + 0x5c) = (u32)(s32)(s16)(t6 - r1);
            if ((s32)(u32)(s32)(s16)(t6 - r1) < (s32)1) { *G<u16>(r4 + 0x5c) = (((s32)(u32)(s32)(s16)(t6 - r1) < (s32)1) ? 1 : (u32)(s32)(s16)(t6 - r1)); }
            r0 = (((s32)(u32)(s32)(s16)(t6 - r1) < (s32)1) ? 1 : (u32)(s32)(s16)(t6 - r1));
        }
    }
    return 1;
}

// 0x17205c: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x17205c, float, sub_17205C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t7{};
    r4 = r0;
    r5 = r1;
    switch (r1) {
        case 0: goto L_1720d8;
        case 1: goto L_172098;
        case 2: goto L_1720a0;
        case 3: goto L_1720a8;
        case 4: goto L_1720b0;
        case 5: goto L_1720b8;
        case 6: goto L_1720c0;
        case 7: goto L_1720c8;
        case 8: goto L_1720d0;
    }
    goto L_1720d8;
L_172098:
    r1 = 0x33;
    goto L_1720dc;
L_1720a0:
    r1 = 0x34;
    goto L_1720dc;
L_1720a8:
    r1 = 0x35;
    goto L_1720dc;
L_1720b0:
    r1 = 0x36;
    goto L_1720dc;
L_1720b8:
    r1 = 0x37;
    goto L_1720dc;
L_1720c0:
    r1 = 0x38;
    goto L_1720dc;
L_1720c8:
    r1 = 0x39;
    goto L_1720dc;
L_1720d0:
    r1 = 0x3a;
    goto L_1720dc;
L_1720d8:
    r1 = 0;
L_1720dc:
    r0 = 0;
    r7 = 9;
    if (r1 != 0) {
        t1 = *G<u16>((r4 + ((r1 + (r1 << 2)) << 2)) + 0xb0);
        r0 = r4 + ((r1 + (r1 << 2)) << 2);
        r1 = ((t1 == 9) ? r7 : t1);
        if (t1 != 9) {
            t2 = (u32)sub_2F7B60(r0 + 0xb0);
            t3 = (u32)sub_2F7B60(r4 + 0x54c);
            r0 = t3 + t2;
            r1 = (u32)(s32)(s8)(t3 + t2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t2;
        }
        t4 = ((((s32)((u32)(s32)(s8)r1 + 9) >= (s32)0) && ((s32)r7 >= (s32)(u32)(s32)(s8)r1)) ? (u32)(s32)(s8)r1 : (((s32)((u32)(s32)(s8)r1 + 9) >= (s32)0) ? r7 : 0xfffffff7));
        r0 = (u32)(s32)(s8)t4;
        r1 = (u32)(s32)(s8)r1;
    }
    t5 = *G<u8>((r4 + r5) + 0x808);
    r1 = t5;
    f0 = ((t5 != 0) ? 0.0f : f0);
    if (t5 == 0) {
        r1 = 0xfffffff7;
        if ((s32)(r0 + 9) >= (s32)0) {
            r1 = (((s32)r0 > (s32)9) ? r7 : (((s32)r0 <= (s32)9) ? r0 : r1));
        }
        t6 = *G<u32>(0x4e676c);
        t7 = *G<float>((t6 + ((((s32)(r1 + 9) >= (s32)0x13) ? 0x12 : (r1 + 9)) << 2)) + 8);
        r0 = t6 + ((((s32)(r1 + 9) >= (s32)0x13) ? 0x12 : (r1 + 9)) << 2);
        f0 = t7;
        r1 = t6;
    }
    return f0;
}

// 0x172194: machine-generated draft
// not decompiled yet: sub_2F6F3C, sub_2F6F8C, sub_2F7A0C, sub_2FBC90, sub_309A20
EXTRA_RESULTS(0x172194, 2)
GFUNC(0x172194, u32, sub_172194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t55{}, t56{}, t7{}, t9{};
    bool cnd_1721b0{}, cnd_172474{}, cnd_172480{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    r4 = 0;
    r6 = r1;
    r5 = r2;
    r7 = r3;
    r8 = 0x530640;
L_1721b0:
    t2 = (u32)sub_2F6F3C(0, r5, r4 & 0xff, 0);
    *G<u8>(r7 + r4) = t2;
    cnd_1721b0 = (s32)(r4 + 1) < (s32)2;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t2;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1721b0) goto L_1721b0;
    t3 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u16>(fr + 0xa) = r5;
    t4 = *G<u16>((t3 + (r6 << 1)) + 0x32);
    *G<u32>(fr + 0xc) = t4;
    r1 = t3;
    r0 = t4;
    r9 = t3 + (r6 << 1);
    r10 = 0x4ec440;
    r8 = 0;
    r11 = 1;
L_172208:
    *G<u16>(r9 + 0x32) = *G<u16>((fr + 8) + (r8 << 1));
    t7 = (u32)sub_2F6F8C(*G<u32>(fr + 0x14));
    t9 = (u32)sub_2F7A0C(*G<u32>(fr + 0x14), 1);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
L_172230:
    t11 = *G<u8>(r7 + r6);
    r4 = r7 + r6;
    r1 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r10);
        t14 = *G<u32>(*G<u32>(t12 + 0x1e0));
        if (t14 > r1) { *G<u32>(t12 + 0x1e8) = r1; }
        if (t14 > r1) { *G<u8>(t12 + 0x1f0) = r11; }
        t15 = (u32)sub_309A20(t12 + 0x1dc, ((t14 <= r1) ? 0xffffffff : r1));
        t16 = xr.r1;
        *G<u32>(t12 + 0x1ec) = t15;
        t17 = *G<u8>(r4);
        r0 = t17 - 0x28;
        r5 = t12 + 0x1dc;
        r1 = t16;
        r2 = 0;
        r14 = 0;
        switch (t17 - 0x28) {
            case 0: goto L_172300;
            case 1: goto L_17231c;
            case 2: goto L_172338;
            case 3: goto L_172354;
            case 4: goto L_172370;
            case 5: goto L_17238c;
            case 6: goto L_172354;
            case 7: goto L_172458;
            case 8: goto L_172458;
            case 9: goto L_172458;
            case 10: goto L_172458;
            case 11: goto L_1723a8;
            case 12: goto L_1723a8;
            case 13: goto L_1723a8;
            case 14: goto L_1723a8;
            case 15: goto L_1723a8;
            case 16: goto L_1723a8;
            case 17: goto L_1723a8;
            case 18: goto L_1723a8;
            case 19: goto L_172458;
            case 20: goto L_172408;
            case 21: goto L_172408;
            case 22: goto L_172408;
            case 23: goto L_172408;
            case 24: goto L_172408;
            case 25: goto L_172408;
            case 26: goto L_172408;
            case 27: goto L_172408;
            case 28: goto L_172408;
            case 29: goto L_172408;
            case 30: goto L_172408;
            case 31: goto L_172408;
        }
        goto L_172458;
    L_172300:
        t19 = *G<u16>(*G<u32>(fr + 0x14) + 0x60);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t19;
        r0 = t19;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_17231c:
        t21 = *G<u16>(*G<u32>(fr + 0x14) + 0x6e);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t21;
        r0 = t21;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_172338:
        t23 = *G<u16>(*G<u32>(fr + 0x14) + 0x7c);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t23;
        r0 = t23;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_172354:
        t25 = *G<u16>(*G<u32>(fr + 0x14) + 0x8a);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t25;
        r0 = t25;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_172370:
        t27 = *G<u16>(*G<u32>(fr + 0x14) + 0x98);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t27;
        r0 = t27;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_17238c:
        t29 = *G<u16>(*G<u32>(fr + 0x14) + 0xa6);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t29;
        r0 = t29;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        goto L_172474;
    L_1723a8:
        t30 = *G<u8>(r4);
        t32 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), t30);
        t34 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x3b);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = (u32)(s32)(s16)(t34 + t32);
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        r0 = 0xfffffff7;
        r2 = (u32)(s32)(s16)(t34 + t32);
        r3 = 9;
        r14 = 0;
        r4 = t32;
        if ((s32)((u32)(s32)(s16)(t34 + t32) + 9) >= (s32)0) goto L_1723f8;
    L_1723f0:
        *G<u16>(r1) = r0;
        goto L_172474;
    L_1723f8:
        r2 = (((s32)r2 > (s32)r3) ? r3 : r2);
    L_172400:
        *G<u16>(r1) = r2;
        goto L_172474;
    L_172408:
        t35 = *G<u8>(r4);
        t37 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), t35);
        t39 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x48);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = (u32)(s32)(s16)(t39 + t37);
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        r0 = (u32)(s32)(s16)(t39 + t37);
        r2 = 0xfffffff7;
        r3 = 9;
        r14 = 0;
        r4 = t37;
        if ((s32)((u32)(s32)(s16)(t39 + t37) + 9) < (s32)0) goto L_172400;
        r0 = (((s32)r0 > (s32)r3) ? r3 : r0);
        goto L_1723f0;
    L_172458:
        t40 = *G<u8>(r4);
        t42 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), t40);
        *G<u16>(((fr + 0) + (r8 << 2)) + (r6 << 1)) = t42;
        r1 = ((fr + 0) + (r8 << 2)) + (r6 << 1);
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_172474:
    cnd_172474 = (s32)(r6 + 1) < (s32)2;
    r6 = r6 + 1;
    if (cnd_172474) goto L_172230;
    cnd_172480 = (s32)(r8 + 1) < (s32)2;
    r8 = r8 + 1;
    if (cnd_172480) goto L_172208;
    t43 = *G<u8>(r7);
    r0 = t43;
    if (t43 != 0) {
        t44 = (u32)(s32)*G<s16>(fr + 0);
        t45 = (u32)(s32)*G<s16>(fr + 4);
        if (t44 == t45) { *G<u8>(r7) = ((t44 == t45) ? 0 : t44); }
        if (t44 != t45) { *G<u16>(r7 + 2) = ((t44 == t45) ? 0 : t44); }
        if (t44 != t45) { t46 = *G<u16>(fr + 4); }
        if (t44 != t45) { *G<u16>(r7 + 6) = ((t44 != t45) ? t46 : ((t44 == t45) ? 0 : t44)); }
        r0 = ((t44 != t45) ? t46 : ((t44 == t45) ? 0 : t44));
        r1 = t45;
    }
    t47 = *G<u8>(r7 + 1);
    r1 = t47;
    r0 = r7 + 1;
    if (t47 != 0) {
        t48 = (u32)(s32)*G<s16>(fr + 2);
        t49 = (u32)(s32)*G<s16>(fr + 6);
        if (t48 == t49) { *G<u8>(r0) = ((t48 == t49) ? 0 : t48); }
        if (t48 != t49) { *G<u16>(r7 + 4) = ((t48 == t49) ? 0 : t48); }
        if (t48 != t49) { t50 = *G<u16>(fr + 6); }
        if (t48 != t49) { *G<u16>(r7 + 8) = ((t48 != t49) ? t50 : r0); }
        r1 = ((t48 == t49) ? 0 : t48);
        r2 = t49;
        r0 = ((t48 != t49) ? t50 : r0);
    }
    *G<u16>(r9 + 0x32) = *G<u32>(fr + 0xc);
    t53 = (u32)sub_2F6F8C(*G<u32>(fr + 0x14));
    t55 = (u32)sub_2F7A0C(*G<u32>(fr + 0x14), 1);
    t56 = xr.r1;
    return (xr.r1 = t56, t55);
}

// 0x172514: machine-generated draft
// not decompiled yet: sub_1734AC, sub_2DA504, sub_2F77C8, sub_2F7A0C, sub_2F7B1C, sub_2F7B30, sub_2F7DC4, sub_3FB064, sub_3FB130
GFUNC(0x172514, u32, sub_172514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_172574{}, cnd_172660{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r9 = 0xffff;
    r0 = ((t1 != 0xffff) ? 0 : t1);
    if (t1 == 0xffff) {
        t3 = (u32)sub_2DA504(0, r1, fr + 0);
        t4 = xr.r1;
        r11 = 0x530640;
        r2 = fr + 0;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(fr + 0x14) = r5 + 0x812;
            r0 = r5 + 0x812;
            r4 = 0;
            r10 = fr + 0;
        L_172564:
            t5 = *G<u16>(r5 + 2);
            r1 = t5;
            r0 = r4 & 0xff;
            if (t5 == r9) {
                if (r0 < 5) { t6 = *G<u16>(((r0 < 5) ? (r5 + (r0 << 1)) : r0) + 0x32); }
                cnd_172574 = r0 < 5;
                r0 = ((r0 < 5) ? t6 : ((r0 < 5) ? (r5 + (r0 << 1)) : r0));
                if (cnd_172574) goto L_172588;
            }
            r0 = 0;
        L_172588:
            t7 = *G<u32>(r10 + (r4 << 2));
            r1 = t7;
            if (r0 != t7) {
                if (r1 != 0) {
                    t9 = (u32)sub_2F7DC4(0, r1, 0);
                    t10 = xr.r1;
                    r0 = t9;
                    r2 = 0;
                    r1 = t10;
                    r3 = 0;
                    r14 = 0;
                    if (t9 == 0) goto L_172660;
                }
                t11 = *G<u16>(r5 + 2);
                t12 = *G<u32>(r10 + (r4 << 2));
                r0 = t11;
                r6 = t12;
                r7 = r4 & 0xff;
                if (t11 == r9) {
                    if (r6 != 0) {
                        t14 = (u32)sub_2F7B30(0, r6, r7);
                        r0 = t14;
                        r2 = 0;
                        r1 = 0;
                        r14 = 0;
                        if (t14 == 0) goto L_172660;
                    }
                    t15 = *G<u16>((r5 + (r7 << 1)) + 0x32);
                    *G<u16>((r5 + (r7 << 1)) + 0x32) = r6;
                    t17 = (u32)sub_2F7B1C(*G<u32>(fr + 0x14));
                    t18 = xr.r1;
                    r0 = t17;
                    r8 = t15;
                    r1 = t18;
                    r14 = 0;
                    if (t15 != 0) {
                        t20 = (u32)sub_3FB064(0, r8);
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    if (r6 != 0) {
                        t22 = (u32)sub_3FB130(0, r6);
                        r0 = t22;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t23 = (u32)sub_1734AC(r5, r7);
                    t24 = (u32)sub_2F7A0C(r5, 0);
                    t26 = (u32)sub_2F77C8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    t27 = xr.r1;
                    r1 = t27;
                    r0 = t26;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_172660:
            cnd_172660 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_172660) goto L_172564;
            r0 = 1;
        }
    }
    return r0;
}

// 0x172680: machine-generated draft
// not decompiled yet: sub_2FCA80
GFUNC(0x172680, u32, sub_172680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r0 = (((s32)t1 <= (s32)0) ? 0 : t1);
    if ((s32)t1 > (s32)0) {
        r5 = 0;
        if ((s32)r6 > (s32)0) {
            t2 = (u32)sub_2FCA80(r4, 0x1b);
            t3 = xr.r1;
            r1 = t3;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t2 != 0) {
                t4 = (u32)(s32)*G<s16>(r4 + 0x5c);
                t5 = (u32)(s32)*G<s16>(r4 + 0x60);
                r0 = t4;
                r1 = t5;
                if ((s32)t5 > (s32)t4) {
                    if ((s32)r0 > (s32)0) {
                        *G<u16>(r4 + 0x5e) = r0;
                        t6 = *G<u16>(r4 + 0x5c);
                        t7 = (u32)(s32)*G<s16>(r4 + 0x60);
                        *G<u16>(r4 + 0x5c) = (u32)(s32)(s16)(t6 + (((s32)r6 > (s32)0x270f) ? 0x270f : r6));
                        t8 = (((s32)(u32)(s32)(s16)(t6 + (((s32)r6 > (s32)0x270f) ? 0x270f : r6)) > (s32)t7) ? t7 : (u32)(s32)(s16)(t6 + (((s32)r6 > (s32)0x270f) ? 0x270f : r6)));
                        *G<u16>(r4 + 0x5c) = t8;
                        r0 = t8;
                        r2 = t6;
                        r1 = t7;
                        r6 = (((s32)r6 > (s32)0x270f) ? 0x270f : r6);
                    }
                    r5 = 1;
                }
            }
        }
        if ((s32)r7 > (s32)0) {
            t9 = (u32)sub_2FCA80(r4, 0x1c);
            t10 = xr.r1;
            r1 = t10;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t11 = (u32)(s32)*G<s16>(r4 + 0x6a);
                t12 = (u32)(s32)*G<s16>(r4 + 0x6e);
                r0 = t11;
                r1 = t12;
                if ((s32)t12 > (s32)t11) {
                    *G<u16>(r4 + 0x6c) = r0;
                    t13 = (u32)(s32)*G<s16>(r4 + 0x5c);
                    r0 = t13;
                    if ((s32)t13 > (s32)0) {
                        t14 = (u32)(s32)*G<s16>(r4 + 0x6e);
                        t15 = *G<u16>(r4 + 0x6a);
                        *G<u16>(r4 + 0x6a) = (u32)(s32)(s16)(t15 + (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7));
                        t16 = (((s32)(u32)(s32)(s16)(t15 + (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7)) > (s32)t14) ? t14 : (u32)(s32)(s16)(t15 + (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7)));
                        *G<u16>(r4 + 0x6a) = t16;
                        r0 = t16;
                        r1 = t14;
                        r7 = (((s32)r7 > (s32)0x3e7) ? 0x3e7 : r7);
                    }
                    r5 = 1;
                }
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x17278c: machine-generated draft
GFUNC(0x17278c, u32, sub_17278C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((r1 < 0x5e) ? (((r1 >= 0x5e) ? 0 : r0) + (((r1 < 0x5e) ? (r1 + (r1 << 2)) : r1) << 2)) : ((r1 >= 0x5e) ? 0 : r0));
    if (r1 < 0x5e) { t2 = (u32)(s32)*G<s8>(t1 + 0xc2); }
    return ((r1 < 0x5e) ? t2 : t1);
}

// 0x1727a4: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x1727a4, u32, sub_1727A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_172818{};
    r6 = 0;
    r8 = r0;
    r7 = 0;
    r9 = 0x4ec440;
    r4 = 0;
    r10 = 1;
L_1727c0:
    t1 = (u32)sub_2FCA80(r8, r4);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r9);
        t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
        if (t5 > r4) { *G<u32>(t3 + 0x1e8) = r4; }
        if (t5 > r4) { *G<u8>(t3 + 0x1f0) = r10; }
        t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= r4) ? 0xffffffff : r4));
        t7 = xr.r1;
        *G<u32>(t3 + 0x1ec) = t6;
        t8 = *G<u8>(t6 + 0x36);
        r0 = t8;
        r1 = t7;
        r5 = t3 + 0x1dc;
        r2 = 0;
        r14 = 0;
        r7 = ((t8 > r6) ? r4 : r7);
        r6 = ((t8 > r6) ? t8 : r6);
    }
    cnd_172818 = (s32)(r4 + 1) < (s32)0x5e;
    r4 = r4 + 1;
    if (cnd_172818) goto L_1727c0;
    return r7;
}

// 0x172830: machine-generated draft
// not decompiled yet: sub_2F6F8C, sub_2F77C8, sub_2F7A0C, sub_3FB064
EXTRA_RESULTS(0x172830, 2)
GFUNC(0x172830, u32, sub_172830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1728d4{};
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r1 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) == 0xff) {
        t2 = *G<u16>(r5 + 0x32);
        t3 = *G<u16>(r5 + 0x34);
        t4 = *G<u16>(r5 + 0x36);
        t5 = ((t3 != 0) ? (((t2 != 0) ? 1 : 0) + 1) : ((t2 != 0) ? 1 : 0));
        t6 = *G<u16>(r5 + 0x38);
        t7 = ((t4 != 0) ? (((t3 != 0) ? (t5 & 0xff) : t5) + 1) : ((t3 != 0) ? (t5 & 0xff) : t5));
        t8 = *G<u16>(r5 + 0x3a);
        t9 = ((t6 != 0) ? (((t4 != 0) ? (t7 & 0xff) : t7) + 1) : ((t4 != 0) ? (t7 & 0xff) : t7));
        t10 = ((t8 != 0) ? (((t6 != 0) ? (t9 & 0xff) : t9) + 1) : ((t6 != 0) ? (t9 & 0xff) : t9));
        r1 = t8;
        r0 = ((t8 != 0) ? (t10 & 0xff) : t10);
        if (((t8 != 0) ? (t10 & 0xff) : t10) != 0) {
            r7 = 0x530640;
            r4 = 0;
            r6 = 0;
        L_1728ac:
            t11 = *G<u16>((r5 + (r4 << 1)) + 0x32);
            *G<u16>(0x812 + (r5 + (r4 << 1))) = t11;
            r0 = r5 + (r4 << 1);
            r2 = 0x812;
            r1 = t11;
            if (t11 != 0) {
                *G<u16>(r0 + 0x32) = r6;
                t13 = (u32)sub_3FB064(0, r1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_1728d4 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_1728d4) goto L_1728ac;
            t14 = (u32)sub_2F6F8C(r5);
            t15 = (u32)sub_2F7A0C(r5, 0);
            return sub_2F77C8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x17290c: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x17290c, u32, sub_17290C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31C1A4(r0, r1, 0x81c, r3);
}

// 0x172918: machine-generated draft
// not decompiled yet: sub_2F7F20
GFUNC(0x172918, u32, sub_172918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_172948{};
    if (r1 >= 0x5e) return ((r1 >= 0x5e) ? 0 : r0);
    r0 = ((r1 >= 0x5e) ? 0 : r0);
    t1 = (u32)(s32)*G<s8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc2);
    r3 = r0;
    r2 = t1;
    r0 = (r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0;
    if (!(((t1 + 1) == 0) || (t1 == 0))) {
        *G<u8>(r0 + 0x12) = (u32)(s32)(s8)(r2 - 1);
        cnd_172948 = (u32)(s32)(s8)(r2 - 1) == 0;
        r2 = (u32)(s32)(s8)(r2 - 1);
        if (cnd_172948) goto L_172990;
    }
    r4 = 0;
L_172960:
    r0 = r1 - 0x20;
    switch (r1 - 0x20) {
        case 0: goto L_1729b8;
        case 1: goto L_1729b8;
        case 2: goto L_1729d0;
        case 3: goto L_1729d0;
        case 4: goto L_1729e8;
        case 5: goto L_1729e8;
        case 6: goto L_172a00;
        case 7: goto L_172a00;
    }
    goto L_172a0c;
L_172990:
    t2 = *G<u8>(r0 + 0x13);
    r2 = ((t2 == 3) ? 1 : t2);
    if (t2 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    r4 = 1;
    goto L_172960;
L_1729b8:
    t3 = (u32)sub_2F7F20(r3, 2);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_172a0c;
L_1729d0:
    t4 = (u32)sub_2F7F20(r3, 3);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_172a0c;
L_1729e8:
    t5 = (u32)sub_2F7F20(r3, 4);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_172a0c;
L_172a00:
    t6 = (u32)sub_2F7F20(r3, 5);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_172a0c:
    return r4;
}

// 0x172a14: machine-generated draft
// not decompiled yet: sub_173398, sub_2F6D44, sub_2F7E14, sub_2FB268, sub_2FC8B8, sub_309A20, sub_30A1DC, sub_31C1A4, sub_321E1C, sub_322234, sub_41E6C0
GFUNC(0x172a14, u32, sub_172A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_172bd4_r6{}, sv_172c44_r6{}, sv_172cb4_r6{}, sv_172d24_r6{}, t1{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    u64 t33{}, t35{}, t41{}, t43{}, t49{}, t51{}, t57{}, t59{};
    bool cnd_172bb8{}, cnd_172dc8{}, cnd_172e20{}, cnd_172f30{}, cnd_173130{};
    const Frame fr(280);   // 280 bytes of locals
    *G<u32>(fr + 232) = r0;
    *G<u32>(fr + 236) = r1;
    *G<u32>(fr + 240) = r2;
    t1 = *G<u32>(fr + 0xf0);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_322234(r4, 0x81c);
        t4 = (u32)sub_2F6D44(r4, 0, 0, 0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r8 < 0xb9) {
        t5 = *G<u32>(0x4ec440);
        t7 = *G<u32>(*G<u32>(t5 + 0x950));
        if (r8 < t7) { *G<u32>(t5 + 0x958) = r8; }
        if (r8 < t7) { *G<u8>(t5 + 0x960) = 1; }
        t8 = (u32)sub_309A20(t5 + 0x94c, ((r8 >= t7) ? 0xffffffff : r8));
        *G<u32>(t5 + 0x95c) = t8;
        *G<u16>(r4) = r8;
        *G<u16>(r4 + 2) = *G<u8>(t8 + 0x4c);
        *G<u16>(r4 + 0x30) = *G<u16>(t8 + 0x48);
        t12 = *G<u32>(r4 + 0x58);
        t13 = *G<u16>(t8 + 0x4a);
        *G<u32>(r4 + 0x58) = (t13 & 3) | (t12 & 0xfffffff8);
        *G<u32>(r4 + 0x58) = (8 & ((u32)*G<u16>(t8 + 0x4a) << 1)) | (((t13 & 3) | (t12 & 0xfffffff8)) & 0xfffffff7);
        t15 = *G<u8>(t8 + 0x4c);
        t16 = *G<u32>(0x4ec440);
        t18 = *G<u32>(*G<u32>(t16 + 0x918));
        if (t18 > t15) { *G<u32>(t16 + 0x920) = t15; }
        if (t18 > t15) { *G<u8>(t16 + 0x928) = 1; }
        t19 = (u32)sub_309A20(t16 + 0x914, ((t18 <= t15) ? 0xffffffff : t15));
        *G<u32>(t16 + 0x924) = t19;
        t21 = *G<u8>(t19 + 0x6e);
        t22 = *G<u32>(r4 + 0x58);
        *G<u32>(r4 + 0x58) = (t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4));
        r9 = 0x4ec440;
        r1 = ((t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4))) << 0x17;
        r7 = 1;
        r0 = (t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4));
        r6 = t16 + 0x914;
        r2 = t22;
        r14 = 0;
        r5 = t8;
        r8 = 8;
        r3 = t21;
        if (8 < ((((t22 & 0xfffffe0f) | (0x1f0 & (t21 << 4))) << 0x17) >> 0x1b)) {
            *G<u32>(r4 + 0x58) = (r0 & 0xfffffe0f) | 0x80;
            r0 = (r0 & 0xfffffe0f) | 0x80;
        }
        *G<u8>(r4 + 0xc) = (*G<u32>(r5) << 0x11) >> 0x19;
        *G<u32>(r4 + 8) = (u32)(u16)*G<u32>(r5 + 0xc);
        t25 = *G<u32>(fr + 0xf0);
        *G<u32>(fr + 0xa8) = 0;
        *G<u32>(fr + 0xac) = 0;
        *G<u32>(fr + 0xb0) = 0;
        *G<u32>(fr + 0xb4) = 0;
        *G<u32>(fr + 0xb8) = 0;
        *G<u32>(fr + 0xbc) = 0;
        r0 = *G<u32>(r5);
        r8 = 0;
        if (t25 != 0) {
            *G<u32>(fr + 0xa8) = (r0 << 2) >> 0x11;
            t27 = *G<u32>(r5 + 4);
            *G<u32>(fr + 0xb0) = (t27 << 0x12) >> 0x12;
            *G<u32>(fr + 0xb4) = (t27 << 4) >> 0x12;
            r0 = (*G<u32>(r5 + 8) << 0x12) >> 0x12;
            r1 = (t27 << 4) >> 0x12;
        } else {
            t29 = *G<u32>(r5 + 0x2c);
            cnd_172bb8 = ((r0 << 2) >> 0x11) >= ((t29 << 0x11) >> 0x11);
            r1 = t29;
            r0 = (r0 << 2) >> 0x11;
            r6 = (t29 << 0x11) >> 0x11;
            if (!(cnd_172bb8)) {
                r1 = r6;
                sv_172bd4_r6 = r0;
                r0 = r6;
                r6 = sv_172bd4_r6;
            }
            t30 = (u32)sub_30A1DC();
            t31 = *G<u32>(t30);
            t32 = *G<u32>(t30 + 4);
            t33 = (u64)t31 * (u64)0x6c078965;
            t34 = (((t31 * 0x5d588b65) + ((t32 * 0x6c078965) + (u32)(t33 >> 32))) + 0) + (((0x269ec3 + (u32)t33) < 0x269ec3) ? 1 : 0);
            *G<u32>(t30) = 0x269ec3 + (u32)t33;
            *G<u32>(t30 + 4) = t34;
            t35 = (u64)t34 * (u64)((r0 - r6) + 1);
            *G<u32>(fr + 0xa8) = (u32)(t35 >> 32) + r6;
            t36 = *G<u32>(r5 + 0x2c);
            t37 = *G<u32>(r5 + 4);
            r9 = (r0 - r6) + 1;
            r14 = 0;
            r3 = t31;
            r1 = t36 << 3;
            r2 = t37;
            r12 = 0x5d588b65;
            r10 = (u32)t33;
            r11 = (u32)(t33 >> 32);
            r0 = (t37 << 0x12) >> 0x12;
            r6 = (t36 << 3) >> 0x12;
            if (((t37 << 0x12) >> 0x12) < ((t36 << 3) >> 0x12)) {
                r1 = r6;
                sv_172c44_r6 = r0;
                r0 = r6;
                r6 = sv_172c44_r6;
            }
            t38 = (u32)sub_30A1DC();
            t39 = *G<u32>(t38);
            t40 = *G<u32>(t38 + 4);
            t41 = (u64)t39 * (u64)0x6c078965;
            t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + (((0x269ec3 + (u32)t41) < 0x269ec3) ? 1 : 0);
            *G<u32>(t38) = 0x269ec3 + (u32)t41;
            *G<u32>(t38 + 4) = t42;
            t43 = (u64)t42 * (u64)((r0 - r6) + 1);
            *G<u32>(fr + 0xb0) = (u32)(t43 >> 32) + r6;
            t44 = *G<u32>(r5 + 4);
            t45 = *G<u32>(r5 + 0x30);
            r9 = (r0 - r6) + 1;
            r14 = 0;
            r3 = t39;
            r2 = t42;
            r1 = t44 << 4;
            r12 = 0x5d588b65;
            r10 = (u32)t41;
            r11 = (u32)(t41 >> 32);
            r0 = (t44 << 4) >> 0x12;
            r6 = (t45 << 0x12) >> 0x12;
            if (((t44 << 4) >> 0x12) < ((t45 << 0x12) >> 0x12)) {
                r1 = r6;
                sv_172cb4_r6 = r0;
                r0 = r6;
                r6 = sv_172cb4_r6;
            }
            t46 = (u32)sub_30A1DC();
            t47 = *G<u32>(t46);
            t48 = *G<u32>(t46 + 4);
            t49 = (u64)t47 * (u64)0x6c078965;
            t50 = (((t47 * 0x5d588b65) + ((t48 * 0x6c078965) + (u32)(t49 >> 32))) + 0) + (((0x269ec3 + (u32)t49) < 0x269ec3) ? 1 : 0);
            *G<u32>(t46 + 4) = t50;
            *G<u32>(t46) = 0x269ec3 + (u32)t49;
            t51 = (u64)t50 * (u64)((r0 - r6) + 1);
            *G<u32>(fr + 0xb4) = (u32)(t51 >> 32) + r6;
            t52 = *G<u32>(r5 + 0x30);
            t53 = *G<u32>(r5 + 8);
            r9 = (r0 - r6) + 1;
            r14 = 0;
            r12 = 0x6c078965;
            r1 = (t53 << 0x12) >> 0x12;
            r3 = (t48 * 0x6c078965) + (u32)(t49 >> 32);
            r2 = 0x269ec3 + (u32)t49;
            r10 = (u32)t49;
            r11 = (u32)(t49 >> 32);
            r0 = t52 << 4;
            r6 = (t52 << 4) >> 0x12;
            if (((t53 << 0x12) >> 0x12) < ((t52 << 4) >> 0x12)) {
                r0 = r6;
                sv_172d24_r6 = r1;
                r1 = r6;
                r6 = sv_172d24_r6;
            }
            t54 = (u32)sub_30A1DC();
            t55 = *G<u32>(t54);
            t56 = *G<u32>(t54 + 4);
            t57 = (u64)t55 * (u64)0x6c078965;
            t58 = (((t55 * 0x5d588b65) + ((t56 * 0x6c078965) + (u32)(t57 >> 32))) + 0) + ((((u32)t57 + 0x269ec3) < (u32)t57) ? 1 : 0);
            *G<u32>(t54 + 4) = t58;
            *G<u32>(t54) = (u32)t57 + 0x269ec3;
            t59 = (u64)t58 * (u64)((r1 - r6) + 1);
            r0 = (u32)(t59 >> 32) + r6;
            r9 = (r1 - r6) + 1;
            r14 = 0x269ec3;
            r2 = (u32)t57 + 0x269ec3;
            r3 = t56;
            r12 = 0x5d588b65;
            r10 = (u32)t57;
            r11 = (u32)(t57 >> 32);
            r1 = (u32)t59;
        }
        *G<u32>(fr + 0xb8) = r0;
        *G<u32>(fr + 0xbc) = *G<u16>(r5 + 0x34) & 0x7f;
        t61 = (u32)(s32)*G<s16>(r4 + 0x5c);
        *G<u32>(fr + 0xc4) = t61;
        r0 = 0;
        r2 = fr + 0xa8;
        r12 = r4 + 0x5c;
        r6 = r4 + 0x6a;
        r9 = r4 + 0x78;
        r10 = r4 + 0x86;
        r11 = r4 + 0x94;
        r14 = r4 + 0xa2;
    L_172da8:
        r1 = ((r0 >= 6) ? r8 : r1);
        if (r0 < 6) {
            *G<u32>(fr + 0x90) = r12;
            *G<u32>(fr + 0x94) = r6;
            *G<u32>(fr + 0x98) = r9;
            *G<u32>(fr + 0x9c) = r10;
            *G<u32>(fr + 0xa0) = r11;
            *G<u32>(fr + 0xa4) = r14;
            r1 = *G<u32>((fr + 0x90) + (r0 << 2));
            r3 = fr + 0x90;
        }
        t63 = *G<u32>(r2 + (r0 << 2));
        *G<u16>(r1 + 8) = t63;
        *G<u16>(r1 + 4) = t63;
        *G<u16>(r1) = t63;
        *G<u16>(r1 + 2) = t63;
        cnd_172dc8 = (s32)(r0 + 1) < (s32)6;
        r3 = t63;
        r0 = r0 + 1;
        if (cnd_172dc8) goto L_172da8;
        t64 = *G<u32>(fr + 0xf0);
        r0 = t64;
        if (t64 != 0) {
            t65 = (u32)sub_2FB268(r4);
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t65 != 1) {
                t66 = *G<u32>(fr + 0xc4);
                *G<u16>(r4 + 0x5c) = t66;
                *G<u16>(r4 + 0x5e) = t66;
                r0 = t66;
            }
        }
        r0 = 0;
        r1 = 9;
        r3 = 0x10;
    L_172e20:
        *G<u16>((r4 + (r0 << 1)) + 0x32) = r8;
        *G<u16>((r4 + (r0 << 1)) + 0x44) = r3;
        cnd_172e20 = r1 != 1;
        r2 = r4 + (r0 << 1);
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_172e20) goto L_172e20;
        t67 = *G<u32>(r5 + 0xc);
        *G<u16>(fr + 0x84) = (t67 << 6) >> 0x16;
        t68 = *G<u32>(r5 + 0x10);
        *G<u16>(fr + 0x7c) = (t67 << 2) >> 0x1c;
        *G<u16>(fr + 0x7e) = (t68 << 0x12) >> 0x1c;
        *G<u16>(fr + 0x86) = t68 & 0xffff03ff;
        *G<u16>(fr + 0x88) = (t68 << 8) >> 0x16;
        *G<u16>(fr + 0x80) = (t68 << 4) >> 0x1c;
        t69 = *G<u32>(0x49de3c);
        t70 = *G<u32>(0x49de40);
        r0 = 0;
        r1 = t69;
        r2 = (t68 << 4) >> 0x1c;
        r3 = t70;
        r6 = fr + 0x84;
        r9 = fr + 0x7c;
        r12 = (t68 << 8) >> 0x16;
    L_172e98:
        t71 = *G<u16>(r9 + (r0 << 1));
        r2 = t71;
        if (t71 >= 0xd) {
            t72 = *G<u16>(r6 + (r0 << 1));
            *G<u16>((r4 + ((u32)(u16)r3 << 1)) + 0x32) = t72;
            *G<u16>((r4 + ((u32)(u16)r3 << 1)) + 0x44) = r2;
            r11 = (r3 >> 0x10) << 0x10;
            r12 = r4 + ((u32)(u16)r3 << 1);
            r10 = t72;
            r3 = (u32)(u16)((u32)(u16)r3 + 1) | ((r3 >> 0x10) << 0x10);
        } else {
            r10 = r6 + (r0 << 1);
            if (r2 >= 0xa) {
                t73 = *G<u16>(r10);
                *G<u16>((r4 + ((r1 >> 0x10) << 1)) + 0x32) = t73;
                *G<u16>((r4 + ((r1 >> 0x10) << 1)) + 0x44) = r2;
                r11 = (u32)(u16)r1;
                r12 = r4 + ((r1 >> 0x10) << 1);
                r10 = t73;
                r1 = (u32)(u16)r1 | (((r1 >> 0x10) + 1) << 0x10);
            } else {
                t74 = *G<u16>(r10);
                *G<u16>((r4 + ((u32)(u16)r1 << 1)) + 0x32) = t74;
                *G<u16>((r4 + ((u32)(u16)r1 << 1)) + 0x44) = r2;
                r11 = (r1 >> 0x10) << 0x10;
                r12 = r4 + ((u32)(u16)r1 << 1);
                r10 = t74;
                r1 = (u32)(u16)((u32)(u16)r1 + 1) | ((r1 >> 0x10) << 0x10);
            }
        }
        cnd_172f30 = (s32)(r0 + 1) < (s32)3;
        r0 = r0 + 1;
        if (cnd_172f30) goto L_172e98;
        *G<u16>(r4 + 0x56) = (*G<u32>(r5 + 8) << 2) >> 0x10;
        t76 = (u32)sub_31C1A4(fr + 0, 0x49de5c, 0x7c, r3);
        t77 = *G<u32>(r5 + 0x14);
        *G<u16>(fr + 2) = (u32)((s32)(t77 << 0x1b) >> 0x1b);
        *G<u16>(fr + 6) = (u32)((s32)(t77 << 0x16) >> 0x1b);
        *G<u16>(fr + 0xa) = (u32)((s32)(t77 << 0x11) >> 0x1b);
        *G<u16>(fr + 0xe) = (u32)((s32)(t77 << 0xc) >> 0x1b);
        *G<u16>(fr + 0x12) = (u32)((s32)(t77 << 7) >> 0x1b);
        *G<u16>(fr + 0x16) = (u32)((s32)(t77 << 2) >> 0x1b);
        t78 = *G<u32>(r5 + 0x18);
        *G<u16>(fr + 0x1a) = (u32)((s32)(t78 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x1e) = (u32)((s32)(t78 << 0x16) >> 0x1b);
        t79 = *G<u32>(r5 + 0x1c);
        *G<u16>(fr + 0x22) = (u32)((s32)(t79 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x26) = (u32)((s32)(t79 << 0x16) >> 0x1b);
        *G<u16>(fr + 0x2a) = (u32)((s32)(t79 << 0x11) >> 0x1b);
        *G<u16>(fr + 0x2e) = (u32)((s32)(t79 << 0xc) >> 0x1b);
        *G<u16>(fr + 0x32) = (u32)((s32)(t79 << 7) >> 0x1b);
        *G<u16>(fr + 0x36) = (u32)((s32)(t79 << 2) >> 0x1b);
        t80 = *G<u32>(r5 + 0x20);
        *G<u16>(fr + 0x4a) = (u32)((s32)(t80 << 7) >> 0x1b);
        *G<u16>(fr + 0x3a) = (u32)((s32)(t80 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x3e) = (u32)((s32)(t80 << 0x16) >> 0x1b);
        *G<u16>(fr + 0x42) = (u32)((s32)(t80 << 0x11) >> 0x1b);
        *G<u16>(fr + 0x46) = (u32)((s32)(t80 << 0xc) >> 0x1b);
        t81 = *G<u32>(r5 + 0x24);
        *G<u16>(fr + 0x4e) = (u32)((s32)(t81 << 7) >> 0x1b);
        *G<u16>(fr + 0x62) = (u32)((s32)(t81 << 0xc) >> 0x1b);
        *G<u16>(fr + 0x52) = (u32)((s32)(t80 << 2) >> 0x1b);
        *G<u16>(fr + 0x56) = (u32)((s32)(t81 << 0x1b) >> 0x1b);
        *G<u16>(fr + 0x5a) = (u32)((s32)(t81 << 0x16) >> 0x1b);
        *G<u16>(fr + 0x5e) = (u32)((s32)(t81 << 0x11) >> 0x1b);
        t82 = *G<u32>(0x4ec440);
        t84 = *G<u32>(*G<u32>(t82 + 0x1e0));
        if (t84 > 0x10) { *G<u32>(t82 + 0x1e8) = 0x10; }
        if (t84 > 0x10) { *G<u8>(t82 + 0x1f0) = r7; }
        t85 = (u32)sub_309A20(t82 + 0x1dc, ((t84 <= 0x10) ? 0xffffffff : 0x10));
        *G<u32>(t82 + 0x1ec) = t85;
        *G<u16>(fr + 0x66) = *G<u16>(t85 + 8);
        t88 = *G<u32>(r5 + 0x28);
        t89 = *G<u8>(r5 + 0x4c);
        t90 = (u32)sub_173398(0, (t88 << 0x14) >> 0x1c, t89);
        *G<u16>(fr + 0x6a) = t90;
        t91 = *G<u16>(r5 + 0x34);
        *G<u16>(fr + 0x6e) = (t91 << 0x15) >> 0x1f;
        *G<u16>(fr + 0x72) = (t91 << 0x16) >> 0x1d;
        t92 = *G<u32>(r5 + 0x28);
        *G<u16>(fr + 0x76) = t92 & 1;
        *G<u16>(fr + 0x7a) = (t92 << 0x18) >> 0x19;
        r0 = t92 & 1;
        r1 = (t92 << 0x18) >> 0x19;
        r2 = t89;
        r3 = (u32)((s32)(t81 << 0x1b) >> 0x1b);
        r12 = (u32)((s32)(t81 << 0x16) >> 0x1b);
        r14 = 0;
        r6 = 0;
        r9 = fr + 0;
    L_173130:
        t93 = (u32)(s32)*G<s16>(r9 + (r6 << 2));
        t94 = (u32)(s32)*G<s16>((r9 + (r6 << 2)) + 2);
        *G<u16>((r4 + ((t93 + (t93 << 2)) << 2)) + 0xb0) = t94;
        cnd_173130 = (s32)(r6 + 1) < (s32)0x1f;
        r1 = t94;
        r0 = (r4 + ((t93 + (t93 << 2)) << 2)) + 0xb0;
        r6 = r6 + 1;
        if (cnd_173130) goto L_173130;
        t95 = (u32)sub_41E6C0(r4 + 0x808);
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0x1b) >> 0x1b)) { *G<u8>(r4 + 0x809) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0x16) >> 0x1b)) { *G<u8>(r4 + 0x80a) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0x11) >> 0x1b)) { *G<u8>(r4 + 0x80b) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 0xc) >> 0x1b)) { *G<u8>(r4 + 0x80c) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 7) >> 0x1b)) { *G<u8>(r4 + 0x80d) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x14) << 2) >> 0x1b)) { *G<u8>(r4 + 0x80e) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x18) << 0x1b) >> 0x1b)) { *G<u8>(r4 + 0x80f) = r7; }
        if ((s32)9 < (s32)(u32)((s32)(*G<u32>(r5 + 0x18) << 0x16) >> 0x1b)) { *G<u8>(r4 + 0x810) = r7; }
        *G<u16>(r4 + 0xe) = r8;
        *G<u16>(r4 + 0x10) = r8;
        *G<u16>(r4 + 0x12) = *G<u16>(r5 + 0x3c);
        *G<u16>(r4 + 0x14) = *G<u16>(r5 + 0x3e);
        *G<u16>(r4 + 0x16) = *G<u16>(r5 + 0x40);
        *G<u16>(r4 + 0x18) = *G<u16>(r5 + 0x42);
        *G<u16>(r4 + 0x1a) = *G<u16>(r5 + 0x44);
        *G<u16>(r4 + 0x1c) = *G<u16>(r5 + 0x46);
        *G<u8>(r4 + 0x2d) = (*G<u32>(r5 + 0x30) << 1) >> 0x1d;
        *G<u8>(r4 + 0x2e) = (*G<u32>(r5 + 0x28) << 5) >> 0x1d;
        t112 = *G<u32>(r5 + 0x28);
        *G<u8>(r4 + 0x2f) = (t112 << 3) >> 0x1e;
        t113 = *G<u32>(r5 + 0x28);
        r0 = (t112 << 3) >> 0x1e;
        r1 = t113;
        r14 = 0;
        if ((t113 & 0x1f000) != 0) {
            t114 = *G<u32>(0x4e676c);
            t115 = (u32)(s32)*G<s16>(r5 + 0x3a);
            t116 = *G<u8>(t114 + 0x5f);
            t118 = (u32)sub_321E1C((u32)((s32)(s16)(*G<u8>((t114 + ((r1 << 8) >> 0x1d)) + 0x60)) * (s32)(s16)(0x64)), t116);
            t120 = (u32)sub_2FC8B8(t118 & 0xff);
            r3 = 0;
            r0 = t120;
            r6 = (r1 << 0xb) >> 0x1c;
            r2 = 0;
            r5 = t115;
            r7 = (r1 << 0xf) >> 0x1b;
            r14 = 0;
            r1 = 0;
            if (t120 != 0) {
                t121 = (u32)sub_2F7E14(r4, r7, (u32)(s32)(s8)r6, r5);
                r3 = 0;
                r1 = 0;
                r0 = t121;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x1732e8: machine-generated draft
// not decompiled yet: sub_2F6A00, sub_2F6A14, sub_2F7280, sub_2F77C8, sub_2F7A0C, sub_2FD250, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
GFUNC(0x1732e8, u32, sub_1732E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
        *G<u16>(fr + 0x80) = *G<u16>(r4);
        t3 = (u32)sub_2F6A14(fr + 0x80);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u16>(fr + 0x80);
            t5 = (u32)sub_2FD2FC(fr + 0xc);
            t6 = (u32)sub_2FD2E8(t5 + 0x28);
            t7 = (u32)sub_2FD27C(t6 - 0x34, t4, 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = (u32)sub_2F6A00(fr + 8, r6);
            t9 = (u32)sub_2FD250(fr + 8);
            *G<u8>(r4 + 0x26) = t9;
            t10 = *G<u8>(fr + 0x13);
            t11 = *G<u32>(r4 + 0x58);
            t12 = ((t10 == 0) ? (((t10 != 0) ? (t11 | 0x1000) : t11) & 0xffffefff) : ((t10 != 0) ? (t11 | 0x1000) : t11));
            *G<u32>(r4 + 0x58) = t12;
            t13 = (u32)sub_2F7280(r4);
            t14 = (u32)sub_2F7A0C(r4, 1);
            t16 = (u32)sub_2F77C8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = xr.r1;
            r5 = fr + 8;
            r0 = t16;
            r1 = t17;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x173398: machine-generated draft
GFUNC(0x173398, u32, sub_173398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (u32)(s32)(s16)(r2 | (r1 << 0xc));
}

// 0x1733a4: machine-generated draft
// not decompiled yet: sub_172A14
GFUNC(0x1733a4, u32, sub_1733A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_1733b4{};
    t1 = *G<u16>(r0 + 2);
    r2 = t1;
    r3 = t1 - 0xffff;
    if ((t1 - 0xff00) != 0xff) {
        cnd_1733b4 = (r2 - 0xfff0) < 8;
        r2 = r2 - 0xfff0;
        if (!(cnd_1733b4)) {
            return sub_172A14(r0, r1, 1);
        }
    }
    return r0;
}

// 0x1733d0: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x1733d0, u32, sub_1733D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_173444{};
    r6 = 0;
    r8 = r0;
    r7 = 0;
    r9 = 0x4ec440;
    r4 = 0;
    r10 = 1;
L_1733ec:
    t1 = (u32)sub_2FCA80(r8, r4);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(r9);
        t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
        if (t5 > r4) { *G<u32>(t3 + 0x1e8) = r4; }
        if (t5 > r4) { *G<u8>(t3 + 0x1f0) = r10; }
        t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= r4) ? 0xffffffff : r4));
        t7 = xr.r1;
        *G<u32>(t3 + 0x1ec) = t6;
        t8 = *G<u8>(t6 + 0x36);
        r0 = t8;
        r1 = t7;
        r5 = t3 + 0x1dc;
        r2 = 0;
        r14 = 0;
        r7 = ((t8 > r6) ? r4 : r7);
        r6 = ((t8 > r6) ? t8 : r6);
    }
    cnd_173444 = (s32)(r4 + 1) < (s32)0x5e;
    r4 = r4 + 1;
    if (cnd_173444) goto L_1733ec;
    *G<u8>(r8 + 0x5b) = r7;
    return r0;
}

// 0x17345c: machine-generated draft
GFUNC(0x17345c, u32, sub_17345C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x58);
    *G<u16>(r0 + 2) = (u32)*G<u16>(r0) - 0x10;
    *G<u32>(r0 + 0x58) = ((t1 & 0xfffffff8) & 0xfffffff7) | 3;
    *G<u16>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x16) = 0;
    *G<u16>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x2d) = 2;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2f) = 0;
    return r0;
}

// 0x1734ac: machine-generated draft
// not decompiled yet: sub_2351E4, sub_235334, sub_2F6F3C, sub_2F7DE4
GFUNC(0x1734ac, u32, sub_1734AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1734c8{}, cnd_173544{}, cnd_173598{};
    const Frame fr(64);   // 64 bytes of locals
    if (r1 >= 5) return r0;
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_1734c8:
    t1 = (u32)sub_2351E4((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb0, r6);
    cnd_1734c8 = (s32)(r4 + 1) < (s32)0x5e;
    r1 = r6;
    r0 = t1;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1734c8) goto L_1734c8;
    t2 = *G<u16>((r5 + (r6 << 1)) + 0x32);
    r0 = r5 + (r6 << 1);
    r7 = t2;
    if (t2 != 0) {
        *G<u8>(fr + 4) = 0;
        *G<u8>(fr + 8) = 0;
        t4 = (u32)sub_2F7DE4(0, r7, fr + 4, fr + 8);
        t5 = xr.r1;
        t6 = *G<u8>(fr + 4);
        r10 = 0x530640;
        r0 = t6;
        r3 = fr + 8;
        r2 = 0;
        r1 = t5;
        r14 = 0;
        if (t6 == 3) {
            t7 = *G<u8>(fr + 8);
            r0 = t7;
            if (t7 == r6) {
                r4 = 0;
                r8 = fr + 0x10;
                r9 = fr + 0xc;
            L_173544:
                t9 = (u32)sub_2F6F3C(0, r7, r4 & 0xff, r9 + (r4 << 1));
                *G<u32>(r8 + (r4 << 2)) = t9;
                cnd_173544 = (s32)(r4 + 1) < (s32)2;
                r0 = t9;
                r2 = 0;
                r3 = r9 + (r4 << 1);
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_173544) goto L_173544;
                r4 = 0;
            L_173570:
                t10 = *G<u32>(r8 + (r4 << 2));
                r0 = t10;
                if (t10 != 0) {
                    t11 = (u32)(s32)*G<s16>(r9 + (r4 << 1));
                    t12 = (u32)sub_235334((r5 + ((r0 + (r0 << 2)) << 2)) + 0xb0, r6, t11);
                    r0 = t12;
                    r1 = r6;
                    r2 = t11;
                    r14 = 0;
                }
                cnd_173598 = (s32)(r4 + 1) < (s32)2;
                r4 = r4 + 1;
                if (cnd_173598) goto L_173570;
            }
        }
    }
    return r0;
}

// 0x1735b0: machine-generated draft
GFUNC(0x1735b0, u32, sub_1735B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x2d);
    if (t1 < 8) { t2 = *G<u16>(((t1 >= 8) ? 0 : ((t1 < 8) ? (r0 + (t1 << 1)) : r0)) + 0xe); }
    t3 = ((t1 < 8) ? t2 : ((t1 >= 8) ? 0 : ((t1 < 8) ? (r0 + (t1 << 1)) : r0)));
    return t3;
}

// 0x1735c8: machine-generated draft
GFUNC(0x1735c8, u32, sub_1735C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)(s32)*G<s16>(r0 + 0x6a);
    *G<u16>(r0 + 0x6c) = t1;
    t2 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r3 = t1;
    r1 = t2;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u32>(fr + 4);
        if ((s32)t3 < (s32)0) { *G<u32>(fr + 4) = 0; }
        r2 = t3;
        r1 = (((s32)t3 < (s32)0) ? 0 : 0x3e7);
        r12 = 0;
        if ((s32)t3 >= (s32)0) {
            *G<u32>(fr + 4) = (((s32)r1 >= (s32)r2) ? r2 : r1);
            r1 = (((s32)r1 >= (s32)r2) ? r2 : r1);
        }
        t4 = (u32)(s32)*G<s16>(r0 + 0x6e);
        *G<u16>(r0 + 0x6a) = (u32)(s32)(s16)(r1 + r3);
        *G<u16>(r0 + 0x6a) = (((s32)(u32)(s32)(s16)(r1 + r3) > (s32)t4) ? t4 : (u32)(s32)(s16)(r1 + r3));
        r1 = (((s32)(u32)(s32)(s16)(r1 + r3) > (s32)t4) ? t4 : (u32)(s32)(s16)(r1 + r3));
        r2 = t4;
    }
    return r0;
}

// 0x173630: machine-generated draft
GFUNC(0x173630, u32, sub_173630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(12);   // 12 bytes of locals
    t1 = (u32)(s32)*G<s16>(r0 + 0x5c);
    if ((s32)t1 > (s32)0) { t2 = (u32)(s32)*G<s16>(r0 + 0x60); }
    if (((s32)t1 <= (s32)0) || ((s32)(((s32)t1 > (s32)0) ? t2 : r3) <= (s32)t1)) return ((((s32)t1 <= (s32)0) || ((s32)(((s32)t1 > (s32)0) ? t2 : r3) <= (s32)t1)) ? 0 : r0);
    r2 = t1;
    r0 = ((((s32)t1 <= (s32)0) || ((s32)(((s32)t1 > (s32)0) ? t2 : r3) <= (s32)t1)) ? 0 : r0);
    r3 = (((s32)t1 > (s32)0) ? t2 : r3);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u16>(r0 + 0x5e) = r2;
    t3 = *G<u32>(fr + 4);
    if ((s32)t3 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r4 = 0;
    r12 = t3;
    r1 = (((s32)t3 < (s32)0) ? 0 : 0x270f);
    if ((s32)t3 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r1 >= (s32)r12) ? r12 : r1);
        r1 = (((s32)r1 >= (s32)r12) ? r12 : r1);
    }
    *G<u16>(r0 + 0x5c) = (u32)(s32)(s16)(r1 + r2);
    *G<u16>(r0 + 0x5c) = (((s32)(u32)(s32)(s16)(r1 + r2) > (s32)r3) ? r3 : (u32)(s32)(s16)(r1 + r2));
    return 1;
}

// 0x1736a4: machine-generated draft
// not decompiled yet: sub_2FCC80
GFUNC(0x1736a4, u32, sub_1736A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{};
    bool cnd_1736c0{};
    *G<u16>(r0 + 0x5e) = *G<u16>(r0 + 0x5c);
    t2 = *G<u16>(r0 + 0x60);
    *G<u16>(r0 + 0x5c) = t2;
    r5 = r0;
    r4 = 0;
    r0 = t2;
L_1736c0:
    t3 = (u32)sub_2FCC80(r5, r4);
    cnd_1736c0 = (s32)(r4 + 1) < (s32)0x5e;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1736c0) goto L_1736c0;
    return r0;
}

// 0x1736dc: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x1736dc, u32, sub_1736DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F7B60(r0 + 0x740);
    return ((((t1 & 0xf000) >> 0xc) != 0) ? 1 : ((t1 & 0xf000) >> 0xc));
}

// 0x1736f8: machine-generated draft
// not decompiled yet: sub_2F66AC
GFUNC(0x1736f8, u32, sub_1736F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t4{}, t5{}, t7{}, t8{};
    r12 = 0x3e7;
    r3 = 0 - r2;
    switch (r1) {
        case 0: goto L_173720;
        case 1: goto L_173760;
        case 2: goto L_1737a0;
        case 3: goto L_1737e0;
        case 4: goto L_173820;
    }
    return r0;
L_173720:
    t1 = (u32)(s32)*G<s16>(r0 + 0x66);
    *G<u16>(r0 + 0x66) = (u32)(s32)(s16)(t1 + (((s32)t1 < (s32)r3) ? (0 - t1) : r2));
    if ((s32)(u32)(s32)(s16)(t1 + (((s32)t1 < (s32)r3) ? (0 - t1) : r2)) >= (s32)0x3e8) { *G<u16>(r0 + 0x66) = r12; }
    t2 = *G<u16>(r0 + 0x64);
    *G<u16>(r0 + 0x62) = *G<u16>(r0 + 0x60);
    *G<u16>(r0 + 0x64) = t2 + (((s32)t1 < (s32)r3) ? (0 - t1) : r2);
    return sub_2F66AC(r0, 0, 1);
L_173760:
    t4 = (u32)(s32)*G<s16>(r0 + 0x74);
    *G<u16>(r0 + 0x74) = (u32)(s32)(s16)(t4 + (((s32)t4 < (s32)r3) ? (0 - t4) : r2));
    if ((s32)(u32)(s32)(s16)(t4 + (((s32)t4 < (s32)r3) ? (0 - t4) : r2)) >= (s32)0x3e8) { *G<u16>(r0 + 0x74) = r12; }
    t5 = *G<u16>(r0 + 0x72);
    *G<u16>(r0 + 0x70) = *G<u16>(r0 + 0x6e);
    *G<u16>(r0 + 0x72) = t5 + (((s32)t4 < (s32)r3) ? (0 - t4) : r2);
    return sub_2F66AC(r0, 1, 1);
L_1737a0:
    t7 = (u32)(s32)*G<s16>(r0 + 0x82);
    *G<u16>(r0 + 0x82) = (u32)(s32)(s16)(t7 + (((s32)t7 < (s32)r3) ? (0 - t7) : r2));
    if ((s32)(u32)(s32)(s16)(t7 + (((s32)t7 < (s32)r3) ? (0 - t7) : r2)) >= (s32)0x3e8) { *G<u16>(r0 + 0x82) = r12; }
    t8 = *G<u16>(r0 + 0x80);
    *G<u16>(r0 + 0x7e) = *G<u16>(r0 + 0x7c);
    *G<u16>(r0 + 0x80) = t8 + (((s32)t7 < (s32)r3) ? (0 - t7) : r2);
    return sub_2F66AC(r0, 2, 1);
L_1737e0:
    t10 = (u32)(s32)*G<s16>(r0 + 0x90);
    *G<u16>(r0 + 0x90) = (u32)(s32)(s16)(t10 + (((s32)t10 < (s32)r3) ? (0 - t10) : r2));
    if ((s32)(u32)(s32)(s16)(t10 + (((s32)t10 < (s32)r3) ? (0 - t10) : r2)) >= (s32)0x3e8) { *G<u16>(r0 + 0x90) = r12; }
    t11 = *G<u16>(r0 + 0x8e);
    *G<u16>(r0 + 0x8c) = *G<u16>(r0 + 0x8a);
    *G<u16>(r0 + 0x8e) = t11 + (((s32)t10 < (s32)r3) ? (0 - t10) : r2);
    return sub_2F66AC(r0, 3, 1);
L_173820:
    t13 = (u32)(s32)*G<s16>(r0 + 0x9e);
    *G<u16>(r0 + 0x9e) = (u32)(s32)(s16)(t13 + (((s32)t13 < (s32)r3) ? (0 - t13) : r2));
    if ((s32)(u32)(s32)(s16)(t13 + (((s32)t13 < (s32)r3) ? (0 - t13) : r2)) >= (s32)0x3e8) { *G<u16>(r0 + 0x9e) = r12; }
    t14 = *G<u16>(r0 + 0x9c);
    *G<u16>(r0 + 0x9a) = *G<u16>(r0 + 0x98);
    *G<u16>(r0 + 0x9c) = t14 + (((s32)t13 < (s32)r3) ? (0 - t13) : r2);
    return sub_2F66AC(r0, 4, 1);
}

// 0x173864: machine-generated draft
// not decompiled yet: sub_2F613C, sub_31F1A0
GFUNC(0x173864, u32, sub_173864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
    t2 = (u32)sub_2F613C(t1 - 0xb0);
    return t1 - 0xb0;
}

// 0x173894: machine-generated draft
GFUNC(0x173894, u32, sub_173894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x17389c: machine-generated draft
// not decompiled yet: sub_1538EC, sub_153A84, sub_153C48, sub_153D08, sub_153F5C, sub_154020, sub_1541D8, sub_154480, sub_15469C, sub_154838, sub_154A24, sub_154A2C, sub_154D48, sub_154F74, sub_1551A0, sub_1551A8, sub_1551B0, sub_1551B8, sub_1551C0, sub_1551C8, sub_155248, sub_1552C8, sub_155348, sub_1553C8, sub_1553D0, sub_155480, sub_1555CC, sub_155718, sub_155864, sub_155938, sub_15651C, sub_156540, sub_1565F4, sub_1565FC, sub_1568D8, sub_156928, sub_156930, sub_156938, sub_156B1C, sub_156B24, sub_156B94, sub_156C00, sub_156C08, sub_156C10, sub_156C60, sub_156C68, sub_156C70, sub_156C78, sub_156CC8, sub_156CD0, sub_156CD8, sub_156F58, sub_160184, sub_2F82F4
GFUNC(0x17389c, u32, sub_17389C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t2{}, t3{};
    if (r1 != 4) {
        if (r1 != 0xe) goto L_173b58;
    } else {
        t2 = (u32)sub_2F82F4();
        t3 = xr.r1;
        r0 = t2 & 0xff;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        switch (t2 & 0xff) {
            case 0: goto L_173b58;
            case 1: goto L_173a68;
            case 2: goto L_173a70;
            case 3: goto L_173a78;
            case 4: goto L_173a80;
            case 5: goto L_173a88;
            case 6: goto L_173a90;
            case 7: goto L_173a98;
            case 8: goto L_173aa0;
            case 9: goto L_173aa8;
            case 10: goto L_173ab0;
            case 11: goto L_173ad8;
            case 12: goto L_173ae0;
            case 13: goto L_173ae8;
            case 14: goto L_173af0;
            case 15: goto L_173ab8;
            case 16: goto L_173ac0;
            case 17: goto L_173ac8;
            case 18: goto L_173ad0;
            case 19: goto L_1739c0;
            case 20: goto L_1739c8;
            case 21: goto L_1739d0;
            case 22: goto L_1739d8;
            case 23: goto L_1739e0;
            case 24: goto L_1739e8;
            case 25: goto L_1739f0;
            case 26: goto L_1739f8;
            case 27: goto L_173a00;
            case 28: goto L_173a08;
            case 29: goto L_173a10;
            case 30: goto L_173a18;
            case 31: goto L_173a20;
            case 32: goto L_173a28;
            case 33: goto L_173a30;
            case 34: goto L_173a38;
            case 35: goto L_173a40;
            case 36: goto L_173a48;
            case 37: goto L_173b58;
            case 38: goto L_173a50;
            case 39: goto L_173a58;
            case 40: goto L_173a60;
            case 41: goto L_173af8;
            case 42: goto L_173b00;
            case 43: goto L_173b08;
            case 44: goto L_173b10;
            case 45: goto L_173b18;
            case 46: goto L_173b20;
            case 47: goto L_173b28;
            case 48: goto L_173b30;
            case 49: goto L_173b38;
            case 50: goto L_173b40;
            case 51: goto L_173b48;
            case 52: goto L_1739b0;
            case 53: goto L_1739b8;
        }
        goto L_173b58;
    L_1739b0:
        return sub_156CD8();
    L_1739b8:
        return sub_156F58();
    L_1739c0:
        return sub_155938(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    L_1739c8:
        return sub_15651C();
    L_1739d0:
        return sub_156540();
    L_1739d8:
        return sub_1565F4();
    L_1739e0:
        return sub_1565FC();
    L_1739e8:
        return sub_1568D8();
    L_1739f0:
        return sub_156928();
    L_1739f8:
        return sub_156930();
    L_173a00:
        return sub_156938();
    L_173a08:
        return sub_156B1C();
    L_173a10:
        return sub_156B24();
    L_173a18:
        return sub_156B94(0, 0, 0, r3);
    L_173a20:
        return sub_156C00();
    L_173a28:
        return sub_156C08();
    L_173a30:
        return sub_156C10();
    L_173a38:
        return sub_156C60();
    L_173a40:
        return sub_156C68();
    L_173a48:
        return sub_156C70();
    L_173a50:
        return sub_156C78();
    L_173a58:
        return sub_156CC8();
    L_173a60:
        return sub_156CD0();
    L_173a68:
        return sub_1538EC();
    L_173a70:
        return sub_153A84();
    L_173a78:
        return sub_153C48();
    L_173a80:
        return sub_153D08();
    L_173a88:
        return sub_153F5C();
    L_173a90:
        return sub_154020();
    L_173a98:
        return sub_1541D8();
    L_173aa0:
        return sub_154480();
    L_173aa8:
        return sub_15469C();
    L_173ab0:
        return sub_154838();
    L_173ab8:
        return sub_155480();
    L_173ac0:
        return sub_1555CC();
    L_173ac8:
        return sub_155718();
    L_173ad0:
        return sub_155864();
    L_173ad8:
        return sub_154A24();
    L_173ae0:
        return sub_154A2C();
    L_173ae8:
        return sub_154D48();
    L_173af0:
        return sub_154F74();
    L_173af8:
        return sub_1551A0();
    L_173b00:
        return sub_1551A8();
    L_173b08:
        return sub_1551B0();
    L_173b10:
        return sub_1551B8();
    L_173b18:
        return sub_1551C0();
    L_173b20:
        return sub_1551C8();
    L_173b28:
        return sub_155248();
    L_173b30:
        return sub_1552C8();
    L_173b38:
        return sub_155348();
    L_173b40:
        return sub_1553C8();
    L_173b48:
        return sub_1553D0();
    }
    return sub_160184();
L_173b58:
    return 0;
}

// 0x173b64: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x173b64, u32, sub_173B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x173b74: machine-generated draft
// not decompiled yet: sub_3CEA04
GFUNC(0x173b74, u32, sub_173B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_3CEA04(*G<u32>(r0 + 4), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return ((t2 != 0) ? 1 : t2);
}

// 0x173b8c: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_305B98
GFUNC(0x173b8c, u32, sub_173B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    float t3{};
    t2 = (u32)sub_305B98();
    t3 = (((t2 == 0xa8654391) || (t2 == ((t2 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0.699999988079071f : 0.30000001192092896f);
    return sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 2, t3, f1, 0, 0, f2, f3);
}

// 0x173c00: machine-generated draft
// not decompiled yet: sub_2F5F28, sub_2F5FB4, sub_2F5FE8
GFUNC(0x173c00, u32, sub_173C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t11{}, t2{}, t3{}, t6{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x20);
    t3 = *G<u8>(t2 + 0x43f);
    r4 = r0;
    r1 = t3;
    r0 = ((t3 != 0) ? 0 : t2);
    if (t3 != 0) goto L_173c64;
    *G<u8>(r0 + 0x440) = 1;
    t6 = (u32)sub_2F5FE8(*G<u32>(*G<u32>(0x540914)), 2);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t8 = *G<u32>(*G<u32>(0x540948) + 0x18);
        r0 = t8;
        if (t8 == 5) goto L_173c68;
        t9 = (u32)sub_2F5FB4(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_173c60:
    r0 = 1;
L_173c64:
    return r0;
L_173c68:
    t11 = (u32)sub_2F5F28(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_173c60;
}

// 0x173c88: machine-generated draft
// not decompiled yet: sub_17D1B0, sub_201524, sub_2F5CA4, sub_2F5E98, sub_2F5F18, sub_2F82F4, sub_304628, sub_3048C0, sub_305C60, sub_307C6C, sub_309A20, sub_320C24, sub_3D25D4
GFUNC(0x173c88, u32, sub_173C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t29{}, t30{}, t32{}, t34{}, t36{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c7540;
    t2 = (u32)sub_307C6C(0, 0x50b5a9df);
    t4 = (u32)sub_2F5F18(0, 0x91b0619d);
    t6 = (u32)sub_2F5F18(0, 0x2713402f);
    t8 = (u32)sub_2F82F4();
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0x2dc));
    if (t12 > t8) { *G<u32>(t10 + 0x2e4) = t8; }
    if (t12 > t8) { *G<u8>(t10 + 0x2ec) = ((t12 > t8) ? 1 : t12); }
    t13 = (u32)sub_309A20(t10 + 0x2d8, ((t12 <= t8) ? 0xffffffff : t8));
    *G<u32>(t10 + 0x2e8) = t13;
    t15 = *G<u32>(t13 + 0xc);
    *G<u32>(r0 + 0xc) = t15;
    t17 = (u32)sub_2F5F18(0, t15);
    *G<u32>(0x53786c) = *G<u32>(r0 + 0xc);
    t20 = (u32)sub_2F5E98();
    *G<u8>(r0 + 8) = t20;
    r4 = r0;
    r7 = 0x540c78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r5 = t10 + 0x2d8;
    r0 = t20;
    if (t20 == 2) {
        t22 = (u32)sub_307C6C(0, 0xd98f0e82);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_201524();
    t25 = (u32)sub_3048C0(*G<u32>(r8) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_17D1B0(*G<u32>(r8) + 0x44);
    t29 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_320C24(0x74, 0, 0, 0);
    if (t30 != 0) { t32 = (u32)sub_3D25D4(t30); }
    *G<u32>(r4 + 4) = ((t30 != 0) ? t32 : t30);
    t34 = (u32)sub_2F5CA4(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_305C60(*G<u32>(0x540af8), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r4;
}

// 0x173e04: machine-generated draft
// not decompiled yet: sub_173E14, sub_321AB0
GFUNC(0x173e04, u32, sub_173E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_173E14(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x173e14: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2014D8, sub_26F0B4, sub_2F59FC, sub_2F5A7C, sub_2F5B28, sub_321AB0, sub_3D29D0, sub_400FE0
GFUNC(0x173e14, u32, sub_173E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t32{}, t5{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4c7540;
    t1 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_10D9F8(*G<u32>(0x540c78), t1, 0, r3);
    *G<u32>(0x53786c) = 0;
    t5 = (u32)sub_2F5B28(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = 0x540c78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_3D29D0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_321AB0(t9, 0, 0, 0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x53);
    t14 = xr.r1;
    r5 = 0x530640;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t16 = (u32)sub_400FE0(*G<u32>(r5) + 0x404, 0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = *G<u32>(*G<u32>(0x540948) + 0x18);
        r0 = t18;
        if (t18 != 4) {
            if (!((r0 == 5) || (r0 == 8))) {
                if (!((r0 == 0xd) || (r0 == 9))) {
                    t20 = (u32)sub_400FE0(*G<u32>(r5) + 0x404, 1);
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    t22 = (u32)sub_2F59FC(*G<u32>(r5) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = *G<u8>(r4 + 8);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 2) {
        t25 = (u32)sub_10D9F8(*G<u32>(r6), 0xd98f0e82, 0, r3);
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_2014D8(0, 0, 0, r3);
    t28 = (u32)sub_10D9F8(*G<u32>(r6), 0x2713402f, 0, 0);
    t30 = (u32)sub_10D9F8(*G<u32>(r6), 0x91b0619d, 0, 0);
    t32 = (u32)sub_10D9F8(*G<u32>(r6), 0x50b5a9df, 0, 0);
    return r4;
}

// 0x173f70: machine-generated draft
// not decompiled yet: sub_2203C0, sub_2F5714, sub_2F5870, sub_2F58AC, sub_304050, sub_30985C
GFUNC(0x173f70, u32, sub_173F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t3{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x170);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_30985C(*G<u32>(0x540a10), 0x4c, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t4 = (u32)sub_2203C0(t3);
        t6 = (u32)sub_304050(*G<u32>(0x540a10), t3, 1, 0, 0.0f, 0.0f);
        t8 = *G<u32>(*G<u32>(0x540948) + 0x18);
        r0 = t8;
        r6 = 0x540a10;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = 0x540948;
        if ((t8 + 1) == 0) {
            t9 = *G<u32>(0x530640);
            t10 = *G<u32>(t9 + 0xa3c);
            t12 = (u32)sub_2F58AC(t9 + 0x404, t10, *G<u32>(t9 + 0xa40), r3);
            t14 = (u32)sub_2F5870(*G<u32>(r5), 4, 0);
            t16 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = *G<u8>(r4 + 0x170);
        *G<u8>(r4 + 0x170) = t17 + 1;
        r0 = t17 + 1;
    }
    return r0;
}

// 0x174040: machine-generated draft
// not decompiled yet: sub_3D3D78
GFUNC(0x174040, u32, sub_174040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3D3D78(r0 + 0xc, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x174054: machine-generated draft
// not decompiled yet: sub_2F5608, sub_2F5CA4, sub_304794, sub_3048C0, sub_305C60, sub_305C8C, sub_307C6C, sub_31F940, sub_3D3330, sub_3D3E40
GFUNC(0x174054, u32, sub_174054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t50{}, t52{}, t6{}, t7{}, t8{};
    bool cnd_1740fc{}, cnd_174130{}, cnd_174168{}, cnd_1741a0{}, cnd_1741d8{};
    *G<u32>(r0) = 0x4c7568;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    *G<u16>(r0 + 8) = 0x10;
    *G<u16>(r0 + 0xa) = 0;
    t2 = (u32)sub_3D3E40(r0 + 0xc);
    t4 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t6 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u16>(t2 - 2);
    t8 = *G<u16>(t2 - 4);
    r5 = t2 - 0xc;
    r4 = t2 - 8;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 0.0f;
    f2 = 0.0f;
    f3 = 0.0f;
    r8 = 0;
    r7 = 0xf2321592;
    r6 = 0x540c78;
    if (t7 < t8) {
        t10 = (u32)sub_307C6C(0, r7);
        t11 = *G<u32>(r4);
        t12 = *G<u16>(r4 + 6);
        *G<u32>(t11 + (t12 << 2)) = r7;
        t13 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t13 + 1;
        r0 = t13 + 1;
        r1 = t11;
        r2 = t12;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u16>(r4 + 4);
    cnd_1740fc = (u32)(u16)r0 >= t14;
    r1 = t14;
    r0 = (u32)(u16)r0;
    if (!(cnd_1740fc)) {
        t16 = (u32)sub_307C6C(0, r7);
        t17 = *G<u32>(r4);
        t18 = *G<u16>(r4 + 6);
        *G<u32>(t17 + (t18 << 2)) = r7;
        t19 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t19 + 1;
        r0 = t19 + 1;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u16>(r4 + 4);
    cnd_174130 = (u32)(u16)r0 >= t20;
    r1 = t20;
    r7 = 0x7bc0e50d;
    r0 = (u32)(u16)r0;
    if (!(cnd_174130)) {
        t22 = (u32)sub_307C6C(0, r7);
        t23 = *G<u32>(r4);
        t24 = *G<u16>(r4 + 6);
        *G<u32>(t23 + (t24 << 2)) = r7;
        t25 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t25 + 1;
        r0 = t25 + 1;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<u16>(r4 + 4);
    cnd_174168 = (u32)(u16)r0 >= t26;
    r1 = t26;
    r7 = 0x8da0cf3f;
    r0 = (u32)(u16)r0;
    if (!(cnd_174168)) {
        t28 = (u32)sub_307C6C(0, r7);
        t29 = *G<u32>(r4);
        t30 = *G<u16>(r4 + 6);
        *G<u32>(t29 + (t30 << 2)) = r7;
        t31 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t31 + 1;
        r0 = t31 + 1;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u16>(r4 + 4);
    cnd_1741a0 = (u32)(u16)r0 >= t32;
    r1 = t32;
    r7 = 0x91b0619d;
    r0 = (u32)(u16)r0;
    if (!(cnd_1741a0)) {
        t34 = (u32)sub_307C6C(0, r7);
        t35 = *G<u32>(r4);
        t36 = *G<u16>(r4 + 6);
        *G<u32>(t35 + (t36 << 2)) = r7;
        t37 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t37 + 1;
        r0 = t37 + 1;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u16>(r4 + 4);
    cnd_1741d8 = (u32)(u16)r0 >= t38;
    r1 = t38;
    r7 = 0x6f896e38;
    r0 = (u32)(u16)r0;
    if (!(cnd_1741d8)) {
        t40 = (u32)sub_307C6C(0, r7);
        t41 = *G<u32>(r4);
        t42 = *G<u16>(r4 + 6);
        *G<u32>(t41 + (t42 << 2)) = r7;
        t43 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t43 + 1;
        r0 = t43 + 1;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = (u32)sub_3048C0(*G<u32>(0x530640) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_2F5608(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2F5CA4(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_3D3330(r5 + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x170) = r8;
    return r5;
}

// 0x1742a0: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2F53CC, sub_2F54EC, sub_2F5530, sub_2F59FC, sub_2F5B28, sub_321AB0, sub_322B4C, sub_3D3E58
GFUNC(0x1742a0, u32, sub_1742A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t20{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_17432c{};
    *G<u32>(r0) = 0x4c7568;
    t1 = (u32)sub_2F5530(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t5 = (u32)sub_2F5B28(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2F59FC(*G<u32>(0x530640) + 0xba8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = *G<u32>(*G<u32>(0x52a818) + 4);
    *G<u32>(t11 + 0x144) = 0;
    *G<u32>(t11 + 0x30c) = 0;
    t12 = (u32)sub_3D3E58(r0 + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t13 = *G<u16>(t12 - 2);
    r1 = 0;
    r4 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t12 - 8;
    r6 = (((s32)t13 > (s32)0) ? 0x540c78 : r6);
    if ((s32)t13 > (s32)0) {
    L_17432c:
        t15 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t17 = (u32)sub_10D9F8(*G<u32>(r6), t15, 0, r3);
        t18 = *G<u16>(r5 + 6);
        cnd_17432c = (s32)t18 > (s32)(r4 + 1);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_17432c) goto L_17432c;
    }
    t20 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return sub_321AB0(r5 - 4, 0, 0, 0);
}

// 0x174378: machine-generated draft
// not decompiled yet: sub_17F0BC, sub_17F124, sub_198958, sub_199C94, sub_2F484C, sub_2F48E4, sub_2F4970, sub_2F4A60, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F4D08, sub_2F4E2C, sub_2F4E4C, sub_2F5220, sub_2F5278, sub_2F539C, sub_2F5714, sub_2F5870, sub_2F58AC, sub_2FD338, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_304730, sub_305C8C, sub_307DD8, sub_30845C, sub_308C28, sub_3154A4, sub_318A78, sub_31B9F4, sub_31C77C, sub_320C24, sub_320DD4
GFUNC(0x174378, u32, sub_174378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t10{}, t100{}, t103{}, t104{}, t105{}, t107{}, t11{}, t112{}, t113{}, t115{}, t116{}, t119{}, t12{}, t121{}, t122{}, t125{}, t126{}, t13{}, t131{}, t139{}, t144{}, t145{}, t146{}, t147{}, t149{}, t15{}, t151{}, t152{}, t155{}, t156{}, t16{}, t167{}, t17{}, t170{}, t171{}, t178{}, t179{}, t181{}, t183{}, t184{}, t188{}, t19{}, t190{}, t191{}, t192{}, t195{}, t197{}, t2{}, t200{}, t201{}, t202{}, t204{}, t206{}, t207{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t219{}, t22{}, t220{}, t223{}, t225{}, t227{}, t229{}, t230{}, t232{}, t235{}, t236{}, t239{}, t24{}, t241{}, t242{}, t244{}, t245{}, t247{}, t25{}, t250{}, t251{}, t254{}, t256{}, t258{}, t260{}, t261{}, t262{}, t264{}, t266{}, t268{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t51{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t64{}, t72{}, t77{}, t78{}, t79{}, t8{}, t82{}, t84{}, t85{}, t88{}, t90{}, t92{}, t93{}, t94{}, t99{};
    float t108{}, t110{}, t140{}, t142{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t166{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t180{}, t182{}, t185{}, t186{}, t187{}, t189{}, t196{}, t198{}, t199{}, t73{}, t75{}, t83{}, t89{};
    bool cnd_174cc8{};
    const Frame fr(256);   // 256 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540948) + 0x28);
    r6 = r0;
    r5 = 0x540948;
    r0 = t2;
    if ((t2 & 4) == 0) goto L_174b04;
    *G<u8>(0x4ef1d8) = 0;
    t3 = *G<u8>(r6 + 0x10d8);
    r0 = t3;
    r8 = 0;
    r4 = r6 + 0x1000;
    r11 = 0x540ce8;
    f24 = 0.5f;
    f17 = 0.949999988079071f;
    f22 = 0.20000000298023224f;
    f18 = 1.0f;
    f23 = 3.0f;
    f16 = 0.0f;
    f25 = 2.0f;
    r9 = r6 + 0xfe8;
    r7 = 2;
    switch (t3) {
        case 0: goto L_174af8;
        case 1: goto L_174408;
        case 2: goto L_174af8;
        case 3: goto L_1744b0;
        case 4: goto L_1744c4;
        case 5: goto L_174b2c;
        case 6: goto L_174ed0;
        case 7: goto L_17512c;
    }
    goto L_174af8;
L_174408:
    r6 = 0x540914;
    r9 = 0x5408e8;
L_174410:
    t6 = (u32)sub_2F539C(*G<u32>(*G<u32>(r6)), 2);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_174410;
    }
    t10 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    *G<u32>(fr + 0) = r8;
    t11 = (u32)sub_2F5278(0x12f, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_303F58(2, 0, 0, 0, f22, f1, 0, 0, f2, f3);
        t13 = (u32)sub_303F0C();
        *G<u8>(r4 + 0xd8) = r7;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_174af8;
    }
    t15 = (u32)sub_2F5870(*G<u32>(r5), 2, 1);
    r0 = t15;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1744a8:
    *G<u8>(r4 + 0xd8) = r8;
    goto L_174af8;
L_1744b0:
    t16 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
    r0 = 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_174af4;
L_1744c4:
    t17 = (u32)sub_303EEC(2, 0, 0, 0, f22, f1, 0, 0, f2, f3);
    t19 = (u32)sub_31C77C(*G<u32>(r11), 0);
    *G<u32>(fr + 0x20) = t19;
    t21 = (u32)sub_2F4E4C(r9, t19);
    t22 = (u32)sub_2F4E2C(r6 + 0x1a4, 0);
    *G<u8>(t22 + 0x122) = *G<u8>(t22 + 0x122) + 1;
    *G<u8>(t22 + 0x119) = 1;
    *G<u32>(fr + 0) = fr + 0xa0;
    t24 = (u32)sub_2F4D08(r9, 0x1b8, 0x78, fr + 0x94, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 4) = fr + 0x94;
    t25 = (u32)sub_3154A4(fr + 0xa0, fr + 0x94, fr + 0x24);
    *G<float>(fr + 0x5c) = *G<float>(fr + 0x24) * 0.8500000238418579f;
    *G<float>(fr + 0x60) = *G<float>(fr + 0x28) * 0.8500000238418579f;
    *G<float>(fr + 0x64) = *G<float>(fr + 0x2c) * 0.8500000238418579f;
    t30 = (u32)sub_31B9F4(*G<u32>(fr + 4), fr + 0x5c, fr + 0x78);
    t31 = *G<u32>(t22 + 0x4c);
    t32 = (u32)sub_307DD8(t31, fr + 0x78);
    *G<u32>(fr + 0) = fr + 0x6c;
    t34 = (u32)sub_2F4D08(r9, 0xc8, 0x78, fr + 0x98, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x58) = fr + 0x98;
    t35 = (u32)sub_3154A4(fr + 0x6c, fr + 0x98, fr + 0x24);
    *G<float>(fr + 0x60) = *G<float>(fr + 0x24) * 0.8500000238418579f;
    *G<float>(fr + 0x64) = *G<float>(fr + 0x28) * 0.8500000238418579f;
    *G<float>(fr + 0x68) = *G<float>(fr + 0x2c) * 0.8500000238418579f;
    t40 = (u32)sub_31B9F4(*G<u32>(fr + 0x58), fr + 0x60, fr + 0x84);
    t41 = (u32)sub_2F4CF8();
    t42 = (u32)sub_320C24(0x1c, 0, 0, 0);
    t43 = xr.r1;
    if (t42 != 0) { t44 = (u32)sub_30845C(t42, ((t42 != 0) ? t31 : t43), 0, 0, 0.0f); }
    *G<u32>(r4 + 0xd0) = ((t42 != 0) ? t44 : t42);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = 1;
    t45 = (u32)sub_198958(((t42 != 0) ? t44 : t42), fr + 0x78, fr + 0x84, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t46 = *G<u32>(r4 + 0xd0);
    t49 = vcallx(t46, 6, 7, 2, *G<u32>(*G<u32>(t46) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = r8;
    t51 = (u32)sub_2F4C20(*G<u32>(r4 + 0xd0), fr + 0x84, 0, 0, 4.0f, f16, *G<u32>(fr + 0));
    t53 = (u32)sub_2F4BA4(*G<u32>(r4 + 0xd0));
    t54 = *G<u32>(r4 + 0xd0);
    t57 = vcallx(t54, 6, 4, 2, *G<u32>(*G<u32>(t54) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t58 = (u32)sub_2F5220(0, 0, 0, 0, f22);
    t59 = *G<u32>(t31 + 0x10);
    *G<u32>(fr + 0x10) = *G<u32>(t59 + 0x14);
    *G<u32>(fr + 0x14) = *G<u32>(t59 + 0x18);
    *G<u32>(fr + 0x18) = *G<u32>(t59 + 0x1c);
    t64 = (u32)sub_31C77C(*G<u32>(r11), 0);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x58) = *G<u32>(t64 + 0x1c);
    *G<u32>(fr + 0x5c) = *G<u32>(t64 + 0x20);
    *G<u32>(fr + 0x60) = *G<u32>(t64 + 0x24);
    t72 = (u32)sub_3154A4(fr + 0x24, fr + 0x58, fr + 0x64);
    t73 = *G<float>(fr + 0x64);
    t75 = subf_30F248(0, 0, 0, 0, *G<float>(fr + 0x6c), -t73, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x34) = f16;
    *G<float>(fr + 0x38) = (t75 * 0.02454369328916073f) + 1.5707963705062866f;
    *G<float>(fr + 0x3c) = f16;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 1;
    f0 = f22;
    r0 = 0;
    r1 = fr + 0x34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r5 = t31;
    r7 = fr + 4;
    f19 = 0.02454369328916073f;
    f26 = 0.10000000149011612f;
    f20 = f16;
    f21 = 1.5707963705062866f;
    goto L_1747c4;
L_1747c4:
    t77 = (u32)sub_2F4A60(*G<u32>(r4 + 0xd0), r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t78 = (u32)sub_2F5220(0, 0, 0, 0, 0.4000000059604645f);
    *G<float>(r6 + 0x198) = f22;
    *G<float>(r6 + 0x194) = f24;
    *G<float>(r6 + 0x178) = f20;
    *G<float>(r6 + 0x17c) = f18;
    *G<float>(r6 + 0x184) = 10.0f;
    *G<float>(r6 + 0x18c) = f20;
    *G<u8>(r6 + 0x190) = r8;
    *G<u32>(r6 + 0x180) = r6 + 0x16c;
    *G<u32>(r6 + 0x174) = r10;
    *G<float>(r6 + 0x188) = f16;
    *G<u8>(r6 + 0x191) = 0;
    t79 = *G<u32>(r4 + 0xd0);
    t82 = vcallx(t79, 6, 0x1f, 1, *G<u32>(*G<u32>(t79) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t83 = xr.s1;
    *G<u8>(r4 + 0xd9) = r10;
    t84 = (u32)sub_2FD338(0x1c0b, 0, 0, 0, f22, t83);
    t85 = *G<u32>(r4 + 0xd0);
    t88 = vcallx(t85, 6, 0x18, 1, *G<u32>(*G<u32>(t85) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t89 = xr.s1;
    *G<u8>(r4 + 0xd9) = r10;
    t90 = (u32)sub_2FD338(0x1c0c, 0, 0, 0, f22, t89);
    t92 = (u32)sub_2F4E4C(r9, *G<u32>(fr + 0x20));
    *G<u32>(fr + 0) = fr + 0x90;
    t93 = (u32)sub_2F4D08(r9, 0xffffffd8, 0x91, fr + 0x68, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 8) = fr + 0x68;
    t94 = (u32)sub_3154A4(fr + 0x90, fr + 0x68, fr + 0x20);
    *G<float>(fr + 0x58) = *G<float>(fr + 0x20) * f17;
    *G<float>(fr + 0x5c) = *G<float>(fr + 0x24) * f17;
    *G<float>(fr + 0x60) = *G<float>(fr + 0x28) * f17;
    t99 = (u32)sub_31B9F4(*G<u32>(fr + 8), fr + 0x58, fr + 0x40);
    t100 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x34) = *G<u32>(t100 + 0x14);
    *G<u32>(fr + 0x38) = *G<u32>(t100 + 0x18);
    t103 = *G<u32>(fr + 0x40);
    t104 = *G<u32>(t100 + 0x1c);
    *G<u32>(fr + 0x4c) = t103;
    t105 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x3c) = t104;
    *G<u32>(fr + 0x50) = t105;
    *G<u32>(fr + 0x54) = *G<u32>(fr + 0x48);
    t107 = (u32)sub_3154A4(fr + 0x34, fr + 0x4c, fr + 0x20);
    t108 = *G<float>(fr + 0x20);
    t110 = subf_30F248(0, 0, 0, 0, *G<float>(fr + 0x28), -t108, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = (t110 * f19) + f21;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t112 = (u32)sub_2F4A60(*G<u32>(r4 + 0xd0), fr + 0x10, 0, 0, f26, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t113 = (u32)sub_2F5220(0, 0, 0, 0, 0.05000000074505806f);
    *G<u32>(fr + 0) = r8;
    t115 = (u32)sub_2F4C20(*G<u32>(r4 + 0xd0), fr + 0x40, 0, 0, f25, f16, *G<u32>(fr + 0));
    t116 = *G<u32>(r4 + 0xd0);
    t119 = vcallx(t116, 6, 9, 2, *G<u32>(*G<u32>(t116) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t121 = (u32)sub_2F4BA4(*G<u32>(r4 + 0xd0));
    t122 = *G<u32>(r4 + 0xd0);
    t125 = vcallx(t122, 6, 4, 2, *G<u32>(*G<u32>(t122) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t126 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x10) = *G<u32>(t126 + 0x14);
    *G<u32>(fr + 0x14) = *G<u32>(t126 + 0x18);
    *G<u32>(fr + 0x18) = *G<u32>(t126 + 0x1c);
    t131 = (u32)sub_31C77C(*G<u32>(r11), 0);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x1c) = *G<u32>(t131 + 0x1c);
    *G<u32>(fr + 0x20) = *G<u32>(t131 + 0x20);
    *G<u32>(fr + 0x24) = *G<u32>(t131 + 0x24);
    t139 = (u32)sub_3154A4(fr + 0, fr + 0x1c, fr + 0x58);
    t140 = *G<float>(fr + 0x58);
    t142 = subf_30F248(0, 0, 0, 0, *G<float>(fr + 0x60), -t140, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x4c) = f16;
    *G<float>(fr + 0x50) = (t142 * f19) + f21;
    *G<float>(fr + 0x54) = f16;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t144 = (u32)sub_2F4A60(*G<u32>(r4 + 0xd0), fr + 0x4c, 0, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t145 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t146 = (u32)sub_17F124(0x1c0e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(r4 + 0xd4) = f25;
    *G<float>(r6 + 0x10dc) = 2.5f;
    *G<float>(r6 + 0x10e0) = f23;
    *G<float>(r6 + 0x10e8) = f18;
    *G<float>(r6 + 0x10e4) = f16;
    *G<float>(r4 + 0x18c) = f18;
    *G<float>(r4 + 0x190) = f16;
    r0 = 5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 2.5f;
    r9 = fr + 0x90;
    r7 = fr + 0x40;
    r6 = r6 + 0x10dc;
L_174af4:
    *G<u8>(r4 + 0xd8) = r0;
L_174af8:
    *G<u8>(0x4ef1d8) = 1;
    r1 = 0x4ef1d8;
    r0 = 1;
L_174b04:
    return r0;
L_174b2c:
    *G<u32>(fr + 0x44) = r6 + 0x10ec;
    r0 = r6 + 0x10ec;
    f17 = 1000.0f;
    r7 = r6 + 0x117c;
L_174b44:
    t147 = (u32)sub_17F0BC(0, 0, 0, 0, f0, f1);
    t149 = (u32)sub_31C77C(*G<u32>(r11), 0);
    t151 = (u32)sub_2F4E4C(r9, t149);
    t152 = *G<u32>(r4 + 0xd0);
    t155 = vcallx(t152, 3, *G<u32>(*G<u32>(t152) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t156 = (u32)sub_2F4970(r9, t155, fr + 0x38, fr + 0x34);
    t157 = *G<float>(t149 + 0x28);
    t158 = *G<float>(t149 + 0x1c);
    *G<float>(fr + 0) = t157 - t158;
    t159 = *G<float>(t149 + 0x2c);
    t160 = *G<float>(t149 + 0x20);
    *G<float>(fr + 4) = t159 - t160;
    t161 = *G<float>(t149 + 0x30);
    t162 = *G<float>(t149 + 0x24);
    *G<float>(fr + 8) = t161 - t162;
    r0 = fr + 0;
    r1 = 0x3727c5ac;
    r2 = f2u((t157 - t158));
    r3 = fr + 0x34;
    r14 = 0;
    f0 = t157 - t158;
    f1 = t159 - t160;
    f2 = t161 - t162;
    f3 = t162;
    r10 = t147;
    r5 = t149;
    if ((s32)f2u((t157 - t158)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r1 | (r1 << 0x1a);
        if (f2u(f0) < (r1 | (r1 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r1) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r1) {
                        r1 = f2u(f2);
                        if (f2u(f2) < r2) goto L_174c54;
                    }
                }
            }
        }
    }
    t163 = subf_31548C(r0);
    *G<float>(fr + 0) = *G<float>(fr + 0) * (f18 / ((t163 <= f16) ? f16 : sqrtf(t163)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f18 / ((t163 <= f16) ? f16 : sqrtf(t163)));
    t166 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t166 * (f18 / ((t163 <= f16) ? f16 : sqrtf(t163)));
    r0 = 0;
    r14 = 0;
    f0 = t166 * (f18 / ((t163 <= f16) ? f16 : sqrtf(t163)));
    f1 = t166;
    f2 = ((t163 <= f16) ? f16 : sqrtf(t163));
L_174c54:
    t167 = *G<u32>(r4 + 0xd0);
    t170 = vcallx(t167, 3, *G<u32>(*G<u32>(t167) + 0xc), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8));
    t171 = (u32)sub_3154A4(t170, r5 + 0x1c, fr + 0x1c);
    t172 = *G<float>(fr + 0);
    t173 = *G<float>(fr + 0x1c);
    t174 = *G<float>(fr + 4);
    t175 = *G<float>(fr + 0x20);
    t176 = *G<float>(fr + 8);
    t177 = *G<float>(fr + 0x24);
    t178 = *G<u32>(fr + 0x34);
    t179 = *G<u32>(fr + 0x38);
    *G<float>(r7) = (float)(s32)t179;
    *G<float>(r7 + 4) = (float)(s32)t178;
    t180 = *G<float>(r4 + 0x18c);
    r0 = fr + 0x34;
    r8 = fr + 0x1c;
    r1 = t178;
    r2 = t179;
    r3 = 0;
    r14 = 0;
    f0 = t180;
    f1 = (float)(s32)t179;
    f2 = ((t172 * t173) + t174 * t175) + t176 * t177;
    f3 = u2f(t178);
    f4 = t173;
    f5 = t176;
    if (t180 > f16) {
        t181 = *G<u32>(0x5408d4);
        t182 = *G<float>(t181);
        *G<float>(r4 + 0x18c) = f0 - t182;
        cnd_174cc8 = !((f0 - t182) <= f16);
        r0 = t181;
        f1 = t182;
        f0 = f0 - t182;
        if (!(cnd_174cc8)) {
            *G<float>(r4 + 0x18c) = f23;
            t183 = *G<u32>(fr + 0x44);
            f1 = (float)(s32)r2;
            f0 = (float)(s32)r1;
            r5 = 0x21dffff;
            r0 = t183;
            r12 = f2u((float)(s32)r2) - 0x41a00001;
            r3 = f2u((float)(s32)r1);
            if ((f2u((float)(s32)r2) - 0x41a00001) < 0x21dffff) {
                r12 = (((s32)r3 > (s32)0x41200000) ? 0x437a0000 : 0x41200000);
                if (((s32)r3 > (s32)0x41200000) && ((s32)(((s32)r3 > (s32)0x41200000) ? 0x437a0000 : 0x41200000) > (s32)r3)) goto L_174d3c;
            }
            *G<u8>(r0 + 0x9c) = 2;
            *G<float>(r0 + 0x98) = f16;
            r3 = 2;
        }
    }
L_174d3c:
    f1 = f17;
    r0 = 0x18f;
    r3 = r2 - 1;
    if ((r2 - 1) < 0x18f) {
        if ((s32)r1 > (s32)0) {
            if ((s32)r1 < (s32)0xf0) {
                t184 = !((float)(s32)(((r1 - 0x78) * (r1 - 0x78)) + ((r2 - 0xc8) * (r2 - 0xc8))) <= f16);
                t185 = ((t184 != 0) ? sqrtf((float)(s32)(((r1 - 0x78) * (r1 - 0x78)) + ((r2 - 0xc8) * (r2 - 0xc8)))) : f16);
                r0 = ((r1 - 0x78) * (r1 - 0x78)) + ((r2 - 0xc8) * (r2 - 0xc8));
                f1 = t185;
                f0 = (float)(s32)(((r1 - 0x78) * (r1 - 0x78)) + ((r2 - 0xc8) * (r2 - 0xc8)));
                r1 = (r2 - 0xc8) * (r2 - 0xc8);
                r2 = r2 - 0xc8;
            }
        }
    }
    t186 = *G<float>(r6 + 0x168);
    f0 = (!(t186 > f16) ? -t186 : t186);
    r1 = 0x3ba3d70a;
    r0 = f2u((!(t186 > f16) ? -t186 : t186));
    if ((s32)f2u((!(t186 > f16) ? -t186 : t186)) < (s32)0x3ba3d70a) {
        if (f16 < f2) {
            r1 = 0x42480000;
            r0 = f2u(f1);
            if ((s32)f2u(f1) < (s32)0x42480000) {
                t187 = *G<float>(r4 + 0x190);
                t188 = *G<u32>(0x5408d4);
                t189 = *G<float>(t188);
                *G<float>(r4 + 0x190) = t187 + t189;
                r0 = t188;
                f0 = t187 + t189;
                f1 = t189;
                goto L_174de4;
            }
        }
    }
    *G<float>(r4 + 0x190) = f16;
L_174de4:
    t190 = *G<u32>(r4 + 0x190);
    r0 = t190;
    r1 = 0x3e4ccccd;
    if ((s32)t190 > (s32)0x3e4ccccd) {
        t191 = (u32)sub_2F48E4(1, 0, 0, 0, f0, f1);
        *G<u8>(r6 + 0x1a0) = 1;
        t192 = *G<u32>(r4 + 0xd0);
        t195 = vcallx(t192, 6, 0x1f, 1, *G<u32>(*G<u32>(t192) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t196 = xr.s1;
        *G<u8>(r4 + 0xd9) = 1;
        t197 = (u32)sub_2FD338(0x1c0f, 0, 0, 0, f22, t196);
        r1 = 0;
        r0 = 6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        goto L_174af4;
    }
    if (r10 == 0) {
        t198 = subf_2F48D0();
        t199 = *G<float>(r4 + 0xd4);
        *G<float>(r4 + 0xd4) = t199 - t198;
        r0 = 0;
        r14 = 0;
        f0 = t199 - t198;
        f1 = t199;
        if ((t199 - t198) < f16) {
            t200 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
            t201 = (u32)sub_17F124(0x1c0d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(r4 + 0xd4) = f25;
            r0 = t201;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t202 = (u32)sub_2F4CF8();
    r0 = t202;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_174b44;
L_174ed0:
    t204 = (u32)sub_31C77C(*G<u32>(r11), 0);
    t206 = (u32)sub_2F4E4C(r9, t204);
    t207 = *G<u32>(r4 + 0xd0);
    t210 = vcallx(t207, 3, *G<u32>(*G<u32>(t207) + 0xc), 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t211 = (u32)sub_2F4970(r9, t210, fr + 0x2c, fr + 0x40);
    t212 = *G<u32>(fr + 0x2c);
    t213 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = fr + 0x60;
    t214 = (u32)sub_2F4D08(r9, t212 + 0x28, t213 + 0x14, fr + 0x54, 0.0f, 0.0f, *G<u32>(fr + 0));
    t215 = (u32)sub_3154A4(fr + 0x60, fr + 0x54, fr + 4);
    *G<float>(fr + 0x44) = *G<float>(fr + 4) * f17;
    *G<float>(fr + 0x48) = *G<float>(fr + 8) * f17;
    *G<float>(fr + 0x4c) = *G<float>(fr + 0xc) * f17;
    t219 = (u32)sub_31B9F4(fr + 0x54, fr + 0x44, fr + 0x10);
    *G<float>(r4 + 0xe8) = 0.8999999761581421f;
    t220 = *G<u32>(r4 + 0xd0);
    t223 = vcallx(t220, 3, *G<u32>(*G<u32>(t220) + 0xc), 0, 0, 0.8999999761581421f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 4) = r8;
    t225 = (u32)sub_198958(*G<u32>(r4 + 0xd0), t223, fr + 0x10, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t227 = (u32)sub_2F4BA4(*G<u32>(r4 + 0xd0));
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t229 = (u32)sub_304730(*G<u32>(0x540898), 0, 0x74db5400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t230 = (u32)sub_307DD8(t229, fr + 0x10);
    t232 = (u32)sub_318A78(t229, 0, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t235 = (u32)sub_2F484C(0x4c, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t236 = *G<u32>(r4 + 0xd0);
    t239 = vcallx(t236, 6, 7, 0, *G<u32>(*G<u32>(t236) + 0x18), f18, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = r8;
    t241 = (u32)sub_2F4C20(*G<u32>(r4 + 0xd0), fr + 0x10, 0, 0, f18, f16, *G<u32>(fr + 0));
    t242 = (u32)sub_2F5220(0, 0, 0, 0, f24);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t244 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xf7e3c400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t245 = (u32)sub_307DD8(t229, fr + 0x10);
    t247 = (u32)sub_318A78(t229, 0, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t250 = (u32)sub_2F484C(0x4b, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t251 = *G<u32>(r4 + 0xd0);
    *G<float>(fr + 0x34) = 0.009999999776482582f;
    *G<float>(fr + 0x38) = 0.009999999776482582f;
    *G<float>(fr + 0x3c) = 0.009999999776482582f;
    *G<u32>(fr + 0) = r8;
    t254 = vcallx(t251, 7, fr + 0x34, 4, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t256 = (u32)sub_2F4BA4(*G<u32>(r4 + 0xd0));
    t258 = (u32)sub_308C28(*G<u32>(r4 + 0xd0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t260 = (u32)sub_303F58(2, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t261 = (u32)sub_303F0C();
    t262 = (u32)sub_199C94();
    r0 = 7;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r10 = fr + 0x60;
    r5 = t229;
    r9 = 0x540898;
    goto L_174af4;
L_17512c:
    t264 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, 0xe55ddd6c, 0xb1ea814b, r3);
    t266 = (u32)sub_2F5870(*G<u32>(r5), 4, 0);
    t268 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    r0 = t268;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1744a8;
}

// 0x1751a0: machine-generated draft
// not decompiled yet: sub_191EE0, sub_2F4440, sub_2F4530, sub_2F4620, sub_2F4758, sub_304688, sub_304794, sub_318C50
GFUNC(0x1751a0, u32, sub_1751A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t39{}, t43{}, t47{}, t5{}, t50{}, t53{}, t57{}, t58{}, t6{}, t8{}, t9{};
    float t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t45{}, t52{}, t54{}, t59{}, t60{};
    bool cnd_175250{}, cnd_1753b8{}, cnd_175470{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x10d8);
    r6 = r0 + 0x1000;
    r7 = r0;
    r0 = t1;
    if (!((t1 == 0) || (t1 == 1))) {
        r5 = r7 + 0x10ec;
        f19 = 1.0f;
        f17 = 2.0f;
        f18 = 0.0f;
        r9 = 0;
        if (r0 != 2) {
            t2 = *G<u32>(r6 + 0xd0);
            t3 = *G<u32>(0x5408d4);
            t4 = *G<float>(t3);
            r8 = 0x5408d4;
            r0 = t2;
            r1 = t3;
            f16 = t4;
            if (t2 == 0) goto L_175424;
            t5 = *G<u8>(r6 + 0xd9);
            r1 = t5;
            if (t5 == 0) goto L_17536c;
            t6 = (u32)sub_318C50(r0, 0x3e);
            r1 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 == 0) goto L_17533c;
            goto L_175360;
        }
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t8 = (u32)sub_304688(*G<u32>(0x540a10), 0x36, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t9 = xr.r1;
        t10 = *G<u32>(t8 + 0x35c);
        t11 = *G<u32>(0x175514);
        *G<u32>(fr + 0) = t11;
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r14 = 0;
        r8 = t10;
        r4 = 0;
    L_175250:
        t12 = (u32)sub_2F4758(r8, 0x175518, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + ((r4 + (r4 << 1)) << 4)) = t12;
        t13 = *G<u32>(t12 + 0xc);
        *G<u8>(t13 + 0xb4) = 0;
        t15 = *G<u32>(*G<u32>(t12 + 8) + 4);
        *G<u8>(t15 + 0x1cf) = *G<u8>(t15 + 0x1cf) | 4;
        t17 = *G<u32>(r5 + ((r4 + (r4 << 1)) << 4));
        t18 = *G<u32>(t17 + 0xc);
        *G<float>(t18 + 0x40) = f17;
        *G<float>(t18 + 0x44) = f19;
        t19 = *G<u8>(t18 + 0xb7);
        *G<u8>(t18 + 0xb7) = t19 & 0xcf;
        t21 = *G<u32>(*G<u32>(t17 + 8) + 4);
        t22 = *G<u8>(t21 + 0x1cf);
        *G<u8>(t21 + 0x1cf) = t22 | 4;
        *G<float>((r5 + ((r4 + (r4 << 1)) << 4)) + 4) = f18;
        t23 = *G<u8>(fr + 0);
        *G<u8>(fr + 0) = t23 + 1;
        cnd_175250 = (r4 + 1) < 3;
        r2 = t22 | 4;
        r1 = (r5 + ((r4 + (r4 << 1)) << 4)) + 4;
        r0 = t23 + 1;
        r3 = t19 & 0xcf;
        r12 = t13;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_175250) goto L_175250;
        *G<u8>(r5 + 0x9c) = r9;
        *G<float>(r5 + 0x90) = 200.0f;
        *G<float>(r5 + 0x94) = 120.0f;
        t25 = (u32)sub_304794(0, 0, 0, r3, *G<float>(0x49f580), 120.0f, 0, 0, f2, f3);
        t26 = (u32)sub_2F4620(r7 + 4, 1, 1, 0, 0.0f, 0.0f);
        t27 = (u32)sub_2F4530(r7 + 0xfe8, 0x190, 0xf0, 0);
        *G<u8>(r6 + 0xd8) = 3;
        r0 = 3;
        r5 = r5 + 0x90;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1754f0;
    L_17533c:
        t28 = *G<u32>(r6 + 0xd0);
        t31 = vcallx(t28, 6, 4, 0, *G<u32>(*G<u32>(t28) + 0x18), f19, f18, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t59 = xr.s3;
        *G<u8>(r6 + 0xd9) = r9;
        r0 = t31;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t59;
    L_175360:
        t32 = *G<u32>(r6 + 0xd0);
        r0 = t32;
        if (t32 == 0) goto L_175424;
    L_17536c:
        t33 = *G<float>(r6 + 0xe0);
        f0 = t33;
        if (t33 > f18) {
            t34 = *G<float>(r7 + 0x10e4);
            t35 = *G<float>(r7 + 0x10e0);
            t36 = *G<float>(r7 + 0x10dc);
            t37 = *G<float>(r7 + 0x10e8);
            *G<float>(r7 + 0x10dc) = t36 * t37;
            *G<float>(r7 + 0x10e4) = t34 + t35 * f16;
            r4 = r7 + 0x10dc;
            r0 = 0x40c90fdb;
            f0 = t34 + t35 * f16;
            f3 = t35;
            f1 = (((s32)f2u((t34 + t35 * f16)) > (s32)0x40c90fdb) ? 6.2831854820251465f : (t36 * t37));
            f2 = t37;
            r1 = f2u((t34 + t35 * f16));
            if ((s32)f2u((t34 + t35 * f16)) > (s32)0x40c90fdb) {
            L_1753b8:
                *G<float>(r4 + 8) = f0 - f1;
                cnd_1753b8 = (s32)f2u((f0 - f1)) > (s32)r0;
                r1 = f2u((f0 - f1));
                f0 = f0 - f1;
                if (cnd_1753b8) goto L_1753b8;
            }
            t38 = subf_31ECA0(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
            t39 = *G<u32>(r6 + 0xd0);
            t40 = *G<float>(r4);
            t43 = vcallx(t39, 3, *G<u32>(*G<u32>(t39) + 0xc), r2, r3, t38, t40, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0) = *G<u32>(t43);
            t45 = *G<float>(t43 + 4);
            *G<float>(fr + 4) = t45;
            *G<u32>(fr + 8) = *G<u32>(t43 + 8);
            *G<float>(fr + 4) = t45 + (t38 * t40);
            t47 = *G<u32>(r6 + 0xd0);
            t50 = vcallx(t47, 2, fr + 0, *G<u32>(*G<u32>(t47) + 8), 0, t45 + (t38 * t40), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t60 = xr.s3;
            r0 = t50;
            r1 = 0;
            r14 = 0;
            f3 = t60;
            f19 = t38 * t40;
            r2 = 0;
            r3 = 0;
        }
    L_175424:
        t52 = *G<float>(*G<u32>(r8));
        t53 = *G<u8>(r5 + 0x9c);
        r0 = t53;
        f0 = t52;
        if (t53 != 0) {
            t54 = *G<float>(r5 + 0x98);
            *G<float>(r5 + 0x98) = t54 - f0;
            f1 = t54 - f0;
            if ((t54 - f0) <= f18) {
                *G<u8>(r5 + 0x9c) = (r0 & 0xff) - 1;
                r0 = (r0 & 0xff) - 1;
                f4 = 0.10000000149011612f;
                f5 = 0.20000000298023224f;
                f3 = 0.4000000059604645f;
                r1 = 0;
                r12 = 1;
            L_175470:
                *G<float>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x2c) = f5 - (float)(s32)r1 * f4;
                *G<u32>((r5 + ((r1 + (r1 << 1)) << 4)) + 0xc) = r12;
                *G<float>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x10) = f18;
                *G<float>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x14) = f17;
                *G<float>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x1c) = f3;
                *G<float>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x20) = f18;
                *G<float>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x24) = f18;
                *G<u8>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x28) = r9;
                *G<u32>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x18) = (r5 + ((r1 + (r1 << 1)) << 4)) + 4;
                *G<u8>((r5 + ((r1 + (r1 << 1)) << 4)) + 0x29) = r9;
                cnd_175470 = (s32)(r1 + 1) < (s32)3;
                f1 = (float)(s32)r1;
                f2 = f5 - (float)(s32)r1 * f4;
                r2 = (r5 + ((r1 + (r1 << 1)) << 4)) + 4;
                r3 = r5 + ((r1 + (r1 << 1)) << 4);
                r1 = r1 + 1;
                if (cnd_175470) goto L_175470;
                *G<float>(r5 + 0x98) = 0.75f;
                f1 = 0.75f;
            }
        }
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x90);
        *G<u32>(fr + 4) = *G<u32>(r5 + 0x94);
        t57 = (u32)sub_191EE0(r5, fr + 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
        t58 = (u32)sub_2F4440(r7 + 4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1754f0:
    return 0;
}

// 0x175554: machine-generated draft
// not decompiled yet: sub_199014, sub_1B4828, sub_2F4390, sub_2F43E8, sub_2F54EC, sub_320D48, sub_321AB0
GFUNC(0x175554, u32, sub_175554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t4{}, t6{}, t8{}, t9{};
    float t13{}, t14{};
    *G<u32>(r0) = 0x4c7590;
    t1 = *G<u32>(0x10d0 + r0);
    r1 = 0x10d0;
    r2 = 0x4c7590;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        t14 = xr.s1;
        t13 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = t14;
    }
    t6 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t8 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, f0, f1);
    t9 = (u32)sub_2F43E8(r4 + 4);
    t10 = (u32)sub_199014(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1B4828(0x56860091, 0, 0, 0);
    t12 = (u32)sub_2F4390(r4 + 4, 0, 0, 0);
    return sub_321AB0(t12 - 4, 0, 0, 0);
}

// 0x1755e8: machine-generated draft
// not decompiled yet: sub_2435F8, sub_2F4328, sub_2F437C, sub_2F5870, sub_2F58AC, sub_303084, sub_303094, sub_304688, sub_30985C, sub_3CBD0C, sub_3CC08C
GFUNC(0x1755e8, u32, sub_1755E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t21{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) goto L_1756e8;
    t3 = (u32)sub_3CBD0C();
    r7 = 0x530640;
    r0 = t3;
    r1 = 0;
    r2 = 2;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1756f0;
    t4 = (u32)sub_2F437C(0x2a1f, r1, r2, 0, f0, f1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_175624:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_304688(*G<u32>(0x540a10), 0x50, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_30985C(*G<u32>(0x540a10), 0x51, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4 + 0x18) = t9;
    t10 = (u32)sub_2435F8(t9);
    t11 = *G<u32>(0x540a10);
    t12 = (u32)sub_303094(t11, 0x50);
    if (t12 != 0) { t13 = (u32)sub_303084(0, t12, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t16 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x51, 1, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2F437C(0x2a24, 0, 2, 0, 0.0f, 0.0f);
    t18 = *G<u32>(r7);
    t19 = *G<u32>(t18 + 0xa3c);
    t21 = (u32)sub_2F58AC(t18 + 0x404, t19, *G<u32>(t18 + 0xa40), 0);
    t23 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
    t24 = *G<u8>(r4 + 0x1c);
    *G<u8>(r4 + 0x1c) = t24 + 1;
    r5 = t11;
    r6 = 0x540a10;
    r3 = 0;
    r0 = t24 + 1;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1756e8:
    return r0;
L_1756f0:
    t25 = (u32)sub_2F437C(0x2a1e, r1, r2, 0, f0, f1);
    t27 = (u32)sub_3CC08C(0, 1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_175624;
}

// 0x175728: machine-generated draft
GFUNC(0x175728, u32, sub_175728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x175730: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_2F4060, sub_2F4070, sub_2F4108, sub_2F4290, sub_2FE4A8, sub_30454C, sub_3045C8, sub_304628, sub_304688, sub_304794, sub_305C60, sub_305C8C, sub_307C6C, sub_307DD8, sub_318A78, sub_31F940, sub_320C24, sub_321408
GFUNC(0x175730, u32, sub_175730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t33{}, t36{}, t38{}, t4{}, t41{}, t45{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t7{}, t8{}, t9{};
    float t31{}, t43{}, t44{};
    bool cnd_1757d4{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(r0) = 0x4c75b8;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    *G<u16>(r0 + 8) = 0x10;
    *G<u16>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    t3 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u16>(r0 + 0xa);
    t5 = *G<u16>(r0 + 8);
    r4 = r0;
    r5 = r0 + 4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 0.0f;
    f2 = 0.0f;
    f3 = 0.0f;
    f16 = 0.0f;
    r8 = 0x540af8;
    r7 = 0;
    r10 = 0x6adde473;
    r9 = 0x540c78;
    r6 = 0x6adde473;
    r0 = t4;
    if (t4 < t5) {
        t7 = (u32)sub_307C6C(0, r10);
        t8 = *G<u32>(r5);
        t9 = *G<u16>(r5 + 6);
        *G<u32>(t8 + (t9 << 2)) = r6;
        t10 = *G<u16>(r5 + 6);
        *G<u16>(r5 + 6) = t10 + 1;
        r0 = t10 + 1;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u16>(r5 + 4);
    cnd_1757d4 = (u32)(u16)r0 >= t11;
    r1 = t11;
    r6 = 0x91b0619d;
    r0 = (u32)(u16)r0;
    if (!(cnd_1757d4)) {
        t13 = (u32)sub_307C6C(0, r6);
        t14 = *G<u32>(r5);
        t15 = *G<u16>(r5 + 6);
        *G<u32>(t14 + (t15 << 2)) = r6;
        t16 = *G<u16>(r5 + 6);
        *G<u16>(r5 + 6) = t16 + 1;
        r0 = t16 + 1;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, f0, f1);
    t20 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, 0.0f, 0.0f);
    t22 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_305C8C(*G<u32>(r8), 0x3c);
    t25 = *G<u32>(r8);
    *G<u8>(t25 + 0xce) = 0x1e;
    *G<u8>(t25 + 0xcf) = r7;
    t26 = (u32)sub_305C60(t25, 2, 0, 0, f16, f16, 0, 0, f16, f16);
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0) = r7;
    t28 = (u32)sub_2F4290(*G<u32>(0x540898), 1, 0xfb501d1a, 0x454fbc00, f16, f16, *G<u32>(fr + 0), *G<u32>(fr + 4), f16, f16, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0xc) = t28;
    t29 = *G<u32>(0x52bec0);
    r5 = 2;
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540898;
    if ((t29 & 1) == 0) {
        t30 = (u32)sub_321408(0x52bec0, r1, r2, r3);
        t31 = xr.s0;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        if (t30 != 0) {
            *G<float>(0x5b8828) = f16;
            *G<float>(0x5b882c) = 50.0f;
            *G<float>(0x5b8830) = f16;
            r0 = 0x52bec0;
            f0 = 50.0f;
        }
    }
    t33 = (u32)sub_307DD8(*G<u32>(r4 + 0xc), 0x5b8828);
    t36 = (u32)sub_2FE4A8(*G<u32>(r4 + 0xc), 0x58, 0, 0, 1.0f, f16, 0, 0, 0.0f, f3);
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0) = r7;
    t38 = (u32)sub_2F4290(*G<u32>(r6), 1, r10, 0x365e0400, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x10) = t38;
    t41 = vcallx(t38, 3, 1, *G<u32>(*G<u32>(t38) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t44 = xr.s3;
    t43 = xr.s2;
    t45 = (u32)sub_318A78(*G<u32>(r4 + 0x10), 0, 0, 0, 1.0f, f16, 0, 0, t43, t44);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t49 = (u32)sub_304688(*G<u32>(0x540a10), 0xa, 0x6ce19400, 0x52bed8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t51 = (u32)sub_320C24(0x14, 0, 0, 0);
    t52 = xr.r1;
    r1 = t52;
    r0 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    if (t51 != 0) {
        t53 = (u32)sub_2F4108(r0, 0x49d150, 1, r3);
        r1 = 0;
        r2 = 0;
        r0 = t53;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x14) = r0;
    t54 = (u32)sub_2F4070(r0, 0, 1, r3, f16, f1, 0, 0, f2, f3);
    t56 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t58 = (u32)sub_1A75FC(t56, *G<u32>(r4 + 0x14), 0, 0, f16);
    t59 = (u32)sub_30454C(0x15);
    return r4;
}

// 0x175a50: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2F4034, sub_2F4060, sub_2F54EC, sub_320D48, sub_321AB0, sub_322B4C
GFUNC(0x175a50, u32, sub_175A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_175aa4{};
    *G<u32>(r0) = 0x4c75b8;
    t2 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t4 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t5 = (u32)sub_2F4034(t4, 0, 0, 0, f0, f1, 0, 0, f2);
    t7 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    t8 = *G<u16>(r0 + 0xa);
    r5 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = (((s32)t8 > (s32)0) ? 0x540c78 : r6);
    r0 = t8;
    if ((s32)t8 > (s32)0) {
    L_175aa4:
        t10 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t12 = (u32)sub_10D9F8(*G<u32>(r6), t10, 0, r3);
        t13 = *G<u16>(r5 + 6);
        cnd_175aa4 = (s32)t13 > (s32)(r4 + 1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_175aa4) goto L_175aa4;
    }
    t15 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return sub_321AB0(r5 - 4, 0, 0, 0);
}

// 0x175aec: machine-generated draft
// not decompiled yet: sub_1C3230, sub_1C33AC, sub_1C33B8, sub_1C5D04, sub_26CAC4, sub_2F3F24, sub_2F3F48, sub_303F58, sub_303F78, sub_303FB4, sub_303FD4, sub_304050, sub_305C8C, sub_30985C, sub_31BA28, sub_320DD4, sub_403CAC, sub_403CF8, sub_40616C
GFUNC(0x175aec, u32, sub_175AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t30{}, t31{}, t35{}, t37{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t5{}, t51{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t7{}, t70{}, t72{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t82{}, t9{};
    float t32{}, t33{};
    bool cnd_175db0{}, cnd_175ea8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        r10 = 0x540a10;
        r9 = 0x54090c;
        r7 = 0x540948;
        r8 = 0x5408e8;
        r5 = 1;
        r6 = 0;
        if (r0 != 1) {
            if (r0 != 2) goto L_175dcc;
            t3 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
            t5 = (u32)sub_2F3F48(*G<u32>(0x540b78), 0, 0, r3);
            t6 = (u32)sub_403CAC(r4 + 0x10, 0, 0, 0, 0.5f);
            t7 = *G<u32>(r4 + 0x198);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = 0.5f;
            r3 = 0;
            if (t7 != 0) goto L_175df8;
            goto L_175dd8;
        }
        t8 = (u32)sub_403CAC(r4 + 0x10, 0, 0, 0, 2.0f);
        t9 = *G<u32>(r4 + 0x198);
        f16 = 2.0f;
        r0 = t9;
        f0 = 2.0f;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t9 == 0) {
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r6;
            t11 = (u32)sub_30985C(*G<u32>(r10), 0xf, r4 + 0x10, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(r4 + 0x198) = t11;
            r0 = t11;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(*G<u32>(0x540914));
        t14 = (u32)sub_40616C(t13, 2, r2, r3, f0);
        t15 = (u32)sub_26CAC4(t13, 0, 0, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(r4 + 0x184) = 5.0f;
        *G<float>(r4 + 0x18c) = 0.0f;
        *G<float>(r4 + 0x178) = 0.0f;
        *G<float>(r4 + 0x17c) = 1.0f;
        *G<u8>(r4 + 0x190) = 2;
        *G<float>(r4 + 0x188) = 0.0f;
        *G<u32>(r4 + 0x180) = r4 + 0x194;
        *G<u32>(r4 + 0x174) = r5;
        *G<u8>(r4 + 0x191) = 0;
        r10 = 0x540914;
        r1 = r4 + 0x194;
        r0 = t15;
        r11 = r4 + 0x178;
        r2 = 2;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = 5.0f;
        f2 = 0.0f;
        f3 = 1.0f;
        f4 = 0.0f;
        f16 = 13100.0f;
        f21 = 0.4000000059604645f;
        f22 = 0.01666666753590107f;
        f17 = 3431.0f;
        f18 = -50.0f;
        f19 = 8000.0f;
        f20 = 2.5f;
    L_175c34:
        t16 = *G<u32>(r4 + 0x16c);
        r0 = t16;
        if (t16 == 0) goto L_175c8c;
        t17 = (u32)sub_2F3F24();
        r0 = t17;
        r1 = 0;
        r14 = 0;
        if (t17 == 0) goto L_175d34;
    L_175c50:
        t18 = (u32)sub_31BA28(r4 + 0x170, 0, 0, 0, f22);
        *G<float>(fr + 8) = f19 + f16 * *G<float>(r4 + 0x194);
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f18;
        t20 = (u32)sub_403CF8(r4 + 0x10, fr + 0);
        t21 = *G<u32>(r4 + 0x16c);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) goto L_175d10;
        goto L_175cec;
    L_175c8c:
        t22 = *G<u32>(r9);
        t23 = *G<u32>(t22 + 4);
        t24 = *G<u32>(t22);
        r0 = (u32)(u16)t24 | (u32)(u16)t23;
        r1 = (u32)(u16)t23;
        r2 = t24;
        if (((u32)(u16)t24 | (u32)(u16)t23) == 0) goto L_175c50;
        t25 = (u32)sub_303FB4(0x34, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t29 = (u32)sub_40616C(*G<u32>(*G<u32>(r10)), 2, 0, 0, 0.0f);
        t30 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
        t31 = (u32)sub_303F58(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x16c) = r5;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_175c50;
    L_175cec:
        t32 = *G<float>(r4 + 0x184);
        t33 = *G<float>(r4 + 0x188);
        f1 = t32 - f20;
        f0 = t33;
        if (t33 >= (t32 - f20)) {
            t35 = (u32)sub_1C33B8(*G<u32>(r4 + 0x198), 0);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_175d10:
        t37 = *G<u32>(*G<u32>(r7) + 0x18);
        r0 = t37;
        if ((t37 + 1) != 0) goto L_175e48;
        t39 = (u32)sub_320DD4(*G<u32>(r8));
        t40 = *G<u32>(r4 + 0x174);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 != 0) goto L_175c34;
    L_175d34:
        t41 = *G<u32>(r4 + 0x16c);
        r0 = t41;
        if (t41 == 1) {
        L_175d40:
            t42 = (u32)sub_2F3F24();
            r0 = t42;
            r1 = 0;
            r14 = 0;
            if (t42 != 0) {
                t44 = *G<u32>(*G<u32>(r7) + 0x18);
                r0 = t44;
                if ((t44 + 1) != 0) goto L_175e48;
                t46 = (u32)sub_320DD4(*G<u32>(r8));
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_175d40;
            }
            *G<float>(fr + 8) = 21100.0f;
            *G<float>(fr + 0) = f17;
            *G<float>(fr + 4) = f18;
            t47 = (u32)sub_403CF8(r4 + 0x10, fr + 0);
            t49 = (u32)sub_1C33AC(*G<u32>(r4 + 0x198), 1);
            r1 = 1;
            r0 = t49;
            r2 = 0;
            r14 = 0;
            r5 = 0;
        L_175da0:
            t51 = *G<u32>(*G<u32>(r7) + 0x18);
            r0 = t51;
            if ((t51 + 1) != 0) goto L_175e48;
            t53 = (u32)sub_320DD4(*G<u32>(r8));
            cnd_175db0 = (s32)(r5 + 1) < (s32)0x14;
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_175db0) goto L_175da0;
        }
        *G<u8>(r4 + 0xc) = 2;
        r0 = 2;
    }
L_175dcc:
    return r0;
L_175dd8:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t55 = (u32)sub_30985C(*G<u32>(r10), 0xf, r4 + 0x10, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4 + 0x198) = t55;
    r0 = t55;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_175df8:
    t56 = *G<u32>(r4 + 0x16c);
    t58 = (u32)sub_1C33B8(*G<u32>(r4 + 0x198), ((t56 != 1) ? 0 : ((t56 == 1) ? 1 : r1)));
    t59 = *G<u32>(r4 + 0x16c);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t59 == 0) ? 0 : r5);
    if (t59 != 0) goto L_175ebc;
L_175e20:
    t60 = *G<u32>(r9);
    t61 = *G<u32>(t60);
    t62 = *G<u32>(t60 + 4);
    r0 = (u32)(u16)t61 | (u32)(u16)t62;
    r1 = (u32)(u16)t62;
    r2 = t62;
    if (((u32)(u16)t61 | (u32)(u16)t62) != 0) goto L_175ebc;
    t64 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t64;
    if ((t64 + 1) == 0) goto L_175ea8;
L_175e48:
    *G<u8>(r4 + 0xc) = r6;
    return r0;
L_175ea8:
    t66 = (u32)sub_320DD4(*G<u32>(r8));
    cnd_175ea8 = (s32)(r5 + 1) < (s32)0x5a;
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_175ea8) goto L_175e20;
L_175ebc:
    t70 = (u32)sub_303FD4(*G<u32>(*G<u32>(*G<u32>(0x540ae0) + 4) + 8), 1);
    *G<u8>(r4 + 0x14c) = r6;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x198);
    *G<u32>(fr + 4) = r6;
    t72 = *G<u32>(r4 + 0x16c);
    t74 = (u32)sub_30985C(*G<u32>(r10), 0xd, t72, r4 + 0x10, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t75 = (u32)sub_1C5D04(t74);
    t77 = (u32)sub_304050(*G<u32>(r10), t74, 1, 0, 0.0f, 0.0f);
    t78 = *G<u32>(r4 + 0x198);
    t80 = (u32)sub_304050(*G<u32>(r10), t78, 1, 0, 0.0f, 0.0f);
    t82 = (u32)sub_1C3230(*G<u32>(r4 + 0x198), 0, 0, 0, 0.0f);
    *G<u8>(r4 + 0xc) = r6;
    return t82;
}

// 0x175f40: machine-generated draft
// not decompiled yet: sub_403D30
GFUNC(0x175f40, u32, sub_175F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_403D30(r0 + 0x10, 0, 0, 0, 0.0f, f1);
    return 0;
}

// 0x175f54: machine-generated draft
// not decompiled yet: sub_2F5714, sub_2F5FB4
GFUNC(0x175f54, u32, sub_175F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_2F5714(0, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    t3 = (u32)sub_2F5FB4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x175f84: machine-generated draft
// not decompiled yet: sub_10D554, sub_168C04, sub_2F3EE8, sub_304794, sub_305C60, sub_305DA8, sub_307C6C, sub_31F104, sub_31F940, sub_3F105C, sub_403664, sub_404018
GFUNC(0x175f84, u32, sub_175F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t26{}, t27{}, t29{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x4c75e0;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    *G<u16>(r0 + 8) = 0x10;
    *G<u16>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xc) = 1;
    t2 = (u32)sub_404018(r0 + 0x10);
    *G<u32>(t2 + 0x160) = 0x4c92d8;
    *G<u32>(t2 + 0x164) = 0;
    t3 = (u32)sub_168C04();
    t5 = (u32)sub_2F3EE8(*G<u32>(0x530640));
    t7 = (u32)sub_3F105C(*G<u32>(0x4e7eb4));
    t9 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.10999999940395355f, 0.3700000047683716f, 0, 0, 0.9800000190734863f, 0.0f);
    t10 = *G<u16>(t2 - 6);
    t11 = *G<u16>(t2 - 8);
    r4 = t2 - 0x10;
    r0 = t10;
    r5 = t2 - 0xc;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.10999999940395355f;
    f1 = 0.3700000047683716f;
    f2 = 0.9800000190734863f;
    f3 = 0.0f;
    r7 = 0;
    r8 = 1;
    r6 = 0x570c7bf7;
    if (t10 < t11) {
        t13 = (u32)sub_307C6C(0, r6);
        t14 = *G<u32>(r5);
        t15 = *G<u16>(r5 + 6);
        *G<u32>(t14 + (t15 << 2)) = r6;
        t16 = *G<u16>(r5 + 6);
        *G<u16>(r5 + 6) = t16 + 1;
        r0 = t16 + 1;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = 0x12b;
    *G<u32>(fr + 8) = 0x1d;
    *G<u32>(fr + 0xc) = 0x14;
    *G<u32>(fr + 0) = 0x64;
    *G<u32>(fr + 0x10) = r8;
    t17 = (u32)sub_403664(r4 + 0x10, 0xa8654391, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x16c) = r7;
    *G<u32>(r4 + 0x198) = r7;
    t21 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t22 = *G<u32>(t21);
    r0 = t22;
    r3 = 0;
    r2 = 0;
    r1 = 1;
    r14 = 0;
    if (t22 == 3) {
        *G<u32>(r4 + 0x16c) = r8;
        *G<u8>(r4 + 0xc) = 2;
        r0 = 2;
    }
    t26 = (u32)sub_10D554(*G<u32>(*G<u32>(*G<u32>(0x540ae0) + 4) + 8), 0, 0, r3);
    t27 = *G<u8>(0x53e9c0);
    r0 = 0x53e9c0;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        *G<u8>(r0) = r7;
        t29 = (u32)sub_31F104(*G<u32>(0x540c70), 0x160464, r2, r3);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x176160: machine-generated draft
// not decompiled yet: sub_176170, sub_321AB0
GFUNC(0x176160, u32, sub_176160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_176170(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x176170: machine-generated draft
// not decompiled yet: sub_105644, sub_10D9F8, sub_1B48D8, sub_1D0AA4, sub_1E55C8, sub_1E63F8, sub_2F54EC, sub_2F5530, sub_303FD4, sub_322B4C, sub_403F50, sub_404084, sub_40E0CC
GFUNC(0x176170, u32, sub_176170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t43{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1762ac{};
    *G<u32>(r0) = 0x4c75e0;
    t3 = *G<u32>(*G<u32>(*G<u32>(0x540ae0) + 4) + 8);
    t4 = (u32)sub_303FD4(t3, 0);
    t5 = (u32)sub_1E55C8(t3, 0, r2, r3, f0, f1);
    t6 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_403F50(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t10 = (u32)sub_105644(0xc33);
    t11 = (u32)sub_1B48D8();
    t12 = *G<u8>(0x53e9c1);
    r4 = r0;
    r1 = t12;
    r5 = t3;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r7 = 0;
    r0 = 0x53e9c0;
    if (t12 != 0) {
        *G<u8>(r0 + 1) = r7;
        r5 = 0x540c70;
        r6 = 0x5408e8;
    L_1761ec:
        t14 = (u32)sub_40E0CC(*G<u32>(r5), 0, r2, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t16 = (u32)sub_1E63F8(0, 0x10);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1761ec;
        }
        t18 = (u32)sub_1D0AA4(*G<u32>(r5), 0x50b5a9df);
        t20 = (u32)sub_1D0AA4(*G<u32>(r5), 0x302996eb);
        t22 = (u32)sub_1D0AA4(*G<u32>(r5), 0xf2321592);
        t24 = (u32)sub_1D0AA4(*G<u32>(r5), 0x7bc0e50d);
        t26 = (u32)sub_1D0AA4(*G<u32>(r5), 0x566ef927);
        t28 = (u32)sub_1D0AA4(*G<u32>(r5), 0x971df8d1);
        t30 = (u32)sub_1D0AA4(*G<u32>(r5), 0x4bdfd901);
        t32 = (u32)sub_1D0AA4(*G<u32>(r5), 0xe6e37a88);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(*G<u32>(0x52a818) + 4);
    *G<u32>(t34 + 0x144) = r7;
    *G<u32>(t34 + 0x30c) = r7;
    t35 = (u32)sub_404084(r4 + 0x10);
    t36 = *G<u16>(t35 - 6);
    r0 = t36;
    r14 = 0;
    r5 = t35 - 0xc;
    r4 = 0;
    r6 = (((s32)t36 > (s32)0) ? 0x540c78 : r6);
    if ((s32)t36 > (s32)0) {
    L_1762ac:
        t38 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t40 = (u32)sub_10D9F8(*G<u32>(r6), t38, 0, r3);
        t41 = *G<u16>(r5 + 6);
        cnd_1762ac = (s32)t41 > (s32)(r4 + 1);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1762ac) goto L_1762ac;
    }
    t43 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return r5 - 4;
}

// 0x176320: machine-generated draft
GFUNC(0x176320, u32, sub_176320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<u32>(r0 + 0x24) = *G<u32>(0x5b8c38);
    *G<u32>(r0 + 0x28) = *G<u32>(0x5b8c3c);
    *G<u32>(r0 + 0x2c) = *G<u32>(0x5b8c40);
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x176380: machine-generated draft
GFUNC(0x176380, u32, sub_176380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1763e8{}, cnd_176428{}, cnd_176430{};
    t1 = *G<u16>(r0 + 0x2e);
    if (t1 != 0) return r0;
    r1 = t1;
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0x18);
    t4 = *G<u32>(r0 + 0x10);
    t5 = *G<u32>(r0 + 0x20);
    t6 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0 + 0x18) = t3 + r0;
    *G<u32>(r0 + 8) = t2 + r0;
    *G<u32>(r0 + 0x10) = t4 + r0;
    if (t5 != 0) { *G<u32>(r0 + 0x20) = ((t5 != 0) ? (t5 + r0) : (t4 + r0)); }
    t7 = *G<u32>(r0 + 0x24);
    t8 = *G<u32>(r0 + 0x28);
    *G<u32>(r0 + 0x24) = t7 + (t2 + r0);
    *G<u32>(r0 + 0x28) = t8 + (t2 + r0);
    r1 = t6;
    r2 = t3 + r0;
    r4 = t7 + (t2 + r0);
    r12 = t8 + (t2 + r0);
    r3 = t2 + r0;
    if (!(((t6 + 0x80000001) >= t6) || ((t6 + 0x80000001) == 0))) {
    L_1763e8:
        t9 = *G<u32>(r2);
        t10 = *G<u32>(t9 + r0);
        *G<u32>(t9 + r0) = t10 + r0;
        cnd_1763e8 = r1 != 1;
        r3 = t9 + r0;
        r2 = r2 + 4;
        r1 = r1 - 1;
        r4 = t10;
        r12 = t10 + r0;
        if (cnd_1763e8) goto L_1763e8;
    } else {
        if ((s32)r1 > (s32)0) {
            r2 = r2 - 4;
            if ((r1 & 1) != 0) {
                t11 = *G<u32>(r2 + 4);
                t12 = *G<u32>(t11 + r0);
                *G<u32>(t11 + r0) = t12 + r0;
                r3 = t11 + r0;
                r2 = r2 + 4;
                r4 = t12;
                r12 = t12 + r0;
            }
            cnd_176428 = (u32)((s32)r1 >> 1) == 0;
            r1 = (u32)((s32)r1 >> 1);
            if (!(cnd_176428)) {
            L_176430:
                t13 = *G<u32>(r2 + 4);
                *G<u32>(t13 + r0) = *G<u32>(t13 + r0) + r0;
                t15 = *G<u32>(r2 + 8);
                t16 = *G<u32>(t15 + r0);
                *G<u32>(t15 + r0) = t16 + r0;
                cnd_176430 = r1 != 1;
                r3 = t15 + r0;
                r1 = r1 - 1;
                r4 = t16;
                r12 = t16 + r0;
                r2 = r2 + 8;
                if (cnd_176430) goto L_176430;
            }
        }
    }
    *G<u16>(r0 + 0x2e) = 1;
    return r0;
}

// 0x176468: machine-generated draft
// not decompiled yet: sub_3127B4, sub_31298C, sub_3129A4, sub_312A44, sub_31C1A4, sub_31CA6C, sub_31D59C, sub_322234
GFUNC(0x176468, u32, sub_176468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_176500{}, cnd_17660c{}, cnd_176648{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x7ac) = r0;
        t3 = (u32)sub_31CA6C(*G<u32>(r4 + 0x7b4), r0 << 3);
        t5 = (u32)sub_31CA6C(*G<u32>(r4 + 0x7bc), r0 << 4);
        t7 = (u32)sub_31CA6C(*G<u32>(r4 + 0x7c4), r0 << 1);
        *G<u32>(fr + 0) = 0;
        t8 = (u32)sub_3127B4(0x208, fr + 0);
        t9 = *G<u32>(fr + 0);
        *G<u32>(t9) = 0;
        *G<u32>(t9 + 4) = 0xf0201;
        *G<u32>(t9 + 8) = 0;
        *G<u32>(t9 + 0xc) = 0xf0202;
        t10 = (u32)sub_322234(t9 + 0x10, 0x98);
        *G<u32>(t9 + 0x14) = 0x823f0203;
        r1 = 0;
        r5 = t9 + 0x10;
        r6 = r0 << 1;
        r2 = 0xc;
        r3 = t9 + 0xa8;
        r14 = 0;
        r8 = 0;
        r11 = 0xf0201;
        r7 = t9;
        r9 = 0xf0202;
        r10 = 0x803f0232;
        r0 = t9 + 0xa8;
    L_176500:
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r10;
        cnd_176500 = r2 != 1;
        r2 = r2 - 1;
        r0 = r0 + 0x18;
        r1 = r1 + 1;
        if (cnd_176500) goto L_176500;
        *G<u32>(fr + 0) = r3 + 0x120;
        t12 = *G<u32>(r4 + 0x18);
        r6 = r3 + 0x120;
        r0 = t12;
        r5 = r4 + 0x18;
        if (t12 == 0) {
            t13 = (u32)sub_312A44(r5, r5 + 4);
            *G<u32>(r5) = (u32)((s32)((t13 - r5) - 4) >> 2);
            r1 = 0;
            r0 = (u32)((s32)((t13 - r5) - 4) >> 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_31C1A4(r6, r5 + 4, r0 << 2, r3);
        t15 = *G<u32>(r5);
        *G<u32>(fr + 0) = r6 + (t15 << 2);
        t16 = (u32)sub_3129A4(0, r6 + (t15 << 2), r4 + 0x7a8);
        *G<u32>(fr + 0) = t16;
        r2 = r4 + 0x18;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    L_176590:
        t17 = *G<u32>((r2 + (((r1 << 3) - r1) << 4)) + 0x160);
        r3 = r1 + (r1 << 1);
        if (t17 != 0) {
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 4) = ((r3 + 0x203) | 0x80000000) | 0x2f0000;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r8;
            r3 = ((r3 + 0x203) | 0x80000000) | 0x2f0000;
            r0 = r0 + 0xc;
        } else {
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 4) = (r3 + 0x205) | 0xf0000;
            r3 = (r3 + 0x205) | 0xf0000;
            r0 = r0 + 4;
        }
        t18 = *G<u8>((r2 + ((r1 + (r1 << 2)) << 2)) + 0x6a0);
        r3 = t18;
        r0 = r0 + 4;
        if (t18 != 0) {
            *G<u32>(r0) = r1;
            *G<u32>(r0 + 4) = r10;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r8;
            *G<u32>(r0 + 0x10) = r8;
            *G<u32>(r0 + 0x14) = r8;
            r0 = r0 + 0x18;
        }
        cnd_17660c = (s32)(r1 + 1) < (s32)0xc;
        r1 = r1 + 1;
        if (cnd_17660c) goto L_176590;
        *G<u32>(fr + 0) = r0;
        *G<u32>(r0) = r8;
        *G<u32>(r0 + 4) = r11;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r9;
        t19 = (u32)sub_322234(r0 + 0x10, 0x98);
        *G<u32>(r0 + 0x14) = 0x823f0203;
        r1 = 0;
        r5 = r0 + 0x10;
        r2 = 0xc;
        r3 = r0 + 0xa8;
        r14 = 0;
        r0 = r0 + 0xa8;
    L_176648:
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r10;
        cnd_176648 = r2 != 1;
        r2 = r2 - 1;
        r0 = r0 + 0x18;
        r1 = r1 + 1;
        if (cnd_176648) goto L_176648;
        *G<u32>(fr + 0) = r3 + 0x120;
        t21 = (u32)sub_31298C(((r3 + 0x120) - r7) & 0xfffffffc);
        *G<u32>(r4 + 0x14) = r8;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return sub_31D59C(r4 + 0x7cc, *G<u32>(r4 + 0x7e8));
}

// 0x1766a4: machine-generated draft
// not decompiled yet: sub_176CAC, sub_31B9F4, sub_31F940, sub_322B4C
GFUNC(0x1766a4, u32, sub_1766A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t17{}, t2{}, t7{}, t8{};
    float t10{}, t13{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1766a4{}, cnd_176714{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = ((r3 + (r3 << 1)) << 1) + (((r3 + (r3 << 1)) << 1) << 1);
    t2 = (u32)sub_31F940(t1 << 2, 0, 0, r3);
    cnd_1766a4 = (s32)r3 <= (s32)0;
    r6 = r3;
    r5 = r1;
    r7 = r2;
    r11 = r0;
    f16 = f0;
    f23 = f1;
    r14 = 0;
    r10 = t2;
    r4 = 0;
    f21 = 6.2831854820251465f / (float)(s32)r3;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    f0 = (float)(s32)r3;
    f1 = 6.2831854820251465f;
    r3 = 0;
    if (!(cnd_1766a4)) {
        r8 = fr + 0x48;
        f26 = 0.0f;
        f27 = 0.5f;
        f25 = 40.7436637878418f;
        f22 = 0.0f * f16;
        r9 = fr + 0x54;
    L_176714:
        t3 = subf_31ECA0(0, 0, 0, 0, (f21 * (float)(s32)r4) * f25, 0.0f, 0, 0, f2);
        t4 = subf_30E9EC(0, 0, 0, 0, (f21 * (float)(s32)r4) * f25, 0.0f);
        t5 = subf_31ECA0(0, 0, 0, 0, (f21 * (float)(s32)(r4 + 1)) * f25, 0.0f, 0, 0, 0.0f);
        t6 = subf_30E9EC(0, 0, 0, 0, (f21 * (float)(s32)(r4 + 1)) * f25, 0.0f);
        *G<float>(fr + 0x24) = t3 * f16;
        *G<float>(fr + 0x28) = f22;
        *G<float>(fr + 0x2c) = t4 * f16;
        t7 = (u32)sub_31B9F4(r5, fr + 0x24, fr + 0xc);
        *G<float>(fr + 0x30) = t5 * f16;
        *G<float>(fr + 0x34) = f22;
        *G<float>(fr + 0x38) = t6 * f16;
        t8 = (u32)sub_31B9F4(r5, fr + 0x30, fr + 0x18);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x18);
        t10 = *G<float>(fr + 0x1c);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x20);
        *G<float>(fr + 0x40) = t10 + f23;
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0xc);
        t13 = *G<float>(fr + 0x10);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x14);
        *G<float>(fr + 0x4c) = t13 + f23;
        t15 = subf_31ECA0(0, 0, 0, 0, (((f21 * (float)(s32)r4) + (f21 * (float)(s32)(r4 + 1))) * f27) * f25, 0.0f, 0, 0, 0.0f);
        t16 = subf_30E9EC(0, 0, 0, 0, (((f21 * (float)(s32)r4) + (f21 * (float)(s32)(r4 + 1))) * f27) * f25, 0.0f);
        *G<float>(fr + 0x54) = t15;
        *G<float>(fr + 0x58) = f26;
        *G<float>(fr + 0x5c) = t16;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r9;
        t17 = (u32)sub_176CAC(r11, fr + 0xc, fr + 0x18, fr + 0x3c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        cnd_176714 = (s32)(r4 + 1) < (s32)r6;
        r0 = t17;
        f19 = t5;
        f18 = (((f21 * (float)(s32)r4) + (f21 * (float)(s32)(r4 + 1))) * f27) * f25;
        f24 = ((f21 * (float)(s32)r4) + (f21 * (float)(s32)(r4 + 1))) * f27;
        r1 = 0;
        r14 = 0;
        f17 = t15;
        f20 = t6;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_176714) goto L_176714;
    }
    return sub_322B4C(r10, 0, 0, r3);
}

// 0x176870: machine-generated draft
// not decompiled yet: sub_2F3E1C, sub_3154A4
GFUNC(0x176870, u32, sub_176870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{};
    u32 t1{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t15{}, t25{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_176a58{};
    const Frame fr(108, 4);   // 104 bytes of locals, 1 stack arguments
    *G<u32>(fr + 104) = a4;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(fr + 0x68);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r4 = t3;
    r0 = t1 + 3;
    r1 = t2;
    if ((s32)(t1 + 3) <= (s32)t2) {
        t4 = (u32)sub_3154A4(r7, r6, fr + 0x20);
        t5 = (u32)sub_3154A4(r8, r6, fr + 0x2c);
        t6 = *G<float>(fr + 0x34);
        t7 = *G<float>(fr + 0x24);
        t8 = *G<float>(fr + 0x30);
        t9 = *G<float>(fr + 0x20);
        t10 = *G<float>(fr + 0x28);
        t11 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x10) = (t7 * t6) - t10 * t8;
        *G<float>(fr + 0x14) = (t10 * t11) - t9 * t6;
        *G<float>(fr + 0x18) = (t9 * t8) - t7 * t11;
        r2 = f2u(((t7 * t6) - t10 * t8));
        r0 = 0x3727c5ac;
        r1 = 0xb727c5ac;
        r14 = 0;
        f0 = (t7 * t6) - t10 * t8;
        f1 = (t10 * t11) - t9 * t6;
        f6 = t6;
        f3 = t7;
        f8 = t8;
        f5 = t9;
        f7 = t10;
        f4 = t11;
        f2 = (t9 * t8) - t7 * t11;
        f17 = 1.0f;
        f16 = 0.0f;
        if ((s32)f2u(((t7 * t6) - t10 * t8)) < (s32)0x3727c5ac) {
            r2 = f2u(f0);
            if (f2u(f0) < r1) {
                r2 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r0) {
                    r2 = f2u(f1);
                    if (f2u(f1) < r1) {
                        r2 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r0) {
                            r2 = f2u(f2);
                            if (f2u(f2) < r1) {
                                *G<float>(fr + 0x10) = f16;
                                *G<float>(fr + 0x14) = f17;
                                *G<float>(fr + 0x18) = f16;
                                r0 = fr + 0x10;
                                goto L_1769ec;
                            }
                        }
                    }
                }
            }
        }
        r3 = f2u(f0);
        r2 = fr + 0x10;
        if ((s32)f2u(f0) < (s32)r0) {
            r3 = f2u(f0);
            if (f2u(f0) < r1) {
                r3 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r0) {
                    r3 = f2u(f1);
                    if (f2u(f1) < r1) {
                        r3 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r0) {
                            r0 = f2u(f2);
                            if (f2u(f2) < r1) goto L_1769ec;
                        }
                    }
                }
            }
        }
        t12 = subf_31548C(r2);
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * (f17 / (!(t12 <= f16) ? sqrtf(t12) : f16));
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (f17 / (!(t12 <= f16) ? sqrtf(t12) : f16));
        t15 = *G<float>(fr + 0x18);
        *G<float>(fr + 0x18) = t15 * (f17 / (!(t12 <= f16) ? sqrtf(t12) : f16));
        r0 = 0;
        r14 = 0;
        f0 = t15 * (f17 / (!(t12 <= f16) ? sqrtf(t12) : f16));
        f1 = t15;
        f16 = (!(t12 <= f16) ? sqrtf(t12) : f16);
    L_1769ec:
        t16 = *G<u32>(r5 + 0x14);
        t17 = *G<u32>(r5 + 0x7c0);
        t18 = *G<u32>(r5 + 0x7b4);
        t19 = *G<u32>(r5 + 0x7b8);
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 0xc) = t19 + (t16 << 3);
        *G<u32>(fr + 4) = t18 + ((t16 + (t16 << 1)) << 2);
        *G<u32>(fr + 8) = t17 + ((t16 + (t16 << 1)) << 2);
        t20 = (u32)sub_2F3E1C(0, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r2 = 0;
        r0 = t20;
        r9 = fr + 4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r11 = t20;
        if ((s32)t20 > (s32)0) {
            r3 = r5 + 0x7bc;
            r12 = 4;
            r6 = 8;
            r7 = 0xc;
        L_176a58:
            t21 = *G<u32>(r5 + 0x14);
            t22 = *G<u32>(r5 + 0x7bc);
            *G<float>(t22 + (((t21 + r2) << 2) << 2)) = *G<float>(r4);
            t24 = *G<u32>(r3);
            t25 = *G<float>(r4 + 4);
            *G<float>(t24 + (r12 + (((t21 + r2) << 2) << 2))) = t25;
            t26 = *G<u32>(r3);
            *G<u32>(t26 + (r6 + (((t21 + r2) << 2) << 2))) = *G<u32>(r4 + 8);
            t28 = *G<u32>(r3);
            t29 = *G<u32>(r4 + 0xc);
            *G<u32>(t28 + (r7 + (((t21 + r2) << 2) << 2))) = t29;
            cnd_176a58 = (s32)(r2 + 1) < (s32)r0;
            r1 = t28;
            r8 = r7 + (((t21 + r2) << 2) << 2);
            f0 = t25;
            r9 = t29;
            r10 = r6 + (((t21 + r2) << 2) << 2);
            r2 = r2 + 1;
            if (cnd_176a58) goto L_176a58;
        }
        t30 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t30 + r11;
        r0 = t30 + r11;
    }
    return r0;
}

// 0x176ad8: machine-generated draft
// not decompiled yet: sub_2F3E0C, sub_3F29A0, sub_46E048
GFUNC(0x176ad8, u32, sub_176AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x7ec);
    r4 = r0;
    r1 = t1;
    r6 = 0x540af8;
    r5 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x7f0);
        t4 = (u32)sub_3F29A0(*G<u32>(r6), r1, t2, 0, f0);
        *G<u32>(r4 + 0x7ec) = r5;
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_2F3E0C(*G<u32>(r6));
    *G<u32>(r4 + 0x7e8) = t6;
    t7 = (u32)sub_46E048(r4 + 0x7cc, 0, r2, 0, f0);
    *G<u32>(r4 + 0x14) = r5;
    return t7;
}

// 0x176b28: machine-generated draft
// not decompiled yet: sub_1D0D30, sub_3F2970
GFUNC(0x176b28, u32, sub_176B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_176b28{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1D0D30(r0 + 0x7cc, 0, 0);
    cnd_176b28 = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (!(cnd_176b28)) {
        t3 = (u32)sub_3F2970(fr + 0, *G<u32>(0x540af8));
        t4 = *G<u32>(fr + 0);
        t5 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x7ec) = t4;
        *G<u32>(r4 + 0x7f0) = t5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x7ec;
    }
    return r0;
}

// 0x176b80: machine-generated draft
// not decompiled yet: sub_3127B4, sub_31298C, sub_3F9C10
GFUNC(0x176b80, u32, sub_176B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3127B4(0x208, fr + 8);
    *G<u32>(fr + 4) = 1;
    t2 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = r3;
    t4 = (u32)sub_3F9C10(*G<u32>(0x54ca0c), t2, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 8) = t4;
    *G<u32>(r0 + 0x7c8) = *G<u32>(r3);
    t6 = (u32)sub_31298C((t4 - t2) & 0xfffffffc);
    return t6;
}

// 0x176bf0: machine-generated draft
GFUNC(0x176bf0, u32, sub_176BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    bool cnd_176c40{};
    *G<u8>(0x5fa7c0) = 1;
    *G<u8>(0x5fa7c1) = 0;
    *G<u8>(0x5fa7c2) = 0;
    *G<u8>(0x5fa7c3) = 6;
    *G<u8>(0x5fa7c4) = 7;
    *G<u8>(0x5fa7c5) = 7;
    *G<u8>(0x5fa7c6) = 7;
    *G<u8>(0x5fa7f8) = 0;
    *G<u8>(0x5fa814) = 0;
    *G<u8>(0x5fa815) = 0;
    *G<u8>(0x5fa81c) = 0;
    r0 = 0x5fa7c0;
    r3 = 0xf;
    r1 = 0;
    r12 = 0x5fa840;
    r2 = 0;
L_176c40:
    *G<u8>(r12 + ((r2 + (r2 << 1)) << 3)) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 9) = r1;
    if (r2 == 0) { *G<u8>(r12 + 4) = r1; }
    if (r2 == 0) { *G<u8>(r12 + 0xd) = r1; }
    if (r2 != 0) { *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 4) = r3; }
    if (r2 != 0) { *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xd) = r3; }
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 1) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xa) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 5) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xe) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 2) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xb) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 6) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xf) = r3;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 3) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0xc) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 7) = r1;
    *G<u8>((r12 + ((r2 + (r2 << 1)) << 3)) + 0x10) = r1;
    cnd_176c40 = (r2 + 1) < 6;
    r0 = r12 + ((r2 + (r2 << 1)) << 3);
    r2 = r2 + 1;
    if (cnd_176c40) goto L_176c40;
    return r0;
}

// 0x176cac: machine-generated draft
// not decompiled yet: sub_2F3E1C, sub_3154A4
GFUNC(0x176cac, u32, sub_176CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{};
    u32 t1{}, t10{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t20{};
    bool cnd_176ef8{};
    const Frame fr(124, 12);   // 112 bytes of locals, 3 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(fr + 0x78);
    t4 = *G<u32>(fr + 0x74);
    t5 = *G<u32>(fr + 0x70);
    r5 = r0;
    r6 = r1;
    r8 = r2;
    r7 = r3;
    r4 = t4;
    r9 = t5;
    r1 = t1 + 6;
    r2 = t2;
    r0 = t3;
    if ((s32)(t1 + 6) <= (s32)t2) {
        if (r0 != 0) {
            *G<u32>(fr + 0x10) = *G<u32>(r0);
            t7 = *G<u32>(r0 + 4);
            *G<u32>(fr + 0x14) = t7;
            t8 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0x18) = t8;
            r1 = t7;
            r0 = t8;
        } else {
            t9 = (u32)sub_3154A4(r8, r6, fr + 0x20);
            t10 = (u32)sub_3154A4(r7, r6, fr + 0x2c);
            t11 = *G<float>(fr + 0x34);
            t12 = *G<float>(fr + 0x24);
            t13 = *G<float>(fr + 0x30);
            t14 = *G<float>(fr + 0x20);
            t15 = *G<float>(fr + 0x28);
            t16 = *G<float>(fr + 0x2c);
            *G<float>(fr + 0x10) = (t12 * t11) - t15 * t13;
            *G<float>(fr + 0x14) = (t15 * t16) - t14 * t11;
            *G<float>(fr + 0x18) = (t14 * t13) - t12 * t16;
            r2 = f2u(((t12 * t11) - t15 * t13));
            r0 = 0x3727c5ac;
            r1 = 0xb727c5ac;
            r14 = 0;
            f0 = (t12 * t11) - t15 * t13;
            f1 = (t15 * t16) - t14 * t11;
            f6 = t11;
            f3 = t12;
            f8 = t13;
            f5 = t14;
            f7 = t15;
            f4 = t16;
            f2 = (t14 * t13) - t12 * t16;
            f17 = 1.0f;
            f16 = 0.0f;
            if ((s32)f2u(((t12 * t11) - t15 * t13)) < (s32)0x3727c5ac) {
                r2 = f2u(f0);
                if (f2u(f0) < r1) {
                    r2 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r0) {
                        r2 = f2u(f1);
                        if (f2u(f1) < r1) {
                            r2 = f2u(f2);
                            if ((s32)f2u(f2) < (s32)r0) {
                                r2 = f2u(f2);
                                if (f2u(f2) < r1) {
                                    *G<float>(fr + 0x10) = f16;
                                    *G<float>(fr + 0x14) = f17;
                                    *G<float>(fr + 0x18) = f16;
                                    r0 = fr + 0x10;
                                    goto L_176e54;
                                }
                            }
                        }
                    }
                }
            }
            r3 = f2u(f0);
            r2 = fr + 0x10;
            if ((s32)f2u(f0) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r1) {
                    r3 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r0) {
                        r3 = f2u(f1);
                        if (f2u(f1) < r1) {
                            r3 = f2u(f2);
                            if ((s32)f2u(f2) < (s32)r0) {
                                r0 = f2u(f2);
                                if (f2u(f2) < r1) goto L_176e54;
                            }
                        }
                    }
                }
            }
            t17 = subf_31548C(r2);
            *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * (f17 / (!(t17 <= f16) ? sqrtf(t17) : f16));
            *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (f17 / (!(t17 <= f16) ? sqrtf(t17) : f16));
            t20 = *G<float>(fr + 0x18);
            *G<float>(fr + 0x18) = t20 * (f17 / (!(t17 <= f16) ? sqrtf(t17) : f16));
            r0 = 0;
            r14 = 0;
            f0 = t20 * (f17 / (!(t17 <= f16) ? sqrtf(t17) : f16));
            f1 = t20;
            f16 = (!(t17 <= f16) ? sqrtf(t17) : f16);
        }
    L_176e54:
        t21 = *G<u32>(r5 + 0x7b8);
        t22 = *G<u32>(r5 + 0x7c0);
        t23 = *G<u32>(r5 + 0x7b4);
        *G<u32>(fr + 0x2c) = r6;
        t24 = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 4) = t23 + ((t24 + (t24 << 1)) << 2);
        *G<u32>(fr + 8) = t22 + ((t24 + (t24 << 1)) << 2);
        *G<u32>(fr + 0xc) = t21 + (t24 << 3);
        t26 = (u32)sub_2F3E1C(0, *G<u32>(fr + 0x2c), r8, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<u32>(fr + 0) = fr + 0x10;
        t27 = (t22 + ((t24 + (t24 << 1)) << 2)) + ((t26 + (t26 << 1)) << 2);
        t28 = (t23 + ((t24 + (t24 << 1)) << 2)) + ((t26 + (t26 << 1)) << 2);
        *G<u32>(fr + 4) = t28;
        *G<u32>(fr + 8) = t27;
        *G<u32>(fr + 0xc) = (t21 + (t24 << 3)) + (t26 << 3);
        t30 = (u32)sub_2F3E1C(0, *G<u32>(fr + 0x2c), r7, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t30 + t26;
        r3 = 0;
        r11 = t30 + t26;
        r2 = 0;
        r14 = 0;
        r8 = r7;
        r1 = 0;
        r6 = t26;
        r10 = fr + 4;
        r7 = t23 + ((t24 + (t24 << 1)) << 2);
        if ((s32)(t30 + t26) > (s32)0) {
            r3 = r5 + 0x7bc;
            r12 = 4;
            r6 = 8;
            r7 = 0xc;
        L_176ef8:
            t31 = *G<u32>(r5 + 0x14);
            t32 = *G<u32>(r5 + 0x7bc);
            *G<u32>(t32 + (((t31 + r2) << 2) << 2)) = *G<u32>(r4);
            t34 = *G<u32>(r3);
            t35 = *G<u32>(r4 + 4);
            *G<u32>(t34 + (r12 + (((t31 + r2) << 2) << 2))) = t35;
            t36 = *G<u32>(r3);
            *G<u32>(t36 + (r6 + (((t31 + r2) << 2) << 2))) = *G<u32>(r4 + 8);
            t38 = *G<u32>(r3);
            t39 = *G<u32>(r4 + 0xc);
            *G<u32>(t38 + (r7 + (((t31 + r2) << 2) << 2))) = t39;
            cnd_176ef8 = (s32)(r2 + 1) < (s32)r0;
            r1 = t39;
            r8 = r7 + (((t31 + r2) << 2) << 2);
            r14 = t35;
            r9 = t38;
            r10 = r6 + (((t31 + r2) << 2) << 2);
            r2 = r2 + 1;
            if (cnd_176ef8) goto L_176ef8;
        }
        t40 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t40 + r11;
        r0 = t40 + r11;
    }
    return r0;
}

// 0x176f70: machine-generated draft
// not decompiled yet: sub_1147E0, sub_176BF0, sub_1D0D88, sub_31C7AC, sub_31CA6C, sub_31CB00, sub_31CC30, sub_31F1A0, sub_31FF38, sub_322234
GFUNC(0x176f70, u32, sub_176F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t28{}, t29{}, t3{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t8{};
    float t26{};
    bool cnd_176ff0{}, cnd_177128{}, cnd_17720c{}, cnd_177238{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(r0) = 0x4c7608;
    *G<float>(r0 + 4) = 320.0f;
    *G<float>(r0 + 8) = 240.0f;
    *G<float>(r0 + 0xc) = 2.0f;
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x178, 0x124418, 0x70, 0xc);
    t2 = (u32)sub_31F1A0(t1 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_322234(t2 - 0x69c, 0x150);
    t4 = xr.r1;
    r4 = 0;
    r6 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t3;
    r1 = t4;
    r14 = 0;
    r5 = t2 - 0x6a0;
    f16 = 0.0f;
L_176ff0:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t5 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_176ff0 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_176ff0) goto L_176ff0;
    *G<u32>(r5 + 0x790) = 0;
    *G<u32>(r5 + 0x794) = 0;
    *G<u8>(r5 + 0x798) = 0;
    *G<u32>(r5 + 0x79c) = 0;
    *G<u32>(r5 + 0x7a4) = 0;
    *G<u32>(r5 + 0x7ac) = 0;
    t6 = (u32)sub_1147E0(r5 + 0x7b4);
    *G<u32>(t6 + 0x1c) = 0;
    *G<u32>(t6 + 0x20) = 0;
    *G<u32>(t6 + 0x24) = 0;
    t7 = *G<u32>(t6 - 0x7bc);
    *G<u32>(fr + 0xc) = t7 << 3;
    *G<u32>(fr + 0x10) = t7 << 1;
    *G<u32>(fr + 0) = (t7 + (t7 << 1)) << 2;
    *G<u32>(fr + 4) = (t7 + (t7 << 1)) << 2;
    *G<u32>(fr + 8) = t7 << 4;
    t8 = *G<u32>(fr + 0);
    t10 = (u32)sub_31FF38(*G<u32>(0x540988), t8, 0x80, fr + 4);
    *G<u32>(t6 - 0x18) = t10;
    t11 = *G<u32>(fr + 0xc);
    t13 = (u32)sub_31FF38(*G<u32>(0x540988), t11, 0x80, 0);
    *G<u32>(t6 - 0x14) = t13;
    t14 = *G<u32>(fr + 4);
    t16 = (u32)sub_31FF38(*G<u32>(0x540988), t14, 0x80, 0);
    *G<u32>(t6 - 0xc) = t16;
    t17 = *G<u32>(fr + 8);
    t19 = (u32)sub_31FF38(*G<u32>(0x540988), t17, 0x80, 0);
    *G<u32>(t6 - 0x10) = t19;
    t20 = *G<u32>(fr + 0x10);
    t22 = (u32)sub_31FF38(*G<u32>(0x540988), t20, 0x80, 0);
    *G<u32>(t6 - 8) = t22;
    t23 = *G<u32>(t6 - 0x7bc);
    r6 = t6 - 8;
    r5 = t6 - 0x10;
    r0 = 0;
    r1 = t23;
    r14 = 0;
    r4 = t6 - 0x7cc;
    r3 = 0;
    r2 = 0;
    if ((s32)t23 > (s32)0) {
        r11 = 0xc;
        f0 = 1.0f;
        r14 = 4;
    L_177128:
        t24 = *G<u32>(r4 + 0x7b4);
        *G<u32>(t24 + ((r0 + (r0 << 1)) << 2)) = *G<u32>(0x5b8c38);
        t26 = *G<float>(0x5b8c3c);
        *G<float>((t24 + ((r0 + (r0 << 1)) << 2)) + 4) = t26;
        *G<u32>((t24 + ((r0 + (r0 << 1)) << 2)) + 8) = *G<u32>(0x5b8c40);
        t28 = *G<u32>(r4 + 0x7b8);
        *G<float>(t28 + (r0 << 3)) = f16;
        *G<float>((t28 + (r0 << 3)) + 4) = f16;
        t29 = *G<u32>(r4 + 0x7c0);
        *G<u32>(t29 + ((r0 + (r0 << 1)) << 2)) = *G<u32>(0x5b8c20);
        *G<u32>((t29 + ((r0 + (r0 << 1)) << 2)) + 4) = *G<u32>(0x5b8c24);
        t32 = *G<u32>(0x5b8c28);
        *G<u32>((t29 + ((r0 + (r0 << 1)) << 2)) + 8) = t32;
        t33 = *G<u32>(r4 + 0x7bc);
        *G<float>(t33 + ((r0 << 2) << 2)) = f0;
        *G<float>(*G<u32>(r5) + (r14 + ((r0 << 2) << 2))) = f0;
        *G<float>(*G<u32>(r5) + (8 + ((r0 << 2) << 2))) = f0;
        t36 = *G<u32>(r5);
        *G<float>((r11 + ((r0 << 2) << 2)) + t36) = f0;
        t37 = *G<u32>(r4 + 0x10);
        cnd_177128 = (s32)t37 > (s32)(r0 + 1);
        r12 = t32;
        r3 = t33;
        r8 = r0 + (r0 << 1);
        r7 = 0x5b8c20;
        r1 = t37;
        r2 = t36;
        r9 = 8 + ((r0 << 2) << 2);
        f1 = t26;
        r10 = r14 + ((r0 << 2) << 2);
        r0 = r0 + 1;
        if (cnd_177128) goto L_177128;
    }
    t38 = *G<u32>(r4 + 0x7b4);
    t40 = (u32)sub_31CA6C(t38, *G<u32>(fr + 0));
    t41 = *G<u32>(r4 + 0x7b8);
    t43 = (u32)sub_31CA6C(t41, *G<u32>(fr + 0xc));
    t44 = *G<u32>(r4 + 0x7c0);
    t46 = (u32)sub_31CA6C(t44, *G<u32>(fr + 4));
    t47 = *G<u32>(r4 + 0x7bc);
    t49 = (u32)sub_31CA6C(t47, *G<u32>(fr + 8));
    t50 = *G<u32>(r4 + 0x10);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t50 > (s32)0) {
        cnd_17720c = (r0 & 1) != 1;
        r0 = r0 & 1;
        r1 = 0;
        if (!(cnd_17720c)) {
            t51 = *G<u32>(r4 + 0x7c4);
            *G<u16>(t51) = 0;
            r3 = t51;
            r2 = 0;
            r1 = 1;
        }
        t52 = *G<u32>(r4 + 0x10);
        r2 = t52;
        if ((s32)t52 > (s32)r0) {
        L_177238:
            t53 = *G<u32>(r4 + 0x7c4);
            *G<u16>(t53 + (r1 << 1)) = r1;
            t54 = *G<u32>(r6);
            *G<u16>(t54 + ((r1 + 1) << 1)) = r1 + 1;
            t55 = *G<u32>(r4 + 0x10);
            cnd_177238 = (s32)t55 > (s32)(r0 + 2);
            r2 = t55;
            r0 = r0 + 2;
            r12 = t53 + (r1 << 1);
            r3 = t54 + ((r1 + 1) << 1);
            r1 = r1 + 2;
            if (cnd_177238) goto L_177238;
        }
    }
    t56 = *G<u32>(r4 + 0x7c4);
    t58 = (u32)sub_31CA6C(t56, *G<u32>(fr + 0x10));
    t59 = (u32)sub_176BF0();
    t61 = (u32)sub_31CC30(*G<u32>(r4 + 0x7b4));
    t62 = (u32)sub_31CB00(r4 + 0x18, 0x54c9ec, t61, 0xb);
    t64 = (u32)sub_31CC30(*G<u32>(r4 + 0x7b8));
    t65 = (u32)sub_31CB00(r4 + 0x18, 0x54c9f4, t64, 7);
    t67 = (u32)sub_31CC30(*G<u32>(r4 + 0x7c0));
    t68 = (u32)sub_31CB00(r4 + 0x18, 0x54c9fc, t67, 0xb);
    t70 = (u32)sub_31CC30(*G<u32>(r4 + 0x7bc));
    t71 = (u32)sub_31CB00(r4 + 0x18, 0x54ca04, t70, 0xf);
    t73 = (u32)sub_31CC30(*G<u32>(r6));
    *G<u32>(r4 + 0x7a8) = t73;
    *G<u8>(r4 + 0x7b0) = 0;
    t74 = (u32)sub_1D0D88(r4 + 0x7cc, 0x2000, 4, 0, 0.0f);
    return r4;
}

// 0x177378: machine-generated draft
// not decompiled yet: sub_177388, sub_321AB0
GFUNC(0x177378, u32, sub_177378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_177388(r0);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x177388: machine-generated draft
// not decompiled yet: sub_1D0DF8, sub_31C7AC, sub_320F2C, sub_322234
GFUNC(0x177388, u32, sub_177388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1773c8{};
    *G<u32>(r0) = 0x4c7608;
    t1 = (u32)sub_1D0DF8(r0 + 0x7cc);
    *G<u32>(r0 + 0x18) = 0;
    t2 = (u32)sub_322234(r0 + 0x1c, 0x150);
    t3 = xr.r1;
    r6 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r5 = r0 + 0x18;
    f16 = 0.0f;
    r4 = 0;
    r0 = t2;
L_1773c8:
    *G<u8>((r5 + r4) + 0x154) = r7;
    t4 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r7;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_1773c8 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1773c8) goto L_1773c8;
    t5 = *G<u32>(r6 + 0x7b4);
    t7 = (u32)sub_320F2C(*G<u32>(0x540988), t5, 0, r3);
    t8 = *G<u32>(r6 + 0x7b8);
    t10 = (u32)sub_320F2C(*G<u32>(0x540988), t8, 0, 0);
    t11 = *G<u32>(r6 + 0x7c0);
    t13 = (u32)sub_320F2C(*G<u32>(0x540988), t11, 0, 0);
    t14 = *G<u32>(r6 + 0x7bc);
    t16 = (u32)sub_320F2C(*G<u32>(0x540988), t14, 0, 0);
    t17 = *G<u32>(r6 + 0x7c4);
    t19 = (u32)sub_320F2C(*G<u32>(0x540988), t17, 0, 0);
    return r6;
}

// 0x177460: machine-generated draft
GFUNC(0x177460, u32, sub_177460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_177544{};
    const Frame fr(32);   // 32 bytes of locals
    r7 = r0;
    if (r1 != 0) {
        if (r1 == 1) goto L_177494;
        if (r1 != 2) goto L_1774b0;
        goto L_1774a4;
    }
    r0 = 5;
    r2 = 0x7f;
    r3 = 0x75;
    goto L_1774b0;
L_177494:
    r0 = 0xbb;
    r2 = 0x93;
    r3 = 0;
    goto L_1774b0;
L_1774a4:
    r0 = 0xde;
    r2 = 0x2a;
    r3 = 0x1a;
L_1774b0:
    *G<u8>(fr + 0) = r0;
    *G<u8>(fr + 1) = r2;
    *G<u8>(fr + 2) = r3;
    *G<u8>(fr + 3) = 0xff;
    t1 = *G<u32>(r7 + 0xc);
    t4 = vcallx(t1, 9, *G<u32>(*G<u32>(t1) + 0x24), r2, r3, f0);
    r0 = t4;
    r5 = fr + 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t4;
    r4 = 0;
    if (t4 > 0) {
    L_1774e4:
        t5 = *G<u32>(r7 + 0xc);
        t8 = vcall(t5, 10, r4, *G<u32>(*G<u32>(t5) + 0x28), r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u8>(r5 + 1);
            t10 = *G<u8>(r5);
            t11 = *G<u8>(r5 + 2);
            t12 = *G<u8>(r5 + 3);
            t13 = ((((t10 | (r6 & 0xffffff00)) & 0xffff00ff) | ((t9 << 8) & 0xff00)) & 0xff00ffff) | ((t11 << 0x10) & 0xff0000);
            *G<u32>(r0 + 0x14) = (t13 & 0xffffff) | (t12 << 0x18);
            r12 = (t9 << 8) & 0xff00;
            r1 = (t13 & 0xffffff) | (t12 << 0x18);
            r2 = (t11 << 0x10) & 0xff0000;
            r6 = r6 & 0xffffff00;
            r3 = t12;
        }
        cnd_177544 = ((r4 + 1) & 0xff) < r8;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_177544) goto L_1774e4;
    }
    return r0;
}

// 0x177558: machine-generated draft
// not decompiled yet: sub_1C09B0, sub_1E5AE4, sub_31B478, sub_320C24
GFUNC(0x177558, u32, sub_177558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r9 = r1;
    r8 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r1 = t2;
        if (t2 == 0) goto L_177658;
        t5 = vcallx(r0, 10, 0, *G<u32>(*G<u32>(r0) + 0x28), r3, f0);
        t20 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        f0 = t20;
        if (t5 != 0) {
            t6 = *G<u32>(r0 + 0x34);
            t7 = *G<u32>(t6);
            t8 = *G<u32>(t6 + 8);
            t9 = *G<u32>(t6 + 0x10);
            r0 = t7;
            r1 = t6 + 8;
            r5 = t8;
            r7 = t9;
            r6 = t7 & 0xffffff80;
            if ((t7 & 0xffffff80) == 0) goto L_177658;
            t11 = *G<u32>(*G<u32>(r4 + 8) + 4);
            t12 = *G<u8>(t11 + 0x1cc);
            t13 = *G<u32>(t11 + 0x1c4);
            t15 = (u32)sub_1C09B0(*G<u32>(0x540a10), t13, t12, r9, f0);
            r0 = t15;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r9 = t15;
            if (t15 != 0) {
                r0 = (r7 << 0x14) >> 0x1c;
                r4 = ((((r7 << 0x14) >> 0x1c) == 2) ? 0 : 2);
                if (!((((r7 << 0x14) >> 0x1c) == 2) || (((r7 << 0x14) >> 0x1c) == 5))) {
                    r4 = ((r0 == 8) ? 1 : r4);
                }
                t16 = (u32)sub_320C24(0x38, 0, 0, r3);
                t17 = xr.r1;
                r1 = t17;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t16 == 0) ? 0 : r7);
                if (t16 != 0) {
                    t18 = (u32)sub_31B478(r0);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r0 = t18;
                    r7 = t18;
                }
                *G<u32>(fr + 0) = (u32)(u16)r5;
                *G<u32>(fr + 4) = r5 >> 0x10;
                *G<u32>(fr + 8) = r8;
                t19 = (u32)sub_1E5AE4(r7, r9, r6, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                r1 = 0;
                r0 = r7;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
L_177658:
    return 0;
}

// 0x177668: machine-generated draft
GFUNC(0x177668, u32, sub_177668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17766c: machine-generated draft
GFUNC(0x17766c, u32, sub_17766C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4c7618;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x177688: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x177688, u32, sub_177688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x17768c: machine-generated draft
GFUNC(0x17768c, u32, sub_17768C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x177690: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31F1A0, sub_3AED4C, sub_3AF094
GFUNC(0x177690, u32, sub_177690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t5{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    r12 = 0xce9b9189 + r1;
    if ((0xce9b9189 + r1) != 0) {
        return sub_3AED4C(0, r1, r2, r3, f0, f1);
    }
    t1 = *G<float>(r3);
    t2 = *G<float>(r3 + 4);
    t3 = *G<float>(r3 + 8);
    t4 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = t4;
    t5 = (u32)sub_30BE28(0x17c, 4, 0, 0, t1, t2, 0, 0, t3, t4);
    r4 = r2;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_3AF094(r0, r4, fr + 0, r3);
        *G<u32>(t6) = 0x4c8704;
        t7 = (u32)sub_31F1A0(t6 + 0x16c, 0x13094c, 4, 4);
        *G<u32>(t7) = 0xffffffff;
        *G<u32>(t7 + 4) = 0xffffffff;
        *G<u32>(t7 + 8) = 0xffffffff;
        *G<u32>(t7 + 0xc) = 0xffffffff;
        r2 = 0xffffffff;
        r1 = 0;
        r0 = t7 - 0x16c;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x177724: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31977C, sub_3AD780
GFUNC(0x177724, u32, sub_177724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_30BE28(0x38, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? t1 : r4);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3AD780(r0);
        t3 = *G<u8>(t2 + 0x34);
        *G<u32>(t2 + 0x30) = 0;
        *G<u32>(t2) = 0x4cc380;
        *G<u8>(t2 + 0x34) = t3 & 0xfffffff8;
        *G<u8>(t2 + 0x2f) = 0xff;
        *G<u8>(t2 + 0x2e) = 0xff;
        *G<u8>(t2 + 0x2d) = 0xff;
        *G<u8>(t2 + 0x2c) = 0xff;
        t4 = (u32)sub_31977C(r5 + 4, r5 + 8, t2 + 4);
        t5 = xr.r1;
        r1 = t5;
        r2 = t2 + 4;
        r14 = 0;
        r0 = t4;
        r12 = 0x4cc380;
        r3 = 0;
        r4 = t2;
    }
    return r4;
}

// 0x177798: machine-generated draft
// not decompiled yet: sub_10FF30, sub_31E8B4
GFUNC(0x177798, u32, sub_177798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_31E8B4(*G<u32>(0x540c78), r1, r2, r3);
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_10FF30(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x1777c4: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x1777c4, u32, sub_1777C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x177798;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x177808: machine-generated draft
// not decompiled yet: sub_31E8B4
GFUNC(0x177808, u32, sub_177808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_31E8B4(*G<u32>(0x540c78), r1, r2, r3);
    *G<u8>(t2 + 8) = 0;
    return t2;
}

// 0x17782c: machine-generated draft
// not decompiled yet: sub_31BC1C
GFUNC(0x17782c, u32, sub_17782C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_31BC1C(fr + 0, 0x540998, r0, r3, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x17784c: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x17784c, u32, sub_17784C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x177798;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x177890: machine-generated draft
// not decompiled yet: sub_31BC1C, sub_31E8B4
GFUNC(0x177890, u32, sub_177890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_31BC1C(fr + 0, 0x540998, r0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_31E8B4(*G<u32>(0x540c78), r1, 0, 0);
    *G<u8>(t3 + 8) = 0;
    return t3;
}

// 0x1778d4: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_31F138, sub_3204C0
GFUNC(0x1778d4, u32, sub_1778D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t5{}, t7{}, t8{};
    float t6{};
    bool cnd_1778f4{}, cnd_177978{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r0 + 0xc);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r7 = 0x540c78;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1778f4:
        t3 = *G<u32>((*G<u32>(r5 + 0x14) + ((r4 + (r4 << 3)) << 2)) + 0x14);
        t5 = (u32)sub_31F138(*G<u32>(r7), t3, r2, r3);
        t6 = xr.s0;
        t7 = *G<u16>(r5 + 0xc);
        cnd_1778f4 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        r4 = r4 + 1;
        if (cnd_1778f4) goto L_1778f4;
    }
    t8 = *G<u32>(r7);
    t10 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13a8), r2, r3);
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
    t14 = (u32)sub_318A34(*G<u32>(fr + 0), (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f)));
    r8 = 0x4a13a8;
    r5 = t8;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t14;
    if ((s32)t14 >= (s32)0x11) {
        t15 = *G<u32>(r8);
        t16 = (u32)sub_31EAA4(0xf);
        t17 = os_set_priority(t15, t16);
        if ((t17 >> 0x1f) != 0) { t18 = (u32)sub_3204C0(t17, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t17 >> 0x1f) != 0) { t19 = xr.r1; }
        r7 = t15;
        r0 = (((t17 >> 0x1f) != 0) ? t18 : t17);
        r1 = (((t17 >> 0x1f) != 0) ? t19 : (t17 >> 0x1f));
        r14 = 0;
    }
    if (r6 < 0x400) { t20 = *G<u32>(r5 + 0x14); }
    if (r6 >= 0x400) { t21 = *G<u32>(r5 + 0x10); }
    cnd_177978 = ((r6 >= 0x400) ? t21 : ((r6 < 0x400) ? t20 : r0)) == 0;
    r0 = ((r6 >= 0x400) ? t21 : ((r6 < 0x400) ? t20 : r0));
    if (!(cnd_177978)) {
    L_17798c:
        t22 = *G<u32>(r0);
        r1 = t22;
        if (t22 == r6) {
            r0 = r4;
            if ((s32)r4 < (s32)0x11) goto L_177a08;
            t23 = *G<u32>(r8);
            t24 = (u32)sub_31EAA4(r0);
            t25 = os_set_priority(t23, t24);
            r5 = t23;
            r0 = t25;
            r1 = t25 >> 0x1f;
            r14 = 0;
            if ((t25 >> 0x1f) == 0) goto L_177a08;
            goto L_177a00;
        }
        t26 = *G<u32>(r0 + 0x1c);
        r0 = t26;
        if (t26 != 0) goto L_17798c;
    }
    r0 = r4;
    if ((s32)r4 < (s32)0x11) goto L_177a08;
    t27 = *G<u32>(r8);
    t28 = (u32)sub_31EAA4(r0);
    t29 = os_set_priority(t27, t28);
    r5 = t27;
    r0 = t29;
    r1 = t29 >> 0x1f;
    r14 = 0;
    if ((t29 >> 0x1f) == 0) goto L_177a08;
L_177a00:
    t30 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_177a08:
    return 1;
}

// 0x177a18: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x177a18, u32, sub_177A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x1778d4;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x177a5c: machine-generated draft
// not decompiled yet: sub_191260, sub_1BFACC, sub_1E416C, sub_318A34, sub_318A60, sub_31ADF4, sub_31EAA4, sub_3204C0
GFUNC(0x177a5c, u32, sub_177A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_177afc{}, cnd_177b78{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_191260(r0, r0);
    t2 = *G<u16>(r0 + 0xc);
    r7 = r1;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x540c78;
    r4 = 0;
    r9 = (((s32)t2 > (s32)0) ? 0x540cc0 : r9);
    r10 = (((s32)t2 > (s32)0) ? (fr + 4) : r10);
    r1 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_177a94:
        t3 = *G<u32>(r6 + 0x14);
        t4 = *G<u32>((t3 + ((r4 + (r4 << 3)) << 2)) + 8);
        r0 = t4;
        r1 = r4 + (r4 << 3);
        r5 = t3 + ((r4 + (r4 << 3)) << 2);
        if (t4 != 0) {
            t5 = *G<u32>(r5 + 4);
            t6 = *G<u8>(r9);
            if ((t5 & 1) != 0) { t7 = *G<u16>(r5 + 0x1c); }
            t8 = *G<u32>(r5 + 0xc);
            *G<u32>(fr + 0) = r10;
            t9 = (((t5 & 1) != 0) ? ((((t5 & 1) != 0) ? t7 : t6) & 0xff) : (((t5 & 1) != 0) ? t7 : t6));
            t10 = (u32)sub_1BFACC(r0, t8, t9, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(r5 + 0x14) = t10;
            t12 = (u32)sub_31ADF4(*G<u32>(r8), t10, 0, 0);
            t13 = *G<u16>(fr + 4);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t13;
            r14 = 0;
            if (!((t13 == 0) || ((t13 & 1) == 0))) {
                t14 = *G<u32>(r6 + 8);
                *G<u32>(r6 + 8) = t14 | 1;
                r0 = t14 | 1;
            }
        }
        t15 = *G<u16>(r6 + 0xc);
        cnd_177afc = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_177afc) goto L_177a94;
    }
    t16 = *G<u32>(r6 + 0x24);
    if (t16 != 0) { t17 = (u32)sub_1E416C(t16, ((t16 != 0) ? t16 : r1), r2); }
    t18 = *G<u32>(r8);
    t20 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13a8), r2, r3);
    if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_3204C0(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
    t24 = (u32)sub_318A34(*G<u32>(fr + 0), (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f)));
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t18;
    r8 = 0x4a13a8;
    r4 = t24;
    if ((s32)t24 >= (s32)0x11) {
        t25 = *G<u32>(r8);
        t26 = (u32)sub_31EAA4(0xf);
        t27 = os_set_priority(t25, t26);
        if ((t27 >> 0x1f) != 0) { t28 = (u32)sub_3204C0(t27, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t27 >> 0x1f) != 0) { t29 = xr.r1; }
        r6 = t25;
        r0 = (((t27 >> 0x1f) != 0) ? t28 : t27);
        r1 = (((t27 >> 0x1f) != 0) ? t29 : (t27 >> 0x1f));
        r14 = 0;
    }
    if (r7 < 0x400) { t30 = *G<u32>(r5 + 0x14); }
    if (r7 >= 0x400) { t31 = *G<u32>(((r7 < 0x400) ? t30 : r5) + 0x10); }
    cnd_177b78 = ((r7 >= 0x400) ? t31 : ((r7 < 0x400) ? t30 : r5)) == 0;
    r5 = ((r7 >= 0x400) ? t31 : ((r7 < 0x400) ? t30 : r5));
    r9 = 0;
    if (!(cnd_177b78)) {
    L_177b90:
        t32 = *G<u32>(r5);
        r0 = t32;
        if (t32 == r7) {
            r0 = r4;
            if ((s32)r4 < (s32)0x11) goto L_177c10;
            t33 = *G<u32>(r8);
            t34 = (u32)sub_31EAA4(r0);
            t35 = os_set_priority(t33, t34);
            if ((t35 >> 0x1f) != 0) { t36 = (u32)sub_3204C0(t35, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t35 >> 0x1f) != 0) { t37 = xr.r1; }
            r6 = t33;
            r0 = (((t35 >> 0x1f) != 0) ? t36 : t35);
            r1 = (((t35 >> 0x1f) != 0) ? t37 : (t35 >> 0x1f));
            r14 = 0;
            goto L_177c10;
        }
        t38 = *G<u32>(r5 + 0x1c);
        r5 = t38;
        if (t38 != 0) goto L_177b90;
    }
    r0 = r4;
    if ((s32)r4 >= (s32)0x11) {
        t39 = *G<u32>(r8);
        t40 = (u32)sub_31EAA4(r0);
        t41 = os_set_priority(t39, t40);
        if ((t41 >> 0x1f) != 0) { t42 = (u32)sub_3204C0(t41, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t41 >> 0x1f) != 0) { t43 = xr.r1; }
        r5 = t39;
        r0 = (((t41 >> 0x1f) != 0) ? t42 : t41);
        r1 = (((t41 >> 0x1f) != 0) ? t43 : (t41 >> 0x1f));
        r14 = 0;
    }
    r5 = r9;
L_177c10:
    *G<u8>(r5 + 8) = r9;
    return r0;
}

// 0x177c28: machine-generated draft
// not decompiled yet: sub_21B110, sub_2F3D58
GFUNC(0x177c28, u32, sub_177C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2F3D58(0, *G<u32>(r0), 0);
    return sub_21B110(0, *G<u32>(r0), 0, 0, 0.0f);
}

// 0x177c58: machine-generated draft
// not decompiled yet: sub_10C2EC, sub_11531C
GFUNC(0x177c58, u32, sub_177C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    bool cnd_177c58{}, cnd_177c94{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_11531C(0x540998, r1, r2, 4, f0);
    *G<u32>(r0) = t1;
    cnd_177c58 = (s32)r3 <= (s32)0;
    r5 = r0;
    r6 = r3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r0 = t1;
    if (!(cnd_177c58)) {
        f16 = 0.0f;
        f17 = -1.0f;
        f18 = 1.0f;
    L_177c94:
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        t2 = (u32)sub_10C2EC((r5 + ((r4 + (r4 << 3)) << 2)) + 4, fr + 0, 0, 0, f18);
        cnd_177c94 = (s32)(r4 + 1) < (s32)r6;
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_177c94) goto L_177c94;
    }
    return r0;
}

// 0x177ce0: machine-generated draft
// not decompiled yet: sub_2EC0FC
GFUNC(0x177ce0, u32, sub_177CE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2EC0FC(0, *G<u32>(r0));
}

// 0x177cf4: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x177cf4, u32, sub_177CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0 + 4, 0x10c408, 0x24, 2);
    return t1 - 4;
}

// 0x177d18: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x177d18, u32, sub_177D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0 + 4, 0x10c450, 0x24, 2);
    return r0;
}

// 0x177d40: machine-generated draft
GFUNC(0x177d40, u32, sub_177D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t12{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_177d94{};
    t1 = *G<u32>(r0 + 0x1c);
    if ((r2 != 0) || ((t1 & 2) != 0)) { *G<u32>(r0 + 0x1c) = (((r2 != 0) || ((t1 & 2) != 0)) ? (t1 | 3) : t1); }
    t2 = *G<u16>(r0 + 0x12);
    t3 = *G<u16>(r0 + 0x10);
    r2 = t2;
    r3 = t3;
    if (t2 < t3) {
        t4 = *G<u32>(r0 + 0x14);
        t5 = *G<u32>(t4 + (r2 << 2));
        r12 = t4;
        r2 = t5;
        if (t5 == 0) goto L_177da8;
    }
    if ((s32)r3 > (s32)0) { t6 = *G<u32>(r0 + 0x14); }
    r12 = (((s32)r3 > (s32)0) ? t6 : r12);
    r2 = 0;
    if ((s32)r3 > (s32)0) {
    L_177d88:
        t7 = *G<u32>(r12 + (r2 << 2));
        r4 = t7;
        if (t7 == 0) goto L_177dec;
        cnd_177d94 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_177d94) goto L_177d88;
    }
    return r0;
L_177da8:
    *G<u8>(r1 + 6) = *G<u8>(r0 + 6);
    *G<u32>(r1 + 8) = r0;
    *G<u16>(r1 + 0xc) = *G<u16>(r0 + 0x12);
    t10 = *G<u32>(r0 + 0x14);
    *G<u32>(t10 + ((u32)*G<u16>(r0 + 0x12) << 2)) = r1;
    t12 = *G<u16>(r0 + 0x12);
    *G<u16>(*G<u32>(r0 + 0x18) + (t12 << 1)) = t12;
    *G<u16>(r0 + 0x12) = *G<u16>(r0 + 0x12) + 1;
    return r0;
L_177dec:
    *G<u8>(r1 + 6) = *G<u8>(r0 + 6);
    *G<u32>(r1 + 8) = r0;
    *G<u16>(r1 + 0xc) = r2;
    *G<u32>(*G<u32>(r0 + 0x14) + (r2 << 2)) = r1;
    t17 = *G<u16>(r0 + 0x12);
    *G<u16>(*G<u32>(r0 + 0x18) + (t17 << 1)) = r2;
    *G<u16>(r0 + 0x12) = *G<u16>(r0 + 0x12) + 1;
    return r0;
}

// 0x177e28: machine-generated draft
// not decompiled yet: sub_3212A4
GFUNC(0x177e28, u32, sub_177E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    bool cnd_177e6c{};
    t1 = (u32)(s32)*G<s16>(r1 + 0xc);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(t2 + (t1 << 2));
    *G<u32>(t2 + (t1 << 2)) = 0;
    t4 = *G<u16>(r0 + 0x12);
    if ((s32)(t4 - 1) > (s32)0) { t5 = *G<u32>(r0 + 0x18); }
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r5 = t3;
    r7 = t4;
    r2 = t4 - 1;
    r3 = (((s32)(t4 - 1) > (s32)0) ? t5 : r3);
    r0 = 0;
    if ((s32)(t4 - 1) > (s32)0) {
    L_177e5c:
        t6 = *G<u16>(r3 + (r0 << 1));
        r12 = t6;
        if (t6 != r1) {
            cnd_177e6c = (s32)r2 > (s32)(u32)(u16)(r0 + 1);
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_177e6c) goto L_177e5c;
        }
    }
    r8 = 0xffffffff;
    if ((s32)r2 > (s32)r0) {
        t7 = *G<u32>(r4 + 0x18);
        t8 = (u32)sub_3212A4(t7 + (r0 << 1), t7 + (2 + (r0 << 1)), ((r7 - r0) << 1) - 2);
        t9 = xr.s1;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
        f1 = t9;
    }
    t10 = *G<u16>(r4 + 0x12);
    *G<u16>(r4 + 0x12) = t10 - 1;
    *G<u32>(r5 + 8) = r6;
    *G<u16>(r5 + 0xc) = r8;
    return t10 - 1;
}

// 0x177ec4: machine-generated draft
GFUNC(0x177ec4, u32, sub_177EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t7{};
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r1);
    t4 = *G<u32>(*G<u32>(0x54ca30) + 0x14);
    t5 = *G<u32>(t4 + (t2 << 2));
    t6 = *G<u32>(t4 + (t1 << 2));
    t7 = *G<float>(t5 + 0x1c);
    return ftos((*G<float>(t6 + 0x1c) - t7));
}

// 0x177efc: machine-generated draft
GFUNC(0x177efc, u32, sub_177EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r1);
    t4 = *G<u32>(*G<u32>(0x54ca30) + 0x14);
    t5 = *G<u32>(t4 + (t1 << 2));
    t6 = *G<u32>(t4 + (t2 << 2));
    t7 = *G<u16>(t5 + 0xe);
    return t7 - *G<u16>(t6 + 0xe);
}

// 0x177f2c: machine-generated draft
EXTRA_RESULTS(0x177f2c, 2)
GFUNC(0x177f2c, u32, sub_177F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_177f90{};
    u32 fl_177f2ca{}, fl_177f2cb{};
    t1 = *G<u16>(r0 + 0x12);
    fl_177f2ca = t1;
    fl_177f2cb = 0;
    r5 = r0;
    r6 = r1;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        if ((s32)fl_177f2ca > (s32)fl_177f2cb) {
        L_177f4c:
            t2 = *G<u32>(r5 + 0x18);
            t3 = *G<u16>(r5 + 0x10);
            t4 = *G<u16>(t2 + (r4 << 1));
            r0 = t4;
            r1 = t3;
            if (t3 > t4) {
                t5 = *G<u32>(r5 + 0x14);
                t6 = *G<u32>(t5 + (r0 << 2));
                r1 = t5;
                r0 = t6;
                if (t6 != 0) {
                    t7 = *G<u16>(r0 + 4);
                    r1 = t7;
                    if ((t7 & 1) != 0) {
                        t10 = vcall(r0, 3, r6, *G<u32>(*G<u32>(r0) + 0xc), r3);
                        t12 = xr.r1;
                        r1 = t12;
                        r2 = 0;
                        r0 = t10;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t11 = *G<u16>(r5 + 0x12);
            cnd_177f90 = (s32)t11 > (s32)(r4 + 1);
            r0 = t11;
            r4 = r4 + 1;
            if (cnd_177f90) goto L_177f4c;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x177fa4: machine-generated draft
// not decompiled yet: sub_2F373C
GFUNC(0x177fa4, u32, sub_177FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(0x54ca30) = r0;
    t1 = *G<u16>(r0 + 0x12);
    return sub_2F373C(*G<u32>(r0 + 0x18), t1, 2, 0x177efc, f0, f1, 0, 0, f2, f3);
}

// 0x177fc8: machine-generated draft
// not decompiled yet: sub_2F3644, sub_2F373C
GFUNC(0x177fc8, u32, sub_177FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2F3644(r0, 0, r2, r3, f0, f1);
    *G<u32>(0x54ca30) = r0;
    t2 = *G<u16>(r0 + 0x12);
    return sub_2F373C(*G<u32>(r0 + 0x18), t2, 2, 0x177ec4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x178004: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0, sub_322B4C
GFUNC(0x178004, u32, sub_178004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t12{}, t13{}, t3{}, t7{}, t8{};
    bool cnd_178060{};
    *G<u32>(r0) = 0x4c7678;
    t1 = *G<u16>(r0 + 0x10);
    r1 = 0;
    r4 = r0;
    r2 = (((s32)t1 > (s32)0) ? 0 : t1);
    r12 = (((s32)t1 > (s32)0) ? 0xffffffff : r12);
    if ((s32)t1 > (s32)0) {
    L_17802c:
        t3 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
        r3 = t3;
        if (t3 != 0) {
            *G<u32>(r3 + 8) = r2;
            *G<u16>(*G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2)) + 0xc) = r12;
            *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2)) = r2;
            t7 = *G<u16>(r0 + 0x12);
            *G<u16>(r0 + 0x12) = t7 - 1;
            r3 = t7 - 1;
        }
        t8 = *G<u16>(r0 + 0x10);
        cnd_178060 = (s32)t8 > (s32)(r1 + 1);
        r3 = t8;
        r1 = r1 + 1;
        if (cnd_178060) goto L_17802c;
    }
    t10 = (u32)sub_322B4C(*G<u32>(r4 + 0x18), 0, 0, r3);
    t12 = (u32)sub_322B4C(*G<u32>(r4 + 0x14), 0, 0, 0);
    t13 = (u32)sub_2F3704(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t13, 0, 0, 0);
}

// 0x1780a0: machine-generated draft
// not decompiled yet: sub_2F369C, sub_2F385C
GFUNC(0x1780a0, u32, sub_1780A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_2F385C(*G<u32>(r0 + 0x54), r1, ((r2 != 0) ? 1 : r2), 1);
    t4 = (u32)sub_2F369C(r0, *G<u32>(r0 + 0x54), 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x1780d0: machine-generated draft
GFUNC(0x1780d0, u32, sub_1780D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1780d4: machine-generated draft
// not decompiled yet: sub_2F3560, sub_321AB0
GFUNC(0x1780d4, u32, sub_1780D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F3560(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}
