// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x100010: machine-generated draft
// not decompiled yet: sub_10010C, sub_100114, sub_10017C, sub_1001FC, sub_2CF368
GFUNC(0x100010, u32, sub_100010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2CF368(r0, r1, r2, r3, f0, f1);
    t2 = (u32)sub_10017C(t1, 0, 0, 0, 0.0f);
    t3 = (u32)sub_1001FC(0, 0, 0, 0);
    t4 = (u32)sub_100114();
    return sub_10010C(t4, 0, 0, 0);
}

// 0x112cf4: machine-generated draft
// not decompiled yet: sub_123E74, sub_12B3B8
GFUNC(0x112cf4, u32, sub_112CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2e26e4;
    if (t1 != 0) { t2 = (u32)sub_123E74(((t1 != 0) ? r0 : 0x2e26e4), 0, r2, r3, f0, f1); }
    return sub_12B3B8(r0);
}

// 0x13229c: machine-generated draft
GFUNC(0x13229c, u32, sub_13229C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_13230c{}, cnd_1323b0{};
    t1 = *G<u8>(r0 + 0x58);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5c);
        r0 = t2;
        r8 = 0x2d531c;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x54);
            t4 = *G<u32>(t3 + 0x18);
            r0 = t3;
            r4 = 0;
            r6 = t4;
            if ((s32)t4 <= (s32)0) goto L_1323dc;
        L_1322dc:
            t6 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
            *G<u32>(t6 + 4) = r7;
            t7 = *G<u32>(r5 + 0x24);
            t8 = *G<u32>(r8);
            t9 = *G<u32>(t7 + (r4 << 2));
            r0 = t7;
            r1 = t6;
            r3 = t8;
            r2 = t9;
            if (t9 != t8) {
                t12 = vcall(r5, 6, r1, r2);
                r0 = t12;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            cnd_13230c = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_13230c) goto L_1322dc;
        } else {
            t13 = *G<u8>(r5 + 0x5a);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5 + 0x60);
                r0 = t14;
                if (t14 != 0) {
                    t15 = *G<u8>(r0 + 0x18);
                    r1 = t15;
                    if (t15 == 0) {
                        t16 = *G<float>(r5 + 0x38);
                        t17 = *G<float>(r0 + 0x10);
                        f0 = t16;
                        f1 = t17;
                        if (t16 == t17) {
                            t18 = *G<float>(r5 + 0x40);
                            t19 = *G<float>(r0 + 0x14);
                            f0 = t18;
                            f1 = t19;
                            if (t18 == t19) goto L_1323dc;
                        }
                    }
                    t20 = *G<u32>(r5 + 0x54);
                    t21 = *G<u32>(t20 + 0x18);
                    r0 = t20;
                    r4 = 0;
                    r6 = t21;
                    if ((s32)t21 > (s32)0) {
                    L_13237c:
                        t23 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
                        *G<u32>(t23 + 4) = r7;
                        t24 = *G<u32>(r5 + 0x24);
                        t25 = *G<u32>(r8);
                        t26 = *G<u32>(t24 + (r4 << 2));
                        r0 = t25;
                        r1 = t23;
                        r2 = t26;
                        if (t26 != t25) {
                            t29 = vcall(r5, 6, r1, r2);
                            r0 = t29;
                            r3 = 0;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                        cnd_1323b0 = (s32)(r4 + 1) < (s32)r6;
                        r4 = r4 + 1;
                        if (cnd_1323b0) goto L_13237c;
                    }
                    t30 = *G<u32>(r5 + 0x60);
                    *G<u32>(t30 + 0x10) = *G<u32>(r5 + 0x38);
                    t32 = *G<u32>(r5 + 0x60);
                    t33 = *G<u32>(r5 + 0x40);
                    *G<u32>(t32 + 0x14) = t33;
                    t34 = *G<u32>(r5 + 0x60);
                    *G<u8>(t34 + 0x18) = r7;
                    r1 = t33;
                    r0 = t34;
                }
            }
        }
    }
L_1323dc:
    *G<u8>(r5 + 0x58) = r7;
    return r0;
}

// 0x1402b8: machine-generated draft
// not decompiled yet: sub_16A264
GFUNC(0x1402b8, u32, sub_1402B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_16A264(0, r1);
}

// 0x1402bc: machine-generated draft
// not decompiled yet: sub_16A220
GFUNC(0x1402bc, u32, sub_1402BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_16A220(r0, r1);
}

// 0x150014: machine-generated draft
// not decompiled yet: sub_1F046C
GFUNC(0x150014, u32, sub_150014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r9{};
    u32 t1{};
    t1 = (u32)sub_1F046C(0, r9);
    return t1;
}

// 0x1526fc: machine-generated draft
// not decompiled yet: sub_1EF1A0, sub_1EF3A4, sub_1EF490
GFUNC(0x1526fc, u32, sub_1526FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{};
    t2 = (u32)sub_1EF490(*G<u32>(r1 + 0x3c), r0 + 4);
    t3 = *G<u32>(r1 + 0x3c);
    t5 = (u32)sub_1EF3A4(*G<u32>(0x2ef720), t3);
    t6 = *G<u32>(r1 + 0x3c);
    return sub_1EF1A0(*G<u32>(0x2ef720), t6);
}

// 0x152740: machine-generated draft
// not decompiled yet: sub_1EF0CC, sub_1EF3A4
GFUNC(0x152740, u32, sub_152740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r1 + 0x3c);
    t3 = (u32)sub_1EF3A4(*G<u32>(0x2ef720), t1);
    t4 = *G<u32>(r1 + 0x3c);
    r0 = t4;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_1EF0CC(r0);
        t6 = (u32)HAND(Game_Free(t5));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3c) = 0;
    return 0;
}

// 0x152820: machine-generated draft
// not decompiled yet: sub_1EE458, sub_1EE478, sub_1EED8C, sub_1F3C04
GFUNC(0x152820, u32, sub_152820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t21{}, t3{}, t5{}, t7{}, t9{};
    float t18{}, t19{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1EE458(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0x94);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t3 + 0x14);
        t5 = *G<u32>(t3 + 0x18);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = *G<u32>(t3 + 0x1c);
        t7 = *G<u16>(r4 + 0x66);
        r0 = t7;
        r1 = t5;
        if (t7 != 0) {
            t9 = (u32)sub_1EED8C(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
            t10 = *G<u16>(r4 + 0x66);
            t12 = (u32)sub_1EE478(*G<u32>(r4 + 0x10), t10, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = xr.r1;
            *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
            t15 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 8) = t15;
            r0 = t15;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t16 = *G<u8>(r4 + 0x86);
        if (t16 != 0) { t17 = *G<u32>(r4 + 0x98); }
        if (t16 != 0) { *G<u32>(fr + 4) = ((t16 != 0) ? t17 : t16); }
        r0 = ((t16 != 0) ? t17 : t16);
        if (t16 == 0) {
            t18 = *G<float>(r4 + 0x98);
            t19 = *G<float>(fr + 4);
            *G<float>(fr + 4) = t19 + t18;
            f1 = t18;
            f0 = t19 + t18;
        }
        t21 = (u32)sub_1F3C04(*G<u32>(r4 + 0x94), fr + 0);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1528c8: machine-generated draft
// not decompiled yet: sub_1EE478, sub_1F30B0, sub_1F3C04, sub_2067B4, sub_206974
GFUNC(0x1528c8, u32, sub_1528C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t5{}, t8{};
    float t24{};
    bool cnd_152968{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x87);
    if (t1 == 1) { *G<u8>(r0 + 0x87) = 2; }
    r4 = r0;
    r8 = 2;
    r7 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t1;
    if (t1 != 1) {
        r5 = ((r0 == 2) ? 0 : r5);
        if (r0 == 2) {
        L_152904:
            t2 = *G<u32>((r4 + (r5 << 2)) + 0x74);
            r6 = r4 + (r5 << 2);
            r0 = t2;
            if (t2 != 0) {
                t3 = *G<u16>((r4 + (r5 << 1)) + 0x80);
                t5 = (u32)sub_1EE478(*G<u32>(r4 + 0x10), t3, fr + 0, r3, f0, f1, 0, 0, f2, f3);
                t8 = (u32)sub_1F3C04(*G<u32>(r6 + 0x74), fr + 0);
                t10 = (u32)sub_2067B4(*G<u32>(r6 + 0x74), 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
                t11 = xr.r1;
                t13 = *G<u16>(*G<u32>(r4 + 0x10) + 4);
                r0 = t13;
                r2 = 0;
                r1 = t11;
                r3 = 0;
                r14 = 0;
                if ((t13 & 1) != 0) {
                    t15 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r6 + 0x74), 1));
                    r0 = t15;
                    r1 = 0;
                    r14 = 0;
                }
            }
            cnd_152968 = (s32)(r5 + 1) < (s32)3;
            r5 = r5 + 1;
            if (cnd_152968) goto L_152904;
            *G<u8>(r4 + 0x87) = r7;
        }
    }
    t16 = *G<u8>(r4 + 0x88);
    if (t16 == 1) { *G<u8>(r4 + 0x88) = r8; }
    r0 = t16;
    if (t16 != 1) {
        if (r0 == 2) goto L_1529c0;
        if (r0 == 3) {
            t17 = *G<u16>(r4 + 0x50);
            t19 = (u32)sub_1F30B0(r4, t17, 0, r3, f17, *G<float>(r4 + 0x90), 0, 0, f2, f3);
            t20 = xr.r1;
            *G<u8>(r4 + 0x88) = r7;
            r1 = t20;
            r2 = 0;
            r0 = t19;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
L_1529c0:
    t22 = (u32)sub_206974(*G<u32>(r4 + 0x10), 0x3e);
    t23 = *G<u16>(r4 + 0x50);
    t24 = subf_2AD9BC(r4, 0, 0, 0, 0.0f);
    *G<float>(r4 + 0x90) = t24;
    t25 = *G<u8>(r4 + 0x2c);
    t26 = *G<u16>(r4 + 0x8c);
    t28 = (u32)sub_1F30B0(r4, t26, t25, r3, *G<float>(r4 + 0x24), f16, 0, 0, f2, f3);
    *G<u16>(r4 + 0x50) = t23;
    if (t22 != 0) { *G<u8>(r4 + 0x88) = ((t22 != 0) ? 3 : t28); }
    if (t22 == 0) { *G<u8>(r4 + 0x88) = r7; }
    return ((t22 != 0) ? 3 : t28);
}

// 0x152aa8: machine-generated draft
GFUNC(0x152aa8, u32, sub_152AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)(s32)*G<s8>(r0 + 4);
    t2 = (u32)HAND(NodeOwner_SetVisible(r1, t1));
    t3 = *G<u8>(r0 + 4);
    t4 = *G<u32>(r1 + 0xc);
    t5 = ((t3 == 0) ? (((t3 != 0) ? (t4 | 0x80) : t4) & 0xffffff7f) : ((t3 != 0) ? (t4 | 0x80) : t4));
    *G<u32>(r1 + 0xc) = t5;
    t6 = (u32)(s32)*G<s8>(r0 + 4);
    t7 = *G<u32>(r1 + 0x94);
    r4 = r1;
    r5 = r0;
    r14 = 0;
    r1 = t6;
    r0 = t7;
    if (t7 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r1));
    }
    return r0;
}

// 0x152da8: machine-generated draft
GFUNC(0x152da8, u32, sub_152DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 2, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x152e80: machine-generated draft
GFUNC(0x152e80, u32, sub_152E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x9c) = r1;
    return r0;
}

// 0x152ef0: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x152ef0, u32, sub_152EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_152f34{};
    t1 = *G<u8>(r0 + 0x68);
    *G<u32>(r0) = 0x2de724;
    r5 = r0;
    r1 = t1;
    r2 = 0x2de724;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x6c);
        if (t2 != 0) { t3 = *G<u32>(0x2ef708); }
        if (t2 != 0) { t4 = (u32)HAND(NodeList_Retire(((t2 != 0) ? t3 : r0), t2)); }
        t5 = *G<u32>(r5 + 0x70);
        if (t5 != 0) { t6 = *G<u32>(0x2ef708); }
        if (t5 != 0) { t7 = (u32)HAND(NodeList_Retire(((t5 != 0) ? t6 : ((t2 != 0) ? t4 : ((t2 != 0) ? t3 : r0))), t5)); }
        t8 = ((t5 != 0) ? t7 : ((t5 != 0) ? t6 : ((t2 != 0) ? t4 : ((t2 != 0) ? t3 : r0))));
        r6 = 0x2ef708;
        r1 = t5;
        r0 = t8;
        r4 = 0;
    L_152f34:
        t9 = *G<u32>((r5 + (r4 << 2)) + 0x74);
        t11 = (u32)HAND(NodeList_Retire(*G<u32>(r6), t9));
        cnd_152f34 = (s32)(r4 + 1) < (s32)3;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_152f34) goto L_152f34;
        t12 = *G<u32>(r5 + 0x94);
        if (t12 != 0) { t13 = *G<u32>(r6); }
        if (t12 != 0) { t14 = (u32)HAND(NodeList_Retire(((t12 != 0) ? t13 : r0), t12)); }
        r1 = t12;
        r0 = ((t12 != 0) ? t14 : ((t12 != 0) ? t13 : r0));
    }
    t15 = (u32)sub_28B510(r5, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t15));
}

