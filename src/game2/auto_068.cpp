// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3144c0: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3144c0, u32, sub_3144C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x541174);
    r5 = r0;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = 0x541174;
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x78, f0, 0.0f, 0, 0, f2);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_322234(r0, 0x78);
            *G<u32>(r4 + 4) = 0x2600;
            *G<u32>(r4) = 0x2600;
            *G<u32>(r4 + 8) = 0x2901;
            *G<u32>(r4 + 0xc) = 0x2901;
            *G<float>(r4 + 0x24) = 0.0f;
            *G<float>(r4 + 0x28) = 0.0f;
            *G<u32>(r4 + 0x2c) = 0;
            *G<u32>(r4 + 0x14) = 0xfffffc18;
            *G<float>(r4 + 0x20) = 0.0f;
            *G<float>(r4 + 0x1c) = 0.0f;
            *G<float>(r4 + 0x18) = 0.0f;
            *G<u32>(r4 + 0x74) = r5;
            r1 = 0x2901;
            r0 = 0x2600;
            r2 = 0;
            r3 = 0xfffffc18;
            r14 = 0;
            f0 = 0.0f;
        }
    }
    return r4;
}

// 0x314558: machine-generated draft
GFUNC(0x314558, u32, sub_314558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_314580{}, cnd_31461c{};
    u32 fl_314558a{}, fl_314558b{};
    t1 = *G<u32>(0x541178);
    fl_314558a = r0;
    fl_314558b = 0x2010000;
    r4 = r1;
    r5 = 0x541178;
    r2 = 0x2010000;
    r6 = 0x101;
    r12 = t1;
    r1 = r0 - 0x2010000;
    if (r0 == 0x2010000) goto L_3145e8;
    if ((s32)fl_314558a <= (s32)fl_314558b) {
        cnd_314580 = r0 == (r6 << 0x10);
        r0 = r0 - (r6 << 0x10);
        if (cnd_314580) goto L_3145c4;
        if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_3145fc;
        goto L_3145e8;
    }
    if ((r1 != 0x10000) && (r1 != 0x20000)) goto L_3145e8;
    t2 = *G<u32>(r4);
    r3 = t2;
    if ((t2 == 0) || (r12 == 0)) goto L_3145e8;
    t3 = *G<u32>(r4 + 0x3c);
    t4 = *G<u32>(r4 + 0x40);
    r0 = t3;
    r1 = r6;
    r2 = t4;
    goto L_3145e4;
L_3145c4:
    t5 = *G<u32>(r4 + 4);
    r3 = t5;
    if (t5 == 0) goto L_3145e8;
    if (r12 == 0) goto L_3145e8;
L_3145d8:
    r2 = *G<u32>(r4 + 0x40);
    r1 = r6;
    r0 = 0x10000;
L_3145e4:
    t7 = fcall(r12, r0, r1, r2, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3145e8:
    *G<u32>(r4) = 0;
    *G<u32>(r4 + 4) = 0;
    *G<u32>(r4 + 8) = 0;
    return 0;
L_3145fc:
    t8 = *G<u32>(r4);
    r3 = t8;
    if (!((t8 == 0) || (r12 == 0))) {
        t9 = *G<u32>(r4 + 0x3c);
        t11 = fcallx(r12, t9, r6, *G<u32>(r4 + 0x40), r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 4);
    if (t12 != 0) { t13 = *G<u32>(r5); }
    cnd_31461c = (t12 == 0) || (((t12 != 0) ? t13 : r12) == 0);
    r3 = t12;
    r12 = ((t12 != 0) ? t13 : r12);
    if (cnd_31461c) goto L_3145e8;
    goto L_3145d8;
}

// 0x314640: machine-generated draft
GFUNC(0x314640, u32, sub_314640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3146a8{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x54cc9c);
    t2 = *G<u32>(t1);
    r1 = t2;
    r4 = t1;
    r6 = ((t2 != 0) ? 0x54cfb4 : r6);
    r2 = ((t2 != 0) ? 0 : r2);
    if (t2 != 0) {
    L_314668:
        r3 = 0;
    L_31466c:
        t3 = *G<u32>((r1 + (r3 << 4)) + 0xc);
        r12 = r1 + (r3 << 4);
        r5 = t3;
        if (t3 == r0) {
            t4 = *G<u32>(r4 + 8);
            r5 = t4;
            if (t4 == r1) {
                t5 = *G<u32>(r6);
                t6 = *G<u32>(t5);
                *G<u32>(t5) = t6 | 1;
                r5 = t5;
                r7 = t6 | 1;
            }
            *G<u32>(r12 + 0xc) = r2;
            *G<u32>(r12) = r2;
            *G<u32>(r12 + 4) = r2;
            *G<u32>(r12 + 8) = r2;
        }
        cnd_3146a8 = (s32)(r3 + 1) < (s32)2;
        r3 = r3 + 1;
        if (cnd_3146a8) goto L_31466c;
        t7 = *G<u32>(r1 + 0x24);
        r1 = t7;
        if (t7 != 0) goto L_314668;
    }
    return r0;
}

// 0x3146d0: machine-generated draft
GFUNC(0x3146d0, u32, sub_3146D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r0 < 0x20) {
        t1 = *G<u32>(0x54cfdc);
        t2 = *G<u32>((t1 + (r0 << 2)) + 0x828);
        if (t2 != 0) { t3 = *G<u32>(t2); }
        r1 = t1;
        r0 = ((t2 != 0) ? t3 : t2);
        if (t2 != 0) goto L_3146f8;
    }
    r0 = 0;
L_3146f8:
    return r0;
}

// 0x314700: machine-generated draft
GFUNC(0x314700, u32, sub_314700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_314778{}, cnd_3147ac{}, cnd_3147c8{};
    t1 = *G<u32>(0x54cc90);
    t2 = *G<u32>(0x54cc94);
    t3 = t2 <= ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8);
    if (t3 != 0) { *G<u32>(0x54cc90) = t2; }
    r4 = (t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8;
    r12 = t2;
    r6 = 0x54cc90;
    r3 = t1;
    if (t3 == 0) {
        r5 = 0;
        r7 = ((r1 > 0) ? 0xfff00000 : r7);
        if (r1 > 0) {
        L_31473c:
            *G<u32>(r3) = *G<u32>(r2 + (r5 << 2));
            t5 = (r7 + ((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) << 0x14)) | (r0 + r5);
            *G<u32>(r3 + 4) = (t5 | 0x80000000) | 0xf0000;
            t6 = ((((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1) + 0x80000001) >= ((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1)) || ((((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1) + 0x80000001) == 0);
            r12 = (r2 + (r5 << 2)) + 4;
            r8 = (t5 | 0x80000000) | 0xf0000;
            r4 = (((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1;
            r3 = r3 + 8;
            r9 = r0 + r5;
            if (t6 == 0) {
            L_314778:
                *G<u32>(r3) = *G<u32>(r12);
                t8 = *G<u32>(r12 + 4);
                *G<u32>(r3 + 4) = t8;
                cnd_314778 = r4 != 1;
                r8 = t8;
                r12 = r12 + 8;
                r4 = r4 - 1;
                r3 = r3 + 8;
                if (cnd_314778) goto L_314778;
            } else {
                r9 = r4 << 1;
                if ((s32)(r4 << 1) > (s32)0) {
                    r12 = r12 - 4;
                    r8 = r3 - 4;
                    r9 = (u32)((s32)r9 >> 1);
                L_3147ac:
                    *G<u32>(r8 + 4) = *G<u32>(r12 + 4);
                    t10 = *G<u32>(r12 + 8);
                    *G<u32>(r8 + 8) = t10;
                    cnd_3147ac = r9 != 1;
                    r10 = t10;
                    r9 = r9 - 1;
                    r12 = r12 + 8;
                    r8 = r8 + 8;
                    if (cnd_3147ac) goto L_3147ac;
                    r3 = r3 + (r4 << 3);
                }
            }
            cnd_3147c8 = (r5 + 0x80) < r1;
            r5 = r5 + 0x80;
            if (cnd_3147c8) goto L_31473c;
        }
        *G<u32>(r6) = r3;
    }
    return r0;
}

// 0x3147e4: machine-generated draft
// not decompiled yet: sub_30EE60
GFUNC(0x3147e4, u32, sub_3147E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_314868{}, cnd_3148c8{}, cnd_314928{}, cnd_314954{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(0x54cc90);
    t2 = *G<u32>(0x54cc94);
    t3 = t2 <= ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8);
    t4 = ((t3 != 0) ? 0x54cc90 : ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8));
    if (t3 != 0) { *G<u32>(t4) = t2; }
    r9 = r0;
    r8 = r1;
    r2 = r1 >> 7;
    r4 = t1;
    r0 = t2;
    r1 = t4;
    if (t3 == 0) {
        r7 = 0;
        if (r8 > 0) {
        L_31482c:
            t5 = *G<u32>(fr + 8);
            *G<u32>(r4) = *G<u32>(t5 + (r7 << 2));
            t7 = ((0xfff00000 + ((((r8 - r7) > 0x80) ? 0x80 : (r8 - r7)) << 0x14)) | r9) | 0xf0000;
            *G<u32>(r4 + 4) = t7;
            r0 = t7;
            r5 = (t5 + (r7 << 2)) + 4;
            r1 = 0xfff00000;
            r4 = r4 + 8;
            r6 = (((r8 - r7) > 0x80) ? 0x80 : (r8 - r7)) & 0xfffffffe;
            if ((((((r8 - r7) > 0x80) ? 0x80 : (r8 - r7)) & 0xfffffffe) & 0xe) != 0) {
            L_314868:
                t8 = *G<u32>(r5);
                *G<u32>(r4) = t8;
                t9 = *G<u32>(r5 + 4);
                *G<u32>(r4 + 4) = t9;
                cnd_314868 = ((r6 - 2) & 0xe) != 0;
                r0 = t8;
                r5 = r5 + 8;
                r6 = r6 - 2;
                r4 = r4 + 8;
                r1 = t9;
                if (cnd_314868) goto L_314868;
            }
            r10 = ((((r6 + 0x80000001) < r6) && ((r6 + 0x80000001) != 0)) ? 0x10 : r10);
            if (!(((r6 + 0x80000001) >= r6) || ((r6 + 0x80000001) == 0))) {
            L_314890:
                t10 = ((((s32)(u32)((s32)(r4 - r5) >> 2) > (s32)0) && ((s32)r10 > (s32)(u32)((s32)(r4 - r5) >> 2))) ? 0 : (r4 - r5));
                r0 = t10;
                r6 = r6 - 0x10;
                r1 = (u32)((s32)(r4 - r5) >> 2);
                if (!(((s32)(u32)((s32)(r4 - r5) >> 2) > (s32)0) && ((s32)r10 > (s32)(u32)((s32)(r4 - r5) >> 2)))) {
                    t11 = (u32)sub_30EE60(r4, r5, 0x40);
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r3 = 0;
                    r14 = 0;
                    r5 = r5 + 0x40;
                    r4 = r4 + 0x40;
                } else {
                L_3148c8:
                    *G<u32>(r4) = *G<u32>(r5);
                    t13 = *G<u32>(r5 + 4);
                    *G<u32>(r4 + 4) = t13;
                    cnd_3148c8 = (s32)(r0 + 2) < (s32)0x10;
                    r1 = t13;
                    r5 = r5 + 8;
                    r0 = r0 + 2;
                    r4 = r4 + 8;
                    if (cnd_3148c8) goto L_3148c8;
                }
                if (r6 != 0) goto L_314890;
            } else {
                r0 = (0xfffffff1 - r6) + ((u32)((s32)(0xfffffff1 - r6) >> 0x1f) >> 0x1c);
                r3 = 0;
                r1 = (u32)((s32)(0xfffffff1 - r6) >> 0x1f);
                r12 = 0;
                r10 = (u32)((s32)((0xfffffff1 - r6) + ((u32)((s32)(0xfffffff1 - r6) >> 0x1f) >> 0x1c)) >> 4);
                r6 = 0 - (u32)((s32)((0xfffffff1 - r6) + ((u32)((s32)(0xfffffff1 - r6) >> 0x1f) >> 0x1c)) >> 4);
                goto L_314948;
            L_314914:
                r1 = (r5 + (r3 << 2)) - 4;
                r0 = (r4 + (r3 << 2)) - 4;
                r2 = 8;
            L_314928:
                *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
                t15 = *G<u32>(r1 + 8);
                *G<u32>(r0 + 8) = t15;
                cnd_314928 = r2 != 1;
                r11 = t15;
                r2 = r2 - 1;
                r1 = r1 + 8;
                r0 = r0 + 8;
                if (cnd_314928) goto L_314928;
                r3 = r3 + 0x10;
                r12 = r12 + 1;
            L_314948:
                if ((s32)r6 > (s32)r12) goto L_314914;
                r4 = r4 - (r10 << 6);
            }
            cnd_314954 = (r7 + 0x80) < r8;
            r7 = r7 + 0x80;
            if (cnd_314954) goto L_31482c;
        }
        *G<u32>(0x54cc90) = r4;
        r0 = 0x54cc90;
    }
    return r0;
}

// 0x314978: machine-generated draft
GFUNC(0x314978, u32, sub_314978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x54cc90);
    t2 = *G<u32>(0x54cc94);
    if (((t1 + (r1 << 2)) + 8) >= t2) { *G<u32>(0x54cc90) = t2; }
    r2 = 0x54cc90;
    r12 = t1;
    r3 = t2;
    r4 = (t1 + (r1 << 2)) + 8;
    if (((t1 + (r1 << 2)) + 8) < t2) {
        if (r1 != 0) {
            *G<u32>(r12) = 0;
            *G<u32>(r12 + 4) = r0 | ((r1 - 1) << 0x14);
            *G<u32>(r2) = r12 + 8;
            t3 = (r12 + 8) + (((((r1 - 1) & 1) != 0) ? r1 : (r1 - 1)) << 2);
            *G<u32>(r2) = t3;
            r4 = 0;
            r6 = r0 | ((r1 - 1) << 0x14);
            r1 = ((((r1 - 1) & 1) != 0) ? r1 : (r1 - 1));
            r0 = t3;
        }
    }
    return r0;
}

// 0x3149d8: machine-generated draft
GFUNC(0x3149d8, u32, sub_3149D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r1 + 0x4c) + 0xcc);
    r1 = t2;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u32>(r0);
        *G<u8>(t3) = 0;
        r1 = t3;
        r0 = 0;
    }
    return r0;
}

// 0x3149f8: machine-generated draft
GFUNC(0x3149f8, u32, sub_3149F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(t1 + 7);
    r2 = t1;
    r3 = t2;
    if (t2 == 3) {
        if (r1 == 0) {
            t3 = *G<u32>(r2 + 0x1c);
            r3 = t3;
            if ((t3 & 2) == 0) goto L_314a28;
        }
        t4 = *G<u32>(r2 + 0x1c);
        *G<u32>(r2 + 0x1c) = t4 | 3;
        r3 = t4 | 3;
    }
L_314a28:
    *G<u16>(r0 + 0xe) = r1;
    return r0;
}

// 0x314a30: machine-generated draft
// not decompiled yet: sub_31C7AC, sub_320F2C, sub_322234
GFUNC(0x314a30, u32, sub_314A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_314a64{}, cnd_314ac4{};
    *G<u32>(r0) = 0x4c86a0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_322234(r0 + 0x1c, 0x150);
    t2 = xr.r1;
    r1 = t2;
    r7 = r0;
    r8 = 0;
    r5 = r0 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r4 = 0;
    r0 = t1;
L_314a64:
    *G<u8>((r5 + r4) + 0x154) = r8;
    t3 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r8;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_314a64 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_314a64) goto L_314a64;
    *G<u32>(r7 + 0x7a8) = r8;
    t4 = (u32)sub_322234(r7 + 0x7ac, 0x150);
    t5 = xr.r1;
    r6 = r7 + 0x7a8;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_314ac4:
    *G<u8>((r6 + r4) + 0x154) = r8;
    t6 = (u32)sub_31C7AC((r6 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r8;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_314ac4 = (r4 + 1) < 0xc;
    r0 = (r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_314ac4) goto L_314ac4;
    t7 = *G<u32>(r7 + 0xc);
    t9 = (u32)sub_320F2C(*G<u32>(0x540988), t7, 0, r3);
    t10 = *G<u32>(r7 + 0x10);
    t12 = (u32)sub_320F2C(*G<u32>(0x540988), t10, 0, 0);
    return r7;
}

// 0x314b38: machine-generated draft
GFUNC(0x314b38, u32, sub_314B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{};
    u32 t13{};
    float t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r2 + 8);
    t3 = *G<float>(r1 + 0xc);
    t4 = *G<float>(r2);
    t5 = *G<float>(r2 + 4);
    t6 = *G<float>(r1 + 0x10);
    t7 = *G<float>(r2 + 0x14);
    t8 = *G<float>(r1 + 4);
    t9 = *G<float>(r2 + 0xc);
    t10 = *G<float>(r2 + 0x10);
    t11 = *G<float>(r1 + 0x14);
    t12 = *G<float>(r1 + 8);
    t13 = (((r0 != r1) && (r0 != r2)) ? r0 : (((r0 == r1) || (r0 == r2)) ? (fr + 0) : r3));
    *G<float>(t13) = (t1 * t4) + t8 * t9;
    *G<float>(t13 + 0xc) = (t3 * t4) + t6 * t9;
    *G<float>(t13 + 0x10) = (t3 * t5) + t6 * t10;
    *G<float>(t13 + 0x14) = ((t3 * t2) + t6 * t7) + t11;
    *G<float>(t13 + 4) = (t1 * t5) + t8 * t10;
    *G<float>(t13 + 8) = ((t1 * t2) + t8 * t7) + t12;
    f0 = (t1 * t5) + t8 * t10;
    f9 = (t3 * t2) + t6 * t7;
    f3 = (t3 * t5) + t6 * t10;
    f8 = (t3 * t4) + t6 * t9;
    f12 = (t1 * t2) + t8 * t7;
    f7 = t5;
    f2 = ((t3 * t2) + t6 * t7) + t11;
    f4 = t7;
    f13 = (t1 * t4) + t8 * t9;
    f1 = ((t1 * t2) + t8 * t7) + t12;
    r2 = r2 + 0xc;
    f5 = t9;
    f6 = t10;
    f11 = t11;
    f10 = t12;
    r3 = t13;
    r12 = t13 + 4;
    r1 = fr + 0;
    if (t13 == (fr + 0)) {
        if (r0 != r1) {
            t14 = *G<float>(fr + 0);
            t15 = *G<float>(fr + 4);
            t16 = *G<float>(fr + 8);
            t17 = *G<float>(fr + 0xc);
            t18 = *G<float>(fr + 0x10);
            t19 = *G<float>(fr + 0x14);
            *G<float>(r0) = t14;
            *G<float>(r0 + 4) = t15;
            *G<float>(r0 + 8) = t16;
            *G<float>(r0 + 0xc) = t17;
            *G<float>(r0 + 0x10) = t18;
            *G<float>(r0 + 0x14) = t19;
            f0 = t14;
            f1 = t15;
            f2 = t16;
            f3 = t17;
            f4 = t18;
            f5 = t19;
        }
    }
    return r0;
}

// 0x314fe8: machine-generated draft
GFUNC(0x314fe8, u32, sub_314FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1 + 0xc);
    t2 = *G<float>(r1 + 0x1c);
    t3 = *G<float>(r1 + 0x2c);
    t4 = *G<float>(r2);
    t5 = *G<float>(r2 + 4);
    t6 = *G<float>(r2 + 8);
    t7 = *G<float>(r2 + 0xc);
    t8 = *G<float>(r1);
    t9 = *G<float>(r1 + 0x10);
    t10 = *G<float>(r1 + 0x20);
    t11 = *G<float>(r2 + 0x10);
    t12 = *G<float>(r2 + 0x14);
    t13 = *G<float>(r2 + 0x18);
    t14 = *G<float>(r2 + 0x1c);
    t15 = *G<float>(r1 + 4);
    t16 = *G<float>(r2 + 0x20);
    t17 = *G<float>(r2 + 0x24);
    t18 = *G<float>(r2 + 0x28);
    t19 = *G<float>(r2 + 0x2c);
    t20 = *G<float>(r1 + 0x14);
    t21 = *G<float>(r1 + 0x24);
    t22 = *G<float>(r1 + 8);
    t23 = *G<float>(r1 + 0x18);
    t24 = *G<float>(r1 + 0x28);
    *G<float>(r0) = ((t4 * t8) + t11 * t15) + t16 * t22;
    *G<float>(r0 + 4) = ((t5 * t8) + t12 * t15) + t17 * t22;
    *G<float>(r0 + 8) = ((t6 * t8) + t13 * t15) + t18 * t22;
    *G<float>(r0 + 0xc) = ((t1 + t7 * t8) + t14 * t15) + t19 * t22;
    *G<float>(r0 + 0x10) = ((t4 * t9) + t11 * t20) + t16 * t23;
    *G<float>(r0 + 0x14) = ((t5 * t9) + t12 * t20) + t17 * t23;
    *G<float>(r0 + 0x18) = ((t6 * t9) + t13 * t20) + t18 * t23;
    *G<float>(r0 + 0x1c) = ((t2 + t7 * t9) + t14 * t20) + t19 * t23;
    *G<float>(r0 + 0x20) = ((t4 * t10) + t11 * t21) + t16 * t24;
    *G<float>(r0 + 0x24) = ((t5 * t10) + t12 * t21) + t17 * t24;
    *G<float>(r0 + 0x28) = ((t6 * t10) + t13 * t21) + t18 * t24;
    *G<float>(r0 + 0x2c) = ((t3 + t7 * t10) + t14 * t21) + t19 * t24;
    return r0;
}

// 0x3150cc: machine-generated draft
// not decompiled yet: sub_311AA0, sub_311BA0
GFUNC(0x3150cc, u32, sub_3150CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t14{}, t2{}, t3{}, t4{}, t5{};
    float t10{}, t11{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r0 = t3;
    r4 = t2;
    if ((t3 & 8) == 0) goto L_315108;
    t4 = (u32)sub_311BA0(fr + 0, r1);
    t5 = (u32)sub_311AA0(r4, fr + 0, r2, r3);
    r0 = t5;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_315100:
    return r0;
L_315108:
    t6 = *G<float>(r4 + 0x2c);
    t7 = *G<float>(r1);
    f0 = t6 - t7;
    f1 = t7;
    r0 = 0x3727c5ac;
    r2 = f2u((t6 - t7));
    if ((s32)f2u((t6 - t7)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t8 = *G<float>(r4 + 0x30);
            t9 = *G<float>(r1 + 4);
            f0 = t8 - t9;
            f2 = t9;
            r3 = f2u((t8 - t9));
            if ((s32)f2u((t8 - t9)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t10 = *G<float>(r4 + 0x34);
                    t11 = *G<float>(r1 + 8);
                    f0 = t10 - t11;
                    f2 = t11;
                    r3 = f2u((t10 - t11));
                    if ((s32)f2u((t10 - t11)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_315100;
                    }
                }
            }
        }
    }
    *G<float>(r4 + 0x2c) = f1;
    *G<u32>(r4 + 0x30) = *G<u32>(r1 + 4);
    *G<u32>(r4 + 0x34) = *G<u32>(r1 + 8);
    t14 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t14 | 2;
    return t14 | 2;
}

// 0x3150d4: machine-generated draft
// not decompiled yet: sub_311AA0, sub_311BA0
GFUNC(0x3150d4, u32, sub_3150D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t13{}, t2{}, t3{}, t4{};
    float t10{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(t1 + 0x10);
    r4 = t1;
    r0 = t2;
    if ((t2 & 8) == 0) goto L_315108;
    t3 = (u32)sub_311BA0(fr + 0, r1);
    t4 = (u32)sub_311AA0(r4, fr + 0, r2, r3);
    r0 = t4;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_315100:
    return r0;
L_315108:
    t5 = *G<float>(r4 + 0x2c);
    t6 = *G<float>(r1);
    f0 = t5 - t6;
    f1 = t6;
    r0 = 0x3727c5ac;
    r2 = f2u((t5 - t6));
    if ((s32)f2u((t5 - t6)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t7 = *G<float>(r4 + 0x30);
            t8 = *G<float>(r1 + 4);
            f0 = t7 - t8;
            f2 = t8;
            r3 = f2u((t7 - t8));
            if ((s32)f2u((t7 - t8)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t9 = *G<float>(r4 + 0x34);
                    t10 = *G<float>(r1 + 8);
                    f0 = t9 - t10;
                    f2 = t10;
                    r3 = f2u((t9 - t10));
                    if ((s32)f2u((t9 - t10)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_315100;
                    }
                }
            }
        }
    }
    *G<float>(r4 + 0x2c) = f1;
    *G<u32>(r4 + 0x30) = *G<u32>(r1 + 4);
    *G<u32>(r4 + 0x34) = *G<u32>(r1 + 8);
    t13 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t13 | 2;
    return t13 | 2;
}

// 0x3151a8: machine-generated draft
GFUNC(0x3151a8, u32, sub_3151A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1 + 0xc);
    t3 = *G<float>(r1);
    t4 = *G<float>(r1 + 4);
    r4 = r1;
    r5 = r0;
    f0 = t1;
    f3 = t2;
    f4 = 0.0f;
    f19 = 1.5707963705062866f;
    f18 = 0.02454369328916073f;
    f17 = 2.0f;
    f1 = t3;
    f2 = t4;
    f16 = (t3 * t4) + t1 * t2;
    r1 = 0x3efffeb0;
    r0 = f2u(((t3 * t4) + t1 * t2));
    if ((s32)f2u(((t3 * t4) + t1 * t2)) > (s32)0x3efffeb0) {
        *G<float>(r5) = f4;
        t5 = *G<float>(r4);
        t7 = subf_30F248(0, 0, 0, 0, t5, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
        *G<float>(r5 + 4) = (t7 * f18) * f17;
        *G<float>(r5 + 8) = f19;
        f0 = (t7 * f18) * f17;
        r0 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        r1 = 0xbefffeb0;
        r0 = f2u(f16);
        if (f2u(f16) > 0xbefffeb0) {
            *G<float>(r5) = f4;
            t8 = *G<float>(r4);
            t10 = subf_30F248(0, 0, 0, 0, t8, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
            *G<float>(r5 + 4) = (t10 * f18) * f17;
            *G<float>(r5 + 8) = -1.5707963705062866f;
            f0 = (t10 * f18) * f17;
            f1 = -1.5707963705062866f;
            r0 = r5 + 4;
            r1 = 0;
            r14 = 0;
        } else {
            t11 = subf_30F248(0, 0, 0, 0, ((f1 * f3) - f2 * f0) * f17, ((f3 * f3) - f0 * f0) + ((f2 * f2) - f1 * f1), 0, 0, 0.0f, f3);
            *G<float>(r5) = t11 * f18;
            t12 = *G<float>(r4 + 4);
            t13 = *G<float>(r4);
            t14 = *G<float>(r4 + 8);
            t16 = subf_30F248(0, 0, 0, 0, ((t12 * *G<float>(r4 + 0xc)) - t13 * t14) * f17, ((f3 * f3) - f0 * f0) - ((f2 * f2) - f1 * f1), 0, 0, 0.0f, t14);
            *G<float>(r5 + 4) = t16 * f18;
            f21 = (f3 * f3) - f0 * f0;
            f20 = (f2 * f2) - f1 * f1;
            r0 = f2u((f16 * f17));
            r1 = 0;
            r14 = 0;
            r4 = r4 + 8;
            f0 = f16 * f17;
            if ((s32)f2u((f16 * f17)) < (s32)0x3f800000) {
                r1 = 0xbf800000;
                r0 = f2u(f0);
                f19 = ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f19);
                if (f2u(f0) < 0xbf800000) {
                    t17 = subf_30F110(0, r1, r2, r3, f0, 0.0f, 0, 0, f2, f3);
                    r0 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t17;
                    f19 = t17;
                }
            }
            *G<float>(r5 + 8) = f19;
        }
    }
    return r5;
}

// 0x315300: machine-generated draft
// not decompiled yet: sub_313D0C, sub_313D8C, sub_31C880
GFUNC(0x315300, u32, sub_315300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t16{}, t17{}, t20{}, t9{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_315400{}, cnd_315428{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r2);
    t5 = *G<float>(r1 + 4);
    t6 = *G<float>(r2 + 8);
    *G<float>(fr + 0x14) = (t1 * t2) - t5 * t4;
    *G<float>(fr + 0xc) = (t5 * t6) - t3 * t2;
    *G<float>(fr + 0x10) = (t3 * t4) - t1 * t6;
    t7 = subf_31548C(fr + 0xc);
    r4 = r1;
    f3 = t1;
    f6 = t2;
    f5 = t3;
    f8 = t4;
    f4 = t5;
    f7 = t6;
    f0 = t7;
    r7 = r0;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r1 = 0x2edbe6fe;
    r0 = f2u(t7);
    if ((s32)f2u(t7) > (s32)0x2edbe6fe) {
        t8 = subf_12C684(r4, r5, fr + 0xc);
        t9 = (u32)sub_313D8C(r7, fr + 0xc, 0, 0, t8 * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
        return t9;
    }
    t10 = *G<float>(r5);
    t11 = *G<float>(r4);
    t12 = *G<float>(r4 + 4);
    t13 = *G<float>(r5 + 4);
    t14 = *G<float>(r4 + 8);
    t15 = *G<float>(r5 + 8);
    f2 = ((t11 * t10) + t12 * t13) + t14 * t15;
    f1 = t11;
    f4 = t12;
    f5 = t13;
    f3 = t14;
    f6 = t15;
    f0 = 0.0f;
    if ((((t11 * t10) + t12 * t13) + t14 * t15) > 0.0f) {
        t16 = (u32)sub_313D0C(0, r1, r2, r3);
        t17 = (u32)sub_31C880(r7, t16);
        return t17;
    }
    *G<float>(fr + 0) = f1;
    t18 = *G<float>(r4 + 4);
    *G<float>(fr + 4) = t18;
    t19 = *G<float>(r4 + 8);
    *G<float>(fr + 8) = t19;
    f2 = t18;
    f3 = t19;
    if (r6 == 0) {
        cnd_315400 = (s32)f2u(fabsf(f1)) <= (s32)0x3dcccccd;
        r0 = 0x3dcccccd;
        r1 = f2u(fabsf(f1));
        f1 = 1.0f;
        if (!(cnd_315400)) {
            *G<float>(fr + 0) = f0;
            *G<float>(fr + 4) = f0;
            *G<float>(fr + 8) = f1;
            r0 = fr + 4;
        } else {
            if ((s32)f2u(fabsf(f2)) > (s32)r0) { *G<float>(fr + 0) = f1; }
            if ((s32)f2u(fabsf(f2)) > (s32)r0) { *G<float>(fr + 4) = f0; }
            cnd_315428 = (s32)f2u(fabsf(f2)) > (s32)r0;
            r1 = f2u(fabsf(f2));
            f2 = fabsf(f2);
            if (!(cnd_315428)) {
                if ((s32)r0 < (s32)f2u(fabsf(f3))) { *G<float>(fr + 0) = f0; }
                if ((s32)r0 < (s32)f2u(fabsf(f3))) { *G<float>(fr + 4) = f1; }
                f2 = fabsf(f3);
                r1 = f2u(fabsf(f3));
                if ((s32)r0 >= (s32)f2u(fabsf(f3))) goto L_315458;
            }
            *G<float>(fr + 8) = f0;
        }
    L_315458:
        r6 = fr + 0;
    }
    t20 = (u32)sub_313D8C(r7, r6, 0, 0, 128.0f, 0.0f, 0, 0, f2);
    return t20;
}

// 0x31548c: machine-generated draft
GFUNC(0x31548c, float, sub_31548C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    return ((t1 * t1) + t2 * t2) + t3 * t3;
}

// 0x3154a4: machine-generated draft
GFUNC(0x3154a4, u32, sub_3154A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t3{}, t5{};
    t1 = *G<float>(r0);
    *G<float>(r2) = t1 - *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    *G<float>(r2 + 4) = t3 - *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    *G<float>(r2 + 8) = t5 - *G<float>(r1 + 8);
    return r0;
}

// 0x3154d8: machine-generated draft
GFUNC(0x3154d8, u32, sub_3154D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0);
    t5 = *G<float>(r0 + 0x10);
    t6 = *G<float>(r0 + 0x20);
    t7 = *G<float>(r0 + 0x24);
    t8 = *G<float>(r0 + 4);
    t9 = *G<float>(r0 + 0x14);
    t10 = *G<float>(r0 + 0x28);
    t11 = *G<float>(r0 + 8);
    t12 = *G<float>(r0 + 0x18);
    *G<float>(r2) = ((t4 * t1) + t8 * t2) + t11 * t3;
    *G<float>(r2 + 4) = ((t5 * t1) + t9 * t2) + t12 * t3;
    *G<float>(r2 + 8) = ((t6 * t1) + t7 * t2) + t10 * t3;
    return r0;
}

// 0x31552c: machine-generated draft
EXTRA_RESULTS(0x31552c, 2)
GFUNC(0x31552c, u32, sub_31552C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t15{};
    bool cnd_3155d8{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r1;
    r7 = r2;
    r4 = t1;
    r8 = 0;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x5c);
        r4 = t2;
        r6 = 0x54d850;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
            t28 = xr.r1;
            r0 = t5;
            r1 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_315568:
            if (r0 == r6) goto L_315580;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_315568;
        }
        r4 = r8;
    }
L_315580:
    t7 = *G<u32>(r4 + 8);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r0);
        r1 = 0x40000092 & ~t8;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t8) != 0) ? 0 : r0);
    }
    if (r0 != 0) {
        t9 = *G<u32>(r4 + 0x220);
        t12 = vcall(t9, 8, *G<u32>(*G<u32>(t9) + 0x20), r2, r3);
        t13 = *G<u32>(t12 + 4);
        t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t12 + 8) - t13);
        r0 = t13;
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
        r2 = (u32)((s32)(u32)(t15 >> 32) >> 3);
        r3 = 0;
        r14 = 0;
        if ((s32)((u32)((s32)(u32)(t15 >> 32) >> 3) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) > (s32)r5) {
            cnd_3155d8 = (r0 + ((r5 + (r5 << 1)) << 4)) == 0;
            r1 = r5 + (r5 << 1);
            r0 = r0 + ((r5 + (r5 << 1)) << 4);
            if (!(cnd_3155d8)) {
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
                return (xr.r1 = t25, 1);
            }
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x315620: machine-generated draft
// not decompiled yet: sub_12D118, sub_133AF0
GFUNC(0x315620, u32, sub_315620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t15{}, t2{}, t24{}, t25{}, t3{}, t4{}, t5{}, t7{};
    float t8{}, t9{};
    bool cnd_3156e4{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x50);
    r6 = r0;
    r8 = r1;
    r9 = r2;
    r7 = r3;
    f16 = f0;
    r5 = t3;
    r0 = t1;
    r1 = t2;
    if (t1 == 0) goto L_31578c;
L_315654:
    r4 = 0;
    if (r0 != 0) {
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 0) = r5;
        t4 = (u32)sub_12D118(r6, r8, r9, r3, f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r4 = t4;
    }
    t5 = *G<u32>(r6 + 0x2c);
    r0 = t5;
    if (!((t5 == 0) || ((r7 & 2) == 0))) {
        *G<float>(fr + 0x18) = -1.0f;
        *G<u8>(fr + 0x24) = 0;
        *G<u16>(fr + 0x20) = 0;
        *G<u8>(fr + 0x25) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u16>(fr + 0x22) = 0;
        *G<u8>(fr + 0x27) = 0;
        *G<u32>(fr + 0x28) = 0;
        t7 = (u32)sub_133AF0(*G<u32>(r6 + 0x2c), r8, r9, ((r4 == 0) ? r5 : ((r4 != 0) ? (fr + 0) : r3)), f16, f1);
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t7 != 0) {
            cnd_3156e4 = r4 == 0;
            r4 = ((r4 == 0) ? 1 : r4);
            if (!(cnd_3156e4)) {
                t8 = *G<float>(r5 + 0x18);
                t9 = *G<float>(fr + 0x18);
                f0 = t8;
                f1 = t9;
                if (t8 > t9) {
                    *G<u32>(r5) = *G<u32>(fr + 0);
                    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
                    *G<u32>(r5 + 8) = *G<u32>(fr + 8);
                    *G<u32>(r5 + 0xc) = *G<u32>(fr + 0xc);
                    *G<u32>(r5 + 0x10) = *G<u32>(fr + 0x10);
                    t15 = *G<u32>(fr + 0x14);
                    *G<u32>(r5 + 0x14) = t15;
                    *G<u32>(r5 + 0x18) = *G<u32>(fr + 0x18);
                    *G<u32>(r5 + 0x1c) = *G<u32>(fr + 0x1c);
                    *G<u16>(r5 + 0x20) = *G<u16>(fr + 0x20);
                    *G<u16>(r5 + 0x22) = *G<u16>(fr + 0x22);
                    *G<u8>(r5 + 0x24) = *G<u8>(fr + 0x24);
                    *G<u8>(r5 + 0x25) = *G<u8>(fr + 0x25);
                    *G<u8>(r5 + 0x26) = *G<u8>(fr + 0x26);
                    *G<u8>(r5 + 0x27) = *G<u8>(fr + 0x27);
                    t24 = *G<u32>(fr + 0x28);
                    *G<u32>(r5 + 0x28) = t24;
                    r0 = t24;
                    r1 = t15;
                }
            }
        }
    }
    return r4;
L_31578c:
    t25 = *G<u32>(r6 + 0x2c);
    r2 = t25;
    r0 = (((t25 == 0) || ((r7 & 2) == 0)) ? 0 : r0);
    if ((t25 != 0) && ((r7 & 2) != 0)) goto L_315654;
    return r0;
}

