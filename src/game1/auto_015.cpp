// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2926e8: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x2926e8, u32, sub_2926E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1B5BA0(*G<u32>(0x2ef478), 0x29, r1);
}

// 0x292700: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x292700, u32, sub_292700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1B5BA0(*G<u32>(0x2ef478), 0x28, r1);
}

// 0x292718: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x292718, u32, sub_292718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1B5BA0(*G<u32>(0x2ef478), 0x2f, r1);
}

// 0x292730: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x292730, u32, sub_292730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t6{};
    bool cnd_292780{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x2f, r1);
    t4 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x30, r2);
    t6 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x31, 0);
    r4 = 0;
    r6 = 0;
    r5 = 0x2ef478;
    r2 = 0;
    r0 = t6;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_292780:
    *G<u8>(fr + 0) = r6;
    HAND(Table_WriteBytes(*G<u32>(r5), 0x33, r4, fr + 0));
    cnd_292780 = (s32)(r4 + 1) < (s32)8;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_292780) goto L_292780;
    return r0;
}

// 0x292b60: machine-generated draft
// not decompiled yet: sub_28CBE4
GFUNC(0x292b60, u32, sub_292B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_292bb0{}, cnd_292bbc{};
    t1 = *G<u32>(r0 + 0x4ee0);
    r7 = r0 + 0x4ee0;
    r8 = r0;
    r6 = ((t1 != 0) ? 0 : r6);
    r0 = t1;
    if (t1 != 0) {
    L_292b80:
        r0 = (r6 + (r6 << 3)) + (r6 << 4);
        r4 = 0;
        r5 = r8 + (((r6 + (r6 << 3)) + (r6 << 4)) << 5);
    L_292b90:
        t2 = *G<u8>((r5 + (r4 << 5)) + 0xd8);
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_28CBE4(*G<u32>(r7), r6, r4);
            r0 = t4;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_292bb0 = (s32)(r4 + 1) < (s32)0x19;
        r4 = r4 + 1;
        if (cnd_292bb0) goto L_292b90;
        cnd_292bbc = (s32)(r6 + 1) < (s32)0x19;
        r6 = r6 + 1;
        if (cnd_292bbc) goto L_292b80;
    }
    return r0;
}

// 0x292bcc: machine-generated draft
// not decompiled yet: sub_209394
GFUNC(0x292bcc, u32, sub_292BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_209394(r0, 0);
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<u32>(t3 + 0x18);
        *G<u32>(t3 + 0x18) = t4 | 0x40000000;
        r1 = t4 | 0x40000000;
        r0 = t3;
        r14 = 0;
    }
    return r0;
}

// 0x293518: machine-generated draft
// not decompiled yet: sub_28CBE4
GFUNC(0x293518, u32, sub_293518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_293568{}, cnd_293574{};
    t1 = *G<u32>(r0 + 0x4ee0);
    r7 = r0 + 0x4ee0;
    r8 = r0;
    r6 = ((t1 != 0) ? 0 : r6);
    r0 = t1;
    if (t1 != 0) {
    L_293538:
        r0 = (r6 + (r6 << 3)) + (r6 << 4);
        r4 = 0;
        r5 = r8 + (((r6 + (r6 << 3)) + (r6 << 4)) << 5);
    L_293548:
        t2 = *G<u8>((r5 + (r4 << 5)) + 0xd8);
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_28CBE4(*G<u32>(r7), r6, r4);
            r0 = t4;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_293568 = (s32)(r4 + 1) < (s32)0x19;
        r4 = r4 + 1;
        if (cnd_293568) goto L_293548;
        cnd_293574 = (s32)(r6 + 1) < (s32)0x19;
        r6 = r6 + 1;
        if (cnd_293574) goto L_293538;
    }
    return r0;
}

// 0x293584: machine-generated draft
// not decompiled yet: sub_1B4DC8, sub_1B4E24, sub_1D6CCC, sub_1E1054, sub_2054A8
GFUNC(0x293584, u32, sub_293584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2935a4{}, cnd_293608{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0xb8) = 0;
    r4 = r0;
    r8 = 0;
    r5 = 0;
    f16 = 0.0f;
L_2935a4:
    t2 = (u32)sub_1D6CCC(*G<u32>(r4 + 0xc), 0x2d0a6c, 0, 0, f0);
    t4 = (u32)sub_1E1054(*G<u32>(r4 + 0xc), t2);
    t5 = (u32)sub_1B4E24(r4, t4, 1, 0, f16, f16);
    *G<u32>((r4 + (r5 << 2)) + 0x18) = t4;
    t6 = (u32)sub_2054A8(t4, 0);
    t7 = xr.r1;
    cnd_2935a4 = (s32)(r5 + 1) < (s32)0x14;
    r1 = t7;
    r0 = t6;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t4;
    r5 = r5 + 1;
    if (cnd_2935a4) goto L_2935a4;
    *G<u8>(r4 + 0xb9) = r8;
    r5 = 0;
L_293608:
    t9 = (u32)sub_1D6CCC(*G<u32>(r4 + 0xc), 0x2d0b44, 0, 0, f0);
    t11 = (u32)sub_1E1054(*G<u32>(r4 + 0xc), t9);
    t12 = (u32)sub_1B4E24(r4, t11, 1, 0, f16, f16);
    *G<u32>((r4 + (r5 << 2)) + 0x68) = t11;
    t13 = (u32)sub_2054A8(t11, 0);
    t14 = xr.r1;
    cnd_293608 = (s32)(r5 + 1) < (s32)0x14;
    r1 = t14;
    r0 = t13;
    r7 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    r5 = r5 + 1;
    if (cnd_293608) goto L_293608;
    *G<u32>(fr + 0) = r8;
    t15 = *G<u32>(0x2ecaa4);
    t16 = *G<u32>(0x2ecaa8);
    t18 = (u32)sub_1B4DC8(r4, *G<u32>(0x2ecaa0), t16 + t15, 0x2d0a54, f0, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0x14) = t18;
    return t18;
}

// 0x293f70: machine-generated draft
// not decompiled yet: sub_1B4E24, sub_1BA8CC, sub_2054A8
GFUNC(0x293f70, u32, sub_293F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t8{}, t9{};
    float t14{}, t15{}, t18{}, t19{}, t27{}, t28{}, t30{}, t5{}, t6{};
    bool cnd_29413c{}, cnd_294154{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0xb8) = 0;
        t4 = *G<u32>(*G<u32>(*G<u32>(r4)) + 0x10);
        t5 = *G<float>(t4 + 0x14);
        t6 = *G<float>(t4 + 0x1c);
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 0.0f;
        *G<u32>(fr + 0) = fr + 0x10;
        t8 = (u32)sub_1BA8CC(*G<u32>(0x2ef720), fr + 0x14, fr + 0x18, fr + 0xc, t5, t6, *G<u32>(fr + 0));
        r11 = 0;
        r0 = t8;
        f18 = 0.0f;
        r8 = 0x2ef720;
        r3 = 0;
        r2 = fr + 0x18;
        r1 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(r4 + 0x20);
            t10 = *G<u16>(t9 + 0x80);
            r6 = t9;
            r4 = 0;
            r0 = t10;
            r7 = t10 & 0xff;
            if ((s32)(t10 & 0xff) > (s32)0) {
                r10 = 0x2ecaa0;
                f19 = 16.0f;
                f20 = 8.0f;
                f21 = 1.0f;
            L_294008:
                t12 = *G<u32>(*G<u32>(r6 + (r4 << 2)));
                r0 = t12;
                if (t12 != 0) {
                    t13 = *G<u32>(r0 + 0x10);
                    t14 = *G<float>(t13 + 0x14);
                    t15 = *G<float>(t13 + 0x1c);
                    *G<u32>(fr + 0x40) = r11;
                    *G<u32>(fr + 0x44) = r11;
                    t16 = *G<u32>(fr + 0x14);
                    t17 = *G<u32>(fr + 0x18);
                    t18 = *G<float>(fr + 0xc);
                    t19 = *G<float>(fr + 0x10);
                    *G<float>(fr + 0x38) = f18;
                    *G<float>(fr + 8) = f18;
                    *G<u32>(fr + 0) = fr + 8;
                    t21 = (u32)sub_1BA8CC(*G<u32>(0x2ef720), fr + 0x40, fr + 0x44, fr + 0x38, t14, t15, *G<u32>(fr + 0));
                    t22 = *G<u32>(fr + 0x44);
                    t23 = *G<u32>(fr + 0x40);
                    t24 = *G<u32>(r10 + 4);
                    t25 = *G<u32>(r10);
                    t26 = (r5 + (((t23 + (t23 << 3)) + (t23 << 4)) << 5)) + (t22 << 5);
                    t27 = *G<float>(fr + 8);
                    t28 = *G<float>(fr + 0x38);
                    t29 = *G<u8>(t26 + 0xd8);
                    t30 = ((float)(s32)(t24 + ftos(((((float)(s32)(t17 - t22) + t19) - t27) * f19))) + f20) - f21;
                    r3 = t25;
                    r0 = ftos(((((float)(s32)(t23 - t16) - t18) + t28) * f19)) + t25;
                    r1 = ftos(((((float)(s32)(t23 - t16) - t18) + t28) * f19));
                    r2 = t24 + ftos(((((float)(s32)(t17 - t22) + t19) - t27) * f19));
                    f0 = (float)(s32)(ftos(((((float)(s32)(t23 - t16) - t18) + t28) * f19)) + t25);
                    f1 = t30;
                    r8 = t23 - t16;
                    r9 = t23 + (t23 << 3);
                    f16 = t18;
                    f17 = t19;
                    r12 = t29;
                    r14 = 0;
                    f2 = t28;
                    if (t29 != 0) {
                        t33 = (u32)sub_1B4E24(r5, *G<u32>((r5 + ((u32)*G<u8>(r5 + 0xb8) << 2)) + 0x18), 1, 0, f0, f1);
                        t36 = (u32)sub_2054A8(*G<u32>((r5 + ((u32)*G<u8>(r5 + 0xb8) << 2)) + 0x18), 1);
                        t37 = xr.r1;
                        t38 = *G<u8>(r5 + 0xb8);
                        *G<u8>(r5 + 0xb8) = (t38 + 1) & 0xff;
                        r0 = (t38 + 1) & 0xff;
                        r2 = 0;
                        r1 = t37;
                        r3 = 0;
                        r14 = 0;
                        if (((t38 + 1) & 0xff) >= 0x14) goto L_294148;
                    }
                }
                cnd_29413c = (s32)(r4 + 1) < (s32)r7;
                r4 = r4 + 1;
                if (cnd_29413c) goto L_294008;
            }
        }
    L_294148:
        t39 = *G<u8>(r5 + 0xb8);
        r4 = t39;
        if ((s32)t39 < (s32)0x14) {
        L_294154:
            t41 = (u32)sub_2054A8(*G<u32>((r5 + (r4 << 2)) + 0x18), 0);
            t42 = xr.r1;
            cnd_294154 = (s32)(r4 + 1) < (s32)0x14;
            r0 = t41;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_294154) goto L_294154;
        }
    }
    return r0;
}

// 0x2941dc: machine-generated draft
// not decompiled yet: sub_1F4C48, sub_20DE98
GFUNC(0x2941dc, u32, sub_2941DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u8>(r0 + 5) = 1;
    *G<u8>(r0 + 6) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0xb8) = 0;
    *G<u8>(r0 + 0xb9) = 0;
    *G<u8>(r0 + 0xba) = 0;
    *G<u16>(r0 + 0xbc) = 0;
    *G<u16>(r0 + 0xbe) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0xc0, 0x294194, 0x20, 0x271));
    *G<u32>(0x4ee0 + (t1 - 0xc0)) = 0;
    *G<u32>((0x4ee0 | (u32)((s32)0x4ee0 >> 0xc)) + (t1 - 0xc0)) = 0;
    t2 = (u32)sub_1F4C48(t1 + 0x4e28, 0, 0);
    *G<u32>(t2 + 0x4c) = 0;
    t3 = (u32)sub_20DE98(t2 - 0x4e28, 0x4e20);
    return t2 - 0x4ee8;
}

// 0x29428c: machine-generated draft
// not decompiled yet: sub_17DA4C, sub_1F3EAC
GFUNC(0x29428c, u32, sub_29428C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    r4 = r0;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_17DA4C(*G<u32>(0x2ef830), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_1F3EAC(r4 + 0x4ee8, 0, r2, r3, f0, f1);
    return t4 - 0x4ee8;
}

// 0x294744: machine-generated draft
GFUNC(0x294744, u32, sub_294744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 50.0f;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 1;
    *G<u8>(r0 + 0x1b) = 2;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x1c) = 100.0f;
    *G<float>(r0 + 0x20) = 10.0f;
    return r0;
}

// 0x2960e0: machine-generated draft
GFUNC(0x2960e0, u32, sub_2960E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r3 = 1;
    if (!((r2 != 0) && (r2 != 2))) {
        t1 = *G<u32>(r1);
        *G<u32>(r0 + 0x14) = t1;
        *G<u8>(r0 + 0x18) = r3;
        r12 = t1;
    }
    if (!((r2 != 1) && (r2 != 2))) {
        t2 = *G<u32>(r1);
        *G<u32>(r0 + 0x30) = t2;
        *G<u8>(r0 + 0x34) = r3;
        r1 = t2;
    }
    return r0;
}

// 0x296540: machine-generated draft
// not decompiled yet: sub_20CD48
GFUNC(0x296540, u32, sub_296540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_296554{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    r0 = ((r1 != 9) ? 0 : r0);
    r7 = t1;
    if (r1 == 9) {
        *G<u8>(r0 + 0xd) = r1;
        t2 = *G<u32>(r0 + 0x10);
        if (t2 != 0) { t3 = *G<u32>(r0 + 0x14); }
        cnd_296554 = (t2 == 0) || (t2 == ((t2 != 0) ? t3 : r0));
        r1 = t2;
        r4 = r0;
        r5 = r2;
        r6 = r3;
        r0 = ((t2 != 0) ? t3 : r0);
        if (!(cnd_296554)) {
            t5 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r4 + 0x40), r1));
            *G<u32>(r4 + 0x10) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_20CD48(r7, (r5 * r6) << 2, 0x80);
        *G<u32>(r4 + 0x10) = t6;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u16>(r4) = r5;
            *G<u16>(r4 + 2) = r6;
            *G<u8>(r4 + 4) = 4;
            *G<u32>(r4 + 0x40) = r7;
            r1 = 4;
            r0 = 1;
        }
    }
    return r0;
}

// 0x2965c4: machine-generated draft
GFUNC(0x2965c4, u32, sub_2965C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t2;
    if (r1 != t2) {
        t4 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r4 + 0x40), r1));
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2966cc: machine-generated draft
// not decompiled yet: sub_24095C
GFUNC(0x2966cc, u32, sub_2966CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_24095C(0x2fd2c8);
}

// 0x2966d8: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x2966d8, u32, sub_2966D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{};
    bool cnd_29670c{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0) = r2;
    *G<u8>(r0 + 0x74) = 0;
    *G<u32>(r0 + 8) = t1;
    *G<u32>(r0 + 4) = r3;
    *G<float>(r0 + 0x10) = 1.0f;
    r5 = r0;
    r6 = 0;
    r4 = 0;
    f16 = 1.0f;
    r0 = t1;
L_29670c:
    t3 = (u32)sub_2054A8(*G<u32>(r5 + (r4 << 2)), 0);
    t4 = xr.r1;
    cnd_29670c = (s32)(r4 + 1) < (s32)3;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_29670c) goto L_29670c;
    *G<u8>(r5 + 0x75) = r6;
    *G<float>(r5 + 0x38) = f16;
    return r0;
}

// 0x296838: machine-generated draft
// not decompiled yet: sub_2009A0
GFUNC(0x296838, u32, sub_296838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t13{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t14{}, t3{};
    bool cnd_2968cc{};
    t1 = *G<u8>(r0 + 0x75);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Tween_Update(r5 + 0x3c, f16));
        t3 = *G<float>(r5 + 0x38);
        t5 = (u32)sub_2009A0(*G<u32>(r5 + 0xc), 0, 0, 0, t3 * 0.30000001192092896f);
        t6 = *G<u32>(r5 + 0x40);
        if (t6 == 0) { *G<u8>(r5 + 0x75) = r4; }
        f17 = 0.30000001192092896f;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u8>(r5 + 0x74);
    r0 = t7;
    if (t7 != 0) {
        if (r0 == 1) goto L_2968ec;
        if (r0 == 2) {
            t8 = *G<u32>(r5 + 0x18);
            if (t8 == 0) { *G<u8>(r5 + 0x74) = r4; }
            r0 = t8;
            if (t8 != 0) {
                t9 = (u32)HAND(Tween_Update(r5 + 0x14, f16));
                t10 = *G<float>(r5 + 0x10);
                t11 = *G<float>(r5 + 0x38);
                f0 = t10;
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t11;
                r4 = 0;
                f16 = t10 * t11;
            L_2968cc:
                t13 = (u32)sub_2009A0(*G<u32>(r5 + (r4 << 2)), 0, 0, 0, f16);
                cnd_2968cc = (s32)(r4 + 1) < (s32)3;
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2968cc) goto L_2968cc;
            }
        }
    }
L_2968e4:
    return r0;
L_2968ec:
    t14 = *G<float>(r5 + 0x60);
    *G<float>(r5 + 0x60) = t14 - f16;
    f0 = t14 - f16;
    f1 = 0.0f;
    if (!((t14 - f16) < 0.0f)) goto L_2968e4;
    *G<float>(r5 + 0x1c) = 1.0f;
    *G<float>(r5 + 0x20) = f1;
    *G<float>(r5 + 0x28) = 0.5f;
    *G<float>(r5 + 0x30) = f1;
    *G<u8>(r5 + 0x34) = 0;
    *G<u32>(r5 + 0x18) = 1;
    *G<float>(r5 + 0x2c) = f1;
    *G<u32>(r5 + 0x24) = r5 + 0x10;
    *G<u8>(r5 + 0x35) = 0;
    *G<u8>(r5 + 0x74) = 2;
    return 2;
}

// 0x2969d0: machine-generated draft
GFUNC(0x2969d0, u32, sub_2969D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x14) = 0x2df0d4;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x3c) = 0x2df0d4;
    return r0;
}

// 0x296af4: machine-generated draft
GFUNC(0x296af4, u32, sub_296AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x36e);
    return ((t1 != 0x37) ? 0 : ((t1 == 0x37) ? 1 : t1));
}

// 0x296bc4: machine-generated draft
GFUNC(0x296bc4, u32, sub_296BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x36e);
    return ((t1 != 0x32) ? 0 : ((t1 == 0x32) ? 1 : t1));
}

// 0x2972d4: machine-generated draft
GFUNC(0x2972d4, u32, sub_2972D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x36e);
    return ((t1 != 0x35) ? 0 : ((t1 == 0x35) ? 1 : t1));
}

// 0x2972ec: machine-generated draft
// not decompiled yet: sub_1E8A04
GFUNC(0x2972ec, u32, sub_2972EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1E8A04(0, r1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        if (r4 == 2) {
            t2 = *G<u8>(r5 + 0x54);
            r0 = t2;
            if (t2 == 0) goto L_29731c;
        }
        r0 = 1;
    }
L_29731c:
    return r0;
}

// 0x2977ac: machine-generated draft
GFUNC(0x2977ac, u32, sub_2977AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x84);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x1e4); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x297904: machine-generated draft
// not decompiled yet: sub_1F3218
GFUNC(0x297904, u32, sub_297904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t3{};
    bool cnd_297924{}, cnd_297960{};
    r5 = r0;
    r4 = 0xb;
    f16 = f0;
    f17 = 0.0f;
    f18 = 1.0f;
    goto L_297930;
L_297924:
    cnd_297924 = r4 == 0xd;
    r4 = ((r4 == 0xd) ? 0xe : r4);
    if (cnd_297924) goto L_297924;
L_297930:
    t1 = *G<u32>(r5 + (r4 << 2));
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), 0, 0, 0, f18, f17, 0, 0, f16, f17);
        r3 = 0;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    cnd_297960 = (s32)(r4 + 1) < (s32)0x15;
    r4 = r4 + 1;
    if (cnd_297960) goto L_297924;
    return r0;
}

// 0x298850: machine-generated draft
// not decompiled yet: sub_1D9380, sub_1EAD4C
GFUNC(0x298850, u32, sub_298850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    t1 = (u32)sub_1EAD4C(r0 + 0x18, 0x20);
    t2 = (u32)sub_1D9380(t1, 7);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        t3 = subf_1D9304(r4, 7);
        t4 = subf_29F4F0(r4, 7, 0, 0, t3);
        r1 = 0;
        r0 = ((t3 != t4) ? 1 : 0);
        r14 = 0;
        f0 = t4;
        f16 = t3;
        f1 = t4;
    }
    return r0;
}

// 0x298974: machine-generated draft
GFUNC(0x298974, u32, sub_298974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e0a74;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = r1;
    *G<u32>(t2 + 0x14) = r2;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u8>(t2 + 0x28) = 0;
    *G<u8>(t2 + 0x29) = 0;
    *G<u8>(t2 + 0x2a) = 0;
    *G<u8>(t2 + 0x2b) = 0;
    *G<u8>(t2 + 0x2c) = r3;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    return t2 - 0x18;
}

