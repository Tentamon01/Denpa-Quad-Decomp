// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x27fdd4: machine-generated draft
// not decompiled yet: sub_418508, sub_4185C8, sub_41865C, sub_418858
GFUNC(0x27fdd4, u32, sub_27FDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r4 = r0;
    if (t1 != 0) {
        r12 = r1 >> 0x18;
        r5 = 0;
        if ((r1 >> 0x18) == 1) goto L_27fe28;
        r0 = 0xffffffff;
        if (r12 == 3) goto L_27fe40;
        r2 = 0;
        if (r12 == 5) goto L_27fe5c;
        if (r12 == 6) goto L_27fe7c;
    }
    return 0;
L_27fe28:
    t2 = (u32)sub_41865C(r3, r1, fr + 0);
    r2 = 0;
    r0 = t2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27fe8c;
L_27fe40:
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_418508(r3, r1, fr + 0);
    r2 = 0;
    r0 = t3;
    r1 = 0;
    r14 = 0;
    goto L_27fe8c;
L_27fe5c:
    *G<u8>(fr + 8) = r2;
    *G<u32>(fr + 0) = r0;
    t5 = (u32)sub_418858(*G<u32>(r4 + 4), r1, fr + 0);
    r0 = t5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27fe8c;
L_27fe7c:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r2;
    t7 = (u32)sub_4185C8(*G<u32>(r4 + 4), r1, fr + 0);
    r0 = t7;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_27fe8c:
    t8 = *G<u32>(fr + 0);
    r1 = t8;
    if ((t8 + 1) != 0) {
        t11 = vcallx(r4, 4, r1, *G<u32>(*G<u32>(r4) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t11;
    }
    return r5;
}

// 0x27feb8: machine-generated draft
// not decompiled yet: sub_27F824, sub_27FB48, sub_318878, sub_3B5C5C, sub_3B5DF0, sub_3B5FF8, sub_3B6324, sub_4184E0, sub_4185B8
GFUNC(0x27feb8, u32, sub_27FEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x30);
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r4 = t2;
    r11 = r3;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_318878(r0);
        t4 = (((t3 != 0) && ((r7 + 1) != 0)) ? (r8 == 0) : ((t3 == 0) || ((r7 + 1) == 0)));
        r0 = t3;
        r14 = 0;
        if (t4 == 0) {
            t5 = *G<u8>(r5 + 0x20a);
            t6 = *G<u16>(r5 + 0x208);
            *G<u16>(r5 + 0x208) = t6 + 1;
            r6 = r5 + 0x200;
            r1 = t5;
            r0 = t6 + 1;
            r9 = 0;
            if (t5 == 0) goto L_27ff24;
            goto L_27ff74;
        }
    }
    return 0;
L_27ff24:
    r0 = r7 >> 0x18;
    r10 = 1;
    switch (r7 >> 0x18) {
        case 0: goto L_27ff74;
        case 1: goto L_27ff54;
        case 2: goto L_2800a0;
        case 3: goto L_27ffe8;
        case 4: goto L_27ff74;
        case 5: goto L_28000c;
        case 6: goto L_28004c;
    }
    goto L_27ff74;
L_27ff54:
    t8 = (u32)sub_4184E0(*G<u32>(r5 + 4), r7);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t8 == 1) goto L_27ff98;
    if (r0 == 3) goto L_27ffbc;
L_27ff74:
    r0 = 0;
L_27ff78:
    t9 = *G<u16>(r6 + 8);
    *G<u16>(r6 + 8) = ((t9 - 1) << 0x10) >> 0x10;
    if ((((t9 - 1) << 0x10) >> 0x10) == 0) { *G<u8>(r5 + 0x20a) = r9; }
    return r0;
L_27ff98:
    *G<u32>(fr + 0) = r4;
    t10 = (u32)sub_3B5FF8(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    goto L_27ff78;
L_27ffbc:
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 0) = r4;
    t11 = (u32)sub_3B5C5C(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r0 = t11;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_27ff78;
L_27ffe8:
    *G<u32>(fr + 0) = r4;
    t12 = (u32)sub_27F824(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r14 = 0;
    goto L_27ff78;
L_28000c:
    r1 = r7;
    if ((r11 & 8) != 0) {
        t14 = (u32)sub_4185B8(*G<u32>(r5 + 4), r1);
        *G<u32>(fr + 0) = r10;
        t15 = (u32)sub_27FB48(r5, t14, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_280098;
    }
    r0 = 1;
    goto L_27ff78;
L_28004c:
    t17 = (u32)sub_4185B8(*G<u32>(r5 + 4), r7);
    *G<u32>(fr + 0) = r10;
    t18 = (u32)sub_27FB48(r5, t17, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t18;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = (u32)sub_3B6324(r5, r1, r8, r4, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r0 = t19;
        r1 = 0;
        r14 = 0;
        goto L_27ff78;
    }
L_280098:
    r0 = r9;
    goto L_27ff78;
L_2800a0:
    *G<u32>(fr + 0) = r4;
    t20 = (u32)sub_3B5DF0(r5, r7, r8, r11, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r14 = 0;
    goto L_27ff78;
}

// 0x2800c4: machine-generated draft
// not decompiled yet: sub_1396A8, sub_31977C, sub_31E97C, sub_320240, sub_320294
GFUNC(0x2800c4, u32, sub_2800C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t7{};
    t1 = (u32)sub_320294(r0 + 0x2c, 0, 0, r3);
    t3 = (u32)sub_31E97C(r1 + 0xc, 0, 0, 0);
    *G<u8>(r1 + 0x14) = 1;
    t5 = (u32)sub_31977C(r0 + ((r2 + (r2 << 1)) << 2), (r0 + ((r2 + (r2 << 1)) << 2)) + 4, r1 + 4);
    t7 = (u32)sub_1396A8(r0 + 0x38, 0, 0, 0);
    return sub_320240(r0 + 0x2c);
}

// 0x28011c: machine-generated draft
GFUNC(0x28011c, u32, sub_28011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    if (t1 == (r0 + 8)) return r0;
    r2 = t1;
    r3 = r0 + 8;
L_280130:
    t2 = *G<u8>(r2 - 0x44);
    t3 = *G<u32>(r2);
    r4 = t2;
    r3 = r2;
    r12 = t3;
    r2 = t3;
    if (t2 != 0) {
        t4 = *G<u16>(r3 - 0x38);
        *G<u16>(r3 - 0x38) = t4 | r1;
        r4 = t4 | r1;
    }
    r3 = r0 + 8;
    if (r12 != (r0 + 8)) goto L_280130;
    return r0;
}

// 0x280168: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x280168, u32, sub_280168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3120A8(r0, r1 + 4);
}

// 0x280170: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x280170, u32, sub_280170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31977C(r0, r0 + 4, r1 + 4);
}

// 0x280180: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280180, 2)

// 0x2801e8: machine-generated draft
GFUNC(0x2801e8, u32, sub_2801E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2801fc{};
    if (r2 != 0) {
        if (r2 == 1) goto L_28020c;
        if (r2 == 2) { t1 = *G<u32>(r0); }
        cnd_2801fc = r2 != 2;
        r2 = ((r2 == 2) ? t1 : r2);
        if (cnd_2801fc) goto L_28020c;
    }
    *G<u32>(r0 + 4) = r2;
L_28020c:
    if (r1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u32>(r0);
        t4 = ((t3 >= (t2 + r1)) ? 0 : 1);
        r3 = t2 + r1;
        r2 = 0;
        r4 = t3 - (t2 + r1);
        r12 = (0 - 0) - t4;
        r1 = t3;
        if (!(((s64)(s32)0 - (s32)0 - t4) < 0)) {
            r1 = (((s32)r2 >= (s32)0) ? r3 : (((s32)r2 < (s32)0) ? 0 : r1));
        }
        *G<u32>(r0 + 4) = r1;
    }
    return r0;
}

// 0x280248: machine-generated draft
// not decompiled yet: sub_31FEB0, sub_31FFF4
GFUNC(0x280248, u32, sub_280248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t4{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r5 = r3;
    r0 = t1;
    r3 = r2;
    r2 = r1;
    if (t1 != 0) {
        t2 = (u32)sub_31FEB0(r4 + 4, r5, r2, r3);
        *G<u32>(r4 + 0x18) = t2;
        return (u32)((s32)t2 >> 0x1f) + 1;
    }
    t4 = (u32)sub_31FEB0(r4 + 4, fr + 0, r2, r3);
    if ((t4 >> 0x1f) != 0) { t6 = (u32)sub_31FFF4(t4, 0x280298); }
    *G<u32>(r5) = *G<u32>(fr + 0);
    return 1;
}

// 0x2802ac: machine-generated draft
// not decompiled yet: sub_3197A0, sub_320240, sub_320294
GFUNC(0x2802ac, u32, sub_2802AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_320294(r0 + 0x2c, 0, 0, r3);
    t3 = *G<u32>(r0 + ((r1 + (r1 << 1)) << 2));
    r4 = r0;
    r5 = r0 + 0x2c;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = r1 + (r1 << 1);
    r2 = 0;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>((r4 + (r0 << 2)) + 4);
        if (r7 != 0) { t5 = (u32)sub_3197A0(r4 + (r0 << 2), t4); }
        t6 = (u32)sub_320240(r5);
        return t4 - 4;
    }
    t8 = (u32)sub_320240(r5);
    return 0;
}

// 0x28030c: machine-generated draft
// not decompiled yet: sub_3200BC, sub_331E48
GFUNC(0x28030c, u32, sub_28030C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_3200BC(r0 + 0x2c, 0, 0, r3);
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x38) = r0 + 0x6c;
    *G<u32>(r0 + 0x58) = 0x20;
    *G<u32>(r0 + 0x60) = 0;
    r4 = r0 + 0x38;
    r1 = r0 + 0x64;
    r2 = 0x20;
    r14 = 0;
    r0 = 0;
L_280350:
    t2 = *G<u32>(r1);
    *G<u32>(r1) = r0;
    r2 = t2;
    r3 = 0;
    if (0 != 0) goto L_280350;
    r1 = 0;
    r0 = r4 + 0x30;
L_280368:
    t3 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t3;
    r3 = 0;
    if (0 != 0) goto L_280368;
    t4 = (u32)sub_331E48(r4 + 4, 0, 0x7fff);
    t5 = (u32)sub_331E48(r4 + 0xc, 0, 0x7fff);
    return sub_3200BC(r4 + 0x14, 0, 0, 0);
}

// 0x280330: machine-generated draft
// not decompiled yet: sub_3200BC, sub_331E48
GFUNC(0x280330, u32, sub_280330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x28) = 0;
    r4 = r0;
    r1 = r0 + 0x2c;
    r0 = 0;
L_280350:
    t1 = *G<u32>(r1);
    *G<u32>(r1) = r0;
    r2 = t1;
    r3 = 0;
    if (0 != 0) goto L_280350;
    r1 = 0;
    r0 = r4 + 0x30;
L_280368:
    t2 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t2;
    r3 = 0;
    if (0 != 0) goto L_280368;
    t3 = (u32)sub_331E48(r4 + 4, 0, 0x7fff);
    t4 = (u32)sub_331E48(r4 + 0xc, 0, 0x7fff);
    return sub_3200BC(r4 + 0x14, 0, 0, 0);
}

// 0x2803ac: machine-generated draft
GFUNC(0x2803ac, u32, sub_2803AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0bd0;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<float>(r0 + 0x58) = 1.0f;
    *G<float>(r0 + 0x5c) = 1.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 0.0f;
    *G<float>(r0 + 0x78) = 0.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<u8>(r0 + 0x84) = 0;
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<float>(r0 + 0xa4) = 0.0f;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    *G<u32>(r0 + 0xd8) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(r0 + 0xe4) = 0;
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0xf0) = 0;
    return r0;
}

// 0x280458: machine-generated draft
// not decompiled yet: sub_30F0D4, sub_311EF8, sub_311F1C, sub_319714, sub_3B0A3C, sub_3B2D9C, sub_3B2E48
GFUNC(0x280458, u32, sub_280458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t36{}, t40{}, t41{}, t5{}, t9{};
    t1 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x86);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_319714(0, r1);
            t5 = (u32)sub_311F1C(t3, 6);
            *G<u32>(t5 + 0xc) = *G<u32>(t3 + 0x184);
            *G<u8>(t5 + 4) = 6;
            t9 = vcall(r4, 8);
            *G<u32>(t5 + 0x10) = t9;
            *G<u8>(t5 + 0x14) = *G<u8>(r4 + 0x88);
            t11 = (u32)sub_311EF8(t3, t5);
            r0 = t11;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t3;
            r5 = t5;
        }
        *G<u8>(r4 + 0x89) = 0;
        *G<u8>(r4 + 0x8a) = 2;
        *G<u32>(r4 + 0x9c) = 0xffffffff;
        t12 = *G<u32>(r4 + 8);
        if (t12 != 0) { t13 = (u32)sub_30F0D4(t12); }
        t14 = *G<u32>(r4 + 0xc);
        if (t14 != 0) { t15 = (u32)sub_30F0D4(t14); }
        t18 = vcall(r4, 6, *G<u32>(*G<u32>(r4) + 0x18), r2, r3);
        r7 = 0;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t21 = vcall(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u32>(r4 + 4);
        r0 = t22;
        if (t22 != 0) {
            t24 = (u32)sub_3B0A3C(*G<u32>(r4 + 0x10), r4);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u32>(r4 + 0x10);
        if (t25 != 0) { t26 = (u32)sub_3B2D9C(t25, ((t25 != 0) ? r4 : r1)); }
        t27 = *G<u32>(r4 + 0x18);
        if (t27 != 0) { t28 = (u32)sub_3B2E48(t27, ((t27 != 0) ? r4 : ((t25 != 0) ? r4 : r1))); }
        t29 = *G<u32>(r4 + 0x24);
        r0 = t29;
        r1 = ((t27 != 0) ? r4 : ((t25 != 0) ? r4 : r1));
        if (t29 != 0) {
            t33 = vcall(r0, 3, *G<u32>(r4 + 0x28), r4);
            *G<u32>(r4 + 0x28) = r7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t33;
            r14 = 0;
        }
        *G<u8>(r4 + 0x86) = r7;
        *G<u8>(r4 + 0x88) = r7;
        t34 = (u32)sub_319714(0, r1);
        t36 = (u32)sub_311F1C(t34, 6);
        *G<u32>(t36 + 0xc) = *G<u32>(t34 + 0x184);
        *G<u8>(t36 + 4) = 4;
        t40 = vcall(r4, 8);
        *G<u32>(t36 + 0x10) = t40;
        t41 = (u32)sub_311EF8(t34, t36);
        *G<u8>(r4 + 0x84) = r7;
        r0 = t41;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t34;
        r5 = t36;
    }
    return r0;
}

// 0x2805d4: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x2805d4, u32, sub_2805D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{}, t7{}, t9{};
    t3 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1);
    t4 = xr.r1;
    t5 = (u32)sub_319714(0, t4);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x8a) = 0;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0;
    *G<u8>(r0 + 0x85) = 0;
    *G<u8>(r0 + 0x86) = 0;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x64) = 1.0f;
    *G<float>(r0 + 0x68) = 1.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<float>(r0 + 0xb0) = 1.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xb8) = 1.0f;
    *G<float>(r0 + 0xa0) = 1.0f;
    *G<float>(r0 + 0xa4) = 1.0f;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<u8>(r0 + 0x99) = 0;
    *G<float>(r0 + 0xc0) = 0.0f;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xc4) = 0.0f;
    *G<float>(r0 + 0xc8) = 0.0f;
    *G<float>(r0 + 0xcc) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<float>(r0 + 0x5c) = 1.0f;
    *G<float>(r0 + 0x58) = 1.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    t7 = (u32)sub_311F1C(t5, 6);
    *G<u32>(t7 + 0xc) = *G<u32>(t5 + 0x184);
    *G<u8>(t7 + 4) = 3;
    *G<u32>(t7 + 0x14) = r0 + 0x89;
    *G<u32>(t7 + 0x10) = t3;
    t9 = (u32)sub_311EF8(t5, t7);
    *G<u8>(r0 + 0x84) = 1;
    return 1;
}

// 0x280734: machine-generated draft
// not decompiled yet: sub_27F490, sub_27F4AC, sub_27FDD4, sub_280AEC, sub_280B44, sub_418858
GFUNC(0x280734, u32, sub_280734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_280828{};
    u32 fl_28077ca{}, fl_28077cb{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r1) = 0;
    t2 = (u32)sub_27F4AC(fr + 0x20, r2);
    t3 = (u32)sub_27F490(fr + 0x20);
    r7 = r1;
    r9 = 0;
    r10 = 0xffffffff;
    r8 = t1;
    r5 = r0;
    r11 = r3;
    r2 = 0;
    r14 = 0;
    r6 = t3;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r6);
        fl_28077ca = t4;
        fl_28077cb = 0;
        r0 = ((t4 == 0) ? 1 : t4);
        if (t4 != 0) {
            if (fl_28077ca <= fl_28077cb) goto L_280844;
            r4 = r6 + 4;
            if ((r6 + 4) == 0) goto L_280844;
            t6 = (u32)sub_27FDD4(r8, *G<u32>(r4), 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = ((t6 == 0) ? 0xffffffff : t6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t6;
            if (t6 != 0) {
                *G<u32>(fr + 0) = r10;
                *G<u8>(fr + 8) = r9;
                t8 = (u32)sub_418858(r11, *G<u32>(r4), fr + 0);
                *G<u32>(r5) = *G<u32>(r4);
                *G<u32>(r5 + 4) = r8;
                *G<u8>(r7) = *G<u8>(fr + 8);
                t11 = *G<u8>(fr + 8);
                r1 = 0;
                r2 = 0;
                r0 = t11;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t12 = (u32)sub_280B44(fr + 0x10, r8, 1);
                    t13 = *G<u32>(r6);
                    r2 = 0;
                    r1 = 0;
                    r0 = t13;
                    r14 = 0;
                    r5 = 0;
                    if (t13 > 0) {
                    L_280804:
                        t14 = *G<u8>(fr + 0x1c);
                        t15 = *G<u32>(r4 + 4);
                        r2 = t14;
                        r1 = t15;
                        r0 = fr + 0x10;
                        if (t14 == 0) goto L_280850;
                        t16 = (u32)sub_280AEC(r0, r1);
                        r0 = t16;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t16 == 0) goto L_280850;
                        t17 = *G<u32>(r6);
                        cnd_280828 = t17 > (r5 + 1);
                        r0 = t17;
                        r5 = r5 + 1;
                        if (cnd_280828) goto L_280804;
                    }
                }
                r0 = 0;
            }
        }
        return r0;
    }
L_280844:
    return 0xfffffffe;
L_280850:
    return 2;
}

// 0x28085c: machine-generated draft
// not decompiled yet: sub_416860, sub_418544
GFUNC(0x28085c, u32, sub_28085C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t14{}, t17{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<float>(fr + 0x38);
    t2 = *G<float>(fr + 0x3c);
    t3 = *G<float>(fr + 0x40);
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0;
    t5 = (u32)sub_418544(*G<u32>(r0 + 4), r1, fr + 0xc);
    r4 = r0;
    r6 = r3;
    r5 = r2;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r1 = 0;
    r14 = 0;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(fr + 0x14);
        r0 = t6;
        if (t6 == 0) goto L_2808d8;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f18;
        t7 = (u32)sub_416860(r4, r5, r6, r0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
    }
L_2808cc:
    return r0;
L_2808d8:
    t8 = *G<u32>(fr + 0xc);
    if ((t8 + 1) != 0) { t9 = *G<u32>(fr + 0x10); }
    t10 = ((t8 + 1) == 0) || (((((t8 + 1) != 0) ? t9 : t8) + 1) == 0);
    t11 = ((t8 + 1) == 0) || (((((t8 + 1) != 0) ? t9 : t8) + 1) == 0);
    r0 = ((t10 != 0) ? 0 : (((t8 + 1) != 0) ? t9 : t8));
    if (t11 != 0) goto L_2808cc;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t14 = *G<u32>(fr + 0x10);
    t17 = vcallx(r4, 4, r5, r6, t14 + *G<u32>(r4 + 0x108), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    return t17;
}

// 0x280928: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x280928, u32, sub_280928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0x10);
    t5 = vcallx(t1, 2, t2, *G<u32>(*G<u32>(t1) + 8), r3, f0, f1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t5;
    r1 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xc);
        t8 = (u32)sub_3216CC(r0, t6, *G<u32>(r4 + 0x10), r3);
        t10 = *G<u32>(r4 + 0x10);
        t11 = *G<u32>(r4);
        t12 = *G<u32>(r4 + 4);
        t13 = *G<u32>(r4 + 8);
        *G<u32>(r5 + 0x2c) = t10;
        *G<u32>(r5 + 0x1c) = t11;
        *G<u32>(r5 + 0x20) = t12;
        *G<u32>(r5 + 0x24) = t13;
        *G<u32>(r5 + 0x28) = r6;
        r1 = t12;
        r2 = t13;
        r0 = t11;
        r3 = t10;
        r14 = 0;
        r5 = r5 + 0x1c;
    }
    return r0;
}

// 0x280974: machine-generated draft
GFUNC(0x280974, u32, sub_280974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x50) = r2;
    *G<u8>(r0 + 0x98) = r1;
    return r0;
}

// 0x280980: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x280980, u32, sub_280980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t7{};
    t1 = (u32)sub_319714(0, r1);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 9;
    t7 = vcall(r0, 8);
    *G<u32>(t3 + 0x10) = t7;
    *G<u8>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x2809dc: machine-generated draft
GFUNC(0x2809dc, u32, sub_2809DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xb0) = fselect((f0 < 0.0f), 0.0f, f0);
    return r0;
}

// 0x2809f8: machine-generated draft
// not decompiled yet: sub_27FA30, sub_27FAEC, sub_27FDD4, sub_280AEC, sub_280B44, sub_418858
GFUNC(0x2809f8, u32, sub_2809F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_27FAEC(fr + 0x38, r0);
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 0;
    *G<u8>(fr + 0xa) = 0;
    *G<u8>(fr + 0xb) = 0;
    *G<u8>(fr + 0xc) = 0;
    t2 = (u32)sub_27FA30(fr + 0x38, fr + 0, r1, 0);
    t4 = (u32)sub_27FDD4(r3, *G<u32>(fr + 0), 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r4 = t4;
    r1 = 0;
    r6 = r2;
    r5 = r3;
    r0 = t4;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        *G<u32>(fr + 0x18) = 0xffffffff;
        *G<u8>(fr + 0x20) = 0;
        t6 = (u32)sub_418858(r6, *G<u32>(fr + 0), fr + 0x18);
        t7 = (u32)(s32)*G<s8>(fr + 0x20);
        t8 = (u32)sub_280B44(fr + 0x28, r4, t7);
        t10 = (u32)sub_280AEC(fr + 0x28, *G<u32>(fr + 4));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x280a9c: machine-generated draft
GFUNC(0x280a9c, u32, sub_280A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 5, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x280aa8: machine-generated draft
GFUNC(0x280aa8, u32, sub_280AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d2ac);
}

// 0x280ab8: machine-generated draft
GFUNC(0x280ab8, u32, sub_280AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u32>(r0 + 8); }
    r3 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = *G<u32>(*G<u32>(r0 + 4));
        if (t4 > r1) { t5 = *G<u32>(r3 + (r1 << 2)); }
        if (t4 > r1) { *G<u32>(r3 + (r1 << 2)) = r2; }
        r0 = ((t4 > r1) ? t5 : t4);
        if (t4 > r1) goto L_280ae8;
    }
    r0 = 0;
L_280ae8:
    return r0;
}

// 0x280aec: machine-generated draft
// not decompiled yet: sub_417630
GFUNC(0x280aec, u32, sub_280AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0xc);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u32>(t2);
        r2 = t2;
        r3 = t3;
        if (t3 > r1) goto L_280b10;
    }
    return 0;
L_280b10:
    t4 = *G<u32>(r0 + 8);
    if (t4 != 0) { t5 = *G<u32>(t4 + (r1 << 2)); }
    if (t4 != 0) return ((t4 != 0) ? t5 : r0);
    r3 = t4;
    r0 = ((t4 != 0) ? t5 : r0);
    t6 = *G<u32>(r0);
    t7 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 8);
    t8 = (u32)sub_417630(t6);
    return (t8 + 8) + t7;
}

// 0x280b44: machine-generated draft
// not decompiled yet: sub_27F510, sub_417664
GFUNC(0x280b44, u32, sub_280B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r5);
        r0 = t1;
        r1 = 0x52415743;
        if (t1 == 0x52415743) {
            t2 = *G<u32>(r5 + 8);
            r0 = t2;
            if (t2 == 0x1000000) {
                *G<u32>(r4) = r5;
                t3 = (u32)sub_417664(r5);
                *G<u32>(r4 + 4) = t3 + 8;
                *G<u8>(r4 + 0xc) = 1;
                r0 = 1;
                r1 = t3 + 8;
                r14 = 0;
                if (r6 != 0) {
                    if (r0 != 0) {
                        t4 = *G<u32>(r4);
                        t5 = (u32)sub_27F510(t4);
                        t6 = *G<u32>(t4 + t5);
                        r6 = t4;
                        r0 = t6;
                        r1 = 0x54415743;
                        r2 = 0;
                        r14 = 0;
                        if (t6 == 0x54415743) {
                            t8 = (u32)sub_27F510(*G<u32>(r4));
                            *G<u32>(r4 + 8) = (t8 + 4) + r5;
                            r0 = (t8 + 4) + r5;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
    return r4;
}

// 0x280bf8: machine-generated draft
GFUNC(0x280bf8, u32, sub_280BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + 1) * 0x144;
}

// 0x280c08: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280c08, 2)

// 0x280c78: machine-generated draft
GFUNC(0x280c78, u32, sub_280C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + (r1 << 1)) << 5;
}

// 0x280c84: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x280c84, 2)

// 0x280d04: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321408
EXTRA_RESULTS(0x280d04, 2)

// 0x280db4: machine-generated draft
// not decompiled yet: sub_1326D4, sub_321408
EXTRA_RESULTS(0x280db4, 2)

// 0x280e10: machine-generated draft
GFUNC(0x280e10, u32, sub_280E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r0 * 0x4e) + 0x39) & 0xfffffffc;
}

// 0x280e24: machine-generated draft
GFUNC(0x280e24, u32, sub_280E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(0x5413d4), 3, r0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x280e40: machine-generated draft
// not decompiled yet: sub_31994C
GFUNC(0x280e40, u32, sub_280E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 4) = 0;
        *G<u8>(r4) = 0;
        *G<u8>(r4 + 1) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x280e6c: machine-generated draft
// not decompiled yet: sub_2AF440, sub_31F1A0, sub_3AF034, sub_3AFE94, sub_3B01A4, sub_3B03FC

// 0x281508: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31994C
GFUNC(0x281508, u32, sub_281508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_28156c{};
    t1 = *G<u8>(r0);
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 < r1) {
        t2 = *G<u32>(r5 + 4);
        r0 = t2;
        r7 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_31994C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r5 + 4) = r7;
            *G<u8>(r5) = r7;
            *G<u8>(r5 + 1) = r7;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = (u32)sub_30BE28((r6 << 2) << 3, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r4 = r6 << 2;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            r7 = r0;
            r0 = 0;
            if (r4 > 0) {
            L_28156c:
                cnd_28156c = r4 > (r0 + 1);
                r0 = r0 + 1;
                if (cnd_28156c) goto L_28156c;
            }
        }
        *G<u32>(r5 + 4) = r7;
        if (r7 != 0) { *G<u8>(r5) = r6; }
    }
    return r0;
}

// 0x281588: machine-generated draft
GFUNC(0x281588, u32, sub_281588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x28159c: machine-generated draft
// not decompiled yet: sub_3ADE90
GFUNC(0x28159c, u32, sub_28159C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 sv_28159c_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t4{}, t5{}, t7{}, t8{}, t9{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4d07dc;
    *G<u32>(r0 + 0x14) = r0 + 0x14;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = r0 + 0x14;
    *G<u32>(r0 + 0x20) = r0 + 0x20;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x24) = r0 + 0x20;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    t1 = (u32)sub_3ADE90(r0, r0 + 0x20);
    *G<u8>(r0 + 0xb6) = *G<u8>(r1 + 9);
    r4 = r0;
    r6 = 0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0x11;
    sv_28159c_r0 = r1 + 0xc;
    r1 = r0 + 0xb8;
    r0 = sv_28159c_r0;
L_281608:
    *G<u8>(r1) = *G<u8>(r0);
    t4 = *G<u8>(r0 + 1);
    t5 = ((t4 != 0) ? (((t4 != 0) ? (r3 - 1) : t4) > (r2 + 1)) : (t4 > 0));
    r12 = ((t4 != 0) ? (r3 - 1) : t4);
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t5 != 0) goto L_281608;
    *G<u8>(r1) = r6;
    r0 = r5 + 0x1c;
    r3 = 9;
    r1 = r4 + 0xc9;
    r2 = 0;
L_28163c:
    *G<u8>(r1) = *G<u8>(r0);
    t7 = *G<u8>(r0 + 1);
    t8 = ((t7 != 0) ? (((t7 != 0) ? (r3 - 1) : t7) > (r2 + 1)) : (t7 > 0));
    r12 = ((t7 != 0) ? (r3 - 1) : t7);
    r2 = r2 + 1;
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (t8 != 0) goto L_28163c;
    *G<u8>(r1) = r6;
    t9 = *G<u32>(r5 + 0x24);
    t10 = *G<u32>(r5 + 0x28);
    t11 = *G<u32>(r5 + 0x2c);
    *G<u32>(r4 + 0x28) = t9;
    *G<u32>(r4 + 0x2c) = t10;
    *G<u32>(r4 + 0x30) = t11;
    t12 = *G<u32>(r5 + 0x30);
    t13 = *G<u32>(r5 + 0x34);
    t14 = *G<u32>(r5 + 0x38);
    *G<u32>(r4 + 0x34) = t12;
    *G<u32>(r4 + 0x38) = t13;
    *G<u32>(r4 + 0x3c) = t14;
    t15 = *G<u32>(r5 + 0x3c);
    t16 = *G<u32>(r5 + 0x40);
    *G<u32>(r4 + 0x40) = t15;
    *G<u32>(r4 + 0x44) = t16;
    t17 = *G<u32>(r5 + 0x44);
    t18 = *G<u32>(r5 + 0x48);
    *G<u32>(r4 + 0x48) = t17;
    *G<u32>(r4 + 0x4c) = t18;
    t19 = *G<u8>(r5 + 0xa);
    *G<u8>(r4 + 0xb4) = t19;
    *G<u8>(r4 + 0xb5) = t19;
    *G<u8>(r4 + 0xb7) = *G<u8>(r5 + 8);
    t21 = *G<u8>(r4 + 0xb6);
    *G<u8>(r4 + 0xb6) = (t21 & 0xef) | (*G<u8>(0x5413e9) << 4);
    return r4;
}

// 0x281890: machine-generated draft
GFUNC(0x281890, u32, sub_281890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x2818e8: machine-generated draft
GFUNC(0x2818e8, u32, sub_2818E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = ((t1 << 0x18) | (((t1 << 0x10) >> 0x18) << 0x10)) | (((t1 << 8) >> 0x18) << 8);
    return t2 | (t1 >> 0x18);
}

// 0x281abc: machine-generated draft
GFUNC(0x281abc, u32, sub_281ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t1 + 4);
    r12 = t1;
    r2 = t2;
    r3 = t3;
L_281acc:
    t4 = *G<u32>(r0 + 4);
    if (t4 < r2) { t5 = *G<u32>(r0 + 0xc); }
    r4 = ((t4 < r2) ? t5 : t4);
    if (!((t4 < r2) && (r2 < ((t4 < r2) ? t5 : t4)))) {
        return 0;
    }
    *G<u32>(r1 + 4) = r2;
    *G<u32>(r1) = r12;
    t6 = *G<u32>(r3 + ((r2 + (r2 << 1)) << 2));
    *G<u8>(r1 + 0xc) = (((t6 & 0xff000000) != 0) ? 1 : (t6 & 0xff000000));
    t7 = *G<u32>(r3 + ((r2 + (r2 << 1)) << 2));
    t8 = *G<u32>(r12 + 0x10);
    *G<u32>(r1 + 8) = t8 + (t7 & 0xffffff);
    t9 = *G<u16>(t8 + (t7 & 0xffffff));
    if (t9 == 0x2e) { t10 = *G<u16>((t8 + (t7 & 0xffffff)) + 2); }
    t11 = (((t9 == 0x2e) && (((t9 == 0x2e) ? t10 : (t8 + (t7 & 0xffffff))) == 0)) ? (r2 + 1) : r2);
    r4 = r2 + (r2 << 1);
    r5 = ((t9 == 0x2e) ? t10 : (t8 + (t7 & 0xffffff)));
    r6 = t9;
    r2 = t11;
    if ((t9 == 0x2e) && (((t9 == 0x2e) ? t10 : (t8 + (t7 & 0xffffff))) == 0)) goto L_281acc;
    t12 = *G<u32>(r3 + ((r2 + (r2 << 1)) << 2));
    if ((t12 & 0xff000000) != 0) { t13 = *G<u32>((((t12 & 0xff000000) != 0) ? (r3 + (r4 << 2)) : t12) + 8); }
    t14 = (((t12 & 0xff000000) != 0) ? t13 : (((t12 & 0xff000000) != 0) ? (r3 + (r4 << 2)) : t12));
    *G<u32>(r0 + 8) = (((t12 & 0xff000000) == 0) ? (r2 + 1) : t14);
    return 1;
}

// 0x281b5c: machine-generated draft
// not decompiled yet: sub_285FD8
GFUNC(0x281b5c, u32, sub_281B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_285FD8(r0, r1);
    t2 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r1 + ((r0 + (r0 << 1)) << 2));
        if ((t3 & 0xff000000) != 0) { *G<u32>(r4 + 0x18) = r0; }
        r2 = r0 + (r0 << 1);
        r1 = t3;
        r0 = (((t3 & 0xff000000) != 0) ? 1 : r0);
        if ((t3 & 0xff000000) != 0) goto L_281b90;
    }
    r0 = 0;
L_281b90:
    return r0;
}

