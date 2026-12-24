// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2a80e0: machine-generated draft
// not decompiled yet: sub_2A9050, sub_2A908C, sub_3157B0, sub_31DFD0, sub_31EC7C, sub_320240, sub_320294, sub_3204C0, sub_333EE4, sub_3340E4
GFUNC(0x2a80e0, u32, sub_2A80E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2a8260{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x54d11a);
    r6 = r0;
    r8 = r1;
    r4 = 0x54d11a;
    r7 = 0xc8a10bf0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2A908C();
        r0 = t2;
        r14 = 0;
        r6 = ((t2 == 0) ? r7 : r6);
        if (t2 == 0) goto L_2a8280;
    }
    t3 = (u32)sub_320294(0x5fd66c, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u8>(r4 + 1);
    r5 = 0x5fd66c;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 2);
        r0 = t6;
        if (t6 == 0) {
            t7 = (u32)sub_3157B0(0);
            r0 = t7;
            r1 = t7 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((s32)(t7 & 0x80000000) < 0)) {
                t8 = (u32)sub_320240(r5);
                return r0;
            }
            t10 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t11 = xr.r1;
            *G<u8>(r4 + 2) = 1;
            r0 = 1;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r8 == 0) goto L_2a81c4;
        if (r6 == 0) goto L_2a81b0;
        t12 = (u32)sub_2A9050(0xc);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t12;
        goto L_2a8278;
    }
    t13 = (u32)sub_320240(r5);
    return r7;
L_2a81b0:
    t15 = (u32)sub_2A9050(0xb);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    goto L_2a8278;
L_2a81c4:
    *G<u32>(fr + 0) = 0;
    t16 = (u32)sub_3340E4(fr + 0);
    if ((s32)(t16 & 0x80000000) >= (s32)0) { t17 = *G<u32>(fr + 0); }
    r8 = 0;
    r4 = (((s32)(t16 & 0x80000000) >= (s32)0) ? t17 : 0);
    r0 = t16 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t18 = (u32)sub_2A9050(0xc);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t18;
    } else {
        t19 = (u32)sub_2A9050(0xb);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t19;
    }
    r9 = 0xff800000;
L_2a8210:
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 0) = 0x3b9aca00;
    *G<u32>(fr + 4) = 0;
    t20 = (u32)sub_31EC7C(fr + 0x10, fr + 0xc, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_3204C0(t20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
    r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r0 = (((t20 >> 0x1f) != 0) ? t21 : t20);
    r14 = 0;
    r10 = t20;
    if (r9 == (t20 << 0x16)) {
        t23 = (u32)sub_333EE4(fr + 8);
        t24 = *G<u32>(fr + 8);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 1) {
            cnd_2a8260 = (s32)r8 <= (s32)0x3c;
            r8 = (((s32)r8 <= (s32)0x3c) ? (r8 + 1) : r8);
            if (cnd_2a8260) goto L_2a8210;
            r6 = r7;
        }
    }
    if (r4 != 0) { t25 = os_close(r4); }
    r0 = ((r4 != 0) ? t25 : r4);
L_2a8278:
    t26 = (u32)sub_320240(r5);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a8280:
    return r6;
}

// 0x2a82a4: machine-generated draft
GFUNC(0x2a82a4, u32, sub_2A82A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0xc8810bea : r0);
    r3 = t1;
    r0 = ((t1 == 0) ? 0xc8810bea : r0);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0x14;
    t4 = vcallx(r0, 12, r0 + 0x19c, 0x60, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t4;
}

// 0x2a82e8: machine-generated draft
// not decompiled yet: sub_11776C, sub_2A908C, sub_320240, sub_320294, sub_33455C
GFUNC(0x2a82e8, u32, sub_2A82E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x54d11a);
    r4 = 0;
    r8 = r0;
    r6 = 0x54d11a;
    r7 = 0xc8a10bf0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2A908C();
        r0 = t2;
        r14 = 0;
        r4 = ((t2 == 0) ? r7 : r4);
        if (t2 == 0) goto L_2a83a0;
    }
    t3 = (u32)sub_320294(0x5fd66c, 0, 0, r3);
    t4 = xr.r1;
    r5 = 0x5fd66c;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r8 != 0) {
        t5 = (u32)sub_2A908C();
        t6 = (u32)(s32)*G<s8>(r6 + 4);
        r0 = t5 | t6;
        r14 = 0;
        r1 = t6;
        r4 = (((t5 | t6) == 0) ? 0xc8810bea : r4);
        if ((t5 | t6) == 0) goto L_2a8388;
        t7 = (u32)sub_33455C(0xe);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
    }
    t8 = *G<u8>(r6 + 1);
    r0 = t8;
    if (t8 == 0) goto L_2a83a8;
    t9 = *G<u8>(r6 + 2);
    r0 = t9;
    if (t9 == 0) goto L_2a8398;
    t10 = (u32)sub_11776C(0);
    if ((s32)(t10 & 0x80000000) >= (s32)0) { *G<u8>(r6 + 2) = (((s32)(t10 & 0x80000000) >= (s32)0) ? 0 : t10); }
    r0 = (((s32)(t10 & 0x80000000) >= (s32)0) ? 0 : t10);
    r1 = t10 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t10;
    if ((s32)(t10 & 0x80000000) >= (s32)0) goto L_2a8398;
L_2a8388:
    t11 = (u32)sub_320240(r5);
    return r4;
L_2a8398:
    t13 = (u32)sub_320240(r5);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a83a0:
    return r4;
L_2a83a8:
    t15 = (u32)sub_320240(r5);
    return r7;
}

// 0x2a83c8: machine-generated draft
// not decompiled yet: sub_2A82A4, sub_2A82E8, sub_2A8850, sub_2A9024, sub_320240, sub_320294, sub_322234
GFUNC(0x2a83c8, u32, sub_2A83C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t16{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_320294(0x5fd678, 0, 0, r3);
    t2 = xr.r1;
    r1 = t2;
    r4 = r0;
    r7 = 0;
    r6 = 0x5fd678;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x54d120;
    r0 = t1;
    if (0 == 0) {
        t3 = *G<u32>(r4 + 4);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0xa);
            r0 = t4;
            if (t4 != 0) {
                t5 = (u32)sub_2A8850(r4, 0, r4 + 0x1fc, 0, f0);
                t6 = xr.r1;
                r0 = t5;
                r3 = 0;
                r2 = 0;
                r1 = t6;
                r14 = 0;
            }
            t7 = *G<u8>(r4 + 0xb);
            r0 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_2A8850(r4, 1, r4 + 0x3ac, 0, f0);
                t9 = xr.r1;
                r0 = t8;
                r3 = 0;
                r2 = 0;
                r1 = t9;
                r14 = 0;
            }
            t10 = *G<u8>(r8);
            r0 = t10;
            if (t10 != 0) {
                *G<u32>(fr + 0) = fr + 4;
                t14 = vcallx(r4, 2, *G<u32>(r4 + 4), 0x96, 0x14, 0.0f, 0.0f, *G<u32>(fr + 0));
                t15 = xr.s0;
                t16 = (u32)sub_2A82A4(r4, 0, 0, 0, t15);
                r0 = t16;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0) = 5;
        t20 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t20;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = 0;
    *G<u32>(r4 + 0x1fc) = 0;
    *G<u32>(r4 + 0x200) = 0;
    *G<u32>(r4 + 0x204) = 0;
    *G<u32>(r4 + 0x208) = 0;
    *G<u32>(r4 + 0x20c) = 0;
    *G<u32>(r4 + 0x210) = 0;
    *G<u32>(r4 + 0x214) = 0;
    *G<u32>(r4 + 0x218) = 0;
    *G<u32>(r4 + 0x3ac) = 0;
    *G<u32>(r4 + 0x3b0) = 0;
    *G<u32>(r4 + 0x3b4) = 0;
    *G<u32>(r4 + 0x3b8) = 0;
    *G<u32>(r4 + 0x3bc) = 0;
    *G<u32>(r4 + 0x3c0) = 0;
    *G<u32>(r4 + 0x3c4) = 0;
    *G<u32>(r4 + 0x3c8) = 0;
    t21 = (u32)sub_322234(r4 + 0x21c, 0x18c);
    t23 = (u32)sub_322234(r4 + 0x3cc, 0x18c);
    *G<u32>(r4 + 0x55c) = 0;
    *G<u32>(r4 + 0x560) = 0;
    t25 = (u32)sub_322234(r4 + 0x564, 0x318);
    t27 = (u32)sub_320294(0x5fd684, 0, 0, 0);
    t28 = xr.r1;
    t29 = *G<u8>(r8 + 3);
    r5 = 0;
    r1 = t28;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5fd684;
    if (t29 != 0) {
        t31 = (u32)sub_2A9024(*G<u32>(r4 + 0x3a8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r8 + 3) = r5;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_320240(r9);
    t34 = (u32)sub_320294(0x5fd684, 0, 0, 0);
    t35 = xr.r1;
    t36 = *G<u8>(r8 + 4);
    r0 = t36;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5fd684;
    if (t36 != 0) {
        t38 = (u32)sub_2A9024(*G<u32>(r4 + 0x558), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r8 + 4) = r5;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = (u32)sub_320240(r9);
    *G<u16>(0x1fc + r4) = 0x6262;
    *G<u16>(0x3ac + r4) = 0x6262;
    *G<u16>(0x55c + r4) = 0x6767;
    r0 = 0x6262;
    r1 = 0x1fc;
    r2 = 0x3ac;
    r3 = 0x55c;
    r12 = 0x6767;
    r14 = 0;
    if (r7 == 0) {
        t41 = (u32)sub_2A82E8(0, 0, 0, r3);
        *G<u8>(r8 + 1) = r5;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r8) = r5;
    return sub_320240(r6);
}

// 0x2a83d0: machine-generated draft
// not decompiled yet: sub_2A82A4, sub_2A82E8, sub_2A8850, sub_2A9024, sub_320240, sub_320294, sub_322234
GFUNC(0x2a83d0, u32, sub_2A83D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t16{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{};
    bool cnd_2a83d0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_320294(0x5fd678, 0, 0, r3);
    t2 = xr.r1;
    cnd_2a83d0 = r1 != 0;
    r4 = r0;
    r7 = r1;
    r6 = 0x5fd678;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x54d120;
    r0 = t1;
    r1 = t2;
    if (!(cnd_2a83d0)) {
        t3 = *G<u32>(r4 + 4);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0xa);
            r0 = t4;
            if (t4 != 0) {
                t5 = (u32)sub_2A8850(r4, 0, r4 + 0x1fc, 0, f0);
                t6 = xr.r1;
                r0 = t5;
                r3 = 0;
                r2 = 0;
                r1 = t6;
                r14 = 0;
            }
            t7 = *G<u8>(r4 + 0xb);
            r0 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_2A8850(r4, 1, r4 + 0x3ac, 0, f0);
                t9 = xr.r1;
                r0 = t8;
                r3 = 0;
                r2 = 0;
                r1 = t9;
                r14 = 0;
            }
            t10 = *G<u8>(r8);
            r0 = t10;
            if (t10 != 0) {
                *G<u32>(fr + 0) = fr + 4;
                t14 = vcallx(r4, 2, *G<u32>(r4 + 4), 0x96, 0x14, 0.0f, 0.0f, *G<u32>(fr + 0));
                t15 = xr.s0;
                t16 = (u32)sub_2A82A4(r4, 0, 0, 0, t15);
                r0 = t16;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0) = 5;
        t20 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t20;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = 0;
    *G<u32>(r4 + 0x1fc) = 0;
    *G<u32>(r4 + 0x200) = 0;
    *G<u32>(r4 + 0x204) = 0;
    *G<u32>(r4 + 0x208) = 0;
    *G<u32>(r4 + 0x20c) = 0;
    *G<u32>(r4 + 0x210) = 0;
    *G<u32>(r4 + 0x214) = 0;
    *G<u32>(r4 + 0x218) = 0;
    *G<u32>(r4 + 0x3ac) = 0;
    *G<u32>(r4 + 0x3b0) = 0;
    *G<u32>(r4 + 0x3b4) = 0;
    *G<u32>(r4 + 0x3b8) = 0;
    *G<u32>(r4 + 0x3bc) = 0;
    *G<u32>(r4 + 0x3c0) = 0;
    *G<u32>(r4 + 0x3c4) = 0;
    *G<u32>(r4 + 0x3c8) = 0;
    t21 = (u32)sub_322234(r4 + 0x21c, 0x18c);
    t23 = (u32)sub_322234(r4 + 0x3cc, 0x18c);
    *G<u32>(r4 + 0x55c) = 0;
    *G<u32>(r4 + 0x560) = 0;
    t25 = (u32)sub_322234(r4 + 0x564, 0x318);
    t27 = (u32)sub_320294(0x5fd684, 0, 0, 0);
    t28 = xr.r1;
    t29 = *G<u8>(r8 + 3);
    r5 = 0;
    r1 = t28;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5fd684;
    if (t29 != 0) {
        t31 = (u32)sub_2A9024(*G<u32>(r4 + 0x3a8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r8 + 3) = r5;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_320240(r9);
    t34 = (u32)sub_320294(0x5fd684, 0, 0, 0);
    t35 = xr.r1;
    t36 = *G<u8>(r8 + 4);
    r0 = t36;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5fd684;
    if (t36 != 0) {
        t38 = (u32)sub_2A9024(*G<u32>(r4 + 0x558), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r8 + 4) = r5;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = (u32)sub_320240(r9);
    *G<u16>(0x1fc + r4) = 0x6262;
    *G<u16>(0x3ac + r4) = 0x6262;
    *G<u16>(0x55c + r4) = 0x6767;
    r0 = 0x6262;
    r1 = 0x1fc;
    r2 = 0x3ac;
    r3 = 0x55c;
    r12 = 0x6767;
    r14 = 0;
    if (r7 == 0) {
        t41 = (u32)sub_2A82E8(0, 0, 0, r3);
        *G<u8>(r8 + 1) = r5;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r8) = r5;
    return sub_320240(r6);
}

// 0x2a85cc: machine-generated draft
// not decompiled yet: sub_2A8FF4, sub_2A9024, sub_316E64
GFUNC(0x2a85cc, u32, sub_2A85CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t24{}, t25{}, t29{}, t30{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t9{};
    float t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{};
    bool cnd_2a8638{}, cnd_2a87e8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    if (t1 == 0) goto L_2a873c;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 0xc) = 0;
    t4 = vcallx(r4, 2, r1, 5, 2, f0, 0.0f, *G<u32>(fr + 0));
    t47 = xr.s3;
    t46 = xr.s2;
    t45 = xr.s1;
    t44 = xr.s0;
    r5 = 0;
    r0 = t4;
    r3 = 0;
    r2 = 0;
    r1 = 0xfdc00000;
    r14 = 0;
    f0 = t44;
    f1 = t45;
    f2 = t46;
    f3 = t47;
    if (0xfdc00000 == (t4 << 0x16)) goto L_2a873c;
    t5 = *G<u32>(fr + 0xc);
    r1 = t5;
    if (t5 != 0) {
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) != 0x11) goto L_2a8678;
        cnd_2a8638 = (s32)((r0 << 0x16) >> 0x16) < (s32)0x64;
        r0 = (r0 << 0x16) >> 0x16;
        if (cnd_2a8638) goto L_2a8678;
        if ((s32)r0 > (s32)0xb3) goto L_2a8678;
    }
    *G<u32>(fr + 0) = r5;
    t9 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t51 = xr.s3;
    t50 = xr.s2;
    t49 = xr.s1;
    t48 = xr.s0;
    r0 = t9 & 0x80000000;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t48;
    f1 = t49;
    f2 = t50;
    f3 = t51;
    if (((s32)(t9 & 0x80000000) < 0)) goto L_2a873c;
L_2a8678:
    t10 = (u32)sub_2A8FF4(0x320, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t10 == 0) { *G<u32>(r4 + 0x560) = r5; }
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t10;
    if (t10 == 0) goto L_2a873c;
    t11 = *G<u32>(r4 + 4);
    *G<u32>(fr + 8) = 0x12;
    *G<u32>(fr + 0) = t11;
    *G<u32>(fr + 4) = 5;
    t15 = vcallx(r4, 13, r6, *G<u32>(fr + 0xc), fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t55 = xr.s3;
    t54 = xr.s2;
    t53 = xr.s1;
    t52 = xr.s0;
    r0 = t15 & 0x80000000;
    r9 = 0x12;
    r11 = 5;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    f0 = t52;
    f1 = t53;
    f2 = t54;
    f3 = t55;
    if (!((s32)(t15 & 0x80000000) < 0)) {
        t16 = *G<u32>(fr + 0x10);
        r0 = t16;
        r7 = r4 + 0x55c;
        if (t16 != 0) {
            t17 = (u32)sub_316E64(r7, r6);
            r1 = r6;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u16>(r4 + 0x55c);
        r8 = r4 + 0x500;
        r10 = 0x6767;
        r0 = t18;
        if (t18 == 0x6767) {
            t19 = *G<u32>(fr + 0xc);
            t20 = *G<u32>(r4 + 0x560);
            r1 = t19 - 8;
            r0 = t20;
            if (t20 == ((t19 - 8) >> 3)) goto L_2a87d4;
        }
        *G<u32>(fr + 0) = r5;
        t24 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        r0 = t24 & 0x80000000;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t56;
        f1 = t57;
        f2 = t58;
        f3 = t59;
        if (!((s32)(t24 & 0x80000000) < 0)) goto L_2a8748;
    }
L_2a8734:
    t25 = (u32)sub_2A9024(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a873c:
    return 0;
L_2a8748:
    *G<u32>(fr + 0) = fr + 0xc;
    t29 = vcallx(r4, 2, *G<u32>(r4 + 4), 5, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t63 = xr.s3;
    t62 = xr.s2;
    t61 = xr.s1;
    t60 = xr.s0;
    r0 = t29 & 0x80000000;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t60;
    f1 = t61;
    f2 = t62;
    f3 = t63;
    if (!((s32)(t29 & 0x80000000) < 0)) {
        t30 = *G<u32>(r4 + 4);
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0) = t30;
        *G<u32>(fr + 4) = r11;
        t34 = vcallx(r4, 13, r6, *G<u32>(fr + 0xc), fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t67 = xr.s3;
        t66 = xr.s2;
        t65 = xr.s1;
        t64 = xr.s0;
        r0 = t34 & 0x80000000;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t64;
        f1 = t65;
        f2 = t66;
        f3 = t67;
        if (!((s32)(t34 & 0x80000000) < 0)) {
            t35 = (u32)sub_316E64(r7, r6);
            t36 = *G<u16>(r8 + 0x5c);
            r1 = r6;
            r0 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 == r10) {
                t37 = *G<u32>(fr + 0xc);
                t38 = *G<u32>(r4 + 0x560);
                r1 = t37 - 8;
                r0 = t38;
                if (t38 == ((t37 - 8) >> 3)) goto L_2a87d4;
            }
        }
    }
    *G<u32>(r4 + 0x560) = r5;
    goto L_2a8734;
L_2a87d4:
    t39 = *G<u32>(r4 + 0x560);
    r0 = t39;
    r7 = r6 + 8;
    r5 = 0;
    if (t39 > 0) {
    L_2a87e8:
        t40 = (u32)sub_316E64((r4 + (r5 << 3)) + 0x564, r7);
        t41 = *G<u32>(r4 + 0x560);
        cnd_2a87e8 = t41 > (r5 + 1);
        r0 = t41;
        r1 = r7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        r7 = r7 + 8;
        if (cnd_2a87e8) goto L_2a87e8;
    }
    t42 = (u32)sub_2A9024(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return *G<u32>(r4 + 0x560);
}

// 0x2a8828: machine-generated draft
// not decompiled yet: sub_316E64, sub_31CE30
GFUNC(0x2a8828, u32, sub_2A8828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    r4 = r0;
    if (r1 != 0) {
        t1 = (u32)sub_316E64(r0, r1);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t1;
    } else {
        t2 = (u32)sub_31CE30(r0);
        r1 = 0;
        r14 = 0;
        r0 = t2;
    }
    return r4;
}

// 0x2a8850: machine-generated draft
// not decompiled yet: sub_2A8BD4
EXTRA_RESULTS(0x2a8850, 2)
GFUNC(0x2a8850, u32, sub_2A8850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t4{}, t6{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r3 = t1;
    r6 = r2;
    r0 = ((t1 == 0) ? 0xc8810bea : r0);
    if (t1 != 0) {
        r5 = 0;
        r0 = 0x14;
        if (r1 == 0) goto L_2a88d4;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = 4;
        t4 = vcallx(r4, 12, r6, 0x20, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = t4 & 0x80000000;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t4 & 0x80000000) < 0)) {
            *G<u32>(fr + 0) = 1;
            t6 = (u32)sub_2A8BD4(r4, r4 + 0x3ac, r4 + 0x3cc, *G<u32>(r4 + 0x558), 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u8>(r4 + 0xb) = r5;
            r1 = 0;
            r3 = 0;
            r0 = t6;
            r2 = 0;
            r14 = 0;
        }
    }
L_2a88cc:
    return (xr.r1 = r1, r0);
L_2a88d4:
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = 3;
    t9 = vcallx(r4, 12, r6, 0x20, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = t9 & 0x80000000;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t9 & 0x80000000) < 0)) goto L_2a88cc;
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_2A8BD4(r4, r4 + 0x1fc, r4 + 0x21c, *G<u32>(r4 + 0x3a8), 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(r4 + 0xa) = r5;
    return t11;
}

// 0x2a8928: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_40F32C
GFUNC(0x2a8928, u32, sub_2A8928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_2a8928{}, cnd_2a89c8{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_2a8928 = r1 == 0;
    r1 = r0 + (r2 << 2);
    if (cnd_2a8928) goto L_2a89b4;
    t1 = *G<u32>(r0 + 0x3c0);
    r3 = t1;
    if (t1 <= r2) goto L_2a89d8;
    t2 = *G<u32>(r0 + 0x560);
    if (t2 != r3) { t3 = *G<u32>(r1 + 0x3cc); }
    r12 = t2;
    r0 = ((t2 != r3) ? t3 : r0);
    if (t2 != r3) goto L_2a89ac;
    t4 = (u32)sub_2A7FA8(fr + 0, (r0 + (r2 << 3)) + 0x564);
    t5 = *G<u32>(r0 + 0x3c0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t4;
    r5 = 0;
    r0 = t5;
    if (t5 <= 0) goto L_2a89d8;
L_2a8984:
    t7 = (u32)sub_40F32C(r6, *G<u32>((r4 + (r5 << 2)) + 0x3cc) + 0x20);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_2a89c8;
    r0 = *G<u32>((r4 + (r5 << 2)) + 0x3cc);
L_2a89ac:
    return r0;
L_2a89b4:
    t9 = *G<u32>(r0 + 0x210);
    if (t9 > r2) { t10 = *G<u32>(r1 + 0x21c); }
    r0 = ((t9 > r2) ? t10 : t9);
    if (t9 > r2) goto L_2a89ac;
    goto L_2a89d8;
L_2a89c8:
    t11 = *G<u32>(r4 + 0x3c0);
    cnd_2a89c8 = t11 > (r5 + 1);
    r0 = t11;
    r5 = r5 + 1;
    if (cnd_2a89c8) goto L_2a8984;
L_2a89d8:
    return 0;
}

// 0x2a89e4: machine-generated draft
// not decompiled yet: sub_2A7D14, sub_316C94
GFUNC(0x2a89e4, u32, sub_2A89E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{}, r8{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t19{}, t20{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{};
    u64 t13{}, t15{}, t17{}, t18{}, t21{}, t22{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1);
    t3 = (u32)sub_316C94(t1 + 0x7cfc8400, (*G<u32>(r1 + 4) + 0x395f) + (((t1 + 0x7cfc8400) < t1) ? 1 : 0), 0x5265c00, 0);
    t5 = xr.r2;
    t6 = (u32)sub_2A7D14(fr + 0, fr + 4, fr + 8, t3 - 0xb2407);
    t7 = *G<u32>(fr + 4);
    t8 = *G<u32>(fr + 8);
    t9 = (((u64)(t3 - 0xb2401) << 32) | 0) + (u64)((s64)(s32)0x92492493 * (s32)(t3 - 0xb2401));
    t10 = ((((t7 & 0xff) | (r8 & 0xffffff00)) & 0xffff00ff) | ((t8 << 8) & 0xff00)) & 0xff00ffff;
    t11 = *G<u32>(fr + 0);
    t12 = ((u32)((s32)(u32)(t9 >> 32) >> 2) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t9 >> 32) >> 2) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) << 3);
    t13 = (((u64)(((t3 - 0xb2401) + t12) + 7) << 32) | 0) + (u64)((s64)(s32)0x92492493 * (s32)(((t3 - 0xb2401) + t12) + 7));
    t14 = ((u32)((s32)(u32)(t13 >> 32) >> 2) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t13 >> 32) >> 2) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) << 3);
    t15 = (u64)(s64)(s32)0x4a90be59 * (s64)(s32)t5;
    t16 = ((((t14 + (((t3 - 0xb2401) + t12) + 7)) << 0x10) & 0xff0000) | t10) & 0xffffff;
    t17 = (u64)(s64)(s32)0x45e7b273 * (s64)(s32)t5;
    t18 = (((u64)((u32)((s32)(u32)(t17 >> 32) >> 0xe) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)((u32)((s32)(u32)(t17 >> 32) >> 0xe) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)));
    t19 = ((u32)((s32)(u32)(t18 >> 32) >> 5) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t18 >> 32) >> 5) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) << 4);
    t20 = (r7 & 0xffffff00) | ((((u32)((s32)(u32)(t17 >> 32) >> 0xe) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) + (t19 << 2)) & 0xff);
    t21 = (u64)(s64)(s32)0x10624dd3 * (s64)(s32)t5;
    t22 = (((u64)((u32)((s32)(u32)(t21 >> 32) >> 6) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)((u32)((s32)(u32)(t21 >> 32) >> 6) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)));
    t23 = ((u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t22 >> 32) >> 5) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f)) << 4);
    t24 = ((((u32)((s32)(u32)(t21 >> 32) >> 6) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) + (t23 << 2)) << 8) & 0xff00;
    t25 = (u32)(u16)(t24 | (t20 & 0xffff00ff)) | ((t5 + ((((u32)((s32)(u32)(t21 >> 32) >> 6) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) * 0xffffff83) << 3)) << 0x10);
    *G<u32>(r0 + 8) = t25;
    *G<u32>(r0) = t11;
    *G<u32>(r0 + 4) = t16 | (((u32)((s32)(u32)(t15 >> 32) >> 0x14) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 0x18);
    return t11;
}

// 0x2a8b84: machine-generated draft
GFUNC(0x2a8b84, u32, sub_2A8B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2a8bac{};
    r1 = 0;
L_2a8b88:
    t1 = *G<u8>(r0 + r1);
    r2 = t1;
    if (t1 == 0) {
        t2 = *G<u8>((r0 + r1) + 1);
        r2 = t2;
        if (t2 == 0) goto L_2a8bac;
    }
    return 0;
L_2a8bac:
    cnd_2a8bac = (s32)(r1 + 2) < (s32)8;
    r1 = r1 + 2;
    if (cnd_2a8bac) goto L_2a8b88;
    return 1;
}

// 0x2a8bc0: machine-generated draft
// not decompiled yet: sub_31CE30
GFUNC(0x2a8bc0, u32, sub_2A8BC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31CE30(r0);
    return r0;
}