// 0x299178: machine-generated draft
// not decompiled yet: sub_16EE00, sub_1A19B4, sub_1B3118, sub_1B3288, sub_1B3350, sub_1B33E8, sub_1B3D18, sub_1B4E90, sub_1BB15C, sub_1E811C, sub_1E86C0, sub_1F29BC
GFUNC(0x299178, u32, sub_299178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t5{}, t7{}, t9{};
    u64 t18{};
    const Frame fr(32);   // 32 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t2 = (u32)sub_1E811C(0, (u32)(u16)r1);
    t3 = xr.r1;
    r4 = r0;
    r6 = r1;
    r5 = r1;
    r7 = 0x2ef478;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    r0 = t2;
    if (t2 == 0) {
        t5 = (u32)sub_1E86C0(0, (u32)(u16)r5, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t7 = (u32)sub_1BB15C(0, 1);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = (u32)sub_1A19B4(*G<u32>(r7) + 0x470, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_1F29BC(*G<u32>(r7), (u32)(u16)r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0;
        if (t11 != 0) {
            t13 = (u32)sub_1B4E90(0, r5);
            r0 = t13;
            r1 = r5;
            r14 = 0;
            r5 = t13;
            if ((s32)t13 >= (s32)0) {
                t14 = (u32)sub_16EE00(r4 + 0x3e8, r0, r2);
                *G<u32>(fr + 0) = r8;
                t15 = (u32)sub_1B33E8(r4, r5, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t16 = (u32)sub_16EE00(r4 + 0x3e8, r6, r2);
            *G<u32>(fr + 0) = r8;
            t17 = (u32)sub_1B33E8(r4, r6, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r1 = (((s32)r6 < (s32)8) ? 0xa : r1);
        if ((s32)r6 >= (s32)8) {
            t18 = (((u64)(r6 - 8) << 32) | r8) + (u64)((s64)(s32)0x88888889 * (s32)(r6 - 8));
            r1 = (u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
            r0 = (u32)(t18 >> 32);
            r8 = (u32)t18;
        }
        t19 = (u32)sub_1B3350(r4, r1, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t20 = (u32)sub_1B3D18(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u8>(r4 + 0x978);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            return sub_1B3288(r4);
        }
        return sub_1B3118(r4, *G<u32>(r4 + 0x898), 1);
    }
    return r0;
}

// 0x299714: machine-generated draft
// not decompiled yet: sub_1B2A28, sub_1B2AF8, sub_1B3118, sub_1B3D18, sub_1D2A78, sub_1EAAAC, sub_1EAD4C, sub_200B2C, sub_20BDE8, sub_29990C, sub_299CAC, sub_299FA0, sub_29AA34
GFUNC(0x299714, u32, sub_299714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1D2A78(r0 + 0x604, 0);
    t2 = (u32)sub_1EAAAC(r0 + 0x604, 0);
    t3 = (u32)sub_1EAAAC(r0 + 0x614, 0);
    t4 = (u32)sub_1EAAAC(r0 + 0x644, 0);
    t5 = (u32)sub_1EAAAC(r0 + 0x654, 0);
    t6 = (u32)sub_1EAAAC(r0 + 0x634, 0);
    t7 = (u32)sub_1EAD4C(r0 + 0x594, 0x2fe);
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_1B2AF8(r0, 1, t7, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_1EAD4C(r0 + 0x5f4, 0x344);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1B2AF8(r0, 1, t9, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_1B3D18(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t12 = (u32)sub_1EAD4C(r0 + 0x5e4, 0x341);
    *G<u8>(t12 + 0x4f5) = 1;
    *G<u32>(fr + 0) = 0;
    t13 = (u32)sub_1B2AF8(r0, 1, t12, r0 + 0x834, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = (u32)sub_1B2A28(r0 + 0xc, t12, 1);
    t15 = (u32)sub_1EAD4C(r0 + 0x5b4, 0x365);
    t16 = (u32)sub_200B2C(fr + 4, t15);
    t17 = (u32)sub_20BDE8(r0 + 0x934, fr + 4);
    *G<u32>(fr + 0) = 0;
    t19 = (u32)sub_1B2AF8(r0, 1, t15, r0 + 0x814, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = (u32)sub_1EAD4C(r0 + 0x5b4, 0x366);
    t21 = (u32)sub_200B2C(fr + 4, t20);
    t22 = (u32)sub_20BDE8(r0 + 0x940, fr + 4);
    *G<u32>(fr + 0) = 0;
    t24 = (u32)sub_1B2AF8(r0, 1, t20, r0 + 0x824, 0.0f, 0.0f, *G<u32>(fr + 0));
    t25 = (u32)sub_29AA34(r0);
    t26 = (u32)sub_29990C(r0);
    t27 = (u32)sub_299CAC(r0);
    *G<u32>(r0 + 0x8a0) = 0xf;
    t28 = (u32)sub_299FA0(r0, 0);
    t29 = (u32)sub_1B3118(r0, 0, 0);
    return t29;
}

// 0x29990c: machine-generated draft
// not decompiled yet: sub_15A8D0, sub_1B2A28, sub_1B2AF8, sub_1B33E8, sub_1EAD4C, sub_200B2C, sub_205640, sub_20BDE8, sub_20DE98
GFUNC(0x29990c, u32, sub_29990C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_29999c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 4) = r0 + 0x594;
    t1 = (u32)sub_1EAD4C(r0 + 0x594, 0x31b);
    t2 = (u32)sub_200B2C(fr + 0x10, t1);
    t3 = (u32)sub_20BDE8(r0 + 0x870, fr + 0x10);
    *G<u16>(r0 + 0x804) = 0;
    *G<u16>(r0 + 0x806) = 0;
    *G<u16>(r0 + 0x808) = 0;
    *G<u16>(r0 + 0x80a) = 0;
    *G<u8>(r0 + 0x810) = 1;
    *G<u16>(r0 + 0x80c) = 5;
    *G<u16>(r0 + 0x80e) = 3;
    t5 = (u32)sub_20DE98(r0 + 0x674, 0xf0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = r0 + 0x804;
    r11 = 0;
    r10 = r0 + 0x5a4;
    r4 = 0;
    r8 = r0 + 0x870;
    r0 = t5;
L_29999c:
    t7 = (u32)sub_1EAD4C(*G<u32>(fr + 4), r4 + 0x31c);
    *G<u32>((r5 + (r4 << 4)) + 0x674) = t7;
    t9 = (u32)sub_1EAD4C(*G<u32>(fr + 4), r4 + 0x2ff);
    *G<u32>((r5 + (r4 << 4)) + 0x678) = t9;
    *G<u8>(t9 + 0x4f5) = 1;
    t11 = (u32)sub_15A8D0(*G<u32>((r5 + (r4 << 4)) + 0x678), 0x29ae1c, r5);
    t12 = (u32)sub_1EAD4C(r10, r4 + 0x347);
    *G<u32>((r5 + (r4 << 4)) + 0x67c) = t12;
    *G<u32>(fr + 0) = r8;
    t14 = (u32)sub_1B2AF8(r5, 0, *G<u32>((r5 + (r4 << 4)) + 0x678), r9, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r11;
    t15 = (u32)sub_1B33E8(r5, r4 + 8, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = (u32)sub_1B2A28(r5 + 0xc, *G<u32>((r5 + (r4 << 4)) + 0x678), 1);
    t18 = *G<u32>(r5 + 0x970);
    if ((s32)t18 < (s32)0) { *G<u32>(r5 + 0x970) = t17; }
    cnd_29999c = (s32)(r4 + 1) < (s32)0xf;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r5 + (r4 << 4);
    r6 = (r5 + (r4 << 4)) + 0x678;
    r4 = r4 + 1;
    if (cnd_29999c) goto L_29999c;
    t20 = (u32)sub_205640(fr + 8, *G<u32>(r5 + 0x678), 0);
    *G<u32>(r5 + 0x888) = *G<u32>(fr + 8);
    t22 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x88c) = t22;
    return t22;
}

// 0x299fa0: machine-generated draft
// not decompiled yet: sub_1B3118, sub_1B3350, sub_1B33E8, sub_1B3B60, sub_1EABF0, sub_1EAD4C, sub_1ED578, sub_200B2C, sub_205580, sub_29B048
GFUNC(0x299fa0, u32, sub_299FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_29a0b4{};
    const Frame fr(56);   // 56 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 0x894);
    r6 = r1;
    r7 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)r1) {
        *G<u32>(r7 + 0x898) = r6;
        *G<u32>(fr + 4) = r7 + 0x594;
        t2 = (u32)sub_1EAD4C(r7 + 0x594, 0x336);
        t3 = *G<u32>(r7 + 0x894);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        r4 = fr + 8;
        if ((s32)t3 <= (s32)1) {
            t5 = (u32)sub_1EAD4C(*G<u32>(fr + 4), 0x32b);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t7 = (u32)sub_1EAD4C(*G<u32>(fr + 4), (r6 + (u32)((s32)((0xa - r0) + ((0xa - r0) >> 0x1f)) >> 1)) + 0x32c);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r0 != 0) {
            t8 = (u32)sub_200B2C(r4, r0);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = 0.0f;
            *G<float>(fr + 0x10) = 0.0f;
            f0 = 0.0f;
        }
        t9 = (u32)sub_205580(r5, fr + 8);
        t12 = (u32)sub_1B3350(r7, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_29B048(r7, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r10 = 0x2ef478;
        r4 = 0;
        r11 = 1;
        r9 = 0;
        r8 = (r6 << 4) - r6;
    L_29a080:
        t14 = ((((s32)r6 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (((((s32)r6 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (r8 + r4) : r0) + 8) : ((((s32)r6 < (s32)0) || ((s32)r4 < (s32)0)) ? 0xffffffff : r5));
        r0 = ((((s32)r6 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (r8 + r4) : r0);
        r5 = t14;
        if ((s32)t14 < (s32)0) goto L_29a104;
        t16 = (u32)sub_1ED578(0, (u32)(u16)r5, r2);
        r1 = 0;
        r0 = t16;
        r2 = r11;
        r3 = 0;
        r14 = 0;
        if ((t16 + 1) == 0) goto L_29a104;
    L_29a0b4:
        *G<u32>(fr + 0) = r9;
        t17 = (u32)sub_1B33E8(r7, r5, r2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_29a0b4 = (s32)(r4 + 1) < (s32)0xf;
        r3 = 0;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_29a0b4) goto L_29a080;
        t18 = *G<u32>(r7 + 0x8a4);
        r0 = t18;
        if ((s32)t18 >= (s32)0) goto L_29a148;
        t19 = *G<u32>(r7 + 0x8a0);
        r0 = t19;
        if ((s32)t19 < (s32)0) goto L_29a10c;
        return sub_1B3118(r7, r6, 1);
    L_29a104:
        r2 = r9;
        goto L_29a0b4;
    L_29a10c:
        t21 = (u32)sub_1EAD4C(*G<u32>(fr + 4), r6 + 0x310);
        t22 = (u32)sub_1B3B60(r7, 0xffffffff, 0);
        return sub_1EABF0(*G<u32>(0x2ef830), t21, 1);
    }
L_29a148:
    return r0;
}

// 0x29aa34: machine-generated draft
// not decompiled yet: sub_1B2A28, sub_1B2AF8, sub_1B3350, sub_1E0D98, sub_1E109C, sub_1E6B70, sub_1EAD4C, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x29aa34, u32, sub_29AA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t5{}, t7{}, t8{}, t9{};
    float t16{};
    bool cnd_29ab48{}, cnd_29abdc{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = (u32)sub_1E109C();
    *G<u32>(r0 + 0x894) = t2;
    *G<u32>(r0 + 0x894) = (((s32)t2 <= (s32)1) ? 1 : t2);
    t3 = (u32)sub_1EAD4C(r0 + 0x594, 0x30e);
    t4 = (u32)sub_200B2C(fr + 4, t3);
    t5 = (u32)sub_20BDE8(r0 + 0x864, fr + 4);
    *G<u16>(r0 + 0x7f4) = 0;
    *G<u16>(r0 + 0x7f6) = 0;
    *G<u16>(r0 + 0x7f8) = 0;
    *G<u16>(r0 + 0x7fa) = 0;
    *G<u16>(r0 + 0x7fe) = 1;
    *G<u8>(r0 + 0x800) = 1;
    t7 = *G<u32>(r0 + 0x894);
    *G<u16>(0x7fc + r0) = t7;
    r5 = r0;
    r1 = 0x7fc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0 + 0x894;
    r11 = r0 + 0x594;
    r7 = r0 + 0x864;
    r8 = r0 + 0x7f4;
    r9 = 0;
    r0 = t7;
    if (t7 == 1) goto L_29ac14;
    r1 = (0xa - r0) + ((0xa - r0) >> 0x1f);
    r4 = 0;
    r6 = (u32)((s32)((0xa - r0) + ((0xa - r0) >> 0x1f)) >> 1);
    if ((s32)r0 > (s32)0) {
    L_29aaec:
        t8 = (u32)sub_1EAD4C(r11, r4 + 0x310);
        t9 = (u32)sub_200B2C(fr + 0x10, t8);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = t8;
        if (r6 != 0) {
            t10 = (u32)sub_1EAD4C(r11, (r6 + r4) + 0x310);
            t11 = (u32)sub_200B2C(fr + 0x1c, t10);
            t12 = (u32)sub_20BDE8(fr + 0x10, fr + 0x1c);
            t14 = (u32)sub_205580(r10, fr + 0x10);
            t15 = xr.r1;
            t16 = xr.s0;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t16;
        }
        *G<u8>(r10 + 0x4f5) = 1;
        t17 = (u32)sub_1E0D98(r10, r7);
        *G<u32>(fr + 0) = r7;
        t18 = (u32)sub_1B2AF8(r5, 1, r10, r8, 0.0f, 0.0f, *G<u32>(fr + 0));
        t19 = (u32)sub_1B2A28(r5 + 0xc, r10, 1);
        if ((s32)*G<u32>(r5 + 0x96c) < (s32)0) { *G<u32>(r5 + 0x96c) = t19; }
        t21 = (u32)sub_1EAD4C(r11, r4 + 0x337);
        t22 = (u32)sub_1E6B70(t21, 7, 0x6b, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_1B3350(r5, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = *G<u32>(r5 + 0x894);
        cnd_29ab48 = (s32)t24 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_29ab48) goto L_29aaec;
    }
L_29abd0:
    t25 = *G<u32>(r5 + 0x894);
    r4 = t25;
    if (t25 < 0xa) {
    L_29abdc:
        t26 = (u32)sub_1EAD4C(r11, r4 + 0x310);
        *G<u32>(fr + 0) = r9;
        t27 = (u32)sub_1B2AF8(r5, 0, t26, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_29abdc = (r4 + 1) < 0xa;
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_29abdc) goto L_29abdc;
    }
    return r0;
L_29ac14:
    t28 = (u32)sub_1EAD4C(r11, 0x310);
    t29 = (u32)sub_1EAD4C(r11, 0x30f);
    t30 = (u32)sub_200B2C(fr + 0x10, t29);
    t31 = (u32)sub_205580(t28, fr + 0x10);
    *G<u8>(t28 + 0x4f5) = 1;
    t34 = (u32)sub_1E0D98(t28, r7);
    *G<u32>(fr + 0) = r7;
    t35 = (u32)sub_1B2AF8(r5, 1, t28, r8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t36 = (u32)sub_1B2A28(r5 + 0xc, t28, 1);
    if ((s32)*G<u32>(r5 + 0x96c) < (s32)0) { *G<u32>(r5 + 0x96c) = t36; }
    t38 = (u32)sub_1EAD4C(r11, 0x337);
    t39 = (u32)sub_1E6B70(t38, 7, 0x6b, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_1B3350(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t28;
    goto L_29abd0;
}

// 0x29ad34: machine-generated draft
// not decompiled yet: sub_1B3B60, sub_1B40AC, sub_1EA9D8, sub_299FA0
GFUNC(0x29ad34, u32, sub_29AD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_29ada0{};
    t1 = *G<u8>(r0 + 0x999);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Tween_Step(r4 + 0x8bc, f0));
        t3 = *G<u8>(r4 + 0x999);
        r0 = t2 ^ 1;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 1) {
            if (r1 != 2) goto L_29adac;
            t4 = *G<u32>(r4 + 0x898);
            t5 = *G<u32>(r4 + 0x3ec);
            t6 = *G<u32>(r4 + 0x3f0);
            r2 = t4;
            r1 = t6;
            r5 = r4 + 0x898;
            r0 = (((s32)(t4 + 1) < (s32)0) ? 0 : (t4 + 1));
            if ((s32)t5 <= (s32)0) goto L_29adb0;
            r0 = (((s32)r1 < (s32)r0) ? r1 : r0);
            goto L_29adb8;
        }
        cnd_29ada0 = r0 != 0;
        r0 = ((r0 != 0) ? 2 : r0);
        if (cnd_29ada0) goto L_29ae10;
    }
L_29adac:
    return r0;
L_29adb0:
    r0 = (((s32)r1 <= (s32)r0) ? (r1 - 1) : r0);
L_29adb8:
    *G<u32>(r4 + 0x400) = r0;
    t7 = (u32)sub_1B40AC(r4 + 0x3e8, r2 + 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_1B3B60(r4, 0xffffffff, 0);
    t10 = (u32)sub_299FA0(r4, *G<u32>(r5));
    t11 = *G<u32>(r4 + 0x8a4);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t11 >= (s32)0) {
        t13 = (u32)sub_1EA9D8(*G<u32>(0x2ef830), 0);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x419) = 0;
    *G<u32>(r4 + 0x408) = 0xffffffff;
    r0 = 0;
    r1 = 0xffffffff;
L_29ae10:
    *G<u8>(r4 + 0x999) = r0;
    return r0;
}

// 0x29b384: machine-generated draft
GFUNC(0x29b384, u32, sub_29B384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t1{}, t7{};
    r3 = r1;
    r5 = 0x88888889;
    r12 = 0;
    r4 = r1 - 8;
    if ((s32)r1 >= (s32)8) {
        t1 = (((u64)r4 << 32) | r12) + (u64)((s64)(s32)r5 * (s32)(r1 - 8));
        t2 = ((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 4);
        r3 = (r1 - 8) + t2;
        r6 = t2;
        r7 = (u32)(t1 >> 32);
    }
    if ((s32)r3 < (s32)0) goto L_29b3f8;
    if ((s32)r1 >= (s32)8) goto L_29b400;
    t3 = *G<u8>(r0 + 0x97a);
    if (t3 != 0) { t4 = *G<u32>(((t3 != 0) ? (r0 + (r3 << 4)) : r0) + 0x768); }
    r1 = t3;
    r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? (r0 + (r3 << 4)) : r0));
    if (t3 == 0) goto L_29b3f8;
L_29b3e4:
    t5 = *G<u32>(r0 + 0x5a8);
    t6 = ((r2 == 0) ? (((r2 != 0) ? (t5 | 8) : t5) & 0xfffffff7) : ((r2 != 0) ? (t5 | 8) : t5));
    *G<u32>(r0 + 0x5a8) = t6;
    r1 = t6;
L_29b3f8:
    return r0;
L_29b400:
    t7 = (((u64)r4 << 32) | r12) + (u64)((s64)(s32)r5 * (s32)(r1 - 8));
    t8 = *G<u32>(r0 + 0x898);
    t9 = ((((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) == t8) ? (r0 + (r3 << 4)) : r0);
    if (((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) == t8) { t10 = *G<u32>(t9 + 0x678); }
    r1 = (u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f);
    r12 = t8;
    r4 = (u32)(t7 >> 32);
    r0 = ((((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) == t8) ? t10 : t9);
    if (((u32)((s32)(u32)(t7 >> 32) >> 3) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) != t8) goto L_29b3f8;
    goto L_29b3e4;
}

// 0x29b514: machine-generated draft
GFUNC(0x29b514, u32, sub_29B514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t7{}, t8{};
    t1 = (u32)(s32)*G<s16>(r1 + 0x80a);
    t2 = (u32)(s32)*G<s16>(r1 + 0x808);
    t3 = (u32)(s32)*G<s16>(r1 + 0x80e);
    r3 = r1 + 0x800;
    r12 = t1;
    r4 = t2;
    r5 = t3;
    f0 = (float)(s32)t1;
    f1 = u2f(t2);
    f2 = (float)(s32)t2;
    if ((s32)t3 <= (s32)1) {
        t4 = (u32)(s32)*G<s16>(r3 + 0xa);
        r12 = t4;
        f1 = (float)(s32)t4;
        f0 = f0 + (float)(s32)t4;
    }
    t5 = (u32)(s32)*G<s16>(r3 + 4);
    t6 = (u32)(s32)*G<s16>(r3 + 6);
    t7 = *G<float>(r1 + 0x888);
    t8 = *G<float>(r1 + 0x88c);
    t9 = (u32)(s32)*G<s16>(r2);
    t10 = (u32)(s32)*G<s16>(r2 + 2);
    *G<float>(r0) = ((float)(s32)t9 - ((float)(s32)t5 + f2 * 0.5f)) / ((f2 - t7) * 0.5f);
    *G<float>(r0 + 4) = ((float)(s32)t10 - ((float)(s32)t6 - f0 * 0.5f)) / ((f0 - t8) * 0.5f);
    return r0;
}

// 0x29b5cc: machine-generated draft
// not decompiled yet: sub_10BD00, sub_10C290, sub_1B2284, sub_1B25F4, sub_1B27FC, sub_1B2914, sub_1B2BC8, sub_1B2F40, sub_1B3118, sub_1B3288, sub_1B33E8, sub_1B3B60, sub_1EAD4C, sub_29B384, sub_29BE94
GFUNC(0x29b5cc, u32, sub_29B5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x8ac);
    *G<u32>(r0 + 0x8a4) = 0xffffffff;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t2 = (u32)sub_1B2914(r0, 0, 0, fr + 4);
    t3 = *G<u8>(r0 + 0x3c8);
    r8 = 0xffffffff;
    r2 = 0;
    r5 = t1;
    r4 = r0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_10C290(*G<u32>(0x2ef780));
        r0 = t5;
        r1 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_10BD00(*G<u32>(0x2ef77c));
        t8 = *G<u8>(r4 + 0x97a);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = (u32)sub_1B27FC(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t10 = (u32)sub_1EAD4C(r4 + 0x5f4, 0x344);
    *G<u32>(t10 + 0x5a8) = *G<u32>(t10 + 0x5a8) | 8;
    t12 = *G<u16>(r4 + 0x8b0);
    t13 = (u32)(s32)*G<s16>(r4 + 0x8b2);
    t14 = *G<u8>(r4 + 0x978);
    r0 = t14;
    r1 = (u32)(u16)(t12 - 0xa0) | ((0x78 - t13) << 0x10);
    r2 = 0;
    r3 = t13;
    r14 = 0;
    r9 = 1;
    r6 = (u32)(u16)(t12 - 0xa0) | ((0x78 - t13) << 0x10);
    if (t14 != 0) {
        t15 = (u32)sub_1B2F40(r4 + 0x844, r1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t15;
        if ((s32)t15 >= (s32)0) {
            t16 = (u32)sub_1B3B60(r4, r0, 0);
            t17 = (u32)sub_1B2284(r4, (u32)(u16)r5, (u32)(u16)r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r2 = 0;
            r0 = t17;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) goto L_29b83c;
            goto L_29b7f4;
        }
        *G<u32>(fr + 0) = r9;
        t18 = (u32)sub_1B33E8(r4, r5, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        t19 = ((((s32)r5 >= (s32)0) && ((s32)r5 >= (s32)8)) ? 1 : ((((s32)r5 < (s32)0) || ((s32)r5 < (s32)8)) ? 0 : t18));
        t20 = (u32)sub_29B384(r4, r5, t19 ^ 1);
        t21 = (u32)sub_1B3288(r4);
        t23 = (u32)sub_1B25F4(*G<u32>(r4 + 8));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
        goto L_29b83c;
    }
    t24 = (u32)sub_1B2F40(r4 + 0x7f4, r1);
    t25 = (u32)sub_1B2F40(r4 + 0x804, r6);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t24;
    if ((s32)t24 < (s32)0) goto L_29b7a4;
    t26 = (u32)sub_1B2BC8(r4, r7, r2, r3, f0, f1, 0, 0, f2, f3);
    t27 = (u32)sub_29BE94(r4, (u32)(u16)r5, r7, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) goto L_29b83c;
L_29b788:
    t29 = (u32)sub_1B3118(r4, *G<u32>(r4 + 0x898), 1);
    r1 = 0;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    goto L_29b83c;
L_29b7a4:
    if ((s32)r0 < (s32)0) goto L_29b808;
    t30 = *G<u32>(r4 + 0x898);
    t31 = (u32)sub_1B3B60(r4, (r0 + ((t30 << 4) - t30)) + 8, 0);
    t32 = (u32)sub_1B2284(r4, (u32)(u16)r5, (u32)(u16)((r0 + ((t30 << 4) - t30)) + 8), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r2 = 0;
    r6 = (r0 + ((t30 << 4) - t30)) + 8;
    r3 = 0;
    r14 = 0;
    r0 = t32;
    if (t32 != 0) goto L_29b83c;
    if (((s32)r5 < (s32)0) || ((s32)r5 < (s32)8)) goto L_29b788;
L_29b7f4:
    t33 = (u32)sub_1B3288(r4);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29b83c;
L_29b808:
    *G<u32>(fr + 0) = r9;
    t34 = (u32)sub_1B33E8(r4, r5, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t36 = (u32)sub_1B3118(r4, *G<u32>(r4 + 0x898), 1);
    t38 = (u32)sub_1B25F4(*G<u32>(r4 + 8));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t38;
    r14 = 0;
L_29b83c:
    t39 = *G<u32>(0x2ef830);
    HAND(Object_ClearA50(t39));
    *G<u32>(r4 + 0x8ac) = r8;
    return t39;
}

// 0x29be94: machine-generated draft
// not decompiled yet: sub_1B2284, sub_1B25F4, sub_1B2600, sub_1B3350, sub_1B33E8, sub_1B3D18, sub_1ED578
GFUNC(0x29be94, u32, sub_29BE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t3{}, t4{}, t6{}, t8{}, t9{};
    u64 t2{};
    bool cnd_29bf6c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(fr + 0xc);
    r7 = r0;
    r6 = r2;
    r9 = (((s32)t1 < (s32)0) ? 0xffffffff : r9);
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        r9 = (((s32)r0 < (s32)8) ? 0xa : r9);
        if ((s32)r0 >= (s32)8) {
            t2 = (((u64)(r0 - 8) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)(r0 - 8));
            r2 = 0x88888889;
            r0 = (u32)(t2 >> 32);
            r1 = (u32)((s32)(u32)(t2 >> 32) >> 3);
            r9 = (u32)((s32)(u32)(t2 >> 32) >> 3) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f);
        }
    }
    r8 = r7 + 0x900;
    if (r9 != r6) {
        if ((s32)r6 >= (s32)0) goto L_29bf30;
    }
    t3 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_1B33E8(r7, t3, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r7 + 0x980) = *G<u32>(r7 + 0x8a0);
    t6 = *G<u8>(r8 + 0x88);
    r4 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) goto L_29bf9c;
    t8 = (u32)sub_1B2600(*G<u32>(r7 + 0x9a0), 0, 0, 0, f0, f1);
    *G<u8>(r7 + 0x988) = r4;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_29bf9c;
L_29bf30:
    r11 = 0x2ef478;
    r4 = 0;
    r10 = (r6 << 4) - r6;
L_29bf3c:
    t9 = ((((s32)r6 < (s32)0) || ((s32)r4 < (s32)0)) ? 0xffffffff : ((((s32)r6 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (r10 + r4) : r0));
    t11 = (u32)sub_1ED578(0, (u32)(u16)((((s32)r6 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (t9 + 8) : t9), r2);
    r0 = t11;
    r1 = 0;
    r5 = (u32)(u16)((((s32)r6 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (t9 + 8) : t9);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t11 + 1) == 0) goto L_29bfb0;
    cnd_29bf6c = (s32)(r4 + 1) < (s32)0xf;
    r4 = r4 + 1;
    if (cnd_29bf6c) goto L_29bf3c;
    *G<u32>(r7 + 0x980) = *G<u32>(r7 + 0x8a0);
    t13 = *G<u8>(r8 + 0x88);
    r0 = t13;
    if (t13 != 0) {
        t15 = (u32)sub_1B2600(*G<u32>(r7 + 0x9a0), 0, 0, 0, f0, f1);
        *G<u8>(r7 + 0x988) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_29bf9c:
    t17 = (u32)sub_1B25F4(*G<u32>(r7 + 8));
    return 0;
L_29bfb0:
    t19 = (u32)sub_1B2284(r7, *G<u32>(fr + 0xc), r5, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r4 = 0;
    r2 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    r5 = t19;
    if (r9 != r6) {
        t20 = (u32)sub_1B3350(r7, r9, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t21 = (u32)sub_1B3350(r7, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7 + 0x980) = *G<u32>(r7 + 0x8a0);
    t23 = *G<u8>(r8 + 0x88);
    r0 = t23;
    if (t23 != 0) {
        t25 = (u32)sub_1B2600(*G<u32>(r7 + 0x9a0), 0, 0, 0, f0, f1);
        *G<u8>(r7 + 0x988) = r4;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_1B3D18(r7, 0, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return r5;
}

// 0x29c028: machine-generated draft
// not decompiled yet: sub_177FA0, sub_1D88E0, sub_20DE98
GFUNC(0x29c028, u32, sub_29C028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x2e0ab4;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_177FA0(r0 + 0xc);
    t2 = (u32)sub_1D88E0(t1 + 0x3dc, 0x1e, 8, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t2 + 0x1a0) = 0;
    *G<u32>(t2 + 0x1a4) = 0;
    *G<u32>(t2 + 0x1a8) = 0;
    t3 = (u32)HAND(VecCtor(t2 + 0x1ac, 0x1f6b88, 0x10, 0xe));
    *G<u16>(t3 + 0x260) = 0;
    *G<u16>(t3 + 0x262) = 0;
    *G<u16>(t3 + 0x264) = 0;
    *G<u16>(t3 + 0x266) = 0;
    *G<u16>(t3 + 0x268) = 1;
    *G<u16>(t3 + 0x26a) = 1;
    *G<u8>(t3 + 0x26c) = 1;
    *G<u16>(t3 + 0x270) = 0;
    *G<u16>(t3 + 0x272) = 0;
    *G<u16>(t3 + 0x274) = 0;
    *G<u16>(t3 + 0x276) = 0;
    *G<u16>(t3 + 0x278) = 1;
    *G<u16>(t3 + 0x27a) = 1;
    *G<u8>(t3 + 0x27c) = 1;
    *G<u16>(t3 + 0x280) = 0;
    *G<u16>(t3 + 0x282) = 0;
    *G<u16>(t3 + 0x284) = 0;
    *G<u16>(t3 + 0x286) = 0;
    *G<u16>(t3 + 0x288) = 1;
    *G<u16>(t3 + 0x28a) = 1;
    *G<u8>(t3 + 0x28c) = 1;
    *G<u16>(t3 + 0x290) = 0;
    *G<u16>(t3 + 0x292) = 0;
    *G<u16>(t3 + 0x294) = 0;
    *G<u16>(t3 + 0x296) = 0;
    *G<u16>(t3 + 0x298) = 1;
    *G<u16>(t3 + 0x29a) = 1;
    *G<u8>(t3 + 0x29c) = 1;
    *G<u16>(t3 + 0x2a0) = 0;
    *G<u16>(t3 + 0x2a2) = 0;
    *G<u16>(t3 + 0x2a4) = 0;
    *G<u16>(t3 + 0x2a6) = 0;
    *G<u16>(t3 + 0x2a8) = 1;
    *G<u16>(t3 + 0x2aa) = 1;
    *G<u8>(t3 + 0x2ac) = 1;
    *G<u16>(t3 + 0x2b0) = 0;
    *G<u16>(t3 + 0x2b2) = 0;
    *G<u16>(t3 + 0x2b4) = 0;
    *G<u16>(t3 + 0x2b6) = 0;
    *G<u16>(t3 + 0x2b8) = 1;
    *G<u16>(t3 + 0x2ba) = 1;
    *G<u8>(t3 + 0x2bc) = 1;
    *G<u16>(t3 + 0x2c0) = 0;
    *G<u16>(t3 + 0x2c2) = 0;
    *G<u16>(t3 + 0x2c4) = 0;
    *G<u16>(t3 + 0x2c6) = 0;
    *G<u16>(t3 + 0x2c8) = 1;
    *G<u16>(t3 + 0x2ca) = 1;
    *G<u8>(t3 + 0x2cc) = 1;
    *G<u32>(t3 + 0x2fc) = 0;
    *G<u32>(t3 + 0x300) = 0;
    *G<u32>(t3 + 0x308) = 0xffffffff;
    *G<u32>(t3 + 0x304) = 0;
    *G<u32>(t3 + 0x30c) = 0xffffffff;
    *G<u32>(t3 + 0x310) = 0xffffffff;
    *G<float>(t3 + 0x314) = 0.0f;
    *G<u32>(t3 + 0x318) = 0xffffffff;
    *G<u16>(t3 + 0x31c) = 0;
    *G<u16>(t3 + 0x31e) = 0;
    *G<u32>(t3 + 0x320) = 0xffffffff;
    *G<u32>(t3 + 0x324) = 0xffffffff;
    *G<u32>(t3 + 0x328) = 0x2df0d4;
    *G<u32>(t3 + 0x32c) = 0;
    *G<float>(t3 + 0x34c) = 0.0f;
    *G<u32>(t3 + 0x350) = 0x2df0d4;
    *G<u32>(t3 + 0x354) = 0;
    *G<float>(t3 + 0x374) = 0.0f;
    *G<float>(t3 + 0x378) = 0.0f;
    *G<float>(t3 + 0x37c) = 0.0f;
    *G<float>(t3 + 0x380) = 0.0f;
    *G<float>(t3 + 0x384) = 0.0f;
    *G<float>(t3 + 0x388) = 0.0f;
    *G<float>(t3 + 0x38c) = 0.0f;
    *G<float>(t3 + 0x390) = 0.0f;
    *G<float>(t3 + 0x394) = 0.0f;
    *G<float>(t3 + 0x398) = 0.0f;
    *G<u32>(t3 + 0x3d8) = 0xffffffff;
    *G<u32>(t3 + 0x39c) = 0;
    *G<u32>(t3 + 0x3dc) = 0xffffffff;
    *G<u32>(t3 + 0x3e0) = 0xffffffff;
    *G<u8>(t3 + 0x3e4) = 0;
    *G<u8>(t3 + 0x3e5) = 0;
    *G<u8>(t3 + 0x3e6) = 0;
    *G<u8>(t3 + 0x3e7) = 0;
    *G<u8>(t3 + 0x3e8) = 0;
    *G<u32>(t3 + 0x3ec) = 0xffffffff;
    *G<float>(t3 + 0x3f0) = 0.0f;
    *G<u8>(t3 + 0x3f4) = 0;
    *G<float>(t3 + 0x3f8) = 0.0f;
    *G<u32>(t3 + 0x3fc) = 0xffffffff;
    *G<u8>(t3 + 0x400) = 0;
    *G<u8>(t3 + 0x401) = 0;
    *G<u8>(t3 + 0x402) = 0;
    *G<u8>(t3 + 0x403) = 0;
    *G<u8>(t3 + 0x404) = 0;
    *G<u8>(t3 + 0x405) = 0;
    *G<u8>(t3 + 0x406) = 0;
    *G<u8>(t3 + 0x407) = 0;
    *G<u8>(t3 + 0x408) = 0;
    *G<u8>(t3 + 0x409) = 0;
    *G<u32>(t3 + 0x40c) = 0;
    t4 = (u32)sub_20DE98(t3 + 0xe0, 0xf0);
    t5 = (u32)sub_20DE98(t3 + 0x1d0, 0x80);
    *G<u32>(t3 + 0x250) = 0;
    *G<u32>(t3 + 0x254) = 0;
    *G<u32>(t3 + 0x258) = 0;
    *G<u32>(t3 + 0x25c) = 0;
    return t3 - 0x594;
}

// 0x29d290: machine-generated draft
// not decompiled yet: sub_1B1FC4, sub_1F2EA0, sub_20BDE8
GFUNC(0x29d290, u32, sub_29D290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_20BDE8(r0 + 0xc, r1);
    t2 = xr.r1;
    *G<u32>(r0 + 0x74) = 0;
    t3 = *G<u32>(r0);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<float>(r0 + 0xa8) = 1.0f;
        t5 = (u32)sub_1F2EA0(*G<u32>(r4), 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1B1FC4(r4, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29d2e4: machine-generated draft
// not decompiled yet: sub_1B61C4, sub_1C76E4, sub_1F83FC, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20BDE8
GFUNC(0x29d2e4, u32, sub_29D2E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t16{}, t17{}, t18{}, t19{}, t36{}, t38{}, t39{}, t5{};
    const Frame fr(184, 8);   // 176 bytes of locals, 2 stack arguments
    *G<u32>(fr + 176) = a4;
    *G<u32>(fr + 180) = a5;
    t1 = *G<u32>(fr + 0xb0);
    t2 = *G<u32>(fr + 0xb4);
    t3 = (u32)sub_1F83FC();
    t4 = *G<u32>(t3);
    *G<u32>(t3) = (0x343fd * t4) + 0x269ec3;
    t5 = (((float)(((0x343fd * t4) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.7853981852531433f;
    t6 = (u32)sub_1F83FC();
    t7 = *G<u32>(t6);
    *G<u32>(t6) = (0x343fd * t7) + 0x269ec3;
    r6 = r3;
    r7 = r0;
    r8 = r2;
    r4 = t1;
    r5 = t2;
    f16 = 80.0f + ((float)(((0x343fd * t7) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 120.0f;
    f17 = t5;
    r14 = 0;
    r1 = (0x343fd * t7) + 0x269ec3;
    r9 = 0x269ec3;
    f18 = 0.0f;
    f20 = 1.0f;
    f1 = 120.0f;
    f2 = 2.0f;
    f0 = (float)(((0x343fd * t7) + 0x269ec3) >> 0x10) * 1.52587890625e-05f;
    r0 = ((0x343fd * t7) + 0x269ec3) >> 0x10;
    r2 = t7;
    if (t1 != 0) {
        t8 = (u32)sub_1FB164(fr + 0x20, r5, r8);
        t9 = (u32)sub_20BDE8(fr + 0x14, fr + 0x20);
        *G<float>(fr + 0x18) = f18;
        t11 = *G<u32>(fr + 0x14);
        r2 = 0;
        r1 = fr + 0x14;
        r0 = t11;
        r3 = 0x3727c5ac;
        r14 = 0;
        if ((s32)t11 < (s32)0x3727c5ac) {
            r2 = r3 | (r3 << 0x1a);
            if (r0 < (r3 | (r3 << 0x1a))) {
                t12 = *G<u32>(fr + 0x1c);
                r0 = t12;
                if ((s32)t12 < (s32)r3) {
                    if (r0 < r2) goto L_29d414;
                }
            }
        }
        t13 = subf_203950(r1);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (f20 / (!(t13 <= f18) ? sqrtf(t13) : f18));
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (f20 / (!(t13 <= f18) ? sqrtf(t13) : f18));
        t16 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x1c) = t16 * (f20 / (!(t13 <= f18) ? sqrtf(t13) : f18));
        r0 = 0;
        r14 = 0;
        f0 = t16 * (f20 / (!(t13 <= f18) ? sqrtf(t13) : f18));
        f1 = t16;
        f19 = (!(t13 <= f18) ? sqrtf(t13) : f18);
    L_29d414:
        t17 = *G<float>(fr + 0x14);
        t18 = *G<float>(fr + 0x18);
        t19 = *G<float>(fr + 0x1c);
        t20 = (u32)sub_1B61C4(fr + 0x68, 0x2fe9c4, 0, 0, f17);
        *G<float>(fr + 0x20) = -t17;
        *G<float>(fr + 0x24) = -t18;
        *G<float>(fr + 0x28) = -t19;
        t21 = (u32)sub_1C76E4(fr + 0x20, fr + 0x68);
        t22 = (u32)sub_20BDE8(fr + 0x14, fr + 0x20);
        t23 = xr.r1;
        r0 = t22;
        r4 = fr + 0x68;
        r5 = fr + 0x20;
        r1 = t23;
        f19 = -t17;
        f20 = -t18;
        f21 = -t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t24 = (u32)sub_20BDE8(fr + 0x14, r6);
        t26 = (u32)sub_1B61C4(fr + 0x60, 0x2fe9c4, 0, 0, f17);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x1c);
        t30 = (u32)sub_1C76E4(fr + 0x20, fr + 0x60);
        t31 = (u32)sub_20BDE8(fr + 0x14, fr + 0x20);
        t32 = xr.r1;
        r1 = t32;
        r0 = t31;
        r2 = 0;
        r14 = 0;
        r4 = fr + 0x60;
        r5 = fr + 0x20;
        r3 = 0;
    }
    t33 = (u32)sub_1FAB28(fr + 0x48, fr + 0x14, 0, 0, f16);
    t34 = (u32)sub_1FCA48(r7, r8, fr + 0x48);
    *G<float>(fr + 0x3c) = f18;
    *G<float>(fr + 0x40) = f18;
    *G<float>(fr + 0x44) = 700.0f;
    t35 = (u32)sub_1FB164(fr + 0x2c, r7, fr + 0x3c);
    t36 = *G<float>(fr + 0x14);
    *G<float>(fr + 8) = t36;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
    t38 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x10) = t38;
    t39 = *G<float>(fr + 0x2c);
    f0 = t36;
    r1 = 0x43e10000;
    r0 = f2u(fabsf(t39));
    r2 = 0;
    r14 = 0;
    f1 = t38;
    r3 = 0;
    r4 = 0;
    f2 = fabsf(t39);
    if ((s32)f2u(fabsf(t39)) > (s32)0x43e10000) {
        *G<float>(fr + 8) = -f0;
        f0 = -f0;
        r4 = 1;
    }
    t40 = *G<u32>(fr + 0x34);
    r0 = t40;
    r1 = 0x43aa0000;
    if ((s32)t40 <= (s32)0x43aa0000) {
        r1 = 0xc3c80000;
        if (r0 <= 0xc3c80000) goto L_29d568;
    }
    *G<float>(fr + 0x10) = -f1;
    f0 = -f1;
    goto L_29d570;
L_29d568:
    if (r4 == 0) goto L_29d59c;
L_29d570:
    t41 = (u32)sub_1FAB28(fr + 0x54, fr + 8, 0, 0, f16);
    t42 = (u32)sub_1FCA48(fr + 0x20, r8, fr + 0x54);
    t43 = (u32)sub_20BDE8(r7, fr + 0x20);
    t44 = xr.r1;
    r1 = t44;
    r0 = t43;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_29d59c:
    return r0;
}

// 0x29d5e4: machine-generated draft
// not decompiled yet: sub_1B1FC4
GFUNC(0x29d5e4, u32, sub_29D5E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0xd4) = 0;
    *G<u32>(r0 + 0x98) = r1;
    *G<u8>(r0 + 0xd7) = 2;
    return sub_1B1FC4(r0, 7, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29d600: machine-generated draft
// not decompiled yet: sub_1E2430, sub_1F2F80, sub_1F34A4
GFUNC(0x29d600, u32, sub_29D600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t4{};
    bool cnd_29d62c{};
    t1 = *G<u32>(r0);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        r2 = 0x3727c5ac;
        r1 = f2u(f16);
        if ((s32)0x3727c5ac > (s32)f2u(f16)) {
            cnd_29d62c = f2u(f16) < (r2 | (r2 << 0x1a));
            r1 = f2u(f16);
            r2 = r2 | (r2 << 0x1a);
            if (cnd_29d62c) goto L_29d668;
        }
        t2 = (u32)sub_1F34A4(r0, 0, 0, 0, 0.0f);
        t4 = (u32)sub_1F2F80(*G<u32>(r4), 2, 0, 0, 1.0f, f16, 0, 0, 0.0f);
        f17 = 0.0f;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_29d668:
        return sub_1E2430(*G<u32>(r4), 1);
    }
    return r0;
}

// 0x29d8e8: machine-generated draft
// not decompiled yet: sub_1F2F80
GFUNC(0x29d8e8, u32, sub_29D8E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t2{};
    bool cnd_29d8e8{};
    *G<u8>(r0 + 0xd5) = 1;
    if (r1 != 0) { t1 = *G<u32>(r0); }
    cnd_29d8e8 = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r4 = r0;
    r5 = 1;
    f1 = f0;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_29d8e8)) {
        t2 = (u32)sub_1F2F80(r0, 2, 0, 0, 0.0f, f1, 0, 0, 0.0f);
        *G<u8>(r4 + 0xd6) = r5;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
    }
    return r0;
}

// 0x29e2a8: machine-generated draft
// not decompiled yet: sub_1E2430, sub_1F2F80
GFUNC(0x29e2a8, u32, sub_29E2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{};
    bool cnd_29e2a8{};
    *G<u8>(r0 + 0xd5) = 0;
    if (r1 != 0) { t1 = *G<u32>(r0); }
    cnd_29e2a8 = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r4 = r0;
    r5 = 0;
    f16 = f0;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_29e2a8)) {
        t2 = (u32)sub_1E2430(r0, 1);
        t4 = (u32)sub_1F2F80(*G<u32>(r4), 2, 0, 0, 1.0f, f16, 0, 0, 0.0f);
        r1 = 0;
        r0 = t4;
        r14 = 0;
        r3 = 0;
        r2 = 0;
    }
    *G<u8>(r4 + 0xd6) = r5;
    return r0;
}

// 0x29e30c: machine-generated draft
// not decompiled yet: sub_1B1BAC, sub_1B1FC4, sub_1FB164, sub_20BDE8
GFUNC(0x29e30c, u32, sub_29E30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t7{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0xd4) = 0;
    t1 = (u32)sub_20BDE8(r0 + 0x24, r1);
    t3 = (u32)sub_1FB164(fr + 0, r0 + 0x24, r0 + 0xc);
    *G<float>(fr + 4) = 0.0f;
    t4 = *G<u32>(fr + 0);
    r4 = r0;
    f16 = f0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t4;
    r1 = 0x3727c5ac;
    f0 = 0.0f;
    if ((s32)t4 < (s32)0x3727c5ac) {
        r2 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t5 = *G<u32>(fr + 8);
            r0 = t5;
            if ((s32)t5 < (s32)r1) {
                if (r0 < r2) goto L_29e3a4;
            }
        }
    }
    t6 = (u32)sub_1B1BAC(r4, r5, 1, 0, f16);
    t7 = subf_1B1C50(r4, fr + 0, 3, 0, 6.2831854820251465f);
    f0 = t7;
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r14 = 0;
    r3 = 0;
L_29e3a4:
    t8 = (u32)sub_1B1FC4(r4, 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return t8;
}

// 0x29e3c8: machine-generated draft
// not decompiled yet: sub_1B1FC4
GFUNC(0x29e3c8, u32, sub_29E3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0xd4) = 0;
    return sub_1B1FC4(r0, 0xc, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29e3d8: machine-generated draft
// not decompiled yet: sub_1B1BAC, sub_1B1FC4, sub_1FB164
GFUNC(0x29e3d8, u32, sub_29E3D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    float t4{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0xd4) = 0;
    t1 = (u32)sub_1FB164(fr + 0, r0 + 0x24, r0 + 0xc);
    *G<float>(fr + 4) = 0.0f;
    t2 = *G<u32>(fr + 0);
    r4 = r0;
    f16 = f0;
    r2 = 0;
    r1 = 0x3727c5ac;
    r3 = 0;
    r14 = 0;
    f17 = 6.2831854820251465f;
    r0 = t2;
    f0 = 0.0f;
    if ((s32)t2 < (s32)0x3727c5ac) {
        r2 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t3 = *G<u32>(fr + 8);
            r0 = t3;
            if ((s32)t3 < (s32)r1) {
                if (r0 < r2) {
                    t4 = subf_1B1C50(r4, 0x2fe9d0, 3, 0, f17);
                    t5 = (u32)sub_1B1FC4(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    return t5;
                }
            }
        }
    }
    t6 = (u32)sub_1B1BAC(r4, r4 + 0x24, 1, 0, f16);
    t7 = subf_1B1C50(r4, fr + 0, 3, 0, f17);
    t8 = (u32)sub_1B1FC4(r4, 6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t8;
}

// 0x29e5f0: machine-generated draft
// not decompiled yet: sub_1B1FC4
GFUNC(0x29e5f0, u32, sub_29E5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0xd4) = 0;
    return sub_1B1FC4(r0, 0xa, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29ee9c: machine-generated draft
// not decompiled yet: sub_1B1FC4
GFUNC(0x29ee9c, u32, sub_29EE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0xd4) = 0;
    *G<u8>(r0 + 0xd8) = r1 ^ 1;
    return sub_1B1FC4(r0, 8, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29eeb4: machine-generated draft
// not decompiled yet: sub_1B1FC4, sub_1F2EA0
GFUNC(0x29eeb4, u32, sub_29EEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(r0);
    *G<u8>(r0 + 0xd4) = 0;
    r4 = r0;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1F2EA0(r0, 4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = subf_1B1C50(r4, 0x2fe9d0, 3, 0, 6.2831854820251465f);
    *G<u8>(r4 + 0xd7) = 2;
    return sub_1B1FC4(r4, 0xd, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x29ef14: machine-generated draft
// not decompiled yet: sub_1B1FC4, sub_1F2EA0, sub_20BDE8
GFUNC(0x29ef14, u32, sub_29EF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    *G<u8>(r0 + 0xd4) = 0;
    t1 = (u32)sub_20BDE8(r0 + 0x24, r1);
    t2 = xr.r1;
    *G<u32>(r0 + 0xc) = *G<u32>(r1);
    *G<u32>(r0 + 0x14) = *G<u32>(r1 + 8);
    t5 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t2;
    if (t5 != 0) {
        t6 = (u32)sub_1F2EA0(r0, 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1B1FC4(r4, 0xe, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29effc: machine-generated draft
// not decompiled yet: sub_1B1BAC, sub_1B1FC4, sub_1FB164
GFUNC(0x29effc, u32, sub_29EFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    float t5{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0xd4) = 0;
    t1 = (u32)sub_1FB164(fr + 0, r1, r0 + 0xc);
    *G<float>(fr + 4) = 0.0f;
    t2 = *G<u32>(fr + 0);
    r4 = r0;
    f16 = f0;
    r6 = r2;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    r1 = 0x3727c5ac;
    f0 = 0.0f;
    if ((s32)t2 < (s32)0x3727c5ac) {
        r2 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t3 = *G<u32>(fr + 8);
            r0 = t3;
            if ((s32)t3 < (s32)r1) {
                if (r0 < r2) goto L_29f08c;
            }
        }
    }
    t4 = (u32)sub_1B1BAC(r4, r5, 1, 0, f16);
    t5 = subf_1B1C50(r4, fr + 0, r6, 0, 6.2831854820251465f);
    f0 = t5;
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r14 = 0;
    r3 = 0;
L_29f08c:
    t6 = (u32)sub_1B1FC4(r4, 5, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return t6;
}

// 0x29f0b0: machine-generated draft
// not decompiled yet: sub_1B1FC4
GFUNC(0x29f0b0, u32, sub_29F0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0xd4) = 0;
    return sub_1B1FC4(r0, 0xb, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x29f4dc: machine-generated draft
GFUNC(0x29f4dc, u32, sub_29F4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(r0 + 0x388);
}

// 0x29f4f0: machine-generated draft
GFUNC(0x29f4f0, float, sub_29F4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18);
    r1 = r1 + (r1 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        r1 = t2;
        if ((t2 & 8) != 0) {
            return subf_201C88(r0, 0, 0, 0, f0);
        }
    }
    return 0.0f;
}

// 0x29f520: machine-generated draft
GFUNC(0x29f520, float, sub_29F520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 3)) + 0x18);
    r0 = r0 + ((r1 + (r1 << 2)) << 3);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 8);
        if ((t2 & 8) != 0) { t3 = *G<float>(r0 + 0x3c); }
        r1 = t2;
        f0 = (((t2 & 8) != 0) ? t3 : f0);
        if ((t2 & 8) != 0) goto L_29f548;
    }
    f0 = 0.0f;
L_29f548:
    return f0;
}

// 0x29f550: machine-generated draft
GFUNC(0x29f550, u32, sub_29F550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xb4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x29f560: machine-generated draft
// not decompiled yet: sub_18E27C
GFUNC(0x29f560, u32, sub_29F560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_18E27C(*G<u32>(0x2ef858) + 8, r0, r1);
}

// 0x29f6c8: machine-generated draft
GFUNC(0x29f6c8, u32, sub_29F6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0x48); }
    t2 = ((((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) > (s32)r1) : ((s32)r1 > (s32)0)) ? (r0 + (r1 << 2)) : r0);
    t3 = ((((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0)) ? 0 : t2);
    t4 = ((((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) > (s32)r1) : ((s32)r1 > (s32)0)) ? (t3 + 0x28) : t3);
    return t4;
}

// 0x29fa9c: machine-generated draft
GFUNC(0x29fa9c, u32, sub_29FA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x50); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x29fab4: machine-generated draft
GFUNC(0x29fab4, u32, sub_29FAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x120);
    return ((t1 != 1) ? 0 : t1);
}

// 0x29fac4: machine-generated draft
// not decompiled yet: sub_20C998
GFUNC(0x29fac4, u32, sub_29FAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0x4c);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r0 + 0x31);
        r1 = t2;
        if (t2 == 0) goto L_29fb08;
        t4 = *G<u8>(*G<u32>(r0 + 0x14) + 0x34);
        r1 = t4;
        if (t4 == 0) {
            t6 = (u32)sub_20C998(*G<u32>(r0 + 0x10));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_29fb08;
        }
    }
    return 0;
L_29fb08:
    return 1;
}

// 0x29fb10: machine-generated draft
GFUNC(0x29fb10, u32, sub_29FB10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x64);
}

// 0x29fb1c: machine-generated draft
GFUNC(0x29fb1c, u32, sub_29FB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u64 t3{};
    t3 = (u64)0xaaaaaaab * (u64)*G<u32>(*G<u32>(r0) + 0x18);
    return (u32)(t3 >> 32) >> 3;
}

// 0x29fb38: machine-generated draft
GFUNC(0x29fb38, u32, sub_29FB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x60);
}

// 0x29fb44: machine-generated draft
GFUNC(0x29fb44, u32, sub_29FB44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x72);
}

// 0x29fb50: machine-generated draft
GFUNC(0x29fb50, u32, sub_29FB50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x14);
}

// 0x29fb5c: machine-generated draft
GFUNC(0x29fb5c, u32, sub_29FB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0) + 0x7c;
}

// 0x29fb68: machine-generated draft
GFUNC(0x29fb68, u32, sub_29FB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0) + 0x364;
}

// 0x29fb74: machine-generated draft
GFUNC(0x29fb74, u32, sub_29FB74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x24);
}

// 0x29fb80: machine-generated draft
GFUNC(0x29fb80, u32, sub_29FB80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(r0) + 0x70);
    return t2;
}

// 0x29fb8c: machine-generated draft
GFUNC(0x29fb8c, u32, sub_29FB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x20);
}

// 0x29fb98: machine-generated draft
GFUNC(0x29fb98, u32, sub_29FB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        r0 = 1 & ~(*G<u32>(r0 + 0x18) >> 0x1c);
        r1 = 1;
    }
    return r0;
}

// 0x29fbb4: machine-generated draft
GFUNC(0x29fbb4, u32, sub_29FBB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xd04) & 0xff;
}

// 0x29fd50: machine-generated draft
GFUNC(0x29fd50, u32, sub_29FD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return ((t1 == 0) ? 0x2fe9dc : t1);
}

// 0x29fd64: machine-generated draft
GFUNC(0x29fd64, u32, sub_29FD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return ((t1 == 0) ? 0x2fe9dc : ((t1 != 0) ? (t1 + 0xc) : t1));
}

// 0x29ffa0: machine-generated draft
GFUNC(0x29ffa0, u32, sub_29FFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x1bf8);
}

// 0x29ffb4: machine-generated draft
GFUNC(0x29ffb4, u32, sub_29FFB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0) + (((r1 << 0x14) >> 0x14) << 2));
    return ((*G<u32>(t2 + 8) != r1) ? 0 : t2);
}

// 0x29ffe0: machine-generated draft
GFUNC(0x29ffe0, u32, sub_29FFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x30); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x2a0070: machine-generated draft
// not decompiled yet: sub_1B1720, sub_1D6798, sub_1D67AC, sub_2A2484
GFUNC(0x2a0070, u32, sub_2A0070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t2{}, t4{}, t5{};
    bool cnd_2a00bc{}, cnd_2a00d4{};
    t2 = (u32)sub_1D67AC(*G<u32>(r0));
    r5 = r0;
    r7 = r1;
    r9 = r2;
    r6 = 0;
    r14 = 0;
    r8 = t2;
    r4 = 0;
    r0 = t2;
    if (t2 > 0) {
    L_2a0098:
        t4 = (u32)sub_1D6798(*G<u32>(r5), r4);
        t5 = (u32)sub_2A2484(t4);
        r0 = t5;
        r1 = r4;
        r14 = 0;
        r10 = t4;
        if (t5 == r7) {
            cnd_2a00bc = r9 != r6;
            r6 = ((r9 != r6) ? (r6 + 1) : r6);
            if (!(cnd_2a00bc)) {
                return sub_1B1720(r10);
            }
        }
        cnd_2a00d4 = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_2a00d4) goto L_2a0098;
    }
    return 0xffffffff;
}

// 0x2a00e8: machine-generated draft
// not decompiled yet: sub_1B1720, sub_1D6798, sub_1D67AC, sub_2A2D80
GFUNC(0x2a00e8, u32, sub_2A00E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    r5 = r0;
    r4 = 0;
    goto L_2a0130;
L_2a00f8:
    t2 = (u32)sub_1D6798(*G<u32>(r5), r4);
    r0 = t2;
    r1 = r4;
    r14 = 0;
    r6 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2A2D80(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            return sub_1B1720(r6);
        }
    }
    r4 = r4 + 1;
L_2a0130:
    t5 = (u32)sub_1D67AC(*G<u32>(r5));
    r0 = t5;
    r14 = 0;
    if (t5 > r4) goto L_2a00f8;
    return 0xffffffff;
}

// 0x2a014c: machine-generated draft
// not decompiled yet: sub_1B1720, sub_1D6798, sub_1D67AC, sub_2A2514
GFUNC(0x2a014c, u32, sub_2A014C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t5{};
    r5 = r0;
    r7 = r1;
    r4 = 0;
    goto L_2a0198;
L_2a0160:
    t2 = (u32)sub_1D6798(*G<u32>(r5), r4);
    r0 = t2;
    r1 = r4;
    r14 = 0;
    r6 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_1B1720(r0);
        r0 = t3;
        r14 = 0;
        if (t3 == r7) {
            return sub_2A2514(r6);
        }
    }
    r4 = r4 + 1;
L_2a0198:
    t5 = (u32)sub_1D67AC(*G<u32>(r5));
    r0 = t5;
    r14 = 0;
    if (t5 > r4) goto L_2a0160;
    return 0;
}

// 0x2a17ac: machine-generated draft
// not decompiled yet: sub_1EAD4C
GFUNC(0x2a17ac, u32, sub_2A17AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1EAD4C(*G<u32>(r0 + 0x3c), 0x38e);
}

// 0x2a17e8: machine-generated draft
GFUNC(0x2a17e8, u32, sub_2A17E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return (((s32)(u32)((s32)t1 >> 0x10) > (s32)0) ? (u32)((s32)t1 >> 0x10) : t1);
}

// 0x2a1920: machine-generated draft
GFUNC(0x2a1920, u32, sub_2A1920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0) + 0x173ec);
    if (t2 != 0) { t3 = (u32)(s32)*G<s16>(t2); }
    return ((t2 != 0) ? t3 : t2);
}

// 0x2a19a0: machine-generated draft
// not decompiled yet: sub_1F6C58
GFUNC(0x2a19a0, u32, sub_2A19A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2d0c18);
    t2 = *G<u32>(0x2ec8d0);
    t3 = *G<u8>(t2 + 0x3e8);
    if (t3 == 3) { t4 = *G<u32>(t2 + 0x3dc); }
    if ((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x3e0); }
    t6 = (((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x3d4));
    if ((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_1F6C58(t6, t1); }
    t8 = *G<u8>(0xb15c + r0);
    t9 = t8 == (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
    t10 = ((t9 != 0) ? 1 : (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6));
    t11 = t8 != (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
    return ((t11 != 0) ? 0 : t10);
}

// 0x2a1a40: machine-generated draft
GFUNC(0x2a1a40, u32, sub_2A1A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(0x2ef990));
    t3 = *G<u32>(t2 + 4);
    t4 = *G<u32>(t2 + 8);
    return ((t4 != t3) ? 0 : ((t4 == t3) ? 1 : t3));
}

// 0x2a1bbc: machine-generated draft
GFUNC(0x2a1bbc, u32, sub_2A1BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0 + 0x3c) + 0xa8);
}

// 0x2a1bc8: machine-generated draft
GFUNC(0x2a1bc8, u32, sub_2A1BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(fr + 8);
    t2 = *G<u8>((r0 + r1) + 0x4b4);
    r4 = r0 + r1;
    r12 = t1;
    r5 = t2;
    r0 = ((t2 == 0) ? 0 : r0);
    if (t2 != 0) {
        if (r2 != 0) { *G<u8>(r2) = r5; }
        if (r3 != 0) { t3 = *G<u8>(r4 + 0x57c); }
        if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t3 : r2); }
        r2 = ((r3 != 0) ? t3 : r2);
        if (r12 != 0) {
            t4 = *G<u32>((r0 + (r1 << 3)) + 0x64c);
            t5 = *G<u32>((r0 + (r1 << 3)) + 0x648);
            *G<u32>(r12) = t5;
            *G<u32>(r12 + 4) = t4;
            r0 = t5;
            r1 = t4;
        }
        r0 = 1;
    }
    return r0;
}

// 0x2a1c1c: machine-generated draft
GFUNC(0x2a1c1c, u32, sub_2A1C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0);
    t2 = ((t1 != 0x10) ? (((t1 != 0x10) ? (t1 - 0x12) : t1) <= 0x1d) : (t1 <= 0x10));
    t3 = ((t1 != 0x10) ? (((t1 != 0x10) ? (t1 - 0x12) : t1) > 0x1d) : (t1 > 0x10));
    t4 = ((t3 != 0) ? 0 : ((t2 != 0) ? 1 : ((t1 != 0x10) ? (t1 - 0x12) : t1)));
    return t4;
}

// 0x2a1c38: machine-generated draft
GFUNC(0x2a1c38, u32, sub_2A1C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0);
    t2 = (((t1 - 0x1a) > 0x11) ? 0 : (((t1 - 0x1a) <= 0x11) ? 1 : (t1 - 0x1a)));
    return t2;
}

// 0x2a1c50: machine-generated draft
GFUNC(0x2a1c50, u32, sub_2A1C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2a1c64: machine-generated draft
GFUNC(0x2a1c64, u32, sub_2A1C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 9);
    t2 = (((t1 != 5) && (t1 != 6)) ? 0 : (((t1 == 5) || (t1 == 6)) ? 1 : t1));
    return t2;
}

// 0x2a1d94: machine-generated draft
GFUNC(0x2a1d94, u32, sub_2A1D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r1 + 4);
    r2 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = *G<u32>(r1 + 0x64);
        t3 = *G<u32>(r1 + 0x68);
        *G<u32>(r0 + 4) = t3;
        t4 = *G<u32>(r1 + 0x6c);
        r2 = t3;
        r1 = t4;
    } else {
        *G<u32>(r0) = *G<u32>(0x2fe9dc);
        t6 = *G<u32>(0x2fe9e0);
        *G<u32>(r0 + 4) = t6;
        r1 = *G<u32>(0x2fe9e4);
        r2 = t6;
    }
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x2a1ddc: machine-generated draft
GFUNC(0x2a1ddc, u32, sub_2A1DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a1e40{};
    t1 = (u32)(s32)*G<s16>(r1);
    if ((s32)t1 >= (s32)0) { t2 = (u32)(s32)*G<s16>(r1 + 2); }
    r2 = (((s32)t1 >= (s32)0) ? t2 : t1);
    if (!(((s32)t1 < (s32)0) || ((s32)(((s32)t1 >= (s32)0) ? t2 : t1) < (s32)0))) {
        t3 = *G<u32>(r1);
        t4 = *G<u32>(r0);
        t5 = *G<u32>(r0 + 4);
        t6 = *G<u32>(r0 + 8);
        t7 = *G<u32>(t4);
        r5 = t3;
        r1 = t7;
        r2 = t5;
        r7 = 0;
        r0 = t6;
        r4 = t7 + (t5 << 2);
        r6 = t7 + (t6 << 2);
        if ((t7 + (t5 << 2)) == (t7 + (t6 << 2))) goto L_2a1e5c;
    L_2a1e18:
        t8 = *G<u32>(r4);
        t9 = (u32)(s32)*G<s16>(t8 + 4);
        r0 = t8 + 4;
        r1 = t9;
        r2 = (u32)(s32)(s16)r5;
        if (t9 == (u32)(s32)(s16)r5) {
            t10 = (u32)(s32)*G<s16>(r0 + 2);
            r0 = t10;
            r1 = (u32)((s32)r5 >> 0x10);
            r7 = ((t10 == (u32)((s32)r5 >> 0x10)) ? (r7 + 1) : r7);
        }
        cnd_2a1e40 = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_2a1e40) goto L_2a1e18;
        if (r7 == 0) goto L_2a1e5c;
    }
    return 1;
L_2a1e5c:
    return 0;
}

// 0x2a20bc: machine-generated draft
GFUNC(0x2a20bc, u32, sub_2A20BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x30);
}

// 0x2a20c8: machine-generated draft
GFUNC(0x2a20c8, u32, sub_2A20C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0) + 0x18;
}

// 0x2a2270: machine-generated draft
GFUNC(0x2a2270, u32, sub_2A2270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(t1 + 0xc);
    return (u32)((s32)(*G<u32>(t1 + 0x10) - t2) >> 4);
}

// 0x2a2478: machine-generated draft
GFUNC(0x2a2478, u32, sub_2A2478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 8);
}

// 0x2a2484: machine-generated draft
GFUNC(0x2a2484, u32, sub_2A2484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x18);
    return t2;
}

// 0x2a2490: machine-generated draft
GFUNC(0x2a2490, u32, sub_2A2490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2));
}

// 0x2a24a4: machine-generated draft
GFUNC(0x2a24a4, u32, sub_2A24A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    return *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2));
}

// 0x2a2508: machine-generated draft
GFUNC(0x2a2508, u32, sub_2A2508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(*G<u32>(r0) + 0x2e);
}

// 0x2a2514: machine-generated draft
GFUNC(0x2a2514, u32, sub_2A2514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x4c);
}

// 0x2a2520: machine-generated draft
GFUNC(0x2a2520, u32, sub_2A2520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x25);
}

// 0x2a252c: machine-generated draft
GFUNC(0x2a252c, u32, sub_2A252C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    return *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
}

// 0x2a25fc: machine-generated draft
GFUNC(0x2a25fc, u32, sub_2A25FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x5c);
    return t2;
}

// 0x2a2608: machine-generated draft
GFUNC(0x2a2608, u32, sub_2A2608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x5e);
    return t2;
}

// 0x2a2614: machine-generated draft
GFUNC(0x2a2614, u32, sub_2A2614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x30);
}

// 0x2a2620: machine-generated draft
GFUNC(0x2a2620, u32, sub_2A2620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 0xe);
}

// 0x2a2680: machine-generated draft
GFUNC(0x2a2680, u32, sub_2A2680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    t5 = (u32)(s32)*G<s16>(((t4 + 4) + ((r1 + (r1 << 1)) << 2)) + 8);
    return t5;
}

// 0x2a26b4: machine-generated draft
GFUNC(0x2a26b4, u32, sub_2A26B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    t5 = (u32)(s32)*G<s16>(((t4 + 4) + ((r1 + (r1 << 1)) << 2)) + 0xa);
    return t5;
}

// 0x2a26e8: machine-generated draft
GFUNC(0x2a26e8, u32, sub_2A26E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x50);
}