// 0x158e4c: machine-generated draft
// not decompiled yet: sub_1ED548, sub_278774
GFUNC(0x158e4c, u32, sub_158E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1ED548(*G<u32>(r0 + 4));
    t4 = (u32)HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), t2 ^ 1));
    return sub_278774(*G<u32>(r0 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x158e7c: machine-generated draft
// not decompiled yet: sub_277B00
GFUNC(0x158e7c, u32, sub_158E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t5{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef744));
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t2));
    t5 = (u32)sub_277B00(*G<u32>(r0 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t5 != 0) ? 1 : t5);
}

// 0x158eb8: machine-generated draft
// not decompiled yet: sub_1ED434, sub_277A30
GFUNC(0x158eb8, u32, sub_158EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t11{}, t2{}, t3{}, t6{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x20);
    t3 = *G<u8>(t2 + 0x43a);
    r4 = r0;
    r1 = t3;
    r0 = ((t3 != 0) ? 0 : t2);
    if (t3 != 0) goto L_158f1c;
    *G<u8>(r0 + 0x43b) = 1;
    t6 = (u32)sub_1ED434(*G<u32>(*G<u32>(0x2ef784)), 2);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t8 = *G<u32>(*G<u32>(0x2ef7a8) + 0x18);
        r0 = t8;
        if (t8 == 4) goto L_158f20;
        t9 = (u32)HAND(Scene_StartTransition());
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_158f18:
    r0 = 1;
L_158f1c:
    return r0;
L_158f20:
    t11 = (u32)sub_277A30(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158f18;
}

// 0x159084: machine-generated draft
// not decompiled yet: sub_164918, sub_16F204, sub_1ED190, sub_1ED230, sub_279028, sub_2924F4
GFUNC(0x159084, u32, sub_159084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t15{}, t17{}, t2{}, t21{}, t4{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2de754;
    t2 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_164918(*G<u32>(0x2ec890), 0, 0, 0, 0.0f);
    t6 = (u32)sub_1ED190(*G<u32>(0x2efa58), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(r0 + 4);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_279028(r0, 0, r2, r3, f0);
        t9 = (u32)HAND(Game_Free(t8));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x32));
    r5 = 0x2ef478;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2924F4(*G<u32>(r5) + 0x3fc, 0);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = *G<u32>(*G<u32>(0x2ef7a8) + 0x18);
        r0 = t15;
        if (t15 != 3) {
            if (r0 != 4) {
                t17 = (u32)sub_2924F4(*G<u32>(r5) + 0x3fc, 1);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x2713402f));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x91b0619d));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x50b5a9df));
    t21 = (u32)sub_16F204(0, 0, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(r4));
}

// 0x159198: machine-generated draft
GFUNC(0x159198, u32, sub_159198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), 1));
}

// 0x1591ac: machine-generated draft
// not decompiled yet: sub_16BD7C
GFUNC(0x1591ac, u32, sub_1591AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t2{}, t4{}, t6{};
    float t18{};
    t1 = *G<u8>(r0 + 4);
    if (t1 == 0) { *G<u8>(r0 + 4) = 1; }
    r4 = r0;
    r1 = t1;
    r5 = 0x2ef870;
    r6 = 0x2ed2a0;
    r0 = 1;
    if (t1 != 0) {
        if (r1 != 1) {
            r0 = ((r1 == 2) ? 1 : r0);
            if (r1 == 2) goto L_159290;
        } else {
            t2 = *G<u32>(r4 + 8);
            r1 = t2;
            if ((t2 + 1) != 0) {
                t4 = *G<u8>(*G<u32>(0x2ef708) + 0x1c);
                r0 = t4;
                if (t4 == 1) goto L_15927c;
                t6 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), r1, 0));
                HAND(Bgm_Update(0, *G<float>(0x2d1b38)));
                *G<u8>(r4 + 4) = 2;
                r0 = 2;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t10 = (u32)sub_16BD7C(r4 + 0x14, 0, 0, 0, *G<float>(*G<u32>(r5) + 0x1bc), f1, 0, 0, f2, f3);
                t14 = vcall(*G<u32>(r4 + 0xc), 10);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = *G<u32>(r4 + 0x10);
                    HAND(HandlePool_Stop(*G<u32>(r6), t15, 0, 0));
                    *G<u32>(r4 + 8) = 5;
                    r3 = 0;
                    r1 = 0;
                    r0 = 5;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
    }
L_15927c:
    t18 = *G<float>(*G<u32>(r5) + 0x1bc);
    HAND(HandlePool_UpdateAll(*G<u32>(r6), t18));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_159290:
    return r0;
}

// 0x15b6b8: machine-generated draft
// not decompiled yet: sub_1EBAD8
GFUNC(0x15b6b8, u32, sub_15B6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t12{}, t13{}, t3{}, t7{}, t8{};
    bool cnd_15b714{};
    *G<u32>(r0) = 0x2de7b4;
    t1 = *G<u16>(r0 + 0x10);
    r1 = 0;
    r4 = r0;
    r2 = (((s32)t1 > (s32)0) ? 0 : t1);
    r12 = (((s32)t1 > (s32)0) ? 0xffffffff : r12);
    if ((s32)t1 > (s32)0) {
    L_15b6e0:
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
        cnd_15b714 = (s32)t8 > (s32)(r1 + 1);
        r3 = t8;
        r1 = r1 + 1;
        if (cnd_15b714) goto L_15b6e0;
    }
    t10 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 0x18)));
    t12 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 0x14)));
    t13 = (u32)sub_1EBAD8(r4, 0, 0, 0, f0, f1);
    return HAND(Game_Free(t13));
}

// 0x15b788: machine-generated draft
// not decompiled yet: sub_1EB980
GFUNC(0x15b788, u32, sub_15B788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1EB980(r0, 0, 0, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x15e9c8: machine-generated draft
GFUNC(0x15e9c8, u32, sub_15E9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15ed14: machine-generated draft
// not decompiled yet: sub_17B590, sub_17BB04, sub_1A3868, sub_1EABF0, sub_1EAC14, sub_1EAC8C, sub_1EACF8, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_1EDC50, sub_200B2C, sub_20E0CC, sub_210050
GFUNC(0x15ed14, u32, sub_15ED14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t7{}, t8{}, t9{};
    bool cnd_15ed74{}, cnd_15edf8{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x29, t2);
    r4 = r0;
    r7 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r8 = t2;
    r3 = 0;
    r6 = 0x2d0e9c;
    r10 = 0x15f5ec;
    r5 = 0;
    r11 = 1;
    r0 = t3;
L_15ed50:
    t5 = (u32)sub_1EAD4C(r4 + 8, *G<u32>(r6 + (r5 << 2)));
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        *G<u32>(r0 + 0x4bc) = r4;
        *G<u8>(r0 + 0x4f6) = r11;
        *G<u32>(r0 + 0x4c4) = r10;
    }
    cnd_15ed74 = (s32)(r5 + 1) < (s32)3;
    r5 = r5 + 1;
    if (cnd_15ed74) goto L_15ed50;
    t7 = (u32)sub_1EACF8(*G<u32>(0x2ed2a0));
    t8 = (u32)HAND(Game_Alloc_B(0x340));
    if (t8 != 0) { t9 = (u32)sub_17BB04(t8, r8, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x144) = ((t8 != 0) ? t9 : t8);
    t11 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    *G<u32>(r4 + 0x48) = t11;
    r10 = 0x2ed2a0;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t7 == 0) ? 1 : t7);
    r5 = 0;
L_15edc4:
    t12 = (u32)sub_1EAD4C(r4 + 8, r5 + 0x11a);
    r1 = t12;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_200B2C(fr + 0, r1);
        t15 = (u32)sub_17B590(*G<u32>(r4 + 0x144), r5, fr + 0);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_15edf8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_15edf8) goto L_15edc4;
    t16 = *G<u32>(r4 + 0x144);
    t18 = (u32)HAND(HandlePool_Add(*G<u32>(r10), t16, r6));
    *G<u32>(r4 + 0x15c) = t18;
    HAND(HandlePool_Begin(*G<u32>(r10), t18, 1));
    t20 = *G<u32>(r4 + 0x15c);
    HAND(HandlePool_Start(*G<u32>(r10), t20, 0));
    t22 = (u32)HAND(Game_Alloc_B(0x50));
    if (t22 != 0) { t23 = (u32)sub_1EAC8C(t22); }
    *G<u32>(r4 + 0x148) = ((t22 != 0) ? t23 : t22);
    t24 = (u32)HAND(Game_Alloc_B(0x3d8));
    if (t24 != 0) { t25 = (u32)sub_1A3868(t24, r4 + 0x58); }
    *G<u32>(r4 + 0x14c) = ((t24 != 0) ? t25 : t24);
    t26 = (u32)HAND(Game_Alloc_B(0x134));
    if (t26 != 0) { t27 = (u32)sub_210050(t26, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x150) = ((t26 != 0) ? t27 : t26);
    t28 = (u32)HAND(Game_Alloc_B(0x2cc));
    if (t28 != 0) { t29 = (u32)sub_20E0CC(t28); }
    *G<u32>(r4 + 0x154) = ((t28 != 0) ? t29 : t28);
    t30 = (u32)HAND(Game_Alloc_B(0x54));
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        t31 = (u32)sub_1EAC14(r0, 6, 0x18);
        r2 = 0x18;
        r1 = 0;
        r0 = t31;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x158) = r0;
    t32 = *G<u32>(r4 + 0x148);
    t34 = (u32)HAND(HandlePool_Add(*G<u32>(r10), t32, (r6 + 1) & 0xff));
    *G<u32>(r4 + 0x160) = t34;
    t35 = *G<u32>(r4 + 0x14c);
    t37 = (u32)HAND(HandlePool_Add(*G<u32>(r10), t35, (((r6 + 1) & 0xff) + 1) & 0xff));
    *G<u32>(r4 + 0x164) = t37;
    t38 = *G<u32>(r4 + 0x150);
    t40 = (u32)HAND(HandlePool_Add(*G<u32>(r10), t38, (((((r6 + 1) & 0xff) + 1) & 0xff) + 1) & 0xff));
    *G<u32>(r4 + 0x168) = t40;
    t41 = (((((((r6 + 1) & 0xff) + 1) & 0xff) + 1) & 0xff) + 1) & 0xff;
    t42 = *G<u32>(r4 + 0x154);
    t44 = (u32)HAND(HandlePool_Add(*G<u32>(r10), t42, t41));
    *G<u32>(r4 + 0x16c) = t44;
    t45 = *G<u32>(r4 + 0x158);
    t47 = (u32)HAND(HandlePool_Add(*G<u32>(r10), t45, 0));
    *G<u32>(r4 + 0x170) = t47;
    t48 = (u32)sub_1EAD9C(r4 + 0x18, 0x2a, r8);
    t49 = (u32)sub_1EAD4C(r4 + 8, 0x111);
    t51 = (u32)sub_1EABF0(*G<u32>(r7), t49, 0);
    *G<u8>(r4 + 0x176) = 0;
    return 1;
}

// 0x15efa8: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC, sub_1EAAC0
GFUNC(0x15efa8, u32, sub_15EFA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15efb8{};
    r5 = r0;
    r6 = 0x2ed2a0;
    r4 = 0;
L_15efb8:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x15c);
    t3 = (u32)sub_1EAAC0(*G<u32>(r6), t1);
    cnd_15efb8 = (s32)(r4 + 1) < (s32)6;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_15efb8) goto L_15efb8;
    t4 = (u32)sub_1EAAAC(r5 + 8, 0);
    t5 = (u32)sub_1EAA14(r5 + 8);
    t6 = (u32)sub_1EAAAC(r5 + 0x18, 0);
    return sub_1EAA14(r5 + 0x18);
}

// 0x15f060: machine-generated draft
// not decompiled yet: sub_15F304, sub_15F7B8, sub_15F9EC, sub_17B220, sub_17D0E4, sub_1AB374, sub_1EA63C, sub_1EA760, sub_1EA854, sub_1EA8EC, sub_1EA93C, sub_20F528
GFUNC(0x15f060, u32, sub_15F060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t5{}, t6{}, t7{}, t8{};
    float t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x174);
    r4 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_15f224;
        case 1: goto L_15f0a0;
        case 2: goto L_15f12c;
        case 3: goto L_15f140;
        case 4: goto L_15f174;
        case 5: goto L_15f208;
        case 6: goto L_15f224;
        case 7: goto L_15f224;
        case 8: goto L_15f21c;
    }
    goto L_15f224;