// 0x2a8bd4: machine-generated draft
// not decompiled yet: sub_2A8FF4, sub_2A9024, sub_320240, sub_320294, sub_3216CC
GFUNC(0x2a8bd4, u32, sub_2A8BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t97{}, t98{};
    bool cnd_2a8d30{}, cnd_2a8e08{}, cnd_2a8e8c{}, cnd_2a8fa4{};
    const Frame fr(196, 4);   // 192 bytes of locals, 1 stack arguments
    *G<u32>(fr + 192) = a4;
    *G<u32>(fr + 140) = r0;
    *G<u32>(fr + 144) = r1;
    *G<u32>(fr + 148) = r2;
    *G<u32>(fr + 152) = r3;
    t1 = *G<u32>(fr + 0xc0);
    t2 = (u32)sub_320294(0x5fd678, 0, 0, r3);
    t4 = *G<u32>(r0 + 4);
    r4 = ((t4 == 0) ? 0xc8810bea : r0);
    r7 = r1;
    r6 = 0x5fd678;
    r11 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t4;
    if (t4 == 0) goto L_2a8c80;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 0xc) = 0;
    t5 = *G<u32>(r4);
    t6 = *G<u32>(t5 + 8);
    r9 = 0;
    r0 = t5;
    r3 = 2;
    r12 = t6;
    if (r11 == 0) goto L_2a8c6c;
    t7 = fcallx(r12, r4, r1, 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r0 = t7;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2a8c38:
    t8 = *G<u32>(fr + 0xc);
    r0 = t8;
    if (t8 == 0) goto L_2a8c7c;
    *G<u32>(fr + 0x14) = r4 + 0x558;
    r8 = 0xc8610bf3;
    r5 = 0x54d120;
    r0 = r4 + 0x558;
    if (r11 == 0) goto L_2a8c94;
    if (r11 == 1) goto L_2a8d6c;
    goto L_2a8da8;
L_2a8c6c:
    t9 = fcallx(r12, r4, r1, 3, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r0 = t9;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a8c38;
L_2a8c7c:
    r4 = 0xc8810bef;
L_2a8c80:
    t10 = (u32)sub_320240(r6);
    return r4;
L_2a8c94:
    t12 = *G<u8>(r5 + 3);
    if (t12 != 0) { *G<u32>(r7 + 0x14) = r9; }
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_320294(0x5fd684, 0, 0, r3);
        t14 = xr.r1;
        t15 = *G<u8>(r5 + 3);
        r10 = 0x5fd684;
        r0 = t15;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t17 = (u32)sub_2A9024(*G<u32>(r4 + 0x3a8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 3) = r9;
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = (u32)sub_320240(r10);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t21 = (u32)sub_320294(0x5fd684, 0, 0, r3);
    t22 = xr.r1;
    t23 = *G<u8>(r5 + 3);
    r0 = t23;
    r10 = 0x5fd684;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        t25 = (u32)sub_2A9024(*G<u32>(r4 + 0x3a8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 3) = r9;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = (u32)sub_2A8FF4(*G<u32>(fr + 0), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x3a8) = t27;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_2a8e28;
    *G<u8>(r5 + 3) = 1;
    *G<u32>(fr + 0) = 0;
    t28 = (u32)sub_320240(r10);
    t29 = xr.r1;
    r0 = *G<u32>(fr + 0);
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a8d30:
    cnd_2a8d30 = ((s32)(r0 & 0x80000000) < 0);
    r0 = r0 & 0x80000000;
    if (cnd_2a8d30) goto L_2a8e10;
    *G<u32>(fr + 0) = *G<u32>(r4 + 4);
    *G<u32>(fr + 4) = 3;
    *G<u32>(fr + 8) = 0x12;
    t33 = *G<u32>(r4 + 0x3a8);
    t36 = vcallx(r4, 13, t33, *G<u32>(fr + 0xc), fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t37 = *G<u32>(r4 + 0x3a8);
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t37;
    goto L_2a8e8c;
L_2a8d6c:
    t38 = *G<u8>(r5 + 4);
    if (t38 != 0) { *G<u32>(r7 + 0x14) = r9; }
    r0 = t38;
    if (t38 != 0) {
        t39 = (u32)sub_320294(0x5fd684, 0, 0, r3);
        t40 = xr.r1;
        t41 = *G<u8>(r5 + 4);
        r10 = 0x5fd684;
        r0 = t41;
        r1 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 != 0) {
            t43 = (u32)sub_2A9024(*G<u32>(r4 + 0x558), 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 4) = r9;
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t44 = (u32)sub_320240(r10);
        t45 = xr.r1;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2a8da8:
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t47 = (u32)sub_320294(0x5fd684, 0, 0, r3);
    t48 = xr.r1;
    t49 = *G<u8>(r5 + 4);
    r0 = t49;
    r10 = 0x5fd684;
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 != 0) {
        t51 = (u32)sub_2A9024(*G<u32>(r4 + 0x558), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 4) = r9;
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t53 = (u32)sub_2A8FF4(*G<u32>(fr + 0), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x558) = t53;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 == 0) goto L_2a8e40;
    *G<u8>(r5 + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t54 = (u32)sub_320240(r10);
    t55 = xr.r1;
    r0 = *G<u32>(fr + 0);
    r1 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a8e08:
    cnd_2a8e08 = !((s32)(r0 & 0x80000000) < 0);
    r0 = r0 & 0x80000000;
    if (cnd_2a8e08) goto L_2a8e58;
L_2a8e10:
    *G<u32>(r7 + 0x14) = r9;
    t57 = (u32)sub_320240(r6);
    return r8;
L_2a8e28:
    *G<u8>(r5 + 3) = r9;
    t59 = (u32)sub_320240(r10);
    t60 = xr.r1;
    r0 = r8;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a8d30;
L_2a8e40:
    *G<u8>(r5 + 4) = r9;
    t61 = (u32)sub_320240(r10);
    t62 = xr.r1;
    r0 = r8;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a8e08;
L_2a8e58:
    *G<u32>(fr + 0) = *G<u32>(r4 + 4);
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 0x12;
    t65 = *G<u32>(r4 + 0x558);
    t68 = vcallx(r4, 13, t65, *G<u32>(fr + 0xc), fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t69 = *G<u32>(fr + 0x14);
    t70 = *G<u32>(t69);
    r0 = t68;
    r2 = 0;
    r1 = t69;
    r3 = 0;
    r14 = 0;
    r8 = t70;
L_2a8e8c:
    cnd_2a8e8c = ((s32)(r0 & 0x80000000) < 0);
    r0 = r0 & 0x80000000;
    if (cnd_2a8e8c) goto L_2a8f38;
    t71 = *G<u32>(fr + 0x10);
    r0 = t71;
    if (t71 == 0) goto L_2a8f38;
    r10 = 0xc8e1086a;
    if (r0 < 0x20) goto L_2a8f24;
    t72 = (u32)sub_3216CC(r7, r8, 0x20, r3);
    t73 = xr.r1;
    t74 = *G<u32>(fr + 0x10);
    t75 = *G<u32>(r7 + 4);
    r2 = t74;
    r1 = t73;
    r0 = t75;
    r3 = 0;
    r14 = 0;
    if (t75 != t74) goto L_2a8f24;
    t76 = *G<u32>(r7 + 0x14);
    r1 = t76;
    r0 = 0x20 + (((t76 << 3) - t76) << 4);
    r3 = (t76 << 3) - t76;
    if ((0x20 + (((t76 << 3) - t76) << 4)) > r2) goto L_2a8f24;
    r9 = r8 + 0x20;
    r5 = 0;
    r8 = ((r1 > 0) ? 0x6060 : r8);
    if (r1 <= 0) goto L_2a8fc0;
L_2a8ef8:
    t77 = (u32)sub_3216CC(fr + 0x18, r9, 0x70, r3);
    t78 = xr.r1;
    t79 = *G<u16>(fr + 0x18);
    r2 = 0;
    r1 = t78;
    r0 = t79;
    r3 = 0;
    r14 = 0;
    if (t79 == r8) {
        t80 = *G<u32>(r4 + 4);
        t81 = *G<u32>(fr + 0x28);
        r1 = t80;
        r0 = t81;
        if (t81 == t80) goto L_2a8fa4;
    }
L_2a8f24:
    t82 = (u32)sub_320240(r6);
    return r10;
L_2a8f38:
    *G<u32>(r7 + 0x14) = r9;
    if (r11 == 0) goto L_2a8f78;
    t84 = (u32)sub_320294(0x5fd684, 0, 0, r3);
    t85 = xr.r1;
    t86 = *G<u8>(r5 + 4);
    r7 = r4;
    r0 = t86;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x5fd684;
    if (t86 != 0) {
        t88 = (u32)sub_2A9024(*G<u32>(r7 + 0x558), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 4) = r9;
        r0 = t88;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r4;
L_2a8f70:
    t89 = (u32)sub_320240(r0);
    t90 = xr.r1;
    r0 = t89;
    r1 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a8c7c;
L_2a8f78:
    t91 = (u32)sub_320294(0x5fd684, 0, 0, r3);
    t92 = xr.r1;
    t93 = *G<u8>(r5 + 3);
    r7 = 0x5fd684;
    r0 = t93;
    r1 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t93 != 0) {
        t95 = (u32)sub_2A9024(*G<u32>(r4 + 0x3a8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 3) = r9;
        r0 = t95;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r7;
    goto L_2a8f70;
L_2a8fa4:
    *G<u32>(*G<u32>(fr + 0x94) + (r5 << 2)) = r9;
    t97 = *G<u32>(r7 + 0x14);
    cnd_2a8fa4 = t97 > (r5 + 1);
    r0 = t97;
    r5 = r5 + 1;
    r9 = r9 + 0x70;
    if (cnd_2a8fa4) goto L_2a8ef8;
L_2a8fc0:
    t98 = *G<u32>(fr + 0xc);
    r0 = t98;
    r4 = ((t98 != 0) ? 0 : r4);
    if (t98 != 0) goto L_2a8c80;
    goto L_2a8c7c;
}

// 0x2a8ff4: machine-generated draft
GFUNC(0x2a8ff4, u32, sub_2A8FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x59ebe0);
    r12 = r0;
    r2 = r1;
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 0, r12, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2a9024: machine-generated draft
GFUNC(0x2a9024, u32, sub_2A9024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    r1 = r0;
    if (r0 != 0) {
        t1 = *G<u32>(0x59ebe0);
        r0 = t1;
        if (t1 != 0) {
            return vcallx(r0, 1, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2a9050: machine-generated draft
// not decompiled yet: sub_3343B0, sub_334828
GFUNC(0x2a9050, u32, sub_2A9050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5aecb8);
    r1 = t1;
    if (t1 != 0) {
        return sub_334828(r0);
    }
    t2 = *G<u32>(0x5aecb4);
    r1 = t2;
    r0 = ((t2 == 0) ? 0xe0810bf8 : r0);
    if (t2 != 0) {
        return sub_3343B0(r0);
    }
    return r0;
}

// 0x2a908c: machine-generated draft
GFUNC(0x2a908c, u32, sub_2A908C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x59ebe4);
    return t1;
}

// 0x2a90f8: machine-generated draft
GFUNC(0x2a90f8, u32, sub_2A90F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t11{}, t12{}, t2{}, t5{}, t6{}, t7{}, t9{};
    float t10{}, t3{}, t4{}, t8{};
    bool cnd_2a9140{}, cnd_2a917c{}, cnd_2a9194{}, cnd_2a9264{}, cnd_2a927c{}, cnd_2a92b0{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(r1) = t1 | (r2 << 8);
    *G<u32>(r1 + 4) = 0xf00af;
    t3 = *G<float>(r3);
    r4 = 0xff;
    r8 = 0;
    r0 = f2u(t3);
    r5 = t2;
    f2 = 0.0f;
    r2 = t1 | (r2 << 8);
    r1 = r1 + 8;
    f5 = 4096.0f;
    f0 = t3;
    r7 = 0xfff;
    r6 = 0x45800000;
    if (!(t3 <= 0.0f)) {
        cnd_2a9140 = r4 != ((r0 << 1) >> 0x18);
        r0 = r0 << 1;
        if (cnd_2a9140) goto L_2a91bc;
    }
    r2 = r8;
L_2a9150:
    t4 = *G<float>(r5);
    t5 = (t4 == f2) || (r4 == (((t4 != f2) ? (f2u(t4) << 1) : f2u(t4)) >> 0x18));
    t6 = (t4 == f2) || (r4 == (((t4 != f2) ? (f2u(t4) << 1) : f2u(t4)) >> 0x18));
    f0 = t4;
    f6 = 1.0f;
    f3 = 4095.0f;
    f4 = 2048.0f;
    r0 = ((t5 != 0) ? r8 : ((t4 != f2) ? (f2u(t4) << 1) : f2u(t4)));
    if (t6 != 0) goto L_2a91e4;
    cnd_2a917c = f2 > ((f0 + f6) * f4);
    f0 = fselect((f2 > ((f0 + f6) * f4)), f2, ((f0 + f6) * f4));
    if (cnd_2a917c) goto L_2a91d8;
    cnd_2a9194 = ((s32)f2u(f0) < (s32)r6) && ((s32)(((s32)f2u(f0) < (s32)r6) ? f2u(f0) : f2u(f0)) < (s32)0x45000000);
    r0 = (((s32)f2u(f0) < (s32)r6) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)r6) ? f3 : f0);
    if (cnd_2a9194) goto L_2a91d8;
    r0 = ftou((f0 - f4));
    f0 = u2f(ftou((f0 - f4)));
    goto L_2a91e4;
L_2a91bc:
    t7 = (((s32)r6 > (s32)f2u((f0 * f5))) ? f2u((((s32)r6 > (s32)f2u((f0 * f5))) ? u2f(ftou((f0 * f5))) : (f0 * f5))) : (((s32)r6 <= (s32)f2u((f0 * f5))) ? r7 : r2));
    r0 = f2u((f0 * f5));
    r2 = t7;
    f0 = (((s32)r6 > (s32)f2u((f0 * f5))) ? u2f(ftou((f0 * f5))) : (f0 * f5));
    goto L_2a9150;
L_2a91d8:
    r0 = ftou((f0 + f4));
    f0 = u2f(ftou((f0 + f4)));
L_2a91e4:
    *G<u32>(r1) = r2 | (r0 << 0xc);
    *G<u32>(r1 + 4) = 0x7ff00b0;
    r0 = 1;
    r2 = 0x7ff00b0;
    r1 = r1 + 8;
L_2a91f8:
    t8 = *G<float>(r3 + (r0 << 2));
    r2 = r3 + (r0 << 2);
    f1 = t8;
    r12 = f2u(t8);
    if (!(t8 <= f2)) {
        r2 = r12 << 1;
        if (r4 != ((r12 << 1) >> 0x18)) goto L_2a9224;
    }
    r9 = 0;
    goto L_2a9240;
L_2a9224:
    t9 = (((s32)r6 > (s32)f2u((f1 * f5))) ? f2u((((s32)r6 > (s32)f2u((f1 * f5))) ? u2f(ftou((f1 * f5))) : (f1 * f5))) : (((s32)r6 <= (s32)f2u((f1 * f5))) ? r7 : f2u((f1 * f5))));
    f0 = (((s32)r6 > (s32)f2u((f1 * f5))) ? u2f(ftou((f1 * f5))) : (f1 * f5));
    r2 = t9;
    r9 = t9;
L_2a9240:
    t10 = *G<float>(r5 + (r0 << 2));
    t11 = (t10 == f2) || (r4 == (((t10 != f2) ? (f2u(t10) << 1) : f2u(t10)) >> 0x18));
    t12 = (t10 == f2) || (r4 == (((t10 != f2) ? (f2u(t10) << 1) : f2u(t10)) >> 0x18));
    r2 = ((t10 != f2) ? (f2u(t10) << 1) : f2u(t10));
    f0 = t10;
    r12 = ((t11 != 0) ? 0 : r12);
    if (t12 == 0) {
        cnd_2a9264 = f2 > ((f0 + f6) * f4);
        f0 = fselect((f2 > ((f0 + f6) * f4)), f2, ((f0 + f6) * f4));
        if (!(cnd_2a9264)) {
            cnd_2a927c = ((s32)f2u(f0) < (s32)r6) && ((s32)(((s32)f2u(f0) < (s32)r6) ? f2u(f0) : f2u(f0)) < (s32)0x45000000);
            r2 = (((s32)f2u(f0) < (s32)r6) ? f2u(f0) : f2u(f0));
            f0 = (((s32)f2u(f0) >= (s32)r6) ? f3 : f0);
            if (!(cnd_2a927c)) {
                r12 = ftou((f0 - f4));
                f0 = u2f(ftou((f0 - f4)));
                goto L_2a92b0;
            }
        }
        r12 = ftou((f0 + f4));
        f0 = u2f(ftou((f0 + f4)));
    }
L_2a92b0:
    *G<u32>(r1) = r9 | (r12 << 0xc);
    cnd_2a92b0 = (r0 + 1) < 0x80;
    r0 = r0 + 1;
    r2 = r9 | (r12 << 0xc);
    r1 = r1 + 4;
    if (cnd_2a92b0) goto L_2a91f8;
    *G<u32>(r1) = r8;
    return r0;
}

// 0x2a92f4: machine-generated draft
GFUNC(0x2a92f4, u32, sub_2A92F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_2a9310{};
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1);
    *G<float>(r2) = t1 - t2;
    f1 = t1;
    f2 = t1 - t2;
    r0 = r1 + 4;
    r12 = 0x3f;
    r3 = r2;
L_2a9310:
    t3 = *G<float>(r0 + 4);
    *G<float>(r3 + 4) = t3 - f1;
    t4 = *G<float>(r0 + 8);
    *G<float>(r3 + 8) = t4 - t3;
    cnd_2a9310 = r12 != 1;
    f2 = t4 - t3;
    r0 = r0 + 8;
    r12 = r12 - 1;
    f1 = t4;
    r3 = r3 + 8;
    if (cnd_2a9310) goto L_2a9310;
    *G<float>(r2 + 0x1fc) = f0;
    return r0;
}

// 0x2a9340: machine-generated draft
// not decompiled yet: sub_331944, sub_331AF4
GFUNC(0x2a9340, u32, sub_2A9340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t6{};
    float t2{}, t3{}, t4{}, t5{};
    bool cnd_2a9390{};
    const Frame fr(1056);   // 1056 bytes of locals
    t1 = (u32)sub_331944(r0, 0x10, r1, r2);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1);
    *G<float>(fr + 0) = t2 - t3;
    r3 = 0;
    r6 = r0;
    r7 = 0x10;
    r9 = r1;
    r8 = r2;
    r12 = 0x7f;
    r14 = 0;
    f0 = t2;
    f1 = t2 - t3;
    r5 = fr + 0;
    r4 = r1 + 4;
    r2 = fr + 0;
    r1 = 0x10;
    r0 = t1;
L_2a9390:
    t4 = *G<float>(r4 + 4);
    *G<float>(r2 + 4) = t4 - f0;
    t5 = *G<float>(r4 + 8);
    *G<float>(r2 + 8) = t5 - t4;
    cnd_2a9390 = r12 != 1;
    f1 = t5 - t4;
    r4 = r4 + 8;
    r12 = r12 - 1;
    f0 = t5;
    r2 = r2 + 8;
    if (cnd_2a9390) goto L_2a9390;
    *G<float>(fr + 0x3fc) = 0.0f;
    t6 = (u32)sub_331AF4(r6, r7, r5, r8);
    return t6;
}

// 0x2a9350: machine-generated draft
// not decompiled yet: sub_331944, sub_331AF4
GFUNC(0x2a9350, u32, sub_2A9350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t6{};
    float t2{}, t3{}, t4{}, t5{};
    bool cnd_2a9390{};
    const Frame fr(1056);   // 1056 bytes of locals
    t1 = (u32)sub_331944(r0, r1, r2, r3);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2);
    *G<float>(fr + 0) = t2 - t3;
    r6 = r0;
    r7 = r1;
    r9 = r2;
    r8 = r3;
    r12 = 0x7f;
    r14 = 0;
    f0 = t2;
    f1 = t2 - t3;
    r5 = fr + 0;
    r4 = r2 + 4;
    r0 = t1;
    r3 = 0;
    r2 = fr + 0;
L_2a9390:
    t4 = *G<float>(r4 + 4);
    *G<float>(r2 + 4) = t4 - f0;
    t5 = *G<float>(r4 + 8);
    *G<float>(r2 + 8) = t5 - t4;
    cnd_2a9390 = r12 != 1;
    f1 = t5 - t4;
    r4 = r4 + 8;
    r12 = r12 - 1;
    f0 = t5;
    r2 = r2 + 8;
    if (cnd_2a9390) goto L_2a9390;
    *G<float>(fr + 0x3fc) = 0.0f;
    t6 = (u32)sub_331AF4(r6, r7, r5, r8);
    return t6;
}

// 0x2a93e4: machine-generated draft
// not decompiled yet: sub_31FFF4
GFUNC(0x2a93e4, u32, sub_2A93E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = (u32)sub_31FFF4(((t1 == 0) ? 0xe0a046da : t1), ((t1 == 0) ? 0x2a9400 : r1)); }
    return *G<u32>(r0 + 4);
}

// 0x2a940c: machine-generated draft
// not decompiled yet: sub_3216CC
EXTRA_RESULTS(0x2a940c, 2)
GFUNC(0x2a940c, u32, sub_2A940C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool fc_2a94a8_le{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x18);
    r4 = r0;
    r3 = r2;
    r12 = t3;
    r0 = t1;
    r2 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_3216CC(r12, r0 + r3, r2, r3);
        t5 = xr.r1;
        r1 = t5;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2a949c;
    }
    t6 = *G<u32>(r4 + 8);
    r1 = t6;
    if (t6 == 0) goto L_2a949c;
    t7 = *G<u32>(r1 + 4);
    fc_2a94a8_le = (s32)t7 <= (s32)0;
    r0 = ((t7 == 0) ? 2 : t7);
    if ((s32)t7 >= (s32)0) goto L_2a94a8;
    r0 = (((s32)(r0 + 8) < (s32)0) ? 0 : (((s32)(r0 + 8) >= (s32)0) ? 1 : r0));
L_2a9468:
    t8 = *G<u32>((r1 + (r0 << 2)) + 0xc);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 0) = r12;
    t12 = vcallx(t8, 0, fr + 8, *G<u32>(r4 + 0xc) + r3, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t12;
    r1 = t12 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t12 >> 0x1f) != 0) goto L_2a94a0;
L_2a949c:
    r0 = 0;
L_2a94a0:
    return (xr.r1 = r1, r0);
L_2a94a8:
    if (fc_2a94a8_le) goto L_2a9468;
    r0 = (((s32)r0 > (s32)8) ? 4 : (((s32)r0 <= (s32)8) ? 3 : r0));
    goto L_2a9468;
}

// 0x2a94c0: machine-generated draft
// not decompiled yet: sub_2A940C
EXTRA_RESULTS(0x2a94c0, 2)
GFUNC(0x2a94c0, u32, sub_2A94C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = 0x18;
    t6 = (u32)sub_2A940C(*G<u32>(r0 + 0x1c), 0, t2 + t1, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r8 = r0;
    r7 = r2;
    r4 = t2 + t1;
    r6 = r1;
    r9 = r3;
    r10 = t4;
    r5 = (t3 + 0) + (((t2 + t1) < t2) ? 1 : 0);
    r14 = 0;
    r0 = t6;
    r2 = 0;
    r1 = t6 & 0x80000000;
    r3 = 0;
    if (!((s32)(t6 & 0x80000000) < 0)) {
        if (!((r9 == 0) || (r10 == 0))) {
            *G<u32>(r10) = *G<u32>(fr + 0x1c);
            t9 = *G<u32>(fr + 0x1c);
            r0 = t9;
            if (t9 != 0) {
                *G<u32>(fr + 4) = r0;
                *G<u32>(fr + 0) = r9;
                t11 = (u32)sub_2A940C(*G<u32>(r8 + 0x1c), 0, r4 + 0x18, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r2 = 0;
                r0 = t11;
                r3 = 0;
                r1 = t11 & 0x80000000;
                r14 = 0;
                if (((s32)(t11 & 0x80000000) < 0)) goto L_2a9558;
            }
        }
        r0 = 0;
    }
L_2a9558:
    r1 = r0 & 0x80000000;
    if (!((s32)(r0 & 0x80000000) < 0)) {
        *G<u32>(r6) = *G<u32>(fr + 8);
        t14 = *G<u32>(fr + 0xc);
        t15 = *G<u32>(fr + 0x10);
        t16 = *G<u32>(fr + 0x14);
        *G<u32>(r7) = t14;
        *G<u32>(r7 + 4) = t15;
        *G<u32>(r7 + 8) = t16;
        r0 = 0;
        r3 = fr + 0xc;
        r1 = t15;
        r2 = t16;
    }
    return (xr.r1 = r1, r0);
}

// 0x2a9580: machine-generated draft
// not decompiled yet: sub_48BA24, sub_48BB90
EXTRA_RESULTS(0x2a9580, 2)
GFUNC(0x2a9580, u32, sub_2A9580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a95cc{}, cnd_2a95d8{}, cnd_2a967c{}, cnd_2a9688{}, cnd_2a96e4{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r3 + 8);
    t2 = *G<u32>(r3);
    t3 = *G<u32>(r3 + 4);
    r7 = r3;
    r10 = r0;
    r8 = 0xffffffff;
    r6 = t1;
    r14 = t3;
    r9 = 0x75bcd15;
    r11 = (t1 + (t3 << 1)) - t1;
    r12 = t2 ^ 0x75bcd15;
    r3 = t2;
    r0 = 0xffffffff + (u32)((s32)((t1 + (t3 << 1)) - t1) >> 1);
    if ((s32)(0xffffffff + (u32)((s32)((t1 + (t3 << 1)) - t1) >> 1)) > (s32)0) {
        r3 = r11 << 0x1e;
        r4 = r6 - 2;
        if (!((s32)(r11 << 0x1e) < 0)) {
            t4 = *G<u16>(r4 + 2);
            r3 = t4;
            r4 = r4 + 2;
            r12 = t4 ^ ror32(r12, 5);
        }
        t5 = *G<u16>(r4 + 2);
        cnd_2a95cc = (u32)((s32)r0 >> 1) == 0;
        r5 = (u32)((s32)r0 >> 1);
        r0 = t5;
        if (!(cnd_2a95cc)) {
        L_2a95d8:
            t6 = *G<u16>(r4 + 4);
            t7 = *G<u16>(r4 + 6);
            cnd_2a95d8 = r5 != 1;
            r3 = t6;
            r4 = r4 + 4;
            r12 = t6 ^ ror32((r0 ^ ror32(r12, 5)), 5);
            r5 = r5 - 1;
            r0 = t7;
            if (cnd_2a95d8) goto L_2a95d8;
        }
    }
    r0 = r8 + (u32)((s32)r11 >> 1);
    if (!((s32)(r8 + (u32)((s32)r11 >> 1)) < 0)) {
        t8 = *G<u16>(r6 + (r0 << 1));
        r0 = t8;
        r12 = t8 ^ ror32(r12, 5);
    }
    *G<u32>(fr + 8) = r14 << 1;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r12;
    t9 = (u32)sub_48BA24(r10, r1, r2, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t9;
    r3 = 0;
    r1 = t9 & 0x80000000;
    r2 = 0;
    r14 = 0;
    if (((s32)(t9 & 0x80000000) < 0)) {
        t11 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
        r1 = t11;
        if (!((((r0 & 0x3fc00) >> 0xa) != 0x11) || (t11 != 0x6f))) {
            t12 = *G<u32>(r7);
            t13 = *G<u32>(r7 + 4);
            t14 = *G<u32>(r7 + 8);
            r0 = t12 ^ r9;
            r5 = t13;
            r3 = t14;
            r1 = t14 + (t13 << 1);
            r6 = (t14 + (t13 << 1)) - t14;
            r2 = r8 + (u32)((s32)((t14 + (t13 << 1)) - t14) >> 1);
            if ((s32)(r8 + (u32)((s32)((t14 + (t13 << 1)) - t14) >> 1)) > (s32)0) {
                r12 = r6 << 0x1e;
                r1 = r3 - 2;
                if (!((s32)(r6 << 0x1e) < 0)) {
                    t15 = *G<u16>(r1 + 2);
                    r12 = t15;
                    r1 = r1 + 2;
                    r0 = t15 ^ ror32(r0, 5);
                }
                t16 = *G<u16>(r1 + 2);
                cnd_2a967c = (u32)((s32)r2 >> 1) == 0;
                r12 = t16;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_2a967c)) {
                L_2a9688:
                    t17 = *G<u16>(r1 + 4);
                    t18 = *G<u16>(r1 + 6);
                    cnd_2a9688 = r2 != 1;
                    r4 = t17;
                    r1 = r1 + 4;
                    r0 = t17 ^ ror32((r12 ^ ror32(r0, 5)), 5);
                    r2 = r2 - 1;
                    r12 = t18;
                    if (cnd_2a9688) goto L_2a9688;
                }
            }
            r1 = r8 + (u32)((s32)r6 >> 1);
            if (!((s32)(r8 + (u32)((s32)r6 >> 1)) < 0)) {
                t19 = *G<u16>(r3 + (r1 << 1));
                r1 = t19;
                r0 = t19 ^ ror32(r0, 5);
            }
            *G<u32>(fr + 8) = r5 << 1;
            *G<u32>(fr + 0) = r0;
            *G<u32>(fr + 4) = r3;
            t20 = (u32)sub_48BB90(r10 + 0x28, fr + 0x20, fr + 0xc, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = t20 & 0x80000000;
            r3 = 0;
            r2 = 0;
            r0 = (((s32)(t20 & 0x80000000) >= (s32)0) ? 0xe0c04702 : t20);
            r14 = 0;
            if ((s32)(t20 & 0x80000000) < (s32)0) {
                t22 = ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)) >> 0x16) : ((((r0 & 0x3fc00) >> 0xa) == 0x11) ? (r0 << 0x16) : ((r0 & 0x3fc00) >> 0xa)));
                cnd_2a96e4 = (((r0 & 0x3fc00) >> 0xa) != 0x11) || (t22 != 0x6f);
                r1 = t22;
                r0 = (((((r0 & 0x3fc00) >> 0xa) == 0x11) && (t22 == 0x6f)) ? 0xc8804471 : r0);
                if (cnd_2a96e4) goto L_2a9704;
            }
        }
    }
L_2a9704:
    return (xr.r1 = r1, r0);
}

// 0x2a9718: machine-generated draft
// not decompiled yet: sub_31FFF4
GFUNC(0x2a9718, u32, sub_2A9718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = (u32)sub_31FFF4(((t1 == 0) ? 0xe0a046da : t1), ((t1 == 0) ? 0x2a9734 : r1)); }
    return *G<u32>(r0 + 4);
}

// 0x2a97d0: machine-generated draft
// not decompiled yet: sub_2A9740, sub_2A9770, sub_316E78, sub_3170C0
GFUNC(0x2a97d0, u32, sub_2A97D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0x18) = (r0 & 0xffffff00) | r3;
    *G<u32>(fr + 0x10) = r1;
    *G<u32>(fr + 0x14) = r2;
    t1 = *G<u32>(0x541240);
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = 0xc;
    *G<u32>(fr + 0x1c) = t1;
    t2 = (u32)sub_2A9770(fr + 0x1c, fr + 8, 0x567890b4, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = xr.r1;
    r4 = r0;
    r6 = 0x541230;
    r3 = 0;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t2 & 0x80000000;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        t4 = *G<u32>(fr + 8);
        t5 = *G<u32>(fr + 0xc);
        t6 = *G<u32>(r6 + 0x10);
        t7 = (u32)sub_3170C0(0x5d4f84, 0, 0, r3);
        r1 = 0;
        r0 = t7;
        r5 = ((t7 == 0) ? 0xd8604659 : t4);
        r7 = ((t7 == 0) ? t7 : t5);
        r8 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<u32>(r0) = 0x4cda58;
            *G<u32>(r0 + 8) = r5;
            *G<u32>(r0 + 0xc) = r7;
            *G<u32>(r0 + 4) = r8;
            r1 = 0x4cda58;
            r2 = r0 + 8;
            r7 = r0;
            r5 = 0;
        }
        r0 = r5 & 0x80000000;
        if (!((s32)(r5 & 0x80000000) < 0)) {
            t8 = (u32)sub_316E78(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8 & 0x80000000;
            r14 = 0;
            r5 = t8;
            if (!((s32)(t8 & 0x80000000) < 0)) goto L_2a98b4;
            t11 = vcallx(r7, 12, *G<u32>(*G<u32>(r7) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t12 = *G<u32>(r6 + 0x10);
            t13 = *G<u32>(fr + 8);
            t14 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t12;
            t15 = (u32)sub_2A9740(fr + 0, 0, t13, t14);
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
L_2a98b4:
    return r5;
}

// 0x2a98d4: machine-generated draft
// not decompiled yet: sub_2A9740, sub_2A9770, sub_3170C0
GFUNC(0x2a98d4, u32, sub_2A98D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 sv_2a9948_r4{}, t10{}, t11{}, t12{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a9948{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0x10) = 1;
    *G<u32>(fr + 0x14) = fr + 0x14;
    *G<u32>(fr + 0x18) = 1;
    *G<u32>(fr + 0x1c) = *G<u32>(0x541240);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = 1;
    t3 = (u32)sub_2A9770(fr + 0x1c, fr + 8, r1, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r8 = r0;
    r7 = 0x541230;
    r3 = 0;
    r2 = 0;
    r1 = t3 >> 0x1f;
    r14 = 0;
    r0 = t3;
    if ((t3 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        t7 = *G<u32>(r7 + 0x10);
        t8 = (u32)sub_3170C0(0x5d4f84, 0, 0, r3);
        r4 = t5;
        r5 = t6;
        r0 = t8;
        r6 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<u32>(r0) = 0x4cda58;
            *G<u32>(r0 + 8) = r4;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 4) = r6;
            r1 = 0x4cda58;
        }
        *G<u32>(r8) = r0;
        cnd_2a9948 = (((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f) == 0;
        sv_2a9948_r4 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4));
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f;
        r4 = sv_2a9948_r4;
        if (!(cnd_2a9948)) {
            t9 = *G<u32>(r7 + 0x10);
            t10 = *G<u32>(fr + 8);
            t11 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t9;
            t12 = (u32)sub_2A9740(fr + 0, 0, t10, t11);
            r0 = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2a9990: machine-generated draft
// not decompiled yet: sub_2FF7C8, sub_301278, sub_41DD40
GFUNC(0x2a9990, u32, sub_2A9990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    u64 t15{}, t8{};
    bool cnd_2a9a34{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(0x4ec418);
    r0 = t2;
    r4 = 0x4ec418;
    r8 = t1;
    r5 = ((t2 == 0) ? 0 : r5);
    if (t2 != 0) {
        t3 = (u32)sub_2FF7C8(r0);
        r0 = t3;
        r14 = 0;
        r5 = t3;
    }
    t4 = *G<u32>(r4);
    r0 = t4;
    r7 = ((t4 == 0) ? 0 : r7);
    if (t4 != 0) {
        t5 = (u32)sub_41DD40(r0);
        r0 = t5;
        r14 = 0;
        r7 = t5;
    }
    t6 = *G<u32>(r5 + 4);
    t8 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(t6 - *G<u32>(r5));
    r0 = (u32)((s32)(u32)(t8 >> 32) >> 6) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
    r1 = (u32)((s32)(u32)(t8 >> 32) >> 6);
    r9 = 0x6bca1af3;
    r4 = 0;
    if ((u32)((s32)(u32)(t8 >> 32) >> 6) != (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) {
    L_2a99f4:
        t9 = *G<u32>(r7);
        t10 = *G<u32>(r5);
        t11 = (u32)sub_301278(t9 + ((r4 + (r4 << 1)) << 2));
        r0 = t11;
        r2 = t10;
        r3 = (r4 + (r4 << 1)) + (r4 << 4);
        r1 = r4 + (r4 << 1);
        r6 = t10 + (((r4 + (r4 << 1)) + (r4 << 4)) << 3);
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u32>(r6 + 4);
            r0 = t12;
            if (t12 == r8) {
                return 1;
            }
        }
        t13 = *G<u32>(r5 + 4);
        t15 = (u64)(s64)(s32)r9 * (s64)(s32)(t13 - *G<u32>(r5));
        cnd_2a9a34 = ((u32)((s32)(u32)(t15 >> 32) >> 6) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (r4 + 1);
        r0 = (u32)((s32)(u32)(t15 >> 32) >> 6) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 6);
        r4 = r4 + 1;
        if (cnd_2a9a34) goto L_2a99f4;
    }
    return 0;
}

// 0x2a9a68: machine-generated draft
// not decompiled yet: sub_2AA8EC, sub_2B60DC, sub_2B6110, sub_2C28C4, sub_2F1E08, sub_2FE4A8, sub_307DD8, sub_3150D4
GFUNC(0x2a9a68, u32, sub_2A9A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t11{}, t12{}, t16{}, t17{}, t19{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{};
    bool cnd_2a9b68{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2AA8EC(*G<u32>(0x530640), 2, 0, r1);
    t4 = (u32)sub_2B6110(*G<u32>(0x530640), 2, 0);
    r5 = r0;
    r3 = 0;
    r2 = 0;
    r7 = 0x530640;
    r1 = 0;
    r14 = 0;
    r9 = 0x20f;
    f16 = 0.0f;
    f17 = 1.0f;
    r4 = 0;
    r8 = 2;
    r0 = t4;
L_2a9ab4:
    t6 = (u32)sub_2C28C4(*G<u32>(r7) + 0xba8, r4, 2, 0, f0, f1, 0, 0, f2, f3);
    t7 = *G<u8>(t6 + 0xc);
    r0 = t7;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 0) = r8;
        t8 = (u32)sub_2F1E08(r4, r9, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t9 = (u32)sub_307DD8(t8, fr + 4);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t11 = (u32)sub_3150D4(t8, fr + 4, 0, 0);
        t12 = (u32)sub_2FE4A8(t8, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>((r5 + (*G<u32>(r5) << 2)) + 4) = t8;
        t16 = vcallx(t8, 3, 0, *G<u32>(*G<u32>(t8) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t23 = xr.s3;
        t22 = xr.s2;
        t21 = xr.s1;
        t20 = xr.s0;
        t17 = *G<u32>(r5);
        *G<u32>(r5) = t17 + 1;
        r3 = 0;
        r0 = t17 + 1;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
        r6 = t8;
    }
    cnd_2a9b68 = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_2a9b68) goto L_2a9ab4;
    t19 = (u32)sub_2B60DC(*G<u32>(r7));
    return t19;
}

// 0x2a9b98: machine-generated draft
// not decompiled yet: sub_2A9A68, sub_2A9F9C, sub_2D5C84, sub_2FF170, sub_307DD8, sub_31F1A0, sub_321408, sub_322234

// 0x2a9d94: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2a9d94, u32, sub_2A9D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t15{}, t17{}, t2{}, t21{}, t26{}, t6{};
    float t5{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = r3;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x499f20;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x68) = r1;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x499f08, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.s3;
    *G<u32>(fr + 0x24) = t2;
    t6 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 320.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t11 = (u32)sub_31B9F4(r0 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 8);
    t15 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t15;
    *G<u32>(fr + 0x24) = 0;
    t17 = (u32)sub_2E9824(*G<u32>(t15 + 4), 0x499f00, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t5);
    *G<u32>(fr + 0x24) = t17;
    t21 = (u32)sub_2E9750(fr + 0xc, fr + 0x18);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 150.0f;
    *G<float>(fr + 8) = 0.0f;
    t26 = (u32)sub_31B9F4(r0 + 0x5c, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 0x14);
    return r0;
}

// 0x2a9f14: machine-generated draft
GFUNC(0x2a9f14, u32, sub_2A9F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    switch (r0) {
        case 0: goto L_2a9f38;
        case 1: goto L_2a9f38;
        case 2: goto L_2a9f38;
        case 3: goto L_2a9f40;
        case 4: goto L_2a9f48;
        case 5: goto L_2a9f50;
    }
    goto L_2a9f58;
L_2a9f38:
    return 1;
L_2a9f40:
    return 2;
L_2a9f48:
    return 3;
L_2a9f50:
    return 4;
L_2a9f58:
    return 5;
}

// 0x2a9f40: machine-generated draft
GFUNC(0x2a9f40, u32, sub_2A9F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x2a9f48: machine-generated draft
GFUNC(0x2a9f48, u32, sub_2A9F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 3;
}

// 0x2a9f50: machine-generated draft
GFUNC(0x2a9f50, u32, sub_2A9F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 4;
}

// 0x2a9f60: machine-generated draft
GFUNC(0x2a9f60, u32, sub_2A9F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4ec41c) = r0;
    return r0;
}

// 0x2a9f70: machine-generated draft
// not decompiled yet: sub_41DD0C
GFUNC(0x2a9f70, u32, sub_2A9F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_41DD0C(r0);
    }
    return r0;
}

// 0x2a9f8c: machine-generated draft
GFUNC(0x2a9f8c, u32, sub_2A9F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x51b7f4);
}

// 0x2a9f9c: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_2FF7C8, sub_305CD0, sub_31C1A4
GFUNC(0x2a9f9c, u32, sub_2A9F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t6{}, t7{}, t8{}, t9{};
    u64 t5{};
    bool cnd_2a9f9c{}, cnd_2aa008{}, cnd_2aa050{}, cnd_2aa088{}, cnd_2aa090{}, cnd_2aa0b4{}, cnd_2aa0dc{}, cnd_2aa104{}, cnd_2aa12c{}, cnd_2aa154{}, cnd_2aa17c{}, cnd_2aa1d0{}, cnd_2aa1fc{}, cnd_2aa230{};
    t1 = *G<u32>(0x4ec418);
    if (t1 != 0) { t2 = (u32)sub_2FF7C8(t1); }
    t3 = *G<u32>(((t1 != 0) ? t2 : t1));
    t5 = (u64)(s64)(s32)0x6bca1af3 * (s64)(s32)(*G<u32>(((t1 != 0) ? t2 : t1) + 4) - t3);
    cnd_2a9f9c = ((u32)((s32)(u32)(t5 >> 32) >> 6) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) <= r0;
    r4 = r0;
    r1 = (u32)((s32)(u32)(t5 >> 32) >> 6) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f);
    r2 = (u32)((s32)(u32)(t5 >> 32) >> 6);
    r0 = ((((u32)((s32)(u32)(t5 >> 32) >> 6) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) <= r0) ? 0 : t3);
    if (!(cnd_2a9f9c)) {
        t6 = *G<u32>((r0 + (((r4 + (r4 << 1)) + (r4 << 4)) << 3)) + 0x28);
        t7 = *G<u32>((r0 + (((r4 + (r4 << 1)) + (r4 << 4)) << 3)) + 0x2c);
        r1 = 0;
        r5 = 0;
        r2 = (r0 + (((r4 + (r4 << 1)) + (r4 << 4)) << 3)) + 0x28;
        r8 = 0;
        r6 = t6;
        r7 = ((t7 != t6) ? 0 : r7);
        r4 = t7;
        r0 = ((t7 != t6) ? t6 : r0);
        if (t7 != t6) {
        L_2aa008:
            cnd_2aa008 = r4 != (r0 + 1);
            r0 = r0 + 1;
            r7 = r7 + 1;
            if (cnd_2aa008) goto L_2aa008;
            r0 = (r8 - r5) + r7;
            r1 = r5 - r5;
            if (((r8 - r5) + r7) <= (r5 - r5)) {
                r2 = r5 + r7;
                if (r8 > (r5 + r7)) {
                    r0 = r8 - r7;
                    r2 = r8;
                    r1 = r8 - r7;
                    if ((r8 - r7) != r8) {
                    L_2aa050:
                        if (r2 != 0) { t8 = *G<u8>(r1); }
                        if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? t8 : r12); }
                        cnd_2aa050 = (r1 + 1) != r8;
                        r12 = ((r2 != 0) ? t8 : r12);
                        r1 = r1 + 1;
                        r2 = r2 + 1;
                        if (cnd_2aa050) goto L_2aa050;
                    }
                    r1 = r0 - r5;
                    if ((s32)(r0 - r5) > (s32)0) {
                        if ((r1 & 1) != 0) {
                            t9 = *G<u8>(r0 - 1);
                            *G<u8>(r8 - 1) = t9;
                            r2 = t9;
                            r0 = r0 - 1;
                            r8 = r8 - 1;
                        }
                        cnd_2aa088 = (u32)((s32)r1 >> 1) == 0;
                        r1 = (u32)((s32)r1 >> 1);
                        if (!(cnd_2aa088)) {
                        L_2aa090:
                            *G<u8>(r8 - 1) = *G<u8>(r0 - 1);
                            t11 = *G<u8>(r0 - 2);
                            *G<u8>(r8 - 2) = t11;
                            cnd_2aa090 = r1 != 1;
                            r2 = t11;
                            r1 = r1 - 1;
                            r0 = r0 - 2;
                            r8 = r8 - 2;
                            if (cnd_2aa090) goto L_2aa090;
                        }
                    }
                    r0 = r5;
                    if (r4 == r6) goto L_2aa258;
                L_2aa0b4:
                    t12 = *G<u8>(r6);
                    *G<u8>(r0) = t12;
                    cnd_2aa0b4 = r4 != (r6 + 1);
                    r1 = t12;
                    r6 = r6 + 1;
                    r0 = r0 + 1;
                    if (cnd_2aa0b4) goto L_2aa0b4;
                    goto L_2aa258;
                }
                r1 = r8 - r5;
                r0 = r6;
                if (r8 != r5) {
                    if (!(((r1 + 0x80000001) >= r1) || ((r1 + 0x80000001) == 0))) {
                    L_2aa0dc:
                        cnd_2aa0dc = r1 != 1;
                        r1 = r1 - 1;
                        r0 = r0 + 1;
                        if (cnd_2aa0dc) goto L_2aa0dc;
                    } else {
                        r12 = r6;
                        if ((s32)r1 > (s32)0) {
                            r0 = (u32)((s32)r1 >> 1);
                            r3 = 1;
                            if ((u32)((s32)r1 >> 1) != 0) {
                            L_2aa104:
                                cnd_2aa104 = r0 != 1;
                                r0 = r0 - 1;
                                if (cnd_2aa104) goto L_2aa104;
                            }
                            r0 = ((r1 * r3) - r3) + (r6 + r3);
                            r1 = r6 + r3;
                        }
                    }
                }
                r1 = r0;
                r3 = r8;
                if (r4 != r0) {
                L_2aa12c:
                    if (r3 != 0) { t13 = *G<u8>(r1); }
                    if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t13 : r14); }
                    cnd_2aa12c = r4 != (r1 + 1);
                    r14 = ((r3 != 0) ? t13 : r14);
                    r1 = r1 + 1;
                    r3 = r3 + 1;
                    if (cnd_2aa12c) goto L_2aa12c;
                }
                r1 = r5;
                if (r5 != r8) {
                L_2aa154:
                    if (r2 != 0) { t14 = *G<u8>(r1); }
                    if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? t14 : r12); }
                    cnd_2aa154 = (r1 + 1) != r8;
                    r12 = ((r2 != 0) ? t14 : r12);
                    r1 = r1 + 1;
                    r2 = r2 + 1;
                    if (cnd_2aa154) goto L_2aa154;
                }
                r1 = r5;
                if (r0 == r6) goto L_2aa258;
            L_2aa17c:
                t15 = *G<u8>(r6);
                *G<u8>(r1) = t15;
                cnd_2aa17c = r0 != (r6 + 1);
                r2 = t15;
                r6 = r6 + 1;
                r1 = r1 + 1;
                if (cnd_2aa17c) goto L_2aa17c;
            } else {
                t16 = ((r8 - r5) + 0x20) <= (((r8 - r5) + ((r8 - r5) >> 1)) + ((r8 - r5) >> 3));
                t17 = ((t16 != 0) ? (((r8 - r5) + ((r8 - r5) >> 1)) + ((r8 - r5) >> 3)) : ((r8 - r5) + 0x20));
                t18 = (u32)sub_2FF77C(((((r8 - r5) + r7) >= t17) ? ((r8 - r5) + r7) : t17), 0, ((r8 - r5) + ((r8 - r5) >> 1)) + ((r8 - r5) >> 3), r3, f0, f1, 0, 0, f2, f3);
                r0 = t18;
                r1 = r5;
                r2 = r5;
                r3 = 0;
                r14 = 0;
                r9 = t18;
                if (r5 != r5) {
                L_2aa1d0:
                    if (r0 != 0) { t19 = *G<u8>(r1); }
                    if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t19 : r12); }
                    cnd_2aa1d0 = (r1 + 1) != r2;
                    r12 = ((r0 != 0) ? t19 : r12);
                    r1 = r1 + 1;
                    r0 = r0 + 1;
                    if (cnd_2aa1d0) goto L_2aa1d0;
                }
                r0 = (r5 - r5) + r9;
                if (r4 != r6) {
                L_2aa1fc:
                    if (r0 != 0) { t20 = *G<u8>(r6); }
                    if (r0 != 0) { *G<u8>(r0) = ((r0 != 0) ? t20 : r2); }
                    cnd_2aa1fc = r4 != (r6 + 1);
                    r2 = ((r0 != 0) ? t20 : r2);
                    r6 = r6 + 1;
                    r0 = r0 + 1;
                    if (cnd_2aa1fc) goto L_2aa1fc;
                }
                r1 = ((r5 - r5) + r7) + r9;
                r0 = r5;
                if (r5 != r8) {
                L_2aa230:
                    if (r1 != 0) { t21 = *G<u8>(r0); }
                    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t21 : r3); }
                    cnd_2aa230 = (r0 + 1) != r8;
                    r3 = ((r1 != 0) ? t21 : r3);
                    r0 = r0 + 1;
                    r1 = r1 + 1;
                    if (cnd_2aa230) goto L_2aa230;
                }
                t22 = (u32)sub_305CD0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t23 = xr.r1;
                r0 = t22;
                r1 = t23;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = r9;
            }
        }
    L_2aa258:
        t24 = (u32)sub_31C1A4(0x5b7be0, r5, 0x3f8, r3);
        t25 = (u32)sub_305CD0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        r0 = 0x5b7be0;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2aa288: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2F2464, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4