// 0x2a26f4: machine-generated draft
GFUNC(0x2a26f4, u32, sub_2A26F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    t6 = (((t5 + 4) + ((t4 + (t4 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    return *G<u8>(t6 + 6);
}

// 0x2a2734: machine-generated draft
GFUNC(0x2a2734, u32, sub_2A2734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 0xc);
}

// 0x2a274c: machine-generated draft
GFUNC(0x2a274c, u32, sub_2A274C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 0xf);
}

// 0x2a2764: machine-generated draft
GFUNC(0x2a2764, u32, sub_2A2764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 0xd);
}

// 0x2a277c: machine-generated draft
GFUNC(0x2a277c, u32, sub_2A277C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x61);
}

// 0x2a2788: machine-generated draft
GFUNC(0x2a2788, u32, sub_2A2788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x60);
}

// 0x2a27b4: machine-generated draft
GFUNC(0x2a27b4, u32, sub_2A27B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    return *G<u32>((t4 + 4) + ((r1 + (r1 << 1)) << 2));
}

// 0x2a27e4: machine-generated draft
GFUNC(0x2a27e4, u32, sub_2A27E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x1f);
}

// 0x2a2804: machine-generated draft
GFUNC(0x2a2804, u32, sub_2A2804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    return *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
}

// 0x2a2828: machine-generated draft
GFUNC(0x2a2828, u32, sub_2A2828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x1d);
}

