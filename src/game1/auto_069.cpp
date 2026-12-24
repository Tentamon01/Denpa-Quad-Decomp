// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x106c34: machine-generated draft
GFUNC(0x106c34, u32, sub_106C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x109854: machine-generated draft
GFUNC(0x109854, u32, sub_109854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x10e5b4: machine-generated draft
GFUNC(0x10e5b4, u32, sub_10E5B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x12674c: machine-generated draft
GFUNC(0x12674c, u32, sub_12674C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x12f024: machine-generated draft
GFUNC(0x12f024, u32, sub_12F024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1436b0: machine-generated draft
GFUNC(0x1436b0, u32, sub_1436B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r1 + 0xc);
    return (((s32)t1 < (s32)t2) ? 1 : (((s32)t1 > (s32)t2) ? 0xffffffff : ((t1 == t2) ? 0 : t1)));
}

// 0x15f5ec: machine-generated draft
// not decompiled yet: sub_12B420, sub_1EA0FC, sub_1EA760
GFUNC(0x15f5ec, u32, sub_15F5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_15f6b0{}, cnd_15f740{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    t4 = *G<u32>(t1 + 0x598);
    r1 = t2;
    r7 = 1;
    r0 = 8 & ~t2;
    r4 = 2;
    r8 = 0;
    r5 = t3;
    r2 = t4;
    if ((8 & ~t2) == 0) {
        r0 = 0x20 & ~r1;
        if ((0x20 & ~r1) == 0) goto L_15f638;
    }
    r0 = 0x10 & ~r1;
    if ((0x10 & ~r1) != 0) goto L_15f7ac;
    goto L_15f788;
L_15f638:
    r0 = r2 - 0x111;
    if ((r2 - 0x100) != 0x11) {
        if (r0 == 1) goto L_15f6e8;
        if (r0 != 2) goto L_15f7ac;
        goto L_15f754;
    }
    t5 = *G<u32>(r5 + 0x48);
    r0 = t5;
    r6 = 4;
    r4 = 0;
    if ((s32)t5 > (s32)0) {
    L_15f66c:
        t6 = *G<u8>((r5 + (r4 << 2)) + 0x28);
        r0 = r5 + (r4 << 2);
        r1 = t6;
        if (t6 == 0) {
            t8 = *G<u8>((*G<u32>(r5 + 0x144) + r4) + 0x178);
            r1 = t8;
            if (t8 != 0) {
                *G<u8>(r0 + 0x28) = r6;
                *G<u8>(r0 + 0x29) = r8;
                *G<u16>(r0 + 0x2a) = r8;
                t10 = (u32)sub_1EA0FC(*G<u32>(r5 + 0x144), r4, r0 + 0x28, 0, f0, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t10;
                r14 = 0;
            }
        }
        t11 = *G<u32>(r5 + 0x48);
        cnd_15f6b0 = (s32)t11 > (s32)(r4 + 1);
        r0 = t11;
        r4 = r4 + 1;
        if (cnd_15f6b0) goto L_15f66c;
    }
L_15f6c0:
    t12 = (u32)sub_1EA760(r5, 1, 0, r3, f0, f1);
    *G<u8>(r5 + 0x175) = r7;
    t15 = vcall(r5, 11, 0);
    t32 = xr.s3;
    t31 = xr.s2;
    t30 = xr.s1;
    t29 = xr.s0;
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t29;
    f1 = t30;
    f2 = t31;
    f3 = t32;
    goto L_15f76c;
L_15f6e8:
    t16 = *G<u32>(r5 + 0x48);
    r0 = t16;
    r6 = 5;
    r4 = 0;
    if ((s32)t16 <= (s32)0) goto L_15f6c0;
L_15f6fc:
    t17 = *G<u8>((r5 + (r4 << 2)) + 0x28);
    r0 = r5 + (r4 << 2);
    r1 = t17;
    if (t17 == 0) {
        t19 = *G<u8>((*G<u32>(r5 + 0x144) + r4) + 0x178);
        r1 = t19;
        if (t19 != 0) {
            *G<u8>(r0 + 0x28) = r6;
            *G<u8>(r0 + 0x29) = r8;
            *G<u16>(r0 + 0x2a) = r8;
            t21 = (u32)sub_1EA0FC(*G<u32>(r5 + 0x144), r4, r0 + 0x28, 0, f0, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t21;
            r14 = 0;
        }
    }
    t22 = *G<u32>(r5 + 0x48);
    cnd_15f740 = (s32)t22 > (s32)(r4 + 1);
    r0 = t22;
    r4 = r4 + 1;
    if (cnd_15f740) goto L_15f6fc;
    goto L_15f6c0;
L_15f754:
    t25 = vcallx(r5, 11, 0, *G<u32>(*G<u32>(r5) + 0x2c), r3, f0, f1, 0, 0, f2, f3);
    t36 = xr.s3;
    t35 = xr.s2;
    t34 = xr.s1;
    t33 = xr.s0;
    *G<u8>(r5 + 0x175) = r4;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t33;
    f1 = t34;
    f2 = t35;
    f3 = t36;
L_15f76c:
    t27 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15f7ac;
L_15f788:
    if ((r2 - 0x100) == 0x11) { *G<u8>(r5 + 0x176) = r8; }
    r0 = r2 - 0x111;
    if ((r2 - 0x100) != 0x11) {
        if (r0 == 1) { *G<u8>(r5 + 0x176) = r7; }
        if (r0 != 1) {
            if (r0 == 2) { *G<u8>(r5 + 0x176) = r4; }
        }
    }
L_15f7ac:
    return 0;
}

// 0x178da4: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D36DC, sub_1DB3DC, sub_1E9ED4
GFUNC(0x178da4, u32, sub_178DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    r1 = *G<u32>(t1 + 0x598);
    r2 = t2;
    r0 = 8 & ~t2;
    r4 = t3;
    if ((8 & ~t2) == 0) {
        r0 = 0x20 & ~r2;
        if ((0x20 & ~r2) == 0) {
            t5 = *G<u32>(0x2efa88);
            r5 = 0x2efa88;
            r0 = t5;
            if (r1 != 0x56) {
                if (r1 != 0x57) goto L_178e8c;
            } else {
                t6 = (u32)sub_12B420(r0, 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
                t7 = xr.r1;
                t8 = *G<u8>(r4 + 0xc7);
                if (t8 != 1) { *G<u8>(r4 + 0xc2) = ((t8 != 1) ? 1 : t8); }
                r1 = t7;
                r0 = ((t8 != 1) ? 1 : t8);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 != 1) goto L_178e8c;
                t10 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
                r0 = t10;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                goto L_178e8c;
            }
            t11 = *G<u8>(r4 + 0xc6);
            r1 = ((t11 == 0) ? 0x26 : t11);
            if (t11 != 0) {
                *G<u8>(r4 + 0xc3) = 2;
                t13 = (u32)sub_1D36DC(*G<u32>(r4 + 0x9c), 1, 0, 0, 0.009999999776482582f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
                *G<float>(fr + 0) = -120.0f;
                *G<float>(fr + 4) = 110.0f;
                *G<float>(fr + 8) = 0.0f;
                t15 = (u32)sub_1E9ED4(*G<u32>(r4 + 0x8c), fr + 0);
                t16 = (u32)sub_1DB3DC(r4, 2, 0xd, 0, -120.0f, 110.0f, 0, 0, 0.0f, 0.0f);
                r0 = *G<u32>(r5);
                r1 = 0x25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t18 = (u32)sub_12B420(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
            t19 = xr.r1;
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_178e8c:
    return 0;
}

// 0x17b508: machine-generated draft
// not decompiled yet: sub_1D8AA0, sub_1D8D3C, sub_1D9098
GFUNC(0x17b508, u32, sub_17B508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r2 + 0x33c);
    r5 = r1;
    r6 = r0;
    r4 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D9098();
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_1D8D3C(r4 + 0x198, r6, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_1D8AA0(r6, 0, 0, 0);
    }
    return r0;
}

// 0x17b5f8: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x17b5f8, u32, sub_17B5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t13{}, t14{}, t2{}, t3{}, t7{};
    float t10{}, t11{}, t12{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    r2 = *G<u32>(t1 + 0x4c0);
    r1 = t2;
    r3 = 0x28 & ~t2;
    r0 = t3;
    if ((0x28 & ~t2) == 0) goto L_17b630;
    if ((r1 & 0x10) != 0) { *G<u32>(r0 + 0x194) = r2; }
L_17b628:
    return 0;
L_17b630:
    *G<u32>(r0 + 0x190) = r2;
    t7 = vcallx(r0, 11, 0, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    t13 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x25, 0, 0, t9, t10, 0, 0, t11, t12);
    t14 = xr.r1;
    r1 = t14;
    r2 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    goto L_17b628;
}

// 0x17b67c: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1FCA48, sub_200B2C
GFUNC(0x17b67c, u32, sub_17B67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    float t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>((r1 + r0) + 0x180);
    r5 = r0;
    r4 = r1;
    r6 = fr + 0;
    r0 = t1;
    if (t1 == 0) goto L_17b70c;
    t2 = (u32)sub_1EAD4C((r4 + (r5 << 4)) + 8, 0x72);
    t3 = (u32)sub_200B2C(fr + 0xc, t2);
    t4 = (u32)sub_1FCA48(r6, fr + 0xc, (r4 + ((r5 + (r5 << 1)) << 2)) + 0x118);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17b6d4:
    t5 = *G<float>(fr + 0);
    return (u32)(u16)ftos((t5 + 160.0f)) | (ftos((120.0f - *G<float>(fr + 4))) << 0x10);
L_17b70c:
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    f0 = 0.0f;
    goto L_17b6d4;
}

// 0x17b72c: machine-generated draft
// not decompiled yet: sub_1ED578, sub_1F2834, sub_1F293C, sub_1F3F60, sub_202EB8
GFUNC(0x17b72c, u32, sub_17B72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r0);
    *G<u8>(r3) = t2 & 0xff;
    r6 = r1;
    r7 = 0x2ef478;
    r5 = r2;
    r4 = r3;
    r0 = t2;
    r14 = 0;
    r1 = t2 & 0xff;
    r2 = 0;
    r3 = 0;
    if ((t2 & 0xff) != 0xff) {
        t4 = (u32)sub_1ED578(0, r1, r2);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t4 + 1) != 0) {
            t5 = (u32)sub_1F293C(fr + 0x10);
            *G<u32>(t5 + 0x38) = 0;
            *G<u32>(t5 + 0x3c) = 0;
            t8 = (u32)sub_1F2834(0, *G<u8>(r4), fr + 0, 0, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_202EB8(r6, fr + 0x10, 0x34, 0);
            *G<u8>(r5) = *G<u8>(fr + 0);
            return 1;
        }
    }
    return 0;
}

// 0x17bee4: machine-generated draft
// not decompiled yet: sub_12B420, sub_1ED548
GFUNC(0x17bee4, u32, sub_17BEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t5 = (u32)sub_1ED548(*G<u32>(t2 + 0x1c));
    r6 = r0;
    r4 = t2;
    r5 = t3;
    r14 = 0;
    r0 = t5;
    if (t5 == 0) {
        t7 = *G<u32>(*G<u32>(r4 + 0x1c) + 0x18);
        t8 = *G<u32>(t7 + 4);
        t9 = *G<u32>(t8);
        t10 = *G<u32>(t8 + 4);
        t11 = *G<u32>(t8 + 8);
        t12 = ((t10 != 0) ? (((t9 != 0) ? 1 : 0) + 1) : ((t9 != 0) ? 1 : 0));
        t13 = *G<u32>(t8 + 0xc);
        t14 = ((t11 != 0) ? (((t10 != 0) ? (t12 & 0xff) : t12) + 1) : ((t10 != 0) ? (t12 & 0xff) : t12));
        t15 = *G<u32>(t8 + 0x10);
        t16 = ((t13 != 0) ? (((t11 != 0) ? (t14 & 0xff) : t14) + 1) : ((t11 != 0) ? (t14 & 0xff) : t14));
        t17 = *G<u32>(t7);
        t18 = ((t15 != 0) ? (((t13 != 0) ? (t16 & 0xff) : t16) + 1) : ((t13 != 0) ? (t16 & 0xff) : t16));
        r0 = ((t15 != 0) ? (t18 & 0xff) : t18) | t17;
        r3 = 1;
        r2 = t7;
        r1 = t17;
        r12 = t13;
        if ((((t15 != 0) ? (t18 & 0xff) : t18) | t17) == 0) {
            t19 = *G<u32>(r6);
            r1 = t19;
            r0 = 1 & ~t19;
            if ((1 & ~t19) == 0) {
                if (r5 != 0x63) {
                    if (r5 == 0x64) { *G<u8>(r4 + 0x19) = ((r5 == 0x64) ? 2 : r0); }
                    r0 = ((r5 == 0x64) ? 2 : r0);
                } else {
                    *G<u8>(r4 + 0x19) = r3;
                    t21 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
                    t22 = xr.r1;
                    r0 = t21;
                    r1 = t22;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return 0;
}

// 0x181720: machine-generated draft
// not decompiled yet: sub_1D8AA0, sub_1D8D3C, sub_1D9098
GFUNC(0x181720, u32, sub_181720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r2 + 8);
    if (t1 != 0) { t2 = *G<u32>(r2 + 0x5c); }
    r5 = r0;
    r4 = r2;
    r6 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_1D9098();
        *G<u32>(fr + 0) = 0;
        t5 = (u32)sub_1D8D3C(*G<u32>(r4 + 0x5c), r5, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_1D8AA0(r5, 0, 0, 0);
    }
    return r0;
}

// 0x181edc: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1FCA48, sub_200B2C
GFUNC(0x181edc, u32, sub_181EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t7{};
    bool cnd_181edc{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1 + 0x50);
    cnd_181edc = t1 <= r0;
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (!(cnd_181edc)) {
        if ((s32)r4 < (s32)3) goto L_181f1c;
    }
    return (u32)(u16)0xffffff9c;
L_181f1c:
    t2 = (u32)sub_1EAD4C(r5 + 0x1c, r4 + 0x2b4);
    t3 = (u32)sub_200B2C(fr + 0x14, t2);
    t4 = (u32)sub_1EAD4C(r5 + 0x1c, r4 + 0x2c3);
    t5 = (u32)sub_200B2C(fr + 0x20, t4);
    t6 = (u32)sub_1FCA48(fr + 4, fr + 0x20, fr + 0x14);
    t7 = *G<float>(fr + 4);
    return (u32)(u16)ftos((float)(s32)ftos((t7 + 160.0f))) | (ftos((float)(s32)ftos((120.0f - *G<float>(fr + 8)))) << 0x10);
}

// 0x1899bc: machine-generated draft
// not decompiled yet: sub_16B2BC, sub_1B5BA0, sub_1B7000, sub_20C388, sub_28748C
EXTRA_RESULTS(0x1899bc, 2)
GFUNC(0x1899bc, u32, sub_1899BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_1899d0{};
    t1 = *G<u32>(r0);
    r2 = 0x88 & ~t1;
    r1 = t1;
    if ((0x88 & ~t1) != 0) {
        cnd_1899d0 = (0x108 & ~r1) != 0;
        r2 = 0x108;
        r1 = 0x108 & ~r1;
        if (cnd_1899d0) goto L_189ac4;
    }
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t2 + 0x4bc);
    t4 = *G<u32>(t2 + 0x598);
    r0 = t4 - 0x38b;
    r4 = t3;
    r1 = t4;
    if ((t4 - 0x300) != 0x8b) {
        if (r0 == 1) goto L_189a1c;
        if (r0 != 2) goto L_189ac4;
        goto L_189a70;
    }
    t6 = (u32)sub_28748C(*G<u32>(r4 + 8));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_189ac4;
L_189a1c:
    t8 = *G<u32>(*G<u32>(r4 + 0x3c));
    t9 = *G<u32>(t8 + 0x28);
    t10 = *G<u32>(t8 + 0x18);
    if ((s32)t9 <= (s32)0) { *G<u32>(t8 + 0x18) = (((s32)t9 <= (s32)0) ? (t10 | 0x10000000) : t10); }
    *G<u32>(t8 + 0x18) = (((s32)t9 <= (s32)0) ? (t10 | 0x10000000) : t10) | 0x20000000;
    t12 = (u32)sub_1B7000(*G<u32>(r4 + 8));
    t15 = *G<u32>(*G<u32>(*G<u32>(r4 + 8) + 0xfdc) + 0x34);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t15, 0));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_189ac4;
L_189a70:
    t18 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x10));
    t20 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x10, ((t18 == 0) ? 1 : 0));
    t21 = *G<u32>(r4 + 8);
    r6 = 0x2ef760;
    r5 = ((t18 == 0) ? 1 : 0);
    r1 = 0;
    r0 = t21 + 0x13e4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((t18 == 0) ? 1 : 0) == 0) goto L_189acc;
    t22 = (u32)sub_20C388(r0);
    r0 = *G<u32>(r6);
    r1 = 0;
    r14 = 0;
L_189ac0:
    *G<u8>(r0 + 0x30) = r1;
L_189ac4:
    return (xr.r1 = r1, 0);
L_189acc:
    t24 = (u32)sub_16B2BC(r0);
    r0 = *G<u32>(r6);
    r1 = 1;
    r14 = 0;
    goto L_189ac0;
}

// 0x18c31c: machine-generated draft
GFUNC(0x18c31c, u32, sub_18C31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    return r0;
}

// 0x1901e4: machine-generated draft
GFUNC(0x1901e4, u32, sub_1901E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u8>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xb) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0xff;
    *G<u8>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x10) = 0xffffd8f1;
    *G<u16>(r0 + 0x12) = 0xffffd8f1;
    return r0;
}

// 0x19360c: machine-generated draft
// not decompiled yet: sub_1D3094, sub_1D3894, sub_1EDC50, sub_1F3F60, sub_275DD4
EXTRA_RESULTS(0x19360c, 2)
GFUNC(0x19360c, u32, sub_19360C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_19362c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    t4 = *G<u32>(t1 + 0x598);
    r1 = 1 & ~t2;
    r0 = t2;
    r4 = t3;
    r2 = t4;
    if ((1 & ~t2) != 0) {
        cnd_19362c = (0x10 & ~r0) != 0;
        r1 = 0x10;
        r0 = 0x10 & ~r0;
        if (cnd_19362c) goto L_1936f0;
    }
    if (r2 == 0x53) {
        t5 = *G<u8>(r4 + 8);
        r0 = t5;
        if (t5 == 1) {
            t6 = *G<u16>(r4 + 0x178);
            t8 = (u32)sub_275DD4(*G<u32>(0x2ef478), t6);
            t10 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
            t12 = (u32)sub_1F3F60(*G<u32>(0x2ef478), (((s32)t10 <= (s32)(t8 + 1)) ? 0 : (t8 + 1)));
            *G<u16>(r4 + 0x178) = t12;
            r7 = 0x2ef478;
            r6 = r4 + 0x100;
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (((s32)t10 <= (s32)(t8 + 1)) ? 0 : (t8 + 1));
        }
        t13 = *G<u32>(r4 + 0x17c);
        t14 = *G<u32>(0x2ec8d0);
        t16 = *G<u32>(*G<u32>(t14 + 0x138));
        if (t16 > t13) { *G<u32>(t14 + 0x140) = t13; }
        if (t16 > t13) { *G<u8>(t14 + 0x148) = ((t16 > t13) ? 1 : t16); }
        t17 = (u32)HAND(Cursor_ElementAddr(t14 + 0x134, ((t16 <= t13) ? 0xffffffff : t13)));
        *G<u32>(t14 + 0x144) = t17;
        t18 = *G<u8>(t17 + 0x1a);
        t19 = *G<u32>(r4 + 0x17c);
        t20 = (u32)(s32)*G<s16>(0x178 + r4);
        t21 = (u32)sub_1D3894(r4, t20, t19, ((t18 == 4) ? 3 : 2), f0, f1, 0, 0, f2, f3);
        t22 = (u32)sub_1D3094(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t22;
        r1 = 0;
        r6 = ((t18 == 4) ? 3 : 2);
        r5 = t14 + 0x134;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_1936f0:
    return (xr.r1 = r1, 0);
}

// 0x19a1d4: machine-generated draft
// not decompiled yet: sub_1E9A50
GFUNC(0x19a1d4, u32, sub_19A1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u8>(t2 + 8);
    r5 = r0;
    r4 = t2;
    r6 = t3;
    r0 = t4;
    if (!((t4 == 1) || (t4 == 3))) {
        t5 = *G<u32>(r5);
        r1 = t5;
        r0 = 0x10 & ~t5;
        r7 = 1;
        if ((0x10 & ~t5) == 0) {
            r0 = r6 - 0x1aa;
            if (!(((r6 - 0x100) != 0xaa) && ((r6 - 0x1aa) != 1))) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0xc) = r7;
                t7 = (u32)sub_1E9A50(*G<u32>(r4 + 0x30), 0x81, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t7;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t8 = *G<u32>(r5);
        r1 = t8;
        r0 = 0x28 & ~t8;
        if ((0x28 & ~t8) == 0) {
            r0 = (((r6 - 0x100) == 0xa9) ? 3 : (r6 - 0x1a9));
            if ((r6 - 0x100) != 0xa9) {
                if (r0 == 1) { *G<u8>(r4 + 9) = r7; }
                if (r0 == 1) goto L_19a284;
                if (r0 != 2) goto L_19a284;
            }
            *G<u8>(r4 + 9) = r0;
        }
    }
L_19a284:
    return 0;
}

// 0x19cdf0: machine-generated draft
// not decompiled yet: sub_1D8AA0, sub_1D8D3C, sub_1D9098
GFUNC(0x19cdf0, u32, sub_19CDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r2 + 8);
    if (t1 != 0) { t2 = *G<u32>(r2 + 0x30); }
    r5 = r0;
    r4 = r2;
    r6 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_1D9098();
        *G<u32>(fr + 0) = 0;
        t5 = (u32)sub_1D8D3C(*G<u32>(r4 + 0x30), r5, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_1D8AA0(r5, 0, 0, 0);
    }
    return r0;
}

// 0x19ce44: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E0A60
GFUNC(0x19ce44, u32, sub_19CE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t4 = *G<u8>(t2 + 8);
    r1 = t3;
    r4 = t2;
    r2 = t4;
    if (!((t4 == 1) || (t4 == 3))) {
        t5 = *G<u32>(r0);
        r2 = t5;
        r0 = 0x28 & ~t5;
        if ((0x28 & ~t5) == 0) {
            r5 = 0x2efa88;
            r0 = r1 - 0x2d6;
            if ((r1 - 0x200) != 0xd6) {
                if (r0 != 1) goto L_19cedc;
            } else {
                *G<u32>(fr + 0) = 0;
                t6 = *G<u16>(r4 + 0x70);
                t8 = (u32)sub_1E0A60(*G<u32>(0x2ef478), 0x1c, t6, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t10 = (u32)sub_12B420(*G<u32>(r5), 0x25, 0, 0, f0, f1, 0, 0, f2, f3);
                t11 = xr.r1;
                r0 = 1;
                r3 = 0;
                r2 = 0;
                r1 = t11;
                r14 = 0;
                goto L_19ced8;
            }
            t13 = (u32)sub_12B420(*G<u32>(r5), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
            t14 = xr.r1;
            r0 = 2;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_19ced8:
            *G<u8>(r4 + 9) = r0;
        }
    }
L_19cedc:
    return 0;
}

// 0x19cef0: machine-generated draft
GFUNC(0x19cef0, u32, sub_19CEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        return (u32)(u16)0xffffff9c;
    }
    return (u32)(u16)0;
}

// 0x19e4d4: machine-generated draft
GFUNC(0x19e4d4, u32, sub_19E4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    bool cnd_19e504{};
    r4 = 0;
    r5 = r0;
    r7 = 0x2ef708;
    r6 = 0;
L_19e4e8:
    t1 = *G<u32>(r5 + (r4 << 2));
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r7), r1));
        *G<u32>(r5 + (r4 << 2)) = r6;
        r0 = r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_19e504 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_19e504) goto L_19e4e8;
    t4 = *G<u32>(r5 + 0x10);
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)HAND(NodeList_Retire(*G<u32>(r7), r1));
        *G<u32>(r5 + 0x10) = r6;
        r0 = r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a31d0: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x1a31d0, u32, sub_1A31D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    t4 = *G<u32>(0x2efa88);
    t5 = *G<u32>(t1 + 0x598);
    t6 = *G<u32>(t3 + 0x28);
    r3 = 0x28 & ~t2;
    r1 = t5;
    r12 = t6;
    r2 = t2;
    r5 = 1;
    r4 = t3;
    r0 = t4;
    if (t6 == 0) goto L_1a3234;
    t7 = *G<u32>(r4 + 0x3c8);
    t8 = *G<u32>(r4 + 0x3cc);
    r6 = t7;
    r1 = (((s32)t7 <= (s32)((r1 - 0xe3) + t8)) ? 0xffffffff : ((r1 - 0xe3) + t8));
    r12 = t8;
    if (r3 == 0) goto L_1a3284;
    if ((r2 & 0x10) != 0) { *G<u32>(r4 + 0x38) = r1; }
L_1a322c:
    return 0;
L_1a3234:
    r12 = 0xffffffff;
    if (r3 != 0) {
        if ((r2 & 0x10) == 0) goto L_1a322c;
        if (r1 == 0xeb) { *G<u32>(r4 + 0x38) = r12; }
        if (r1 != 0xeb) { *G<u32>(r4 + 0x38) = ((r1 != 0xeb) ? (r1 - 0xe3) : r0); }
        r0 = ((r1 != 0xeb) ? (r1 - 0xe3) : r0);
        goto L_1a322c;
    }
    if (r1 != 0xeb) { *G<u32>(r4 + 0x34) = ((r1 != 0xeb) ? (r1 - 0xe3) : r1); }
    t9 = ((r1 == 0xeb) ? 0x27 : ((r1 != 0xeb) ? 0x25 : ((r1 != 0xeb) ? (r1 - 0xe3) : r1)));
    if (r1 == 0xeb) { *G<u32>(r4 + 0x34) = r12; }
    t10 = (u32)sub_12B420(r0, t9, r2, 0, f0, f1, 0, 0, f2, f3);
    t11 = xr.r1;
    *G<u8>(r4 + 0x3d1) = r5;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a322c;
L_1a3284:
    *G<u8>(r4 + 0x3d1) = r5;
    *G<u32>(r4 + 0x34) = r1;
    t12 = (u32)sub_12B420(r0, (((s32)r1 < (s32)0) ? 0x27 : (((s32)r1 >= (s32)0) ? 0x25 : r1)), r2, 0, f0, f1, 0, 0, f2, f3);
    t13 = xr.r1;
    r1 = t13;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1a322c;
}

// 0x1a6cc8: machine-generated draft
GFUNC(0x1a6cc8, u32, sub_1A6CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1ab4ac: machine-generated draft
// not decompiled yet: sub_12B420, sub_1CB7F8
EXTRA_RESULTS(0x1ab4ac, 2)
GFUNC(0x1ab4ac, u32, sub_1AB4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ab4d4{}, cnd_1ab528{}, cnd_1ab54c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    t4 = *G<u32>(t1 + 0x598);
    r1 = 0x28 & ~t2;
    r0 = t2;
    r4 = t3;
    r5 = t4;
    if ((0x28 & ~t2) != 0) {
        if ((r0 & 0x10) == 0) goto L_1ab594;
        cnd_1ab4d4 = (0x100 & ~r0) == 0;
        r1 = 0x100;
        r0 = 0x100 & ~r0;
        if (cnd_1ab4d4) goto L_1ab518;
        goto L_1ab584;
    }
    *G<u8>(r4 + 0x2c4) = 3;
    t5 = *G<u32>(0x2efa88);
    if (r5 != 0xdf) { *G<u32>(r4 + 0x2c) = ((r5 != 0xdf) ? (r5 - 0xd7) : 3); }
    t6 = ((r5 == 0xdf) ? 0x27 : ((r5 != 0xdf) ? 0x25 : ((r5 != 0xdf) ? (r5 - 0xd7) : 3)));
    t7 = (u32)sub_12B420(t5, t6, r2, 0, f0, f1, 0, 0, f2, f3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ab594;
L_1ab518:
    t9 = *G<u32>(r4 + 0x2c0);
    r1 = t9;
    r0 = r4;
    if ((s32)t9 > (s32)0) {
        if ((r1 & 1) == 1) { *G<u32>(r0 + 0x8c) = 0; }
        t10 = *G<u32>(r0 + 0x2c0);
        cnd_1ab528 = (s32)t10 <= (s32)(r1 & 1);
        r3 = (((r1 & 1) == 1) ? 1 : 0);
        r2 = 0;
        r12 = t10;
        r1 = r1 & 1;
        if (!(cnd_1ab528)) {
        L_1ab54c:
            *G<u32>((r0 + ((r3 + (r3 << 2)) << 4)) + 0x8c) = r2;
            *G<u32>((r0 + (((r3 + 1) + ((r3 + 1) << 2)) << 4)) + 0x8c) = r2;
            t11 = *G<u32>(r0 + 0x2c0);
            cnd_1ab54c = (s32)t11 > (s32)(r1 + 2);
            r12 = t11;
            r6 = r0 + (((r3 + 1) + ((r3 + 1) << 2)) << 4);
            r1 = r1 + 2;
            r3 = r3 + 2;
            if (cnd_1ab54c) goto L_1ab54c;
        }
    }
    t12 = (u32)sub_1CB7F8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ab584:
    *G<u32>(r4 + 0x30) = ((r5 == 0xdf) ? 0xffffffff : ((r5 != 0xdf) ? (r5 - 0xd7) : r0));
    r0 = ((r5 == 0xdf) ? 0xffffffff : ((r5 != 0xdf) ? (r5 - 0xd7) : r0));
L_1ab594:
    return (xr.r1 = r1, 0);
}

// 0x1f3db8: machine-generated draft
// not decompiled yet: sub_17253C, sub_1DFEB0
GFUNC(0x1f3db8, u32, sub_1F3DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2de9d8;
    if (t1 != 0) { t2 = (u32)sub_1DFEB0(t1); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u8>(r0 + 8);
    r4 = r0;
    r1 = ((t1 != 0) ? t3 : 0x2de9d8);
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u32>(r4 + 4);
        r1 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r4 + 9);
            r0 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(0x2ef588);
                if (t7 != 0) { t8 = *G<u32>(t7 + 0x14); }
                if (t7 != 0) { t9 = (u32)sub_17253C(((t7 != 0) ? t8 : t7), r1); }
                r0 = ((t7 != 0) ? t9 : ((t7 != 0) ? t8 : t7));
            }
            t10 = *G<u32>(r4 + 4);
            t12 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t10));
            *G<u32>(r4 + 4) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r4;
}