GFUNC(0x2aa288, u32, sub_2AA288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x36c));
    r4 = r0;
    r6 = 0;
    r1 = 0x2ff;
    r0 = ((0x2ff == ((t2 << 2) >> 0x16)) ? 0 : (t2 << 2));
    if (0x2ff != ((t2 << 2) >> 0x16)) {
        t4 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
        t5 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(*G<u32>(r4 + 0x2cc) + 0x78);
    r1 = t7;
    r7 = 0x540a10;
    r4 = 0;
    switch (t7) {
        case 0: goto L_2aa300;
        case 1: goto L_2aa308;
        case 2: goto L_2aa31c;
        case 3: goto L_2aa324;
        case 4: goto L_2aa32c;
    }
    goto L_2aa334;
L_2aa300:
    r4 = 0x29ff;
    goto L_2aa33c;
L_2aa308:
    r4 = (((r0 != 3) && (r0 != 4)) ? 0x2a00 : 0x2a01);
    goto L_2aa33c;
L_2aa31c:
    r4 = 0x2a02;
    goto L_2aa33c;
L_2aa324:
    r4 = 0x2a03;
    goto L_2aa33c;
L_2aa32c:
    r4 = 0x2a04;
    goto L_2aa33c;
L_2aa334:
    if (r4 == 0) goto L_2aa3bc;
L_2aa33c:
    t9 = (u32)sub_303094(*G<u32>(r7), 9);
    r0 = t9;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r5 = t9;
    if (t9 == 0) {
        t11 = (u32)sub_303E90(*G<u32>(r7), 9);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t13 = (u32)sub_304688(*G<u32>(r7), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t13;
    }
    t15 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r5 + 0x399) = r6;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = 1;
    t16 = (u32)sub_3095D4(r5, r4, r6, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
L_2aa3b4:
    return r0;
L_2aa3bc:
    t18 = *G<u32>(r7);
    t19 = (u32)sub_303094(t18, 9);
    r4 = t18;
    r1 = t19;
    r0 = t19;
    r2 = 0;
    r14 = 0;
    if (t19 == 0) goto L_2aa3b4;
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2aa408: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x2aa408, u32, sub_2AA408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2aa4ac{}, cnd_2aa4bc{}, cnd_2aa4c8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r2) = 0;
    t1 = *G<u32>(r0);
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r0 = t1 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0);
        t4 = *G<u8>(fr + 0);
        r8 = 0x530640;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 < 0x32) {
            r1 = r4 - 0x66;
            r7 = (r4 - 0x66) & 0xff;
            if (r0 < 0x30) goto L_2aa47c;
            if ((r4 == 0x67) || (r4 == 0x6f)) goto L_2aa47c;
        }
    }
    return 0;
L_2aa47c:
    t5 = *G<u32>(r5);
    t7 = (u32)sub_2F2464(*G<u32>(r8), 0x82, (t5 << 2) >> 0x16, fr + 0);
    t8 = *G<u8>(fr + 0);
    r0 = ((t8 >= 0x32) ? 0xc : t8);
    r3 = 0;
    r1 = 0xc;
    r2 = 0;
    r14 = 0;
    if (t8 < 0x32) {
        cnd_2aa4ac = r0 >= 0x30;
        r0 = ((r0 > 0x30) ? 9 : ((r0 >= 0x30) ? 1 : r0));
        if (!(cnd_2aa4ac)) {
            cnd_2aa4bc = r0 >= 0x24;
            r0 = ((r0 >= 0x24) ? (r0 - 0x24) : r0);
            if (!(cnd_2aa4bc)) {
                cnd_2aa4c8 = r0 < 0x18;
                r0 = ((r0 >= 0x18) ? (r0 - 0x18) : r0);
                if (cnd_2aa4c8) goto L_2aa4dc;
            }
            r0 = r0 & 0xff;
            goto L_2aa4e8;
        L_2aa4dc:
            t9 = ((r0 >= 0xc) ? (((r0 >= 0xc) ? (r0 - 0xc) : r0) & 0xff) : ((r0 >= 0xc) ? (r0 - 0xc) : r0));
            r0 = t9;
        }
    }
L_2aa4e8:
    *G<u8>(r6) = ((r0 != r7) ? 0 : ((r0 == r7) ? 1 : r0));
    return 1;
}

// 0x2aa508: machine-generated draft
// not decompiled yet: sub_26F318, sub_318364
GFUNC(0x2aa508, float, sub_2AA508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_26F318(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        t3 = *G<u32>(r0 + 0xc);
        r2 = t2 | t3;
        r0 = t2;
        r1 = t3;
        if ((t2 | t3) != 0) goto L_2aa534;
    }
    return 0.0f;
L_2aa534:
    t4 = (u32)sub_318364(r0, r1);
    return u2f(t4) * 9.999999717180685e-10f;
}

// 0x2aa554: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_317FC8
GFUNC(0x2aa554, u32, sub_2AA554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t4{}, t7{};
    float t10{}, t11{}, t2{}, t3{}, t8{}, t9{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<u32>(t1 + 0x14);
    t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), fr + 0x30, r3, f0, f1, 0, 0, f2);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u32>(fr + 0) = r3;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = 0;
    t12 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t8, t9, 0, 0, t10, t11);
    t14 = (u32)sub_2D5454(t1 + 0x18, *G<u32>(t1 + 0x14), r2, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u8>(t1 + 0x11c);
    r0 = t15;
    r6 = fr + 0;
    r5 = r3;
    r4 = t1;
    f16 = t2;
    f17 = t3;
    r1 = 0;
    r14 = 0;
    r7 = r2;
    r2 = 0;
    r3 = 0;
    if (t15 != 0) {
        t17 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t19 = (u32)sub_2D95BC(r4, 0x13);
    return r4;
}

// 0x2aa610: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2aa610, u32, sub_2AA610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t16{}, t18{}, t22{}, t27{}, t3{}, t31{}, t33{}, t37{}, t42{}, t7{};
    float t21{}, t6{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u32>(fr + 0x48);
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = t1;
    *G<u32>(r0) = 0x499e78;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x38) = r3;
    *G<u8>(r0 + 0x84) = r1;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x499e64, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s3;
    *G<u32>(fr + 0x24) = t3;
    t7 = (u32)sub_2E9750(fr + 0xc, fr + 0x18);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = -150.0f;
    *G<float>(fr + 8) = 0.0f;
    t12 = (u32)sub_31B9F4(r0 + 0x48, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x14);
    t16 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t16;
    *G<u32>(fr + 0x24) = 0;
    t18 = (u32)sub_2E9824(*G<u32>(t16 + 4), 0x499e58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t6);
    t21 = xr.s3;
    *G<u32>(fr + 0x24) = t18;
    t22 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 320.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t27 = (u32)sub_31B9F4(r0 + 0x60, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 8);
    t31 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t31;
    *G<u32>(fr + 0x24) = 0;
    t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x499e50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t21);
    *G<u32>(fr + 0x24) = t33;
    t37 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x80) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t42 = (u32)sub_31B9F4(r0 + 0x78, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 8);
    return r0;
}

// 0x2aa824: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2aa824, u32, sub_2AA824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t5{};
    float t16{}, t17{}, t18{}, t19{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, t6, t7, 0, 0, t8, t9);
    t14 = vcall(*G<u32>(t1 + 0x14), 4);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t20 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0x10, ((r1 >= 0x98967f) ? 0x98967f : r1), t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t19, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t1 + 0x11c);
    r4 = t1;
    r0 = t21;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((r1 >= 0x98967f) ? 0x98967f : r1);
    r9 = 0x10;
    r6 = 0;
    r7 = 0;
    r1 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D8698(r4, 2);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x2aa8ec: machine-generated draft
// not decompiled yet: sub_2EF634, sub_31C1A4
GFUNC(0x2aa8ec, u32, sub_2AA8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    bool cnd_2aa910{};
    if ((r1 != 2) && (r1 != 3)) return (((r1 != 2) && (r1 != 3)) ? 0 : r0);
    r0 = (((r1 != 2) && (r1 != 3)) ? 0 : r0);
    t1 = (u32)sub_2EF634(r0, r1, r2);
    r4 = r3;
    r0 = t1;
    r14 = 0;
    r3 = 0;
    if (t1 != 0) {
        cnd_2aa910 = r0 == r4;
        r0 = ((r0 == r4) ? 1 : r0);
        if (!(cnd_2aa910)) {
            t2 = (u32)sub_31C1A4(r0, r4, 0x3f8, r3);
            r2 = 0;
            r1 = 0;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2aa930: machine-generated draft
// not decompiled yet: sub_2D72E0, sub_2D7314, sub_2F2464, sub_3095D4, sub_309A20
GFUNC(0x2aa930, u32, sub_2AA930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u8>(t1 + 0x109);
    t3 = (u32)sub_2D72E0(t1);
    t4 = *G<u32>(r0 + 0x388);
    r4 = r0;
    r5 = t2;
    r1 = t2 + (t3 << 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2 + (t3 << 1);
    r0 = t4;
    if (t4 == 0) goto L_2aaa04;
    t5 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    t6 = *G<u32>(r4 + 0x388);
    *G<u8>(t6 + 0x399) = 0;
    r0 = t6;
    r1 = 0;
    r2 = r6;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = 1;
    if (r6 == 0x3f) goto L_2aaa0c;
    *G<u8>(fr + 0) = r7;
    t8 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r2, fr + 0);
    t9 = *G<u8>(fr + 0);
    r0 = t9;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t9 == 0) goto L_2aaa0c;
    t10 = *G<u32>(r4 + 0x36c);
    t12 = *G<u32>(*G<u32>(t10 + 0x110));
    if (t12 > r6) { *G<u32>(t10 + 0x118) = r6; }
    if (t12 > r6) { *G<u8>(t10 + 0x120) = r8; }
    t13 = (u32)sub_309A20(t10 + 0x10c, ((t12 <= r6) ? 0xffffffff : r6));
    *G<u32>(t10 + 0x11c) = t13;
    t15 = *G<u32>(t13 + 4);
    t16 = *G<u32>(r4 + 0x388);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r8;
    r0 = t16;
    r1 = t15;
    r5 = t10 + 0x10c;
    r2 = r7;
    r14 = 0;
    r6 = fr + 4;
    r3 = r7;
L_2aaa00:
    t17 = (u32)sub_3095D4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2aaa04:
    return r0;
L_2aaa0c:
    t19 = *G<u32>(r4 + 0x388);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r8;
    r0 = t19;
    r2 = r7;
    r5 = fr + 4;
    r1 = 0x2aa1;
    r3 = r7;
    goto L_2aaa00;
}

// 0x2aa954: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2F2464, sub_3095D4, sub_309A20
GFUNC(0x2aa954, u32, sub_2AA954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x388);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) goto L_2aaa04;
    t2 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    t3 = *G<u32>(r4 + 0x388);
    *G<u8>(t3 + 0x399) = 0;
    r0 = t3;
    r1 = 0;
    r2 = r6;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = 1;
    if (r6 == 0x3f) goto L_2aaa0c;
    *G<u8>(fr + 0) = r7;
    t5 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r2, fr + 0);
    t6 = *G<u8>(fr + 0);
    r0 = t6;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t6 == 0) goto L_2aaa0c;
    t7 = *G<u32>(r4 + 0x36c);
    t9 = *G<u32>(*G<u32>(t7 + 0x110));
    if (t9 > r6) { *G<u32>(t7 + 0x118) = r6; }
    if (t9 > r6) { *G<u8>(t7 + 0x120) = r8; }
    t10 = (u32)sub_309A20(t7 + 0x10c, ((t9 <= r6) ? 0xffffffff : r6));
    *G<u32>(t7 + 0x11c) = t10;
    t12 = *G<u32>(t10 + 4);
    t13 = *G<u32>(r4 + 0x388);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r8;
    r0 = t13;
    r1 = t12;
    r5 = t7 + 0x10c;
    r2 = r7;
    r14 = 0;
    r6 = fr + 4;
    r3 = r7;
L_2aaa00:
    t14 = (u32)sub_3095D4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2aaa04:
    return r0;
L_2aaa0c:
    t16 = *G<u32>(r4 + 0x388);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r8;
    r0 = t16;
    r2 = r7;
    r5 = fr + 4;
    r1 = 0x2aa1;
    r3 = r7;
    goto L_2aaa00;
}

// 0x2aaa34: machine-generated draft
// not decompiled yet: sub_3154A4
GFUNC(0x2aaa34, u32, sub_2AAA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(0x540ce8);
    r5 = r0;
    r4 = t1 + 4;
    r0 = t1;
    if ((t1 + 4) != 0) {
        t2 = (u32)sub_3154A4(r1, r4 + 0x1c, fr + 4);
        t3 = *G<float>(fr + 4);
        t4 = *G<float>(fr + 8);
        t5 = *G<float>(fr + 0xc);
        r0 = fr + 4;
        r2 = fr + 4;
        r1 = f2u(t3);
        r14 = 0;
        f0 = t4;
        f1 = t5;
        f2 = t3;
        r7 = 0x3727c5ac;
        f3 = ((t3 * t3) + t4 * t4) + t5 * t5;
        r6 = 0xb727c5ac;
        f17 = sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
        if ((s32)f2u(t3) < (s32)0x3727c5ac) {
            r1 = f2u(f2);
            if (f2u(f2) < r6) {
                r1 = f2u(f0);
                if ((s32)f2u(f0) < (s32)r7) {
                    r1 = f2u(f0);
                    if (f2u(f0) < r6) {
                        r1 = f2u(f1);
                        if ((s32)f2u(f1) < (s32)r7) {
                            r1 = f2u(f1);
                            if (f2u(f1) < r6) goto L_2aac04;
                        }
                    }
                }
            }
        }
        t6 = subf_31548C(r0);
        *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (1.0f / ((t6 <= 0.0f) ? 0.0f : sqrtf(t6)));
        t10 = *G<float>(r4 + 0x28);
        t11 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 0x18) = t10 - t11;
        t12 = *G<float>(r4 + 0x2c);
        t13 = *G<float>(r4 + 0x20);
        *G<float>(fr + 0x1c) = t12 - t13;
        t14 = *G<float>(r4 + 0x30);
        t15 = *G<float>(r4 + 0x24);
        *G<float>(fr + 0x20) = t14 - t15;
        r0 = fr + 0x18;
        r14 = 0;
        f0 = t10 - t11;
        f1 = t12 - t13;
        f2 = t14 - t15;
        f16 = 0.0f;
        f18 = 1.0f;
        r1 = f2u((t10 - t11));
        f3 = t15;
        if ((s32)f2u((t10 - t11)) < (s32)r7) {
            r1 = f2u(f0);
            if (f2u(f0) < r6) {
                r1 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r7) {
                    r1 = f2u(f1);
                    if (f2u(f1) < r6) {
                        r1 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r7) {
                            r1 = f2u(f2);
                            if (f2u(f2) < r6) goto L_2aabd4;
                        }
                    }
                }
            }
        }
        t16 = subf_31548C(r0);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        t19 = *G<float>(fr + 0x20);
        *G<float>(fr + 0x20) = t19 * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        r0 = 0;
        r14 = 0;
        f0 = t19 * (f18 / (!(t16 <= f16) ? sqrtf(t16) : f16));
        f1 = t19;
        f16 = (!(t16 <= f16) ? sqrtf(t16) : f16);
    L_2aabd4:
        t20 = *G<float>(fr + 0x18);
        t21 = *G<float>(fr + 4);
        t22 = *G<float>(fr + 0x1c);
        t23 = *G<float>(fr + 8);
        t24 = *G<float>(fr + 0x20);
        t25 = *G<float>(fr + 0xc);
        *G<float>(r5 + 0x6f04) = f17 * (((t20 * t21) + t22 * t23) + t24 * t25);
        f0 = f17 * (((t20 * t21) + t22 * t23) + t24 * t25);
        f5 = t21;
        f3 = t22;
        f4 = t23;
        f1 = t24;
        f2 = t25;
        r0 = r5 + 0x6c00;
    }
L_2aac04:
    return r0;
}

// 0x2aac20: machine-generated draft
GFUNC(0x2aac20, u32, sub_2AAC20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    t7 = *G<float>(r0 + 8);
    t8 = (((t2 * t3) + (t1 * t4)) * t6) + ((t1 * t3) - (t2 * t4)) * t5;
    t9 = (((t2 * t4) + (t1 * t3)) * t7) + ((t1 * t2) - (t3 * t4)) * t6;
    t10 = (((t1 * t2) + (t3 * t4)) * t5) + ((t2 * t3) - (t1 * t4)) * t7;
    t11 = (t8 * 2.0f) + ((((t3 * t3) - (t2 * t2)) - (t1 * t1)) + (t4 * t4)) * t7;
    t12 = (t9 * 2.0f) + ((((t4 * t4) + (t1 * t1)) - (t3 * t3)) - (t2 * t2)) * t5;
    t13 = (t10 * 2.0f) + ((((t2 * t2) - (t3 * t3)) + (t4 * t4)) - (t1 * t1)) * t6;
    *G<float>(r0) = t12;
    *G<float>(r0 + 4) = t13;
    *G<float>(r0 + 8) = t11;
    return r0;
}

// 0x2aace0: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D8704, sub_2D9480, sub_2D95BC, sub_2FB70C
GFUNC(0x2aace0, u32, sub_2AACE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t13{}, t2{}, t5{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x3b4) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t7 = (u32)sub_2FB70C();
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_2D8704(*G<u32>(r0 + 0x3b4), 0xe, t7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    t11 = (u32)sub_2D9480(*G<u32>(r0 + 0x3b4), 1);
    t13 = (u32)sub_2D8698(*G<u32>(r0 + 0x3b4), 1);
    *G<u8>(*G<u32>(r0 + 0x3b4) + 0x44) = 3;
    return sub_2D95BC(*G<u32>(r0 + 0x3b4), 0x13);
}

// 0x2aad70: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D8704, sub_2D9480, sub_2D95BC, sub_2F7DC4
GFUNC(0x2aad70, u32, sub_2AAD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t18{}, t20{}, t22{}, t6{}, t7{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x404);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t6 = (u32)sub_2F7DC4(0, *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (r0 << 2)), 1);
        t7 = xr.r1;
        r1 = t7;
        r2 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        r5 = t6;
    }
    t9 = *G<u32>(*G<u32>(r4 + 0x3bc) + 0x14);
    t12 = vcall(t9, 4, *G<u32>(*G<u32>(t9) + 0x10), r2, r3);
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t18 = (u32)sub_2D8704(*G<u32>(r4 + 0x3bc), 2, r5, 0, t14, t15, *G<u32>(fr + 0), *G<u32>(fr + 4), t16, t17, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    t20 = (u32)sub_2D9480(*G<u32>(r4 + 0x3bc), 1);
    t22 = (u32)sub_2D8698(*G<u32>(r4 + 0x3bc), 2);
    *G<u8>(*G<u32>(r4 + 0x3bc) + 0x44) = 3;
    return sub_2D95BC(*G<u32>(r4 + 0x3bc), 0x13);
}

// 0x2aae28: machine-generated draft
// not decompiled yet: sub_2DA510
GFUNC(0x2aae28, u32, sub_2AAE28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2DA510(r1);
    r0 = t1;
    r1 = fr + 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(fr + 4);
            if (t3 == 0) { t4 = *G<u32>(fr + 8); }
            r0 = ((t3 == 0) ? t4 : t3);
            if (!((t3 != 0) || (((t3 == 0) ? t4 : t3) != 0))) {
                t5 = *G<u32>(fr + 0xc);
                if (t5 == 0) { t6 = *G<u32>(fr + 0x10); }
                r0 = ((t5 == 0) ? t6 : t5);
                if ((t5 == 0) && (((t5 == 0) ? t6 : t5) == 0)) goto L_2aae7c;
            }
        }
        r0 = 1;
    }
L_2aae7c:
    return r0;
}