// 0x281b94: machine-generated draft
// not decompiled yet: sub_281CE4, sub_3197A0, sub_31994C
GFUNC(0x281b94, u32, sub_281B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t15{}, t18{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_281b94{}, cnd_281bd8{}, cnd_281c50{};
    *G<u32>(r0) = 0x4d07dc;
    t1 = *G<u32>(r0 + 0x14);
    cnd_281b94 = t1 == (r0 + 0x14);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 0x14;
    if (!(cnd_281b94)) {
    L_281bb8:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_3197A0(r5 + 0x10, r4);
        t4 = *G<u8>(r4 + 0xb3);
        r6 = r4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if ((t4 & 8) == 0) {
            cnd_281bd8 = r6 == 4;
            r6 = r6 - 4;
            if (!(cnd_281bd8)) {
                t7 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t11 = xr.s3;
                t10 = xr.s2;
                t9 = xr.s1;
                t8 = xr.s0;
                t12 = (u32)sub_31994C(r6, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5 + 0x14;
        if (r4 != (r5 + 0x14)) goto L_281bb8;
    }
    t15 = vcall(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), r2, r3);
    r0 = t15;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    r4 = 0;
    if (t15 > 0) {
    L_281c24:
        t18 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t21 = vcall(r0, 3, r7, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t21;
            r3 = 0;
            r14 = 0;
        }
        cnd_281c50 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_281c50) goto L_281c24;
    }
    t22 = (u32)sub_281CE4(r5 + 0x1c, r7);
    return r5;
}

// 0x281b98: machine-generated draft
// not decompiled yet: sub_281CE4, sub_3197A0, sub_31994C
GFUNC(0x281b98, u32, sub_281B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t15{}, t18{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_281b98{}, cnd_281bd8{}, cnd_281c50{};
    *G<u32>(r0) = 0x4d07dc;
    t1 = *G<u32>(r0 + 0x14);
    cnd_281b98 = t1 == (r0 + 0x14);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 0x14;
    if (!(cnd_281b98)) {
    L_281bb8:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_3197A0(r5 + 0x10, r4);
        t4 = *G<u8>(r4 + 0xb3);
        r6 = r4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if ((t4 & 8) == 0) {
            cnd_281bd8 = r6 == 4;
            r6 = r6 - 4;
            if (!(cnd_281bd8)) {
                t7 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t11 = xr.s3;
                t10 = xr.s2;
                t9 = xr.s1;
                t8 = xr.s0;
                t12 = (u32)sub_31994C(r6, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5 + 0x14;
        if (r4 != (r5 + 0x14)) goto L_281bb8;
    }
    t15 = vcall(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), r2, r3);
    r0 = t15;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    r4 = 0;
    if (t15 > 0) {
    L_281c24:
        t18 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t21 = vcall(r0, 3, r7, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t21;
            r3 = 0;
            r14 = 0;
        }
        cnd_281c50 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_281c50) goto L_281c24;
    }
    t22 = (u32)sub_281CE4(r5 + 0x1c, r7);
    return r5;
}

// 0x281c74: machine-generated draft
// not decompiled yet: sub_3197A0
GFUNC(0x281c74, u32, sub_281C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t6{}, t9{};
    bool cnd_281cc8{}, cnd_281cd4{}, cnd_281d00{};
    t3 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1);
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 > 0) {
    L_281c9c:
        t6 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t9 = vcall(r0, 3, r7, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        }
        cnd_281cc8 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_281cc8) goto L_281c9c;
    }
    t10 = *G<u32>(r5 + 0x20);
    cnd_281cd4 = t10 == (r5 + 0x20);
    r1 = r7;
    r0 = r5 + 0x20;
    r4 = t10;
    r8 = ((t10 != (r5 + 0x20)) ? 0 : r8);
    r5 = r5 + 0x1c;
    if (!(cnd_281cd4)) {
    L_281d00:
        if (r7 != 0) { t11 = *G<u32>(r4 + 8); }
        t12 = *G<u32>(r4);
        cnd_281d00 = (r7 != 0) && (((r7 != 0) ? t11 : r0) != r7);
        r1 = r4;
        r0 = ((r7 != 0) ? t11 : r0);
        r6 = r4;
        r4 = t12;
        if (!(cnd_281d00)) {
            t13 = (u32)sub_3197A0(r5, r1);
            *G<u8>(r6 + 0xe) = r8;
            *G<u32>(r6 + 8) = 0;
            *G<u16>(r6 + 0xc) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r5 + 4;
        if (r4 != (r5 + 4)) goto L_281d00;
    }
    return r0;
}

// 0x281ce4: machine-generated draft
// not decompiled yet: sub_3197A0
GFUNC(0x281ce4, u32, sub_281CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_281ce4{}, cnd_281d00{};
    t1 = *G<u32>(r0 + 4);
    cnd_281ce4 = t1 == (r0 + 4);
    r5 = r0;
    r7 = r1;
    r4 = t1;
    r8 = ((t1 != (r0 + 4)) ? 0 : r8);
    r0 = r0 + 4;
    if (!(cnd_281ce4)) {
    L_281d00:
        if (r7 != 0) { t2 = *G<u32>(r4 + 8); }
        t3 = *G<u32>(r4);
        cnd_281d00 = (r7 != 0) && (((r7 != 0) ? t2 : r0) != r7);
        r1 = r4;
        r0 = ((r7 != 0) ? t2 : r0);
        r6 = r4;
        r4 = t3;
        if (!(cnd_281d00)) {
            t4 = (u32)sub_3197A0(r5, r1);
            *G<u8>(r6 + 0xe) = r8;
            *G<u32>(r6 + 8) = 0;
            *G<u16>(r6 + 0xc) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r5 + 4;
        if (r4 != (r5 + 4)) goto L_281d00;
    }
    return r0;
}

// 0x281d44: machine-generated draft
GFUNC(0x281d44, float, sub_281D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{};
    u32 sv_281d94_r2{}, sv_281dbc_r3{}, t10{}, t6{}, t7{};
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
L_281d84:
    r12 = r2 - 1;
    if (!((r3 == (r2 - 1)) || (r3 == r2))) {
        t7 = r0 + ((((r3 + r2) >> 1) + (((r3 + r2) >> 1) << 1)) << 2);
        t8 = *G<float>(t7);
        r12 = (r3 + r2) >> 1;
        r4 = t7;
        f1 = t8;
        sv_281d94_r2 = ((f0 <= t8) ? ((r3 + r2) >> 1) : r2);
        r3 = (!(f0 <= t8) ? ((r3 + r2) >> 1) : r3);
        r2 = sv_281d94_r2;
        goto L_281d84;
    }
    t9 = *G<float>(r0 + ((r2 + (r2 << 1)) << 2));
    t10 = !(-0.0010000000474974513f < (f0 - t9)) || (!(-0.0010000000474974513f < (f0 - t9)) || !((f0 - t9) < 0.0010000000474974513f));
    r4 = r2 + (r2 << 1);
    r12 = r3 + (r3 << 1);
    f4 = -0.0010000000474974513f;
    f1 = t9;
    f3 = 0.0010000000474974513f;
    f2 = f0 - t9;
    sv_281dbc_r3 = r0 + ((r2 + (r2 << 1)) << 2);
    r0 = r0 + ((r3 + (r3 << 1)) << 2);
    r3 = sv_281dbc_r3;
    if (t10 == 0) {
        r0 = r1 - 1;
        if (r2 < (r1 - 1)) {
            t11 = *G<float>(r3 + 0xc);
            if (f1 == t11) { t12 = *G<float>(r3 + 0x10); }
            f0 = ((f1 == t11) ? t12 : t11);
            r0 = r3;
            if (f1 == t11) goto L_281e18;
        }
        f0 = *G<float>(r3 + 4);
    L_281e18:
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

// 0x281eb8: machine-generated draft
// not decompiled yet: sub_12060C, sub_314258, sub_31C1A4
GFUNC(0x281eb8, u32, sub_281EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    float t63{}, t64{}, t65{};
    bool cnd_2820d4{}, cnd_2821a8{}, cnd_2821c4{}, cnd_2821f4{}, cnd_282230{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54cfb4);
    r6 = r1;
    r8 = 0;
    r10 = r0;
    r7 = 0x54cfe4;
    r4 = 0;
    r5 = t1;
    r0 = 0x54cfb4;
    if (r1 != 0) {
        t2 = *G<u32>(r7);
        t3 = *G<u32>(t2 + (((r6 << 0x17) >> 0x17) << 2));
        t4 = *G<u32>(0x541174);
        r1 = t2;
        r9 = (r6 << 0x17) >> 0x17;
        r0 = 0x541174;
        r11 = 1;
        r4 = t3;
        r12 = t4;
        if (t3 != 0) {
        L_281f00:
            t5 = *G<u32>(r4);
            r1 = t5;
            if (t5 != r6) {
                t6 = *G<u32>(r4 + 0xc);
                r4 = t6;
                if (t6 != 0) goto L_281f00;
            } else {
                if (r4 != 0) {
                    t7 = *G<u32>(r4 + 8);
                    r0 = t7;
                    if (t7 == 0) goto L_282040;
                    goto L_282098;
                }
            }
        }
        r4 = ((r12 == 0) ? 0 : r4);
        if (r12 != 0) {
            t8 = fcallx(r12, 0x10000, 0x100, 0, 0x10, f0);
            t63 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
            f0 = t63;
            r4 = t8;
        }
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 0xc) = r8;
        if (r10 == 0x6800) goto L_282014;
        t9 = *G<u32>(0x541174);
        r0 = ((t9 == 0) ? 0 : 0x541174);
        r12 = t9;
        if (t9 != 0) {
            t10 = fcall(r12, 0x10000, 0x100, 0, 0x1c);
            t64 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            f0 = t64;
            if (t10 != 0) {
                *G<u32>(r0) = r8;
                *G<u32>(r0 + 4) = r8;
                *G<u32>(r0 + 8) = r8;
                *G<u32>(r0 + 0xc) = r8;
                *G<u32>(r0 + 0x14) = r8;
                *G<u32>(r0 + 0x10) = 0x88e4;
                *G<u32>(r0 + 0x18) = r8;
                r1 = 0x88e4;
            }
        }
        *G<u32>(r4 + 8) = r0;
        *G<u32>(r4 + 4) = r8;
    L_281fc0:
        t11 = *G<u32>(r7);
        t12 = *G<u32>(t11 + (r9 << 2));
        if (t12 == 0) { *G<u32>(t11 + (r9 << 2)) = r4; }
        r0 = t11;
        r1 = t12;
        if (t12 == 0) goto L_282098;
        t13 = *G<u32>(r1);
        if (t13 > r6) { *G<u32>(r4 + 0xc) = r1; }
        if (t13 > r6) { *G<u32>(r0 + (r9 << 2)) = r4; }
        r2 = t13;
        if (t13 > r6) goto L_282098;
        t14 = *G<u32>(r1 + 0xc);
        r0 = t14;
        if (t14 == 0) goto L_282038;
    L_281ff4:
        t15 = *G<u32>(r0);
        r2 = t15;
        if (t15 <= r6) goto L_282028;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r4 + 0xc) = r0;
        if (r0 != 0) goto L_282098;
        goto L_282038;
    L_282014:
        t16 = (u32)sub_314258(0, 0, 0, 0, f0);
        *G<u32>(r4 + 8) = t16;
        *G<u32>(r4 + 4) = r11;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_281fc0;
    L_282028:
        t17 = *G<u32>(r0 + 0xc);
        r1 = r0;
        r0 = t17;
        if (t17 != 0) goto L_281ff4;
    L_282038:
        *G<u32>(r1 + 0xc) = r4;
        goto L_282098;
    L_282040:
        if (r10 == 0x6800) goto L_2820b8;
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t18 = fcallx(r12, 0x10000, 0x100, 0, 0x1c, f0);
            t65 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t18;
            r14 = 0;
            f0 = t65;
            if (t18 != 0) {
                *G<u32>(r0) = r8;
                *G<u32>(r0 + 4) = r8;
                *G<u32>(r0 + 8) = r8;
                *G<u32>(r0 + 0xc) = r8;
                *G<u32>(r0 + 0x14) = r8;
                *G<u32>(r0 + 0x10) = 0x88e4;
                *G<u32>(r0 + 0x18) = r8;
                r1 = 0x88e4;
            }
        }
        *G<u32>(r4 + 8) = r0;
        *G<u32>(r4 + 4) = r8;
    }
L_282098:
    if (r10 == 0x6800) goto L_2820c8;
    r0 = r10 - 0x8892;
    if ((r10 - 0x8800) == 0x92) goto L_282288;
    if (r0 != 1) goto L_282278;
    goto L_282298;
L_2820b8:
    t19 = (u32)sub_314258(0, 0, 0, 0, f0);
    *G<u32>(r4 + 8) = t19;
    *G<u32>(r4 + 4) = r11;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2820c8:
    t20 = *G<u32>(r5 + 0x5e0);
    r0 = t20;
    if (t20 == r6) goto L_282278;
    t21 = *G<u32>(r7);
    cnd_2820d4 = r0 == 0;
    r0 = t21;
    if (cnd_2820d4) goto L_2822a8;
    t23 = *G<u32>(*G<u32>(r0 + 0x850) + 8);
    t24 = (u32)sub_31C1A4(t23, r5 + 0x458, 0x180, r3);
    t25 = *G<u32>(r5 + 0x5d8);
    t26 = *G<u32>(r5 + 0x5dc);
    *G<u32>(t23 + 0x180) = t25;
    *G<u32>(t23 + 0x184) = t26;
    r1 = r5 + 0x298;
    r0 = t23 + 0x188;
    r2 = 0x1c0;
    r9 = t23;
    r3 = t23 + 0x180;
    r14 = 0;
L_28211c:
    t27 = (u32)sub_31C1A4(r0, r1, r2, r3);
    if (r6 == 0) { t28 = *G<u32>(r7); }
    if (r6 != 0) { t29 = *G<u32>(r4 + 8); }
    if (r6 == 0) { t30 = *G<u32>(((r6 == 0) ? t28 : t27) + 0x800); }
    t31 = (u32)sub_31C1A4(r5 + 0x458, ((r6 == 0) ? t30 : ((r6 != 0) ? t29 : r9)), 0x180, 0);
    t32 = *G<u32>(((r6 == 0) ? t30 : ((r6 != 0) ? t29 : r9)) + 0x180);
    t33 = *G<u32>(((r6 == 0) ? t30 : ((r6 != 0) ? t29 : r9)) + 0x184);
    *G<u32>(r5 + 0x5d8) = t32;
    *G<u32>(r5 + 0x5dc) = t33;
    t34 = (u32)sub_31C1A4(r5 + 0x298, ((r6 == 0) ? t30 : ((r6 != 0) ? t29 : r9)) + 0x188, 0x1c0, r5 + 0x5d8);
    *G<u32>(r5 + 0x5e0) = r6;
    t35 = *G<u32>(r7);
    *G<u32>(t35 + 0x850) = r4;
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = t35;
    r14 = 0;
    r9 = ((r6 == 0) ? t30 : ((r6 != 0) ? t29 : r9));
L_282178:
    t36 = *G<u32>((r5 + ((r1 + (r1 << 1)) << 3)) + 0x468);
    t37 = ((t36 == 0) ? (r3 + (r1 << 2)) : (r5 + ((r1 + (r1 << 1)) << 3)));
    if (t36 == 0) { *G<u32>(t37 + 0x810) = r8; }
    r0 = t37;
    r2 = t36;
    if (t36 != 0) {
        t38 = *G<u32>(r3 + (((r2 << 0x17) >> 0x17) << 2));
        r12 = (r2 << 0x17) >> 0x17;
        r0 = t38;
        if (t38 != 0) {
        L_2821a8:
            t39 = *G<u32>(r0);
            if (t39 != r2) { t40 = *G<u32>(r0 + 0xc); }
            cnd_2821a8 = (t39 != r2) && (((t39 != r2) ? t40 : r0) != 0);
            r12 = t39;
            r0 = ((t39 != r2) ? t40 : r0);
            if (cnd_2821a8) goto L_2821a8;
        }
        *G<u32>((r3 + (r1 << 2)) + 0x810) = r0;
        r2 = r3 + (r1 << 2);
    }
    cnd_2821c4 = (s32)(r1 + 1) < (s32)0x10;
    r1 = r1 + 1;
    if (cnd_2821c4) goto L_282178;
    t41 = *G<u32>(r5 + 0x5dc);
    if (t41 == 0) { *G<u32>(r3 + 0x808) = r8; }
    r1 = t41;
    if (t41 != 0) {
        t42 = *G<u32>(r3 + (((r1 << 0x17) >> 0x17) << 2));
        r0 = t42;
        if (t42 != 0) {
        L_2821f4:
            t43 = *G<u32>(r0);
            if (t43 != r1) { t44 = *G<u32>(r0 + 0xc); }
            cnd_2821f4 = (t43 != r1) && (((t43 != r1) ? t44 : r0) != 0);
            r2 = t43;
            r0 = ((t43 != r1) ? t44 : r0);
            if (cnd_2821f4) goto L_2821f4;
        }
        *G<u32>(r3 + 0x808) = r0;
    }
    t45 = *G<u32>(r5 + 0x5d8);
    if (t45 == 0) { *G<u32>(r3 + 0x80c) = r8; }
    r1 = t45;
    if (t45 != 0) {
        t46 = *G<u32>(r3 + (((r1 << 0x17) >> 0x17) << 2));
        r0 = t46;
        if (t46 != 0) {
        L_282230:
            t47 = *G<u32>(r0);
            if (t47 != r1) { t48 = *G<u32>(r0 + 0xc); }
            cnd_282230 = (t47 != r1) && (((t47 != r1) ? t48 : r0) != 0);
            r2 = t47;
            r0 = ((t47 != r1) ? t48 : r0);
            if (cnd_282230) goto L_282230;
        }
        *G<u32>(r3 + 0x80c) = r0;
    }
    *G<u32>(r5) = *G<u32>(r5) | 0xc0;
    t50 = *G<u32>(r3 + 0x804);
    r0 = t50;
    if (t50 != 0) {
        *G<u32>(fr + 0) = r0;
        t51 = (u32)sub_12060C(1, fr + 0, 0, 0, f0);
        t52 = *G<u32>(r7);
        *G<u32>(t52 + 0x804) = r8;
        r1 = 0;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_282278:
    t53 = *G<u32>(r5);
    *G<u32>(r5) = t53 | 2;
    return t53 | 2;
L_282288:
    *G<u32>(r5 + 0x5dc) = r6;
    t54 = *G<u32>(r7);
    *G<u32>(t54 + 0x808) = r4;
    r0 = t54;
    goto L_282278;
L_282298:
    *G<u32>(r5 + 0x5d8) = r6;
    t55 = *G<u32>(r7);
    *G<u32>(t55 + 0x80c) = r4;
    r0 = t55;
    goto L_282278;
L_2822a8:
    t57 = (u32)sub_31C1A4(*G<u32>(r0 + 0x800), r5 + 0x458, 0x180, r3);
    t58 = *G<u32>(r7);
    t59 = *G<u32>(t58 + 0x800);
    t60 = *G<u32>(r5 + 0x5d8);
    t61 = *G<u32>(r5 + 0x5dc);
    *G<u32>(t59 + 0x180) = t60;
    *G<u32>(t59 + 0x184) = t61;
    t62 = *G<u32>(t58 + 0x800);
    r1 = r5 + 0x298;
    r0 = t62 + 0x188;
    r2 = 0x1c0;
    r3 = t59;
    r14 = 0;
    goto L_28211c;
}

// 0x2822fc: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_321604, sub_3216CC, sub_322234
GFUNC(0x2822fc, u32, sub_2822FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{};
    u32 sv_282c60_r2{}, t1{}, t10{}, t101{}, t102{}, t104{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t21{}, t210{}, t212{}, t214{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t24{}, t240{}, t241{}, t242{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t29{}, t290{}, t291{}, t292{}, t293{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t31{}, t310{}, t312{}, t313{}, t314{}, t315{}, t316{}, t318{}, t319{}, t32{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t331{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t34{}, t340{}, t341{}, t342{}, t344{}, t345{}, t347{}, t348{}, t349{}, t350{}, t351{}, t352{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t366{}, t367{}, t368{}, t370{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t379{}, t38{}, t380{}, t381{}, t382{}, t384{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_28232c{}, cnd_282378{}, cnd_28249c{}, cnd_2824e4{}, cnd_282530{}, cnd_282540{}, cnd_282658{}, cnd_2826a0{}, cnd_2826ec{}, cnd_2826fc{}, cnd_28289c{}, cnd_2828dc{}, cnd_2828f8{}, cnd_282938{}, cnd_282954{}, cnd_282a38{}, cnd_282a68{}, cnd_282a90{}, cnd_282b7c{}, cnd_282b88{}, cnd_282c40{}, cnd_282c4c{}, cnd_282c60{}, cnd_282d3c{}, cnd_282d48{}, cnd_282e14{}, cnd_282e80{}, cnd_282f18{}, cnd_282f24{}, cnd_282fd0{}, cnd_282fdc{}, cnd_283000{}, cnd_283010{}, cnd_283038{}, cnd_283048{}, cnd_283078{}, cnd_283194{}, cnd_283208{}, cnd_283274{}, cnd_283494{}, cnd_283648{}, cnd_283a4c{}, cnd_283cc4{};
    u32 fl_282864a{}, fl_282864b{}, fl_2829d0a{}, fl_2829d0b{}, fl_282bd8a{}, fl_282bd8b{};
    const Frame fr(3992);   // 3992 bytes of locals
    *G<u32>(fr + 3952) = r0;
    t1 = *G<u32>(fr + 0xf70);
    t2 = *G<u32>(0x54cca8);
    t3 = *G<u32>((t2 + (((t1 << 0x17) >> 0x17) << 2)) + 8);
    r10 = 0;
    r0 = t2 + (((t1 << 0x17) >> 0x17) << 2);
    r1 = (t1 << 0x17) >> 0x17;
    r4 = t3;
    if (t3 != 0) {
    L_28232c:
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(fr + 0xf70);
        if (t4 != t5) { t6 = *G<u32>(r4); }
        cnd_28232c = (t4 != t5) && (((t4 != t5) ? t6 : r4) != 0);
        r0 = t4;
        r1 = t5;
        r4 = ((t4 != t5) ? t6 : r4);
        if (cnd_28232c) goto L_28232c;
    }
    t7 = *G<u8>(r4 + 0x15);
    *G<u8>(r4 + 0x16) = 0;
    r1 = t7;
    r0 = 0;
    if (t7 != 0) goto L_282ab8;
    t8 = *G<u32>(r4 + 0xc);
    r3 = t8;
    if (t8 == 0) goto L_282ab8;
    t9 = *G<u32>(r4 + 8);
    if (t9 != 0) { t10 = *G<u32>(r3); }
    r1 = ((t9 != 0) ? t10 : t9);
    if ((t9 == 0) || (((t9 != 0) ? t10 : t9) == 0)) goto L_282ab8;
    t11 = *G<u32>(r4 + 0x10);
    if (t11 != 0) { t12 = *G<u32>(t11); }
    cnd_282378 = (t11 != 0) && (((t11 != 0) ? t12 : r12) != r1);
    r2 = t11;
    r12 = ((t11 != 0) ? t12 : r12);
    if (cnd_282378) goto L_282ab8;
    t13 = *G<u32>(r3 + 4);
    t14 = *G<u32>(r1 + 0x10);
    r3 = t13;
    r12 = t14;
    r1 = (t13 << 5) - (t13 + (t13 << 1));
    r7 = t14 + (((t13 << 5) - (t13 + (t13 << 1))) << 3);
    if (r2 != 0) {
        t15 = *G<u32>(r2);
        t16 = *G<u32>(r2 + 4);
        t17 = *G<u32>(t15 + 0x10);
        r1 = (t16 << 5) - (t16 + (t16 << 1));
        r2 = t16;
        r3 = t17;
        r10 = t17 + (((t16 << 5) - (t16 + (t16 << 1))) << 3);
    }
    *G<u32>(fr + 0x1c4) = 0;
    *G<u32>(fr + 0x348) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x1b4) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0xf48) = 0;
    *G<u32>(fr + 0xf40) = 0;
    *G<u32>(fr + 0xf44) = 0;
    *G<u32>(fr + 0xf34) = 0;
    *G<u32>(fr + 0xf38) = 0;
    *G<u32>(fr + 0xf3c) = 0;
    t18 = *G<u32>(r7 + 0x5c);
    *G<u32>(fr + 0xf54) = t18;
    r0 = t18;
    r2 = fr + 0xf40;
    r11 = 0;
    if (t18 > 0) {
        t19 = *G<u32>(r7 + 0x58);
        *G<u32>(fr + 0xf2c) = t19;
        r0 = t19;
        r5 = 1;
    L_282414:
        t21 = *G<u32>(*G<u32>(fr + 0xf2c) + ((r11 + (r11 << 2)) << 2));
        t22 = (((t21 - 0x8800) != 0x354) ? ((((t21 - 0x8800) != 0x354) ? (t21 - 0x8b00) : (t21 - 0x8b54)) - 0x56) : (((t21 - 0x8800) != 0x354) ? (t21 - 0x8b00) : (t21 - 0x8b54)));
        t23 = ((t21 - 0x8800) == 0x354) || ((((t21 - 0x8800) != 0x354) ? (t21 - 0x8b00) : (t21 - 0x8b54)) == 0x56);
        r1 = t21;
        r3 = r11 + (r11 << 2);
        r0 = t22;
        if (t23 == 0) {
            t24 = *G<u32>(fr + 0xf2c);
            t25 = *G<u32>(t24 + (0x10 + (r3 << 2)));
            r1 = t24;
            r0 = 0x10 + (r3 << 2);
            r9 = t25;
            if (t25 != 0) {
                r0 = r9 & 1;
                r1 = 0;
                if ((r9 & 1) == 1) {
                    t27 = *G<u32>(*G<u32>(fr + 0xf2c) + (4 + (r3 << 2)));
                    t28 = *G<u32>(r2 + ((u32)((s32)t27 >> 5) << 2));
                    *G<u32>(r2 + ((u32)((s32)t27 >> 5) << 2)) = t28 | lslr(r5, (t27 & 0x1f));
                    r14 = (u32)((s32)t27 >> 5);
                    r12 = t28 | lslr(r5, (t27 & 0x1f));
                    r1 = 1;
                    r6 = t28;
                }
                if (r9 > r0) {
                    t29 = *G<u32>(fr + 0xf2c);
                    t30 = *G<u32>(t29 + (4 + (r3 << 2)));
                    r14 = t29;
                    r12 = 4;
                    r3 = t30;
                L_28249c:
                    t31 = *G<u32>(r2 + ((u32)((s32)(r3 + r1) >> 5) << 2));
                    *G<u32>(r2 + ((u32)((s32)(r3 + r1) >> 5) << 2)) = lslr(r5, ((r3 + r1) & 0x1f)) | t31;
                    t32 = *G<u32>(r2 + ((u32)((s32)(r3 + (r1 + 1)) >> 5) << 2));
                    *G<u32>(r2 + ((u32)((s32)(r3 + (r1 + 1)) >> 5) << 2)) = t32 | lslr(r5, ((r3 + (r1 + 1)) & 0x1f));
                    cnd_28249c = r9 > (r0 + 2);
                    r0 = r0 + 2;
                    r14 = (u32)((s32)(r3 + (r1 + 1)) >> 5);
                    r6 = (r3 + (r1 + 1)) & 0x1f;
                    r12 = t32 | lslr(r5, ((r3 + (r1 + 1)) & 0x1f));
                    r8 = lslr(r5, ((r3 + r1) & 0x1f)) | t31;
                    r1 = r1 + 2;
                    if (cnd_28249c) goto L_28249c;
                }
            }
        }
        t33 = *G<u32>(fr + 0xf54);
        cnd_2824e4 = t33 > (r11 + 1);
        r0 = t33;
        r11 = r11 + 1;
        if (cnd_2824e4) goto L_282414;
    }
    r3 = 0;
L_2824f8:
    t34 = *G<u32>(r2 + (r3 << 2));
    r0 = 0;
    r1 = t34;
L_282500:
    if (r1 != 0) {
        if ((r1 & 1) != 0) {
            *G<u32>(((fr + 4) + (*G<u32>(fr + 0x1b4) << 2)) + 0x30) = r0 + (r3 << 5);
            t36 = *G<u32>(fr + 0x1b4);
            *G<u32>(fr + 0x1b4) = t36 + 1;
            r14 = t36 + 1;
            r12 = fr + 4;
            r5 = r0 + (r3 << 5);
        }
        cnd_282530 = (r0 + 1) < 0x20;
        r0 = r0 + 1;
        r1 = r1 >> 1;
        if (cnd_282530) goto L_282500;
    }
    cnd_282540 = (r3 + 1) < 3;
    r3 = r3 + 1;
    if (cnd_282540) goto L_2824f8;
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0xf54);
    t38 = *G<u32>(fr + 0x1b4);
    r0 = t38;
    if (t38 != 0) {
        t39 = *G<u32>(0x541174);
        r0 = ((t39 == 0) ? 0 : 0x541174);
        r12 = t39;
        if (t39 != 0) {
            t41 = fcallx(r12, 0x10000, 0x100, 0, *G<u32>(fr + 0x1b4) << 4, f0);
            r0 = t41;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t42 = *G<u32>(fr + 0x1b4);
        *G<u32>(fr + 0x30) = r0;
        t43 = (u32)sub_322234(r0, t42 << 4);
        t44 = xr.r1;
        r1 = t44;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = *G<u32>(r4 + 0x10);
    r0 = t45;
    if (t45 != 0) {
        t46 = *G<u32>(r10 + 0x5c);
        *G<u32>(fr + 0xf2c) = t46;
        r0 = t46;
        r2 = fr + 0xf34;
        r11 = 0;
        if (t46 > 0) {
            t47 = *G<u32>(r10 + 0x58);
            *G<u32>(fr + 0xf28) = t47;
            r0 = t47;
            r5 = 1;
        L_2825d0:
            t49 = *G<u32>(*G<u32>(fr + 0xf28) + ((r11 + (r11 << 2)) << 2));
            t50 = (((t49 - 0x8800) != 0x354) ? ((((t49 - 0x8800) != 0x354) ? (t49 - 0x8b00) : (t49 - 0x8b54)) - 0x56) : (((t49 - 0x8800) != 0x354) ? (t49 - 0x8b00) : (t49 - 0x8b54)));
            t51 = ((t49 - 0x8800) == 0x354) || ((((t49 - 0x8800) != 0x354) ? (t49 - 0x8b00) : (t49 - 0x8b54)) == 0x56);
            r1 = t49;
            r3 = r11 + (r11 << 2);
            r0 = t50;
            if (t51 == 0) {
                t52 = *G<u32>(fr + 0xf28);
                t53 = *G<u32>(t52 + (0x10 + (r3 << 2)));
                r1 = t52;
                r0 = 0x10 + (r3 << 2);
                r9 = t53;
                if (t53 != 0) {
                    r0 = r9 & 1;
                    r1 = 0;
                    if ((r9 & 1) == 1) {
                        t55 = *G<u32>(*G<u32>(fr + 0xf28) + (4 + (r3 << 2)));
                        t56 = *G<u32>(r2 + ((u32)((s32)t55 >> 5) << 2));
                        *G<u32>(r2 + ((u32)((s32)t55 >> 5) << 2)) = t56 | lslr(r5, (t55 & 0x1f));
                        r14 = (u32)((s32)t55 >> 5);
                        r12 = t56 | lslr(r5, (t55 & 0x1f));
                        r1 = 1;
                        r6 = t56;
                    }
                    if (r9 > r0) {
                        t57 = *G<u32>(fr + 0xf28);
                        t58 = *G<u32>(t57 + (4 + (r3 << 2)));
                        r14 = t57;
                        r12 = 4;
                        r3 = t58;
                    L_282658:
                        t59 = *G<u32>(r2 + ((u32)((s32)(r3 + r1) >> 5) << 2));
                        *G<u32>(r2 + ((u32)((s32)(r3 + r1) >> 5) << 2)) = lslr(r5, ((r3 + r1) & 0x1f)) | t59;
                        t60 = *G<u32>(r2 + ((u32)((s32)(r3 + (r1 + 1)) >> 5) << 2));
                        *G<u32>(r2 + ((u32)((s32)(r3 + (r1 + 1)) >> 5) << 2)) = t60 | lslr(r5, ((r3 + (r1 + 1)) & 0x1f));
                        cnd_282658 = r9 > (r0 + 2);
                        r0 = r0 + 2;
                        r14 = (u32)((s32)(r3 + (r1 + 1)) >> 5);
                        r6 = (r3 + (r1 + 1)) & 0x1f;
                        r12 = t60 | lslr(r5, ((r3 + (r1 + 1)) & 0x1f));
                        r8 = lslr(r5, ((r3 + r1) & 0x1f)) | t59;
                        r1 = r1 + 2;
                        if (cnd_282658) goto L_282658;
                    }
                }
            }
            t61 = *G<u32>(fr + 0xf2c);
            cnd_2826a0 = t61 > (r11 + 1);
            r0 = t61;
            r11 = r11 + 1;
            if (cnd_2826a0) goto L_2825d0;
        }
        r3 = 0;
        r12 = fr + 4;
    L_2826b8:
        r1 = *G<u32>(r2 + (r3 << 2));
        r0 = 0;
    L_2826c0:
        if (r1 != 0) {
            if ((r1 & 1) != 0) {
                *G<u32>((r12 + (*G<u32>(fr + 0x348) << 2)) + 0x1c4) = r0 + (r3 << 5);
                t64 = *G<u32>(fr + 0x348);
                *G<u32>(fr + 0x348) = t64 + 1;
                r14 = t64 + 1;
                r5 = r0 + (r3 << 5);
            }
            cnd_2826ec = (r0 + 1) < 0x20;
            r0 = r0 + 1;
            r1 = r1 >> 1;
            if (cnd_2826ec) goto L_2826c0;
        }
        cnd_2826fc = (r3 + 1) < 3;
        r3 = r3 + 1;
        if (cnd_2826fc) goto L_2826b8;
        t65 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x28) = t65;
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0xf2c) + t65;
        t67 = *G<u32>(fr + 0x348);
        r0 = t67;
        r1 = t65;
        if (t67 != 0) {
            t68 = *G<u32>(0x541174);
            r0 = ((t68 == 0) ? 0 : 0x541174);
            r12 = t68;
            if (t68 != 0) {
                t70 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(fr + 0x348) << 4);
                r0 = t70;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t71 = *G<u32>(fr + 0x348);
            *G<u32>(fr + 0x1c4) = r0;
            t72 = (u32)sub_322234(r0, t71 << 4);
            t73 = xr.r1;
            r1 = t73;
            r0 = t72;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t74 = *G<u32>(fr + 0x24);
    r0 = t74;
    r5 = 0x541178;
    if (t74 <= 0x800) {
        *G<u32>(fr + 0x2c) = r0;
        t75 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x24) = t75 + 0x129;
        t76 = *G<u32>(0x541174);
        r1 = t75 + 0x129;
        r0 = ((t76 == 0) ? 0 : 0x541174);
        r12 = t76;
        if (t76 != 0) {
            t77 = fcall(r12, 0x10000, 0x100, 0, (r1 + (r1 << 1)) << 2);
            r0 = t77;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x20) = r0;
        if (r0 == 0) goto L_282a68;
        t78 = *G<u32>(fr + 0x24);
        t79 = (u32)sub_322234(r0, (t78 + (t78 << 1)) << 2);
        t80 = xr.r1;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t81 = *G<u32>(fr + 0x20);
    r0 = t81;
    if (t81 == 0) goto L_282a68;
    t82 = *G<u32>(r4 + 0x1c);
    r3 = t82;
    if (t82 != 0) {
        t83 = *G<u32>(r5);
        r12 = t83;
        if (t83 != 0) {
            t84 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t84;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x1c) = 0;
        r0 = 0;
    }
    t85 = *G<u32>(r4 + 0x2c);
    r3 = t85;
    if (t85 != 0) {
        t86 = *G<u32>(r5);
        r12 = t86;
        if (t86 != 0) {
            t87 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t87;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x2c) = 0;
        r0 = 0;
    }
    t88 = *G<u32>(r4 + 0x1c0);
    *G<u32>(r4 + 0x1b0) = 0;
    *G<u32>(r4 + 0x1b4) = 0;
    *G<u32>(r4 + 0x1b8) = 0;
    *G<u32>(r4 + 0x1bc) = 0;
    r3 = t88;
    r6 = 0;
    if (t88 != 0) {
        t89 = *G<u32>(r5);
        fl_282864a = t89;
        fl_282864b = 0;
        r12 = t89;
        if (t89 != 0) {
            t90 = fcall(r12, 0x10000, 0x100, 0, r3);
            r2 = 0;
            r1 = 0;
            r0 = t90;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x1c0) = r6;
    }
    *G<u32>(r4 + 0x344) = 0;
    *G<u32>(r4 + 0x348) = 0;
    *G<u32>(r4 + 0x34c) = 0;
    *G<u32>(r4 + 0x350) = 0;
    r2 = 0;
    r0 = 0;
L_28289c:
    *G<u32>((r4 + ((r2 + (r2 << 1)) << 2)) + 0x358) = 0xffffffff;
    *G<u32>((r4 + (((r2 + 1) + ((r2 + 1) << 1)) << 2)) + 0x358) = 0xffffffff;
    cnd_28289c = (r0 + 2) < 0x10;
    r3 = r4 + ((r2 + (r2 << 1)) << 2);
    r12 = r4 + (((r2 + 1) + ((r2 + 1) << 1)) << 2);
    r1 = 0xffffffff;
    r0 = r0 + 2;
    r2 = r2 + 2;
    if (cnd_28289c) goto L_28289c;
    t91 = *G<u32>(fr + 0x1b4);
    *G<u32>(r4 + 0x1b0) = t91;
    r1 = t91;
    if (t91 != 0) {
        if ((r1 & 1) == 1) { t92 = *G<u32>(fr + 0x34); }
        if ((r1 & 1) == 1) { *G<u32>(r4 + 0x30) = (((r1 & 1) == 1) ? t92 : r2); }
        cnd_2828dc = r1 <= (r1 & 1);
        r0 = r1 & 1;
        r2 = (((r1 & 1) == 1) ? t92 : r2);
        r1 = ((r1 > (r1 & 1)) ? (fr + 4) : r1);
        if (!(cnd_2828dc)) {
        L_2828f8:
            t93 = *G<u32>((r1 + (r0 << 2)) + 0x30);
            *G<u32>((r4 + (r0 << 2)) + 0x30) = t93;
            *G<u32>((r4 + (r0 << 2)) + 0x34) = *G<u32>((r1 + (r0 << 2)) + 0x34);
            t95 = *G<u32>(r4 + 0x1b0);
            cnd_2828f8 = t95 > (r0 + 2);
            r2 = t95;
            r3 = r4 + (r0 << 2);
            r12 = t93;
            r0 = r0 + 2;
            if (cnd_2828f8) goto L_2828f8;
        }
    }
    t96 = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x2c) = t96;
    t97 = *G<u32>(fr + 0x348);
    *G<u32>(r4 + 0x344) = t97;
    r0 = t96;
    r1 = t97;
    if (t97 != 0) {
        if ((r1 & 1) == 1) { t98 = *G<u32>(fr + 0x1c8); }
        if ((r1 & 1) == 1) { *G<u32>(r4 + 0x1c4) = (((r1 & 1) == 1) ? t98 : r2); }
        cnd_282938 = r1 <= (r1 & 1);
        r0 = r1 & 1;
        r2 = (((r1 & 1) == 1) ? t98 : r2);
        r1 = ((r1 > (r1 & 1)) ? (fr + 4) : r1);
        if (!(cnd_282938)) {
        L_282954:
            t99 = *G<u32>((r1 + (r0 << 2)) + 0x1c4);
            *G<u32>((r4 + (r0 << 2)) + 0x1c4) = t99;
            *G<u32>((r4 + (r0 << 2)) + 0x1c8) = *G<u32>((r1 + (r0 << 2)) + 0x1c8);
            t101 = *G<u32>(r4 + 0x344);
            cnd_282954 = t101 > (r0 + 2);
            r2 = t101;
            r3 = r4 + (r0 << 2);
            r12 = t99;
            r0 = r0 + 2;
            if (cnd_282954) goto L_282954;
        }
    }
    t102 = *G<u32>(fr + 0xf70);
    *G<u32>(r4 + 0x1c0) = *G<u32>(fr + 0x1c4);
    t104 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0xf44) = ((0 | (t102 << 0x13)) & 0xfffc3fff) & 0xffffc07f;
    *G<u32>(r4 + 0x24) = t104;
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x20);
    t108 = *G<u32>(r7 + 0x5c);
    r0 = t108;
    r1 = t104;
    r2 = ((t108 > 0) ? 0x8b54 : 0);
    r8 = 0;
    if (t108 <= 0) goto L_282bb4;
L_2829d0:
    t109 = *G<u32>(r7 + 0x58);
    t110 = *G<u32>(fr + 0xf44);
    t111 = *G<u32>(t109 + (8 + ((r8 + (r8 << 2)) << 2)));
    t112 = *G<u32>(t109 + (0x10 + ((r8 + (r8 << 2)) << 2)));
    t113 = *G<u32>(t109 + ((r8 + (r8 << 2)) << 2));
    fl_2829d0a = t113;
    fl_2829d0b = r2;
    r11 = r8 + (r8 << 2);
    r0 = t109;
    r5 = t113;
    r12 = 0x1800 & (t111 << 0xb);
    r3 = t113 - 0x8b54;
    r14 = t111;
    r6 = (0x3ffff & (r8 << 7)) | t110;
    r9 = t112;
    r1 = (0xfe0000 & (t112 << 0x11)) | (0x1800 & (t111 << 0xb));
    if (t113 == r2) goto L_282af8;
    if ((s32)fl_2829d0a > (s32)fl_2829d0b) goto L_282ac4;
    r3 = r5 - 0x1406;
    if ((r5 - 0x1400) == 6) goto L_282b3c;
    t114 = (((r3 - 0x7700) == 0x4a) ? ((((r3 - 0x7700) == 0x4a) ? (r1 & 0xffff9fff) : r1) | 0x2000) : (((r3 - 0x7700) == 0x4a) ? (r1 & 0xffff9fff) : r1));
    cnd_282a38 = (r3 - 0x7700) == 0x4a;
    r3 = r3 - 0x774a;
    r1 = t114;
    if (cnd_282a38) goto L_282b3c;
    t115 = ((r3 == 1) ? (((r3 == 1) ? (r1 & 0xffff9fff) : r1) | 0x4000) : ((r3 == 1) ? (r1 & 0xffff9fff) : r1));
    r1 = t115;
    if (r3 == 1) goto L_282b3c;
    r1 = ((r3 == 2) ? (r1 | 0x6000) : r1);
    goto L_282b3c;
L_282a68:
    t116 = *G<u32>(fr + 0x1c4);
    if (t116 != 0) { t117 = *G<u32>(r5); }
    cnd_282a68 = (t116 == 0) || (((t116 != 0) ? t117 : r12) == 0);
    r0 = t116;
    r12 = ((t116 != 0) ? t117 : r12);
    if (!(cnd_282a68)) {
        t118 = fcall(r12, 0x10000, 0x100, 0, r0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t118;
        r14 = 0;
    }
    t119 = *G<u32>(fr + 0x30);
    if (t119 != 0) { t120 = *G<u32>(r5); }
    cnd_282a90 = (t119 == 0) || (((t119 != 0) ? t120 : r12) == 0);
    r0 = t119;
    r12 = ((t119 != 0) ? t120 : r12);
    if (!(cnd_282a90)) {
        t121 = fcall(r12, 0x10000, 0x100, 0, r0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t121;
        r14 = 0;
    }
L_282ab8:
    return r0;
L_282ac4:
    if (r3 == 2) goto L_282b18;
    t122 = ((r3 == 6) ? (((r3 == 6) ? (r1 & 0xffff9fff) : r1) | 0x2000) : ((r3 == 6) ? (r1 & 0xffff9fff) : r1));
    r1 = t122;
    if (r3 == 6) goto L_282b38;
    t123 = ((r3 == 7) ? (((r3 == 7) ? (r1 & 0xffff9fff) : r1) | 0x4000) : ((r3 == 7) ? (r1 & 0xffff9fff) : r1));
    r1 = t123;
    if (r3 == 7) goto L_282b38;
    r1 = ((r3 == 8) ? (r1 | 0xe000) : r1);
    goto L_282b3c;
L_282af8:
    r3 = *G<u32>(r0 + (4 + (r11 << 2))) << 0x18;
    r1 = ((r1 & 0xffffff) & 0xffff9fff) | 0x14000;
    goto L_282b30;
L_282b18:
    r3 = *G<u32>(r0 + (4 + (r11 << 2))) << 0x18;
    r1 = (r1 & 0xffffff) | 0x10000;
L_282b30:
    r1 = r1 | r3;
    goto L_282b3c;
L_282b38:
    r1 = r1 | 0x8000;
L_282b3c:
    if ((r1 & 0x10000) == 0) {
        t126 = *G<u32>(r4 + 0x1b0);
        r14 = t126;
        r3 = 0;
        if (t126 > 0) {
            r12 = *G<u32>(r0 + (4 + (r11 << 2)));
        L_282b60:
            t128 = *G<u32>((r4 + (r3 << 2)) + 0x30);
            r5 = t128;
            if (r12 == t128) {
                r1 = (r1 & 0xffffff) | (r3 << 0x18);
            } else {
                cnd_282b7c = r14 > (r3 + 1);
                r3 = r3 + 1;
                if (cnd_282b7c) goto L_282b60;
            }
        }
    }
    t129 = *G<u32>(r4 + 0x1c);
    t130 = *G<u32>(r0 + (0xc + (r11 << 2)));
    *G<u32>(t129 + ((r8 + (r8 << 1)) << 2)) = r6;
    *G<u32>((t129 + ((r8 + (r8 << 1)) << 2)) + 4) = t130;
    *G<u32>((t129 + ((r8 + (r8 << 1)) << 2)) + 8) = r1;
    t131 = *G<u32>(r7 + 0x5c);
    cnd_282b88 = t131 > (r8 + 1);
    r3 = t129 + ((r8 + (r8 << 1)) << 2);
    r12 = r8 + (r8 << 1);
    r14 = 0xc + (r11 << 2);
    r0 = t131;
    r8 = r8 + 1;
    if (cnd_282b88) goto L_2829d0;
L_282bb4:
    t132 = *G<u32>(r4 + 0x10);
    r0 = t132;
    if (t132 != 0) {
        t133 = *G<u32>(r10 + 0x5c);
        r0 = ((t133 > 0) ? 0xfe0000 : t133);
        r8 = 0;
        r1 = ((t133 > 0) ? 0x8b54 : r1);
        if (t133 > 0) {
        L_282bd8:
            t134 = *G<u32>(r4 + 0x24);
            t135 = *G<u32>(r10 + 0x58);
            *G<u32>(fr + 0xf34) = t135;
            t136 = *G<u32>(t135 + (8 + ((r8 + (r8 << 2)) << 2)));
            t137 = *G<u32>(t135 + (0x10 + ((r8 + (r8 << 2)) << 2)));
            t138 = *G<u32>(fr + 0xf44);
            t139 = *G<u32>(t135 + ((r8 + (r8 << 2)) << 2));
            fl_282bd8a = t139;
            fl_282bd8b = r1;
            r9 = r8 + (r8 << 2);
            r2 = t139;
            r6 = t134 + r8;
            r5 = t137;
            r3 = ((0x1800 & (t136 << 0xb)) | 0x400) | (r0 & (t137 << 0x11));
            r14 = t136;
            r12 = t139 - 0x8b54;
            r11 = t138 | (0x3ffff & ((t134 + r8) << 7));
            if (t139 != r1) {
                if ((s32)fl_282bd8a <= (s32)fl_282bd8b) {
                    cnd_282c40 = (r2 - 0x1400) == 6;
                    r2 = r2 - 0x1406;
                    if (cnd_282c40) goto L_282cf8;
                    t140 = (((r2 - 0x7700) == 0x4a) ? ((((r2 - 0x7700) == 0x4a) ? (r3 & 0xffff9fff) : (r2 - 0x774a)) | 0x2000) : r3);
                    cnd_282c4c = (r2 - 0x7700) == 0x4a;
                    r2 = (((r2 - 0x7700) == 0x4a) ? (r3 & 0xffff9fff) : (r2 - 0x774a));
                    r3 = t140;
                    if (cnd_282c4c) goto L_282cf8;
                    cnd_282c60 = r2 == 1;
                    sv_282c60_r2 = ((r2 == 1) ? (r3 & 0xffff9fff) : r2);
                    r3 = ((r2 == 1) ? (((r2 == 1) ? (r3 & 0xffff9fff) : r2) | 0x4000) : r3);
                    r2 = sv_282c60_r2;
                    if (cnd_282c60) goto L_282cf8;
                    r3 = ((r2 == 2) ? (r3 | 0x6000) : r3);
                    goto L_282cf8;
                }
                if (r12 == 2) goto L_282cd4;
                t141 = ((r12 == 6) ? (((r12 == 6) ? (r3 & 0xffff9fff) : r2) | 0x2000) : ((r12 == 6) ? (r3 & 0xffff9fff) : r2));
                r2 = t141;
                if (r12 == 6) goto L_282cf4;
                t142 = ((r12 == 7) ? (((r12 == 7) ? (r3 & 0xffff9fff) : r2) | 0x4000) : ((r12 == 7) ? (r3 & 0xffff9fff) : r2));
                r2 = t142;
                if (r12 == 7) goto L_282cf4;
                r3 = ((r12 == 8) ? (r3 | 0xe000) : r3);
                goto L_282cf8;
            }
            t144 = *G<u32>(*G<u32>(fr + 0xf34) + (4 + (r9 << 2)));
            r2 = ((r3 & 0xffff9fff) & 0xffffff) | 0x14000;
            r12 = r3 & 0xffff9fff;
            r3 = (((r3 & 0xffff9fff) & 0xffffff) | 0x14000) | (t144 << 0x18);
            goto L_282cf8;
        L_282cd4:
            t145 = *G<u32>(fr + 0xf34);
            t146 = *G<u32>(t145 + (4 + (r9 << 2)));
            r12 = t145;
            r2 = t146;
            r3 = ((r3 & 0xffffff) | 0x10000) | (t146 << 0x18);
            goto L_282cf8;
        L_282cf4:
            r3 = r2 | 0x8000;
        L_282cf8:
            if ((r3 & 0x10000) == 0) {
                t147 = *G<u32>(r4 + 0x344);
                r14 = t147;
                r2 = 0;
                if (t147 > 0) {
                    t148 = *G<u32>(fr + 0xf34);
                    t149 = *G<u32>(t148 + (4 + (r9 << 2)));
                    r5 = t148;
                    r12 = t149;
                L_282d20:
                    t150 = *G<u32>((r4 + (r2 << 2)) + 0x1c4);
                    r5 = t150;
                    if (r12 == t150) {
                        r3 = (r3 & 0xffffff) | (r2 << 0x18);
                    } else {
                        cnd_282d3c = r14 > (r2 + 1);
                        r2 = r2 + 1;
                        if (cnd_282d3c) goto L_282d20;
                    }
                }
            }
            t151 = *G<u32>(fr + 0xf34);
            t152 = *G<u32>(r4 + 0x1c);
            t153 = *G<u32>(t151 + (0xc + (r9 << 2)));
            *G<u32>((t152 + ((r6 + (r6 << 1)) << 2)) + 8) = r3;
            *G<u32>(t152 + ((r6 + (r6 << 1)) << 2)) = r11;
            *G<u32>((t152 + ((r6 + (r6 << 1)) << 2)) + 4) = t153;
            t154 = *G<u32>(r10 + 0x5c);
            cnd_282d48 = t154 > (r8 + 1);
            r5 = t151;
            r2 = t154;
            r12 = t153;
            r14 = r6 + (r6 << 1);
            r8 = r8 + 1;
            if (cnd_282d48) goto L_282bd8;
        }
    }
    t155 = *G<u32>(r4 + 0x28);
    t156 = *G<u32>(r4 + 0x20);
    r0 = t155;
    r1 = ((t156 > t155) ? 0 : t156);
    r3 = ((t156 > t155) ? 0x5fb508 : r3);
    if (t156 > t155) {
    L_282d94:
        t157 = *G<u32>(r4 + 0x28);
        t158 = *G<u32>(fr + 0xf70);
        t159 = (((((r1 | ((u32)(u16)(r0 - t157) << 2)) | (t158 << 0x13)) | 0x40000) << 0xe) >> 0x10) + ((((((r1 | ((u32)(u16)(r0 - t157) << 2)) | (t158 << 0x13)) | 0x40000) << 0xe) >> 0x10) << 1);
        t160 = *G<u32>((r3 + (t159 << 2)) + 4);
        r2 = r0 - t157;
        r14 = t160 - 0x8b50;
        r12 = ((r1 | ((u32)(u16)(r0 - t157) << 2)) | (t158 << 0x13)) | 0x40000;
        switch (t160 - 0x8b50) {
            case 0: goto L_282e04;
            case 1: goto L_282df8;
            case 2: goto L_282df0;
            case 3: goto L_282e04;
            case 4: goto L_282df8;
            case 5: goto L_282df0;
        }
        goto L_282e10;
    L_282df0:
        r12 = r12 | 3;
        goto L_282e14;
    L_282df8:
        r12 = (r12 & 0xfffffffc) | 2;
        goto L_282e14;
    L_282e04:
        r12 = (r12 & 0xfffffffc) | 1;
        goto L_282e14;
    L_282e10:
        r12 = r12 & 0xfffffffc;
    L_282e14:
        t161 = *G<u32>(r4 + 0x1c);
        *G<u32>(t161 + ((r0 + (r0 << 1)) << 2)) = r12;
        *G<u32>((t161 + ((r0 + (r0 << 1)) << 2)) + 4) = r2;
        *G<u32>((t161 + ((r0 + (r0 << 1)) << 2)) + 8) = r1;
        t162 = *G<u32>(r4 + 0x20);
        cnd_282e14 = t162 > (r0 + 1);
        r14 = (t161 + ((r0 + (r0 << 1)) << 2)) + 4;
        r5 = r0 + (r0 << 1);
        r2 = t162;
        r0 = r0 + 1;
        if (cnd_282e14) goto L_282d94;
    }
    t163 = *G<u32>(r4 + 0x18);
    r8 = t163;
    r9 = 0;
    r11 = ((t163 != 0) ? 1 : r11);
    if (t163 == 0) goto L_282e98;
L_282e4c:
    r5 = 0;
L_282e50:
    t164 = *G<u32>((r7 + (r5 << 3)) + 0x60);
    r6 = r7 + (r5 << 3);
    r0 = t164;
    if (t164 != 0) {
        t165 = *G<u32>(r7 + 0xe0);
        t166 = *G<u32>(r6 + 0x64);
        t168 = (u32)sub_321604(t165 + t166, *G<u32>(r8));
        r0 = t168;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t168 == 0) goto L_282ec0;
    }
    cnd_282e80 = (r5 + 1) < 0x10;
    r5 = r5 + 1;
    if (cnd_282e80) goto L_282e50;
L_282e8c:
    t169 = *G<u32>(r8 + 8);
    r8 = t169;
    if (t169 != 0) goto L_282e4c;
L_282e98:
    r0 = 0;
L_282e9c:
    t170 = *G<u32>((r7 + (r0 << 3)) + 0x60);
    r1 = r7 + (r0 << 3);
    r2 = t170;
    if (t170 == 0) goto L_282f24;
    r2 = lslr(1, r0);
    r3 = lslr(1, r0) & r9;
    if ((lslr(1, r0) & r9) == 0) goto L_282f04;
    goto L_282f24;
L_282ec0:
    t171 = *G<u32>(r8 + 4);
    *G<u32>((r4 + ((t171 + (t171 << 1)) << 2)) + 0x358) = r5;
    t172 = *G<u32>(r8 + 4);
    t173 = *G<u32>((r7 + (r5 << 3)) + 0x60);
    *G<u32>((r4 + ((t172 + (t172 << 1)) << 2)) + 0x354) = t173;
    t174 = *G<u32>(r8 + 4);
    t175 = *G<u32>(r6 + 0x64);
    *G<u32>((r4 + ((t174 + (t174 << 1)) << 2)) + 0x35c) = t175;
    r1 = t175;
    r0 = r4 + ((t174 + (t174 << 1)) << 2);
    r9 = r9 | lslr(r11, r5);
    r2 = t173;
    goto L_282e8c;
L_282f04:
    t176 = *G<u32>((r4 + ((r3 + (r3 << 1)) << 2)) + 0x358);
    r12 = t176;
    if ((t176 + 1) == 0) goto L_282fac;
    cnd_282f18 = (r3 + 1) < 0x10;
    r3 = r3 + 1;
    if (cnd_282f18) goto L_282f04;
L_282f24:
    cnd_282f24 = (r0 + 1) < 0x10;
    r0 = r0 + 1;
    if (cnd_282f24) goto L_282e9c;
    t177 = *G<u32>(r4 + 0x10);
    r0 = r7 + 0x38;
    r5 = 0;
    r6 = 0;
    if (t177 == 0) goto L_2830f4;
    t178 = *G<u8>(r10 + 1);
    r1 = t178;
    r12 = r10 + 0x38;
    if (t178 == 0) goto L_2830d8;
    *G<u32>(fr + 0xf40) = 0;
    r2 = 0;
    r14 = 0x1f1f1f1f;
    r8 = 0;
    r3 = 0;
    r9 = fr + 0xf50;
    r6 = 1;
L_282f74:
    t179 = *G<u32>(r12 + (r3 << 2));
    r1 = t179;
    r5 = ((t179 != r14) ? 0 : r5);
    if (t179 == r14) goto L_282fe8;
L_282f84:
    t180 = *G<u32>(r0 + (r5 << 2));
    r11 = t180;
    if (r1 != t180) goto L_282fd0;
    *G<u32>(r9 + (r2 << 2)) = r1;
    t181 = *G<u32>(fr + 0xf40);
    *G<u32>(fr + 0xf40) = t181 | lslr(r6, r5);
    r1 = t181 | lslr(r6, r5);
    r8 = r8 | lslr(r6, r3);
    r2 = r2 + 1;
    goto L_282fdc;
L_282fac:
    *G<u32>((r4 + ((r3 + (r3 << 1)) << 2)) + 0x358) = r0;
    t182 = *G<u32>(r1 + 0x60);
    *G<u32>((r4 + ((r3 + (r3 << 1)) << 2)) + 0x354) = t182;
    t183 = *G<u32>(r1 + 0x64);
    *G<u32>((r4 + ((r3 + (r3 << 1)) << 2)) + 0x35c) = t183;
    r9 = r9 | r2;
    r1 = t183;
    r2 = r4 + ((r3 + (r3 << 1)) << 2);
    r3 = t182;
    goto L_282f24;
L_282fd0:
    cnd_282fd0 = (r5 + 1) < 7;
    r5 = r5 + 1;
    if (cnd_282fd0) goto L_282f84;
L_282fdc:
    cnd_282fdc = (r3 + 1) < 7;
    r3 = r3 + 1;
    if (cnd_282fdc) goto L_282f74;
L_282fe8:
    r1 = 0;
L_282fec:
    t184 = *G<u32>(r12 + (r1 << 2));
    r3 = t184;
    if (t184 != r14) {
        if ((r8 & lslr(r6, r1)) == 0) {
            *G<u32>(r9 + (r2 << 2)) = r3;
            cnd_283000 = (r2 + 1) == 7;
            r2 = r2 + 1;
            if (cnd_283000) goto L_28301c;
        }
        cnd_283010 = (r1 + 1) < 7;
        r1 = r1 + 1;
        if (cnd_283010) goto L_282fec;
    }
L_28301c:
    r1 = 0;
L_283020:
    t185 = *G<u32>(r0 + (r1 << 2));
    r3 = t185;
    if (t185 != r14) {
        t186 = *G<u32>(fr + 0xf40);
        r12 = t186;
        if ((t186 & lslr(r6, r1)) == 0) {
            *G<u32>(r9 + (r2 << 2)) = r3;
            cnd_283038 = (r2 + 1) == 7;
            r2 = r2 + 1;
            if (cnd_283038) goto L_283088;
        }
        cnd_283048 = (r1 + 1) < 7;
        r1 = r1 + 1;
        if (cnd_283048) goto L_283020;
    }
    if (r2 <= 6) {
        if (((7 - r2) & 1) != 0) { *G<u32>(r9 + (r2 << 2)) = r14; }
        t187 = ((((7 - r2) & 1) != 0) ? (r9 + (r2 << 2)) : ((r9 + (r2 << 2)) - 4));
        r0 = t187;
        r1 = (u32)((s32)(7 - r2) >> 1);
        if ((u32)((s32)(7 - r2) >> 1) != 0) {
        L_283078:
            *G<u32>(r0 + 4) = r14;
            *G<u32>(r0 + 8) = r14;
            cnd_283078 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 8;
            if (cnd_283078) goto L_283078;
        }
    }
L_283088:
    t188 = *G<u16>(r10 + 8);
    r1 = t188;
    r5 = r2;
    r0 = 0;
    r3 = t188;
    goto L_2830ac;
L_28309c:
    r2 = (((r1 & 1) != 0) ? (r2 - 1) : r2);
    r0 = r0 + 1;
    r1 = r1 >> 1;
L_2830ac:
    if ((r2 != 0) && (r1 != 0)) goto L_28309c;
    t189 = *G<u32>(r10 + 0x54);
    t190 = *G<u32>(r7 + 0x54);
    r1 = t189;
    r2 = t190;
    r12 = lslr(r6, r0) - 1;
    r6 = r3 & (lslr(r6, r0) - 1);
    r0 = t189 | t190;
L_2830d0:
    *G<u32>(r4 + 0x420) = r0;
    goto L_283130;
L_2830d8:
    t191 = *G<u32>(r12);
    t192 = *G<u32>(r12 + 4);
    t193 = *G<u32>(r12 + 8);
    t194 = *G<u32>(r12 + 0xc);
    t195 = *G<u32>(r12 + 0x10);
    t196 = *G<u32>(r12 + 0x14);
    t197 = *G<u32>(r12 + 0x18);
    *G<u32>(fr + 0xf50) = t191;
    *G<u32>(fr + 0xf54) = t192;
    *G<u32>(fr + 0xf58) = t193;
    *G<u32>(fr + 0xf5c) = t194;
    *G<u32>(fr + 0xf60) = t195;
    *G<u32>(fr + 0xf64) = t196;
    *G<u32>(fr + 0xf68) = t197;
    t198 = *G<u32>(r10 + 0x54);
    t199 = *G<u16>(r10 + 8);
    t200 = *G<u32>(r10 + 0x10);
    r0 = t198;
    r1 = t192;
    r2 = t193;
    r3 = t194;
    r5 = t200;
    r6 = t199;
    r14 = t197;
    r8 = fr + 0xf50;
    goto L_2830d0;
L_2830f4:
    t201 = *G<u32>(r0);
    t202 = *G<u32>(r0 + 4);
    t203 = *G<u32>(r0 + 0x14);
    t204 = *G<u32>(r0 + 0x10);
    t205 = *G<u32>(r0 + 0xc);
    t206 = *G<u32>(r0 + 8);
    t207 = *G<u32>(r0 + 0x18);
    *G<u32>(fr + 0xf64) = t203;
    *G<u32>(fr + 0xf68) = t207;
    *G<u32>(fr + 0xf60) = t204;
    *G<u32>(fr + 0xf5c) = t205;
    *G<u32>(fr + 0xf58) = t206;
    *G<u32>(fr + 0xf50) = t201;
    *G<u32>(fr + 0xf54) = t202;
    t208 = *G<u32>(r7 + 0x54);
    *G<u32>(r4 + 0x420) = t208;
    r8 = t201;
    r14 = t202;
    r1 = fr + 0xf50;
    r2 = t204;
    r3 = t205;
    r12 = t206;
    r0 = t208;
L_283130:
    t210 = (u32)sub_31C1A4(r4 + 0x4e4, *G<u32>(0x54cca8) + 0x1300, 0x2f4, r3);
    t212 = (u32)sub_3216CC(r4 + 0x426, *G<u32>(0x54cca8) + 0x16b1, 0xbd, 0);
    t214 = (u32)sub_322234(r4 + 0x9ec, 0x530);
    *G<u8>(r4 + 0x9ec) = 1;
    r9 = r4 + 0x426;
    r2 = 0;
    r0 = 0xffffffff;
    r1 = 0;
    r8 = r4 + 0x4e4;
    r3 = 0;
    r14 = 0;
    r11 = 1;
L_283194:
    *G<u32>((r4 + (r3 << 2)) + 0x9f4) = r0;
    *G<u32>((r4 + ((r3 + 1) << 2)) + 0x9f4) = r0;
    cnd_283194 = (s32)(r1 + 2) < (s32)6;
    r2 = r4 + (r3 << 2);
    r1 = r1 + 2;
    r12 = r4 + ((r3 + 1) << 2);
    r3 = r3 + 2;
    if (cnd_283194) goto L_283194;
    *G<u32>(r4 + 0xa0c) = 0x61;
    *G<float>(r4 + 0xa10) = 0.20000000298023224f;
    *G<float>(r4 + 0xa14) = 0.20000000298023224f;
    *G<float>(r4 + 0xa18) = 0.20000000298023224f;
    *G<float>(r4 + 0xa1c) = 1.0f;
    *G<float>(r4 + 0xa34) = 1.0f;
    *G<float>(r4 + 0xa44) = 1.0f;
    *G<float>(r4 + 0xa38) = 1.0f;
    *G<float>(r4 + 0xa48) = 1.0f;
    *G<float>(r4 + 0xa3c) = 1.0f;
    *G<float>(r4 + 0xa4c) = 1.0f;
    *G<float>(r4 + 0xa40) = 1.0f;
    *G<float>(r4 + 0xa50) = 1.0f;
    r1 = 0;
    f2 = 0.20000000298023224f;
    r3 = r4 + 0x800;
    f0 = 1.0f;
    f1 = -1.0f;
    r2 = 8;
L_283208:
    *G<float>((r4 + (((r1 << 3) - r1) << 4)) + 0xa6c) = f0;
    *G<float>((r4 + (((r1 << 3) - r1) << 4)) + 0xa7c) = f1;
    *G<u32>((r4 + (((r1 << 3) - r1) << 4)) + 0xa80) = r0;
    *G<u32>((r4 + (((r1 << 3) - r1) << 4)) + 0xa8c) = r0;
    *G<float>((r4 + (((r1 << 3) - r1) << 4)) + 0xa88) = f0;
    cnd_283208 = r2 != 1;
    r3 = r4 + (((r1 << 3) - r1) << 4);
    r2 = r2 - 1;
    r12 = (r4 + (((r1 << 3) - r1) << 4)) + 0x800;
    r1 = r1 + 1;
    if (cnd_283208) goto L_283208;
    *G<float>(r4 + 0xda0) = f2;
    *G<float>(r4 + 0xdb0) = 0.800000011920929f;
    *G<float>(r4 + 0xda4) = f2;
    *G<float>(r4 + 0xdb4) = 0.800000011920929f;
    *G<float>(r4 + 0xda8) = f2;
    *G<float>(r4 + 0xdb8) = 0.800000011920929f;
    *G<float>(r4 + 0xdac) = f0;
    *G<float>(r4 + 0xdbc) = f0;
    *G<float>(r4 + 0xdcc) = f0;
    *G<float>(r4 + 0xddc) = f0;
    *G<float>(r4 + 0xdec) = f0;
    *G<u32>(r4 + 0xdf0) = r0;
    r12 = r4 + 0xc00;
    f1 = 0.800000011920929f;
    r2 = 1;
    r3 = 1;
L_283274:
    *G<u32>((r4 + (r2 << 2)) + 0xdf0) = r0;
    *G<u32>((r4 + ((r2 + 1) << 2)) + 0xdf0) = r0;
    cnd_283274 = (s32)(r3 + 2) < (s32)7;
    r1 = r4 + (r2 << 2);
    r3 = r3 + 2;
    r14 = r4 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_283274) goto L_283274;
    *G<float>(r12 + 0x210) = 0.5f;
    r2 = 0x6030;
    f1 = 0.5f;
    r0 = 0xffffffff;
    r1 = 1;
    f2 = 10.0f;
    r3 = r4;
    goto L_2832f0;
L_2832f0:
    *G<u32>(r4 + 0xe38) = r2;
    *G<float>(r12 + 0x23c) = f0;
    *G<u32>(r4 + 0xe64) = r0;
    *G<u8>(r4 + 0xe74) = r1;
    *G<u32>(r4 + 0xe78) = r0;
    *G<u32>(r4 + 0xe7c) = r0;
    *G<u32>(r4 + 0xe80) = r0;
    *G<float>(r12 + 0x2a4) = f0;
    *G<float>(r12 + 0x2a8) = f0;
    *G<float>(r12 + 0x2a0) = f2;
    t216 = *G<u32>(r7 + 0x14);
    t217 = *G<u32>(r4 + 0x520);
    r0 = (t216 | 0x7f000000) | 0xff0000;
    r1 = t217;
    if (t217 != ((t216 | 0x7f000000) | 0xff0000)) {
        *G<u32>(r4 + 0x520) = r0;
        t218 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t218 | 0x8000;
        r1 = t218 | 0x8000;
    }
    *G<u8>(r4 + 0x435) = 0xf;
    t219 = *G<u32>(r7 + 0x1c);
    t220 = *G<u32>(r4 + 0x508);
    r14 = 0xf;
    r0 = (t219 | 0x7f000000) | 0xff0000;
    r1 = t220;
    if (t220 != ((t219 | 0x7f000000) | 0xff0000)) {
        *G<u32>(r4 + 0x508) = r0;
        t221 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t221 | 0x200;
        r1 = t221 | 0x200;
    }
    *G<u8>(r4 + 0x42f) = r14;
    t222 = *G<u32>(r4 + 0x50c);
    t223 = *G<u32>(r7 + 0x20);
    r1 = t222;
    r0 = t223;
    if (t222 != t223) {
        *G<u32>(r4 + 0x50c) = r0;
        t224 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t224 | 0x400;
        r1 = t224 | 0x400;
    }
    *G<u8>(r4 + 0x430) = r14;
    t225 = *G<u32>(r4 + 0x510);
    t226 = *G<u32>(r7 + 0x24);
    r1 = t225;
    r0 = t226;
    if (t225 != t226) {
        *G<u32>(r4 + 0x510) = r0;
        t227 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t227 | 0x800;
        r1 = t227 | 0x800;
    }
    *G<u8>(r4 + 0x431) = r14;
    t228 = *G<u32>(r4 + 0x514);
    t229 = *G<u32>(r7 + 0x28);
    r1 = t228;
    r0 = t229;
    if (t228 != t229) {
        *G<u32>(r4 + 0x514) = r0;
        t230 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t230 | 0x1000;
        r1 = t230 | 0x1000;
    }
    *G<u8>(r4 + 0x432) = r14;
    t231 = *G<u32>(r4 + 0x518);
    t232 = *G<u32>(r7 + 0x2c);
    r1 = t231;
    r0 = t232;
    if (t231 != t232) {
        *G<u32>(r4 + 0x518) = r0;
        t233 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t233 | 0x2000;
        r1 = t233 | 0x2000;
    }
    *G<u8>(r4 + 0x433) = r14;
    t234 = *G<u32>(r4 + 0x524);
    t235 = *G<u16>(r7 + 8);
    r1 = t234;
    r0 = t235;
    if (t234 != t235) {
        *G<u32>(r4 + 0x524) = r0;
        t236 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t236 | 0x10000;
        r1 = t236 | 0x10000;
    }
    *G<u32>(fr + 0xf34) = r4 + 0x51c;
    *G<u8>(r4 + 0x436) = r14;
    t237 = *G<u32>(r7 + 0xc);
    t238 = *G<u32>(r4 + 0x51c);
    r0 = t238;
    r1 = (t237 - 1) & 0xff;
    r2 = t238 & 0xff;
    if ((t238 & 0xff) != ((t237 - 1) & 0xff)) {
        *G<u32>(*G<u32>(fr + 0xf34)) = (r0 & 0xffffff00) | r1;
        t240 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t240 | 0x4000;
        r2 = (r0 & 0xffffff00) | r1;
        r1 = t240 | 0x4000;
    }
    *G<u32>(fr + 0xf38) = r4 + 0x434;
    t241 = *G<u8>(r4 + 0x434);
    *G<u8>(r4 + 0x434) = t241 | 1;
    t242 = *G<u32>(r4 + 0x10);
    r0 = *G<u32>(r7 + 0x10);
    r1 = t241 | 1;
    if (t242 != 0) {
        t244 = *G<u32>(r4 + 0x4fc);
        cnd_283494 = (t244 & 0xff) == ((r0 - 1) & 0xff);
        r2 = t244;
        r0 = (r0 - 1) & 0xff;
        r1 = r4 + 0x4fc;
        r3 = t244 & 0xff;
        if (!(cnd_283494)) {
            *G<u32>(r1) = r0 | (r2 & 0xffffff00);
            t245 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t245 | 0x40;
            r3 = r2 & 0xffffff00;
            r0 = t245 | 0x40;
        }
        *G<u8>(r4 + 0x42c) = *G<u8>(r4 + 0x42c) | 1;
        t247 = *G<u32>(r10 + 0x14);
        t248 = *G<u32>(r4 + 0x500);
        r0 = (t247 | 0x7f000000) | 0xff0000;
        r2 = r4 + 0x42c;
        r3 = t248;
        if (t248 != ((t247 | 0x7f000000) | 0xff0000)) {
            *G<u32>(r4 + 0x500) = r0;
            t249 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t249 | 0x80;
            r3 = t249 | 0x80;
        }
        *G<u8>(r4 + 0x42d) = r14;
        t250 = *G<u32>(r10 + 0x1c);
        t251 = *G<u32>(r4 + 0x4e8);
        r0 = (t250 | 0x7f000000) | 0xff0000;
        r3 = t251;
        if (t251 != ((t250 | 0x7f000000) | 0xff0000)) {
            *G<u32>(r4 + 0x4e8) = r0;
            t252 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t252 | 2;
            r3 = t252 | 2;
        }
        *G<u8>(r4 + 0x427) = r14;
        t253 = *G<u32>(r4 + 0x4ec);
        t254 = *G<u32>(r10 + 0x20);
        r3 = t253;
        r0 = t254;
        if (t253 != t254) {
            *G<u32>(r4 + 0x4ec) = r0;
            t255 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t255 | 4;
            r3 = t255 | 4;
        }
        *G<u8>(r4 + 0x428) = r14;
        t256 = *G<u32>(r4 + 0x4f0);
        t257 = *G<u32>(r10 + 0x24);
        r3 = t256;
        r0 = t257;
        if (t256 != t257) {
            *G<u32>(r4 + 0x4f0) = r0;
            t258 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t258 | 8;
            r3 = t258 | 8;
        }
        *G<u8>(r4 + 0x429) = r14;
        t259 = *G<u32>(r4 + 0x4f4);
        t260 = *G<u32>(r10 + 0x28);
        r3 = t259;
        r0 = t260;
        if (t259 != t260) {
            *G<u32>(r4 + 0x4f4) = r0;
            t261 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t261 | 0x10;
            r3 = t261 | 0x10;
        }
        *G<u8>(r4 + 0x42a) = r14;
        t262 = *G<u32>(r4 + 0x4f8);
        t263 = *G<u32>(r10 + 0x2c);
        r3 = t262;
        r0 = t263;
        if (t262 != t263) {
            *G<u32>(r4 + 0x4f8) = r0;
            t264 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t264 | 0x20;
            r3 = t264 | 0x20;
        }
        t265 = *G<u32>(r4 + 0x504);
        *G<u8>(r4 + 0x42b) = r14;
        r0 = t265;
        if (t265 != r6) {
            *G<u32>(r4 + 0x504) = r6;
            t266 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t266 | 0x100;
            r3 = t266 | 0x100;
        }
        t267 = *G<u32>(r4 + 0x548);
        *G<u8>(r4 + 0x42e) = r14;
        r0 = t267;
        if (t267 != r5) {
            *G<u32>(r4 + 0x548) = r5;
            t268 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t268 | 0x2000000;
            r3 = t268 | 0x2000000;
        }
        *G<u8>(r4 + 0x43f) = r14;
        r0 = 0;
        r12 = fr + 0xf50;
    L_283610:
        t269 = *G<u32>(r12 + (r0 << 2));
        t270 = *G<u32>((r4 + (r0 << 2)) + 0x54c);
        r3 = r4 + (r0 << 2);
        r14 = t269;
        r6 = t270;
        if (t270 != t269) {
            *G<u32>(r3 + 0x54c) = r14;
            t271 = *G<u32>((r4 + (((r0 + 0x1a) >> 5) << 2)) + 0x7d8);
            *G<u32>((r4 + (((r0 + 0x1a) >> 5) << 2)) + 0x7d8) = t271 | lslr(1, ((r0 + 0x1a) & 0x1f));
            r6 = t271;
            r14 = r4 + (((r0 + 0x1a) >> 5) << 2);
            r11 = (r0 + 0x1a) & 0x1f;
            r3 = t271 | lslr(1, ((r0 + 0x1a) & 0x1f));
        }
        *G<u8>((r4 + r0) + 0x440) = 0xf;
        cnd_283648 = (r0 + 1) < 7;
        r14 = r4 + r0;
        r3 = 0xf;
        r0 = r0 + 1;
        if (cnd_283648) goto L_283610;
        t272 = *G<u32>(r4 + 0x420);
        t273 = *G<u32>(r4 + 0x584);
        r0 = t272;
        r3 = t273;
        if (t273 != t272) {
            *G<u32>(r4 + 0x584) = r0;
            t274 = *G<u32>(r4 + 0x7dc);
            *G<u32>(r4 + 0x7dc) = t274 | 0x100;
            r12 = t274 | 0x100;
        }
        t275 = *G<u32>(r4 + 0x57c);
        *G<u8>(r4 + 0x44e) = 0xf;
        t276 = t275 == (((r0 & 0x10700) == 0) ? 0 : (((r0 & 0x10700) != 0) ? 1 : 0x10700));
        r12 = (((r0 & 0x10700) == 0) ? 0 : (((r0 & 0x10700) != 0) ? 1 : 0x10700));
        r14 = t275;
        r3 = 0xf;
        r0 = r0 & 0x10700;
        if (t276 == 0) {
            *G<u32>(r4 + 0x57c) = ((r0 != 0) ? 1 : r0);
            t277 = *G<u32>(r4 + 0x7dc);
            *G<u32>(r4 + 0x7dc) = t277 | 0x40;
            r0 = ((r0 != 0) ? 1 : r0);
            r12 = t277 | 0x40;
        }
        *G<u8>(r4 + 0x44c) = r3;
        t278 = *G<u8>(r10 + 2);
        r0 = t278;
        if (t278 != 0) {
            r11 = 0x8000100;
            if (r0 == 1) goto L_283774;
            if (r0 != 2) goto L_283834;
            goto L_283938;
        }
        t279 = *G<u32>(r4 + 0x4e4);
        r0 = t279;
        if ((t279 & 0xff000000) != 0) {
            *G<u32>(r8) = r0 & 0xffffff;
            t280 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t280 | 1;
            r12 = t280 | 1;
        }
        *G<u8>(r9) = *G<u8>(r4 + 0x426) | 8;
        t282 = *G<u32>(r4 + 0x52c);
        r0 = t282;
        if (t282 != 0) {
            *G<u32>(r4 + 0x52c) = 0;
            t283 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t283 | 0x40000;
            r0 = t283 | 0x40000;
        }
        t284 = *G<u32>(r4 + 0x4fc);
        *G<u8>(r4 + 0x438) = r3;
        r0 = t284;
        r12 = (t284 & 0xff00ffff) & 0xffffff00;
        if (((t284 & 0xff00ffff) & 0xffffff00) != 0x8000000) {
            *G<u32>(r1) = ((r0 & 0xffffff) & 0xffff00ff) | 0x8000000;
            t285 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t285 | 0x40;
            r12 = ((r0 & 0xffffff) & 0xffff00ff) | 0x8000000;
            r1 = t285 | 0x40;
        }
    L_283764:
        t286 = *G<u8>(r4 + 0x42c);
        *G<u8>(r2) = t286 | 0xa;
        r0 = t286 | 0xa;
        goto L_283834;
    L_283774:
        t287 = *G<u32>(r4 + 0x4e4);
        r0 = t287;
        r12 = t287 & 0xff000000;
        if ((t287 & 0xff000000) != 0x80000000) {
            *G<u32>(r8) = (r0 & 0xffffff) | 0x80000000;
            t288 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t288 | 1;
            r12 = t288 | 1;
        }
        *G<u8>(r9) = *G<u8>(r4 + 0x426) | 8;
        t290 = *G<u32>(r4 + 0x52c);
        r0 = t290;
        if (t290 != 1) {
            *G<u32>(r4 + 0x52c) = 1;
            t291 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t291 | 0x40000;
            r0 = t291 | 0x40000;
        }
        t292 = *G<u32>(r4 + 0x4fc);
        *G<u8>(r4 + 0x438) = r3;
        r0 = t292;
        r14 = (t292 & 0xff00ffff) & 0xffffff00;
        if (((t292 & 0xff00ffff) & 0xffffff00) != r11) {
            *G<u32>(r1) = (((r0 & 0xffffff) & 0xffff00ff) | 0x8000000) | 0x100;
            t293 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t293 | 0x40;
            r12 = (((r0 & 0xffffff) & 0xffff00ff) | 0x8000000) | 0x100;
            r1 = t293 | 0x40;
        }
        *G<u8>(r2) = *G<u8>(r4 + 0x42c) | 0xa;
        t295 = *G<u8>(r10 + 4);
        t296 = *G<u32>(r4 + 0x530);
        r0 = t295 - 1;
        r1 = t296;
        if (t296 != (t295 - 1)) {
            *G<u32>(r4 + 0x530) = r0;
            t297 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t297 | 0x80000;
            r1 = t297 | 0x80000;
        }
        *G<u8>(r4 + 0x439) = r3;
    L_283834:
        t298 = *G<u32>(r7 + 0x10);
        t299 = *G<u32>(r4 + 0x538);
        r0 = t298 - 1;
        r1 = t299;
        if (t299 != (t298 - 1)) {
            *G<u32>(r4 + 0x538) = r0;
            t300 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t300 | 0x200000;
            r1 = t300 | 0x200000;
        }
        t301 = *G<u32>(r4 + 0x53c);
        *G<u8>(r4 + 0x43b) = r3;
        r2 = t301;
        r1 = (r5 - 1) & 0xff;
        r0 = r4 + 0x53c;
        r12 = t301 & 0xff;
        if ((t301 & 0xff) != ((r5 - 1) & 0xff)) {
            *G<u32>(r0) = r1 | (r2 & 0xffffff00);
            t302 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t302 | 0x400000;
            r12 = r2 & 0xffffff00;
            r1 = r1 | (r2 & 0xffffff00);
            r0 = t302 | 0x400000;
        }
        *G<u8>(r4 + 0x43c) = *G<u8>(r4 + 0x43c) | 1;
        t304 = *G<u32>(r7 + 0x10);
        t305 = *G<u32>(r4 + 0x528);
        r1 = t305;
        r0 = t304 - 1;
        if (t305 != (t304 - 1)) {
            *G<u32>(r4 + 0x528) = r0;
            t306 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t306 | 0x20000;
            r1 = t306 | 0x20000;
        }
        *G<u8>(r4 + 0x437) = r3;
        t307 = *G<u32>(r7 + 0xc);
        t308 = *G<u32>(r4 + 0x534);
        r0 = t307 - 1;
        r1 = t308;
        if (t308 != (t307 - 1)) {
            *G<u32>(r4 + 0x534) = r0;
            t309 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t309 | 0x100000;
            r1 = t309 | 0x100000;
        }
        t310 = *G<u32>(r4 + 0x51c);
        *G<u8>(r4 + 0x43a) = r3;
        r0 = t310;
        r1 = (t310 & 0xff00ffff) & 0xffffff00;
        if (((t310 & 0xff00ffff) & 0xffffff00) != 0xa0000000) {
            *G<u32>(*G<u32>(fr + 0xf34)) = ((r0 & 0xffffff) & 0xffff00ff) | 0xa0000000;
            t312 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t312 | 0x4000;
            r1 = t312 | 0x4000;
            r2 = ((r0 & 0xffffff) & 0xffff00ff) | 0xa0000000;
        }
        t313 = *G<u8>(r4 + 0x434);
        t314 = *G<u32>(fr + 0xf38);
        *G<u8>(t314) = t313 | 0xa;
        r0 = t314;
        r1 = t313 | 0xa;
        goto L_283c10;
    L_283938:
        t315 = *G<u32>(r4 + 0x4e4);
        r0 = t315;
        if ((t315 & 0xff000000) != 0) {
            *G<u32>(r8) = r0 & 0xffffff;
            t316 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t316 | 1;
            r12 = t316 | 1;
        }
        *G<u8>(r9) = *G<u8>(r4 + 0x426) | 8;
        t318 = *G<u8>(r10 + 5);
        t319 = *G<u32>(r7 + 0x10);
        t320 = *G<u8>(r10 + 3);
        t321 = *G<u32>(r4 + 0x52c);
        t322 = (((0xfffff000 + (t319 << 0xc)) | ((t318 << 8) - 0x100)) | (t320 << 0x10)) | 0x1000000;
        r12 = (t318 << 8) - 0x100;
        r0 = t322 | 2;
        r14 = t319;
        r8 = t320;
        r6 = t321;
        if ((t322 | 2) != t321) {
            *G<u32>(r4 + 0x52c) = r0;
            t323 = *G<u32>(r4 + 0x7d8);
            *G<u32>(r4 + 0x7d8) = t323 | 0x40000;
            r12 = t323 | 0x40000;
        }
        t324 = *G<u32>(r4 + 0x4fc);
        *G<u8>(r4 + 0x438) = r3;
        r0 = t324;
        r14 = (t324 & 0xff00ffff) & 0xffffff00;
        if (((t324 & 0xff00ffff) & 0xffffff00) == r11) goto L_283764;
        *G<u32>(r1) = (((r0 & 0xffffff) & 0xffff00ff) | 0x8000000) | 0x100;
        t325 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t325 | 0x40;
        r12 = (((r0 & 0xffffff) & 0xffff00ff) | 0x8000000) | 0x100;
        r1 = t325 | 0x40;
        goto L_283764;
    }
    t326 = *G<u32>(r4 + 0x548);
    r1 = t326;
    if (t326 != r0) {
        *G<u32>(r4 + 0x548) = r0;
        t327 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t327 | 0x2000000;
        r1 = t327 | 0x2000000;
    }
    *G<u8>(r4 + 0x43f) = r14;
    r1 = r14;
    r0 = 0;
    r2 = fr + 0xf50;
    r3 = 1;
L_283a18:
    t328 = *G<u32>(r2 + (r0 << 2));
    t329 = *G<u32>((r4 + (r0 << 2)) + 0x54c);
    r12 = r4 + (r0 << 2);
    r14 = t328;
    r5 = t329;
    if (t329 != t328) {
        *G<u32>(r12 + 0x54c) = r14;
        t330 = *G<u32>((r4 + (((r0 + 0x1a) >> 5) << 2)) + 0x7d8);
        *G<u32>((r4 + (((r0 + 0x1a) >> 5) << 2)) + 0x7d8) = t330 | lslr(r3, ((r0 + 0x1a) & 0x1f));
        r5 = (r0 + 0x1a) & 0x1f;
        r12 = r4 + (((r0 + 0x1a) >> 5) << 2);
        r14 = t330 | lslr(r3, ((r0 + 0x1a) & 0x1f));
    }
    *G<u8>((r4 + r0) + 0x440) = r1;
    cnd_283a4c = (r0 + 1) < 7;
    r12 = r4 + r0;
    r0 = r0 + 1;
    if (cnd_283a4c) goto L_283a18;
    t331 = *G<u32>(r4 + 0x420);
    t332 = *G<u32>(r4 + 0x584);
    r0 = t331;
    r2 = t332;
    if (t332 != t331) {
        *G<u32>(r4 + 0x584) = r0;
        t333 = *G<u32>(r4 + 0x7dc);
        *G<u32>(r4 + 0x7dc) = t333 | 0x100;
        r3 = t333 | 0x100;
    }
    t334 = *G<u32>(r4 + 0x57c);
    *G<u8>(r4 + 0x44e) = r1;
    t335 = t334 == (((r0 & 0x10700) == 0) ? 0 : (((r0 & 0x10700) != 0) ? 1 : 0x10700));
    r2 = (((r0 & 0x10700) == 0) ? 0 : (((r0 & 0x10700) != 0) ? 1 : 0x10700));
    r3 = t334;
    r0 = r0 & 0x10700;
    if (t335 == 0) {
        *G<u32>(r4 + 0x57c) = ((r0 != 0) ? 1 : r0);
        t336 = *G<u32>(r4 + 0x7dc);
        *G<u32>(r4 + 0x7dc) = t336 | 0x40;
        r0 = ((r0 != 0) ? 1 : r0);
        r2 = t336 | 0x40;
    }
    t337 = *G<u32>(r4 + 0x4e4);
    *G<u8>(r4 + 0x44c) = r1;
    r0 = t337;
    if ((t337 & 0xff000000) != 0) {
        *G<u32>(r8) = r0 & 0xffffff;
        t338 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t338 | 1;
        r2 = t338 | 1;
    }
    *G<u8>(r9) = *G<u8>(r4 + 0x426) | 8;
    t340 = *G<u32>(r4 + 0x52c);
    r0 = t340;
    if (t340 != 0) {
        *G<u32>(r4 + 0x52c) = 0;
        t341 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t341 | 0x40000;
        r2 = t341 | 0x40000;
    }
    t342 = *G<u32>(r4 + 0x51c);
    *G<u8>(r4 + 0x438) = r1;
    r0 = t342;
    r2 = (t342 & 0xff00ffff) & 0xffffff00;
    if (((t342 & 0xff00ffff) & 0xffffff00) != 0xa0000000) {
        *G<u32>(*G<u32>(fr + 0xf34)) = ((r0 & 0xffffff) & 0xffff00ff) | 0xa0000000;
        t344 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t344 | 0x4000;
        r2 = t344 | 0x4000;
        r3 = ((r0 & 0xffffff) & 0xffff00ff) | 0xa0000000;
    }
    t345 = *G<u8>(r4 + 0x434);
    *G<u8>(*G<u32>(fr + 0xf38)) = t345 | 0xa;
    t347 = *G<u32>(r7 + 0x10);
    t348 = *G<u32>(r4 + 0x538);
    r0 = t347 - 1;
    r2 = t348;
    if (t348 != (t347 - 1)) {
        *G<u32>(r4 + 0x538) = r0;
        t349 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t349 | 0x200000;
        r2 = t349 | 0x200000;
    }
    *G<u8>(r4 + 0x43b) = r1;
    t350 = *G<u32>(r7 + 0x10);
    t351 = *G<u32>(r4 + 0x53c);
    r0 = (t350 - 1) & 0xff;
    r3 = t351;
    r2 = r4 + 0x53c;
    r12 = t351 & 0xff;
    if ((t351 & 0xff) != ((t350 - 1) & 0xff)) {
        *G<u32>(r2) = r0 | (r3 & 0xffffff00);
        t352 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t352 | 0x400000;
        r12 = r3 & 0xffffff00;
        r0 = t352 | 0x400000;
    }
    *G<u8>(r4 + 0x43c) = *G<u8>(r4 + 0x43c) | 1;
    t354 = *G<u32>(r7 + 0x10);
    t355 = *G<u32>(r4 + 0x528);
    r2 = t355;
    r0 = t354 - 1;
    if (t355 != (t354 - 1)) {
        *G<u32>(r4 + 0x528) = r0;
        t356 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t356 | 0x20000;
        r2 = t356 | 0x20000;
    }
    *G<u8>(r4 + 0x437) = r1;
    t357 = *G<u32>(r7 + 0xc);
    t358 = *G<u32>(r4 + 0x534);
    r0 = t357 - 1;
    r2 = t358;
    if (t358 != (t357 - 1)) {
        *G<u32>(r4 + 0x534) = r0;
        t359 = *G<u32>(r4 + 0x7d8);
        *G<u32>(r4 + 0x7d8) = t359 | 0x100000;
        r2 = t359 | 0x100000;
    }
    *G<u8>(r4 + 0x43a) = r1;
L_283c10:
    t360 = *G<u8>(r4 + 0x14);
    t361 = *G<u32>(r4 + 0x10);
    *G<u8>(r4 + 0x16) = 1;
    *G<u8>(r4 + 0x17) = t360;
    *G<u8>(r4 + 0x14) = 0;
    if (t361 != 0) { *G<u8>(r4 + 0x424) = 1; }
    if (t361 != 0) { t362 = *G<u32>(t361 + 4); }
    if (t361 != 0) { *G<u32>(r4 + 0x41c) = ((t361 != 0) ? t362 : 1); }
    if (t361 == 0) { *G<u8>(r4 + 0x424) = 0; }
    t363 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x418) = *G<u32>(t363 + 4);
    t366 = *G<u32>(*G<u32>(0x54cca8));
    r3 = t360;
    r1 = t363;
    r0 = t366;
    r2 = 0;
    if (t366 == r4) {
        t367 = *G<u32>(r4 + 0x414);
        t368 = *G<u32>(r1);
        r0 = *G<u32>(0x54cfb4);
        r3 = t367;
        r1 = t368;
        if (t367 != t368) {
            t370 = *G<u32>(r0);
            *G<u32>(r0) = t370 | 0x100000;
            r1 = t370 | 0x100000;
        }
        *G<u32>(r0) = (*G<u32>(r0) | 0x1c00000) | 0x208000;
        *G<u32>(r4 + 0x1b4) = 0xffffffff;
        *G<u32>(r4 + 0x1b8) = 0xffffffff;
        *G<u32>(r4 + 0x1bc) = 0xffffffff;
        t372 = *G<u32>(r4 + 0x10);
        r3 = t372;
        r1 = 0xffffffff;
        if (t372 != 0) {
            *G<u32>(r4 + 0x348) = r1;
            *G<u32>(r4 + 0x34c) = r1;
            *G<u32>(r4 + 0x350) = r1;
        }
        r12 = 0;
        r3 = 0;
    L_283cc4:
        *G<u32>((r4 + (r12 << 2)) + 0x7d8) = r1;
        *G<u32>((r4 + ((r12 + 1) << 2)) + 0x7d8) = r1;
        cnd_283cc4 = (s32)(r3 + 2) < (s32)6;
        r14 = r4 + (r12 << 2);
        r3 = r3 + 2;
        r5 = r4 + ((r12 + 1) << 2);
        r12 = r12 + 2;
        if (cnd_283cc4) goto L_283cc4;
        t373 = *G<u32>(r0);
        *G<u32>(r0) = (t373 | 0x2000000) | 0x13c;
        t374 = *G<u32>(r0 + 0xf8);
        t375 = *G<u32>(r4 + 0xe2c);
        r1 = (t373 | 0x2000000) | 0x13c;
        r3 = t374;
        r12 = t375;
        if (t374 != t375) {
            *G<u8>(r0 + 0x104) = r2;
            *G<u8>(r0 + 0x107) = r2;
            *G<u32>(r0) = r1 | 0x400;
            *G<u32>(r0 + 0xf8) = r2;
            r1 = r1 | 0x400;
        }
        t376 = *G<u32>(r0 + 0xfc);
        t377 = *G<u32>(r4 + 0xe30);
        r1 = t376;
        r3 = t377;
        if (t376 != t377) {
            t378 = *G<u32>(r0);
            *G<u8>(r0 + 0x105) = r2;
            *G<u32>(r0) = t378 | 0x800;
            *G<u32>(r0 + 0xfc) = r2;
            r1 = t378 | 0x800;
        }
        t379 = *G<u32>(r0 + 0x100);
        t380 = *G<u32>(r4 + 0xe34);
        r1 = t379;
        r3 = t380;
        if (t379 != t380) {
            t381 = *G<u32>(r0);
            *G<u8>(r0 + 0x106) = r2;
            *G<u32>(r0) = t381 | 0x1000;
            *G<u32>(r0 + 0x100) = r2;
            r1 = t381 | 0x1000;
        }
        *G<u8>(r4 + 0x17) = r2;
        t382 = *G<u8>(r4 + 0x424);
        *G<u8>(r0 + 0x1b) = t382;
        r1 = t382;
    }
    t384 = *G<u32>(*G<u32>(r4 + 0xc));
    *G<u32>(r4 + 0x414) = t384;
    return t384;
}

// 0x283d98: machine-generated draft
// not decompiled yet: sub_321604, sub_321858, sub_3218EC
GFUNC(0x283d98, u32, sub_283D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_283dc4{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r8 = r2;
    r7 = r1;
    r5 = t2;
    r2 = t1;
    r1 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_283dc4:
        t3 = *G<u32>(r5 + 4);
        if (t3 != r0) { t4 = *G<u32>(r5); }
        cnd_283dc4 = (t3 != r0) && (((t3 != r0) ? t4 : r5) != 0);
        r1 = t3;
        r5 = ((t3 != r0) ? t4 : r5);
        if (cnd_283dc4) goto L_283dc4;
    }
    t5 = *G<u32>(0x541174);
    r6 = 0x541174;
    r12 = t5;
    r4 = ((t5 == 0) ? 0 : r4);
    if (t5 != 0) {
        t6 = fcallx(r12, 0x10000, 0x100, 0, 0xc, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
        r4 = t6;
    }
    t7 = (u32)sub_3218EC(r8, 0, r2);
    t8 = *G<u32>(r6);
    r0 = ((t8 == 0) ? 0 : t7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r12 = t8;
    if (t8 != 0) {
        t9 = fcall(r12, 0x10000, 0x100, 0, r0 + 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t10 = *G<u32>(r5 + 0x18);
    r6 = t10;
    if (t10 != 0) {
    L_283e40:
        t12 = (u32)sub_321604(*G<u32>(r6), r8);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_283e84;
        t13 = *G<u32>(r6 + 8);
        r6 = t13;
        if (t13 != 0) goto L_283e40;
    }
L_283e64:
    t15 = (u32)sub_321858(*G<u32>(r4), r8);
    *G<u32>(r4 + 4) = r7;
    t16 = *G<u32>(r5 + 0x18);
    *G<u32>(r4 + 8) = t16;
    *G<u32>(r5 + 0x18) = r4;
    return t16;
L_283e84:
    t17 = *G<u32>(0x541178);
    r9 = 0x541178;
    r12 = t17;
    if (t17 != 0) {
        t19 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r4));
        t20 = *G<u32>(r9);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r12 = t20;
        r14 = 0;
        if (t20 != 0) {
            t21 = fcall(r12, 0x10000, 0x100, 0, r4);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t21;
            r14 = 0;
        }
    }
    *G<u32>(r6 + 4) = r7;
    if (r6 == 0) goto L_283e64;
    return r0;
}

// 0x283ee4: machine-generated draft
// not decompiled yet: sub_30D5D0
GFUNC(0x283ee4, u32, sub_283EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_283f08{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
    r3 = 0x54cca0;
    r1 = t2;
    r2 = t1;
    r12 = (t1 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808;
    r4 = t2;
    if (t2 != 0) {
    L_283f08:
        t3 = *G<u32>(r1 + 8);
        if (t3 != r0) { t4 = *G<u32>(r1 + 0x18); }
        cnd_283f08 = (t3 != r0) && (((t3 != r0) ? t4 : r1) != 0);
        r2 = t3;
        r1 = ((t3 != r0) ? t4 : r1);
        if (cnd_283f08) goto L_283f08;
    }
    t5 = *G<u32>(r1 + 0x10);
    if (t5 != 0) { *G<u8>(r1 + 0x14) = ((t5 != 0) ? 1 : r0); }
    r2 = t5;
    r0 = ((t5 != 0) ? 1 : r0);
    if (t5 == 0) {
        r5 = r4;
        r1 = 0;
        if (r4 == 0) goto L_283fbc;
    L_283f3c:
        t6 = *G<u32>(r4 + 8);
        r2 = t6;
        if (t6 != r0) {
            t7 = *G<u32>(r4 + 0x18);
            r1 = r4;
            r4 = t7;
            if (t7 != 0) goto L_283f3c;
        }
        if (r1 != 0) { t8 = *G<u32>(r4 + 0x18); }
        if (r1 != 0) { *G<u32>(r1 + 0x18) = ((r1 != 0) ? t8 : r2); }
        r2 = ((r1 != 0) ? t8 : r2);
        if (r1 == 0) goto L_283fbc;
    L_283f68:
        t9 = *G<u32>(r3 + 4);
        if (t9 > r0) { *G<u32>(r3 + 4) = r0; }
        t10 = *G<u32>(r4);
        r1 = t9;
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r0 + 0x18);
            *G<u32>(r0 + 0x18) = t11 - 1;
            t12 = *G<u32>(r4);
            if (t11 == 1) { t13 = (u32)sub_30D5D0(t12, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            r1 = t11 - 1;
            r0 = ((t11 == 1) ? t13 : t12);
        }
        t14 = *G<u32>(0x541178);
        r0 = 0x541178;
        r12 = t14;
        if (t14 == 0) goto L_283fc8;
        return fcall(r12, 0x10000, 0x100, 0, r4);
    L_283fbc:
        t15 = *G<u32>(r5 + 0x18);
        *G<u32>(r12) = t15;
        r1 = t15;
        goto L_283f68;
    }
L_283fc8:
    return r0;
}

// 0x283fd4: machine-generated draft
GFUNC(0x283fd4, u32, sub_283FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_283ff4{}, cnd_284034{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r2 = t2;
    r12 = (r0 << 0x17) >> 0x17;
    r3 = t1;
    if (t2 != 0) {
    L_283ff4:
        t3 = *G<u32>(r2 + 4);
        if (t3 != r0) { t4 = *G<u32>(r2); }
        cnd_283ff4 = (t3 != r0) && (((t3 != r0) ? t4 : r2) != 0);
        r12 = t3;
        r2 = ((t3 != r0) ? t4 : r2);
        if (cnd_283ff4) goto L_283ff4;
    }
    *G<u8>(r2 + 0x14) = 1;
    if ((r1 + 1) == 0) { *G<u32>(r2 + 8) = r1; }
    r0 = 1;
    if ((r1 + 1) != 0) {
        t5 = *G<u32>((r3 + (((r1 << 0x17) >> 0x17) << 2)) + 0x808);
        r0 = t5;
        if (t5 != 0) {
        L_284034:
            t6 = *G<u32>(r0 + 8);
            if (t6 != r1) { t7 = *G<u32>(r0 + 0x18); }
            cnd_284034 = (t6 != r1) && (((t6 != r1) ? t7 : r0) != 0);
            r3 = t6;
            r0 = ((t6 != r1) ? t7 : r0);
            if (cnd_284034) goto L_284034;
        }
        t8 = *G<u32>(r0 + 0xc);
        r1 = t8;
        r3 = t8 - 0x8b31;
        if ((t8 - 0x8b00) != 0x31) goto L_28406c;
        t9 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t9 + 1;
        *G<u32>(r2 + 0xc) = r0;
        r1 = t9 + 1;
    }
L_284068:
    return r0;
L_28406c:
    r3 = r1 - 0x6001;
    if ((r1 - 0x6000) != 1) goto L_284068;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    *G<u32>(r2 + 0x10) = r0;
    return r0;
}

// 0x284090: machine-generated draft
// not decompiled yet: sub_30D5D0, sub_3216CC, sub_322234
GFUNC(0x284090, u32, sub_284090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t120{}, t122{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t18{}, t180{}, t181{}, t182{}, t184{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t294{}, t296{}, t297{}, t299{}, t3{}, t300{}, t301{}, t302{}, t303{}, t305{}, t306{}, t307{}, t308{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t316{}, t317{}, t319{}, t320{}, t322{}, t323{}, t324{}, t325{}, t326{}, t328{}, t329{}, t33{}, t330{}, t331{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t340{}, t341{}, t343{}, t344{}, t346{}, t347{}, t348{}, t349{}, t350{}, t351{}, t352{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t36{}, t361{}, t363{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t58{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t240{};
    float t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t379{}, t380{}, t381{}, t382{}, t383{}, t384{}, t385{}, t386{}, t387{}, t388{}, t389{}, t390{}, t391{};
    bool cnd_28418c{}, cnd_2841b4{}, cnd_2841dc{}, cnd_28437c{}, cnd_2843b8{}, cnd_284418{}, cnd_28446c{}, cnd_2845e8{}, cnd_284650{}, cnd_2846b0{}, cnd_2846f4{}, cnd_28471c{}, cnd_284800{}, cnd_284980{}, cnd_284a30{}, cnd_284a6c{}, cnd_284acc{}, cnd_284b1c{}, cnd_284b8c{}, cnd_284bf4{}, cnd_284d80{}, cnd_284dc4{}, cnd_284e18{}, cnd_285004{}, cnd_285198{}, cnd_285210{}, cnd_285244{};
    u32 fl_28483ca{}, fl_28483cb{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x10) = t1;
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(0x541174);
    r0 = t1 + (t2 << 2);
    r6 = 0x541174;
    r1 = t2;
    r12 = t3;
    r5 = (t1 + (t2 << 2)) + 8;
    if (t3 != 0) {
        t4 = fcallx(r12, 0x10000, 0x100, 0, 0x24, f0);
        t367 = xr.s3;
        t366 = xr.s2;
        t365 = xr.s1;
        t364 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        f0 = t364;
        f1 = t365;
        f2 = t366;
        f3 = t367;
        r4 = t4;
        if (t4 != 0) {
            *G<u32>(r4) = 0;
            *G<u32>(r4 + 4) = 0;
            *G<u32>(r4 + 8) = 0;
            *G<u32>(r4 + 0xc) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x18) = 0;
            *G<u32>(r4 + 0x1c) = 0;
            *G<u32>(r4 + 0x20) = 0;
            t5 = *G<u32>(r6);
            r0 = 0;
            r12 = t5;
            if (t5 != 0) {
                t7 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r5 + 0xc) << 2);
                t371 = xr.s3;
                t370 = xr.s2;
                t369 = xr.s1;
                t368 = xr.s0;
                r0 = t7;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t368;
                f1 = t369;
                f2 = t370;
                f3 = t371;
            }
            *G<u32>(r4) = r0;
            t8 = *G<u32>(r5 + 0xc);
            *G<u32>(r4 + 4) = t8;
            t9 = *G<u32>(r6);
            r0 = ((t9 == 0) ? 0 : t8);
            r12 = t9;
            if (t9 != 0) {
                t11 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r5 + 0x14) << 2);
                t375 = xr.s3;
                t374 = xr.s2;
                t373 = xr.s1;
                t372 = xr.s0;
                r0 = t11;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t372;
                f1 = t373;
                f2 = t374;
                f3 = t375;
            }
            *G<u32>(r4 + 8) = r0;
            *G<u32>(r4 + 0xc) = *G<u32>(r5 + 0x14);
            t13 = *G<u32>(r4);
            r1 = t13;
            if (!((t13 == 0) || (r0 == 0))) {
                t14 = *G<u32>(r5 + 0xc);
                t15 = *G<u32>(r5 + 8);
                r0 = t14;
                r1 = t15 + r5;
                r2 = ((t14 != 0) ? 0 : r2);
                if (t14 != 0) {
                L_28418c:
                    t16 = *G<u32>(r4);
                    t17 = *G<u32>(r1);
                    *G<u32>(t16 + (r2 << 2)) = t17;
                    cnd_28418c = r0 != 1;
                    r3 = t16;
                    r12 = t17;
                    r1 = r1 + 4;
                    r0 = r0 - 1;
                    r2 = r2 + 1;
                    if (cnd_28418c) goto L_28418c;
                }
                t18 = *G<u32>(r5 + 0x10);
                t19 = *G<u32>(r5 + 0x14);
                r0 = t18 + r5;
                r1 = t19;
                if (t19 != 0) {
                    cnd_2841b4 = (r1 & 1) != 1;
                    r1 = r1 & 1;
                    if (!(cnd_2841b4)) {
                        t20 = *G<u32>(r4 + 8);
                        t21 = *G<u32>(r0);
                        *G<u32>(t20) = t21;
                        r2 = t20;
                        r3 = t21;
                        r0 = r0 + 8;
                    }
                    t22 = *G<u32>(r5 + 0x14);
                    r2 = ((t22 > r1) ? 4 : t22);
                    if (t22 > r1) {
                    L_2841dc:
                        t23 = *G<u32>(r4 + 8);
                        *G<u32>(t23 + (r1 << 2)) = *G<u32>(r0);
                        t25 = *G<u32>(r4 + 8);
                        t26 = *G<u32>(r0 + 8);
                        *G<u32>(t25 + (r2 + (r1 << 2))) = t26;
                        t27 = *G<u32>(r5 + 0x14);
                        cnd_2841dc = t27 > (r1 + 2);
                        r12 = t26;
                        r3 = t27;
                        r0 = r0 + 0x10;
                        r7 = t25;
                        r1 = r1 + 2;
                        if (cnd_2841dc) goto L_2841dc;
                    }
                }
                t28 = *G<u32>(r6);
                r12 = t28;
                r0 = ((t28 == 0) ? 0 : r0);
                if (t28 != 0) {
                    t31 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(*G<u32>(fr + 0x10) + 4) * 0xe8);
                    t379 = xr.s3;
                    t378 = xr.s2;
                    t377 = xr.s1;
                    t376 = xr.s0;
                    r0 = t31;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t376;
                    f1 = t377;
                    f2 = t378;
                    f3 = t379;
                }
                *G<u32>(r4 + 0x10) = r0;
                t33 = *G<u32>(*G<u32>(fr + 0x10) + 4);
                *G<u32>(r4 + 0x14) = t33;
                r1 = t33;
                if (r0 != 0) {
                    t36 = (u32)sub_322234(r0, *G<u32>(*G<u32>(fr + 0x10) + 4) * 0xe8);
                    t39 = *G<u32>(*G<u32>(fr + 0x10) + 4);
                    *G<u32>(fr + 8) = 0;
                    t40 = *G<u32>(fr + 0x10);
                    *G<u32>(fr + 0xc) = t40 + 8;
                    r1 = t39;
                    r2 = 0;
                    r0 = t40 + 8;
                    r3 = 0;
                    r14 = 0;
                    if (t39 > 0) {
                    L_284288:
                        t41 = *G<u32>(fr + 8);
                        t42 = *G<u32>(fr + 0xc);
                        t43 = *G<u32>(fr + 0x28);
                        t44 = *G<u32>(t42 + (t41 << 2));
                        t45 = *G<u32>(fr + 8);
                        t46 = *G<u32>(r4 + 0x10);
                        *G<u8>(t46 + (((t45 << 5) - (t45 + (t45 << 1))) << 3)) = *G<u8>((t44 + t43) + 6);
                        t48 = *G<u8>((t44 + t43) + 7);
                        *G<u8>(*G<u32>(r4 + 0x10) + (1 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = t48 & 1;
                        t50 = *G<u32>(r4 + 0x10);
                        *G<u8>(t50 + (2 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u8>((t44 + t43) + 0x14);
                        t52 = *G<u32>(r4 + 0x10);
                        *G<u8>(t52 + (3 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u8>((t44 + t43) + 0x15);
                        t54 = *G<u32>(r4 + 0x10);
                        *G<u8>(t54 + (4 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u8>((t44 + t43) + 0x16);
                        t56 = *G<u32>(r4 + 0x10);
                        *G<u8>(t56 + (5 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u8>((t44 + t43) + 0x17);
                        t58 = *G<u32>(r4 + 0x10);
                        *G<u16>(t58 + (6 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u16>((t44 + t43) + 0x10);
                        t60 = *G<u32>(r4 + 0x10);
                        *G<u16>(t60 + (8 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u16>((t44 + t43) + 0x12);
                        t62 = *G<u32>(r4 + 0x10);
                        t63 = *G<u32>((t44 + t43) + 8);
                        *G<u32>(t62 + (0x14 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = t63;
                        t64 = *G<u32>(r4 + 0x10);
                        *G<u32>(t64 + (0x18 + (((t45 << 5) - (t45 + (t45 << 1))) << 3))) = *G<u32>((t44 + t43) + 0xc);
                        t66 = *G<u32>((t44 + t43) + 0x1c);
                        t67 = *G<u32>((t44 + t43) + 0x18);
                        r0 = t66;
                        r1 = t67;
                        r2 = t64;
                        r12 = 8 + (((t45 << 5) - (t45 + (t45 << 1))) << 3);
                        r6 = t44 + t43;
                        r3 = t63;
                        r5 = (t45 << 5) - (t45 + (t45 << 1));
                        r7 = t67 + (t44 + t43);
                        if (t66 != 0) {
                            t68 = (((r0 & 1) > 0) ? ((((r0 & 1) > 0) ? 0x34 : r2) + (r5 << 3)) : r3);
                            cnd_28437c = (r0 & 1) <= 0;
                            r2 = (((r0 & 1) > 0) ? 0x34 : r2);
                            r1 = 0;
                            r3 = t68;
                            r0 = r0 & 1;
                            if (!(cnd_28437c)) {
                            L_284394:
                                t69 = *G<u16>(r7 + ((r1 + (r1 << 2)) << 2));
                                r2 = t69;
                                if (t69 == 2) {
                                    t70 = *G<u32>(r4 + 0x10);
                                    t71 = *G<u32>(t70 + r3);
                                    *G<u32>(t70 + r3) = t71 + 1;
                                    r2 = t70;
                                    r12 = t71 + 1;
                                }
                                cnd_2843b8 = (r1 + 1) < r0;
                                r1 = r1 + 1;
                                if (cnd_2843b8) goto L_284394;
                            }
                            t72 = *G<u32>(r6 + 0x1c);
                            t73 = ((r0 < t72) ? (((r0 < t72) ? 0x34 : t72) + (r5 << 3)) : ((r0 < t72) ? 0x34 : t72));
                            r1 = t73;
                            if (r0 < t72) {
                            L_2843d8:
                                t74 = *G<u16>(r7 + ((r0 + (r0 << 2)) << 2));
                                r2 = r7 + ((r0 + (r0 << 2)) << 2);
                                r3 = t74;
                                if (t74 == 2) {
                                    t75 = *G<u32>(r4 + 0x10);
                                    t76 = *G<u32>(t75 + r1);
                                    *G<u32>(t75 + r1) = t76 + 1;
                                    r3 = t75;
                                    r12 = t76 + 1;
                                }
                                t77 = *G<u16>(r2 + 0x14);
                                r2 = t77;
                                if (t77 == 2) {
                                    t78 = *G<u32>(r4 + 0x10);
                                    t79 = *G<u32>(t78 + r1);
                                    *G<u32>(t78 + r1) = t79 + 1;
                                    r2 = t78;
                                    r3 = t79 + 1;
                                }
                                t80 = *G<u32>(r6 + 0x1c);
                                cnd_284418 = t80 > (r0 + 2);
                                r2 = t80;
                                r0 = r0 + 2;
                                if (cnd_284418) goto L_2843d8;
                            }
                        }
                        t81 = *G<u32>(r4 + 0x10);
                        *G<u32>(fr + 0) = 0x34 + (r5 << 3);
                        t82 = *G<u32>(t81 + (0x34 + (r5 << 3)));
                        r1 = t82;
                        r0 = 0x34 + (r5 << 3);
                        if (t82 != 0) {
                            t83 = *G<u32>(0x541174);
                            r0 = ((t83 == 0) ? 0 : 0x541174);
                            r12 = t83;
                            if (t83 != 0) {
                                t84 = fcallx(r12, 0x10000, 0x100, 0, r1 << 4, 0.0f, 0.0f, *G<u32>(fr + 0));
                                t383 = xr.s3;
                                t382 = xr.s2;
                                t381 = xr.s1;
                                t380 = xr.s0;
                                r3 = 0;
                                r2 = 0;
                                r1 = 0;
                                r0 = t84;
                                r14 = 0;
                                f0 = t380;
                                f1 = t381;
                                f2 = t382;
                                f3 = t383;
                            }
                            t85 = *G<u32>(r4 + 0x10);
                            *G<u32>(t85 + (0x30 + (r5 << 3))) = r0;
                            t86 = *G<u32>(r4 + 0x10);
                            cnd_28446c = r0 == 0;
                            r2 = t85;
                            r1 = 0x30 + (r5 << 3);
                            r0 = t86;
                            if (cnd_28446c) goto L_2851c4;
                            t87 = *G<u32>(fr + 0);
                            *G<u32>(r0 + t87) = 0;
                            r2 = t87;
                            r1 = 0;
                        }
                        t88 = *G<u32>(r6 + 0x1c);
                        r0 = t88;
                        r1 = 0;
                        if (t88 > 0) {
                            *G<u32>(fr + 4) = 0x1c + (r5 << 3);
                            r2 = 0x30 + (r5 << 3);
                            r0 = 0x30;
                            r12 = 4;
                            r8 = 8;
                            r10 = 0xc;
                        L_2844c4:
                            t89 = *G<u16>(r7 + ((r1 + (r1 << 2)) << 2));
                            r0 = r7 + ((r1 + (r1 << 2)) << 2);
                            r3 = t89;
                            if (t89 != 0) {
                                if (r3 == 1) goto L_28451c;
                                if (r3 != 2) goto L_2845e8;
                                goto L_284544;
                            }
                            t90 = *G<u32>(r0 + 4);
                            r3 = t90;
                            if (t90 == 0) goto L_2845e8;
                            t91 = *G<u32>(r4 + 0x10);
                            t92 = *G<u32>(fr + 4);
                            t93 = *G<u16>(r0 + 2);
                            t94 = *G<u32>(t91 + t92);
                            t95 = *G<u32>(fr + 4);
                            *G<u32>(t91 + t95) = t94 | lslr(1, t93);
                            r3 = t91;
                            r9 = t94 | lslr(1, t93);
                            r11 = t93;
                            r0 = t95;
                            goto L_2845e8;
                        L_28451c:
                            t96 = *G<u16>(r0 + 2);
                            r3 = t96;
                            if (t96 >= 4) goto L_2845e8;
                            t97 = *G<u32>(r4 + 0x10);
                            t98 = *G<u32>(r0 + 4);
                            *G<u32>((t97 + (r5 << 3)) + (0x20 + (r3 << 2))) = t98;
                            r9 = t97;
                            r11 = t98;
                            r0 = 0x20 + (r3 << 2);
                            r3 = t97 + (r5 << 3);
                            goto L_2845e8;
                        L_284544:
                            t99 = *G<u32>(r4 + 0x10);
                            t100 = *G<u32>(fr + 0);
                            t101 = *G<u16>(r0 + 2);
                            t102 = *G<u32>(t99 + r2);
                            *G<u32>(t102 + (*G<u32>(t99 + t100) << 4)) = t101;
                            t104 = *G<u32>(r4 + 0x10);
                            t105 = *G<u32>(fr + 0);
                            t106 = *G<u32>(r0 + 0x10);
                            t107 = *G<u32>(r0 + 0xc);
                            t108 = *G<u32>(t104 + t105);
                            *G<u32>(*G<u32>(t104 + r2) + (r12 + (t108 << 4))) = (t106 << 8) | (t107 >> 0x10);
                            t110 = *G<u32>(r4 + 0x10);
                            t111 = *G<u32>(fr + 0);
                            t112 = *G<u32>(r0 + 0xc);
                            t113 = *G<u32>(r0 + 8);
                            t114 = *G<u32>(t110 + t111);
                            *G<u32>(*G<u32>(t110 + r2) + (r8 + (t114 << 4))) = (t112 << 0x10) | (t113 >> 8);
                            t116 = *G<u32>(r4 + 0x10);
                            t117 = *G<u32>(fr + 0);
                            t118 = *G<u32>(r0 + 4);
                            t119 = *G<u32>(r0 + 8);
                            t120 = *G<u32>(t116 + t117);
                            *G<u32>(*G<u32>(t116 + r2) + (r10 + (t120 << 4))) = t118 | (t119 << 0x18);
                            t122 = *G<u32>(r4 + 0x10);
                            t124 = *G<u32>(t122 + *G<u32>(fr + 0));
                            t125 = *G<u32>(fr + 0);
                            *G<u32>(t122 + t125) = t124 + 1;
                            r3 = t125;
                            r9 = t124 + 1;
                            r11 = t120;
                            r14 = t113;
                            r0 = t122;
                        L_2845e8:
                            t126 = *G<u32>(r6 + 0x1c);
                            cnd_2845e8 = t126 > (r1 + 1);
                            r0 = t126;
                            r1 = r1 + 1;
                            if (cnd_2845e8) goto L_2844c4;
                        }
                        *G<u32>(*G<u32>(r4 + 0x10) + (0xc + (r5 << 3))) = 0;
                        r1 = 1;
                        r3 = 0xc;
                        r12 = 0;
                        r2 = 0xc + (r5 << 3);
                        r0 = 0;
                    L_284614:
                        t128 = *G<u16>(r6 + 0x10);
                        r3 = t128;
                        if ((t128 & lslr(r1, r0)) != 0) {
                            t129 = *G<u32>(r4 + 0x10);
                            t130 = *G<u32>(t129 + r2);
                            *G<u32>(t129 + r2) = t130 + 1;
                            r3 = t129;
                            r7 = t130 + 1;
                        }
                        t131 = *G<u16>(r6 + 0x10);
                        r7 = t131;
                        r3 = r0 + 1;
                        if ((t131 & lslr(r1, (r0 + 1))) != 0) {
                            t132 = *G<u32>(r4 + 0x10);
                            t133 = *G<u32>(t132 + r2);
                            *G<u32>(t132 + r2) = t133 + 1;
                            r3 = t132;
                            r7 = t133 + 1;
                        }
                        cnd_284650 = (r0 + 2) < 0x10;
                        r0 = r0 + 2;
                        if (cnd_284650) goto L_284614;
                        t134 = *G<u32>(r4 + 0x10);
                        *G<u32>(t134 + (0x10 + (r5 << 3))) = 0;
                        r7 = t134;
                        r3 = 0x10;
                        r2 = 0x10 + (r5 << 3);
                        r0 = 0;
                    L_284670:
                        t135 = *G<u16>(r6 + 0x12);
                        r3 = t135;
                        if ((t135 & lslr(r1, r0)) != 0) {
                            t136 = *G<u32>(r4 + 0x10);
                            t137 = *G<u32>(t136 + r2);
                            *G<u32>(t136 + r2) = t137 + 1;
                            r3 = t136;
                            r12 = t137 + 1;
                        }
                        t138 = *G<u16>(r6 + 0x12);
                        r3 = t138;
                        r12 = r0 + 1;
                        r1 = 1;
                        if ((t138 & lslr(1, (r0 + 1))) != 0) {
                            t139 = *G<u32>(r4 + 0x10);
                            t140 = *G<u32>(t139 + r2);
                            *G<u32>(t139 + r2) = t140 + 1;
                            r3 = t139;
                            r12 = t140 + 1;
                        }
                        cnd_2846b0 = (r0 + 2) < 0x10;
                        r0 = r0 + 2;
                        if (cnd_2846b0) goto L_284670;
                        t141 = *G<u32>(r6 + 0x28);
                        *G<u32>(fr + 0) = t141 + r6;
                        t142 = *G<u32>(r6 + 0x2c);
                        t143 = *G<u16>(r6 + 0x12);
                        r0 = t141 + r6;
                        r1 = t142;
                        r7 = t143;
                        r2 = ((t142 != 0) ? ((t141 + r6) + 2) : r2);
                        r3 = ((t142 != 0) ? 1 : r3);
                        if (t142 != 0) {
                        L_2846e0:
                            t144 = *G<u16>(r0);
                            r12 = t144;
                            if (t144 == 9) {
                                t145 = *G<u16>(r2);
                                r12 = t145;
                                r7 = r7 & ~lslr(r3, t145);
                            }
                            cnd_2846f4 = r1 != 1;
                            r1 = r1 - 1;
                            r0 = r0 + 8;
                            r2 = r2 + 8;
                            if (cnd_2846f4) goto L_2846e0;
                        }
                        t146 = *G<u32>(r4 + 0x10);
                        *G<u32>((t146 + (r5 << 3)) + 0x38) = 0x1f1f1f1f;
                        r12 = t146 + (r5 << 3);
                        r1 = 0x1f1f1f1f;
                        r0 = 1;
                        r2 = 1;
                    L_28471c:
                        *G<u32>((*G<u32>(r4 + 0x10) + (r5 << 3)) + (0x38 + (r0 << 2))) = r1;
                        t148 = *G<u32>(r4 + 0x10);
                        *G<u32>((t148 + (r5 << 3)) + (0x38 + ((r0 + 1) << 2))) = r1;
                        cnd_28471c = (r2 + 2) < 7;
                        r12 = t148 + (r5 << 3);
                        r3 = 0x38;
                        r8 = t148;
                        r2 = r2 + 2;
                        r9 = 0x38 + ((r0 + 1) << 2);
                        r0 = r0 + 2;
                        if (cnd_28471c) goto L_28471c;
                        t149 = *G<u32>(r6 + 0x2c);
                        *G<u32>(fr + 4) = 0;
                        r1 = t149;
                        r0 = 0;
                        if (t149 > 0) {
                        L_284768:
                            t150 = *G<u32>(fr + 0);
                            t152 = *G<u16>(t150 + (*G<u32>(fr + 4) << 3));
                            r0 = t152;
                            r1 = 0;
                            r12 = 0;
                            r3 = 0;
                            switch (t152) {
                                case 0: goto L_2847e8;
                                case 1: goto L_2847b4;
                                case 2: goto L_2847bc;
                                case 3: goto L_2847d4;
                                case 4: goto L_2847c4;
                                case 5: goto L_2847dc;
                                case 6: goto L_2847e4;
                                case 7: goto L_2847e8;
                                case 8: goto L_2847cc;
                                case 9: goto L_28498c;
                            }
                            goto L_2847e8;
                        L_2847b4:
                            r1 = 4;
                            goto L_2847e8;
                        L_2847bc:
                            r1 = 8;
                            goto L_2847e8;
                        L_2847c4:
                            r1 = 0x10;
                            goto L_2847e8;
                        L_2847cc:
                            r1 = 0x12;
                            goto L_2847e8;
                        L_2847d4:
                            r1 = 0xc;
                            goto L_2847e8;
                        L_2847dc:
                            r1 = 0xe;
                            goto L_2847e8;
                        L_2847e4:
                            r1 = 0x16;
                        L_2847e8:
                            t153 = *G<u32>(fr + 0);
                            t154 = *G<u32>(fr + 4);
                            t155 = *G<u16>((t153 + (t154 << 3)) + 2);
                            r0 = 0;
                            r2 = t155;
                            r8 = t153 + (t154 << 3);
                            if (t155 != 0) {
                            L_284800:
                                cnd_284800 = r2 != (r0 + 1);
                                r9 = lsrr(r7, r0);
                                r12 = (((lsrr(r7, r0) & 1) != 0) ? (r12 + 1) : r12);
                                r0 = r0 + 1;
                                if (cnd_284800) goto L_284800;
                            }
                            r9 = 0x38;
                            r0 = 0x54 + (r5 << 3);
                            r2 = 0;
                            r12 = 0x38 + (r12 << 2);
                        L_28482c:
                            t156 = *G<u16>(r8 + 4);
                            r10 = t156;
                            r9 = 1;
                            if ((t156 & lslr(1, r2)) != 0) {
                                t157 = *G<u32>(r4 + 0x10);
                                t158 = *G<u32>((t157 + (r5 << 3)) + r12);
                                *G<u32>((t157 + (r5 << 3)) + r12) = t158 & ~lslr(0xff, (r2 << 3));
                                t159 = *G<u32>(r4 + 0x10);
                                *G<u32>((t159 + (r5 << 3)) + r12) = (t158 & ~lslr(0xff, (r2 << 3))) | lslr(r1, (r2 << 3));
                                fl_28483ca = r1;
                                fl_28483cb = 0xe;
                                r9 = t159 + (r5 << 3);
                                r11 = r2 << 3;
                                r10 = (t158 & ~lslr(0xff, (r2 << 3))) | lslr(r1, (r2 << 3));
                                r14 = t158;
                                r3 = r3 + 1;
                                if (r1 != 0xe) {
                                    if ((s32)fl_28483ca <= (s32)fl_28483cb) {
                                        if (r1 == 2) goto L_2848bc;
                                        if (r1 == 4) goto L_284920;
                                        if (r1 == 8) goto L_2848cc;
                                        if (r1 != 0xc) goto L_284930;
                                        goto L_2848dc;
                                    }
                                    if (r1 == 0x10) goto L_28490c;
                                    if (r1 == 0x12) goto L_284920;
                                    if (r1 != 0x16) goto L_284930;
                                    goto L_2848fc;
                                L_2848bc:
                                    t160 = *G<u32>(r4 + 0x10);
                                    t161 = *G<u32>(t160 + r0);
                                    r9 = t160;
                                    r10 = t161 | 1;
                                    goto L_284918;
                                L_2848cc:
                                    t162 = *G<u32>(r4 + 0x10);
                                    t163 = *G<u32>(t162 + r0);
                                    r9 = t162;
                                    r10 = t163 | 2;
                                    goto L_284918;
                                L_2848dc:
                                    t164 = *G<u32>(r4 + 0x10);
                                    t165 = *G<u32>(t164 + r0);
                                    r9 = t164;
                                    r10 = t165 | 0x100;
                                    goto L_284918;
                                }
                                t166 = *G<u32>(r4 + 0x10);
                                t167 = *G<u32>(t166 + r0);
                                r9 = t166;
                                r10 = t167 | 0x200;
                                goto L_284918;
                            L_2848fc:
                                t168 = *G<u32>(r4 + 0x10);
                                t169 = *G<u32>(t168 + r0);
                                r9 = t168;
                                r10 = t169 | 0x400;
                                goto L_284918;
                            L_28490c:
                                t170 = *G<u32>(r4 + 0x10);
                                t171 = *G<u32>(t170 + r0);
                                r9 = t170;
                                r10 = t171 | 0x10000;
                            L_284918:
                                *G<u32>(r9 + r0) = r10;
                                goto L_284930;
                            L_284920:
                                t172 = *G<u32>(r4 + 0x10);
                                t173 = *G<u32>(t172 + r0);
                                *G<u32>(t172 + r0) = t173 | 0x1000000;
                                r9 = t172;
                                r10 = t173 | 0x1000000;
                            L_284930:
                                r1 = r1 + 1;
                            }
                            t174 = *G<u16>(r8);
                            r9 = t174 - 3;
                            switch (t174 - 3) {
                                case 0: goto L_28496c;
                                case 1: goto L_284960;
                                case 2: goto L_28496c;
                                case 3: goto L_28496c;
                                case 4: goto L_284980;
                                case 5: goto L_284978;
                            }
                            goto L_284980;
                        L_284960:
                            if (r3 == 1) goto L_28498c;
                            goto L_284980;
                        L_28496c:
                            if (r3 == 2) goto L_28498c;
                            goto L_284980;
                        L_284978:
                            if (r3 == 3) goto L_28498c;
                        L_284980:
                            cnd_284980 = (s32)(r2 + 1) < (s32)4;
                            r2 = r2 + 1;
                            if (cnd_284980) goto L_28482c;
                        L_28498c:
                            t175 = *G<u32>(fr + 4);
                            t176 = *G<u32>(r6 + 0x2c);
                            *G<u32>(fr + 4) = t175 + 1;
                            r0 = t175 + 1;
                            r1 = t176;
                            if (t176 > (t175 + 1)) goto L_284768;
                        }
                        t177 = *G<u32>(r6 + 0x2c);
                        r1 = t177;
                        if (t177 == r0) {
                            t178 = *G<u32>(0x541174);
                            r8 = 0x541174;
                            r12 = t178;
                            r0 = ((t178 == 0) ? 0 : r0);
                            if (t178 != 0) {
                                t180 = fcallx(r12, 0x10000, 0x100, 0, *G<u32>(r6 + 0x3c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                                t387 = xr.s3;
                                t386 = xr.s2;
                                t385 = xr.s1;
                                t384 = xr.s0;
                                r3 = 0;
                                r2 = 0;
                                r1 = 0;
                                r0 = t180;
                                r14 = 0;
                                f0 = t384;
                                f1 = t385;
                                f2 = t386;
                                f3 = t387;
                            }
                            t181 = *G<u32>(r4 + 0x10);
                            *G<u32>(fr + 0x14) = 0xe0 + (r5 << 3);
                            *G<u32>(t181 + (0xe0 + (r5 << 3))) = r0;
                            r2 = t181;
                            r1 = 0xe0 + (r5 << 3);
                            if (r0 != 0) {
                                t182 = *G<u32>(r6 + 0x38);
                                t184 = (u32)sub_3216CC(r0, t182 + r6, *G<u32>(r6 + 0x3c), r3);
                                t186 = *G<u32>(r4 + 0x10);
                                t187 = *G<u32>(r6 + 0x3c);
                                *G<u32>(t186 + (0xe4 + (r5 << 3))) = t187;
                                t188 = *G<u32>(r6 + 0x30);
                                t189 = *G<u32>(r6 + 0x34);
                                *G<u32>(fr + 4) = t188 + r6;
                                r1 = t188 + r6;
                                r2 = t187;
                                r0 = t189;
                                r3 = 0;
                                r14 = 0;
                                if (t189 != 0) {
                                    t190 = (((r0 & 1) > 0) ? ((((r0 & 1) > 0) ? 0x5c : r2) + (r5 << 3)) : (((r0 & 1) > 0) ? 0x5c : r2));
                                    cnd_284a30 = (r0 & 1) <= 0;
                                    r0 = r0 & 1;
                                    r2 = t190;
                                    r1 = 0;
                                    if (!(cnd_284a30)) {
                                    L_284a48:
                                        t192 = *G<u16>((*G<u32>(fr + 4) + (r1 << 3)) + 4);
                                        r3 = t192;
                                        if (t192 >= 0x10) {
                                            t193 = *G<u32>(r4 + 0x10);
                                            t194 = *G<u32>(t193 + r2);
                                            *G<u32>(t193 + r2) = t194 + 1;
                                            r3 = t193;
                                            r12 = t194 + 1;
                                        }
                                        cnd_284a6c = (r1 + 1) < r0;
                                        r1 = r1 + 1;
                                        if (cnd_284a6c) goto L_284a48;
                                    }
                                    t195 = *G<u32>(r6 + 0x34);
                                    t196 = ((r0 < t195) ? (((r0 < t195) ? 0x5c : t195) + (r5 << 3)) : ((r0 < t195) ? 0x5c : t195));
                                    r1 = t196;
                                    if (r0 < t195) {
                                    L_284a8c:
                                        t197 = *G<u32>(fr + 4);
                                        t198 = *G<u16>((t197 + (r0 << 3)) + 4);
                                        r2 = t197 + (r0 << 3);
                                        r3 = t198;
                                        if (t198 >= 0x10) {
                                            t199 = *G<u32>(r4 + 0x10);
                                            t200 = *G<u32>(t199 + r1);
                                            *G<u32>(t199 + r1) = t200 + 1;
                                            r3 = t199;
                                            r12 = t200 + 1;
                                        }
                                        t201 = *G<u16>(r2 + 0xc);
                                        r2 = t201;
                                        if (t201 >= 0x10) {
                                            t202 = *G<u32>(r4 + 0x10);
                                            t203 = *G<u32>(t202 + r1);
                                            *G<u32>(t202 + r1) = t203 + 1;
                                            r2 = t202;
                                            r3 = t203 + 1;
                                        }
                                        t204 = *G<u32>(r6 + 0x34);
                                        cnd_284acc = t204 > (r0 + 2);
                                        r2 = t204;
                                        r0 = r0 + 2;
                                        if (cnd_284acc) goto L_284a8c;
                                    }
                                }
                                t205 = *G<u32>(r4 + 0x10);
                                t206 = *G<u32>(t205 + (0x5c + (r5 << 3)));
                                r1 = t205;
                                r0 = t206;
                                r7 = 0x5c + (r5 << 3);
                                if (t206 != 0) {
                                    t207 = *G<u32>(r8);
                                    r12 = t207;
                                    r0 = ((t207 == 0) ? 0 : r0);
                                    if (t207 != 0) {
                                        t208 = fcallx(r12, 0x10000, 0x100, 0, (r0 + (r0 << 2)) << 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                                        t391 = xr.s3;
                                        t390 = xr.s2;
                                        t389 = xr.s1;
                                        t388 = xr.s0;
                                        r0 = t208;
                                        r2 = 0;
                                        r3 = 0;
                                        r1 = 0;
                                        r14 = 0;
                                        f0 = t388;
                                        f1 = t389;
                                        f2 = t390;
                                        f3 = t391;
                                    }
                                    t209 = *G<u32>(r4 + 0x10);
                                    *G<u32>(t209 + (0x58 + (r5 << 3))) = r0;
                                    t210 = *G<u32>(r4 + 0x10);
                                    if (r0 != 0) { *G<u32>(t210 + r7) = ((r0 != 0) ? 0 : (0x58 + (r5 << 3))); }
                                    cnd_284b1c = r0 == 0;
                                    r2 = t209;
                                    r1 = ((r0 != 0) ? 0 : (0x58 + (r5 << 3)));
                                    r0 = t210;
                                    if (cnd_284b1c) goto L_2851c4;
                                }
                                t211 = *G<u32>(r6 + 0x34);
                                r0 = t211;
                                r1 = 0;
                                if (t211 > 0) {
                                    *G<u32>(fr + 0) = 0x58 + (r5 << 3);
                                    r0 = 0x58 + (r5 << 3);
                                L_284b5c:
                                    t212 = *G<u32>(r4 + 0x10);
                                    t213 = *G<u32>(fr + 4);
                                    t214 = *G<u32>(fr + 0x14);
                                    t215 = *G<u32>(t213 + (r1 << 3));
                                    t216 = *G<u32>(t212 + t214);
                                    t217 = *G<u8>(t215 + t216);
                                    r8 = t212;
                                    r0 = t213 + (r1 << 3);
                                    r12 = t217;
                                    r9 = 0;
                                    r10 = t215 + t216;
                                    r2 = 0xffffffff;
                                    r3 = 0;
                                    if (t217 != 0) {
                                    L_284b8c:
                                        t218 = (u32)(s32)*G<s8>(r10 + r3);
                                        cnd_284b8c = (t218 == 0x2e) || ((((t218 == 0x2e) ? r3 : r2) + 1) == 0);
                                        r12 = t218;
                                        r2 = ((t218 == 0x2e) ? r3 : r2);
                                        if (!(cnd_284b8c)) {
                                            if ((r12 == 0x78) || (r12 == 0x79)) goto L_284bdc;
                                            r2 = (((r12 != 0x7a) && (r12 != 0x77)) ? 0xffffffff : r2);
                                            r9 = (((r12 != 0x7a) && (r12 != 0x77)) ? 0 : r9);
                                            if ((r12 == 0x7a) || (r12 == 0x77)) goto L_284bdc;
                                        }
                                    L_284bc0:
                                        t219 = *G<u8>(r10 + (r3 + 1));
                                        r3 = r3 + 1;
                                        r12 = t219;
                                        if (t219 != 0) goto L_284b8c;
                                        if (r9 != 0) goto L_284be8;
                                        goto L_284be4;
                                    L_284bdc:
                                        r9 = r9 + 1;
                                        goto L_284bc0;
                                    }
                                L_284be4:
                                    r9 = 4;
                                L_284be8:
                                    t220 = *G<u16>(r0 + 6);
                                    r3 = t220;
                                    if (t220 < 0x10) {
                                        t221 = *G<u16>(r0 + 4);
                                        cnd_284bf4 = r3 == t221;
                                        r12 = t221;
                                        r3 = r3 - t221;
                                        if (!(cnd_284bf4)) {
                                            if (r3 == 1) goto L_284ca0;
                                            if (r3 == 2) goto L_284cb8;
                                            if (r3 != 3) goto L_284ce4;
                                            goto L_284cd0;
                                        }
                                        if (r9 != 1) {
                                            if (r9 == 2) goto L_284c58;
                                            if (r9 == 3) goto L_284c70;
                                            if (r9 != 4) goto L_284ce4;
                                            goto L_284c88;
                                        }
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x1406;
                                        r9 = r8 + (r5 << 3);
                                        r3 = 0x60 + (r12 << 3);
                                        r8 = 0x1406;
                                        goto L_284ce4;
                                    L_284c58:
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x8b50;
                                        r9 = r8 + (r5 << 3);
                                        r3 = 0x60 + (r12 << 3);
                                        r8 = 0x8b50;
                                        goto L_284ce4;
                                    L_284c70:
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x8b51;
                                        r3 = 0x8b51;
                                        r9 = 0x60;
                                        r8 = r8 + (r5 << 3);
                                        r12 = 0x60 + (r12 << 3);
                                        goto L_284ce4;
                                    L_284c88:
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x8b52;
                                        r9 = r8 + (r5 << 3);
                                        r3 = 0x60 + (r12 << 3);
                                        r8 = 0x8b52;
                                        goto L_284ce4;
                                    L_284ca0:
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x8b5a;
                                        r9 = r8 + (r5 << 3);
                                        r3 = 0x60 + (r12 << 3);
                                        r8 = 0x8b5a;
                                        goto L_284ce4;
                                    L_284cb8:
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x8b5b;
                                        r3 = 0x8b5b;
                                        r9 = 0x60;
                                        r8 = r8 + (r5 << 3);
                                        r12 = 0x60 + (r12 << 3);
                                        goto L_284ce4;
                                    L_284cd0:
                                        *G<u32>((r8 + (r5 << 3)) + (0x60 + (r12 << 3))) = 0x8b5c;
                                        r9 = r8 + (r5 << 3);
                                        r3 = 0x60 + (r12 << 3);
                                        r8 = 0x8b5c;
                                    L_284ce4:
                                        t222 = *G<u16>(r0 + 4);
                                        t223 = *G<u32>(r4 + 0x10);
                                        t224 = *G<u32>(r0);
                                        *G<u32>((t223 + (r5 << 3)) + (0x64 + (t222 << 3))) = t224;
                                        if ((r2 + 1) != 0) { *G<u8>(r10 + r2) = (((r2 + 1) != 0) ? 0 : t224); }
                                        r8 = 0x64 + (t222 << 3);
                                        r12 = t223;
                                        r3 = t223 + (r5 << 3);
                                        r0 = (((r2 + 1) != 0) ? 0 : t224);
                                    } else {
                                        if (r3 < 0x70) {
                                            t225 = *G<u32>(r8 + r7);
                                            t226 = *G<u32>(fr + 0);
                                            t227 = *G<u16>(r0 + 4);
                                            t228 = *G<u32>(r8 + t226);
                                            *G<u32>(t228 + (0x10 + ((t225 + (t225 << 2)) << 2))) = (r3 - t227) + 1;
                                            r12 = 0x10 + ((t225 + (t225 << 2)) << 2);
                                            r14 = 0x10;
                                            r11 = t227;
                                            r8 = t228;
                                            r3 = (r3 - t227) + 1;
                                            if (r9 != 1) {
                                                if (r9 == 2) goto L_284d80;
                                                if (r9 == 3) goto L_284dc4;
                                                if (r9 != 4) goto L_284e3c;
                                                goto L_284e18;
                                            }
                                            t229 = *G<u32>(r4 + 0x10);
                                            t230 = *G<u32>(fr + 0);
                                            t231 = *G<u32>(t229 + r7);
                                            r3 = *G<u32>(t229 + t230);
                                            r9 = t230;
                                            r12 = 0x1406;
                                            r8 = t231 + (t231 << 2);
                                            goto L_284da0;
                                        L_284d80:
                                            t233 = *G<u32>(r4 + 0x10);
                                            cnd_284d80 = (r3 & 1) == 0;
                                            r3 = t233;
                                            if (cnd_284d80) goto L_284da8;
                                            t234 = *G<u32>(fr + 0);
                                            t235 = *G<u32>(r3 + r7);
                                            t236 = *G<u32>(r3 + t234);
                                            r8 = t235 + (t235 << 2);
                                            r9 = t235;
                                            r12 = 0x8b50;
                                            r3 = t236;
                                        L_284da0:
                                            *G<u32>(r3 + (r8 << 2)) = r12;
                                            goto L_284e3c;
                                        L_284da8:
                                            t237 = *G<u32>(fr + 0);
                                            t238 = *G<u32>(r3 + r7);
                                            t239 = *G<u32>(r3 + t237);
                                            *G<u32>(t239 + ((t238 + (t238 << 2)) << 2)) = 0x8b5a;
                                            r12 = t238 + (t238 << 2);
                                            r9 = t238;
                                            r8 = 0x8b5a;
                                            r3 = t239;
                                            goto L_284e3c;
                                        L_284dc4:
                                            t240 = (u64)(s64)(s32)0x55555556 * (s64)(s32)r3;
                                            t241 = ((u32)(t240 >> 32) - (u32)((s32)(u32)(t240 >> 32) >> 0x1f)) - (((u32)(t240 >> 32) - (u32)((s32)(u32)(t240 >> 32) >> 0x1f)) << 2);
                                            t242 = *G<u32>(r4 + 0x10);
                                            cnd_284dc4 = (r3 + t241) == 0;
                                            r12 = t241;
                                            r8 = (u32)t240;
                                            r3 = t242;
                                            if (!(cnd_284dc4)) {
                                                t243 = *G<u32>(fr + 0);
                                                t244 = *G<u32>(r3 + r7);
                                                t245 = *G<u32>(r3 + t243);
                                                *G<u32>(t245 + ((t244 + (t244 << 2)) << 2)) = 0x8b51;
                                                r12 = t244 + (t244 << 2);
                                                r9 = t244;
                                                r8 = 0x8b51;
                                                r3 = t245;
                                                goto L_284e3c;
                                            }
                                            t246 = *G<u32>(fr + 0);
                                            t247 = *G<u32>(r3 + r7);
                                            t248 = *G<u32>(r3 + t246);
                                            *G<u32>(t248 + ((t247 + (t247 << 2)) << 2)) = 0x8b5b;
                                            r12 = t247 + (t247 << 2);
                                            r9 = t247;
                                            r8 = 0x8b5b;
                                            r3 = t248;
                                            goto L_284e3c;
                                        L_284e18:
                                            t249 = *G<u32>(r4 + 0x10);
                                            cnd_284e18 = (r3 & 3) == 0;
                                            r3 = t249;
                                            if (cnd_284e18) goto L_284ec4;
                                            t250 = *G<u32>(fr + 0);
                                            t251 = *G<u32>(r3 + r7);
                                            t252 = *G<u32>(r3 + t250);
                                            *G<u32>(t252 + ((t251 + (t251 << 2)) << 2)) = 0x8b52;
                                            r12 = t251 + (t251 << 2);
                                            r9 = t251;
                                            r8 = 0x8b52;
                                            r3 = t252;
                                        L_284e3c:
                                            t253 = *G<u32>(r4 + 0x10);
                                            t254 = *G<u32>(fr + 0);
                                            t255 = *G<u16>(r0 + 4);
                                            t256 = *G<u32>(t253 + r7);
                                            t257 = *G<u32>(t253 + t254);
                                            *G<u32>(t257 + (4 + ((t256 + (t256 << 2)) << 2))) = t255 - 0x10;
                                            r3 = t255 - 0x10;
                                            r9 = t257;
                                            r8 = t256 + (t256 << 2);
                                            r12 = 4 + ((t256 + (t256 << 2)) << 2);
                                            r11 = t256;
                                            if ((r2 + 1) == 0) goto L_284f80;
                                            t258 = (u32)(s32)*G<s8>((r10 + r2) + 1);
                                            r3 = t258;
                                            if (t258 == 0x77) goto L_284f58;
                                            if (r3 == 0x78) goto L_284ee0;
                                            if (r3 == 0x79) goto L_284f08;
                                            if (r3 == 0x7a) goto L_284f30;
                                            t259 = *G<u32>(r4 + 0x10);
                                            t260 = *G<u32>(fr + 0);
                                            t261 = *G<u32>(t259 + r7);
                                            t262 = *G<u32>(t259 + t260);
                                            *G<u32>(t262 + (8 + ((t261 + (t261 << 2)) << 2))) = 0;
                                            r8 = t262;
                                            r9 = t261 + (t261 << 2);
                                            r12 = 8 + ((t261 + (t261 << 2)) << 2);
                                            r3 = 0;
                                            r11 = t261;
                                        L_284eb8:
                                            *G<u8>(r10 + r2) = 0;
                                            r3 = 0;
                                            goto L_284fa4;
                                        L_284ec4:
                                            t263 = *G<u32>(fr + 0);
                                            t264 = *G<u32>(r3 + r7);
                                            t265 = *G<u32>(r3 + t263);
                                            *G<u32>(t265 + ((t264 + (t264 << 2)) << 2)) = 0x8b5c;
                                            r12 = t264 + (t264 << 2);
                                            r9 = t264;
                                            r8 = 0x8b5c;
                                            r3 = t265;
                                            goto L_284e3c;
                                        L_284ee0:
                                            t266 = *G<u32>(r4 + 0x10);
                                            t267 = *G<u32>(fr + 0);
                                            t268 = *G<u32>(t266 + r7);
                                            t269 = *G<u32>(t266 + t267);
                                            *G<u32>(t269 + (8 + ((t268 + (t268 << 2)) << 2))) = 0;
                                            r3 = 8 + ((t268 + (t268 << 2)) << 2);
                                            r9 = t269;
                                            r8 = 8;
                                            r12 = 0;
                                            r11 = t268;
                                            goto L_284eb8;
                                        L_284f08:
                                            t270 = *G<u32>(r4 + 0x10);
                                            t271 = *G<u32>(fr + 0);
                                            t272 = *G<u32>(t270 + r7);
                                            t273 = *G<u32>(t270 + t271);
                                            *G<u32>(t273 + (8 + ((t272 + (t272 << 2)) << 2))) = 1;
                                            r3 = t273;
                                            r9 = t272 + (t272 << 2);
                                            r8 = 8 + ((t272 + (t272 << 2)) << 2);
                                            r12 = 1;
                                            r11 = t272;
                                            goto L_284eb8;
                                        L_284f30:
                                            t274 = *G<u32>(r4 + 0x10);
                                            t275 = *G<u32>(fr + 0);
                                            t276 = *G<u32>(t274 + r7);
                                            t277 = *G<u32>(t274 + t275);
                                            *G<u32>(t277 + (8 + ((t276 + (t276 << 2)) << 2))) = 2;
                                            r3 = t277;
                                            r9 = t276 + (t276 << 2);
                                            r8 = 8 + ((t276 + (t276 << 2)) << 2);
                                            r12 = 2;
                                            r11 = t276;
                                            goto L_284eb8;
                                        L_284f58:
                                            t278 = *G<u32>(r4 + 0x10);
                                            t279 = *G<u32>(fr + 0);
                                            t280 = *G<u32>(t278 + r7);
                                            t281 = *G<u32>(t278 + t279);
                                            *G<u32>(t281 + (8 + ((t280 + (t280 << 2)) << 2))) = 3;
                                            r3 = t281;
                                            r12 = 8 + ((t280 + (t280 << 2)) << 2);
                                            r8 = 8;
                                            r9 = 3;
                                            r11 = t280;
                                            goto L_284eb8;
                                        L_284f80:
                                            t282 = *G<u32>(r4 + 0x10);
                                            t283 = *G<u32>(fr + 0);
                                            t284 = *G<u32>(t282 + r7);
                                            t285 = *G<u32>(t282 + t283);
                                            *G<u32>(t285 + (8 + ((t284 + (t284 << 2)) << 2))) = 0;
                                            r2 = t285;
                                            r8 = t284 + (t284 << 2);
                                            r12 = 8 + ((t284 + (t284 << 2)) << 2);
                                            r3 = 0;
                                            r9 = t284;
                                        L_284fa4:
                                            t286 = *G<u32>(r4 + 0x10);
                                            t287 = *G<u32>(fr + 0);
                                            t288 = *G<u32>(r0);
                                            t289 = *G<u32>(t286 + r7);
                                            t290 = *G<u32>(t286 + t287);
                                            *G<u32>(t290 + (0xc + ((t289 + (t289 << 2)) << 2))) = t288;
                                            t291 = *G<u32>(r4 + 0x10);
                                            t292 = *G<u32>(t291 + r7);
                                            *G<u32>(t291 + r7) = t292 + 1;
                                            r2 = t292 + 1;
                                            r3 = t290;
                                            r12 = t288;
                                            r0 = t291;
                                            r8 = t289;
                                        } else {
                                            t293 = *G<u32>(r8 + r7);
                                            t294 = *G<u32>(fr + 0);
                                            cnd_285004 = r3 >= 0x78;
                                            r3 = t293;
                                            r2 = t294;
                                            if (!(cnd_285004)) {
                                                *G<u32>(*G<u32>(r8 + r2) + ((r3 + (r3 << 2)) << 2)) = 0x8b54;
                                                t296 = *G<u16>(r0 + 4);
                                                t297 = *G<u32>(r4 + 0x10);
                                                t299 = *G<u32>(t297 + *G<u32>(fr + 0));
                                                t300 = *G<u32>(t297 + r7);
                                                *G<u32>(t299 + (4 + ((t300 + (t300 << 2)) << 2))) = t296 - 0x70;
                                                t301 = *G<u32>(r4 + 0x10);
                                                t302 = *G<u32>(fr + 0);
                                                t303 = *G<u32>(t301 + r7);
                                                *G<u32>(*G<u32>(t301 + t302) + (8 + ((t303 + (t303 << 2)) << 2))) = 0;
                                                t305 = *G<u32>(r4 + 0x10);
                                                t306 = *G<u32>(fr + 0);
                                                t307 = *G<u32>(r0);
                                                t308 = *G<u32>(t305 + r7);
                                                *G<u32>(*G<u32>(t305 + t306) + (0xc + ((t308 + (t308 << 2)) << 2))) = t307;
                                                t310 = *G<u32>(r4 + 0x10);
                                                t311 = *G<u16>(r0 + 6);
                                                t312 = *G<u16>(r0 + 4);
                                                t313 = *G<u32>(fr + 0);
                                                t314 = *G<u32>(t310 + r7);
                                                *G<u32>(*G<u32>(t310 + t313) + (0x10 + ((t314 + (t314 << 2)) << 2))) = (t311 - t312) + 1;
                                                t316 = *G<u32>(r4 + 0x10);
                                                t317 = *G<u32>(t316 + r7);
                                                *G<u32>(t316 + r7) = t317 + 1;
                                                r3 = 0x10 + ((t314 + (t314 << 2)) << 2);
                                                r11 = 0x10;
                                                r2 = t317 + 1;
                                                r12 = t314 + (t314 << 2);
                                                r9 = 8;
                                                r8 = t312;
                                                r14 = t296 - 0x70;
                                                r10 = 0xc;
                                                r0 = t316;
                                            } else {
                                                *G<u32>(*G<u32>(r8 + r2) + ((r3 + (r3 << 2)) << 2)) = 0x8b56;
                                                t319 = *G<u16>(r0 + 4);
                                                t320 = *G<u32>(r4 + 0x10);
                                                t322 = *G<u32>(t320 + *G<u32>(fr + 0));
                                                t323 = *G<u32>(t320 + r7);
                                                *G<u32>(t322 + (4 + ((t323 + (t323 << 2)) << 2))) = t319 - 0x78;
                                                t324 = *G<u32>(r4 + 0x10);
                                                t325 = *G<u32>(fr + 0);
                                                t326 = *G<u32>(t324 + r7);
                                                *G<u32>(*G<u32>(t324 + t325) + (8 + ((t326 + (t326 << 2)) << 2))) = 0;
                                                t328 = *G<u32>(r4 + 0x10);
                                                t329 = *G<u32>(fr + 0);
                                                t330 = *G<u32>(r0);
                                                t331 = *G<u32>(t328 + r7);
                                                *G<u32>(*G<u32>(t328 + t329) + (0xc + ((t331 + (t331 << 2)) << 2))) = t330;
                                                t333 = *G<u32>(r4 + 0x10);
                                                t334 = *G<u16>(r0 + 6);
                                                t335 = *G<u16>(r0 + 4);
                                                t336 = *G<u32>(fr + 0);
                                                t337 = *G<u32>(t333 + r7);
                                                t338 = *G<u32>(t333 + t336);
                                                *G<u32>(t338 + (0x10 + ((t337 + (t337 << 2)) << 2))) = (t334 - t335) + 1;
                                                t339 = *G<u32>(r4 + 0x10);
                                                t340 = *G<u32>(t339 + r7);
                                                *G<u32>(t339 + r7) = t340 + 1;
                                                r14 = t319 - 0x78;
                                                r11 = 0x10;
                                                r2 = t340 + 1;
                                                r12 = t334;
                                                r3 = t338;
                                                r9 = 8;
                                                r8 = t335;
                                                r10 = 0xc;
                                                r0 = t339;
                                            }
                                        }
                                    }
                                    t341 = *G<u32>(r6 + 0x34);
                                    cnd_285198 = t341 > (r1 + 1);
                                    r0 = t341;
                                    r1 = r1 + 1;
                                    if (cnd_285198) goto L_284b5c;
                                }
                                t343 = *G<u32>(*G<u32>(fr + 0x10) + 4);
                                t344 = *G<u32>(fr + 8);
                                *G<u32>(fr + 8) = t344 + 1;
                                r0 = t344 + 1;
                                r1 = t343;
                                if (t343 > (t344 + 1)) goto L_284288;
                            }
                        }
                    }
                L_2851c4:
                    t346 = *G<u32>(*G<u32>(fr + 0x10) + 4);
                    t347 = *G<u32>(fr + 8);
                    r0 = t347;
                    r1 = t346;
                    if (t346 == t347) {
                        t348 = *G<u32>(fr + 0x1c);
                        r0 = t348;
                        r7 = 0x54cca0;
                        r6 = 0;
                        if ((s32)t348 > (s32)0) {
                        L_2851ec:
                            t349 = *G<u32>(fr + 0x20);
                            t350 = *G<u32>(r7 + 8);
                            t351 = *G<u32>(t349 + (r6 << 2));
                            t352 = *G<u32>((t350 + (((t351 << 0x17) >> 0x17) << 2)) + 0x808);
                            r0 = t351;
                            r1 = t350 + (((t351 << 0x17) >> 0x17) << 2);
                            r2 = (t351 << 0x17) >> 0x17;
                            r5 = t352;
                            if (t352 != 0) {
                            L_285210:
                                t353 = *G<u32>(r5 + 8);
                                if (t353 != r0) { t354 = *G<u32>(r5 + 0x18); }
                                cnd_285210 = (t353 != r0) && (((t353 != r0) ? t354 : r5) != 0);
                                r1 = t353;
                                r5 = ((t353 != r0) ? t354 : r5);
                                if (cnd_285210) goto L_285210;
                            }
                            t355 = *G<u32>(r5);
                            r0 = t355;
                            if (t355 != 0) {
                                t356 = *G<u32>(r0 + 0x18);
                                *G<u32>(r0 + 0x18) = t356 - 1;
                                t357 = *G<u32>(r5);
                                if (t356 == 1) { t358 = (u32)sub_30D5D0(t357, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                                r1 = t356 - 1;
                                r0 = ((t356 == 1) ? t358 : t357);
                            }
                            *G<u32>(r5 + 4) = r6;
                            *G<u32>(r5) = r4;
                            t359 = *G<u32>(fr + 0x1c);
                            cnd_285244 = (s32)(r6 + 1) < (s32)t359;
                            r0 = t359;
                            r6 = r6 + 1;
                            if (cnd_285244) goto L_2851ec;
                        }
                        *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x1c);
                        *G<u32>(r4 + 0x1c) = 0;
                        t361 = *G<u32>(r7 + 8);
                        *G<u32>(r4 + 0x20) = *G<u32>(t361 + 0x1008);
                        t363 = *G<u32>(t361 + 0x1008);
                        if (t363 != 0) { *G<u32>(t363 + 0x1c) = r4; }
                        *G<u32>(t361 + 0x1008) = r4;
                        r0 = t361 + 0x1000;
                        r1 = t363;
                    }
                }
            }
        }
    }
    return r0;
}

// 0x28529c: machine-generated draft
GFUNC(0x28529c, u32, sub_28529C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_285310a{}, fl_285310b{}, fl_285364a{}, fl_285364b{};
    t1 = *G<u32>(0x541174);
    r4 = r0;
    r12 = t1;
    r3 = ((t1 == 0) ? 0 : r3);
    r0 = 0x541174;
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x1c, f0);
        r3 = t2;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
    }
    *G<u32>(r3) = 0;
    *G<u32>(r3 + 4) = 0;
    *G<u32>(r3 + 8) = 0;
    *G<u32>(r3 + 0x10) = 0;
    *G<u32>(r3 + 0x14) = 0;
    *G<u32>(r3 + 0xc) = r4;
    *G<u32>(r3 + 0x18) = 0;
    t3 = *G<u32>(0x54cca4);
    t4 = *G<u32>(0x54cca8);
    r6 = 0;
    r5 = 0x54cca0;
    r0 = t3;
    r4 = t4;
L_2852f8:
    t5 = *G<u32>((r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
    r1 = (r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808;
    r12 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r12 + 8);
        fl_285310a = t6;
        fl_285310b = r0;
        r2 = t6;
        if (t6 == r0) goto L_2853ac;
        if (fl_285310a <= fl_285310b) goto L_285358;
        *G<u32>(r3 + 8) = r0;
        t7 = *G<u32>((r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808);
        *G<u32>(r3 + 0x18) = t7;
        *G<u32>(r1) = r3;
        r2 = t7;
        goto L_2853a0;
    }
    *G<u32>(r3 + 8) = r0;
    *G<u32>((r4 + (((r0 << 0x17) >> 0x17) << 2)) + 0x808) = r3;
    r1 = r4 + (((r0 << 0x17) >> 0x17) << 2);
    goto L_2853a0;
L_285358:
    t8 = *G<u32>(r12 + 0x18);
    r1 = t8;
    if (t8 != 0) {
    L_285364:
        t9 = *G<u32>(r1 + 8);
        fl_285364a = t9;
        fl_285364b = r0;
        r2 = t9;
        if (t9 == r0) goto L_2853ac;
        if (fl_285364a > fl_285364b) {
            *G<u32>(r3 + 8) = r0;
            *G<u32>(r12 + 0x18) = r3;
            *G<u32>(r3 + 0x18) = r1;
            goto L_2853a0;
        }
        t10 = *G<u32>(r1 + 0x18);
        r12 = r1;
        r1 = t10;
        if (t10 != 0) goto L_285364;
    }
    *G<u32>(r12 + 0x18) = r3;
    *G<u32>(r3 + 8) = r0;
    *G<u32>(r3 + 0x18) = r6;
    r3 = r3 + 8;
L_2853a0:
    *G<u32>(r5 + 4) = r0 + 1;
    return r0;
L_2853ac:
    r0 = r0 + 1;
    goto L_2852f8;
}

// 0x2853bc: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x2853bc, u32, sub_2853BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_285424a{}, fl_285424b{}, fl_285478a{}, fl_285478b{};
    t1 = *G<u32>(0x541174);
    r0 = 0x541174;
    r5 = 0xf1c;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, r5, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
    }
    t3 = (u32)sub_322234(r4, r5);
    t4 = xr.r1;
    t5 = *G<u32>(0x54cca0);
    t6 = *G<u32>(0x54cca8);
    r1 = t4;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r12 = t6;
    r14 = 0;
    r5 = 0x54cca0;
    r6 = 0;
L_28540c:
    t7 = *G<u32>((r12 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r1 = r12 + (((r0 << 0x17) >> 0x17) << 2);
    r3 = t7;
    if (t7 == 0) goto L_285454;
    t8 = *G<u32>(r3 + 4);
    fl_285424a = t8;
    fl_285424b = r0;
    r2 = t8;
    if (t8 == r0) goto L_2854c0;
    if (fl_285424a <= fl_285424b) goto L_28546c;
    *G<u32>(r4 + 4) = r0;
    t9 = *G<u32>((r12 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    *G<u32>(r4) = t9;
    r2 = t9;
L_28544c:
    *G<u32>(r1 + 8) = r4;
    goto L_2854b4;
L_285454:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = r6;
    r1 = r12 + (((r0 << 0x17) >> 0x17) << 2);
    goto L_28544c;
L_28546c:
    t10 = *G<u32>(r3);
    r1 = t10;
    if (t10 != 0) {
    L_285478:
        t11 = *G<u32>(r1 + 4);
        fl_285478a = t11;
        fl_285478b = r0;
        r2 = t11;
        if (t11 == r0) goto L_2854c0;
        if (fl_285478a > fl_285478b) {
            *G<u32>(r4 + 4) = r0;
            *G<u32>(r3) = r4;
            *G<u32>(r4) = r1;
            goto L_2854b4;
        }
        t12 = *G<u32>(r1);
        r3 = r1;
        r1 = t12;
        if (t12 != 0) goto L_285478;
    }
    *G<u32>(r3) = r4;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = r6;
L_2854b4:
    *G<u32>(r5) = r0 + 1;
    return r0;
L_2854c0:
    r0 = r0 + 1;
    goto L_28540c;
}

// 0x2854d4: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x2854d4, u32, sub_2854D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2854fc{}, cnd_285618{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r9 = r1;
    r2 = t1;
    r4 = t2;
    r1 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_2854fc:
        t3 = *G<u32>(r4 + 4);
        if (t3 != r0) { t4 = *G<u32>(r4); }
        cnd_2854fc = (t3 != r0) && (((t3 != r0) ? t4 : r4) != 0);
        r1 = t3;
        r4 = ((t3 != r0) ? t4 : r4);
        if (cnd_2854fc) goto L_2854fc;
    }
    t5 = *G<u32>(r4 + 0x20);
    r0 = t5;
    r5 = 0;
    if (t5 > 0) {
        r8 = 0x5fb508;
        r6 = 0xe0;
        r7 = 4;
    L_28552c:
        t6 = *G<u8>(r4 + 0x424);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0x24);
            r0 = t7;
            if (t7 > r5) {
                t8 = *G<u32>(r4 + 0x418);
                t9 = *G<u32>(r4 + 0x414);
                t10 = *G<u32>(r4 + 0x1c);
                t11 = *G<u32>(t9 + 0x10);
                t12 = *G<u32>(t10 + (r7 + ((r5 + (r5 << 1)) << 2)));
                t13 = *G<u32>(t11 + (r6 + (((t8 << 5) - (t8 + (t8 << 1))) << 3)));
                r0 = t13;
                r1 = t13 + t12;
                r2 = t12;
                r3 = r7 + ((r5 + (r5 << 1)) << 2);
                r12 = t8 + (t8 << 1);
                goto L_285604;
            }
            t14 = *G<u32>(r4 + 0x28);
            r0 = t14;
            if (t14 <= r5) goto L_2855f4;
            t15 = *G<u32>(r4 + 0x41c);
            t16 = *G<u32>(r4 + 0x414);
            t17 = *G<u32>(r4 + 0x1c);
            t18 = *G<u32>(t16 + 0x10);
            t19 = *G<u32>(t17 + (r7 + ((r5 + (r5 << 1)) << 2)));
            r0 = *G<u32>(t18 + (r6 + (((t15 << 5) - (t15 + (t15 << 1))) << 3)));
            r2 = t18;
            r1 = t19;
            r3 = r7 + ((r5 + (r5 << 1)) << 2);
            r12 = t15 + (t15 << 1);
        } else {
            t21 = *G<u32>(r4 + 0x28);
            r0 = t21;
            if (t21 <= r5) goto L_2855f4;
            t22 = *G<u32>(r4 + 0x414);
            t23 = *G<u32>(r4 + 0x418);
            t24 = *G<u32>(r4 + 0x1c);
            t25 = *G<u32>(t22 + 0x10);
            t26 = *G<u32>(t24 + (r7 + ((r5 + (r5 << 1)) << 2)));
            t27 = *G<u32>(t25 + (r6 + (((t23 << 5) - (t23 + (t23 << 1))) << 3)));
            r1 = t26;
            r0 = t27;
            r2 = t24;
            r12 = r7 + ((r5 + (r5 << 1)) << 2);
            r3 = t25;
        }
        r1 = r1 + r0;
        goto L_285604;
    L_2855f4:
        t28 = *G<u32>((r8 + (((r5 - r0) + ((r5 - r0) << 1)) << 2)) + 8);
        r0 = r8 + (((r5 - r0) + ((r5 - r0) << 1)) << 2);
        r1 = t28;
    L_285604:
        t29 = (u32)sub_321604(r9, r1);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t30 = *G<u32>(r4 + 0x20);
            cnd_285618 = t30 > (r5 + 1);
            r0 = t30;
            r5 = r5 + 1;
            if (cnd_285618) goto L_28552c;
        }
    }
    t31 = *G<u32>(r4 + 0x20);
    if (t31 != r5) { t32 = *G<u32>(r4 + 0x1c); }
    if (t31 != r5) { t33 = *G<u32>(((t31 == r5) ? 0xffffffff : ((t31 != r5) ? t32 : t31)) + (((t31 != r5) ? (r5 + (r5 << 1)) : r1) << 2)); }
    return ((t31 != r5) ? t33 : ((t31 == r5) ? 0xffffffff : ((t31 != r5) ? t32 : t31)));
}

// 0x28564c: machine-generated draft
// not decompiled yet: sub_46DCC8
GFUNC(0x28564c, u32, sub_28564C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = (u32)sub_46DCC8(r0, r1, fr + 8, 0, 0.0f, 0.0f, 0, 0, f2);
    return t1;
}

// 0x285660: machine-generated draft
// not decompiled yet: sub_266674, sub_3143F8, sub_3144C0, sub_3157D0, sub_322234
EXTRA_RESULTS(0x285660, 2)
GFUNC(0x285660, u32, sub_285660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_285660_r0{}, t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{};
    bool cnd_285660{}, cnd_2856c8{}, cnd_2856e8{}, cnd_2857b8{}, cnd_285b5c{}, cnd_285b88{}, cnd_285ba8{}, cnd_285c4c{}, cnd_285c94{}, cnd_285cc8{};
    u32 fl_285660a{}, fl_285660b{}, fl_2856b4a{}, fl_2856b4b{}, fl_2856c8a{}, fl_2856c8b{}, fl_285748a{}, fl_285748b{}, fl_285784a{}, fl_285784b{}, fl_285af4a{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x54cfdc);
    t2 = *G<u32>(0x541174);
    t3 = *G<u32>(0x54cfb4);
    cnd_285660 = r0 == 0x661f;
    fl_285660a = r0;
    fl_285660b = 0x661f;
    r5 = r1;
    r7 = 0;
    r8 = 0x10;
    r11 = r0;
    r10 = 0x54cfdc;
    r12 = t2;
    r3 = 0x54cfb4;
    r2 = 0x541174;
    r9 = 1;
    r6 = t3;
    r4 = 0;
    sv_285660_r0 = t1 + (((r1 << 0x17) >> 0x17) << 2);
    r1 = r0 - 0x661f;
    r0 = sv_285660_r0;
    if (cnd_285660) goto L_285d08;
    if ((s32)fl_285660a < (s32)fl_285660b) {
        fl_2856b4a = r11;
        fl_2856b4b = 0x6616;
        r3 = 0x6616;
        r1 = r11 - 0x6616;
        if (r11 == 0x6616) goto L_285d08;
        if ((s32)fl_2856b4a < (s32)fl_2856b4b) {
            cnd_2856c8 = r11 == (r3 - 4);
            fl_2856c8a = r11;
            fl_2856c8b = r3 - 4;
            r1 = r11 - (r3 - 4);
            r3 = r3 - 4;
            if (cnd_2856c8) goto L_285d08;
            if ((s32)fl_2856c8a < (s32)fl_2856c8b) {
                r1 = r11 - 0xde1;
                if ((r11 - 0xd00) == 0xe1) goto L_285808;
                cnd_2856e8 = (r1 - 0x5800) == 0x1f;
                r1 = r1 - 0x581f;
                if (cnd_2856e8) goto L_285a0c;
                if ((r1 != 0x10) && (r1 != 0x11)) goto L_2857a8;
                goto L_285d08;
            }
            if (((r1 != 1) && (r1 != 2)) && (r1 != 3)) goto L_2857a8;
            goto L_285d08;
        }
        switch (r1) {
            case 0: goto L_2857a8;
            case 1: goto L_285d08;
            case 2: goto L_285d08;
            case 3: goto L_285d08;
            case 4: goto L_285d08;
            case 5: goto L_285d08;
            case 6: goto L_285d08;
            case 7: goto L_285d08;
            case 8: goto L_285d08;
        }
    } else {
        fl_285748a = r1;
        fl_285748b = 9;
        if (r1 == 9) goto L_285d08;
        if ((s32)fl_285748a < (s32)fl_285748b) {
            switch (r1) {
                case 0: goto L_2857a8;
                case 1: goto L_285d08;
                case 2: goto L_285d08;
                case 3: goto L_285d08;
                case 4: goto L_285d08;
                case 5: goto L_285d08;
                case 6: goto L_285d08;
                case 7: goto L_285d08;
                case 8: goto L_285d08;
            }
        } else {
            fl_285784a = r1;
            fl_285784b = 0xe;
            if (r1 == 0xe) goto L_285d08;
            if ((s32)fl_285784a >= (s32)fl_285784b) goto L_2857ac;
            if ((r1 == 0xa) || (r1 == 0xb)) goto L_285d08;
            if ((r1 == 0xc) || (r1 == 0xd)) goto L_285d08;
        }
    }
L_2857a8:
    return (xr.r1 = r1, r0);
L_2857ac:
    if ((r1 == 0xf) || (r1 == 0x10)) goto L_285d08;
    cnd_2857b8 = (r1 - 0x1c00) != 0x2f4;
    r1 = r1 - 0x1ef4;
    if (cnd_2857b8) goto L_2857a8;
    t5 = *G<u32>((r6 + (*G<u32>(r6 + 0x58) << 2)) + 0x68);
    r1 = t5;
    if (t5 == r5) goto L_2857a8;
    if (r5 == 0) goto L_2859a8;
    t6 = *G<u32>(r0 + 0x10);
    r4 = t6;
    if (t6 == 0) goto L_28594c;
L_2857ec:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 == r5) goto L_285934;
    t8 = *G<u32>(r4 + 0xc);
    r4 = t8;
    if (t8 != 0) goto L_2857ec;
    goto L_28594c;
L_285808:
    t10 = *G<u32>((r6 + (*G<u32>(r6 + 0x58) << 2)) + 0x5c);
    r1 = t10;
    if (t10 == r5) goto L_2857a8;
    if (r5 != 0) {
        t11 = *G<u32>(r0 + 0x10);
        r4 = t11;
        if (t11 != 0) {
        L_285830:
            t12 = *G<u32>(r4 + 8);
            r0 = t12;
            if (t12 != r5) {
                t13 = *G<u32>(r4 + 0xc);
                r4 = t13;
                if (t13 != 0) goto L_285830;
            } else {
                if (r4 != 0) {
                    t14 = *G<u32>(r4);
                    r0 = t14;
                    if (t14 != 0) goto L_2858c0;
                    goto L_2858b4;
                }
            }
        }
        r4 = ((r12 == 0) ? 0 : r4);
        if (r12 != 0) {
            t15 = fcallx(r12, 0x10000, 0x100, 0, 0x10, f0, f1, 0, 0, f2, f3);
            t107 = xr.s2;
            t106 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t15;
            r14 = 0;
            f0 = t106;
            f2 = t107;
            r4 = t15;
        }
        t16 = (u32)sub_3144C0(r5, 0, 0, 0, f0, 0.0f, 0, 0, f2);
        *G<u32>(r4) = t16;
        *G<u32>(r4 + 4) = r7;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0xc) = r7;
        t17 = (u32)sub_266674(r4, r5);
        r0 = t17;
        r1 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2858c0;
    L_2858b4:
        t18 = (u32)sub_3144C0(r5, 0, 0, 0, f0, 0.0f, 0, 0, f2);
        *G<u32>(r4) = t18;
        *G<u32>(r4 + 4) = r7;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2858c0:
    t19 = *G<u32>(r10);
    t20 = *G<u32>(t19 + 0x8a8);
    r0 = t19;
    r1 = t20;
    if (t20 != 0) {
        t21 = *G<u32>(r6 + 0x58);
        t22 = *G<u32>(r1);
        *G<u32>(t22 + (4 + (t21 << 2))) = r5;
        r2 = t21;
        r3 = t22;
        r1 = 4 + (t21 << 2);
    } else {
        t23 = *G<u32>(r6 + 0x58);
        t24 = *G<u32>(r0 + 8);
        *G<u32>(t24 + (4 + (t23 << 2))) = r5;
        r3 = t23;
        r2 = t24;
        r1 = 4 + (t23 << 2);
    }
    *G<u32>((r6 + (*G<u32>(r6 + 0x58) << 2)) + 0x5c) = r5;
    *G<u32>((r0 + (*G<u32>(r6 + 0x58) << 2)) + 0x810) = r4;
    t27 = *G<u32>(r6 + 0x58);
    t28 = *G<u32>(r6 + (((t27 + 0xa) >> 5) << 2));
    *G<u32>(r6 + (((t27 + 0xa) >> 5) << 2)) = t28 | lslr(r9, ((t27 + 0xa) & 0x1f));
    return (xr.r1 = (t27 + 0xa) >> 5, t28 | lslr(r9, ((t27 + 0xa) & 0x1f)));
L_285934:
    if (r4 != 0) {
        t29 = *G<u32>(r4);
        r0 = t29;
        if (t29 != 0) goto L_2859a8;
        goto L_28599c;
    }
L_28594c:
    r4 = ((r12 == 0) ? 0 : r4);
    if (r12 != 0) {
        t30 = fcallx(r12, 0x10000, 0x100, 0, 0x10, f0, f1, 0, 0, f2, f3);
        t109 = xr.s2;
        t108 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r14 = 0;
        f0 = t108;
        f2 = t109;
        r4 = t30;
    }
    t31 = (u32)sub_3143F8(r5, 0, 0, 0, f0, 0.0f, 0, 0, f2);
    *G<u32>(r4) = t31;
    *G<u32>(r4 + 4) = r9;
    *G<u32>(r4 + 8) = r5;
    *G<u32>(r4 + 0xc) = r7;
    t32 = (u32)sub_266674(r4, r5);
    r0 = t32;
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2859a8;
L_28599c:
    t33 = (u32)sub_3143F8(r5, 0, 0, 0, f0, 0.0f, 0, 0, f2);
    *G<u32>(r4) = t33;
    *G<u32>(r4 + 4) = r9;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2859a8:
    t34 = *G<u32>(r10);
    t35 = *G<u32>(t34 + 0x8a8);
    if (t35 != 0) { t36 = *G<u32>(r6 + 0x58); }
    if (t35 != 0) { t37 = *G<u32>(t35); }
    t38 = ((t35 != 0) ? (r8 + (((t35 != 0) ? t36 : r2) << 2)) : ((t35 != 0) ? t36 : r2));
    if (t35 != 0) { *G<u32>(((t35 != 0) ? t37 : t35) + t38) = r5; }
    if (t35 == 0) { t39 = *G<u32>(r6 + 0x58); }
    if (t35 == 0) { t40 = *G<u32>(t34 + 8); }
    t41 = ((t35 == 0) ? (r8 + (((t35 == 0) ? t39 : ((t35 != 0) ? t37 : t35)) << 2)) : ((t35 == 0) ? t39 : ((t35 != 0) ? t37 : t35)));
    if (t35 == 0) { *G<u32>(((t35 == 0) ? t40 : t38) + t41) = r5; }
    *G<u32>((r6 + (*G<u32>(r6 + 0x58) << 2)) + 0x68) = r5;
    *G<u32>((t34 + (*G<u32>(r6 + 0x58) << 2)) + 0x81c) = r4;
    t44 = *G<u32>(r6 + 0x58);
    t45 = *G<u32>(r6 + (((t44 + 0xa) >> 5) << 2));
    *G<u32>(r6 + (((t44 + 0xa) >> 5) << 2)) = t45 | lslr(r9, ((t44 + 0xa) & 0x1f));
    return (xr.r1 = t45 | lslr(r9, ((t44 + 0xa) & 0x1f)), (t44 + 0xa) >> 5);
L_285a0c:
    t46 = *G<u32>(r6 + 0xf4);
    r1 = t46;
    if (t46 == r5) goto L_2857a8;
    if (r5 != 0) {
        t47 = *G<u32>(r0 + 0x10);
        r4 = t47;
        if (t47 != 0) {
        L_285a2c:
            t48 = *G<u32>(r4 + 8);
            r0 = t48;
            if (t48 != r5) {
                t49 = *G<u32>(r4 + 0xc);
                r4 = t49;
                if (t49 != 0) goto L_285a2c;
            } else {
                if (r4 != 0) {
                    t50 = *G<u32>(r4);
                    r0 = t50;
                    if (t50 == 0) goto L_285ae8;
                    goto L_285b28;
                }
            }
        }
        r11 = r2;
        r4 = ((r12 == 0) ? 0 : r4);
        if (r12 != 0) {
            t51 = fcallx(r12, 0x10000, 0x100, 0, 0x10, f0, f1, 0, 0, f2, f3);
            t113 = xr.s3;
            t112 = xr.s2;
            t111 = xr.s1;
            t110 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t51;
            r14 = 0;
            f0 = t110;
            f1 = t111;
            f2 = t112;
            f3 = t113;
            r4 = t51;
        }
        t52 = *G<u32>(r11);
        r12 = t52;
        r11 = ((t52 == 0) ? 0 : r11);
        if (t52 != 0) {
            t53 = fcall(r12, 0x10000, 0x100, 0, 0x9c);
            t117 = xr.s3;
            t116 = xr.s2;
            t115 = xr.s1;
            t114 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t53;
            r14 = 0;
            f0 = t114;
            f1 = t115;
            f2 = t116;
            f3 = t117;
            r11 = t53;
            if (t53 != 0) {
                t54 = (u32)sub_322234(r0, 0x9c);
                t55 = xr.r1;
                *G<u32>(r11) = r5;
                r1 = t55;
                r0 = t54;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4) = r11;
        *G<u32>(r4 + 4) = 2;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0xc) = r7;
        t56 = (u32)sub_266674(r4, r5);
        r2 = 0;
        r0 = t56;
        r1 = r5;
        r3 = 0;
        r14 = 0;
        goto L_285b28;
    L_285ae8:
        r11 = ((r12 == 0) ? 0 : r11);
        if (r12 != 0) {
            t57 = fcallx(r12, 0x10000, 0x100, 0, 0x9c, f0, f1, 0, 0, f2, f3);
            t121 = xr.s3;
            t120 = xr.s2;
            t119 = xr.s1;
            t118 = xr.s0;
            fl_285af4a = t57;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t57;
            r14 = 0;
            f0 = t118;
            f1 = t119;
            f2 = t120;
            f3 = t121;
            r11 = t57;
            if (t57 != 0) {
                t58 = (u32)sub_322234(r0, 0x9c);
                t59 = xr.r1;
                *G<u32>(r11) = r5;
                r1 = t59;
                r0 = t58;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4 + 4) = 2;
        *G<u32>(r4) = r11;
        r0 = 2;
    }
L_285b28:
    r12 = *G<u32>(r10);
    r2 = 0;
    r0 = 0;
    r3 = 0x1c;
L_285b38:
    if (r5 != 0) { t61 = *G<u32>(r4); }
    if (r5 == 0) { t62 = *G<u32>(r12 + 8); }
    t63 = *G<u32>(((r5 == 0) ? t62 : ((r5 != 0) ? t61 : r1)) + (r3 + (r0 << 2)));
    t64 = *G<u32>((r6 + (r0 << 2)) + 0x74);
    r1 = t63;
    r10 = r6 + (r0 << 2);
    r11 = t64;
    if (t64 != t63) {
        *G<u32>(r10 + 0x74) = r1;
        if (r1 == 0) { *G<u32>(((r1 == 0) ? (r12 + (r0 << 2)) : r1) + 0x828) = r7; }
        cnd_285b5c = r1 == 0;
        r1 = ((r1 == 0) ? (r12 + (r0 << 2)) : r1);
        if (!(cnd_285b5c)) {
            t65 = *G<u32>((r12 + (((r1 << 0x17) >> 0x17) << 2)) + 0x10);
            r10 = (r1 << 0x17) >> 0x17;
            r2 = t65;
            if (t65 != 0) {
            L_285b88:
                t66 = *G<u32>(r2 + 8);
                if (t66 != r1) { t67 = *G<u32>(r2 + 0xc); }
                cnd_285b88 = (t66 != r1) && (((t66 != r1) ? t67 : r2) != 0);
                r10 = t66;
                r2 = ((t66 != r1) ? t67 : r2);
                if (cnd_285b88) goto L_285b88;
            }
            *G<u32>((r12 + (r0 << 2)) + 0x828) = r2;
            r1 = r12 + (r0 << 2);
        }
        r2 = 1;
    }
    cnd_285ba8 = (s32)(r0 + 1) < (s32)0x20;
    r0 = r0 + 1;
    if (cnd_285ba8) goto L_285b38;
    if (r2 != 0) {
        t68 = *G<u32>(r6);
        *G<u32>(r6) = t68 | 0x4000;
        r0 = t68 | 0x4000;
    }
    r0 = 0;
    r11 = 4;
    r14 = r9;
L_285bd4:
    if (r5 != 0) {
        t69 = *G<u32>(r4);
        t70 = *G<u32>(t69 + (r11 + (r0 << 2)));
        t71 = *G<u32>(t69 + (r8 + (r0 << 2)));
        r1 = t69;
        r3 = t70;
        r2 = t71;
    } else {
        t72 = *G<u32>(r12 + 8);
        t73 = *G<u32>(t72 + (r11 + (r0 << 2)));
        t74 = *G<u32>(t72 + (r8 + (r0 << 2)));
        r1 = t72;
        r3 = t73;
        r2 = t74;
    }
    t75 = *G<u32>((r6 + (r0 << 2)) + 0x5c);
    if (t75 == r3) { t76 = *G<u32>((r6 + (r0 << 2)) + 0x68); }
    r10 = r6 + (r0 << 2);
    r1 = ((t75 == r3) ? t76 : t75);
    if (!((t75 == r3) && (((t75 == r3) ? t76 : t75) == r2))) {
        *G<u32>(r10 + 0x5c) = r3;
        if (r3 == 0) { *G<u32>(((r3 == 0) ? (r12 + (r0 << 2)) : r1) + 0x810) = r7; }
        r1 = ((r3 == 0) ? (r12 + (r0 << 2)) : r1);
        if (r3 != 0) {
            t77 = *G<u32>((r12 + (((r3 << 0x17) >> 0x17) << 2)) + 0x10);
            r1 = t77;
            if (t77 != 0) {
            L_285c4c:
                t78 = *G<u32>(r1 + 8);
                if (t78 != r3) { t79 = *G<u32>(r1 + 0xc); }
                cnd_285c4c = (t78 != r3) && (((t78 != r3) ? t79 : r1) != 0);
                r9 = t78;
                r1 = ((t78 != r3) ? t79 : r1);
                if (cnd_285c4c) goto L_285c4c;
            }
            *G<u32>((r12 + (r0 << 2)) + 0x810) = r1;
            r3 = r12 + (r0 << 2);
        }
        *G<u32>(r10 + 0x68) = r2;
        if (r2 == 0) { *G<u32>(((r2 == 0) ? (r12 + (r0 << 2)) : r1) + 0x81c) = r7; }
        r1 = ((r2 == 0) ? (r12 + (r0 << 2)) : r1);
        if (r2 != 0) {
            t80 = *G<u32>((r12 + (((r2 << 0x17) >> 0x17) << 2)) + 0x10);
            r3 = (r2 << 0x17) >> 0x17;
            r1 = t80;
            if (t80 != 0) {
            L_285c94:
                t81 = *G<u32>(r1 + 8);
                if (t81 != r2) { t82 = *G<u32>(r1 + 0xc); }
                cnd_285c94 = (t81 != r2) && (((t81 != r2) ? t82 : r1) != 0);
                r3 = t81;
                r1 = ((t81 != r2) ? t82 : r1);
                if (cnd_285c94) goto L_285c94;
            }
            *G<u32>((r12 + (r0 << 2)) + 0x81c) = r1;
            r2 = r12 + (r0 << 2);
        }
        t83 = *G<u32>(r6 + ((u32)((s32)(r0 + 0xa) >> 5) << 2));
        *G<u32>(r6 + ((u32)((s32)(r0 + 0xa) >> 5) << 2)) = t83 | lslr(r14, ((r0 + 0xa) & 0x1f));
        r2 = t83 | lslr(r14, ((r0 + 0xa) & 0x1f));
        r1 = (u32)((s32)(r0 + 0xa) >> 5);
        r3 = t83;
    }
    cnd_285cc8 = (s32)(r0 + 1) < (s32)3;
    r0 = r0 + 1;
    if (cnd_285cc8) goto L_285bd4;
    *G<u32>(r6 + 0xf4) = r5;
    *G<u32>(r12 + 0x8a8) = r4;
    t84 = *G<u32>(r12 + 0xc);
    r0 = t84;
    r4 = 0x54cfdc;
    if (t84 == 0) goto L_2857a8;
    *G<u32>(fr + 0) = r0;
    t85 = (u32)sub_3157D0(1, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t86 = *G<u32>(r4);
    *G<u32>(t86 + 0xc) = r7;
    return t86;
L_285d08:
    t87 = *G<u32>((r6 + (r11 << 2)) - 0x197cc);
    r8 = (r6 + (r11 << 2)) - 0x197cc;
    r1 = t87;
    if (t87 == r5) goto L_2857a8;
    if (r5 != 0) {
        t88 = *G<u32>(r0 + 0x10);
        r4 = t88;
        if (t88 != 0) {
        L_285d34:
            t89 = *G<u32>(r4 + 8);
            r0 = t89;
            if (t89 != r5) {
                t90 = *G<u32>(r4 + 0xc);
                r4 = t90;
                if (t90 != 0) goto L_285d34;
            } else {
                if (r4 != 0) {
                    t91 = *G<u32>(r4);
                    r0 = t91;
                    if (t91 == 0) goto L_285df8;
                    goto L_285e40;
                }
            }
        }
        r9 = r2;
        r4 = ((r12 == 0) ? 0 : r4);
        if (r12 != 0) {
            t92 = fcallx(r12, 0x10000, 0x100, 0, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t92;
            r14 = 0;
            r4 = t92;
        }
        t93 = *G<u32>(r9);
        r12 = t93;
        r9 = ((t93 == 0) ? 0 : r9);
        if (t93 != 0) {
            t94 = fcallx(r12, 0x10000, 0x100, 0, 0x820, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t94;
            r14 = 0;
            r9 = t94;
            if (t94 != 0) {
                t95 = (u32)sub_322234(r0, 0x820);
                t96 = xr.r1;
                *G<u32>(r9 + 0x81c) = 0xffffffff;
                *G<u32>(r9) = r5;
                r1 = t96;
                r0 = 0xffffffff;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4) = r9;
        *G<u32>(r4 + 4) = 3;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0xc) = r7;
        t97 = (u32)sub_266674(r4, r5);
        r2 = 0;
        r0 = t97;
        r1 = r5;
        r3 = 0;
        r14 = 0;
        goto L_285e40;
    L_285df8:
        r7 = ((r12 == 0) ? 0 : r7);
        if (r12 != 0) {
            t98 = fcallx(r12, 0x10000, 0x100, 0, 0x820, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t98;
            r14 = 0;
            r7 = t98;
            if (t98 != 0) {
                t99 = (u32)sub_322234(r0, 0x820);
                *G<u32>(r7 + 0x81c) = 0xffffffff;
                *G<u32>(r7) = r5;
                r1 = 0xffffffff;
                r0 = t99;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4 + 4) = 3;
        *G<u32>(r4) = r7;
        r0 = 3;
    }
L_285e40:
    t101 = *G<u32>(r10);
    t102 = *G<u32>(t101 + 0x8a8);
    if (t102 != 0) { t103 = *G<u32>(t102); }
    if (t102 == 0) { t104 = *G<u32>(t101 + 8); }
    *G<u32>(((t102 == 0) ? t104 : ((t102 != 0) ? t103 : t102)) + (0xfffe67dc + (r11 << 2))) = r5;
    *G<u32>(r8) = r5;
    *G<u32>((t101 + (r11 << 2)) - 0x19018) = r4;
    t105 = *G<u32>(r6);
    *G<u32>(r6) = t105 | 0x4000;
    return (xr.r1 = t101, t105 | 0x4000);
}

// 0x2857a8: machine-generated draft
GFUNC(0x2857a8, u32, sub_2857A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x285d08: machine-generated draft
// not decompiled yet: sub_266674, sub_2857A8, sub_322234
GFUNC(0x285d08, u32, sub_285D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>((r6 + (r11 << 2)) - 0x197cc);
    if (t1 == r5) return sub_2857A8(r0);
    r8 = (r6 + (r11 << 2)) - 0x197cc;
    r1 = t1;
    if (r5 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        r4 = t2;
        if (t2 != 0) {
        L_285d34:
            t3 = *G<u32>(r4 + 8);
            r0 = t3;
            if (t3 != r5) {
                t4 = *G<u32>(r4 + 0xc);
                r4 = t4;
                if (t4 != 0) goto L_285d34;
            } else {
                if (r4 != 0) {
                    t5 = *G<u32>(r4);
                    r0 = t5;
                    if (t5 == 0) goto L_285df8;
                    goto L_285e40;
                }
            }
        }
        r9 = r2;
        r4 = ((r12 == 0) ? 0 : r4);
        if (r12 != 0) {
            t6 = fcallx(r12, 0x10000, 0x100, 0, 0x10, f0, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t6;
            r14 = 0;
            r4 = t6;
        }
        t7 = *G<u32>(r9);
        r12 = t7;
        r9 = ((t7 == 0) ? 0 : r9);
        if (t7 != 0) {
            t8 = fcall(r12, 0x10000, 0x100, 0, 0x820);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r14 = 0;
            r9 = t8;
            if (t8 != 0) {
                t9 = (u32)sub_322234(r0, 0x820);
                t10 = xr.r1;
                *G<u32>(r9 + 0x81c) = 0xffffffff;
                *G<u32>(r9) = r5;
                r1 = t10;
                r0 = 0xffffffff;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4) = r9;
        *G<u32>(r4 + 4) = 3;
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0xc) = r7;
        t11 = (u32)sub_266674(r4, r5);
        r2 = 0;
        r0 = t11;
        r1 = r5;
        r3 = 0;
        r14 = 0;
        goto L_285e40;
    L_285df8:
        r7 = ((r12 == 0) ? 0 : r7);
        if (r12 != 0) {
            t12 = fcallx(r12, 0x10000, 0x100, 0, 0x820, f0, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r14 = 0;
            r7 = t12;
            if (t12 != 0) {
                t13 = (u32)sub_322234(r0, 0x820);
                *G<u32>(r7 + 0x81c) = 0xffffffff;
                *G<u32>(r7) = r5;
                r1 = 0xffffffff;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4 + 4) = 3;
        *G<u32>(r4) = r7;
        r0 = 3;
    }
L_285e40:
    t15 = *G<u32>(r10);
    t16 = *G<u32>(t15 + 0x8a8);
    if (t16 != 0) { t17 = *G<u32>(t16); }
    if (t16 == 0) { t18 = *G<u32>(t15 + 8); }
    *G<u32>(((t16 == 0) ? t18 : ((t16 != 0) ? t17 : t16)) + (0xfffe67dc + (r11 << 2))) = r5;
    *G<u32>(r8) = r5;
    *G<u32>((t15 + (r11 << 2)) - 0x19018) = r4;
    t19 = *G<u32>(r6);
    *G<u32>(r6) = t19 | 0x4000;
    return t19 | 0x4000;
}

// 0x285e9c: machine-generated draft
GFUNC(0x285e9c, u32, sub_285E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_285fb0{};
    u32 fl_285f10a{}, fl_285f10b{}, fl_285f6ca{}, fl_285f6cb{};
    r5 = r1;
    r8 = r0;
    r4 = 0;
    if ((s32)r0 <= (s32)0) goto L_285fc4;
    r9 = 0x541174;
    r6 = 0x54cfdc;
    r7 = 0;
L_285ebc:
    t1 = *G<u32>(r9);
    r12 = t1;
    if (t1 != 0) {
        t2 = fcall(r12, 0x10000, 0x100, 0, 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r12 = t2;
        r14 = 0;
    }
    *G<u32>(r12) = r7;
    *G<u32>(r12 + 4) = r7;
    *G<u32>(r12 + 8) = r7;
    *G<u32>(r12 + 0xc) = r7;
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r6);
    r2 = t3;
    r10 = t4;
L_285ef8:
    t5 = *G<u32>((r10 + (((r2 << 0x17) >> 0x17) << 2)) + 0x10);
    r0 = r10 + (((r2 << 0x17) >> 0x17) << 2);
    r1 = t5;
    if (t5 == 0) goto L_285f44;
    t6 = *G<u32>(r1 + 8);
    fl_285f10a = t6;
    fl_285f10b = r2;
    r3 = t6;
    if (t6 == r2) goto L_285fc8;
    if (fl_285f10a <= fl_285f10b) goto L_285f60;
    *G<u32>(r5 + (r4 << 2)) = r2;
    *G<u32>(r12 + 8) = r2;
    t7 = *G<u32>((r10 + (((r2 << 0x17) >> 0x17) << 2)) + 0x10);
    *G<u32>(r12 + 0xc) = t7;
    r1 = t7;
L_285f3c:
    *G<u32>(r0 + 0x10) = r12;
    goto L_285fb0;
L_285f44:
    *G<u32>(r5 + (r4 << 2)) = r2;
    *G<u32>(r12 + 8) = r2;
    *G<u32>(r12 + 0xc) = r7;
    r0 = r10 + (((r2 << 0x17) >> 0x17) << 2);
    r1 = r12 + 8;
    goto L_285f3c;
L_285f60:
    t8 = *G<u32>(r1 + 0xc);
    r3 = t8;
    if (t8 != 0) {
    L_285f6c:
        t9 = *G<u32>(r3 + 8);
        fl_285f6ca = t9;
        fl_285f6cb = r2;
        r0 = t9;
        if (t9 == r2) goto L_285fc8;
        if (fl_285f6ca > fl_285f6cb) {
            *G<u32>(r5 + (r4 << 2)) = r2;
            *G<u32>(r12 + 8) = r2;
            *G<u32>(r1 + 0xc) = r12;
            *G<u32>(r12 + 0xc) = r3;
            goto L_285fb0;
        }
        t10 = *G<u32>(r3 + 0xc);
        r1 = r3;
        r3 = t10;
        if (t10 != 0) goto L_285f6c;
    }
    *G<u32>(r1 + 0xc) = r12;
    *G<u32>(r12 + 8) = r2;
    *G<u32>(r12 + 0xc) = r7;
    *G<u32>(r5 + (r4 << 2)) = r2;
    r12 = r12 + 8;
L_285fb0:
    *G<u32>(r6 + 4) = r2 + 1;
    cnd_285fb0 = (s32)(r4 + 1) < (s32)r8;
    r0 = r2 + 1;
    r4 = r4 + 1;
    if (cnd_285fb0) goto L_285ebc;
L_285fc4:
    return r0;
L_285fc8:
    r2 = r2 + 1;
    goto L_285ef8;
}

// 0x285fd8: machine-generated draft
// not decompiled yet: sub_322784

// 0x2861a4: machine-generated draft
EXTRA_RESULTS(0x2861a4, 2)
GFUNC(0x2861a4, u32, sub_2861A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u16>(fr + 4);
    t3 = *G<u32>(t1 + 0x188);
    if ((t2 & ~t3) != 0) { t4 = *G<u32>(r0 + 8); }
    r1 = t2 & ~t3;
    r2 = t2;
    r0 = (((t2 & ~t3) != 0) ? t4 : r0);
    if ((t2 & ~t3) == 0) {
        t5 = *G<u32>(r0 + 0x24);
        if ((s32)t5 > (s32)0) { t6 = *G<u32>(r0 + 0x10); }
        if ((s32)t5 > (s32)0) { t7 = *G<u32>((((s32)t5 > (s32)0) ? t6 : r0)); }
        r1 = t5;
        r0 = (((s32)t5 <= (s32)0) ? 0 : (((s32)t5 > (s32)0) ? t7 : (((s32)t5 > (s32)0) ? t6 : r0)));
    }
    return (xr.r1 = r1, r0);
}

// 0x2861dc: machine-generated draft
GFUNC(0x2861dc, u32, sub_2861DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
        if (t9 == 0) goto L_2862fc;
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
L_2862fc:
    t26 = vcall(r8, 3, r4, *G<u32>(*G<u32>(r8) + 0xc), r3);
    *G<u32>(r7) = 0;
    *G<u32>(r7 + 4) = r6 | 0x80000000;
    return 0;
}

// 0x286320: machine-generated draft
GFUNC(0x286320, u32, sub_286320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r1) + 0x10);
    r12 = t2;
    r3 = 0x274;
    r0 = 0;
    switch (t2) {
        case 0: goto L_2863e4;
        case 1: goto L_286354;
        case 2: goto L_286364;
        case 3: goto L_28638c;
        case 4: goto L_2863b0;
        case 5: goto L_2863c0;
    }
    goto L_2863e4;
L_286354:
    *G<u32>(*G<u32>(r1) + 0x18) = r2;
    r0 = r2 + 0x24;
L_286360:
    return r0;
L_286364:
    t4 = *G<u32>(r1);
    t5 = *G<u32>(t4 + 0x20);
    *G<u32>(t4 + 0x18) = r2;
    t6 = *G<u32>((r3 + (t5 << 2)) + r2);
    r1 = (r3 + (t5 << 2)) + r2;
    r12 = t5;
    r2 = t6;
    if (t6 == 0) goto L_286360;
L_286384:
    return r2 + r1;
L_28638c:
    t7 = *G<u32>(r1);
    t8 = *G<u32>(t7 + 0x20);
    *G<u32>(t7 + 0x18) = r2;
    t9 = *G<u32>((r3 + (t8 << 2)) + r2);
    r1 = (r3 + (t8 << 2)) + r2;
    r12 = t8;
    r2 = t9;
    if (t9 == 0) goto L_286360;
    goto L_286384;
L_2863b0:
    *G<u32>(*G<u32>(r1) + 0x18) = r2;
    return r2 + 0x12c;
L_2863c0:
    t11 = *G<u32>(r1);
    t12 = *G<u32>(t11 + 0x20);
    *G<u32>(t11 + 0x18) = r2;
    return (0x16c + (((t12 + (t12 << 1)) + (t12 << 3)) << 3)) + r2;
L_2863e4:
    return 0;
}

// 0x286360: machine-generated draft
GFUNC(0x286360, u32, sub_286360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x286364: machine-generated draft
// not decompiled yet: sub_286360
GFUNC(0x286364, u32, sub_286364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x20);
    *G<u32>(t1 + 0x18) = r2;
    t3 = *G<u32>((r3 + (t2 << 2)) + r2);
    if (t3 == 0) return sub_286360(r0);
    r1 = (r3 + (t2 << 2)) + r2;
    r12 = t2;
    r2 = t3;
    return r2 + r1;
}

// 0x286384: machine-generated draft
GFUNC(0x286384, u32, sub_286384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r2 + r1;
}

// 0x28638c: machine-generated draft
// not decompiled yet: sub_286360, sub_286384
GFUNC(0x28638c, u32, sub_28638C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x20);
    *G<u32>(t1 + 0x18) = r2;
    t3 = *G<u32>((r3 + (t2 << 2)) + r2);
    if (t3 == 0) return sub_286360(r0);
    r1 = (r3 + (t2 << 2)) + r2;
    r12 = t2;
    r2 = t3;
    return sub_286384(0, r1, r2);
}

// 0x2863c0: machine-generated draft
GFUNC(0x2863c0, u32, sub_2863C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x20);
    *G<u32>(t1 + 0x18) = r2;
    return (0x16c + (((t2 + (t2 << 1)) + (t2 << 3)) << 3)) + r2;
}

// 0x2863e4: machine-generated draft
GFUNC(0x2863e4, u32, sub_2863E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2863ec: machine-generated draft
GFUNC(0x2863ec, u32, sub_2863EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_286428{}, cnd_286438{}, cnd_286444{}, cnd_286450{}, cnd_286460{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    if ((s32)t1 > (s32)0) {
        r0 = *G<u32>(*G<u32>(r0 + 0x1c) + 0x188);
        r2 = 0x20;
        switch (r1) {
            case 0: goto L_28646c;
            case 1: goto L_286428;
            case 2: goto L_286438;
            case 3: goto L_286444;
            case 4: goto L_286450;
            case 5: goto L_286460;
        }
        goto L_28646c;
    L_286428:
        cnd_286428 = (4 & ~r0) == 0;
        r1 = 4;
        r0 = 4 & ~r0;
        if (cnd_286428) goto L_286474;
        goto L_28646c;
    L_286438:
        cnd_286438 = (r2 & ~r0) == 0;
        r0 = r2 & ~r0;
        if (cnd_286438) goto L_286474;
        goto L_28646c;
    L_286444:
        cnd_286444 = (r2 & ~r0) == 0;
        r0 = r2 & ~r0;
        if (cnd_286444) goto L_286474;
        goto L_28646c;
    L_286450:
        cnd_286450 = (0x800 & ~r0) == 0;
        r1 = 0x800;
        r0 = 0x800 & ~r0;
        if (cnd_286450) goto L_286474;
        goto L_28646c;
    L_286460:
        cnd_286460 = (0x10 & ~r0) == 0;
        r1 = 0x10;
        r0 = 0x10 & ~r0;
        if (cnd_286460) goto L_286474;
    }
L_28646c:
    return 0;
L_286474:
    return 1;
}

// 0x28647c: machine-generated draft
// not decompiled yet: sub_30BEF8, sub_3172E8, sub_31CA6C
GFUNC(0x28647c, u32, sub_28647C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 sv_286508_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_286508{};
    u32 fl_2864b4a{}, fl_2864b4b{};
    t1 = *G<u32>(r1 + 8);
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r1 = (r2 >> 0x10) << 0x10;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 0x14);
        r0 = (t2 * t3) * t4;
        r2 = t4;
        r5 = ((t2 * t3) * t4) >> 3;
    }
    t5 = *G<u32>(0x541174);
    fl_2864b4a = r1;
    fl_2864b4b = 0x2010000;
    r12 = t5;
    r2 = 0x541174;
    r8 = 0x101;
    r3 = r1 - 0x2010000;
    r0 = 0;
    if (r1 != 0x2010000) {
        if ((s32)fl_2864b4a >= (s32)fl_2864b4b) goto L_286538;
        r0 = r1 - (r8 << 0x10);
        if (r1 == (r8 << 0x10)) {
            t6 = fcallx(r12, 0x10000, r8, r7, r5, f0, f1);
            t7 = *G<u32>(r4 + 0xc);
            r3 = 0;
            r2 = 0;
            r1 = t7;
            r0 = r4 + 0xc;
            r14 = 0;
            r6 = t6;
            if (t7 != 0) {
                cnd_286508 = (r1 + r0) == 0;
                sv_286508_r1 = r1 + r0;
                r0 = (((r1 + r0) != 0) ? r6 : r0);
                r1 = sv_286508_r1;
                if (!(cnd_286508)) {
                    t8 = (u32)sub_30BEF8(r0, r1, r5, r3);
                    t9 = (u32)sub_31CA6C(r6, r5);
                    r2 = 0;
                    r0 = t9;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r4 + 0x18) = r6;
            *G<u32>(r4 + 0x1c) = 0x10000;
            r4 = r4 + 0x18;
            r0 = 0x10000;
        }
    L_286534:
        return r0;
    L_286538:
        if ((r3 != 0x10000) && (r3 != 0x20000)) goto L_286534;
        t10 = fcallx(r12, r1 & 0x30000, r8, r7, r5, f0, f1);
        t11 = *G<u32>(r4 + 0xc);
        r6 = r1 & 0x30000;
        r3 = 0;
        r2 = 0;
        r0 = ((t11 != 0) ? ((r4 + 0xc) + t11) : (r4 + 0xc));
        r14 = 0;
        r7 = t10;
        r1 = t11;
        if (!((t11 == 0) || (((r4 + 0xc) + t11) == 0))) {
            t12 = (u32)sub_3172E8(r0, r7, r5);
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x18) = r7;
        *G<u32>(r4 + 0x1c) = r6;
        return r0;
    }
    t13 = *G<u32>(r4 + 0xc);
    return sub_31CA6C(((t13 != 0) ? (t13 + (r4 + 0xc)) : r0), r5);
}

// 0x2865b0: machine-generated draft
GFUNC(0x2865b0, u32, sub_2865B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{}, f4{};
    u32 t1{};
    bool cnd_2865e4{};
    t1 = (((f0 < 0.0f) ? -f0 : f0) * 1.1920928955078125e-07f) >= (((f0 - f1) < 0.0f) ? -(f0 - f1) : (f0 - f1));
    f2 = (((f0 - f1) < 0.0f) ? -(f0 - f1) : (f0 - f1));
    f4 = 0.0f;
    f3 = 1.1920928955078125e-07f;
    f0 = ((f0 < 0.0f) ? -f0 : f0) * 1.1920928955078125e-07f;
    if (t1 == 0) {
        cnd_2865e4 = !((((f1 < f4) ? -f1 : f1) * f3) >= f2);
        f0 = ((f1 < f4) ? -f1 : f1) * f3;
        r0 = (!((((f1 < f4) ? -f1 : f1) * f3) >= f2) ? 0 : r0);
        f1 = ((f1 < f4) ? -f1 : f1);
        if (cnd_2865e4) goto L_286608;
    }
    r0 = 1;
L_286608:
    return r0;
}

// 0x286614: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0

// 0x286844: machine-generated draft
// not decompiled yet: sub_3227A0
EXTRA_RESULTS(0x286844, 26)
GFUNC(0x286844, float, sub_286844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t14{}, t19{}, t20{}, t3{};
    u32 fl_2868c4a{}, fl_2868c4b{};
    t1 = *G<u32>(r0);
    f3 = f0;
    f4 = f2 - f0;
    r4 = t1;
    f0 = 0.0f;
    if (t1 == 0) goto L_286974;
    t2 = *G<u32>(r4);
    r12 = t2;
    if (t2 == 0x80000000) goto L_286994;
    r0 = r1 * 0x3f81f635;
    f1 = u2f(ftou(f3));
    r5 = 0x371097e7;
    r3 = 0xfffb40ad;
    r1 = r2 * 0x371097e7;
    if (r12 == 0x20000000) goto L_2869b4;
    if (r12 != 0x40000000) goto L_28696c;
    if (f3 > f2) goto L_28696c;
    t3 = *G<float>(r4 + 4);
    f2 = t3;
    if (t3 == f0) goto L_28696c;
    t4 = *G<u32>(r4 + 8);
    r5 = t4;
    r6 = r4 + 8;
    if (t4 == 0) goto L_28696c;
    t5 = *G<u8>(r4 + 0xc);
    fl_2868c4a = t5;
    fl_2868c4b = 0;
    f16 = f4;
    r2 = t5;
    if (t5 != 0) {
        t6 = ((((0x8c967e54 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) << 8) >> 0x18) ^ (((0x8c967e54 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) >> 0x18);
        t7 = (((0x8c967e54 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) & 0xff00ffff) | ((t6 << 0x10) & 0xff0000);
        t8 = ((t7 & 0xffff00ff) | (((t6 ^ ((t7 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xff;
        t9 = ((t7 & 0xffff00ff) | (((t6 ^ ((t7 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xffffff00;
        t10 = (u32)sub_3227A0(t9 | ((t6 ^ ((t7 << 0x10) >> 0x18)) ^ t8), r5);
        t11 = xr.r1;
        r12 = 0x30a74193;
        r2 = 0;
        r0 = t10;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        f0 = (float)t11;
        f16 = (float)t11 + f16;
    }
    t12 = subf_30E4A8(0, 0, r2, 0, f16, (float)r5, 0, 0, f2, f3);
    t13 = xr.r1;
    t14 = *G<float>(r6);
    f0 = *G<float>(r4 + 4);
    f1 = t12 / (float)f2u(t14);
    r0 = 0;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = (float)f2u(t14);
L_286968:
    f0 = f0 * f1;
L_28696c:
    return (xr.r1 = r1, xr.s1 = f1, xr.s2 = f2, f0);
L_286974:
    t16 = (!(f2 < f3) ? (!(f2 < f3) ? !(f1 <= f0) : !(f2 <= f3)) : !(f2 <= f3));
    t17 = (!(f2 < f3) ? (!(f2 < f3) ? (f1 <= f0) : (f2 <= f3)) : (f2 <= f3));
    f0 = ((t16 != 0) ? f4 : f0);
    if (t17 != 0) goto L_28696c;
    return (xr.r1 = r1, xr.s1 = f1, xr.s2 = f2, f0);
L_286994:
    t18 = (!(f2 < f3) ? (!(f2 < f3) ? (f1 <= f0) : (f2 <= f3)) : (f2 <= f3));
    if (t18 != 0) goto L_28696c;
    t19 = *G<float>(r4 + 4);
    f0 = f4 / f1;
    f1 = t19;
    goto L_286968;
L_2869b4:
    t20 = *G<float>(r4 + 4);
    f2 = t20;
    if (t20 == f0) goto L_28696c;
    t21 = ((((0x6749949 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) << 8) >> 0x18) ^ (((0x6749949 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) >> 0x18);
    t22 = (((0x6749949 + (r1 + ((f2u(f1) * 0x30a74193) + r0))) - r3) & 0xff00ffff) | ((t21 << 0x10) & 0xff0000);
    t23 = ((t22 & 0xffff00ff) | (((t21 ^ ((t22 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xff;
    t24 = ((t22 & 0xffff00ff) | (((t21 ^ ((t22 << 0x10) >> 0x18)) << 8) & 0xff00)) & 0xffffff00;
    t25 = (u32)sub_3227A0(t24 | ((t21 ^ ((t22 << 0x10) >> 0x18)) ^ t23), ftos((f2 + 1.0f)));
    t26 = xr.r1;
    return (xr.r1 = t26, xr.s1 = f1, xr.s2 = f2, (float)(s32)t26);
}

// 0x286a68: machine-generated draft
GFUNC(0x286a68, float, sub_286A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    if ((s32)(((f2u(f0) << 1) >> 0x18) - 0x7f) >= (s32)0x17) return f0;
    r0 = f2u(f0);
    r1 = ((f2u(f0) << 1) >> 0x18) - 0x7f;
    f1 = f0 + 1.0000000150474662e+30f;
    f2 = 0.0f;
    if ((s32)r1 < (s32)0) {
        if (!(f2 < f1)) goto L_286ae4;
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
L_286ae4:
    return u2f(r0);
}

// 0x286af8: machine-generated draft
GFUNC(0x286af8, u32, sub_286AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x286afc: machine-generated draft
GFUNC(0x286afc, u32, sub_286AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x286b00: machine-generated draft
GFUNC(0x286b00, u32, sub_286B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_286b58{}, cnd_286b9c{};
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
        t4 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (t4 == 0) {
            t5 = *G<u32>(r4);
            r0 = t5;
            r1 = 0;
            if (t5 != 0) {
                cnd_286b58 = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_286b58) goto L_286b6c;
            }
            return r1;
        L_286b6c:
            t8 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0);
            t9 = *G<u32>(r4 + 4);
            t10 = *G<u32>(r4 + 8);
            r1 = t8;
            r2 = t10;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t8;
            r7 = 0;
            if (t9 != t10) {
            L_286b9c:
                if (r1 != 0) { t11 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t11 : r12); }
                cnd_286b9c = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t11 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_286b9c) goto L_286b9c;
                t12 = *G<u32>(r4 + 8);
                t13 = *G<u32>(r4 + 4);
                r0 = t12 - t13;
                r1 = t13;
                r7 = (u32)((s32)(t12 - t13) >> 2);
            }
            t14 = *G<u32>(r4 + 4);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
                r0 = t18;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t20 = *G<u32>(r4 + 8);
    if (t20 != 0) { t21 = *G<u32>(r8); }
    if (t20 != 0) { *G<u32>(t20) = ((t20 != 0) ? t21 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x286c24: machine-generated draft
GFUNC(0x286c24, u32, sub_286C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_286c7c{}, cnd_286cc0{};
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
        t4 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (t4 == 0) {
            t5 = *G<u32>(r4);
            r0 = t5;
            r1 = 0;
            if (t5 != 0) {
                cnd_286c7c = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_286c7c) goto L_286c90;
            }
            return r1;
        L_286c90:
            t8 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0);
            t9 = *G<u32>(r4 + 4);
            t10 = *G<u32>(r4 + 8);
            r1 = t8;
            r2 = t10;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t8;
            r7 = 0;
            if (t9 != t10) {
            L_286cc0:
                if (r1 != 0) { t11 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t11 : r12); }
                cnd_286cc0 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t11 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_286cc0) goto L_286cc0;
                t12 = *G<u32>(r4 + 8);
                t13 = *G<u32>(r4 + 4);
                r0 = t12 - t13;
                r1 = t13;
                r7 = (u32)((s32)(t12 - t13) >> 2);
            }
            t14 = *G<u32>(r4 + 4);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
                r0 = t18;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t20 = *G<u32>(r4 + 8);
    if (t20 != 0) { t21 = *G<u32>(r8); }
    if (t20 != 0) { *G<u32>(t20) = ((t20 != 0) ? t21 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x286d48: machine-generated draft
GFUNC(0x286d48, u32, sub_286D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_286da0{}, cnd_286de4{};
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
        t4 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
        r9 = 1;
        r1 = r2 & 0x3fffffff;
        if (t4 == 0) {
            t5 = *G<u32>(r4);
            r0 = t5;
            r1 = 0;
            if (t5 != 0) {
                cnd_286da0 = (r2 & 0xc0000000) == 0x40000000;
                r2 = r2 & 0xc0000000;
                if (cnd_286da0) goto L_286db4;
            }
            return r1;
        L_286db4:
            t8 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1);
            t9 = *G<u32>(r4 + 4);
            t10 = *G<u32>(r4 + 8);
            r1 = t8;
            r2 = t10;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            r6 = t8;
            r7 = 0;
            if (t9 != t10) {
            L_286de4:
                if (r1 != 0) { t11 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t11 : r12); }
                cnd_286de4 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t11 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_286de4) goto L_286de4;
                t12 = *G<u32>(r4 + 8);
                t13 = *G<u32>(r4 + 4);
                r0 = t12 - t13;
                r1 = t13;
                r7 = (u32)((s32)(t12 - t13) >> 2);
            }
            t14 = *G<u32>(r4 + 4);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                t18 = vcall(t15, 3, r1, *G<u32>(*G<u32>(t15) + 0xc), r3);
                r0 = t18;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 8) = r6 + (r7 << 2);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
            r0 = r9;
        }
    }
    t20 = *G<u32>(r4 + 8);
    if (t20 != 0) { t21 = *G<u32>(r8); }
    if (t20 != 0) { *G<u32>(t20) = ((t20 != 0) ? t21 : r2); }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 4;
    return r0;
}

// 0x286e6c: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x286e6c, 2)

// 0x287c4c: machine-generated draft
GFUNC(0x287c4c, u32, sub_287C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4d072c;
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

// 0x287cf8: machine-generated draft
GFUNC(0x287cf8, u32, sub_287CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r3);
    t2 = *G<float>(r3 + 4);
    t3 = *G<float>(r3 + 8);
    t4 = *G<float>(r2);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x20);
    t7 = *G<float>(r2 + 4);
    t8 = *G<float>(r2 + 0x14);
    t9 = *G<float>(r2 + 0x24);
    t10 = *G<float>(r2 + 8);
    t11 = *G<float>(r2 + 0x18);
    t12 = *G<float>(r2 + 0x28);
    t13 = *G<float>(r2 + 0xc);
    t14 = *G<float>(r3 + 0xc);
    t15 = *G<float>(r2 + 0x1c);
    t16 = *G<float>(r2 + 0x2c);
    *G<float>(r1) = (((t4 * t1) + t7 * t2) + t10 * t3) + t13 * t14;
    *G<float>(r1 + 4) = (((t5 * t1) + t8 * t2) + t11 * t3) + t15 * t14;
    *G<float>(r1 + 8) = (((t6 * t1) + t9 * t2) + t12 * t3) + t16 * t14;
    *G<float>(r1 + 0xc) = t14;
    return r0;
}

// 0x287d74: machine-generated draft
GFUNC(0x287d74, u32, sub_287D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    *G<float>(r0) = t4;
    return r0;
}

// 0x287da8: machine-generated draft
GFUNC(0x287da8, u32, sub_287DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x287dfc: machine-generated draft
GFUNC(0x287dfc, u32, sub_287DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x1c) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x14) = t7;
    *G<float>(r0 + 0x10) = t8;
    *G<float>(r0 + 0x2c) = t9;
    *G<float>(r0 + 0x28) = t10;
    *G<float>(r0 + 0x24) = t11;
    *G<float>(r0 + 0x20) = t12;
    return r0;
}

// 0x287e34: machine-generated draft
GFUNC(0x287e34, u32, sub_287E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    return r0;
}

// 0x287eb8: machine-generated draft
GFUNC(0x287eb8, u32, sub_287EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    *G<float>(r0 + 0x40) = t13;
    *G<float>(r0 + 0x3c) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x34) = t16;
    return r0;
}

// 0x287f04: machine-generated draft
GFUNC(0x287f04, u32, sub_287F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    *G<u32>(r0) = 0;
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    return r0;
}

// 0x2880b4: machine-generated draft
GFUNC(0x2880b4, u32, sub_2880B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    return r0;
}

// 0x288264: machine-generated draft
GFUNC(0x288264, u32, sub_288264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>(r1);
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<float>(r0 + 0xc) = t1;
    return r0;
}

// 0x28844c: machine-generated draft
GFUNC(0x28844c, u32, sub_28844C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x288908: machine-generated draft
GFUNC(0x288908, u32, sub_288908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    *G<u32>(r0 + 8) = t3;
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = t6;
    *G<u32>(r0 + 0x18) = t7;
    *G<u32>(r0 + 0x1c) = t8;
    t9 = *G<u32>(r1 + 0x20);
    t10 = *G<u32>(r1 + 0x24);
    t11 = *G<u32>(r1 + 0x28);
    t12 = *G<u32>(r1 + 0x2c);
    t13 = *G<u32>(r1 + 0x30);
    t14 = *G<u32>(r1 + 0x34);
    t15 = *G<u32>(r1 + 0x38);
    t16 = *G<u32>(r1 + 0x3c);
    *G<u32>(r0 + 0x20) = t9;
    *G<u32>(r0 + 0x24) = t10;
    *G<u32>(r0 + 0x28) = t11;
    *G<u32>(r0 + 0x2c) = t12;
    *G<u32>(r0 + 0x30) = t13;
    *G<u32>(r0 + 0x34) = t14;
    *G<u32>(r0 + 0x38) = t15;
    *G<u32>(r0 + 0x3c) = t16;
    t17 = *G<u32>(r1 + 0x40);
    t18 = *G<u32>(r1 + 0x44);
    t19 = *G<u32>(r1 + 0x48);
    t20 = *G<u32>(r1 + 0x4c);
    t21 = *G<u32>(r1 + 0x50);
    t22 = *G<u32>(r1 + 0x54);
    t23 = *G<u32>(r1 + 0x58);
    t24 = *G<u32>(r1 + 0x5c);
    *G<u32>(r0 + 0x40) = t17;
    *G<u32>(r0 + 0x44) = t18;
    *G<u32>(r0 + 0x48) = t19;
    *G<u32>(r0 + 0x4c) = t20;
    *G<u32>(r0 + 0x50) = t21;
    *G<u32>(r0 + 0x54) = t22;
    *G<u32>(r0 + 0x58) = t23;
    *G<u32>(r0 + 0x5c) = t24;
    t25 = *G<u32>(r1 + 0x60);
    t26 = *G<u32>(r1 + 0x64);
    t27 = *G<u32>(r1 + 0x68);
    t28 = *G<u32>(r1 + 0x6c);
    t29 = *G<u32>(r1 + 0x70);
    t30 = *G<u32>(r1 + 0x74);
    t31 = *G<u32>(r1 + 0x78);
    t32 = *G<u32>(r1 + 0x7c);
    *G<u32>(r0 + 0x60) = t25;
    *G<u32>(r0 + 0x64) = t26;
    *G<u32>(r0 + 0x68) = t27;
    *G<u32>(r0 + 0x6c) = t28;
    *G<u32>(r0 + 0x70) = t29;
    *G<u32>(r0 + 0x74) = t30;
    *G<u32>(r0 + 0x78) = t31;
    *G<u32>(r0 + 0x7c) = t32;
    t33 = *G<u32>(r1 + 0x80);
    t34 = *G<u32>(r1 + 0x84);
    t35 = *G<u32>(r1 + 0x88);
    t36 = *G<u32>(r1 + 0x8c);
    t37 = *G<u32>(r1 + 0x90);
    t38 = *G<u32>(r1 + 0x94);
    t39 = *G<u32>(r1 + 0x98);
    t40 = *G<u32>(r1 + 0x9c);
    *G<u32>(r0 + 0x80) = t33;
    *G<u32>(r0 + 0x84) = t34;
    *G<u32>(r0 + 0x88) = t35;
    *G<u32>(r0 + 0x8c) = t36;
    *G<u32>(r0 + 0x90) = t37;
    *G<u32>(r0 + 0x94) = t38;
    *G<u32>(r0 + 0x98) = t39;
    *G<u32>(r0 + 0x9c) = t40;
    t41 = *G<u32>(r1 + 0xa0);
    t42 = *G<u32>(r1 + 0xa4);
    t43 = *G<u32>(r1 + 0xa8);
    t44 = *G<u32>(r1 + 0xac);
    t45 = *G<u32>(r1 + 0xb0);
    t46 = *G<u32>(r1 + 0xb4);
    t47 = *G<u32>(r1 + 0xb8);
    t48 = *G<u32>(r1 + 0xbc);
    *G<u32>(r0 + 0xa0) = t41;
    *G<u32>(r0 + 0xa4) = t42;
    *G<u32>(r0 + 0xa8) = t43;
    *G<u32>(r0 + 0xac) = t44;
    *G<u32>(r0 + 0xb0) = t45;
    *G<u32>(r0 + 0xb4) = t46;
    *G<u32>(r0 + 0xb8) = t47;
    *G<u32>(r0 + 0xbc) = t48;
    t49 = *G<u32>(r1 + 0xc0);
    t50 = *G<u32>(r1 + 0xc4);
    t51 = *G<u32>(r1 + 0xc8);
    t52 = *G<u32>(r1 + 0xcc);
    t53 = *G<u32>(r1 + 0xd0);
    t54 = *G<u32>(r1 + 0xd4);
    t55 = *G<u32>(r1 + 0xd8);
    t56 = *G<u32>(r1 + 0xdc);
    *G<u32>(r0 + 0xc0) = t49;
    *G<u32>(r0 + 0xc4) = t50;
    *G<u32>(r0 + 0xc8) = t51;
    *G<u32>(r0 + 0xcc) = t52;
    *G<u32>(r0 + 0xd0) = t53;
    *G<u32>(r0 + 0xd4) = t54;
    *G<u32>(r0 + 0xd8) = t55;
    *G<u32>(r0 + 0xdc) = t56;
    t57 = *G<u32>(r1 + 0xe0);
    t58 = *G<u32>(r1 + 0xe4);
    t59 = *G<u32>(r1 + 0xe8);
    t60 = *G<u32>(r1 + 0xec);
    t61 = *G<u32>(r1 + 0xf0);
    t62 = *G<u32>(r1 + 0xf4);
    t63 = *G<u32>(r1 + 0xf8);
    t64 = *G<u32>(r1 + 0xfc);
    *G<u32>(r0 + 0xe0) = t57;
    *G<u32>(r0 + 0xe4) = t58;
    *G<u32>(r0 + 0xe8) = t59;
    *G<u32>(r0 + 0xec) = t60;
    *G<u32>(r0 + 0xf0) = t61;
    *G<u32>(r0 + 0xf4) = t62;
    *G<u32>(r0 + 0xf8) = t63;
    *G<u32>(r0 + 0xfc) = t64;
    t65 = *G<u32>(r1 + 0x100);
    t66 = *G<u32>(r1 + 0x104);
    t67 = *G<u32>(r1 + 0x108);
    t68 = *G<u32>(r1 + 0x10c);
    t69 = *G<u32>(r1 + 0x110);
    t70 = *G<u32>(r1 + 0x114);
    t71 = *G<u32>(r1 + 0x118);
    t72 = *G<u32>(r1 + 0x11c);
    *G<u32>(r0 + 0x100) = t65;
    *G<u32>(r0 + 0x104) = t66;
    *G<u32>(r0 + 0x108) = t67;
    *G<u32>(r0 + 0x10c) = t68;
    *G<u32>(r0 + 0x110) = t69;
    *G<u32>(r0 + 0x114) = t70;
    *G<u32>(r0 + 0x118) = t71;
    *G<u32>(r0 + 0x11c) = t72;
    t73 = *G<u32>(r1 + 0x120);
    t74 = *G<u32>(r1 + 0x124);
    t75 = *G<u32>(r1 + 0x128);
    t76 = *G<u32>(r1 + 0x12c);
    t77 = *G<u32>(r1 + 0x130);
    t78 = *G<u32>(r1 + 0x134);
    *G<u32>(r0 + 0x120) = t73;
    *G<u32>(r0 + 0x124) = t74;
    *G<u32>(r0 + 0x128) = t75;
    *G<u32>(r0 + 0x12c) = t76;
    *G<u32>(r0 + 0x130) = t77;
    *G<u32>(r0 + 0x134) = t78;
    return r0 + 0x138;
}

// 0x2889d8: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x2889d8, u32, sub_2889D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(0x5fe4b0 + (r1 << 2));
    if (t1 == r0) return r0;
    r2 = 0x5fe4b0;
    r3 = t1;
    *G<u32>(r2 + (r1 << 2)) = r0;
    t2 = *G<u32>(0x54cc90);
    if (r1 == 0x17) { *G<u32>(t2) = 0; }
    if (r1 == 0x17) { *G<u32>(t2 + 4) = 0xf00e6; }
    r5 = 0x54cc90;
    r2 = 0xf01c5;
    r3 = 0;
    r6 = t2;
    r12 = 0xf00e6;
    r4 = t2 + 8;
    if (r1 != 0x17) {
        *G<u32>(r6) = ((r1 + 0) + ((r1 >= 7) ? 1 : 0)) << 8;
        *G<u32>(r6 + 4) = r2;
        r1 = ((r1 + 0) + ((r1 >= 7) ? 1 : 0)) << 8;
    }
    *G<u32>(r5) = r4;
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r0 + 0xc);
    t6 = (u32)sub_30BEF8(*G<u32>(r5), ((t3 != 0) ? (t3 + (r0 + 0x10)) : r3), t4, ((t3 != 0) ? (t3 + (r0 + 0x10)) : r3));
    t7 = *G<u32>(r5);
    *G<u32>(r5) = t7 + (t4 & 0xfffffffc);
    return t7 + (t4 & 0xfffffffc);
}

// 0x288a6c: machine-generated draft
GFUNC(0x288a6c, u32, sub_288A6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x148);
    t5 = vcallx(t1, 3, t2, *G<u32>(*G<u32>(t1) + 0xc), r3, f0, f1);
    *G<u32>(r0 + 0x148) = 0;
    return 0;
}

// 0x288a94: machine-generated draft
// not decompiled yet: sub_286E6C, sub_287C4C
GFUNC(0x288a94, u32, sub_288A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t8{}, t9{};
    float t51{};
    bool cnd_288ca0{};
    u32 fl_288b44a{}, fl_288b44b{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r6 = 0;
    r3 = t1;
    r0 = 0;
    if (t1 == 0) goto L_288cc0;
    t2 = *G<u32>(r4 + 8);
    t3 = *G<u32>(t2 + 0x2c);
    t4 = ((t3 != 0) ? (((t3 == 0) ? 0 : (t2 + 0x2c)) + t3) : ((t3 == 0) ? 0 : (t2 + 0x2c)));
    r0 = t4;
    r8 = 0;
    r3 = t3;
    r9 = ((t4 == 0) ? 0 : r9);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0x28);
        r3 = t5;
        r9 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (r0 + 0x28)) : r9));
        r0 = r0 + 0x28;
    }
    t8 = vcallx(r1, 2, 0x68, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    t51 = xr.s0;
    r0 = t8;
    r5 = r1;
    r7 = (r2 & 0xffffff00) | 1;
    r3 = 0;
    r14 = 0;
    f0 = t51;
    r2 = 0;
    r1 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_287C4C(r0, r9, r4, r5);
        t10 = (u32)sub_286E6C(t9, (u32)(s32)(s8)r7, 0, 0, f0);
        t11 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t11;
        r14 = 0;
        r0 = t10 & 0x80000000;
        r5 = t9;
        if (!((s32)(t10 & 0x80000000) < 0)) {
            if (r5 != 0) goto L_288b78;
            goto L_288b74;
        }
        fl_288b44a = r5;
        fl_288b44b = 0;
        if (r5 != 0) {
            t14 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t18 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r5 = r8;
L_288b74:
    r6 = r6 | 0x80000000;
L_288b78:
    r0 = (((s32)(r6 & 0x80000000) < (s32)0) ? r6 : (r6 & 0x80000000));
    if ((s32)(r6 & 0x80000000) < (s32)0) goto L_288cc0;
    *G<u32>(r4 + 0x170) = r5;
    t19 = *G<u32>(r5 + 8);
    t20 = *G<u32>(t19 + 0x10);
    r0 = t19;
    r1 = 0;
    r12 = t20;
    if ((s32)t20 <= (s32)0) goto L_288cac;
    r7 = 0x40000002;
    r9 = r4 + 0x4c;
    r5 = r4 + 0x14c;
L_288bac:
    t21 = *G<u32>(r4 + 0x170);
    t22 = *G<u32>(t21 + 8);
    t23 = *G<u32>(t22 + 0x14);
    t24 = ((t23 == 0) ? r8 : ((t23 != 0) ? ((t22 + 0x14) + t23) : (t22 + 0x14)));
    r3 = t21;
    r0 = t24;
    r2 = ((t24 == 0) ? 0 : t23);
    if (t24 != 0) {
        t25 = *G<u32>((r0 + (r1 << 4)) + 0x28);
        t26 = ((t25 == 0) ? r8 : ((t25 != 0) ? (t25 + ((r0 + (r1 << 4)) + 0x28)) : t25));
        r0 = (r0 + (r1 << 4)) + 0x28;
        r2 = t26;
    }
    t27 = *G<u32>(r2 + 0x10);
    r0 = r4;
    r10 = t27 - 9;
    switch (t27 - 9) {
        case 0: goto L_288c40;
        case 1: goto L_288c34;
        case 2: goto L_288c34;
        case 3: goto L_288c1c;
        case 4: goto L_288c3c;
        case 5: goto L_288c3c;
        case 6: goto L_288c3c;
        case 7: goto L_288c3c;
    }
    goto L_288c34;
L_288c1c:
    t28 = *G<u32>(r4 + 8);
    r0 = t28;
    if (t28 == 0) goto L_288c40;
    t29 = *G<u32>(r0);
    r10 = r7 & ~t29;
    if ((r7 & ~t29) == 0) goto L_288c40;
L_288c34:
    r0 = 0;
    goto L_288c40;
L_288c3c:
    r0 = *G<u32>(r4 + 8);
L_288c40:
    *G<u32>(*G<u32>(r3 + 0x34) + (r1 << 2)) = r0;
    t32 = *G<u32>(r2 + 0x10);
    if (t32 == 9) { t33 = *G<u32>(r2 + 0x14); }
    r3 = ((t32 == 9) ? t33 : t32);
    if ((t32 == 9) && (((t32 == 9) ? t33 : t32) == 0)) goto L_288cc4;
    t34 = *G<u32>(r4 + 0x170);
    t35 = *G<u32>(r2 + 8);
    t36 = *G<u32>(t34 + 0x44);
    *G<u32>(t36 + (r1 << 2)) = r0 + t35;
    r3 = t36;
    r10 = t35;
    r0 = r0 + t35;
L_288c70:
    *G<u32>(*G<u32>(*G<u32>(r4 + 0x170) + 0x24) + (r1 << 2)) = r8;
    t39 = *G<u32>(r2 + 0x10);
    r0 = t39;
    if (t39 == 9) goto L_288cd4;
    t40 = *G<u32>(r2 + 8);
    t41 = *G<u32>(r4 + 0x170);
    t42 = *G<u32>(r4 + 0x148);
    t43 = *G<u32>(t41 + 0x54);
    *G<u32>(t43 + (r1 << 2)) = t42 + t40;
    r3 = t40;
    r2 = t43;
    r0 = t42 + t40;
L_288ca0:
    cnd_288ca0 = (s32)(r1 + 1) < (s32)r12;
    r1 = r1 + 1;
    if (cnd_288ca0) goto L_288bac;
L_288cac:
    t44 = *G<u32>(r4 + 0x28);
    t45 = *G<u32>(r4 + 0x170);
    t46 = *G<u32>(t44 + 0xc);
    *G<u32>(t46) = t45;
    r1 = t46;
    r4 = r4 + 0x28;
    r0 = r6;
L_288cc0:
    return r0;
L_288cc4:
    t48 = *G<u32>(*G<u32>(r4 + 0x170) + 0x44);
    *G<u32>(t48 + (r1 << 2)) = r9;
    r0 = t48;
    goto L_288c70;
L_288cd4:
    t50 = *G<u32>(*G<u32>(r4 + 0x170) + 0x54);
    *G<u32>(t50 + (r1 << 2)) = r5;
    r0 = t50;
    goto L_288ca0;
}

// 0x288ce4: machine-generated draft
// not decompiled yet: sub_39A24C, sub_3AB8C8
EXTRA_RESULTS(0x288ce4, 2)
GFUNC(0x288ce4, u32, sub_288CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    t1 = (u32)sub_3AB8C8(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_39A24C(r5, r6, 0, 0, f0);
        r1 = 0;
        r0 = t3 | r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x288d1c: machine-generated draft
GFUNC(0x288d1c, float, sub_288D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = (t1 * 0x343fd) + 0x269ec3;
    t2 = lslr((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)), clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10))));
    t3 = ((((t1 * 0x343fd) + 0x269ec3) & 0x80000000) + (t2 >> 8)) + ((0x8e - clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)))) << 0x17);
    return u2f(t3);
}

// 0x288d64: machine-generated draft
GFUNC(0x288d64, float, sub_288D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = (t1 * 0x343fd) + 0x269ec3;
    t2 = lslr((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)), clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10))));
    t3 = ((((t1 * 0x343fd) + 0x269ec3) & 0x80000000) + (t2 >> 8)) + ((0x8d - clz32((0x7fff & (((t1 * 0x343fd) + 0x269ec3) >> 0x10)))) << 0x17);
    return u2f(t3);
}

// 0x288dac: machine-generated draft
GFUNC(0x288dac, u32, sub_288DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_288dc0{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    r2 = (u32)((s32)(r2 + 3) >> 2);
    f20 = t1;
    f21 = t2;
    f22 = t3;
    r3 = r0;
L_288dc0:
    t4 = *G<float>(r0);
    t5 = *G<float>(r0 + 4);
    t6 = *G<float>(r0 + 8);
    t7 = *G<float>(r0 + 0xc);
    t8 = *G<float>(r0 + 0x10);
    t9 = *G<float>(r0 + 0x14);
    t10 = *G<float>(r0 + 0x18);
    t11 = *G<float>(r0 + 0x1c);
    t12 = *G<float>(r0 + 0x20);
    t13 = *G<float>(r0 + 0x24);
    t14 = *G<float>(r0 + 0x28);
    t15 = *G<float>(r0 + 0x2c);
    *G<float>(r3) = t4 + f20;
    *G<float>(r3 + 4) = t5 + f21;
    *G<float>(r3 + 8) = t6 + f22;
    *G<float>(r3 + 0xc) = t7 + f20;
    *G<float>(r3 + 0x10) = t8 + f21;
    *G<float>(r3 + 0x14) = t9 + f22;
    *G<float>(r3 + 0x18) = t10 + f20;
    *G<float>(r3 + 0x1c) = t11 + f21;
    *G<float>(r3 + 0x20) = t12 + f22;
    *G<float>(r3 + 0x24) = t13 + f20;
    *G<float>(r3 + 0x28) = t14 + f21;
    *G<float>(r3 + 0x2c) = t15 + f22;
    cnd_288dc0 = r2 != 1;
    f8 = t4 + f20;
    f9 = t5 + f21;
    f10 = t6 + f22;
    f11 = t7 + f20;
    r0 = r0 + 0x30;
    f12 = t8 + f21;
    f13 = t9 + f22;
    f14 = t10 + f20;
    f15 = t11 + f21;
    f16 = t12 + f22;
    f17 = t13 + f20;
    f18 = t14 + f21;
    f19 = t15 + f22;
    r3 = r3 + 0x30;
    r2 = r2 - 1;
    if (cnd_288dc0) goto L_288dc0;
    return r0;
}

// 0x288e14: machine-generated draft
GFUNC(0x288e14, u32, sub_288E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_288e24{};
    r2 = (u32)((s32)(r2 + 3) >> 2);
    r3 = r0;
L_288e24:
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
    cnd_288e24 = r2 != 1;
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
    if (cnd_288e24) goto L_288e24;
    return r0;
}

// 0x288e88: machine-generated draft
GFUNC(0x288e88, u32, sub_288E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_288e90{};
    r2 = (u32)((s32)(r2 + 7) >> 3);
L_288e90:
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
    cnd_288e90 = r2 != 1;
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
    if (cnd_288e90) goto L_288e90;
    return r0;
}

// 0x288ec4: machine-generated draft
GFUNC(0x288ec4, u32, sub_288EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{};
    u32 t1{}, t11{}, t12{}, t13{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t4{}, t5{}, t6{}, t7{};
    u64 t19{}, t3{}, t8{};
    float t14{}, t15{}, t16{};
    bool cnd_288ef4{}, cnd_288f0c{}, cnd_288f24{}, cnd_288f78{}, cnd_288fe0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t1 - t2);
    r4 = r0;
    r7 = 1;
    r3 = t2;
    r9 = 0x2aaaaaab;
    r2 = (u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
    r0 = (u32)(t3 >> 32);
    if ((s32)((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) > (s32)r1) {
        cnd_288ef4 = (s32)r2 <= (s32)(((s32)r1 < (s32)0) ? 0 : r1);
        r7 = (((s32)r1 < (s32)0) ? (((s32)r1 < (s32)0) ? 0 : r1) : r7);
        r0 = (((s32)r1 < (s32)0) ? 0 : r1);
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
        if (!(cnd_288ef4)) {
        L_288f0c:
            cnd_288f0c = (s32)r2 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_288f0c) goto L_288f0c;
        }
        r0 = r3 + ((r1 + (r1 << 1)) << 2);
        goto L_288f8c;
    }
    t4 = *G<u32>(r4 + 0xc);
    cnd_288f24 = (s32)r1 <= (s32)(t4 & 0x3fffffff);
    r0 = t4;
    r5 = r1;
    r1 = t4 & 0x3fffffff;
    if (!(cnd_288f24)) {
        t5 = *G<u32>(r4);
        r3 = t5;
        if (t5 != 0) {
            r1 = r0 >> 0x1e;
            if ((r0 >> 0x1e) == 1) goto L_288f98;
        }
        r7 = 0;
        r5 = r0 & 0x3fffffff;
    }
L_288f58:
    t6 = *G<u32>(r4 + 8);
    t7 = *G<u32>(r4 + 4);
    t8 = (u64)(s64)(s32)r9 * (s64)(s32)(t6 - t7);
    r0 = (u32)((s32)(u32)(t8 >> 32) >> 1) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
    r1 = t7;
    r2 = (u32)((s32)(u32)(t8 >> 32) >> 1);
    if ((s32)((u32)((s32)(u32)(t8 >> 32) >> 1) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) < (s32)r5) {
    L_288f78:
        cnd_288f78 = (s32)(r0 + 1) < (s32)r5;
        r0 = r0 + 1;
        if (cnd_288f78) goto L_288f78;
    }
    r0 = r1 + ((r5 + (r5 << 1)) << 2);
L_288f8c:
    *G<u32>(r4 + 8) = r0;
    return r7;
L_288f98:
    t11 = vcallx(r3, 2, (r5 + (r5 << 1)) << 2, 0x20, r3, f0, f1);
    t12 = *G<u32>(r4 + 4);
    t13 = *G<u32>(r4 + 8);
    r1 = t12;
    r0 = t11;
    r2 = t13;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    r8 = 0;
    if (t12 != t13) {
    L_288fcc:
        if (r0 != 0) {
            t14 = *G<float>(r1);
            t15 = *G<float>(r1 + 4);
            t16 = *G<float>(r1 + 8);
            *G<float>(r0) = t14;
            *G<float>(r0 + 4) = t15;
            *G<float>(r0 + 8) = t16;
            f0 = t14;
            f1 = t15;
            f2 = t16;
        }
        cnd_288fe0 = (r1 + 0xc) != r2;
        r1 = r1 + 0xc;
        r0 = r0 + 0xc;
        if (cnd_288fe0) goto L_288fcc;
        t17 = *G<u32>(r4 + 8);
        t19 = (u64)(s64)(s32)r9 * (s64)(s32)(t17 - *G<u32>(r4 + 4));
        r0 = (u32)(t19 >> 32);
        r1 = (u32)((s32)(u32)(t19 >> 32) >> 1);
        r8 = (u32)((s32)(u32)(t19 >> 32) >> 1) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
    }
    t20 = *G<u32>(r4 + 4);
    r1 = t20;
    if (t20 != 0) {
        t21 = *G<u32>(r4);
        t24 = vcall(t21, 3, r1, *G<u32>(*G<u32>(t21) + 0xc), r3);
        r0 = t24;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r6;
    *G<u32>(r4 + 8) = r6 + ((r8 + (r8 << 1)) << 2);
    t25 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = (t25 & 0xc0000000) | r5;
    r0 = (t25 & 0xc0000000) | r5;
    r1 = t25 & 0xc0000000;
    goto L_288f58;
}

// 0x28904c: machine-generated draft
// not decompiled yet: sub_2F3740, sub_313D0C
GFUNC(0x28904c, u32, sub_28904C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{};
    float t10{}, t11{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x12c);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2F3740(r4 + 0xfc, r4 + 0x8c);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_313D0C(0, r1);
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

// 0x2890e8: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x2890e8, u32, sub_2890E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(0x5d4eec, 0, 0, r3);
    t3 = *G<u32>(0x54d1c8);
    t4 = (u32)sub_320240(0x5d4eec);
    return ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r5));
}

// 0x289124: machine-generated draft
// not decompiled yet: sub_289230, sub_320240, sub_320294
GFUNC(0x289124, u32, sub_289124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_320294(r0 + 0x10, 0, 0, r3);
    *G<u8>(r0 + 0x42) = 1;
    t3 = (u32)sub_289230(r0 + 0x1c, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r6 = r0 + 0x10;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
L_28914c:
    t5 = *G<u32>(r4 + 8);
    r1 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r1);
        if (t6 == r1) { *G<u32>(r4 + 8) = r5; }
        r3 = t6;
        r0 = r4 + 8;
        if (t6 != r1) {
            *G<u32>(r0) = *G<u32>(r1 + 4);
            t8 = *G<u32>(r1);
            *G<u32>(*G<u32>(r1 + 4)) = t8;
            t10 = *G<u32>(r1);
            t11 = *G<u32>(r1 + 4);
            *G<u32>(t10 + 4) = t11;
            r2 = t11;
            r0 = t10;
        }
        *G<u32>(r1 + 4) = r5;
        *G<u32>(r1) = r5;
        t12 = *G<u32>(r1 + 8);
        r0 = t12;
        r7 = r1 + 8;
        if (t12 != 0) {
            t13 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t13;
        }
        t14 = *G<u32>(r4 + 0x2c);
        *G<u32>(r4 + 0x2c) = t14 - 1;
        r0 = t14 - 1;
        goto L_28914c;
    }
L_2891b4:
    t15 = *G<u32>(r4 + 0xc);
    r0 = t15;
    if (t15 != 0) {
        *G<u32>(r4 + 0x28) = *G<u32>(r4 + 0x28) - 1;
        t17 = *G<u32>(r0);
        if (t17 == r0) { *G<u32>(r4 + 0xc) = r5; }
        r3 = t17;
        r1 = r0;
        r2 = r4 + 0xc;
        if (t17 != r0) {
            *G<u32>(r2) = *G<u32>(r0 + 4);
            t19 = *G<u32>(r1);
            *G<u32>(*G<u32>(r1 + 4)) = t19;
            t21 = *G<u32>(r1);
            t22 = *G<u32>(r1 + 4);
            *G<u32>(t21 + 4) = t22;
            r0 = t21;
            r2 = t22;
        }
        *G<u32>(r1 + 4) = r5;
        *G<u32>(r1) = r5;
        t23 = *G<u32>(r1 + 8);
        r0 = t23;
        r7 = r1 + 8;
        if (t23 == 0) goto L_2891b4;
        t24 = os_close(r0);
        *G<u32>(r7) = r5;
        r0 = t24;
        goto L_2891b4;
    }
    return sub_320240(r6);
}
