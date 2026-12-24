// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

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
GFUNC(0x173c88, u32, sub_173C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t29{}, t30{}, t32{}, t34{}, t36{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c7540;
    t2 = (u32)sub_307C6C(0, 0x50b5a9df, 0, 0, f0, f1);
    t4 = (u32)sub_2F5F18(0, 0x91b0619d, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F5F18(0, 0x2713402f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F82F4();
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0x2dc));
    if (t12 > t8) { *G<u32>(t10 + 0x2e4) = t8; }
    if (t12 > t8) { *G<u8>(t10 + 0x2ec) = ((t12 > t8) ? 1 : t12); }
    t13 = (u32)sub_309A20(t10 + 0x2d8, ((t12 <= t8) ? 0xffffffff : t8));
    *G<u32>(t10 + 0x2e8) = t13;
    t15 = *G<u32>(t13 + 0xc);
    *G<u32>(r0 + 0xc) = t15;
    t17 = (u32)sub_2F5F18(0, t15, 0, 0, 0.0f, 0.0f);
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
        t22 = (u32)sub_307C6C(0, 0xd98f0e82, 0, 0, f0, f1);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_201524(0, 0, 0, 0, f0, f1);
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
        t10 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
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
        t16 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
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
        t22 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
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
        t28 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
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
        t34 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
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
        t40 = (u32)sub_307C6C(0, r7, 0, 0, f0, f1);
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
        t27 = (u32)sub_2F4530(r7 + 0xfe8, 0x190, 0xf0);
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
        t13 = (u32)sub_307C6C(0, r6, 0, 0, f0, f1);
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
    t17 = (u32)sub_403664(r4 + 0x10, 0xa8654391, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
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
        t18 = (u32)sub_1D0AA4(*G<u32>(r5), 0x50b5a9df, 0, 0, f0, f1);
        t20 = (u32)sub_1D0AA4(*G<u32>(r5), 0x302996eb, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_1D0AA4(*G<u32>(r5), 0xf2321592, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_1D0AA4(*G<u32>(r5), 0x7bc0e50d, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_1D0AA4(*G<u32>(r5), 0x566ef927, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_1D0AA4(*G<u32>(r5), 0x971df8d1, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_1D0AA4(*G<u32>(r5), 0x4bdfd901, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_1D0AA4(*G<u32>(r5), 0xe6e37a88, 0, 0, 0.0f, 0.0f);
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
    t1 = (u32)sub_31F1A0(r0 + 0x178, 0x124418, 0x70);
    t2 = (u32)sub_31F1A0(t1 + 0x540, 0x12440c, 0x14);
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_322234(t2 - 0x69c, 0x150);
    t4 = xr.r1;
    r4 = 0;
    r6 = 0;
    r3 = 0;
    r2 = 0;
    f0 = 2.0f;
    f1 = 240.0f;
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

// 0x177d18: machine-generated draft
// not decompiled yet: sub_322B24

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
    *G<u32>(t10 + (*G<u16>(r0 + 0x12) << 2)) = r1;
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

// 0x1780e4: machine-generated draft
// not decompiled yet: sub_313424
GFUNC(0x1780e4, u32, sub_1780E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_178118{}, cnd_178130{};
    t1 = *G<u32>(r0 + 0x60);
    r2 = t1;
    if (t1 == 0) goto L_178130;
    t2 = (u32)sub_313424(0, r1, r0 + 0x64);
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0x4c);
        r0 = ((t3 == 0x136c94) ? 2 : t3);
        r1 = 0x136c94;
        if (t3 == 0x136c94) goto L_17812c;
        cnd_178118 = r0 == 0x136d00;
        r1 = 0x136d00;
        r0 = ((r0 == 0x136d00) ? 1 : r0);
        if (cnd_178118) goto L_17812c;
    }
L_178128:
    r0 = 0;
L_17812c:
    return r0;
L_178130:
    t4 = *G<u32>(r0 + 0x9c);
    if (t4 == 0) { t5 = *G<u32>(r0 + 0x80); }
    cnd_178130 = (t4 != 0) || (((t4 == 0) ? t5 : r0) != 0);
    r1 = t4;
    r0 = ((t4 == 0) ? t5 : r0);
    if (cnd_178130) goto L_178128;
    return r0;
}

// 0x178150: machine-generated draft
// not decompiled yet: sub_121130
GFUNC(0x178150, u32, sub_178150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r0;
    r8 = r2;
    r7 = r1;
    r2 = t1;
    if (t1 == 0) goto L_178184;
L_17816c:
    r1 = r7;
    if (r7 == 0) goto L_1781c4;
    return sub_121130(r5, r1, r2, r8, f0, f1, 0, 0, f2, f3);
L_178184:
    t2 = *G<u32>(r5 + 0x5c);
    r4 = t2;
    r6 = 0x54d850;
    if (t2 != 0) {
        t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        f1 = t8;
        f2 = t9;
        f3 = t10;
    L_1781a4:
        if (r0 == r6) {
            r2 = r4;
            if (r4 == 0) goto L_1781c4;
            goto L_17816c;
        }
        t6 = *G<u32>(r0);
        r0 = t6;
        if (t6 != 0) goto L_1781a4;
    }
L_1781c4:
    return r0;
}

// 0x1781cc: machine-generated draft
GFUNC(0x1781cc, u32, sub_1781CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1782c4{}, cnd_1782f8{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r5 = 1;
    f16 = f0;
    f17 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t4 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<u32>(r4 + 0x70);
    r0 = t5;
    if (t5 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t8 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = *G<u32>(r4 + 0x78);
    r0 = t9;
    if (t9 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t12 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r4 + 0x80);
    if (t13 != 0) { t14 = *G<u32>(r4 + 0x84); }
    r0 = ((t13 != 0) ? t14 : t13);
    if (!((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0))) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t17 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(r4 + 0xa0);
    *G<float>(r4 + 0x90) = f16;
    if (t18 != 0) { t19 = *G<u32>(r4 + 0x9c); }
    r0 = ((t18 != 0) ? t19 : t18);
    if (!((t18 == 0) || (((t18 != 0) ? t19 : t18) == 0))) {
        t20 = *G<u8>(r4 + 0x99);
        r0 = 0;
        if (t20 > 0) {
        L_1782c4:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x9c) + ((r0 + (r0 << 1)) << 2)) + 0x16c) = f16;
            t23 = *G<u8>(r4 + 0x99);
            cnd_1782c4 = t23 > ((r0 + 1) & 0xff);
            r1 = t23;
            r2 = r0 + (r0 << 1);
            r0 = (r0 + 1) & 0xff;
            if (cnd_1782c4) goto L_1782c4;
        }
        t24 = *G<u8>(r4 + 0x9a);
        r0 = 0;
        if (t24 > 0) {
        L_1782f8:
            *G<float>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x25c) = f16;
            t27 = *G<u8>(r4 + 0x9a);
            cnd_1782f8 = t27 > ((r0 + 1) & 0xff);
            r1 = t27;
            r0 = (r0 + 1) & 0xff;
            if (cnd_1782f8) goto L_1782f8;
        }
    }
    return r0;
}

// 0x178324: machine-generated draft
GFUNC(0x178324, u32, sub_178324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_17847c{}, cnd_178550{}, cnd_17860c{}, cnd_1786c8{}, cnd_17870c{}, cnd_17879c{}, cnd_17884c{}, cnd_178908{}, cnd_1789c0{};
    u32 fl_178378a{}, fl_178378b{}, fl_1783d0a{}, fl_1783d0b{}, fl_17843ca{}, fl_17843cb{}, fl_17845ca{}, fl_17845cb{}, fl_178510a{}, fl_178510b{}, fl_178530a{}, fl_178530b{}, fl_1785cca{}, fl_1785ccb{}, fl_1785eca{}, fl_1785ecb{}, fl_178688a{}, fl_178688b{}, fl_1786a8a{}, fl_1786a8b{}, fl_17875ca{}, fl_17875cb{}, fl_17877ca{}, fl_17877cb{}, fl_17880ca{}, fl_17880cb{}, fl_17882ca{}, fl_17882cb{}, fl_1788c8a{}, fl_1788c8b{}, fl_1788e8a{}, fl_1788e8b{}, fl_178980a{}, fl_178980b{}, fl_1789a0a{}, fl_1789a0b{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(t1 + 0x168);
    t6 = *G<u32>(t1 + 0x164);
    r12 = 0;
    r4 = t2;
    r6 = t3;
    r7 = t4;
    r5 = (u32)((s32)(t5 - t6) >> 2);
    if ((s32)(u32)((s32)(t5 - t6) >> 2) <= (s32)0) goto L_178720;
    t7 = *G<u32>(0x4a1388);
    *G<u32>(fr + 0) = r2 & 0xf;
    r8 = r3 & 0xf;
    r2 = r2 & 0xf;
    r11 = 0x80000002;
    r10 = r7 & 0xf;
    r9 = r6 & 0xf;
    r3 = t7 & 1;
L_178378:
    t11 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + ((((s32)r4 >= (s32)0) ? r4 : r12) << 2)) + 0x50);
    *G<u32>(t11 + 0x12c) = 2;
    *G<u32>(t11 + 0x140) = (*G<u32>(t11 + 0x140) & 0xfffffeff) | (r3 << 8);
    t13 = *G<u32>(t11 + 0x148);
    fl_178378a = (t13 << 0xc) >> 0x1c;
    fl_178378b = 8;
    r2 = t11 + 0x12c;
    r12 = (((s32)r4 >= (s32)0) ? r4 : r12);
    r7 = (t13 << 0xc) >> 0x1c;
    r6 = t13;
    if (((t13 << 0xc) >> 0x1c) == 8) goto L_178400;
    if ((s32)fl_178378a >= (s32)fl_178378b) goto L_178490;
    if ((r7 == 4) || (r7 == 5)) goto L_178400;
L_1783d0:
    fl_1783d0a = (r6 << 4) >> 0x1c;
    fl_1783d0b = 8;
    r7 = (r6 << 4) >> 0x1c;
    if (((r6 << 4) >> 0x1c) == 8) goto L_178400;
    if ((s32)fl_1783d0a >= (s32)fl_1783d0b) goto L_1784a0;
    if ((r7 == 4) || (r7 == 5)) goto L_178400;
L_1783f0:
    if ((((r6 << 8) >> 0x1c) == 0) && ((r6 >> 0x1c) == 0)) { *G<u32>(r2) = r11; }
    r7 = (r6 << 8) >> 0x1c;
    r6 = ((((r6 << 8) >> 0x1c) == 0) ? (r6 >> 0x1c) : r6);
L_178400:
    t14 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t14 & 0xfffff8ff) & 0xfffffff8;
    r7 = ((t14 & 0xfffff8ff) & 0xfffffff8) & 0xfff0ffff;
    r6 = r2 + 0x1c;
    if (r1 == 0) goto L_178744;
    t15 = *G<u32>(fr + 0);
    *G<u32>(r6) = r7 | (t15 << 0x10);
    t16 = *G<u32>(r2);
    r14 = t16 & 0xff;
    r7 = r7 | (t15 << 0x10);
    r6 = t16;
    if ((t16 & 0xff) == 3) goto L_1784b0;
    fl_17843ca = (r7 << 0xc) >> 0x1c;
    fl_17843cb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1784ec;
    if ((s32)fl_17843ca > (s32)fl_17843cb) goto L_1784d0;
    if ((r14 == 4) || (r14 == 5)) goto L_1784ec;
L_17845c:
    fl_17845ca = (r7 << 4) >> 0x1c;
    fl_17845cb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1784ec;
    if ((s32)fl_17845ca > (s32)fl_17845cb) goto L_1784e0;
    if ((r14 == 4) || (r14 == 5)) goto L_1784ec;
L_17847c:
    cnd_17847c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17847c) goto L_1784ec;
    goto L_178564;
L_178490:
    if ((r7 == 9) || (r7 == 0xe)) goto L_178400;
    goto L_1783d0;
L_1784a0:
    if ((r7 == 9) || (r7 == 0xe)) goto L_178400;
    goto L_1783f0;
L_1784b0:
    t17 = *G<u32>(r2 + 0x20);
    r7 = t17 & 0xf;
    if (((t17 & 0xf) == 0) || ((t17 & 0xf) == 3)) goto L_178564;
    if ((r7 == 4) || (r7 == 5)) goto L_178564;
    goto L_1784ec;
L_1784d0:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1784ec;
    goto L_17845c;
L_1784e0:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17847c;
L_1784ec:
    r6 = r6 & 0x7fffffff;
L_1784f0:
    *G<u32>(r2) = r6;
    t18 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t18 & 0xff0fffff) | (r8 << 0x14);
    r7 = (t18 & 0xff0fffff) | (r8 << 0x14);
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_17856c;
    fl_178510a = (r7 << 0xc) >> 0x1c;
    fl_178510b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1785a8;
    if ((s32)fl_178510a > (s32)fl_178510b) goto L_17858c;
    if ((r14 == 4) || (r14 == 5)) goto L_1785a8;
L_178530:
    fl_178530a = (r7 << 4) >> 0x1c;
    fl_178530b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1785a8;
    if ((s32)fl_178530a > (s32)fl_178530b) goto L_17859c;
    if ((r14 == 4) || (r14 == 5)) goto L_1785a8;
L_178550:
    cnd_178550 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_178550) goto L_1785a8;
    goto L_178620;
L_178564:
    r6 = r6 | 0x80000000;
    goto L_1784f0;
L_17856c:
    t19 = *G<u32>(r2 + 0x20);
    r7 = t19 & 0xf;
    if (((t19 & 0xf) == 0) || ((t19 & 0xf) == 3)) goto L_178620;
    if ((r7 == 4) || (r7 == 5)) goto L_178620;
    goto L_1785a8;
L_17858c:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1785a8;
    goto L_178530;
L_17859c:
    if ((r14 != 9) && (r14 != 0xe)) goto L_178550;
L_1785a8:
    r6 = r6 & 0x7fffffff;
L_1785ac:
    *G<u32>(r2) = r6;
    t20 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t20 & 0xf0ffffff) | (r10 << 0x18);
    r7 = (t20 & 0xf0ffffff) | (r10 << 0x18);
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_178628;
    fl_1785cca = (r7 << 0xc) >> 0x1c;
    fl_1785ccb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178664;
    if ((s32)fl_1785cca > (s32)fl_1785ccb) goto L_178648;
    if ((r14 == 4) || (r14 == 5)) goto L_178664;
L_1785ec:
    fl_1785eca = (r7 << 4) >> 0x1c;
    fl_1785ecb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178664;
    if ((s32)fl_1785eca > (s32)fl_1785ecb) goto L_178658;
    if ((r14 == 4) || (r14 == 5)) goto L_178664;
L_17860c:
    cnd_17860c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17860c) goto L_178664;
    goto L_1786dc;
L_178620:
    r6 = r6 | 0x80000000;
    goto L_1785ac;
L_178628:
    t21 = *G<u32>(r2 + 0x20);
    r7 = t21 & 0xf;
    if (((t21 & 0xf) == 0) || ((t21 & 0xf) == 3)) goto L_1786dc;
    if ((r7 == 4) || (r7 == 5)) goto L_1786dc;
    goto L_178664;
L_178648:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178664;
    goto L_1785ec;
L_178658:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17860c;
L_178664:
    r6 = r6 & 0x7fffffff;
L_178668:
    *G<u32>(r2) = r6;
    t22 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t22 & 0xfffffff) | (r9 << 0x1c);
    r7 = (t22 & 0xfffffff) | (r9 << 0x1c);
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_1786e4;
    fl_178688a = (r7 << 0xc) >> 0x1c;
    fl_178688b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_178688a > (s32)fl_178688b) goto L_178724;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1786a8:
    fl_1786a8a = (r7 << 4) >> 0x1c;
    fl_1786a8b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_1786a8a > (s32)fl_1786a8b) goto L_178734;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1786c8:
    cnd_1786c8 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_1786c8) goto L_178708;
    goto L_178700;
L_1786dc:
    r6 = r6 | 0x80000000;
    goto L_178668;
L_1786e4:
    t23 = *G<u32>(r2 + 0x20);
    r7 = t23 & 0xf;
    if (!(((t23 & 0xf) == 0) || ((t23 & 0xf) == 3))) {
        if ((r7 != 4) && (r7 != 5)) goto L_178708;
    }
L_178700:
    r6 = r6 | 0x80000000;
    goto L_17870c;
L_178708:
    r6 = r6 & 0x7fffffff;
L_17870c:
    *G<u32>(r2) = r6;
    cnd_17870c = ((s32)r4 < (s32)0) && ((s32)(((s32)r4 < (s32)0) ? (r12 + 1) : r12) < (s32)r5);
    r12 = (((s32)r4 < (s32)0) ? (r12 + 1) : r12);
    if (cnd_17870c) goto L_178378;
L_178720:
    return r0;
L_178724:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1786a8;
L_178734:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1786c8;
L_178744:
    *G<u32>(r6) = r7 | 0x10000;
    t24 = *G<u32>(r2);
    r7 = r7 | 0x10000;
    r6 = t24;
    r14 = t24 & 0xff;
    if ((t24 & 0xff) == 3) goto L_1787b0;
    fl_17875ca = (r7 << 0xc) >> 0x1c;
    fl_17875cb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1787ec;
    if ((s32)fl_17875ca > (s32)fl_17875cb) goto L_1787d0;
    if ((r14 == 4) || (r14 == 5)) goto L_1787ec;
L_17877c:
    fl_17877ca = (r7 << 4) >> 0x1c;
    fl_17877cb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1787ec;
    if ((s32)fl_17877ca > (s32)fl_17877cb) goto L_1787e0;
    if ((r14 == 4) || (r14 == 5)) goto L_1787ec;
L_17879c:
    cnd_17879c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17879c) goto L_1787ec;
    goto L_178860;
L_1787b0:
    t25 = *G<u32>(r2 + 0x20);
    r7 = t25 & 0xf;
    if ((t25 & 0xf) == 0) goto L_178860;
    t26 = (((r7 != 3) && (r7 != 4)) ? (r7 == 5) : ((r7 == 3) || (r7 == 4)));
    if (t26 != 0) goto L_178860;
    goto L_1787ec;
L_1787d0:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1787ec;
    goto L_17877c;
L_1787e0:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17879c;
L_1787ec:
    r6 = r6 & 0x7fffffff;
L_1787f0:
    *G<u32>(r2) = r6;
    t27 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = t27 & 0xff0fffff;
    r7 = t27 & 0xff0fffff;
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_178868;
    fl_17880ca = (r7 << 0xc) >> 0x1c;
    fl_17880cb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1788a4;
    if ((s32)fl_17880ca > (s32)fl_17880cb) goto L_178888;
    if ((r14 == 4) || (r14 == 5)) goto L_1788a4;
L_17882c:
    fl_17882ca = (r7 << 4) >> 0x1c;
    fl_17882cb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1788a4;
    if ((s32)fl_17882ca > (s32)fl_17882cb) goto L_178898;
    if ((r14 == 4) || (r14 == 5)) goto L_1788a4;
L_17884c:
    cnd_17884c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17884c) goto L_1788a4;
    goto L_17891c;
L_178860:
    r6 = r6 | 0x80000000;
    goto L_1787f0;
L_178868:
    t28 = *G<u32>(r2 + 0x20);
    r7 = t28 & 0xf;
    if (((t28 & 0xf) == 0) || ((t28 & 0xf) == 3)) goto L_17891c;
    if ((r7 == 4) || (r7 == 5)) goto L_17891c;
    goto L_1788a4;
L_178888:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1788a4;
    goto L_17882c;
L_178898:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17884c;
L_1788a4:
    r6 = r6 & 0x7fffffff;
L_1788a8:
    *G<u32>(r2) = r6;
    t29 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t29 & 0xf0ffffff) | 0x1000000;
    r7 = (t29 & 0xf0ffffff) | 0x1000000;
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_178924;
    fl_1788c8a = (r7 << 0xc) >> 0x1c;
    fl_1788c8b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178960;
    if ((s32)fl_1788c8a > (s32)fl_1788c8b) goto L_178944;
    if ((r14 == 4) || (r14 == 5)) goto L_178960;
L_1788e8:
    fl_1788e8a = (r7 << 4) >> 0x1c;
    fl_1788e8b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178960;
    if ((s32)fl_1788e8a > (s32)fl_1788e8b) goto L_178954;
    if ((r14 == 4) || (r14 == 5)) goto L_178960;
L_178908:
    cnd_178908 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_178908) goto L_178960;
    goto L_1789d4;
L_17891c:
    r6 = r6 | 0x80000000;
    goto L_1788a8;
L_178924:
    t30 = *G<u32>(r2 + 0x20);
    r7 = t30 & 0xf;
    if (((t30 & 0xf) == 0) || ((t30 & 0xf) == 3)) goto L_1789d4;
    if ((r7 == 4) || (r7 == 5)) goto L_1789d4;
    goto L_178960;
L_178944:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178960;
    goto L_1788e8;
L_178954:
    if ((r14 != 9) && (r14 != 0xe)) goto L_178908;
L_178960:
    r6 = r6 & 0x7fffffff;
L_178964:
    *G<u32>(r2) = r6;
    t31 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = t31 & 0xfffffff;
    r7 = t31 & 0xfffffff;
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_1789dc;
    fl_178980a = (r7 << 0xc) >> 0x1c;
    fl_178980b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_178980a > (s32)fl_178980b) goto L_1789fc;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1789a0:
    fl_1789a0a = (r7 << 4) >> 0x1c;
    fl_1789a0b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_1789a0a > (s32)fl_1789a0b) goto L_178a0c;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1789c0:
    cnd_1789c0 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_1789c0) goto L_178708;
    goto L_178700;
L_1789d4:
    r6 = r6 | 0x80000000;
    goto L_178964;
L_1789dc:
    t32 = *G<u32>(r2 + 0x20);
    r7 = t32 & 0xf;
    if (((t32 & 0xf) == 0) || ((t32 & 0xf) == 3)) goto L_178700;
    if ((r7 != 4) && (r7 != 5)) goto L_178708;
    goto L_178700;
L_1789fc:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1789a0;
L_178a0c:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1789c0;
}