// 0x3157b0: machine-generated draft
// not decompiled yet: sub_125418
GFUNC(0x3157b0, u32, sub_3157B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_3157b0{};
    cnd_3157b0 = r0 >= 4;
    r0 = ((r0 >= 4) ? 0xd8e06bed : r0);
    if (!(cnd_3157b0)) {
        return sub_125418(lslr(1, r0));
    }
    return r0;
}

// 0x3157d0: machine-generated draft
// not decompiled yet: sub_314558, sub_314640
GFUNC(0x3157d0, u32, sub_3157D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{};
    bool cnd_315a64{}, cnd_315b24{}, cnd_315b5c{}, cnd_315ce4{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u32>(0x54cfb4);
    r6 = 0;
    r7 = r1;
    r0 = 0x54cfb4;
    r4 = t2;
    if ((s32)t1 <= (s32)0) goto L_315cf4;
L_3157f0:
    t3 = *G<u32>(r7 + (r6 << 2));
    r1 = t3;
    if (t3 == 0) goto L_315ce4;
    t4 = *G<u32>(0x54cfdc);
    t5 = *G<u32>((t4 + (((r1 << 0x17) >> 0x17) << 2)) + 0x10);
    r0 = t4;
    r2 = t4 + (((r1 << 0x17) >> 0x17) << 2);
    r8 = 0;
    r5 = t5;
    if (t5 == 0) goto L_315ce4;
L_315820:
    t6 = *G<u32>(r5 + 8);
    r2 = t6;
    if (r1 > t6) {
        t7 = *G<u32>(r5 + 0xc);
        r8 = r5;
        r5 = t7;
        if (t7 != 0) goto L_315820;
        goto L_315ce4;
    }
    if (r5 == 0) goto L_315ce4;
    if (r2 != r1) goto L_315ce4;
    t8 = *G<u32>(r5);
    r3 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r5 + 4);
        r2 = t9;
        if (t9 != 0) {
            if (r2 == 1) goto L_315988;
            if (r2 == 2) goto L_315aa4;
            if (r2 != 3) goto L_315c9c;
            goto L_315ae0;
        }
        t10 = *G<u32>(r4 + 0x5c);
        r2 = t10;
        if (t10 == r1) {
            *G<u32>(r4 + 0x5c) = 0;
            t11 = *G<u32>(r0 + 0x8a8);
            if (t11 != 0) { t12 = *G<u32>(t11); }
            if (t11 == 0) { t13 = *G<u32>(r0 + 8); }
            *G<u32>(((t11 == 0) ? t13 : ((t11 != 0) ? t12 : t11)) + 4) = 0;
            *G<u32>(r0 + 0x810) = 0;
            t14 = *G<u8>(r4 + 0x104);
            r1 = t14;
            r2 = ((t11 == 0) ? t13 : ((t11 != 0) ? t12 : t11));
            if (t14 != 0) {
                t15 = *G<u32>(r4);
                *G<u32>(r4) = t15 | 0x400;
                r1 = t15 | 0x400;
            }
        }
        t16 = *G<u32>(r7 + (r6 << 2));
        t17 = *G<u32>(r4 + 0x60);
        r1 = t16;
        r2 = t17;
        if (t17 == t16) {
            *G<u32>(r4 + 0x60) = 0;
            t18 = *G<u32>(r0 + 0x8a8);
            if (t18 != 0) { t19 = *G<u32>(t18); }
            if (t18 == 0) { t20 = *G<u32>(r0 + 8); }
            *G<u32>(((t18 == 0) ? t20 : ((t18 != 0) ? t19 : t18)) + 8) = 0;
            *G<u32>(r0 + 0x814) = 0;
            t21 = *G<u8>(r4 + 0x105);
            r1 = t21;
            r2 = ((t18 == 0) ? t20 : ((t18 != 0) ? t19 : t18));
            if (t21 != 0) {
                t22 = *G<u32>(r4);
                *G<u32>(r4) = t22 | 0x800;
                r1 = t22 | 0x800;
            }
        }
        t23 = *G<u32>(r7 + (r6 << 2));
        t24 = *G<u32>(r4 + 0x64);
        r1 = t23;
        r2 = t24;
        if (t24 == t23) {
            *G<u32>(r4 + 0x64) = 0;
            t25 = *G<u32>(r0 + 0x8a8);
            if (t25 != 0) { t26 = *G<u32>(t25); }
            if (t25 == 0) { t27 = *G<u32>(r0 + 8); }
            *G<u32>(((t25 == 0) ? t27 : ((t25 != 0) ? t26 : t25)) + 0xc) = 0;
            *G<u32>(r0 + 0x818) = 0;
            t28 = *G<u8>(r4 + 0x106);
            r1 = 0;
            r2 = ((t25 == 0) ? t27 : ((t25 != 0) ? t26 : t25));
            r0 = t28;
            if (t28 != 0) {
                t29 = *G<u32>(r4);
                *G<u32>(r4) = t29 | 0x1000;
                r0 = t29 | 0x1000;
            }
        }
        t30 = *G<u32>(r5);
        t31 = (u32)sub_314640(t30 + 0x34, 0, r2);
        t33 = (u32)sub_314558(*G<u32>(t30 + 0x2c), t30 + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
        t34 = *G<u32>(0x541178);
        r9 = t30;
        r0 = 0x541178;
        r1 = 0;
        r2 = 0;
        r3 = t30;
        r12 = t34;
        r14 = 0;
        if (t34 == 0) goto L_315ad4;
        goto L_315ac4;
    L_315988:
        t35 = *G<u32>(r4 + 0x68);
        r2 = t35;
        if (t35 == r1) {
            *G<u32>(r4 + 0x68) = 0;
            t36 = *G<u32>(r0 + 0x8a8);
            if (t36 != 0) { t37 = *G<u32>(t36); }
            if (t36 == 0) { t38 = *G<u32>(r0 + 8); }
            *G<u32>(((t36 == 0) ? t38 : ((t36 != 0) ? t37 : t36)) + 0x10) = 0;
            *G<u32>(r0 + 0x81c) = 0;
            t39 = *G<u8>(r4 + 0x107);
            r1 = t39;
            r2 = ((t36 == 0) ? t38 : ((t36 != 0) ? t37 : t36));
            if (t39 != 0) {
                t40 = *G<u32>(r4);
                *G<u32>(r4) = t40 | 0x400;
                r1 = t40 | 0x400;
            }
        }
        t41 = *G<u32>(r7 + (r6 << 2));
        t42 = *G<u32>(r4 + 0x6c);
        r1 = t41;
        r2 = t42;
        if (t42 == t41) {
            *G<u32>(r4 + 0x6c) = 0;
            t43 = *G<u32>(r0 + 0x8a8);
            if (t43 != 0) { t44 = *G<u32>(t43); }
            if (t43 == 0) { t45 = *G<u32>(r0 + 8); }
            *G<u32>(((t43 == 0) ? t45 : ((t43 != 0) ? t44 : t43)) + 0x14) = 0;
            *G<u32>(r0 + 0x820) = 0;
            t46 = *G<u8>(r4 + 0x108);
            r1 = t46;
            r2 = ((t43 == 0) ? t45 : ((t43 != 0) ? t44 : t43));
            if (t46 != 0) {
                t47 = *G<u32>(r4);
                *G<u32>(r4) = t47 | 0x800;
                r1 = t47 | 0x800;
            }
        }
        t48 = *G<u32>(r7 + (r6 << 2));
        t49 = *G<u32>(r4 + 0x70);
        r1 = t48;
        r2 = t49;
        if (t49 == t48) {
            *G<u32>(r4 + 0x70) = 0;
            t50 = *G<u32>(r0 + 0x8a8);
            if (t50 != 0) { t51 = *G<u32>(t50); }
            if (t50 == 0) { t52 = *G<u32>(r0 + 8); }
            *G<u32>(((t50 == 0) ? t52 : ((t50 != 0) ? t51 : t50)) + 0x18) = 0;
            *G<u32>(r0 + 0x824) = 0;
            t53 = *G<u8>(r4 + 0x109);
            r1 = 0;
            r2 = ((t50 == 0) ? t52 : ((t50 != 0) ? t51 : t50));
            r0 = t53;
            if (t53 != 0) {
                t54 = *G<u32>(r4);
                *G<u32>(r4) = t54 | 0x1000;
                r0 = t54 | 0x1000;
            }
        }
        r10 = *G<u32>(r5);
        r9 = 0;
    L_315a64:
        t56 = (u32)sub_314640((r10 + ((r9 + (r9 << 4)) << 2)) + 0x34, 0, r2);
        t58 = (u32)sub_314558(*G<u32>(r10 + 0x2c), (r10 + ((r9 + (r9 << 4)) << 2)) + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_315a64 = (s32)(r9 + 1) < (s32)6;
        r0 = t58;
        r11 = r10 + ((r9 + (r9 << 4)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r9 + 1;
        if (cnd_315a64) goto L_315a64;
        t59 = *G<u32>(0x541178);
        r0 = 0x541178;
        r12 = t59;
        r3 = ((t59 != 0) ? r10 : r3);
        if (t59 == 0) goto L_315ad4;
        goto L_315ac4;
    L_315aa4:
        t60 = *G<u32>(r4 + 0xf4);
        if (t60 == r1) { *G<u32>(r0 + 0xc) = r1; }
        r2 = t60;
        if (t60 == r1) goto L_315ce4;
        t61 = *G<u32>(0x541178);
        r0 = 0x541178;
        r12 = t61;
        if (t61 == 0) goto L_315ad4;
    L_315ac4:
        t62 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t104 = xr.s3;
        t103 = xr.s2;
        t102 = xr.s1;
        t101 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t62;
        r3 = 0;
        r14 = 0;
        f0 = t101;
        f1 = t102;
        f2 = t103;
        f3 = t104;
    L_315ad4:
        *G<u32>(r5) = 0;
        r0 = 0;
        goto L_315c9c;
    L_315ae0:
        r1 = 0;
        r3 = 0x1c;
        r9 = 0;
    L_315aec:
        t63 = *G<u32>(r7 + (r6 << 2));
        t64 = *G<u32>((r4 + (r1 << 2)) + 0x74);
        r2 = r4 + (r1 << 2);
        r12 = t63;
        r10 = t64;
        if (t64 == t63) {
            *G<u32>(r2 + 0x74) = r9;
            t65 = *G<u32>(r0 + 0x8a8);
            if (t65 != 0) { t66 = *G<u32>(t65); }
            if (t65 == 0) { t67 = *G<u32>(r0 + 8); }
            *G<u32>(((t65 == 0) ? t67 : ((t65 != 0) ? t66 : t65)) + (r3 + (r1 << 2))) = r9;
            *G<u32>((r0 + (r1 << 2)) + 0x828) = r9;
            r2 = r0 + (r1 << 2);
            r12 = r3 + (r1 << 2);
        }
        cnd_315b24 = (s32)(r1 + 1) < (s32)0x20;
        r1 = r1 + 1;
        if (cnd_315b24) goto L_315aec;
        r0 = 0;
    L_315b34:
        t68 = *G<u32>(r7 + (r6 << 2));
        t69 = *G<u32>((r4 + (r0 << 2)) + 0x10c);
        r2 = t68;
        r1 = r4 + (r0 << 2);
        r3 = t69;
        if (t69 == t68) {
            *G<u32>(r1 + 0x10c) = r9;
            *G<u32>(r1 + 0x190) = r9;
            t70 = *G<u32>(r4);
            *G<u32>(r4) = t70 | 0x4000;
            r1 = t70 | 0x4000;
        }
        cnd_315b5c = (s32)(r0 + 1) < (s32)0x21;
        r0 = r0 + 1;
        if (cnd_315b5c) goto L_315b34;
        t71 = *G<u32>(r5);
        t72 = *G<u32>(t71 + 0x804);
        r10 = t71;
        r3 = t72;
        if (t72 != 0) {
            t73 = *G<u32>(0x541178);
            r0 = 0x541178;
            r12 = t73;
            if (t73 != 0) {
                t74 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t108 = xr.s3;
                t107 = xr.s2;
                t106 = xr.s1;
                t105 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t74;
                r3 = 0;
                r14 = 0;
                f0 = t105;
                f1 = t106;
                f2 = t107;
                f3 = t108;
            }
        }
        t75 = *G<u32>(r10 + 0x808);
        r3 = t75;
        if (t75 != 0) {
            t76 = *G<u32>(0x541178);
            r0 = 0x541178;
            r12 = t76;
            if (t76 != 0) {
                t77 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t112 = xr.s3;
                t111 = xr.s2;
                t110 = xr.s1;
                t109 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t77;
                r3 = 0;
                r14 = 0;
                f0 = t109;
                f1 = t110;
                f2 = t111;
                f3 = t112;
            }
        }
        t78 = *G<u32>(r10 + 0x80c);
        r3 = t78;
        if (t78 != 0) {
            t79 = *G<u32>(0x541178);
            r0 = 0x541178;
            r12 = t79;
            if (t79 != 0) {
                t80 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t116 = xr.s3;
                t115 = xr.s2;
                t114 = xr.s1;
                t113 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t80;
                r3 = 0;
                r14 = 0;
                f0 = t113;
                f1 = t114;
                f2 = t115;
                f3 = t116;
            }
        }
        t81 = *G<u32>(r10 + 0x810);
        r3 = t81;
        if (t81 != 0) {
            t82 = *G<u32>(0x541178);
            r0 = 0x541178;
            r12 = t82;
            if (t82 != 0) {
                t83 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t120 = xr.s3;
                t119 = xr.s2;
                t118 = xr.s1;
                t117 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t83;
                r3 = 0;
                r14 = 0;
                f0 = t117;
                f1 = t118;
                f2 = t119;
                f3 = t120;
            }
        }
        t84 = *G<u32>(r10 + 0x814);
        r3 = t84;
        if (t84 != 0) {
            t85 = *G<u32>(0x541178);
            r0 = 0x541178;
            r12 = t85;
            if (t85 != 0) {
                t86 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t124 = xr.s3;
                t123 = xr.s2;
                t122 = xr.s1;
                t121 = xr.s0;
                r2 = 0;
                r1 = 0;
                r0 = t86;
                r3 = 0;
                r14 = 0;
                f0 = t121;
                f1 = t122;
                f2 = t123;
                f3 = t124;
            }
        }
        t87 = *G<u32>(r10 + 0x818);
        r3 = t87;
        if (t87 != 0) {
            t88 = *G<u32>(0x541178);
            r0 = 0x541178;
            r12 = t88;
            if (t88 == 0) goto L_315c98;
            t89 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t128 = xr.s3;
            t127 = xr.s2;
            t126 = xr.s1;
            t125 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t89;
            r3 = 0;
            r14 = 0;
            f0 = t125;
            f1 = t126;
            f2 = t127;
            f3 = t128;
        }
        t90 = *G<u32>(0x541178);
        r0 = 0x541178;
        r12 = t90;
        if (t90 != 0) {
            t91 = fcallx(r12, 0x10000, 0x100, 0, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t132 = xr.s3;
            t131 = xr.s2;
            t130 = xr.s1;
            t129 = xr.s0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t91;
            r14 = 0;
            f0 = t129;
            f1 = t130;
            f2 = t131;
            f3 = t132;
        }
    L_315c98:
        *G<u32>(r5) = r9;
    }
L_315c9c:
    t92 = *G<u32>(r7 + (r6 << 2));
    t93 = *G<u32>(0x54cfe0);
    if (t92 < t93) { *G<u32>(0x54cfe0) = t92; }
    if (r8 != 0) { t94 = *G<u32>(r5 + 0xc); }
    if (r8 != 0) { *G<u32>(r8 + 0xc) = ((r8 != 0) ? t94 : t92); }
    r1 = 0x54cfdc;
    r0 = ((r8 != 0) ? t94 : t92);
    r2 = t93;
    if (r8 == 0) goto L_315cfc;
L_315cc0:
    t95 = *G<u32>(0x541178);
    r0 = 0x541178;
    r12 = t95;
    if (t95 != 0) {
        t96 = fcallx(r12, 0x10000, 0x100, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t136 = xr.s3;
        t135 = xr.s2;
        t134 = xr.s1;
        t133 = xr.s0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t96;
        r14 = 0;
        f0 = t133;
        f1 = t134;
        f2 = t135;
        f3 = t136;
    }
L_315ce4:
    t97 = *G<u32>(fr + 0);
    cnd_315ce4 = (s32)(r6 + 1) < (s32)t97;
    r0 = t97;
    r6 = r6 + 1;
    if (cnd_315ce4) goto L_3157f0;
L_315cf4:
    return r0;
L_315cfc:
    t98 = *G<u32>(r1);
    t100 = *G<u32>(*G<u32>((t98 + (((r0 << 0x17) >> 0x17) << 2)) + 0x10) + 0xc);
    *G<u32>((t98 + (((r0 << 0x17) >> 0x17) << 2)) + 0x10) = t100;
    r0 = t98 + (((r0 << 0x17) >> 0x17) << 2);
    r1 = t100;
    goto L_315cc0;
}

// 0x315d28: machine-generated draft
// not decompiled yet: sub_1309E8
GFUNC(0x315d28, u32, sub_315D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1309E8(r0);
    return r0;
}

// 0x315d3c: machine-generated draft
// not decompiled yet: sub_130958, sub_130A24, sub_311C5C, sub_315DEC, sub_31977C
GFUNC(0x315d3c, u32, sub_315D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_315DEC(r0, 0, r2, 0, f0);
    t3 = (u32)sub_130958(*G<u32>(r0), 3);
    t5 = (u32)sub_130A24(*G<u32>(r0), 0x18, 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0;
    r0 = t5;
    if (t5 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r0 + 0xc;
        *G<u32>(r0 + 0x10) = r0 + 0xc;
        *G<u8>(r0 + 0x14) = 1;
        t7 = (u32)sub_311C5C(r0 + 8, *G<u32>(r0 + 0xc), r0 + 0xc);
        t8 = (u32)sub_31977C(r5 + 4, r5 + 8, r0);
        t9 = xr.r1;
        r1 = t9;
        r4 = r0;
        r3 = 0;
        r2 = r0;
        r14 = 0;
        r0 = 1;
    }
    return r0;
}

// 0x315d60: machine-generated draft
// not decompiled yet: sub_130A24, sub_311C5C, sub_31977C
GFUNC(0x315d60, u32, sub_315D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_130A24(*G<u32>(r0), 0x18, 4);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r0 + 0xc;
        *G<u32>(r0 + 0x10) = r0 + 0xc;
        *G<u8>(r0 + 0x14) = 1;
        t4 = (u32)sub_311C5C(r0 + 8, *G<u32>(r0 + 0xc), r0 + 0xc);
        t5 = (u32)sub_31977C(r5 + 4, r5 + 8, r0);
        t6 = xr.r1;
        r1 = t6;
        r4 = r0;
        r3 = 0;
        r2 = r0;
        r14 = 0;
        r0 = 1;
    }
    return r0;
}

// 0x315dec: machine-generated draft
// not decompiled yet: sub_13272C, sub_311C5C, sub_3120A8
GFUNC(0x315dec, u32, sub_315DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_13272C(r0, 0, r2, 0, f0);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r8 = 0;
    r0 = t1;
L_315e04:
    t2 = *G<u32>(r6 + 4);
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0xc);
        if (r7 != 0) { *G<u8>(t3 + 0x14) = r8; }
        t4 = *G<u8>(t3 + 0x14);
        r5 = t3;
        r0 = t4;
        r4 = ((t4 != 0) ? (t3 + 0xc) : r4);
        if (t4 != 0) {
        L_315e2c:
            t5 = *G<u32>(r5 + 0xc);
            r0 = t5;
            if (r4 != t5) {
                t6 = *G<u32>(r4 + 4);
                t7 = *G<u32>(t6 + 0x10);
                r4 = t6;
                r3 = t7;
                if (t7 == 0) goto L_315e2c;
                t8 = *G<u32>(r4 + 0x14);
                t9 = *G<u32>(r4 + 8);
                t11 = fcall(r3, t9, *G<u32>(r4 + 0xc), t8, r3);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                goto L_315e2c;
            }
        }
        t13 = (u32)sub_311C5C(r5 + 8, *G<u32>(r5 + 0xc), r5 + 0xc);
        t14 = (u32)sub_3120A8(r6 + 4, r5);
        r1 = r5;
        r2 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        goto L_315e04;
    }
    return r0;
}

// 0x315e84: machine-generated draft
// not decompiled yet: sub_134218, sub_30EB80, sub_320240, sub_320294, sub_3227A0
GFUNC(0x315e84, u32, sub_315E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    r0 = r0 + 0x2c;
L_315e90:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    r1 = t1 + 1;
    r3 = 0;
    if (0 != 0) goto L_315e90;
    *G<u32>(fr + 0) = r1;
L_315ea8:
    t2 = (u32)sub_320294(r4 + 0x14, 0, 0, r3);
    t3 = xr.r1;
    t4 = *G<u32>(r4 + 0x28);
    r5 = r4 + 0x14;
    r0 = t4;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t4 > (s32)0) {
        t5 = *G<u32>(r4 + 0x24);
        t7 = *G<u32>(*G<u32>(r4) + (t5 << 2));
        t9 = (u32)sub_3227A0(t5 + 1, *G<u32>(r4 + 0x20));
        t10 = xr.r1;
        *G<u32>(r4 + 0x24) = t10;
        t11 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t11 - 1;
        t12 = *G<u32>(r4 + 0x30);
        r0 = t11;
        r1 = t12;
        r6 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t12 > (s32)0) {
            t13 = (u32)sub_30EB80(r4 + 0xc, 1);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_320240(r5);
        t15 = xr.r1;
        r0 = r4 + 0x2c;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_315f0c:
        t16 = *G<u32>(r0);
        *G<u32>(r0) = t16 - 1;
        r1 = t16 - 1;
        r3 = 0;
        if (0 != 0) goto L_315f0c;
        *G<u32>(fr + 0) = r1;
        return r6;
    }
    t17 = (u32)sub_320240(r5);
    t19 = (u32)sub_134218(r4 + 4);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_315ea8;
}

// 0x315f4c: machine-generated draft
// not decompiled yet: sub_30EB80, sub_320240, sub_320294, sub_3227A0
GFUNC(0x315f4c, u32, sub_315F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t7{}, t9{};
    t1 = (u32)sub_320294(r0 + 0x14, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r5 = r0 + 0x14;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    if ((s32)t3 > (s32)0) {
        t4 = *G<u32>(r4);
        *G<u32>(r6) = *G<u32>(t4 + (*G<u32>(r4 + 0x24) << 2));
        t7 = *G<u32>(r4 + 0x24);
        t9 = (u32)sub_3227A0(t7 + 1, *G<u32>(r4 + 0x20));
        t10 = xr.r1;
        *G<u32>(r4 + 0x24) = t10;
        *G<u32>(r4 + 0x28) = *G<u32>(r4 + 0x28) - 1;
        t12 = *G<u32>(r4 + 0x30);
        r0 = t12;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t12 > (s32)0) {
            t13 = (u32)sub_30EB80(r4 + 0xc, 1);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_320240(r5);
        return 1;
    }
    t16 = (u32)sub_320240(r5);
    return 0;
}

// 0x315fd8: machine-generated draft
GFUNC(0x315fd8, u32, sub_315FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = 0x5abab0;
    r2 = t2;
    if (t2 != 0x80000000) {
        if (r2 != 0x40000000) goto L_316004;
        return fcallx(*G<u32>(r1 + 4), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return fcallx(*G<u32>(r1), r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_316004:
    return r0;
}

// 0x31600c: machine-generated draft
// not decompiled yet: sub_13282C
GFUNC(0x31600c, u32, sub_31600C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_316068{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x18);
    r5 = r0;
    r6 = 0;
    r8 = r1;
    r4 = 0;
    r9 = (((s32)t2 > (s32)0) ? 0 : r9);
    r7 = (((s32)t2 > (s32)0) ? r2 : r7);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_316038:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x1c);
        t5 = ((t4 == 0) ? r9 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0) = r0;
        t8 = *G<u32>(r0 + 8);
        if (t8 == 7) { t9 = (u32)sub_13282C(((t8 != 7) ? 0 : ((t8 == 7) ? (fr + 0) : t8)), 0, r7); }
        t10 = ((t8 == 7) ? t9 : ((t8 != 7) ? 0 : ((t8 == 7) ? (fr + 0) : t8)));
        t12 = *G<u32>(*G<u32>(r5) + 0x18);
        cnd_316068 = (s32)t12 > (s32)(r4 + 1);
        r0 = t12;
        r3 = fr + 0;
        r1 = r8;
        r2 = r7;
        r6 = r6 | t10;
        r4 = r4 + 1;
        if (cnd_316068) goto L_316038;
    }
    return r6;
}

// 0x3160ac: machine-generated draft
GFUNC(0x3160ac, u32, sub_3160AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3160e4{};
    u32 fl_3160aca{}, fl_3160acb{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    fl_3160aca = t2;
    fl_3160acb = 0x20000009;
    r1 = t2;
    r2 = t1;
    r0 = 0x5413a8;
    r4 = 0;
    if (t2 != 0x20000009) {
        if ((s32)fl_3160aca <= (s32)fl_3160acb) {
            if (r1 == 0x20000002) goto L_31612c;
            if (r1 != 0x20000004) goto L_316148;
            goto L_31611c;
        }
        cnd_3160e4 = (r1 - 0x10) == 0x20000001;
        r1 = r1 - 0x20000011;
        if (!(cnd_3160e4)) {
            if (r1 != 0x10) goto L_316148;
            goto L_31613c;
        }
        t3 = *G<u32>(r0);
        t4 = fcallx(t3, r2, t3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_316148;
    }
    t5 = *G<u32>(r0 + 4);
    t6 = fcallx(t5, r2, t5, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_316148;
L_31611c:
    t7 = *G<u32>(r0 + 8);
    t8 = fcallx(t7, r2, t7, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_316148;
L_31612c:
    t9 = *G<u32>(r0 + 0xc);
    t10 = fcallx(t9, r2, t9, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_316148;
L_31613c:
    t11 = *G<u32>(r0 + 0x10);
    t12 = fcallx(t11, r2, t11, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_316148:
    return r4;
}

// 0x316154: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880
GFUNC(0x316154, u32, sub_316154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t3{}, t4{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{};
    bool cnd_316154{}, cnd_3162e4{}, cnd_316300{}, cnd_31631c{};
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0) = 0x4d073c;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = (*G<u32>(r0 + 0x20) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x30) = 1;
    *G<u32>(r0 + 0x38) = 3;
    *G<u32>(r0 + 0x34) = 0;
    t2 = *G<u32>(r3);
    t3 = *G<u32>(r3 + 4);
    t4 = *G<u32>(r3 + 8);
    t5 = *G<u32>(r3 + 0xc);
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u32>(r0 + 0x40) = t3;
    *G<u32>(r0 + 0x44) = t4;
    *G<u32>(r0 + 0x48) = t5;
    cnd_316154 = r2 == 0;
    r4 = r0;
    r8 = 1;
    r10 = 0;
    r7 = r3;
    r5 = r2;
    r6 = r0 + 0x3c;
    r1 = t3;
    r0 = t2;
    r2 = t4;
    r3 = t5;
    if (!(cnd_316154)) {
        t6 = *G<u32>(r5 + 0x18);
        *G<u8>(r4 + 0x30) = t6 & 1;
        r0 = t6;
        r1 = t6 & 1;
    }
    *G<u32>(r4) = 0x4d00ec;
    t7 = (u32)sub_313D0C(0, r1, r2, r3);
    t8 = (u32)sub_31C880(r4 + 0x4c, t7);
    *G<float>(r4 + 0x7c) = 1.0f;
    *G<float>(r4 + 0x80) = 1.0f;
    *G<float>(r4 + 0x84) = 1.0f;
    *G<u32>(r4 + 0x88) = 0x801;
    t9 = (u32)sub_313D0C(0, 0, 0, 0);
    t10 = (u32)sub_31C880(r4 + 0xbc, t9);
    *G<float>(r4 + 0xec) = 1.0f;
    *G<float>(r4 + 0xf0) = 1.0f;
    *G<float>(r4 + 0xf4) = 1.0f;
    *G<u32>(r4 + 0xf8) = 0x801;
    t11 = (u32)sub_313D0C(0, 0, 0, 0);
    t12 = (u32)sub_31C880(r4 + 0xfc, t11);
    *G<u8>(r4 + 0x12c) = r10;
    *G<u32>(r4 + 0x130) = r10;
    *G<u8>(r4 + 0x134) = r8;
    t13 = *G<u32>(r7);
    t14 = *G<u32>(r7 + 4);
    t15 = *G<u32>(r7 + 8);
    t16 = *G<u32>(r7 + 0xc);
    *G<u32>(r4 + 0x138) = t13;
    *G<u32>(r4 + 0x13c) = t14;
    *G<u32>(r4 + 0x140) = t15;
    *G<u32>(r4 + 0x144) = t16;
    r0 = t13;
    r6 = r4 + 0x138;
    r1 = t14;
    r2 = t15;
    r3 = t16;
    r14 = 0;
    f16 = 1.0f;
    r9 = 0x801;
    if (r5 != 0) {
        t17 = *G<u32>(r5 + 0x30);
        t18 = *G<u32>(r5 + 0x34);
        t19 = *G<u32>(r5 + 0x38);
        *G<u32>(r4 + 0x7c) = t17;
        *G<u32>(r4 + 0x80) = t18;
        *G<u32>(r4 + 0x84) = t19;
        t20 = *G<float>(r5 + 0x44);
        t21 = *G<float>(r5 + 0x3c);
        t22 = *G<float>(r5 + 0x40);
        t23 = (!((t21 * 40.7436637878418f) < 0.0f) ? 0 : (((t21 * 40.7436637878418f) < 0.0f) ? 1 : (r4 + 0x7c)));
        t24 = (!((t22 * 40.7436637878418f) < 0.0f) ? 0 : (((t22 * 40.7436637878418f) < 0.0f) ? 1 : r7));
        t25 = (!((t20 * 40.7436637878418f) < 0.0f) ? 0 : (((t20 * 40.7436637878418f) < 0.0f) ? 1 : r8));
        r1 = r5 + 0x30;
        r6 = t23;
        r2 = f2u(fabsf((t21 * 40.7436637878418f)));
        r3 = 0x47800000;
        r12 = t19;
        r0 = r4 + 0x4c;
        f2 = fabsf((t20 * 40.7436637878418f));
        f3 = 65536.0f;
        f0 = fabsf((t21 * 40.7436637878418f));
        f1 = fabsf((t22 * 40.7436637878418f));
        r7 = t24;
        r8 = t25;
        if ((s32)f2u(fabsf((t21 * 40.7436637878418f))) >= (s32)0x47800000) {
        L_3162e4:
            cnd_3162e4 = (s32)f2u((f0 - f3)) >= (s32)r3;
            r2 = f2u((f0 - f3));
            f0 = f0 - f3;
            if (cnd_3162e4) goto L_3162e4;
        }
        r2 = f2u(f1);
        if ((s32)f2u(f1) >= (s32)r3) {
        L_316300:
            cnd_316300 = (s32)f2u((f1 - f3)) >= (s32)r3;
            r2 = f2u((f1 - f3));
            f1 = f1 - f3;
            if (cnd_316300) goto L_316300;
        }
        r2 = f2u(f2);
        if ((s32)f2u(f2) >= (s32)r3) {
        L_31631c:
            cnd_31631c = (s32)f2u((f2 - f3)) >= (s32)r3;
            r2 = f2u((f2 - f3));
            f2 = f2 - f3;
            if (cnd_31631c) goto L_31631c;
        }
        t26 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
        t27 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
        t28 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
        t29 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
        t30 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
        t31 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
        t32 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
        t33 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
        t34 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
        t35 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
        t36 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
        t37 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
        t38 = ((r6 != 0) ? -(t32 + (f0 - (float)(u32)(u16)ftou(f0)) * t34) : (t32 + (f0 - (float)(u32)(u16)ftou(f0)) * t34));
        t39 = ((r7 != 0) ? -(t26 + (f1 - (float)(u32)(u16)ftou(f1)) * t30) : (t26 + (f1 - (float)(u32)(u16)ftou(f1)) * t30));
        t40 = ((r8 != 0) ? -(t28 + (f2 - (float)(u32)(u16)ftou(f2)) * t36) : (t28 + (f2 - (float)(u32)(u16)ftou(f2)) * t36));
        t41 = (t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37);
        t42 = (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37) * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0 + 0x20) = -t39;
        t43 = (t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0) = t42;
        *G<float>(r0 + 0x10) = t40 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0 + 0x24) = t38 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        *G<float>(r0 + 0x28) = t43;
        t44 = (t38 * (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37)) * t39 - ((t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * t40);
        t45 = ((t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * t40) * t39 - (t38 * (t29 + (f2 - (float)(u32)(u16)ftou(f2)) * t37));
        *G<float>(r0 + 4) = t44;
        *G<float>(r0 + 0x18) = t45;
        *G<float>(r0 + 8) = (t38 * t40) + t41 * t39;
        *G<float>(r0 + 0x14) = t41 + (t38 * t40) * t39;
        *G<u32>(r0 + 0xc) = r10;
        *G<u32>(r0 + 0x1c) = r10;
        *G<u32>(r0 + 0x2c) = r10;
        t46 = *G<u32>(r1 + 0x18);
        t47 = *G<u32>(r1 + 0x1c);
        *G<u32>(r0 + 0x2c) = *G<u32>(r1 + 0x20);
        *G<u32>(r0 + 0xc) = t46;
        *G<u32>(r0 + 0x1c) = t47;
        *G<u32>(r0 + 0x3c) = *G<u32>(r0 + 0x3c) | 0x800;
        t50 = *G<u32>(r5 + 0x84);
        t51 = *G<u32>(r5 + 0x88);
        t52 = *G<u32>(r5 + 0x8c);
        t53 = *G<u32>(r5 + 0x90);
        t54 = *G<u32>(r5 + 0x94);
        t55 = *G<u32>(r5 + 0x98);
        t56 = *G<u32>(r5 + 0x9c);
        t57 = *G<u32>(r5 + 0xa0);
        *G<u32>(r4 + 0x8c) = t50;
        *G<u32>(r4 + 0x90) = t51;
        *G<u32>(r4 + 0x94) = t52;
        *G<u32>(r4 + 0x98) = t53;
        *G<u32>(r4 + 0x9c) = t54;
        *G<u32>(r4 + 0xa0) = t55;
        *G<u32>(r4 + 0xa4) = t56;
        *G<u32>(r4 + 0xa8) = t57;
        t58 = *G<u32>(r5 + 0xa4);
        t59 = *G<u32>(r5 + 0xa8);
        t60 = *G<u32>(r5 + 0xac);
        t61 = *G<u32>(r5 + 0xb0);
        *G<u32>(r4 + 0xac) = t58;
        *G<u32>(r4 + 0xb0) = t59;
        *G<u32>(r4 + 0xb4) = t60;
        *G<u32>(r4 + 0xb8) = t61;
        f3 = (t38 * t40) + t41 * t39;
        r2 = t60;
        r3 = t61;
        r12 = t57;
        r9 = r4 + 0x8c;
        f4 = t43;
        f5 = t42;
        f6 = t39;
        f7 = t40 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        f11 = t38 * (t27 + (f1 - (float)(u32)(u16)ftou(f1)) * t31);
        f12 = t31;
        f2 = t41 + (t38 * t40) * t39;
        f8 = t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35;
        f9 = t44;
        f10 = (t33 + (f0 - (float)(u32)(u16)ftou(f0)) * t35) * t40;
        f13 = t36;
        f14 = t37;
        r1 = t59;
        r5 = r5 + 0xa4;
        r0 = t58;
        r6 = r4 + 0xac;
        r7 = t55;
        r8 = t56;
        f0 = t45;
        f1 = t38 * t40;
    } else {
        t62 = (u32)sub_313D0C(0, r1, r2, r3);
        t63 = (u32)sub_31C880(r4 + 0x8c, t62);
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x3164dc: machine-generated draft
GFUNC(0x3164dc, u32, sub_3164DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x54d040);
    t2 = (((t1 & 7) != 2) ? 0 : (((t1 & 7) == 2) ? 1 : (t1 & 7)));
    return t2;
}

// 0x316540: machine-generated draft
// not decompiled yet: sub_1263F4, sub_13076C, sub_1307A8, sub_130830, sub_3122C4
EXTRA_RESULTS(0x316540, 2)
GFUNC(0x316540, u32, sub_316540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    if (r0 != 0) {
        return sub_1263F4();
    }
    t1 = *G<u8>(0x54d118);
    r4 = 0x54d118;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_130830(fr + 0);
        r0 = t2;
        r1 = t2 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t2 & 0x80000000) < 0)) {
            t4 = (u32)sub_13076C(fr + 4);
            r0 = t4;
            r1 = t4 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((s32)(t4 & 0x80000000) < 0)) {
                t6 = *G<u8>(fr + 0);
                *G<u8>(r4 + 1) = t6 | *G<u8>(fr + 4);
                t8 = (u32)sub_1307A8(0);
                if ((s32)(t8 & 0x80000000) >= (s32)0) { t9 = (u32)sub_3122C4((((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8)); }
                r0 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8));
                r1 = t8 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x316554: machine-generated draft
// not decompiled yet: sub_13076C, sub_1307A8, sub_130830, sub_3122C4
EXTRA_RESULTS(0x316554, 2)
GFUNC(0x316554, u32, sub_316554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(0x54d118);
    r4 = 0x54d118;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_130830(fr + 0);
        r0 = t2;
        r1 = t2 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t2 & 0x80000000) < 0)) {
            t4 = (u32)sub_13076C(fr + 4);
            r0 = t4;
            r1 = t4 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((s32)(t4 & 0x80000000) < 0)) {
                t6 = *G<u8>(fr + 0);
                *G<u8>(r4 + 1) = t6 | *G<u8>(fr + 4);
                t8 = (u32)sub_1307A8(0);
                if ((s32)(t8 & 0x80000000) >= (s32)0) { t9 = (u32)sub_3122C4((((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8)); }
                r0 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (((s32)(t8 & 0x80000000) >= (s32)0) ? 0 : t8));
                r1 = t8 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3165c0: machine-generated draft
// not decompiled yet: sub_1300FC, sub_32030C, sub_32037C, sub_3203E4
GFUNC(0x3165c0, u32, sub_3165C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_3165c0{}, cnd_316624{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t3 = (u32)sub_3203E4(0, 0, r2);
    cnd_3165c0 = r3 == 0;
    r4 = 0;
    r10 = r0;
    r8 = r1;
    r9 = r2;
    r5 = r3;
    r6 = t1;
    r7 = t2;
    r14 = 0;
    r0 = fr + 0x10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (cnd_3165c0) goto L_31667c;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = ((r6 == 0) ? 1 : ((r6 != 0) ? r6 : r1));
    r1 = ((r6 == 0) ? 1 : ((r6 != 0) ? r6 : r1));
    r3 = ((r6 != 0) ? r5 : r3);
    if (r6 != 0) goto L_316618;
L_316614:
    r3 = fr + 0xc;
L_316618:
    r2 = ((r8 == 0) ? 1 : r2);
    if (r8 != 0) {
        cnd_316624 = r9 != 0;
        r2 = ((r9 == 0) ? 1 : r9);
        r1 = ((r9 != 0) ? r8 : r1);
        r9 = ((r9 == 0) ? 1 : r9);
        if (cnd_316624) goto L_31663c;
    }
    r1 = fr + 8;
L_31663c:
    t4 = (u32)sub_1300FC(r10, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t4 >> 0x1f) != 0) { t6 = (u32)sub_32037C(t4, 0x316650); }
    if ((r5 == 0) || (r6 == 0)) { *G<u32>(fr + 0x10) = r4; }
    if (r7 != 0) { t7 = *G<u32>(fr + 0x10); }
    if (r7 != 0) { *G<u32>(r7) = ((r7 != 0) ? t7 : (((t4 >> 0x1f) != 0) ? t6 : t4)); }
    t8 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t4;
L_31667c:
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0) = 1;
    r1 = 1;
    goto L_316614;
}

// 0x31668c: machine-generated draft
// not decompiled yet: sub_12F650
GFUNC(0x31668c, u32, sub_31668C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_3166ac{};
    t1 = (u32)(s32)*G<s8>(0x54d199);
    t2 = (u32)(s32)*G<s8>(0x54d19a);
    r6 = 0x54d198;
    r0 = t1 & ~t2;
    r1 = t2;
    r5 = (((t1 & ~t2) != 0) ? 0x5fd690 : r5);
    r4 = (((t1 & ~t2) != 0) ? 0 : r4);
    if ((t1 & ~t2) != 0) {
    L_3166ac:
        t3 = *G<u32>(r5 + (r4 << 2));
        if (t3 != 0) { t4 = fcall(t3, t3, r1, r2, r3); }
        cnd_3166ac = (s32)(r4 + 1) < (s32)8;
        r0 = ((t3 != 0) ? t4 : t3);
        r4 = r4 + 1;
        if (cnd_3166ac) goto L_3166ac;
        t5 = *G<u8>(r6 + 1);
        r0 = t5;
        if (t5 != 0) {
            t7 = (u32)sub_12F650(*G<u32>(r6 + 8));
            *G<u8>(r6 + 1) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r6 + 2) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x3166f4: machine-generated draft
GFUNC(0x3166f4, u32, sub_3166F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d199);
    return t1;
}

// 0x316704: machine-generated draft
// not decompiled yet: sub_130044, sub_130178, sub_1301CC, sub_312348, sub_3164FC, sub_316554, sub_31668C, sub_3166F4, sub_31DDC0, sub_31DDD4, sub_31DFD0, sub_3202CC, sub_32030C, sub_32037C, sub_3203E4
GFUNC(0x316704, u32, sub_316704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3203E4(0, 0, r2);
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_1301CC(0xffffffff, fr + 8, fr + 0xc, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_32037C(t2, 0x316740); }
    t5 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(fr + 4);
    t7 = (u32)sub_3202CC();
    r7 = r0;
    r8 = r1;
    r9 = r2;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r6 = 0x54d008;
    r5 = 1;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (t7 == 0) goto L_3167ac;
L_316760:
    t8 = (u32)sub_3203E4(0, 0, r2);
    t9 = (u32)sub_3164FC(r4, fr + 0);
    if ((t9 >> 0x1f) != 0) { t11 = (u32)sub_32037C(t9, 0x31677c); }
    t12 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = *G<u8>(fr + 0);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_31682c;
    *G<u8>(r6 + 1) = r5;
    t14 = (u32)sub_312348();
    t15 = (u32)sub_130044(r4);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3167ac:
    t16 = (u32)sub_3166F4();
    r0 = t16;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_31668C(0, 0, r2, r3, f0);
        *G<u8>(r6 + 4) = r5;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_31DDD4(0);
    t19 = (u32)sub_316554();
    t21 = (u32)sub_3203E4(0, 0, 0);
    t22 = (u32)sub_130178(r7, r8, r9);
    if ((t22 >> 0x1f) != 0) { t23 = (u32)sub_32037C(t22, 0x316804); }
    t24 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_31DDC0();
    return t22;
L_31682c:
    t26 = (u32)sub_31DFD0(0x989680, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_316760;
}

// 0x31684c: machine-generated draft
// not decompiled yet: sub_130318, sub_31DE4C, sub_31DFD0, sub_32030C, sub_3203E4
GFUNC(0x31684c, u32, sub_31684C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    u64 t5{};
    t1 = (u32)sub_31DE4C(0xe);
    r0 = t1;
    r1 = 0;
    r14 = 0;
    r4 = 0xc8a0cff0;
    r5 = 0xe0a0cc08;
    r6 = 0xc8a0cc02;
L_316864:
    t2 = (u32)sub_3203E4(0, 0, r2);
    t3 = (u32)sub_130318();
    t4 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    if (!(((t3 != r4) && (t3 != r5)) && (t3 != r6))) {
        t5 = (u64)0xa * (u64)0xf4240;
        t6 = (u32)sub_31DFD0((u32)t5, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t5 >> 32)), 0, 0);
        t7 = xr.r1;
        r1 = t7;
        r3 = 0;
        r2 = 0;
        r0 = t6;
        r7 = (u32)(t5 >> 32);
        r14 = 0;
        goto L_316864;
    }
    return r0;
}

// 0x3168d8: machine-generated draft
GFUNC(0x3168d8, u32, sub_3168D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x5aae54);
}

// 0x3168e8: machine-generated draft
GFUNC(0x3168e8, u32, sub_3168E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x5aae39);
    return t1;
}

// 0x3168f8: machine-generated draft
GFUNC(0x3168f8, u32, sub_3168F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5aae4c;
}

// 0x316904: machine-generated draft
GFUNC(0x316904, u32, sub_316904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x5aae38);
    return t1;
}

// 0x316970: machine-generated draft
// not decompiled yet: sub_12C640
EXTRA_RESULTS(0x316970, 2)
GFUNC(0x316970, u32, sub_316970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    u64 t3{}, t4{}, t6{}, t7{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = (u64)t1 * (u64)r2;
    t4 = (u64)t2 * (u64)r2;
    t5 = (((t2 * 0) + (((u32)((s32)t2 >> 0x1f) * r2) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + ((t1 * 0) + ((0 * r2) + (u32)(t3 >> 32)))) < (u32)t4) ? 1 : 0);
    t6 = (u64)t1 * (u64)r3;
    t7 = (u64)t2 * (u64)r3;
    t8 = (((t1 * (u32)((s32)r3 >> 0x1f)) + ((0 * r3) + (u32)(t6 >> 32))) + 0) + ((((u32)t6 + ((u32)t4 + ((t1 * 0) + ((0 * r2) + (u32)(t3 >> 32))))) < (u32)t6) ? 1 : 0);
    t9 = (((t2 * (u32)((s32)r3 >> 0x1f)) + (((u32)((s32)t2 >> 0x1f) * r3) + (u32)(t7 >> 32))) + (((u32)((s32)t5 >> 0x1f) + (u32)((s32)t8 >> 0x1f)) + (((t5 + t8) < t5) ? 1 : 0))) + ((((t5 + t8) + (u32)t7) < (t5 + t8)) ? 1 : 0);
    r4 = (t1 * (u32)((s32)r3 >> 0x1f)) + ((0 * r3) + (u32)(t6 >> 32));
    r6 = (u32)t7;
    r7 = 0;
    r11 = r0;
    r12 = t1;
    r14 = t2;
    r5 = (u32)((s32)t5 >> 0x1f);
    r10 = (u32)(t4 >> 32);
    r9 = (u32)t4 + ((t1 * 0) + ((0 * r2) + (u32)(t3 >> 32)));
    r1 = t9;
    r8 = (u32)(t7 >> 32);
    r0 = (t5 + t8) + (u32)t7;
    r2 = ((u32)((s32)t5 >> 0x1f) + (u32)((s32)t8 >> 0x1f)) + (((t5 + t8) < t5) ? 1 : 0);
    if ((s32)r3 < (s32)0) {
        r1 = (r1 + r14) + (((r0 + r12) < r0) ? 1 : 0);
        r0 = r0 + r12;
    }
    t11 = (u32)sub_12C640(r0, r1, *G<u32>(fr + 0x28));
    t12 = xr.r1;
    t13 = *G<u32>(r11 + 4);
    return (xr.r1 = (t12 + 0) + (((t11 + (t13 >> 0x1f)) < t11) ? 1 : 0), t11 + (t13 >> 0x1f));
}

// 0x316a10: machine-generated draft
// not decompiled yet: sub_31238C
GFUNC(0x316a10, u32, sub_316A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(fr + 0x30);
    t4 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_31238C(fr + 0x10, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = *G<u32>(fr + 0x10);
    t7 = *G<u32>(fr + 0x14);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7;
    return r0;
}

// 0x316a48: machine-generated draft
GFUNC(0x316a48, u32, sub_316A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 sv_316a48_r0{};
    bool cnd_316a48{};
    cnd_316a48 = (s32)(r0 - r1) >= (s32)(0 - r2);
    r12 = r0;
    r4 = 0 - r2;
    sv_316a48_r0 = r1;
    r1 = r0 - r1;
    r0 = sv_316a48_r0;
    if (cnd_316a48) goto L_316a7c;
    r0 = (u32)(s32)(s16)(r0 + (u32)((s32)((r1 + r2) * r3) >> 7));
    r1 = (r1 + r2) * r3;
L_316a74:
    return r0;
L_316a7c:
    if ((s32)r1 <= (s32)r2) goto L_316a74;
    return (u32)(s32)(s16)(r0 + (u32)((s32)((r1 - r2) * r3) >> 7));
}

// 0x316a9c: machine-generated draft
GFUNC(0x316a9c, u32, sub_316A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    *G<float>(r0) = ((t4 + t1 * t13) + t2 * t14) + t3 * t15;
    *G<float>(r0 + 4) = ((t8 + t5 * t13) + t6 * t14) + t7 * t15;
    *G<float>(r0 + 8) = ((t12 + t9 * t13) + t10 * t14) + t11 * t15;
    return r0;
}

// 0x316ad8: machine-generated draft
GFUNC(0x316ad8, u32, sub_316AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t4{}, t5{};
    bool cnd_316b64{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(r0 + 0x8ac);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(t1 + (t2 << 2)) = t3;
    *G<u32>(r2) = 1;
    t4 = *G<float>(r0 + 0x85c);
    t5 = (!((t4 / f0) < 0.0f) ? ((((t4 / f0) < 0.0f) ? ((t4 / f0) - 0.5f) : (t4 / f0)) + 0.5f) : (((t4 / f0) < 0.0f) ? ((t4 / f0) - 0.5f) : (t4 / f0)));
    *G<float>(r1) = (float)(s32)t3;
    t6 = *G<u32>(r0 + 0x8ac);
    t7 = *G<u32>(r0 + 0x860);
    r4 = (t6 - 1) & 0xff;
    r7 = t1;
    r5 = r0 + 0x800;
    r12 = t3;
    f3 = 0.0f;
    f2 = 0.5f;
    f4 = t4;
    f1 = (float)(s32)t3;
    r8 = t3 - ((ftos(t5) == 0) ? 1 : ftos(t5));
    r9 = t3 + ((ftos(t5) == 0) ? 1 : ftos(t5));
    r6 = t6 - t7;
    r11 = t7;
    r10 = (t6 - t7) & 0xff;
L_316b54:
    t8 = *G<u32>(r7 + (r4 << 2));
    r6 = t8;
    if (!(((s32)t8 < (s32)r8) || ((s32)r9 < (s32)t8))) {
        t9 = *G<u32>(r2);
        *G<u32>(r2) = t9 + 1;
        cnd_316b64 = ((r4 - 1) & 0xff) != r10;
        r11 = t9;
        r4 = (r4 - 1) & 0xff;
        r12 = r12 + r6;
        r6 = t9 + 1;
        if (cnd_316b64) goto L_316b54;
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(r0 + 0x860);
    t12 = ((float)(s32)(t10 - 1) / (float)(s32)(t11 - 1)) * ((float)(s32)(t10 - 1) / (float)(s32)(t11 - 1));
    t13 = *G<float>(r1);
    t14 = (((t12 * t12) * (t12 * t12)) * ((t12 * t12) * (t12 * t12))) * (((t12 * t12) * (t12 * t12)) * ((t12 * t12) * (t12 * t12)));
    *G<float>(r1) = t13 + (((float)(s32)r12 / (float)(s32)t10) - t13) * t14;
    t15 = *G<u8>(r5 + 0x55);
    r2 = t10;
    r4 = t11 - 1;
    r0 = t15;
    f1 = t13 + (((float)(s32)r12 / (float)(s32)t10) - t13) * t14;
    f2 = t14;
    f4 = ((float)(s32)r12 / (float)(s32)t10) - t13;
    f5 = (float)(s32)t10;
    if (t15 != 0) {
        t16 = *G<float>(r5 + 0x64);
        t17 = *G<float>(r3);
        *G<float>(r3) = t17 + (f1 - t17) * (t16 * f2);
        f5 = t16;
        f4 = t17 + (f1 - t17) * (t16 * f2);
        f2 = t16 * f2;
        f1 = f1 - t17;
    }
    t18 = *G<float>(r3);
    t19 = *G<float>(r1);
    *G<float>(r1) = (t19 - t18) * f0;
    t20 = *G<u8>(r5 + 0x54);
    f2 = t18;
    f1 = t19 - t18;
    f0 = (t19 - t18) * f0;
    r0 = t20;
    if (t20 != 0) {
        t21 = *G<float>(r5 + 0x58);
        f1 = t21;
        f2 = -t21;
        if (!(f0 >= -t21)) goto L_316c7c;
        if (!(f0 <= f1)) goto L_316c7c;
        t22 = *G<float>(r5 + 0x70);
        t23 = fselect((t22 < (1.0f - (((f3 > f0) ? -f0 : f0) / f1))), t22, (1.0f - (((f3 > f0) ? -f0 : f0) / f1)));
        *G<float>(r5 + 0x70) = t23;
        *G<float>(r1) = f3;
        f2 = ((f3 > f0) ? -f0 : f0) / f1;
        f0 = t22;
        f1 = t23;
    }
    return r0;
L_316c7c:
    *G<float>(r5 + 0x70) = f3;
    return r0;
}

// 0x316ce4: machine-generated draft
// not decompiled yet: sub_12100C, sub_121070, sub_124924, sub_31DFD0, sub_31E940, sub_31E9E0, sub_320240, sub_320294
GFUNC(0x316ce4, u32, sub_316CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_316d74{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r5 = 0x5411c8;
    r7 = 0x4a16a0;
    r8 = 0xd0401834;
L_316cfc:
    t1 = (u32)sub_320294(0x5d4ec8, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r5);
    r4 = 0x5d4ec8;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_12100C(0x5411c8, *G<u32>(r7 + 8));
        r0 = t5;
        r1 = t5 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t5 & 0x80000000) < 0)) goto L_316d30;
    }
    r0 = 0;
L_316d30:
    r1 = r0 & 0x80000000;
    if (!((s32)(r0 & 0x80000000) < 0)) {
        t7 = (u32)sub_121070(r6 + 0xc, *G<u32>(r7));
        *G<u32>(fr + 0) = *G<u32>(r5);
        t9 = (u32)sub_124924(fr + 0, r6, 0, 0);
        t10 = *G<u32>(r5);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_316d84;
        t11 = os_close(r0);
        t12 = *G<u32>(r7 + 4);
        *G<u32>(r5) = t12;
        r0 = t12;
    } else {
        if (r0 == r8) { t13 = *G<u8>(r6); }
        cnd_316d74 = (r0 == r8) && (((r0 == r8) ? t13 : r0) == 2);
        r0 = ((r0 == r8) ? t13 : r0);
        if (cnd_316d74) goto L_316dc8;
    }
L_316d84:
    t14 = (u32)sub_320240(r4);
    t15 = xr.r1;
    t16 = *G<u8>(r6);
    r0 = t16;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t16 == 2) || (t16 == 5))) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t17 = (u32)sub_31E940(fr + 0, 1, 0, r3);
        t18 = (u32)sub_31E9E0(fr + 0, 0, 0, r3);
        t19 = xr.r1;
        r2 = 0;
        r0 = t18;
        r1 = t19;
        r14 = 0;
        r3 = 0;
    }
    return r0;
L_316dc8:
    t20 = (u32)sub_31DFD0(0x4c4b40, 0, 0, r3);
    t22 = (u32)sub_320240(r4);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_316cfc;
}

// 0x316e60: machine-generated draft
GFUNC(0x316e60, u32, sub_316E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x316e64: machine-generated draft
GFUNC(0x316e64, u32, sub_316E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x316e78: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x316e78, u32, sub_316E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    bool cnd_316ea4{}, cnd_316ed4{}, cnd_316f1c{}, cnd_316fa8{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r1;
    r6 = r3;
    r5 = r2;
    r1 = 0;
    r3 = fr + 0;
L_316e94:
    t1 = (u32)(s32)*G<s8>(r0 + r1);
    r2 = t1;
    if (!((t1 == 0) || (t1 == 0x3a))) {
        *G<u8>(r3 + r1) = r2;
        cnd_316ea4 = (s32)(r1 + 1) < (s32)8;
        r1 = r1 + 1;
        if (cnd_316ea4) goto L_316e94;
        t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t3 = xr.r1;
        t4 = xr.s0;
        r0 = 0;
        r1 = t3;
        r2 = 0x4a16f8;
        r3 = 0;
        r12 = 0;
        r14 = 0;
        f0 = t4;
    L_316ec8:
        t5 = (u32)(s32)*G<s8>(r2 + r0);
        r1 = t5;
        if (t5 == 0x3a) goto L_316f44;
        cnd_316ed4 = (s32)(r0 + 1) < (s32)8;
        r7 = r14 << 8;
        r0 = r0 + 1;
        r14 = ((r12 >> 0x18) | (r14 << 8)) | (u32)((s32)r1 >> 0x1f);
        r12 = r1 | (r12 << 8);
        if (cnd_316ed4) goto L_316ec8;
    } else {
        *G<u8>(r3 + r1) = 0x3a;
        r12 = 0;
        r0 = 0;
        r14 = 0;
        r2 = r3;
    L_316f10:
        t6 = (u32)(s32)*G<s8>(r2 + r0);
        r1 = t6;
        if (t6 == 0x3a) goto L_316f44;
        cnd_316f1c = (s32)(r0 + 1) < (s32)8;
        r7 = r14 << 8;
        r0 = r0 + 1;
        r14 = ((r12 >> 0x18) | (r14 << 8)) | (u32)((s32)r1 >> 0x1f);
        r12 = r1 | (r12 << 8);
        if (cnd_316f1c) goto L_316f10;
    }
    r12 = 0;
    r14 = 0;
L_316f44:
    r0 = (((r12 | r14) == 0) ? 0xe0e046bc : (r12 | r14));
    r3 = (((r12 | r14) != 0) ? 0x5d5048 : r3);
    r1 = (((r12 | r14) != 0) ? 0 : r1);
    if ((r12 | r14) == 0) goto L_316f80;
L_316f58:
    t7 = *G<u32>((r3 + (r1 << 4)) + 8);
    r2 = r3 + (r1 << 4);
    r0 = t7;
    if (t7 == 0) goto L_316f88;
    t8 = *G<u32>(r2);
    t9 = *G<u32>(r2 + 4);
    r0 = (t8 ^ r12) | (t9 ^ r14);
    r2 = t9 ^ r14;
    if (((t8 ^ r12) | (t9 ^ r14)) != 0) goto L_316fa8;
    r0 = 0xc82044b4;
L_316f80:
    return r0;
L_316f88:
    *G<u32>(r3 + (r1 << 4)) = r12;
    *G<u32>((r3 + (r1 << 4)) + 4) = r14;
    *G<u32>(r2 + 8) = r4;
    *G<u8>(r2 + 0xc) = r5;
    *G<u8>(r2 + 0xd) = r6;
    return 0;
L_316fa8:
    cnd_316fa8 = (s32)(r1 + 1) < (s32)0x20;
    r1 = r1 + 1;
    if (cnd_316fa8) goto L_316f58;
    return 0xd8604659;
}

// 0x316fd4: machine-generated draft
GFUNC(0x316fd4, u32, sub_316FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x316fe1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x316ff4: machine-generated draft
GFUNC(0x316ff4, u32, sub_316FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_317014{}, cnd_317094{}, cnd_3170a4{};
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_317004:
    t1 = *G<u16>(r0 + (r3 << 1));
    r12 = t1;
    if (t1 != 0x3a) {
        cnd_317014 = (s32)(r3 + 1) < (s32)8;
        r4 = r2 << 8;
        r3 = r3 + 1;
        r2 = ((r1 >> 0x18) | (r2 << 8)) | (u32)((s32)(u32)(s32)(s8)r12 >> 0x1f);
        r1 = (u32)(s32)(s8)r12 | (r1 << 8);
        r12 = (u32)(s32)(s8)r12;
        if (cnd_317014) goto L_317004;
        r1 = 0;
        r2 = 0;
    }
    r0 = (((r1 | r2) != 0) ? 0 : (r1 | r2));
    r3 = (((r1 | r2) != 0) ? 0x5d5048 : r3);
    if ((r1 | r2) != 0) {
    L_317050:
        t2 = *G<u32>(r3 + (r0 << 4));
        t3 = *G<u32>((r3 + (r0 << 4)) + 4);
        r5 = r3 + (r0 << 4);
        r12 = (t2 ^ r1) | (t3 ^ r2);
        r4 = t3 ^ r2;
        if (((t2 ^ r1) | (t3 ^ r2)) == 0) {
            r0 = r3 + (r0 << 4);
        } else {
            t4 = *G<u32>(r5 + 0x10);
            t5 = *G<u32>(r5 + 0x14);
            r5 = r5 + 0x10;
            r4 = t4 ^ r1;
            r12 = (t5 ^ r2) | (t4 ^ r1);
            if (((t5 ^ r2) | (t4 ^ r1)) != 0) goto L_3170a4;
            r0 = (r3 + (r0 << 4)) + 0x10;
        }
        if (r0 != 0) { t6 = *G<u32>(r0 + 8); }
        cnd_317094 = r0 != 0;
        r0 = ((r0 != 0) ? t6 : r0);
        if (cnd_317094) goto L_3170b4;
        goto L_3170b0;
    L_3170a4:
        cnd_3170a4 = (s32)(r0 + 2) < (s32)0x20;
        r0 = r0 + 2;
        if (cnd_3170a4) goto L_317050;
    }
L_3170b0:
    r0 = 0;
L_3170b4:
    return r0;
}

// 0x3170c0: machine-generated draft
// not decompiled yet: sub_12F6F8, sub_320240, sub_320294
GFUNC(0x3170c0, u32, sub_3170C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_320294(r0 + 0x30, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x24);
    r6 = r0;
    r4 = r0 + 0x30;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t1;
    if (t3 != 0) {
        *G<u32>(r6 + 0x24) = *G<u32>(r5);
        *G<u32>(r6 + 0x2c) = *G<u32>(r6 + 0x2c) + 1;
        t6 = *G<u32>(r6 + 0x14);
        t7 = *G<u32>(r6 + 0x18);
        r0 = r5;
        r1 = t7;
        if ((t6 & 1) != 0) {
            t8 = (u32)sub_12F6F8(r0, r1 + r0, 0);
            r1 = 0;
            r2 = 0;
            r0 = t8;
            r14 = 0;
        }
    }
    t9 = (u32)sub_320240(r4);
    return r5;
}

// 0x3171c4: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3171c4, u32, sub_3171C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t7{};
    t1 = (u32)sub_320294(0x5fd7f0, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(0x54d280);
    r4 = 0x5fd7f0;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x54d280;
    r7 = 0;
    if (t3 == 0) goto L_317210;
    if (r0 == 1) goto L_317224;
L_3171f0:
    *G<u32>(r5) = *G<u32>(r5) - 1;
    t5 = (u32)sub_320240(r4);
    return 0;
L_317210:
    t7 = (u32)sub_320240(r4);
    return 0xc8a06bf8;
L_317224:
    t10 = os_close(*G<u32>(0x5aaef8));
    if ((t10 >> 0x1f) == 0) { *G<u32>(0x5aaef8) = r7; }
    r6 = 0x5aaef8;
    r0 = t10;
    r1 = t10 >> 0x1f;
    if ((t10 >> 0x1f) == 0) goto L_3171f0;
    t11 = (u32)sub_320240(r4);
    return r0;
}

// 0x317260: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_13065C
GFUNC(0x317260, u32, sub_317260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_13065C(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x31727c: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_130698
GFUNC(0x31727c, u32, sub_31727C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 8) = 0;
    t1 = *G<u32>(0x4a6220);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_130698(fr + 8, t1, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = xr.r1;
    if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t6 = xr.r1; }
    if ((t3 >> 0x1f) != 0) { t7 = xr.s0; }
    t8 = *G<u32>(r0);
    r1 = (((t3 >> 0x1f) != 0) ? t6 : t4);
    r5 = 0;
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t7;
    r0 = t8;
    if (t8 != 0) {
        t9 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t9;
    }
    t10 = *G<u32>(fr + 8);
    *G<u32>(r4) = t10;
    return t10;
}

// 0x3172e8: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x3172e8, u32, sub_3172E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d4c);
    t2 = *G<u32>(t1 + 0x20);
    t3 = *G<u32>(t1 + 0x18);
    *G<u8>(t3 + (((t2 << 3) - t2) << 2)) = 0;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 4) = r0;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 8) = r1;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 0xc) = r2;
    t4 = (u32)sub_130000(r0, 0, 0, (t3 + (((t2 << 3) - t2) << 2)) + 4);
    *G<u32>(t1 + 0x20) = *G<u32>(t1 + 0x20) + 1;
    t6 = *G<u32>(0x5d4d50);
    r4 = 0x5d4cb0;
    r5 = t1;
    r3 = 0;
    r6 = t3;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t6 == t1) {
        t7 = *G<u8>(r4 + 0x12);
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u8>(r4 + 0x11);
            r0 = t8;
            if (t8 == 0) {
                *G<u8>(r4 + 0x11) = 1;
                t9 = (u32)sub_3185F8();
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_130010(r0);
}

// 0x31735c: machine-generated draft
GFUNC(0x31735c, u32, sub_31735C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r0 != 0) { t1 = *G<u32>(0x541174); }
    if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t1 : r3); }
    if (r1 != 0) { t2 = *G<u32>(0x541178); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t2 : r0); }
    return ((r1 != 0) ? t2 : r0);
}

