// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x40e310: machine-generated draft
GFUNC(0x40e310, u32, sub_40E310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(r0 + 4);
    return (((2 & t2) != 0) ? 1 : (2 & t2));
}

// 0x40e338: machine-generated draft
GFUNC(0x40e338, u32, sub_40E338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t4{};
    bool cnd_40e378{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u8>(r0 + 0x6f);
    r4 = 0;
    r1 = t1;
    r5 = t2;
    r7 = (((s32)t2 > (s32)0) ? 0x530640 : r7);
    r6 = (((s32)t2 > (s32)0) ? (fr + 0) : r6);
    if ((s32)t2 > (s32)0) {
    L_40e35c:
        t4 = *G<u8>(r6 + r4);
        r0 = 2;
        r1 = t4;
        if (2 == t4) {
            return 1;
        }
        cnd_40e378 = (s32)r5 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_40e378) goto L_40e35c;
    }
    return 0;
}

// 0x40e390: machine-generated draft
GFUNC(0x40e390, u32, sub_40E390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xb);
    t2 = (((t1 != 5) && (t1 != 6)) ? 0 : (((t1 == 5) || (t1 == 6)) ? 1 : t1));
    return t2;
}

// 0x40e3a8: machine-generated draft
// not decompiled yet: sub_31ABBC
GFUNC(0x40e3a8, float, sub_40E3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        t2 = (u32)sub_31ABBC(r0);
        r0 = t2;
        r14 = 0;
        f0 = (float)t2;
    }
    return f0;
}

// 0x40e3d0: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x40e3d0, u32, sub_40E3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t2{}, t4{};
    float t12{}, t8{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x76);
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_2E9824(*G<u32>(r2 + 4), r0 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = *G<float>(t4 + 0x48);
            return (u32)(u16)ftos(t8) | (ftos(*G<float>(t4 + 0x4c)) << 0x10);
        }
        t11 = *G<u32>(*G<u32>(r0 + 8) + 0xc);
        t12 = *G<float>(t11 + 0x48);
        return (u32)(u16)ftos(t12) | (ftos(*G<float>(t11 + 0x4c)) << 0x10);
    }
    return (u32)(u16)0;
}

// 0x40e45c: machine-generated draft
// not decompiled yet: sub_3175E4, sub_31C880
GFUNC(0x40e45c, u32, sub_40E45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t18{}, t3{}, t4{}, t5{}, t7{}, t8{};
    u64 t2{};
    float t10{}, t12{}, t19{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    if ((s32)r2 < (s32)8) { t1 = *G<u32>((((s32)r2 < (s32)8) ? (r1 + (r2 << 2)) : r1) + 0x37c); }
    r1 = (((s32)r2 < (s32)8) ? t1 : (((s32)r2 < (s32)8) ? (r1 + (r2 << 2)) : r1));
    if ((s32)r2 >= (s32)8) {
        t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)(r2 - 8);
        t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
        t4 = *G<u32>((r1 + (((r2 - 8) + (t3 << 1)) << 2)) + 0x39c);
        r3 = t3;
        r2 = (r2 - 8) + (t3 << 1);
        r12 = (u32)((s32)(u32)(t2 >> 32) >> 2);
        r1 = t4;
    }
    t5 = *G<u32>(r1 + 0x24);
    t7 = (u32)sub_31C880(fr + 0, *G<u32>(((t5 != 0) ? (r1 + 0x18) : ((t5 == 0) ? 0 : r4)) + 0xc) + 0x80);
    t8 = *G<u32>(((t5 != 0) ? (r1 + 0x18) : ((t5 == 0) ? 0 : r4)) + 8);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(fr + 0x1c);
    t12 = *G<float>(fr + 0x2c);
    t13 = (u32)sub_3175E4(0, 0);
    t15 = *G<u8>(*G<u32>(t8 + 4) + 0x1ce);
    r6 = r0;
    r4 = (u32)((s32)(u32)(s32)(s16)t13 >> 1);
    r1 = t15;
    r2 = (u32)(s32)(s16)t13;
    r14 = 0;
    r8 = 0x540af8;
    r5 = t8;
    f17 = t9;
    f18 = t10;
    f16 = t12;
    r7 = (u32)((s32)t13 >> 0x10);
    r0 = (u32)((s32)(u32)((s32)t13 >> 0x10) >> 1);
    if (t15 == 0) goto L_40e550;
    t17 = (u32)sub_3175E4(0, 1);
    t18 = *G<u32>(r5 + 4);
    t19 = *G<float>(t18 + 0xdc);
    r0 = r7 + (u32)((s32)t17 >> 0x11);
    r1 = t18;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r4;
    f1 = (f18 - t19) - (float)(s32)(r7 + (u32)((s32)t17 >> 0x11));
    f2 = f18 - t19;
L_40e538:
    *G<float>(r6 + 8) = f16;
    *G<float>(r6) = f0;
    *G<float>(r6 + 4) = -f1;
    return r0;
L_40e550:
    f0 = f17 + (float)(s32)r4;
    f1 = f18 - (float)(s32)r0;
    f2 = (float)(s32)r4;
    goto L_40e538;
}

// 0x40e574: machine-generated draft
// not decompiled yet: sub_2E8124
GFUNC(0x40e574, u32, sub_40E574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        r1 = (t2 & 2) >> 1;
        if (((t2 & 2) >> 1) == 0) {
            t3 = (u32)sub_2E8124(r0);
            r0 = t3;
            r14 = 0;
            if (t3 == 0) goto L_40e5a4;
        }
        r0 = 1;
    }
L_40e5a4:
    return r0;
}

// 0x40e5a8: machine-generated draft
GFUNC(0x40e5a8, u32, sub_40E5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x2c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x40e5b8: machine-generated draft
GFUNC(0x40e5b8, float, sub_40E5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(r0 + 0x35c) + 0x50);
}

// 0x40e5c4: machine-generated draft
// not decompiled yet: sub_31FF9C, sub_31FFF4
GFUNC(0x40e5c4, u32, sub_40E5C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31FF9C(r0 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x40e5e0); }
    return *G<u32>(fr + 0);
}

// 0x40e618: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_331204
GFUNC(0x40e618, u32, sub_40E618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A93E4(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_331204(fr + 0, r1);
    return t2;
}

// 0x40e638: machine-generated draft
// not decompiled yet: sub_31CC30
GFUNC(0x40e638, u32, sub_40E638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    r6 = 1;
    r4 = r0;
    r7 = 0xf0111;
    r9 = r2;
    r8 = 0xf0110;
    if (r3 != 0) {
        *G<u32>(r1) = r6;
        *G<u32>(r1 + 4) = r7;
        *G<u32>(r1 + 8) = r6;
        *G<u32>(r1 + 0xc) = r8;
        r1 = r1 + 0x10;
    }
    if ((r9 & 1) != 0) {
        t1 = *G<u8>(r4 + 4);
        *G<u32>(r1) = ((t1 != 0) ? 0 : ((t1 == 0) ? 2 : r2)) | (t1 << 0x10);
        *G<u32>(r1 + 4) = 0xf0117;
        t3 = (u32)sub_31CC30(*G<u32>(r4));
        *G<u32>(r1 + 8) = t3 >> 3;
        *G<u32>(r1 + 0xc) = 0xf011d;
        r0 = 0xf011d;
        r2 = 0;
        r5 = r1 + 0xc;
        r14 = 0;
        r1 = r1 + 0x10;
    }
    if ((r9 & 6) != 0) {
        t4 = *G<u8>(r4 + 0x28);
        *G<u32>(r1 + 4) = 0xf0116;
        *G<u32>(r1) = t4;
        t6 = (u32)sub_31CC30(*G<u32>(r4 + 0x24));
        *G<u32>(r1 + 8) = t6 >> 3;
        *G<u32>(r1 + 0xc) = 0xf011c;
        r0 = 0xf011c;
        r2 = 0;
        r5 = r1 + 0x10;
        r14 = 0;
        r1 = r1 + 0x10;
    }
    t7 = *G<u32>(r4 + 0x40);
    *G<u32>(r1) = t7 | ((0xfffff000 + (*G<u32>(r4 + 0x44) << 0xc)) | 0x1000000);
    *G<u32>(r1 + 4) = 0xf011e;
    t9 = *G<u32>(r4 + 0x40);
    *G<u32>(r1 + 8) = t9 | ((0xfffff000 + (*G<u32>(r4 + 0x44) << 0xc)) | 0x1000000);
    *G<u32>(r1 + 0xc) = 0xf006e;
    *G<u32>(r1 + 0x10) = r6;
    *G<u32>(r1 + 0x14) = r7;
    *G<u32>(r1 + 0x18) = r6;
    *G<u32>(r1 + 0x1c) = r8;
    return r1 + 0x20;
}

// 0x40e744: machine-generated draft
// not decompiled yet: sub_40E7A0, sub_40EA14, sub_40EB54
GFUNC(0x40e744, u32, sub_40E744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_40e790{};
    t1 = (u32)sub_40EA14(r0, r1);
    t2 = (u32)sub_40E7A0(r0, t1, r2);
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
L_40e768:
    t3 = *G<u8>((r5 + r4) + 0x164);
    r1 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_40EB54((r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 4, r0);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    cnd_40e790 = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_40e790) goto L_40e768;
    return r0;
}

// 0x40e7a0: machine-generated draft
GFUNC(0x40e7a0, u32, sub_40E7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40e874{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u8>(r0 + 0x18f);
    t2 = *G<u8>(r0 + 0x190);
    t3 = *G<u8>(r0 + 0x185);
    t4 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1))));
    t5 = (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 0x10) | (t4 << 0x11);
    t6 = *G<u8>(r0 + 0x191);
    t7 = ((t3 == 0) ? 1 : (((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)) << 0x10));
    t8 = (t5 | (((t3 != 0) ? 0 : t7) << 0x13)) | (((t6 == 0) ? 7 : ((t6 != 0) ? 0 : ((t3 != 0) ? 0 : t7))) << 0x14);
    r2 = r0 + 0x100;
    r3 = (0xff00ffff | t8) | 0x40000;
    r5 = 0;
    r4 = 0;
    r10 = 8;
    r12 = 0;
    r7 = r0 + 0x17c;
    r8 = r0 + 0x16c;
    r6 = r0 + 0x164;
    r9 = r0 + 0x174;
    r14 = 1;