// 0x2a2834: machine-generated draft
GFUNC(0x2a2834, u32, sub_2A2834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x1e);
}

// 0x2a28a0: machine-generated draft
GFUNC(0x2a28a0, u32, sub_2A28A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    return *G<u8>(t3 + 5);
}

// 0x2a28c8: machine-generated draft
GFUNC(0x2a28c8, u32, sub_2A28C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    return *G<u8>(t3 + 4);
}

// 0x2a2a34: machine-generated draft
GFUNC(0x2a2a34, u32, sub_2A2A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x58);
}

// 0x2a2a64: machine-generated draft
GFUNC(0x2a2a64, u32, sub_2A2A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    return *G<u8>(((t4 + 4) + ((r1 + (r1 << 1)) << 2)) + 5);
}

// 0x2a2a98: machine-generated draft
GFUNC(0x2a2a98, u32, sub_2A2A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x56);
}

// 0x2a2aa4: machine-generated draft
GFUNC(0x2a2aa4, u32, sub_2A2AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x57);
}

// 0x2a2ad4: machine-generated draft
GFUNC(0x2a2ad4, u32, sub_2A2AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    return *G<u8>(((t4 + 4) + ((r1 + (r1 << 1)) << 2)) + 4);
}

// 0x2a2b08: machine-generated draft
GFUNC(0x2a2b08, u32, sub_2A2B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x54);
    return t2;
}