// 0x178a20: machine-generated draft
// not decompiled yet: sub_30B5B0
GFUNC(0x178a20, u32, sub_178A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + (r1 << 2));
    t4 = *G<u32>(t3 + 0x3c);
    t5 = *G<u32>(t4 + 0x274);
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x274) + t5) : (t4 + 0x274)));
    *G<u32>(fr + 0) = t6;
    r6 = 0;
    r0 = t6;
    r5 = t3;
    r4 = t4;
    r1 = t5;
    if (t6 != 0) {
        t8 = (u32)sub_30B5B0(fr + 0, *G<u32>(r2));
        *G<u32>(r4 + 0x2b0) = r6;
        r1 = 0;
        r0 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x178a70: machine-generated draft
GFUNC(0x178a70, u32, sub_178A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 sv_178aac_r0{}, t1{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x58);
    r7 = 0;
    r4 = t1;
    if (t1 == 0) goto L_178ac4;
L_178a84:
    t2 = *G<u32>(r4);
    r5 = t2;
    r6 = 0x54d750;
    if (t2 == 0) goto L_178ab8;
    t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_178aa4:
    if (r0 != r6) goto L_178acc;
    sv_178aac_r0 = ((r5 != 0) ? (r7 + 1) : r0);
    r7 = ((r5 != 0) ? (u32)(u16)((r5 != 0) ? (r7 + 1) : r0) : r7);
    r0 = sv_178aac_r0;
L_178ab8:
    t6 = *G<u32>(r4 + 4);
    r4 = t6;
    if (t6 != 0) goto L_178a84;
L_178ac4:
    return r7;
L_178acc:
    t7 = *G<u32>(r0);
    r0 = t7;
    if (t7 != 0) goto L_178aa4;
    goto L_178ab8;
}

// 0x178ae0: machine-generated draft
GFUNC(0x178ae0, u32, sub_178AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_178b34{};
    t1 = *G<u8>(r0 + 0xd8);
    r2 = 0;
    r5 = t1;
    if (t1 > 0) {
        t2 = *G<u32>(r0 + 0xd4);
        t3 = *G<u32>(0x540ae0);
        r3 = 0x540ae0;
        r12 = t2;
        r4 = t3;
    L_178b00:
        t4 = *G<u16>(r12 + (r2 << 1));
        t5 = *G<u32>((r4 + (((t4 + (t4 << 1)) + (t4 << 4)) << 2)) + 0x10);
        if (t5 == r0) { t6 = *G<u32>((r4 + (((t4 + (t4 << 1)) + (t4 << 4)) << 2)) + 0x14); }
        t7 = ((t5 == r0) ? t6 : (r4 + (((t4 + (t4 << 1)) + (t4 << 4)) << 2)));
        r3 = t7;
        r6 = t5;
        if (!((t5 != r0) || (t7 != r1))) {
            return 1;
        }
        cnd_178b34 = r5 > (u32)(u16)(r2 + 1);
        r2 = (u32)(u16)(r2 + 1);
        if (cnd_178b34) goto L_178b00;
    }
    return 0;
}

// 0x178b54: machine-generated draft
GFUNC(0x178b54, u32, sub_178B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t7{}, t8{}, t9{};
    float t11{};
    bool cnd_178c64{}, cnd_178ca0{}, cnd_178cec{}, cnd_178cfc{};
    t1 = *G<u8>(r0 + 0x9a);
    r9 = 0;
    r1 = t1;
    f2 = (((s32)t1 > (s32)0) ? 1.0f : f2);
    r11 = (((s32)t1 > (s32)0) ? 0x40000001 : r11);
    if ((s32)t1 > (s32)0) {
    L_178b70:
        t3 = *G<u32>(*G<u32>(r0 + 0xa0) + (r9 << 2));
        t4 = *G<u32>(t3 + 0x224);
        r1 = t4;
        r5 = 0;
        r8 = t3;
        if ((s32)t4 > (s32)0) {
        L_178b88:
            t7 = *G<u32>(*G<u32>(*G<u32>(r8 + 0x22c) + (r5 << 2)) + 0x4c);
            t8 = *G<u32>(t7 + 0x1b0);
            t9 = *G<u8>(t7 + 0xde);
            t11 = *G<float>(*G<u32>(t8 + 0xc) + 0x254);
            r1 = t8;
            r4 = t7;
            r3 = t9;
            r2 = 0;
            f1 = t11;
            if (t9 != 0) {
                t12 = *G<u8>(r4 + 0xd0);
                r3 = *G<u32>(((r4 + 0x68) + (((t12 != 0) ? 1 : r2) << 2)) + 0xe4);
                r2 = (r4 + 0x68) + (((t12 != 0) ? 1 : r2) << 2);
            }
            t14 = *G<u32>(r1 + 8);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r1);
                r2 = r11 & ~t15;
                r1 = (((r11 & ~t15) != 0) ? 0 : r1);
            }
            t16 = *G<u32>(r1 + 0x44);
            t17 = ((t16 == 0) ? 0 : ((t16 != 0) ? ((r1 + 0x44) + t16) : (r1 + 0x44)));
            r2 = t16;
            r1 = ((t17 == 0) ? 1 : t17);
            r12 = ((t17 == 0) ? 0 : r12);
            if (t17 != 0) {
                t18 = *G<u8>(r1 + 4);
                if (t18 == 0) { t19 = *G<u32>(r4 + 0xc8); }
                t20 = ((t18 == 0) ? (((t18 == 0) ? t19 : r2) - 1) : ((t18 != 0) ? 0 : r12));
                r1 = t18;
                r2 = ((t18 == 0) ? t19 : r2);
                r12 = t20;
                if (t18 != 0) goto L_178c24;
            }
            r2 = ((r1 == 0) ? 0xffffffff : r2);
            if (r1 == 0) goto L_178c28;
        L_178c24:
            r2 = 1;
        L_178c28:
            t21 = *G<u8>(r4 + 0xe0);
            r10 = r3 + (r12 << 1);
            r1 = 0;
            r3 = t21;
            if (t21 != 0) {
                t22 = *G<u8>(r4 + 0xd0);
                r3 = *G<u32>(((r4 + 0x78) + (((t22 != 0) ? 1 : r1) << 2)) + 0xe4);
                r1 = (r4 + 0x78) + (((t22 != 0) ? 1 : r1) << 2);
            }
            t24 = *G<u32>(r4 + 0xcc);
            r1 = t24;
            r12 = t24 - 1;
            if ((s32)(t24 - 1) > (s32)0) {
                cnd_178c64 = (r1 & 1) != 0;
                r1 = r10 - (r2 << 1);
                if (!(cnd_178c64)) {
                    t25 = *G<u16>(r1 + (r2 << 1));
                    *G<float>(r3 + (t25 << 2)) = f2 - f1;
                    f0 = f2 - f1;
                    r1 = r1 + (r2 << 1);
                    r12 = r3 + (t25 << 2);
                }
                t26 = *G<u32>(r4 + 0xcc);
                t27 = *G<u16>(r1 + (r2 << 1));
                r12 = (u32)((s32)(t26 - 1) >> 1);
                r6 = t27;
                f0 = (((u32)((s32)(t26 - 1) >> 1) != 0) ? (f2 - f1) : f0);
                if ((u32)((s32)(t26 - 1) >> 1) != 0) {
                L_178ca0:
                    t28 = *G<u16>(r1 + (r2 << 2));
                    *G<float>(r3 + (r6 << 2)) = f0;
                    t29 = *G<u16>((r1 + (r2 << 2)) + (r2 << 1));
                    *G<float>(r3 + (t28 << 2)) = f0;
                    cnd_178ca0 = r12 != 1;
                    r7 = r3 + (t28 << 2);
                    r6 = t29;
                    r14 = (r1 + (r2 << 2)) + (r2 << 1);
                    r12 = r12 - 1;
                    r1 = r1 + (r2 << 2);
                    if (cnd_178ca0) goto L_178ca0;
                }
            }
            t30 = *G<u32>(r4 + 0xcc);
            r1 = t30 - 1;
            if (!((s32)(t30 - 1) < 0)) {
                t31 = *G<u16>(r10 + ((r1 * r2) << 1));
                *G<float>(r3 + (t31 << 2)) = f2 - f1;
                r1 = r3 + (t31 << 2);
                f0 = f2 - f1;
            }
            t32 = *G<u32>(r8 + 0x224);
            cnd_178cec = (s32)t32 > (s32)(r5 + 1);
            r1 = t32;
            r5 = r5 + 1;
            if (cnd_178cec) goto L_178b88;
        }
        t33 = *G<u8>(r0 + 0x9a);
        cnd_178cfc = (s32)t33 > (s32)(r9 + 1);
        r1 = t33;
        r9 = r9 + 1;
        if (cnd_178cfc) goto L_178b70;
    }
    return r0;
}

// 0x178d14: machine-generated draft
GFUNC(0x178d14, u32, sub_178D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t5{}, t6{}, t7{};
    u64 t13{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r1;
    r7 = r2;
    r4 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x5c);
        r4 = t2;
        r6 = 0x54d850;
        r8 = 0;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_178d50:
            if (r0 == r6) goto L_178d68;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_178d50;
        }
        r4 = r8;
    }
L_178d68:
    t7 = *G<u32>(r4 + 0x220);
    t10 = vcall(t7, 7, *G<u32>(*G<u32>(t7) + 0x1c), r2, r3);
    t11 = *G<u32>(t10 + 4);
    t13 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t10 + 8) - t11);
    r0 = t11;
    r1 = (u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f);
    r2 = (u32)((s32)(u32)(t13 >> 32) >> 3);
    r3 = 0;
    r14 = 0;
    if ((s32)((u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) > (s32)r5) {
        t14 = *G<u32>(r7);
        t15 = *G<u32>(r7 + 4);
        t16 = *G<u32>(r7 + 8);
        t17 = *G<u32>(r7 + 0xc);
        t18 = *G<u32>(r7 + 0x10);
        t19 = *G<u32>(r7 + 0x14);
        t20 = *G<u32>(r7 + 0x18);
        t21 = *G<u32>(r7 + 0x1c);
        *G<u32>(r0 + ((r5 + (r5 << 1)) << 4)) = t14;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 4) = t15;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 8) = t16;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0xc) = t17;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x10) = t18;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x14) = t19;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x18) = t20;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x1c) = t21;
        t22 = *G<u32>(r7 + 0x20);
        t23 = *G<u32>(r7 + 0x24);
        t24 = *G<u32>(r7 + 0x28);
        t25 = *G<u32>(r7 + 0x2c);
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x20) = t22;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x24) = t23;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x28) = t24;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x2c) = t25;
        r6 = t20;
        r1 = t22;
        r2 = t23;
        r3 = t24;
        r12 = t25;
        r4 = t18;
        r0 = (r0 + ((r5 + (r5 << 1)) << 4)) + 0x20;
        r8 = t21;
        r7 = r7 + 0x20;
        r5 = t19;
    }
    return r0;
}