// 0x1fce3c: machine-generated draft
// not decompiled yet: sub_1FCE6C, sub_1FCE88
GFUNC(0x1fce3c, u32, sub_1FCE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1FCE88(r0 + 0xb4);
    t2 = (u32)sub_1FCE6C(r0 + 0xb4);
    t3 = (u32)sub_1FCE88(t2 - 0xb4);
    *G<u32>(t2 - 0x98) = 0xffffffff;
    return t2 - 0xb4;
}

// 0x20e768: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x20e768, u32, sub_20E768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(0x2efa88);
    t4 = *G<u32>(t1 + 0x4bc);
    t5 = *G<u32>(t1 + 0x598);
    t6 = *G<u32>(t4 + 0x28);
    r4 = 0x28 & ~t2;
    r5 = 3;
    r1 = t4;
    r2 = t6;
    r12 = t2;
    r0 = t3;
    r3 = t5;
    if (t6 != 0) {
        t7 = *G<u32>(r1 + 0x3c4);
        t8 = *G<u32>(r1 + 0x3c8);
        r6 = t7;
        r2 = (((s32)((r3 - 0xf3) + t8) > (s32)t7) ? 0xffffffff : ((r3 - 0xf3) + t8));
        r7 = t8;
        if (r4 == 0) goto L_20e80c;
        if ((r12 & 0x10) == 0) goto L_20e7e8;
    } else {
        r2 = ((r3 != 0xfc) ? (r3 - 0xf3) : 0xffffffff);
        if (r4 == 0) goto L_20e7f0;
        if ((r12 & 0x10) == 0) goto L_20e7e8;
    }
    *G<u32>(r1 + 0x34) = r2;