// 0x2a2c28: machine-generated draft
GFUNC(0x2a2c28, u32, sub_2A2C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x2c);
}

// 0x2a2c34: machine-generated draft
GFUNC(0x2a2c34, u32, sub_2A2C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x14);
}

// 0x2a2c40: machine-generated draft
GFUNC(0x2a2c40, u32, sub_2A2C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    t6 = (((t5 + 4) + ((t4 + (t4 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    t7 = (u32)(s32)*G<s16>(t6 + 8);
    return t7;
}

// 0x2a2c80: machine-generated draft
GFUNC(0x2a2c80, u32, sub_2A2C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    t6 = (((t5 + 4) + ((t4 + (t4 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    t7 = (u32)(s32)*G<s16>(t6 + 0xa);
    return t7;
}

// 0x2a2cc0: machine-generated draft
GFUNC(0x2a2cc0, u32, sub_2A2CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 0x10);
    return t2;
}

// 0x2a2cd8: machine-generated draft
GFUNC(0x2a2cd8, u32, sub_2A2CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 0x12);
    return t2;
}

// 0x2a2cf0: machine-generated draft
GFUNC(0x2a2cf0, u32, sub_2A2CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x28);
}

// 0x2a2cfc: machine-generated draft
GFUNC(0x2a2cfc, u32, sub_2A2CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x2a);
}

// 0x2a2d08: machine-generated draft
GFUNC(0x2a2d08, u32, sub_2A2D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x29);
}

// 0x2a2d14: machine-generated draft
GFUNC(0x2a2d14, u32, sub_2A2D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x1a);
}

// 0x2a2d20: machine-generated draft
GFUNC(0x2a2d20, u32, sub_2A2D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    return *G<u32>((((t5 + 4) + ((t4 + (t4 << 1)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2));
}

// 0x2a2d5c: machine-generated draft
GFUNC(0x2a2d5c, u32, sub_2A2D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x44);
}

// 0x2a2d68: machine-generated draft
GFUNC(0x2a2d68, u32, sub_2A2D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x20);
    return t2;
}

// 0x2a2d74: machine-generated draft
GFUNC(0x2a2d74, u32, sub_2A2D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0) + 0x22);
    return t2;
}

// 0x2a2d80: machine-generated draft
GFUNC(0x2a2d80, u32, sub_2A2D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x1c);
}

// 0x2a2d8c: machine-generated draft
GFUNC(0x2a2d8c, u32, sub_2A2D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    return *G<u32>((t5 + 4) + ((t4 + (t4 << 1)) << 2));
}

// 0x2a2dbc: machine-generated draft
GFUNC(0x2a2dbc, u32, sub_2A2DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0) + 0x2b);
}

// 0x2a2dc8: machine-generated draft
GFUNC(0x2a2dc8, u32, sub_2A2DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x10);
}

// 0x2a2dd4: machine-generated draft
GFUNC(0x2a2dd4, u32, sub_2A2DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0x48);
}

// 0x2a2de0: machine-generated draft
GFUNC(0x2a2de0, u32, sub_2A2DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((*G<u32>(r0) + (r1 << 2)) + 0x34);
}

// 0x2a2df0: machine-generated draft
GFUNC(0x2a2df0, u32, sub_2A2DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + 0xc);
}

// 0x2a2dfc: machine-generated draft
GFUNC(0x2a2dfc, u32, sub_2A2DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x64);
    t3 = *G<u32>((t1 + 0x68) + ((t2 + (t2 << 2)) << 2));
    t4 = *G<u32>((((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2));
    t5 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((t3 + (t3 << 1)) << 2);
    t6 = (((t5 + 4) + ((t4 + (t4 << 1)) << 2)) + 4) + ((r2 + (r2 << 1)) << 2);
    *G<u8>(r0) = *G<u8>(t6 + 4);
    *G<u8>(r0 + 1) = *G<u8>(t6 + 5);
    return r0;
}

// 0x2a2e48: machine-generated draft
GFUNC(0x2a2e48, u32, sub_2A2E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 8);
}

// 0x2a2e60: machine-generated draft
GFUNC(0x2a2e60, u32, sub_2A2E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(((*G<u32>(r0) + 0x68) + ((r1 + (r1 << 2)) << 2)) + 4);
}

// 0x2a2e78: machine-generated draft
GFUNC(0x2a2e78, u32, sub_2A2E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    t4 = (u32)(s32)*G<s16>(t3 + 8);
    return t4;
}

// 0x2a2ea0: machine-generated draft
GFUNC(0x2a2ea0, u32, sub_2A2EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x64);
    t3 = (((t1 + 0x68) + ((t2 + (t2 << 2)) << 2)) + 4) + ((r1 + (r1 << 1)) << 2);
    t4 = (u32)(s32)*G<s16>(t3 + 0xa);
    return t4;
}

// 0x2a30f0: machine-generated draft
// not decompiled yet: sub_2A314C, sub_2A33C0, sub_2A3500
GFUNC(0x2a30f0, u32, sub_2A30F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2a313c{};
    t1 = (u32)sub_2A33C0(r0, r1);
    t2 = (u32)sub_2A314C(r0, t1, r2);
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
L_2a3114:
    t3 = *G<u8>((r5 + r4) + 0x164);
    r1 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_2A3500((r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 4, r0);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    cnd_2a313c = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_2a313c) goto L_2a3114;
    return r0;
}

// 0x2a33c0: machine-generated draft
GFUNC(0x2a33c0, u32, sub_2A33C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x195);
    t2 = *G<u8>(r0 + 0x199);
    t3 = *G<u8>(r0 + 0x19d);
    t4 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1))));
    t5 = (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 1) | (t4 << 5);
    t6 = *G<u8>(r0 + 0x1a1);
    t7 = ((t3 == 0) ? 1 : (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 1));
    t8 = *G<u8>(r0 + 0x1a5);
    t9 = (t5 | (((t3 != 0) ? 0 : t7) << 9)) | (((t6 != 0) ? 0 : ((t6 == 0) ? 1 : ((t3 != 0) ? 0 : t7))) << 0xd);
    t10 = *G<u8>(r0 + 0x1a9);
    t11 = ((t8 == 0) ? 1 : ((t6 != 0) ? 0 : ((t6 == 0) ? 1 : ((t3 != 0) ? 0 : t7))));
    t12 = *G<u8>(r0 + 0x1ad);
    t13 = (t9 | (((t8 != 0) ? 0 : t11) << 0x11)) | (((t10 != 0) ? 0 : ((t10 == 0) ? 1 : ((t8 != 0) ? 0 : t11))) << 0x15);
    *G<u32>(r1 + 4) = 0xf01d0;
    *G<u32>(r1) = t13 | (((t12 != 0) ? 0 : ((t12 == 0) ? 1 : t12)) << 0x19);
    t14 = *G<u8>(r0 + 0x198);
    t15 = *G<u8>(r0 + 0x19c);
    t16 = *G<u8>(r0 + 0x194);
    t17 = *G<u8>(r0 + 0x1a0);
    t18 = *G<u8>(r0 + 0x1a4);
    t19 = *G<u8>(r0 + 0x1a8);
    t20 = *G<u8>(r0 + 0x1ac);
    t21 = ((t16 | (t14 << 4)) | ((t15 << 8) | (t17 << 0xc))) | (t18 << 0x10);
    *G<u32>(r1 + 0xc) = 0xf01d1;
    *G<u32>(r1 + 8) = (t21 | (t19 << 0x14)) | (t20 << 0x18);
    t22 = *G<u8>(r0 + 0x19e);
    t23 = *G<u8>(r0 + 0x19a);
    t24 = *G<u8>(r0 + 0x196);
    t25 = *G<u8>(r0 + 0x1a2);
    t26 = *G<u8>(r0 + 0x1a6);
    t27 = *G<u8>(r0 + 0x1aa);
    t28 = *G<u8>(r0 + 0x1ae);
    t29 = ((t24 | (t23 << 4)) | ((t22 << 8) | (t25 << 0xc))) | (t26 << 0x10);
    *G<u32>(r1 + 0x10) = (t29 | (t27 << 0x14)) | (t28 << 0x18);
    *G<u32>(r1 + 0x14) = 0xf01d2;
    return r1 + 0x18;
}

// 0x2a3500: machine-generated draft
GFUNC(0x2a3500, u32, sub_2A3500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xb);
    t2 = *G<u8>(r0 + 0xa);
    t3 = *G<u8>(r0);
    *G<u32>(r1) = ((t1 << 0xa) | (t2 << 0x14)) | *G<u8>(r0 + 0xc);
    *G<u32>(r1 + 4) = ((0x140 + (t3 << 4)) | 0x80000000) | 0xbf0000;
    t5 = *G<u8>(r0 + 0xe);
    t6 = *G<u8>(r0 + 0xd);
    *G<u32>(r1 + 8) = *G<u8>(r0 + 0xf) | ((t5 << 0xa) | (t6 << 0x14));
    t8 = *G<u8>(r0 + 5);
    t9 = *G<u8>(r0 + 4);
    *G<u32>(r1 + 0xc) = *G<u8>(r0 + 6) | ((t8 << 0xa) | (t9 << 0x14));
    t11 = *G<u8>(r0 + 8);
    t12 = *G<u8>(r0 + 7);
    *G<u32>(r1 + 0x10) = *G<u8>(r0 + 9) | ((t11 << 0xa) | (t12 << 0x14));
    *G<u32>(r1 + 0x14) = *G<u32>(r0 + 0x10);
    *G<u32>(r1 + 0x18) = *G<u32>(r0 + 0x14);
    *G<u32>(r1 + 0x1c) = *G<u32>(r0 + 0x24);
    *G<u32>(r1 + 0x20) = *G<u32>(r0 + 0x28);
    *G<u32>(r1 + 0x24) = 0;
    t18 = *G<u8>(r0 + 1);
    t19 = *G<u8>(r0 + 2);
    t20 = *G<u8>(r0 + 0x18);
    t21 = *G<u8>(r0 + 3);
    t22 = (((t19 == 0) ? 0 : ((t19 != 0) ? 1 : t20)) << 2) | (((t21 != 0) ? 1 : t21) << 3);
    *G<u32>(r1 + 0x28) = (t20 | (((t18 != 0) ? 1 : t18) << 1)) | t22;
    *G<u32>(r1 + 0x2c) = *G<u32>(r0 + 0x1c);
    *G<u32>(r1 + 0x30) = *G<u32>(r0 + 0x20);
    *G<u32>(r1 + 0x34) = 0;
    return r1 + 0x38;
}

// 0x2a3694: machine-generated draft
GFUNC(0x2a3694, u32, sub_2A3694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { t3 = *G<u32>(r0); }
    t4 = (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c8 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0));
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1 + 4) = t4; }
    return (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? 0 : t4);
}