// 0x317380: machine-generated draft
// not decompiled yet: sub_13086C, sub_3120D4
GFUNC(0x317380, u32, sub_317380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3173fc{};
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
                        t2 = (u32)sub_3120D4(r8 + ((r0 + 3) & 0xfffffffc), 0x4d494c43, 0x2020000, 1);
                        r5 = r8 + ((r0 + 3) & 0xfffffffc);
                        r2 = 0;
                        r1 = 0;
                        r3 = 1;
                        r14 = 0;
                        r0 = t2;
                        if (t2 != 0) {
                            t3 = *G<u16>(r5 + 0x10);
                            r0 = t3;
                            r6 = 0;
                            r1 = 0;
                            r10 = (((s32)t3 > (s32)0) ? 0x989e9297 : r10);
                            r4 = 0;
                            if ((s32)t3 > (s32)0) {
                            L_3173fc:
                                t4 = (u32)sub_13086C(r5, r1);
                                t5 = *G<u32>(t4);
                                t6 = *G<u16>(r5 + 0x10);
                                cnd_3173fc = (s32)t6 > (s32)(r4 + 1);
                                r0 = t6;
                                r1 = t4;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r4 = r4 + 1;
                                r6 = (((t5 + r10) == 0) ? t4 : r6);
                                if (cnd_3173fc) goto L_3173fc;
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

// 0x31745c: machine-generated draft
// not decompiled yet: sub_3157D0, sub_31735C
GFUNC(0x31745c, u32, sub_31745C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(0x5413e8);
    r1 = t2;
    r4 = t1;
    if (t2 == 0) goto L_317490;
    *G<u32>(fr + 0) = r4;
    if (r4 != 0) {
        t3 = (u32)sub_3157D0(1, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_31748c:
    return r0;
L_317490:
    if (r4 == 0) goto L_31748c;
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_31735C(0, fr + 0, 0, r3);
    t6 = fcallx(*G<u32>(fr + 0), (r4 << 0x1e) >> 0xe, 0x101, 0, r4 & 0xfffffffc, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
}

// 0x3174d0: machine-generated draft
GFUNC(0x3174d0, u32, sub_3174D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t2{}, t3{};
    bool cnd_317544{}, cnd_3175c0{};
    t1 = *G<u32>(r0 + 0xc0);
    r3 = t1;
    if (t1 != 0) {
        t2 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)((r0 + ((r3 + (r3 << 1)) << 2)) - r0);
        r4 = 0x2aaaaaab;
        r5 = (r0 + ((r3 + (r3 << 1)) << 2)) - r0;
        r12 = r0;
        r6 = ((u32)((s32)(u32)(t2 >> 32) >> 1) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) + 1;
        r3 = 1;
        if ((s32)(((u32)((s32)(u32)(t2 >> 32) >> 1) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f)) + 1) > (s32)1) {
            t3 = (u64)(s64)(s32)r4 * (s64)(s32)r5;
            r5 = (u32)((s32)(u32)(t3 >> 32) >> 1);
            r4 = ((u32)((s32)(u32)(t3 >> 32) >> 1) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 1;
        L_317520:
            t4 = *G<u32>(r12);
            r5 = t4;
            if (t4 == r1) {
                if (r2 != 0) { t5 = *G<u32>(r12 + 8); }
                if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t5 : r0); }
                return *G<u32>(r12 + 4);
            }
            cnd_317544 = (s32)r4 > (s32)(r3 + 1);
            r3 = r3 + 1;
            r12 = r12 + 0xc;
            if (cnd_317544) goto L_317520;
        }
    }
    t7 = *G<u32>(r0 + 0xc4);
    t8 = *G<u32>(t7 + 8);
    t9 = *G<u32>(t7 + 4);
    r3 = t7;
    r4 = t8;
    r12 = t9;
    if (t8 != t9) {
        t10 = *G<u32>(r3);
        t11 = *G<u32>(r3 + 0xc);
        t12 = *G<u32>(r0 + 0xc4);
        t13 = *G<u32>(t12 + 8);
        t14 = *G<u32>(t12 + 0xc);
        t15 = (t11 + ((r12 + (r12 << 1)) << 2)) == (t14 + ((t13 + (t13 << 1)) << 2));
        r4 = t11 + ((t10 + (t10 << 1)) << 2);
        r3 = t11 + ((r12 + (r12 << 1)) << 2);
        r5 = t13 + (t13 << 1);
        r0 = t14 + ((t13 + (t13 << 1)) << 2);
        r12 = t11;
        if (t15 == 0) {
        L_31759c:
            t16 = *G<u32>(r3);
            r5 = t16;
            if (t16 == r1) {
                if (r2 != 0) { t17 = *G<u32>(r3 + 8); }
                if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t17 : r0); }
                return *G<u32>(r3 + 4);
            }
            cnd_3175c0 = (((r3 + 0xc) == r4) ? r12 : (r3 + 0xc)) != r0;
            r3 = (((r3 + 0xc) == r4) ? r12 : (r3 + 0xc));
            if (cnd_3175c0) goto L_31759c;
        }
    }
    return 0;
}

// 0x3175e4: machine-generated draft
GFUNC(0x3175e4, u32, sub_3175E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = 0;
    if (r1 != 1) {
        return ((u32)(u16)r2 | 0x190) | 0xf00000;
    }
    return ((u32)(u16)r2 | 0x140) | 0xf00000;
}

// 0x317618: machine-generated draft
GFUNC(0x317618, u32, sub_317618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t5{};
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r0);
    f0 = 1.0f;
    f2 = fselect((t1 > 1.0f), 1.0f, t1);
    f1 = 0.0f;
    if (!(t1 > 1.0f)) {
        f3 = f1;
        f2 = fselect((f2 < f1), f1, f2);
    }
    t2 = *G<float>(r0 + 4);
    f3 = 0.5f;
    f4 = 255.0f;
    f5 = 0.5f + f2 * 255.0f;
    r1 = ftou((0.5f + f2 * 255.0f)) & 0xff;
    f2 = fselect((t2 > f0), f0, t2);
    if (!(t2 > f0)) {
        f5 = f1;
        f2 = fselect((f2 < f1), f1, f2);
    }
    t3 = *G<float>(r0 + 8);
    f5 = f3 + f2 * f4;
    r2 = ftou((f3 + f2 * f4)) & 0xff;
    f2 = fselect((t3 > f0), f0, t3);
    if (!(t3 > f0)) {
        f5 = f1;
        f2 = fselect((f2 < f1), f1, f2);
    }
    t4 = *G<float>(r0 + 0xc);
    f5 = f3 + f2 * f4;
    r3 = ftou((f3 + f2 * f4)) & 0xff;
    f2 = t4;
    if (!(t4 > f0)) {
        f0 = (!(f2 < f1) ? f2 : ((f2 < f1) ? f1 : f0));
    }
    t5 = (((ftou((f3 + f0 * f4)) << 0x18) | (r3 << 0x10)) | (r2 << 8)) | r1;
    return t5;
}