// 0x178dd8: machine-generated draft
// not decompiled yet: sub_3112D0, sub_317C60, sub_31BB64
GFUNC(0x178dd8, u32, sub_178DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    float t22{}, t24{}, t25{}, t26{}, t76{}, t77{}, t78{};
    bool cnd_178f28{}, cnd_178fac{}, cnd_179188{}, cnd_1791a8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        r4 = *G<u32>(r7 + 0x58);
        r9 = 0;
        if (r1 == 0) goto L_179158;
        if (r4 != 0) {
            r8 = 0x54d778;
            f16 = 0.0f;
            f17 = 1.0f;
            r10 = 0x40000006;
        L_178e1c:
            t3 = *G<u32>(r4);
            r5 = t3;
            r6 = 0x54d828;
            if (t3 != 0) {
                t6 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_178e3c:
                if (r0 == r6) {
                    if (r5 == 0) goto L_179130;
                    t9 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                    t77 = xr.s1;
                    t76 = xr.s0;
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t76;
                    f1 = t77;
                    r6 = ((t9 == r8) ? 0x54d778 : r6);
                    if (t9 != r8) goto L_178e8c;
                    t12 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                    t78 = xr.s1;
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t78;
                    goto L_178ebc;
                }
                t13 = *G<u32>(r0);
                r0 = t13;
                if (t13 != 0) goto L_178e3c;
                goto L_179130;
            L_178e8c:
                t14 = *G<u32>(r7 + 0x54);
                t15 = *G<u32>(t14 + 0xc);
                r6 = t14;
                r0 = t15;
                if (t15 == 0) goto L_1790b4;
                r1 = r5;
                if (r0 == r5) goto L_179130;
                t16 = (u32)sub_31BB64(r0, r1);
                r0 = t16;
                r14 = 0;
                if (t16 != 0) goto L_179130;
                goto L_1790b4;
            L_178ebc:
                if (r0 == r6) {
                    r1 = r5;
                } else {
                    t17 = *G<u32>(r0);
                    r0 = t17;
                    if (t17 != 0) goto L_178ebc;
                    r1 = r9;
                }
                t18 = *G<u32>(r1 + 0x180);
                r2 = r1;
                r0 = t18;
                if (t18 == 0) {
                    t19 = *G<u32>(r2 + 8);
                    r3 = t19;
                    r1 = t19;
                    if (t19 != 0) {
                        t20 = *G<u32>(r1);
                        r12 = r10 & ~t20;
                        if ((r10 & ~t20) == 0) goto L_178f08;
                    }
                    r1 = 0;
                L_178f08:
                    if (r1 != 0) {
                        if (r3 != 0) {
                            t21 = *G<u32>(r3);
                            r0 = r10 & ~t21;
                            r3 = (((r10 & ~t21) != 0) ? 0 : r3);
                        }
                        r0 = r3 + 0xc0;
                    }
                }
                if (r0 != 0) { t22 = *G<float>(r0 + 4); }
                cnd_178f28 = (r0 == 0) || (((r0 != 0) ? t22 : f0) == f16);
                f0 = ((r0 != 0) ? t22 : f0);
                if (!(cnd_178f28)) {
                    t23 = *G<u8>(r0 + 0x14);
                    r1 = t23;
                    if (t23 != 0) goto L_178f7c;
                    t24 = *G<float>(r0 + 0x1c);
                    t25 = *G<float>(r2 + 0x164);
                    t26 = *G<float>(r0 + 0x18);
                    f1 = (float)(s32)f2u(t26);
                    f0 = (t25 - (float)(s32)f2u(t24)) - f17;
                    f2 = t26;
                    if (!((float)(s32)f2u(t26) <= ((t25 - (float)(s32)f2u(t24)) - f17))) goto L_178f7c;
                }
                t27 = *G<u32>(r7 + 0x4c);
                r0 = t27;
                if ((t27 & 0x100) == 0) goto L_178f8c;
            L_178f7c:
                t28 = *G<u32>(r7 + 0x4c);
                r0 = t28;
                if (((t28 & 0x30000) == 0) && ((t28 & 0xc0000) == 0)) goto L_178ffc;
            L_178f8c:
                t29 = *G<u32>(r5 + 0xc);
                r0 = t29;
                if (t29 == 0) goto L_179130;
                t30 = *G<u32>(r7 + 0x54);
                *G<u32>(fr + 0) = r5;
                t31 = *G<u32>(t30 + 0x18);
                t32 = *G<u32>(t30 + 0x1c);
                r0 = t31;
                r2 = r5;
                r1 = t32;
                r5 = t30 + 0x14;
            L_178fac:
                if (r0 != r1) { t33 = *G<u32>(r0); }
                t34 = (((r0 != r1) && (((r0 != r1) ? t33 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_178fac = (r0 != r1) && (((r0 != r1) ? t33 : r3) != r2);
                r3 = ((r0 != r1) ? t33 : r3);
                r0 = t34;
                if (cnd_178fac) goto L_178fac;
                if (r0 != r1) {
                    t35 = (u32)sub_3112D0(r0 + 4, r1, r0, fr + 0);
                    r2 = 0;
                    r0 = t35;
                    r3 = fr + 0;
                    r1 = 0;
                    r14 = 0;
                }
                t36 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) { t37 = *G<u32>(fr + 0); }
                if (((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) { *G<u32>(((((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) ? t37 : r0) + 0xc) = r9; }
                r1 = ((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36));
                r0 = ((((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) ? t37 : r0);
                goto L_179130;
            L_178ffc:
                t38 = *G<u32>(r5 + 0xc);
                r0 = t38;
                if (t38 != 0) goto L_179130;
                t39 = *G<u32>(r7 + 0x54);
                t40 = *G<u32>(t39 + 0xc);
                r11 = t39;
                r0 = t40;
                if (t40 != 0) {
                    r1 = r5;
                    if (r0 == r5) goto L_179130;
                    t41 = (u32)sub_31BB64(r0, r1);
                    r0 = t41;
                    r14 = 0;
                    if (t41 != 0) goto L_179130;
                }
                t42 = *G<u32>(r5 + 0xc);
                r0 = t42;
                r6 = r5;
                r11 = r11 + 0x10;
                if (t42 != 0) goto L_179130;
                t43 = *G<u32>(r11 + 0xc);
                t44 = *G<u32>(r11 + 8);
                t45 = *G<u32>(r11 + 0x10);
                r2 = t43 - t44;
                r3 = t44;
                r1 = t45 & 0x3fffffff;
                r5 = r11 + 4;
                r0 = 1;
                if ((s32)(t45 & 0x3fffffff) <= (s32)(u32)((s32)(t43 - t44) >> 2)) {
                    t46 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                    t47 = (u32)sub_317C60(r5, t46, 0, 0, f0, f1);
                    r1 = 0;
                    r0 = t47;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t47 == 0) goto L_179130;
                }
                t48 = *G<u32>(r5 + 8);
                if (t48 != 0) { *G<u32>(t48) = r6; }
                t49 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = t49 + 4;
                if (r0 != 0) { t50 = *G<u32>(r11); }
                if (r0 != 0) { *G<u32>(r6 + 0xc) = ((r0 != 0) ? t50 : r0); }
                r1 = t49 + 4;
                r0 = ((r0 != 0) ? t50 : r0);
                goto L_179130;
            L_1790b4:
                t51 = *G<u32>(r5 + 0xc);
                r0 = t51;
                r11 = r5;
                r6 = r6 + 0x10;
                if (t51 == 0) {
                    t52 = *G<u32>(r6 + 0xc);
                    t53 = *G<u32>(r6 + 8);
                    t54 = *G<u32>(r6 + 0x10);
                    r2 = t52 - t53;
                    r3 = t53;
                    r1 = t54 & 0x3fffffff;
                    r5 = r6 + 4;
                    r0 = 1;
                    if ((s32)(t54 & 0x3fffffff) <= (s32)(u32)((s32)(t52 - t53) >> 2)) {
                        t55 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                        t56 = (u32)sub_317C60(r5, t55, 0, 0, f0, f1);
                        r1 = 0;
                        r0 = t56;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t56 == 0) goto L_179130;
                    }
                    t57 = *G<u32>(r5 + 8);
                    if (t57 != 0) { *G<u32>(t57) = r11; }
                    t58 = *G<u32>(r5 + 8);
                    *G<u32>(r5 + 8) = t58 + 4;
                    if (r0 != 0) { t59 = *G<u32>(r6); }
                    if (r0 != 0) { *G<u32>(r11 + 0xc) = ((r0 != 0) ? t59 : r0); }
                    r1 = t58 + 4;
                    r0 = ((r0 != 0) ? t59 : r0);
                }
            }
        L_179130:
            t60 = *G<u32>(r4 + 4);
            r4 = t60;
            if (t60 != 0) goto L_178e1c;
        }
    }
L_17913c:
    return r0;
L_179158:
    if (r4 == 0) goto L_17913c;
L_179160:
    t61 = *G<u32>(r4);
    r5 = t61;
    r6 = 0x54d828;
    if (t61 == 0) goto L_1791f4;
    t64 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_179180:
    if (r0 != r6) goto L_17920c;
    if (r5 != 0) { t65 = *G<u32>(r5 + 0xc); }
    cnd_179188 = (r5 == 0) || (((r5 != 0) ? t65 : r0) == 0);
    r0 = ((r5 != 0) ? t65 : r0);
    if (!(cnd_179188)) {
        t66 = *G<u32>(r7 + 0x54);
        *G<u32>(fr + 4) = r5;
        t67 = *G<u32>(t66 + 0x18);
        t68 = *G<u32>(t66 + 0x1c);
        r0 = t67;
        r6 = t66 + 0x14;
        r1 = t68;
    L_1791a8:
        if (r0 != r1) { t69 = *G<u32>(r0); }
        t70 = (((r0 != r1) && (((r0 != r1) ? t69 : r2) != r5)) ? (r0 + 4) : r0);
        cnd_1791a8 = (r0 != r1) && (((r0 != r1) ? t69 : r2) != r5);
        r2 = ((r0 != r1) ? t69 : r2);
        r0 = t70;
        if (cnd_1791a8) goto L_1791a8;
        if (r0 != r1) {
            t71 = (u32)sub_3112D0(r0 + 4, r1, r0, fr + 4);
            r2 = 0;
            r0 = t71;
            r3 = fr + 4;
            r1 = 0;
            r14 = 0;
        }
        t72 = *G<u32>(r6 + 8);
        *G<u32>(r6 + 8) = r0;
        if (((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) { t73 = *G<u32>(fr + 4); }
        if (((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) { *G<u32>(((((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) ? t73 : r0) + 0xc) = r9; }
        r1 = ((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72));
        r0 = ((((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) ? t73 : r0);
    }
L_1791f4:
    t74 = *G<u32>(r4 + 4);
    r4 = t74;
    if (t74 != 0) goto L_179160;
    return r0;
L_17920c:
    t75 = *G<u32>(r0);
    r0 = t75;
    if (t75 != 0) goto L_179180;
    goto L_1791f4;
}

// 0x17921c: machine-generated draft
// not decompiled yet: sub_31B9CC
GFUNC(0x17921c, u32, sub_17921C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t26{}, t33{}, t34{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_179418{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t1 = *G<u32>(r0 + 0x58);
    r4 = 1;
    r8 = r1;
    r9 = r0;
    f0 = 0.0f;
    r10 = 0;
    r5 = t1;
    f16 = ((t1 != 0) ? 0.5f : f16);
    if (t1 != 0) {
    L_179264:
        t2 = *G<u32>(r5);
        r6 = t2;
        r7 = 0x54d750;
        if (t2 != 0) {
            t5 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_179284:
            if (r0 != r7) goto L_179378;
            if (r6 == 0) goto L_179424;
            t6 = *G<u32>(r6 + 8);
            t7 = *G<u32>(r6 + 0x170);
            t8 = *G<u32>(r6 + 0x174);
            r2 = t8;
            r0 = t6;
            r1 = t7;
            if (t7 == t8) {
                t9 = *G<u32>(r0 + 0xb8);
                t10 = *G<u32>(r0 + 0xb4);
                t11 = ((t9 == 0) ? r10 : ((t9 != 0) ? ((r0 + 0xb8) + t9) : (r0 + 0xb8)));
                r3 = t9;
                r2 = t11 + (t10 << 2);
                r1 = t11;
            }
            if (r1 == r2) goto L_179424;
        L_1792cc:
            t12 = *G<u32>(r1);
            t13 = *G<u32>(r0 + 0xc8);
            t14 = *G<u32>(((t12 == 0) ? r10 : ((t12 != 0) ? (t12 + r1) : t12)) + 0x18);
            t15 = ((t13 == 0) ? r10 : ((t13 != 0) ? ((r0 + 0xc8) + t13) : (r0 + 0xc8)));
            t16 = *G<u32>(t15 + (t14 << 2));
            t17 = ((t16 == 0) ? r10 : ((t16 != 0) ? ((t15 + (t14 << 2)) + t16) : (t15 + (t14 << 2))));
            t18 = *G<u32>(t17 + 0x1c);
            t19 = ((t18 == 0) ? r10 : ((t18 != 0) ? ((t17 + 0x1c) + t18) : (t17 + 0x1c)));
            t20 = *G<float>(t19 + 0x34);
            t21 = *G<float>(t19 + 0x38);
            t22 = *G<float>(t19 + 0x3c);
            t23 = *G<float>(t19 + 4);
            t24 = *G<float>(t19 + 8);
            t25 = *G<float>(t19 + 0xc);
            r3 = t19;
            r6 = t19 + 4;
            r12 = t18;
            f3 = f16;
            f6 = t22 * f16;
            f5 = t21;
            f4 = t22;
            f8 = t20 * f16;
            f7 = t21 * f16;
            f1 = t23;
            f2 = t24;
            f0 = t25;
            if (r4 == 0) goto L_179388;
            *G<float>(fr + 0x14) = f0 + f6;
            *G<float>(fr + 0xc) = f1 + f8;
            *G<float>(fr + 0x10) = f2 + f7;
            *G<float>(fr + 0) = f1 - f8;
            *G<float>(fr + 4) = f2 - f7;
            *G<float>(fr + 8) = f0 - f6;
            r3 = fr + 0xc;
            r4 = 0;
            f3 = f1 - f8;
            f4 = f2 - f7;
            f5 = f0 - f6;
            f0 = f0 + f6;
            f2 = f2 + f7;
            f1 = f1 + f8;
            goto L_179418;
        L_179378:
            t26 = *G<u32>(r0);
            r0 = t26;
            if (t26 != 0) goto L_179284;
            goto L_179424;
        L_179388:
            t27 = *G<float>(fr + 0);
            *G<float>(fr + 0) = fselect(!(t27 > (f1 - f8)), t27, (f1 - f8));
            t28 = *G<float>(fr + 4);
            *G<float>(fr + 4) = fselect(!(t28 > (f2 - f7)), t28, (f2 - f7));
            t29 = *G<float>(fr + 8);
            *G<float>(fr + 8) = fselect(!(t29 > (f0 - f6)), t29, (f0 - f6));
            t30 = *G<float>(fr + 0xc);
            *G<float>(fr + 0xc) = fselect((t30 > (f1 + f8)), t30, (f1 + f8));
            t31 = *G<float>(fr + 0x10);
            *G<float>(fr + 0x10) = fselect((t31 > (f2 + f7)), t31, (f2 + f7));
            t32 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x14) = fselect((t32 > (f0 + f6)), t32, (f0 + f6));
            f3 = fselect((t31 > (f2 + f7)), t31, (f2 + f7));
            f4 = fselect(!(t28 > (f2 - f7)), t28, (f2 - f7));
            f9 = fselect(!(t29 > (f0 - f6)), t29, (f0 - f6));
            f5 = t29;
            f1 = t32;
            f0 = fselect((t32 > (f0 + f6)), t32, (f0 + f6));
            f2 = t31;
        L_179418:
            cnd_179418 = (r1 + 4) != r2;
            r1 = r1 + 4;
            if (cnd_179418) goto L_1792cc;
        }
    L_179424:
        t33 = *G<u32>(r5 + 4);
        r5 = t33;
        if (t33 != 0) goto L_179264;
    }
    t34 = (u32)sub_31B9CC(fr + 0, r9 + 0x14);
    *G<u32>(r8) = *G<u32>(fr + 0);
    *G<u32>(r8 + 4) = *G<u32>(fr + 4);
    *G<u32>(r8 + 8) = *G<u32>(fr + 8);
    *G<u32>(r8 + 0xc) = *G<u32>(fr + 0xc);
    *G<u32>(r8 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r8 + 0x14) = *G<u32>(fr + 0x14);
    return r4 ^ 1;
}

// 0x179488: machine-generated draft
GFUNC(0x179488, u32, sub_179488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t4{}, t44{}, t46{}, t47{}, t48{}, t49{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t60{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t8{};
    float t18{}, t19{}, t20{}, t39{}, t40{}, t41{}, t61{}, t62{}, t63{};
    bool cnd_179488{}, cnd_179734{}, cnd_179768{}, cnd_179778{}, cnd_17984c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    cnd_179488 = r1 == 0;
    r1 = t1;
    if (!(cnd_179488)) {
        t2 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t2 | 1;
        r2 = t2 | 1;
    }
    t3 = *G<u32>(r1 + 0x60);
    if (t3 == 0) return r1;
    r0 = r1;
    r1 = t3;
    t4 = *G<u32>(r0 + 0xb4);
    if (t4 != 0) return r0;
    r1 = t4;
    t7 = vcallx(0x540998, 2, 0x44, 4, *G<u32>(*G<u32>(0x540998) + 8), f0, f1);
    r4 = 2;
    r7 = r0;
    r9 = 0;
    r6 = 0x540998;
    r8 = r0 & 0xffffff00;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t7 == 0) ? 0 : r5);
    r0 = t7;
    if (t7 != 0) {
        *G<u32>(r0 + 0xc) = 2;
        *G<u32>(r0) = 0x4cfeb8;
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 8) = r9;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0 + 0x18) = r9;
        t8 = *G<u32>(r0 + 0x1c);
        *G<u32>(r0) = 0x4d0200;
        *G<u32>(r0 + 0x1c) = (t8 & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x20) = r9;
        *G<u32>(r0 + 0x24) = r9;
        *G<u32>(r0 + 0x28) = r9;
        *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x30) = r9;
        *G<u32>(r0 + 0x34) = r9;
        *G<u32>(r0 + 0x38) = r9;
        *G<u32>(r0 + 0x3c) = (*G<u32>(r0 + 0x3c) & 0xc0000000) & 0x3fffffff;
        *G<u8>(r0 + 0x40) = r9;
        *G<u8>(r0 + 0x41) = r9;
        *G<u8>(r0 + 0x42) = 1;
        *G<u32>(r0) = 0x4d04e8;
        t14 = vcall(*G<u32>(r0 + 4), 2, r4 << 2, 4);
        r5 = r0;
        r8 = (u32)(s32)(s8)r8;
        r6 = ((t14 == 0) ? 0x80000000 : 0);
        r1 = t14;
        r9 = r4 << 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = ((t14 == 0) ? 0x80000000 : 0) & 0x80000000;
        if (!((s32)(((t14 == 0) ? 0x80000000 : 0) & 0x80000000) < 0)) {
            t15 = *G<u32>(r5 + 4);
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t16 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t15;
            *G<u32>(fr + 0xc) = ((t16 & 0xc0000000) | r4) & 0x3fffffff;
            r12 = t15;
            r1 = ((t16 & 0xc0000000) | r4) & 0x3fffffff;
            r0 = r5 + 0x10;
            r2 = fr + 0;
            if ((r5 + 0x10) != (fr + 0)) {
                t17 = *G<u32>(r0 + 4);
                t18 = *G<float>(fr + 4);
                t19 = *G<float>(fr + 8);
                t20 = *G<float>(fr + 0xc);
                *G<u32>(fr + 4) = t17;
                *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                t23 = *G<u32>(r0);
                *G<u32>(fr + 0) = t23;
                *G<float>(r0) = u2f(r12);
                *G<float>(r0 + 4) = t18;
                *G<float>(r0 + 8) = t19;
                *G<float>(r0 + 0xc) = t20;
                r2 = fr + 4;
                r1 = t23;
                f3 = u2f(r12);
                f0 = t18;
                f1 = t19;
                f2 = t20;
                r0 = r0 + 4;
            }
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t25 = *G<u32>(fr + 0);
            if (t25 != 0) { t26 = *G<u32>(fr + 4); }
            r0 = ((t25 != 0) ? t26 : t25);
            if (!((t25 == 0) || (((t25 != 0) ? t26 : t25) == 0))) {
                t27 = *G<u32>(fr + 0);
                t28 = *G<u32>(fr + 4);
                t31 = vcallx(t27, 3, t28, *G<u32>(*G<u32>(t27) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r6 & 0x80000000;
        if (!((s32)(r6 & 0x80000000) < 0)) {
            t32 = *G<u32>(r5 + 4);
            t35 = vcallx(t32, 2, r9, 4, *G<u32>(*G<u32>(t32) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r0 = t35;
            r2 = 0;
            r1 = t35;
            r3 = 0;
            r14 = 0;
            if (t35 == 0) goto L_179768;
        L_179684:
            t36 = *G<u32>(r5 + 4);
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t37 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t36;
            *G<u32>(fr + 0xc) = ((t37 & 0xc0000000) | r4) & 0x3fffffff;
            r3 = t36;
            r1 = ((t37 & 0xc0000000) | r4) & 0x3fffffff;
            r0 = r5 + 0x20;
            r2 = fr + 0;
            if ((r5 + 0x20) != (fr + 0)) {
                t38 = *G<u32>(r0 + 4);
                t39 = *G<float>(fr + 4);
                t40 = *G<float>(fr + 8);
                t41 = *G<float>(fr + 0xc);
                *G<u32>(fr + 4) = t38;
                *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                t44 = *G<u32>(r0);
                *G<u32>(fr + 0) = t44;
                *G<float>(r0) = u2f(r3);
                *G<float>(r0 + 4) = t39;
                *G<float>(r0 + 8) = t40;
                *G<float>(r0 + 0xc) = t41;
                r2 = fr + 4;
                r1 = t44;
                f0 = u2f(r3);
                f1 = t39;
                f2 = t40;
                f3 = t41;
            }
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t46 = *G<u32>(fr + 0);
            if (t46 != 0) { t47 = *G<u32>(fr + 4); }
            r0 = ((t46 != 0) ? t47 : t46);
            if (!((t46 == 0) || (((t46 != 0) ? t47 : t46) == 0))) {
                t48 = *G<u32>(fr + 0);
                t49 = *G<u32>(fr + 4);
                t52 = vcallx(t48, 3, t49, *G<u32>(*G<u32>(t48) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t52;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            f17 = 1.0f;
            f16 = 0.0f;
            r1 = 0;
            r2 = (((s32)r4 > (s32)0) ? (r5 + 0x20) : r2);
            if ((s32)r4 <= (s32)0) goto L_179778;
        L_179730:
            f0 = f17;
        L_179734:
            t53 = *G<u32>(r2 + 8);
            *G<u32>(r2 + 8) = t53 + 4;
            if (t53 != 0) { *G<float>(t53) = f0; }
            cnd_179734 = (s32)(r1 + 1) >= (s32)r4;
            r0 = t53;
            r1 = r1 + 1;
            r3 = t53 + 4;
            if (cnd_179734) goto L_179778;
            f0 = ((r1 != 0) ? f16 : f0);
            r2 = r5 + 0x20;
            if (r1 != 0) goto L_179734;
            goto L_179730;
        L_179768:
            cnd_179768 = !((s32)((r6 | 0x80000000) & 0x80000000) < 0);
            r0 = (r6 | 0x80000000) & 0x80000000;
            r6 = r6 | 0x80000000;
            if (cnd_179768) goto L_179684;
            goto L_179884;
        L_179778:
            t54 = *G<u32>(r5 + 4);
            t57 = vcallx(t54, 2, r9, 4, *G<u32>(*G<u32>(t54) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            cnd_179778 = ((s32)(((t57 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000) < 0);
            r0 = ((t57 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000;
            r2 = 0;
            r1 = t57;
            r3 = 0;
            r14 = 0;
            r6 = ((t57 == 0) ? (r6 | 0x80000000) : r6);
            if (!(cnd_179778)) {
                t58 = *G<u32>(r5 + 4);
                *G<u32>(fr + 4) = r1;
                *G<u32>(fr + 8) = r1;
                t59 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = t58;
                *G<u32>(fr + 0xc) = ((t59 & 0xc0000000) | r4) & 0x3fffffff;
                r3 = t58;
                r1 = ((t59 & 0xc0000000) | r4) & 0x3fffffff;
                r0 = r5 + 0x30;
                r2 = fr + 0;
                if ((r5 + 0x30) != (fr + 0)) {
                    t60 = *G<u32>(r0 + 4);
                    t61 = *G<float>(fr + 4);
                    t62 = *G<float>(fr + 8);
                    t63 = *G<float>(fr + 0xc);
                    *G<u32>(fr + 4) = t60;
                    *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                    *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                    t66 = *G<u32>(r0);
                    *G<u32>(fr + 0) = t66;
                    *G<float>(r0) = u2f(r3);
                    *G<float>(r0 + 4) = t61;
                    *G<float>(r0 + 8) = t62;
                    *G<float>(r0 + 0xc) = t63;
                    r2 = fr + 4;
                    r1 = t66;
                    f3 = u2f(r3);
                    f0 = t61;
                    f1 = t62;
                    f2 = t63;
                    r0 = r0 + 4;
                }
                *G<u32>(fr + 8) = *G<u32>(fr + 4);
                t68 = *G<u32>(fr + 0);
                if (t68 != 0) { t69 = *G<u32>(fr + 4); }
                r0 = ((t68 != 0) ? t69 : t68);
                if (!((t68 == 0) || (((t68 != 0) ? t69 : t68) == 0))) {
                    t70 = *G<u32>(fr + 0);
                    t71 = *G<u32>(fr + 4);
                    t74 = vcallx(t70, 3, t71, *G<u32>(*G<u32>(t70) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t74;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r1 = 0;
                r2 = (((s32)r4 > (s32)0) ? (r5 + 0x30) : r2);
                if ((s32)r4 > (s32)0) {
                L_179848:
                    f0 = f17;
                L_17984c:
                    t75 = *G<u32>(r2 + 8);
                    *G<u32>(r2 + 8) = t75 + 4;
                    if (t75 != 0) { *G<float>(t75) = f0; }
                    cnd_17984c = (s32)(r1 + 1) >= (s32)r4;
                    r0 = t75;
                    r1 = r1 + 1;
                    r3 = t75 + 4;
                    if (!(cnd_17984c)) {
                        f0 = ((r1 != 0) ? f16 : f0);
                        r2 = r5 + 0x30;
                        if (r1 != 0) goto L_17984c;
                        goto L_179848;
                    }
                }
                *G<u8>(r5 + 0x40) = r8;
            }
        }
    }
L_179884:
    *G<u32>(r7 + 0xb4) = r5;
    return r0;
}

// 0x1798ac: machine-generated draft
// not decompiled yet: sub_313424
GFUNC(0x1798ac, float, sub_1798AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t3{};
    bool cnd_1798f4{}, cnd_179974{}, cnd_1799c0{};
    t1 = *G<u32>(r0 + 0x60);
    r4 = r0;
    f0 = 0.0f;
    r0 = t1;
    if (t1 == 0) goto L_1798e0;
    t2 = (u32)sub_313424(0, r1, r4 + 0x64);
    if (t2 != 0) { t3 = *G<float>(t2 + 0x48); }
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    f0 = ((t2 != 0) ? t3 : f0);
    if (t2 == 0) goto L_1798f4;
L_1798dc:
    return f0;
L_1798e0:
    t4 = *G<u32>(r4 + 0x9c);
    if (t4 == 0) { t5 = *G<u32>(r4 + 0x80); }
    r0 = ((t4 == 0) ? t5 : t4);
    if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) goto L_1798dc;
L_1798f4:
    t6 = *G<u32>(r4 + 0xa0);
    if (t6 != 0) { t7 = *G<u32>(r4 + 0x9c); }
    cnd_1798f4 = (t6 == 0) || (((t6 != 0) ? t7 : r14) == 0);
    r0 = t6;
    r14 = ((t6 != 0) ? t7 : r14);
    if (cnd_1798f4) goto L_1798dc;
    t8 = *G<u8>(r4 + 0x99);
    r12 = t8;
    r1 = 0;
    f1 = ((t8 > 0) ? f0 : f1);
    r4 = ((t8 > 0) ? 0x40000006 : r4);
    if (t8 <= 0) goto L_1798dc;
L_179920:
    t9 = *G<u32>(r14 + ((r1 + (r1 << 1)) << 2));
    t10 = *G<u32>(t9 + 0x180);
    r0 = t10;
    r2 = t9;
    if (t10 == 0) {
        t11 = *G<u32>(r2 + 8);
        r2 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r2);
            r3 = (((r4 & ~t12) == 0) ? r2 : (r4 & ~t12));
            if ((r4 & ~t12) == 0) goto L_179954;
        }
        r3 = 0;
    L_179954:
        if (r3 != 0) {
            if (r2 != 0) {
                t13 = *G<u32>(r2);
                r0 = r4 & ~t13;
                r2 = (((r4 & ~t13) != 0) ? 0 : r2);
            }
            r0 = r2 + 0xc0;
        }
    }
    if (r0 != 0) { t14 = *G<float>(r0 + 4); }
    cnd_179974 = (r0 == 0) || (((r0 != 0) ? t14 : f2) == f1);
    f2 = ((r0 != 0) ? t14 : f2);
    if (!(cnd_179974)) {
        t15 = *G<u8>(r0 + 0x14);
        r2 = t15;
        if (t15 != 0) {
            return f1;
        }
        t16 = *G<u32>(r0 + 0x18);
        t17 = *G<u32>(r0 + 0x1c);
        r0 = (t16 + t17) + 1;
        r2 = t17;
        f2 = (float)(s32)((t16 + t17) + 1);
        f0 = fselect((f0 < (float)(s32)((t16 + t17) + 1)), (float)(s32)((t16 + t17) + 1), f0);
    }
    cnd_1799c0 = r12 > ((r1 + 1) & 0xff);
    r0 = r1 + 1;
    r1 = (r1 + 1) & 0xff;
    if (cnd_1799c0) goto L_179920;
    return f0;
}

// 0x179ac0: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F3178, sub_2F31AC, sub_313D0C, sub_314FE8, sub_31C880
GFUNC(0x179ac0, u32, sub_179AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t13{}, t14{}, t21{}, t22{}, t23{}, t8{}, t9{};
    const Frame fr(196, 4);   // 192 bytes of locals, 1 stack arguments
    *G<u32>(fr + 192) = a4;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(fr + 0xc0);
    t5 = *G<u32>(*G<u32>(*G<u32>(t1 + 0x164) + (r1 << 2)) + 0x38);
    *G<u32>(t5 + 0x2a8) = 0;
    t6 = (u32)sub_313D0C(0, 0);
    t7 = (u32)sub_31C880(fr + 0, t6);
    t8 = *G<float>(t2);
    r5 = r3;
    r8 = r2;
    f18 = f0;
    r0 = 0x3727c5ac;
    r4 = t2;
    r1 = f2u(fabsf((t8 - 1.0f)));
    r9 = t5;
    r14 = 0;
    f17 = 1.0f;
    f0 = fabsf((t8 - 1.0f));
    r2 = 0;
    if ((s32)f2u(fabsf((t8 - 1.0f))) <= (s32)0x3727c5ac) {
        t9 = *G<float>(r4 + 4);
        f0 = fabsf((t9 - f17));
        r1 = f2u(fabsf((t9 - f17)));
        r6 = (((s32)r0 >= (s32)f2u(fabsf((t9 - f17)))) ? 0 : r6);
        if ((s32)r0 >= (s32)f2u(fabsf((t9 - f17)))) goto L_179b48;
    }
    r6 = 1;
L_179b48:
    t10 = r6 | (((s32)f2u(fabsf(f18)) <= (s32)r0) ? 0 : (((s32)f2u(fabsf(f18)) > (s32)r0) ? 1 : r7));
    f0 = fabsf(f18);
    f16 = 0.0f;
    r1 = f2u(fabsf(f18));
    r7 = (((s32)f2u(fabsf(f18)) <= (s32)r0) ? 0 : (((s32)f2u(fabsf(f18)) > (s32)r0) ? 1 : r7));
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<float>(r8);
        t12 = *G<float>(r8 + 4);
        t13 = *G<float>(r5);
        t14 = *G<float>(r5 + 4);
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x30) = t11 + t13;
        *G<float>(fr + 0x34) = t12 + t14;
        t15 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x30);
        r3 = fr + 0x30;
        r1 = fr + 0;
        r2 = fr + 0x30;
        r0 = t15;
        r14 = 0;
        if (r7 != 0) {
            t16 = (u32)sub_12C770(fr + 0x60, 0x5a, 0, 0, f18);
            t17 = (u32)sub_314FE8(fr + 0, fr + 0, fr + 0x60);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r6 != 0) {
            t18 = *G<u32>(r4);
            t19 = *G<u32>(r4 + 4);
            *G<u32>(fr + 0x3c) = t18;
            *G<u32>(fr + 0x40) = t19;
            *G<float>(fr + 0x44) = f17;
            t20 = (u32)sub_2F31AC(fr + 0, fr + 0, fr + 0x3c);
            r0 = t20;
            r1 = fr + 0;
            r2 = fr + 0x3c;
            r14 = 0;
        }
        t21 = *G<float>(fr + 0x30);
        t22 = *G<float>(fr + 0x34);
        t23 = *G<float>(fr + 0x38);
        *G<float>(fr + 0x54) = -t21;
        *G<float>(fr + 0x58) = -t22;
        *G<float>(fr + 0x5c) = -t23;
        t24 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x54);
        r0 = t24;
        r3 = fr + 0x58;
        r1 = fr + 0;
        r2 = fr + 0x54;
        r14 = 0;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x48) = t25;
    *G<u32>(fr + 0x4c) = t26;
    *G<float>(fr + 0x50) = f16;
    t27 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x48);
    t28 = *G<u32>(fr + 0);
    t29 = *G<u32>(fr + 4);
    t30 = *G<u32>(fr + 8);
    t31 = *G<u32>(fr + 0xc);
    t32 = *G<u32>(fr + 0x10);
    t33 = *G<u32>(fr + 0x14);
    t34 = *G<u32>(fr + 0x18);
    t35 = *G<u32>(fr + 0x1c);
    *G<u32>(r9 + 0x194) = t28;
    *G<u32>(r9 + 0x198) = t29;
    *G<u32>(r9 + 0x19c) = t30;
    *G<u32>(r9 + 0x1a0) = t31;
    *G<u32>(r9 + 0x1a4) = t32;
    *G<u32>(r9 + 0x1a8) = t33;
    *G<u32>(r9 + 0x1ac) = t34;
    *G<u32>(r9 + 0x1b0) = t35;
    t36 = *G<u32>(fr + 0x20);
    t37 = *G<u32>(fr + 0x24);
    t38 = *G<u32>(fr + 0x28);
    t39 = *G<u32>(fr + 0x2c);
    *G<u32>(r9 + 0x1b4) = t36;
    *G<u32>(r9 + 0x1b8) = t37;
    *G<u32>(r9 + 0x1bc) = t38;
    *G<u32>(r9 + 0x1c0) = t39;
    return r9 + 0x1b4;
}

// 0x179c68: machine-generated draft
// not decompiled yet: sub_311258, sub_317C60, sub_31BB64
EXTRA_RESULTS(0x179c68, 2)
GFUNC(0x179c68, u32, sub_179C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_179ca4{}, cnd_179cb8{}, cnd_179cec{}, cnd_179d30{}, cnd_179d58{}, cnd_179d6c{}, cnd_179d9c{}, cnd_179de0{}, cnd_179ecc{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x30000) != 0) {
        t2 = *G<u16>(r4 + 4);
        r1 = t2;
        if ((t2 & 1) == 0) {
            *G<u32>(r4 + 0x4c) = (r0 & 0xfffcffff) | 0xc0000;
            r0 = (r0 & 0xfffcffff) | 0xc0000;
        }
    }
    t3 = *G<u32>(r4 + 0x4c);
    r0 = t3;
    r5 = 1;
    if ((t3 & 0xc0000) != 0) {
        t4 = (((0xc0000 & ~r0) == 0) ? ((((0xc0000 & ~r0) == 0) ? (r0 & 0xfff3ffff) : r0) | 0x80000) : (((0xc0000 & ~r0) == 0) ? (r0 & 0xfff3ffff) : r0));
        cnd_179ca4 = (0xc0000 & ~r0) == 0;
        r1 = 0xc0000 & ~r0;
        r0 = t4;
        if (!(cnd_179ca4)) {
            cnd_179cb8 = (r0 & 0x80000) == 0;
            r0 = (((r0 & 0x80000) != 0) ? ((r0 & 0xfff3ffff) | 0x40000) : (r0 & 0xfff3ffff));
            if (cnd_179cb8) goto L_179cd0;
        }
        *G<u32>(r4 + 0x4c) = r0;
        goto L_179d4c;
    L_179cd0:
        *G<u32>(r4 + 0x4c) = r0;
        t5 = *G<u8>(r4 + 0x99);
        if (t5 > 0) { t6 = *G<u32>(r4 + 0x9c); }
        r2 = t5;
        r1 = 0;
        r0 = 0;
        r3 = ((t5 > 0) ? t6 : r3);
        if (t5 > 0) {
        L_179cec:
            t8 = *G<u32>(*G<u32>(r3 + ((r0 + (r0 << 1)) << 2)) + 0xc);
            cnd_179cec = r2 > ((r0 + 1) & 0xff);
            r12 = t8;
            r0 = (r0 + 1) & 0xff;
            r1 = ((t8 != 0) ? 1 : r1);
            if (cnd_179cec) goto L_179cec;
            if (r1 != 0) goto L_179d20;
        }
        t9 = (u32)sub_311258(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_179d20:
        t10 = *G<u8>(r4 + 0x9a);
        r0 = 0;
        if ((s32)t10 > (s32)0) {
        L_179d30:
            *G<u8>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x1f6) = r5;
            t13 = *G<u8>(r4 + 0x9a);
            cnd_179d30 = (s32)t13 > (s32)(r0 + 1);
            r1 = t13;
            r0 = r0 + 1;
            if (cnd_179d30) goto L_179d30;
        }
    }
L_179d4c:
    t14 = *G<u32>(r4 + 0x4c);
    r0 = t14;
    if ((t14 & 0x30000) != 0) {
        t15 = (((0x30000 & ~r0) == 0) ? ((((0x30000 & ~r0) == 0) ? (r0 & 0xfffcffff) : r0) | 0x20000) : (((0x30000 & ~r0) == 0) ? (r0 & 0xfffcffff) : r0));
        cnd_179d58 = (0x30000 & ~r0) == 0;
        r1 = 0x30000 & ~r0;
        r0 = t15;
        if (!(cnd_179d58)) {
            if ((r0 & 0x20000) != 0) { *G<u32>(r4 + 0x4c) = (((r0 & 0x20000) != 0) ? ((r0 & 0xfffcffff) | 0x10000) : (r0 & 0xfffcffff)); }
            cnd_179d6c = (r0 & 0x20000) != 0;
            r0 = (((r0 & 0x20000) != 0) ? ((r0 & 0xfffcffff) | 0x10000) : (r0 & 0xfffcffff));
            if (cnd_179d6c) goto L_179eec;
            *G<u32>(r4 + 0x4c) = r0;
            t16 = *G<u8>(r4 + 0x99);
            if (t16 > 0) { t17 = *G<u32>(r4 + 0x9c); }
            r2 = t16;
            r1 = 0;
            r0 = 0;
            r12 = ((t16 > 0) ? t17 : r12);
            if (t16 > 0) {
            L_179d9c:
                t19 = *G<u32>(*G<u32>(r12 + ((r0 + (r0 << 1)) << 2)) + 0xc);
                cnd_179d9c = r2 > ((r0 + 1) & 0xff);
                r3 = t19;
                r0 = (r0 + 1) & 0xff;
                r1 = ((t19 != 0) ? 1 : r1);
                if (cnd_179d9c) goto L_179d9c;
                if (r1 != 0) goto L_179dd0;
            }
            t20 = (u32)sub_311258(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_179dd0:
            t21 = *G<u8>(r4 + 0x9a);
            r0 = 0;
            if ((s32)t21 > (s32)0) {
            L_179de0:
                *G<u8>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x1f6) = r5;
                t24 = *G<u8>(r4 + 0x9a);
                cnd_179de0 = (s32)t24 > (s32)(r0 + 1);
                r1 = t24;
                r0 = r0 + 1;
                if (cnd_179de0) goto L_179de0;
            }
            t25 = *G<u8>(r4 + 0x99);
            r0 = t25;
            r5 = 0;
            if (t25 > 0) {
            L_179e0c:
                t27 = *G<u32>(*G<u32>(r4 + 0x9c) + ((r5 + (r5 << 1)) << 2));
                t28 = *G<u32>(t27 + 0xc);
                r0 = t28;
                r1 = t27;
                if (t28 == 0) {
                    t29 = *G<u32>(r4 + 0x54);
                    t30 = *G<u32>(t29 + 0xc);
                    r7 = t29;
                    r6 = r1;
                    r0 = t30;
                    if (t30 != 0) {
                        if (r0 == r1) goto L_179ecc;
                        t31 = (u32)sub_31BB64(r0, r1);
                        r0 = t31;
                        r14 = 0;
                        if (t31 != 0) goto L_179ecc;
                    }
                    t32 = *G<u32>(r6 + 0xc);
                    r0 = t32;
                    r8 = r6;
                    r7 = r7 + 0x10;
                    if (t32 == 0) {
                        t33 = *G<u32>(r7 + 0xc);
                        t34 = *G<u32>(r7 + 8);
                        t35 = *G<u32>(r7 + 0x10);
                        r2 = t33 - t34;
                        r3 = t34;
                        r1 = t35 & 0x3fffffff;
                        r6 = r7 + 4;
                        r0 = 1;
                        if ((s32)(t35 & 0x3fffffff) <= (s32)(u32)((s32)(t33 - t34) >> 2)) {
                            t36 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                            t37 = (u32)sub_317C60(r6, t36, 0, 0, f0, f1);
                            r1 = 0;
                            r0 = t37;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t37 == 0) goto L_179ecc;
                        }
                        t38 = *G<u32>(r6 + 8);
                        if (t38 != 0) { *G<u32>(t38) = r8; }
                        t39 = *G<u32>(r6 + 8);
                        *G<u32>(r6 + 8) = t39 + 4;
                        if (r0 != 0) { t40 = *G<u32>(r7); }
                        if (r0 != 0) { *G<u32>(r8 + 0xc) = ((r0 != 0) ? t40 : r0); }
                        r1 = t39 + 4;
                        r0 = ((r0 != 0) ? t40 : r0);
                    }
                }
            L_179ecc:
                t41 = *G<u8>(r4 + 0x99);
                cnd_179ecc = t41 > ((r5 + 1) & 0xff);
                r1 = t41;
                r0 = r5 + 1;
                r5 = (r5 + 1) & 0xff;
                if (cnd_179ecc) goto L_179e0c;
            }
            r0 = *G<u32>(r4 + 0x4c) | 0x100;
        }
        *G<u32>(r4 + 0x4c) = r0;
    }
L_179eec:
    return (xr.r1 = r1, r0);
}

// 0x179ef0: machine-generated draft
GFUNC(0x179ef0, u32, sub_179EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_179fa0{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    t1 = *G<u32>(r1 + 0x5c);
    f0 = 0.0f;
    r4 = t1;
    if (t1 == 0) goto L_179f98;
    t2 = *G<u32>(r4 + 8);
    t3 = *G<u32>(r4 + 0x170);
    t4 = *G<u32>(r4 + 0x174);
    r3 = t2;
    r4 = t4;
    r5 = 0;
    r1 = t3;
    r12 = t2;
    if (t3 == t4) {
        t5 = *G<u32>(r3 + 0xb8);
        t6 = *G<u32>(r3 + 0xb4);
        t7 = ((t5 == 0) ? r5 : ((t5 != 0) ? ((r3 + 0xb8) + t5) : (r3 + 0xb8)));
        r4 = t7 + (t6 << 2);
        r1 = t7;
        r3 = t6;
    }
    r3 = 0;
    if (r1 == r4) goto L_179f98;
L_179f54:
    if (r2 != r3) goto L_179fa0;
    t8 = *G<u32>(r1);
    t9 = *G<u32>(((t8 == 0) ? r5 : ((t8 != 0) ? (r1 + t8) : r1)) + 0x18);
    t10 = *G<u32>(r12 + 0xc8);
    t11 = *G<u32>(((t10 == 0) ? r5 : ((t10 != 0) ? (t10 + (r12 + 0xc8)) : t10)) + (t9 << 2));
    t12 = ((t10 == 0) ? r5 : ((t10 != 0) ? (t10 + (r12 + 0xc8)) : t10)) + (t9 << 2);
    t13 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x20);
    t14 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x24);
    t15 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x28);
    *G<u32>(r0) = t13;
    *G<u32>(r0 + 4) = t14;
    *G<u32>(r0 + 8) = t15;
    r2 = t14;
    r1 = t13;
    r12 = r12 + 0xc8;
    r5 = ((t11 != 0) ? (t11 + t12) : r5) + 0x20;
    r3 = t15;
L_179f98:
    return r0;
L_179fa0:
    cnd_179fa0 = (r1 + 4) != r4;
    r1 = r1 + 4;
    r3 = r3 + 1;
    if (cnd_179fa0) goto L_179f54;
    return r0;
}

// 0x179fbc: machine-generated draft
GFUNC(0x179fbc, u32, sub_179FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_17a038{};
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) return r0;
    r12 = t1;
    t2 = *G<u32>(r12 + 0x170);
    t3 = *G<u32>(r12 + 0x174);
    r0 = t2;
    r3 = t3;
    r4 = 0;
    if (t2 == t3) {
        t4 = *G<u32>(r12 + 8);
        t5 = *G<u32>(t4 + 0xb8);
        t7 = ((t5 == 0) ? r4 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : t5)) + (*G<u32>(t4 + 0xb4) << 2);
        r12 = t4;
        r3 = t7;
        r0 = ((t5 == 0) ? r4 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : t5));
    }
    if (r0 != r3) {
    L_17a008:
        t8 = *G<u32>(r0);
        t9 = *G<u32>(((t8 == 0) ? r4 : ((t8 != 0) ? (t8 + r0) : t8)) + 0x1c);
        r12 = t9;
        if (t9 == r2) {
            t10 = *G<u32>(r0);
            *G<u8>(((t10 == 0) ? r4 : ((t10 != 0) ? (t10 + r0) : t10)) + 0x25) = r1;
            r12 = ((t10 == 0) ? r4 : ((t10 != 0) ? (t10 + r0) : t10));
        }
        cnd_17a038 = (r0 + 4) != r3;
        r0 = r0 + 4;
        if (cnd_17a038) goto L_17a008;
    }
    return r0;
}

// 0x17a04c: machine-generated draft
// not decompiled yet: sub_47A530
GFUNC(0x17a04c, u32, sub_17A04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(r0 + 0x5c);
    t4 = *G<u32>(fr + 0x28);
    r4 = r0;
    r5 = t1;
    r14 = t2;
    r12 = t4;
    r0 = t3;
    if (t3 != 0) {
        t5 = *G<u32>(r0 + 0x164);
        t6 = *G<u32>(t5 + (r2 << 2));
        t7 = *G<u32>(t6 + 0x48);
        r0 = t5;
        r6 = t6;
        r2 = t7;
        if (t7 != 0) {
            t8 = *G<u32>(r2 + 0x288);
            r8 = t8;
            r7 = r2 + 0x288;
            r0 = ((t8 != 0) ? (t8 + (r2 + 0x288)) : 0);
            if ((s32)r3 >= (s32)0) {
                t9 = *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x30);
                t10 = ((t9 & ~lslr(0xf, (r5 << 2))) | lslr(6, (r5 << 2))) & ~lslr(0xf, (0x10 + (r5 << 2)));
                *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x30) = t10 | lslr(6, (0x10 + (r5 << 2)));
                *G<u32>(r2 + 0x2c8) = r14;
                r7 = (t9 & ~lslr(0xf, (r5 << 2))) | lslr(6, (r5 << 2));
                r0 = (r0 + (((r3 << 3) - r3) << 2)) + 0x2c;
                r8 = lslr(0xf, (0x10 + (r5 << 2)));
                r9 = t9;
                r3 = t10 | lslr(6, (0x10 + (r5 << 2)));
                r5 = lslr(6, (0x10 + (r5 << 2)));
            }
            if (r12 != 0) {
                t11 = *G<u32>(r6 + 0x38);
                r2 = t11;
                if (t11 == 0) goto L_17a140;
                t12 = *G<float>(r12);
                t13 = *G<float>(r12 + 4);
                t14 = *G<float>(r12 + 8);
                t15 = *G<float>(r12 + 0xc);
                t16 = *G<float>(r12 + 0x10);
                t17 = *G<float>(r12 + 0x14);
                t18 = *G<float>(r12 + 0x18);
                t19 = *G<float>(r12 + 0x1c);
                *G<float>(r2 + 0x194) = t12;
                *G<float>(r2 + 0x198) = t13;
                *G<float>(r2 + 0x19c) = t14;
                *G<float>(r2 + 0x1a0) = t15;
                *G<float>(r2 + 0x1a4) = t16;
                *G<float>(r2 + 0x1a8) = t17;
                *G<float>(r2 + 0x1ac) = t18;
                *G<float>(r2 + 0x1b0) = t19;
                t20 = *G<u32>(r12 + 0x20);
                t21 = *G<u32>(r12 + 0x24);
                t22 = *G<u32>(r12 + 0x28);
                t23 = *G<u32>(r12 + 0x2c);
                *G<u32>(r2 + 0x1b4) = t20;
                *G<u32>(r2 + 0x1b8) = t21;
                *G<u32>(r2 + 0x1bc) = t22;
                *G<u32>(r2 + 0x1c0) = t23;
                *G<u32>(r2 + 0x2a8) = r14 + 0x10;
                f0 = t12;
                f1 = t13;
                f2 = t14;
                f3 = t15;
                f4 = t16;
                f5 = t17;
                f6 = t18;
                f7 = t19;
                r3 = t20;
                r12 = t23;
                r0 = r14 + 0x10;
                r5 = t21;
                r6 = t22;
            }
            if (r1 != 0) {
                t26 = (u32)sub_47A530(*G<u32>(*G<u32>(r4 + 0x5c) + 0x158), r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t29 = (u32)sub_47A530(*G<u32>(*G<u32>(r4 + 0x5c) + 0x15c), 0x165490, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_17a140:
    return r0;
}

// 0x17a148: machine-generated draft
GFUNC(0x17a148, u32, sub_17A148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_17a1d0{};
    t1 = *G<u32>(r0 + 0x5c);
    r6 = r2;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x170);
        t3 = *G<u32>(r0 + 0x174);
        r4 = t2;
        r8 = 0;
        r5 = t3;
        if (t2 == t3) {
            t4 = *G<u32>(r0 + 8);
            t5 = *G<u32>(t4 + 0xb8);
            t6 = *G<u32>(t4 + 0xb4);
            t7 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : r4)) + (t6 << 2);
            r0 = t6;
            r1 = t4 + 0xb8;
            r2 = t5;
            r4 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : r4));
            r5 = t7;
        }
        if (r4 != r5) {
        L_17a19c:
            t8 = *G<u32>(r4);
            t10 = fcall(r6, *G<u8>(((t8 == 0) ? r8 : ((t8 != 0) ? (t8 + r4) : t8)) + 0x25), r1, r2, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(r4);
                *G<u8>(((t11 == 0) ? r8 : ((t11 != 0) ? (t11 + r4) : t11)) + 0x25) = r7;
                r0 = ((t11 == 0) ? r8 : ((t11 != 0) ? (t11 + r4) : t11));
            }
            cnd_17a1d0 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_17a1d0) goto L_17a19c;
        }
    }
    return r0;
}

// 0x17a1e0: machine-generated draft
GFUNC(0x17a1e0, u32, sub_17A1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_17a204{};
    t1 = *G<u32>(r0 + 0x10);
    if (*G<u8>(t1 + 0xd8) <= 0) return t1;
    r0 = t1;
    r2 = 0;
    t3 = *G<u32>(0x540ae0);
    r3 = 0x540ae0;
    r4 = t3;
L_17a204:
    t5 = *G<u16>(*G<u32>(r0 + 0xd4) + (r2 << 1));
    t6 = *G<u16>((r4 + 8) + (((t5 + (t5 << 1)) + (t5 << 4)) << 2));
    t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 | 0x200) : t6) & 0xfffffdff) : ((r1 != 0) ? (t6 | 0x200) : t6));
    *G<u16>((r4 + 8) + (((t5 + (t5 << 1)) + (t5 << 4)) << 2)) = t7;
    t8 = *G<u8>(r0 + 0xd8);
    cnd_17a204 = t8 > (u32)(u16)(r2 + 1);
    r3 = t8;
    r12 = t7;
    r2 = (u32)(u16)(r2 + 1);
    r5 = t5 + (t5 << 1);
    if (cnd_17a204) goto L_17a204;
    return r0;
}

// 0x17a254: machine-generated draft
// not decompiled yet: sub_17AC5C, sub_3151A8, sub_31C880, sub_321408
GFUNC(0x17a254, u32, sub_17A254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t124{}, t125{}, t126{}, t13{}, t139{}, t14{}, t148{}, t152{}, t156{}, t157{}, t158{}, t162{}, t163{}, t164{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t55{}, t57{}, t6{}, t63{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t8{}, t80{}, t87{}, t88{}, t89{}, t9{}, t90{}, t95{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t121{}, t122{}, t123{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t151{}, t153{}, t154{}, t155{}, t159{}, t160{}, t161{}, t44{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t60{}, t74{}, t76{}, t78{}, t79{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_17a47c{}, cnd_17a870{}, cnd_17a8dc{}, cnd_17a8fc{}, cnd_17a91c{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r1 = t1;
    if ((t1 & 7) != 0) {
        t2 = *G<u32>(r5 + 0xe8);
        r0 = t2;
        f16 = 1.0f;
        if (!((t2 == 0) || ((r1 & 4) == 0))) {
            *G<u32>(r0) = *G<u32>(r5 + 0x20);
            *G<u32>(r0 + 4) = *G<u32>(r5 + 0x24);
            *G<u32>(r0 + 8) = *G<u32>(r5 + 0x28);
            t6 = *G<u32>(r5 + 0xe8);
            t7 = *G<u32>(t6);
            r1 = t6;
            r3 = 0x3727c5ac;
            r2 = 0xb727c5ac;
            r0 = t7;
            if ((s32)0x3727c5ac > (s32)t7) {
                if (r0 < r2) goto L_17a2c8;
            }
            *G<float>(r1) = f16 / u2f(r0);
            f0 = u2f(r0);
            f1 = f16 / u2f(r0);
        L_17a2c8:
            t8 = *G<u32>(r5 + 0xe8);
            t9 = *G<u32>(t8 + 4);
            r0 = t8;
            r1 = t9;
            if ((s32)t9 < (s32)r3) {
                if (r1 < r2) goto L_17a2ec;
            }
            *G<float>(r0 + 4) = f16 / u2f(r1);
            f1 = u2f(r1);
            f0 = f16 / u2f(r1);
        L_17a2ec:
            t10 = *G<u32>(r5 + 0xe8);
            t11 = *G<u32>(t10 + 8);
            r0 = t10;
            r1 = t11;
            if ((s32)t11 < (s32)r3) {
                if (r1 < r2) goto L_17a310;
            }
            *G<float>(r0 + 8) = f16 / u2f(r1);
            f0 = u2f(r1);
            f1 = f16 / u2f(r1);
        }
    L_17a310:
        t12 = *G<u32>(r5 + 0x4c);
        r0 = t12;
        if (!(((t12 & 0x800) == 0) || ((t12 & 0x20) == 0))) {
            return sub_17AC5C(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        t13 = *G<u32>(r5 + 0x58);
        r8 = t13;
        if (t13 != 0) {
            r9 = 0x60ae34;
            r11 = 0x5b1e58;
            r10 = 0x60ae28;
            f17 = 0.0f;
        L_17a350:
            t14 = *G<u32>(r8);
            r4 = t14;
            r6 = 0x54d8a8;
            if (t14 != 0) {
                t17 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_17a370:
                if (r0 != r6) goto L_17a3f0;
                if (r4 == 0) goto L_17aafc;
                t18 = *G<u32>(r5 + 0x4c);
                r0 = t18;
                r6 = (((t18 & 0x20) != 0) ? 0x54d7a8 : r6);
                if ((t18 & 0x20) == 0) goto L_17a40c;
                t21 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_17a3a0:
                if (r0 != r6) goto L_17a400;
                r6 = r4;
                if (r4 == 0) goto L_17a40c;
                t22 = *G<u32>(r5 + 0x10);
                r0 = t22;
                if ((t22 & 6) == 0) goto L_17aafc;
                t23 = *G<u32>(r6 + 0x224);
                r0 = t23;
                r4 = 0;
                if ((s32)t23 <= (s32)0) goto L_17aafc;
            L_17a3cc:
                t24 = *G<u32>(r6 + 0x22c);
                t25 = *G<u32>(r5 + 0x10);
                t26 = *G<u32>(t24 + (r4 << 2));
                r1 = t24;
                r0 = t25;
                r7 = t26;
                if ((t25 & 2) == 0) goto L_17a45c;
                t27 = *G<u32>(r5 + 0x4c);
                r1 = t27;
                if ((t27 & 0x200) == 0) goto L_17a420;
                goto L_17a45c;
            L_17a3f0:
                t28 = *G<u32>(r0);
                r0 = t28;
                if (t28 != 0) goto L_17a370;
                goto L_17aafc;
            L_17a400:
                t29 = *G<u32>(r0);
                r0 = t29;
                if (t29 != 0) goto L_17a3a0;
            L_17a40c:
                t30 = *G<u32>(0x5b1e5c);
                r6 = 0x5b1e5c;
                r0 = t30;
                if ((t30 & 1) != 0) goto L_17a4bc;
                goto L_17a490;
            L_17a420:
                if ((r0 & 8) != 0) {
                    t31 = (u32)sub_3151A8(fr + 0, r5 + 0x38, r2, r3);
                    t32 = *G<u32>(fr + 0);
                    t33 = *G<u32>(fr + 4);
                    t34 = *G<u32>(fr + 8);
                    *G<u32>(r7 + 0x80) = t32;
                    *G<u32>(r7 + 0x84) = t33;
                    *G<u32>(r7 + 0x88) = t34;
                    r1 = t33;
                    r0 = t32;
                    r2 = t34;
                    r3 = r7 + 0x80;
                    r14 = 0;
                } else {
                    t35 = *G<u32>(r5 + 0x2c);
                    t36 = *G<u32>(r5 + 0x30);
                    *G<u32>(r7 + 0x88) = *G<u32>(r5 + 0x34);
                    *G<u32>(r7 + 0x80) = t35;
                    *G<u32>(r7 + 0x84) = t36;
                    r0 = r7 + 0x80;
                    r1 = t35;
                    r2 = t36;
                }
            L_17a45c:
                t38 = *G<u32>(r5 + 0x10);
                r0 = t38;
                if ((t38 & 4) != 0) {
                    t39 = *G<u32>(r5 + 0x20);
                    t40 = *G<u32>(r5 + 0x24);
                    t41 = *G<u32>(r5 + 0x28);
                    *G<u32>(r7 + 0x74) = t39;
                    *G<u32>(r7 + 0x78) = t40;
                    *G<u32>(r7 + 0x7c) = t41;
                    r0 = t39;
                    r1 = t40;
                    r2 = t41;
                    r7 = r7 + 0x74;
                }
                t42 = *G<u32>(r6 + 0x224);
                cnd_17a47c = (s32)t42 > (s32)(r4 + 1);
                r4 = r4 + 1;
                r0 = t42;
                if (cnd_17a47c) goto L_17a3cc;
                goto L_17aafc;
            L_17a490:
                t43 = (u32)sub_321408(0x5b1e5c, r1);
                t44 = xr.s0;
                r0 = t43;
                r14 = 0;
                f0 = t44;
                if (t43 != 0) {
                    *G<float>(0x60ae34) = f17;
                    *G<float>(0x60ae38) = f17;
                    *G<float>(0x60ae3c) = f17;
                    r0 = 0x5b1e5c;
                }
            L_17a4bc:
                t45 = *G<u32>(r9);
                t46 = *G<u32>(r9 + 4);
                t47 = *G<u32>(r9 + 8);
                *G<u32>(fr + 0x34) = t45;
                *G<u32>(fr + 0x38) = t46;
                *G<u32>(fr + 0x3c) = t47;
                t48 = *G<u32>(r6);
                r0 = t48;
                r1 = t46;
                r2 = t47;
                r3 = fr + 0x34;
                if ((t48 & 1) == 0) {
                    t49 = (u32)sub_321408(0x5b1e5c, r1);
                    t50 = xr.s0;
                    r0 = t49;
                    r14 = 0;
                    f0 = t50;
                    if (t49 != 0) {
                        *G<float>(0x60ae34) = f17;
                        *G<float>(0x60ae38) = f17;
                        *G<float>(0x60ae3c) = f17;
                        r0 = 0x5b1e5c;
                    }
                }
                t51 = *G<u32>(r11);
                t52 = *G<float>(r9);
                t53 = *G<float>(r9 + 4);
                t54 = *G<float>(r9 + 8);
                r0 = t51;
                f21 = t52;
                f22 = t53;
                f23 = t54;
                if ((t51 & 1) == 0) {
                    t55 = (u32)sub_321408(0x5b1e58, r1);
                    t56 = xr.s0;
                    r0 = t55;
                    r14 = 0;
                    f0 = t56;
                    if (t55 != 0) {
                        *G<float>(0x60ae28) = f16;
                        *G<float>(0x60ae2c) = f16;
                        *G<float>(0x60ae30) = f16;
                        r0 = 0x5b1e58;
                    }
                }
                t57 = *G<u32>(r5 + 0x4c);
                t58 = *G<float>(r10);
                t59 = *G<float>(r10 + 4);
                t60 = *G<float>(r10 + 8);
                r0 = (((t57 & 0x20) != 0) ? r4 : t57);
                f18 = t58;
                f20 = t59;
                f19 = t60;
                r6 = r5 + 0x14;
                if (!(((t57 & 0x20) == 0) || (r4 == 0))) {
                    t63 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
                    r1 = 0x54d778;
                    r0 = t63;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = ((t63 == 0x54d778) ? 0x54d778 : r6);
                    if (t63 == 0x54d778) {
                        t66 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
                        r0 = t66;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    L_17a588:
                        if (r0 == r6) {
                            r0 = r4;
                        } else {
                            t67 = *G<u32>(r0);
                            r0 = t67;
                            if (t67 != 0) goto L_17a588;
                        }
                        t68 = *G<u32>(r5 + 0x48);
                        r1 = t68;
                        if (t68 == 0) {
                            *G<u32>(fr + 0x34) = *G<u32>(r5 + 0x14);
                            *G<u32>(fr + 0x38) = *G<u32>(r5 + 0x18);
                            t71 = *G<u32>(r5 + 0x1c);
                            *G<u32>(fr + 0x3c) = t71;
                            r1 = t71;
                        }
                        t72 = *G<u32>(r0 + 8);
                        r0 = t72;
                        if (t72 != 0) {
                            t73 = *G<u32>(r0);
                            r2 = t73;
                            r1 = 0x40000006 & ~t73;
                            r0 = (((0x40000006 & ~t73) != 0) ? 0 : r0);
                        }
                        t74 = *G<float>(fr + 0x34);
                        *G<float>(fr + 0x34) = t74 + *G<float>(r0 + 0x48);
                        t76 = *G<float>(r0 + 0x4c);
                        *G<float>(fr + 0x38) = *G<float>(fr + 0x38) + t76;
                        t78 = *G<float>(r0 + 0x50);
                        t79 = *G<float>(fr + 0x3c);
                        *G<float>(fr + 0x3c) = t79 + t78;
                        t80 = *G<u32>(r5 + 0x4c);
                        f0 = t79 + t78;
                        f1 = t78;
                        r6 = fr + 0x34;
                        r1 = t80;
                        if ((t80 & 0x400) != 0) {
                            t81 = *G<float>(r0 + 0x30);
                            t82 = *G<float>(r0 + 0x34);
                            t83 = *G<float>(r0 + 0x38);
                            t84 = *G<float>(r0 + 0x3c);
                            t85 = *G<float>(r0 + 0x40);
                            t86 = *G<float>(r0 + 0x44);
                            f18 = t81;
                            f20 = t82;
                            f19 = t83;
                            r0 = r0 + 0x3c;
                            f21 = t84;
                            f22 = t85;
                            f23 = t86;
                        }
                    }
                }
                t87 = *G<u32>(r5 + 0x48);
                r1 = t87;
                if (t87 != 0) {
                    t88 = (u32)sub_31C880(r4 + 0x4c, r1);
                    t89 = *G<u32>(r4 + 0x88);
                    *G<u32>(r4 + 0x88) = t89 | 0x800;
                    r0 = t88;
                    r1 = t89 | 0x800;
                    r2 = 0;
                    r14 = 0;
                } else {
                    t90 = *G<u32>(r5 + 0x10);
                    r1 = t90;
                    if ((t90 & 2) != 0) {
                        if ((r1 & 8) != 0) {
                            t91 = *G<float>(r5 + 0x38);
                            t92 = *G<float>(r5 + 0x3c);
                            t93 = *G<float>(r5 + 0x40);
                            t94 = *G<float>(r5 + 0x44);
                            *G<float>(r4 + 0x4c) = t91;
                            *G<float>(r4 + 0x5c) = t94;
                            *G<float>(r4 + 0x6c) = f17;
                            *G<float>(r4 + 0x50) = t92;
                            *G<float>(r4 + 0x60) = f17;
                            *G<float>(r4 + 0x70) = f17;
                            *G<float>(r4 + 0x54) = t93;
                            *G<float>(r4 + 0x64) = f17;
                            *G<float>(r4 + 0x74) = f17;
                            t95 = *G<u32>(r4 + 0x88);
                            *G<u32>(r4 + 0x88) = t95 | 0x800;
                            f2 = t91;
                            f0 = t92;
                            f3 = t93;
                            f1 = t94;
                            r3 = t95 | 0x800;
                            r12 = 0x10;
                            r1 = r4 + 0x4c;
                            r0 = 0x10 & ~(t95 | 0x800);
                            if ((0x10 & ~(t95 | 0x800)) != 0) {
                                t96 = *G<float>(r1 + 0xc);
                                t97 = *G<float>(r1 + 0x1c);
                                t98 = *G<float>(r1 + 0x2c);
                                t99 = f0 * (f0 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t100 = f2 * (f2 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t101 = f3 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t102 = f1 * (f2 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t103 = f1 * (f0 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t104 = f1 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t105 = f0 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t106 = f2 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t107 = f2 * (f0 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                *G<float>(r1) = f16 - (t99 + t101);
                                *G<float>(r1 + 4) = t107 - t104;
                                *G<float>(r1 + 8) = t106 + t103;
                                *G<float>(r1 + 0x10) = t107 + t104;
                                *G<float>(r1 + 0x14) = f16 - (t100 + t101);
                                *G<float>(r1 + 0x18) = t105 - t102;
                                *G<float>(r1 + 0x20) = t106 - t103;
                                *G<float>(r1 + 0x24) = t105 + t102;
                                *G<float>(r1 + 0x28) = f16 - (t100 + t99);
                                *G<float>(r1 + 0xc) = t96;
                                *G<float>(r1 + 0x1c) = t97;
                                *G<float>(r1 + 0x2c) = t98;
                                t108 = *G<float>(0x4a67dc);
                                t109 = ((f16 - (t99 + t101)) * (f16 - (t99 + t101))) + (t107 - t104) * (t107 - t104);
                                f5 = t100 + t101;
                                f6 = t108;
                                r0 = r1;
                                f12 = t96;
                                f13 = t97;
                                f14 = t98;
                                r12 = 0x4a67dc;
                                r2 = r1 + 0x10;
                                r3 = r1 + 0x20;
                                f4 = f16 - (t99 + t101);
                                f7 = t100 + t99;
                                f8 = t106 + t103;
                                f9 = t107 + t104;
                                f11 = t102;
                                f3 = t107 - t104;
                                f10 = t105;
                                f1 = t109 + (t106 + t103) * (t106 + t103);
                                f0 = f16 - (t100 + t99);
                                f2 = t106 + t103;
                                f15 = t107 - t104;
                                if (!(t108 > (t109 + (t106 + t103) * (t106 + t103)))) {
                                    t110 = *G<float>(r2);
                                    t111 = *G<float>(r2 + 4);
                                    t112 = *G<float>(r2 + 8);
                                    f3 = ((t110 * t110) + t111 * t111) + t112 * t112;
                                    f2 = t111;
                                    f1 = t112;
                                    f4 = f6;
                                    if (!((((t110 * t110) + t111 * t111) + t112 * t112) < f6)) {
                                        t113 = *G<float>(r3);
                                        t114 = *G<float>(r3 + 4);
                                        f2 = ((t113 * t113) + t114 * t114) + f0 * f0;
                                        f1 = t114;
                                        if (!((((t113 * t113) + t114 * t114) + f0 * f0) < f4)) {
                                            t115 = *G<u32>(r1 + 0x3c);
                                            *G<u32>(r1 + 0x3c) = t115 | 0x800;
                                            r0 = r1;
                                            r1 = t115 | 0x800;
                                        }
                                    }
                                }
                            }
                            t116 = *G<u32>(r6);
                            t117 = *G<u32>(r6 + 4);
                            t118 = *G<u32>(r6 + 8);
                            *G<u32>(r4 + 0x58) = t116;
                            *G<u32>(r4 + 0x68) = t117;
                            *G<u32>(r4 + 0x78) = t118;
                            t119 = *G<u32>(r4 + 0x88);
                            *G<u32>(r4 + 0x88) = t119 | 0x800;
                            r2 = t116;
                            r3 = t117;
                            r12 = t118;
                            r1 = t119 | 0x800;
                            goto L_17aabc;
                        }
                        t120 = *G<u32>(r5 + 0x4c);
                        t121 = *G<float>(r5 + 0x2c);
                        t122 = *G<float>(r5 + 0x30);
                        t123 = *G<float>(r5 + 0x34);
                        r0 = t120;
                        f2 = t121;
                        f1 = t122;
                        f0 = t123;
                        if ((t120 & 0x400) != 0) {
                            f2 = f2 + f21;
                            f1 = f1 + f22;
                            f0 = f0 + f23;
                        }
                        *G<u32>(fr + 0x7c) = r4 + 0x4c;
                        t124 = (!((f2 * 40.7436637878418f) < f17) ? 0 : (((f2 * 40.7436637878418f) < f17) ? 1 : r14));
                        t125 = (!((f1 * 40.7436637878418f) < f17) ? 0 : (((f1 * 40.7436637878418f) < f17) ? 1 : r0));
                        *G<u32>(fr + 0x68) = t125;
                        t126 = (!((f0 * 40.7436637878418f) < f17) ? 0 : (((f0 * 40.7436637878418f) < f17) ? 1 : r12));
                        cnd_17a870 = (s32)f2u(fabsf((f2 * 40.7436637878418f))) < (s32)0x47800000;
                        f3 = (((s32)f2u(fabsf((f2 * 40.7436637878418f))) >= (s32)0x47800000) ? 65536.0f : 40.7436637878418f);
                        r1 = r4 + 0x4c;
                        r2 = 0x47800000;
                        f1 = fabsf((f1 * 40.7436637878418f));
                        f0 = fabsf((f0 * 40.7436637878418f));
                        r14 = t124;
                        r0 = f2u(fabsf((f2 * 40.7436637878418f)));
                        r12 = t126;
                        f2 = fabsf((f2 * 40.7436637878418f));
                        if (!(cnd_17a870)) {
                        L_17a8dc:
                            cnd_17a8dc = (s32)f2u((f2 - f3)) >= (s32)r2;
                            r0 = f2u((f2 - f3));
                            f2 = f2 - f3;
                            if (cnd_17a8dc) goto L_17a8dc;
                        }
                        r3 = f2u(f1);
                        f3 = (((s32)f2u(f1) >= (s32)r2) ? 65536.0f : f3);
                        if ((s32)f2u(f1) >= (s32)r2) {
                        L_17a8fc:
                            cnd_17a8fc = (s32)f2u((f1 - f3)) >= (s32)r2;
                            r0 = f2u((f1 - f3));
                            f1 = f1 - f3;
                            if (cnd_17a8fc) goto L_17a8fc;
                        }
                        r3 = f2u(f0);
                        f3 = (((s32)f2u(f0) >= (s32)r2) ? 65536.0f : f3);
                        if ((s32)f2u(f0) >= (s32)r2) {
                        L_17a91c:
                            cnd_17a91c = (s32)f2u((f0 - f3)) >= (s32)r2;
                            r0 = f2u((f0 - f3));
                            f0 = f0 - f3;
                            if (cnd_17a91c) goto L_17a91c;
                        }
                        t127 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
                        t128 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
                        t129 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
                        t130 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
                        t131 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
                        t132 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
                        t133 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
                        t134 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
                        t135 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
                        t136 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
                        t137 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
                        t138 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
                        t139 = *G<u32>(fr + 0x68);
                        t140 = ((r14 != 0) ? -(t127 + (f2 - (float)(u32)(u16)ftou(f2)) * t131) : (t127 + (f2 - (float)(u32)(u16)ftou(f2)) * t131));
                        t141 = ((t139 != 0) ? -(t129 + (f1 - (float)(u32)(u16)ftou(f1)) * t135) : (t129 + (f1 - (float)(u32)(u16)ftou(f1)) * t135));
                        t142 = ((r12 != 0) ? -(t133 + (f0 - (float)(u32)(u16)ftou(f0)) * t137) : (t133 + (f0 - (float)(u32)(u16)ftou(f0)) * t137));
                        t143 = (t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138);
                        t144 = (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138) * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        t145 = (t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        *G<float>(r1) = t144;
                        *G<float>(r1 + 0x10) = t142 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        *G<float>(r1 + 0x24) = t140 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        *G<float>(r1 + 0x28) = t145;
                        t146 = (t140 * (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138)) * t141 - ((t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * t142);
                        t147 = ((t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * t142) * t141 - (t140 * (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138));
                        *G<float>(r1 + 0x18) = t147;
                        *G<float>(r1 + 0x14) = t143 + (t140 * t142) * t141;
                        *G<float>(r1 + 0x20) = -t141;
                        *G<float>(r1 + 4) = t146;
                        *G<float>(r1 + 8) = (t140 * t142) + t143 * t141;
                        *G<u32>(r1 + 0xc) = 0;
                        *G<u32>(r1 + 0x1c) = 0;
                        *G<u32>(r1 + 0x2c) = 0;
                        t148 = *G<u32>(fr + 0x7c);
                        t149 = *G<float>(r6);
                        t150 = *G<float>(r6 + 4);
                        t151 = *G<float>(r6 + 8);
                        *G<float>(t148 + 0xc) = t149;
                        *G<float>(t148 + 0x1c) = t150;
                        *G<float>(t148 + 0x2c) = t151;
                        t152 = *G<u32>(t148 + 0x3c);
                        *G<u32>(t148 + 0x3c) = t152 | 0x800;
                        f3 = t141;
                        f4 = t146;
                        f5 = (t140 * t142) + t143 * t141;
                        r3 = (0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8;
                        r0 = t148;
                        r2 = r1 + 4;
                        r14 = 0x4a1708;
                        f8 = t142 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        r7 = (u32)(u16)ftou(f1);
                        f6 = t145;
                        f11 = (float)(u32)(u16)ftou(f0);
                        f9 = -t141;
                        f10 = t144;
                        f7 = t140 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        f14 = t131;
                        f15 = t132;
                        f21 = t135;
                        f22 = t136;
                        f12 = t137;
                        f13 = t138;
                        f2 = t151;
                        f1 = t150;
                        f0 = t149;
                        r1 = t152 | 0x800;
                    } else {
                        t153 = *G<float>(r6);
                        t154 = *G<float>(r6 + 4);
                        t155 = *G<float>(r6 + 8);
                        *G<float>(r4 + 0x58) = t153;
                        *G<float>(r4 + 0x68) = t154;
                        *G<float>(r4 + 0x78) = t155;
                        t156 = *G<u32>(r4 + 0x88);
                        *G<u32>(r4 + 0x88) = t156 | 0x800;
                        f0 = t153;
                        f1 = t154;
                        f2 = t155;
                        r1 = t156 | 0x800;
                    }
                }
            L_17aabc:
                t157 = *G<u32>(r5 + 0x10);
                r0 = t157;
                if ((t157 & 4) != 0) {
                    t158 = *G<u32>(r5 + 0x4c);
                    t159 = *G<float>(r5 + 0x20);
                    t160 = *G<float>(r5 + 0x24);
                    t161 = *G<float>(r5 + 0x28);
                    r0 = r5 + 0x20;
                    f0 = t159;
                    f1 = t160;
                    f2 = t161;
                    if ((t158 & 0x400) != 0) {
                        f0 = f0 * f18;
                        f1 = f1 * f20;
                        f2 = f2 * f19;
                    }
                    *G<float>(r4 + 0x7c) = f0;
                    *G<float>(r4 + 0x80) = f1;
                    *G<float>(r4 + 0x84) = f2;
                    t162 = *G<u32>(r4 + 0x88);
                    *G<u32>(r4 + 0x88) = t162 | 0x800;
                    r2 = r4 + 0x7c;
                    r1 = t162 | 0x800;
                }
            }
        L_17aafc:
            t163 = *G<u32>(r8 + 4);
            r8 = t163;
            if (t163 != 0) goto L_17a350;
        }
        t164 = *G<u32>(r5 + 0x10);
        *G<u32>(r5 + 0x10) = t164 & 0xfffffff8;
        r0 = t164 & 0xfffffff8;
    }
    return r0;
}

// 0x17ab20: machine-generated draft
GFUNC(0x17ab20, u32, sub_17AB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_17ab7c{};
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(t1 + 0x164);
    t3 = *G<u32>(t1 + 0x168);
    r3 = 0;
    r12 = t3;
    r4 = (u32)((s32)(t3 - t2) >> 2);
    r5 = (((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) ? 0 : r5);
    if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
    L_17ab48:
        t7 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + ((((s32)r2 >= (s32)0) ? r2 : r3) << 2)) + 0x2c);
        t8 = *G<u32>(t7 + 0x20);
        r12 = t7;
        r3 = (((s32)r2 >= (s32)0) ? r2 : r3);
        r6 = t8 & 0xff;
        if ((t8 & 0xff) != r1) {
            *G<u32>(r12 + 0x20) = r1 & 0xff;
            *G<u32>(r12 + 0x2a4) = r5;
            r6 = r1 & 0xff;
            r12 = r12 + 0x20;
        }
        cnd_17ab7c = ((s32)r2 < (s32)0) && ((s32)(((s32)r2 < (s32)0) ? (r3 + 1) : r3) < (s32)r4);
        r3 = (((s32)r2 < (s32)0) ? (r3 + 1) : r3);
        if (cnd_17ab7c) goto L_17ab48;
    }
    return r0;
}

// 0x17ab94: machine-generated draft
GFUNC(0x17ab94, u32, sub_17AB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x58);
    r7 = r1;
    r4 = t1;
    r8 = r2;
    if (t1 == 0) goto L_17ac40;
L_17abac:
    t2 = *G<u32>(r4);
    r5 = t2;
    r6 = 0x54d8a8;
    if (t2 == 0) goto L_17ac34;
    t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17abcc:
    if (r0 == r6) {
        if (r5 == 0) goto L_17ac34;
        t6 = *G<u32>(r5 + 0x88);
        t7 = ((r7 != 0) ? (((r7 == 0) ? (t6 & 0xfffffffe) : t6) | 1) : ((r7 == 0) ? (t6 & 0xfffffffe) : t6));
        *G<u32>(r5 + 0x88) = t7;
        t10 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
        r0 = t10;
        r6 = 0x54d850;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = *G<u32>(r0);
        r0 = t11;
        if (t11 != 0) goto L_17abcc;
        goto L_17ac34;
    }
L_17ac18:
    if (r0 != r6) goto L_17ac44;
    if (r5 != 0) {
        t12 = *G<u32>(r5 + 0x220);
        *G<u8>(t12 + 0x18) = r8 ^ 1;
        r0 = t12;
        r1 = r8 ^ 1;
    }
L_17ac34:
    t13 = *G<u32>(r4 + 4);
    r4 = t13;
    if (t13 != 0) goto L_17abac;
L_17ac40:
    return r0;
L_17ac44:
    t14 = *G<u32>(r0);
    r0 = t14;
    if (t14 != 0) goto L_17ac18;
    goto L_17ac34;
}

// 0x17ac5c: machine-generated draft
// not decompiled yet: sub_12C770, sub_12C898, sub_2F2EF8, sub_2F3050, sub_313D0C, sub_314FE8, sub_3151A8, sub_31C880
GFUNC(0x17ac5c, u32, sub_17AC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t12{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t146{}, t15{}, t150{}, t151{}, t167{}, t168{}, t171{}, t177{}, t178{}, t179{}, t185{}, t186{}, t187{}, t198{}, t2{}, t201{}, t210{}, t211{}, t212{}, t213{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t72{}, t73{}, t74{}, t77{}, t8{}, t81{}, t83{}, t84{}, t86{}, t87{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t104{}, t105{}, t106{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t147{}, t148{}, t149{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t17{}, t172{}, t173{}, t174{}, t175{}, t176{}, t18{}, t180{}, t182{}, t183{}, t184{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t199{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t54{}, t55{}, t67{}, t68{}, t69{}, t78{}, t79{}, t80{};
    bool cnd_17b548{}, cnd_17b568{}, cnd_17b588{};
    u32 fl_17b008a{}, fl_17b008b{};
    const Frame fr(896);   // 896 bytes of locals
    t1 = *G<u32>(r0 + 0x58);
    r7 = r0;
    r4 = t1;
    if (t1 != 0) {
        r10 = fr + 0x2d8;
        r11 = fr + 0x2a8;
        r9 = 0;
        r8 = r7 + 0x2c;
    L_17ac88:
        t2 = *G<u32>(r4);
        r5 = t2;
        r6 = 0x54d8a8;
        if (t2 != 0) {
            t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_17aca8:
            if (r0 != r6) goto L_17acf8;
            r0 = ((r5 != 0) ? r5 : r0);
            if (r5 == 0) goto L_17b700;
            t8 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
            r1 = 0x54d778;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t8 == 0x54d778) ? 0x54d778 : r6);
            if (t8 != 0x54d778) goto L_17b700;
            t11 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_17ace8:
            if (r0 != r6) goto L_17ad08;
            r6 = r5;
            goto L_17ad18;
        L_17acf8:
            t12 = *G<u32>(r0);
            r0 = t12;
            if (t12 != 0) goto L_17aca8;
            goto L_17b700;
        L_17ad08:
            t13 = *G<u32>(r0);
            r0 = t13;
            if (t13 != 0) goto L_17ace8;
            r6 = r9;
        L_17ad18:
            t14 = *G<u32>(r6 + 8);
            r0 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r0);
                r2 = t15;
                r1 = 0x40000006 & ~t15;
                r0 = (((0x40000006 & ~t15) != 0) ? 0 : r0);
            }
            t16 = *G<float>(r0 + 0x44);
            t17 = *G<float>(r0 + 0x48);
            t18 = *G<float>(r0 + 0x4c);
            t19 = *G<float>(r0 + 0x50);
            t20 = *G<float>(r0 + 0x3c);
            t21 = *G<float>(r0 + 0x40);
            *G<u32>(fr + 0x70) = *G<u32>(r0 + 0x30);
            t23 = *G<u32>(r0 + 0x34);
            *G<u32>(fr + 0x74) = t23;
            *G<u32>(fr + 0x78) = *G<u32>(r0 + 0x38);
            t25 = (u32)sub_313D0C(0, t23);
            t26 = (u32)sub_31C880(fr + 0, t25);
            t27 = (u32)sub_2F3050(fr + 0, fr + 0x70, fr + 0);
            t28 = (u32)sub_12C770(r10, 0x58, 0, 0, t20);
            t29 = (u32)sub_314FE8(fr + 0, r10, fr + 0);
            t30 = (u32)sub_12C770(r11, 0x59, 0, 0, t21);
            t31 = (u32)sub_314FE8(fr + 0, r11, fr + 0);
            t32 = (u32)sub_12C770(fr + 0xc8, 0x5a, 0, 0, t16);
            t33 = (u32)sub_314FE8(fr + 0, fr + 0xc8, fr + 0);
            *G<u32>(fr + 0x15c) = 0;
            *G<u32>(fr + 0x158) = 0x3f800000;
            *G<u32>(fr + 0x160) = 0;
            *G<float>(fr + 0x164) = t17;
            *G<u32>(fr + 0x168) = 0;
            *G<u32>(fr + 0x16c) = 0x3f800000;
            *G<u32>(fr + 0x170) = 0;
            *G<float>(fr + 0x174) = t18;
            *G<u32>(fr + 0x178) = 0;
            *G<u32>(fr + 0x17c) = 0;
            *G<u32>(fr + 0x180) = 0x3f800000;
            *G<float>(fr + 0x184) = t19;
            t34 = (u32)sub_314FE8(fr + 0, fr + 0x158, fr + 0);
            *G<float>(fr + 0xb0) = 0.0f;
            *G<float>(fr + 0xb4) = 0.0f;
            *G<float>(fr + 0xb8) = 0.0f;
            *G<float>(fr + 0xbc) = 1.0f;
            *G<float>(fr + 0xc0) = 1.0f;
            *G<float>(fr + 0xc4) = 1.0f;
            t35 = *G<u32>(r7 + 0x48);
            t36 = *G<u32>(r7 + 0x10);
            r1 = 0;
            f19 = t17;
            f20 = t18;
            f21 = t19;
            f18 = 0.0f;
            f16 = 0.0f;
            f17 = 0.0f;
            r0 = t36 & 4;
            r14 = 0;
            r2 = 0;
            r3 = fr + 0x158;
            f23 = 0.0f;
            f22 = 1.0f;
            r5 = r5 + 0x4c;
            if (t35 != 0) {
                if (r0 != 0) {
                    t37 = (u32)sub_2F3050(fr + 0, r7 + 0x20, fr + 0);
                    t38 = *G<u32>(r7 + 0x48);
                    t39 = *G<float>(t38);
                    t40 = *G<float>(t38 + 0x10);
                    t41 = *G<float>(t38 + 0x20);
                    t42 = *G<float>(t38 + 0x14);
                    t43 = *G<float>(t38 + 0x24);
                    t44 = (!((((t39 * t39) + t40 * t40) + t41 * t41) <= f23) ? sqrtf((((t39 * t39) + t40 * t40) + t41 * t41)) : t41);
                    t45 = *G<float>(t38 + 4);
                    t46 = *G<float>(t38 + 0x18);
                    t47 = *G<float>(t38 + 0x28);
                    t48 = (!((((t45 * t45) + t42 * t42) + t43 * t43) <= f23) ? sqrtf((((t45 * t45) + t42 * t42) + t43 * t43)) : t42);
                    t49 = *G<float>(t38 + 8);
                    *G<float>(fr + 0xbc) = (((((t39 * t39) + t40 * t40) + t41 * t41) <= f23) ? f23 : t44);
                    *G<float>(fr + 0xc0) = (((((t45 * t45) + t42 * t42) + t43 * t43) <= f23) ? f23 : t48);
                    t50 = (!((((t49 * t49) + t46 * t46) + t47 * t47) <= f23) ? sqrtf((((t49 * t49) + t46 * t46) + t47 * t47)) : f23);
                    *G<float>(fr + 0xc4) = t50;
                    r0 = t38;
                    r2 = fr + 0;
                    r1 = r7 + 0x20;
                    r14 = 0;
                    f0 = t50;
                    f1 = (((((t39 * t39) + t40 * t40) + t41 * t41) <= f23) ? f23 : t44);
                    f2 = ((t49 * t49) + t46 * t46) + t47 * t47;
                    f3 = (((((t45 * t45) + t42 * t42) + t43 * t43) <= f23) ? f23 : t48);
                    f4 = t46;
                    f5 = t47;
                }
                t51 = *G<u32>(r7 + 0x10);
                r0 = t51;
                if ((t51 & 2) != 0) {
                    if ((r0 & 8) != 0) {
                        t52 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t52;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t53 = *G<float>(r8 + 4);
                    t54 = *G<float>(r8);
                    t55 = *G<float>(r8 + 8);
                    t56 = (u32)sub_12C770(fr + 0x30, 0x58, 0, 0, t54);
                    t57 = (u32)sub_314FE8(fr + 0, fr + 0x30, fr + 0);
                    t58 = (u32)sub_12C770(fr + 0x80, 0x59, 0, 0, t53);
                    t59 = (u32)sub_314FE8(fr + 0, fr + 0x80, fr + 0);
                    t60 = (u32)sub_12C770(fr + 0xf8, 0x5a, 0, 0, t55);
                    t61 = (u32)sub_314FE8(fr + 0, fr + 0xf8, fr + 0);
                    t63 = (u32)sub_12C898(fr + 0x258, *G<u32>(r7 + 0x48));
                    t64 = (u32)sub_2F2EF8(fr + 0xb0, fr + 0x258, 0, 0);
                    f20 = t55;
                    f19 = t53;
                    r1 = 0;
                    r0 = t64;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t65 = *G<u32>(r7 + 0x10);
                r0 = t65;
                if ((t65 & 1) == 0) goto L_17b03c;
                t66 = *G<u32>(r7 + 0x48);
                t67 = *G<float>(t66 + 0xc);
                t68 = *G<float>(t66 + 0x1c);
                t69 = *G<float>(t66 + 0x2c);
                r0 = t66;
                f16 = t67;
                f17 = t68;
                f18 = t69;
            } else {
                if (r0 != 0) {
                    *G<u32>(fr + 0xbc) = *G<u32>(r7 + 0x20);
                    *G<u32>(fr + 0xc0) = *G<u32>(r7 + 0x24);
                    t72 = *G<u32>(r7 + 0x28);
                    *G<u32>(fr + 0xc4) = t72;
                    r0 = t72;
                }
                t73 = *G<u32>(r7 + 0x10);
                r0 = t73;
                if ((t73 & 2) != 0) {
                    fl_17b008a = r0;
                    fl_17b008b = 8;
                    if ((r0 & 8) != 0) {
                        t74 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t74;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(fr + 0xb0) = *G<u32>(r8);
                    *G<u32>(fr + 0xb4) = *G<u32>(r8 + 4);
                    t77 = *G<u32>(r8 + 8);
                    *G<u32>(fr + 0xb8) = t77;
                    r0 = t77;
                }
                t78 = *G<float>(r7 + 0x14);
                t79 = *G<float>(r7 + 0x18);
                t80 = *G<float>(r7 + 0x1c);
                r0 = r7 + 0x14;
                f16 = t78;
                f17 = t79;
                f18 = t80;
            }
        L_17b03c:
            t81 = (u32)sub_2F3050(fr + 0, fr + 0xbc, fr + 0);
            t83 = (u32)sub_12C770(fr + 0x188, 0x58, 0, 0, *G<float>(fr + 0xb0));
            t84 = (u32)sub_314FE8(fr + 0, fr + 0x188, fr + 0);
            t86 = (u32)sub_12C770(fr + 0x1b8, 0x59, 0, 0, *G<float>(fr + 0xb4));
            t87 = (u32)sub_314FE8(fr + 0, fr + 0x1b8, fr + 0);
            t89 = (u32)sub_12C770(fr + 0x1e8, 0x5a, 0, 0, *G<float>(fr + 0xb8));
            t90 = (u32)sub_314FE8(fr + 0, fr + 0x1e8, fr + 0);
            *G<u32>(fr + 0x12c) = 0;
            *G<u32>(fr + 0x128) = 0x3f800000;
            *G<u32>(fr + 0x130) = 0;
            *G<float>(fr + 0x134) = f16;
            *G<u32>(fr + 0x138) = 0;
            *G<u32>(fr + 0x13c) = 0x3f800000;
            *G<u32>(fr + 0x140) = 0;
            *G<float>(fr + 0x144) = f17;
            *G<u32>(fr + 0x148) = 0;
            *G<u32>(fr + 0x14c) = 0;
            *G<u32>(fr + 0x150) = 0x3f800000;
            *G<float>(fr + 0x154) = f18;
            t91 = (u32)sub_314FE8(fr + 0, fr + 0x128, fr + 0);
            t92 = (u32)sub_31C880(r5, fr + 0);
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x3c) | 0x800;
            t95 = *G<u32>(*G<u32>(r6 + 0x154) + 0xc);
            r2 = 0;
            r1 = 0;
            r0 = t95;
            r14 = 0;
            r3 = fr + 0x128;
            if (t95 != 0) {
                t96 = (u32)sub_31C880(fr + 0x218, r0 + 0x4c);
                t97 = *G<u32>(r7 + 0x48);
                r5 = r0 + 0x4c;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r0 = t97;
                if (t97 != 0) {
                    t98 = (u32)sub_313D0C(0, r1);
                    t99 = (u32)sub_31C880(fr + 0x30, t98);
                    t100 = *G<u32>(r7 + 0x10);
                    r0 = t100;
                    r1 = 0;
                    r14 = 0;
                    r6 = fr + 0x30;
                    r2 = 0;
                    if ((t100 & 4) != 0) {
                        t101 = (u32)sub_2F3050(r6, r7 + 0x20, r6);
                        r0 = t101;
                        r2 = r6;
                        r1 = r7 + 0x20;
                        r14 = 0;
                    }
                    t102 = *G<u32>(r7 + 0x10);
                    r0 = t102;
                    if ((t102 & 2) != 0) {
                        if ((r0 & 8) != 0) {
                            t103 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                            r1 = 0;
                            r0 = t103;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t104 = *G<float>(r8);
                        t105 = *G<float>(r8 + 4);
                        t106 = *G<float>(r8 + 8);
                        t107 = (u32)sub_12C770(fr + 0x278, 0x58, 0, 0, t104);
                        t108 = (u32)sub_314FE8(r6, fr + 0x278, r6);
                        r2 = 0;
                        f0 = t105;
                        r1 = 0;
                        f16 = t105;
                        f17 = t106;
                        r0 = t108;
                        r3 = 0;
                        r14 = 0;
                        goto L_17b1d0;
                    L_17b1d0:
                        t109 = (u32)sub_12C770(fr + 0x248, 0x59, 0, 0, f0);
                        t110 = (u32)sub_314FE8(r6, fr + 0x248, r6);
                        t111 = (u32)sub_12C770(fr + 0x80, 0x5a, 0, 0, f17);
                        t112 = (u32)sub_314FE8(r6, fr + 0x80, r6);
                        r1 = 0;
                        r0 = t112;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t113 = *G<u32>(r7 + 0x48);
                    t114 = *G<float>(t113);
                    t115 = *G<float>(t113 + 0x10);
                    t116 = *G<float>(t113 + 0x20);
                    t117 = (!((((t114 * t114) + t115 * t115) + t116 * t116) <= f23) ? sqrtf((((t114 * t114) + t115 * t115) + t116 * t116)) : (((((t114 * t114) + t115 * t115) + t116 * t116) <= f23) ? f23 : t116));
                    *G<float>(fr + 0x64) = t117;
                    t118 = *G<float>(t113 + 4);
                    t119 = *G<float>(t113 + 0x14);
                    t120 = *G<float>(t113 + 0x24);
                    t121 = (!((((t118 * t118) + t119 * t119) + t120 * t120) <= f23) ? sqrtf((((t118 * t118) + t119 * t119) + t120 * t120)) : (((((t118 * t118) + t119 * t119) + t120 * t120) <= f23) ? f23 : t119));
                    *G<float>(fr + 0x68) = t121;
                    t122 = *G<float>(t113 + 8);
                    t123 = *G<float>(t113 + 0x18);
                    t124 = *G<float>(t113 + 0x28);
                    t125 = (!((((t122 * t122) + t123 * t123) + t124 * t124) <= f23) ? sqrtf((((t122 * t122) + t123 * t123) + t124 * t124)) : t123);
                    *G<float>(fr + 0x6c) = (((((t122 * t122) + t123 * t123) + t124 * t124) <= f23) ? f23 : t125);
                    t126 = (u32)sub_2F3050(r6, fr + 0x64, r6);
                    t128 = (u32)sub_12C898(fr + 0x308, *G<u32>(r7 + 0x48));
                    t129 = (u32)sub_3151A8(fr + 0x330, fr + 0x308, 0, 0);
                    t131 = (u32)sub_12C770(fr + 0x80, 0x58, 0, 0, *G<float>(fr + 0x330));
                    t132 = (u32)sub_314FE8(r6, fr + 0x80, r6);
                    t134 = (u32)sub_12C770(fr + 0x248, 0x59, 0, 0, *G<float>(fr + 0x334));
                    t135 = (u32)sub_314FE8(r6, fr + 0x248, r6);
                    t137 = (u32)sub_12C770(fr + 0x278, 0x5a, 0, 0, *G<float>(fr + 0x338));
                    t138 = (u32)sub_314FE8(r6, fr + 0x278, r6);
                    t139 = *G<u32>(r7 + 0x48);
                    *G<u32>(fr + 0x64) = *G<u32>(t139 + 0xc);
                    t141 = *G<u32>(t139 + 0x1c);
                    t142 = *G<u32>(fr + 0x64);
                    *G<u32>(fr + 0x68) = t141;
                    t143 = *G<u32>(t139 + 0x2c);
                    *G<u32>(fr + 0x104) = t142;
                    *G<u32>(fr + 0x6c) = t143;
                    *G<u32>(fr + 0xfc) = 0;
                    *G<u32>(fr + 0xf8) = 0x3f800000;
                    *G<u32>(fr + 0x100) = 0;
                    *G<u32>(fr + 0x108) = 0;
                    *G<u32>(fr + 0x10c) = 0x3f800000;
                    t144 = *G<u32>(fr + 0x68);
                    *G<u32>(fr + 0x110) = 0;
                    *G<u32>(fr + 0x118) = 0;
                    *G<u32>(fr + 0x114) = t144;
                    *G<u32>(fr + 0x11c) = 0;
                    *G<u32>(fr + 0x120) = 0x3f800000;
                    *G<u32>(fr + 0x124) = *G<u32>(fr + 0x6c);
                    t146 = (u32)sub_314FE8(r6, fr + 0xf8, r6);
                    t147 = *G<float>(fr + 0x3c);
                    *G<float>(fr + 0x64) = t147;
                    t148 = *G<float>(fr + 0x4c);
                    *G<float>(fr + 0x68) = t148;
                    t149 = *G<float>(fr + 0x5c);
                    *G<float>(fr + 0x6c) = t149;
                    t150 = (u32)sub_12C898(fr + 0x320, r6);
                    t151 = (u32)sub_2F2EF8(fr + 0xb0, fr + 0x320, 0, 0);
                    t152 = *G<float>(fr + 0x30);
                    t153 = *G<float>(fr + 0x40);
                    t154 = *G<float>(fr + 0x50);
                    t155 = (!((((t152 * t152) + t153 * t153) + t154 * t154) <= f23) ? sqrtf((((t152 * t152) + t153 * t153) + t154 * t154)) : (((((t152 * t152) + t153 * t153) + t154 * t154) <= f23) ? f23 : t154));
                    *G<float>(fr + 0x64) = t155;
                    t156 = *G<float>(fr + 0x34);
                    t157 = *G<float>(fr + 0x44);
                    t158 = *G<float>(fr + 0x54);
                    t159 = (!((((t156 * t156) + t157 * t157) + t158 * t158) <= f23) ? sqrtf((((t156 * t156) + t157 * t157) + t158 * t158)) : (((((t156 * t156) + t157 * t157) + t158 * t158) <= f23) ? f23 : t158));
                    *G<float>(fr + 0x68) = t159;
                    t160 = *G<float>(fr + 0x38);
                    t161 = *G<float>(fr + 0x48);
                    t162 = *G<float>(fr + 0x58);
                    t163 = (!((((t160 * t160) + t161 * t161) + t162 * t162) <= f23) ? sqrtf((((t160 * t160) + t161 * t161) + t162 * t162)) : f23);
                    *G<float>(fr + 0x6c) = t163;
                    *G<float>(fr + 0xbc) = t155;
                    *G<float>(fr + 0xc0) = t159;
                    *G<float>(fr + 0xc4) = t163;
                    r0 = t151;
                    r2 = 0;
                    r1 = 0;
                    f0 = t155;
                    f2 = t159;
                    f1 = ((t160 * t160) + t161 * t161) + t162 * t162;
                    r14 = 0;
                    f3 = t162;
                    f4 = t161;
                    r3 = 0;
                    f18 = t147;
                    f17 = t148;
                    f16 = t149;
                    f19 = t163;
                } else {
                    *G<u32>(fr + 0xbc) = *G<u32>(r7 + 0x20);
                    *G<u32>(fr + 0xc0) = *G<u32>(r7 + 0x24);
                    *G<u32>(fr + 0xc4) = *G<u32>(r7 + 0x28);
                    t167 = *G<u32>(r7 + 0x10);
                    r0 = t167;
                    if ((t167 & 8) != 0) {
                        t168 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t168;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(fr + 0xb0) = *G<u32>(r8);
                    *G<u32>(fr + 0xb4) = *G<u32>(r8 + 4);
                    t171 = *G<u32>(r8 + 8);
                    *G<u32>(fr + 0xb8) = t171;
                    t172 = *G<float>(r7 + 0x14);
                    t173 = *G<float>(r7 + 0x18);
                    t174 = *G<float>(r7 + 0x1c);
                    r0 = t171;
                    f18 = t172;
                    f17 = t173;
                    f16 = t174;
                }
                t175 = *G<float>(fr + 0xb0);
                t176 = *G<float>(fr + 0xb4);
                t177 = *G<u32>(fr + 0xbc);
                t178 = *G<u32>(fr + 0xc0);
                t179 = *G<u32>(fr + 0xc4);
                t180 = *G<float>(fr + 0xb8);
                *G<u32>(r5 + 0x30) = t177;
                *G<u32>(r5 + 0x34) = t178;
                *G<u32>(r5 + 0x38) = t179;
                *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x3c) | 0x800;
                t182 = *G<float>(r5 + 0xc);
                t183 = *G<float>(r5 + 0x1c);
                t184 = *G<float>(r5 + 0x2c);
                t185 = (!((t175 * 40.7436637878418f) < f23) ? 0 : (((t175 * 40.7436637878418f) < f23) ? 1 : t178));
                *G<u32>(fr + 0xa0) = t185;
                t186 = (!((t176 * 40.7436637878418f) < f23) ? 0 : (((t176 * 40.7436637878418f) < f23) ? 1 : t185));
                *G<u32>(fr + 0xa4) = t186;
                t187 = (!((t180 * 40.7436637878418f) < f23) ? 0 : (((t180 * 40.7436637878418f) < f23) ? 1 : t179));
                f0 = fabsf((t180 * 40.7436637878418f));
                f5 = 40.7436637878418f;
                r3 = f2u(fabsf((t175 * 40.7436637878418f)));
                f2 = fabsf((t175 * 40.7436637878418f));
                r0 = r5;
                r1 = 0x47800000;
                r2 = t187;
                f4 = t175 * 40.7436637878418f;
                f1 = fabsf((t176 * 40.7436637878418f));
                f3 = (((s32)f2u(fabsf((t175 * 40.7436637878418f))) >= (s32)0x47800000) ? 65536.0f : (t176 * 40.7436637878418f));
                f19 = t182;
                f20 = t183;
                f15 = t184;
                if ((s32)f2u(fabsf((t175 * 40.7436637878418f))) >= (s32)0x47800000) {
                L_17b548:
                    cnd_17b548 = (s32)f2u((f2 - f3)) >= (s32)r1;
                    r3 = f2u((f2 - f3));
                    f2 = f2 - f3;
                    if (cnd_17b548) goto L_17b548;
                }
                r3 = f2u(f1);
                f3 = (((s32)f2u(f1) >= (s32)r1) ? 65536.0f : f3);
                if ((s32)f2u(f1) >= (s32)r1) {
                L_17b568:
                    cnd_17b568 = (s32)f2u((f1 - f3)) >= (s32)r1;
                    r3 = f2u((f1 - f3));
                    f1 = f1 - f3;
                    if (cnd_17b568) goto L_17b568;
                }
                r3 = f2u(f0);
                f3 = (((s32)f2u(f0) >= (s32)r1) ? 65536.0f : f3);
                if ((s32)f2u(f0) >= (s32)r1) {
                L_17b588:
                    cnd_17b588 = (s32)f2u((f0 - f3)) >= (s32)r1;
                    r3 = f2u((f0 - f3));
                    f0 = f0 - f3;
                    if (cnd_17b588) goto L_17b588;
                }
                t188 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
                t189 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
                t190 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
                t191 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
                t192 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
                t193 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
                t194 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
                t195 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
                t196 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
                t197 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
                t198 = *G<u32>(fr + 0xa0);
                t199 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
                t200 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
                t201 = *G<u32>(fr + 0xa4);
                t202 = ((t198 != 0) ? -(t188 + (f2 - (float)(u32)(u16)ftou(f2)) * t193) : (t188 + (f2 - (float)(u32)(u16)ftou(f2)) * t193));
                t203 = ((t201 != 0) ? -(t191 + (f1 - (float)(u32)(u16)ftou(f1)) * t196) : (t191 + (f1 - (float)(u32)(u16)ftou(f1)) * t196));
                t204 = ((r2 != 0) ? -(t189 + (f0 - (float)(u32)(u16)ftou(f0)) * t199) : (t189 + (f0 - (float)(u32)(u16)ftou(f0)) * t199));
                t205 = (t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200);
                t206 = (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200) * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0 + 0x20) = -t203;
                t207 = (t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0) = t206;
                *G<float>(r0 + 0x10) = t204 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0 + 0x24) = t202 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0 + 0x28) = t207;
                t208 = (t202 * (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200)) * t203 - ((t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * t204);
                t209 = ((t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * t204) * t203 - (t202 * (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200));
                *G<float>(r0 + 4) = t208;
                *G<float>(r0 + 0x18) = t209;
                *G<float>(r0 + 8) = (t202 * t204) + t205 * t203;
                *G<float>(r0 + 0x14) = t205 + (t202 * t204) * t203;
                *G<u32>(r0 + 0xc) = r9;
                *G<u32>(r0 + 0x1c) = r9;
                *G<u32>(r0 + 0x2c) = r9;
                *G<float>(r0 + 0xc) = f19;
                *G<float>(r0 + 0x1c) = f20;
                *G<float>(r0 + 0x2c) = f15;
                t210 = *G<u32>(r0 + 0x3c);
                *G<u32>(r0 + 0x3c) = t210 | 0x800;
                *G<float>(r5 + 0xc) = f18;
                *G<float>(r5 + 0x1c) = f17;
                *G<float>(r5 + 0x2c) = f16;
                t211 = *G<u32>(r5 + 0x3c);
                *G<u32>(r5 + 0x3c) = t211 | 0x800;
                f3 = t204 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                r3 = (0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8;
                r12 = (0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8;
                r14 = (u32)(u16)ftou(f2) & 0xff;
                r1 = t210 | 0x800;
                f4 = t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194;
                r6 = (u32)(u16)ftou(f0) & 0xff;
                f5 = t209;
                f6 = t204;
                f8 = t205 + (t202 * t204) * t203;
                f7 = (t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * t204;
                f9 = t202 * t204;
                f10 = (t202 * t204) + t205 * t203;
                f11 = t208;
                f12 = t206;
                f13 = t199;
                f14 = t200;
                r0 = t211 | 0x800;
                f2 = t202 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                f0 = t203;
                f1 = t207;
            }
        }
    L_17b700:
        t212 = *G<u32>(r4 + 4);
        r4 = t212;
        if (t212 != 0) goto L_17ac88;
    }
    t213 = *G<u32>(r7 + 0x10);
    *G<u32>(r7 + 0x10) = t213 & 0xfffffff8;
    return t213 & 0xfffffff8;
}

// 0x17b734: machine-generated draft
// not decompiled yet: sub_30B674
GFUNC(0x17b734, u32, sub_17B734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_17b818{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(t1 + 0x164);
    t3 = *G<u32>(t1 + 0x168);
    r6 = r0;
    r7 = r1;
    r4 = 0;
    r5 = (u32)((s32)(t3 - t2) >> 2);
    r0 = t3 - t2;
    r1 = t3;
    if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
        r0 = 0x274;
        r11 = 0;
        r10 = r2 & 7;
        r8 = 0x274 + (r7 << 2);
        r9 = r3 & 7;
    L_17b778:
        t7 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x5c) + 0x164) + (r4 << 2)) + 0x3c);
        r0 = t7;
        if (t7 != 0) {
            if ((s32)r7 < (s32)3) {
                t8 = *G<u32>(r0 + r8);
                t9 = ((t8 == 0) ? r11 : ((t8 != 0) ? ((r0 + r8) + t8) : (r0 + r8)));
                t10 = *G<u32>(t9 + 0xc);
                t11 = ((t10 == 0) ? r11 : ((t10 != 0) ? ((t9 + 0xc) + t10) : (t9 + 0xc)));
                r1 = t10;
                r0 = t11;
                if (t11 != 0) {
                    t12 = *G<u32>(r0);
                    r1 = t12;
                    r0 = (((t12 & 0x80000000) == 0) ? 0 : r0);
                }
                *G<u32>(fr + 0) = r0;
                if (r0 != 0) {
                    t13 = (u32)sub_30B674(fr + 8, fr + 0);
                    t14 = *G<u32>(fr + 0xc);
                    *G<u32>(t14 + 0x14) = (*G<u32>(t14 + 0x14) & 0xffff8fff) | (r10 << 0xc);
                    t16 = (u32)sub_30B674(fr + 0x10, fr + 0);
                    t17 = *G<u32>(fr + 0x14);
                    t18 = *G<u32>(t17 + 0x14);
                    *G<u32>(t17 + 0x14) = (t18 & 0xfffff8ff) | (r9 << 8);
                    r1 = (t18 & 0xfffff8ff) | (r9 << 8);
                    r0 = t17;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_17b818 = (s32)(u32)(u16)(r4 + 1) < (s32)r5;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_17b818) goto L_17b778;
    }
    return r0;
}

// 0x17b830: machine-generated draft
// not decompiled yet: sub_1453CC, sub_2F2ED4, sub_2F3090, sub_322B4C
GFUNC(0x17b830, u32, sub_17B830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t87{}, t9{};
    bool cnd_17b860{}, cnd_17b878{}, cnd_17b8b4{}, cnd_17b8e4{}, cnd_17b8fc{};
    t1 = *G<u8>(r0 + 0x99);
    r6 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_17b848:
        t2 = *G<u32>(r6 + 0x9c);
        t3 = *G<u32>(t2 + ((r7 + (r7 << 1)) << 2));
        t4 = *G<u32>(t3 + 0x18);
        t5 = *G<u32>(t3 + 0x1c);
        r1 = t2;
        r0 = t3;
        r4 = t4;
        r5 = t5;
        if (t4 != t5) {
        L_17b860:
            t7 = (u32)sub_2F3090(r6, *G<u32>(r4), r2, r3, f0, f1);
            cnd_17b860 = (r4 + 4) != r5;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_17b860) goto L_17b860;
        }
        t8 = *G<u8>(r6 + 0x99);
        cnd_17b878 = t8 > ((r7 + 1) & 0xff);
        r0 = t8;
        r1 = r7 + 1;
        r7 = (r7 + 1) & 0xff;
        if (cnd_17b878) goto L_17b848;
    }
    t9 = *G<u8>(r6 + 0x9a);
    r0 = t9;
    r7 = 0;
    if ((s32)t9 > (s32)0) {
    L_17b89c:
        t11 = *G<u32>(*G<u32>(r6 + 0xa0) + (r7 << 2));
        t12 = *G<u32>(t11 + 0x224);
        r0 = t12;
        r4 = 0;
        r5 = t11;
        if ((s32)t12 > (s32)0) {
        L_17b8b4:
            t15 = (u32)sub_1453CC(0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
            t16 = *G<u32>(r5 + 0x224);
            cnd_17b8b4 = (s32)t16 > (s32)(r4 + 1);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_17b8b4) goto L_17b8b4;
        }
        t17 = *G<u32>(r5 + 0x18);
        t18 = *G<u32>(r5 + 0x1c);
        r0 = r5 + 0x10;
        r4 = t17;
        r5 = t18;
        if (t17 != t18) {
        L_17b8e4:
            t20 = (u32)sub_2F3090(r6, *G<u32>(r4), r2, r3, f0, f1);
            cnd_17b8e4 = (r4 + 4) != r5;
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_17b8e4) goto L_17b8e4;
        }
        t21 = *G<u8>(r6 + 0x9a);
        cnd_17b8fc = (s32)t21 > (s32)(r7 + 1);
        r0 = t21;
        r7 = r7 + 1;
        if (cnd_17b8fc) goto L_17b89c;
    }
    t22 = *G<u32>(r6 + 0x64);
    r4 = t22;
    if (t22 != 0) {
    L_17b918:
        t23 = *G<u32>(r4);
        r5 = t23;
        if (t23 != 0) {
            t26 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t30 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = *G<u32>(r4 + 4);
        r4 = t31;
        if (t31 != 0) goto L_17b918;
    }
    t32 = *G<u32>(r6 + 0x64);
    r0 = t32;
    r7 = 0;
    if (t32 != 0) {
    L_17b964:
        t33 = *G<u32>(r0 + 4);
        t34 = (u32)sub_2F2ED4(r0);
        t35 = xr.r1;
        r4 = t33;
        r0 = t33;
        r1 = t35;
        r2 = 0;
        r14 = 0;
        if (t33 != 0) goto L_17b964;
        *G<u32>(r6 + 0x64) = r7;
    }
    *G<u32>(r6 + 0x68) = r7;
    t36 = *G<u32>(r6 + 0x6c);
    r4 = t36;
    if (t36 != 0) {
    L_17b98c:
        t37 = *G<u32>(r4);
        r5 = t37;
        if (t37 != 0) {
            t40 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t44 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t45 = *G<u32>(r4 + 4);
        r4 = t45;
        if (t45 != 0) goto L_17b98c;
    }
    t46 = *G<u32>(r6 + 0x6c);
    r0 = t46;
    if (t46 != 0) {
    L_17b9d4:
        t47 = *G<u32>(r0 + 4);
        t48 = (u32)sub_2F2ED4(r0);
        t49 = xr.r1;
        r4 = t47;
        r0 = t47;
        r1 = t49;
        r2 = 0;
        r14 = 0;
        if (t47 != 0) goto L_17b9d4;
        *G<u32>(r6 + 0x6c) = r7;
    }
    *G<u32>(r6 + 0x70) = r7;
    t50 = *G<u32>(r6 + 0x74);
    r4 = t50;
    if (t50 != 0) {
    L_17b9fc:
        t51 = *G<u32>(r4);
        r5 = t51;
        if (t51 != 0) {
            t54 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t58 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t58;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t59 = *G<u32>(r4 + 4);
        r4 = t59;
        if (t59 != 0) goto L_17b9fc;
    }
    t60 = *G<u32>(r6 + 0x74);
    r0 = t60;
    if (t60 != 0) {
    L_17ba44:
        t61 = *G<u32>(r0 + 4);
        t62 = (u32)sub_2F2ED4(r0);
        t63 = xr.r1;
        r4 = t61;
        r0 = t61;
        r1 = t63;
        r2 = 0;
        r14 = 0;
        if (t61 != 0) goto L_17ba44;
        *G<u32>(r6 + 0x74) = r7;
    }
    *G<u32>(r6 + 0x78) = r7;
    t64 = *G<u32>(r6 + 0x7c);
    r0 = t64;
    if (t64 != 0) {
    L_17ba6c:
        t65 = *G<u32>(r0 + 4);
        t66 = (u32)sub_2F2ED4(r0);
        t67 = xr.r1;
        r4 = t65;
        r0 = t65;
        r1 = t67;
        r2 = 0;
        r14 = 0;
        if (t65 != 0) goto L_17ba6c;
        *G<u32>(r6 + 0x7c) = r7;
    }
    t68 = *G<u32>(r6 + 0x84);
    r4 = t68;
    if (t68 != 0) {
        t71 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t75 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r6 + 0x84) = r7;
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t76 = *G<u32>(r6 + 0x9c);
    r0 = t76;
    if (t76 != 0) {
        t77 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r6 + 0x9c) = r7;
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r6 + 0xa0);
    *G<u8>(r6 + 0x99) = r7;
    r0 = t78;
    if (t78 != 0) {
        t79 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r6 + 0xa0) = r7;
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t80 = *G<u32>(r6 + 0xb4);
    *G<u8>(r6 + 0x9a) = r7;
    r4 = t80;
    if (t80 != 0) {
        t83 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t87 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r6 + 0xb4) = r7;
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0xb8) = r7;
    *G<float>(r6 + 0xbc) = 0.0f;
    return r0;
}

// 0x17bb30: machine-generated draft
// not decompiled yet: sub_13F8B0, sub_311258, sub_3112D0, sub_311340, sub_3131A0, sub_3149D8
GFUNC(0x17bb30, u32, sub_17BB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t8{}, t9{};
    float t74{}, t75{}, t76{}, t77{};
    bool cnd_17bd10{}, cnd_17bd4c{}, cnd_17bda8{}, cnd_17bdfc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x68);
    r6 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r6 + 0x98) = 0;
        t3 = (u32)sub_13F8B0(*G<u32>(r6 + 0x60), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3131A0(*G<u32>(r6 + 0x60), 0, 0);
        *G<u32>(r6 + 0x68) = r8;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r6 + 0x70);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r6 + 0x60);
        t8 = *G<u32>(t7 + 0x148);
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r1 + 0x28);
            t10 = *G<u32>(r1 + 0x14c);
            r0 = t9;
            r1 = t10;
            if ((s32)t10 >= (s32)0) {
                t11 = *G<u32>(r0 + 0xc);
                t12 = *G<u32>(r0 + 0x10);
                r4 = t11;
                r12 = t12 - t11;
                if ((s32)r1 < (s32)(u32)((s32)(t12 - t11) >> 2)) {
                    t13 = *G<u32>(r0 + 0x28);
                    r12 = t13;
                    if ((s32)t13 > (s32)0) {
                        t14 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t14 + (((r1 * r12) + r3) << 2)) = r2;
                        r1 = (r1 * r12) + r3;
                        r0 = t14;
                    }
                }
            }
        }
        *G<u32>(r6 + 0x70) = r8;
    }
    t15 = *G<u32>(r6 + 0x78);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u32>(r6 + 0x60);
        t17 = *G<u32>(t16 + 0x150);
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r1 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r0 + 0x28);
            t19 = *G<u32>(r0 + 0x154);
            r1 = t18;
            r0 = t19;
            if ((s32)t19 >= (s32)0) {
                t20 = *G<u32>(r1 + 0xc);
                t21 = *G<u32>(r1 + 0x10);
                r4 = t20;
                r12 = t21 - t20;
                if ((s32)r0 < (s32)(u32)((s32)(t21 - t20) >> 2)) {
                    t22 = *G<u32>(r1 + 0x28);
                    r12 = t22;
                    if ((s32)t22 > (s32)0) {
                        t23 = *G<u32>(r1 + 0x1c);
                        *G<u32>(t23 + (((r0 * r12) + r3) << 2)) = r2;
                        r0 = (r0 * r12) + r3;
                        r1 = t23;
                    }
                }
            }
        }
        *G<u32>(r6 + 0x78) = r8;
    }
    t24 = *G<u32>(r6 + 0x80);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(r6 + 0x84);
        r4 = t25;
        if (t25 != 0) {
            t28 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t32 = vcall(*G<u32>(r4 + 4), 3, r4);
            t77 = xr.s3;
            t76 = xr.s2;
            t75 = xr.s1;
            t74 = xr.s0;
            *G<u32>(r6 + 0x84) = r8;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t74;
            f1 = t75;
            f2 = t76;
            f3 = t77;
        }
        t33 = *G<u32>(r6 + 0x80);
        t34 = (u32)sub_311340(t33, r8, r2, r3, f0, f1, 0, 0, f2, f3);
        r5 = t33;
        r1 = 0;
        r4 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 != 0) {
            t35 = *G<u32>(r5 + 0x28);
            t36 = *G<u32>(t35 + 0x10);
            t37 = *G<u32>(t35 + 0xc);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = t36 - t37;
            r12 = t37;
            if ((s32)0 < (s32)(u32)((s32)(t36 - t37) >> 2)) {
                t38 = *G<u32>(r0 + 0x28);
                r3 = t38;
                if ((s32)t38 > (s32)0) {
                    t39 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t39 + (((r1 * r3) + r2) << 2)) = r4;
                    r1 = (r1 * r3) + r2;
                    r0 = t39;
                }
            }
        }
    }
    t40 = *G<u32>(r6 + 0x9c);
    r0 = t40;
    if (t40 != 0) {
        t41 = *G<u8>(r6 + 0x9a);
        r0 = t41;
        r7 = 0;
        r9 = ((t41 > 0) ? 1 : r9);
        if (t41 > 0) {
        L_17bcf0:
            t42 = *G<u32>(r6 + 0xa0);
            t43 = *G<u32>(t42 + (r7 << 2));
            *G<u8>(fr + 0) = r9;
            *G<u32>(fr + 4) = fr + 0;
            t44 = *G<u32>(t43 + 0x224);
            r1 = t42;
            r4 = 0;
            r5 = t43;
            r0 = t44;
            if ((s32)t44 > (s32)0) {
            L_17bd10:
                t47 = (u32)sub_3149D8(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t48 = *G<u32>(r5 + 0x224);
                cnd_17bd10 = (s32)t48 > (s32)(r4 + 1);
                r0 = t48;
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_17bd10) goto L_17bd10;
            }
            t49 = (u32)(s32)*G<s8>(fr + 0);
            r0 = t49;
            if ((t49 ^ 1) != 0) {
                t50 = *G<u32>(r6 + 0x4c);
                *G<u32>(r6 + 0x4c) = t50 | 0xc0000;
                r0 = t50 | 0xc0000;
                goto L_17bd68;
            }
            t51 = *G<u8>(r6 + 0x9a);
            cnd_17bd4c = t51 > ((r7 + 1) & 0xff);
            r0 = t51;
            r1 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
            if (cnd_17bd4c) goto L_17bcf0;
        }
        t52 = (u32)sub_311258(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_17bd68:
        t53 = *G<u8>(r6 + 0x99);
        r0 = t53;
        r4 = 0;
        if (t53 > 0) {
        L_17bd78:
            t55 = *G<u32>(*G<u32>(r6 + 0x9c) + ((r4 + (r4 << 1)) << 2));
            t56 = *G<u32>(t55 + 0xc);
            r0 = t56;
            r1 = r4 + (r4 << 1);
            r2 = t55;
            if (t56 != 0) {
                t57 = *G<u32>(r6 + 0x54);
                *G<u32>(fr + 8) = r2;
                t58 = *G<u32>(t57 + 0x18);
                t59 = *G<u32>(t57 + 0x1c);
                r0 = t58;
                r5 = t57 + 0x14;
                r12 = t59;
                r1 = t59;
            L_17bda8:
                if (r0 != r1) { t60 = *G<u32>(r0); }
                t61 = (((r0 != r1) && (((r0 != r1) ? t60 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_17bda8 = (r0 != r1) && (((r0 != r1) ? t60 : r3) != r2);
                r3 = ((r0 != r1) ? t60 : r3);
                r0 = t61;
                if (cnd_17bda8) goto L_17bda8;
                if (r0 != r12) {
                    t62 = (u32)sub_3112D0(r0 + 4, r12, r0, fr + 8);
                    r7 = r0 + 4;
                    r2 = 0;
                    r3 = fr + 8;
                    r1 = 0;
                    r14 = 0;
                    r0 = t62;
                }
                t63 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) { t64 = *G<u32>(fr + 8); }
                if (((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) { *G<u32>(((((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) ? t64 : r0) + 0xc) = r8; }
                r1 = ((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63));
                r0 = ((((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) ? t64 : r0);
            }
            t65 = *G<u8>(r6 + 0x99);
            cnd_17bdfc = t65 > ((r4 + 1) & 0xff);
            r1 = t65;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_17bdfc) goto L_17bd78;
        }
    }
    t66 = *G<u32>(r6 + 0x4c);
    t67 = *G<u32>(r6 + 0xb8);
    *G<u32>(r6 + 0x4c) = (t66 & 0xfffcffff) & 0xfffffeff;
    r0 = (t66 & 0xfffcffff) & 0xfffffeff;
    r1 = t67;
    if (t67 != 0) {
        t68 = *G<u32>(r6 + 0xb4);
        t71 = vcall(t68, 4, *G<u32>(*G<u32>(t68) + 0x10), r2, r3);
        t72 = *G<u32>(r6 + 0xb4);
        t73 = *G<u32>(t72 + 0x14);
        *G<u32>(t72 + 0x18) = t73;
        *G<u32>(r6 + 0xb8) = r8;
        r0 = t72;
        r1 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x17be54: machine-generated draft
// not decompiled yet: sub_2F2E6C, sub_2F2ED4, sub_3112D0, sub_31F37C, sub_322B4C
GFUNC(0x17be54, u32, sub_17BE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    bool cnd_17bef0{}, cnd_17bf64{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0xd8); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) ? r0 : ((t1 == 0) ? t2 : t1));
    if ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) { t4 = (u32)sub_31F37C(t3); }
    t5 = *G<u32>(r0 + 0xd4);
    r8 = r0;
    r9 = 0;
    r0 = t5;
    if (t5 != 0) {
        *G<u8>(r8 + 0xd9) = r9;
        t6 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r8 + 0xd4) = r9;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r8 + 0x58);
    r7 = t7;
    if (t7 != 0) {
    L_17be9c:
        t8 = *G<u32>(r7);
        r6 = t8;
        r4 = 0x54d828;
        if (t8 != 0) {
            t11 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
            t42 = xr.s3;
            t41 = xr.s2;
            t40 = xr.s1;
            t39 = xr.s0;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t39;
            f1 = t40;
            f2 = t41;
            f3 = t42;
        L_17bebc:
            if (r0 == r4) goto L_17bed4;
            t12 = *G<u32>(r0);
            r0 = t12;
            if (t12 != 0) goto L_17bebc;
        }
        r6 = r9;
    L_17bed4:
        t13 = *G<u32>(r6 + 0xc);
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r8 + 0x54);
            *G<u32>(fr + 0) = r6;
            t15 = *G<u32>(t14 + 0x18);
            t16 = *G<u32>(t14 + 0x1c);
            r0 = t15;
            r4 = t14 + 0x14;
            r1 = t16;
        L_17bef0:
            if (r0 != r1) { t17 = *G<u32>(r0); }
            t18 = (((r0 != r1) && (((r0 != r1) ? t17 : r3) != r6)) ? (r0 + 4) : r0);
            cnd_17bef0 = (r0 != r1) && (((r0 != r1) ? t17 : r3) != r6);
            r3 = ((r0 != r1) ? t17 : r3);
            r0 = t18;
            if (cnd_17bef0) goto L_17bef0;
            if (r0 != r1) {
                t19 = (u32)sub_3112D0(r0 + 4, r1, r0, fr + 0);
                r2 = 0;
                r0 = t19;
                r3 = fr + 0;
                r1 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = r0;
            if (((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) { t21 = *G<u32>(fr + 0); }
            if (((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) { *G<u32>(((((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) ? t21 : r0) + 0xc) = r9; }
            r1 = ((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20));
            r0 = ((((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) ? t21 : r0);
        }
        t22 = *G<u32>(r6 + 0x18);
        t23 = *G<u32>(r6 + 0x1c);
        r4 = t22;
        r5 = t23;
        if (t22 != t23) {
        L_17bf48:
            t24 = *G<u32>(r4);
            r0 = t24;
            if (t24 != 0) {
                *G<u32>(r0 + 0xc) = r9;
                t26 = (u32)sub_2F2E6C(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4) = r9;
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_17bf64 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_17bf64) goto L_17bf48;
        }
        t29 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t30 = *G<u32>(r6 + 4);
        t33 = vcallx(t30, 3, r6, *G<u32>(*G<u32>(t30) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t46 = xr.s3;
        t45 = xr.s2;
        t44 = xr.s1;
        t43 = xr.s0;
        t34 = *G<u32>(r7 + 4);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t43;
        f1 = t44;
        f2 = t45;
        f3 = t46;
        r7 = t34;
        if (t34 != 0) goto L_17be9c;
    }
    *G<u32>(r8 + 0x54) = r9;
    t35 = *G<u32>(r8 + 0x58);
    r0 = t35;
    if (t35 != 0) {
    L_17bfb0:
        t36 = *G<u32>(r0 + 4);
        t37 = (u32)sub_2F2ED4(r0);
        t38 = xr.r1;
        r4 = t36;
        r0 = t36;
        r1 = t38;
        r2 = 0;
        r14 = 0;
        if (t36 != 0) goto L_17bfb0;
        *G<u32>(r8 + 0x58) = r9;
    }
    return r0;
}

// 0x17bfd0: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F2CDC, sub_30C61C, sub_313D0C, sub_314FE8, sub_3154A4, sub_31B9F4, sub_31C880, sub_3F8B5C, sub_3F8CB4, sub_3F8DD8, sub_414FB8, sub_414FE8, sub_415054, sub_415084
GFUNC(0x17bfd0, u32, sub_17BFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t100{}, t101{}, t102{}, t107{}, t114{}, t12{}, t121{}, t122{}, t123{}, t126{}, t127{}, t128{}, t129{}, t13{}, t132{}, t133{}, t135{}, t137{}, t14{}, t143{}, t17{}, t18{}, t2{}, t20{}, t27{}, t33{}, t34{}, t38{}, t39{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t57{}, t62{}, t69{}, t70{}, t71{}, t72{}, t79{}, t80{}, t81{}, t82{}, t83{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t103{}, t106{}, t108{}, t109{}, t110{}, t115{}, t116{}, t117{}, t134{}, t136{}, t144{}, t21{}, t22{}, t23{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t37{}, t4{}, t5{}, t51{}, t52{}, t53{}, t58{}, t59{}, t60{}, t63{}, t64{}, t65{}, t73{}, t76{};
    u32 fl_17c728a{}, fl_17c728b{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = *G<u32>(r0 + 0x7c);
    r4 = r2;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
    L_17bff0:
        if (r1 == 0) goto L_17c104;
        t2 = *G<u32>(r0 + 4);
        r0 = t2;
        if (t2 != 0) goto L_17bff0;
    }
    r6 = 0;
L_17c008:
    r0 = ((r6 == 0) ? 0 : r0);
    if (r6 == 0) goto L_17c784;
    t3 = *G<float>(r6 + 0x58);
    t4 = *G<float>(r6 + 0x68);
    t5 = *G<float>(r6 + 0x78);
    *G<float>(fr + 0x20) = t3;
    *G<float>(fr + 0x14) = t3;
    *G<float>(fr + 0x24) = t4;
    *G<float>(fr + 0x28) = t5;
    *G<float>(fr + 0x18) = t4;
    *G<float>(fr + 0x1c) = t5;
    f2 = t3;
    f0 = t4;
    f1 = t5;
    f3 = fabsf(f16);
    f22 = 1.0f;
    r0 = fr + 0x18;
    f17 = 1.0f - f16;
    r7 = 0x3727c5ac;
    r5 = (((s32)f2u(fabsf(f16)) <= (s32)0x3727c5ac) ? 0 : (((s32)f2u(fabsf(f16)) > (s32)0x3727c5ac) ? 1 : r5));
    if ((s32)f2u(fabsf(f16)) > (s32)0x3727c5ac) {
        *G<float>(fr + 0x44) = f2 * f17;
        *G<float>(fr + 0x48) = f0 * f17;
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x38) = *G<float>(r4 + 0x1c) * f16;
        *G<float>(fr + 0x3c) = *G<float>(r4 + 0x20) * f16;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x24) * f16;
        t9 = (u32)sub_31B9F4(fr + 0x44, fr + 0x38, fr + 0x2c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x30);
        t12 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x1c) = t12;
        f2 = f2 * f17;
        r1 = fr + 0x38;
        r2 = fr + 0x2c;
        r0 = t12;
        r14 = 0;
    }
    t13 = (u32)sub_3F8CB4(r4, fr + 0x14);
    t14 = *G<u32>(r6 + 0x258);
    t17 = vcall(t14, 4, *G<u32>(*G<u32>(t14) + 0x10), 0, r3);
    t144 = xr.s0;
    t18 = *G<u32>(t17);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r14 = 0;
    f0 = t144;
    r3 = 0;
    if (t18 == 0x80000000) goto L_17c10c;
    r8 = 0xb727c5ac;
    f18 = 0.0f;
    if (r0 == 0x20000000) goto L_17c45c;
    if (r0 != 0x40000000) goto L_17c6b0;
    goto L_17c274;
L_17c104:
    r6 = *G<u32>(r0);
    goto L_17c008;
L_17c10c:
    t20 = (u32)sub_415084(r6, 0, r2, r3, f0);
    t21 = *G<float>(t20);
    t22 = *G<float>(t20 + 4);
    t23 = *G<float>(t20 + 8);
    r0 = t20 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t22;
    f1 = t23;
    f2 = t21;
    if (r5 != 0) {
        *G<float>(fr + 0x44) = f2 * f17;
        *G<float>(fr + 0x48) = f0 * f17;
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x38) = *G<float>(r4 + 0x28) * f16;
        *G<float>(fr + 0x3c) = *G<float>(r4 + 0x2c) * f16;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x30) * f16;
        t27 = (u32)sub_31B9F4(fr + 0x44, fr + 0x38, fr + 0x2c);
        t28 = *G<float>(fr + 0x2c);
        t29 = *G<float>(fr + 0x30);
        t30 = *G<float>(fr + 0x34);
        f2 = t28;
        f0 = t29;
        f1 = t30;
        r1 = fr + 0x38;
        r2 = fr + 0x2c;
        r0 = fr + 0x30;
        r14 = 0;
    }
    *G<float>(r4 + 0x28) = f2;
    *G<float>(r4 + 0x2c) = f0;
    *G<float>(r4 + 0x30) = f1;
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t32 = subf_41513C(r6, 0, r2, r3, f0, f1, 0, 0, f2);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t32;
    f18 = t32;
    if (r5 != 0) {
        t33 = *G<u16>(r4);
        r0 = t33;
        if ((t33 & 2) != 0) {
            *G<u16>(r4) = r0 & 0xfffffffd;
            t34 = (u32)sub_2F2CDC(r4);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t35 = *G<float>(r4 + 0x34);
        t36 = *G<float>(r4 + 0x38);
        t37 = *G<float>(r4 + 0x3c);
        t38 = (u32)sub_3F8B5C(r4, 0, 0, 0, f18, 0.0f, 0, 0, f2);
        t39 = *G<u16>(r4);
        r7 = r4 + 0x34;
        f19 = t35;
        f20 = t36;
        f21 = t37;
        r0 = r4;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0x3c;
        if ((t39 & 2) != 0) {
            *G<u16>(r0) = r1 & 0xfffffffd;
            t40 = (u32)sub_2F2CDC(r0);
            r1 = 0;
            r0 = t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x48) = *G<float>(r7) * f17;
        *G<float>(fr + 0x4c) = *G<float>(r7 + 4) * f17;
        *G<float>(fr + 0x50) = *G<float>(r7 + 8) * f17;
        *G<float>(fr + 0x2c) = f19 * f16;
        *G<float>(fr + 0x30) = f20 * f16;
        *G<float>(fr + 0x34) = f21 * f16;
        t44 = (u32)sub_31B9F4(fr + 0x48, fr + 0x2c, r8);
        t45 = *G<u32>(fr + 0x3c);
        t46 = *G<u32>(fr + 0x40);
        t47 = *G<u32>(fr + 0x44);
        *G<u32>(r4 + 0x34) = t45;
        *G<u32>(r4 + 0x38) = t46;
        *G<u32>(r4 + 0x3c) = t47;
        t48 = *G<u16>(r4);
        f2 = f21 * f16;
        r3 = t47;
        r0 = t48 | 2;
        r1 = t45;
        r2 = t46;
        r14 = 0;
        r12 = fr + 0x3c;
        goto L_17c69c;
    }
    t49 = (u32)sub_3F8B5C(r4, 0, 0, 0, f18, 0.0f, 0, 0, f2);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17c6b0;
L_17c274:
    t50 = (u32)sub_415084(r6, 0, r2, r3, f0);
    t51 = *G<float>(t50);
    t52 = *G<float>(t50 + 4);
    t53 = *G<float>(t50 + 8);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t51;
    f1 = t52;
    f2 = t53;
    if (r5 != 0) {
        *G<float>(fr + 0x48) = f0 * f17;
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x50) = f2 * f17;
        *G<float>(fr + 0x3c) = *G<float>(r4 + 0x28) * f16;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x2c) * f16;
        *G<float>(fr + 0x44) = *G<float>(r4 + 0x30) * f16;
        t57 = (u32)sub_31B9F4(fr + 0x48, fr + 0x3c, fr + 0x30);
        t58 = *G<float>(fr + 0x30);
        t59 = *G<float>(fr + 0x34);
        t60 = *G<float>(fr + 0x38);
        f0 = t58;
        f2 = t60;
        f1 = t59;
        r0 = fr + 0x30;
        r2 = fr + 0x30;
        r1 = fr + 0x3c;
        r14 = 0;
    }
    *G<float>(r4 + 0x28) = f0;
    *G<float>(r4 + 0x2c) = f1;
    *G<float>(r4 + 0x30) = f2;
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t62 = (u32)sub_415054(r6, 0, r2, r3, f0, f1, 0, 0, f2);
    t63 = *G<float>(t62);
    t64 = *G<float>(t62 + 4);
    t65 = *G<float>(t62 + 8);
    *G<float>(fr + 0) = t63;
    *G<float>(fr + 4) = t64;
    *G<float>(fr + 8) = t65;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t64;
    f1 = t63;
    f2 = t65;
    if (r5 != 0) {
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x50) = f0 * f17;
        *G<float>(fr + 0x54) = f2 * f17;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x28) * f16;
        *G<float>(fr + 0x44) = *G<float>(r4 + 0x2c) * f16;
        *G<float>(fr + 0x48) = *G<float>(r4 + 0x30) * f16;
        t69 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x34);
        t70 = *G<u32>(fr + 0x34);
        t71 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0) = t70;
        t72 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 4) = t71;
        *G<u32>(fr + 8) = t72;
        f2 = f2 * f17;
        r2 = t70;
        r0 = t71;
        r1 = t72;
        r14 = 0;
        if ((s32)t70 < (s32)r7) {
            if (r2 < r8) {
                if ((s32)r0 < (s32)r7) {
                    if (r0 < r8) {
                        if ((s32)r1 < (s32)r7) {
                            if (r1 < r8) {
                                *G<float>(fr + 0) = f18;
                                *G<float>(fr + 4) = f22;
                                *G<float>(fr + 8) = f18;
                                goto L_17c434;
                            }
                        }
                    }
                }
            }
        }
        r3 = fr + 0;
        if ((s32)r2 < (s32)r7) {
            if (r2 < r8) {
                if ((s32)r0 < (s32)r7) {
                    if (r0 < r8) {
                        if ((s32)r1 < (s32)r7) {
                            if (r1 < r8) goto L_17c434;
                        }
                    }
                }
            }
        }
        t73 = subf_31548C(r3);
        *G<float>(fr + 0) = *G<float>(fr + 0) * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        t76 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t76 * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        r0 = 0;
        r14 = 0;
        f0 = t76 * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        f1 = t76;
        f18 = (!(t73 <= f18) ? sqrtf(t73) : f18);
    }
L_17c434:
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 4);
    t79 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x3c) = t79;
    t80 = *G<u16>(r4);
    *G<u16>(r4) = t80 | 2;
    r1 = t79;
    r0 = t80 | 2;
    goto L_17c6b0;
L_17c45c:
    t81 = (u32)sub_414FB8(r6, 0, r2, r3, f0);
    t82 = *G<u32>(t81);
    t83 = *G<u32>(t81 + 4);
    *G<u32>(fr + 0xe8) = *G<u32>(t81 + 8);
    *G<u32>(fr + 0xe0) = t82;
    *G<u32>(fr + 0xe4) = t83;
    r0 = fr + 0xe0;
    r1 = t82;
    r2 = t83;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_17c6a4;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x28);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x30);
    *G<float>(fr + 0x2c) = f18;
    *G<float>(fr + 0x30) = f18;
    *G<float>(fr + 0x34) = -1.0f;
    t88 = (u32)sub_313D0C(0, r1);
    t89 = (u32)sub_31C880(fr + 0x38, t88);
    t91 = (u32)sub_12C770(fr + 0x128, 0x5a, 0, 0, *G<float>(fr + 0xe8));
    t92 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x128);
    t94 = (u32)sub_12C770(fr + 0x70, 0x59, 0, 0, *G<float>(fr + 0xe4));
    t95 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x70);
    t97 = (u32)sub_12C770(fr + 0xa0, 0x58, 0, 0, *G<float>(fr + 0xe0));
    t98 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0xa0);
    t99 = (u32)sub_30C61C(fr + 0x38, fr + 0x2c, fr + 0x2c);
    t100 = *G<u32>(fr + 0x2c);
    r0 = t100;
    r1 = fr + 0x2c;
    r14 = 0;
    r2 = fr + 0x2c;
    r3 = 0;
    if ((s32)t100 < (s32)r7) {
        if (r0 < r8) {
            t101 = *G<u32>(fr + 0x30);
            r0 = t101;
            if ((s32)t101 < (s32)r7) {
                if (r0 < r8) {
                    t102 = *G<u32>(fr + 0x34);
                    r0 = t102;
                    if ((s32)t102 < (s32)r7) {
                        if (r0 < r8) goto L_17c5a4;
                    }
                }
            }
        }
    }
    t103 = subf_31548C(r1);
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    *G<float>(fr + 0x30) = *G<float>(fr + 0x30) * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    t106 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x34) = t106 * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    r0 = 0;
    r14 = 0;
    f0 = t106 * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    f1 = t106;
    f18 = (!(t103 <= f18) ? sqrtf(t103) : f18);
L_17c5a4:
    t107 = (u32)sub_3154A4(fr + 0, fr + 0x20, fr + 0xf8);
    t108 = *G<float>(fr + 0xf8);
    t109 = *G<float>(fr + 0xfc);
    t110 = *G<float>(fr + 0x100);
    *G<float>(fr + 0x104) = *G<float>(fr + 0x2c) * sqrtf((((t108 * t108) + t109 * t109) + t110 * t110));
    *G<float>(fr + 0x108) = *G<float>(fr + 0x30) * sqrtf((((t108 * t108) + t109 * t109) + t110 * t110));
    *G<float>(fr + 0x10c) = *G<float>(fr + 0x34) * sqrtf((((t108 * t108) + t109 * t109) + t110 * t110));
    t114 = (u32)sub_31B9F4(fr + 0x20, fr + 0x104, fr + 0xec);
    t115 = *G<float>(fr + 0xec);
    *G<float>(fr + 0) = t115;
    t116 = *G<float>(fr + 0xf0);
    *G<float>(fr + 4) = t116;
    t117 = *G<float>(fr + 0xf4);
    *G<float>(fr + 8) = t117;
    *G<float>(fr + 0x11c) = t115 * f17;
    *G<float>(fr + 0x120) = t116 * f17;
    *G<float>(fr + 0x124) = t117 * f17;
    *G<float>(fr + 0x110) = *G<float>(r4 + 0x28) * f16;
    *G<float>(fr + 0x114) = *G<float>(r4 + 0x2c) * f16;
    *G<float>(fr + 0x118) = *G<float>(r4 + 0x30) * f16;
    t121 = (u32)sub_31B9F4(fr + 0x11c, fr + 0x110, fr + 0xd4);
    t122 = *G<u32>(fr + 0xd4);
    t123 = *G<u32>(fr + 0xd8);
    *G<u32>(fr + 0) = t122;
    *G<u32>(fr + 4) = t123;
    *G<u32>(fr + 8) = *G<u32>(fr + 0xdc);
    *G<u32>(r4 + 0x28) = t122;
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 4);
    t126 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x30) = t126;
    t127 = *G<u16>(r4);
    r2 = fr + 0xd4;
    r0 = t127 | 3;
    r1 = t126;
    r14 = 0;
    f2 = t115 * f17;
L_17c69c:
    *G<u16>(r4) = r0;
    goto L_17c6b0;
L_17c6a4:
    t128 = (u32)sub_3F8DD8(r4, fr + 0xe0);
    r1 = 0;
    r0 = t128;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17c6b0:
    t129 = *G<u32>(r6 + 0x260);
    t132 = vcallx(t129, 4, *G<u32>(*G<u32>(t129) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t133 = *G<u32>(t132);
    r0 = t133;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t133 == 0x20000000) {
        t134 = *G<float>(r4 + 4);
        *G<float>(fr + 4) = 10.0f;
        *G<float>(fr + 0xc) = 10.0f;
        *G<float>(fr + 0x2c) = f22;
        *G<float>(fr + 0x30) = 10000.0f;
        *G<u32>(fr + 0) = fr + 0x30;
        t135 = (u32)sub_414FE8(r6, fr + 4, fr + 0xc, fr + 0x2c, 10000.0f, 0.0f, *G<u32>(fr + 0));
        t136 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t136 * 57.2957763671875f;
        f18 = t134;
        f0 = t136 * 57.2957763671875f;
        r0 = t135;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f1 = t136;
        if (r5 != 0) {
            *G<float>(fr + 4) = (f17 * f0) + f18 * f16;
            f0 = (f17 * f0) + f18 * f16;
        }
        fl_17c728a = f0;
        fl_17c728b = f18;
        if (f0 != f18) {
            t137 = *G<u16>(r4);
            *G<float>(r4 + 4) = f0;
            *G<u16>(r4) = t137 | 1;
            r0 = t137 | 1;
        }
        *G<u32>(r4 + 8) = *G<u32>(fr + 0xc);
        *G<u16>(r4) = *G<u16>(r4) | 1;
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x2c);
        *G<u16>(r4) = *G<u16>(r4) | 1;
        *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x30);
        t143 = *G<u16>(r4);
        *G<u16>(r4) = t143 | 1;
        r0 = t143 | 1;
    }
    r0 = 1;
L_17c784:
    return r0;
}

// 0x17c7a0: machine-generated draft
GFUNC(0x17c7a0, u32, sub_17C7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17c7a4: machine-generated draft
// not decompiled yet: sub_178DD8, sub_1799D8, sub_179C68, sub_17A254, sub_17AB94
GFUNC(0x17c7a4, u32, sub_17C7A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0 + 0x4c);
    if ((t2 & 1) == (t1 & 1)) { t3 = *G<u32>(r0 + 0x4c); }
    r4 = r0;
    f16 = f0;
    r1 = t1;
    r5 = t1 & 1;
    r0 = (((t2 & 1) == (t1 & 1)) ? t3 : (t2 & 1));
    if ((t2 & 1) != (t1 & 1)) {
        t4 = (u32)sub_178DD8(r4, r5, r2, r3, f0, f1);
        t5 = *G<u32>(r4 + 0x4c);
        t6 = ((r5 == 0) ? (((r5 != 0) ? (t5 | 1) : t5) & 0xfffffffe) : ((r5 != 0) ? (t5 | 1) : t5));
        *G<u32>(r4 + 0x4c) = t6;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 & 0xf0000) != 0) { t7 = (u32)sub_179C68((((r0 & 0xf0000) != 0) ? r4 : r0), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    if ((r0 & 0xf0000) != 0) { t8 = xr.r1; }
    t9 = *G<u16>(r4 + 4);
    r1 = (((r0 & 0xf0000) != 0) ? t8 : r1);
    r0 = t9;
    if ((t9 & 1) != 0) {
        if ((r0 & 2) == 0) goto L_17c81c;
    }
    t10 = *G<u32>(r4 + 0x10);
    r0 = t10;
    if ((t10 & 7) == 0) goto L_17c8ac;
L_17c81c:
    t11 = *G<u32>(r4 + 0xd0);
    r0 = t11;
    if (t11 == 0) goto L_17c898;
    t12 = (u32)sub_17AB94(r4, 0, 0, r3, f0, f1);
    t13 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x4c) = t13 | 0x2000;
    r2 = 0;
    r1 = 0;
    r0 = t13 | 0x2000;
    r3 = 0;
    r14 = 0;
L_17c844:
    r1 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) goto L_17c8ac;
    t14 = *G<u16>(r4 + 4);
    r0 = t14;
    if ((t14 & 2) != 0) goto L_17c8ac;
    t15 = *G<u32>(r4 + 0x60);
    r0 = t15;
    if (t15 == 0) goto L_17c8ac;
    t16 = *G<u32>(r4 + 0x68);
    if (t16 == 0) { t17 = *G<u32>(r4 + 0x70); }
    if ((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) { t18 = *G<u32>(r4 + 0x78); }
    t19 = (((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) ? t18 : ((t16 == 0) ? t17 : t16));
    r0 = t19;
    if (((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) && (t19 == 0)) goto L_17c8ac;
    return sub_1799D8(r4, 0, r2, r3, f0);
L_17c898:
    t20 = (u32)sub_17A254(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17c844;
L_17c8ac:
    return r0;
}

// 0x17c8b8: machine-generated draft
// not decompiled yet: sub_17C8C8, sub_321AB0
GFUNC(0x17c8b8, u32, sub_17C8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_17C8C8(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x17c8c8: machine-generated draft
// not decompiled yet: sub_17B830, sub_17BE54, sub_2F2E6C, sub_2F2ED4, sub_321AB0, sub_40631C
GFUNC(0x17c8c8, u32, sub_17C8C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t8{};
    bool cnd_17c920{};
    *G<u32>(r0) = 0x4c76cc;
    t1 = (u32)sub_17B830(r0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_17BE54(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r0 + 0x88);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    r8 = 0;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r7 + 0x18);
        t5 = *G<u32>(r7 + 0x1c);
        r4 = t4;
        r5 = t5;
        if (t4 != t5) {
        L_17c904:
            t6 = *G<u32>(r4);
            r0 = t6;
            if (t6 != 0) {
                *G<u32>(r0 + 0xc) = r8;
                t8 = (u32)sub_2F2E6C(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4) = r8;
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_17c920 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_17c920) goto L_17c904;
        }
        t11 = vcall(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3);
        t15 = vcall(*G<u32>(r7 + 4), 3, r7);
        *G<u32>(r6 + 0x88) = r8;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r6 + 0x50);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u32>(r0 + 0x4c);
        t18 = *G<u8>(0x540c40);
        *G<u8>(0x540c40) = t18 - t17;
        r1 = 0x540c40;
        r0 = t18 - t17;
        r2 = t18;
    }
    t19 = *G<u32>(r6 + 0xe8);
    if (t19 != 0) { t20 = (u32)sub_321AB0(t19, 0, 0, r3); }
    if (t19 != 0) { t21 = xr.r1; }
    t22 = (u32)(s32)*G<s16>(r6 + 0xdc);
    r0 = t22;
    r1 = ((t19 != 0) ? t21 : r1);
    if ((s32)t22 >= (s32)0) {
        t23 = *G<u32>(r6 + 0x4c);
        r1 = t23;
        if ((t23 & 0x40) == 0) {
            t24 = *G<u8>(0x5d11a4 + (u32)((s32)r0 >> 3));
            *G<u8>(0x5d11a4 + (u32)((s32)r0 >> 3)) = t24 & ~lslr(1, (r0 & 7));
            r1 = 0x5d11a4;
            r3 = r0 & 7;
            r2 = t24 & ~lslr(1, (r0 & 7));
            r12 = t24;
        }
    }
    t25 = *G<u32>(r6 + 0x7c);
    r0 = t25;
    r6 = r6 + 0x7c;
    if (t25 != 0) {
    L_17c9bc:
        t26 = *G<u32>(r0 + 4);
        t27 = (u32)sub_2F2ED4(r0);
        t28 = xr.r1;
        r4 = t26;
        r0 = t26;
        r1 = t28;
        r2 = 0;
        r14 = 0;
        if (t26 != 0) goto L_17c9bc;
    }
    *G<u32>(r6) = r8;
    t29 = *G<u32>(r6 - 8);
    r0 = t29;
    r6 = r6 - 8;
    if (t29 != 0) {
    L_17c9e0:
        t30 = *G<u32>(r0 + 4);
        t31 = (u32)sub_2F2ED4(r0);
        t32 = xr.r1;
        r4 = t30;
        r0 = t30;
        r1 = t32;
        r2 = 0;
        r14 = 0;
        if (t30 != 0) goto L_17c9e0;
    }
    *G<u32>(r6) = r8;
    t33 = *G<u32>(r6 - 8);
    r0 = t33;
    r6 = r6 - 8;
    if (t33 != 0) {
    L_17ca04:
        t34 = *G<u32>(r0 + 4);
        t35 = (u32)sub_2F2ED4(r0);
        t36 = xr.r1;
        r4 = t34;
        r0 = t34;
        r1 = t36;
        r2 = 0;
        r14 = 0;
        if (t34 != 0) goto L_17ca04;
    }
    *G<u32>(r6) = r8;
    t37 = *G<u32>(r6 - 8);
    r0 = t37;
    r6 = r6 - 8;
    if (t37 != 0) {
    L_17ca28:
        t38 = *G<u32>(r0 + 4);
        t39 = (u32)sub_2F2ED4(r0);
        t40 = xr.r1;
        r4 = t38;
        r0 = t38;
        r1 = t40;
        r2 = 0;
        r14 = 0;
        if (t38 != 0) goto L_17ca28;
    }
    *G<u32>(r6) = r8;
    t41 = *G<u32>(r6 - 0xc);
    r0 = t41;
    r6 = r6 - 0xc;
    if (t41 != 0) {
    L_17ca4c:
        t42 = *G<u32>(r0 + 4);
        t43 = (u32)sub_2F2ED4(r0);
        t44 = xr.r1;
        r4 = t42;
        r0 = t42;
        r1 = t44;
        r2 = 0;
        r14 = 0;
        if (t42 != 0) goto L_17ca4c;
    }
    *G<u32>(r6) = r8;
    return sub_40631C(r6 - 0x58, 0, 0, r3, f0, f1);
}

// 0x17ca7c: machine-generated draft
// not decompiled yet: sub_17CADC, sub_17CCF4, sub_2F2BA4
GFUNC(0x17ca7c, u32, sub_17CA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{};
    t3 = (u32)sub_2F2BA4(r0, *G<u32>(*G<u32>(r0 + 0xf0) + 0x78), 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xf4);
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_17CCF4(r4, 0, 0, 0, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_17CADC(r4, 0x57, 0, 0, f0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r4, 6, 0, r2, r3);
    }
    return r0;
}