// 0x2a4c4c: machine-generated draft
// not decompiled yet: sub_1B0EF0, sub_1B0FFC, sub_2A5260
GFUNC(0x2a4c4c, u32, sub_2A4C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r1 + r2;
    *G<u8>(fr + 0x14) = 0;
    t1 = *G<u32>(r0 + 0x294);
    if ((s32)t1 > (s32)0) { *G<u32>(fr + 0) = 1; }
    *G<u32>(fr + 4) = 0x10244;
    if ((s32)t1 <= (s32)0) { *G<u32>(fr + 0) = 0; }
    t2 = (u32)sub_1B0FFC(fr + 8, fr + 0, 8);
    *G<u32>(fr + 0x1c) = 0xf02d5;
    *G<u32>(fr + 0x18) = 0;
    t3 = (u32)sub_1B0FFC(fr + 8, fr + 0x18, 8);
    *G<u32>(fr + 0) = *G<u32>(r0 + 0x290);
    t5 = (u32)sub_1B0EF0(0, fr + 8, 0x2d6, r0 + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = *G<u32>(r0 + 0x294);
    if ((s32)t6 > (s32)0) { *G<u32>(fr + 0x20) = 0; }
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 8;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
        *G<u32>(fr + 0x24) = 0xf02a5;
        t7 = (u32)sub_1B0FFC(r5, fr + 0x20, 8);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x290);
        t9 = (u32)sub_1B0EF0(0, r5, 0x2a6, r4 + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_2A5260(r4, fr + 8);
    t11 = *G<u32>(fr + 0xc);
    return t11 - *G<u32>(fr + 8);
}

// 0x2a4e44: machine-generated draft
// not decompiled yet: sub_1B0FFC, sub_209FA8
GFUNC(0x2a4e44, u32, sub_2A4E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t8{}, t9{};
    bool cnd_2a4e88{}, cnd_2a4ed8{}, cnd_2a5020{}, cnd_2a5030{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(fr + 252) = r2;
    *G<u32>(fr + 256) = r3;
    *G<u32>(fr + 0xc8) = 0x1030703;
    *G<u32>(fr + 0xbc) = 1 + (u32)((s32)r3 >> 0x1f);
    *G<u32>(fr + 0xdc) = r0 + (r2 << 2);
    t2 = *G<u16>(*G<u32>((r0 + (r2 << 2)) + 8) + 0x12);
    r12 = 0x10;
    r5 = 1;
    r7 = r0;
    r8 = fr + 0xd0;
    r9 = fr + 0xd4;
    r2 = 0;
    r4 = t2;
    r0 = 0;
L_2a4e88:
    cnd_2a4e88 = r12 != 1;
    r2 = (((r4 & lslr(r5, r0)) != 0) ? (r2 + 1) : r2);
    r12 = r12 - 1;
    r0 = r0 + 1;
    if (cnd_2a4e88) goto L_2a4e88;
    if (r8 != 0) { *G<u32>(fr + 0xd0) = r2; }
    if (r9 != 0) { *G<u32>(fr + 0xd4) = r4; }
    *G<u32>(fr + 0xd8) = r7 + (r3 << 2);
    if ((s32)r3 < (s32)0) { t3 = *G<u32>(fr + 0xdc); }
    t5 = *G<u16>(*G<u32>((((s32)r3 < (s32)0) ? t3 : (r7 + (r3 << 2))) + 8) + 0x12);
    r0 = 0;
    r2 = 0;
    r4 = fr + 0xcc;
    r6 = fr + 0xc0;
    r12 = 0x10;
    r7 = t5;
L_2a4ed8:
    cnd_2a4ed8 = r12 != 1;
    r2 = (((r7 & lslr(r5, r0)) != 0) ? (r2 + 1) : r2);
    r12 = r12 - 1;
    r0 = r0 + 1;
    if (cnd_2a4ed8) goto L_2a4ed8;
    if (r4 != 0) { *G<u32>(fr + 0xcc) = r2; }
    if (r6 != 0) { *G<u32>(fr + 0xc0) = r7; }
    if ((s32)r3 >= (s32)0) { t6 = *G<u32>(fr + 0xd8); }
    if ((s32)r3 < (s32)0) { t7 = *G<u32>(fr + 0xdc); }
    t8 = *G<u32>((((s32)r3 < (s32)0) ? t7 : (((s32)r3 >= (s32)0) ? t6 : r0)) + 8);
    t9 = *G<u32>(t8 + 0x28);
    r0 = t9;
    r8 = fr + 0x30;
    r2 = 0;
    r9 = 0xff;
    r6 = t8;
    r11 = t9 + t8;
L_2a4f20:
    *G<u32>(r8 + (r2 << 2)) = 0x1f1f1f1f;
    t10 = *G<u32>(r6 + 0x2c);
    r0 = t10;
    r7 = 0;
    if ((s32)t10 > (s32)0) {
    L_2a4f38:
        r0 = 0;
        r12 = r11 + (r7 << 3);
        r3 = 0;
        goto L_2a500c;
    L_2a4f48:
        t11 = *G<u16>(r12 + 4);
        r4 = t11;
        if ((t11 & lslr(r5, r3)) != 0) {
            t12 = *G<u16>(r12);
            r10 = t12;
            r4 = 0x1f;
            switch (t12) {
                case 0: goto L_2a4f8c;
                case 1: goto L_2a4f98;
                case 2: goto L_2a4fa0;
                case 3: goto L_2a4fac;
                case 4: goto L_2a4fbc;
                case 5: goto L_2a4fc4;
                case 6: goto L_2a4fd4;
                case 7: goto L_2a4ff0;
                case 8: goto L_2a4fe4;
            }
            goto L_2a4ff0;
        L_2a4f8c:
            r4 = r0;
            r0 = r0 + 1;
            goto L_2a4ff0;
        L_2a4f98:
            r4 = r0 + 4;
            goto L_2a4fa4;
        L_2a4fa0:
            r4 = r0 + 8;
        L_2a4fa4:
            r0 = r0 + 1;
            goto L_2a4ff0;
        L_2a4fac:
            r4 = ((r0 < 2) ? (r0 + 0xc) : r4);
            if (r0 >= 2) goto L_2a4ff0;
            goto L_2a4fa4;
        L_2a4fbc:
            r4 = 0x10;
            goto L_2a4ff0;
        L_2a4fc4:
            r4 = ((r0 < 2) ? (r0 + 0xe) : r4);
            if (r0 >= 2) goto L_2a4ff0;
            goto L_2a4fa4;
        L_2a4fd4:
            r4 = ((r0 < 2) ? (r0 + 0x16) : r4);
            if (r0 >= 2) goto L_2a4ff0;
            goto L_2a4fa4;
        L_2a4fe4:
            r4 = ((r0 < 3) ? (r0 + 0x12) : r4);
            if (r0 < 3) goto L_2a4fa4;
        L_2a4ff0:
            t13 = *G<u32>(r8 + (r2 << 2));
            *G<u32>(r8 + (r2 << 2)) = lslr(r4, (r3 << 3)) | (t13 & ~lslr(r9, (r3 << 3)));
            r10 = t13 & ~lslr(r9, (r3 << 3));
            r14 = t13;
            r4 = lslr(r4, (r3 << 3)) | (t13 & ~lslr(r9, (r3 << 3)));
        }
        r3 = r3 + 1;
    L_2a500c:
        t14 = *G<u16>(r12 + 2);
        r4 = t14;
        if (t14 == r2) {
            if ((s32)r3 < (s32)4) goto L_2a4f48;
        }
        t15 = *G<u32>(r6 + 0x2c);
        cnd_2a5020 = (s32)t15 > (s32)(r7 + 1);
        r0 = t15;
        r7 = r7 + 1;
        if (cnd_2a5020) goto L_2a4f38;
    }
    cnd_2a5030 = (s32)(r2 + 1) < (s32)7;
    r2 = r2 + 1;
    if (cnd_2a5030) goto L_2a4f20;
    t16 = *G<u32>(fr + 0xdc);
    t17 = *G<u32>(fr + 0xbc);
    t18 = *G<u32>(t16 + 8);
    t19 = *G<u32>(0x2d7be4);
    t20 = *G<u32>(0x2d7be8);
    t21 = *G<u32>(0x2d7bec);
    t22 = *G<u32>(0x2d7bf0);
    t23 = *G<u32>(t18 + 8);
    t24 = *G<u32>(0x2d7bf4);
    t25 = *G<u32>(0x2d7bf8);
    t26 = *G<u32>(0x2d7bfc);
    t27 = *G<u32>(0x2d7c00);
    *G<u32>(fr + 8) = t19;
    *G<u32>(fr + 0xc) = t20;
    *G<u32>(fr + 0x10) = t21;
    *G<u32>(fr + 0x14) = t22;
    *G<u32>(fr + 0x18) = t24;
    *G<u32>(fr + 0x1c) = t25;
    *G<u32>(fr + 0x20) = t26;
    *G<u32>(fr + 0x24) = t27;
    r0 = fr + 0x18;
    r5 = 0x2d7bd4;
    r1 = t19;
    r6 = t24;
    r2 = t20;
    r3 = t21;
    r12 = t22;
    r4 = t23;
    r7 = t25;
    r8 = t26;
    r9 = t27;
    if (t17 != 0) {
        t28 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0x4c) = t28;
        t30 = *G<u32>(*G<u32>(fr + 0xd8) + 8);
        *G<u32>(fr + 0xc4) = *G<u32>(t30 + 8);
        t32 = *G<u8>(t30 + 0x14);
        t33 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t33 | (t32 & 3);
        r1 = t28;
        r0 = t32;
        r2 = t33 | (t32 & 3);
        r3 = t32 & 3;
        if (t32 != 0) {
            r2 = *G<u32>(r5 + 0x28) | 0x100;
            if (r0 != 1) {
                if (r0 == 2) goto L_2a50f4;
                goto L_2a5130;
            }
            *G<u32>(fr + 0x18) = r6 | 0x80000000;
            t35 = *G<u32>(fr + 0xd8);
            *G<u32>(fr + 0x20) = r2;
            t36 = *G<u32>(fr + 0x10);
            t38 = *G<u8>(*G<u32>(t35 + 8) + 0x16);
            *G<u32>(fr + 0x10) = t38 | t36;
            r0 = t38 | t36;
            r1 = t36;
            goto L_2a5130;
        L_2a50f4:
            t39 = *G<u32>(fr + 0xd8);
            *G<u32>(fr + 0x20) = r2;
            t40 = *G<u32>(fr + 8);
            t41 = *G<u32>(t39 + 8);
            t42 = *G<u8>(t41 + 0x17);
            t44 = ((t40 | (0xffffff00 + (t42 << 8))) | (0xfffff000 + (r1 << 0xc))) | ((u32)*G<u8>(t41 + 0x15) << 0x10);
            *G<u32>(fr + 8) = t44 | 0x1000000;
            r0 = t44 | 0x1000000;
            r12 = 0xffffff00 + (t42 << 8);
            r3 = t40;
            r6 = 0xfffff000;
            r2 = 0xfffff000 + (r1 << 0xc);
            r1 = (t40 | (0xffffff00 + (t42 << 8))) | (0xfffff000 + (r1 << 0xc));
        }
    }
L_2a5130:
    t45 = (u32)sub_209FA8(fr + 0x50, 0x2d7c04, 0x60, r3);
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0xd4);
    t47 = *G<u32>(fr + 0xbc);
    t48 = *G<u32>(fr + 0xd0);
    *G<u32>(fr + 0x58) = t48 - 1;
    *G<u32>(fr + 0x60) = t48 - 1;
    t49 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x70) = t49;
    t50 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x68) = t49 - 1;
    *G<u32>(fr + 0x78) = t50;
    *G<u32>(fr + 0x80) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x84) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x88) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x90) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x94) = *G<u32>(fr + 0x48);
    t57 = *G<u32>(fr + 0xc8);
    *G<u32>(fr + 0xa8) = (r4 | 0x7f000000) | 0xff0000;
    *G<u32>(fr + 0xa0) = t57;
    t58 = 0x20 + ((0 - ((t47 == 0) ? 2 : ((t47 != 0) ? 0 : t57))) << 2);
    t60 = (u32)sub_1B0FFC(*G<u32>(fr + 0xf8), fr + 8, t58);
    t62 = (u32)sub_1B0FFC(*G<u32>(fr + 0xf8), fr + 0x50, 0x60);
    t63 = *G<u32>(fr + 0xbc);
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        t64 = *G<u32>(fr + 0x4c);
        t65 = *G<u32>(r5 + 0x94);
        t66 = *G<u32>(r5 + 0x9c);
        t67 = *G<u32>(r5 + 0xa4);
        t68 = *G<u32>(fr + 0xc4);
        *G<u32>(fr + 0xdc) = t65;
        t69 = *G<u32>(fr + 0xc0);
        *G<u32>(fr + 0xec) = t67;
        *G<u32>(fr + 0xe4) = t66;
        *G<u32>(fr + 0xe0) = (t64 - 1) | 0x8000000;
        *G<u32>(fr + 0xe8) = (t68 | 0x7f000000) | 0xff0000;
        *G<u32>(fr + 0xd8) = t69;
        t71 = (u32)sub_1B0FFC(*G<u32>(fr + 0xf8), fr + 0xd8, 0x18);
        r0 = t71;
        r1 = 0;
        r5 = r5 + 0x9c;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2a5260: machine-generated draft
// not decompiled yet: sub_1B0EF0, sub_1B0FFC
GFUNC(0x2a5260, u32, sub_2A5260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x8c);
    *G<u32>(fr + 0xc) = 0xf02cb;
    t2 = (u32)sub_1B0FFC(r1, fr + 8, 8);
    *G<u32>(fr + 0) = ((t1 > 0x200) ? 0x200 : t1);
    t4 = (u32)sub_1B0EF0(0, r1, 0x2cc, *G<u32>(r0 + 0x88), 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x10) = *G<u32>(0x2d7bd4);
    *G<u32>(fr + 0x14) = 0xf02bf;
    t6 = (u32)sub_1B0FFC(r1, fr + 0x10, 8);
    t7 = *G<u32>(r0 + 0x294);
    if ((s32)t7 > (s32)0) { *G<u32>(fr + 0x18) = 0; }
    r7 = 0;
    r5 = 0x2d7bd4;
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    if ((s32)t7 > (s32)0) {
        *G<u32>(fr + 0x1c) = 0xf029b;
        t8 = (u32)sub_1B0FFC(r6, fr + 0x18, 8);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x8c);
        t11 = (u32)sub_1B0EF0(0, r6, 0x29c, *G<u32>(r4 + 0x88), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0x20) = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x24) = 0xf028f;
        t13 = (u32)sub_1B0FFC(r6, fr + 0x20, 8);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2a54e0: machine-generated draft
GFUNC(0x2a54e0, u32, sub_2A54E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_2a54f8_r12{}, sv_2a5520_r3{}, sv_2a5538_r3{}, sv_2a5580_r3{}, sv_2a55c0_r2{}, t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a54f8{}, cnd_2a5538{}, cnd_2a5580{}, cnd_2a55c0{};
    t1 = *G<u32>(r0 + 0x290);
    r4 = 8;
    r1 = t1;
    r5 = 8;
    r3 = 0;
    r2 = t1;
L_2a54f8:
    t2 = (r3 + 8) + (((r2 <= 0x80) ? r2 : ((r2 > 0x80) ? 0x80 : r12)) << 2);
    t3 = (((((r2 <= 0x80) ? r2 : ((r2 > 0x80) ? 0x80 : r12)) & 1) == 0) ? t2 : (t2 - 4));
    cnd_2a54f8 = r2 != ((r2 <= 0x80) ? r2 : ((r2 > 0x80) ? 0x80 : r12));
    r3 = t3;
    sv_2a54f8_r12 = ((r2 <= 0x80) ? r2 : ((r2 > 0x80) ? 0x80 : r12));
    r2 = r2 - ((r2 <= 0x80) ? r2 : ((r2 > 0x80) ? 0x80 : r12));
    r12 = sv_2a54f8_r12;
    if (cnd_2a54f8) goto L_2a54f8;
    t4 = *G<u32>(r0 + 0x294);
    r12 = t4;
    r2 = (((s32)t4 > (s32)0) ? 0 : r2);
    sv_2a5520_r3 = r3 + r5;
    r5 = (((s32)t4 > (s32)0) ? ((r3 + r5) + 8) : r5);
    r3 = sv_2a5520_r3;
    if ((s32)t4 > (s32)0) {
    L_2a5538:
        t5 = (r2 + 8) + (((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r3)) << 2);
        t6 = (((((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r3)) & 1) == 0) ? t5 : (t5 - 4));
        cnd_2a5538 = r1 != ((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r3));
        r2 = t6;
        sv_2a5538_r3 = ((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r3));
        r1 = r1 - ((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r3));
        r3 = sv_2a5538_r3;
        if (cnd_2a5538) goto L_2a5538;
        r3 = r2 + r5;
    }
    t7 = *G<u32>(r0 + 0x8c);
    r1 = t7;
    r4 = r4 + r3;
    r5 = 8;
    r0 = ((t7 <= 0x200) ? t7 : ((t7 > 0x200) ? 0x200 : r0));
    r2 = 0;
L_2a5580:
    t8 = (r2 + 8) + (((r0 <= 0x80) ? r0 : ((r0 > 0x80) ? 0x80 : r3)) << 2);
    t9 = (((((r0 <= 0x80) ? r0 : ((r0 > 0x80) ? 0x80 : r3)) & 1) == 0) ? t8 : (t8 - 4));
    cnd_2a5580 = r0 != ((r0 <= 0x80) ? r0 : ((r0 > 0x80) ? 0x80 : r3));
    r2 = t9;
    sv_2a5580_r3 = ((r0 <= 0x80) ? r0 : ((r0 > 0x80) ? 0x80 : r3));
    r0 = r0 - ((r0 <= 0x80) ? r0 : ((r0 > 0x80) ? 0x80 : r3));
    r3 = sv_2a5580_r3;
    if (cnd_2a5580) goto L_2a5580;
    r0 = (((s32)r12 > (s32)0) ? 0 : ((r2 + r5) + 8));
    r3 = (((s32)r12 > (s32)0) ? ((r2 + r5) + 0x10) : r3);
    if ((s32)r12 > (s32)0) {
    L_2a55c0:
        t10 = (r0 + 8) + (((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r2)) << 2);
        t11 = (((((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r2)) & 1) == 0) ? t10 : (t10 - 4));
        cnd_2a55c0 = r1 != ((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r2));
        r0 = t11;
        sv_2a55c0_r2 = ((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r2));
        r1 = r1 - ((r1 <= 0x80) ? r1 : ((r1 > 0x80) ? 0x80 : r2));
        r2 = sv_2a55c0_r2;
        if (cnd_2a55c0) goto L_2a55c0;
        r0 = (r0 + r3) + 8;
    }
    return r0 + r4;
}

// 0x2a55fc: machine-generated draft
// not decompiled yet: sub_1B0FFC, sub_2A4E44, sub_2A535C
GFUNC(0x2a55fc, u32, sub_2A55FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2a55fc{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x28) + r3;
    *G<u32>(fr + 0) = r3;
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 0x10) = 0; }
    *G<u32>(fr + 4) = r3;
    *G<u8>(fr + 0xc) = 0;
    if ((s32)r2 >= (s32)0) { *G<u32>(fr + 0x10) = 1; }
    *G<u32>(fr + 0x14) = 0x10244;
    t2 = (u32)sub_1B0FFC(fr + 0, fr + 0x10, 8);
    t3 = (u32)sub_2A535C(r0, fr + 0, r1);
    cnd_2a55fc = (s32)r2 < (s32)0;
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (!(cnd_2a55fc)) {
        t4 = (u32)sub_2A535C(r6, fr + 0, r4);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2A4E44(r6, fr + 0, r5, r4);
    t6 = *G<u32>(fr + 4);
    return t6 - *G<u32>(fr + 0);
}

// 0x2a56a8: machine-generated draft
GFUNC(0x2a56a8, u32, sub_2A56A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2a56fc{}, cnd_2a5760{};
    t1 = *G<u32>((r0 + (r1 << 2)) + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(t1 + 0x1c);
    r1 = 0;
    r3 = 0;
    r6 = 8;
    r12 = t2 + t1;
    r4 = t3;
    if (t3 > 0) {
    L_2a56d4:
        t4 = *G<u16>(r12 + ((r1 + (r1 << 2)) << 2));
        r5 = t4;
        if (t4 != 0) {
            r3 = ((r5 == 1) ? (r3 + 8) : r3);
            if (r5 != 1) {
                r3 = ((r5 == 2) ? (r3 + 0x18) : r3);
            }
        }
        cnd_2a56fc = r4 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_2a56fc) goto L_2a56d4;
    }
    r5 = r3 + r6;
    if ((s32)r2 >= (s32)0) {
        t5 = *G<u32>((r0 + (r2 << 2)) + 8);
        t6 = *G<u32>(t5 + 0x18);
        t7 = *G<u32>(t5 + 0x1c);
        r0 = 0;
        r1 = 0;
        r3 = t7;
        r12 = t6 + t5;
        if (t7 > 0) {
        L_2a5738:
            t8 = *G<u16>(r12 + ((r0 + (r0 << 2)) << 2));
            r4 = t8;
            if (t8 != 0) {
                r1 = ((r4 == 1) ? (r1 + 8) : r1);
                if (r4 != 1) {
                    r1 = ((r4 == 2) ? (r1 + 0x18) : r1);
                }
            }
            cnd_2a5760 = r3 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_2a5760) goto L_2a5738;
        }
        r5 = r5 + r1;
    }
    t9 = (((1 + (u32)((s32)r2 >> 0x1f)) == 0) ? 2 : (((1 + (u32)((s32)r2 >> 0x1f)) != 0) ? 0 : (1 + (u32)((s32)r2 >> 0x1f))));
    t10 = (((1 + (u32)((s32)r2 >> 0x1f)) != 0) ? (((8 - t9) << 2) + 0x78) : (((8 - t9) << 2) + 0x60));
    return t10 + r5;
}