// 0x317720: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x317720, u32, sub_317720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t15{}, t19{}, t20{}, t4{}, t6{}, t7{};
    float sv_31784c_f16{}, sv_3178c8_f1{}, t11{}, t2{}, t3{}, t5{};
    bool cnd_31773c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x28);
        *G<float>(r4 + 0x28) = t2 + f0;
        cnd_31773c = 0.0f > (t2 + f0);
        f2 = t2;
        f16 = 0.0f;
        f1 = 1.0f;
        f0 = t2 + f0;
        if (!(cnd_31773c)) {
            t3 = *G<float>(r4 + 0x24);
            f2 = t3;
            f16 = f0 / t3;
            r0 = f2u((f0 / t3));
            if ((s32)f2u((f0 / t3)) >= (s32)0x3f800000) {
                t4 = *G<u8>(r4 + 0x31);
                r0 = t4;
                if (t4 == 0) goto L_3177c8;
                t5 = *G<float>(r4 + 0x2c);
                *G<float>(r4 + 0x28) = f0 - (f2 - t5);
                f3 = t5;
                f16 = f16 - f1;
                f0 = f0 - (f2 - t5);
                f2 = f2 - t5;
            }
        }
        t6 = *G<u8>(r4 + 0x30);
        r0 = t6;
        switch (t6) {
            case 0: goto L_3178f8;
            case 1: goto L_3177fc;
            case 2: goto L_31780c;
            case 3: goto L_31782c;
            case 4: goto L_317804;
            case 5: goto L_317818;
            case 6: goto L_31786c;
            case 7: goto L_3178b8;
            case 8: goto L_3178c8;
            case 9: goto L_3178e0;
        }
        goto L_317984;
    L_3177c8:
        t7 = *G<u32>(r4 + 0x20);
        *G<u32>(t7) = *G<u32>(r4 + 0x14);
        *G<u32>(t7 + 4) = *G<u32>(r4 + 0x18);
        t10 = *G<u32>(r4 + 0x1c);
        *G<u32>(t7 + 8) = t10;
        *G<u32>(r4 + 4) = 0;
        r0 = 1;
        r1 = t10;
    }
    return r0;
L_3177fc:
    f16 = f16 * f16;
    goto L_3178f8;
L_317804:
    f0 = f16 * f16;
    goto L_3178c0;
L_31780c:
    f0 = f16 - f1;
    f1 = f1 - (f16 - f1) * (f16 - f1);
    goto L_317824;
L_317818:
    f0 = f16 - f1;
    f2 = (f16 - f1) * (f16 - f1);
    f1 = f1 + ((f16 - f1) * (f16 - f1)) * (f16 - f1);
L_317824:
    f16 = f1;
    goto L_3178f8;
L_31782c:
    r0 = f2u(f16);
    if ((s32)f2u(f16) < (s32)0x3f000000) {
        f0 = f16 * 2.0f;
        f1 = (f16 * 2.0f) * 0.5f;
        goto L_31788c;
    }
    f3 = f16 - f1;
    f2 = (f16 - f1) * 2.0f;
    f0 = 0.5f;
    sv_31784c_f16 = 0.5f + (f1 - ((f16 - f1) * 2.0f) * ((f16 - f1) * 2.0f)) * 0.5f;
    f1 = f1 - ((f16 - f1) * 2.0f) * ((f16 - f1) * 2.0f);
    f16 = sv_31784c_f16;
    goto L_3178f8;
L_31786c:
    r0 = f2u(f16);
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_317894;
    f0 = f16 * 2.0f;
    f1 = ((f16 * 2.0f) * 0.5f) * (f16 * 2.0f);
L_31788c:
    f16 = f1 * f0;
    goto L_3178f8;
L_317894:
    t11 = f1 + (((f16 - f1) * 2.0f) * ((f16 - f1) * 2.0f)) * ((f16 - f1) * 2.0f);
    f3 = ((f16 - f1) * 2.0f) * ((f16 - f1) * 2.0f);
    f2 = (f16 - f1) * 2.0f;
    f0 = 0.5f;
    f16 = 0.5f + t11 * 0.5f;
    f1 = t11;
    goto L_3178f8;
L_3178b8:
    f0 = (f16 * f16) * f16;
L_3178c0:
    f16 = f0 * f16;
    goto L_3178f8;
L_3178c8:
    f0 = f16 - f1;
    f2 = ((f16 - f1) * (f16 - f1)) * (f16 - f1);
    sv_3178c8_f1 = f1 - (((f16 - f1) * (f16 - f1)) * (f16 - f1)) * (f16 - f1);
    f16 = f1 - (((f16 - f1) * (f16 - f1)) * (f16 - f1)) * (f16 - f1);
    f1 = sv_3178c8_f1;
    goto L_3178f8;
L_3178e0:
    f0 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
    f2 = (f16 - 0.3333333432674408f) * 3.0f;
    f1 = f16 - 0.3333333432674408f;
    f16 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