L_20e7e8:
    return 0;
L_20e7f0:
    *G<u8>(r1 + 0x3cc) = r5;
    *G<u32>(r1 + 0x30) = r2;
    if ((s32)r2 >= (s32)0) goto L_20e81c;
    goto L_20e824;
L_20e804:
    t9 = (u32)sub_12B420(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_20e7e8;
L_20e80c:
    *G<u8>(r1 + 0x3cc) = r5;
    *G<u32>(r1 + 0x30) = r2;
    if ((s32)r2 < (s32)0) goto L_20e824;
L_20e81c:
    r1 = 0x25;
    goto L_20e804;
L_20e824:
    r1 = 0x27;
    goto L_20e804;
}

// 0x20f988: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x20f988, u32, sub_20F988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    r2 = *G<u32>(t1 + 0x598);
    r0 = t2;
    r3 = 0x28 & ~t2;
    r1 = t3;
    if ((0x28 & ~t2) != 0) {
        if ((r0 & 0x10) == 0) goto L_20f9ec;
        *G<u32>(r1 + 0x11c) = ((r2 != 0xa4) ? (r2 - 0x9c) : ((r2 == 0xa4) ? 0xffffffff : r0));
        r0 = ((r2 != 0xa4) ? (r2 - 0x9c) : ((r2 == 0xa4) ? 0xffffffff : r0));
    } else {
        *G<u8>(r1 + 0x12d) = 1;
        t5 = *G<u32>(0x2efa88);
        if (r2 != 0xa4) { *G<u32>(r1 + 0x118) = ((r2 != 0xa4) ? (r2 - 0x9c) : r2); }
        t6 = (u32)sub_12B420(t5, ((r2 == 0xa4) ? 0x27 : ((r2 != 0xa4) ? 0x25 : r1)), ((r2 != 0xa4) ? (r2 - 0x9c) : r2), 0, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        r0 = t6;
        r3 = 0;
        r2 = 0;
        r1 = t7;
        r14 = 0;
    }
L_20f9ec:
    return 0;
}