L_40e828:
    t9 = *G<u8>(r6);
    r11 = t9;
    r6 = r6 + 1;
    if (t9 != 0) {
        t10 = *G<u8>(r7);
        t11 = *G<u8>(r8);
        r11 = t11;
        r3 = ((t10 != 0) ? (r3 & ~lslr(r14, r12)) : r3);
        if (t11 != 0) {
            r11 = r12 + 8;
            r3 = r3 & ~lslr(r14, (r12 + 8));
        }
        t12 = *G<u8>(r9);
        r11 = t12;
        if (t12 != 0) {
            r11 = r12 + 0x18;
            r3 = r3 & ~lslr(r14, (r12 + 0x18));
        }
        r11 = r4 << 2;
        r5 = r5 | lslr(r12, (r4 << 2));
        r4 = r4 + 1;
    }
    cnd_40e874 = r10 != 1;
    r10 = r10 - 1;
    r7 = r7 + 1;
    r8 = r8 + 1;
    r9 = r9 + 1;
    r12 = r12 + 1;
    if (cnd_40e874) goto L_40e828;
    t13 = *G<u32>(fr + 8);
    r12 = t13;
    if (t13 != 0) {
        *G<u32>(r1) = 0;
        *G<u32>(r1 + 4) = 0x200080;
        *G<u32>(r1 + 8) = 0;
        *G<u32>(r1 + 0xc) = 0;
        r6 = 0x200080;
        r12 = 0;
        r1 = r1 + 0x10;
    }
    *G<u32>(r1) = ((r4 == 0) ? 0 : ((r4 != 0) ? 1 : r12));
    *G<u32>(r1 + 4) = 0xf008f;
    t14 = *G<u8>(r0 + 1);
    t15 = *G<u8>(r0);
    t16 = *G<u8>(r0 + 2);
    *G<u32>(r1 + 8) = ((t14 << 0xa) | (t15 << 0x14)) | t16;
    *G<u32>(r1 + 0xc) = 0xf01c0;
    t17 = (((s32)r4 <= (s32)0) ? 0 : (((s32)r4 > (s32)0) ? (r4 - 1) : (((t14 << 0xa) | (t15 << 0x14)) | t16)));
    *G<u32>(r1 + 0x10) = t17;
    *G<u32>(r1 + 0x14) = 0xf01c2;
    t18 = (u32)(s32)*G<s8>(r2 + 0x89);
    t19 = (u32)(s32)*G<s8>(r2 + 0x8a);
    t20 = (u32)(s32)*G<s8>(r2 + 0x8b);
    t21 = *G<u8>(r0 + 0x185);
    t22 = *G<u8>(r0 + 0x184);
    t23 = ((((t18 | t19) | t20) != 0) ? 1 : ((t18 | t19) | t20)) | (t21 << 2);
    t24 = (t23 | (t22 << 4)) | (((t18 == 0) ? 0 : ((t18 != 0) ? 1 : t23)) << 0x10);
    t25 = *G<u8>(r2 + 0x8c);
    t26 = *G<u8>(r2 + 0x8e);
    t27 = (t24 | (((t19 != 0) ? 1 : t19) << 0x11)) | (((t25 == 0) ? 0 : ((t25 != 0) ? 1 : ((t19 != 0) ? 1 : t19))) << 0x12);
    t28 = *G<u8>(r0 + 0x188);
    t29 = *G<u8>(r0 + 0x186);
    t30 = *G<u8>(r0 + 0x187);
    t31 = ((t27 | (((t20 != 0) ? 1 : t20) << 0x13)) | (t28 << 0x16)) | (t29 << 0x18);
    t32 = (u32)(s32)*G<s8>(r2 + 0x8d);
    t33 = (t31 | (((t26 == 0) ? 0 : ((t26 != 0) ? 1 : t27)) << 0x1b)) | (t30 << 0x1c);
    t34 = (((((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) | t32) == 0) ? 1 : (((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) | t32));
    t35 = (((((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) | t32) != 0) ? 0 : t34);
    *G<u32>(r1 + 0x18) = ((t33 | (t35 << 0x1e)) | 0x80000000) | 0x400;
    *G<u32>(r1 + 0x1c) = 0xf01c3;
    *G<u32>(r1 + 0x20) = r3;
    *G<u32>(r1 + 0x24) = 0xf01c4;
    *G<u32>(r1 + 0x28) = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : 0xf01c4));
    *G<u32>(r1 + 0x2c) = 0xf01c6;
    *G<u32>(r1 + 0x30) = r5;
    *G<u32>(r1 + 0x34) = 0xf01d9;
    return r1 + 0x38;
}

// 0x40ea14: machine-generated draft
GFUNC(0x40ea14, u32, sub_40EA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x40eb54: machine-generated draft
GFUNC(0x40eb54, u32, sub_40EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x40ec64: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x40ec64, u32, sub_40EC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31C1A4(r5, r4 + 0x28, 0x210, r3);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x210;
    }
    t3 = (u32)sub_31C1A4(r5, r4 + 0x238, 0x210, r3);
    t4 = *G<u8>(r4 + 2);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0x210;
    if (t4 != 0) {
        t5 = (u32)sub_31C1A4(r5, r4 + 0x448, 0x210, r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x210;
    }
    t6 = (u32)sub_31C1A4(r5, r4 + 0x658, 0x418, r3);
    t7 = (u32)sub_31C1A4(r5 + 0x418, r4 + 0xa70, 0x418, 0);
    return r5 + 0x830;
}

// 0x40ecfc: machine-generated draft
// not decompiled yet: sub_30EEE0
GFUNC(0x40ecfc, u32, sub_40ECFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r0;
    r0 = r1;
    if (r2 != 0) {
        return sub_30EEE0(*G<u32>(r3 + 0x20), r1, 1);
    }
    return r0;
}

// 0x40ed1c: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8828, sub_2A8928
GFUNC(0x40ed1c, u32, sub_40ED1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2A8928(r1, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (!((t1 == 0) || ((t1 + 0x20) == 0))) {
        return sub_2A7FA8(r4, r0 + 0x20);
    }
    return sub_2A8828(r4, 0x54d141);
}

// 0x40ed64: machine-generated draft
// not decompiled yet: sub_2A8928
GFUNC(0x40ed64, u32, sub_40ED64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_2A8928(*G<u32>(r0 + 0x10), ((r1 != 0) ? 1 : r1), r2);
    if (t2 != 0) { t3 = *G<u16>(t2 + 0x6e); }
    return ((t2 != 0) ? t3 : t2);
}

// 0x40ed88: machine-generated draft
// not decompiled yet: sub_2A8928
GFUNC(0x40ed88, u32, sub_40ED88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A8928(r0, r1, r2);
    if (t1 != 0) { t2 = *G<u32>(t1 + 4); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x40ed9c: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8828, sub_2A8928, sub_2FF23C

// 0x40ee58: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_333F20
GFUNC(0x40ee58, u32, sub_40EE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_40eea0{};
    const Frame fr(76, 12);   // 64 bytes of locals, 3 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    r4 = 0;
    r8 = 1;
    r10 = r1;
    r11 = t1;
    r5 = 0xc8a10bf0;
    r9 = 0x54d120;
    r6 = t2;
    r7 = t3;
L_40ee7c:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t4 = *G<u32>(fr + 0x14);
    t6 = (u32)sub_333F20(r10, t4, *G<u32>(fr + 0x18), r11, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = t6;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == r5) {
        t7 = (u32)sub_2A80E0(1, 0, 0, r3);
        *G<u8>(r9 + 1) = r8;
        cnd_40eea0 = (s32)(r4 + 1) < (s32)3;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_40eea0) goto L_40ee7c;
    }
    return *G<u32>(fr + 0);
}

// 0x40eed0: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_333F88
GFUNC(0x40eed0, u32, sub_40EED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_40ef1c{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x3c);
    t2 = *G<u32>(fr + 0x38);
    r4 = 0;
    r7 = 1;
    r9 = r1;
    r10 = r2;
    r6 = t1;
    r11 = t2;
    r5 = 0xc8a10bf0;
    r8 = 0x54d120;
L_40eef8:
    t3 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r6;
    t4 = (u32)sub_333F88(r9, r10, t3, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = t4;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    if (t4 == r5) {
        t5 = (u32)sub_2A80E0(1, 0, 0, r3);
        *G<u8>(r8 + 1) = r7;
        cnd_40ef1c = (s32)(r4 + 1) < (s32)3;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_40ef1c) goto L_40eef8;
    }
    return *G<u32>(fr + 0);
}

// 0x40ef4c: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x40ef4c, u32, sub_40EF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    if (r2 == 0) return ((r2 == 0) ? 0xe0e10bfd : r0);
    r0 = ((r2 == 0) ? 0xe0e10bfd : r0);
    *G<u32>(fr + 0xc) = 0;
    t1 = (u32)sub_322234(r1, 0x60);
    *G<u32>(fr + 8) = 0x12;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = r2;
    t5 = vcallx(r0, 13, r1, 0x60, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = 0xfdc00000;
    r2 = 0;
    if (0xfdc00000 != (t5 << 0x16)) {
        t6 = *G<u32>(fr + 0xc);
        r1 = t6;
        r0 = ((t6 == 0) ? 0xc8810bef : r0);
        if (t6 != 0) goto L_40efcc;
    }
L_40efcc:
    return r0;
}

// 0x40efe0: machine-generated draft
// not decompiled yet: sub_2A8FF4, sub_2A9024, sub_32EF44, sub_32F374
EXTRA_RESULTS(0x40efe0, 2)
GFUNC(0x40efe0, u32, sub_40EFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 11, fr + 8, 2, 1, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    r1 = t3 & 0x80000000;
    r3 = 0;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    f0 = t14;
    f1 = t15;
    f2 = t16;
    f3 = t17;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        t4 = (u32)sub_2A8FF4(0x36c0, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = ((t4 == 0) ? 0xc8610bf3 : t4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_32EF44();
            r0 = r4;
            r14 = 0;
            if (t5 == 0) goto L_40f060;
            t6 = (u32)sub_32F374(r0);
            r0 = t6 & 0x80000000;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0xe0a1086c;
            if (!((s32)(t6 & 0x80000000) < 0)) goto L_40f074;
            t7 = (u32)sub_2A9024(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = r5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
L_40f060:
    t8 = (u32)sub_2A9024(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0xe0810bf8;
L_40f074:
    t9 = *G<u8>(r4 + 0x202c);
    t10 = *G<u8>(r4 + 0x202d);
    t11 = (u32)sub_2A9024(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t12 = *G<u16>(fr + 8);
    t13 = ((t12 < (t9 | (t10 << 8))) ? r5 : ((t12 >= (t9 | (t10 << 8))) ? 0 : t12));
    return t13;
}

// 0x40f0b0: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_334520
GFUNC(0x40f0b0, u32, sub_40F0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_40f104{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r4 = 0;
    r6 = 1;
    r8 = r1;
    r9 = r2;
    r11 = t1;
    r5 = 0xc8a10bf0;
    r7 = 0x54d120;
    r10 = r3;
L_40f0d4:
    t2 = (u32)sub_334520(r8, r9, r10, r11);
    *G<u32>(fr + 0) = t2;
    r3 = 0;
    r2 = 0;
    r1 = t2 & 0x80000000;
    r0 = t2;
    r14 = 0;
    if (!(((s32)(t2 & 0x80000000) >= (s32)0) || ((s32)r4 >= (s32)2))) {
        if (r0 == r5) {
            t3 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(r7 + 1) = r6;
            cnd_40f104 = (s32)(r4 + 1) < (s32)3;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_40f104) goto L_40f0d4;
        }
    }
    return *G<u32>(fr + 0);
}

// 0x40f130: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_334A2C
EXTRA_RESULTS(0x40f130, 2)
GFUNC(0x40f130, u32, sub_40F130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t1;
    t3 = (u32)sub_334A2C(r1, r2, r3, t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r4 = t1;
    r8 = t2;
    r0 = t3;
    r14 = 0;
    r2 = t3;
    r1 = t3 & 0x80000000;
    r3 = 0;
    if (((s32)(t3 & 0x80000000) < 0)) {
        r1 = 0xc8a10bf0;
        if (r2 == 0xc8a10bf0) {
            t4 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(0x54d121) = 1;
            *G<u32>(fr + 0) = r4;
            t5 = (u32)sub_334A2C(r5, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x40f1b4: machine-generated draft
GFUNC(0x40f1b4, u32, sub_40F1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{};
    bool cnd_40f210{};
    t1 = (u32)(s32)*G<s8>(0x130 + r0);
    r12 = ((t1 != 0) ? 0 : 0x130);
    r4 = t1;
    r6 = 0xc8810bef;
    r7 = 0;
    if ((s32)t1 > (s32)0) {
    L_40f1d4:
        t2 = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x70);
        r5 = t2;
        if (t2 == r1) {
            *G<u32>(r2) = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x74);
            *G<u32>(r3) = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x78);
            return 0;
        }
        cnd_40f210 = (s32)r4 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_40f210) goto L_40f1d4;
    }
    *G<u32>(r2) = r7;
    return r6;
}

// 0x40f230: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x40f230, u32, sub_40F230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x134);
    t2 = *G<u32>(r0 + 0x138);
    if (t2 != 0) { t3 = (u32)sub_3216CC(((t2 != 0) ? r1 : t1), t2, ((t1 < r2) ? t1 : r2), r1); }
    return *G<u32>(r0 + 0x134);
}

// 0x40f260: machine-generated draft
// not decompiled yet: sub_316E64, sub_3216CC
GFUNC(0x40f260, u32, sub_40F260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_40f294{};
    t1 = (u32)sub_3216CC(r1, r0, 0x70, r3);
    t3 = (u32)(s32)*G<s8>(0x130 + r0);
    r4 = r0;
    r5 = r1 + 0x70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t3;
    r6 = 0;
    r0 = t1;
    r1 = 0x130;
    if (t3 > 0) {
    L_40f294:
        t4 = (u32)sub_316E64(r5, (r4 + ((r6 + (r6 << 1)) << 2)) + 0x70);
        t5 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x78);
        t7 = (u32)sub_3216CC(r5 + 8, t5, *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x74), 0);
        t8 = xr.r1;
        t9 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x74);
        cnd_40f294 = r8 > (r6 + 1);
        r0 = (t9 + 3) & 0xfffffffc;
        r7 = r4 + ((r6 + (r6 << 1)) << 2);
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 8) + ((t9 + 3) & 0xfffffffc);
        r6 = r6 + 1;
        if (cnd_40f294) goto L_40f294;
    }
    t10 = *G<u32>(r4 + 0x138);
    r1 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_3216CC(r5, r1, *G<u32>(r4 + 0x134), r3);
        t13 = xr.r1;
        t14 = *G<u32>(r4 + 0x134);
        r2 = 0;
        r0 = t14;
        r1 = t13;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t14;
    }
    t15 = *G<u32>(r4 + 0x13c);
    r1 = t15;
    if (t15 != 0) {
        t16 = (u32)sub_3216CC(r5, r1, 0x20, r3);
        t17 = xr.r1;
        r2 = 0;
        r0 = t16;
        r1 = t17;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 4);
}

// 0x40f318: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x40f318, u32, sub_40F318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3216CC(r1, r0, 0x70, r1);
}

// 0x40f32c: machine-generated draft
// not decompiled yet: sub_2FF23C

// 0x40f358: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x40f358, u32, sub_40F358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_316E64(r1, r0);
}

// 0x40f368: machine-generated draft
GFUNC(0x40f368, u32, sub_40F368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { t3 = *G<u32>(r0); }
    t4 = (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c7 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0));
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1 + 4) = t4; }
    return (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? 0 : t4);
}