L_15f0a0:
    t2 = *G<u32>(r4 + 0x144);
    t5 = vcallx(t2, 10, *G<u32>(*G<u32>(t2) + 0x28), r2, r3, f0, f1, 0, 0, f2, f3);
    t40 = xr.s3;
    t39 = xr.s2;
    t38 = xr.s1;
    t37 = xr.s0;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t37;
    f1 = t38;
    f2 = t39;
    f3 = t40;
    if (t5 == 0) goto L_15f224;
    t6 = *G<u32>(r4 + 0x144);
    t7 = *G<u32>(t6 + 0x190);
    t8 = (u32)sub_17B220(t6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(*G<u32>(r4 + 0x148) + 0x48) = 0;
    t10 = (u32)sub_17D0E4(r4 + 0x58, 0);
    t12 = (u32)sub_1EA93C(*G<u32>(r4 + 0x148), t7, t10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0) = -100.0f;
    *G<float>(fr + 4) = 100.0f;
    *G<float>(fr + 8) = 0.0f;
    t14 = (u32)sub_1EA8EC(*G<u32>(r4 + 0x148), fr + 0, 0, 0);
    *G<u32>(r4 + 0x54) = t7;
    t15 = (u32)sub_1EA854(r4, 1, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t15;
    r5 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f224;
L_15f12c:
    t16 = (u32)sub_15F9EC(r4, 0, r2, r3, f0, f1);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f224;
L_15f140:
    t17 = *G<u32>(r4 + 0x150);
    t20 = vcallx(t17, 10, *G<u32>(*G<u32>(t17) + 0x28), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
    t44 = xr.s3;
    t43 = xr.s2;
    t42 = xr.s1;
    t41 = xr.s0;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t41;
    f1 = t42;
    f2 = t43;
    f3 = t44;
    if (t20 == 0) goto L_15f224;
    t21 = *G<u32>(r4 + 0x150);
    t22 = *G<u32>(t21 + 0x118);
    t23 = (u32)sub_20F528(t21);
    r0 = t23;
    r5 = t22;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if ((s32)t22 < (s32)0) goto L_15f1c8;
    goto L_15f1e0;
L_15f174:
    t24 = *G<u32>(r4 + 0x154);
    t27 = vcallx(t24, 10, *G<u32>(*G<u32>(t24) + 0x28), r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
    t48 = xr.s3;
    t47 = xr.s2;
    t46 = xr.s1;
    t45 = xr.s0;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t45;
    f1 = t46;
    f2 = t47;
    f3 = t48;
    if (t27 == 0) goto L_15f224;
    t28 = *G<u32>(r4 + 0x154);
    t29 = *G<u32>(t28 + 0x2c);
    r0 = t28;
    r1 = t29;
    r5 = (((s32)t29 < (s32)0) ? 0xffffffff : r5);
    if ((s32)t29 >= (s32)0) {
        t30 = *G<u32>((r0 + ((r1 + (r1 << 2)) << 4)) + 0x8c);
        t31 = *G<u32>(((r0 + ((r1 + (r1 << 2)) << 4)) + (t30 << 2)) + 0x68);
        r2 = r0 + ((r1 + (r1 << 2)) << 4);
        r5 = t31;
        r1 = (r0 + ((r1 + (r1 << 2)) << 4)) + (t30 << 2);
    }
    t32 = (u32)sub_1AB374(r0);
    r1 = 0;
    r14 = 0;
    r0 = t32;
    if ((s32)r5 >= (s32)0) goto L_15f1e0;
L_15f1c8:
    t33 = (u32)sub_1EA760(r4, 0, 0, r3, f0, f1);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f224;
L_15f1e0:
    *G<u8>(r4 + 0x51) = r5;
    t34 = (u32)sub_1EA760(r4, 1, 0, r3, f0, f1);
    t35 = (u32)sub_1EA63C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f224;
L_15f208:
    t36 = (u32)sub_15F7B8(r4, 0, r2, r3, f0, f1);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f224;
L_15f21c:
    *G<u8>(r4 + 0x174) = 0;
    r0 = 0;
L_15f224:
    return sub_15F304(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x15f2a0: machine-generated draft
// not decompiled yet: sub_1EA544, sub_1EA558
GFUNC(0x15f2a0, u32, sub_15F2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_15f2cc{};
    r5 = r0;
    r6 = 0x2ed2a0;
    r4 = 0;
L_15f2b0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x15c);
    t3 = (u32)sub_1EA558(*G<u32>(r6), t1, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        cnd_15f2cc = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_15f2cc) goto L_15f2b0;
        t4 = (u32)sub_1EA544(r5 + 8);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_1EA544(r5 + 0x18);
            r0 = ((t5 != 0) ? 1 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x15fce8: machine-generated draft
// not decompiled yet: sub_1EA9D8
GFUNC(0x15fce8, u32, sub_15FCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u8>(r0 + 0x174) = 1;
    t2 = (u32)sub_1EA9D8(*G<u32>(0x2ef830), 1);
    t3 = *G<u32>(0x2ef830);
    *G<u32>(t3 + 0xb78) = 0x201;
    return t3;
}

// 0x15fd18: machine-generated draft
// not decompiled yet: sub_1EA9A8, sub_1EA9D8, sub_1EA9E0
GFUNC(0x15fd18, u32, sub_15FD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t9{};
    t1 = *G<u8>(r0 + 0x174);
    r4 = r0;
    r6 = 0x2ef830;
    r5 = 8;
    r0 = t1;
    if (t1 != 8) {
        t2 = (u32)sub_1EA9E0(r4 + 8, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
        t4 = (u32)sub_1EA9D8(*G<u32>(r6), 0);
        t6 = (u32)sub_1EA9A8(*G<u32>(r4 + 0x144), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x174) = 7;
        *G<u8>(r4 + 0x175) = 0;
        t9 = vcall(r4, 11, 0);
        *G<u8>(r4 + 0x174) = r5;
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r6);
    *G<u32>(t10 + 0xb78) = *G<u32>(t10 + 0xb88);
    return t10;
}

// 0x15fd90: machine-generated draft
GFUNC(0x15fd90, u32, sub_15FD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x28);
        r3 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r2 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r2 + 0x18) = t4;
            r3 = t4;
            if (r1 == 0) goto L_15fdd0;
            goto L_15fdd8;
        }
        r3 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_15fdd8;
    L_15fdd0:
        r3 = r3 | 0x20000000;
        goto L_15fddc;
    L_15fdd8:
        r3 = r3 & 0xdfffffff;
    L_15fddc:
        *G<u32>(r2 + 0x18) = r3;
    }
    t6 = *G<u32>(r0 + 0x144);
    r0 = t6;
    if (t6 != 0) {
        return vcallx(r0, 11, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x15fec8: machine-generated draft
GFUNC(0x15fec8, u32, sub_15FEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2de82c;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 8));
}

// 0x15fef0: machine-generated draft
// not decompiled yet: sub_160550, sub_1E9B38, sub_1E9D4C, sub_1E9DB8, sub_1E9DF0, sub_1E9E60, sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_200B2C, sub_2054A8, sub_20BDE8, sub_297514
GFUNC(0x15fef0, u32, sub_15FEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t31{}, t33{}, t35{}, t36{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15ff34{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 8, 0x35, 0);
    t2 = (u32)sub_1E9E60(r0 + 8, 0, 0, 0, -0.05000000074505806f);
    t3 = (u32)sub_1EAAAC(r0 + 8, 0);
    *G<u8>(r0 + 0x48) = 0;
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2d1150;
    r6 = 0;
    r4 = 0;
    r0 = t3;
L_15ff34:
    t5 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r7 + (r4 << 2)));
    t6 = (u32)sub_200B2C(fr + 0, t5);
    t7 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x4c, fr + 0);
    t8 = xr.r1;
    cnd_15ff34 = (s32)(r4 + 1) < (s32)2;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_15ff34) goto L_15ff34;
    t9 = (u32)sub_1EAD9C(r5 + 0x18, 0x36, 0);
    t10 = (u32)sub_1EAD9C(r5 + 0x28, 9, 0);
    t11 = (u32)sub_1E9DF0(r5, 0x17f);
    t12 = (u32)sub_1E9DF0(r5, 0x180);
    t13 = (u32)sub_1E9DF0(r5, 0x181);
    t14 = (u32)sub_1E9DF0(r5, 0x182);
    t15 = (u32)sub_1E9DF0(r5, 0x181 | (u32)((s32)0x181 >> 7));
    t16 = (u32)sub_1E9DF0(r5, 0x184);
    t17 = (u32)sub_1E9DF0(r5, 0x185);
    t18 = (u32)sub_1E9DF0(r5, 0x186);
    t19 = (u32)sub_1E9DF0(r5, 0x181 | (u32)((s32)0x181 >> 6));
    t20 = (u32)sub_1E9DF0(r5, 0x188);
    t21 = (u32)sub_1E9DF0(r5, 0x189);
    t22 = (u32)sub_160550(r5, 0);
    t23 = (u32)sub_1EAD4C(r5 + 0x18, 0x181);
    t24 = (u32)sub_2054A8(t23, 0);
    *G<u32>(t23 + 0x5a8) = *G<u32>(t23 + 0x5a8) & 0xfffffff7;
    *G<u8>(r5 + 0x64) = r6;
    t27 = (u32)sub_200B2C(fr + 0, t23);
    t28 = (u32)sub_20BDE8(r5 + 0x68, fr + 0);
    t31 = (u32)sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
    t33 = (u32)sub_297514(*G<u32>(r5 + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1E9D4C(*G<u32>(r5 + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1E9B38(r5, 1);
    return 1;
}

// 0x1600b8: machine-generated draft
// not decompiled yet: sub_1E9DB8, sub_1EAA14, sub_1EAAAC
GFUNC(0x1600b8, u32, sub_1600B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
    t3 = (u32)sub_1EAAAC(r0 + 8, 0);
    t4 = (u32)sub_1EAA14(r0 + 8);
    t5 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    t6 = (u32)sub_1EAA14(r0 + 0x18);
    t7 = (u32)sub_1EAAAC(r0 + 0x28, 0);
    return sub_1EAA14(r0 + 0x28);
}

// 0x160118: machine-generated draft
// not decompiled yet: sub_1E98B4, sub_1E98E4, sub_2979F0
GFUNC(0x160118, u32, sub_160118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0x3c);
    t3 = *G<u32>(*G<u32>(0x2ef784));
    r1 = t1;
    r4 = r0;
    r0 = t3;
    if (t1 == 1) goto L_160164;
    if (r1 == 2) goto L_16017c;
    if (r1 != 4) goto L_160160;
    t4 = (u32)sub_1E98E4(r0, 1);
    r1 = 0;
    r0 = ((t4 != 0) ? 0 : t4);
    r14 = 0;
    if (t4 == 0) goto L_160160;
L_16015c:
    *G<u8>(r4 + 0x3c) = r0;
L_160160:
    return r0;
L_160164:
    t5 = (u32)sub_1E98B4(r0, 1);
    r1 = 0;
    r0 = ((t5 == 0) ? 2 : t5);
    r14 = 0;
    if (t5 != 0) goto L_160160;
    goto L_16015c;
L_16017c:
    return sub_2979F0(*G<u32>(r4 + 0x38), 0, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
}

// 0x16018c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x16018c, u32, sub_16018C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x28);
            r0 = ((t3 != 0) ? 1 : t3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1608cc: machine-generated draft
// not decompiled yet: sub_176C80, sub_1BA830, sub_1E8864, sub_1E8890, sub_1E88E4, sub_1E9968, sub_1E9DB8, sub_1EAD4C, sub_1F7AA8, sub_1FCA5C, sub_200B2C, sub_20BDE8, sub_297514
GFUNC(0x1608cc, u32, sub_1608CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t2{}, t21{}, t23{}, t27{}, t31{}, t32{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t49{}, t6{}, t7{}, t8{};
    float t33{};
    bool cnd_160940{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_297514(r0, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1E88E4(*G<u32>(r5 + 0x38), 0);
        t6 = (u32)sub_1E8890(*G<u32>(r5 + 0x38));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(0x2ef830);
    *G<u32>(t7 + 0xb78) = 0xa01;
    t8 = (u32)sub_1E9DB8(t7 + 0xa60, 1);
    t10 = (u32)sub_176C80(*G<u32>(0x2ef830));
    r4 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    r6 = 0x2d1160;
    f16 = 0.0f;
    r8 = 0x2d1178;
    r7 = 0;
    r9 = 0x2d11c0;
L_160940:
    t12 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r6 + (r4 << 2)));
    t13 = (u32)sub_200B2C(fr + 4, t12);
    t14 = (u32)sub_20BDE8(fr + 0x28, fr + 4);
    t16 = (u32)sub_20BDE8(fr + 0x10, fr + 0x28);
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t21 = (u32)sub_1FCA5C(fr + 0x10, fr + 0x38, fr + 0x10);
    t23 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r6 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
    t27 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x44) = t27;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x30);
    t31 = (u32)sub_1E9968(t23 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(r9 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t32 = xr.r1;
    t33 = xr.s1;
    cnd_160940 = (s32)(r4 + 1) < (s32)6;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t33;
    r4 = r4 + 1;
    if (cnd_160940) goto L_160940;
    t36 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 1, 0.30000001192092896f));
    t37 = *G<u32>(0x2ec8d0);
    t39 = *G<u32>(*G<u32>(t37 + 4));
    if (t39 > 5) { *G<u32>(t37 + 0xc) = 5; }
    if (t39 > 5) { *G<u8>(t37 + 0x14) = 1; }
    t40 = (u32)HAND(Cursor_ElementAddr(t37, ((t39 <= 5) ? 0xffffffff : 5)));
    *G<u32>(t37 + 0x10) = t40;
    t41 = *G<u16>(t40);
    t43 = (u32)sub_1E8864(*G<u32>(0x2efa88), t41, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = *G<u16>(t40 + 2);
    t46 = (u32)sub_1F7AA8(*G<u16>(t40), t44, ((t43 != 0) ? 1 : 0), 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_1BA830(*G<u32>(0x2ef77c), 0, 0, 0, 0.3333333432674408f, 0.20000000298023224f);
    *G<u8>(r5 + 0x3c) = 1;
    return t49;
}

// 0x160aec: machine-generated draft
// not decompiled yet: sub_1606DC, sub_1607C4, sub_1E9968, sub_1EAD4C, sub_1FCA5C, sub_200B2C, sub_20BDE8
GFUNC(0x160aec, u32, sub_160AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t4{}, t6{};
    float t23{};
    bool cnd_160b14{};
    const Frame fr(120);   // 120 bytes of locals
    r4 = 0;
    r5 = r0;
    r7 = 0;
    r6 = 0x2d1160;
    r8 = 0x2d1178;
    f16 = 0.0f;
    r9 = 0x2d11c0;
L_160b14:
    t2 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r6 + (r4 << 2)));
    t3 = (u32)sub_200B2C(fr + 4, t2);
    t4 = (u32)sub_20BDE8(fr + 0x2c, fr + 4);
    t6 = (u32)sub_20BDE8(fr + 0x10, fr + 0x2c);
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t11 = (u32)sub_1FCA5C(fr + 0x10, fr + 0x38, fr + 0x10);
    t13 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r6 + (r4 << 2)));
    *G<u32>(fr + 4) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x10);
    t18 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 0x48) = t18;
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x18);
    t21 = (u32)sub_1E9968(t13 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(r9 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t22 = xr.r1;
    t23 = xr.s1;
    cnd_160b14 = (s32)(r4 + 1) < (s32)6;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    r4 = r4 + 1;
    if (cnd_160b14) goto L_160b14;
    t24 = (u32)sub_1607C4(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t25 = (u32)sub_1606DC(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t28 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 1, 0.30000001192092896f));
    t29 = *G<u32>(0x2ef830);
    *G<u32>(t29 + 0xb78) = *G<u32>(t29 + 0xb88);
    *G<u8>(r5 + 0x3c) = 4;
    return t29;
}

// 0x160c50: machine-generated draft
GFUNC(0x160c50, u32, sub_160C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_160c68{}, cnd_160c84{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_160c68 = r1 == 0;
            r1 = t4;
            if (cnd_160c68) goto L_160c90;
            goto L_160c98;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_160c84 = r1 != 0;
        r1 = t5;
        if (cnd_160c84) goto L_160c98;
    L_160c90:
        r1 = r1 | 0x20000000;
        goto L_160c9c;
    L_160c98:
        r1 = r1 & 0xdfffffff;
    L_160c9c:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x160d1c: machine-generated draft
// not decompiled yet: sub_1E8854, sub_1EAAAC, sub_1EAD9C, sub_200B2C, sub_205580
GFUNC(0x160d1c, u32, sub_160D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0x10, 0x17, 1);
    t2 = (u32)sub_1E8854(r0 + 0x10);
    t3 = (u32)sub_200B2C(fr + 0, t2);
    *G<u32>(fr + 8) = *G<u32>(r0 + 8);
    t5 = (u32)sub_205580(t2, fr + 0);
    *G<u8>(r0 + 0xac) = 0;
    t8 = (u32)sub_1EAAAC(r0 + 0x10, 0);
    return 1;
}

// 0x160d84: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x160d84, u32, sub_160D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1EAAAC(r0 + 0x10, 0);
    t2 = (u32)sub_1EAA14(r0 + 0x10);
    *G<u16>(r0 + 0xaa) = 0xffffffff;
    return 0xffffffff;
}

// 0x160dac: machine-generated draft
// not decompiled yet: sub_1E8854, sub_1EAAAC, sub_29FFE0
GFUNC(0x160dac, u32, sub_160DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1E8854(r0 + 0x10);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29FFE0(r0 + 0x1a8);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = *G<u8>(r4 + 0xac);
            r0 = ((t3 == 1) ? 2 : t3);
            if (t3 != 1) {
                if (r0 != 3) goto L_160e00;
                t4 = (u32)sub_1EAAAC(r4 + 0x10, 0);
                r1 = 0;
                r0 = 4;
                r14 = 0;
            }
            *G<u8>(r4 + 0xac) = r0;
        }
    }
L_160e00:
    return r0;
}