// 0x21b3c0: machine-generated draft
GFUNC(0x21b3c0, u32, sub_21B3C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecCtor(r0 + 8, 0x219c94, 0x6c, 2));
    *G<u8>(t1 + 0xec) = 0;
    *G<u32>(t1 + 0xd8) = 0;
    return t1 - 8;
}

// 0x22a838: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x22a838, u32, sub_22A838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t1 + 0x4bc);
    r2 = 0x28 & ~t2;
    r1 = t1;
    r0 = t2;
    r5 = t3;
    if ((0x28 & ~t2) == 0) goto L_22a868;
    if ((r0 & 0x10) != 0) { t4 = *G<u32>(r1 + 0x4c0); }
    if ((r0 & 0x10) != 0) { *G<u8>(r5 + 0x46) = (((r0 & 0x10) != 0) ? t4 : r0); }
    r0 = (((r0 & 0x10) != 0) ? t4 : r0);
L_22a860:
    return 0;
L_22a868:
    t5 = *G<u32>(r1 + 0x4c0);
    t6 = *G<u32>(0x2efa88);
    t7 = *G<u8>((r5 + (u32)(u8)t5) + 0x3c);
    r2 = t5;
    r0 = t6;
    r4 = t5 & 0xff;
    r1 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_12B420(r0, 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_22a860;
    }
    t10 = *G<u8>(r5 + 0x48);
    r1 = t10;
    if (t10 != 0) {
        if (r1 == 1) goto L_22a8c8;
        if (r1 == 2) goto L_22a8d4;
        goto L_22a8dc;
    }
    if (r4 == 4) goto L_22a8ec;
    goto L_22a8dc;