// 0x40f398: machine-generated draft
GFUNC(0x40f398, u32, sub_40F398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_40f398{}, cnd_40f3b0{}, cnd_40f3c0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u16>(t1);
    if (t2 == 0) { t3 = *G<u16>(t1 - 2); }
    cnd_40f398 = (t2 == 0) && (((t2 == 0) ? t3 : r2) == 0x2f);
    r0 = t1;
    r1 = t2;
    r2 = ((t2 == 0) ? t3 : r2);
    if (!(cnd_40f398)) {
        if (r1 == 0x2e) { t4 = *G<u16>(r0 + 2); }
        cnd_40f3b0 = (r1 == 0x2e) && (((r1 == 0x2e) ? t4 : r2) == 0);
        r2 = ((r1 == 0x2e) ? t4 : r2);
        if (!(cnd_40f3b0)) {
            if (r1 == 0x2e) { t5 = *G<u16>(r0 + 2); }
            cnd_40f3c0 = (r1 != 0x2e) || (((r1 == 0x2e) ? t5 : r1) != 0x2e);
            r1 = ((r1 == 0x2e) ? t5 : r1);
            if (!(cnd_40f3c0)) {
                t6 = *G<u16>(r0 + 4);
                r0 = t6;
                if (t6 == 0) goto L_40f3e4;
            }
            return 0;
        }
    }
L_40f3e4:
    return 1;
}

// 0x40f3ec: machine-generated draft
GFUNC(0x40f3ec, u32, sub_40F3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1) = (u32)((s32)(t1 - t2) >> 1); }
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { t3 = *G<u32>(r0); }
    t4 = (((u32)((s32)(t1 - t2) >> 1) > 0x100) ? 0xe0e046c8 : (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? t3 : r0));
    if ((u32)((s32)(t1 - t2) >> 1) <= 0x100) { *G<u32>(r1 + 4) = t4; }
    return (((u32)((s32)(t1 - t2) >> 1) <= 0x100) ? 0 : t4);
}

// 0x40f41c: machine-generated draft
// not decompiled yet: sub_316C94
GFUNC(0x40f41c, u32, sub_40F41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t8{};
    u64 t6{}, t7{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t1, (*G<u32>(r0 + 4) + 0x395f) + (((0x7cfc8400 + t1) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t5 = xr.r2;
    t6 = (u64)(s64)(s32)0x10624dd3 * (s64)(s32)t5;
    t7 = (((u64)((u32)((s32)(u32)(t6 >> 32) >> 6) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)((u32)((s32)(u32)(t6 >> 32) >> 6) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)));
    t8 = ((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 4);
    return ((u32)((s32)(u32)(t6 >> 32) >> 6) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) + (t8 << 2);
}

// 0x40f488: machine-generated draft
// not decompiled yet: sub_2A74C8, sub_2A7838, sub_3216CC

// 0x40f5e8: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f5e8, u32, sub_40F5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 & 0xff;
}

// 0x40f60c: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f60c, u32, sub_40F60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    return sub_269078(r0, t1 + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x40f62c: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f62c, u32, sub_40F62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t2 != 0) ? 1 : t2);
}

// 0x40f654: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f654, u32, sub_40F654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2 & 0xff;
}

// 0x40f678: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f678, u32, sub_40F678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return ((t2 != 0) ? 1 : t2);
}

// 0x40f6a0: machine-generated draft
// not decompiled yet: sub_292E70
GFUNC(0x40f6a0, u32, sub_40F6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u8>(r0 + 0x65) == 0) { t2 = (u32)sub_292E70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(r0 + 0x60);
}