// 0x160e04: machine-generated draft
// not decompiled yet: sub_186E54, sub_1E82E8, sub_1E8854, sub_1EAAAC, sub_200B2C, sub_205580
GFUNC(0x160e04, u32, sub_160E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f5{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1E82E8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0xac);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (!((t2 == 1) || (t2 == 2))) {
        t3 = (u32)sub_1E8854(r4 + 0x10);
        t4 = (u32)sub_200B2C(fr + 4, t3);
        *G<float>(fr + 4) = -180.0f;
        t5 = (u32)sub_205580(t3, fr + 4);
        *G<float>(fr + 0x10) = 0.0f;
        *G<float>(fr + 0x14) = 0.0f;
        t8 = *G<u32>(fr + 4);
        t9 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x18) = t8;
        *G<u32>(fr + 0x1c) = t9;
        *G<u32>(fr + 0) = 0;
        t10 = (u32)sub_186E54(t3 + 0x1a8, fr + 0x18, fr + 0x10, 2, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<u8>(r4 + 0xac) = 1;
        r0 = 1;
        r14 = 0;
        r5 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return sub_1EAAAC(r4 + 0x10, 1);
}

// 0x160eb8: machine-generated draft
// not decompiled yet: sub_186E54, sub_1E8854, sub_200B2C
GFUNC(0x160eb8, u32, sub_160EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xac);
    r4 = r0;
    r0 = t1;
    if (!((t1 != 1) && (t1 != 2))) {
        *G<u16>(r4 + 0xaa) = 0xffffffff;
        t2 = (u32)sub_1E8854(r4 + 0x10);
        t3 = (u32)sub_200B2C(fr + 4, t2);
        *G<float>(fr + 0x10) = -180.0f;
        *G<float>(fr + 0x14) = 0.0f;
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x18) = t4;
        *G<u32>(fr + 0x1c) = t5;
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_186E54(t2 + 0x1a8, fr + 0x18, fr + 0x10, 2, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<u8>(r4 + 0xac) = 3;
        r0 = 3;
        r14 = 0;
        r5 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x160f4c: machine-generated draft
GFUNC(0x160f4c, u32, sub_160F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x160f50: machine-generated draft
// not decompiled yet: sub_1EA544, sub_1EAA14, sub_1EAAAC
GFUNC(0x160f50, u32, sub_160F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2de8ac;
    t1 = (u32)sub_1EA544(r0 + 0x10);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1EAAAC(r4 + 0x10, 0);
        t3 = (u32)sub_1EAA14(r4 + 0x10);
        r1 = 0;
        r0 = t3;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t4 = (u32)HAND(SubObj_Dtor(r4 + 0x10));
    return HAND(Game_Free(t4 - 0x10));
}

// 0x1632ec: machine-generated draft
GFUNC(0x1632ec, u32, sub_1632EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1632f0: machine-generated draft
// not decompiled yet: sub_284414
GFUNC(0x1632f0, u32, sub_1632F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s8>(r0 + 4);
    t2 = (u32)sub_284414(r1, t1);
    t3 = *G<u8>(r0 + 4);
    t4 = *G<u32>(r1 + 0xc);
    t5 = ((t3 == 0) ? (((t3 != 0) ? (t4 | 0x80) : t4) & 0xffffff7f) : ((t3 != 0) ? (t4 | 0x80) : t4));
    *G<u32>(r1 + 0xc) = t5;
    return t5;
}

// 0x163324: machine-generated draft
GFUNC(0x163324, u32, sub_163324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163328: machine-generated draft
GFUNC(0x163328, u32, sub_163328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x16332c: machine-generated draft
GFUNC(0x16332c, u32, sub_16332C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163330: machine-generated draft
GFUNC(0x163330, u32, sub_163330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163334: machine-generated draft
GFUNC(0x163334, u32, sub_163334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163338: machine-generated draft
GFUNC(0x163338, u32, sub_163338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x16333c: machine-generated draft
GFUNC(0x16333c, u32, sub_16333C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163340: machine-generated draft
GFUNC(0x163340, u32, sub_163340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163344: machine-generated draft
GFUNC(0x163344, u32, sub_163344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163348: machine-generated draft
GFUNC(0x163348, u32, sub_163348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x16334c: machine-generated draft
GFUNC(0x16334c, u32, sub_16334C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163350: machine-generated draft
GFUNC(0x163350, u32, sub_163350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163354: machine-generated draft
GFUNC(0x163354, u32, sub_163354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x163870: machine-generated draft
// not decompiled yet: sub_19E548
GFUNC(0x163870, u32, sub_163870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(r0 + 0x1cb) = 1;
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x1ca); }
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : 1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 1) == 0))) {
        t3 = (u32)sub_19E548(r0);
        t4 = fcall(t3, r4, t3, r2, r3);
        if (t4 == 0) { *G<u8>(r4 + 0x1cb) = 0; }
        if (t4 != 0) { *G<u8>(r4 + 0x1ca) = 0; }
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1638b8: machine-generated draft
// not decompiled yet: sub_152B68
GFUNC(0x1638b8, u32, sub_1638B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_152B68(r0, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x1638cc: machine-generated draft
// not decompiled yet: sub_18B194, sub_1E42FC, sub_1E4360, sub_1E454C, sub_1E4650, sub_1E4D30, sub_1F30B0, sub_1F3C04, sub_1FAB28, sub_1FCA48, sub_1FF3A4, sub_20BDE8
GFUNC(0x1638cc, u32, sub_1638CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t65{}, t8{};
    float t15{}, t20{}, t32{}, t34{}, t36{}, t37{}, t43{}, t45{}, t51{}, t53{}, t55{}, t62{}, t63{};
    bool cnd_163b24{}, cnd_163b38{};
    u32 fl_163ac8a{}, fl_163ac8b{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x2ec8d0);
        t5 = *G<u32>(*G<u32>(t3 + 0x4f0));
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u32>(t3 + 0x4f8) = (t2 << 0xb) >> 0x17; }
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u8>(t3 + 0x500) = 1; }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x4ec, ((t5 <= ((t2 << 0xb) >> 0x17)) ? 0xffffffff : ((t2 << 0xb) >> 0x17))));
        *G<u32>(t3 + 0x4fc) = t6;
        t8 = *G<u32>(*G<u32>(r4 + 0x1d0));
        t10 = (u32)sub_1E4650(*G<u32>(0x2ec77c), (t8 << 6) >> 0x1f, (t8 << 3) >> 0x1d);
        t12 = *G<u32>(*G<u32>(r4 + 0x1d0));
        r0 = t12;
        r6 = 0x2ec8d0;
        r9 = 1;
        r1 = 0x6f;
        r5 = t10;
        r2 = t12 << 0xb;
        r14 = 0;
        r7 = t6;
        r3 = 0;
        r8 = 0x2ec780;
        f17 = 2.0f;
        f16 = 0.0f;
        if (0x6f == ((t12 << 0xb) >> 0x17)) {
            t14 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
            t15 = *G<float>(t14 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t14 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t14 + 0x1c);
            *G<float>(fr + 0) = t15 + 1000.0f;
            t18 = *G<u32>(r8);
            t19 = *G<u32>(r4 + 4);
            t20 = *G<float>(t18 + 0x90);
            r0 = t18;
            f1 = 1000.0f;
            r6 = fr + 0;
            r7 = 0x29;
            r5 = 0;
            f0 = t20;
            r1 = t19;
            f17 = t20 * f17;
            if (t19 == 0) goto L_163a48;
            t21 = (u32)sub_1E454C(r4, r6, 0, 0, f16);
            t22 = xr.r1;
            if (t21 != 0) { *G<float>(r4 + 0x200) = f17; }
            t23 = *G<u32>(r4 + 4);
            r1 = t22;
            r0 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 != 0) {
                t24 = (u32)sub_1F30B0(r0, r7, 0, r3, 1.0f, f16, 0, 0, f2, f3);
                t25 = xr.r1;
                *G<u8>(r4 + 0x210) = r5;
                r2 = 0;
                r1 = t25;
                r0 = t24;
                r3 = 0;
                r14 = 0;
                goto L_163a48;
            }
            t26 = (u32)sub_1F3C04(r0, r6);
            t27 = (u32)sub_1E4D30(r4, r5, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
            t28 = xr.r1;
            r1 = t28;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if ((r0 & 0x1000000) == 0) goto L_163a64;
            t29 = (u32)sub_1E4360(r4, 0, 1, 0, 0.0f, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t29;
            r14 = 0;
        }
    L_163a48:
        return vcall(r4, 8, 0, r2, r3);
    L_163a64:
        t32 = *G<float>(r4 + 0x320);
        *G<float>(fr + 0xc) = t32 - *G<float>(r5 + 0x320);
        t34 = *G<float>(r4 + 0x324);
        *G<float>(fr + 0x10) = t34 - *G<float>(r5 + 0x324);
        t36 = *G<float>(r4 + 0x328);
        t37 = *G<float>(r5 + 0x328);
        *G<float>(fr + 0x14) = t36 - t37;
        *G<float>(fr + 0x10) = f16;
        t38 = (u32)sub_1E42FC(fr + 0xc);
        f0 = t36 - t37;
        f1 = t37;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t38 != 0) {
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = -1.0f;
            t39 = (u32)sub_20BDE8(fr + 0xc, fr + 0);
            t40 = xr.r1;
            f0 = -1.0f;
            r1 = t40;
            r0 = t39;
            r2 = 0;
            r14 = 0;
        }
        t41 = (u32)sub_1FF3A4(fr + 0xc);
        t42 = *G<u32>(r6);
        t43 = *G<float>(r5 + 0x1c0);
        t44 = *G<u32>(t42 + 0x49c);
        t45 = *G<float>(r7 + 8);
        t46 = *G<u16>(0x3ba + r4);
        t47 = *G<u32>(t44);
        if (t47 > t46) { *G<u32>(t42 + 0x4a4) = t46; }
        if (t47 > t46) { *G<u8>(t42 + 0x4ac) = r9; }
        t48 = (u32)HAND(Cursor_ElementAddr(t42 + 0x498, ((t47 <= t46) ? 0xffffffff : t46)));
        *G<u32>(t42 + 0x4a8) = t48;
        t49 = *G<u8>(t48 + 0x2a);
        fl_163ac8a = t49;
        fl_163ac8b = 8;
        r0 = t49;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t43;
        f1 = t45;
        r6 = t42 + 0x498;
        f16 = t43 + t45;
        if (t49 != 8) {
            if ((s32)fl_163ac8a <= (s32)fl_163ac8b) {
                if ((r0 == 1) || (r0 == 2)) { t50 = *G<u32>(r8); }
                if ((r0 == 1) || (r0 == 2)) { t51 = *G<float>((((r0 == 1) || (r0 == 2)) ? t50 : r0) + 0x6c); }
                cnd_163b24 = (r0 == 1) || (r0 == 2);
                f0 = (((r0 == 1) || (r0 == 2)) ? t51 : f0);
                r0 = (((r0 == 1) || (r0 == 2)) ? t50 : r0);
                if (cnd_163b24) goto L_163b68;
                if (r0 == 4) { t52 = *G<u32>(r8); }
                if (r0 == 4) { t53 = *G<float>(((r0 == 4) ? t52 : r0) + 0x70); }
                cnd_163b38 = r0 == 4;
                f0 = ((r0 == 4) ? t53 : f0);
                r0 = ((r0 == 4) ? t52 : r0);
                if (cnd_163b38) goto L_163b68;
                if (r0 == 6) goto L_163b70;
                goto L_163b7c;
            }
            if (((r0 != 0xa) && (r0 != 0x10)) && (r0 != 0x14)) goto L_163b7c;
            goto L_163b70;
        L_163b68:
            f16 = f0 + f16;
            goto L_163b7c;
        }
    L_163b70:
        t54 = *G<u32>(r8);
        t55 = *G<float>(t54 + 0x74);
        r0 = t54;
        f0 = t55;
        f16 = t55 + f16;
    L_163b7c:
        t56 = (u32)sub_1FAB28(fr + 0x24, fr + 0xc, 0, 0, f16);
        t57 = (u32)sub_1FCA48(fr + 0x18, r5 + 0x320, fr + 0x24);
        t59 = (u32)sub_1F3C04(*G<u32>(r4 + 4), fr + 0x18);
        t60 = *G<u8>(r7 + 0x1d);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = (((t60 & 8) != 0) ? 1 : 0);
        *G<u32>(fr + 8) = r9;
        t61 = *G<u32>(r8);
        t62 = *G<float>(r7 + 8);
        t63 = *G<float>(r5 + 0x1c0);
        t65 = (u32)sub_18B194(r4, r5, 0x29, 0, t63 + t62, *G<float>(t61 + 0x88) * f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t65;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_163a48;
    }
    return r0;
}

// 0x163c30: machine-generated draft
// not decompiled yet: sub_1E4650, sub_1E469C
GFUNC(0x163c30, u32, sub_163C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_163d94{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x2ec8d0);
        t5 = *G<u32>(*G<u32>(t3 + 0x4f0));
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u32>(t3 + 0x4f8) = (t2 << 0xb) >> 0x17; }
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u8>(t3 + 0x500) = ((t5 > ((t2 << 0xb) >> 0x17)) ? 1 : t5); }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x4ec, ((t5 <= ((t2 << 0xb) >> 0x17)) ? 0xffffffff : ((t2 << 0xb) >> 0x17))));
        *G<u32>(t3 + 0x4fc) = t6;
        t7 = *G<u8>(t6 + 0x1d);
        t8 = *G<u16>(t6 + 0x12);
        t9 = *G<u16>(t6 + 0x14);
        t10 = *G<u16>(t6 + 0x16);
        t11 = *G<u16>(t6 + 0x18);
        t12 = *G<u16>(t6 + 0x1a);
        r0 = t6;
        r1 = t9;
        r4 = t3 + 0x4ec;
        r2 = t8;
        r14 = 0;
        r3 = t7;
        r9 = t10;
        r10 = t11;
        r8 = t12;
        r7 = 0;
        if ((t7 & 0xc) == 0) {
            t13 = *G<u8>(r5 + 0x411);
            r0 = t13;
            r7 = (((t13 & 0xf) != 0) ? 1 : r7);
            r2 = (((t13 & 0xf) != 0) ? r1 : r2);
        }
        t14 = (u32)sub_1E469C(r5, 0, r2, r3, f0, f1);
        t16 = *G<u32>(*G<u32>(r5 + 0x1d0));
        t18 = (u32)sub_1E4650(*G<u32>(0x2ec77c), (t16 << 6) >> 0x1f, (t16 << 3) >> 0x1d);
        r1 = (t16 << 6) >> 0x1f;
        r0 = t18;
        r2 = (t16 << 3) >> 0x1d;
        r3 = 0;
        r14 = 0;
        r11 = 0x2ec77c;
        if (r7 == 0) {
            t19 = (u32)sub_1E469C(r0, 2, r10, r3, f0, f1);
            r2 = 0;
            r1 = 0;
            r0 = t19;
            r3 = 0;
            r14 = 0;
        }
        t21 = *G<u32>(*G<u32>(r5 + 0x1d0));
        r0 = t21;
        r1 = t21 << 3;
        r4 = (t21 << 3) >> 0x1d;
        r6 = (t21 << 3) >> 0x1d;
        if ((t21 & 0x20000000) != 0) {
            t22 = *G<u32>(r11);
            t23 = *G<u8>((t22 + ((r0 << 6) >> 0x1f)) + 0x1eac);
            r1 = t22;
            r0 = t23;
            r4 = 0;
            r6 = t23 - 1;
        }
        if ((s32)r4 <= (s32)r6) {
        L_163d48:
            t25 = *G<u32>(*G<u32>(r5 + 0x1d0));
            t27 = (u32)sub_1E4650(*G<u32>(r11), (t25 << 6) >> 0x1f, r4);
            *G<u32>(fr + 0) = t27;
            r0 = t27;
            r2 = r4;
            r1 = (t25 << 6) >> 0x1f;
            r3 = 0;
            r14 = 0;
            if (r7 != 0) {
                t28 = (u32)sub_1E469C(r0, 1, r10, r3, f0, f1);
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r3 = 0;
                r14 = 0;
            } else {
                t29 = (u32)sub_1E469C(r0, 1, r9, r3, f0, f1);
                r2 = 0;
                r1 = 0;
                r0 = t29;
                r3 = 0;
                r14 = 0;
            }
            t31 = (u32)sub_1E469C(*G<u32>(fr + 0), 4, r8, r3, f0, f1);
            cnd_163d94 = (s32)(r4 + 1) <= (s32)r6;
            r0 = t31;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_163d94) goto L_163d48;
        }
    }
    return r0;
}

// 0x163dc8: machine-generated draft
// not decompiled yet: sub_1526C8, sub_152DFC, sub_1E42BC
GFUNC(0x163dc8, u32, sub_163DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f2{}, f16{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r12 = r2;
    r4 = t1;
    if (t1 != 0) {
        f2 = 0.0f;
        f16 = ((r1 == 0) ? 0.0f : ((r1 != 0) ? 1.0f : f16));
        if (f0 == 0.0f) {
            t2 = (u32)sub_1526C8(r4);
            return sub_1E42BC(r4, 0, 0, 0, f16);
        }
        return sub_152DFC(r4, r12, 0, 0, f16, f0, 0, 0, f2);
    }
    return r0;
}

// 0x163ed4: machine-generated draft
GFUNC(0x163ed4, u32, sub_163ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x2defdc;
    t2 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 0x30c)));
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 != 0) {
        t5 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0xc) = 0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)HAND(VecDtor(r4 + 0x178, 0x163f60, 8, 5));
    t7 = (u32)HAND(VecDtor(r4 + 0x10, 0x1d5594, 0x48, 5));
    return r4;
}

// 0x163fec: machine-generated draft
GFUNC(0x163fec, u32, sub_163FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 7, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x1640e4: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x1640e4, u32, sub_1640E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_28B510(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x164738: machine-generated draft
GFUNC(0x164738, u32, sub_164738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x164750: machine-generated draft
EXTRA_RESULTS(0x164750, 4)
GFUNC(0x164750, u32, sub_164750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 0.0f, r0);
}

// 0x166788: machine-generated draft
// not decompiled yet: sub_166798
GFUNC(0x166788, u32, sub_166788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_166798(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return HAND(Game_Free(t1));
}

// 0x168238: machine-generated draft
GFUNC(0x168238, u32, sub_168238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), 0));
}

// 0x16824c: machine-generated draft
// not decompiled yet: sub_1E6CBC
GFUNC(0x16824c, u32, sub_16824C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t14{}, t17{}, t20{}, t22{}, t23{}, t25{}, t28{}, t30{}, t5{}, t7{}, t8{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef744));
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t2));
    t5 = (u32)sub_1E6CBC(*G<u32>(0x2ef830), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u8>(*G<u32>(r0 + 8) + 9);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    switch (t7) {
        case 0: goto L_168384;
        case 1: goto L_1682d0;
        case 2: goto L_1682d0;
        case 3: goto L_1682d0;
        case 4: goto L_1682d0;
        case 5: goto L_1682d0;
        case 6: goto L_1682d0;
        case 7: goto L_1682d0;
        case 8: goto L_1682d0;
        case 9: goto L_1682d0;
        case 10: goto L_1682d0;
        case 11: goto L_1682d0;
        case 12: goto L_1682d0;
        case 13: goto L_1682d0;
        case 14: goto L_1682d0;
        case 15: goto L_1682d0;
        case 16: goto L_168324;
    }
    goto L_168384;
L_1682d0:
    t8 = *G<u32>(r4 + 4);
    *G<u32>(t8 + 0x50) = *G<u32>(*G<u32>(r4 + 8) + 0x1dc);
    t11 = *G<u32>(r4 + 4);
    *G<u32>(t11 + 0x58) = *G<u32>(*G<u32>(r4 + 8) + 0x1e0);
    t14 = *G<u32>(r4 + 4);
    *G<u32>(t14 + 0x54) = *G<u32>(*G<u32>(r4 + 8) + 0x1e4);
    t17 = *G<u32>(r4 + 4);
    *G<u32>(t17 + 0x5c) = *G<u32>(*G<u32>(r4 + 8) + 0x1e8);
    t20 = *G<u32>(r4 + 0x10);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t20, 0));
    t22 = *G<u32>(r4 + 8);
    *G<u8>(t22 + 9) = 0;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_168384;