// 0x2aae84: machine-generated draft
// not decompiled yet: sub_2AAFFC, sub_2B5328, sub_2D46AC, sub_2EE344, sub_2EEF20, sub_2FD338, sub_304378, sub_304448, sub_307DD0, sub_309284, sub_309330, sub_309358, sub_30A6B4
GFUNC(0x2aae84, u32, sub_2AAE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2AAFFC(r0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_304448(r0 + 0xe8);
    *G<float>(fr + 0x24) = 2950.0f;
    *G<float>(fr + 0x1c) = 3750.0f;
    *G<float>(fr + 0x20) = 60.0f;
    *G<float>(fr + 0x18) = 3503.5f;
    *G<float>(fr + 0x10) = 3750.0f;
    *G<float>(fr + 0x14) = 266.0f;
    t3 = (u32)sub_304378(r0 + 0xe8, fr + 0x10, fr + 0x1c, 0x5b8c20);
    t5 = (u32)sub_309358(5);
    t6 = (u32)sub_30A6B4(fr + 0x28, t5);
    t7 = (u32)sub_309330(fr + 0x28);
    t8 = *G<u32>(t7);
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = *G<u32>(t7 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(t7 + 8);
    *G<u32>(r0 + 0x184) = t8;
    *G<u32>(r0 + 0x188) = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x18c) = *G<u32>(fr + 0xc);
    *G<float>(fr + 8) = *G<float>(fr + 8) + 20.0f;
    t14 = (u32)sub_307DD0(fr + 0x28, fr + 4);
    t15 = (u32)sub_2EEF20(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_309284(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2FD338(r1, r2, r3, 0, 0.20000000298023224f, 0.0f);
    t20 = (u32)sub_2B5328(0, 0, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_309358(5);
    t22 = (u32)sub_30A6B4(fr + 0, t21);
    t23 = (u32)sub_307DD0(fr + 0, r0 + 0x184);
    t24 = (u32)sub_2EE344(r0 + 0xe8);
    t25 = (u32)sub_2AAFFC(r0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t26;
}

// 0x2aaffc: machine-generated draft
// not decompiled yet: sub_2D5C84, sub_2ED878, sub_2EEF20, sub_2F086C, sub_2FA654, sub_3084E0, sub_308C28, sub_308CEC, sub_309284, sub_309358, sub_30A6B4
GFUNC(0x2aaffc, u32, sub_2AAFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2aaffc{}, cnd_2ab078{}, cnd_2ab184{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_3084E0();
    cnd_2aaffc = r1 == 0;
    r6 = r0;
    r4 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    r5 = t1;
    r0 = t1;
    r1 = 0;
    if (cnd_2aaffc) goto L_2ab110;
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_2ab034:
        t2 = *G<u8>((r6 + r4) + 0x190);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2F086C(r4);
            r0 = t3;
            r1 = 0;
            r14 = 0;
            r7 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_2FA654(r0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) | 0x80;
                t6 = (u32)sub_2D5C84(r7, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2ab078 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2ab078) goto L_2ab034;
    }
    t7 = (u32)sub_309358(7);
    t8 = (u32)sub_30A6B4(fr + 0, t7);
    t9 = (u32)sub_308C28(fr + 0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_308CEC(fr + 0, 1);
    t12 = (u32)sub_309358(8);
    t13 = (u32)sub_30A6B4(fr + 0x18, t12);
    t14 = (u32)sub_308C28(fr + 0x18, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_308CEC(fr + 0x18, 1);
    if (f16 != f17) { t17 = (u32)sub_2EEF20(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f); }
    r0 = ((f16 != f17) ? t17 : t16);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16;
L_2ab0f0:
    t18 = (u32)sub_309284(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t20;
L_2ab110:
    if (f16 != f17) { t22 = (u32)sub_2ED878(0, 0, 0, 0, ((f16 != f17) ? f16 : f0), f1, 0, 0, f2, f3); }
    f0 = ((f16 != f17) ? f16 : f0);
    r0 = ((f16 != f17) ? t22 : r0);
    r4 = 0;
    r8 = (((s32)r5 > (s32)0) ? 0 : r8);
    r9 = (((s32)r5 > (s32)0) ? 1 : r9);
    if ((s32)r5 > (s32)0) {
    L_2ab134:
        t23 = (u32)sub_2F086C(r4);
        *G<u8>((r6 + r4) + 0x190) = r8;
        r0 = t23;
        r1 = r6 + r4;
        r14 = 0;
        r7 = t23;
        if (t23 != 0) {
            t25 = *G<u16>(*G<u32>(r7 + 0x10) + 4);
            r0 = t25;
            if ((t25 & 1) != 0) {
                *G<u8>(r1 + 0x190) = r9;
                t26 = (u32)sub_2FA654(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r7 + 0xc) = *G<u32>(r7 + 0xc) & 0xffffff7f;
                t28 = (u32)sub_2D5C84(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2ab184 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2ab184) goto L_2ab134;
    }
    t29 = (u32)sub_309358(7);
    t30 = (u32)sub_30A6B4(fr + 0, t29);
    t31 = (u32)sub_308C28(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_308CEC(fr + 0, 0);
    t34 = (u32)sub_309358(8);
    t35 = (u32)sub_30A6B4(fr + 0x18, t34);
    t36 = (u32)sub_308C28(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_308CEC(fr + 0x18, 0);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ab0f0;
}

// 0x2ab1fc: machine-generated draft
// not decompiled yet: sub_2D4CC4, sub_2E9824, sub_2F1610, sub_320C24, sub_321854
GFUNC(0x2ab1fc, u32, sub_2AB1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t19{}, t2{}, t22{}, t23{}, t25{}, t29{}, t3{}, t6{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t5{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x7e, t1, fr + 0);
    t5 = *G<float>(fr + 0);
    t6 = *G<u32>(r0 + 0x36c);
    t7 = *G<float>(r0 + 0x35c);
    t8 = (((s32)f2u(((float)(s32)f2u(t5) + (float)(s32)r1)) > (s32)0x43160000) ? 150.0f : ((float)(s32)f2u(t5) + (float)(s32)r1));
    t9 = (u32)sub_320C24(0x70, 0, 0, 0);
    t10 = xr.r1;
    r5 = r0;
    r4 = ((t9 == 0) ? 0 : r1);
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    f17 = t7;
    f16 = t8;
    r0 = t9;
    r1 = t10;
    if (t9 != 0) {
        t11 = *G<u32>(0x524928 + (r6 << 2));
        *G<u32>(r0) = 0x4cbd0c;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 8) = r7;
        *G<float>(r0 + 4) = f17;
        t12 = (u32)sub_321854(r0 + 0x10, t11);
        t13 = (u32)sub_321854(r0 + 0x50, 0x49bd0d);
        r4 = r0;
        r1 = 0;
        r6 = 0x49bd0d;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t13;
    }
    t16 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t19 = vcallx(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30;
    f1 = t31;
    f2 = t32;
    f3 = t33;
    f17 = 1.0f;
    if (r4 != 0) {
        t22 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        f1 = t35;
        f2 = t36;
        f3 = t37;
    }
    t23 = *G<u32>(r5 + 0x35c);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t23;
    *G<u32>(fr + 0x1c) = r7;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x49bd0d, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x1c) = t25;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f16;
    t29 = (u32)sub_2D4CC4(fr + 0x10, fr + 0x20);
    return t29;
}

// 0x2ab34c: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4, sub_31F1A0

// 0x2ab4cc: machine-generated draft
GFUNC(0x2ab4cc, u32, sub_2AB4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    u32 t1{}, t2{}, t20{}, t46{}, t47{};
    u64 t11{};
    float t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ab544{}, cnd_2ab54c{}, cnd_2ab608{};
    if (r0 == r1) return r0;
    r6 = r0 + 0x24;
    r8 = (((r0 + 0x24) != r1) ? 0x38e38e39 : r8);
    if ((r0 + 0x24) != r1) {
    L_2ab4e8:
        t1 = *G<u32>(r0);
        t2 = *G<u32>(r6);
        t3 = *G<float>(r6 + 4);
        t4 = *G<float>(r6 + 8);
        t5 = *G<float>(r6 + 0xc);
        t6 = *G<float>(r6 + 0x10);
        t7 = *G<float>(r6 + 0x14);
        t8 = *G<float>(r6 + 0x18);
        t9 = *G<float>(r6 + 0x1c);
        t10 = *G<float>(r6 + 0x20);
        r3 = ((t2 >= t1) ? r6 : (r6 + 4));
        r7 = t2;
        r2 = r6;
        f0 = t3;
        f1 = t4;
        f2 = t5;
        f3 = t6;
        f4 = t7;
        f5 = t8;
        f6 = t9;
        f7 = t10;
        if (t2 >= t1) goto L_2ab5f4;
        r12 = r2 - r0;
        r3 = r2 + 0x24;
        if ((s32)(r2 - r0) > (s32)0x23) {
            t11 = (u64)(s64)(s32)r8 * (s64)(s32)r12;
            r4 = (u32)((s32)(u32)(t11 >> 32) >> 3);
            r12 = (u32)((s32)(u32)(t11 >> 32) >> 3) - (u32)((s32)(u32)(t11 >> 32) >> 0x1f);
            if ((((u32)((s32)(u32)(t11 >> 32) >> 3) - (u32)((s32)(u32)(t11 >> 32) >> 0x1f)) & 1) != 0) {
                t12 = *G<float>(r6 - 0x24);
                t13 = *G<float>(r6 - 0x20);
                t14 = *G<float>(r6 - 0x1c);
                t15 = *G<float>(r6 - 0x18);
                t16 = *G<float>(r6 - 0x14);
                t17 = *G<float>(r6 - 0x10);
                t18 = *G<float>(r6 - 0xc);
                t19 = *G<float>(r6 - 8);
                *G<float>(r3 - 0x24) = t12;
                *G<float>(r3 - 0x20) = t13;
                *G<float>(r3 - 0x1c) = t14;
                *G<float>(r3 - 0x18) = t15;
                *G<float>(r3 - 0x14) = t16;
                *G<float>(r3 - 0x10) = t17;
                *G<float>(r3 - 0xc) = t18;
                *G<float>(r3 - 8) = t19;
                t20 = *G<u32>(r6 - 4);
                *G<u32>(r3 - 4) = t20;
                r2 = r6 - 0x24;
                r3 = r3 - 0x24;
                f8 = t12;
                f9 = t13;
                f10 = t14;
                f11 = t15;
                f12 = t16;
                f13 = t17;
                f14 = t18;
                f15 = t19;
                r4 = t20;
            }
            cnd_2ab544 = (u32)((s32)r12 >> 1) == 0;
            r12 = (u32)((s32)r12 >> 1);
            if (!(cnd_2ab544)) {
            L_2ab54c:
                t21 = *G<float>(r2 - 0x24);
                t22 = *G<float>(r2 - 0x20);
                t23 = *G<float>(r2 - 0x1c);
                t24 = *G<float>(r2 - 0x18);
                t25 = *G<float>(r2 - 0x14);
                t26 = *G<float>(r2 - 0x10);
                t27 = *G<float>(r2 - 0xc);
                t28 = *G<float>(r2 - 8);
                *G<float>(r3 - 0x24) = t21;
                *G<float>(r3 - 0x20) = t22;
                *G<float>(r3 - 0x1c) = t23;
                *G<float>(r3 - 0x18) = t24;
                *G<float>(r3 - 0x14) = t25;
                *G<float>(r3 - 0x10) = t26;
                *G<float>(r3 - 0xc) = t27;
                *G<float>(r3 - 8) = t28;
                *G<float>(r3 - 4) = *G<float>(r2 - 4);
                t30 = *G<float>(r2 - 0x48);
                t31 = *G<float>(r2 - 0x44);
                t32 = *G<float>(r2 - 0x40);
                t33 = *G<float>(r2 - 0x3c);
                t34 = *G<float>(r2 - 0x38);
                t35 = *G<float>(r2 - 0x34);
                t36 = *G<float>(r2 - 0x30);
                t37 = *G<float>(r2 - 0x2c);
                *G<float>(r3 - 0x48) = t30;
                *G<float>(r3 - 0x44) = t31;
                *G<float>(r3 - 0x40) = t32;
                *G<float>(r3 - 0x3c) = t33;
                *G<float>(r3 - 0x38) = t34;
                *G<float>(r3 - 0x34) = t35;
                *G<float>(r3 - 0x30) = t36;
                *G<float>(r3 - 0x2c) = t37;
                t38 = *G<float>(r2 - 0x28);
                *G<float>(r3 - 0x28) = t38;
                cnd_2ab54c = r12 != 1;
                f8 = t38;
                f9 = t31;
                f10 = t32;
                f11 = t33;
                f12 = t34;
                f13 = t35;
                f14 = t36;
                f15 = t37;
                r4 = r2;
                r5 = r3;
                r12 = r12 - 1;
                r2 = r2 - 0x48;
                r3 = r3 - 0x48;
                if (cnd_2ab54c) goto L_2ab54c;
            }
        }
        *G<u32>(r0) = r7;
        *G<float>(r0 + 4) = f0;
        *G<float>(r0 + 8) = f1;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x10) = f3;
        *G<float>(r0 + 0x14) = f4;
        *G<float>(r0 + 0x18) = f5;
        *G<float>(r0 + 0x1c) = f6;
        *G<float>(r0 + 0x20) = f7;
        r2 = r0 + 4;
        goto L_2ab608;
    L_2ab5d0:
        t39 = *G<float>(r3 + 4);
        t40 = *G<float>(r3 + 8);
        t41 = *G<float>(r3 + 0xc);
        t42 = *G<float>(r3 + 0x10);
        t43 = *G<float>(r3 + 0x14);
        t44 = *G<float>(r3 + 0x18);
        t45 = *G<float>(r3 + 0x1c);
        *G<u32>(r2) = r12;
        *G<float>(r2 + 4) = t39;
        *G<float>(r2 + 8) = t40;
        *G<float>(r2 + 0xc) = t41;
        *G<float>(r2 + 0x10) = t42;
        *G<float>(r2 + 0x14) = t43;
        *G<float>(r2 + 0x18) = t44;
        *G<float>(r2 + 0x1c) = t45;
        t46 = *G<u32>(r3 + 0x20);
        *G<u32>(r2 + 0x20) = t46;
        r5 = r2 + 4;
        r4 = r2;
        f8 = t39;
        f9 = t40;
        f10 = t41;
        f11 = t42;
        f12 = t43;
        f13 = t44;
        f14 = t45;
        r12 = t46;
        r2 = r3;
    L_2ab5f4:
        t47 = *G<u32>(r3 - 0x24);
        r12 = t47;
        r3 = r3 - 0x24;
        if (r7 < t47) goto L_2ab5d0;
        *G<u32>(r2) = r7;
        *G<float>(r2 + 4) = f0;
        *G<float>(r2 + 8) = f1;
        *G<float>(r2 + 0xc) = f2;
        *G<float>(r2 + 0x10) = f3;
        *G<float>(r2 + 0x14) = f4;
        *G<float>(r2 + 0x18) = f5;
        *G<float>(r2 + 0x1c) = f6;
        *G<float>(r2 + 0x20) = f7;
        r2 = r2 + 4;
    L_2ab608:
        cnd_2ab608 = (r6 + 0x24) != r1;
        r6 = r6 + 0x24;
        if (cnd_2ab608) goto L_2ab4e8;
    }
    return r0;
}

// 0x2ab620: machine-generated draft
// not decompiled yet: sub_2626A0, sub_2AB620
GFUNC(0x2ab620, u32, sub_2AB620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{};
    u32 t16{}, t17{}, t19{}, t2{}, t20{}, t3{}, t37{}, t39{}, t4{}, t5{}, t57{}, t58{}, t59{}, t60{}, t61{}, t7{}, t79{};
    u64 t1{}, t18{}, t56{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t9{};
    bool cnd_2ab620{}, cnd_2ab6c4{}, cnd_2ab790{}, cnd_2ab814{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    *G<u32>(fr + 60) = r3;
    cnd_2ab620 = (s32)(r1 - r0) < (s32)0x264;
    r4 = r0;
    r5 = r2;
    r8 = (((s32)(r1 - r0) >= (s32)0x264) ? 0x38e38e39 : r8);
    r0 = r1 - r0;
    if (cnd_2ab620) goto L_2ab824;
L_2ab644:
    if (r5 == 0) goto L_2ab694;
    t1 = (u64)(s64)(s32)r8 * (s64)(s32)(r1 - r4);
    t2 = *G<u32>(r4);
    t3 = *G<u32>(r1 - 0x24);
    t4 = ((u32)((s32)(u32)(t1 >> 32) >> 4) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 4) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 3);
    t5 = *G<u32>(r4 + (t4 << 2));
    r2 = t5;
    r0 = r1;
    r3 = t2;
    r7 = r4;
    r12 = t3;
    if (t5 <= t2) goto L_2ab83c;
    if (r12 > r2) goto L_2ab84c;
    if (r3 >= r12) goto L_2ab834;
L_2ab68c:
    r2 = r12;
    goto L_2ab84c;
L_2ab694:
    r5 = r4;
    r9 = r1 - r4;
    r6 = r1;
    if ((s32)(r1 - r4) >= (s32)0x48) {
        t6 = (u64)(s64)(s32)r8 * (s64)(s32)r9;
        t7 = (((u32)((s32)(u32)(t6 >> 32) >> 3) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - 2) + ((((u32)((s32)(u32)(t6 >> 32) >> 3) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - 2) >> 0x1f);
        r1 = (u32)((s32)(u32)(t6 >> 32) >> 3);
        r0 = t7;
        r7 = r4;
        r10 = (u32)((s32)(u32)(t6 >> 32) >> 3) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
        r4 = (u32)((s32)t7 >> 1);
    L_2ab6c4:
        t8 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 4);
        t9 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 8);
        t10 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 0xc);
        t11 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 0x10);
        t12 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 0x14);
        t13 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 0x18);
        t14 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 0x1c);
        t15 = *G<float>((r7 + ((r4 + (r4 << 3)) << 2)) + 0x20);
        *G<float>(fr + 0) = t8;
        *G<float>(fr + 4) = t9;
        *G<float>(fr + 8) = t10;
        *G<float>(fr + 0xc) = t11;
        *G<float>(fr + 0x10) = t12;
        *G<float>(fr + 0x14) = t13;
        *G<float>(fr + 0x18) = t14;
        *G<float>(fr + 0x1c) = t15;
        t16 = *G<u32>(r7 + ((r4 + (r4 << 3)) << 2));
        t17 = (u32)sub_2626A0(r7, r4, r10, t16, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        cnd_2ab6c4 = r4 != 0;
        r2 = 0;
        r0 = t17;
        r1 = 0;
        r3 = t16;
        r14 = 0;
        r4 = ((r4 != 0) ? (r4 - 1) : r4);
        if (cnd_2ab6c4) goto L_2ab6c4;
    }
    r4 = r6;
    r0 = r6;
    if (r6 < r6) {
        t18 = (u64)(s64)(s32)r8 * (s64)(s32)r9;
        r1 = (u32)((s32)(u32)(t18 >> 32) >> 3);
        r0 = (u32)(t18 >> 32);
        r7 = (u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
    L_2ab714:
        t19 = *G<u32>(r4);
        t20 = *G<u32>(r5);
        r3 = t19;
        r1 = t20;
        if (t19 < t20) {
            t21 = *G<float>(r5 + 0x10);
            t22 = *G<float>(r5 + 0x14);
            t23 = *G<float>(r5 + 0x18);
            t24 = *G<float>(r5 + 0x1c);
            t25 = *G<float>(r4 + 0x20);
            t26 = *G<float>(r5 + 4);
            t27 = *G<float>(r5 + 8);
            t28 = *G<float>(r5 + 0xc);
            t29 = *G<float>(r4 + 0x10);
            t30 = *G<float>(r4 + 0x14);
            t31 = *G<float>(r4 + 0x18);
            t32 = *G<float>(r4 + 0x1c);
            t33 = *G<float>(r4 + 4);
            t34 = *G<float>(r4 + 8);
            t35 = *G<float>(r4 + 0xc);
            *G<u32>(r4) = r1;
            *G<float>(r4 + 0x10) = t21;
            *G<float>(r4 + 0x14) = t22;
            *G<float>(r4 + 0x18) = t23;
            *G<float>(r4 + 0x1c) = t24;
            *G<float>(r4 + 4) = t26;
            *G<float>(r4 + 8) = t27;
            *G<float>(r4 + 0xc) = t28;
            *G<u32>(r4 + 0x20) = *G<u32>(r5 + 0x20);
            *G<float>(fr + 0x1c) = t25;
            *G<float>(fr + 0xc) = t29;
            *G<float>(fr + 0x10) = t30;
            *G<float>(fr + 0x14) = t31;
            *G<float>(fr + 0x18) = t32;
            *G<float>(fr + 0) = t33;
            *G<float>(fr + 4) = t34;
            *G<float>(fr + 8) = t35;
            t37 = (u32)sub_2626A0(r5, 0, r7, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r0 = t37;
            r10 = fr + 0xc;
            r1 = 0;
            r14 = 0;
        }
        cnd_2ab790 = (r4 + 0x24) < r6;
        r4 = r4 + 0x24;
        r0 = r6;
        if (cnd_2ab790) goto L_2ab714;
    }
    r4 = r0;
    if ((s32)r9 > (s32)0x47) {
    L_2ab7ac:
        r0 = r5;
        if (r5 != r4) {
            t38 = *G<float>(r0 + 0xc);
            t39 = *G<u32>(r4 - 0x24);
            t40 = *G<float>(r0 + 0x10);
            t41 = *G<float>(r0 + 0x14);
            t42 = *G<float>(r0 + 0x18);
            t43 = *G<float>(r0 + 0x1c);
            t44 = *G<float>(r4 - 0x20);
            t45 = *G<float>(r4 - 0x1c);
            t46 = *G<float>(r4 - 0x18);
            t47 = *G<float>(r4 - 0x14);
            t48 = *G<float>(r4 - 0x10);
            t49 = *G<float>(r4 - 0xc);
            t50 = *G<float>(r4 - 8);
            t51 = *G<float>(r4 - 4);
            t52 = *G<float>(r0);
            t53 = *G<float>(r0 + 4);
            t54 = *G<float>(r0 + 8);
            *G<float>(r4 - 0x18) = t38;
            *G<float>(r4 - 0x14) = t40;
            *G<float>(r4 - 0x24) = t52;
            *G<float>(r4 - 0x20) = t53;
            *G<float>(r4 - 0x1c) = t54;
            *G<float>(r4 - 0x10) = t41;
            *G<float>(r4 - 0xc) = t42;
            *G<float>(r4 - 8) = t43;
            *G<u32>(r4 - 4) = *G<u32>(r0 + 0x20);
            t56 = (u64)(s64)(s32)r8 * (s64)(s32)((r4 - 0x24) - r0);
            *G<float>(fr + 0) = t44;
            *G<float>(fr + 4) = t45;
            *G<float>(fr + 8) = t46;
            *G<float>(fr + 0xc) = t47;
            *G<float>(fr + 0x10) = t48;
            *G<float>(fr + 0x14) = t49;
            *G<float>(fr + 0x18) = t50;
            *G<float>(fr + 0x1c) = t51;
            t57 = (u32)sub_2626A0(r0, 0, (u32)((s32)(u32)(t56 >> 32) >> 3) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f), t39, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r3 = t39;
            r1 = 0;
            r0 = t57;
            r14 = 0;
        }
        cnd_2ab814 = (s32)((r4 - 0x24) - r5) > (s32)0x47;
        r0 = (r4 - 0x24) - r5;
        r4 = r4 - 0x24;
        if (cnd_2ab814) goto L_2ab7ac;
    }
L_2ab824:
    return r0;
L_2ab834:
    r2 = r3;
    goto L_2ab84c;
L_2ab83c:
    if (r3 < r12) goto L_2ab834;
    if (r12 > r2) goto L_2ab68c;
L_2ab84c:
    t58 = *G<u32>(r7);
    r3 = t58;
    if (r2 > t58) {
    L_2ab858:
        t59 = *G<u32>(r7 + 0x24);
        r3 = t59;
        r7 = r7 + 0x24;
        if (r2 > t59) goto L_2ab858;
    }
L_2ab864:
    t60 = *G<u32>(r0 - 0x24);
    r3 = t60;
    r0 = r0 - 0x24;
    if (r2 < t60) goto L_2ab864;
    if (r7 >= r0) {
        t61 = (u32)sub_2AB620(r7, r1, (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1), r3);
        r0 = r7 - r4;
        r5 = (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
        r2 = 0;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if ((s32)(r7 - r4) >= (s32)0x264) goto L_2ab644;
        goto L_2ab824;
    }
    t62 = *G<float>(r0 + 8);
    t63 = *G<float>(r7);
    t64 = *G<float>(r7 + 4);
    t65 = *G<float>(r7 + 8);
    t66 = *G<float>(r7 + 0xc);
    t67 = *G<float>(r7 + 0x10);
    t68 = *G<float>(r7 + 0x14);
    t69 = *G<float>(r7 + 0x18);
    t70 = *G<float>(r0 + 0x1c);
    t71 = *G<float>(r7 + 0x1c);
    t72 = *G<float>(r7 + 0x20);
    t73 = *G<float>(r0);
    t74 = *G<float>(r0 + 4);
    t75 = *G<float>(r0 + 0xc);
    t76 = *G<float>(r0 + 0x10);
    t77 = *G<float>(r0 + 0x14);
    t78 = *G<float>(r0 + 0x18);
    *G<float>(r7 + 8) = t62;
    *G<float>(r7 + 0x1c) = t70;
    *G<float>(r7) = t73;
    *G<float>(r7 + 4) = t74;
    *G<float>(r7 + 0xc) = t75;
    *G<float>(r7 + 0x10) = t76;
    *G<float>(r7 + 0x14) = t77;
    *G<float>(r7 + 0x18) = t78;
    t79 = *G<u32>(r0 + 0x20);
    *G<u32>(r7 + 0x20) = t79;
    *G<float>(r0) = t63;
    *G<float>(r0 + 4) = t64;
    *G<float>(r0 + 8) = t65;
    *G<float>(r0 + 0xc) = t66;
    *G<float>(r0 + 0x10) = t67;
    *G<float>(r0 + 0x14) = t68;
    *G<float>(r0 + 0x18) = t69;
    *G<float>(r0 + 0x1c) = t71;
    *G<float>(r0 + 0x20) = t72;
    r3 = r0 + 0x1c;
    r6 = r7 + 0xc;
    f10 = t62;
    f5 = t63;
    f8 = t64;
    f0 = t65;
    f7 = t66;
    f9 = t67;
    f3 = t68;
    f6 = t69;
    f4 = t70;
    f1 = t71;
    f2 = t72;
    f11 = t73;
    f12 = t74;
    f13 = t75;
    f14 = t76;
    f15 = t77;
    f16 = t78;
    r12 = t79;
    r7 = r7 + 0x24;
    goto L_2ab84c;
}

// 0x2ab928: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20, sub_3CB56C
GFUNC(0x2ab928, u32, sub_2AB928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    r5 = r1;
    r6 = r0;
    r9 = 0;
    r8 = 1;
    r10 = 0x4ec440;
    if (r1 != 0) {
        if (r5 < 0xd2) {
            t1 = *G<u8>((r6 + r5) + 0xa48);
            r0 = r6 + r5;
            r1 = t1;
            if (t1 == 0) goto L_2abac8;
            if (r1 >= 0xb9) goto L_2abac8;
            t2 = *G<u32>(r10);
            t4 = *G<u32>(*G<u32>(t2 + 0x950));
            if (r1 < t4) { *G<u32>(t2 + 0x958) = r1; }
            if (r1 < t4) { *G<u8>(t2 + 0x960) = r8; }
            t5 = (u32)sub_309A20(t2 + 0x94c, ((r1 >= t4) ? 0xffffffff : r1));
            t6 = xr.r1;
            *G<u32>(t2 + 0x95c) = t5;
            t7 = *G<u16>(t5 + 0x4a);
            r0 = t7 << 0x14;
            r4 = (t7 << 0x14) >> 0x18;
            r1 = t6;
            r2 = 0;
            r14 = 0;
            goto L_2ab9ac;
        }
    }
    r4 = r9;
L_2ab9ac:
    if (r4 != 0) {
        t8 = (u32)sub_3CB56C(r6, r5);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(0x530640);
            *G<u32>(fr + 0) = r9;
            t10 = (u32)sub_2F1610(t9, 0x6d, r4, fr + 0);
            t12 = *G<u32>(fr + 0);
            t13 = *G<u32>(0x530640);
            *G<u32>(fr + 0) = r9;
            t14 = (u32)sub_2F1610(t13, 0x6e, r4, fr + 0);
            t15 = xr.r1;
            t16 = *G<u32>(fr + 0);
            r11 = 0x530640;
            r2 = 0;
            r1 = t15;
            r3 = 0;
            r0 = t14;
            r14 = 0;
            r6 = t12;
            r7 = t16;
            if (t12 == 0) goto L_2abac8;
            t17 = *G<u32>(r10);
            t19 = *G<u32>(*G<u32>(t17 + 0x288));
            if (t19 > r6) { *G<u32>(t17 + 0x290) = r6; }
            if (t19 > r6) { *G<u8>(t17 + 0x298) = r8; }
            t20 = (u32)sub_309A20(t17 + 0x284, ((t19 <= r6) ? 0xffffffff : r6));
            *G<u32>(t17 + 0x294) = t20;
            t22 = *G<u32>(r10);
            t24 = *G<u32>(*G<u32>(t22 + 0x288));
            if (t24 > r7) { *G<u32>(t22 + 0x290) = r7; }
            if (t24 > r7) { *G<u8>(t22 + 0x298) = r8; }
            t25 = (u32)sub_309A20(t22 + 0x284, ((t24 <= r7) ? 0xffffffff : r7));
            *G<u32>(t22 + 0x294) = t25;
            t27 = *G<u32>(fr + 0xc);
            *G<u32>(t27) = *G<u32>(t20);
            t29 = *G<u32>(t25);
            *G<u32>(*G<u32>(fr + 0x10)) = t29;
            t31 = *G<u32>(r11);
            *G<u32>(fr + 0) = r9;
            t32 = (u32)sub_2F1610(t31, 0x6f, r4, fr + 0);
            t33 = xr.r1;
            t34 = *G<u32>(fr + 0);
            *G<u8>(*G<u32>(fr + 0x38)) = ((t34 == 0) ? 0 : ((t34 != 0) ? 1 : t33));
            r0 = 1;
            r1 = ((t34 == 0) ? 0 : ((t34 != 0) ? 1 : t33));
            r5 = t22 + 0x284;
            r2 = 0;
            r14 = 0;
            r6 = t20;
            r3 = 0;
        }
        return r0;
    }
L_2abac8:
    return 0;
}

// 0x2abadc: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8, sub_3CCD94
GFUNC(0x2abadc, u32, sub_2ABADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t12{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t6{}, t7{}, t8{};
    float t14{}, t15{}, t16{}, t17{}, t28{}, t29{}, t30{}, t31{};
    bool cnd_2abadc{}, cnd_2abba0{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_3CCD94(*G<u32>(0x530640), r2, fr + 0xc);
    t6 = vcall(*G<u32>(r0 + 0x14), 4);
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    cnd_2abadc = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t28;
    f1 = t29;
    f2 = t30;
    f3 = t31;
    r0 = ((r1 != 0) ? 0 : t6);
    r1 = fr + 0xc;
    if (!(cnd_2abadc)) {
    L_2abb24:
        t7 = *G<u16>(r1 + (r0 << 1));
        r2 = r5;
        r3 = t7;
        if (t7 == r5) {
            t8 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t12 = vcall(*G<u32>(r4 + 0x14), 4);
            t17 = xr.s3;
            t16 = xr.s2;
            t15 = xr.s1;
            t14 = xr.s0;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t18 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0xa, r2, t14, t15, *G<u32>(fr + 0), *G<u32>(fr + 4), t16, t17, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t19 = *G<u8>(r4 + 0x11c);
            r5 = 0;
            r8 = r2;
            r9 = 0xa;
            r6 = 0;
            r7 = 0;
            r0 = t19;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            if (t19 == 0) goto L_2abbd0;
            t21 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
            *G<u8>(r4 + 0x11c) = 0;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2abbd0;
        }
        cnd_2abba0 = (r0 + 1) < 3;
        r0 = r0 + 1;
        if (cnd_2abba0) goto L_2abb24;
        t22 = (u32)sub_2B8798(r4, 0x2aa1, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t23 = (u32)sub_2B8798(r4, 0x29df, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2abbd0:
    t24 = (u32)sub_2D8698(r4, 1);
    t26 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t27 = (u32)sub_2D95BC(r4, 0x13);
    return t27;
}

// 0x2abc10: machine-generated draft
// not decompiled yet: sub_25C8BC, sub_25CAEC, sub_25D020, sub_2FF170
GFUNC(0x2abc10, u32, sub_2ABC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x3b8);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_25D020(r4, 0, 0, 0, f0, f1);
        t4 = *G<u32>(*G<u32>(r4 + 0x3b4));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (t4 == 0) goto L_2abca4;
        t6 = *G<u32>(*G<u32>(r4 + 0x3b8) + 0x10c);
        t7 = (u32)sub_25CAEC(r4, (t6 + ((r5 + (r5 << 3)) << 2)) + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = *G<u32>(r4 + 0x3bc);
        r0 = t8;
        r1 = 0;
        r5 = (t6 + ((r5 + (r5 << 3)) << 2)) + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t11 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t11;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r5);
        t13 = *G<u32>(r5 + 4);
        t14 = *G<u32>(r5 + 8);
        t15 = *G<u32>(r5 + 0xc);
        t16 = *G<u32>(r5 + 0x10);
        t17 = *G<u32>(r5 + 0x14);
        t18 = *G<u32>(r5 + 0x18);
        t19 = *G<u32>(r5 + 0x1c);
        *G<u32>(r4 + 0x510) = t12;
        *G<u32>(r4 + 0x514) = t13;
        *G<u32>(r4 + 0x518) = t14;
        *G<u32>(r4 + 0x51c) = t15;
        *G<u32>(r4 + 0x520) = t16;
        *G<u32>(r4 + 0x524) = t17;
        *G<u32>(r4 + 0x528) = t18;
        *G<u32>(r4 + 0x52c) = t19;
        t20 = *G<u32>(r5 + 0x20);
        *G<u32>(r4 + 0x530) = t20;
        *G<u32>(r4 + 0x534) = r6;
        *G<u8>(r4 + 0x538) = 1;
        r0 = 1;
        r1 = t20;
        r2 = r4 + 0x530;
        r3 = t15;
        r7 = t16;
        r8 = t17;
        r9 = t18;
        r12 = t19;
        r10 = r4 + 0x510;
    }
L_2abca0:
    return r0;
L_2abca4:
    t21 = (u32)sub_25C8BC(r4, 0, r2, r3, f0);
    t22 = *G<u32>(r4 + 0x3bc);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_2abca0;
    *G<u32>(r4 + 0x3cc) = r6;
    t24 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x3bc) = r6;
    return t24;
}

// 0x2abcd4: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824, sub_320C24
GFUNC(0x2abcd4, u32, sub_2ABCD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t36{}, t37{}, t38{}, t39{}, t6{}, t7{}, t8{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t41{}, t42{}, t43{}, t44{}, t5{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<float>(r0 + 0x364);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2abf20;
    *G<u32>(fr + 0x24) = 0x2abf2c;
    *G<u32>(fr + 0x28) = 0x2abf38;
    *G<u32>(fr + 0x2c) = 0x2abf44;
    *G<u32>(fr + 0x30) = 0x2abf50;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2abf20);
    t8 = xr.r1;
    r7 = r3;
    r4 = r0;
    r6 = r2;
    r10 = 0x524888;
    r5 = 0x4c7618;
    r8 = 0;
    r9 = 0x2abf50;
    r11 = 1;
    r1 = t8;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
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
        *G<u32>(r0) = 0x4cd588;
        *G<u32>(r0 + 0x10c) = r6;
        *G<u32>(r0 + 0xd8) = r8;
        r1 = 0x4cd588;
        r2 = r0 + 0x88;
        r3 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x3b8) = r0;
    t14 = vcallx(r0, 5, fr + 0, r7, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t44 = xr.s3;
    t43 = xr.s2;
    t42 = xr.s1;
    t41 = xr.s0;
    t15 = *G<u32>(r4 + 0x3b8);
    r1 = 0;
    r2 = t15;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    f0 = t41;
    f1 = t42;
    f2 = t43;
    f3 = t44;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r2 + 4) = r8; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r2) goto L_2abe88;
            t17 = *G<u32>(r1 + 4);
            r0 = t17;
            if (t17 != 0) {
            L_2abe5c:
                if (r0 == r2) goto L_2abe88;
                t18 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t18;
                if (t18 != 0) goto L_2abe5c;
            }
            *G<u32>(r2 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r2; }
            if (r1 != 0) goto L_2abe88;
        }
        *G<u32>(r4 + 0x318) = r2;
    }
L_2abe88:
    t19 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t19;
    *G<u32>(fr + 0x4c) = r8;
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2abf2c, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    *G<u32>(fr + 0x4c) = t21;
    t25 = *G<u32>(r4 + 0x3b8);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    t28 = (u32)sub_2D6E50(fr + 0x40, ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)));
    t30 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t30;
    *G<u32>(fr + 0x4c) = r8;
    t32 = (u32)sub_2E9824(*G<u32>(t30 + 4), 0x2abf20, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    *G<u32>(fr + 0x4c) = t32;
    t36 = *G<u32>(r4 + 0x3b8);
    t37 = *G<u16>(t36 + 0xc0);
    t38 = *G<u16>(t36 + 0xc2);
    t39 = (u32)sub_2D6E50(fr + 0x40, ((t37 > t38) ? 0 : ((t37 <= t38) ? 1 : t38)));
    return t39;
}

// 0x2abf78: machine-generated draft
// not decompiled yet: sub_2AB4CC, sub_2AB620, sub_309A20
GFUNC(0x2abf78, u32, sub_2ABF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t5{}, t59{}, t60{}, t7{}, t8{};
    u64 t39{};
    float t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{};
    bool cnd_2abfb0{}, cnd_2ac0b8{}, cnd_2ac160{}, cnd_2ac188{}, cnd_2ac26c{};
    const Frame fr(848);   // 848 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(fr + 0x320) = 0;
    *G<u32>(fr + 0x324) = 0xc8;
    *G<u32>(fr + 4) = 0;
    r2 = 1;
    r9 = r0;
    r10 = r1;
    r5 = r0 + 4;
    r3 = fr + 0;
    r0 = 0;
    r1 = 1;
L_2abfb0:
    *G<u32>((r3 + (r2 << 2)) + 4) = r0;
    *G<u32>((r3 + ((r2 + 1) << 2)) + 4) = r0;
    t1 = *G<u32>(fr + 0x324);
    cnd_2abfb0 = (t1 - 1) > (r1 + 2);
    r4 = t1 - 1;
    r6 = r3 + ((r2 + 1) << 2);
    r1 = r1 + 2;
    r2 = r2 + 2;
    if (cnd_2abfb0) goto L_2abfb0;
    t3 = *G<u32>(*G<u32>(0x4ec440) + 0x950);
    if (t3 != 0) { t4 = *G<u32>(t3); }
    r11 = 0x4ec440;
    r6 = 1;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 != 0) ? (((t3 != 0) ? t4 : t3) <= 1) : (t3 <= 0))) {
    L_2abffc:
        t5 = *G<u32>(r11);
        t7 = *G<u32>(*G<u32>(t5 + 0x950));
        if (t7 > r6) { *G<u32>(t5 + 0x958) = r6; }
        if (t7 > r6) { *G<u8>(t5 + 0x960) = ((t7 > r6) ? 1 : t7); }
        t8 = (u32)sub_309A20(t5 + 0x94c, ((t7 <= r6) ? 0xffffffff : r6));
        *G<u32>(t5 + 0x95c) = t8;
        t10 = *G<u32>(r11);
        t11 = *G<u8>(t8 + 0x4c);
        t13 = *G<u32>(*G<u32>(t10 + 0x918));
        if (t13 > t11) { *G<u32>(t10 + 0x920) = t11; }
        if (t13 > t11) { *G<u8>(t10 + 0x928) = ((t13 > t11) ? 1 : t13); }
        t14 = (u32)sub_309A20(t10 + 0x914, ((t13 <= t11) ? 0xffffffff : t11));
        *G<u32>(t10 + 0x924) = t14;
        t18 = vcall(r10, 2, t8, *G<u32>(*G<u32>(r10) + 8), r3);
        r0 = t18;
        r1 = 0;
        r7 = t10 + 0x914;
        r2 = 0;
        r14 = 0;
        r4 = t8;
        r8 = t14;
        r3 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(fr + 0x320);
            t20 = *G<u32>(r4);
            r2 = t20 & 0xff;
            r3 = t20;
            r1 = fr + 0;
            r0 = 0;
            if (t19 > 0) {
            L_2ac0ac:
                t21 = *G<u32>(r1 + (r0 << 2));
                r12 = t21;
                if (t21 == r2) goto L_2ac160;
                t22 = *G<u32>(fr + 0x320);
                cnd_2ac0b8 = t22 > (r0 + 1);
                r12 = t22;
                r0 = r0 + 1;
                if (cnd_2ac0b8) goto L_2ac0ac;
            }
            t23 = *G<u32>(fr + 0x320);
            *G<u32>(r1 + (t23 << 2)) = r3 & 0xff;
            *G<u32>(fr + 0x320) = *G<u32>(fr + 0x320) + 1;
            *G<u32>(r5) = *G<u32>(r4) & 0xff;
            *G<u32>(r5 + 4) = *G<u8>(r4 + 0x4c);
            *G<u32>(r5 + 8) = (*G<u32>(r4 + 8) << 2) >> 0x10;
            *G<u32>(r5 + 0xc) = (u32)(u16)*G<u32>(r4 + 0xc);
            *G<u32>(r5 + 0x10) = (*G<u32>(r4 + 0xc) << 6) >> 0x16;
            *G<u32>(r5 + 0x14) = (*G<u32>(r4 + 0x10) << 0x16) >> 0x16;
            *G<u32>(r5 + 0x18) = (*G<u32>(r4 + 0x10) << 8) >> 0x16;
            *G<u32>(r5 + 0x1c) = *G<u32>(r8 + 4);
            *G<u32>(r5 + 0x20) = *G<u32>(r8 + 0x34);
            t34 = *G<u32>(r9);
            *G<u32>(r9) = t34 + 1;
            r2 = t23;
            r0 = t34 + 1;
            r5 = r5 + 0x24;
        }
    L_2ac160:
        t36 = *G<u32>(*G<u32>(r11) + 0x950);
        if (t36 != 0) { t37 = *G<u32>(t36); }
        cnd_2ac160 = ((t36 != 0) ? t37 : t36) > (r6 + 1);
        r0 = ((t36 != 0) ? t37 : t36);
        r6 = r6 + 1;
        if (cnd_2ac160) goto L_2abffc;
    }
    t38 = *G<u32>(r9);
    r0 = t38;
    if (t38 != 0) {
        cnd_2ac188 = (r9 + 4) == ((r9 + ((r0 + (r0 << 3)) << 2)) + 4);
        r4 = r9 + 4;
        r5 = (r9 + ((r0 + (r0 << 3)) << 2)) + 4;
        r0 = r9 + ((r0 + (r0 << 3)) << 2);
        if (!(cnd_2ac188)) {
            t39 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)(r5 - r4);
            t40 = (u32)sub_2AB620(r4, r5, (u32)((s32)(u32)(t39 >> 32) >> 3) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f), r3);
            r0 = t40;
            r6 = r5 - r4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)(r5 - r4) >= (s32)0x264) {
                t41 = (u32)sub_2AB4CC(r4, r4 + 0x240);
                r1 = r4 + 0x240;
                r0 = t41;
                r2 = 0;
                r3 = 0;
                r12 = r4 + 0x240;
                r14 = 0;
                if ((r4 + 0x240) == r5) goto L_2ac2ac;
            L_2ac1e4:
                t42 = *G<u32>(r12);
                t43 = *G<float>(r12 + 4);
                t44 = *G<float>(r12 + 8);
                t45 = *G<float>(r12 + 0xc);
                t46 = *G<float>(r12 + 0x18);
                t47 = *G<float>(r12 + 0x10);
                t48 = *G<float>(r12 + 0x14);
                t49 = *G<float>(r12 + 0x1c);
                t50 = *G<float>(r12 + 0x20);
                r1 = r12;
                r2 = t42;
                r0 = r12;
                f6 = t43;
                f7 = t44;
                f5 = t45;
                f4 = t46;
                f8 = t47;
                f9 = t48;
                f10 = t49;
                f11 = t50;
                goto L_2ac260;
            L_2ac214:
                t51 = *G<float>(r1 + 4);
                t52 = *G<float>(r1 + 8);
                t53 = *G<float>(r1 + 0xc);
                t54 = *G<float>(r1 + 0x10);
                t55 = *G<float>(r1 + 0x14);
                t56 = *G<float>(r1 + 0x18);
                t57 = *G<float>(r1 + 0x1c);
                *G<u32>(r0) = r3;
                *G<float>(r0 + 4) = t51;
                *G<float>(r0 + 8) = t52;
                *G<float>(r0 + 0xc) = t53;
                *G<float>(r0 + 0x10) = t54;
                *G<float>(r0 + 0x14) = t55;
                *G<float>(r0 + 0x18) = t56;
                *G<float>(r0 + 0x1c) = t57;
                t58 = *G<float>(r1 + 0x20);
                *G<float>(r0 + 0x20) = t58;
                r6 = r0 + 0x18;
                f0 = t58;
                f3 = t52;
                f12 = t53;
                r4 = r0;
                f1 = t54;
                f2 = t55;
                f13 = t56;
                f14 = t57;
                r0 = r1;
            L_2ac260:
                t59 = *G<u32>(r1 - 0x24);
                r3 = t59;
                r1 = r1 - 0x24;
                if (t59 > r2) goto L_2ac214;
                *G<u32>(r0) = r2;
                *G<float>(r0 + 0xc) = f5;
                *G<float>(r0 + 0x18) = f4;
                *G<float>(r0 + 4) = f6;
                *G<float>(r0 + 8) = f7;
                *G<float>(r0 + 0x10) = f8;
                *G<float>(r0 + 0x14) = f9;
                *G<float>(r0 + 0x1c) = f10;
                *G<float>(r0 + 0x20) = f11;
                cnd_2ac26c = (r12 + 0x24) != r5;
                r1 = r0 + 0x10;
                r12 = r12 + 0x24;
                r0 = r0 + 0x1c;
                if (cnd_2ac26c) goto L_2ac1e4;
            } else {
                t60 = (u32)sub_2AB4CC(r4, r5);
                r1 = r5;
                r0 = t60;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2ac2ac:
    return r9;
}

// 0x2ac2c0: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2ac2c0, u32, sub_2AC2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -150.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5d0, fr + 4, -150.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5dc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5ec, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5fc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac60c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac61c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac62c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac63c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac64c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 650.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t20 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2ac660, fr + 0x10, 650.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 470.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t22 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac670, fr + 0x10, 470.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t24 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac67c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t26 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac684, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t28 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac68c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t28;
}

// 0x2ac694: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2ac694, u32, sub_2AC694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    if (r1 >= 0xb1) return ((r1 >= 0xb1) ? 0 : r0);
    r0 = ((r1 >= 0xb1) ? 0 : r0);
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x6a, r1, fr + 0);
    t4 = *G<u32>(fr + 0);
    return ((t4 != 0) ? 1 : t4);
}