// 0x2a57d0: machine-generated draft
// not decompiled yet: sub_1EB470, sub_20344C, sub_20A618
GFUNC(0x2a57d0, u32, sub_2A57D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t22{}, t23{}, t3{}, t32{}, t4{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t16{}, t18{}, t20{}, t24{}, t26{}, t28{}, t5{}, t6{}, t7{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(r3 + 0x3c);
    t2 = *G<u32>(fr + 0x58);
    r8 = r1;
    r0 = t1;
    r5 = t2;
    r7 = r2;
    r4 = r3;
    if ((t1 & 0x60) != 0) {
        t3 = (u32)sub_20A618(r8, r5);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
    } else {
        t4 = *G<u32>(r5 + 0x3c);
        t5 = *G<float>(r3 + 0xc);
        t6 = *G<float>(r3 + 0x1c);
        t7 = *G<float>(r3 + 0x2c);
        *G<float>(fr + 0x30) = t5;
        *G<float>(fr + 0x34) = t6;
        *G<float>(fr + 0x38) = t7;
        t8 = *G<u32>(r3 + 0x3c);
        t9 = (((0x200 & ~t4) == 0) ? 1 : (((0x200 & ~t4) != 0) ? 0 : (0x200 & ~t4)));
        r1 = r3;
        f2 = t5;
        f0 = t6;
        f1 = t7;
        r12 = fr + 0x34;
        r0 = t9;
        r2 = 0x80 & ~t8;
        r6 = r5 + 0x30;
        r3 = t8;
        if ((0x80 & ~t8) != 0) {
            if (r0 == 0) goto L_2a58b8;
            t10 = (u32)sub_20344C(r8, r5, r4);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            goto L_2a5900;
        }
        if (r0 == 0) goto L_2a5890;
    L_2a5874:
        t11 = (u32)sub_1EB470(r8, r5, fr + 0x30);
        r2 = fr + 0x30;
        r1 = r5;
        r0 = t11;
        r14 = 0;
        goto L_2a5900;
    L_2a5890:
        t12 = *G<float>(r6);
        *G<float>(fr + 0x30) = f2 * t12;
        t13 = *G<float>(r6 + 4);
        *G<float>(fr + 0x34) = f0 * t13;
        t14 = *G<float>(r6 + 8);
        *G<float>(fr + 0x38) = f1 * t14;
        f3 = t12;
        f2 = t13;
        f0 = f1 * t14;
        goto L_2a5874;
    L_2a58b8:
        t15 = (u32)sub_20A618(fr + 0, r1);
        t16 = *G<float>(r6);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t16;
        t18 = *G<float>(r6 + 4);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t18;
        t20 = *G<float>(r6 + 8);
        *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * t20;
        t22 = (u32)sub_20344C(r8, r5, fr + 0);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_2a5900:
    t23 = *G<u32>(r5 + 0x3c);
    r1 = t23;
    r0 = 0x200 & ~t23;
    if ((0x200 & ~t23) != 0) {
        t24 = *G<float>(r5 + 0x30);
        *G<float>(r7) = t24 * *G<float>(r4 + 0x30);
        t26 = *G<float>(r5 + 0x34);
        *G<float>(r7 + 4) = t26 * *G<float>(r4 + 0x34);
        t28 = *G<float>(r5 + 0x38);
        *G<float>(r7 + 8) = t28 * *G<float>(r4 + 0x38);
        return r0;
    }
    *G<u32>(r7) = *G<u32>(r4 + 0x30);
    *G<u32>(r7 + 4) = *G<u32>(r4 + 0x34);
    t32 = *G<u32>(r4 + 0x38);
    *G<u32>(r7 + 8) = t32;
    return t32;
}

// 0x2a5968: machine-generated draft
// not decompiled yet: sub_13F3A0, sub_13F3F0, sub_1B13E0, sub_1EB470, sub_20A618
GFUNC(0x2a5968, u32, sub_2A5968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t29{}, t3{}, t36{}, t37{}, t4{}, t44{}, t45{}, t5{}, t6{}, t63{}, t7{}, t70{}, t71{}, t72{}, t75{}, t8{}, t9{};
    float t12{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t25{}, t27{}, t30{}, t32{}, t34{}, t38{}, t40{}, t42{}, t46{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t59{}, t61{}, t64{}, t66{}, t68{}, t69{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(r3 + 0x3c);
    r4 = r1;
    r6 = t1;
    r7 = t2;
    r0 = t3;
    r8 = r2;
    r5 = r3;
    r1 = t1;
    if ((t3 & 0x60) != 0) {
        t4 = (u32)sub_20A618(r4, r1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t5 = *G<u32>(r5 + 0xc);
        t6 = *G<u32>(r5 + 0x1c);
        t7 = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0x28) = t5;
        *G<u32>(fr + 0x2c) = t6;
        *G<u32>(fr + 0x30) = t7;
        t8 = *G<u32>(r5 + 0x3c);
        t9 = *G<u32>(r7 + 0x3c);
        r0 = 0x200 & ~t9;
        r2 = t9;
        r3 = t7;
        r12 = fr + 0x28;
        if ((0x80 & ~t8) == 0) goto L_2a5b10;
        if (r0 == 0) goto L_2a5c18;
        t10 = (u32)sub_20A618(r4, r1);
        t11 = (u32)sub_13F3F0(fr + 4, r4);
        t12 = *G<float>(fr + 4);
        t13 = *G<float>(r7 + 0x30);
        *G<float>(fr + 4) = t12 * t13;
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * t13;
        t15 = *G<float>(r7 + 0x30);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t15;
        t17 = *G<float>(r7 + 0x34);
        *G<float>(fr + 8) = *G<float>(fr + 8) * t17;
        t19 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * t19;
        t21 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t21;
        t23 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t23;
        t25 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * t25;
        t27 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * t27;
        t29 = (u32)sub_13F3A0(fr + 0x28, fr + 4, fr + 0x28);
        t30 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 0xc) = t30 + *G<float>(fr + 0x28);
        t32 = *G<float>(r4 + 0x1c);
        *G<float>(r4 + 0x1c) = t32 + *G<float>(fr + 0x2c);
        t34 = *G<float>(r4 + 0x2c);
        *G<float>(r4 + 0x2c) = t34 + *G<float>(fr + 0x30);
        t36 = (u32)sub_1B13E0(r4, r4, r5);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = r7 + 0x30;
        r3 = 0;
    }
L_2a5ac8:
    t37 = *G<u32>(r6 + 0x3c);
    r1 = t37;
    r0 = 0x200 & ~t37;
    if ((0x200 & ~t37) == 0) goto L_2a5c40;
    t38 = *G<float>(r6 + 0x30);
    *G<float>(r8) = t38 * *G<float>(r5 + 0x30);
    t40 = *G<float>(r6 + 0x34);
    *G<float>(r8 + 4) = t40 * *G<float>(r5 + 0x34);
    t42 = *G<float>(r6 + 0x38);
    *G<float>(r8 + 8) = t42 * *G<float>(r5 + 0x38);
    return r0;
L_2a5b10:
    if (r0 != 0) {
        t44 = (u32)sub_20A618(r4, r1);
        t45 = (u32)sub_13F3F0(fr + 4, r4);
        t46 = *G<float>(fr + 4);
        t47 = *G<float>(r7 + 0x30);
        *G<float>(fr + 4) = t46 * t47;
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * t47;
        t49 = *G<float>(r7 + 0x30);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t49;
        t51 = *G<float>(r7 + 0x34);
        *G<float>(fr + 8) = *G<float>(fr + 8) * t51;
        t53 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * t53;
        t55 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t55;
        t57 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t57;
        t59 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * t59;
        t61 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * t61;
        t63 = (u32)sub_13F3A0(fr + 0x28, fr + 4, fr + 0x28);
        t64 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 0xc) = t64 + *G<float>(fr + 0x28);
        t66 = *G<float>(r4 + 0x1c);
        *G<float>(r4 + 0x1c) = t66 + *G<float>(fr + 0x2c);
        t68 = *G<float>(r4 + 0x2c);
        t69 = *G<float>(fr + 0x30);
        *G<float>(r4 + 0x2c) = t68 + t69;
        r0 = t63;
        r1 = fr + 4;
        r2 = fr + 0x28;
        r14 = 0;
        f0 = t68 + t69;
        f1 = t69;
        r7 = r7 + 0x30;
        goto L_2a5ac8;
    }
    t70 = (u32)sub_1EB470(r4, r1, fr + 0x28);
    r2 = fr + 0x28;
    r0 = t70;
    r14 = 0;
    goto L_2a5ac8;
L_2a5c18:
    t71 = (u32)sub_1EB470(r4, r1, fr + 0x28);
    t72 = (u32)sub_1B13E0(r4, r4, r5);
    r2 = 0;
    r0 = t72;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    goto L_2a5ac8;
L_2a5c40:
    *G<u32>(r8) = *G<u32>(r5 + 0x30);
    *G<u32>(r8 + 4) = *G<u32>(r5 + 0x34);
    t75 = *G<u32>(r5 + 0x38);
    *G<u32>(r8 + 8) = t75;
    return t75;
}

// 0x2a70ec: machine-generated draft
GFUNC(0x2a70ec, float, sub_2A70EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x260);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    return *G<float>(t4 + 8);
}

// 0x2a7108: machine-generated draft
GFUNC(0x2a7108, float, sub_2A7108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x260);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    return *G<float>(t4 + 4);
}

// 0x2a85e0: machine-generated draft
GFUNC(0x2a85e0, u32, sub_2A85E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    t4 = (4 & (t2 >> 8)) + (((0xc & (t2 >> 2)) + t3) + (8 & (t2 >> 6)));
    return t4 + t1;
}

// 0x2a862c: machine-generated draft
GFUNC(0x2a862c, u32, sub_2A862C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return ((8 & (t2 >> 6)) + ((0xc & (t2 >> 2)) + t3)) + t1;
}

// 0x2a8a68: machine-generated draft
GFUNC(0x2a8a68, u32, sub_2A8A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x8b);
    t2 = (((t1 != 1) && (t1 != 2)) ? 0 : (((t1 == 1) || (t1 == 2)) ? 1 : t1));
    return t2;
}

// 0x2a9390: machine-generated draft
GFUNC(0x2a9390, u32, sub_2A9390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x4001;
    r2 = t1;
    r0 = ((t1 == 0x4001) ? (r0 + 0x14) : r0);
    if (t1 != 0x4001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x2a9500: machine-generated draft
GFUNC(0x2a9500, u32, sub_2A9500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = t1;
    r0 = ((t1 == 0x6800) ? (r0 + 0x14) : r0);
    if (t1 != 0x6800) {
        t2 = *G<u16>(r0 + 0x20);
        r1 = t2;
        r0 = ((t2 != 0x6800) ? 0 : ((t2 == 0x6800) ? (r0 + 0x20) : r0));
    }
    return *G<u32>(r0 + 4);
}

// 0x2a98d4: machine-generated draft
GFUNC(0x2a98d4, u32, sub_2A98D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x2a98e0: machine-generated draft
GFUNC(0x2a98e0, u32, sub_2A98E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x1c);
}

// 0x2a9c74: machine-generated draft
// not decompiled yet: sub_2063CC, sub_20B310
GFUNC(0x2a9c74, u32, sub_2A9C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2a9cdc{};
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_20B310(r1, 0, r2);
    t3 = xr.r1;
    t4 = *G<u32>(t1);
    r0 = t4;
    r6 = t1;
    r7 = r2;
    r8 = r1;
    r3 = 0;
    r14 = 0;
    r9 = t2;
    r4 = 0;
    r1 = t3;
    r2 = 0;
    if ((s32)t4 > (s32)0) {
    L_2a9ca8:
        r5 = ((r0 <= r4) ? 0 : r5);
        if (r0 > r4) {
            t5 = *G<u32>((r6 + (r4 << 3)) + 8);
            r0 = r6 + (r4 << 3);
            r1 = t5;
            r5 = t5 + r6;
        }
        t6 = (u32)sub_2063CC(r8, r5 + 0xc, r9);
        t7 = xr.r1;
        r2 = 0;
        r1 = t7;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_2a9cf4;
        t8 = *G<u32>(r6);
        cnd_2a9cdc = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_2a9cdc) goto L_2a9ca8;
    }
    return 0;
L_2a9cf4:
    *G<u32>(r7) = *G<u32>(r5 + 4);
    return 1;
}

// 0x2aa10c: machine-generated draft
GFUNC(0x2aa10c, u32, sub_2AA10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 4) + (0xc + ((r1 + (r1 << 1)) << 2)));
}

// 0x2aa124: machine-generated draft
// not decompiled yet: sub_1BCB1C
GFUNC(0x2aa124, u32, sub_2AA124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = (u32)sub_1BCB1C(t1);
    t3 = *G<u32>(t1 + t2);
    return ((t3 != 0x54415743) ? 0 : ((t3 == 0x54415743) ? 1 : t3));
}

// 0x2aa150: machine-generated draft
// not decompiled yet: sub_1BCB1C
GFUNC(0x2aa150, u32, sub_2AA150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1BCB1C(*G<u32>(r0));
    return (*G<u32>((*G<u32>(r0 + 4) + ((r1 + (r1 << 1)) << 2)) + 8) + t2) + 8;
}

// 0x2aa440: machine-generated draft
// not decompiled yet: sub_2A98E0
GFUNC(0x2aa440, u32, sub_2AA440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2A98E0(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x2aa984: machine-generated draft
GFUNC(0x2aa984, u32, sub_2AA984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x50); }
    return ((t1 == 0) ? 1 : ((t1 != 0) ? t2 : r0));
}

// 0x2aba4c: machine-generated draft
GFUNC(0x2aba4c, float, sub_2ABA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_2aba84{};
    t1 = *G<u32>(r0 + 4);
    r6 = r0 + 4;
    r12 = 0;
    r4 = t1;
    r2 = 3;
    r1 = 0;
    r3 = 4;
    r5 = 1;
    r0 = 0;
L_2aba70:
    if ((r4 & lslr(r5, r1)) != 0) {
        r0 = r0 + 1;
        r12 = ((r1 == r2) ? 1 : r12);
    }
    cnd_2aba84 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_2aba84) goto L_2aba70;
    if (r12 != 0) {
        if (r0 != 0) {
            return *G<float>(r6 + (r0 << 2));
        }
    }
    return 1.0f;
}

// 0x2abcd8: machine-generated draft
GFUNC(0x2abcd8, u32, sub_2ABCD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) - 1;
}

// 0x2accdc: machine-generated draft
GFUNC(0x2accdc, float, sub_2ACCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    return (float)(s32)t4 * *G<float>(r0 + 0x24);
}

// 0x2acd08: machine-generated draft
GFUNC(0x2acd08, float, sub_2ACD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0, f1);
    return (float)(s32)t4 * *G<float>(r0 + 0x28);
}

// 0x2acd34: machine-generated draft
GFUNC(0x2acd34, float, sub_2ACD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
    return (float)(s32)t4 * *G<float>(r0 + 0x28);
}

// 0x2ad104: machine-generated draft
GFUNC(0x2ad104, u32, sub_2AD104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r1, 18, *G<u32>(*G<u32>(r1) + 0x48), r2, r3, f0, f1);
    if (t3 == 1) { t4 = *G<u32>(((t3 == 1) ? 0x2dccc4 : t3) + 0x18); }
    if (t3 == 1) { t5 = *G<u32>(((t3 == 1) ? 0x2dccc4 : t3) + 0x1c); }
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = ((t3 == 1) ? t4 : 0);
    *G<u32>(r0 + 8) = ((t3 == 1) ? t5 : 0);
    return ((t3 == 1) ? 0x2dccc4 : t3);
}

// 0x2ad150: machine-generated draft
GFUNC(0x2ad150, u32, sub_2AD150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 4) & 8) >> 3;
}

// 0x2ad160: machine-generated draft
GFUNC(0x2ad160, float, sub_2AD160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = subf_1371AC(r0, r0 + 0xc);
    return sqrtf(t1);
}

// 0x2ad178: machine-generated draft
GFUNC(0x2ad178, u32, sub_2AD178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r1) = (t4 + t5 * t1) + ((t6 * t2) + *G<float>(r0 + 8) * t3);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    *G<float>(r1 + 4) = (t8 + t9 * t1) + ((t10 * t2) + *G<float>(r0 + 0x18) * t3);
    t12 = *G<float>(r0 + 0x2c);
    t13 = *G<float>(r0 + 0x28);
    t14 = *G<float>(r0 + 0x20);
    *G<float>(r1 + 8) = (t12 + t14 * t1) + ((*G<float>(r0 + 0x24) * t2) + t13 * t3);
    return r0 + 0x20;
}

// 0x2ad1ec: machine-generated draft
// not decompiled yet: sub_1B59FC, sub_1FCB3C, sub_20A618, sub_20BDE8
GFUNC(0x2ad1ec, u32, sub_2AD1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 0x30) = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0x34) = *G<u32>(r0 + 0x1c);
    *G<u32>(fr + 0x38) = *G<u32>(r0 + 0x2c);
    t4 = (u32)sub_20BDE8(r1 + 4, fr + 0x30);
    t6 = (u32)sub_20A618(fr + 0, r0);
    t7 = (u32)sub_1B59FC(fr + 0, fr + 0);
    t8 = (u32)sub_1FCB3C(fr + 0, r1 + 0x10, r1 + 0x10);
    t9 = (u32)sub_1FCB3C(fr + 0, r1 + 0x1c, r1 + 0x1c);
    return t9;
}

// 0x2ad260: machine-generated draft
GFUNC(0x2ad260, u32, sub_2AD260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x6d);
    t2 = *G<u32>(r0 + 0x48);
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        r1 = r0 >> 0x1c;
        r0 = r0 | ((r0 >> 0x1c) << 4);
    }
    return r0;
}

// 0x2ad284: machine-generated draft
GFUNC(0x2ad284, u32, sub_2AD284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 0x4c);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x10);
        *G<u32>(r0) = *G<u32>(t2 + 0x14);
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(r0 + 4) = t4;
        t5 = *G<u32>(t2 + 0x1c);
        *G<u32>(r0 + 8) = t5;
        r1 = t5;
        r2 = t4;
    }
    return r0;
}

// 0x2ad2b0: machine-generated draft
// not decompiled yet: sub_1B62F4, sub_20A514
GFUNC(0x2ad2b0, u32, sub_2AD2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t2{}, t4{}, t5{}, t6{};
    float t10{}, t12{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t4 = *G<u32>(r0 + 0xd8);
    *G<u32>(fr + 0) = t4;
    t5 = *G<u32>(r0 + 0xdc);
    *G<u32>(fr + 4) = t5;
    t6 = *G<u32>(r0 + 0xe0);
    *G<u32>(fr + 8) = t6;
    r4 = fr + 0;
    r0 = t4;
    r1 = t5;
    r2 = t6;
    r14 = 0;
    r5 = t2;
    r3 = 0x3727c5ac;
    if ((s32)t4 < (s32)0x3727c5ac) {
        r12 = r3 | (r3 << 0x1a);
        if (r0 < (r3 | (r3 << 0x1a))) {
            if ((s32)r1 < (s32)r3) {
                if (r1 < r12) {
                    if ((s32)r2 < (s32)r3) {
                        if (r2 < r12) goto L_2ad368;
                    }
                }
            }
        }
    }
    t7 = subf_203950(r4);
    t8 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t8 * (1.0f / (!(t7 <= 0.0f) ? sqrtf(t7) : 0.0f));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / (!(t7 <= 0.0f) ? sqrtf(t7) : 0.0f));
    t10 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t10 * (1.0f / (!(t7 <= 0.0f) ? sqrtf(t7) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t10 * (1.0f / (!(t7 <= 0.0f) ? sqrtf(t7) : 0.0f));
    f1 = t10;
    f2 = t8;
    f3 = 1.0f;
L_2ad368:
    t11 = (u32)sub_1B62F4(fr + 0xc, r5);
    t12 = subf_1FF378(fr + 0, fr + 0xc);
    return ((0xbdcccccd < f2u(t12)) ? 0 : ((0xbdcccccd >= f2u(t12)) ? 1 : f2u(t12)));
}

// 0x2ad3b0: machine-generated draft
GFUNC(0x2ad3b0, u32, sub_2AD3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0 + 0xc);
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r1) = (t4 + t5 * t1) + ((t6 * t2) + *G<float>(r0 + 8) * t3);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    *G<float>(r1 + 4) = (t8 + t9 * t1) + ((t10 * t2) + *G<float>(r0 + 0x18) * t3);
    t12 = *G<float>(r0 + 0x2c);
    t13 = *G<float>(r0 + 0x28);
    t14 = *G<float>(r0 + 0x20);
    *G<float>(r1 + 8) = (t12 + t14 * t1) + ((*G<float>(r0 + 0x24) * t2) + t13 * t3);
    return r0 + 0x20;
}

// 0x2ad424: machine-generated draft
GFUNC(0x2ad424, u32, sub_2AD424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t8{};
    float sv_2ad468_f0{}, sv_2ad468_f3{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<float>(r0 + 0x34);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r0 + 0x38);
    t4 = *G<float>(r0 + 0x3c);
    t5 = *G<float>(r0 + 0x30);
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 8);
    t8 = (((s32)f2u(fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6)))) < (s32)0x3727c5ac) ? 0 : r0);
    f2 = ((t1 * t2) + t3 * t7) + (t4 + t5 * t6);
    f3 = t2;
    f5 = t3;
    f4 = fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6)));
    f6 = t5;
    f0 = t6;
    f1 = t7;
    r3 = 0x3727c5ac;
    r2 = f2u(fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6))));
    r0 = t8;
    if ((s32)f2u(fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6)))) >= (s32)0x3727c5ac) {
        t9 = *G<float>(r0 + 0xc);
        t10 = *G<float>(r0);
        t11 = *G<float>(r0 + 4);
        *G<float>(r1) = ((t9 + t10 * f0) + ((t11 * f3) + *G<float>(r0 + 8) * f1)) / f2;
        t13 = *G<float>(r0 + 0x1c);
        t14 = *G<float>(r0 + 0x10);
        t15 = *G<float>(r0 + 0x14);
        *G<float>(r1 + 4) = ((t13 + t14 * f0) + ((t15 * f3) + *G<float>(r0 + 0x18) * f1)) / f2;
        t17 = *G<float>(r0 + 0x2c);
        t18 = *G<float>(r0 + 0x28);
        t19 = *G<float>(r0 + 0x20);
        t20 = *G<float>(r0 + 0x24);
        *G<float>(r1 + 8) = ((t17 + t19 * f0) + ((t20 * f3) + t18 * f1)) / f2;
        r2 = r0 + 0x14;
        f4 = t17 + t19 * f0;
        f7 = t20;
        f5 = t18;
        f6 = t19;
        r0 = 1;
        sv_2ad468_f3 = (t20 * f3) + t18 * f1;
        sv_2ad468_f0 = (t17 + t19 * f0) + ((t20 * f3) + t18 * f1);
        f1 = ((t17 + t19 * f0) + ((t20 * f3) + t18 * f1)) / f2;
        f3 = sv_2ad468_f3;
        f0 = sv_2ad468_f0;
    }
    return r0;
}

// 0x2ad4ec: machine-generated draft
GFUNC(0x2ad4ec, u32, sub_2AD4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    if (r1 == 0) goto L_2ad518;
    if (r1 == 1) goto L_2ad524;
L_2ad4fc:
    t2 = *G<u8>(*G<u32>(0x2ef870) + 0x11c);
    r0 = ((t2 != 0) ? 0 : t2);
    if (t2 == 0) goto L_2ad524;
    return r0;
L_2ad518:
    t3 = *G<u8>(r0 + 0x120);
    r0 = t3;
    if (t3 == 2) goto L_2ad4fc;
L_2ad524:
    return 1;
}