L_168324:
    t23 = *G<u32>(r4 + 0x14);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t23, 0, 0));
    t25 = *G<u32>(r4 + 0x10);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t25, 0, 0));
    t28 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
    HAND(Bgm_Update(0, *G<float>(0x2d1b38)));
    t30 = *G<u32>(r4 + 8);
    *G<u8>(t30 + 9) = 0;
    r5 = 0x2ed2a0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t30;
    r14 = 0;
L_168384:
    return 0;
}

// 0x1686f0: machine-generated draft
// not decompiled yet: sub_176B20, sub_1E1674, sub_1ED230, sub_20DC54
GFUNC(0x1686f0, u32, sub_1686F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x2de95c;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t2 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t4 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_176B20(*G<u32>(0x2ef830));
    t8 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x1d37838b));
    t10 = *G<u32>(0x2ef830);
    *G<u32>(t10 + 0xb78) = *G<u32>(t10 + 0xb88);
    return HAND(Game_Free(r0));
}

// 0x168780: machine-generated draft
// not decompiled yet: sub_286870
GFUNC(0x168780, u32, sub_168780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_286870(r0 + 4, 0, 0, r3, 0.0f, f1);
    return 0;
}

// 0x1688cc: machine-generated draft
// not decompiled yet: sub_1649A8, sub_176B20, sub_1E1674, sub_1ECB78, sub_286C9C, sub_286DBC
GFUNC(0x1688cc, u32, sub_1688CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t16{}, t2{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x2de984;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t2 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t3 = (u32)sub_286C9C(r0 + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_1ECB78(*G<u32>(0x2efa88), 0, 0);
    t7 = (u32)sub_176B20(*G<u32>(0x2ef830));
    t9 = (u32)sub_1649A8(*G<u32>(0x2ec890), 0, 0, 0, 0.0f);
    HAND(Pack_Release(*G<u32>(0x2ef998), 0xf2dd7c69));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0xfb501d1a));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x6f896e38));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0xf2321592));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x7bc0e50d));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0xb50a5ea9));
    t16 = (u32)sub_286DBC(r0 + 4, 0, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t16 - 4));
}