// 0x40f6bc: machine-generated draft
// not decompiled yet: sub_2A7650
GFUNC(0x40f6bc, u32, sub_40F6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    if (*G<u8>(r0 + 0x64) == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t3 = (u32)(s32)*G<s8>(r0 + 0x66);
    return t3;
}

// 0x40f6d8: machine-generated draft
// not decompiled yet: sub_269078, sub_2A72F4
GFUNC(0x40f6d8, u32, sub_40F6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_269078(r0, t1 + 0x68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return (u32)(u16)t2;
}

// 0x40f6fc: machine-generated draft
// not decompiled yet: sub_292E70, sub_2A741C

// 0x40f74c: machine-generated draft
// not decompiled yet: sub_292E70, sub_2A741C

// 0x40f798: machine-generated draft
// not decompiled yet: sub_29A508, sub_29F024, sub_29F150, sub_29F158, sub_29F1F4, sub_2A1F18, sub_2A5C4C, sub_2A74F4, sub_2A759C, sub_2FF2E4

// 0x40f8c0: machine-generated draft
// not decompiled yet: sub_40F798
GFUNC(0x40f8c0, u32, sub_40F8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = (u32)sub_40F798(r0, fr + 0);
    return t1;
}

// 0x40f8d8: machine-generated draft
// not decompiled yet: sub_29BB18, sub_2A38A8, sub_2A3E40, sub_2A5688, sub_303398, sub_3033BC, sub_3227A0, sub_33A0F4
GFUNC(0x40f8d8, u32, sub_40F8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t55{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_40f93c{}, cnd_40fa04{}, cnd_40fa18{}, cnd_40fa6c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = 1;
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, 1, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r8 = r0;
    r9 = r1;
    r2 = 0;
    r14 = 0;
    r10 = 0x59ea74;
    r11 = 0;
    r0 = 0xffff;
    r1 = 0;
L_40f904:
    t2 = *G<u8>(r8 + 0x30);
    r1 = t2;
    r2 = r0 & 0xffffff00;
    r6 = r8 + 4;
    r4 = r8;
    r7 = (r0 & 0xffffff00) | 1;
    r0 = r8 + 4;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_40f954;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_40f954;
        t5 = *G<u32>(0x5410cc);
        cnd_40f93c = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_40f93c) goto L_40f954;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40f954:
    t8 = *G<u32>(r4 + 0x3c);
    r0 = t8;
    r5 = 0;
    if (t8 > 0) {
    L_40f964:
        t9 = *G<u32>(r10);
        t11 = (u32)sub_3227A0(t9 + r5, *G<u32>(r4 + 0x3c));
        t12 = xr.r1;
        t15 = (u32)sub_2A38A8(r4, *G<u32>(*G<u32>(r4 + 0x38) + (t12 << 2)), 0, 0);
        t17 = *G<u32>(*G<u32>(r4 + 0x34));
        t18 = *G<u8>(t17 + t15);
        r0 = t18;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(r10);
            t21 = (u32)sub_3227A0(t19 + r5, *G<u32>(r4 + 0x3c));
            t22 = xr.r1;
            r0 = (u32)(s32)(s8)r7;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (u32)(u16)t22;
            if ((u32)(s32)(s8)r7 == 0) goto L_40fa88;
            t23 = *G<u8>(r6 + 0x2c);
            r1 = ((t23 == 2) ? 1 : t23);
            r0 = r6;
            if (t23 != 2) {
                t24 = *G<u8>(r6 + 0x2c);
                r1 = ((t24 != 1) ? 0 : t24);
                if (t24 == 1) goto L_40f9f8;
            }
            if (r1 == 0) goto L_40fa88;
        L_40f9e4:
            t25 = (u32)sub_303398(r0);
            t26 = xr.r1;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_40fa88;
        L_40f9f8:
            t27 = *G<u32>(r0 + 0x28);
            r1 = t27;
            if (t27 == 0) goto L_40fa88;
            t28 = *G<u32>(0x5410cc);
            cnd_40fa04 = (r1 & ~t28) == 0;
            r2 = t28;
            r1 = r1 & ~t28;
            if (cnd_40fa04) goto L_40f9e4;
            goto L_40fa88;
        }
        t29 = *G<u32>(r4 + 0x3c);
        cnd_40fa18 = t29 > (r5 + 1);
        r0 = t29;
        r5 = r5 + 1;
        if (cnd_40fa18) goto L_40f964;
    }
    *G<u32>(r10) = *G<u32>(r10) + 1;
    r0 = (u32)(s32)(s8)r7;
    r4 = (((u32)(s32)(s8)r7 == 0) ? 0xffff : r4);
    if ((u32)(s32)(s8)r7 == 0) goto L_40fa94;
    t31 = *G<u8>(r6 + 0x2c);
    r1 = t31;
    r0 = r6;
    if (t31 != 2) {
        t32 = *G<u8>(r0 + 0x2c);
        r1 = t32;
        if (t32 != 1) goto L_40fa84;
        t33 = *G<u32>(r0 + 0x28);
        r1 = t33;
        if (t33 == 0) goto L_40fa84;
        t34 = *G<u32>(0x5410cc);
        cnd_40fa6c = (r1 & ~t34) != 0;
        r2 = t34;
        r1 = r1 & ~t34;
        if (cnd_40fa6c) goto L_40fa84;
    }
    t35 = (u32)sub_303398(r0);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40fa84:
    r4 = 0xffff;
L_40fa88:
    r0 = r4 - 0xffff;
    if ((r4 - 0xff00) != 0xff) goto L_40fb00;
L_40fa94:
    if ((r9 + 1) != 0) {
        t37 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t38 = *G<u32>(fr + 0);
        t39 = *G<u32>(fr + 4);
        t40 = *G<u32>(fr + 8);
        t42 = *G<u32>(fr + 0xc);
        t43 = t39;
        t44 = ((t40 >= t38) ? 0 : 1);
        t45 = (t42 - t43) - t44;
        t46 = (((t40 - t38) >= r9) ? 0 : 1);
        r0 = (t45 - 0) - t46;
        r1 = (t42 - t43) - t44;
        r2 = t39;
        r3 = t40;
        r14 = 0;
        if (!(((s64)(s32)t45 - (s32)0 - t46) < 0)) {
            t47 = *G<u32>(fr + 0x20);
            r0 = t47;
            if (t47 == 0) {
                t48 = (u32)sub_2A5688(0, 0, 0xe000000c, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = t48;
                r14 = 0;
            }
            return 0;
        }
    }
    t49 = (u32)sub_29BB18(1, 0, r2, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r11 == 0) goto L_40f904;
L_40fb00:
    t53 = (u32)sub_33A0F4(*G<u32>(*G<u32>(r8 + 0x38) + (r4 << 2)), 0, 0, r3);
    t55 = *G<u32>(*G<u32>(r8 + 0x38) + (r4 << 2));
    *G<u32>(*G<u32>(fr + 0x1c)) = t55;
    return 1;
}

// 0x40fb5c: machine-generated draft
GFUNC(0x40fb5c, u32, sub_40FB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x3c);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(r0 + 4);
        r0 = (u32)((s32)(t3 - t2) >> 2) - 1;
        r1 = t3;
    }
    return r0;
}

// 0x40fb7c: machine-generated draft
GFUNC(0x40fb7c, u32, sub_40FB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(r0 + 0xa4);
}

// 0x40fb84: machine-generated draft
GFUNC(0x40fb84, u32, sub_40FB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40fb8c: machine-generated draft
GFUNC(0x40fb8c, u32, sub_40FB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x10b);
    return t1;
}

// 0x40fb98: machine-generated draft
GFUNC(0x40fb98, u32, sub_40FB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce4a0;
    *G<u8>(r0 + 4) = *G<u8>(r1 + 0x104);
    *G<u16>(r0 + 6) = *G<u16>(r1 + 0x106);
    return r0;
}

// 0x40fbbc: machine-generated draft
GFUNC(0x40fbbc, u32, sub_40FBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x108);
    return t1;
}

// 0x40fbc8: machine-generated draft
// not decompiled yet: sub_2A2128
GFUNC(0x40fbc8, u32, sub_40FBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{}, t6{}, t8{};
    t2 = (u32)sub_2A2128(*G<u32>(r0 + 0x110), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2A2128(*G<u32>(r4 + 0x110) + 8, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_2A2128(*G<u32>(r4 + 0x110) + 0x10, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t8 = (u32)sub_2A2128(*G<u32>(r4 + 0x110) + 0x18, r1, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = ((t8 != 0) ? 1 : t8);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 != 0) goto L_40fc24;
            }
        }
    }
    r0 = 0;
L_40fc24:
    return r0;
}

// 0x40fc28: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x40fc28, u32, sub_40FC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x24);
        t3 = *G<u32>(t2);
        r1 = t2;
        r0 = 1;
        r4 = t3;
    L_40fc48:
        t4 = *G<u32>(r5 + 0x24);
        r1 = t4;
        if (r4 != t4) {
            t6 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
            t7 = *G<u8>(r5 + 0x11);
            r0 = t7;
            r1 = t6;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_29E990(r0, r1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t12 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
                        r1 = 0;
                        r0 = ((t12 != 0) ? 1 : t12);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 != 0) goto L_40fca0;
                    }
                }
            }
            r0 = 0;
        L_40fca0:
            r4 = *G<u32>(r4);
            if (r0 != 0) goto L_40fc48;
        }
    }
    return r0;
}

// 0x40fcb0: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x40fcb0, u32, sub_40FCB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x24);
        t3 = *G<u32>(t2);
        r1 = t2;
        r0 = 1;
        r4 = t3;
    L_40fcd4:
        t4 = *G<u32>(r5 + 0x24);
        r1 = t4;
        if (r4 != t4) {
            t6 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
            t7 = *G<u8>(r5 + 0x11);
            r0 = t7;
            r1 = t6;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_29E990(r0, r1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t12 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
                        r1 = 0;
                        r0 = ((t12 != 0) ? 1 : t12);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 != 0) goto L_40fd2c;
                    }
                }
            }
            r0 = 0;
        L_40fd2c:
            r4 = *G<u32>(r4);
            if (r0 != 0) goto L_40fcd4;
        }
    }
    return r0;
}

// 0x40fcb4: machine-generated draft
// not decompiled yet: sub_29E990
GFUNC(0x40fcb4, u32, sub_40FCB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x24);
        t3 = *G<u32>(t2);
        r1 = t2;
        r0 = 1;
        r4 = t3;
    L_40fcd4:
        t4 = *G<u32>(r5 + 0x24);
        r1 = t4;
        if (r4 != t4) {
            t6 = *G<u8>(*G<u32>(r4 + 8) + 0x1c);
            t7 = *G<u8>(r5 + 0x11);
            r0 = t7;
            r1 = t6;
            if (t7 == 0) {
                t8 = *G<u32>(r5 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = (u32)sub_29E990(r0, r1);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t12 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
                        r1 = 0;
                        r0 = ((t12 != 0) ? 1 : t12);
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 != 0) goto L_40fd2c;
                    }
                }
            }
            r0 = 0;
        L_40fd2c:
            r4 = *G<u32>(r4);
            if (r0 != 0) goto L_40fcd4;
        }
    }
    return r0;
}

// 0x40fd3c: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_2A754C
GFUNC(0x40fd3c, u32, sub_40FD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(0x5aec48) + 0x10);
    t3 = *G<u32>(t2);
    r6 = r1;
    r7 = 0x5aec44;
    r0 = t2;
    r4 = t3;
L_40fd58:
    t5 = *G<u32>(*G<u32>(r7 + 4) + 0x10);
    r0 = t5;
    if (r4 != t5) {
        t6 = *G<u32>(r4 + 8);
        t8 = *G<u32>(*G<u32>(t6) + 0xc);
        t9 = fcall(t8, fr + 0, t6, t8, r3);
        t10 = *G<u32>(fr + 4);
        t12 = (u32)sub_2A754C(t10, *G<u32>(r6 + 4), 0, 0);
        t13 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        if (t12 == 0) { t14 = *G<u32>(r4); }
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t12;
        r4 = ((t12 == 0) ? t14 : r4);
        if (t12 == 0) goto L_40fd58;
        return *G<u32>(r4 + 8);
    }
    return 0;
}