L_3178f8:
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x1c);
    t15 = (u32)sub_3154A4(fr + 0, r4 + 8, fr + 0);
    *G<float>(fr + 0) = *G<float>(fr + 0) * f16;
    *G<float>(fr + 4) = *G<float>(fr + 4) * f16;
    *G<float>(fr + 8) = *G<float>(fr + 8) * f16;
    t19 = (u32)sub_31B9F4(fr + 0, r4 + 8, fr + 0);
    t20 = *G<u32>(r4 + 0x20);
    *G<u32>(t20) = *G<u32>(fr + 0);
    *G<u32>(t20 + 4) = *G<u32>(fr + 4);
    *G<u32>(t20 + 8) = *G<u32>(fr + 8);
    *G<u32>(r4 + 4) = 1;
    return 1;
L_317984:
    return 0;
}

// 0x3179ac: machine-generated draft
// not decompiled yet: sub_3179AC
GFUNC(0x3179ac, u32, sub_3179AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t4{}, t5{}, t7{};
    float t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r3);
    t2 = *G<float>(r2);
    t3 = *G<float>(r2 + 4);
    t4 = (u32)(s32)*G<s16>((r0 + (t1 << 2)) + 0xbc);
    t5 = (u32)(s32)*G<s16>((r0 + (t1 << 2)) + 0xbe);
    *G<float>(r1 + 0x48) = t2 + (float)(s32)t4;
    *G<float>(r1 + 0x4c) = t3 + (float)(s32)t5;
    *G<u32>(r3) = *G<u32>(r3) + 1;
    t7 = *G<u32>(r1 + 0x14);
    r5 = r2;
    r8 = r0;
    f1 = t2 + (float)(s32)t4;
    f0 = t3 + (float)(s32)t5;
    f3 = (float)(s32)t4;
    f2 = (float)(s32)t5;
    r7 = r3;
    r6 = r1 + 0x10;
    r4 = t7;
    r0 = r1 + 0x14;
    r2 = t5;
    if (t7 != (r1 + 0x14)) {
    L_317a20:
        *G<u32>(fr + 0) = *G<u32>(r5);
        *G<u32>(fr + 4) = *G<u32>(r5 + 4);
        t10 = (u32)sub_3179AC(r8, r4 - 4, fr + 0, r7);
        t11 = *G<u32>(r4);
        r0 = r6 + 4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t11;
        if (t11 != (r6 + 4)) goto L_317a20;
    }
    return r0;
}

// 0x317a5c: machine-generated draft
EXTRA_RESULTS(0x317a5c, 2)
GFUNC(0x317a5c, u32, sub_317A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{};
    float t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = *G<u32>(r1 + 4);
    *G<u32>(fr + 8) = *G<u32>(r1 + 8);
    t6 = subf_30AE2C(*G<u32>(r0 + 8), fr + 0);
    t7 = xr.s1;
    t8 = xr.s2;
    *G<float>(t2 + 0x28) = t6;
    *G<float>(t2 + 0x2c) = t7;
    *G<float>(t2 + 0x30) = t8;
    *G<u8>(t2 + 0xb7) = *G<u8>(t2 + 0xb7) & 0xcf;
    t11 = *G<u32>(*G<u32>(r0 + 8) + 4);
    t12 = *G<u8>(t11 + 0x1cf);
    *G<u8>(t11 + 0x1cf) = t12 | 4;
    return (xr.r1 = t12 | 4, t11);
}

// 0x317ac0: machine-generated draft
// not decompiled yet: sub_3175E4, sub_31C880
GFUNC(0x317ac0, u32, sub_317AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t13{}, t2{}, t3{}, t8{};
    float t14{}, t4{}, t5{}, t7{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = (u32)sub_31C880(fr + 0, *G<u32>(r1 + 0xc) + 0x80);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<float>(fr + 0xc);
    t5 = *G<float>(fr + 0x1c);
    t7 = *G<float>(fr + 0x2c);
    t8 = (u32)sub_3175E4(0, 0);
    t10 = *G<u8>(*G<u32>(t3 + 4) + 0x1ce);
    r4 = (u32)((s32)(u32)(s32)(s16)t8 >> 1);
    r6 = r0;
    r1 = t10;
    r2 = (u32)(s32)(s16)t8;
    r14 = 0;
    r8 = 0x540af8;
    r5 = t3;
    f17 = t4;
    f18 = t5;
    f16 = t7;
    r7 = (u32)((s32)t8 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t8 >> 0x10) >> 1);
    if (t10 == 0) goto L_317b70;
    t12 = (u32)sub_3175E4(0, 1);
    t13 = *G<u32>(r5 + 4);
    t14 = *G<float>(t13 + 0xdc);
    r0 = r7 + (u32)((s32)t12 >> 0x11);
    r1 = t13;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r4;
    f1 = (f18 - t14) - (float)(s32)(r7 + (u32)((s32)t12 >> 0x11));
    f2 = f18 - t14;
L_317b58:
    *G<float>(r6 + 8) = f16;
    *G<float>(r6) = f0;
    *G<float>(r6 + 4) = -f1;
    return r0;
L_317b70:
    f0 = f17 + (float)(s32)r4;
    f1 = f18 - (float)(s32)r0;
    f2 = (float)(s32)r4;
    goto L_317b58;
}

// 0x317b90: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x317b90, u32, sub_317B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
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
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(0x5d4d4c);
    t5 = *G<u32>(t4 + 0x20);
    t6 = *G<u32>(t4 + 0x18);
    *G<u8>(t6 + (((t5 << 3) - t5) << 2)) = 4;
    *G<u32>((t6 + (((t5 << 3) - t5) << 2)) + 4) = r0;
    *G<u32>((t6 + (((t5 << 3) - t5) << 2)) + 8) = r3;
    *G<u32>((t6 + (((t5 << 3) - t5) << 2)) + 0xc) = t3;
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x10) = (u32)((s32)r2 >> 4);
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x12) = (u32)((s32)r1 >> 4);
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x14) = (u32)((s32)t2 >> 4);
    *G<u16>((t6 + (((t5 << 3) - t5) << 2)) + 0x16) = (u32)((s32)t1 >> 4);
    t7 = (u32)sub_130000(r0, 0, 0, r3);
    *G<u32>(t4 + 0x20) = *G<u32>(t4 + 0x20) + 1;
    t9 = *G<u32>(0x5d4d50);
    r4 = 0x5d4cb0;
    r8 = (t6 + (((t5 << 3) - t5) << 2)) + 4;
    r2 = 0;
    r6 = (u32)((s32)t1 >> 4);
    r7 = (u32)((s32)t2 >> 4);
    r1 = 0;
    r5 = t4;
    r9 = t6 + (((t5 << 3) - t5) << 2);
    r10 = t6;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == t4) {
        t10 = *G<u8>(r4 + 0x12);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u8>(r4 + 0x11);
            r0 = t11;
            if (t11 == 0) {
                *G<u8>(r4 + 0x11) = 1;
                t12 = (u32)sub_3185F8();
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_130010(r0);
}

// 0x317c30: machine-generated draft
GFUNC(0x317c30, u32, sub_317C30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x54cad0);
    *G<u32>(0x54cad0) = *G<u32>(t1);
    t3 = *G<u32>(0x54cad8);
    *G<u32>(0x54cad8) = t3 + 1;
    if (*G<u32>(0x54cadc) < (t3 + 1)) { *G<u32>(0x54cadc) = t3 + 1; }
    return t1;
}

// 0x317c60: machine-generated draft
GFUNC(0x317c60, u32, sub_317C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_317c60{}, cnd_317c8c{}, cnd_317cd0{};
    t1 = *G<u32>(r0 + 0xc);
    cnd_317c60 = (s32)(t1 & 0x3fffffff) >= (s32)r1;
    r5 = r1;
    r4 = r0;
    r0 = (((s32)(t1 & 0x3fffffff) >= (s32)r1) ? 1 : (t1 & 0x3fffffff));
    r1 = t1;
    if (!(cnd_317c60)) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if (t2 != 0) {
            cnd_317c8c = (r1 & 0xc0000000) == 0x40000000;
            r1 = r1 & 0xc0000000;
            if (cnd_317c8c) goto L_317ca0;
        }
        r0 = 0;
    }
    return r0;
L_317ca0:
    t5 = vcallx(r0, 2, r5 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1);
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(r4 + 8);
    r1 = t5;
    r2 = t7;
    r3 = 0;
    r0 = t6;
    r14 = 0;
    r6 = t5;
    r7 = 0;
    if (t6 != t7) {
    L_317cd0:
        if (r1 != 0) { t8 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t8 : r12); }
        cnd_317cd0 = (r0 + 4) != r2;
        r12 = ((r1 != 0) ? t8 : r12);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_317cd0) goto L_317cd0;
        t9 = *G<u32>(r4 + 8);
        t10 = *G<u32>(r4 + 4);
        r0 = t9 - t10;
        r1 = t10;
        r7 = (u32)((s32)(t9 - t10) >> 2);
    }
    t11 = *G<u32>(r4 + 4);
    r1 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r4);
        t15 = vcall(t12, 3, r1, *G<u32>(*G<u32>(t12) + 0xc), r3);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r6 + (r7 << 2);
    *G<u32>(r4 + 4) = r6;
    *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
    return 1;
}

// 0x317d3c: machine-generated draft
// not decompiled yet: sub_130DE0, sub_317C30, sub_317C60, sub_31BB64
GFUNC(0x317d3c, u32, sub_317D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t29{}, t30{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    t1 = *G<float>(fr + 0x44);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(0x540c44);
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x20) = 0;
    *G<u8>(fr + 0x24) = 1;
    *G<u32>(fr + 0) = r1;
    *G<float>(fr + 0xc) = t1;
    *G<u32>(fr + 8) = ((r2 == 0) ? 8 : r2);
    *G<u32>(fr + 0x10) = (((r3 == 0) && (t3 == 0)) ? 4 : r3);
    *G<u32>(fr + 0x14) = t3;
    *G<u8>(fr + 0x24) = t2 ^ 1;
    t4 = (u32)sub_130DE0(fr + 0, 0x540998, 0x54099c, 0, t1, f1, 0, 0, f2, f3);
    r6 = r0;
    r7 = 0;
    r4 = t3;
    r5 = t4;
    r8 = 8;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r6 + 0x58);
        r4 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r4);
            r1 = t6;
            if (t6 == r5) goto L_317e28;
            t7 = *G<u32>(r4 + 4);
            r0 = t7;
            if (t7 != 0) {
            L_317df0:
                t8 = *G<u32>(r0);
                r2 = t8;
                if (t8 == r5) goto L_317e28;
                t9 = *G<u32>(r0 + 4);
                r4 = r0;
                r0 = t9;
                if (t9 != 0) goto L_317df0;
            }
        }
        t10 = (u32)sub_317C30();
        if (t10 != 0) { *G<u32>(t10) = r5; }
        if (t10 != 0) { *G<u32>(t10 + 4) = r7; }
        if (r4 != 0) { *G<u32>(r4 + 4) = t10; }
        if (r4 == 0) { *G<u32>(r6 + 0x58) = t10; }
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_317e28:
        r4 = 0x54d828;
        if (r5 != 0) {
            t13 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t30 = xr.s1;
            t29 = xr.s0;
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t29;
            f1 = t30;
        L_317e44:
            if (r0 == r4) {
                r7 = r5;
            } else {
                t14 = *G<u32>(r0);
                r0 = t14;
                if (t14 != 0) goto L_317e44;
            }
        }
    }
    t15 = *G<u32>(r6 + 8);
    r0 = t15;
    if (t15 != 0) {
        t17 = *G<u32>(*G<u32>(r0 + 0x58) + 0x20);
        *G<u32>(r6 + 0x54) = t17;
        t18 = *G<u32>(t17 + 0xc);
        r0 = t18;
        r1 = r7;
        r5 = r7;
        r4 = t17;
        if (t18 != 0) {
            if (r0 == r1) goto L_317f1c;
            t19 = (u32)sub_31BB64(r0, r1);
            r0 = t19;
            r14 = 0;
            if (t19 != 0) goto L_317f1c;
        }
        t20 = *G<u32>(r5 + 0xc);
        r0 = t20;
        r6 = r4 + 0x10;
        if (t20 == 0) {
            t21 = *G<u32>(r6 + 0xc);
            t22 = *G<u32>(r6 + 8);
            t23 = *G<u32>(r6 + 0x10);
            r2 = t21 - t22;
            r3 = t22;
            r1 = t23 & 0x3fffffff;
            r4 = r6 + 4;
            r0 = 1;
            if ((s32)(t23 & 0x3fffffff) <= (s32)(u32)((s32)(t21 - t22) >> 2)) {
                t24 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                t25 = (u32)sub_317C60(r4, t24, 0, 0, f0, f1);
                r1 = 0;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t25 == 0) goto L_317f1c;
            }
            t26 = *G<u32>(r4 + 8);
            if (t26 != 0) { *G<u32>(t26) = r5; }
            t27 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t27 + 4;
            if (r0 != 0) { t28 = *G<u32>(r6); }
            if (r0 != 0) { *G<u32>(r5 + 0xc) = ((r0 != 0) ? t28 : r0); }
            r1 = t27 + 4;
            r0 = ((r0 != 0) ? t28 : r0);
        }
    }
L_317f1c:
    return r7;
}

// 0x317f38: machine-generated draft
// not decompiled yet: sub_317F40
GFUNC(0x317f38, u32, sub_317F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_317f7c{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u16>(t1 + 4);
    *G<u16>(t1 + 4) = ((r1 == 0) ? (t2 & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : r1));
    t3 = *G<u32>(t1 + 0xd4);
    r0 = t3;
    r5 = t1;
    r6 = r1;
    r1 = ((r1 == 0) ? (t2 & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : r1));
    if (t3 != 0) {
        t4 = *G<u8>(r5 + 0xd8);
        r0 = t4;
        r4 = 0;
        r7 = (((s32)t4 > (s32)0) ? 0x540ae0 : r7);
        if ((s32)t4 > (s32)0) {
        L_317f7c:
            t5 = *G<u32>(r5 + 0xd4);
            t6 = *G<u32>(r7);
            t7 = *G<u16>(t5 + (r4 << 1));
            t8 = *G<u32>(((t6 + 8) + (((t7 + (t7 << 1)) + (t7 << 4)) << 2)) + 0xc);
            t9 = *G<u32>(t8 + 0x4c);
            if ((t9 & 0x1000) == 0) { t10 = (u32)sub_317F40(t8, (((t9 & 0x1000) == 0) ? r6 : t9)); }
            t11 = *G<u8>(r5 + 0xd8);
            cnd_317f7c = (s32)t11 > (s32)(r4 + 1);
            r0 = t11;
            r1 = (((t9 & 0x1000) == 0) ? r6 : t9);
            r2 = t7 + (t7 << 1);
            r4 = r4 + 1;
            if (cnd_317f7c) goto L_317f7c;
        }
    }
    return r0;
}

// 0x317f40: machine-generated draft
// not decompiled yet: sub_317F40
GFUNC(0x317f40, u32, sub_317F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_317f7c{};
    t1 = *G<u16>(r0 + 4);
    *G<u16>(r0 + 4) = ((r1 == 0) ? (t1 & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : r1));
    t2 = *G<u32>(r0 + 0xd4);
    r5 = r0;
    r6 = r1;
    r0 = t2;
    r1 = ((r1 == 0) ? (t1 & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : r1));
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0xd8);
        r0 = t3;
        r4 = 0;
        r7 = (((s32)t3 > (s32)0) ? 0x540ae0 : r7);
        if ((s32)t3 > (s32)0) {
        L_317f7c:
            t4 = *G<u32>(r5 + 0xd4);
            t5 = *G<u32>(r7);
            t6 = *G<u16>(t4 + (r4 << 1));
            t7 = *G<u32>(((t5 + 8) + (((t6 + (t6 << 1)) + (t6 << 4)) << 2)) + 0xc);
            t8 = *G<u32>(t7 + 0x4c);
            if ((t8 & 0x1000) == 0) { t9 = (u32)sub_317F40(t7, (((t8 & 0x1000) == 0) ? r6 : t8)); }
            t10 = *G<u8>(r5 + 0xd8);
            cnd_317f7c = (s32)t10 > (s32)(r4 + 1);
            r0 = t10;
            r1 = (((t8 & 0x1000) == 0) ? r6 : t8);
            r2 = t6 + (t6 << 1);
            r4 = r4 + 1;
            if (cnd_317f7c) goto L_317f7c;
        }
    }
    return r0;
}

// 0x317fc8: machine-generated draft
// not decompiled yet: sub_311A68, sub_322B4C
GFUNC(0x317fc8, u32, sub_317FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_317fe8{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 8) = r5;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    t3 = *G<u32>(r4 + 0xf4);
    if (t3 != 0) { t4 = *G<u8>(r4 + 0xf9); }
    cnd_317fe8 = (t3 == 0) || (((t3 != 0) ? t4 : r0) == 0);
    r1 = t3;
    r2 = 0;
    r0 = ((t3 != 0) ? t4 : r0);
    if (!(cnd_317fe8)) {
        t6 = (u32)sub_311A68(*G<u32>(0x540d80), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0xf9) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x31801c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x31801c, u32, sub_31801C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_318104{}, cnd_31820c{};
    t1 = *G<u32>(0x540a98);
    r12 = 0x540a98;
    r1 = 0;
    r3 = t1;
L_31802c:
    r2 = r3 + ((r1 + (r1 << 3)) << 3);
    if ((r3 + ((r1 + (r1 << 3)) << 3)) == 0) goto L_318104;
    t2 = *G<u32>(r0 + 4);
    r4 = t2;
    if (t2 != r2) goto L_318104;
    t3 = *G<u16>(r0 + 8);
    t4 = *G<u16>(r0 + 0xa);
    t5 = *G<u32>(r2 + 0x3c);
    r4 = r0;
    r3 = (t3 << 0x15) >> 0x18;
    r1 = t5;
    r14 = (t4 << 0x15) >> 0x18;
    r0 = t5;
    if (t5 == 0) goto L_3180cc;
L_31806c:
    t6 = *G<u8>(r1 + 4);
    if (t6 == r3) { t7 = *G<u8>(r1 + 5); }
    r12 = ((t6 == r3) ? t7 : t6);
    if ((t6 != r3) || (((t6 == r3) ? t7 : t6) != r14)) goto L_3180c0;
    if (r1 == 0) goto L_3180cc;
    r3 = 0;
    if (r0 == 0) goto L_3180e4;
L_318094:
    if (r0 != r1) goto L_3180f0;
    t8 = *G<u32>(r0);
    if (r3 != 0) { *G<u32>(r3) = t8; }
    if (r3 == 0) { *G<u32>(r2 + 0x3c) = t8; }
    if (r0 != 0) { t9 = (u32)sub_321AB0(r0, 0, 0, r3); }
    if (r0 != 0) { t10 = xr.r1; }
    r1 = ((r0 != 0) ? t10 : t8);
    r0 = ((r0 != 0) ? t9 : r0);
    goto L_3180e4;
L_3180c0:
    t11 = *G<u32>(r1);
    r1 = t11;
    if (t11 != 0) goto L_31806c;
L_3180cc:
    if (r0 != 0) {
    L_3180d4:
        t12 = *G<u32>(r0);
        r0 = t12;
        if (t12 != 0) goto L_3180d4;
    }
L_3180e0:
    return r0;
L_3180e4:
    if (r4 != 0) goto L_3181e4;
    return r0;
L_3180f0:
    t13 = *G<u32>(r0);
    r3 = r0;
    r0 = t13;
    if (t13 != 0) goto L_318094;
    goto L_3180e4;
L_318104:
    cnd_318104 = (r1 + 1) < 3;
    r1 = r1 + 1;
    if (cnd_318104) goto L_31802c;
    t14 = *G<u32>(r12 + 4);
    t15 = *G<u32>(t14 + 0x10);
    r3 = t14;
    r1 = 0;
    r12 = t15;
    if ((s32)t15 <= (s32)0) goto L_3180e0;
L_318124:
    t16 = *G<u32>(r3 + (r1 << 2));
    r2 = t16;
    if (t16 == 0) goto L_31820c;
    t17 = *G<u32>(r0 + 4);
    r4 = t17;
    if (t17 != r2) goto L_31820c;
    t18 = *G<u16>(r0 + 8);
    t19 = *G<u16>(r0 + 0xa);
    t20 = *G<u32>(r2 + 0x3c);
    r1 = t20;
    r4 = r0;
    r3 = (t18 << 0x15) >> 0x18;
    r12 = (t19 << 0x15) >> 0x18;
    r0 = t20;
    if (t20 == 0) goto L_3181c4;
L_318164:
    t21 = *G<u8>(r1 + 4);
    if (t21 == r3) { t22 = *G<u8>(r1 + 5); }
    r14 = ((t21 == r3) ? t22 : t21);
    if ((t21 != r3) || (((t21 == r3) ? t22 : t21) != r12)) goto L_3181b8;
    if (r1 == 0) goto L_3181c4;
    r3 = 0;
    if (r0 == 0) goto L_3181dc;
L_31818c:
    if (r0 != r1) goto L_3181f8;
    t23 = *G<u32>(r0);
    if (r3 != 0) { *G<u32>(r3) = t23; }
    if (r3 == 0) { *G<u32>(r2 + 0x3c) = t23; }
    if (r0 != 0) { t24 = (u32)sub_321AB0(r0, 0, 0, r3); }
    if (r0 != 0) { t25 = xr.r1; }
    r1 = ((r0 != 0) ? t25 : t23);
    r0 = ((r0 != 0) ? t24 : r0);
    goto L_3181dc;
L_3181b8:
    t26 = *G<u32>(r1);
    r1 = t26;
    if (t26 != 0) goto L_318164;
L_3181c4:
    if (r0 == 0) goto L_3180e0;
L_3181cc:
    t27 = *G<u32>(r0);
    r0 = t27;
    if (t27 != 0) goto L_3181cc;
    return r0;
L_3181dc:
    if (r4 == 0) goto L_3180e0;
L_3181e4:
    return vcall(r4, 1, 0, r2, r3);
L_3181f8:
    t30 = *G<u32>(r0);
    r3 = r0;
    r0 = t30;
    if (t30 != 0) goto L_31818c;
    goto L_3181dc;
L_31820c:
    cnd_31820c = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_31820c) goto L_318124;
    return r0;
}

// 0x318220: machine-generated draft
// not decompiled yet: sub_13EA20, sub_13FE40, sub_30EF8C, sub_30EFFC
GFUNC(0x318220, u32, sub_318220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0 + 0x18;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x41);
        r0 = t2;
        if ((t2 & 0x80) == 0) goto L_318250;
    }
    r0 = 1;
L_31824c:
    return r0;
L_318250:
    t3 = *G<u8>(r4 + 0xf8);
    r1 = t3;
    r0 = ((t3 != 0) ? 0 : r0);
    if (t3 != 0) goto L_31824c;
    if ((r0 & 0x20) == 0) {
        t4 = *G<u8>(r4 + 0x31);
        if ((t4 & 0xf) != 0) { t5 = (u32)sub_30EFFC((((t4 & 0xf) != 0) ? r4 : t4), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t6 = *G<u32>(r4 + 0x24);
        t7 = *G<u32>(r4 + 0x28);
        t8 = *G<u32>(r4 + 0x2c);
        t9 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x34) = t6;
        *G<u32>(r4 + 0x38) = t7;
        *G<u32>(r4 + 0x3c) = t8;
        *G<u32>(r4 + 0x40) = t9;
        t10 = (u32)sub_30EF8C(r4);
        *G<u16>(r4 + 0x38) = t10;
        t11 = (u32)sub_13FE40(r4);
        t12 = *G<u8>(r4 + 0x41);
        *G<u16>(r4 + 0x3a) = t11;
        *G<u8>(r4 + 0x41) = t12 | 0x20;
        r0 = t12 | 0x20;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r4 + 0x34;
    }
    t13 = *G<u8>(r4 + 0x40);
    r0 = t13;
    r6 = 0;
    if (!(((t13 & 0xf) == 0) || ((t13 & 0xf0) == 0))) {
        t14 = (((r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0)) & 0xf0) != 0;
        *G<u8>(r4 + 0x40) = (r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0);
        t15 = (((r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0)) & 0xf0) == 0;
        r1 = (((r0 >> 4) << 4) - 0x10) & 0xf0;
        r6 = ((t14 != 0) ? 1 : r6);
        r0 = (r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0);
        if (t15 != 0) goto L_318334;
    }
L_3182e8:
    r5 = 1;
L_3182ec:
    t16 = (u32)sub_13EA20(r4, r5, r6, r3, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_31834c;
    if (r0 != 1) goto L_3182ec;
    if (r5 == 0) goto L_3182ec;
    t18 = *G<u8>(r4 + 0x40);
    r0 = t18;
    if ((t18 & 0xf) == 0) goto L_3182ec;
L_318324:
    return (*G<u8>(r4 + 0x41) & 0x80) >> 7;
L_318334:
    *G<u8>(r4 + 0x40) = (0xf0 & (r0 << 4)) | (r0 & 0xffffff0f);
    r1 = 0xf0;
    r2 = r0 & 0xffffff0f;
    r0 = (0xf0 & (r0 << 4)) | (r0 & 0xffffff0f);
    goto L_3182e8;
L_31834c:
    t20 = *G<u8>(r4 + 0x41);
    *G<u8>(r4 + 0x41) = t20 | 0x80;
    r0 = t20;
    r1 = t20 | 0x80;
    goto L_318324;
}

// 0x318228: machine-generated draft
// not decompiled yet: sub_13EA20, sub_13FE40, sub_30EF8C, sub_30EFFC
EXTRA_RESULTS(0x318228, 2)
GFUNC(0x318228, u32, sub_318228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x41);
        r0 = t2;
        if ((t2 & 0x80) == 0) goto L_318250;
    }
    r0 = 1;
L_31824c:
    return (xr.r1 = r1, r0);
L_318250:
    t3 = *G<u8>(r4 + 0xf8);
    r1 = t3;
    r0 = ((t3 != 0) ? 0 : r0);
    if (t3 != 0) goto L_31824c;
    if ((r0 & 0x20) == 0) {
        t4 = *G<u8>(r4 + 0x31);
        if ((t4 & 0xf) != 0) { t5 = (u32)sub_30EFFC((((t4 & 0xf) != 0) ? r4 : t4), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t6 = *G<u32>(r4 + 0x24);
        t7 = *G<u32>(r4 + 0x28);
        t8 = *G<u32>(r4 + 0x2c);
        t9 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x34) = t6;
        *G<u32>(r4 + 0x38) = t7;
        *G<u32>(r4 + 0x3c) = t8;
        *G<u32>(r4 + 0x40) = t9;
        t10 = (u32)sub_30EF8C(r4);
        *G<u16>(r4 + 0x38) = t10;
        t11 = (u32)sub_13FE40(r4);
        t12 = *G<u8>(r4 + 0x41);
        *G<u16>(r4 + 0x3a) = t11;
        *G<u8>(r4 + 0x41) = t12 | 0x20;
        r0 = t12 | 0x20;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r4 + 0x34;
    }
    t13 = *G<u8>(r4 + 0x40);
    r0 = t13;
    r6 = 0;
    if (!(((t13 & 0xf) == 0) || ((t13 & 0xf0) == 0))) {
        t14 = (((r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0)) & 0xf0) != 0;
        *G<u8>(r4 + 0x40) = (r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0);
        t15 = (((r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0)) & 0xf0) == 0;
        r1 = (((r0 >> 4) << 4) - 0x10) & 0xf0;
        r6 = ((t14 != 0) ? 1 : r6);
        r0 = (r0 & 0xffffff0f) | ((((r0 >> 4) << 4) - 0x10) & 0xf0);
        if (t15 != 0) goto L_318334;
    }
L_3182e8:
    r5 = 1;
L_3182ec:
    t16 = (u32)sub_13EA20(r4, r5, r6, r3, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_31834c;
    if (r0 != 1) goto L_3182ec;
    if (r5 == 0) goto L_3182ec;
    t18 = *G<u8>(r4 + 0x40);
    r0 = t18;
    if ((t18 & 0xf) == 0) goto L_3182ec;
L_318324:
    return (xr.r1 = r1, (*G<u8>(r4 + 0x41) & 0x80) >> 7);
L_318334:
    *G<u8>(r4 + 0x40) = (0xf0 & (r0 << 4)) | (r0 & 0xffffff0f);
    r1 = 0xf0;
    r2 = r0 & 0xffffff0f;
    r0 = (0xf0 & (r0 << 4)) | (r0 & 0xffffff0f);
    goto L_3182e8;
L_31834c:
    t20 = *G<u8>(r4 + 0x41);
    *G<u8>(r4 + 0x41) = t20 | 0x80;
    r0 = t20;
    r1 = t20 | 0x80;
    goto L_318324;
}

// 0x31835c: machine-generated draft
// not decompiled yet: sub_318378
GFUNC(0x31835c, u32, sub_31835C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_318378(r0, r1, 0x3f800000);
}

// 0x3183bc: machine-generated draft
// not decompiled yet: sub_31F340
GFUNC(0x3183bc, u32, sub_3183BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r2 & 0xff) | ((r2 & 0xff) << 8)) | (((r2 & 0xff) | ((r2 & 0xff) << 8)) << 0x10);
    return sub_31F340(r0, r1, t1);
}