// 0x16b8b4: machine-generated draft
GFUNC(0x16b8b4, u32, sub_16B8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x16d5e0: machine-generated draft
// not decompiled yet: sub_1F2EA0
GFUNC(0x16d5e0, u32, sub_16D5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_16d678{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 4);
    r9 = t1;
    if (t1 != 0) {
        if (r2 != 0) {
            t2 = *G<u32>(0x2ec77c);
            if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
            r1 = ((t2 != 0) ? t3 : t2);
            if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 6))) {
                r11 = 0x2ec8d0;
                r7 = 0;
                r6 = r0 + 0x330;
                r8 = 0;
                r4 = 0;
                r10 = 1;
            L_16d628:
                t4 = *G<u8>((r6 + r4) + 0x70);
                r0 = t4;
                if (t4 != 0) {
                    t5 = *G<u32>(r11);
                    t7 = *G<u32>(*G<u32>(t5 + 0x218));
                    if (t7 > r4) { *G<u32>(t5 + 0x220) = r4; }
                    if (t7 > r4) { *G<u8>(t5 + 0x228) = r10; }
                    t8 = (u32)HAND(Cursor_ElementAddr(t5 + 0x214, ((t7 <= r4) ? 0xffffffff : r4)));
                    *G<u32>(t5 + 0x224) = t8;
                    t9 = *G<u8>(t8 + 0x26);
                    r0 = t9;
                    r1 = 0;
                    r5 = t5 + 0x214;
                    r2 = 0;
                    r14 = 0;
                    r8 = ((t9 > r7) ? (r4 & 0xff) : r8);
                    r7 = ((t9 > r7) ? t9 : r7);
                }
                cnd_16d678 = (s32)(r4 + 1) < (s32)0x16;
                r4 = r4 + 1;
                if (cnd_16d678) goto L_16d628;
                if (r8 != 0) {
                    t10 = *G<u32>(r11);
                    t12 = *G<u32>(*G<u32>(t10 + 0x218));
                    if (t12 > r8) { *G<u32>(t10 + 0x220) = r8; }
                    if (t12 > r8) { *G<u8>(t10 + 0x228) = r10; }
                    t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x214, ((t12 <= r8) ? 0xffffffff : r8)));
                    *G<u32>(t10 + 0x224) = t13;
                    t14 = *G<u8>(t13 + 0x2a);
                    *G<u32>(fr + 4) = t14;
                    r0 = t14;
                    r1 = 0;
                    r4 = t10 + 0x214;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
        return sub_1F2EA0(r9, *G<u32>(fr + 4), 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x16d6f0: machine-generated draft
// not decompiled yet: sub_2115A8
GFUNC(0x16d6f0, u32, sub_16D6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(r0 + 0x1cb) = 1;
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x1ca); }
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : 1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 1) == 0))) {
        t3 = (u32)sub_2115A8(r0);
        t4 = fcall(t3, r4, t3, r2, r3);
        if (t4 == 0) { *G<u8>(r4 + 0x1cb) = 0; }
        if (t4 != 0) { *G<u8>(r4 + 0x1ca) = 0; }
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x16d738: machine-generated draft
// not decompiled yet: sub_1E257C
GFUNC(0x16d738, u32, sub_16D738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_1E257C(r0, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x16d768: machine-generated draft
// not decompiled yet: sub_1DE8A8, sub_1DE90C, sub_1DE974, sub_1E4360, sub_1E454C, sub_1E4650, sub_1E4D30, sub_1F30B0, sub_1F3C04, sub_1F83FC, sub_1FCA48, sub_1FDF88, sub_27E188
GFUNC(0x16d768, u32, sub_16D768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 sv_16daf4_r6{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t120{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t39{}, t41{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t63{}, t68{}, t69{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t91{}, t94{}, t97{}, t98{}, t99{};
    float t24{}, t62{}, t64{}, t65{}, t66{}, t67{}, t70{}, t71{}, t74{}, t87{}, t90{}, t95{};
    bool cnd_16d910{}, cnd_16dd34{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x2ec8d0);
        t5 = *G<u32>(*G<u32>(t3 + 0xe4));
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u32>(t3 + 0xec) = (t2 << 0xb) >> 0x17; }
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u8>(t3 + 0xf4) = 1; }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0xe0, ((t5 <= ((t2 << 0xb) >> 0x17)) ? 0xffffffff : ((t2 << 0xb) >> 0x17))));
        *G<u32>(t3 + 0xf0) = t6;
        t8 = *G<u32>(*G<u32>(r5 + 0x1d0));
        t10 = (u32)sub_1E4650(*G<u32>(0x2ec77c), (t8 << 6) >> 0x1f, (t8 << 3) >> 0x1d);
        *G<u32>(fr + 0x28) = t10;
        t12 = *G<u32>(*G<u32>(r5 + 0x1d0));
        t13 = (0x76 != ((t12 << 0xb) >> 0x17)) && (((0x76 != ((t12 << 0xb) >> 0x17)) ? 0x77 : 0x76) != ((t12 << 0xb) >> 0x17));
        r0 = t12;
        r7 = 1;
        r1 = t12 << 0xb;
        r4 = t3 + 0xe0;
        r2 = ((0x76 != ((t12 << 0xb) >> 0x17)) ? 0x77 : 0x76);
        r14 = 0;
        r10 = 0x2ec77c;
        r3 = 0;
        r6 = 0x2ec780;
        f19 = 2.0f;
        f18 = 0.0f;
        f16 = 1.0f;
        if (t13 == 0) {
            t15 = *G<u8>(*G<u32>(r10) + 0x1ead);
            r0 = t15;
            r4 = 0;
            f20 = (((s32)t15 > (s32)0) ? 2000.0f : f20);
            r11 = (((s32)t15 > (s32)0) ? r6 : r11);
            if ((s32)t15 <= (s32)0) goto L_16d94c;
        L_16d840:
            t17 = (u32)sub_1DE974(*G<u32>(r10), r4);
            t18 = (u32)sub_1DE90C(t17 + 0x330, 0, 0);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r6 = t17;
            if (t18 != 0) {
                t20 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
                *G<float>(fr + 0x18) = f20;
                *G<float>(fr + 0x1c) = f18;
                *G<float>(fr + 0x20) = f18;
                t21 = (u32)sub_1FCA48(fr + 0x24, t20 + 0x14, fr + 0x18);
                t22 = *G<u32>(r11);
                t23 = *G<u32>(r6 + 4);
                t24 = *G<float>(t22 + 0x84);
                r0 = t23;
                r2 = 0;
                r1 = t22;
                r3 = 0;
                r14 = 0;
                f0 = t24;
                r8 = fr + 0x24;
                r9 = 2;
                r7 = 0;
                f17 = t24 * f19;
                if (t23 != 0) {
                    t25 = (u32)sub_1E454C(r6, r8, 0, 0, f18);
                    t26 = xr.r1;
                    if (t25 != 0) { *G<float>(r6 + 0x200) = f17; }
                    t27 = *G<u32>(r6 + 4);
                    r1 = t26;
                    r0 = t27;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t25 != 0) {
                        t28 = (u32)sub_1F30B0(r0, r9, 0, r3, f16, f18, 0, 0, f2, f3);
                        t29 = xr.r1;
                        *G<u8>(r6 + 0x210) = r7;
                        r2 = 0;
                        r1 = t29;
                        r0 = t28;
                        r3 = 0;
                        r14 = 0;
                    } else {
                        t30 = (u32)sub_1F3C04(r0, r8);
                        t31 = (u32)sub_1E4D30(r6, r7, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
                        t32 = xr.r1;
                        r1 = t32;
                        r0 = t31;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t34 = *G<u8>(*G<u32>(r10) + 0x1ead);
            cnd_16d910 = (s32)t34 > (s32)(r4 + 1);
            r0 = t34;
            r4 = r4 + 1;
            if (cnd_16d910) goto L_16d840;
        } else {
            if ((r0 & 0x1000000) == 0) goto L_16d968;
            t35 = (u32)sub_1E4360(r5, 0, 1, 0, 0.0f, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t35;
            r14 = 0;
        }
    L_16d94c:
        return vcall(r5, 8, 0, r2, r3);
    L_16d968:
        *G<u32>(fr + 0x3c) = 0;
        t39 = (u32)sub_1E4650(*G<u32>(r10), (r0 << 6) >> 0x1f, (r0 << 3) >> 0x1d);
        *G<u32>(fr + 0x2c) = t39;
        t41 = *G<u32>(*G<u32>(r5 + 0x1d0));
        t43 = (u32)sub_27E188(*G<u32>(r10), (t41 << 6) >> 0x1f, (t41 << 3) >> 0x1d);
        *G<u32>(fr + 0x30) = t43;
        t45 = *G<u32>(*G<u32>(r5 + 0x1d0));
        t47 = (u32)sub_1DE8A8(*G<u32>(r10), (t45 << 6) >> 0x1f, (t45 << 3) >> 0x1d);
        t48 = *G<u32>(r5 + 0x1d0);
        t49 = (u32)(s32)*G<s16>(t47 + 0x52);
        t50 = *G<u32>(t48);
        t51 = *G<u16>((t48 + (0x40 & (t50 >> 0x13))) + ((0x38 & (t50 >> 0x17)) + 8));
        t53 = *G<u8>(*G<u32>(r10) + 0x1eaf);
        r1 = (0x38 & (t50 >> 0x17)) + 8;
        r0 = t53;
        r8 = 0;
        r2 = 0x40 & (t50 >> 0x13);
        r3 = 0x38;
        r14 = 0;
        r12 = t49;
        r4 = 0;
        r11 = t51 + t49;
        if ((s32)t53 <= (s32)0) goto L_16d94c;
        f22 = f16;
        f20 = 0.5f;
        f17 = 10.0f;
        f21 = 60.0f;
    L_16da2c:
        t54 = *G<u32>(r10);
        t55 = *G<u32>((t54 + ((r4 & 0xff) << 2)) + 0x50);
        t56 = (u32)sub_1DE974(t54, t55 >> 0x1d);
        t58 = *G<u32>(*G<u32>(r5 + 0x1d0));
        r0 = *G<u32>(t56 + 4);
        r1 = lslr(1, (t55 >> 0x1d));
        r7 = t55 >> 0x1d;
        r2 = t58 << 0x14;
        r14 = 0;
        r9 = t56;
        if ((lslr(1, (t55 >> 0x1d)) & ((t58 << 0x14) >> 0x18)) != 0) {
            t60 = *G<u32>(fr + 0x30);
            t61 = *G<u32>(r0 + 0x10);
            t62 = *G<float>(r9 + 0x1c0);
            t63 = *G<u32>(t60 + 0x10);
            t64 = *G<float>(t61 + 0x14);
            t65 = *G<float>(t63 + 0x14);
            t66 = *G<float>(t61 + 0x1c);
            t67 = *G<float>(t63 + 0x1c);
            t68 = *G<u32>(fr + 0x2c);
            t69 = *G<u32>(0x2ec780);
            t70 = *G<float>(t68 + 0x1c0);
            t71 = *G<float>(t69 + 0x7c);
            t72 = *G<u8>(t69 + 0x94);
            t73 = *G<u8>(t69 + 0x95);
            *G<u32>(fr + 0x10) = 8;
            t74 = (((t64 - t65) * (t64 - t65)) + f18 * f18) + (t66 - t67) * (t66 - t67);
            *G<float>(fr + 0x14) = u2f(ftos(((sqrtf(t74) - ((t70 + t62) + f17)) / (t71 * f19))));
            r1 = 8;
            r2 = t61 + 0x14;
            f6 = t62;
            r0 = t73;
            f0 = u2f(ftos(((sqrtf(t74) - ((t70 + t62) + f17)) / (t71 * f19))));
            f1 = (sqrtf(t74) - ((t70 + t62) + f17)) / (t71 * f19);
            f2 = (t70 + t62) + f17;
            f3 = t67;
            f5 = t70;
            f4 = t71;
            r6 = t72;
            f16 = t71 * f19;
            if (t73 < t72) {
                r1 = r6;
                sv_16daf4_r6 = r0;
                r0 = r6;
                r6 = sv_16daf4_r6;
            }
            *G<u32>(fr + 4) = (r0 - r6) + 1;
            t75 = (u32)sub_1F83FC();
            t76 = *G<u32>(fr + 4);
            r0 = 0;
            r1 = t76;
            r14 = t75;
            if (t76 > 0x10000) {
                t77 = *G<u32>(r14);
                *G<u32>(r14) = 0x269ec3 + (((t77 * 0x343fd) + 0x269ec3) * 0x343fd);
                t78 = ((0x269ec3 + (((t77 * 0x343fd) + 0x269ec3) * 0x343fd)) >> 0x10) | ((((t77 * 0x343fd) + 0x269ec3) >> 0x10) << 0x10);
                t79 = (u32)sub_1FDF88(t78, r1);
                t80 = xr.r1;
                r2 = 0;
                r3 = 0;
                r0 = t80;
                r1 = t80;
                r14 = 0;
            } else {
                if (r1 != 0) {
                    t81 = *G<u32>(r14);
                    *G<u32>(r14) = (t81 * 0x343fd) + 0x269ec3;
                    t82 = (u32)sub_1FDF88(((t81 * 0x343fd) + 0x269ec3) >> 0x10, r1);
                    t83 = xr.r1;
                    r2 = 0;
                    r3 = 0;
                    r0 = t83;
                    r1 = t83;
                    r14 = 0;
                }
            }
            *G<float>(fr + 0x1c) = u2f(ftos(((float)(r0 + r6) * f20)));
            if ((s32)r11 <= (s32)0) { *G<u32>(fr + 0x10) = (((s32)r11 <= (s32)0) ? 0 : (r0 + r6)); }
            t84 = *G<u32>(fr + 0x14);
            t85 = *G<u32>(fr + 0x10);
            t86 = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0x20) = t84 + t85;
            t87 = *G<float>(r5 + 0x1c0);
            t88 = *G<u32>(fr + 0x28);
            t89 = (((s32)(r8 + (t86 - (t84 + t85))) < (s32)0) ? 0 : (r8 + (t86 - (t84 + t85))));
            t90 = *G<float>(t88 + 0x1c0);
            *G<u32>(fr + 4) = 2;
            *G<u32>(fr + 0x10) = 0;
            t91 = *G<u32>(r9 + 4);
            r0 = t91;
            f0 = (t90 + t87) + f17;
            r6 = r9;
            r1 = t86;
            f1 = t87;
            r8 = t89;
            r9 = (u32)(u16)t89;
            if (t91 != 0) {
                *G<u32>(fr + 0x3c) = *G<u32>(*G<u32>(fr + 0x28) + 0x320);
                t94 = *G<u32>(fr + 0x28);
                t95 = *G<float>(t94 + 0x324);
                *G<float>(fr + 0x40) = t95;
                *G<u32>(fr + 0x44) = *G<u32>(t94 + 0x328);
                t97 = *G<u16>(0x3ba + r6);
                t98 = (((t97 != 0x3d) && (t97 != 0x3e)) ? (t97 == 0x3f) : ((t97 == 0x3d) || (t97 == 0x3e)));
                t99 = (((t97 != 0x3d) && (t97 != 0x3e)) ? (t97 == 0x3f) : ((t97 == 0x3d) || (t97 == 0x3e)));
                if (t99 != 0) { *G<float>(fr + 0x40) = ((t98 != 0) ? (t95 + f21) : t95); }
                t100 = (u32)sub_1E454C(r6, fr + 0x3c, 0, 0, f0);
                t101 = xr.r1;
                r0 = t100;
                r1 = t101;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t100 != 0) {
                    *G<float>(r6 + 0x200) = f16;
                    if (r9 != 0) {
                        *G<u16>(0x212 + r6) = r9;
                        t102 = *G<u32>(fr + 4);
                        *G<u8>(r6 + 0x214) = t102;
                        r0 = t102;
                    } else {
                        t103 = *G<u32>(r6 + 4);
                        t105 = (u32)sub_1F30B0(t103, *G<u32>(fr + 4), 0, r3, f22, f18, 0, 0, f2, f3);
                        t106 = xr.r1;
                        r0 = t105;
                        r1 = t106;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t107 = *G<u8>(r6 + 0x211);
                    t108 = *G<u32>(fr + 0x10);
                    *G<u8>(r6 + 0x210) = t108;
                    *G<u8>(r6 + 0x211) = t107 | 1;
                    r0 = t107 | 1;
                    r1 = t108;
                } else {
                    t110 = (u32)sub_1F3C04(*G<u32>(r6 + 4), fr + 0x3c);
                    t112 = (u32)sub_1E4360(r6, *G<u32>(fr + 0x10), 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r0 = t112;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t113 = *G<u32>(r5 + 0x1d0);
            t114 = *G<u32>(r10);
            t115 = *G<u32>(fr + 0x20);
            t116 = *G<u32>(fr + 0x1c);
            t117 = *G<u32>(t113);
            *G<u32>(fr + 0x3c) = t115 + t116;
            t118 = *G<u16>(((t114 + (((t117 << 0x1c) >> 0x1d) << 6)) + (r7 << 3)) + 0xdfc);
            r0 = t118;
            r1 = t114;
            r2 = t115 + t116;
            r3 = t116;
            r11 = r11 - t118;
        }
        t120 = *G<u8>(*G<u32>(r10) + 0x1eaf);
        cnd_16dd34 = (s32)t120 > (s32)(r4 + 1);
        r0 = t120;
        r4 = r4 + 1;
        if (cnd_16dd34) goto L_16da2c;
        goto L_16d94c;
    }
    return r0;
}

// 0x16dd68: machine-generated draft
// not decompiled yet: sub_1E2430
GFUNC(0x16dd68, u32, sub_16DD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_1E2430(r0, r1);
    }
    return r0;
}

// 0x16dd7c: machine-generated draft
// not decompiled yet: sub_1DE6B8, sub_1DE860, sub_1DE8A8, sub_1DE974, sub_1E4650, sub_1E469C
GFUNC(0x16dd7c, u32, sub_16DD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t86{}, t87{}, t89{}, t9{}, t91{}, t93{}, t94{}, t95{};
    bool cnd_16ded8{}, cnd_16e11c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x1d0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(0x2ec8d0);
        t5 = *G<u32>(*G<u32>(t3 + 0xe4));
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u32>(t3 + 0xec) = (t2 << 0xb) >> 0x17; }
        if (t5 > ((t2 << 0xb) >> 0x17)) { *G<u8>(t3 + 0xf4) = 1; }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0xe0, ((t5 <= ((t2 << 0xb) >> 0x17)) ? 0xffffffff : ((t2 << 0xb) >> 0x17))));
        *G<u32>(t3 + 0xf0) = t6;
        t7 = *G<u32>(r4 + 0x1d0);
        t8 = *G<u16>(t6 + 0x1a);
        t9 = *G<u16>(t6 + 0x18);
        t10 = *G<u32>(t7);
        *G<u32>(fr + 4) = t8;
        t11 = *G<u16>(t6 + 0x1c);
        *G<u32>(fr + 0) = t11;
        t12 = *G<u16>(t6 + 0x1e);
        *G<u32>(fr + 0xc) = t12;
        r0 = t12;
        r11 = 0x2ec8d0;
        r9 = 1;
        r1 = t10;
        r5 = t3 + 0xe0;
        r2 = t11;
        r14 = 0;
        r8 = t9;
        r10 = 0x2ec77c;
        if ((t10 & 0x1000000) != 0) {
            t13 = (u32)sub_1E469C(r4, 0, r8, r3, f0, f1);
            t15 = (u32)sub_1E469C(r4, 2, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t15;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = (u32)sub_1DE8A8(*G<u32>(r10), (r1 << 6) >> 0x1f, (r1 << 3) >> 0x1d);
            t18 = (u32)(s32)*G<s16>(t17 + 0x52);
            t20 = *G<u8>(*G<u32>(r10) + 0x1ead);
            r0 = t20;
            r2 = (r1 << 3) >> 0x1d;
            r3 = 0;
            r14 = 0;
            r7 = t18;
            r5 = 0;
            r1 = 0;
            if ((s32)t20 > (s32)0) {
            L_16de60:
                t21 = *G<u32>(r10);
                t22 = *G<u32>((t21 + ((r5 & 0xff) << 2)) + 0x50);
                t23 = (u32)sub_1DE974(t21, t22 >> 0x1d);
                t25 = *G<u32>(*G<u32>(r4 + 0x1d0));
                r0 = t25 << 0x14;
                r1 = lslr(r9, (t22 >> 0x1d));
                r6 = t22 >> 0x1d;
                r2 = 0;
                r14 = 0;
                r3 = t23;
                if ((lslr(r9, (t22 >> 0x1d)) & ((t25 << 0x14) >> 0x18)) != 0) {
                    if ((s32)r7 > (s32)0) {
                        t26 = (u32)sub_1E469C(r3, 0, r8, r3, f0, f1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t26;
                        r3 = 0;
                        r14 = 0;
                    }
                    t27 = *G<u32>(r4 + 0x1d0);
                    t28 = *G<u32>(r10);
                    t30 = *G<u16>(((t28 + (((*G<u32>(t27) << 0x1c) >> 0x1d) << 6)) + (r6 << 3)) + 0xdfc);
                    r0 = t30;
                    r1 = t28;
                    r7 = r7 - t30;
                }
                t32 = *G<u8>(*G<u32>(r10) + 0x1ead);
                cnd_16ded8 = (s32)t32 > (s32)(r5 + 1);
                r0 = t32;
                r5 = r5 + 1;
                if (cnd_16ded8) goto L_16de60;
            }
        }
        t34 = *G<u32>(*G<u32>(r4 + 0x1d0));
        t36 = (u32)sub_1E4650(*G<u32>(r10), (t34 << 6) >> 0x1f, (t34 << 3) >> 0x1d);
        t38 = (u32)sub_1E469C(t36, 2, *G<u32>(fr + 0), 0, f0, f1);
        t40 = *G<u32>(*G<u32>(r4 + 0x1d0));
        r0 = t40;
        r1 = t40 << 3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (t40 << 3) >> 0x1d;
        r8 = (t40 << 3) >> 0x1d;
        if ((t40 & 0x20000000) != 0) {
            t41 = *G<u32>(r10);
            t42 = *G<u8>((t41 + ((r0 << 6) >> 0x1f)) + 0x1eac);
            r1 = t41;
            r0 = t42;
            r5 = 0;
            r8 = t42 - 1;
        }
        *G<u32>(fr + 8) = 0;
        r0 = 0;
        if ((s32)r5 <= (s32)r8) {
        L_16df6c:
            t44 = *G<u32>(*G<u32>(r4 + 0x1d0));
            t46 = (u32)sub_1E4650(*G<u32>(r10), (t44 << 6) >> 0x1f, r5);
            *G<u32>(fr + 0) = t46;
            t48 = *G<u32>(*G<u32>(r4 + 0x1d0));
            r0 = t48;
            r2 = r5;
            r1 = (t44 << 6) >> 0x1f;
            r3 = 0;
            r14 = 0;
            if ((t48 & 0x2000000) == 0) {
                t49 = *G<u32>(fr + 0);
                t51 = (u32)sub_1DE860(*G<u32>(r10), r5);
                *G<u32>(fr + 0x10) = t51;
                t53 = *G<u32>(r11);
                t54 = *G<u16>(t49 + 0x3ba);
                t56 = *G<u32>(*G<u32>(t53 + 0x49c));
                if (t56 > t54) { *G<u32>(t53 + 0x4a4) = t54; }
                if (t56 > t54) { *G<u8>(t53 + 0x4ac) = ((t56 > t54) ? 1 : t56); }
                t57 = (u32)HAND(Cursor_ElementAddr(t53 + 0x498, ((t56 <= t54) ? 0xffffffff : t54)));
                *G<u32>(t53 + 0x4a8) = t57;
                t59 = *G<u32>(*G<u32>(r4 + 0x1d0));
                r0 = t57;
                r1 = t59;
                r6 = t49 + 0x330;
                r2 = 0;
                r14 = 0;
                r7 = t53 + 0x498;
                r9 = t57;
                if ((t59 & 0x1000000) != 0) {
                    t60 = *G<u8>(r6 + 0x7d);
                    r0 = t60;
                    if (t60 == 0) goto L_16e04c;
                    *G<u32>(fr + 8) = 1;
                    t61 = *G<u16>(r9 + 0x22);
                    t63 = (u32)sub_1E469C(*G<u32>(fr + 0), 1, t61, r3, f0, f1);
                    t64 = *G<u16>(r9 + 0x22);
                    r0 = *G<u32>(fr + 0x10);
                    r1 = 1;
                    r2 = t64;
                    r3 = 0;
                    r14 = 0;
                    goto L_16e118;
                }
                t66 = *G<u8>(r6 + 0x7c);
                r0 = t66;
                if (t66 != 0) {
                    t67 = *G<u32>(r4 + 0x414);
                    r0 = t67;
                    if ((t67 & 0x100) == 0) goto L_16e0d8;
                }
            L_16e04c:
                t68 = *G<u32>(r11);
                t69 = *G<u16>(r6 + 0x88);
                t71 = *G<u32>(*G<u32>(t68 + 0x50c));
                if (t71 > t69) { *G<u32>(t68 + 0x514) = t69; }
                if (t71 > t69) { *G<u8>(t68 + 0x51c) = ((t71 > t69) ? 1 : t71); }
                t72 = (u32)HAND(Cursor_ElementAddr(t68 + 0x508, ((t71 <= t69) ? 0xffffffff : t69)));
                *G<u32>(t68 + 0x518) = t72;
                t73 = *G<u32>(r6 + 0xe4);
                r0 = t72;
                r1 = t73;
                r7 = t68 + 0x508;
                r2 = 0;
                r14 = 0;
                if ((t73 & 0x400000) != 0) {
                    t74 = *G<u32>(r4 + 0x1d0);
                    t75 = *G<u32>(t74 + (0xc + (r5 << 3)));
                    r2 = t74;
                    r1 = t75;
                    if ((t75 & 0x200) != 0) {
                        t76 = *G<u16>(r0 + 0x1c);
                        t78 = (u32)sub_1E469C(*G<u32>(fr + 0), 0, t76, r3, f0, f1);
                        r2 = 0;
                        r0 = t78;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t79 = *G<u32>(fr + 0);
            t81 = (u32)sub_1E469C(t79, 1, *G<u32>(fr + 4), r3, f0, f1);
            t83 = *G<u32>(*G<u32>(r4 + 0x1d0));
            r0 = t83;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if ((t83 & 0x2000000) == 0) goto L_16e104;
            goto L_16e11c;
        L_16e0d8:
            t84 = *G<u16>(r9 + 0x20);
            t86 = (u32)sub_1E469C(*G<u32>(fr + 0), 1, t84, r3, f0, f1);
            t87 = *G<u16>(r9 + 0x20);
            t89 = (u32)sub_1DE6B8(*G<u32>(fr + 0x10), 1, t87);
            r2 = 0;
            r0 = t89;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_16e11c;
        L_16e104:
            t91 = (u32)sub_1DE860(*G<u32>(r10), r5);
            t93 = *G<u32>(fr + 4);
            r0 = t91;
            r1 = 1;
            r2 = t93;
            r14 = 0;
        L_16e118:
            t94 = (u32)sub_1DE6B8(r0, r1, r2);
            r0 = t94;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_16e11c:
            cnd_16e11c = (s32)(r5 + 1) <= (s32)r8;
            r5 = r5 + 1;
            if (cnd_16e11c) goto L_16df6c;
            t95 = *G<u32>(fr + 8);
            r0 = t95;
            if (t95 != 0) {
                return sub_1E469C(r4, 1, *G<u32>(fr + 0xc), r3, f0, f1);
            }
        }
    }
    return r0;
}

// 0x16e15c: machine-generated draft
GFUNC(0x16e15c, u32, sub_16E15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    r5 = r0;
    r7 = 0x2ec8d0;
    r6 = 1;
    r4 = t1 + 0x620;
    r0 = t1;
    if ((s32)r1 >= (s32)0) {
        t3 = *G<u32>(*G<u32>(r4 + 4));
        if (t3 > r1) { *G<u32>(r4 + 0xc) = r1; }
        if (t3 > r1) { *G<u8>(r4 + 0x14) = r6; }
        r0 = t3;
        if (t3 > r1) goto L_16e198;
    }
    r1 = 0xffffffff;
L_16e198:
    t4 = (u32)HAND(Cursor_ElementAddr(r4, r1));
    *G<u32>(r4 + 0x10) = t4;
    t5 = *G<u32>(r7);
    t6 = *G<u16>(t4 + 4);
    t8 = *G<u32>(*G<u32>(t5 + 0x3c));
    if (t8 > t6) { *G<u32>(t5 + 0x44) = t6; }
    if (t8 > t6) { *G<u8>(t5 + 0x4c) = r6; }
    t9 = (u32)HAND(Cursor_ElementAddr(t5 + 0x38, ((t8 <= t6) ? 0xffffffff : t6)));
    *G<u32>(t5 + 0x48) = t9;
    t10 = *G<u8>(t9 + 0x26);
    t11 = *G<u32>(r5 + 4);
    if ((t10 & 0x40) != 0) { t12 = *G<u32>(t11 + 0x7c); }
    return (((t10 & 0x40) != 0) ? t12 : t11);
}

// 0x16e1ec: machine-generated draft
// not decompiled yet: sub_14F40C, sub_1E24DC, sub_1E469C, sub_1F3F60
GFUNC(0x16e1ec, u32, sub_16E1EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t11{}, t13{}, t2{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x418) = r1;
    t2 = (u32)sub_14F40C(*G<u32>(0x2ef478) + 0x48, r1, r0 + 0x330, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r1);
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 1;
    t5 = (u32)sub_1E24DC((u32)(u16)t4, 0x607, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r0 + 4) = t5;
    *G<u32>(r0 + 8) = *G<u32>(t5 + 0xa4);
    *G<float>(t5 + 0xa8) = 1.0f;
    t7 = *G<u8>(r0 + 0x398);
    t8 = *G<u32>(0x2ec8d0);
    t10 = *G<u32>(*G<u32>(t8 + 0x1a8));
    if (t10 > t7) { *G<u32>(t8 + 0x1b0) = t7; }
    if (t10 > t7) { *G<u8>(t8 + 0x1b8) = 1; }
    t11 = (u32)HAND(Cursor_ElementAddr(t8 + 0x1a4, ((t10 <= t7) ? 0xffffffff : t7)));
    *G<u32>(t8 + 0x1b4) = t11;
    *G<float>(r0 + 0x1c0) = (float)*G<u16>(t11 + 0xe);
    t13 = *G<u16>(t11 + 0xc);
    *G<float>(r0 + 0x1c4) = (float)t13;
    return sub_1E469C(r0, 3, 0x202, 0, (float)t13, 0.0f);
}

// 0x16e2d8: machine-generated draft
// not decompiled yet: sub_1F2F80, sub_1F34A4, sub_29153C
GFUNC(0x16e2d8, u32, sub_16E2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f2{}, f16{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r12 = r2;
    r4 = t1;
    if (t1 != 0) {
        f2 = 0.0f;
        f16 = ((r1 == 0) ? 0.0f : ((r1 != 0) ? 1.0f : f16));
        if (f0 == 0.0f) {
            t2 = (u32)sub_29153C(r4);
            return sub_1F34A4(r4, 0, 0, 0, f16);
        }
        return sub_1F2F80(r4, r12, 0, 0, f16, f0, 0, 0, f2);
    }
    return r0;
}

// 0x16e3d4: machine-generated draft
GFUNC(0x16e3d4, u32, sub_16E3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x2defdc;
    t2 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 0x30c)));
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 != 0) {
        t5 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0xc) = 0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)HAND(VecDtor(r4 + 0x178, 0x163f60, 8, 5));
    t7 = (u32)HAND(VecDtor(r4 + 0x10, 0x1d5594, 0x48, 5));
    return r4;
}

// 0x175090: machine-generated draft
// not decompiled yet: sub_1DC8B8, sub_1E98B4, sub_20DCD8, sub_2883C4
GFUNC(0x175090, u32, sub_175090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t14{}, t17{}, t19{}, t20{}, t22{}, t23{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1461);
    r4 = r0 + 0x1461;
    r5 = 0;
    r1 = t1;
    r6 = ((t1 == 0) ? 0x2ef784 : r6);
    r7 = ((t1 == 0) ? 0x2ef758 : r7);
    if (t1 != 0) {
        if (r1 != 2) goto L_1751d4;
    } else {
    L_1750c0:
        t4 = (u32)sub_1E98B4(*G<u32>(*G<u32>(r6)), 2);
        r0 = t4;
        r1 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_20DCD8(*G<u32>(r7));
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1750c0;
        }
        t8 = (u32)sub_1DC8B8(0xc34, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t8;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t8 == 0) goto L_1751a8;
        *G<u32>(fr + 0) = 0;
        HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x11, 0, fr + 0));
        *G<u32>(fr + 0) = *G<u32>(fr + 0) | 1;
        HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x11, 0, fr + 0));
        t14 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(r6)), 0, 1, 2, 0.10000000149011612f));
        r8 = 0x2ef478;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    L_17516c:
        t17 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(r6)), 2));
        r0 = t17;
        r1 = 0;
        r14 = 0;
        if (t17 == 0) goto L_175194;
        r0 = 1;
    L_17518c:
        *G<u8>(r4) = r0;
        goto L_1751d4;
    L_175194:
        t19 = (u32)sub_20DCD8(*G<u32>(r7));
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17516c;
    L_1751a8:
        t22 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
        r0 = 3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17518c;
    }
    t23 = (u32)sub_2883C4(r0 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t23;
L_1751d4:
    return HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), r5 ^ 1));
}