L_22a8c8:
    if (r4 == 4) goto L_22a8ec;
    goto L_22a8dc;
L_22a8d4:
    if (r4 == 7) goto L_22a8ec;
L_22a8dc:
    r1 = 0x25;
L_22a8e0:
    t11 = (u32)sub_12B420(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    t12 = xr.r1;
    *G<u8>(r5 + 0x45) = r4;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_22a860;
L_22a8ec:
    r1 = 0x27;
    goto L_22a8e0;
}

// 0x2328c0: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E0A60, sub_1E403C, sub_1E6238, sub_1F2968, sub_232674, sub_232ABC, sub_276A58
GFUNC(0x2328c0, u32, sub_2328C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x4bc);
    t3 = *G<u32>(t1 + 0x598);
    t5 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t6 = *G<u16>(t2 + 0x46);
    t8 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), t6));
    t9 = *G<u8>(t2 + 0x4a);
    r6 = r0;
    r9 = 0x2ef478;
    r4 = t2;
    r7 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t9;
    if (t9 == 1) {
        t10 = *G<u16>(r4 + 0x46);
        t12 = (u32)sub_1E403C(*G<u32>(r9), t10);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x40);
    t14 = *G<u8>(r4 + 0x44);
    t15 = *G<u32>(r6);
    r1 = t15;
    r0 = 0x28 & ~t15;
    r10 = 3;
    r8 = t13 * t14;
    if ((0x28 & ~t15) == 0) {
        r0 = r7 - 0x1eb;
        r11 = 1;
        if ((r7 - 0x100) != 0xeb) {
            if (r0 != 1) goto L_2329fc;
            t16 = *G<u16>(r4 + 0x46);
            t17 = *G<u32>(0x2ec8d0);
            t19 = *G<u32>(*G<u32>(t17 + 0x138));
            if (t19 > t16) { *G<u32>(t17 + 0x140) = t16; }
            if (t19 > t16) { *G<u8>(t17 + 0x148) = r11; }
            t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x134, ((t19 <= t16) ? 0xffffffff : t16)));
            *G<u32>(t17 + 0x144) = t20;
            t21 = *G<u32>(t20 + 0x14);
            if ((t21 & 2) != 0) { *G<u8>(r4 + 8) = r10; }
            r0 = t21;
            r1 = 0;
            r5 = t17 + 0x134;
            r2 = 0;
            r14 = 0;
            if ((t21 & 2) != 0) goto L_2329fc;
            *G<u8>(r4 + 9) = 2;
            t23 = (u32)sub_1E6238(*G<u32>(r9), r8);
            *G<u8>(r4 + 0x48) = r11;
            *G<u16>(fr + 0xcc) = 0;
            *G<u32>(fr + 0) = fr + 0xcc;
            t24 = *G<u8>(r4 + 0x44);
            t25 = *G<u16>(r4 + 0x46);
            t27 = (u32)sub_1E0A60(*G<u32>(r9), t25, t24, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            r1 = r8;
            if ((s32)r8 <= (s32)r5) {
                *G<u8>(r4 + 9) = r11;
                *G<u8>(r4 + 0x48) = r11;
                t29 = (u32)sub_276A58(*G<u32>(r9), r1);
                t30 = *G<u8>(r4 + 0x44);
                t31 = *G<u16>(r4 + 0x46);
                HAND(Inventory_Add(*G<u32>(r9), t31, t30));
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2329fc:
    t33 = *G<u32>(r6);
    r1 = t33;
    r5 = 0x2efa88;
    r0 = 1 & ~t33;
    if ((1 & ~t33) == 0) {
        r0 = r7 - 0x1ed;
        if (!(((r7 - 0x100) != 0xed) && ((r7 - 0x1ed) != 1))) {
            t35 = (u32)sub_12B420(*G<u32>(r5), 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
            t36 = xr.r1;
            r0 = t35;
            r1 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t37 = *G<u32>(r6);
    r1 = t37;
    r0 = 0x28 & ~t37;
    if ((0x28 & ~t37) == 0) {
        if ((r7 - 0x100) == 0xea) { *G<u8>(r4 + 9) = (((r7 - 0x100) == 0xea) ? 5 : (r7 - 0x1ea)); }
        r0 = (((r7 - 0x100) == 0xea) ? 5 : (r7 - 0x1ea));
        if ((r7 - 0x100) != 0xea) {
            if (r0 != 3) {
                if (r0 != 4) goto L_232aa4;
            } else {
                t39 = (u32)sub_12B420(*G<u32>(r5), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
                *G<u8>(r4 + 9) = r10;
                t41 = (u32)sub_232674(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t41;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_232aa4;
            }
            t43 = (u32)sub_12B420(*G<u32>(r5), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
            *G<u8>(r4 + 9) = 4;
            t45 = (u32)sub_232ABC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_232aa4:
    return 0;
}

// 0x242728: machine-generated draft
GFUNC(0x242728, u32, sub_242728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x24272c: machine-generated draft
GFUNC(0x24272c, u32, sub_24272C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x299160: machine-generated draft
GFUNC(0x299160, u32, sub_299160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r2 + 0x8ac) = r0;
    *G<u16>(r2 + 0x8b0) = r1;
    *G<u16>(r2 + 0x8b2) = (u32)((s32)r1 >> 0x10);
    return (u32)((s32)r1 >> 0x10);
}

// 0x299420: machine-generated draft
// not decompiled yet: sub_1B2BC8, sub_1B2DA8, sub_1B2F40, sub_1B3B60, sub_1B3E08, sub_205580, sub_29B514
GFUNC(0x299420, u32, sub_299420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t8{};
    float t33{}, t35{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = (u32)(u16)(r1 - 0xa0) | ((0x78 - (u32)((s32)r1 >> 0x10)) << 0x10);
    t1 = (u32)(s32)*G<s16>(fr + 0);
    t2 = (u32)(s32)*G<s16>(fr + 2);
    *G<float>(fr + 0x10) = (float)(s32)t1;
    *G<float>(fr + 0x14) = (float)(s32)t2;
    *G<float>(fr + 0x18) = 0.0f;
    t4 = (u32)sub_205580(*G<u32>(r2 + 0x7e8), fr + 0x10);
    t8 = (u32)sub_205580(*G<u32>(r2 + 0x7ec), fr + 0x10);
    t11 = *G<u32>(r2 + 8);
    t12 = (u32)sub_29B514(fr + 8, r2, fr + 0);
    *G<u32>(t11 + 0x498) = *G<u32>(fr + 8);
    *G<u32>(t11 + 0x49c) = *G<u32>(fr + 0xc);
    t16 = (u32)sub_1B2F40(r2 + 0x834, *G<u32>(fr + 0));
    t17 = *G<u8>(r2 + 0x978);
    t18 = *G<u32>(fr + 0);
    r3 = 0;
    r0 = t17;
    r1 = t18;
    f16 = 0.0f;
    r4 = r2;
    r5 = r2 + 0x800;
    r14 = 0;
    r7 = t16;
    f17 = 0.10000000149011612f;
    r6 = r2 + 0x900;
    r9 = 1;
    r2 = 0;
    if (t17 != 0) {
        t19 = (u32)sub_1B2F40(r4 + 0x844, r1);
        t20 = *G<u8>(r6 + 0x7b);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t19;
        if (t20 == 0) goto L_299554;
        if ((s32)r8 >= (s32)0) {
            t21 = (u32)sub_1B3B60(r4, r8, 0);
            *G<float>(r5 + 0xa8) = f17;
            *G<u8>(r4 + 0x97b) = 0;
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2996ec;
        }
        t22 = *G<u8>(r6 + 0x7c);
        r1 = t22;
        r0 = r9 + (u32)((s32)r7 >> 0x1f);
        if (t22 != 0) goto L_2996ec;
        if (r0 == 0) goto L_2996ec;
    L_299540:
        t23 = (u32)sub_1B2DA8(r4);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2996ec;
    L_299554:
        t25 = (u32)sub_1B2F40(r4 + 0x854, *G<u32>(fr + 0));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r8 >= (s32)0) {
            t26 = (u32)sub_1B3B60(r4, r8, 0);
            *G<float>(r5 + 0xa8) = f17;
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r3 = 0;
            r14 = 0;
            goto L_2996ec;
        }
        if ((s32)r0 >= (s32)0) goto L_2996ec;
        goto L_299540;
    }
    t27 = (u32)sub_1B2F40(r4 + 0x804, r1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t27 >= (s32)0) {
        t28 = *G<u32>(r4 + 0x898);
        t29 = (u32)sub_1B3B60(r4, (r0 + ((t28 << 4) - t28)) + 8, 0);
        r1 = 0;
        r2 = 0;
        r0 = t29;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r7 >= (s32)0) {
            t30 = *G<u8>(r6 + 0x78);
            if (t30 == 0) { t31 = *G<u8>(r6 + 0x7c); }
            r0 = ((t30 == 0) ? t31 : t30);
            if ((t30 != 0) || (((t30 == 0) ? t31 : t30) != 0)) goto L_2996ec;
            t32 = (u32)sub_1B3E08(r4, 1, 0, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = *G<float>(r5 + 0xa8);
            f0 = t33;
            r1 = 0xb727c5ac;
            r0 = f2u(t33);
            if (f2u(t33) < 0xb727c5ac) {
                t34 = *G<u32>(0x2ef870);
                t35 = *G<float>(t34 + 0x1bc);
                *G<float>(r5 + 0xa8) = f0 - t35;
                r0 = t34;
                f1 = t35;
                f0 = f0 - t35;
            }
            if (f0 > f16) goto L_2996f4;
            t37 = (u32)sub_1B2F40(r4 + 0x7f4, *G<u32>(fr + 0));
            t39 = (u32)sub_1B2F40(r4 + 0x814, *G<u32>(fr + 0));
            t41 = (u32)sub_1B2F40(r4 + 0x824, *G<u32>(fr + 0));
            r0 = t41;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t37;
            r8 = t39;
            if ((s32)t37 >= (s32)0) {
                t42 = (u32)sub_1B2BC8(r4, r6, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<float>(r5 + 0xa8) = f17;
                r1 = 0;
                r0 = t42;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                if ((s32)r8 >= (s32)0) {
                    t43 = *G<u32>(r4 + 0x898);
                    r0 = t43;
                    r1 = (((s32)(t43 - 1) < (s32)0) ? 0 : (t43 - 1));
                } else {
                    if ((s32)r0 < (s32)0) goto L_2996ec;
                    t44 = *G<u32>(r4 + 0x894);
                    t45 = *G<u32>(r4 + 0x898);
                    r0 = t44;
                    r1 = (((s32)t44 <= (s32)(t45 + 1)) ? (t44 - 1) : (t45 + 1));
                }
                t46 = (u32)sub_1B2BC8(r4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<float>(r5 + 0xa8) = 0.6000000238418579f;
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = 0.6000000238418579f;
            }
        }
    }
L_2996ec:
    *G<u8>(r4 + 0x97c) = r9 + (u32)((s32)r7 >> 0x1f);
    r0 = r9 + (u32)((s32)r7 >> 0x1f);
L_2996f4:
    return r0;
}

// 0x299ac4: machine-generated draft
// not decompiled yet: sub_1B2914
GFUNC(0x299ac4, u32, sub_299AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = ((r0 >= 8) ? 0 : ((r0 < 8) ? 1 : (u32)(s32)(s16)((u32)(u16)(r1 - 0xa0) | ((0x78 - (u32)((s32)r1 >> 0x10)) << 0x10))));
    *G<float>(fr + 0) = (float)(s32)(u32)(s32)(s16)((u32)(u16)(r1 - 0xa0) | ((0x78 - (u32)((s32)r1 >> 0x10)) << 0x10));
    *G<float>(fr + 4) = (float)(s32)(u32)((s32)((u32)(u16)(r1 - 0xa0) | ((0x78 - (u32)((s32)r1 >> 0x10)) << 0x10)) >> 0x10);
    *G<float>(fr + 8) = 0.0f;
    t2 = (u32)sub_1B2914(r2, 1, t1, fr + 0);
    return t2;
}

// 0x299b34: machine-generated draft
// not decompiled yet: sub_16CE14, sub_176A9C, sub_1B27FC, sub_1B2914, sub_1B33E8, sub_1B3B60, sub_1EAD4C, sub_29B514
GFUNC(0x299b34, u32, sub_299B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_176A9C(*G<u32>(0x2ef830), r1);
    t3 = *G<u8>(r2 + 0x3c8);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t5 = (u32)HAND(Object_ResetControl(*G<u32>(0x2ef780)));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)HAND(Pair_Reset(*G<u32>(0x2ef77c)));
        t8 = (u32)sub_1B27FC(r4, 0);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1EAD4C(r4 + 0x5f4, 0x344);
    *G<u32>(t9 + 0x5a8) = *G<u32>(t9 + 0x5a8) & 0xfffffff7;
    t11 = (u32)sub_1B3B60(r4, 0xffffffff, 0);
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_1B33E8(r4, r5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x10) = (float)(s32)(u32)(s32)(s16)((u32)(u16)(r6 - 0xa0) | ((0x78 - (u32)((s32)r6 >> 0x10)) << 0x10));
    *G<float>(fr + 0x14) = (float)(s32)(u32)((s32)((u32)(u16)(r6 - 0xa0) | ((0x78 - (u32)((s32)r6 >> 0x10)) << 0x10)) >> 0x10);
    t13 = (u32)sub_1B2914(r4, 1, ((r5 >= 8) ? 0 : ((r5 < 8) ? 1 : (fr + 0x10))), fr + 0x10);
    if (((s32)r5 < (s32)0) || ((s32)r5 < (s32)8)) { *G<u8>(r4 + 0x97b) = 0; }
    *G<u32>(r4 + 0x8a4) = r5;
    *G<float>(r4 + 0x8a8) = 0.0f;
    t14 = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 4) = (u32)(u16)(t14 - 0xa0) | ((0x78 - (u32)((s32)t14 >> 0x10)) << 0x10);
    t15 = *G<u32>(r4 + 8);
    t16 = (u32)sub_29B514(fr + 8, r4, fr + 4);
    *G<u32>(t15 + 0x498) = *G<u32>(fr + 8);
    *G<u32>(t15 + 0x49c) = *G<u32>(fr + 0xc);
    t20 = (u32)sub_16CE14(*G<u32>(r4 + 8), r5);
    return t20;
}

// 0x29a374: machine-generated draft
// not decompiled yet: sub_1D8AA0, sub_1D8D3C, sub_1D9098
GFUNC(0x29a374, u32, sub_29A374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r2 + 0x99c);
    r5 = r1;
    r6 = r0;
    r4 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D9098();
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_1D8D3C(r4 + 0x3e8, r6, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_1D8AA0(r6, 0, 0, 0);
    }
    return r0;
}

// 0x29acdc: machine-generated draft
// not decompiled yet: sub_1B2914, sub_1B33E8
GFUNC(0x29acdc, u32, sub_29ACDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_1B33E8(r2, r0, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t2 = (u32)sub_1B2914(r2, 0, 0, fr + 4);
    return t2;
}

// 0x29b23c: machine-generated draft
GFUNC(0x29b23c, u32, sub_29B23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r1 + 0x4bd);
        r2 = t2;
        if (t2 == 2) goto L_29b280;
        t3 = *G<u8>(r1 + 0x34);
        r2 = t3;
        if (t3 != 0) goto L_29b280;
        t4 = *G<u8>(r1 + 0x4bc);
        r1 = t4;
        if ((t4 != 0) && (t4 != 4)) goto L_29b280;
    }
    t5 = *G<u8>(r0 + 0x99c);
    r0 = ((t5 == 2) ? 1 : t5);
    if (t5 == 2) goto L_29b284;
L_29b280:
    r0 = 0;
L_29b284:
    return r0;
}

// 0x29b288: machine-generated draft
// not decompiled yet: sub_200B2C, sub_20BDE8
GFUNC(0x29b288, u32, sub_29B288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    u64 t5{};
    float t11{};
    const Frame fr(32);   // 32 bytes of locals
    if ((s32)r0 < (s32)8) {
        t2 = (u32)sub_200B2C(fr + 0xc, *G<u32>((r1 + (r0 << 4)) + 0x768));
        t3 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (((u64)(r0 - 8) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)(r0 - 8));
        t6 = ((u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t5 >> 32) >> 3) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) << 4);
        t8 = (u32)sub_200B2C(fr + 0xc, *G<u32>((r1 + (((r0 - 8) + t6) << 4)) + 0x678));
        t9 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
        t10 = xr.r1;
        r12 = 0x88888889;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r1 = t10;
        r14 = 0;
    }
    t11 = *G<float>(fr + 0);
    return (u32)(u16)ftos((t11 + 160.0f)) | (ftos((120.0f - *G<float>(fr + 4))) << 0x10);
}

// 0x29b338: machine-generated draft
// not decompiled yet: sub_1D8AA0, sub_1D8D3C, sub_1D9098
GFUNC(0x29b338, u32, sub_29B338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r2 + 0x99c);
    r5 = r1;
    r6 = r0;
    r4 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D9098();
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_1D8D3C(r4 + 0x3e8, r6, r5, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_1D8AA0(r6, 0, 0, 0);
    }
    return r0;
}

// 0x29b42c: machine-generated draft
// not decompiled yet: sub_1ED578, sub_1F2834, sub_1F293C, sub_202EB8
GFUNC(0x29b42c, u32, sub_29B42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{};
    const Frame fr(104);   // 104 bytes of locals
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r6 = r3;
    if ((s32)r0 >= (s32)0) {
        t2 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
        r8 = 0x2ef478;
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t2 + 1) != 0) {
            t3 = (u32)sub_1F293C(fr + 0x10);
            *G<u32>(t3 + 0x38) = 0;
            *G<u32>(t3 + 0x3c) = 0;
            t5 = (u32)sub_1F2834(0, (u32)(u16)r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
            t6 = (u32)sub_202EB8(r7, fr + 0x10, 0x34, 0);
            *G<u8>(r5) = *G<u8>(fr + 0);
            *G<u8>(r6) = r4;
            return 1;
        }
    }
    return 0;
}

// 0x29b4c0: machine-generated draft
// not decompiled yet: sub_1D8AA0, sub_1D8D3C, sub_1D9098
GFUNC(0x29b4c0, u32, sub_29B4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r2 + 0x99c);
    if (t1 != 0) { t2 = *G<u8>(r2 + 0x97a); }
    r4 = r2;
    r6 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_1D9098();
        *G<u32>(fr + 0) = 1;
        t4 = (u32)sub_1D8D3C(r4 + 0x3e8, r6, r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        return sub_1D8AA0(r6, 0, 0, 0);
    }
    return r0;
}