// 0x2ac6d8: machine-generated draft
// not decompiled yet: sub_2DFB78, sub_2DFBE8, sub_2E007C, sub_2EC400, sub_2EC5FC, sub_2EC658, sub_309D14
GFUNC(0x2ac6d8, u32, sub_2AC6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 2;
    *G<u8>(fr + 0x16) = 0;
    *G<u32>(fr + 0xc) = 0x7bc0e50d;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u8>(fr + 0x17) = 0;
    *G<u32>(fr + 0x18) = 0;
    t3 = (u32)sub_2EC5FC(r1);
    *G<u32>(fr + 0x10) = t3;
    *G<u32>(fr + 0x18) = 0x308;
    if (r2 != 0) { *G<u32>(fr + 0x18) = ((r2 != 0) ? 0x30a : t3); }
    *G<u8>(fr + 0x14) = r3;
    *G<u8>(fr + 0x16) = t1;
    *G<u8>(fr + 0x15) = t2;
    t5 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(t5 + 0x10);
    t7 = (u32)sub_2E007C(t6, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_2DFBE8(r0, *G<u32>(r0 + 0x94), t5, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t11 = (u32)sub_309D14(t6, *G<u32>(r0 + 0xc8), 0xffffffff);
    t12 = (u32)sub_2EC400(t6, r1);
    t13 = (u32)sub_2DFB78(t6, 2, 0, 0);
    return t13;
}

// 0x2ac7c4: machine-generated draft
// not decompiled yet: sub_190880, sub_1908E8, sub_1A8678, sub_2D9EDC, sub_2D9F20, sub_2E95BC, sub_320C24, sub_321AB0, sub_3B07DC, sub_41D29C
EXTRA_RESULTS(0x2ac7c4, 2)
GFUNC(0x2ac7c4, u32, sub_2AC7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    bool cnd_2ac944{}, cnd_2acb64{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x20) == 0) {
        if ((r0 & 1) != 0) {
            r1 = (r0 & 0x400) >> 0xa;
            if (((r0 & 0x400) >> 0xa) != 0) {
                if ((r0 & 2) != 0) {
                    if ((r0 & 0x800) == 0) goto L_2aca18;
                }
                t2 = *G<u8>(r4 + 0x22c);
                r0 = t2;
                r5 = 0;
                if (t2 != 2) {
                    t3 = *G<u32>(0x540910);
                    t4 = *G<u8>(t3 + 0x19);
                    r0 = t3;
                    r1 = t4;
                    if (t4 != 0) {
                        t5 = (u32)sub_41D29C(r0, fr + 0, fr + 4);
                        r2 = fr + 4;
                        r1 = 0;
                        r0 = t5;
                        r3 = 0;
                        r14 = 0;
                        if (t5 != 0) {
                            t6 = *G<u16>(fr + 0);
                            t7 = *G<u16>(fr + 4);
                            *G<float>(fr + 8) = (float)t6 - 160.0f;
                            *G<float>(fr + 0xc) = 120.0f - (float)t7;
                            t8 = *G<u32>(r4 + 0x224);
                            r0 = t6;
                            r1 = t7;
                            f3 = 160.0f;
                            f0 = 120.0f - (float)t7;
                            f1 = (float)t6 - 160.0f;
                            f2 = 120.0f;
                            f4 = (float)t6;
                            r6 = t8;
                            if (t8 != 0) {
                            L_2ac880:
                                t9 = *G<u32>(r6 + 4);
                                r0 = t9;
                                if ((t9 & 2) != 0) {
                                    if ((r0 & 8) == 0) {
                                        t10 = *G<u32>(r6 + 0x24);
                                        r2 = t10;
                                        r0 = ((t10 != 0) ? (r6 + 0x18) : r0);
                                        if (!((t10 == 0) || ((r6 + 0x18) == 0))) {
                                            t11 = (u32)sub_3B07DC(r2, fr + 8);
                                            r0 = t11;
                                            r1 = 0;
                                            r2 = 0;
                                            r3 = 0;
                                            r14 = 0;
                                            if (t11 != 0) {
                                                t12 = *G<u32>(r6 + 4);
                                                *G<u32>(r6 + 4) = (t12 & 0xffffffef) | 0x20;
                                                r0 = (t12 & 0xffffffef) | 0x20;
                                                r5 = r6;
                                                if ((((t12 & 0xffffffef) | 0x20) & 1) != 0) {
                                                    t13 = *G<u32>(r4 + 0x2cc);
                                                    r1 = t13;
                                                    r0 = ((t13 == r5) ? (r0 | 0x40) : r0);
                                                    if (t13 == r5) goto L_2ac8ec;
                                                }
                                                r0 = r0 & 0xffffffbf;
                                            L_2ac8ec:
                                                *G<u32>(r5 + 4) = r0;
                                                goto L_2ac900;
                                            }
                                        }
                                    }
                                }
                                t14 = *G<u32>(r6);
                                r6 = t14;
                                if (t14 != 0) goto L_2ac880;
                            L_2ac900:
                                if (r5 != 0) goto L_2ac9bc;
                            }
                        }
                    }
                    t15 = *G<u32>(0x54090c);
                    t16 = *G<u32>(t15 + 4);
                    t17 = (u32)sub_2D9EDC(t15);
                    t18 = *G<u32>(r4 + 0xc);
                    if ((t16 | (((t18 & 0x10) != 0) ? t16 : t17)) != 0) { t19 = *G<u32>(r4 + 0x224); }
                    t20 = (((t16 | (((t18 & 0x10) != 0) ? t16 : t17)) != 0) ? t19 : (t16 | (((t18 & 0x10) != 0) ? t16 : t17)));
                    r7 = 0x54090c;
                    r0 = t20;
                    r6 = t16;
                    r1 = (((t18 & 0x10) != 0) ? t16 : t17);
                    r14 = 0;
                    if (!(((t16 | (((t18 & 0x10) != 0) ? t16 : t17)) == 0) || (t20 == 0))) {
                    L_2ac938:
                        t21 = *G<u32>(r0 + 4);
                        r2 = t21;
                        if ((t21 & 8) == 0) {
                            t22 = *G<u32>(r0 + 0x6c);
                            cnd_2ac944 = (t22 & (((r2 & 0x80) != 0) ? r6 : r1)) == 0;
                            r3 = (((r2 & 0x80) != 0) ? r6 : r1);
                            r2 = t22;
                            if (!(cnd_2ac944)) {
                                t23 = *G<u32>(r7);
                                t24 = *G<u32>(t23 + 4);
                                t25 = *G<u32>(r0 + 4);
                                t26 = (((t24 & r3) != 0) ? ((((t24 & r3) == 0) ? (t25 | 0x10) : t25) & 0xffffffef) : (((t24 & r3) == 0) ? (t25 | 0x10) : t25));
                                *G<u32>(r0 + 4) = t26 & 0xffffffdf;
                                r1 = t23;
                                r5 = r0;
                                r0 = t26 & 0xffffffdf;
                                if (((t26 & 0xffffffdf) & 1) != 0) {
                                    t27 = *G<u32>(r4 + 0x2cc);
                                    r1 = t27;
                                    r0 = ((t27 == r5) ? (r0 | 0x40) : r0);
                                    if (t27 == r5) goto L_2ac99c;
                                }
                                r0 = r0 & 0xffffffbf;
                            L_2ac99c:
                                *G<u32>(r5 + 4) = r0;
                                t28 = *G<u32>(r4 + 0xc);
                                *G<u32>(r4 + 0xc) = t28 & 0xffffffef;
                                r0 = t28 & 0xffffffef;
                                goto L_2ac9bc;
                            }
                        }
                        t29 = *G<u32>(r0);
                        r0 = t29;
                        if (t29 != 0) goto L_2ac938;
                    }
                L_2ac9bc:
                    t30 = *G<u32>(r4 + 0x2e0);
                    r0 = t30;
                    if (t30 != 0) {
                        if (r5 == 0) goto L_2aca18;
                        t31 = *G<u32>(r5 + 4);
                        r0 = t31;
                        if ((t31 & 1) == 0) goto L_2aca30;
                        t32 = (u32)sub_1908E8(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                        t33 = *G<u32>(r4 + 0x2cc);
                        r0 = t33;
                        r1 = r5;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = r4 + 0x228;
                        if (t33 != r5) {
                            t34 = (u32)sub_2D9F20(r6, r1, 1, 0, f0, f1, 0, 0, f2, f3);
                            t35 = xr.r1;
                            r2 = 0;
                            r0 = t34;
                            r1 = t35;
                            r3 = 0;
                            r14 = 0;
                        }
                        *G<u8>(r6 + 4) = 2;
                        r0 = 2;
                    } else {
                        if (r5 != 0) goto L_2aca30;
                    }
                }
            }
        L_2aca18:
            t36 = (u32)sub_1A8678(r4 + 0x228, 0, r2, r3, f16, f1);
            t37 = xr.r1;
            r0 = t36;
            r1 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36;
            if (t36 == 0) goto L_2acb64;
        L_2aca30:
            *G<u32>(r4 + 0x330) = r5;
            t38 = (u32)sub_190880(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t39 = xr.r1;
            r0 = t38;
            r1 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t40 = *G<u32>(r4 + 0x14);
                r0 = t40;
                if (t40 == 0) {
                    t41 = *G<u32>(r4 + 0xc);
                    *G<u32>(r4 + 0xc) = t41 & 0xfffffffe;
                    r0 = t41 & 0xfffffffe;
                }
            }
            t42 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0x330) = 0;
            r0 = t42;
            r6 = 0;
            if ((t42 & 0x1000) != 0) {
                t43 = *G<u32>(r4 + 0x224);
                r0 = t43;
                r2 = 0;
                if (t43 != 0) {
                L_2aca84:
                    if (r0 != r5) {
                        t44 = *G<u32>(r0);
                        r2 = r0;
                        r0 = t44;
                        if (t44 != 0) goto L_2aca84;
                    } else {
                        if (r0 != 0) {
                            t45 = *G<u32>(r0);
                            if (r2 == 0) { *G<u32>(r4 + 0x224) = t45; }
                            if (r2 != 0) { *G<u32>(r2) = t45; }
                            *G<u32>(r0) = r6;
                            r1 = t45;
                        }
                    }
                    if (r5 == 0) goto L_2acad8;
                }
                t46 = (u32)sub_2E95BC(r5, 0, r2, r3, f0, f1);
                t47 = (u32)sub_321AB0(t46, 0, 0, 0);
                t48 = xr.r1;
                r0 = t47;
                r1 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_2acad8:
                t49 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t49 & 0xffffefff;
                *G<u32>(r4 + 0x32c) = r6;
                r0 = t49 & 0xffffefff;
            } else {
                *G<u32>(r4 + 0x32c) = r5;
                t50 = *G<u32>(r5 + 0x74);
                r5 = t50;
                if (t50 != 0) {
                    t51 = (u32)sub_320C24(8, 0, 0, r3);
                    t52 = xr.r1;
                    r0 = t51;
                    r1 = t52;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t51 != 0) {
                        *G<u32>(r0 + 4) = r5;
                        t53 = *G<u32>(r4 + 0x328);
                        if (t53 == 0) { *G<u32>(r0) = r6; }
                        r1 = t53;
                        if (t53 != 0) {
                            if (r1 == r0) goto L_2acb64;
                            t54 = *G<u32>(r1);
                            r2 = t54;
                            if (t54 != 0) {
                            L_2acb38:
                                if (r2 == r0) goto L_2acb64;
                                t55 = *G<u32>(r2);
                                r1 = r2;
                                r2 = t55;
                                if (t55 != 0) goto L_2acb38;
                            }
                            *G<u32>(r0) = r6;
                            if (r1 != 0) { *G<u32>(r1) = r0; }
                            if (r1 != 0) goto L_2acb64;
                        }
                        *G<u32>(r4 + 0x328) = r0;
                    }
                }
            }
        L_2acb64:
            t56 = *G<u32>(r4 + 0xc);
            if ((t56 & 1) != 0) { t57 = *G<u32>(r4 + 0x318); }
            cnd_2acb64 = ((t56 & 1) == 0) || ((((t56 & 1) != 0) ? t57 : r4) == 0);
            r0 = t56;
            r4 = (((t56 & 1) != 0) ? t57 : r4);
            if (!(cnd_2acb64)) {
            L_2acb78:
                t58 = *G<u8>(r4 + 8);
                r2 = t58;
                r0 = r4;
                r1 = (t58 & 2) >> 1;
                if (!((((t58 & 2) >> 1) != 0) || ((t58 & 1) != 0))) {
                    t61 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
                    t63 = xr.r1;
                    r1 = t63;
                    r0 = t61;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t62 = *G<u32>(r4 + 4);
                r4 = t62;
                if (t62 != 0) goto L_2acb78;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2acbc8: machine-generated draft
// not decompiled yet: sub_25A144, sub_25A3A4, sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2FF170, sub_30A05C
EXTRA_RESULTS(0x2acbc8, 2)
GFUNC(0x2acbc8, u32, sub_2ACBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t7{};
    float t10{}, t11{}, t44{}, t8{}, t9{};
    bool cnd_2acd0c{};
    t1 = *G<u32>(r0 + 0x3b4);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x3b8); }
    if (t1 != 0) { t3 = *G<u32>(r0 + 0x388); }
    r5 = r0;
    r6 = r1;
    r4 = ((t1 != 0) ? t3 : r4);
    r0 = ((t1 != 0) ? t2 : t1);
    if (t1 != 0) {
        r7 = 0x17d;
        switch (r0) {
            case 0: goto L_2acc40;
            case 1: goto L_2acc14;
            case 2: goto L_2acc1c;
            case 3: goto L_2acc24;
            case 4: goto L_2acc2c;
            case 5: goto L_2acc34;
            case 6: goto L_2acc3c;
        }
        goto L_2acc40;
    L_2acc14:
        r7 = 0x17e;
        goto L_2acc40;
    L_2acc1c:
        r7 = 0x17f;
        goto L_2acc40;
    L_2acc24:
        r7 = 0x180;
        goto L_2acc40;
    L_2acc2c:
        r7 = 0x181;
        goto L_2acc40;
    L_2acc34:
        r7 = 0x182;
        goto L_2acc40;
    L_2acc3c:
        r7 = 0x188;
    L_2acc40:
        t4 = *G<u32>(r4 + 0x14);
        t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        t12 = (u32)sub_2B8798(r4, r7, 0, 0, t8, t9, 0, 0, t10, t11);
        t13 = (u32)sub_2D8698(r4, 1);
        t15 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 4;
        t16 = (u32)sub_2D95BC(r4, 0x13);
        t18 = *G<u32>(*G<u32>(r5 + 0x3b0));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if (t18 == 0) goto L_2acd5c;
        t20 = *G<u32>(*G<u32>(r5 + 0x3b4) + 0x10c);
        t21 = *G<u16>((t20 + ((r6 + (r6 << 1)) << 3)) + 0x10);
        *G<u32>(r5 + 0x6c8) = r9;
        r0 = t20 + ((r6 + (r6 << 1)) << 3);
        r1 = r6 + (r6 << 1);
        r10 = 0x530640;
        r4 = 0;
        r8 = (t20 + ((r6 + (r6 << 1)) << 3)) + 4;
        r7 = t21;
        r6 = r5 + 0x6c8;
    L_2accc8:
        t23 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t24 = *G<u8>(t23 + 0xc);
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t25 = *G<u16>(r0 + 0x14);
            r0 = t25;
            if (t25 == r7) {
                t26 = *G<u32>(r5 + 0x6c8);
                *G<u32>((r5 + (t26 << 2)) + 0x3d8) = r4;
                t27 = *G<u32>(r6);
                *G<u32>(r6) = t27 + 1;
                r1 = t26;
                r0 = t27 + 1;
            }
        }
        cnd_2acd0c = (r4 + 1) < 0xbc;
        r4 = r4 + 1;
        if (cnd_2acd0c) goto L_2accc8;
        t28 = (u32)sub_25A3A4(r5, r8, 0, r3, f0, f1, 0, 0, f2, f3);
        t29 = *G<u32>(r5 + 0x3c0);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t32 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
        }
        t33 = *G<u32>(r8);
        t34 = *G<u32>(r8 + 4);
        t35 = *G<u32>(r8 + 8);
        t36 = *G<u32>(r8 + 0xc);
        t37 = *G<u32>(r8 + 0x10);
        t38 = *G<u32>(r8 + 0x14);
        *G<u32>(r5 + 0x6e8) = r9;
        *G<u32>(r5 + 0x6d0) = t33;
        *G<u32>(r5 + 0x6d4) = t34;
        *G<u32>(r5 + 0x6d8) = t35;
        *G<u32>(r5 + 0x6dc) = t36;
        *G<u32>(r5 + 0x6e0) = t37;
        *G<u32>(r5 + 0x6e4) = t38;
        *G<u8>(r5 + 0x6ec) = 1;
        r0 = t33;
        r1 = t34;
        r2 = t35;
        r3 = t36;
        r6 = t37;
        r12 = t38;
        r7 = r5 + 0x6d0;
        r4 = 1;
    }
    return (xr.r1 = r1, r0);
L_2acd5c:
    t39 = (u32)sub_25A144(r5, 0, r2, r3, f0);
    t40 = *G<u32>(r5 + 0x3c0);
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 != 0) {
        *G<u32>(r5 + 0x3d0) = r9;
        t42 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t43 = xr.r1;
        t44 = xr.s1;
        *G<u32>(r5 + 0x3c0) = r9;
        r0 = t42;
        r1 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    *G<u8>(r5 + 0x6ec) = r9;
    return (xr.r1 = r1, r0);
}

// 0x2acda8: machine-generated draft
// not decompiled yet: sub_2E9824, sub_320C24
GFUNC(0x2acda8, u32, sub_2ACDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t29{}, t31{}, t33{}, t37{}, t38{}, t39{}, t41{}, t6{}, t7{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<float>(r0 + 0x364);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2acffc;
    *G<u32>(fr + 0x24) = 0x2ad008;
    *G<u32>(fr + 0x28) = 0x2ad014;
    *G<u32>(fr + 0x2c) = 0x2ad020;
    *G<u32>(fr + 0x30) = 0x2ad02c;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2acffc);
    r6 = r3;
    r4 = r0;
    r5 = r2;
    r10 = 0x524888;
    r7 = 0;
    r8 = 0x2ad020;
    r9 = 0x2ad02c;
    r11 = 1;
    r1 = 0x4c7618;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        t10 = *G<u8>(r0 + 0x14);
        *G<u8>(r0 + 0x14) = t10 & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r7;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x28) = r1;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x30) = r7;
        *G<u32>(r0 + 0x38) = r1;
        *G<u32>(r0 + 0x34) = r7;
        *G<u32>(r0 + 0x40) = r7;
        *G<u32>(r0 + 0x44) = r7;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r7;
        *G<u32>(r0 + 0xb0) = r7;
        *G<u32>(r0 + 0xac) = r7;
        *G<u32>(r0 + 0xb8) = r7;
        *G<u16>(r0 + 0xd2) = r7;
        *G<u16>(r0 + 0xd4) = r7;
        *G<u32>(r0 + 0xe0) = r7;
        *G<u32>(r0 + 0xe4) = r7;
        *G<u32>(r0 + 0xf8) = r7;
        *G<u32>(r0 + 0x100) = r7;
        *G<u32>(r0 + 0xdc) = r7;
        *G<u32>(r0) = 0x4cd568;
        *G<u32>(r0 + 0x10c) = r5;
        *G<u32>(r0 + 0xd8) = r7;
        r3 = 0x4c7b24;
        r2 = 0x4c92d8;
        r12 = r0 + 0xc;
        r8 = t10 & 0xfffffffc;
        r1 = 0x4cd568;
    }
    *G<u32>(r4 + 0x3b4) = r0;
    t14 = vcallx(r0, 5, fr + 0, r6, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t46 = xr.s3;
    t45 = xr.s2;
    t44 = xr.s1;
    t43 = xr.s0;
    t15 = *G<u32>(r4 + 0x3b4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t15;
    r14 = 0;
    f0 = t43;
    f1 = t44;
    f2 = t45;
    f3 = t46;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r0 + 4) = r7; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r0) goto L_2acf5c;
            t17 = *G<u32>(r1 + 4);
            r2 = t17;
            if (t17 != 0) {
            L_2acf30:
                if (r2 == r0) goto L_2acf5c;
                t18 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t18;
                if (t18 != 0) goto L_2acf30;
            }
            *G<u32>(r0 + 4) = r7;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_2acf5c;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_2acf5c:
    t19 = *G<u32>(r4 + 0x364);
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2ad008, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    t25 = *G<u32>(r4 + 0x3b4);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    *G<u8>(t21 + 0xb7) = ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)) | (*G<u8>(t21 + 0xb7) & 0xfe);
    t29 = *G<u32>(t19 + 4);
    *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
    t31 = *G<u32>(r4 + 0x364);
    t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x2acffc, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    t37 = *G<u32>(r4 + 0x3b4);
    t38 = *G<u16>(t37 + 0xc0);
    t39 = *G<u16>(t37 + 0xc2);
    *G<u8>(t33 + 0xb7) = ((t38 > t39) ? 0 : ((t38 <= t39) ? 1 : t39)) | (*G<u8>(t33 + 0xb7) & 0xfe);
    t41 = *G<u32>(t31 + 4);
    *G<u8>(t41 + 0x1cf) = *G<u8>(t41 + 0x1cf) | 4;
    return t41;
}

// 0x2ad054: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2ad054, u32, sub_2AD054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -150.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad334, fr + 4, -150.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad340, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad350, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad360, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad370, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad380, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad390, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad3a4, fr + 0x10, 400.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 650.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2ad3b0, fr + 0x10, 650.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 470.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t20 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3c0, fr + 0x10, 470.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t22 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3cc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t24 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3d4, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t26 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3dc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t26;
}