// 0x175204: machine-generated draft
// not decompiled yet: sub_1F7AA8, sub_286E08, sub_287B14
GFUNC(0x175204, u32, sub_175204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t3{}, t5{}, t7{};
    float t13{}, t4{};
    bool cnd_175234{};
    t1 = *G<u8>(r0 + 0x1461);
    r5 = r0 + 0x1461;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) {
            if (r0 == 2) goto L_1752d0;
            cnd_175234 = r0 == 3;
            r0 = ((r0 == 3) ? 1 : r0);
            if (cnd_175234) goto L_1752c8;
        } else {
            t3 = (u32)sub_1F7AA8(0, 0, 0, r3, *G<float>(0x2d1b38), f1, 0, 0, f2, f3);
            t4 = xr.s0;
            t5 = (u32)sub_286E08(r4 + 4, 0, 0, 0, t4);
            t7 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x10));
            *G<u8>(*G<u32>(0x2ef760) + 0x30) = ((t7 == 0) ? 0 : 1) ^ 1;
            HAND(Ui_SelectElement(7));
            t11 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 2, 0.30000001192092896f));
            *G<u8>(r5) = 2;
            r0 = 2;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = 0;
L_1752c8:
    return r0;
L_1752d0:
    t13 = *G<float>(*G<u32>(0x2ef744));
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t13));
    return sub_287B14(r4 + 4, 0, 0, 0, t13, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x17531c: machine-generated draft
// not decompiled yet: sub_1694BC, sub_29FAC4
GFUNC(0x17531c, u32, sub_17531C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t6{}, t8{};
    bool cnd_175338{};
    t1 = *G<u8>(r0 + 0x1460);
    r4 = r0 + 0x1460;
    r5 = 0x2ef760;
    r0 = t1;
    if (t1 == 0) goto L_175358;
    cnd_175338 = r0 != 1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_175338)) {
        t3 = (u32)sub_29FAC4(*G<u32>(r5));
        r0 = ((t3 != 0) ? 1 : t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_175354:
    return r0;
L_175358:
    t6 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 2));
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 == 0) goto L_175354;
    t8 = (u32)sub_1694BC(*G<u32>(r5));
    *G<u8>(r4) = *G<u8>(r4) + 1;
    return 0;
}