// 0x3183cc: machine-generated draft
// not decompiled yet: sub_12FBAC, sub_3119D8
GFUNC(0x3183cc, u32, sub_3183CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_31853c{}, cnd_3185d8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x42;
    t1 = *G<u32>(0x54cfb4);
    t2 = *G<u32>(t1 + 8);
    r1 = t1 + 0x5d8;
    r8 = 0x54cfb4;
    r0 = t1;
    r2 = t2;
    r9 = t1 + 0x458;
    r10 = t1 + 0x298;
    r5 = t1 + 0x6a0;
    if ((t2 & 0x200) != 0) {
        t3 = *G<u32>(r1 + 4);
        *G<u8>(r0 + 0x81c) = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
        r2 = t3;
        r3 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
    }
    *G<u8>(r5 + 0xcc) = 0;
    t4 = *G<u32>(r1);
    r2 = 0;
    r1 = t4;
    r6 = 0x54cfe4;
    r7 = 1;
    if (t4 != 0) {
        t6 = *G<u32>(*G<u32>(r6) + 0x80c);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r1 = t6;
        r4 = ((t6 != 0) ? t7 : r4);
        r11 = ((t6 != 0) ? r5 : r11);
        if (t6 != 0) {
            t9 = (u32)sub_12FBAC(*G<u32>(r4));
            *G<u32>(r11) = t9;
            t10 = *G<u32>(r4 + 8);
            *G<u32>(r11 + 0x48) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            goto L_31848c;
        }
        *G<u8>(r5 + 0xcc) = r7;
        t11 = (u32)sub_3119D8(0x10);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_3119D8(0x10);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_31848c:
    r4 = 0;
    r11 = 0;
L_318494:
    t13 = *G<u8>((r9 + ((r4 + (r4 << 1)) << 3)) + 0x15);
    r0 = r4 + (r4 << 1);
    r1 = r9 + ((r4 + (r4 << 1)) << 3);
    r2 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r1 + 0x10);
        r1 = t14;
        if (t14 != 0) {
            t16 = *G<u32>((*G<u32>(r6) + (r4 << 2)) + 0x810);
            r1 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(r1 + 8);
                t18 = *G<u32>(0x54cfb4);
                r7 = t17;
                r1 = t18;
                r8 = t18 + 0x6a0;
                if (r4 != 0x10) {
                    t19 = *G<u32>(r7);
                    *G<u32>(fr + 0) = (r1 + 0x458) + (r0 << 3);
                    t20 = *G<u32>((r1 + 0x458) + (r0 << 3));
                    *G<u32>(fr + 4) = (r1 + 0x458) + (r0 << 3);
                    t21 = (u32)sub_12FBAC(t19 + t20);
                    *G<u32>((r8 + (r4 << 2)) + 4) = t21;
                    t22 = *G<u32>(fr + 4);
                    t23 = *G<u32>(r7 + 8);
                    *G<u32>((r8 + (r4 << 2)) + 0x4c) = *G<u32>(t22) + t23;
                    t26 = *G<u32>(*G<u32>(fr + 4) + 8);
                    t27 = ((t26 != 0x1400) ? (((t26 != 0x1400) ? (t26 - 0x1400) : t26) - 1) : ((t26 != 0x1400) ? (t26 - 0x1400) : t26));
                    t28 = (((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1)) ? 1 : t27);
                    r1 = r8 + (r4 << 2);
                    r2 = t23;
                    r0 = t28;
                    r14 = 0;
                    if (!((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1))) {
                        cnd_31853c = r0 == 1;
                        r0 = ((r0 == 1) ? 2 : r0);
                        if (!(cnd_31853c)) {
                            r0 = ((r0 == 5) ? 4 : ((r0 != 5) ? 0 : r0));
                        }
                    }
                    t30 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                    r2 = t30;
                    if (t30 != 0) goto L_318590;
                } else {
                    t32 = (u32)sub_12FBAC(*G<u32>(r7));
                    *G<u32>(r8) = t32;
                    t33 = *G<u32>(r7 + 8);
                    *G<u32>(r8 + 0x48) = t33;
                    return t33;
                }
                r2 = *G<u32>(*G<u32>(fr + 0) + 4) * r0;
            L_318590:
                *G<u32>(r1 + 0x8c) = r2;
                goto L_3185d8;
            }
            *G<u8>(r5 + 0xcc) = 1;
            t36 = (u32)sub_3119D8(r4);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3185d8;
        }
        t37 = (u32)sub_3119D8(r4);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>((r5 + (r4 << 2)) + 0x4c) = r10 + (r4 << 4);
        *G<u32>((r5 + (r4 << 2)) + 0x8c) = r11;
        r0 = (r5 + (r4 << 2)) + 0x4c;
        r1 = r10 + (r4 << 4);
    }
L_3185d8:
    cnd_3185d8 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_3185d8) goto L_318494;
    return r0;
}

// 0x3183d8: machine-generated draft
// not decompiled yet: sub_12FBAC, sub_3119D8
GFUNC(0x3183d8, u32, sub_3183D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_31853c{}, cnd_3185d8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x54cfb4);
    t2 = *G<u32>(t1 + 8);
    r8 = 0x54cfb4;
    r0 = t1;
    r1 = t1 + 0x5d8;
    r2 = t2;
    r9 = t1 + 0x458;
    r10 = t1 + 0x298;
    r5 = t1 + 0x6a0;
    if ((t2 & 0x200) != 0) {
        t3 = *G<u32>(r1 + 4);
        *G<u8>(r0 + 0x81c) = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
        r2 = t3;
        r3 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
    }
    *G<u8>(r5 + 0xcc) = 0;
    t4 = *G<u32>(r1);
    r2 = 0;
    r1 = t4;
    r6 = 0x54cfe4;
    r7 = 1;
    if (t4 != 0) {
        t6 = *G<u32>(*G<u32>(r6) + 0x80c);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r1 = t6;
        r4 = ((t6 != 0) ? t7 : r4);
        r11 = ((t6 != 0) ? r5 : r11);
        if (t6 != 0) {
            t9 = (u32)sub_12FBAC(*G<u32>(r4));
            *G<u32>(r11) = t9;
            t10 = *G<u32>(r4 + 8);
            *G<u32>(r11 + 0x48) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            goto L_31848c;
        }
        *G<u8>(r5 + 0xcc) = r7;
        t11 = (u32)sub_3119D8(0x10);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_3119D8(0x10);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_31848c:
    r4 = 0;
    r11 = 0;
L_318494:
    t13 = *G<u8>((r9 + ((r4 + (r4 << 1)) << 3)) + 0x15);
    r0 = r4 + (r4 << 1);
    r1 = r9 + ((r4 + (r4 << 1)) << 3);
    r2 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r1 + 0x10);
        r1 = t14;
        if (t14 != 0) {
            t16 = *G<u32>((*G<u32>(r6) + (r4 << 2)) + 0x810);
            r1 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(r1 + 8);
                t18 = *G<u32>(0x54cfb4);
                r7 = t17;
                r1 = t18;
                r8 = t18 + 0x6a0;
                if (r4 != 0x10) {
                    t19 = *G<u32>(r7);
                    *G<u32>(fr + 0) = (r1 + 0x458) + (r0 << 3);
                    t20 = *G<u32>((r1 + 0x458) + (r0 << 3));
                    *G<u32>(fr + 4) = (r1 + 0x458) + (r0 << 3);
                    t21 = (u32)sub_12FBAC(t19 + t20);
                    *G<u32>((r8 + (r4 << 2)) + 4) = t21;
                    t22 = *G<u32>(fr + 4);
                    t23 = *G<u32>(r7 + 8);
                    *G<u32>((r8 + (r4 << 2)) + 0x4c) = *G<u32>(t22) + t23;
                    t26 = *G<u32>(*G<u32>(fr + 4) + 8);
                    t27 = ((t26 != 0x1400) ? (((t26 != 0x1400) ? (t26 - 0x1400) : t26) - 1) : ((t26 != 0x1400) ? (t26 - 0x1400) : t26));
                    t28 = (((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1)) ? 1 : t27);
                    r1 = r8 + (r4 << 2);
                    r2 = t23;
                    r0 = t28;
                    r14 = 0;
                    if (!((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1))) {
                        cnd_31853c = r0 == 1;
                        r0 = ((r0 == 1) ? 2 : r0);
                        if (!(cnd_31853c)) {
                            r0 = ((r0 == 5) ? 4 : ((r0 != 5) ? 0 : r0));
                        }
                    }
                    t30 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                    r2 = t30;
                    if (t30 != 0) goto L_318590;
                } else {
                    t32 = (u32)sub_12FBAC(*G<u32>(r7));
                    *G<u32>(r8) = t32;
                    t33 = *G<u32>(r7 + 8);
                    *G<u32>(r8 + 0x48) = t33;
                    return t33;
                }
                r2 = *G<u32>(*G<u32>(fr + 0) + 4) * r0;
            L_318590:
                *G<u32>(r1 + 0x8c) = r2;
                goto L_3185d8;
            }
            *G<u8>(r5 + 0xcc) = 1;
            t36 = (u32)sub_3119D8(r4);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3185d8;
        }
        t37 = (u32)sub_3119D8(r4);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>((r5 + (r4 << 2)) + 0x4c) = r10 + (r4 << 4);
        *G<u32>((r5 + (r4 << 2)) + 0x8c) = r11;
        r0 = (r5 + (r4 << 2)) + 0x4c;
        r1 = r10 + (r4 << 4);
    }
L_3185d8:
    cnd_3185d8 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_3185d8) goto L_318494;
    return r0;
}

// 0x3185f4: machine-generated draft
// not decompiled yet: sub_12108C
EXTRA_RESULTS(0x3185f4, 2)
GFUNC(0x3185f4, u32, sub_3185F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_12108C(r0);
}

// 0x3185f8: machine-generated draft
// not decompiled yet: sub_133634, sub_133648, sub_133668, sub_133688, sub_134604
GFUNC(0x3185f8, u32, sub_3185F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x5d4cc8);
    r6 = 0x5d4cb0;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r6 + 0xa0);
        t3 = *G<u32>(t2 + 0x24);
        t4 = *G<u32>(t2 + 0x20);
        r5 = t2;
        r0 = t3;
        r1 = t4;
        if ((s32)t4 > (s32)t3) {
            r7 = 1;
            r11 = 2;
            r8 = 0x7000;
            r9 = 0x10000;
        L_318634:
            t5 = *G<u32>(r5 + 0x28);
            t6 = *G<u32>(r6 + 0x14);
            r2 = t5;
            r1 = t6 + t5;
            if ((s32)(t6 + t5) > (s32)r0) {
                t7 = *G<u32>(r5 + 0x18);
                t8 = *G<u8>(t7 + (((r0 << 3) - r0) << 2));
                r1 = t7;
                r4 = t7 + (((r0 << 3) - r0) << 2);
                r0 = t8;
                switch (t8) {
                    case 0: goto L_318678;
                    case 1: goto L_31869c;
                    case 2: goto L_3186bc;
                    case 3: goto L_318714;
                    case 4: goto L_3187c8;
                }
                goto L_318820;
            L_318678:
                t9 = *G<u32>(r4 + 0x10);
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(r4 + 8);
                t13 = (u32)sub_133634(t11, t10, *G<u32>(r4 + 0xc), r7 & ~t9);
                r0 = t13;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_318820;
            L_31869c:
                t14 = *G<u32>(r4 + 0xc);
                t15 = *G<u32>(r4 + 4);
                t17 = (u32)sub_134604(t15, *G<u32>(r4 + 8), r7 & ~(t14 >> 2), t14 & 1);
                r0 = t17;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                goto L_318820;
            L_3186bc:
                t18 = *G<u32>(r4 + 0x18);
                t19 = *G<u32>(r4 + 0x10);
                t20 = *G<u32>(r4 + 0x14);
                *G<u32>(fr + 0) = t19;
                *G<u32>(fr + 4) = ((t18 << 9) >> 9) + t19;
                *G<u32>(fr + 8) = t20;
                *G<u32>(fr + 0xc) = (0x300 & (t18 >> 0xf)) | 1;
                t21 = *G<u32>(r4 + 0xc);
                t22 = *G<u32>(r4 + 4);
                t24 = (u32)sub_133668(t22, t22 + ((t21 << 9) >> 9), *G<u32>(r4 + 8), (0x300 & (t21 >> 0xf)) | 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r3 = 0;
                r0 = t24;
                r2 = 0;
                r14 = 0;
                goto L_318820;
            L_318714:
                t25 = *G<u32>(r4 + 0x14);
                t26 = *G<u32>(r4 + 0xc);
                t27 = *G<u32>(r4 + 0x10);
                t28 = ((u32)(u16)t27 < (u32)(u16)t26) || ((((u32)(u16)t27 >= (u32)(u16)t26) ? (t27 >> 0x10) : (t25 << 0x19)) < (t26 >> 0x10));
                t29 = ((t28 != 0) ? ((0 | ((t25 << 0x19) >> 0x1f)) | 4) : (0 | ((t25 << 0x19) >> 0x1f)));
                t30 = ((u32)(u16)t27 >= (u32)(u16)t26) && ((((u32)(u16)t27 >= (u32)(u16)t26) ? (t27 >> 0x10) : (t25 << 0x19)) >= (t26 >> 0x10));
                t31 = ((((t30 != 0) ? (t29 & 0xfffffffb) : t29) & 0xfffff8ff) | (0x700 & (t25 << 8))) & 0xffff8fff;
                t32 = ((0x3000000 & (t25 << 0x11)) | ((t31 | (r8 & (t25 << 9))) & 0xfcffffff)) & 0xfffeffff;
                t33 = ((((r9 & (t25 << 7)) | t32) & 0xfffffffd) | (r11 & (t25 >> 9))) & 0xffffffdf;
                *G<u32>(fr + 4) = t27 >> 0x10;
                *G<u32>(fr + 8) = (0x20 & (t25 >> 6)) | t33;
                *G<u32>(fr + 0) = (u32)(u16)t27;
                t34 = *G<u32>(r4 + 4);
                t36 = (u32)sub_133648(t34, (u32)(u16)t26, t26 >> 0x10, *G<u32>(r4 + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r0 = t36;
                r2 = 0;
                r3 = 0;
                r10 = r11 & (t25 >> 9);
                r14 = 0;
                goto L_318820;
            L_3187c8:
                t37 = *G<u32>(r4 + 0x10);
                r3 = t37;
                r0 = (t37 << 0x10) >> 0x10;
                if (((t37 << 0x10) >> 0x10) == 0) {
                    t38 = *G<u32>(r4 + 0x14);
                    r0 = (t38 << 0x10) >> 0x10;
                    if (((t38 << 0x10) >> 0x10) == 0) goto L_3187ec;
                }
                r0 = 4;
            L_3187ec:
                t39 = *G<u32>(r4 + 0x14);
                *G<u32>(fr + 0xc) = r0 | 8;
                *G<u32>(fr + 0) = (u32)(u16)r3;
                *G<u32>(fr + 4) = t39 >> 0x10;
                *G<u32>(fr + 8) = (u32)(u16)t39;
                t40 = *G<u32>(r4 + 4);
                t41 = *G<u32>(r4 + 8);
                t43 = (u32)sub_133688(t40, t41, *G<u32>(r4 + 0xc), r3 >> 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r2 = 0;
                r0 = t43;
                r10 = fr + 4;
                r3 = 0;
                r14 = 0;
            L_318820:
                t44 = *G<u32>(r5 + 0x24);
                *G<u32>(r5 + 0x24) = t44 + 1;
                t45 = *G<u8>(r4 + 2);
                r0 = t44 + 1;
                r1 = t45;
                if (t45 == 1) goto L_31884c;
                t46 = *G<u32>(r5 + 0x20);
                r1 = t46;
                if ((s32)t46 > (s32)r0) goto L_318634;
            }
        }
    }
    return r0;
L_31884c:
    *G<u8>(r6 + 0x18) = r7;
    return r0;
}

// 0x31885c: machine-generated draft
// not decompiled yet: sub_12FECC
GFUNC(0x31885c, u32, sub_31885C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_12FECC(r0, r1, r2);
}

// 0x318860: machine-generated draft
GFUNC(0x318860, u32, sub_318860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54cc98);
    *G<u32>(0x54cc98) = 0;
    return t1;
}

// 0x318878: machine-generated draft
GFUNC(0x318878, u32, sub_318878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x318888: machine-generated draft
EXTRA_RESULTS(0x318888, 2)
GFUNC(0x318888, u32, sub_318888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_318948{}, cnd_318968{};
    r3 = r0 | r1;
    r4 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r4);
    if (((r0 | r1) & 3) == 0) {
    L_3188a0:
        if (r2 >= 4) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r1);
            r3 = t1;
            r0 = r0 + 4;
            r12 = t2;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r14 = uqsub8(r4, t1);
            if (uqsub8(r4, t1) != 0) {
                if ((((r3 & 0xff) - (r12 & 0xff)) | (r14 << 0x18)) != 0) return (xr.r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r14 << 0x18), (r3 & 0xff) - (r12 & 0xff));
                r0 = (r3 & 0xff) - (r12 & 0xff);
                r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r14 << 0x18);
                if ((((u32)(u16)r3 - (u32)(u16)r12) | (r14 << 0x10)) != 0) return (xr.r1 = ((u32)(u16)r3 - (u32)(u16)r12) | (r14 << 0x10), (u32)(u16)r3 - (u32)(u16)r12);
                r0 = (u32)(u16)r3 - (u32)(u16)r12;
                r1 = ((u32)(u16)r3 - (u32)(u16)r12) | (r14 << 0x10);
                t3 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r14 << 8)) == 0) ? (r3 >> 0x18) : ((r3 & 0xffffff) - (r12 & 0xffffff)));
                t4 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r14 << 8)) == 0) ? (t3 - (r12 >> 0x18)) : t3);
                return (xr.r1 = ((r3 & 0xffffff) - (r12 & 0xffffff)) | (r14 << 8), t4);
            }
            if (r3 == r12) goto L_3188a0;
            return (xr.r1 = rev32(r12), ((rev32(r3) > rev32(r12)) ? 1 : ((rev32(r3) <= rev32(r12)) ? 0xffffffff : rev32(r3))));
        }
    }
    if (r2 == 0) return (xr.r1 = r1, ((r2 == 0) ? 0 : r0));
    r0 = ((r2 == 0) ? 0 : r0);
L_318930:
    t5 = *G<u8>(r0);
    t6 = *G<u8>(r1);
    r3 = t5;
    r0 = r0 + 1;
    r12 = t6;
    r1 = r1 + 1;
    if (t5 != 0) {
        if (r3 == r12) {
            cnd_318948 = r2 == 1;
            r2 = r2 - 1;
            if (!(cnd_318948)) {
                t7 = *G<u8>(r0);
                t8 = *G<u8>(r1);
                r3 = t7;
                r0 = r0 + 1;
                r12 = t8;
                r1 = r1 + 1;
                if (t7 != 0) {
                    if (r3 == r12) {
                        cnd_318968 = r2 != 1;
                        r2 = r2 - 1;
                        if (cnd_318968) goto L_318930;
                    }
                }
            }
        }
    }
    return (xr.r1 = r1, r3 - r12);
}

// 0x31888c: machine-generated draft
EXTRA_RESULTS(0x31888c, 2)
GFUNC(0x31888c, u32, sub_31888C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_318948{}, cnd_318968{};
    r3 = r0 | r1;
    r4 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r4);
    if (((r0 | r1) & 3) == 0) {
    L_3188a0:
        if (r2 >= 4) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r1);
            r3 = t1;
            r0 = r0 + 4;
            r12 = t2;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r14 = uqsub8(r4, t1);
            if (uqsub8(r4, t1) != 0) {
                if ((((r3 & 0xff) - (r12 & 0xff)) | (r14 << 0x18)) != 0) return (xr.r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r14 << 0x18), (r3 & 0xff) - (r12 & 0xff));
                r0 = (r3 & 0xff) - (r12 & 0xff);
                r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r14 << 0x18);
                if ((((u32)(u16)r3 - (u32)(u16)r12) | (r14 << 0x10)) != 0) return (xr.r1 = ((u32)(u16)r3 - (u32)(u16)r12) | (r14 << 0x10), (u32)(u16)r3 - (u32)(u16)r12);
                r0 = (u32)(u16)r3 - (u32)(u16)r12;
                r1 = ((u32)(u16)r3 - (u32)(u16)r12) | (r14 << 0x10);
                t3 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r14 << 8)) == 0) ? (r3 >> 0x18) : ((r3 & 0xffffff) - (r12 & 0xffffff)));
                t4 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r14 << 8)) == 0) ? (t3 - (r12 >> 0x18)) : t3);
                return (xr.r1 = ((r3 & 0xffffff) - (r12 & 0xffffff)) | (r14 << 8), t4);
            }
            if (r3 == r12) goto L_3188a0;
            return (xr.r1 = rev32(r12), ((rev32(r3) > rev32(r12)) ? 1 : ((rev32(r3) <= rev32(r12)) ? 0xffffffff : rev32(r3))));
        }
    }
    if (r2 == 0) return (xr.r1 = r1, ((r2 == 0) ? 0 : r0));
    r0 = ((r2 == 0) ? 0 : r0);
L_318930:
    t5 = *G<u8>(r0);
    t6 = *G<u8>(r1);
    r3 = t5;
    r0 = r0 + 1;
    r12 = t6;
    r1 = r1 + 1;
    if (t5 != 0) {
        if (r3 == r12) {
            cnd_318948 = r2 == 1;
            r2 = r2 - 1;
            if (!(cnd_318948)) {
                t7 = *G<u8>(r0);
                t8 = *G<u8>(r1);
                r3 = t7;
                r0 = r0 + 1;
                r12 = t8;
                r1 = r1 + 1;
                if (t7 != 0) {
                    if (r3 == r12) {
                        cnd_318968 = r2 != 1;
                        r2 = r2 - 1;
                        if (cnd_318968) goto L_318930;
                    }
                }
            }
        }
    }
    return (xr.r1 = r1, r3 - r12);
}

// 0x31897c: machine-generated draft
GFUNC(0x31897c, u32, sub_31897C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    bool cnd_31897c{};
    cnd_31897c = (r0 == 0) || (r1 == 0);
    r2 = r0;
    r0 = (((r0 == 0) || (r1 == 0)) ? 0xe0e046bc : r1);
    if (!(cnd_31897c)) {
        return vcallx(r0, 2, r2, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3189a8: machine-generated draft
GFUNC(0x3189a8, u32, sub_3189A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4cceb0;
    *G<u16>(r0 + 0xc) = 0xffffffff;
    *G<u16>(r0 + 0xe) = 0;
    *G<u8>(r0 + 6) = r2;
    *G<u8>(r0 + 7) = r1;
    return r0;
}

// 0x3189e4: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x3189e4, u32, sub_3189E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_3120A8(*G<u32>(r1 + 0xc) + 0x10, r1 + 4);
    *G<u32>(r1 + 0xc) = 0;
    return 0;
}

// 0x3189ec: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x3189ec, u32, sub_3189EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3120A8(r0 + 0x10, r1 + 4);
    *G<u32>(r1 + 0xc) = 0;
    return 0;
}

// 0x318a0c: machine-generated draft
// not decompiled yet: sub_122D48, sub_320C24
GFUNC(0x318a0c, u32, sub_318A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x50, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_122D48(r0, r4);
    }
    return r0;
}

// 0x318a34: machine-generated draft
GFUNC(0x318a34, u32, sub_318A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_318a34{};
    cnd_318a34 = (s32)r0 >= (s32)0x20;
    r0 = (((s32)r0 >= (s32)0x20) ? (r0 - 0x20) : r0);
    if (!(cnd_318a34)) {
        t1 = (((s32)r0 >= (s32)0x18) ? (r0 - 0x18) : r0) + (((s32)r0 < (s32)0x18) ? 0x6c8da500 : (((s32)r0 >= (s32)0x18) ? 0x5109d500 : r1));
        r1 = (((s32)r0 < (s32)0x18) ? 0x6c8da500 : (((s32)r0 >= (s32)0x18) ? 0x5109d500 : r1));
        r0 = t1;
    }
    return r0;
}

// 0x318a78: machine-generated draft
// not decompiled yet: sub_121540, sub_12CA50, sub_320AB0
EXTRA_RESULTS(0x318a78, 10)
GFUNC(0x318a78, u32, sub_318A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t19{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    float t14{}, t21{}, t22{};
    bool cnd_318b04{};
    t1 = *G<u32>(0x540af8);
    t2 = *G<u8>(t1 + 0xce);
    r4 = r0;
    r5 = r1;
    r7 = 0x540af8;
    r6 = r2;
    f16 = f0;
    f17 = f1;
    f18 = 60.0f;
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_320AB0(r0);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        if (t3 == 0x3c) {
            t5 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
            r0 = t5;
            if (t5 == 0) goto L_318b48;
        }
    }
    t7 = (u32)sub_320AB0(*G<u32>(r7));
    r0 = t7;
    r1 = 0;
    r14 = 0;
    f0 = f18 / (float)t7;
    f1 = (float)t7;
L_318ad8:
    *G<float>(r4 + 0x24) = f0 * f16;
    r0 = ((r5 == 0) ? 0 : r0);
    r1 = ((r5 == 0) ? 0xffffffff : r1);
    f16 = f0 * f16;
    if (r5 != 0) {
        t8 = *G<u32>(r5);
        t9 = *G<u32>(r4 + 0x28);
        r1 = t8;
        r0 = ((t8 != t9) ? 0 : ((t8 == t9) ? 1 : t9));
    }
    *G<u32>(r4 + 0x28) = r1;
    *G<u8>(r4 + 0x2c) = r6;
    t10 = *G<u32>(r4 + 0xc);
    cnd_318b04 = ((1 & ~r0) & t10) == 0;
    r1 = t10;
    r2 = 1;
    r0 = 1 & ~r0;
    if (cnd_318b04) goto L_318b60;
    t12 = (u32)sub_121540(*G<u32>(r4 + 0x10), r5, r6, r3, f16, f17, 0, 0, f2, f3);
    t13 = xr.r1;
    t14 = xr.s1;
    return (xr.r1 = t13, xr.s1 = t14, ((t12 != 0) ? 1 : t12));
L_318b48:
    t16 = *G<u8>(*G<u32>(r7) + 0xce);
    r0 = t16;
    f0 = f18 / (float)t16;
    f1 = (float)t16;
    goto L_318ad8;
L_318b60:
    if ((r1 & 8) != 0) {
        t19 = vcallx(r4, 3, 1, *G<u32>(*G<u32>(r4) + 0xc), r3, f0, f1);
        t22 = xr.s3;
        t21 = xr.s2;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t21;
        f3 = t22;
    }
    return sub_12CA50(*G<u32>(r4 + 0x10), r5, r6, r3, f16, f17, 0, 0, f2, f3);
}

// 0x318ba4: machine-generated draft
GFUNC(0x318ba4, float, sub_318BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    bool cnd_318bdc{};
    t1 = *G<u32>(r0 + 0xb8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x68); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x70); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    t5 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? (t4 != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)));
    if (t5 != 0) { t6 = *G<float>(t4 + 0x48); }
    t7 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? (t4 != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)));
    r1 = t4;
    f0 = ((t5 != 0) ? t6 : f0);
    if (t7 != 0) goto L_318bd8;
    t8 = *G<u32>(r0 + 0x78);
    r1 = t8;
    r0 = ((t8 != 0) ? (t8 + 0x30) : r0);
    if (t8 == 0) goto L_318bdc;
L_318bd4:
    f0 = *G<float>(r0 + 0x18);
L_318bd8:
    return f0;
L_318bdc:
    t10 = *G<u32>(r0 + 0x80);
    if (t10 != 0) { t11 = *G<u32>(r0 + 0x84); }
    t12 = (((t10 != 0) && (((t10 != 0) ? t11 : r0) != 0)) ? (((t10 != 0) ? t11 : r0) + 0x30) : ((t10 != 0) ? t11 : r0));
    cnd_318bdc = (t10 != 0) && (((t10 != 0) ? t11 : r0) != 0);
    r1 = t10;
    f0 = (((t10 == 0) || (((t10 != 0) ? t11 : r0) == 0)) ? 0.0f : f0);
    r0 = t12;
    if (cnd_318bdc) goto L_318bd4;
    return f0;
}

// 0x318c00: machine-generated draft
GFUNC(0x318c00, float, sub_318C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t8{}, t9{};
    t1 = *G<u32>(r0 + 0xb8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x68); }
    r1 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = *G<u32>(r0 + 0x70);
        if (t3 == 0) { t4 = *G<u32>(r0 + 0x78); }
        r1 = ((t3 == 0) ? t4 : t3);
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) goto L_318c30;
    }
    return *G<float>(r1 + 0x38);