// 0x2ad3e4: machine-generated draft
// not decompiled yet: sub_27DC08, sub_320C24
GFUNC(0x2ad3e4, u32, sub_2AD3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 ix_2ad3e4{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    ix_2ad3e4 = r0;
    r2 = r0;
    r4 = 0x49bb58;
    r0 = 0x109c;
    switch (ix_2ad3e4) {
        case 0: goto L_2ad420;
        case 1: goto L_2ad448;
        case 2: goto L_2ad474;
        case 3: goto L_2ad4a0;
        case 4: goto L_2ad4cc;
        case 5: goto L_2ad4f8;
        case 6: goto L_2ad524;
    }
    goto L_2ad550;
L_2ad420:
    t1 = (u32)sub_320C24(r0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2ad440:
    return r0;
L_2ad448:
    t4 = (u32)sub_320C24(r0, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bb6c;
    t6 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t6;
L_2ad474:
    t7 = (u32)sub_320C24(r0, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bb80;
    t9 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t9;
L_2ad4a0:
    t10 = (u32)sub_320C24(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bb94;
    t12 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t12;
L_2ad4cc:
    t13 = (u32)sub_320C24(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bba8;
    t15 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t15;
L_2ad4f8:
    t16 = (u32)sub_320C24(r0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bbbc;
    t18 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t18;
L_2ad524:
    t19 = (u32)sub_320C24(r0, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bbd0;
    r1 = fr + 4;
L_2ad544:
    t21 = (u32)sub_27DC08(r0, r1, 0, 0, f0);
    return t21;
L_2ad550:
    t22 = (u32)sub_320C24(r0, 0, 0, r3);
    t23 = xr.r1;
    if (t22 != 0) { *G<u32>(fr + 0) = r4; }
    r0 = t22;
    r1 = ((t22 != 0) ? (fr + 0) : t23);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) goto L_2ad544;
    return r0;
}

// 0x2ad590: machine-generated draft
// not decompiled yet: sub_171B38, sub_23E3C4, sub_2ADFD0, sub_2BAC9C, sub_2E19FC, sub_2F7DC4, sub_303084, sub_304688, sub_30A05C
GFUNC(0x2ad590, u32, sub_2AD590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t7{}, t8{}, t9{};
    bool cnd_2ad624{}, cnd_2ad700{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    t3 = *G<u32>(r0 + 0x3b4);
    r5 = r0;
    r4 = (((t2 == 0) || (t2 == 7)) ? 0 : 1);
    r9 = 0x540a10;
    r6 = 0;
    r8 = 0;
    r7 = t2;
    r0 = t3;
    if (t3 != 0) {
        if (r4 != 0) { t4 = (u32)sub_2BAC9C(r0); }
        t7 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b4), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r5 + 0x3b4) = r8;
        r6 = 1;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    t9 = *G<u32>(r5 + 0x3b8);
    r0 = t9;
    if (t9 != 0) {
        if (r4 != 0) { t10 = (u32)sub_23E3C4(r0); }
        t13 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b8), r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        *G<u32>(r5 + 0x3b8) = r8;
        r6 = 1;
        r0 = t13;
        r14 = 0;
        r1 = t14;
        r2 = 0;
        r3 = 0;
    }
    t15 = *G<u8>(r5 + 0x3e5);
    r0 = t15;
    r4 = ((t15 != 0) ? 0 : r4);
    if (t15 != 0) {
    L_2ad624:
        t17 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), 0, r4, 1, f0, f1, 0, 0, f2, f3);
        cnd_2ad624 = (s32)(r4 + 1) < (s32)5;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2ad624) goto L_2ad624;
    }
    switch (r7) {
        case 0: goto L_2ad70c;
        case 1: goto L_2ad66c;
        case 2: goto L_2ad714;
        case 3: goto L_2ad72c;
        case 4: goto L_2ad744;
        case 5: goto L_2ad75c;
        case 6: goto L_2ad774;
    }
    goto L_2ad70c;
L_2ad66c:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t18 = *G<u32>(r5 + 0x3d8);
    t20 = (u32)sub_304688(*G<u32>(r9), 0x1b, t18, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b8) = t20;
    t22 = *G<u32>(r5 + 0x3d8);
    t24 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t22, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_171B38(t24, fr + 8);
    r3 = 0;
    r2 = 0;
    r0 = t25;
    r1 = fr + 8;
    r14 = 0;
    r8 = 0x530640;
    r4 = 0;
    r7 = fr + 8;
L_2ad6c0:
    t26 = *G<u16>(r7 + (r4 << 1));
    r6 = r7 + (r4 << 1);
    r1 = t26;
    if (t26 != 0) {
        t28 = (u32)sub_2F7DC4(0, r1, 0);
        t29 = xr.r1;
        r0 = t28;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) {
            t30 = *G<u16>(r6);
            t32 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), t30, r4, 1, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_2ad700 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2ad700) goto L_2ad6c0;
L_2ad70c:
    return r0;
L_2ad714:
    t33 = (u32)sub_2ADFD0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad72c:
    t34 = (u32)sub_2ADFD0(r5, 3, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad744:
    t35 = (u32)sub_2ADFD0(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad75c:
    t36 = (u32)sub_2ADFD0(r5, 2, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad774:
    t37 = (u32)sub_2ADFD0(r5, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ad780:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t38 = *G<u32>(r5 + 0x3b0);
    t40 = (u32)sub_304688(*G<u32>(r9), 0x17, t38, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b4) = t40;
    return t40;
}

// 0x2ad594: machine-generated draft
// not decompiled yet: sub_171B38, sub_23E3C4, sub_2ADFD0, sub_2BAC9C, sub_2E19FC, sub_2F7DC4, sub_303084, sub_304688, sub_30A05C
GFUNC(0x2ad594, u32, sub_2AD594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t7{}, t8{}, t9{};
    bool cnd_2ad624{}, cnd_2ad700{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    t3 = *G<u32>(r0 + 0x3b4);
    r5 = r0;
    r4 = (((t2 == 0) || (t2 == 7)) ? 0 : 1);
    r9 = 0x540a10;
    r6 = 0;
    r8 = 0;
    r7 = t2;
    r0 = t3;
    if (t3 != 0) {
        if (r4 != 0) { t4 = (u32)sub_2BAC9C(r0); }
        t7 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b4), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r5 + 0x3b4) = r8;
        r6 = 1;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    t9 = *G<u32>(r5 + 0x3b8);
    r0 = t9;
    if (t9 != 0) {
        if (r4 != 0) { t10 = (u32)sub_23E3C4(r0); }
        t13 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b8), r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        *G<u32>(r5 + 0x3b8) = r8;
        r6 = 1;
        r0 = t13;
        r14 = 0;
        r1 = t14;
        r2 = 0;
        r3 = 0;
    }
    t15 = *G<u8>(r5 + 0x3e5);
    r0 = t15;
    r4 = ((t15 != 0) ? 0 : r4);
    if (t15 != 0) {
    L_2ad624:
        t17 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), 0, r4, 1, f0, f1, 0, 0, f2, f3);
        cnd_2ad624 = (s32)(r4 + 1) < (s32)5;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2ad624) goto L_2ad624;
    }
    switch (r7) {
        case 0: goto L_2ad70c;
        case 1: goto L_2ad66c;
        case 2: goto L_2ad714;
        case 3: goto L_2ad72c;
        case 4: goto L_2ad744;
        case 5: goto L_2ad75c;
        case 6: goto L_2ad774;
    }
    goto L_2ad70c;
L_2ad66c:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t18 = *G<u32>(r5 + 0x3d8);
    t20 = (u32)sub_304688(*G<u32>(r9), 0x1b, t18, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b8) = t20;
    t22 = *G<u32>(r5 + 0x3d8);
    t24 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t22, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_171B38(t24, fr + 8);
    r3 = 0;
    r2 = 0;
    r0 = t25;
    r1 = fr + 8;
    r14 = 0;
    r8 = 0x530640;
    r4 = 0;
    r7 = fr + 8;
L_2ad6c0:
    t26 = *G<u16>(r7 + (r4 << 1));
    r6 = r7 + (r4 << 1);
    r1 = t26;
    if (t26 != 0) {
        t28 = (u32)sub_2F7DC4(0, r1, 0);
        t29 = xr.r1;
        r0 = t28;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) {
            t30 = *G<u16>(r6);
            t32 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), t30, r4, 1, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_2ad700 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2ad700) goto L_2ad6c0;
L_2ad70c:
    return r0;
L_2ad714:
    t33 = (u32)sub_2ADFD0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad72c:
    t34 = (u32)sub_2ADFD0(r5, 3, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad744:
    t35 = (u32)sub_2ADFD0(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad75c:
    t36 = (u32)sub_2ADFD0(r5, 2, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad774:
    t37 = (u32)sub_2ADFD0(r5, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ad780:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t38 = *G<u32>(r5 + 0x3b0);
    t40 = (u32)sub_304688(*G<u32>(r9), 0x17, t38, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b4) = t40;
    return t40;
}

// 0x2ad7b8: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x2ad7b8, u32, sub_2AD7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{};
    float t16{}, t7{}, t8{}, t9{};
    t1 = *G<u32>((r1 + (r2 << 2)) + 0x388);
    t3 = *G<u32>(t1 + 0x24);
    t4 = ((t3 != 0) ? (((t3 == 0) ? 0 : t1) + 0x18) : ((t3 == 0) ? 0 : t1));
    t5 = *G<u32>(t4 + 8);
    t6 = *G<u32>(t4 + 0xc);
    t7 = *G<float>(t6 + 0x28);
    t8 = *G<float>(t6 + 0x2c);
    t9 = *G<float>(t6 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(t5 + 4) + 0x1ce);
    r1 = t12;
    r6 = r0;
    r8 = 0x540af8;
    r2 = 0;
    r5 = t5;
    f18 = t7;
    f17 = t8;
    f16 = t9;
    r14 = 0;
    r7 = (u32)((s32)t10 >> 0x10);
    r4 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    if (t12 == 0) goto L_2ad868;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r5 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r7 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f18 + (float)(s32)r4;
    f1 = (f17 - t16) - (float)(s32)(r7 + (u32)((s32)t14 >> 0x11));
    f2 = f17 - t16;
L_2ad854:
    *G<float>(r6 + 8) = f16;
    *G<float>(r6) = f0;
    *G<float>(r6 + 4) = -f1;
    return r0;
L_2ad868:
    f0 = f18 + (float)(s32)r4;
    f1 = f17 - (float)(s32)r0;
    f2 = (float)(s32)r4;
    goto L_2ad854;
}

// 0x2ad888: machine-generated draft
// not decompiled yet: sub_2F7DC4, sub_2F7DE4, sub_2FC480, sub_2FEF48, sub_309F14, sub_30A05C
GFUNC(0x2ad888, u32, sub_2AD888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ad9f0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x530640);
    r4 = r0;
    r6 = 0x530640;
    r0 = t1 + 0xba8;
    switch (r1) {
        case 0: goto L_2ad8d0;
        case 1: goto L_2ad908;
        case 2: goto L_2ad92c;
        case 3: goto L_2ad92c;
        case 4: goto L_2ad92c;
        case 5: goto L_2ad92c;
        case 6: goto L_2ad92c;
        case 7: goto L_2ada18;
    }
    goto L_2ada0c;
L_2ad8d0:
    t2 = (u32)sub_30A05C(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2FC480(*G<u16>(t4 + 0x14));
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) goto L_2ada18;
    goto L_2ada0c;
L_2ad908:
    t7 = (u32)sub_30A05C(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2FEF48(t7, 1);
    t9 = xr.r1;
    r1 = t9;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_2ada10;
    goto L_2ada18;
L_2ad92c:
    r5 = ((r1 == 3) ? 3 : 0);
    if (r1 != 3) {
        r5 = ((r1 == 4) ? 1 : r5);
        if (r1 != 4) {
            r5 = ((r1 == 5) ? 2 : r5);
            if (r1 != 5) {
                r5 = ((r1 == 6) ? 4 : r5);
            }
        }
    }
    t10 = (u32)sub_30A05C(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_309F14(t10, r5);
    r1 = r5;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_2ada18;
    t13 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    r7 = 0x4ec440;
    r4 = 0;
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r0);
        r0 = t14;
        if (t14 > 0) {
        L_2ad9a0:
            t16 = (u32)sub_2F7DC4(0, r4, 0);
            t17 = xr.r1;
            r0 = t16;
            r2 = 0;
            r1 = t17;
            r3 = 0;
            r14 = 0;
            if (t16 != 0) {
                t19 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
                t20 = xr.r1;
                t21 = *G<u8>(fr + 0);
                r0 = t21;
                r3 = fr + 4;
                r2 = 0;
                r1 = t20;
                r14 = 0;
                if (t21 == 3) {
                    t22 = *G<u8>(fr + 4);
                    r0 = t22;
                    if (t22 == r5) goto L_2ada18;
                }
            }
            t24 = *G<u32>(*G<u32>(r7) + 0x138);
            if (t24 != 0) { t25 = *G<u32>(t24); }
            cnd_2ad9f0 = ((t24 != 0) ? t25 : t24) > (r4 + 1);
            r0 = ((t24 != 0) ? t25 : t24);
            r4 = r4 + 1;
            if (cnd_2ad9f0) goto L_2ad9a0;
        }
    }
L_2ada0c:
    r0 = 0;
L_2ada10:
    return r0;
L_2ada18:
    return 1;
}

// 0x2ada18: machine-generated draft
GFUNC(0x2ada18, u32, sub_2ADA18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2ada2c: machine-generated draft
// not decompiled yet: sub_257D9C, sub_2AD888, sub_2F22D0, sub_303094
GFUNC(0x2ada2c, u32, sub_2ADA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_2ada90{}, cnd_2ada9c{};
    t1 = *G<u32>(r0 + 0x3a8);
    r8 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r9 = 0x530640;
        r6 = 0;
        r4 = 0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t3 > (s32)0) {
        L_2ada68:
            r5 = 0;
            goto L_2ada78;
        L_2ada70:
            if (r5 == 7) goto L_2ada9c;
        L_2ada78:
            t4 = (u32)sub_2AD888(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t4 != 0) ? (r6 + 1) : r6);
            if (t4 == 0) {
                cnd_2ada90 = (s32)(r5 + 1) < (s32)8;
                r5 = r5 + 1;
                if (cnd_2ada90) goto L_2ada70;
            }
        L_2ada9c:
            t6 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            cnd_2ada9c = (s32)t6 > (s32)(r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_2ada9c) goto L_2ada68;
        }
        if (r7 != 0) {
            r7 = (((s32)r6 < (s32)2) ? 0 : r7);
        }
        t8 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
        if (t8 != 0) { t9 = (u32)sub_257D9C(t8, ((t8 != 0) ? r7 : 0x10), 0, 0, f0, f1, 0, 0, f2, f3); }
        t10 = *G<u32>(r8 + 0x3a8);
        r0 = t10;
        r1 = ((t8 != 0) ? r7 : 0x10);
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = *G<u32>(r0 + 4);
            t12 = ((r7 == 0) ? (((r7 != 0) ? (t11 & 0xfffffff7) : t11) | 8) : ((r7 != 0) ? (t11 & 0xfffffff7) : t11));
            *G<u32>(r0 + 4) = t12;
            r1 = t12;
        }
    }
    return r0;
}

// 0x2adb14: machine-generated draft
// not decompiled yet: sub_2AD7B8, sub_2AD888, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9808, sub_2E9824, sub_2F70A0, sub_2FE564, sub_30A05C, sub_317A5C, sub_317FC8, sub_31B9F4
GFUNC(0x2adb14, u32, sub_2ADB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t102{}, t103{}, t104{}, t106{}, t107{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t129{}, t131{}, t132{}, t133{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t54{}, t55{}, t6{}, t61{}, t65{}, t67{}, t68{}, t74{}, t75{}, t77{}, t79{}, t82{}, t84{}, t85{}, t87{}, t89{}, t90{}, t91{}, t92{}, t94{}, t98{};
    float t28{}, t29{}, t57{}, t58{}, t59{}, t60{}, t70{}, t71{}, t72{}, t73{}, t8{}, t9{};
    bool cnd_2adbc4{}, cnd_2adcb8{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x34) = 0x4c7618;
    r4 = r0;
    r7 = 0;
    r8 = 0;
    r5 = 0;
    r10 = 0x51ec40;
    r11 = fr + 0x38;
    r9 = 0;
    r0 = 0x4c7618;
L_2adb44:
    t2 = (u32)sub_2AD888(*G<u32>(r4 + 0x3d8), r5, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r11 + r5) = t2;
    t3 = *G<u32>(r4 + 0x35c);
    t4 = *G<u32>(r10 + (r5 << 2));
    t6 = (u32)sub_2E9824(*G<u32>(t3 + 4), t4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = xr.s2;
    t9 = xr.s3;
    t10 = *G<u8>(t6 + 0xb7);
    t11 = (u32)(s32)*G<s8>(r11 + r5);
    *G<u8>(t6 + 0xb7) = (t10 & 0xfe) | t11;
    t12 = *G<u32>(t3 + 4);
    *G<u8>(t12 + 0x1cf) = *G<u8>(t12 + 0x1cf) | 4;
    t14 = *G<u32>((r4 + (r5 << 2)) + 0x368);
    t15 = *G<u32>(t14 + 4);
    t16 = ((t11 == 0) ? (((t11 != 0) ? (t15 & 0xfffffff7) : t15) | 8) : ((t11 != 0) ? (t15 & 0xfffffff7) : t15));
    *G<u32>(t14 + 4) = t16;
    t17 = *G<u32>((r4 + (r5 << 2)) + 0x368);
    *G<u8>(t17 + 0x28) = r9;
    r0 = t17;
    r1 = r4 + (r5 << 2);
    r2 = t16;
    r3 = 0;
    r14 = 0;
    f2 = t8;
    f3 = t9;
    r6 = t3;
    if (t11 != 0) {
        t18 = *G<u32>(r1 + 0x368);
        if (r7 == 0) { t19 = *G<u32>(r1 + 0x368); }
        *G<u32>(fr + 0x20) = t18;
        r0 = t18;
        r7 = ((r7 == 0) ? t19 : r7);
        r8 = r8 + 1;
    }
    cnd_2adbc4 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_2adbc4) goto L_2adb44;
    *G<u32>(r4 + 0x3bc) = r7;
    *G<u8>(r4 + 0x3e5) = *G<u8>(fr + 0x39);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x3c0);
    *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x30) = *G<u32>(r4 + 0x3c8);
    t25 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    r0 = t25;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_2AD7B8(fr + 0, r0, *G<u32>(r4 + 0x3d8));
        t28 = *G<float>(fr + 4);
        *G<float>(fr + 0x2c) = t28 + 50.0f;
        t29 = *G<float>(r4 + 0x3d0);
        r1 = 0x44098000;
        r2 = 0;
        r0 = f2u(((t28 + 50.0f) + (float)(s32)r8 * t29));
        r14 = 0;
        f0 = t29;
        f1 = (t28 + 50.0f) + (float)(s32)r8 * t29;
        f2 = (float)(s32)r8;
        if ((s32)f2u(((t28 + 50.0f) + (float)(s32)r8 * t29)) > (s32)0x44098000) {
            *G<float>(fr + 0x2c) = 550.0f - (float)(s32)r8 * f0;
            f1 = (float)(s32)r8;
            f2 = 550.0f - (float)(s32)r8 * f0;
        }
    }
    r5 = 0;
L_2adc68:
    t30 = *G<u8>(r11 + r5);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u32>(fr + 0x34);
        t32 = *G<u32>(r4 + 0x35c);
        t33 = *G<u32>(r10 + (r5 << 2));
        *G<u32>(fr + 8) = t31;
        *G<u32>(fr + 0x10) = t32;
        *G<u32>(fr + 0x14) = r9;
        t35 = (u32)sub_2E9824(*G<u32>(t32 + 4), t33, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = t35;
        t39 = (u32)sub_317A5C(fr + 8, fr + 0x28);
        t41 = (u32)sub_31B9F4(fr + 0x28, r4 + 0x3cc, fr + 0x28);
        r2 = fr + 0x28;
        r0 = t41;
        r1 = r4 + 0x3cc;
        r3 = 0;
        r6 = fr + 8;
        r14 = 0;
    }
    cnd_2adcb8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_2adcb8) goto L_2adc68;
    t42 = *G<u8>(fr + 0x38);
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u32>(r4 + 0x3d8);
        t45 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t43, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x40) = t45;
        t46 = *G<u32>(0x530640);
        t48 = (u32)sub_30A05C(t46 + 0xba8, *G<u32>(r4 + 0x3d8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x3dc) = *G<u16>(t48 + 0x14);
        t54 = vcall(*G<u32>(*G<u32>(r4 + 0x388) + 0x14), 4);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        t55 = *G<u32>(r4 + 0x388);
        *G<u32>(fr + 0x10) = 0xb;
        *G<u32>(fr + 0x24) = 0;
        *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3dc);
        t61 = (u32)sub_317FC8(t55 + 0x18, 0, 0, 0, t57, t58, 0, 0, t59, t60);
        t65 = vcall(*G<u32>(t55 + 0x14), 4);
        t73 = xr.s3;
        t72 = xr.s2;
        t71 = xr.s1;
        t70 = xr.s0;
        *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t67 = *G<u32>(t55 + 0x14);
        t68 = *G<u32>(fr + 0x10);
        t74 = (u32)sub_2D97B8(t55 + 0x18, t67, t68, *G<u32>(fr + 0xc), t70, t71, *G<u32>(fr + 0), *G<u32>(fr + 4), t72, t73, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t75 = *G<u8>(t55 + 0x11c);
        r5 = t55;
        r1 = 0;
        r0 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r8 = 0;
        if (t75 != 0) {
            t77 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r9;
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t79 = (u32)sub_2D9480(*G<u32>(r4 + 0x388), 1);
        *G<u8>(*G<u32>(r4 + 0x388) + 0x44) = 3;
        t82 = (u32)sub_2D95BC(*G<u32>(r4 + 0x388), 0x13);
        t84 = (u32)sub_2F70A0(*G<u32>(fr + 0x40), 3);
        t85 = xr.r1;
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t84 == 0) goto L_2adf40;
        t87 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x40) + 0x5c);
        r0 = t87;
        if ((s32)t87 <= (s32)0) goto L_2adf40;
        t89 = (u32)sub_2D8FB8(*G<u32>(r4 + 0x388), 0xff, 0, r3, f0, f1);
        t90 = *G<u32>(fr + 0x34);
        t91 = *G<u32>(r4 + 0x35c);
        t92 = *G<u32>(r10);
        *G<u32>(fr + 8) = t90;
        *G<u32>(fr + 0x10) = t91;
        *G<u32>(fr + 0x14) = r9;
        t94 = (u32)sub_2E9824(*G<u32>(t91 + 4), t92, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x14) = t94;
        t98 = (u32)sub_2D8FB8(fr + 8, 0xff, 0, 0, 0.0f, 0.0f);
        *G<u32>(*G<u32>(r4 + 0x368) + 0x70) = 0x34;
        t100 = *G<u32>(r4 + 0x368);
        *G<u32>(t100 + 4) = *G<u32>(t100 + 4) & 0xfffffffb;
        t102 = *G<u32>(r4 + 0x368);
        *G<u32>(t102 + 8) = 0x2587bc;
        *G<u32>(t102 + 0xc) = r4;
        r0 = t102 + 8;
        r1 = 0x2587bc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 8;
    }
L_2ade48:
    t103 = *G<u32>(fr + 0x20);
    r0 = t103;
    if (r7 != t103) {
        t104 = *G<u8>(r7 + 0x28);
        r3 = t104;
        r1 = 0x40;
        r2 = r7 + 0x28;
        if (t104 < 8) {
            if (r0 != 0) {
                *G<u32>((r2 + (r3 << 3)) + 4) = r1;
                *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r0;
                t106 = *G<u8>(r2);
                *G<u8>(r2) = t106 + 1;
                r12 = r2 + (r3 << 3);
                r1 = t106 + 1;
            }
        }
        if (r0 != 0) {
            t107 = *G<u8>(r0 + 0x28);
            r3 = t107;
            r0 = r0 + 0x28;
            r1 = 0x80;
            if (t107 < 8) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r7;
                t109 = *G<u8>(r0);
                *G<u8>(r0) = t109 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t109 + 1;
            }
        }
    }
    t110 = *G<u32>(fr + 0x48);
    r0 = t110;
    if (t110 == 0) goto L_2adf18;
    t112 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
    t113 = (u32)sub_2E9808(t112, t112 + 0x30, 0, r3, f0, f1, 0, 0, f2, f3);
    t114 = *G<u32>(r4 + 0x2cc);
    t115 = *G<u8>(r4 + 0x22c);
    t117 = *G<u8>(r11 + *G<u32>(t114 + 0x78));
    r0 = r4 + 0x228;
    r1 = t115;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 == 0) goto L_2adfac;
    if (r1 != 1) goto L_2adf18;
L_2adf08:
    t118 = *G<u32>(r0);
    *G<u32>(r0) = (t118 & 0xfffffff9) | 1;
    r1 = (t118 & 0xfffffff9) | 1;
L_2adf18:
    return r0;
L_2adf40:
    t120 = (u32)sub_2D8FB8(*G<u32>(r4 + 0x388), 0x80, 0, r3, f0, f1);
    t121 = *G<u32>(fr + 0x34);
    t122 = *G<u32>(r4 + 0x35c);
    t123 = *G<u32>(r10);
    *G<u32>(fr + 8) = t121;
    *G<u32>(fr + 0x10) = t122;
    *G<u32>(fr + 0x14) = r9;
    t125 = (u32)sub_2E9824(*G<u32>(t122 + 4), t123, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t125;
    t129 = (u32)sub_2D8FB8(fr + 8, 0x80, 0, 0, 0.0f, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x368) + 0x70) = 0x35;
    t131 = *G<u32>(r4 + 0x368);
    t132 = *G<u32>(t131 + 4);
    *G<u32>(t131 + 4) = t132 | 4;
    t133 = *G<u32>(r4 + 0x368);
    *G<u32>(t133 + 8) = r9;
    *G<u32>(t133 + 0xc) = r4;
    r0 = t133 + 8;
    r1 = t132 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 8;
    goto L_2ade48;
L_2adfac:
    if (r1 == 1) { *G<u32>(r0 + 0xa4) = r7; }
    if (r1 == 1) goto L_2adf08;
    return r0;
}

// 0x2adfc0: machine-generated draft
// not decompiled yet: sub_2F373C, sub_2F7B30, sub_2F7DC4, sub_309F14, sub_30A05C
GFUNC(0x2adfc0, u32, sub_2ADFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2ae0f4{};
    *G<u8>(r0 + 0x3e4) = 7;
    *G<u32>(r0 + 0x3e0) = 4;
    t1 = *G<u32>(r0 + 0x3d8);
    t3 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_309F14(t3, 4);
    t5 = *G<u32>(r0 + 0x3b0);
    *G<u32>(t5 + 4) = 0;
    *G<u8>(t5 + 0x408) = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    r1 = 0;
    r4 = r0;
    r8 = 4;
    r9 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r7 = t4;
    r0 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    if (((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4)) != 0) {
        *G<u16>(r5 + 8) = r1;
        t6 = *G<u16>(r5 + 0xa);
        *G<u16>(r5 + 0xa) = t6 & 0x8000;
        *G<u32>(r5 + 4) = 1;
        r1 = t6 & 0x8000;
        r0 = 1;
    }
    r4 = 0;
L_2ae040:
    t8 = (u32)sub_2F7DC4(0, r4, 0);
    t9 = xr.r1;
    r0 = t8;
    r2 = 0;
    r1 = t9;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    if (r4 == r7) {
        r6 = ((r4 != 0) ? (r0 + 1) : r6);
    }
    if (r6 != 0) {
        t11 = (u32)sub_2F7B30(0, r4, r8 & 0xff);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u32>(r5 + 4);
            r0 = t12;
            if ((s32)t12 >= (s32)0x100) goto L_2ae11c;
            *G<u16>((r5 + (r0 << 2)) + 8) = r4;
            t13 = *G<u32>(r5 + 4);
            t14 = *G<u16>((r5 + (t13 << 2)) + 0xa);
            *G<u16>((r5 + (t13 << 2)) + 0xa) = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r0 = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r2 = (r6 << 0x11) >> 0x11;
            r1 = r5 + (t13 << 2);
            if (r4 == r7) {
                r0 = ((r4 != 0) ? (r0 | 0x8000) : r0);
                if (r4 != 0) goto L_2ae0dc;
            }
            r0 = r0 & 0xffff7fff;
        L_2ae0dc:
            t15 = *G<u32>(r5 + 4);
            *G<u16>((r5 + (t15 << 2)) + 0xa) = r0;
            t16 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t16 + 1;
            r1 = r5 + (t15 << 2);
            r0 = t16 + 1;
        }
    }
    cnd_2ae0f4 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2ae0f4) goto L_2ae040;
    return sub_2F373C(r5 + 8, *G<u32>(r5 + 4), 4, 0x3c9f64, f0, f1, 0, 0, f2, f3);
L_2ae11c:
    return r0;
}

// 0x2adfd0: machine-generated draft
// not decompiled yet: sub_2F373C, sub_2F7B30, sub_2F7DC4, sub_309F14, sub_30A05C
GFUNC(0x2adfd0, u32, sub_2ADFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2ae0f4{};
    *G<u32>(r0 + 0x3e0) = r1;
    t1 = *G<u32>(r0 + 0x3d8);
    t3 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_309F14(t3, r1 & 0xff);
    t5 = *G<u32>(r0 + 0x3b0);
    *G<u32>(t5 + 4) = 0;
    *G<u8>(t5 + 0x408) = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    r4 = r0;
    r8 = r1;
    r9 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r7 = t4;
    r1 = 0;
    r0 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    if (((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4)) != 0) {
        *G<u16>(r5 + 8) = r1;
        t6 = *G<u16>(r5 + 0xa);
        *G<u16>(r5 + 0xa) = t6 & 0x8000;
        *G<u32>(r5 + 4) = 1;
        r1 = t6 & 0x8000;
        r0 = 1;
    }
    r4 = 0;
L_2ae040:
    t8 = (u32)sub_2F7DC4(0, r4, 0);
    t9 = xr.r1;
    r0 = t8;
    r2 = 0;
    r1 = t9;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    if (r4 == r7) {
        r6 = ((r4 != 0) ? (r0 + 1) : r6);
    }
    if (r6 != 0) {
        t11 = (u32)sub_2F7B30(0, r4, r8 & 0xff);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u32>(r5 + 4);
            r0 = t12;
            if ((s32)t12 >= (s32)0x100) goto L_2ae11c;
            *G<u16>((r5 + (r0 << 2)) + 8) = r4;
            t13 = *G<u32>(r5 + 4);
            t14 = *G<u16>((r5 + (t13 << 2)) + 0xa);
            *G<u16>((r5 + (t13 << 2)) + 0xa) = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r0 = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r2 = (r6 << 0x11) >> 0x11;
            r1 = r5 + (t13 << 2);
            if (r4 == r7) {
                r0 = ((r4 != 0) ? (r0 | 0x8000) : r0);
                if (r4 != 0) goto L_2ae0dc;
            }
            r0 = r0 & 0xffff7fff;
        L_2ae0dc:
            t15 = *G<u32>(r5 + 4);
            *G<u16>((r5 + (t15 << 2)) + 0xa) = r0;
            t16 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t16 + 1;
            r1 = r5 + (t15 << 2);
            r0 = t16 + 1;
        }
    }
    cnd_2ae0f4 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2ae0f4) goto L_2ae040;
    return sub_2F373C(r5 + 8, *G<u32>(r5 + 4), 4, 0x3c9f64, f0, f1, 0, 0, f2, f3);
L_2ae11c:
    return r0;
}

// 0x2ae128: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_317FC8
GFUNC(0x2ae128, u32, sub_2AE128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t18{}, t19{}, t21{}, t22{}, t23{}, t5{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<float>(fr + 0x38);
    r6 = r2;
    r5 = r0 + (r1 << 2);
    r7 = r3;
    r4 = t1;
    f18 = t2;
    f16 = t3;
    f17 = t4;
    r2 = fr + 0x34;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 1;
        t5 = *G<u32>(r0 + 0x3f8);
        t7 = (u32)sub_2D9914(t5, *G<u32>(0x51bdb8 + (r1 << 2)), 0x2ae20c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r5 + 0x35c) = t7;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t7;
    }
    t8 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 0x14);
    t12 = vcallx(t9, 4, *G<u32>(*G<u32>(t9) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    *G<float>(fr + 0) = f18;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t18 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), r6, r7, t14, t15, *G<u32>(fr + 0), *G<u32>(fr + 4), t16, t17, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = *G<u8>(r4 + 0x11c);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t23 = (u32)sub_2D95BC(r4, 0x11);
    return r4;
}

// 0x2ae210: machine-generated draft
// not decompiled yet: sub_132A44, sub_2AEAC8, sub_2AEDE8, sub_2B3C6C, sub_2C6E3C, sub_2E19FC, sub_2E31F0, sub_2E64DC, sub_2E9750, sub_2E9824, sub_2F2EF8, sub_2FE564, sub_301824, sub_303084, sub_303094, sub_304688, sub_309828, sub_309F14, sub_309F3C, sub_30A05C, sub_3150D4, sub_320DD4
GFUNC(0x2ae210, u32, sub_2AE210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t126{}, t127{}, t128{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t148{}, t150{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t161{}, t162{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t174{}, t175{}, t177{}, t178{}, t179{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t4{}, t40{}, t42{}, t44{}, t48{}, t5{}, t50{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t96{}, t97{}, t98{}, t99{};
    float t116{}, t125{}, t190{}, t191{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t37{}, t38{}, t47{}, t51{}, t52{}, t53{}, t54{}, t92{}, t93{}, t94{}, t95{};
    bool fc_2ae5e0_ne{};
    u32 fl_2ae5b4a{}, fl_2ae5b4b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(r0 + 0x374) = 0xffffffff;
    *G<u32>(r0 + 0x378) = 0xffffffff;
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1 + 2;
    *G<u32>(fr + 96) = r1 + 1;
    t1 = *G<u32>(r0 + 0x14);
    r2 = r1 + 1;
    r4 = r0;
    r6 = r1 + 2;
    r1 = r1 + 2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t2 & 0xfffffffe;
        r1 = t2 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t3 = *G<u32>(r4 + 0x374);
    if ((t3 + 1) != 0) { t4 = *G<u32>(r4 + 0x378); }
    t5 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    if (t5 != 0) { *G<u32>(r4 + 0x380) = 0; }
    t6 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    r0 = (((t3 + 1) != 0) ? t4 : (r0 + 1));
    r1 = t3;
    r9 = 0;
    r8 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x378);
        t10 = (u32)sub_309F14(t8, t9 & 0xff);
        *G<u32>(r4 + 0x380) = t10;
        r0 = t10;
        r1 = t9 & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    *G<u32>(fr + 0x2c) = ((t12 != 0) ? 1 : t12);
    t14 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    *G<u32>(fr + 0x28) = ((t14 != 0) ? 1 : t14);
    t16 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x22);
    r10 = 0x540a10;
    r1 = 0x22;
    r0 = t16;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(0x51b3f0);
        r0 = t17;
        if (t17 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t19 = (u32)sub_304688(*G<u32>(r10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t20 = xr.r1;
            r3 = 0;
            r0 = t19;
            r2 = 0;
            r1 = t20;
            r14 = 0;
        }
    }
    t21 = *G<u32>(r4 + 0x35c);
    t22 = *G<u32>(t21 + 8);
    r1 = t21;
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r2 = t23 | 1;
    }
    t24 = *G<u32>(r1 + 0xc);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t25 | 1;
        r1 = t25 | 1;
    }
    t26 = (u32)sub_309828(r4);
    t27 = *G<u32>(r4 + 0x368);
    t28 = *G<u16>(t27 + 0xc0);
    t29 = *G<u16>(t27 + 0xc2);
    r0 = t29;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 <= t29) {
        t30 = *G<u32>(r4 + 0x35c);
        t31 = *G<u32>(0x5b1e50);
        t33 = *G<u32>(*G<u32>(0x5b1e54) + (0xfffffffc + (t31 << 2)));
        t35 = (u32)sub_2E9824(*G<u32>(t30 + 4), t33, 0, 0, f0, f1, 0, 0, f2, f3);
        t37 = xr.s2;
        t38 = xr.s3;
        *G<u8>(t35 + 0xb7) = (*G<u8>(t35 + 0xb7) & 0xfe) | 1;
        t40 = *G<u32>(t30 + 4);
        *G<u8>(t40 + 0x1cf) = *G<u8>(t40 + 0x1cf) | 4;
        t42 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x18) = 0x4c7618;
        *G<u32>(fr + 0x20) = t42;
        *G<u32>(fr + 0x24) = r9;
        t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x2ae6dc, 0, 0, 0.0f, 0.0f, 0, 0, t37, t38);
        t47 = xr.s3;
        *G<u32>(fr + 0x24) = t44;
        t48 = (u32)sub_2E9750(fr + 0x30, fr + 0x18);
        t50 = *G<u32>(fr + 0x24);
        t51 = *G<float>(t50 + 0x48);
        t52 = *G<float>(t50 + 0x4c);
        t53 = *G<float>(fr + 0x30);
        t54 = *G<float>(fr + 0x34);
        t56 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
        t57 = *G<u8>(t56 + 0x1ce);
        r0 = t56;
        r5 = 0;
        r1 = (u32)(u16)((u32)(u16)ftos(t51) | (ftos(t52) << 0x10));
        r7 = 0;
        r2 = t57;
        r3 = ((u32)(u16)ftos(t51) | (ftos(t52) << 0x10)) >> 0x10;
        r12 = 0x190;
        r14 = (u32)(u16)ftou(t54);
        f0 = u2f(ftou(t53));
        f1 = u2f(ftou(t54));
        f3 = t47;
        r11 = (u32)(u16)ftou(t53);
        if (t57 == 1) {
            r12 = 0x140;
            r5 = 0x28;
            r7 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = 1;
        *G<u16>(r0 + 0xd0) = (r7 + (0xf0 - r3)) - r14;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r12 - r1) + r5) - r11);
        *G<u16>(r0 + 0xd4) = r3;
        *G<u16>(r0 + 0xd6) = r1;
        if ((u32)(u16)(((r12 - r1) + r5) - r11) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
        r12 = (u32)(u16)(((r12 - r1) + r5) - r11);
        r2 = 0xf0 - r3;
        r0 = r0 + 0xcc;
        r5 = (r7 + (0xf0 - r3)) - r14;
        r7 = 1;
    }
    t58 = *G<u32>(r4 + 0x37c);
    r1 = t58;
    if ((s32)t58 >= (s32)0) {
        t60 = (u32)sub_2AEDE8(*G<u32>(r4 + 0x368), r1, 0, 0, f0);
        r3 = 0;
        r0 = t60;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t61 = *G<u32>(r4 + 0x2cc);
        r0 = t61;
        if (t61 == 0) {
            t62 = *G<u32>(r4 + 0x368);
            t63 = *G<u8>(r4 + 0x22c);
            t65 = *G<u32>(*G<u32>(t62 + 0xe0));
            r0 = r4 + 0x228;
            r2 = t63;
            r1 = t65;
            if (t63 == 1) {
                *G<u32>(r0 + 0xa4) = r1;
                t66 = *G<u32>(r0);
                *G<u32>(r0) = (t66 & 0xfffffff9) | 1;
                r1 = (t66 & 0xfffffff9) | 1;
            }
        }
    }
    t68 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t69 = *G<u32>(r4 + 0x360);
    t70 = *G<u32>(t69 + 8);
    r5 = 0x5408e8;
    r0 = t70;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t71 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t71 | 1;
        r2 = t71 | 1;
    }
    t72 = *G<u32>(r1 + 0xc);
    r0 = t72;
    if (t72 != 0) {
        t73 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t73 | 1;
        r1 = t73 | 1;
    }
    t74 = *G<u32>(0x51b3f0);
    r11 = 0x51b3f0;
    r0 = t74;
    if (t74 == 0) {
        t76 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t76;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t76 == 0) goto L_2ae564;
    }
    t77 = (u32)sub_2B3C6C(r4 + 0x228);
    r0 = t77;
    r1 = 0;
    r14 = 0;