// 0x17539c: machine-generated draft
GFUNC(0x17539c, u32, sub_17539C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, 0.30000001192092896f));
    return 1;
}

// 0x175534: machine-generated draft
// not decompiled yet: sub_162D30, sub_1D43D8, sub_1DC82C, sub_1E1674, sub_1ECB78, sub_1ED230, sub_20DC54, sub_288574
GFUNC(0x175534, u32, sub_175534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_1755c4{};
    *G<u32>(r0) = 0x2dea40;
    t2 = (u32)sub_1DC82C(*G<u32>(0x2efa58) + 0xa2c);
    t3 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t5 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_1D43D8(r0 + 4);
    t8 = (u32)sub_1ECB78(*G<u32>(0x2efa88), 0, 0);
    t10 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    *G<u8>(*G<u32>(0x2ef760) + 0x30) = 1;
    t12 = (u32)sub_162D30();
    t13 = *G<u32>(r0 + 0x1438);
    r5 = r0 + 0x1438;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = (((s32)t13 > (s32)0) ? 0x2ef998 : r6);
    r0 = t13;
    if ((s32)t13 > (s32)0) {
    L_1755c4:
        t14 = *G<u32>((r5 + (r4 << 2)) + 4);
        HAND(Pack_Release(*G<u32>(r6), t14));
        t16 = *G<u32>(r5);
        cnd_1755c4 = (s32)t16 > (s32)(r4 + 1);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1755c4) goto L_1755c4;
    }
    t17 = (u32)sub_288574(r5 - 0x1434, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t17 - 4));
}

// 0x175618: machine-generated draft
GFUNC(0x175618, u32, sub_175618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), 1));
}

// 0x17562c: machine-generated draft
GFUNC(0x17562c, u32, sub_17562C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef744));
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t2));
    return 0;
}

// 0x175658: machine-generated draft
// not decompiled yet: sub_1694BC, sub_29FAC4
GFUNC(0x175658, u32, sub_175658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t6{}, t8{};
    bool cnd_175670{};
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r5 = 0x2ef760;
    r0 = t1;
    if (t1 == 0) goto L_175690;
    cnd_175670 = r0 != 1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_175670)) {
        t3 = (u32)sub_29FAC4(*G<u32>(r5));
        r0 = ((t3 != 0) ? 1 : t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_17568c:
    return r0;
L_175690:
    t6 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 2));
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 == 0) goto L_17568c;
    t8 = (u32)sub_1694BC(*G<u32>(r5));
    *G<u8>(r4 + 0xe) = *G<u8>(r4 + 0xe) + 1;
    return 0;
}

// 0x1756d4: machine-generated draft
GFUNC(0x1756d4, u32, sub_1756D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 2, 0.30000001192092896f));
    return 1;
}

// 0x1759e8: machine-generated draft
// not decompiled yet: sub_176B20, sub_1DC7F0, sub_1E1674, sub_1ED230, sub_20DC54
GFUNC(0x1759e8, u32, sub_1759E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x2dea68;
    t2 = (u32)sub_1DC7F0(*G<u32>(0x2ef870), 1);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t4 = (u32)sub_1E1674(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t6 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_176B20(*G<u32>(0x2ef830));
    t10 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0xcd9498cf));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x6f896e38));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x90eacc05));
    return HAND(Game_Free(r0));
}

// 0x175a98: machine-generated draft
// not decompiled yet: sub_142B14, sub_1443A0, sub_1E6CBC, sub_1ED628, sub_28057C
GFUNC(0x175a98, u32, sub_175A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_28057C(*G<u32>(0x2ec77c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 4);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(0x2ef478);
            t5 = *G<u8>(t4 + 0x3ee);
            r6 = 0x2ef478;
            r0 = t4;
            r1 = t5;
            r5 = ((t5 != 0) ? 5 : r5);
            if (t5 == 0) {
                t6 = *G<u8>(0x110a + r0);
                r1 = t6;
                r5 = 3;
                if (t6 != 0) {
                    t8 = (u32)sub_1ED628(*G<u16>(r0 + 0x1108), r1);
                    t9 = xr.r1;
                    r0 = t8;
                    r1 = t9;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t10 = (u32)sub_1443A0();
                if (t10 != 0) { t11 = (u32)sub_142B14(); }
                r0 = ((t10 != 0) ? t11 : t10);
                r14 = 0;
            }
            *G<u8>(*G<u32>(r6) + 0x110a) = 0;
            t14 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), r5, 0));
            *G<u8>(r4 + 4) = 1;
            r0 = 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return sub_1E6CBC(*G<u32>(0x2ef830), 0, r2, r3, f0, f1, 0, 0, f2, f3);
}