L_318c30:
    t6 = *G<u32>(r0 + 0x80);
    if (t6 != 0) { t7 = *G<u32>(r0 + 0x84); }
    if ((t6 != 0) && (((t6 != 0) ? t7 : r0) != 0)) { t8 = *G<float>(((t6 != 0) ? t7 : r0) + 0x38); }
    t9 = (((t6 == 0) || (((t6 != 0) ? t7 : r0) == 0)) ? 0.0f : (((t6 != 0) && (((t6 != 0) ? t7 : r0) != 0)) ? t8 : f0));
    return t9;
}

// 0x318c50: machine-generated draft
// not decompiled yet: sub_3149D8
GFUNC(0x318c50, u32, sub_318C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t6{}, t9{};
    float t10{}, t11{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_318c94{}, cnd_318cbc{}, cnd_318d38{}, cnd_318d78{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    if ((r1 & 2) != 0) { t3 = *G<u32>(t2 + 0x68); }
    r0 = (((r1 & 2) != 0) ? t3 : t2);
    r6 = t2;
    r8 = r1;
    if (!(((r1 & 2) == 0) || ((((r1 & 2) != 0) ? t3 : t2) == 0))) {
        t4 = *G<float>(r0 + 0x38);
        t5 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t4;
        f1 = t5;
        if (t5 > t4) goto L_318df4;
    }
    if ((r8 & 4) != 0) { t6 = *G<u32>(r6 + 0x70); }
    cnd_318c94 = ((r8 & 4) == 0) || ((((r8 & 4) != 0) ? t6 : r0) == 0);
    r0 = (((r8 & 4) != 0) ? t6 : r0);
    if (!(cnd_318c94)) {
        t7 = *G<float>(r0 + 0x38);
        t8 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t7;
        f1 = t8;
        if (t8 > t7) goto L_318df4;
    }
    if ((r8 & 8) != 0) { t9 = *G<u32>(r6 + 0x78); }
    cnd_318cbc = ((r8 & 8) == 0) || ((((r8 & 8) != 0) ? t9 : r0) == 0);
    r0 = (((r8 & 8) != 0) ? t9 : r0);
    if (!(cnd_318cbc)) {
        t10 = *G<float>(r0 + 0x38);
        t11 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t10;
        f1 = t11;
        if (t11 > t10) goto L_318df4;
    }
    if ((r8 & 0x20) != 0) {
        t12 = *G<u32>(r6 + 0xa0);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u32>(r6 + 0x4c);
            r0 = t13;
            if ((t13 & 0xf0000) != 0) goto L_318df4;
            t14 = *G<u8>(r6 + 0x9a);
            r0 = t14;
            r7 = 0;
            r9 = ((t14 > 0) ? 1 : r9);
            if (t14 > 0) {
            L_318d18:
                t15 = *G<u32>(r6 + 0xa0);
                t16 = *G<u32>(t15 + (r7 << 2));
                *G<u8>(fr + 0) = r9;
                *G<u32>(fr + 4) = fr + 0;
                t17 = *G<u32>(t16 + 0x224);
                r1 = t15;
                r4 = 0;
                r5 = t16;
                r0 = t17;
                if ((s32)t17 > (s32)0) {
                L_318d38:
                    t20 = (u32)sub_3149D8(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t21 = *G<u32>(r5 + 0x224);
                    cnd_318d38 = (s32)t21 > (s32)(r4 + 1);
                    r0 = t21;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_318d38) goto L_318d38;
                }
                t22 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t22;
                if ((t22 ^ 1) != 0) {
                    t23 = *G<u32>(r6 + 0x4c);
                    if ((t23 & 0x100) != 0) { *G<u32>(r6 + 0x4c) = (((t23 & 0x100) != 0) ? (t23 & 0xfffffeff) : t23); }
                    r0 = (((t23 & 0x100) != 0) ? (t23 & 0xfffffeff) : t23);
                    goto L_318df4;
                }
                t24 = *G<u8>(r6 + 0x9a);
                cnd_318d78 = t24 > ((r7 + 1) & 0xff);
                r0 = t24;
                r1 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_318d78) goto L_318d18;
            }
        }
        t25 = *G<u32>(r6 + 0x4c);
        r0 = t25;
        r1 = 0x30100;
        if ((t25 & 0x30100) != 0) goto L_318df4;
    }
    if ((r8 & 0x10) != 0) { t26 = *G<u32>(r6 + 0x80); }
    if (((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t26 : r0) != 0)) { t27 = *G<u32>(r6 + 0x84); }
    t28 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t26 : r0) != 0)) ? t27 : (((r8 & 0x10) != 0) ? t26 : r0));
    t29 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t26 : r0) != 0)) ? (t28 == 0) : (((r8 & 0x10) == 0) || ((((r8 & 0x10) != 0) ? t26 : r0) == 0)));
    r0 = t28;
    if (t29 != 0) goto L_318e00;
    t30 = *G<float>(r0 + 0x40);
    r0 = r0 + 0x30;
    f0 = 0.0f;
    f1 = t30;
    if (0.0f <= t30) {
        t31 = *G<float>(r0 + 8);
        t32 = *G<float>(r0 + 0x18);
        f0 = t31;
        f1 = t32;
        if (t31 < t32) goto L_318df4;
        goto L_318e00;
    }
    t33 = *G<float>(r0 + 8);
    f1 = t33;
    if (!(t33 > f0)) goto L_318e00;
L_318df4:
    return 1;
L_318e00:
    return 0;
}

// 0x318c5c: machine-generated draft
// not decompiled yet: sub_3149D8
GFUNC(0x318c5c, u32, sub_318C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t7{};
    float t2{}, t28{}, t29{}, t3{}, t30{}, t31{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_318c5c{}, cnd_318c94{}, cnd_318cbc{}, cnd_318d38{}, cnd_318d78{};
    const Frame fr(40);   // 40 bytes of locals
    if ((r1 & 2) != 0) { t1 = *G<u32>(r0 + 0x68); }
    cnd_318c5c = ((r1 & 2) == 0) || ((((r1 & 2) != 0) ? t1 : r0) == 0);
    r6 = r0;
    r8 = r1;
    r0 = (((r1 & 2) != 0) ? t1 : r0);
    if (!(cnd_318c5c)) {
        t2 = *G<float>(r0 + 0x38);
        t3 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t2;
        f1 = t3;
        if (t3 > t2) goto L_318df4;
    }
    if ((r8 & 4) != 0) { t4 = *G<u32>(r6 + 0x70); }
    cnd_318c94 = ((r8 & 4) == 0) || ((((r8 & 4) != 0) ? t4 : r0) == 0);
    r0 = (((r8 & 4) != 0) ? t4 : r0);
    if (!(cnd_318c94)) {
        t5 = *G<float>(r0 + 0x38);
        t6 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t5;
        f1 = t6;
        if (t6 > t5) goto L_318df4;
    }
    if ((r8 & 8) != 0) { t7 = *G<u32>(r6 + 0x78); }
    cnd_318cbc = ((r8 & 8) == 0) || ((((r8 & 8) != 0) ? t7 : r0) == 0);
    r0 = (((r8 & 8) != 0) ? t7 : r0);
    if (!(cnd_318cbc)) {
        t8 = *G<float>(r0 + 0x38);
        t9 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t8;
        f1 = t9;
        if (t9 > t8) goto L_318df4;
    }
    if ((r8 & 0x20) != 0) {
        t10 = *G<u32>(r6 + 0xa0);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r6 + 0x4c);
            r0 = t11;
            if ((t11 & 0xf0000) != 0) goto L_318df4;
            t12 = *G<u8>(r6 + 0x9a);
            r0 = t12;
            r7 = 0;
            r9 = ((t12 > 0) ? 1 : r9);
            if (t12 > 0) {
            L_318d18:
                t13 = *G<u32>(r6 + 0xa0);
                t14 = *G<u32>(t13 + (r7 << 2));
                *G<u8>(fr + 0) = r9;
                *G<u32>(fr + 4) = fr + 0;
                t15 = *G<u32>(t14 + 0x224);
                r1 = t13;
                r4 = 0;
                r5 = t14;
                r0 = t15;
                if ((s32)t15 > (s32)0) {
                L_318d38:
                    t18 = (u32)sub_3149D8(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t19 = *G<u32>(r5 + 0x224);
                    cnd_318d38 = (s32)t19 > (s32)(r4 + 1);
                    r0 = t19;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_318d38) goto L_318d38;
                }
                t20 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t20;
                if ((t20 ^ 1) != 0) {
                    t21 = *G<u32>(r6 + 0x4c);
                    if ((t21 & 0x100) != 0) { *G<u32>(r6 + 0x4c) = (((t21 & 0x100) != 0) ? (t21 & 0xfffffeff) : t21); }
                    r0 = (((t21 & 0x100) != 0) ? (t21 & 0xfffffeff) : t21);
                    goto L_318df4;
                }
                t22 = *G<u8>(r6 + 0x9a);
                cnd_318d78 = t22 > ((r7 + 1) & 0xff);
                r0 = t22;
                r1 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_318d78) goto L_318d18;
            }
        }
        t23 = *G<u32>(r6 + 0x4c);
        r0 = t23;
        r1 = 0x30100;
        if ((t23 & 0x30100) != 0) goto L_318df4;
    }
    if ((r8 & 0x10) != 0) { t24 = *G<u32>(r6 + 0x80); }
    if (((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t24 : r0) != 0)) { t25 = *G<u32>(r6 + 0x84); }
    t26 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t24 : r0) != 0)) ? t25 : (((r8 & 0x10) != 0) ? t24 : r0));
    t27 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t24 : r0) != 0)) ? (t26 == 0) : (((r8 & 0x10) == 0) || ((((r8 & 0x10) != 0) ? t24 : r0) == 0)));
    r0 = t26;
    if (t27 != 0) goto L_318e00;
    t28 = *G<float>(r0 + 0x40);
    r0 = r0 + 0x30;
    f0 = 0.0f;
    f1 = t28;
    if (0.0f <= t28) {
        t29 = *G<float>(r0 + 8);
        t30 = *G<float>(r0 + 0x18);
        f0 = t29;
        f1 = t30;
        if (t29 < t30) goto L_318df4;
        goto L_318e00;
    }
    t31 = *G<float>(r0 + 8);
    f1 = t31;
    if (!(t31 > f0)) goto L_318e00;
L_318df4:
    return 1;
L_318e00:
    return 0;
}