L_2ae564:
    t78 = *G<u32>(r4 + 0x374);
    if ((t78 + 1) != 0) { t79 = *G<u32>(r4 + 0x378); }
    t80 = ((t78 + 1) == 0) || (((((t78 + 1) != 0) ? t79 : t78) + 1) == 0);
    r0 = (((t78 + 1) != 0) ? t79 : t78);
    if (t80 == 0) {
        t81 = *G<u32>(r4 + 0x364);
        t84 = vcallx(t81, 2, *G<u32>(*G<u32>(t81) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t206 = xr.s3;
        t205 = xr.s2;
        t204 = xr.s1;
        t203 = xr.s0;
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t203;
        f1 = t204;
        f2 = t205;
        f3 = t206;
        if (t84 > 1) {
            t85 = *G<u32>(r4 + 0x364);
            t88 = vcallx(t85, 3, 0, *G<u32>(*G<u32>(t85) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t95 = xr.s3;
            t94 = xr.s2;
            t93 = xr.s1;
            t92 = xr.s0;
            t89 = *G<u16>(t88);
            t90 = *G<u32>(r4 + 0x374);
            t96 = (u32)sub_2AEAC8(t90, *G<u32>(r4 + 0x380), t89, 0, t92, t93, 0, 0, t94, t95);
            r0 = t96;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x385) = 1;
    *G<u8>(r4 + 0x36c) = r9;
    t97 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t97 - 1;
    fl_2ae5b4a = t97 - 1;
    fl_2ae5b4b = 0;
    fc_2ae5e0_ne = (t97 - 1) != 0;
    r0 = t97 - 1;
    if ((t97 - 1) == 0) {
        t98 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t98 | 1;
        fc_2ae5e0_ne = fl_2ae5b4a != fl_2ae5b4b;
        r0 = t98 | 1;
    }
    if (!fc_2ae5e0_ne) {
        t99 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t99 | 1;
        r0 = t99 | 1;
    }
    r7 = 0x540948;
    f17 = 1.0f;
    f16 = 0.0f;
L_2ae600:
    t100 = *G<u8>(r4 + 0x36c);
    r0 = t100;
    if (t100 != 0) {
        if (r0 == 1) goto L_2ae7c0;
        if (r0 != 2) goto L_2ae850;
        goto L_2ae670;
    }
    t101 = *G<u32>(r4 + 0x14);
    r0 = t101;
    if (t101 == 0) {
        t102 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t102 | 1;
        r0 = t102 | 1;
    }
    t104 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t104;
    if ((t104 + 1) == 0) goto L_2ae65c;
    r0 = 0;
L_2ae64c:
    return r0;
L_2ae65c:
    t106 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ae850;
L_2ae670:
    t107 = *G<u32>(r4 + 0x364);
    t108 = *G<u32>(r4 + 0x370);
    t109 = *G<u32>(t107);
    t111 = vcallx(t107, 3, t108, t109, *G<u32>(t109 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t209 = xr.s3;
    t208 = xr.s2;
    t207 = xr.s1;
    t112 = *G<u16>(t111 + 2);
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t207;
    f2 = t208;
    f3 = t209;
    if ((t112 & 0x8000) != 0) {
        t114 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f17, f1, 0, 0, f2, f3);
        t115 = xr.r1;
        t116 = xr.s1;
        *G<u8>(r4 + 0x36c) = r9;
        t117 = *G<u32>(r4 + 0x14);
        r0 = t117;
        r2 = 0;
        r1 = t115;
        r3 = 0;
        r14 = 0;
        f1 = t116;
        if (t117 != 0) goto L_2ae850;
        t118 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t118 | 1;
        r0 = t118 | 1;
        goto L_2ae850;
    }
    t119 = *G<u16>(r0);
    *G<u32>(fr + 8) = t119;
    t121 = (u32)sub_2E31F0(0, t119);
    *G<u32>(fr + 0) = t121;
    t123 = (u32)sub_132A44(*G<u32>(0x540d80), 0x34, 0, 0, f17, f1, 0, 0, f2, f3);
    t124 = xr.r1;
    t125 = xr.s1;
    t126 = *G<u32>(fr + 0x60);
    r0 = t126;
    r1 = t124;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t125;
    if (t126 != 0) {
        t127 = *G<u32>(r4 + 0x374);
        t128 = *G<u32>(fr + 0);
        t130 = (u32)sub_2C6E3C((((s32)t127 < (s32)0) ? 0 : t127) & 0xff, t128, *G<u32>(fr + 0x60), 0, 0.0f, f1);
        if (t130 == 0) { *G<u8>(r4 + 0x36c) = r9; }
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t130 == 0) goto L_2ae850;
        t131 = *G<u32>(fr + 8);
        *G<u16>(r6) = t131;
        *G<u8>(r4 + 0x36c) = 3;
        r0 = t131;
        r1 = 3;
        r8 = 1;
        goto L_2ae850;
    }
    *G<u16>(r6) = *G<u32>(fr + 8);
    t133 = *G<u32>(r10);
    t134 = (u32)sub_303094(t133, 0x15);
    r0 = t134;
    r1 = 0x15;
    r8 = t133;
    r2 = 0;
    r14 = 0;
    if (t134 != 0) {
        t135 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t136 = xr.r1;
        r1 = t136;
        r0 = t135;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
    r8 = 1;
    goto L_2ae850;
L_2ae7c0:
    t137 = *G<u32>(r4 + 0x374);
    r0 = t137;
    if ((t137 + 1) != 0) {
        t138 = *G<u32>(r4 + 0x378);
        r0 = t138;
        if ((t138 + 1) != 0) {
            *G<float>(fr + 0x18) = f16;
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<u32>(fr + 4) = fr + 0x18;
            t140 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            t142 = (u32)sub_3150D4(t140, *G<u32>(fr + 4), 0, 0);
            t143 = *G<u32>(r4 + 0x380);
            t144 = *G<u32>(r4 + 0x374);
            t146 = (u32)sub_2E19FC(t144, (u32)(u16)t143, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t146;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u16>(r6) = r9;
    goto L_2ae838;
L_2ae820:
    t148 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t148;
    if ((t148 + 1) != 0) goto L_2aeaa8;
    t150 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae838:
    t152 = *G<u32>(*G<u32>(r4 + 0x368) + 0x18);
    r0 = t152;
    if ((t152 & 4) != 0) goto L_2ae820;
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
L_2ae850:
    t153 = *G<u32>(r11);
    r0 = t153;
    if (t153 == 0) {
        t155 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t155;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t155 == 0) goto L_2ae880;
    }
    t157 = (u32)sub_301824(*G<u32>(r4 + 0x374), 0);
    r0 = t157;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae880:
    t158 = *G<u8>(r4 + 0x36c);
    r0 = t158;
    if (t158 != 3) goto L_2ae600;
    t159 = *G<u32>(fr + 0x2c);
    r0 = t159;
    if (t159 != 0) {
        t161 = (u32)sub_303094(*G<u32>(r10), 0x11);
        r0 = t161;
        r1 = 0x11;
        r2 = 0;
        r14 = 0;
        if (t161 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t162 = *G<u32>(r4 + 0x374);
            t164 = (u32)sub_304688(*G<u32>(r10), 0x11, t162, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t165 = xr.r1;
            r2 = 0;
            r0 = t164;
            r3 = 0;
            r1 = t165;
            r14 = 0;
        }
    }
    t166 = *G<u32>(fr + 0x28);
    r0 = t166;
    if (t166 != 0) {
        t168 = (u32)sub_303094(*G<u32>(r10), 0x12);
        r0 = t168;
        r1 = 0x12;
        r2 = 0;
        r14 = 0;
        if (t168 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t169 = *G<u32>(r4 + 0x374);
            t171 = (u32)sub_304688(*G<u32>(r10), 0x12, t169, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t172 = xr.r1;
            r2 = 0;
            r0 = t171;
            r3 = 0;
            r1 = t172;
            r14 = 0;
        }
    }
    t174 = (u32)sub_303094(*G<u32>(r10), 0x15);
    if (t174 != 0) { t175 = (u32)sub_303084(0, t174, 0, r3, f0, f1, 0, 0, f2, f3); }
    t177 = *G<u32>(r10);
    t178 = (u32)sub_303094(t177, 9);
    if (t178 != 0) { t179 = (u32)sub_303084(0, t178, 0, r3, f0, f1, 0, 0, f2, f3); }
    t182 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
    r5 = t177;
    r1 = 0x22;
    r0 = t182;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t182 != 0) {
        t183 = *G<u32>(r11);
        r0 = t183;
        if (t183 == 0) {
            t185 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            r0 = t185;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t185;
            if (t185 != 0) {
                t186 = *G<u32>(r7 + 0x10);
                t187 = *G<u32>(t186 + 0x10);
                r5 = t186;
                r0 = t187;
                if ((t187 & 8) != 0) {
                    t188 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t188;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t190 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - f16;
                f0 = t190;
                f5 = 65536.0f;
                f4 = 0.15915493667125702f;
                f3 = 6.2831854820251465f;
                f2 = (!(t190 > f16) ? -t190 : t190);
                f1 = f16;
                r1 = 0x40490fdb;
                r0 = f2u((!(t190 > f16) ? -t190 : t190));
                if ((s32)f2u((!(t190 > f16) ? -t190 : t190)) > (s32)0x40490fdb) {
                    t191 = f0 + (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0)) * f3;
                    f2 = (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    r0 = (!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    f0 = t191;
                }
                *G<float>(fr + 0x24) = f1;
                *G<float>(fr + 0x28) = f1;
                *G<float>(fr + 0x2c) = f1;
                *G<float>(fr + 0x18) = f1;
                *G<float>(fr + 0x1c) = f0;
                *G<float>(fr + 0x20) = f1;
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                t193 = (u32)sub_2E64DC(*G<u32>(r7 + 0x30), fr + 0x18, fr + 0x24, 0, 0.15000000596046448f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t193;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t194 = *G<u32>(r10);
            t195 = (u32)sub_303094(t194, 0xc);
            if (t195 != 0) { t196 = (u32)sub_303084(0, t195, 0, r3, f0, f1, 0, 0, f2, f3); }
            if (t195 != 0) { t197 = xr.r1; }
            r5 = t194;
            r1 = ((t195 != 0) ? t197 : t195);
            r0 = ((t195 != 0) ? t196 : ((t195 != 0) ? t194 : t195));
            r2 = 0;
            r14 = 0;
        }
    }
    if (r8 == 0) { *G<u16>(r6) = r9; }
    t198 = *G<u32>(r4 + 0x360);
    t199 = *G<u32>(t198 + 8);
    r1 = t198;
    r0 = t199;
    if (t199 != 0) {
        t200 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t200 & 0xfffffffe;
        r2 = t200 & 0xfffffffe;
    }
    t201 = *G<u32>(r1 + 0xc);
    r0 = t201;
    if (t201 != 0) {
        t202 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t202 & 0xfffffffe;
        r1 = t202 & 0xfffffffe;
    }
L_2aeaa8:
    r0 = r8;
    goto L_2ae64c;
}

// 0x2ae228: machine-generated draft
// not decompiled yet: sub_132A44, sub_2AEAC8, sub_2AEDE8, sub_2B3C6C, sub_2C6E3C, sub_2E19FC, sub_2E31F0, sub_2E64DC, sub_2E9750, sub_2E9824, sub_2F2EF8, sub_2FE564, sub_301824, sub_303084, sub_303094, sub_304688, sub_309828, sub_309F14, sub_309F3C, sub_30A05C, sub_3150D4, sub_320DD4
GFUNC(0x2ae228, u32, sub_2AE228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t126{}, t127{}, t128{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t148{}, t150{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t161{}, t162{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t174{}, t175{}, t177{}, t178{}, t179{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t4{}, t40{}, t42{}, t44{}, t48{}, t5{}, t50{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t96{}, t97{}, t98{}, t99{};
    float t116{}, t125{}, t190{}, t191{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t37{}, t38{}, t47{}, t51{}, t52{}, t53{}, t54{}, t92{}, t93{}, t94{}, t95{};
    bool fc_2ae5e0_ne{};
    u32 fl_2ae5b4a{}, fl_2ae5b4b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1;
    *G<u32>(fr + 96) = r2;
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t2 & 0xfffffffe;
        r1 = t2 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t3 = *G<u32>(r4 + 0x374);
    if ((t3 + 1) != 0) { t4 = *G<u32>(r4 + 0x378); }
    t5 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    if (t5 != 0) { *G<u32>(r4 + 0x380) = 0; }
    t6 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    r0 = (((t3 + 1) != 0) ? t4 : (r0 + 1));
    r1 = t3;
    r9 = 0;
    r8 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x378);
        t10 = (u32)sub_309F14(t8, t9 & 0xff);
        *G<u32>(r4 + 0x380) = t10;
        r0 = t10;
        r1 = t9 & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    *G<u32>(fr + 0x2c) = ((t12 != 0) ? 1 : t12);
    t14 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    *G<u32>(fr + 0x28) = ((t14 != 0) ? 1 : t14);
    t16 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x22);
    r10 = 0x540a10;
    r1 = 0x22;
    r0 = t16;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(0x51b3f0);
        r0 = t17;
        if (t17 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t19 = (u32)sub_304688(*G<u32>(r10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t20 = xr.r1;
            r3 = 0;
            r0 = t19;
            r2 = 0;
            r1 = t20;
            r14 = 0;
        }
    }
    t21 = *G<u32>(r4 + 0x35c);
    t22 = *G<u32>(t21 + 8);
    r1 = t21;
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r2 = t23 | 1;
    }
    t24 = *G<u32>(r1 + 0xc);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t25 | 1;
        r1 = t25 | 1;
    }
    t26 = (u32)sub_309828(r4);
    t27 = *G<u32>(r4 + 0x368);
    t28 = *G<u16>(t27 + 0xc0);
    t29 = *G<u16>(t27 + 0xc2);
    r0 = t29;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 <= t29) {
        t30 = *G<u32>(r4 + 0x35c);
        t31 = *G<u32>(0x5b1e50);
        t33 = *G<u32>(*G<u32>(0x5b1e54) + (0xfffffffc + (t31 << 2)));
        t35 = (u32)sub_2E9824(*G<u32>(t30 + 4), t33, 0, 0, f0, f1, 0, 0, f2, f3);
        t37 = xr.s2;
        t38 = xr.s3;
        *G<u8>(t35 + 0xb7) = (*G<u8>(t35 + 0xb7) & 0xfe) | 1;
        t40 = *G<u32>(t30 + 4);
        *G<u8>(t40 + 0x1cf) = *G<u8>(t40 + 0x1cf) | 4;
        t42 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x18) = 0x4c7618;
        *G<u32>(fr + 0x20) = t42;
        *G<u32>(fr + 0x24) = r9;
        t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x2ae6dc, 0, 0, 0.0f, 0.0f, 0, 0, t37, t38);
        t47 = xr.s3;
        *G<u32>(fr + 0x24) = t44;
        t48 = (u32)sub_2E9750(fr + 0x30, fr + 0x18);
        t50 = *G<u32>(fr + 0x24);
        t51 = *G<float>(t50 + 0x48);
        t52 = *G<float>(t50 + 0x4c);
        t53 = *G<float>(fr + 0x30);
        t54 = *G<float>(fr + 0x34);
        t56 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
        t57 = *G<u8>(t56 + 0x1ce);
        r0 = t56;
        r5 = 0;
        r1 = (u32)(u16)((u32)(u16)ftos(t51) | (ftos(t52) << 0x10));
        r7 = 0;
        r2 = t57;
        r3 = ((u32)(u16)ftos(t51) | (ftos(t52) << 0x10)) >> 0x10;
        r12 = 0x190;
        r14 = (u32)(u16)ftou(t54);
        f0 = u2f(ftou(t53));
        f1 = u2f(ftou(t54));
        f3 = t47;
        r11 = (u32)(u16)ftou(t53);
        if (t57 == 1) {
            r12 = 0x140;
            r5 = 0x28;
            r7 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = 1;
        *G<u16>(r0 + 0xd0) = (r7 + (0xf0 - r3)) - r14;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r12 - r1) + r5) - r11);
        *G<u16>(r0 + 0xd4) = r3;
        *G<u16>(r0 + 0xd6) = r1;
        if ((u32)(u16)(((r12 - r1) + r5) - r11) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
        r12 = (u32)(u16)(((r12 - r1) + r5) - r11);
        r2 = 0xf0 - r3;
        r0 = r0 + 0xcc;
        r5 = (r7 + (0xf0 - r3)) - r14;
        r7 = 1;
    }
    t58 = *G<u32>(r4 + 0x37c);
    r1 = t58;
    if ((s32)t58 >= (s32)0) {
        t60 = (u32)sub_2AEDE8(*G<u32>(r4 + 0x368), r1, 0, 0, f0);
        r3 = 0;
        r0 = t60;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t61 = *G<u32>(r4 + 0x2cc);
        r0 = t61;
        if (t61 == 0) {
            t62 = *G<u32>(r4 + 0x368);
            t63 = *G<u8>(r4 + 0x22c);
            t65 = *G<u32>(*G<u32>(t62 + 0xe0));
            r0 = r4 + 0x228;
            r2 = t63;
            r1 = t65;
            if (t63 == 1) {
                *G<u32>(r0 + 0xa4) = r1;
                t66 = *G<u32>(r0);
                *G<u32>(r0) = (t66 & 0xfffffff9) | 1;
                r1 = (t66 & 0xfffffff9) | 1;
            }
        }
    }
    t68 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t69 = *G<u32>(r4 + 0x360);
    t70 = *G<u32>(t69 + 8);
    r5 = 0x5408e8;
    r0 = t70;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t71 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t71 | 1;
        r2 = t71 | 1;
    }
    t72 = *G<u32>(r1 + 0xc);
    r0 = t72;
    if (t72 != 0) {
        t73 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t73 | 1;
        r1 = t73 | 1;
    }
    t74 = *G<u32>(0x51b3f0);
    r11 = 0x51b3f0;
    r0 = t74;
    if (t74 == 0) {
        t76 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t76;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t76 == 0) goto L_2ae564;
    }
    t77 = (u32)sub_2B3C6C(r4 + 0x228);
    r0 = t77;
    r1 = 0;
    r14 = 0;
L_2ae564:
    t78 = *G<u32>(r4 + 0x374);
    if ((t78 + 1) != 0) { t79 = *G<u32>(r4 + 0x378); }
    t80 = ((t78 + 1) == 0) || (((((t78 + 1) != 0) ? t79 : t78) + 1) == 0);
    r0 = (((t78 + 1) != 0) ? t79 : t78);
    if (t80 == 0) {
        t81 = *G<u32>(r4 + 0x364);
        t84 = vcallx(t81, 2, *G<u32>(*G<u32>(t81) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t206 = xr.s3;
        t205 = xr.s2;
        t204 = xr.s1;
        t203 = xr.s0;
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t203;
        f1 = t204;
        f2 = t205;
        f3 = t206;
        if (t84 > 1) {
            t85 = *G<u32>(r4 + 0x364);
            t88 = vcallx(t85, 3, 0, *G<u32>(*G<u32>(t85) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t95 = xr.s3;
            t94 = xr.s2;
            t93 = xr.s1;
            t92 = xr.s0;
            t89 = *G<u16>(t88);
            t90 = *G<u32>(r4 + 0x374);
            t96 = (u32)sub_2AEAC8(t90, *G<u32>(r4 + 0x380), t89, 0, t92, t93, 0, 0, t94, t95);
            r0 = t96;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x385) = 1;
    *G<u8>(r4 + 0x36c) = r9;
    t97 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t97 - 1;
    fl_2ae5b4a = t97 - 1;
    fl_2ae5b4b = 0;
    fc_2ae5e0_ne = (t97 - 1) != 0;
    r0 = t97 - 1;
    if ((t97 - 1) == 0) {
        t98 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t98 | 1;
        fc_2ae5e0_ne = fl_2ae5b4a != fl_2ae5b4b;
        r0 = t98 | 1;
    }
    if (!fc_2ae5e0_ne) {
        t99 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t99 | 1;
        r0 = t99 | 1;
    }
    r7 = 0x540948;
    f17 = 1.0f;
    f16 = 0.0f;
L_2ae600:
    t100 = *G<u8>(r4 + 0x36c);
    r0 = t100;
    if (t100 != 0) {
        if (r0 == 1) goto L_2ae7c0;
        if (r0 != 2) goto L_2ae850;
        goto L_2ae670;
    }
    t101 = *G<u32>(r4 + 0x14);
    r0 = t101;
    if (t101 == 0) {
        t102 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t102 | 1;
        r0 = t102 | 1;
    }
    t104 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t104;
    if ((t104 + 1) == 0) goto L_2ae65c;
    r0 = 0;
L_2ae64c:
    return r0;
L_2ae65c:
    t106 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ae850;
L_2ae670:
    t107 = *G<u32>(r4 + 0x364);
    t108 = *G<u32>(r4 + 0x370);
    t109 = *G<u32>(t107);
    t111 = vcallx(t107, 3, t108, t109, *G<u32>(t109 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t209 = xr.s3;
    t208 = xr.s2;
    t207 = xr.s1;
    t112 = *G<u16>(t111 + 2);
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t207;
    f2 = t208;
    f3 = t209;
    if ((t112 & 0x8000) != 0) {
        t114 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f17, f1, 0, 0, f2, f3);
        t115 = xr.r1;
        t116 = xr.s1;
        *G<u8>(r4 + 0x36c) = r9;
        t117 = *G<u32>(r4 + 0x14);
        r0 = t117;
        r2 = 0;
        r1 = t115;
        r3 = 0;
        r14 = 0;
        f1 = t116;
        if (t117 != 0) goto L_2ae850;
        t118 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t118 | 1;
        r0 = t118 | 1;
        goto L_2ae850;
    }
    t119 = *G<u16>(r0);
    *G<u32>(fr + 8) = t119;
    t121 = (u32)sub_2E31F0(0, t119);
    *G<u32>(fr + 0) = t121;
    t123 = (u32)sub_132A44(*G<u32>(0x540d80), 0x34, 0, 0, f17, f1, 0, 0, f2, f3);
    t124 = xr.r1;
    t125 = xr.s1;
    t126 = *G<u32>(fr + 0x60);
    r0 = t126;
    r1 = t124;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t125;
    if (t126 != 0) {
        t127 = *G<u32>(r4 + 0x374);
        t128 = *G<u32>(fr + 0);
        t130 = (u32)sub_2C6E3C((((s32)t127 < (s32)0) ? 0 : t127) & 0xff, t128, *G<u32>(fr + 0x60), 0, 0.0f, f1);
        if (t130 == 0) { *G<u8>(r4 + 0x36c) = r9; }
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t130 == 0) goto L_2ae850;
        t131 = *G<u32>(fr + 8);
        *G<u16>(r6) = t131;
        *G<u8>(r4 + 0x36c) = 3;
        r0 = t131;
        r1 = 3;
        r8 = 1;
        goto L_2ae850;
    }
    *G<u16>(r6) = *G<u32>(fr + 8);
    t133 = *G<u32>(r10);
    t134 = (u32)sub_303094(t133, 0x15);
    r0 = t134;
    r1 = 0x15;
    r8 = t133;
    r2 = 0;
    r14 = 0;
    if (t134 != 0) {
        t135 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t136 = xr.r1;
        r1 = t136;
        r0 = t135;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
    r8 = 1;
    goto L_2ae850;
L_2ae7c0:
    t137 = *G<u32>(r4 + 0x374);
    r0 = t137;
    if ((t137 + 1) != 0) {
        t138 = *G<u32>(r4 + 0x378);
        r0 = t138;
        if ((t138 + 1) != 0) {
            *G<float>(fr + 0x18) = f16;
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<u32>(fr + 4) = fr + 0x18;
            t140 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            t142 = (u32)sub_3150D4(t140, *G<u32>(fr + 4), 0, 0);
            t143 = *G<u32>(r4 + 0x380);
            t144 = *G<u32>(r4 + 0x374);
            t146 = (u32)sub_2E19FC(t144, (u32)(u16)t143, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t146;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u16>(r6) = r9;
    goto L_2ae838;
L_2ae820:
    t148 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t148;
    if ((t148 + 1) != 0) goto L_2aeaa8;
    t150 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae838:
    t152 = *G<u32>(*G<u32>(r4 + 0x368) + 0x18);
    r0 = t152;
    if ((t152 & 4) != 0) goto L_2ae820;
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
L_2ae850:
    t153 = *G<u32>(r11);
    r0 = t153;
    if (t153 == 0) {
        t155 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t155;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t155 == 0) goto L_2ae880;
    }
    t157 = (u32)sub_301824(*G<u32>(r4 + 0x374), 0);
    r0 = t157;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae880:
    t158 = *G<u8>(r4 + 0x36c);
    r0 = t158;
    if (t158 != 3) goto L_2ae600;
    t159 = *G<u32>(fr + 0x2c);
    r0 = t159;
    if (t159 != 0) {
        t161 = (u32)sub_303094(*G<u32>(r10), 0x11);
        r0 = t161;
        r1 = 0x11;
        r2 = 0;
        r14 = 0;
        if (t161 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t162 = *G<u32>(r4 + 0x374);
            t164 = (u32)sub_304688(*G<u32>(r10), 0x11, t162, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t165 = xr.r1;
            r2 = 0;
            r0 = t164;
            r3 = 0;
            r1 = t165;
            r14 = 0;
        }
    }
    t166 = *G<u32>(fr + 0x28);
    r0 = t166;
    if (t166 != 0) {
        t168 = (u32)sub_303094(*G<u32>(r10), 0x12);
        r0 = t168;
        r1 = 0x12;
        r2 = 0;
        r14 = 0;
        if (t168 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t169 = *G<u32>(r4 + 0x374);
            t171 = (u32)sub_304688(*G<u32>(r10), 0x12, t169, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t172 = xr.r1;
            r2 = 0;
            r0 = t171;
            r3 = 0;
            r1 = t172;
            r14 = 0;
        }
    }
    t174 = (u32)sub_303094(*G<u32>(r10), 0x15);
    if (t174 != 0) { t175 = (u32)sub_303084(0, t174, 0, r3, f0, f1, 0, 0, f2, f3); }
    t177 = *G<u32>(r10);
    t178 = (u32)sub_303094(t177, 9);
    if (t178 != 0) { t179 = (u32)sub_303084(0, t178, 0, r3, f0, f1, 0, 0, f2, f3); }
    t182 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
    r5 = t177;
    r1 = 0x22;
    r0 = t182;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t182 != 0) {
        t183 = *G<u32>(r11);
        r0 = t183;
        if (t183 == 0) {
            t185 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            r0 = t185;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t185;
            if (t185 != 0) {
                t186 = *G<u32>(r7 + 0x10);
                t187 = *G<u32>(t186 + 0x10);
                r5 = t186;
                r0 = t187;
                if ((t187 & 8) != 0) {
                    t188 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t188;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t190 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - f16;
                f0 = t190;
                f5 = 65536.0f;
                f4 = 0.15915493667125702f;
                f3 = 6.2831854820251465f;
                f2 = (!(t190 > f16) ? -t190 : t190);
                f1 = f16;
                r1 = 0x40490fdb;
                r0 = f2u((!(t190 > f16) ? -t190 : t190));
                if ((s32)f2u((!(t190 > f16) ? -t190 : t190)) > (s32)0x40490fdb) {
                    t191 = f0 + (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0)) * f3;
                    f2 = (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    r0 = (!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    f0 = t191;
                }
                *G<float>(fr + 0x24) = f1;
                *G<float>(fr + 0x28) = f1;
                *G<float>(fr + 0x2c) = f1;
                *G<float>(fr + 0x18) = f1;
                *G<float>(fr + 0x1c) = f0;
                *G<float>(fr + 0x20) = f1;
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                t193 = (u32)sub_2E64DC(*G<u32>(r7 + 0x30), fr + 0x18, fr + 0x24, 0, 0.15000000596046448f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t193;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t194 = *G<u32>(r10);
            t195 = (u32)sub_303094(t194, 0xc);
            if (t195 != 0) { t196 = (u32)sub_303084(0, t195, 0, r3, f0, f1, 0, 0, f2, f3); }
            if (t195 != 0) { t197 = xr.r1; }
            r5 = t194;
            r1 = ((t195 != 0) ? t197 : t195);
            r0 = ((t195 != 0) ? t196 : ((t195 != 0) ? t194 : t195));
            r2 = 0;
            r14 = 0;
        }
    }
    if (r8 == 0) { *G<u16>(r6) = r9; }
    t198 = *G<u32>(r4 + 0x360);
    t199 = *G<u32>(t198 + 8);
    r1 = t198;
    r0 = t199;
    if (t199 != 0) {
        t200 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t200 & 0xfffffffe;
        r2 = t200 & 0xfffffffe;
    }
    t201 = *G<u32>(r1 + 0xc);
    r0 = t201;
    if (t201 != 0) {
        t202 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t202 & 0xfffffffe;
        r1 = t202 & 0xfffffffe;
    }
L_2aeaa8:
    r0 = r8;
    goto L_2ae64c;
}

// 0x2aeac8: machine-generated draft
// not decompiled yet: sub_30220C, sub_303084, sub_303094, sub_304688
GFUNC(0x2aeac8, u32, sub_2AEAC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540a10);
    r4 = r2;
    r7 = r0;
    r8 = 0x540a10;
    r5 = r1;
    r6 = t1;
    r0 = r1 | r2;
    if ((r1 | r2) != 0) {
        t2 = (u32)sub_303094(r6, 0x12);
        if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
        t5 = *G<u32>(r8);
        t6 = (u32)sub_303094(t5, 0x11);
        if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
        t10 = (u32)sub_303094(*G<u32>(r8), 0x15);
        r1 = 0x15;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        r6 = t5;
        if (t10 == 0) goto L_2aeb74;
        return sub_30220C(r0, r7, r5, r4, f0, f1, 0, 0, f2);
    }
    t11 = (u32)sub_303094(r6, 0x15);
    r1 = t11;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2aeb94;
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2aeb74:
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_304688(*G<u32>(r8), 0x15, r7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t14 = xr.r1;
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = t14;
    r14 = 0;
L_2aeb94:
    return r0;
}

// 0x2aeba0: machine-generated draft
// not decompiled yet: sub_1A5F14, sub_2AEAC8, sub_2D7294, sub_2D72E0, sub_2D7314, sub_2E19FC, sub_303084, sub_303094, sub_304688, sub_3095D4, sub_309F3C, sub_3150D4
GFUNC(0x2aeba0, u32, sub_2AEBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t8{}, t9{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_2aebf4{}, cnd_2aec60{}, cnd_2aecc0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x36c);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r4 + 0x378);
        t4 = (u32)sub_2D72E0(*G<u32>(r4 + 0x368));
        r0 = t4;
        r5 = (((t2 + 1) != 0) ? 1 : (t2 + 1));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x540a10;
        r6 = t4;
        if (t4 != 0) goto L_2aec48;
        t5 = *G<u32>(r4 + 0x364);
        t8 = vcall(t5, 4, *G<u32>(*G<u32>(t5) + 0x10), r2, r3);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
        f2 = t59;
        f3 = t60;
        if (t8 == 0) goto L_2aec48;
        if (r5 != 0) { t9 = *G<u32>(r4 + 0x374); }
        cnd_2aebf4 = (r5 == 0) || ((((r5 != 0) ? t9 : r0) + 1) == 0);
        r0 = ((r5 != 0) ? t9 : r0);
        if (!(cnd_2aebf4)) {
            t11 = (u32)sub_2E19FC(r0, 0, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
            t12 = *G<u32>(r4 + 0x374);
            t14 = (u32)sub_2AEAC8(t12, *G<u32>(r4 + 0x380), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
            r4 = r4 + 0x374;
        }
        t15 = *G<u32>(r8);
        t16 = (u32)sub_303094(t15, 9);
        r4 = t15;
        r1 = t16;
        r0 = t16;
        r2 = 0;
        r14 = 0;
        if (t16 != 0) goto L_2aecb0;
    }
L_2aec40:
    return r0;
L_2aec48:
    t17 = *G<u32>(r4 + 0x364);
    t20 = vcall(t17, 2, *G<u32>(*G<u32>(t17) + 8), r2, r3);
    t64 = xr.s3;
    t63 = xr.s2;
    t62 = xr.s1;
    t61 = xr.s0;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t61;
    f1 = t62;
    f2 = t63;
    f3 = t64;
    if (t20 != r6) goto L_2aecc0;
    if (r5 != 0) { t21 = *G<u32>(r4 + 0x374); }
    cnd_2aec60 = (r5 == 0) || ((((r5 != 0) ? t21 : r0) + 1) == 0);
    r0 = ((r5 != 0) ? t21 : r0);
    if (!(cnd_2aec60)) {
        t22 = *G<u32>(r4 + 0x380);
        t24 = (u32)sub_2E19FC(r0, (u32)(u16)t22, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_2AEAC8(*G<u32>(r4 + 0x374), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t26;
        r14 = 0;
    }
    t27 = *G<u32>(r8);
    t28 = (u32)sub_303094(t27, 9);
    r4 = t27;
    r1 = t28;
    r0 = t28;
    r2 = 0;
    r14 = 0;
    if (t28 == 0) goto L_2aec40;
L_2aecb0:
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2aecc0:
    t29 = *G<u32>(r4 + 0x364);
    t32 = vcall(t29, 3, r6, *G<u32>(*G<u32>(t29) + 0xc), r3);
    t68 = xr.s3;
    t67 = xr.s2;
    t66 = xr.s1;
    t65 = xr.s0;
    t33 = *G<u16>(t32);
    if (r5 != 0) { t34 = *G<u32>(r4 + 0x374); }
    cnd_2aecc0 = (r5 == 0) || ((((r5 != 0) ? t34 : t32) + 1) == 0);
    r0 = ((r5 != 0) ? t34 : t32);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t65;
    f1 = t66;
    f2 = t67;
    f3 = t68;
    r7 = 0x530640;
    r5 = t33;
    if (!(cnd_2aecc0)) {
        t36 = (u32)sub_2AEAC8(r0, *G<u32>(r4 + 0x380), r5, r3, f0, f1, 0, 0, f2, f3);
        t37 = *G<u32>(r4 + 0x374);
        t39 = (u32)sub_2E19FC(t37, (u32)(u16)r5, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2D7294(0, r5, fr + 4, fr + 0x18);
        t42 = *G<u32>(fr + 4);
        *G<float>(fr + 0xc) = 0.0f;
        *G<u32>(fr + 0x10) = t42;
        *G<float>(fr + 0x14) = 0.0f;
        t44 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
        t45 = (u32)sub_3150D4(t44, fr + 0xc, 0, 0);
        r1 = 0;
        r2 = 0;
        r0 = t45;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0xc;
    }
    t46 = *G<u8>(r4 + 0x386);
    r0 = t46;
    if (t46 == 0) goto L_2aec40;
    t48 = (u32)sub_303094(*G<u32>(r8), 9);
    r0 = t48;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r4 = t48;
    r6 = 0;
    if (t48 == 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t50 = (u32)sub_304688(*G<u32>(r8), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t51 = xr.r1;
        r3 = 0;
        r0 = t50;
        r2 = 0;
        r1 = t51;
        r14 = 0;
        r4 = t50;
    }
    t52 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r6;
    t54 = (u32)sub_1A5F14(0, r5);
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t55 = (u32)sub_3095D4(r4, t54, r6, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t55;
}

// 0x2aeba4: machine-generated draft
// not decompiled yet: sub_1A5F14, sub_2AEAC8, sub_2D7294, sub_2D72E0, sub_2D7314, sub_2E19FC, sub_303084, sub_303094, sub_304688, sub_3095D4, sub_309F3C, sub_3150D4
GFUNC(0x2aeba4, u32, sub_2AEBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t8{}, t9{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_2aebf4{}, cnd_2aec60{}, cnd_2aecc0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x36c);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r4 + 0x378);
        t4 = (u32)sub_2D72E0(*G<u32>(r4 + 0x368));
        r0 = t4;
        r5 = (((t2 + 1) != 0) ? 1 : (t2 + 1));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x540a10;
        r6 = t4;
        if (t4 != 0) goto L_2aec48;
        t5 = *G<u32>(r4 + 0x364);
        t8 = vcall(t5, 4, *G<u32>(*G<u32>(t5) + 0x10), r2, r3);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
        f2 = t59;
        f3 = t60;
        if (t8 == 0) goto L_2aec48;
        if (r5 != 0) { t9 = *G<u32>(r4 + 0x374); }
        cnd_2aebf4 = (r5 == 0) || ((((r5 != 0) ? t9 : r0) + 1) == 0);
        r0 = ((r5 != 0) ? t9 : r0);
        if (!(cnd_2aebf4)) {
            t11 = (u32)sub_2E19FC(r0, 0, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
            t12 = *G<u32>(r4 + 0x374);
            t14 = (u32)sub_2AEAC8(t12, *G<u32>(r4 + 0x380), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
            r4 = r4 + 0x374;
        }
        t15 = *G<u32>(r8);
        t16 = (u32)sub_303094(t15, 9);
        r4 = t15;
        r1 = t16;
        r0 = t16;
        r2 = 0;
        r14 = 0;
        if (t16 != 0) goto L_2aecb0;
    }
L_2aec40:
    return r0;
L_2aec48:
    t17 = *G<u32>(r4 + 0x364);
    t20 = vcall(t17, 2, *G<u32>(*G<u32>(t17) + 8), r2, r3);
    t64 = xr.s3;
    t63 = xr.s2;
    t62 = xr.s1;
    t61 = xr.s0;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t61;
    f1 = t62;
    f2 = t63;
    f3 = t64;
    if (t20 != r6) goto L_2aecc0;
    if (r5 != 0) { t21 = *G<u32>(r4 + 0x374); }
    cnd_2aec60 = (r5 == 0) || ((((r5 != 0) ? t21 : r0) + 1) == 0);
    r0 = ((r5 != 0) ? t21 : r0);
    if (!(cnd_2aec60)) {
        t22 = *G<u32>(r4 + 0x380);
        t24 = (u32)sub_2E19FC(r0, (u32)(u16)t22, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_2AEAC8(*G<u32>(r4 + 0x374), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t26;
        r14 = 0;
    }
    t27 = *G<u32>(r8);
    t28 = (u32)sub_303094(t27, 9);
    r4 = t27;
    r1 = t28;
    r0 = t28;
    r2 = 0;
    r14 = 0;
    if (t28 == 0) goto L_2aec40;
L_2aecb0:
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2aecc0:
    t29 = *G<u32>(r4 + 0x364);
    t32 = vcall(t29, 3, r6, *G<u32>(*G<u32>(t29) + 0xc), r3);
    t68 = xr.s3;
    t67 = xr.s2;
    t66 = xr.s1;
    t65 = xr.s0;
    t33 = *G<u16>(t32);
    if (r5 != 0) { t34 = *G<u32>(r4 + 0x374); }
    cnd_2aecc0 = (r5 == 0) || ((((r5 != 0) ? t34 : t32) + 1) == 0);
    r0 = ((r5 != 0) ? t34 : t32);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t65;
    f1 = t66;
    f2 = t67;
    f3 = t68;
    r7 = 0x530640;
    r5 = t33;
    if (!(cnd_2aecc0)) {
        t36 = (u32)sub_2AEAC8(r0, *G<u32>(r4 + 0x380), r5, r3, f0, f1, 0, 0, f2, f3);
        t37 = *G<u32>(r4 + 0x374);
        t39 = (u32)sub_2E19FC(t37, (u32)(u16)r5, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2D7294(0, r5, fr + 4, fr + 0x18);
        t42 = *G<u32>(fr + 4);
        *G<float>(fr + 0xc) = 0.0f;
        *G<u32>(fr + 0x10) = t42;
        *G<float>(fr + 0x14) = 0.0f;
        t44 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
        t45 = (u32)sub_3150D4(t44, fr + 0xc, 0, 0);
        r1 = 0;
        r2 = 0;
        r0 = t45;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0xc;
    }
    t46 = *G<u8>(r4 + 0x386);
    r0 = t46;
    if (t46 == 0) goto L_2aec40;
    t48 = (u32)sub_303094(*G<u32>(r8), 9);
    r0 = t48;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r4 = t48;
    r6 = 0;
    if (t48 == 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t50 = (u32)sub_304688(*G<u32>(r8), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t51 = xr.r1;
        r3 = 0;
        r0 = t50;
        r2 = 0;
        r1 = t51;
        r14 = 0;
        r4 = t50;
    }
    t52 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r6;
    t54 = (u32)sub_1A5F14(0, r5);
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t55 = (u32)sub_3095D4(r4, t54, r6, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t55;
}

// 0x2aede8: machine-generated draft
// not decompiled yet: sub_2E95E4, sub_31C0B4, sub_3204C0, sub_320DD4, sub_321E1C
GFUNC(0x2aede8, u32, sub_2AEDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t7{}, t8{};
    bool cnd_2aede8{}, cnd_2aefa0{}, cnd_2aefc0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 0xc0);
    cnd_2aede8 = (s32)(t1 - 1) > (s32)r1;
    r4 = r0;
    r5 = r1;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    r6 = 0;
    r0 = t1;
    r1 = t1 - 1;
    if (!(cnd_2aede8)) {
        t2 = *G<u16>(r4 + 0xc2);
        t3 = (((s32)((r5 - 1) + r0) >= (s32)t2) ? ((((s32)((r5 - 1) + r0) >= (s32)t2) ? (t2 - r0) : r0) + 1) : r6);
        t4 = (((s32)((r5 - 1) + r0) >= (s32)t2) ? (r5 - (((s32)((r5 - 1) + r0) < (s32)t2) ? r5 : t3)) : (((s32)((r5 - 1) + r0) < (s32)t2) ? 0 : r7));
        r1 = t2;
        r2 = (r5 - 1) + r0;
        r6 = (((s32)((r5 - 1) + r0) < (s32)t2) ? r5 : t3);
        r7 = t4;
        r0 = (((s32)((r5 - 1) + r0) >= (s32)t2) ? (t2 - r0) : r0);
    }
    t5 = (u32)sub_2E95E4(r4 + 0xc, r6, 0, 1, f0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0((((t7 >> 0x1f) != 0) ? t7 : (t7 >> 0x1f)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = (((t7 >> 0x1f) != 0) ? t8 : (((t7 >> 0x1f) != 0) ? t7 : (t7 >> 0x1f)));
    t11 = *G<u32>(fr + 0);
    t13 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a1188));
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t16 = *G<u32>(fr + 0);
    if (t11 != t16) { t17 = *G<u32>(0x5408e8); }
    if (t11 != t16) { t18 = (u32)sub_320DD4(((t11 != t16) ? t17 : t16)); }
    *G<u8>(r4 + 0x109) = r8 & 0xff;
    *G<u32>(r4 + 0xf0) = r5;
    *G<u32>(r4 + 0xf4) = r7;
    t19 = *G<u16>(r4 + 0xc0);
    t20 = *G<u32>(r4 + 0xec);
    t21 = (u32)sub_321E1C(r5, t19);
    t22 = xr.r1;
    t24 = *G<u32>(*G<u32>(r4 + 0xe0) + ((((r8 & 0xff) * t19) + t22) << 2));
    t25 = *G<u8>(t20 + 4);
    r3 = 0;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r14 = 0;
    r10 = 0x5408e8;
    r11 = t11;
    r8 = r8 & 0xff;
    r7 = t19;
    r5 = t20;
    if (t25 == 1) {
        *G<u32>(r5 + 0xa4) = r0;
        t26 = *G<u32>(r5);
        *G<u32>(r5) = (t26 & 0xfffffff9) | 1;
        r0 = (t26 & 0xfffffff9) | 1;
    }
    t27 = *G<u16>(r4 + 0xc2);
    t28 = *G<u16>(r4 + 0xc0);
    r0 = t27;
    r5 = t28;
    if (t28 <= t27) {
        if (r9 == 0) goto L_2aefb4;
        t29 = (u32)sub_321E1C((r6 - 1) + r5, r5);
        t30 = xr.r1;
        t31 = *G<u32>(r4 + 0xe0);
        t32 = *G<u32>(t31 + (t30 << 2));
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = t32;
        r14 = 0;
        if ((s32)r5 > (s32)0) {
        L_2aef2c:
            t34 = *G<u32>(*G<u32>(r4 + 0xe0) + (r1 << 2));
            t35 = *G<u32>(t34 + 0x24);
            r0 = t34;
            r2 = t35;
            if (t34 == r3) {
                t36 = *G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 0xc);
                t37 = *G<u8>(t36 + 0xb7);
                *G<u8>(t36 + 0xb7) = t37 & 0xfe;
                t39 = *G<u32>(*G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 8) + 4);
                t40 = *G<u8>(t39 + 0x1cf);
                *G<u8>(t39 + 0x1cf) = t40 | 4;
                r2 = t40 | 4;
                r0 = t39;
                r12 = t37 & 0xfe;
            } else {
                t41 = *G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 0xc);
                t42 = *G<u8>(t41 + 0xb7);
                *G<u8>(t41 + 0xb7) = (t42 & 0xfe) | 1;
                t44 = *G<u32>(*G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 8) + 4);
                t45 = *G<u8>(t44 + 0x1cf);
                *G<u8>(t44 + 0x1cf) = t45 | 4;
                r2 = t45 | 4;
                r0 = t44;
                r12 = (t42 & 0xfe) | 1;
            }
            t46 = *G<u16>(r4 + 0xc0);
            cnd_2aefa0 = (s32)t46 > (s32)(r1 + 1);
            r0 = t46;
            r1 = r1 + 1;
            if (cnd_2aefa0) goto L_2aef2c;
        }
    }
L_2aefb0:
    return r0;
L_2aefb4:
    r1 = 0;
    if ((s32)r5 <= (s32)0) goto L_2aefb0;
L_2aefc0:
    t48 = *G<u32>(*G<u32>(r4 + 0xe0) + (r1 << 2));
    t49 = *G<u32>(t48 + 0x24);
    t50 = *G<u32>(((t49 != 0) ? (t48 + 0x18) : t49) + 0xc);
    t51 = *G<u8>(t50 + 0xb7);
    *G<u8>(t50 + 0xb7) = (t51 & 0xfe) | 1;
    t53 = *G<u32>(*G<u32>(((t49 != 0) ? (t48 + 0x18) : t49) + 8) + 4);
    t54 = *G<u8>(t53 + 0x1cf);
    *G<u8>(t53 + 0x1cf) = t54 | 4;
    t55 = *G<u16>(r4 + 0xc0);
    cnd_2aefc0 = (s32)t55 > (s32)(r1 + 1);
    r0 = t55;
    r1 = r1 + 1;
    r2 = t54 | 4;
    r3 = (t51 & 0xfe) | 1;
    if (cnd_2aefc0) goto L_2aefc0;
    return r0;
}

// 0x2af01c: machine-generated draft
// not decompiled yet: sub_2AF204, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E03E8, sub_317FC8
GFUNC(0x2af01c, u32, sub_2AF01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t34{}, t38{}, t4{}, t44{}, t45{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{};
    float t30{}, t31{}, t32{}, t33{}, t40{}, t41{}, t42{}, t43{};
    bool cnd_2af058{}, cnd_2af084{}, cnd_2af11c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = *G<u32>(r0 + 0x390);
    t3 = *G<u32>(r0 + 0x394);
    t4 = *G<u32>(t1 + 0x78);
    t5 = *G<u32>(t2 + 0x60);
    r4 = r0;
    r2 = t2;
    r12 = t3;
    r5 = t4;
    r1 = t5;
    r0 = 0;
    if ((s32)t5 > (s32)0) {
    L_2af044:
        t6 = *G<u32>((r2 + ((r0 + (r0 << 1)) << 2)) + 4);
        r3 = t6;
        if ((s32)r12 < (s32)t6) goto L_2af06c;
        cnd_2af058 = (s32)(r0 + 1) < (s32)r1;
        r0 = r0 + 1;
        r12 = r12 - r3;
        if (cnd_2af058) goto L_2af044;
    }
    r0 = r1 - 1;
L_2af06c:
    if (r5 != r0) {
        r1 = r5;
        r3 = 0;
        r0 = (((s32)r5 > (s32)0) ? 0 : r0);
        if ((s32)r5 > (s32)0) {
        L_2af084:
            t7 = *G<u32>((r2 + ((r0 + (r0 << 1)) << 2)) + 4);
            cnd_2af084 = r1 != 1;
            r12 = t7;
            r1 = r1 - 1;
            r0 = r0 + 1;
            r3 = r3 + t7;
            if (cnd_2af084) goto L_2af084;
        }
        *G<u32>(r4 + 0x394) = r3;
    }
    if ((s32)r5 >= (s32)0) {
        t8 = *G<u32>(r4 + 0x38c);
        t10 = (u32)sub_2AF204(t8, *G<u32>(r4 + 0x394));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = *G<u32>(r4 + 0x38c);
        t14 = vcallx(t11, 3, 0, *G<u32>(*G<u32>(t11) + 0xc), r3, f0, f1);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x390);
    t16 = *G<u32>(r4 + 0x394);
    t17 = *G<u32>(t15 + 0x60);
    r0 = r4;
    r2 = 0;
    r1 = t16;
    r5 = t17;
    r3 = t16;
    r4 = t15;
    if ((s32)t17 > (s32)0) {
    L_2af108:
        t18 = *G<u32>((r4 + ((r2 + (r2 << 1)) << 2)) + 4);
        r12 = t18;
        if ((s32)r3 < (s32)t18) goto L_2af130;
        cnd_2af11c = (s32)(r2 + 1) < (s32)r5;
        r2 = r2 + 1;
        r3 = r3 - r12;
        if (cnd_2af11c) goto L_2af108;
    }
    r2 = r5 - 1;
L_2af130:
    t19 = *G<u32>(r4 + (8 + ((r2 + (r2 << 1)) << 2)));
    t20 = *G<u32>((r0 + (r2 << 2)) + 0x35c);
    t22 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r1);
    if (t22 != 0) { t23 = *G<u32>(t22 + 0x2f0); }
    if ((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) { t24 = *G<u16>(((t22 != 0) ? t23 : t22) + 6); }
    t25 = *G<u32>(t20 + 0x14);
    t26 = (((t22 == 0) || (((t22 != 0) ? t23 : t22) == 0)) ? 0 : (((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) ? t24 : r5));
    t29 = vcall(t25, 4, *G<u32>(*G<u32>(t25) + 0x10), 0, 8);
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    t34 = (u32)sub_317FC8(t20 + 0x18, 0, 0, 0, t30, t31, 0, 0, t32, t33);
    t38 = vcall(*G<u32>(t20 + 0x14), 4);
    t43 = xr.s3;
    t42 = xr.s2;
    t41 = xr.s1;
    t40 = xr.s0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t26;
    *G<u32>(fr + 4) = 0;
    t44 = (u32)sub_2D97B8(t20 + 0x18, *G<u32>(t20 + 0x14), 9, t19, t40, t41, *G<u32>(fr + 0), *G<u32>(fr + 4), t42, t43, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t45 = *G<u8>(t20 + 0x11c);
    r3 = 0;
    r0 = t45;
    r2 = 0;
    r6 = t19;
    r4 = t20;
    r14 = 0;
    r9 = 0;
    r5 = t26;
    r1 = 0;
    r8 = 0;
    r10 = 9;
    r7 = 0;
    if (t45 != 0) {
        t47 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
}

// 0x2af0e4: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E03E8, sub_317FC8
GFUNC(0x2af0e4, u32, sub_2AF0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t20{}, t24{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{};
    bool cnd_2af11c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x390);
    t2 = *G<u32>(r0 + 0x394);
    t3 = *G<u32>(t1 + 0x60);
    r2 = 0;
    r4 = t1;
    r1 = t2;
    r5 = t3;
    r3 = t2;
    if ((s32)t3 > (s32)0) {
    L_2af108:
        t4 = *G<u32>((r4 + ((r2 + (r2 << 1)) << 2)) + 4);
        r12 = t4;
        if ((s32)r3 < (s32)t4) goto L_2af130;
        cnd_2af11c = (s32)(r2 + 1) < (s32)r5;
        r2 = r2 + 1;
        r3 = r3 - r12;
        if (cnd_2af11c) goto L_2af108;
    }
    r2 = r5 - 1;
L_2af130:
    t5 = *G<u32>(r4 + (8 + ((r2 + (r2 << 1)) << 2)));
    t6 = *G<u32>((r0 + (r2 << 2)) + 0x35c);
    t8 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r1);
    if (t8 != 0) { t9 = *G<u32>(t8 + 0x2f0); }
    if ((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) { t10 = *G<u16>(((t8 != 0) ? t9 : t8) + 6); }
    t11 = *G<u32>(t6 + 0x14);
    t12 = (((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) ? 0 : (((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) ? t10 : r5));
    t15 = vcall(t11, 4, *G<u32>(*G<u32>(t11) + 0x10), 0, 8);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    t20 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t16, t17, 0, 0, t18, t19);
    t24 = vcall(*G<u32>(t6 + 0x14), 4);
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = 0;
    t30 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 9, t5, t26, t27, *G<u32>(fr + 0), *G<u32>(fr + 4), t28, t29, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t6 + 0x11c);
    r3 = 0;
    r0 = t31;
    r2 = 0;
    r6 = t5;
    r4 = t6;
    r14 = 0;
    r9 = 0;
    r5 = t12;
    r1 = 0;
    r8 = 0;
    r10 = 9;
    r7 = 0;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
}

// 0x2af204: machine-generated draft
// not decompiled yet: sub_27DD94, sub_2AF3DC, sub_2E03E8, sub_307DD8
GFUNC(0x2af204, u32, sub_2AF204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t15{}, t18{}, t2{}, t22{}, t4{}, t6{}, t7{}, t9{};
    float t16{};
    bool cnd_2af264{}, cnd_2af278{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u8>(*G<u32>(0x4e6768) + 0xbdac);
    r7 = r0;
    r8 = 0x4e6768;
    r0 = t2;
    if (t2 > 1) {
        t4 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t4;
        r6 = r1;
        r4 = ((t4 != 0) ? ((t4 != 0) ? 0 : r5) : r4);
        r5 = ((t4 != 0) ? 0 : r5);
        if (t4 != 0) {
        L_2af24c:
            t6 = (u32)sub_2AF3DC(*G<u32>(r8), r4);
            t7 = (u32)(s32)*G<s16>(t6 + 0x5c);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t7 > (s32)0) {
                cnd_2af264 = r6 != r5;
                r5 = ((r6 != r5) ? (r5 + 1) : r5);
                if (!(cnd_2af264)) {
                    r6 = r4;
                    goto L_2af284;
                }
            }
            cnd_2af278 = (s32)(r4 + 1) < (s32)8;
            r4 = r4 + 1;
            if (cnd_2af278) goto L_2af24c;
        }
    L_2af284:
        t9 = (u32)sub_27DD94(*G<u32>(r8), r6);
        t10 = *G<u32>(t9 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t10 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t10 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t10 + 0x1c);
        t15 = (u32)sub_2E03E8(*G<u32>(r8), r6);
        t16 = *G<float>(t15 + 0x184);
        *G<float>(fr + 4) = (*G<float>(fr + 4) + t16) + 75.0f;
        t18 = (u32)sub_307DD8(r7, fr + 0);
        t22 = vcallx(r7, 3, 1, *G<u32>(*G<u32>(r7) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2af304: machine-generated draft
// not decompiled yet: sub_2AF0E4, sub_2AF204, sub_2D9F20
GFUNC(0x2af304, u32, sub_2AF304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2af370{};
    t1 = *G<u32>(r0 + 0x394);
    t2 = *G<u32>(r0 + 0x390);
    *G<u32>(r0 + 0x394) = t1 + r1;
    r4 = r0;
    r3 = t2;
    r0 = t1 + r1;
    if (((s32)(t1 + r1) < 0)) {
        t3 = *G<u32>(r3 + 0x64);
        *G<u32>(r4 + 0x394) = t3 - 1;
        r0 = t3 - 1;
    }
    t4 = *G<u32>(r3 + 0x64);
    if ((s32)r0 >= (s32)t4) { *G<u32>(r4 + 0x394) = (((s32)r0 >= (s32)t4) ? 0 : r0); }
    t5 = *G<u32>(r4 + 0x2cc);
    t6 = *G<u32>(r3 + 0x60);
    t7 = *G<u32>(t5 + 0x78);
    t8 = *G<u32>(r4 + 0x394);
    r1 = t8;
    r5 = 0;
    r0 = t8;
    r12 = t6;
    r6 = t7;
    if ((s32)t6 > (s32)0) {
    L_2af35c:
        t9 = *G<u32>((r3 + ((r5 + (r5 << 1)) << 2)) + 4);
        r2 = t9;
        if ((s32)r0 < (s32)t9) goto L_2af384;
        cnd_2af370 = (s32)(r5 + 1) < (s32)r12;
        r5 = r5 + 1;
        r0 = r0 - r2;
        if (cnd_2af370) goto L_2af35c;
    }
    r5 = r12 - 1;
L_2af384:
    t11 = (u32)sub_2AF204(*G<u32>(r4 + 0x38c), r1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != r5) {
        t12 = *G<u32>(r4 + 0x224);
        r1 = t12;
        if (t12 != 0) {
        L_2af3a4:
            t13 = *G<u32>(r1 + 0x78);
            r0 = t13;
            if (t13 == r5) {
                return sub_2D9F20(r4 + 0x228, r1, 1, 0, f0, f1, 0, 0, f2, f3);
            }
            t14 = *G<u32>(r1);
            r1 = t14;
            if (t14 != 0) goto L_2af3a4;
        }
        return r0;
    }
    return sub_2AF0E4(r4, 0, 0, 0, f0);
}

// 0x2af3dc: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x2af3dc, u32, sub_2AF3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_2af434;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r4 = 0x5b2440;
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_2af434:
    return r0;
}

// 0x2af440: machine-generated draft
GFUNC(0x2af440, u32, sub_2AF440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r1 = (t1 << 0x14) >> 0x1c;
    switch ((t1 << 0x14) >> 0x1c) {
        case 0: goto L_2af4d0;
        case 1: goto L_2af4d8;
        case 2: goto L_2af4e0;
        case 3: goto L_2af4c0;
        case 4: goto L_2af4c8;
        case 5: goto L_2af4b0;
        case 6: goto L_2af4a0;
        case 7: goto L_2af4a8;
        case 8: goto L_2af4b8;
        case 9: goto L_2af498;
        case 10: goto L_2af4f8;
        case 11: goto L_2af500;
        case 12: goto L_2af4e8;
        case 13: goto L_2af4f0;
    }
    goto L_2af508;
L_2af498:
    r1 = 0;
    goto L_2af504;
L_2af4a0:
    r1 = 1;
    goto L_2af504;
L_2af4a8:
    r1 = 2;
    goto L_2af504;
L_2af4b0:
    r1 = 3;
    goto L_2af504;
L_2af4b8:
    r1 = 4;
    goto L_2af504;
L_2af4c0:
    r1 = 5;
    goto L_2af504;
L_2af4c8:
    r1 = 6;
    goto L_2af504;
L_2af4d0:
    r1 = 7;
    goto L_2af504;
L_2af4d8:
    r1 = 8;
    goto L_2af504;
L_2af4e0:
    r1 = 9;
    goto L_2af504;
L_2af4e8:
    r1 = 0xa;
    goto L_2af504;
L_2af4f0:
    r1 = 0xb;
    goto L_2af504;
L_2af4f8:
    r1 = 0xc;
    goto L_2af504;
L_2af500:
    r1 = 0xd;
L_2af504:
    *G<u32>(r0 + 0x1c) = r1;
L_2af508:
    *G<u32>(r0 + 0x18) = ror32(*G<u32>(r0 + 0xc), 0x10);
    t3 = *G<u32>(0x4a6904);
    t4 = *G<u32>(0x4a6908);
    *G<u32>(fr + 0x10) = t3;
    *G<u32>(fr + 0x14) = t4;
    t5 = *G<u32>(0x4a690c);
    t6 = *G<u32>(0x4a6910);
    t7 = *G<u32>(0x4a6914);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t7;
    t8 = *G<u32>(r0 + 0x10);
    t9 = *G<u32>((fr + 0x10) + (((t8 << 0x19) >> 0x1d) << 2));
    r2 = t8;
    r1 = t9;
    r3 = fr + 0x10;
    r12 = ((t8 << 0x18) >> 0x1f) << 1;
    if ((t9 == 3) || (t9 == 4)) goto L_2af5c0;
    r3 = ((r1 != 5) ? 0 : r3);
    if (r1 == 5) goto L_2af5c0;
L_2af568:
    t10 = *G<u32>(r0 + 0x1c);
    t11 = (r12 | (r3 << 2)) | (((t10 != 0xc) ? 0 : ((t10 == 0xc) ? 2 : r12)) << 4);
    t12 = *G<u32>((fr + 0) + ((r2 & 3) << 2));
    t13 = *G<u32>((fr + 0) + (((r2 << 0x1c) >> 0x1e) << 2));
    t14 = (((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1));
    *G<u32>(r0 + 0x14) = ((t11 | (t13 << 8)) | (t12 << 0xc)) | (t14 << 0x18);
    return r0;
L_2af5c0:
    r3 = 1;
    goto L_2af568;
}

// 0x2af5cc: machine-generated draft
GFUNC(0x2af5cc, float, sub_2AF5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{};
    u32 sv_2af61c_r2{}, sv_2af644_r3{}, t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    if (r1 != 1) { t1 = *G<float>(r0); }
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) { t2 = *G<float>(r0 + 4); }
    t3 = (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1)) ? t2 : f0);
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) return t3;
    f1 = ((r1 != 1) ? t1 : f1);
    f0 = t3;
    t4 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 0xc);
    if (t4 <= f0) { t5 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 8); }
    t6 = (!(t4 <= f0) ? (r1 - 1) : (r0 + ((r1 + (r1 << 1)) << 2)));
    if (t4 <= f0) return ((t4 <= f0) ? t5 : f0);
    r2 = t6;
    f1 = t4;
    r3 = (!(t4 <= f0) ? 0 : r3);
    f0 = ((t4 <= f0) ? t5 : f0);
L_2af60c:
    r12 = r2 - 1;
    if (!((r3 == (r2 - 1)) || (r3 == r2))) {
        t7 = r0 + ((((r3 + r2) >> 1) + (((r3 + r2) >> 1) << 1)) << 2);
        t8 = *G<float>(t7);
        r12 = (r3 + r2) >> 1;
        r4 = t7;
        f1 = t8;
        sv_2af61c_r2 = ((f0 <= t8) ? ((r3 + r2) >> 1) : r2);
        r3 = (!(f0 <= t8) ? ((r3 + r2) >> 1) : r3);
        r2 = sv_2af61c_r2;
        goto L_2af60c;
    }
    t9 = *G<float>(r0 + ((r2 + (r2 << 1)) << 2));
    t10 = !(-0.0010000000474974513f < (f0 - t9)) || (!(-0.0010000000474974513f < (f0 - t9)) || !((f0 - t9) < 0.0010000000474974513f));
    r4 = r2 + (r2 << 1);
    r12 = r3 + (r3 << 1);
    f4 = -0.0010000000474974513f;
    f1 = t9;
    f3 = 0.0010000000474974513f;
    f2 = f0 - t9;
    sv_2af644_r3 = r0 + ((r2 + (r2 << 1)) << 2);
    r0 = r0 + ((r3 + (r3 << 1)) << 2);
    r3 = sv_2af644_r3;
    if (t10 == 0) {
        r0 = r1 - 1;
        if (r2 < (r1 - 1)) {
            t11 = *G<float>(r3 + 0xc);
            if (f1 == t11) { t12 = *G<float>(r3 + 0x10); }
            f0 = ((f1 == t11) ? t12 : t11);
            r0 = r3;
            if (f1 == t11) goto L_2af6a0;
        }
        f0 = *G<float>(r3 + 4);
    L_2af6a0:
        return f0;
    }
    t14 = *G<float>(r0);
    t15 = *G<float>(r0 + 4);
    t16 = *G<float>(r3 + 4);
    t17 = *G<float>(r0 + 8);
    t18 = *G<float>(r3 + 8);
    t19 = (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * (1.0f / (f1 - t14));
    t20 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * 2.0f;
    t21 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14)));
    t22 = (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * 2.0f) - t19 * 3.0f) + 1.0f;
    t23 = (t22 * t15) + t16 * (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * -2.0f) + t19 * 3.0f);
    return (t23 + t17 * (t20 + (f0 - t14))) + t18 * t21;
}

// 0x2af740: machine-generated draft
// not decompiled yet: sub_2F117C, sub_30A05C
GFUNC(0x2af740, u32, sub_2AF740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2F117C(t2, r1);
}

// 0x2af770: machine-generated draft
GFUNC(0x2af770, u32, sub_2AF770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x2c); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x58); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : r0) != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)));
    t5 = ((t4 != 0) ? 1 : (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : r0));
    return t5;
}

// 0x2af790: machine-generated draft
GFUNC(0x2af790, u32, sub_2AF790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    t9 = *G<float>(r1);
    t10 = *G<float>(r1 + 0x10);
    t11 = *G<float>(r1 + 0x20);
    t12 = *G<float>(r1 + 0x30);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>(r1 + 0x14);
    t15 = *G<float>(r2 + 0x20);
    t16 = *G<float>(r2 + 0x24);
    t17 = *G<float>(r2 + 0x28);
    t18 = *G<float>(r2 + 0x2c);
    t19 = *G<float>(r1 + 0x24);
    t20 = *G<float>(r1 + 0x34);
    t21 = *G<float>(r1 + 8);
    t22 = *G<float>(r1 + 0x18);
    t23 = *G<float>(r2 + 0x30);
    t24 = *G<float>(r2 + 0x34);
    t25 = *G<float>(r2 + 0x38);
    t26 = *G<float>(r2 + 0x3c);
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

// 0x2af8ec: machine-generated draft
GFUNC(0x2af8ec, u32, sub_2AF8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x2af908: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3175E4, sub_31B9F4
GFUNC(0x2af908, u32, sub_2AF908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t14{}, t15{}, t19{}, t2{};
    float t16{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = r3;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49bd64;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x50) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49bd50, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    t6 = *G<float>(t2 + 0x28);
    t7 = *G<float>(t2 + 0x2c);
    t8 = *G<float>(t2 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(r2 + 4) + 0x1ce);
    r4 = r0;
    r5 = r0 + 0x44;
    r6 = r2;
    r3 = 0;
    r1 = t12;
    r14 = 0;
    f2 = t4;
    f3 = t5;
    r9 = 0x540af8;
    f17 = t6;
    f16 = t7;
    f18 = t8;
    r8 = (u32)((s32)t10 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t10;
    if (t12 == 0) goto L_2afa38;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r6 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r8 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r7;
    f1 = (f16 - t16) - (float)(s32)(r8 + (u32)((s32)t14 >> 0x11));
    f2 = f16 - t16;
L_2af9c8:
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(r5) = f0;
    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
    *G<u32>(r5 + 8) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 250.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t19 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 8);
    return r4;
L_2afa38:
    f0 = f17 + (float)(s32)r7;
    f1 = f16 - (float)(s32)r0;
    f2 = (float)(s32)r7;
    goto L_2af9c8;
}

// 0x2afa6c: machine-generated draft
// not decompiled yet: sub_2D4B00
GFUNC(0x2afa6c, u32, sub_2AFA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2afa6c{};
    t1 = *G<u32>(r0 + 0x364);
    *G<u32>(t1 + 0x3c) = r1;
    t2 = *G<u32>(t1 + 0x38);
    if (t2 != r1) { t3 = *G<u8>(t1 + 0x44); }
    cnd_2afa6c = (t2 == r1) || (((t2 != r1) ? t3 : r2) == 1);
    r5 = r0;
    r4 = r1;
    r2 = ((t2 != r1) ? t3 : r2);
    r0 = t1;
    r1 = t2;
    if (!(cnd_2afa6c)) {
        if (r2 == 2) { *G<float>(r0 + 0x40) = ((r2 == 2) ? 0.0f : f0); }
        f0 = ((r2 == 2) ? 0.0f : f0);
        if (r2 != 2) {
            t4 = (u32)sub_2D4B00(r0, (((s32)r1 >= (s32)0) ? 1 : (((s32)r1 < (s32)0) ? 3 : r1)), 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x36c) = r4;
    return r0;
}

// 0x2afac0: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_309F3C
GFUNC(0x2afac0, u32, sub_2AFAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2afb28{};
    r6 = r0;
    r4 = ((r2 != 0) ? 0 : r4);
    r0 = r1;
    if (r2 == 0) goto L_2afb38;
L_2afad8:
    t1 = (u32)sub_309F3C(r4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(t2 + 0x10);
        r5 = t2;
        r0 = t3;
        if ((t3 & 8) != 0) {
            t4 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3d8) = *G<u32>(r5 + 0x2c);
        *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3dc) = *G<u32>(r5 + 0x30);
        t7 = *G<u32>(r5 + 0x34);
        *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3e0) = t7;
        r0 = r6 + ((r4 + (r4 << 1)) << 2);
        r1 = t7;
    }
    cnd_2afb28 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2afb28) goto L_2afad8;
L_2afb34:
    return r0;
L_2afb38:
    t8 = (u32)sub_309F3C(r0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_2afb34;
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(t9 + 0x10);
    r4 = t9;
    r5 = r6 + 0x3d8;
    r0 = t10;
    if ((t10 & 8) != 0) {
        t11 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r4 + 0x2c);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 0x30);
    t14 = *G<u32>(r4 + 0x34);
    *G<u32>(r5 + 8) = t14;
    return t14;
}