// 0x2ad574: machine-generated draft
// not decompiled yet: sub_1EB260, sub_1FCB3C, sub_1FF3A4, sub_1FF448, sub_202510, sub_20BDE8
GFUNC(0x2ad574, u32, sub_2AD574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t16{}, t17{}, t19{}, t23{}, t24{}, t25{}, t26{}, t30{}, t31{}, t32{}, t7{}, t8{}, t9{};
    float t1{}, t10{}, t12{}, t14{}, t18{}, t3{}, t5{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<float>(r0 + 0x28);
    *G<float>(fr + 0) = t1 - *G<float>(r0 + 0x1c);
    t3 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 4) = t3 - *G<float>(r0 + 0x20);
    t5 = *G<float>(r0 + 0x30);
    *G<float>(fr + 8) = t5 - *G<float>(r0 + 0x24);
    t7 = (u32)sub_1FF3A4(fr + 0);
    t8 = *G<u16>(r0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r14 = 0;
    r7 = fr + 0x48;
    r1 = t8;
    r2 = 0;
    if ((t8 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t9 = (u32)sub_1EB260(r0);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0xc) = t10 - *G<float>(r4 + 0x1c);
    t12 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 0x10) = t12 - *G<float>(r4 + 0x20);
    t14 = *G<float>(r4 + 0x30);
    *G<float>(fr + 0x14) = t14 - *G<float>(r4 + 0x24);
    t16 = (u32)sub_1FF3A4(fr + 0xc);
    t17 = (u32)sub_1FF448(r7, fr + 0xc, r4 + 0x34);
    t18 = *G<float>(r4 + 4);
    f0 = 0.008726646192371845f;
    f1 = t18;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f16 = t18 * 0.008726646192371845f;
    if (r5 != 0) {
        t19 = (u32)sub_202510(fr + 0x18, fr + 0x48, 0, 0, f16);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
        t23 = (u32)sub_1FCB3C(fr + 0x18, fr + 0xc, fr + 0xc);
        t24 = (u32)sub_20BDE8(r5, fr + 0xc);
        t25 = xr.r1;
        r1 = t25;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        t26 = (u32)sub_202510(fr + 0x18, fr + 0x48, 0, 0, -f16);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 8);
        t30 = (u32)sub_1FCB3C(fr + 0x18, fr + 0xc, fr + 0xc);
        t31 = (u32)sub_20BDE8(r6, fr + 0xc);
        t32 = xr.r1;
        r1 = t32;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2ad6e0: machine-generated draft
// not decompiled yet: sub_1EB260
GFUNC(0x2ad6e0, u32, sub_2AD6E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0);
    r1 = t1;
    if ((t1 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        return sub_1EB260(r0);
    }
    return r0;
}

// 0x2ad9bc: machine-generated draft
GFUNC(0x2ad9bc, float, sub_2AD9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        return subf_206918(r0, 0, 0, 0, f0);
    }
    return f0;
}

// 0x2ad9e0: machine-generated draft
GFUNC(0x2ad9e0, u32, sub_2AD9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_Lookup(*G<u32>(0x2ef478), 0x29));
}

// 0x2ada08: machine-generated draft
GFUNC(0x2ada08, u32, sub_2ADA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_Lookup(*G<u32>(0x2ef478), 0x30));
}

// 0x2ada1c: machine-generated draft
// not decompiled yet: sub_1FB064, sub_1FB070
GFUNC(0x2ada1c, u32, sub_2ADA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x3c);
    t3 = (u32)sub_1FB070(*G<u32>(0x2ef850), t1);
    t4 = (u32)sub_1FB064(t3);
    t5 = *G<u8>(r0 + 0xe9);
    r4 = r0;
    r5 = 0x2ef850;
    r1 = 0;
    r14 = 0;
    r6 = t4;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0xe8);
        t8 = (u32)sub_1FB070(*G<u32>(r5), t6);
        t9 = (u32)sub_1FB064(t8);
        r1 = 0;
        r0 = t9 - 3;
        r14 = 0;
    }
    t10 = (u32)(s32)*G<s8>(r4 + 0x42);
    return (u32)(s32)(s16)((r0 + r6) + t10);
}

// 0x2ada84: machine-generated draft
GFUNC(0x2ada84, u32, sub_2ADA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x30);
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 10, *G<u32>(*G<u32>(r0) + 0x28), r2, r3, f0);
        r1 = 0;
        r0 = ((t4 != 0) ? 1 : t4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) goto L_2adab0;
    }
    r0 = 0;
L_2adab0:
    return r0;
}

// 0x2adb3c: machine-generated draft
GFUNC(0x2adb3c, float, sub_2ADB3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<float>(t1 + 0x60); }
    return ((t1 == 0) ? 0.0f : ((t1 != 0) ? t2 : f0));
}

// 0x2adf58: machine-generated draft
GFUNC(0x2adf58, u32, sub_2ADF58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u8>(r0 + 6) = 0;
    return r0;
}

// 0x2adf78: machine-generated draft
// not decompiled yet: sub_1FA984
GFUNC(0x2adf78, float, sub_2ADF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r12{};
    float f5{}, f6{};
    u32 sv_2adfec_r2{}, sv_2ae0a4_r1{}, t1{}, t2{}, t3{}, t6{};
    float sv_2ae0a4_f1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_2adfb8{}, cnd_2adfec{};
    t1 = ((0xe8000000 + (f2u(f0) << 1)) < 0xe5000000) && ((((0xe8000000 + (f2u(f0) << 1)) < 0xe5000000) ? (0xe8000000 + (f2u(f1) << 1)) : 0xe8000000) < 0xe5000000);
    r0 = f2u(f0);
    r1 = f2u(f1);
    r2 = (((0xe8000000 + (f2u(f0) << 1)) < 0xe5000000) ? (0xe8000000 + (f2u(f1) << 1)) : 0xe8000000);
    r3 = 0xe8000000 + (f2u(f0) << 1);
    if (t1 == 0) {
        if ((0xff000000 < (r0 << 1)) || (0xff000000 < (r1 << 1))) return (((0xff000000 < (r0 << 1)) || (0xff000000 < (r1 << 1))) ? (f0 + f1) : f0);
        r2 = 0xff000000;
        f0 = (((0xff000000 < (r0 << 1)) || (0xff000000 < (r1 << 1))) ? (f0 + f1) : f0);
        t2 = ((((r0 | r1) << 1) == 0) ? (((((r0 | r1) << 1) == 0) ? (r1 | 0x40000000) : r1) | 0x3f800000) : ((((r0 | r1) << 1) == 0) ? (r1 | 0x40000000) : r1));
        cnd_2adfb8 = ((r0 | r1) << 1) == 0;
        r3 = (r0 | r1) << 1;
        r1 = t2;
        if (!(cnd_2adfb8)) {
            if ((r2 != (r0 << 1)) || (r2 != (r1 << 1))) goto L_2adfec;
            f0 = u2f((r0 & 0xbfffffff));
            r1 = r1 & 0xbfffffff;
            r0 = r0 & 0xbfffffff;
        }
        f1 = u2f(r1);
        goto L_2ae02c;
    L_2adfec:
        t3 = (((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? ((((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? (r0 | 0x40000000) : r0) | 0x3f800000) : (((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? (r0 | 0x40000000) : r0));
        cnd_2adfec = (r2 == (r0 << 1)) || ((r1 << 1) == 0);
        sv_2adfec_r2 = ((r2 != (r0 << 1)) ? (r1 << 1) : r2);
        r1 = (((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? (r1 & 0x80000000) : r1);
        r0 = t3;
        r2 = sv_2adfec_r2;
        if (!(cnd_2adfec)) {
            r2 = r1 << 1;
            r3 = (r1 << 1) ^ (r0 << 1);
            if (!((s32)((r1 << 1) ^ (r0 << 1)) < 0)) {
                r0 = f2u((f0 * (((s32)r2 < (s32)0) ? 2.3283064365386963e-10f : (((s32)r2 >= (s32)0) ? 4294967296.0f : f2))));
                r1 = f2u((f1 * (((s32)r2 < (s32)0) ? 2.3283064365386963e-10f : (((s32)r2 >= (s32)0) ? 4294967296.0f : f2))));
                f0 = f0 * (((s32)r2 < (s32)0) ? 2.3283064365386963e-10f : (((s32)r2 >= (s32)0) ? 4294967296.0f : f2));
                f1 = f1 * (((s32)r2 < (s32)0) ? 2.3283064365386963e-10f : (((s32)r2 >= (s32)0) ? 4294967296.0f : f2));
                f2 = (((s32)r2 < (s32)0) ? 2.3283064365386963e-10f : (((s32)r2 >= (s32)0) ? 4294967296.0f : f2));
            }
        }
    }
L_2ae02c:
    r3 = r0 << 1;
    r2 = ((r0 << 1) >> 0x18) - ((r1 << 1) >> 0x18);
    r12 = (r0 << 1) >> 0x18;
    if ((s32)(((r0 << 1) >> 0x18) - ((r1 << 1) >> 0x18)) > (s32)0x1b) {
        t4 = (((r0 & 0x80000000) == 0) ? 1.5707963705062866f : (((r0 & 0x80000000) != 0) ? -1.5707963705062866f : f0));
        return t4;
    }
    if ((s32)(r2 + 0x1a) < (s32)0) {
        if ((r1 & 0x80000000) != 0) {
            t5 = (((r0 & 0x80000000) == 0) ? 3.1415927410125732f : (((r0 & 0x80000000) != 0) ? -3.1415927410125732f : f0));
            return t5;
        }
        t6 = (u32)sub_1FA984(f2u((f0 / f1)));
        if (t6 == 4) { t8 = subf_1FA974(); }
        return f0 / f1;
    }
    if (r3 <= (r1 << 1)) goto L_2ae11c;
    t9 = (((r0 & 0x80000000) == 0) ? 0.0004838267923332751f : (((r0 & 0x80000000) != 0) ? -0.0004838267923332751f : f2));
    f4 = f1;
    r2 = r1;
    f3 = (((r0 & 0x80000000) == 0) ? 1.5703125f : (((r0 & 0x80000000) != 0) ? -1.5703125f : f3));
    f2 = t9;
    sv_2ae0a4_f1 = -f0;
    f0 = f1;
    f1 = sv_2ae0a4_f1;
    sv_2ae0a4_r1 = r0 ^ 0x80000000;
    r0 = r1;
    r1 = sv_2ae0a4_r1;
L_2ae0d0:
    r2 = (r1 - r0) << 1;
    if (((r1 - r0) << 1) >= 0x1000000) goto L_2ae144;
    t10 = ((((r0 ^ r1) & 0x80000000) == 0) ? 0.5f : ((((r0 ^ r1) & 0x80000000) != 0) ? -0.5f : f4));
    t11 = ((((r0 ^ r1) & 0x80000000) == 0) ? (((((r0 ^ r1) & 0x80000000) != 0) ? (f2 - 2.4562124963267706e-05f) : f2) + 2.4562124963267706e-05f) : ((((r0 ^ r1) & 0x80000000) != 0) ? (f2 - 2.4562124963267706e-05f) : f2));
    t12 = ((((r0 ^ r1) & 0x80000000) == 0) ? (((((r0 ^ r1) & 0x80000000) != 0) ? (f3 - 0.463623046875f) : f3) + 0.463623046875f) : ((((r0 ^ r1) & 0x80000000) != 0) ? (f3 - 0.463623046875f) : f3));
    r0 = r0 ^ r1;
    f5 = f0 - t10 * f1;
    f4 = (f0 - t10 * f1) / (f1 + f0 * t10);
    f2 = t11;
    f6 = 0.463623046875f;
    f3 = t12;
    f1 = f1 + f0 * t10;
    goto L_2ae148;
L_2ae11c:
    f3 = (((r1 & 0x80000000) == 0) ? (((r1 & 0x80000000) == 0) ? 0.0f : f2) : f3);
    f2 = (((r1 & 0x80000000) == 0) ? 0.0f : f2);
    if ((r1 & 0x80000000) == 0) goto L_2ae0d0;
    t13 = (((r0 & 0x80000000) == 0) ? 0.0009676535846665502f : (((r0 & 0x80000000) != 0) ? -0.0009676535846665502f : f2));
    f3 = (((r0 & 0x80000000) == 0) ? 3.140625f : (((r0 & 0x80000000) != 0) ? -3.140625f : f3));
    f2 = t13;
    goto L_2ae0d0;
L_2ae144:
    f4 = f0 / f1;
L_2ae148:
    t14 = 0.1999831348657608f + (f4 * f4) * (-0.14229224622249603f + (f4 * f4) * (0.10435592383146286f + (f4 * f4) * -0.05607335641980171f));
    t15 = ((f2 + (f4 * (f4 * f4)) * (-0.33333325386047363f + (f4 * f4) * t14)) + f4) + f3;
    return t15;
}

// 0x2b875c: machine-generated draft
// not decompiled yet: sub_20A2A0
GFUNC(0x2b875c, u32, sub_2B875C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x3156ec);
    r4 = 0x315650;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x3d);
        *G<u8>(r0 + 0x3d) = 1;
        t3 = (u32)sub_20A2A0();
        r5 = t2;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) {
            t4 = *G<u32>(r4 + 0x9c);
            *G<u8>(t4 + 0x3d) = 0;
            r1 = t4;
            r0 = 0;
        }
    }
    return r0;
}

// 0x2b885c: machine-generated draft
// not decompiled yet: sub_1141E4, sub_1195DC, sub_119CD4, sub_205EC0, sub_2AEBD8
GFUNC(0x2b885c, u32, sub_2B885C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2f04cc);
    if ((*G<u32>(t1 + 4) & 0x2000) != 0) { t3 = (u32)sub_119CD4(); }
    t4 = *G<u32>(t1);
    t6 = *G<u32>(*G<u32>(0x2f04f4));
    if ((t4 & t6) != 0) { t7 = (u32)sub_1195DC((((t4 & t6) != 0) ? t1 : t4)); }
    t8 = *G<u32>(0x2f04f4);
    t9 = *G<u32>(t1);
    if ((t9 & *G<u32>(t8 + 4)) != 0) { t11 = (u32)sub_1141E4(0, 0, 0, r3); }
    t12 = *G<u32>(0x2f04f4);
    t13 = *G<u32>(t1);
    if ((t13 & *G<u32>(t12 + 8)) != 0) { t15 = (u32)sub_205EC0(0, 0, 0, r3); }
    t16 = *G<u32>(0x2f04f4);
    t17 = *G<u32>(t1);
    t18 = *G<u32>(t16 + 0xc);
    if ((t17 & t18) != 0) { t19 = (u32)sub_2AEBD8((((t17 & t18) != 0) ? t1 : t17), 0, r2, r3, f0, 0.0f, 0, 0, f2, f3); }
    *G<u32>(t1) = 0;
    return 0;
}

// 0x2b8de0: machine-generated draft
// not decompiled yet: sub_13F9AC, sub_1AF570, sub_20CF08
GFUNC(0x2b8de0, u32, sub_2B8DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(0x2efadb);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r7 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (!((r4 == 0) || (r5 == 0))) {
        t5 = (u32)sub_13F9AC(r4, r6, r5, r3);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_2b8e68;
        t6 = (u32)sub_1AF570(0, 0, 0, r3);
        return 0;
    }
    t7 = (u32)sub_1AF570(0, 0, 0, r3);
    return 1;
L_2b8e68:
    t8 = (u32)sub_1AF570(0, 0, 0, r3);
    return 0xc;
}

// 0x2b8e84: machine-generated draft
// not decompiled yet: sub_13FCA0, sub_13FD14, sub_13FD70, sub_13FDE0, sub_13FE58, sub_140178, sub_14232C, sub_1423C4, sub_1AF570, sub_20CF08
GFUNC(0x2b8e84, u32, sub_2B8E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u8>(0x2efadb);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r7 = t1;
    r8 = t2;
    r9 = r3;
    r10 = 0;
    r0 = t3;
    if (t3 == 0) {
        t4 = *G<u8>(0x2efada);
        r11 = 0x2efada;
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t6 = xr.r1;
            *G<u8>(r11) = r10;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = (((r5 != 0) && (r6 != 0)) ? (r4 == 0) : ((r5 == 0) || (r6 == 0)));
    t8 = (((r5 != 0) && (r6 != 0)) ? (r4 == 0) : ((r5 == 0) || (r6 == 0)));
    r0 = ((t7 != 0) ? 1 : r0);
    if (t8 == 0) {
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        *G<u32>(fr + 0xc) = r10;
        t9 = (u32)sub_14232C(r5, r6, r7, r3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_2b8fc4;
        t10 = (u32)sub_13FCA0(r8, r7, 0, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_2b8fd8;
        t11 = (u32)sub_13FE58(r9, fr + 0, r7, r3);
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_2b8fec;
        t12 = (u32)sub_13FDE0(fr + 0, 0, 0, r3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_2b9000;
        t13 = (u32)sub_140178(r9, 0, 0, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_2b9014;
        t14 = (u32)sub_1423C4(0, 0, 0, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_2b9028;
        t15 = (u32)sub_13FD14(0, 0, 0, r3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_2b903c;
        t16 = (u32)sub_13FD70(r4, 0, 0, r3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_2b9050;
        t17 = *G<u32>(r4);
        r0 = ((t17 != 0) ? 0 : ((t17 == 0) ? 3 : t17));
    }
    return r0;
L_2b8fc4:
    t18 = (u32)sub_1AF570(0, 0, 0, r3);
    return 4;
L_2b8fd8:
    t19 = (u32)sub_1AF570(0, 0, 0, r3);
    return 5;
L_2b8fec:
    t20 = (u32)sub_1AF570(0, 0, 0, r3);
    return 6;
L_2b9000:
    t21 = (u32)sub_1AF570(0, 0, 0, r3);
    return 7;
L_2b9014:
    t22 = (u32)sub_1AF570(0, 0, 0, r3);
    return 8;
L_2b9028:
    t23 = (u32)sub_1AF570(0, 0, 0, r3);
    return 9;
L_2b903c:
    t24 = (u32)sub_1AF570(0, 0, 0, r3);
    return 0xa;
L_2b9050:
    t25 = (u32)sub_1AF570(0, 0, 0, r3);
    return 0xb;
}

// 0x2bfa74: machine-generated draft
GFUNC(0x2bfa74, u32, sub_2BFA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t12{}, t13{}, t14{}, t2{}, t8{}, t9{};
    float t1{}, t10{}, t11{}, t6{}, t7{};
    t1 = *G<float>(r1);
    t2 = *G<u32>(0x2f04cc);
    *G<float>((t2 + (r0 << 4)) + 0x298) = t1;
    *G<float>((t2 + (r0 << 4)) + 0x29c) = *G<float>(r1 + 4);
    *G<float>((t2 + (r0 << 4)) + 0x2a0) = *G<float>(r1 + 8);
    *G<float>((t2 + (r0 << 4)) + 0x2a4) = *G<float>(r1 + 0xc);
    t6 = *G<float>(r1);
    r2 = f2u(t6);
    f0 = t6;
    r3 = t2;
    r12 = f2u(t6) & 0x7fffffff;
    if ((f2u(t6) & 0x7fffffff) != 0) {
        r12 = ((r2 << 1) >> 0x18) - 0x40;
    }
    t7 = *G<float>(r1 + 4);
    t8 = (((s32)r12 >= (s32)0) ? ((((s32)r12 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r12 << 0x10)) : r12) | ((r2 >> 0x1f) << 0x17)) : ((r2 << 9) >> 0x10));
    r4 = (((s32)r12 < (s32)0) ? ((r2 >> 0x1f) << 0x17) : t8);
    f0 = t7;
    r2 = f2u(t7);
    r12 = f2u(t7) & 0x7fffffff;
    if ((f2u(t7) & 0x7fffffff) != 0) {
        r12 = ((r2 << 1) >> 0x18) - 0x40;
    }
    t9 = (((s32)r12 >= (s32)0) ? ((((s32)r12 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r12 << 0x10)) : r12) | ((r2 >> 0x1f) << 0x17)) : (((s32)r12 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r12 << 0x10)) : r12));
    t10 = *G<float>(r1 + 8);
    r5 = f2u(t10) & 0x7fffffff;
    r12 = (((s32)r12 < (s32)0) ? ((r2 >> 0x1f) << 0x17) : t9);
    f0 = t10;
    r2 = f2u(t10);
    if ((f2u(t10) & 0x7fffffff) != 0) {
        r5 = ((r2 << 1) >> 0x18) - 0x40;
    }
    t11 = *G<float>(r1 + 0xc);
    t12 = (((s32)r5 >= (s32)0) ? ((((s32)r5 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r5 << 0x10)) : r5) | ((r2 >> 0x1f) << 0x17)) : (r2 >> 0x1f));
    r6 = (r2 << 9) >> 0x10;
    f0 = t11;
    r1 = f2u(t11);
    r2 = (((s32)r5 < (s32)0) ? (t12 << 0x17) : t12);
    r5 = f2u(t11) & 0x7fffffff;
    if ((f2u(t11) & 0x7fffffff) != 0) {
        r5 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t13 = (((s32)r5 >= (s32)0) ? ((((s32)r5 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r5 << 0x10)) : r5) | ((r1 >> 0x1f) << 0x17)) : (r1 >> 0x1f));
    *G<u32>((r3 + ((r0 + (r0 << 1)) << 2)) + 0x398) = (r2 >> 0x10) | ((((s32)r5 < (s32)0) ? (t13 << 0x17) : t13) << 8);
    *G<u32>((r3 + ((r0 + (r0 << 1)) << 2)) + 0x39c) = ((r12 << 8) >> 0x10) | (r2 << 0x10);
    *G<u32>((r3 + ((r0 + (r0 << 1)) << 2)) + 0x3a0) = r4 | (r12 << 0x18);
    t14 = *G<u32>(r3);
    *G<u32>(r3) = t14 | 0x80;
    return t14 | 0x80;
}