// 0x40fdbc: machine-generated draft
// not decompiled yet: sub_294F10, sub_29878C, sub_29D794, sub_29D9E4, sub_2A2110, sub_2A74F4
GFUNC(0x40fdbc, u32, sub_40FDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t10{}, t13{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r2) + 0xc);
    t3 = fcallx(t2, fr + 0x38, r2, t2, r3, f0, f1);
    t7 = xr.s3;
    t6 = xr.s2;
    t5 = xr.s1;
    t4 = xr.s0;
    t8 = (u32)sub_294F10(r1, fr + 0x38, 0, 0, t4, t5, 0, 0, t6, t7);
    t9 = (u32)sub_2A74F4(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_29878C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = vcall(r2, 6, fr + 0);
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    t18 = (u32)sub_29D9E4(fr + 0, 0, 0, 0, t14, t15, 0, 0, t16, t17);
    *G<u32>(fr + 0x40) = *G<u32>(t18 + 0xc);
    t20 = (u32)sub_2A2110(r1, fr + 0x40, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = *G<u32>(t18 + 8);
    t23 = (u32)sub_2A2110(r1, t21, *G<u32>(t18 + 0xc), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_29D794(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x40fe54: machine-generated draft
// not decompiled yet: sub_29A10C, sub_29D794, sub_29D7C0, sub_29D9E4, sub_2A4FF0, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_2A759C, sub_2A79F0, sub_2A7B84, sub_2A7BD4, sub_40FD3C
GFUNC(0x40fe54, u32, sub_40FE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t12{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t37{}, t42{}, t43{}, t44{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t38{}, t39{}, t40{}, t41{}, t45{}, t46{}, t47{}, t48{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_2A51B4(fr + 0x68, r1, 0, r3, f0, f1);
    t2 = (u32)sub_29A10C(r1, fr + 0x68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_40FD3C(0, fr + 0x68, 0, 0, 0.0f);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r8 = fr + 0x68;
    r9 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t6 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
        r6 = t6;
    } else {
        t7 = (u32)sub_2A759C(fr + 0x70, 0x4b8bb0, 0, r3, f0, f1);
        t8 = (u32)sub_40FD3C(0, t7, 0, 0, 0.0f);
        t9 = (u32)sub_2A74F4(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        r6 = r9;
        if (t8 != 0) {
            t12 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
            t16 = xr.s3;
            t15 = xr.s2;
            t14 = xr.s1;
            t13 = xr.s0;
            t17 = (u32)sub_2A7440(t12 + 0x20, r8, 0, 0, t13, t14, 0, 0, t15, t16);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t12;
        }
    }
    *G<u32>(r5) = r6;
    t18 = (u32)sub_2A7B84(fr + 0x48, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r9;
    t19 = (u32)sub_2A79F0(r7, fr + 8, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0x48;
    r4 = r7;
    if (t19 != 0) {
        t20 = *G<u32>(fr + 8);
        t21 = *G<u32>(r4 + 8);
        t22 = *G<u32>(r4 + 0xc);
        t23 = *G<u32>(t21 + 0xc);
        if (t20 > (t23 - t22)) { *G<u8>(r4 + 4) = 1; }
        r1 = t23 - t22;
        r0 = t20;
        r3 = t22;
        r2 = 1;
        if (t20 <= (t23 - t22)) {
            t24 = (u32)sub_29D9E4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t25 = *G<u32>(t24 + 8);
            t26 = *G<u32>(r4 + 0xc);
            t28 = (u32)sub_2A7BD4(r6, t26 + t25, *G<u32>(fr + 8), 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = *G<u32>(r4 + 0xc);
            t30 = *G<u32>(fr + 8);
            t32 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
            if (t32 >= (t29 + t30)) { *G<u32>(r4 + 0xc) = t29 + t30; }
            r0 = t29 + t30;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t33 = (u32)sub_29D7C0(fr + 0x10, fr + 0x48, r2, r3);
    t37 = vcall(*G<u32>(r5), 7, fr + 0x10);
    t41 = xr.s3;
    t40 = xr.s2;
    t39 = xr.s1;
    t38 = xr.s0;
    t42 = (u32)sub_29D794(fr + 0x10, 0, 0, 0, t38, t39, 0, 0, t40, t41);
    t43 = (u32)sub_2A4FF0(fr + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2A74F4(fr + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t44;
}

// 0x40ffe0: machine-generated draft
GFUNC(0x40ffe0, u32, sub_40FFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x40ffe8: machine-generated draft
GFUNC(0x40ffe8, u32, sub_40FFE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xc);
    return t1;
}

// 0x40fff0: machine-generated draft
GFUNC(0x40fff0, u32, sub_40FFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x40fff8: machine-generated draft
GFUNC(0x40fff8, u32, sub_40FFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x70);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x20); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 0xc); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    return (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4);
}

// 0x410010: machine-generated draft
GFUNC(0x410010, u32, sub_410010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x410014: machine-generated draft
GFUNC(0x410014, u32, sub_410014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x90);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x410030: machine-generated draft
GFUNC(0x410030, u32, sub_410030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x94);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x410048: machine-generated draft
GFUNC(0x410048, u32, sub_410048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x41004c: machine-generated draft
GFUNC(0x41004c, u32, sub_41004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x98);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}

// 0x410068: machine-generated draft
GFUNC(0x410068, u32, sub_410068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(0x54cc40);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x28);
        r0 = ((t2 != 0x40000000) ? 1 : t2);
        if (t2 != 0x40000000) goto L_41008c;
    }
    r0 = 0;
L_41008c:
    return r0;
}

// 0x410094: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x410094, u32, sub_410094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t3 = *G<u32>(*G<u32>(r0 + 0x109c) + 0x18);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x1000;
    if (t3 == 0) {
        t4 = *G<u32>(r4 + 0x10a0);
        t5 = *G<u32>(r4 + 0x10a4);
        r4 = r4 + 0x10a0;
        r1 = t4;
        r2 = t5;
        if (t4 == t5) {
            t6 = *G<u8>(r0 + 0x8c);
            r0 = t6;
            r4 = ((t6 != 0) ? 1 : r4);
            if (t6 != 0) goto L_4100ec;
        }
    }
    r4 = 0;
L_4100ec:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t7 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x41010c: machine-generated draft
// not decompiled yet: sub_301214, sub_301278, sub_301288
GFUNC(0x41010c, u32, sub_41010C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t4 = fcall(*G<u32>(*G<u32>(r0) + 0x44), fr + 0x18, r0);
    t5 = *G<u32>(fr + 0x18);
    t6 = *G<u32>(fr + 0x1c);
    t7 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0xc) = t5;
    *G<u32>(fr + 0x10) = t6;
    *G<u32>(fr + 0x14) = t7;
    t8 = (u32)sub_301278(fr + 0xc);
    r5 = r1;
    r4 = r0;
    r2 = t7;
    r3 = fr + 0xc;
    r14 = 0;
    r1 = t6;
    r0 = 0x4cfcb4;
    if (t8 != 0) {
        *G<u32>(r5) = *G<u32>(0x1094 + r4);
        *G<u32>(fr + 0) = r0;
        t10 = (u32)sub_301214(fr + 0);
        return 1;
    }
    *G<u32>(fr + 0) = r0;
    t12 = (u32)sub_301214(fr + 0);
    return 0;
}

// 0x4101a8: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x4101a8, u32, sub_4101A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t2 = *G<u8>(r0 + 0x108e);
    r1 = r0 + 0x1000;
    r4 = r0;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = 0x4cfcb4;
    if (t2 != 0) {
        *G<u32>(fr + 0) = r0;
        t3 = (u32)sub_301214(fr + 0);
        return 0;
    }
    t5 = *G<u32>(r1 + 0x9c);
    t6 = *G<u32>(t5 + 0x18);
    t7 = *G<u32>(t5 + 0x1c);
    *G<u32>(fr + 0) = r0;
    t8 = (u32)sub_301214(fr + 0);
    return t7 - t6;
}

// 0x41021c: machine-generated draft
// not decompiled yet: sub_2A5208, sub_2FF77C, sub_301214, sub_301278, sub_301288, sub_305CD0, sub_31F33C, sub_4114EC
GFUNC(0x41021c, u32, sub_41021C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 0x105c, 0, r3);
    t4 = fcall(*G<u32>(*G<u32>(r0) + 0x44), fr + 0, r0);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x18) = t5;
    *G<u32>(fr + 0x1c) = t6;
    *G<u32>(fr + 0x20) = t7;
    t8 = (u32)sub_301278(fr + 0x18);
    r8 = r1;
    r5 = r0;
    r7 = r2;
    r3 = fr + 0x18;
    r14 = 0;
    r4 = 0x4cfcb4;
    r1 = t6;
    r0 = t8;
    r2 = t7;
    if (t8 != 0) {
        *G<u32>(fr + 0x28) = 0;
        *G<u32>(fr + 0) = fr + 0x28;
        t9 = (u32)sub_4114EC(r5 + 0x38, r8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = xr.r1;
        r10 = 0;
        r0 = t9 >> 0x1f;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
        if ((t9 >> 0x1f) == 0) {
            t11 = *G<u32>(fr + 0x28);
            r0 = t11;
            r6 = t11 + 1;
            if ((t11 + 1) <= 0x1000) goto L_4102c8;
        }
    }
    *G<u32>(fr + 0xc) = r4;
    t12 = (u32)sub_301214(fr + 0xc);
    return 0;
L_4102c8:
    t14 = (u32)sub_2FF77C(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t15 = (u32)sub_31F33C(t14, r6);
    *G<u32>(fr + 0) = r10;
    t16 = (u32)sub_4114EC(r5 + 0x38, r8, t14, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = xr.r1;
    r0 = t16 >> 0x1f;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t14;
    r5 = (t16 >> 0x1f) ^ 1;
    if (((t16 >> 0x1f) ^ 1) != 0) {
        t18 = (u32)sub_2A5208(r7, r9, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_305CD0(r9, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r4;
    t21 = (u32)sub_301214(fr + 0xc);
    return r5;
}

// 0x410330: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x410330, u32, sub_410330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x105c, 0, r3);
    t2 = (u32)(s32)*G<s8>(0x108e + r0);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t3 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x410378: machine-generated draft
// not decompiled yet: sub_2A7838, sub_301214, sub_301278, sub_301288
GFUNC(0x410378, u32, sub_410378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t3{}, t4{}, t8{};
    float t11{}, t12{}, t13{}, t5{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_301288(fr + 0x18, r1 + 0x105c, 0, r3);
    t2 = (u32)sub_301278(r1 + 0x1050);
    r4 = 0x4cfcb4;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r1 + 0x1000;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x90);
        r0 = t3;
        if (t3 == 0) goto L_410400;
        *G<u32>(fr + 0x10) = 0x10001;
        t4 = (u32)sub_2A7838(fr + 4, fr + 0x10);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_410414;
    }
    t5 = *G<float>(r0 + 0x50);
    t6 = *G<float>(r0 + 0x54);
    t7 = *G<float>(r0 + 0x58);
    *G<u32>(fr + 0x18) = r4;
    t8 = (u32)sub_301214(fr + 0x18);
    *G<float>(r5) = t5;
    *G<float>(r5 + 4) = t6;
    *G<float>(r5 + 8) = t7;
    return t8;
L_410400:
    *G<u32>(fr + 0x14) = 0x80010001;
    t10 = (u32)sub_2A7838(fr + 4, fr + 0x14);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_410414:
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(fr + 0xc);
    *G<u32>(fr + 0x18) = r4;
    t14 = (u32)sub_301214(fr + 0x18);
    *G<float>(r5) = t11;
    *G<float>(r5 + 4) = t12;
    *G<float>(r5 + 8) = t13;
    return t14;
}

// 0x410444: machine-generated draft
GFUNC(0x410444, u32, sub_410444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x41044c: machine-generated draft
GFUNC(0x41044c, u32, sub_41044C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0 + 0x14) + 0x18);
    return ((t2 != 0x40) ? 0 : ((t2 == 0x40) ? 1 : t2));
}

// 0x410468: machine-generated draft
GFUNC(0x410468, u32, sub_410468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x18);
    t2 = (((t1 != 0x10) && (t1 != 0x20)) ? 0 : (((t1 == 0x10) || (t1 == 0x20)) ? 1 : t1));
    return t2;
}

// 0x410480: machine-generated draft
GFUNC(0x410480, u32, sub_410480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x410488: machine-generated draft
// not decompiled yet: sub_2998EC, sub_29A29C, sub_29A2E0, sub_29A358, sub_2A215C, sub_2A74F4, sub_2A754C, sub_2FF77C, sub_305CD0
GFUNC(0x410488, u32, sub_410488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t108{}, t109{}, t110{}, t111{}, t112{}, t115{}, t117{}, t118{}, t119{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t96{}, t97{}, t98{}, t99{};
    float t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{};
    bool cnd_4104e0{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(t1);
    r6 = r0;
    r5 = 0;
    r9 = r1;
    r10 = 0;
    r11 = 0;
    r8 = t2;
    r0 = t1;
L_4104ac:
    t3 = *G<u32>(r9 + 0x18);
    r0 = ((r8 == t3) ? 0 : ((r8 != t3) ? 1 : t3)) & ~r5;
    if ((((r8 == t3) ? 0 : ((r8 != t3) ? 1 : t3)) & ~r5) != 0) {
        t4 = (u32)sub_2998EC(r8 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t4 & 2) != 0) {
            t5 = *G<u32>(r6 + 0x18);
            t6 = *G<u32>(t5);
            r0 = t5;
            r4 = t6;
        L_4104e0:
            t7 = *G<u32>(r6 + 0x18);
            cnd_4104e0 = (((r4 == t7) ? 0 : ((r4 != t7) ? 1 : r1)) & ~r5) == 0;
            r0 = ((r4 == t7) ? 0 : ((r4 != t7) ? 1 : r1)) & ~r5;
            r1 = ((r4 == t7) ? 0 : ((r4 != t7) ? 1 : r1));
            if (!(cnd_4104e0)) {
                t8 = (u32)sub_2A215C(fr + 0x18, r4 + 8, 0, r3, f0, f1, 0, 0, f2, f3);
                t9 = (u32)sub_2A215C(fr + 0x20, r8 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t10 = *G<u32>(fr + 0x1c);
                t12 = (u32)sub_2A754C(t10, *G<u32>(fr + 0x24), 0, 0);
                t13 = (u32)sub_2A74F4(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t14 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t15 = *G<u32>(r4);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t12;
                r4 = t15;
                r5 = ((t12 != 0) ? 1 : r5);
                goto L_4104e0;
            }
            r10 = r10 + 1;
        }
        r8 = *G<u32>(r8);
        goto L_4104ac;
    }
    if (r10 != 0) {
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = r11;
        *G<u32>(fr + 0xc) = r11;
        *G<u32>(fr + 0x10) = r11;
        *G<u32>(fr + 0x14) = r11;
        t17 = (u32)sub_29A2E0(fr + 0, 1, r2, r3, f0, f1, 0, 0, f2, f3);
        t18 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = t18;
        *G<u32>(fr + 8) = t18 + 0x70;
        *G<u32>(t18) = t18;
        t19 = *G<u32>(fr + 0x10);
        *G<u32>(t19 + 4) = t19;
        if (r5 != 0) { t20 = *G<u32>(r9 + 0x18); }
        if (r5 != 0) { t21 = *G<u32>(((r5 != 0) ? t20 : t19)); }
        r0 = ((r5 != 0) ? t20 : t19);
        r1 = t18 + 0x70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((r5 != 0) ? t21 : r4);
        if (r5 != 0) {
        L_4105ac:
            t22 = *G<u32>(r9 + 0x18);
            r0 = t22;
            if (r4 != t22) {
                t23 = (u32)sub_2998EC(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t23 & 2) == 0) {
                    t24 = *G<u32>(fr + 4);
                    t25 = *G<u32>(fr + 0x10);
                    r0 = t24;
                    r6 = t25;
                    r8 = r4 + 8;
                    if (t24 != 0) {
                        t26 = *G<u32>(r0);
                        *G<u32>(fr + 4) = t26;
                        r5 = r0;
                        r0 = t26;
                    } else {
                        t27 = *G<u32>(fr + 8);
                        t28 = *G<u32>(fr + 0xc);
                        r0 = t27;
                        r1 = t28;
                        if (t27 == t28) {
                            t29 = *G<u32>(fr + 0);
                            r0 = t29;
                            r5 = ((t29 == 0) ? 0x20 : r5);
                            if (t29 != 0) {
                                t30 = *G<u32>(r0 + 4);
                                t31 = (((t30 + 0x20) > ((t30 + (t30 >> 1)) + (t30 >> 3))) ? (t30 + 0x20) : ((t30 + (t30 >> 1)) + (t30 >> 3)));
                                r0 = t30 + 0x20;
                                r1 = t30 + (t30 >> 1);
                                r5 = t31;
                            }
                            t32 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                            t33 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                            *G<u32>(t32 + 8) = t33;
                            *G<u32>(t32) = *G<u32>(fr + 0);
                            *G<u32>(t32 + 4) = r5;
                            *G<u32>(fr + 0) = t32;
                            t35 = *G<u32>(t32 + 8);
                            *G<u32>(fr + 8) = t35;
                            *G<u32>(fr + 0xc) = t35 + (((r5 << 3) - r5) << 4);
                            r0 = t35 + (((r5 << 3) - r5) << 4);
                            r1 = t35;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r7 = t32;
                        }
                        t36 = *G<u32>(fr + 8);
                        *G<u32>(fr + 8) = t36 + 0x70;
                        r0 = t36 + 0x70;
                        r5 = t36;
                    }
                    if ((r5 + 8) != 0) { t37 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? r8 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
                    *G<u32>(r5) = r6;
                    *G<u32>(r5 + 4) = *G<u32>(r6 + 4);
                    *G<u32>(*G<u32>(r6 + 4)) = r5;
                    *G<u32>(r6 + 4) = r5;
                    t40 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0x14) = t40 + 1;
                    r0 = t40 + 1;
                    r1 = (((r5 + 8) != 0) ? r8 : r1);
                }
                r4 = *G<u32>(r4);
                goto L_4105ac;
            }
        }
        t42 = *G<u32>(r9 + 0x18);
        t43 = *G<u32>(t42);
        r0 = t42;
        r4 = t43;
    L_4106b0:
        t44 = *G<u32>(r9 + 0x18);
        r0 = t44;
        if (r4 != t44) {
            t45 = (u32)sub_2998EC(r4 + 8, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t45 & 2) == 0) goto L_4107ec;
            t46 = *G<u32>(fr + 4);
            t47 = *G<u32>(fr + 0x10);
            r0 = t46;
            r6 = t47;
            r8 = r4 + 8;
            if (t46 == 0) goto L_41073c;
            t48 = *G<u32>(r0);
            *G<u32>(fr + 4) = t48;
            r5 = r0;
            r0 = t48;
            goto L_4107bc;
        }
        r0 = fr + 0;
        r5 = r9 + 8;
        if ((r9 + 8) == (fr + 0)) goto L_410924;
        t49 = *G<u32>(r5 + 0x10);
        t50 = *G<u32>(fr + 0x10);
        t51 = *G<u32>(t49);
        t52 = *G<u32>(t50);
        r6 = t49;
        r0 = t50;
        r4 = t51;
        r7 = t52;
        r8 = t50;
    L_410718:
        if ((r4 == r6) || (r7 == r8)) goto L_4107f4;
        t53 = (u32)sub_29A29C(r4 + 8, r7 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
        t54 = *G<u32>(r4);
        t55 = *G<u32>(r7);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t54;
        r7 = t55;
        goto L_410718;
    L_41073c:
        t56 = *G<u32>(fr + 8);
        t57 = *G<u32>(fr + 0xc);
        r0 = t56;
        r1 = t57;
        if (t56 == t57) {
            t58 = *G<u32>(fr + 0);
            r0 = t58;
            r5 = ((t58 == 0) ? 0x20 : r5);
            if (t58 != 0) {
                t59 = *G<u32>(r0 + 4);
                t60 = (((t59 + 0x20) > ((t59 + (t59 >> 1)) + (t59 >> 3))) ? (t59 + 0x20) : ((t59 + (t59 >> 1)) + (t59 >> 3)));
                r0 = t59 + 0x20;
                r1 = t59 + (t59 >> 1);
                r5 = t60;
            }
            t61 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t62 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t61 + 8) = t62;
            *G<u32>(t61) = *G<u32>(fr + 0);
            *G<u32>(t61 + 4) = r5;
            *G<u32>(fr + 0) = t61;
            t64 = *G<u32>(t61 + 8);
            *G<u32>(fr + 8) = t64;
            *G<u32>(fr + 0xc) = t64 + (((r5 << 3) - r5) << 4);
            r0 = t64 + (((r5 << 3) - r5) << 4);
            r1 = t64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t61;
        }
        t65 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t65 + 0x70;
        r0 = t65 + 0x70;
        r5 = t65;
    L_4107bc:
        if ((r5 + 8) != 0) { t66 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? r8 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r5;
        *G<u32>(r6 + 4) = r5;
        t69 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x14) = t69 + 1;
        r0 = t69 + 1;
        r1 = (((r5 + 8) != 0) ? r8 : r1);
    L_4107ec:
        r4 = *G<u32>(r4);
        goto L_4106b0;
    L_4107f4:
        if (r7 == r8) {
        L_4107fc:
            if (r4 == r6) goto L_410924;
            t71 = *G<u32>(r5 + 0x10);
            r7 = t71;
            if (r4 != t71) {
                t72 = *G<u32>(r4 + 4);
                t73 = *G<u32>(r4);
                *G<u32>(t72) = t73;
                t74 = *G<u32>(r4);
                t75 = *G<u32>(r4 + 4);
                *G<u32>(t74 + 4) = t75;
                *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
                t79 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t75, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                t123 = xr.s3;
                t122 = xr.s2;
                t121 = xr.s1;
                t120 = xr.s0;
                t80 = *G<u32>(r5 + 4);
                *G<u32>(r4) = t80;
                *G<u32>(r5 + 4) = r4;
                r2 = 0;
                r7 = t73;
                r0 = t80;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t120;
                f1 = t121;
                f2 = t122;
                f3 = t123;
            }
            r4 = r7;
            goto L_4107fc;
        }
    L_410854:
        t81 = *G<u32>(r5 + 4);
        if (t81 != 0) { t82 = *G<u32>(t81); }
        if (t81 != 0) { *G<u32>(r5 + 4) = ((t81 != 0) ? t82 : r1); }
        r4 = t81;
        r10 = r7 + 8;
        r1 = ((t81 != 0) ? t82 : r1);
        if (t81 == 0) {
            t83 = *G<u32>(r5 + 8);
            t84 = *G<u32>(r5 + 0xc);
            r0 = t83;
            r1 = t84;
            if (t83 == t84) {
                t85 = *G<u32>(r5);
                r0 = t85;
                r4 = ((t85 == 0) ? 0x20 : r4);
                if (t85 != 0) {
                    t86 = *G<u32>(r0 + 4);
                    t87 = (((t86 + 0x20) > ((t86 + (t86 >> 1)) + (t86 >> 3))) ? (t86 + 0x20) : ((t86 + (t86 >> 1)) + (t86 >> 3)));
                    r0 = t86 + 0x20;
                    r1 = t86 + (t86 >> 1);
                    r4 = t87;
                }
                t88 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t89 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t88 + 8) = t89;
                *G<u32>(t88) = *G<u32>(r5);
                *G<u32>(t88 + 4) = r4;
                *G<u32>(r5) = t88;
                t91 = *G<u32>(t88 + 8);
                *G<u32>(r5 + 8) = t91;
                *G<u32>(r5 + 0xc) = t91 + (((r4 << 3) - r4) << 4);
                r0 = t91;
                r1 = (r4 << 3) - r4;
                r2 = t91 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t88;
            }
            t92 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t92 + 0x70;
            r4 = t92;
            r0 = t92 + 0x70;
        }
        if ((r4 + 8) != 0) { t93 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r10 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r4;
        *G<u32>(r6 + 4) = r4;
        t96 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t96 + 1;
        t97 = *G<u32>(r7);
        r0 = t96;
        r1 = t96 + 1;
        r7 = t97;
        if (t97 != r8) goto L_410854;
    L_410924:
        t98 = *G<u32>(fr + 0x10);
        if (t98 != 0) { t99 = *G<u32>(t98); }
        r0 = t98;
        r5 = ((t98 != 0) ? t99 : r5);
        r4 = ((t98 != 0) ? t98 : r4);
        if (t98 != 0) {
        L_410938:
            if (r5 != r4) {
                t100 = *G<u32>(fr + 0x10);
                r6 = t100;
                if (r5 != t100) {
                    t101 = *G<u32>(r5 + 4);
                    t102 = *G<u32>(r5);
                    *G<u32>(t101) = t102;
                    t103 = *G<u32>(r5);
                    t104 = *G<u32>(r5 + 4);
                    *G<u32>(t103 + 4) = t104;
                    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                    t108 = vcallx(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t104, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                    t127 = xr.s3;
                    t126 = xr.s2;
                    t125 = xr.s1;
                    t124 = xr.s0;
                    t109 = *G<u32>(fr + 4);
                    *G<u32>(r5) = t109;
                    *G<u32>(fr + 4) = r5;
                    r2 = 0;
                    r6 = t102;
                    r0 = t109;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t124;
                    f1 = t125;
                    f2 = t126;
                    f3 = t127;
                }
                r5 = r6;
                goto L_410938;
            }
            t110 = *G<u32>(fr + 0x10);
            t111 = *G<u32>(fr + 4);
            *G<u32>(t110) = t111;
            *G<u32>(fr + 4) = t110;
            t112 = *G<u32>(fr + 0);
            r0 = t112;
            r1 = t111;
            if (t112 != 0) {
            L_4109ac:
                *G<u32>(fr + 0) = *G<u32>(r0);
                t115 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t117 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t118 = xr.r1;
                t119 = *G<u32>(fr + 0);
                r4 = r0;
                r1 = t118;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t119;
                if (t119 != 0) goto L_4109ac;
            }
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
        }
    }
    return r0;
}

// 0x4109ec: machine-generated draft
GFUNC(0x4109ec, u32, sub_4109EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x4109f4: machine-generated draft
// not decompiled yet: sub_2A5078
GFUNC(0x4109f4, u32, sub_4109F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A5078(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r1 = t2;
    r14 = 0;
    r0 = t1;
    if (t1 >= t2) {
        t3 = (u32)sub_2A5078(r4 + 0xc);
        t4 = *G<u32>(r4 + 0x24);
        r0 = ((t3 <= t4) ? 1 : t3);
        r1 = t4;
        r14 = 0;
        if (t3 <= t4) goto L_410a2c;
    }
    r0 = 0;
L_410a2c:
    return r0;
}

// 0x410a30: machine-generated draft
EXTRA_RESULTS(0x410a30, 2)
GFUNC(0x410a30, u32, sub_410A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410a50{};
    t1 = *G<u32>(r0 + 0x30);
    t2 = *G<u32>(t1 + 4);
    r5 = t1;
    r12 = t1;
    r3 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r7 = t3;
        r6 = t4;
    L_410a50:
        t5 = *G<u16>(r3 + 0x16);
        t6 = *G<u32>(r3 + 0x18);
        t7 = t6;
        t8 = r7;
        t9 = ((t5 >= r6) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r3 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3) + 8); }
        cnd_410a50 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3)) != 0;
        r4 = (t7 - t8) - t9;
        r8 = t6;
        r12 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3) : r12);
        r3 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r3));
        if (cnd_410a50) goto L_410a50;
    }
    if (r12 != r5) {
        t12 = *G<u32>(r1 + 8);
        t13 = *G<u16>(r1 + 6);
        t14 = *G<u16>(r12 + 0x16);
        t15 = *G<u32>(r12 + 0x18);
        t16 = t12;
        t17 = t15;
        t18 = ((t13 >= t14) ? 0 : 1);
        r4 = t12;
        r6 = t13;
        r1 = (t16 - t17) - t18;
        r3 = t15;
        r5 = ((((s64)(s32)t16 - (s32)t17 - t18) >= 0) ? r12 : r5);
    }
    t19 = *G<u32>(r0 + 0x30);
    if (r5 != t19) { t20 = *G<u16>(r5 + 0x30); }
    if (r5 != t19) { *G<u16>(r2) = ((r5 != t19) ? t20 : t19); }
    return (xr.r1 = r1, ((r5 == t19) ? 0 : ((r5 != t19) ? 1 : ((r5 != t19) ? t20 : t19))));
}

// 0x410ab8: machine-generated draft
// not decompiled yet: sub_2A6FD8
GFUNC(0x410ab8, u32, sub_410AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410ad8{}, cnd_410b10{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u16>(fr + 4);
    t3 = *G<u32>(t1 + 4);
    r5 = r0;
    r1 = t1;
    r12 = t2;
    r3 = t1;
    r0 = t3;
    if (t3 != 0) {
    L_410ad8:
        t4 = *G<u16>(r0 + 0x10);
        if (t4 >= r12) { t5 = *G<u32>(r0 + 8); }
        if (t4 < r12) { t6 = *G<u32>(((t4 >= r12) ? t5 : r0) + 0xc); }
        cnd_410ad8 = ((t4 < r12) ? t6 : ((t4 >= r12) ? t5 : r0)) != 0;
        r4 = t4;
        r3 = ((t4 >= r12) ? r0 : r3);
        r0 = ((t4 < r12) ? t6 : ((t4 >= r12) ? t5 : r0));
        if (cnd_410ad8) goto L_410ad8;
    }
    r0 = r3;
    if (r3 != r1) {
        t7 = *G<u16>(r0 + 0x10);
        r3 = t7;
        if (t7 <= r12) goto L_410b10;
    }
    r0 = r1;
L_410b10:
    t8 = *G<u32>(r5 + 0x14);
    cnd_410b10 = r0 == t8;
    r1 = t8;
    r0 = ((r0 == t8) ? 0 : r0);
    if (!(cnd_410b10)) {
        t9 = (u32)sub_2A6FD8(r2, r0 + 0x14);
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x410b38: machine-generated draft
// not decompiled yet: sub_2A759C
GFUNC(0x410b38, u32, sub_410B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2A759C(r0, 0x410b40, 0, r3, f0, f1);
}

// 0x410b68: machine-generated draft
// not decompiled yet: sub_294224, sub_29F054, sub_2A51B4, sub_2A7440, sub_2FF778
GFUNC(0x410b68, u32, sub_410B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_294224(r0);
        *G<u32>(t2) = 0x4cf270;
        t3 = (u32)sub_2A51B4(t2 + 4, 0x4cf270, 0, r3, f0, f1);
        *G<u32>(t3 - 4) = 0x4ce8d4;
        t4 = (u32)sub_29F054(t3, 0x410be4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t3 + 8) = 2;
        r1 = 0;
        r14 = 0;
        r0 = 2;
        r2 = 0;
        r3 = 0;
        r4 = t3 - 4;
    }
    t5 = (u32)sub_2A7440(r4 + 4, r5 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0xc) = *G<u32>(r5 + 0xc);
    return r4;
}

// 0x410be8: machine-generated draft
// not decompiled yet: sub_294F10, sub_2A2110
GFUNC(0x410be8, u32, sub_410BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_294F10(r1, r0 + 4, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A2110(r1, r0 + 0xc, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x410c20: machine-generated draft
// not decompiled yet: sub_2FF778, sub_3642D8
GFUNC(0x410c20, u32, sub_410C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3642D8(r0, r4, 0, r3, f0, f1);
    }
    return r0;
}

// 0x410c48: machine-generated draft
GFUNC(0x410c48, u32, sub_410C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x13c);
    return t1;
}

// 0x410c54: machine-generated draft
// not decompiled yet: sub_2FF778, sub_36ACA8
GFUNC(0x410c54, u32, sub_410C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_36ACA8(r0, r4, 0, r3, f0, f1);
    }
    return r0;
}

// 0x410c7c: machine-generated draft
// not decompiled yet: sub_2A1F90
GFUNC(0x410c7c, u32, sub_410C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_410cc0{};
    t1 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_2A1F90(r1, 1 + ((t1 - *G<u32>(r0 + 8)) << 1), r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 2;
    r14 = 0;
    r0 = 0;
    r1 = t4 - t5;
    if ((t4 - t5) > 0) {
    L_410cc0:
        t7 = *G<u8>(*G<u32>(r4 + 8) + r0);
        t8 = *G<u32>(r5 + 4);
        t9 = ((((t7 & 0xf0) >> 4) <= 9) ? (((t7 & 0xf0) >> 4) + 0x30) : ((t7 & 0xf0) >> 4));
        *G<u16>(t8 + (r0 << 2)) = ((((t7 & 0xf0) >> 4) > 9) ? (t9 + 0x57) : t9);
        t10 = *G<u32>(r5 + 4);
        t11 = (((t7 & 0xf) > 9) ? ((((t7 & 0xf) <= 9) ? ((t7 & 0xf) + 0x30) : (t7 & 0xf)) + 0x57) : (((t7 & 0xf) <= 9) ? ((t7 & 0xf) + 0x30) : (t7 & 0xf)));
        *G<u16>(t10 + (r3 + (r0 << 2))) = t11;
        t12 = *G<u32>(r4 + 0xc);
        t13 = *G<u32>(r4 + 8);
        cnd_410cc0 = (t12 - t13) > (r0 + 1);
        r1 = t12 - t13;
        r12 = r3 + (r0 << 2);
        r2 = t13;
        r0 = r0 + 1;
        if (cnd_410cc0) goto L_410cc0;
    }
    t14 = *G<u32>(r5 + 4);
    *G<u16>(t14 + (r0 << 2)) = 0;
    return t14 + (r0 << 2);
}

// 0x410d30: machine-generated draft
// not decompiled yet: sub_2A51B4, sub_2A74F4, sub_410C7C
GFUNC(0x410d30, u32, sub_410D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t2;
    r0 = t1;
    if (t2 != t1) {
        t3 = (u32)sub_2A51B4(fr + 0, r1, 0, r3, f0, f1);
        t4 = (u32)sub_410C7C(r4, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t5 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x410d6c: machine-generated draft
// not decompiled yet: sub_2A5688, sub_3216CC
GFUNC(0x410d6c, u32, sub_410D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r12 = r1;
    r4 = r3 + r2;
    r1 = t1;
    if ((r3 + r2) > t1) {
        t2 = (u32)sub_2A5688(0, 0, 0xe0000019, 0, f0, f1, 0, 0, f2, f3);
        return 0;
    }
    t4 = (u32)sub_3216CC(r12, *G<u32>(r0 + 8) + r3, r2, r3);
    return 1;
}

// 0x410dd4: machine-generated draft
// not decompiled yet: sub_2FF23C

// 0x410f24: machine-generated draft
// not decompiled yet: sub_2A4C4C
GFUNC(0x410f24, u32, sub_410F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_410f54{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A4C4C(r1);
    t2 = *G<u32>(t1 + 0x90);
    r6 = r0;
    r7 = 0x12345678;
    r5 = r2;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r12 = t2;
    r0 = ((t2 == 0) ? 0x9999 : t1);
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0x3c);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        cnd_410f54 = (t3 != 0) && (((t3 != 0) ? t4 : r1) != 0);
        r0 = t3;
        r1 = ((t3 != 0) ? t4 : r1);
        if (!(cnd_410f54)) {
            r0 = ((r4 == 0) ? r7 : r0);
            if (r4 == 0) goto L_410fb0;
            if (r0 == 0) goto L_410fb8;
        }
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
        t8 = *G<u32>(*G<u32>(r12) + 0x14);
        t9 = vcallx(r12, 5, fr + 0, fr + 8, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r4 = t8;
        r14 = 0;
    }
L_410fb0:
    return r0;
L_410fb8:
    return vcall(r12, 4, r5, r4, 0);
}

// 0x410fe0: machine-generated draft
// not decompiled yet: sub_410D30
GFUNC(0x410fe0, u32, sub_410FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        return sub_410D30(r0 + 0x30, 0, 0, r3, f0, f1);
    }
    return r0;
}

// 0x410ff8: machine-generated draft
// not decompiled yet: sub_29A29C, sub_29A358, sub_2FF77C, sub_301214, sub_301288
GFUNC(0x410ff8, u32, sub_410FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410ff8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x54, 0, r3);
    cnd_410ff8 = r1 == (r0 + 0x84);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = r0 + 0x84;
    if (!(cnd_410ff8)) {
        t2 = *G<u32>(r5 + 0x10);
        t3 = *G<u32>(r0 + 0x10);
        t4 = *G<u32>(t2);
        t5 = *G<u32>(t3);
        r6 = t2;
        r8 = t3;
        r4 = t4;
        r7 = t5;
        goto L_411048;
    L_411034:
        t6 = (u32)sub_29A29C(r4 + 8, r7 + 8, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r7);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
        r7 = t8;
    L_411048:
        if ((r4 != r6) && (r7 != r8)) goto L_411034;
        if (r7 == r8) {
        L_41105c:
            if (r4 == r6) goto L_411184;
            t9 = *G<u32>(r5 + 0x10);
            r7 = t9;
            if (r4 != t9) {
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(r4);
                *G<u32>(t10) = t11;
                t12 = *G<u32>(r4);
                t13 = *G<u32>(r4 + 4);
                *G<u32>(t12 + 4) = t13;
                *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
                t17 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t13, r3);
                t18 = *G<u32>(r5 + 4);
                *G<u32>(r4) = t18;
                *G<u32>(r5 + 4) = r4;
                r2 = 0;
                r7 = t11;
                r0 = t18;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = r7;
            goto L_41105c;
        }
    L_4110b4:
        t19 = *G<u32>(r5 + 4);
        if (t19 != 0) { t20 = *G<u32>(t19); }
        if (t19 != 0) { *G<u32>(r5 + 4) = ((t19 != 0) ? t20 : r1); }
        r4 = t19;
        r10 = r7 + 8;
        r1 = ((t19 != 0) ? t20 : r1);
        if (t19 == 0) {
            t21 = *G<u32>(r5 + 8);
            t22 = *G<u32>(r5 + 0xc);
            r0 = t21;
            r1 = t22;
            if (t21 == t22) {
                t23 = *G<u32>(r5);
                r0 = t23;
                r4 = ((t23 == 0) ? 0x20 : r4);
                if (t23 != 0) {
                    t24 = *G<u32>(r0 + 4);
                    t25 = (((t24 + 0x20) > ((t24 + (t24 >> 1)) + (t24 >> 3))) ? (t24 + 0x20) : ((t24 + (t24 >> 1)) + (t24 >> 3)));
                    r0 = t24 + 0x20;
                    r1 = t24 + (t24 >> 1);
                    r4 = t25;
                }
                t26 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t27 = (u32)sub_2FF77C(((r4 << 3) - r4) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t26 + 8) = t27;
                *G<u32>(t26) = *G<u32>(r5);
                *G<u32>(t26 + 4) = r4;
                *G<u32>(r5) = t26;
                t29 = *G<u32>(t26 + 8);
                *G<u32>(r5 + 8) = t29;
                *G<u32>(r5 + 0xc) = t29 + (((r4 << 3) - r4) << 4);
                r0 = t29;
                r1 = (r4 << 3) - r4;
                r2 = t29 + (((r4 << 3) - r4) << 4);
                r3 = 0;
                r14 = 0;
                r9 = t26;
            }
            t30 = *G<u32>(r5 + 8);
            *G<u32>(r5 + 8) = t30 + 0x70;
            r4 = t30;
            r1 = t30 + 0x70;
        }
        if ((r4 + 8) != 0) { t31 = (u32)sub_29A358(r4 + 8, (((r4 + 8) != 0) ? r10 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4) = r6;
        *G<u32>(r4 + 4) = *G<u32>(r6 + 4);
        *G<u32>(*G<u32>(r6 + 4)) = r4;
        *G<u32>(r6 + 4) = r4;
        t34 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t34 + 1;
        t35 = *G<u32>(r7);
        r0 = t34;
        r1 = t34 + 1;
        r7 = t35;
        if (t35 != r8) goto L_4110b4;
    }
L_411184:
    *G<u32>(fr + 0) = 0x4cfcb4;
    t36 = (u32)sub_301214(fr + 0);
    return t36;
}

// 0x4111a0: machine-generated draft
GFUNC(0x4111a0, u32, sub_4111A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(0x54cc38);
    t4 = *G<u32>(0x54cc3c);
    t5 = t2;
    t6 = t4;
    t7 = ((t1 >= t3) ? 0 : 1);
    return ((((s64)(s32)t5 - (s32)t6 - t7) >= 0) ? 0 : ((((s64)(s32)t5 - (s32)t6 - t7) < 0) ? 1 : ((t5 - t6) - t7)));
}

// 0x4111cc: machine-generated draft
GFUNC(0x4111cc, u32, sub_4111CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((*G<u32>(r0) & 0x3e0000) >> 0x11) & 0xff;
}

// 0x4111e8: machine-generated draft
GFUNC(0x4111e8, u32, sub_4111E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return (u32)(u16)((t1 >> 0x1a) | ((*G<u32>(r0 + 4) << 0x18) >> 0x12));
}

// 0x411204: machine-generated draft
GFUNC(0x411204, u32, sub_411204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((*G<u32>(r0) & 0x3c00000) >> 0x16) & 0xff;
}

// 0x411220: machine-generated draft
GFUNC(0x411220, u32, sub_411220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x411228: machine-generated draft
GFUNC(0x411228, u32, sub_411228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xa4);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1d); }
    t3 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 5)) ? 0 : ((t1 != 0) ? t2 : t1));
    return (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 5)) ? 1 : t3);
}