// 0x318e14: machine-generated draft
// not decompiled yet: sub_121130, sub_121BFC, sub_126BBC, sub_317C30, sub_317C60, sub_317D3C, sub_317F40
GFUNC(0x318e14, u32, sub_318E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t13{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t143{}, t144{}, t145{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{};
    bool cnd_318e68{}, cnd_318fb0{}, cnd_3190f8{}, cnd_3191c4{}, cnd_3191fc{}, cnd_319214{}, cnd_319298{}, cnd_3193ec{}, cnd_3194a0{}, cnd_319530{}, cnd_3195b8{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    r5 = t1;
    r6 = r1;
    r8 = r2;
    if ((r2 & 2) != 0) {
        t2 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t2 & 0xfffffffe;
        t3 = *G<u32>(r5 + 0xd4);
        r0 = t3;
        r7 = 0;
        r1 = t2 & 0xfffffffe;
        if (t3 != 0) {
            t4 = *G<u8>(r5 + 0xd8);
            r0 = t4;
            r4 = 0;
            r9 = (((s32)t4 > (s32)0) ? 0x540ae0 : r9);
            if ((s32)t4 > (s32)0) {
            L_318e68:
                t5 = *G<u32>(r5 + 0xd4);
                t6 = *G<u32>(r9);
                t7 = *G<u16>(t5 + (r4 << 1));
                t8 = *G<u32>(((t6 + 8) + (((t7 + (t7 << 1)) + (t7 << 4)) << 2)) + 0xc);
                t9 = *G<u32>(t8 + 0x4c);
                if ((t9 & 0x1000) == 0) { t10 = (u32)sub_317F40(t8, (((t9 & 0x1000) == 0) ? r7 : t9)); }
                t11 = *G<u8>(r5 + 0xd8);
                cnd_318e68 = (s32)t11 > (s32)(r4 + 1);
                r0 = t11;
                r1 = (((t9 & 0x1000) == 0) ? r7 : t9);
                r2 = t7 + (t7 << 1);
                r4 = r4 + 1;
                if (cnd_318e68) goto L_318e68;
            }
        }
    }
    r7 = 0;
    if ((r8 & 0x5f00) != 0) {
        t12 = (((r8 & 0x200) != 0) ? ((((r8 & 0x100) != 0) ? 0x784 : r7) | 0x10) : (((r8 & 0x100) != 0) ? 0x784 : r7));
        t13 = (((r8 & 0x800) != 0) ? ((((r8 & 0x400) != 0) ? (t12 | 0x20) : t12) | 8) : (((r8 & 0x400) != 0) ? (t12 | 0x20) : t12));
        t14 = (((r8 & 0x2000) != 0) ? ((((r8 & 0x1000) != 0) ? (t13 | 2) : t13) | 0x200) : (((r8 & 0x1000) != 0) ? (t13 | 2) : t13));
        r7 = (((r8 & 0x4000) != 0) ? (t14 | 0x800) : t14);
    }
    *G<u32>(r5 + 0x50) = r6;
    if ((r8 & 0x10) != 0) {
        t15 = *G<u32>(r6 + 0x64);
        r0 = t15;
        if (t15 == 0) {
            t16 = *G<u32>(r6 + 0x6c);
            if (t16 == 0) { t17 = *G<u32>(r6 + 0x74); }
            r0 = ((t16 == 0) ? t17 : t16);
            if (!((t16 != 0) || (((t16 == 0) ? t17 : t16) != 0))) {
                t18 = *G<u32>(r6 + 0x7c);
                if (t18 == 0) { t19 = *G<u32>(r6 + 0x84); }
                r0 = ((t18 == 0) ? t19 : t18);
                if (!((t18 != 0) || (((t18 == 0) ? t19 : t18) != 0))) {
                    t20 = *G<u32>(r6 + 0x8c);
                    r0 = t20;
                    r8 = ((t20 == 0) ? (r8 | 8) : r8);
                }
            }
        }
    }
    *G<u32>(fr + 0x14) = (r8 & 8) >> 3;
    *G<u32>(fr + 0x34) = (r8 & 4) >> 2;
    t21 = *G<u32>(r6 + 0x94);
    *G<u32>(fr + 0xc) = (((s32)t21 <= (s32)0) ? 0 : (((s32)t21 > (s32)0) ? 8 : t21));
    *G<u32>(fr + 0x18) = 0x540998;
    *G<u32>(fr + 0x1c) = 0;
    t22 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = ((t22 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    r0 = ((t22 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    r1 = 0;
    r9 = 0;
    r10 = 0;
    if ((r8 & 0x60000) != 0) {
        t23 = (((r8 & 0x40000) != 0) ? ((((r8 & 0x20000) != 0) ? 1 : r10) + 1) : (((r8 & 0x20000) != 0) ? 1 : r10));
        r10 = t23;
    }
    t24 = *G<u32>(r5 + 0x50);
    t25 = *G<u32>(t24 + 0x20);
    t26 = *G<u32>(t24 + 0x1c);
    t27 = ((t25 == 0) ? 0 : ((t25 != 0) ? ((t24 + 0x20) + t25) : (t24 + 0x20)));
    t28 = ((t27 == 0) ? 0 : ((t27 != 0) ? (t27 + 0x1c) : r4)) + (t26 << 4);
    cnd_318fb0 = ((t27 == 0) ? 0 : ((t27 != 0) ? (t27 + 0x1c) : r4)) == t28;
    r0 = t26;
    r1 = t27;
    r2 = t25;
    r4 = ((t27 == 0) ? 0 : ((t27 != 0) ? (t27 + 0x1c) : r4));
    r11 = t28;
    if (!(cnd_318fb0)) {
    L_318fe4:
        t29 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 4) = r10;
        t32 = (u32)sub_317D3C(r5, ((t29 != 0) ? (t29 + (r4 + 0xc)) : t29), *G<u32>(fr + 0xc), r7, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t33 = *G<u32>(fr + 0x20);
        t34 = *G<u32>(fr + 0x1c);
        t35 = *G<u32>(fr + 0x24);
        r1 = t33 - t34;
        r0 = t35 & 0x3fffffff;
        r3 = t34;
        r2 = fr + 0x18;
        r14 = 0;
        r6 = t32;
        if ((s32)(t35 & 0x3fffffff) <= (s32)(u32)((s32)(t33 - t34) >> 2)) {
            t36 = (u32)sub_317C60(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 == 0) goto L_319068;
        }
        t37 = *G<u32>(fr + 0x20);
        if (t37 != 0) { *G<u32>(t37) = r6; }
        t38 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t38 + 4;
        r0 = t38 + 4;
    L_319068:
        if (r9 == 0) {
            r9 = 0x54d850;
            if (r6 != 0) {
                t41 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t149 = xr.s3;
                t148 = xr.s2;
                t147 = xr.s1;
                t146 = xr.s0;
                r0 = t41;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t146;
                f1 = t147;
                f2 = t148;
                f3 = t149;
            L_31908c:
                if (r0 == r9) {
                    r9 = r6;
                    goto L_3190ac;
                }
                t42 = *G<u32>(r0);
                r0 = t42;
                if (t42 != 0) goto L_31908c;
            }
            r9 = 0;
        }
    L_3190ac:
        t43 = *G<u32>(r5 + 0x5c);
        r0 = t43;
        if (t43 == 0) {
            *G<u32>(fr + 0x10) = 0x54d750;
            r0 = 0x54d750;
            if (r6 != 0) {
                t46 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t153 = xr.s3;
                t152 = xr.s2;
                t151 = xr.s1;
                t150 = xr.s0;
                t47 = *G<u32>(fr + 0x10);
                r0 = t46;
                r1 = t47;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t150;
                f1 = t151;
                f2 = t152;
                f3 = t153;
            L_3190dc:
                if (r0 == r1) goto L_3190f4;
                t48 = *G<u32>(r0);
                r0 = t48;
                if (t48 != 0) goto L_3190dc;
            }
            r6 = 0;
        L_3190f4:
            *G<u32>(r5 + 0x5c) = r6;
        }
        cnd_3190f8 = (r4 + 0x10) != r11;
        r4 = r4 + 0x10;
        if (cnd_3190f8) goto L_318fe4;
    }
    t49 = *G<u32>(r5 + 0x50);
    t50 = *G<u32>(t49 + 0x98);
    t51 = ((((t50 != 0) ? (t50 + (t49 + 0x98)) : t50) != 0) ? (((t50 != 0) ? (t50 + (t49 + 0x98)) : t50) + 0x1c) : r4);
    t52 = *G<u32>(t49 + 0x94);
    t53 = ((((t50 != 0) ? (t50 + (t49 + 0x98)) : t50) == 0) ? 0 : t51) + (t52 << 4);
    t54 = ((((t50 != 0) ? (t50 + (t49 + 0x98)) : t50) == 0) ? 0 : t51) != t53;
    t55 = ((((t50 != 0) ? (t50 + (t49 + 0x98)) : t50) == 0) ? 0 : t51) == t53;
    r1 = t49 + 0x98;
    r6 = 0;
    r2 = t49;
    r0 = t52;
    r4 = ((((t50 != 0) ? (t50 + (t49 + 0x98)) : t50) == 0) ? 0 : t51);
    r10 = t53;
    r11 = ((t54 != 0) ? 0 : r11);
    if (t55 == 0) {
    L_31913c:
        t56 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r11;
        t57 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 4) = r11;
        t58 = (u32)sub_317D3C(r5, ((t56 == 0) ? r11 : ((t56 != 0) ? (t56 + (r4 + 0xc)) : t56)), t57, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t59 = *G<u32>(fr + 0x20);
        t60 = *G<u32>(fr + 0x1c);
        t61 = *G<u32>(fr + 0x24);
        r1 = t59 - t60;
        r0 = t61 & 0x3fffffff;
        r2 = fr + 0x18;
        r3 = t60;
        r14 = 0;
        r7 = t58;
        if ((s32)(t61 & 0x3fffffff) <= (s32)(u32)((s32)(t59 - t60) >> 2)) {
            t62 = (u32)sub_317C60(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t62;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t62 == 0) goto L_3191c4;
        }
        t63 = *G<u32>(fr + 0x20);
        if (t63 != 0) { *G<u32>(t63) = r7; }
        t64 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t64 + 4;
        r0 = t64 + 4;
    L_3191c4:
        cnd_3191c4 = (r4 + 0x10) != r10;
        r4 = r4 + 0x10;
        r6 = r6 + 1;
        if (cnd_3191c4) goto L_31913c;
        if (r6 != 0) {
            t65 = *G<u32>(fr + 0x1c);
            t66 = *G<u32>(fr + 0x20);
            r10 = t65;
            r7 = t66;
            r6 = t65;
            if (t65 != t66) {
            L_3191f0:
                r4 = r10;
                if (r10 != r7) {
                L_3191fc:
                    t67 = *G<u32>(r6);
                    t69 = (u32)sub_126BBC(t67, *G<u32>(r4), 0, 0, f0);
                    cnd_3191fc = (r4 + 4) != r7;
                    r0 = t69;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 4;
                    if (cnd_3191fc) goto L_3191fc;
                }
                cnd_319214 = (r6 + 4) != r7;
                r6 = r6 + 4;
                if (cnd_319214) goto L_3191f0;
            }
            t70 = (u32)sub_121BFC(r5, fr + 0x18, r2, r3, f0);
            r1 = 0;
            r0 = t70;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
    t72 = *G<u32>(fr + 0x18);
    if (t72 != 0) { t73 = *G<u32>(fr + 0x1c); }
    r0 = ((t72 != 0) ? t73 : t72);
    if (!((t72 == 0) || (((t72 != 0) ? t73 : t72) == 0))) {
        t74 = *G<u32>(fr + 0x18);
        t75 = *G<u32>(fr + 0x1c);
        t78 = vcallx(t74, 3, t75, *G<u32>(*G<u32>(t74) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t157 = xr.s3;
        t156 = xr.s2;
        t155 = xr.s1;
        t154 = xr.s0;
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t154;
        f1 = t155;
        f2 = t156;
        f3 = t157;
    }
    t79 = *G<u32>(r5 + 0x50);
    t80 = *G<u32>(t79 + 0x50);
    t81 = ((((t80 != 0) ? (t80 + (t79 + 0x50)) : t80) != 0) ? (((t80 != 0) ? (t80 + (t79 + 0x50)) : t80) + 0x1c) : r4);
    t82 = *G<u32>(t79 + 0x4c);
    t83 = ((((t80 != 0) ? (t80 + (t79 + 0x50)) : t80) == 0) ? 0 : t81) + (t82 << 4);
    t84 = ((((t80 != 0) ? (t80 + (t79 + 0x50)) : t80) == 0) ? 0 : t81) != t83;
    t85 = ((((t80 != 0) ? (t80 + (t79 + 0x50)) : t80) == 0) ? 0 : t81) == t83;
    r0 = t82;
    r1 = t79;
    r2 = t79 + 0x50;
    r4 = ((((t80 != 0) ? (t80 + (t79 + 0x50)) : t80) == 0) ? 0 : t81);
    r6 = t83;
    r10 = ((t84 != 0) ? 0x540c40 : r10);
    r7 = ((t84 != 0) ? 0 : r7);
    if (t85 == 0) {
    L_319298:
        t86 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t87 = (u32)sub_317D3C(r5, ((t86 == 0) ? r7 : ((t86 != 0) ? (t86 + (r4 + 0xc)) : t86)), 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        *G<u32>(r5 + 0x4c) = *G<u32>(r5 + 0x4c) | 4;
        t89 = *G<u8>(r10);
        *G<u8>(r10) = t89 + 1;
        cnd_319298 = (r4 + 0x10) != r6;
        r1 = 0;
        r0 = t89 + 1;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 0x10;
        if (cnd_319298) goto L_319298;
    }
    t90 = *G<u32>(r5 + 0x50);
    t91 = *G<u32>(t90 + 0x48);
    t92 = ((((t91 != 0) ? (t91 + (t90 + 0x48)) : t91) != 0) ? (((t91 != 0) ? (t91 + (t90 + 0x48)) : t91) + 0x1c) : r7);
    t94 = ((((t91 != 0) ? (t91 + (t90 + 0x48)) : t91) == 0) ? 0 : t92) + (*G<u32>(t90 + 0x44) << 4);
    t95 = ((((t91 != 0) ? (t91 + (t90 + 0x48)) : t91) == 0) ? 0 : t92) != t94;
    *G<u32>(fr + 8) = t94;
    t96 = ((((t91 != 0) ? (t91 + (t90 + 0x48)) : t91) == 0) ? 0 : t92) == t94;
    r0 = t94;
    r1 = t90;
    r2 = t90 + 0x48;
    r7 = ((((t91 != 0) ? (t91 + (t90 + 0x48)) : t91) == 0) ? 0 : t92);
    r11 = ((t95 != 0) ? 0 : r11);
    if (t96 == 0) {
    L_319324:
        t97 = *G<u32>(r7 + 0xc);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t98 = (u32)sub_317D3C(r5, ((t97 == 0) ? r11 : ((t97 != 0) ? (t97 + (r7 + 0xc)) : t97)), 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r0 = t98;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 0x54d648;
        r4 = t98;
        if (t98 != 0) {
            t101 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t161 = xr.s3;
            t160 = xr.s2;
            t159 = xr.s1;
            t158 = xr.s0;
            r0 = t101;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t158;
            f1 = t159;
            f2 = t160;
            f3 = t161;
        L_31936c:
            if (r0 == r6) goto L_319384;
            t102 = *G<u32>(r0);
            r0 = t102;
            if (t102 != 0) goto L_31936c;
        }
        r4 = r11;
    L_319384:
        r10 = r5 + 0x7c;
        if (r4 != 0) {
            t103 = *G<u32>(r10);
            r6 = t103;
            if (t103 != 0) {
                t104 = *G<u32>(r6);
                r0 = t104;
                if (t104 == r4) goto L_3193ec;
                t105 = *G<u32>(r6 + 4);
                r0 = t105;
                if (t105 != 0) {
                L_3193b4:
                    t106 = *G<u32>(r0);
                    r1 = t106;
                    if (t106 == r4) goto L_3193ec;
                    t107 = *G<u32>(r0 + 4);
                    r6 = r0;
                    r0 = t107;
                    if (t107 != 0) goto L_3193b4;
                }
            }
            t108 = (u32)sub_317C30();
            if (t108 != 0) { *G<u32>(t108) = r4; }
            if (t108 != 0) { *G<u32>(t108 + 4) = r11; }
            if (r6 != 0) { *G<u32>(r6 + 4) = t108; }
            if (r6 == 0) { *G<u32>(r10) = t108; }
            r0 = t108;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3193ec:
        *G<u32>(r5 + 0x4c) = *G<u32>(r5 + 0x4c) | 8;
        t110 = *G<u32>(fr + 8);
        cnd_3193ec = (r7 + 0x10) != t110;
        r0 = t110;
        r7 = r7 + 0x10;
        if (cnd_3193ec) goto L_319324;
    }
    t111 = *G<u32>(r5 + 0x50);
    t112 = *G<u32>(t111 + 0x58);
    t113 = ((((t112 != 0) ? (t112 + (t111 + 0x58)) : t112) != 0) ? (((t112 != 0) ? (t112 + (t111 + 0x58)) : t112) + 0x1c) : r4);
    t114 = *G<u32>(t111 + 0x54);
    t115 = ((((t112 != 0) ? (t112 + (t111 + 0x58)) : t112) == 0) ? 0 : t113) + (t114 << 4);
    t116 = ((((t112 != 0) ? (t112 + (t111 + 0x58)) : t112) == 0) ? 0 : t113) != t115;
    t117 = ((((t112 != 0) ? (t112 + (t111 + 0x58)) : t112) == 0) ? 0 : t113) == t115;
    r0 = t114;
    r1 = t111;
    r2 = t111 + 0x58;
    r4 = ((((t112 != 0) ? (t112 + (t111 + 0x58)) : t112) == 0) ? 0 : t113);
    r10 = t115;
    r11 = ((t116 != 0) ? 0 : r11);
    if (t117 == 0) {
    L_319440:
        t118 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t119 = (u32)sub_317D3C(r5, ((t118 == 0) ? r11 : ((t118 != 0) ? (t118 + (r4 + 0xc)) : t118)), 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r0 = t119;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r7 = 0x54d670;
        r6 = t119;
        if (t119 != 0) {
            t122 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t165 = xr.s3;
            t164 = xr.s2;
            t163 = xr.s1;
            t162 = xr.s0;
            r0 = t122;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t162;
            f1 = t163;
            f2 = t164;
            f3 = t165;
        L_319488:
            if (r0 == r7) goto L_3194a0;
            t123 = *G<u32>(r0);
            r0 = t123;
            if (t123 != 0) goto L_319488;
        }
        r6 = r11;
    L_3194a0:
        t124 = *G<u32>(r5 + 0x4c);
        *G<u32>(r5 + 0x4c) = t124 | 0x10;
        *G<u32>(r5 + 0x8c) = r6;
        cnd_3194a0 = (r4 + 0x10) != r10;
        r0 = t124 | 0x10;
        r4 = r4 + 0x10;
        if (cnd_3194a0) goto L_319440;
    }
    t126 = *G<u32>(*G<u32>(r5 + 0x50) + 0x7c);
    r0 = t126;
    if (t126 != 0) {
        t127 = *G<u32>(r5 + 0x7c);
        r0 = t127;
        if (t127 != 0) {
            t128 = *G<u32>(r0);
            r4 = t128;
            r6 = 0x54d648;
            if (t128 != 0) {
                t131 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t169 = xr.s3;
                t168 = xr.s2;
                t167 = xr.s1;
                t166 = xr.s0;
                r0 = t131;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t166;
                f1 = t167;
                f2 = t168;
                f3 = t169;
            L_3194f8:
                if (r0 == r6) goto L_319510;
                t132 = *G<u32>(r0);
                r0 = t132;
                if (t132 != 0) goto L_3194f8;
            }
            r4 = 0;
        L_319510:
            *G<u32>(r5 + 0x80) = r4;
        }
    }
    if (r9 != 0) {
        t133 = *G<u32>(fr + 0x34);
        t135 = (u32)sub_121130(r5, *G<u32>(r5 + 0x50), r9, t133, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t135;
        r14 = 0;
    }
    if ((r8 & 0x10000) != 0) { t136 = *G<u32>(r5 + 0x5c); }
    cnd_319530 = ((r8 & 0x10000) == 0) || ((((r8 & 0x10000) != 0) ? t136 : r0) == 0);
    r0 = (((r8 & 0x10000) != 0) ? t136 : r0);
    if (!(cnd_319530)) {
        t137 = *G<u32>(r0 + 0x164);
        t138 = *G<u32>(r0 + 0x168);
        r0 = t138 - t137;
        r1 = 0;
        r2 = (u32)((s32)(t138 - t137) >> 2);
        if ((s32)(u32)((s32)(t138 - t137) >> 2) > (s32)0) {
            t139 = *G<u32>(0x4d16f8);
            r0 = t139 << 0x1e;
            r3 = (t139 << 0x1e) >> 6;
        L_31956c:
            t143 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r5 + 0x5c) + 0x164) + (r1 << 2)) + 0x50);
            r0 = t143;
            if (t143 != 0) {
                t144 = *G<u32>(r0 + 0x11c);
                r0 = r0 + 0x118;
                r12 = t144;
                r4 = (t144 << 0x19) >> 0x1d;
                if (((t144 << 0x19) >> 0x1d) == 4) {
                    *G<u32>(r0 + 4) = (r12 & 0xffffff8f) | 0x50;
                    t145 = *G<u32>(r0 + 0xc);
                    *G<u32>(r0 + 0xc) = (t145 & 0xfcffffff) | r3;
                    r12 = (t145 & 0xfcffffff) | r3;
                }
            }
            cnd_3195b8 = (s32)(u32)(u16)(r1 + 1) < (s32)r2;
            r0 = r1 + 1;
            r1 = (u32)(u16)(r1 + 1);
            if (cnd_3195b8) goto L_31956c;
        }
    }
    return r0;
}

// 0x318e1c: machine-generated draft
// not decompiled yet: sub_121130, sub_121BFC, sub_126BBC, sub_317C30, sub_317C60, sub_317D3C, sub_317F40
GFUNC(0x318e1c, u32, sub_318E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t142{}, t143{}, t144{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{};
    bool cnd_318e68{}, cnd_318fb0{}, cnd_3190f8{}, cnd_3191c4{}, cnd_3191fc{}, cnd_319214{}, cnd_319298{}, cnd_3193ec{}, cnd_3194a0{}, cnd_319530{}, cnd_3195b8{};
    const Frame fr(104);   // 104 bytes of locals
    r5 = r0;
    r6 = r1;
    r8 = r2;
    if ((r2 & 2) != 0) {
        t1 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t1 & 0xfffffffe;
        t2 = *G<u32>(r5 + 0xd4);
        r0 = t2;
        r7 = 0;
        r1 = t1 & 0xfffffffe;
        if (t2 != 0) {
            t3 = *G<u8>(r5 + 0xd8);
            r0 = t3;
            r4 = 0;
            r9 = (((s32)t3 > (s32)0) ? 0x540ae0 : r9);
            if ((s32)t3 > (s32)0) {
            L_318e68:
                t4 = *G<u32>(r5 + 0xd4);
                t5 = *G<u32>(r9);
                t6 = *G<u16>(t4 + (r4 << 1));
                t7 = *G<u32>(((t5 + 8) + (((t6 + (t6 << 1)) + (t6 << 4)) << 2)) + 0xc);
                t8 = *G<u32>(t7 + 0x4c);
                if ((t8 & 0x1000) == 0) { t9 = (u32)sub_317F40(t7, (((t8 & 0x1000) == 0) ? r7 : t8)); }
                t10 = *G<u8>(r5 + 0xd8);
                cnd_318e68 = (s32)t10 > (s32)(r4 + 1);
                r0 = t10;
                r1 = (((t8 & 0x1000) == 0) ? r7 : t8);
                r2 = t6 + (t6 << 1);
                r4 = r4 + 1;
                if (cnd_318e68) goto L_318e68;
            }
        }
    }
    r7 = 0;
    if ((r8 & 0x5f00) != 0) {
        t11 = (((r8 & 0x200) != 0) ? ((((r8 & 0x100) != 0) ? 0x784 : r7) | 0x10) : (((r8 & 0x100) != 0) ? 0x784 : r7));
        t12 = (((r8 & 0x800) != 0) ? ((((r8 & 0x400) != 0) ? (t11 | 0x20) : t11) | 8) : (((r8 & 0x400) != 0) ? (t11 | 0x20) : t11));
        t13 = (((r8 & 0x2000) != 0) ? ((((r8 & 0x1000) != 0) ? (t12 | 2) : t12) | 0x200) : (((r8 & 0x1000) != 0) ? (t12 | 2) : t12));
        r7 = (((r8 & 0x4000) != 0) ? (t13 | 0x800) : t13);
    }
    *G<u32>(r5 + 0x50) = r6;
    if ((r8 & 0x10) != 0) {
        t14 = *G<u32>(r6 + 0x64);
        r0 = t14;
        if (t14 == 0) {
            t15 = *G<u32>(r6 + 0x6c);
            if (t15 == 0) { t16 = *G<u32>(r6 + 0x74); }
            r0 = ((t15 == 0) ? t16 : t15);
            if (!((t15 != 0) || (((t15 == 0) ? t16 : t15) != 0))) {
                t17 = *G<u32>(r6 + 0x7c);
                if (t17 == 0) { t18 = *G<u32>(r6 + 0x84); }
                r0 = ((t17 == 0) ? t18 : t17);
                if (!((t17 != 0) || (((t17 == 0) ? t18 : t17) != 0))) {
                    t19 = *G<u32>(r6 + 0x8c);
                    r0 = t19;
                    r8 = ((t19 == 0) ? (r8 | 8) : r8);
                }
            }
        }
    }
    *G<u32>(fr + 0x14) = (r8 & 8) >> 3;
    *G<u32>(fr + 0x34) = (r8 & 4) >> 2;
    t20 = *G<u32>(r6 + 0x94);
    *G<u32>(fr + 0xc) = (((s32)t20 <= (s32)0) ? 0 : (((s32)t20 > (s32)0) ? 8 : t20));
    *G<u32>(fr + 0x18) = 0x540998;
    *G<u32>(fr + 0x1c) = 0;
    t21 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = ((t21 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    r0 = ((t21 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    r1 = 0;
    r9 = 0;
    r10 = 0;
    if ((r8 & 0x60000) != 0) {
        t22 = (((r8 & 0x40000) != 0) ? ((((r8 & 0x20000) != 0) ? 1 : r10) + 1) : (((r8 & 0x20000) != 0) ? 1 : r10));
        r10 = t22;
    }
    t23 = *G<u32>(r5 + 0x50);
    t24 = *G<u32>(t23 + 0x20);
    t25 = *G<u32>(t23 + 0x1c);
    t26 = ((t24 == 0) ? 0 : ((t24 != 0) ? ((t23 + 0x20) + t24) : (t23 + 0x20)));
    t27 = ((t26 == 0) ? 0 : ((t26 != 0) ? (t26 + 0x1c) : r4)) + (t25 << 4);
    cnd_318fb0 = ((t26 == 0) ? 0 : ((t26 != 0) ? (t26 + 0x1c) : r4)) == t27;
    r0 = t25;
    r1 = t26;
    r2 = t24;
    r4 = ((t26 == 0) ? 0 : ((t26 != 0) ? (t26 + 0x1c) : r4));
    r11 = t27;
    if (!(cnd_318fb0)) {
    L_318fe4:
        t28 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 4) = r10;
        t31 = (u32)sub_317D3C(r5, ((t28 != 0) ? (t28 + (r4 + 0xc)) : t28), *G<u32>(fr + 0xc), r7, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t32 = *G<u32>(fr + 0x20);
        t33 = *G<u32>(fr + 0x1c);
        t34 = *G<u32>(fr + 0x24);
        r1 = t32 - t33;
        r0 = t34 & 0x3fffffff;
        r3 = t33;
        r2 = fr + 0x18;
        r14 = 0;
        r6 = t31;
        if ((s32)(t34 & 0x3fffffff) <= (s32)(u32)((s32)(t32 - t33) >> 2)) {
            t35 = (u32)sub_317C60(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t35 == 0) goto L_319068;
        }
        t36 = *G<u32>(fr + 0x20);
        if (t36 != 0) { *G<u32>(t36) = r6; }
        t37 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t37 + 4;
        r0 = t37 + 4;
    L_319068:
        if (r9 == 0) {
            r9 = 0x54d850;
            if (r6 != 0) {
                t40 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t148 = xr.s3;
                t147 = xr.s2;
                t146 = xr.s1;
                t145 = xr.s0;
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t145;
                f1 = t146;
                f2 = t147;
                f3 = t148;
            L_31908c:
                if (r0 == r9) {
                    r9 = r6;
                    goto L_3190ac;
                }
                t41 = *G<u32>(r0);
                r0 = t41;
                if (t41 != 0) goto L_31908c;
            }
            r9 = 0;
        }
    L_3190ac:
        t42 = *G<u32>(r5 + 0x5c);
        r0 = t42;
        if (t42 == 0) {
            *G<u32>(fr + 0x10) = 0x54d750;
            r0 = 0x54d750;
            if (r6 != 0) {
                t45 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t152 = xr.s3;
                t151 = xr.s2;
                t150 = xr.s1;
                t149 = xr.s0;
                t46 = *G<u32>(fr + 0x10);
                r0 = t45;
                r1 = t46;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t149;
                f1 = t150;
                f2 = t151;
                f3 = t152;
            L_3190dc:
                if (r0 == r1) goto L_3190f4;
                t47 = *G<u32>(r0);
                r0 = t47;
                if (t47 != 0) goto L_3190dc;
            }
            r6 = 0;
        L_3190f4:
            *G<u32>(r5 + 0x5c) = r6;
        }
        cnd_3190f8 = (r4 + 0x10) != r11;
        r4 = r4 + 0x10;
        if (cnd_3190f8) goto L_318fe4;
    }
    t48 = *G<u32>(r5 + 0x50);
    t49 = *G<u32>(t48 + 0x98);
    t50 = ((((t49 != 0) ? (t49 + (t48 + 0x98)) : t49) != 0) ? (((t49 != 0) ? (t49 + (t48 + 0x98)) : t49) + 0x1c) : r4);
    t51 = *G<u32>(t48 + 0x94);
    t52 = ((((t49 != 0) ? (t49 + (t48 + 0x98)) : t49) == 0) ? 0 : t50) + (t51 << 4);
    t53 = ((((t49 != 0) ? (t49 + (t48 + 0x98)) : t49) == 0) ? 0 : t50) != t52;
    t54 = ((((t49 != 0) ? (t49 + (t48 + 0x98)) : t49) == 0) ? 0 : t50) == t52;
    r1 = t48 + 0x98;
    r6 = 0;
    r2 = t48;
    r0 = t51;
    r4 = ((((t49 != 0) ? (t49 + (t48 + 0x98)) : t49) == 0) ? 0 : t50);
    r10 = t52;
    r11 = ((t53 != 0) ? 0 : r11);
    if (t54 == 0) {
    L_31913c:
        t55 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r11;
        t56 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 4) = r11;
        t57 = (u32)sub_317D3C(r5, ((t55 == 0) ? r11 : ((t55 != 0) ? (t55 + (r4 + 0xc)) : t55)), t56, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        t58 = *G<u32>(fr + 0x20);
        t59 = *G<u32>(fr + 0x1c);
        t60 = *G<u32>(fr + 0x24);
        r1 = t58 - t59;
        r0 = t60 & 0x3fffffff;
        r2 = fr + 0x18;
        r3 = t59;
        r14 = 0;
        r7 = t57;
        if ((s32)(t60 & 0x3fffffff) <= (s32)(u32)((s32)(t58 - t59) >> 2)) {
            t61 = (u32)sub_317C60(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t61;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t61 == 0) goto L_3191c4;
        }
        t62 = *G<u32>(fr + 0x20);
        if (t62 != 0) { *G<u32>(t62) = r7; }
        t63 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t63 + 4;
        r0 = t63 + 4;
    L_3191c4:
        cnd_3191c4 = (r4 + 0x10) != r10;
        r4 = r4 + 0x10;
        r6 = r6 + 1;
        if (cnd_3191c4) goto L_31913c;
        if (r6 != 0) {
            t64 = *G<u32>(fr + 0x1c);
            t65 = *G<u32>(fr + 0x20);
            r10 = t64;
            r7 = t65;
            r6 = t64;
            if (t64 != t65) {
            L_3191f0:
                r4 = r10;
                if (r10 != r7) {
                L_3191fc:
                    t66 = *G<u32>(r6);
                    t68 = (u32)sub_126BBC(t66, *G<u32>(r4), 0, 0, f0);
                    cnd_3191fc = (r4 + 4) != r7;
                    r0 = t68;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 4;
                    if (cnd_3191fc) goto L_3191fc;
                }
                cnd_319214 = (r6 + 4) != r7;
                r6 = r6 + 4;
                if (cnd_319214) goto L_3191f0;
            }
            t69 = (u32)sub_121BFC(r5, fr + 0x18, r2, r3, f0);
            r1 = 0;
            r0 = t69;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
    t71 = *G<u32>(fr + 0x18);
    if (t71 != 0) { t72 = *G<u32>(fr + 0x1c); }
    r0 = ((t71 != 0) ? t72 : t71);
    if (!((t71 == 0) || (((t71 != 0) ? t72 : t71) == 0))) {
        t73 = *G<u32>(fr + 0x18);
        t74 = *G<u32>(fr + 0x1c);
        t77 = vcallx(t73, 3, t74, *G<u32>(*G<u32>(t73) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t156 = xr.s3;
        t155 = xr.s2;
        t154 = xr.s1;
        t153 = xr.s0;
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t153;
        f1 = t154;
        f2 = t155;
        f3 = t156;
    }
    t78 = *G<u32>(r5 + 0x50);
    t79 = *G<u32>(t78 + 0x50);
    t80 = ((((t79 != 0) ? (t79 + (t78 + 0x50)) : t79) != 0) ? (((t79 != 0) ? (t79 + (t78 + 0x50)) : t79) + 0x1c) : r4);
    t81 = *G<u32>(t78 + 0x4c);
    t82 = ((((t79 != 0) ? (t79 + (t78 + 0x50)) : t79) == 0) ? 0 : t80) + (t81 << 4);
    t83 = ((((t79 != 0) ? (t79 + (t78 + 0x50)) : t79) == 0) ? 0 : t80) != t82;
    t84 = ((((t79 != 0) ? (t79 + (t78 + 0x50)) : t79) == 0) ? 0 : t80) == t82;
    r0 = t81;
    r1 = t78;
    r2 = t78 + 0x50;
    r4 = ((((t79 != 0) ? (t79 + (t78 + 0x50)) : t79) == 0) ? 0 : t80);
    r6 = t82;
    r10 = ((t83 != 0) ? 0x540c40 : r10);
    r7 = ((t83 != 0) ? 0 : r7);
    if (t84 == 0) {
    L_319298:
        t85 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t86 = (u32)sub_317D3C(r5, ((t85 == 0) ? r7 : ((t85 != 0) ? (t85 + (r4 + 0xc)) : t85)), 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        *G<u32>(r5 + 0x4c) = *G<u32>(r5 + 0x4c) | 4;
        t88 = *G<u8>(r10);
        *G<u8>(r10) = t88 + 1;
        cnd_319298 = (r4 + 0x10) != r6;
        r1 = 0;
        r0 = t88 + 1;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 0x10;
        if (cnd_319298) goto L_319298;
    }
    t89 = *G<u32>(r5 + 0x50);
    t90 = *G<u32>(t89 + 0x48);
    t91 = ((((t90 != 0) ? (t90 + (t89 + 0x48)) : t90) != 0) ? (((t90 != 0) ? (t90 + (t89 + 0x48)) : t90) + 0x1c) : r7);
    t93 = ((((t90 != 0) ? (t90 + (t89 + 0x48)) : t90) == 0) ? 0 : t91) + (*G<u32>(t89 + 0x44) << 4);
    t94 = ((((t90 != 0) ? (t90 + (t89 + 0x48)) : t90) == 0) ? 0 : t91) != t93;
    *G<u32>(fr + 8) = t93;
    t95 = ((((t90 != 0) ? (t90 + (t89 + 0x48)) : t90) == 0) ? 0 : t91) == t93;
    r0 = t93;
    r1 = t89;
    r2 = t89 + 0x48;
    r7 = ((((t90 != 0) ? (t90 + (t89 + 0x48)) : t90) == 0) ? 0 : t91);
    r11 = ((t94 != 0) ? 0 : r11);
    if (t95 == 0) {
    L_319324:
        t96 = *G<u32>(r7 + 0xc);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t97 = (u32)sub_317D3C(r5, ((t96 == 0) ? r11 : ((t96 != 0) ? (t96 + (r7 + 0xc)) : t96)), 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r0 = t97;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 0x54d648;
        r4 = t97;
        if (t97 != 0) {
            t100 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t160 = xr.s3;
            t159 = xr.s2;
            t158 = xr.s1;
            t157 = xr.s0;
            r0 = t100;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t157;
            f1 = t158;
            f2 = t159;
            f3 = t160;
        L_31936c:
            if (r0 == r6) goto L_319384;
            t101 = *G<u32>(r0);
            r0 = t101;
            if (t101 != 0) goto L_31936c;
        }
        r4 = r11;
    L_319384:
        r10 = r5 + 0x7c;
        if (r4 != 0) {
            t102 = *G<u32>(r10);
            r6 = t102;
            if (t102 != 0) {
                t103 = *G<u32>(r6);
                r0 = t103;
                if (t103 == r4) goto L_3193ec;
                t104 = *G<u32>(r6 + 4);
                r0 = t104;
                if (t104 != 0) {
                L_3193b4:
                    t105 = *G<u32>(r0);
                    r1 = t105;
                    if (t105 == r4) goto L_3193ec;
                    t106 = *G<u32>(r0 + 4);
                    r6 = r0;
                    r0 = t106;
                    if (t106 != 0) goto L_3193b4;
                }
            }
            t107 = (u32)sub_317C30();
            if (t107 != 0) { *G<u32>(t107) = r4; }
            if (t107 != 0) { *G<u32>(t107 + 4) = r11; }
            if (r6 != 0) { *G<u32>(r6 + 4) = t107; }
            if (r6 == 0) { *G<u32>(r10) = t107; }
            r0 = t107;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_3193ec:
        *G<u32>(r5 + 0x4c) = *G<u32>(r5 + 0x4c) | 8;
        t109 = *G<u32>(fr + 8);
        cnd_3193ec = (r7 + 0x10) != t109;
        r0 = t109;
        r7 = r7 + 0x10;
        if (cnd_3193ec) goto L_319324;
    }
    t110 = *G<u32>(r5 + 0x50);
    t111 = *G<u32>(t110 + 0x58);
    t112 = ((((t111 != 0) ? (t111 + (t110 + 0x58)) : t111) != 0) ? (((t111 != 0) ? (t111 + (t110 + 0x58)) : t111) + 0x1c) : r4);
    t113 = *G<u32>(t110 + 0x54);
    t114 = ((((t111 != 0) ? (t111 + (t110 + 0x58)) : t111) == 0) ? 0 : t112) + (t113 << 4);
    t115 = ((((t111 != 0) ? (t111 + (t110 + 0x58)) : t111) == 0) ? 0 : t112) != t114;
    t116 = ((((t111 != 0) ? (t111 + (t110 + 0x58)) : t111) == 0) ? 0 : t112) == t114;
    r0 = t113;
    r1 = t110;
    r2 = t110 + 0x58;
    r4 = ((((t111 != 0) ? (t111 + (t110 + 0x58)) : t111) == 0) ? 0 : t112);
    r10 = t114;
    r11 = ((t115 != 0) ? 0 : r11);
    if (t116 == 0) {
    L_319440:
        t117 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t118 = (u32)sub_317D3C(r5, ((t117 == 0) ? r11 : ((t117 != 0) ? (t117 + (r4 + 0xc)) : t117)), 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r0 = t118;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r7 = 0x54d670;
        r6 = t118;
        if (t118 != 0) {
            t121 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t164 = xr.s3;
            t163 = xr.s2;
            t162 = xr.s1;
            t161 = xr.s0;
            r0 = t121;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t161;
            f1 = t162;
            f2 = t163;
            f3 = t164;
        L_319488:
            if (r0 == r7) goto L_3194a0;
            t122 = *G<u32>(r0);
            r0 = t122;
            if (t122 != 0) goto L_319488;
        }
        r6 = r11;
    L_3194a0:
        t123 = *G<u32>(r5 + 0x4c);
        *G<u32>(r5 + 0x4c) = t123 | 0x10;
        *G<u32>(r5 + 0x8c) = r6;
        cnd_3194a0 = (r4 + 0x10) != r10;
        r0 = t123 | 0x10;
        r4 = r4 + 0x10;
        if (cnd_3194a0) goto L_319440;
    }
    t125 = *G<u32>(*G<u32>(r5 + 0x50) + 0x7c);
    r0 = t125;
    if (t125 != 0) {
        t126 = *G<u32>(r5 + 0x7c);
        r0 = t126;
        if (t126 != 0) {
            t127 = *G<u32>(r0);
            r4 = t127;
            r6 = 0x54d648;
            if (t127 != 0) {
                t130 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t168 = xr.s3;
                t167 = xr.s2;
                t166 = xr.s1;
                t165 = xr.s0;
                r0 = t130;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t165;
                f1 = t166;
                f2 = t167;
                f3 = t168;
            L_3194f8:
                if (r0 == r6) goto L_319510;
                t131 = *G<u32>(r0);
                r0 = t131;
                if (t131 != 0) goto L_3194f8;
            }
            r4 = 0;
        L_319510:
            *G<u32>(r5 + 0x80) = r4;
        }
    }
    if (r9 != 0) {
        t132 = *G<u32>(fr + 0x34);
        t134 = (u32)sub_121130(r5, *G<u32>(r5 + 0x50), r9, t132, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t134;
        r14 = 0;
    }
    if ((r8 & 0x10000) != 0) { t135 = *G<u32>(r5 + 0x5c); }
    cnd_319530 = ((r8 & 0x10000) == 0) || ((((r8 & 0x10000) != 0) ? t135 : r0) == 0);
    r0 = (((r8 & 0x10000) != 0) ? t135 : r0);
    if (!(cnd_319530)) {
        t136 = *G<u32>(r0 + 0x164);
        t137 = *G<u32>(r0 + 0x168);
        r0 = t137 - t136;
        r1 = 0;
        r2 = (u32)((s32)(t137 - t136) >> 2);
        if ((s32)(u32)((s32)(t137 - t136) >> 2) > (s32)0) {
            t138 = *G<u32>(0x4d16f8);
            r0 = t138 << 0x1e;
            r3 = (t138 << 0x1e) >> 6;
        L_31956c:
            t142 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r5 + 0x5c) + 0x164) + (r1 << 2)) + 0x50);
            r0 = t142;
            if (t142 != 0) {
                t143 = *G<u32>(r0 + 0x11c);
                r0 = r0 + 0x118;
                r12 = t143;
                r4 = (t143 << 0x19) >> 0x1d;
                if (((t143 << 0x19) >> 0x1d) == 4) {
                    *G<u32>(r0 + 4) = (r12 & 0xffffff8f) | 0x50;
                    t144 = *G<u32>(r0 + 0xc);
                    *G<u32>(r0 + 0xc) = (t144 & 0xfcffffff) | r3;
                    r12 = (t144 & 0xfcffffff) | r3;
                }
            }
            cnd_3195b8 = (s32)(u32)(u16)(r1 + 1) < (s32)r2;
            r0 = r1 + 1;
            r1 = (u32)(u16)(r1 + 1);
            if (cnd_3195b8) goto L_31956c;
        }
    }
    return r0;
}

// 0x3195f4: machine-generated draft
// not decompiled yet: sub_315E84
GFUNC(0x3195f4, u32, sub_3195F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    r4 = r0;
    r5 = r1;
    r6 = 0;
L_319604:
    t1 = (u32)sub_315E84(r4 + 0xb4, 0, 0, r3);
    t2 = *G<u32>(t1 + 8);
    *G<u32>(r4 + 0x178) = t2;
    r0 = t1;
    r1 = t2;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
    L_31961c:
        t3 = *G<u32>(r0);
        r1 = t3;
        r0 = ((t3 != 0) ? t3 : r0);
        if (t3 != 0) goto L_31961c;
        t4 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 0x188) = t4;
        *G<u8>(r4 + 0x18c) = r6;
        t5 = *G<u32>(r4 + 0x184);
        if (t5 == t4) { *G<u32>(r4 + 0x188) = r6; }
        if (t5 == t4) { *G<u32>(r4 + 0x184) = r6; }
        r0 = t4;
        r1 = t5;
    }
    t6 = *G<u32>(r2 + 8);
    r0 = t6;
    if (t6 != r5) goto L_319604;
    return r0;
}

// 0x319658: machine-generated draft
// not decompiled yet: sub_1396A8, sub_311CBC, sub_311F1C
GFUNC(0x319658, u32, sub_319658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x16c);
    r4 = r0;
    r5 = r1;
    r7 = 0;
    r0 = t1;
    if (t1 == 0) goto L_31969c;
L_319674:
    t2 = *G<u32>(r4 + 0x16c);
    t3 = *G<u32>(r4 + 0x174);
    r1 = t2;
    r6 = t3;
    r0 = r4;
    if (r5 == 0) goto L_3196dc;
    t4 = (u32)sub_311CBC(r0, r1, 0, r3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3196f0;
L_31969c:
    r0 = ((r5 == 0) ? 0 : r0);
    if (r5 == 0) goto L_319710;
    t5 = (u32)sub_311F1C(r4, 4);
    *G<u32>(t5 + 0xc) = *G<u32>(r4 + 0x184);
    *G<u8>(t5 + 4) = r7;
    t7 = *G<u32>(r4 + 0x170);
    if (t7 == 0) { *G<u32>(r4 + 0x16c) = t5; }
    if (t7 != 0) { *G<u32>(t7) = t5; }
    *G<u32>(r4 + 0x170) = t5;
    *G<u32>(t5) = r7;
    r1 = t7;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_319674;
L_3196dc:
    t8 = (u32)sub_1396A8(r0, r1, 0, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_319710;
L_3196f0:
    *G<u32>(*G<u32>(r4 + 0x16c) + 8) = r6;
    *G<u32>(r4 + 0x174) = *G<u32>(r4 + 0x174) + 1;
    *G<u32>(r4 + 0x16c) = r7;
    *G<u32>(r4 + 0x170) = r7;
    r0 = r6;
L_319710:
    return r0;
}

// 0x319714: machine-generated draft
// not decompiled yet: sub_1326D4, sub_321408
EXTRA_RESULTS(0x319714, 2)
GFUNC(0x319714, u32, sub_319714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x54dc54);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x54dc54, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_1326D4(0x5fed30);
            r0 = 0x54dc54;
            r1 = 0x30f484;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, 0x5fed30);
}

// 0x31976c: machine-generated draft
GFUNC(0x31976c, u32, sub_31976C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r1 + 4) = r0 + 4;
    *G<u32>(r1 + 8) = t1;
    *G<u32>(r0 + 8) = r1 + 4;
    *G<u32>(t1) = r1 + 4;
    *G<u32>(r0) = *G<u32>(r0) + 1;
    return r1 + 4;
}
