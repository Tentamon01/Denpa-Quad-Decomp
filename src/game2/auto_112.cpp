// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x41e0bc: machine-generated draft
// not decompiled yet: sub_27ECC8, sub_3BD4A0, sub_3BDE34
GFUNC(0x41e0bc, u32, sub_41E0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    bool cnd_41e138{};
    t1 = *G<u8>(r0 - 0x44);
    if (t1 != 0) { t2 = *G<u8>(r0 - 0x43); }
    r5 = r0 - 0x50;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r5 + 0x6c);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<float>(r5 + 0x70);
            f0 = t4;
            f1 = 0.0f;
            if (!(t4 > 0.0f)) goto L_41e10c;
        }
        t5 = (u32)sub_3BDE34(r5, 0, r2, r3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_41e11c;
    L_41e10c:
        t6 = *G<u8>(r5 + 0xe);
        if (t6 == 0) { t7 = (u32)sub_3BD4A0(((t6 == 0) ? r5 : t6), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
        r0 = ((t6 == 0) ? t7 : ((t6 == 0) ? r5 : t6));
    L_41e11c:
        r4 = 0;
    L_41e120:
        if ((s32)r4 <= (s32)0xf) {
            t8 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
            if (t8 != 0) { t9 = (u32)sub_27ECC8(t8); }
            r0 = ((t8 != 0) ? t9 : t8);
        }
        cnd_41e138 = (s32)(r4 + 1) < (s32)0x10;
        r4 = r4 + 1;
        if (cnd_41e138) goto L_41e120;
    }
    return r0;
}

// 0x41e14c: machine-generated draft
// not decompiled yet: sub_298C68, sub_29D498, sub_29D4AC, sub_2A5628, sub_2A7838
GFUNC(0x41e14c, u32, sub_41E14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t5{}, t7{}, t8{};
    float t21{}, t22{}, t23{}, t24{};
    bool cnd_41e1b4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r5 = r0 - 0x60;
    r7 = 0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
        *G<u32>(r6 + 8) = *G<u32>(r5 + 0x78);
        t7 = *G<u32>(r6);
        t8 = *G<u32>(r5 + 0x74);
        t10 = vcall(r6, 22, t8, *G<u32>(t7 + 0x58), r3);
        t11 = *G<u32>(r5 + 0x11c);
        t12 = *G<u32>(r5 + 0x118);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        if (t11 != t12) {
        L_41e1b4:
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 0xc) = r7;
            t13 = (u32)sub_29D4AC(r4 + 4, fr + 4, r2, r3);
            t14 = (u32)sub_29D4AC(r4 + 0xc, fr + 0xc, 0, 0);
            t15 = *G<u32>(r6);
            t16 = *G<u32>(fr + 4);
            t17 = *G<u32>(fr + 0xc);
            t19 = fcall(*G<u32>(t15 + 0xc), fr + 0x14, r6, t16, t17);
            t24 = xr.s3;
            t23 = xr.s2;
            t22 = xr.s1;
            t21 = xr.s0;
            t25 = (u32)sub_29D498(*G<u32>(fr + 4), 0, 0, 0, t21, t22, 0, 0, t23, t24);
            t27 = (u32)sub_29D498(*G<u32>(fr + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = *G<u32>(r5 + 0x11c);
            cnd_41e1b4 = t28 != (r4 + 0x14);
            r1 = 0;
            r0 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 0x14;
            if (cnd_41e1b4) goto L_41e1b4;
        }
        t29 = *G<u32>(r5 + 0x128);
        t30 = *G<u32>(r5 + 0x12c);
        r5 = r5 + 0x128;
        r1 = t29;
        r2 = t30;
        if (t29 == t30) goto L_41e260;
        return vcall(r6, 21, r1, r2 - r1, 0);
    }
    *G<u32>(fr + 0) = 0x80010004;
    t33 = (u32)sub_2A7838(fr + 0xc, fr + 0);
    t34 = (u32)sub_298C68(r5, t33, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_41e260:
    return r0;
}

// 0x41e270: machine-generated draft
// not decompiled yet: sub_297970, sub_2A5628, sub_2A7838
GFUNC(0x41e270, u32, sub_41E270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t15{}, t2{}, t3{}, t5{}, t7{};
    bool cnd_41e2a8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r5 = r0 - 0x60;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t5 != 0) ? 0 : r4);
    r0 = t5;
    r1 = t1;
    if (t5 != 0) {
    L_41e2a8:
        t7 = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xf8);
        t10 = vcall(r6, 21, t7, *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xfc) - t7);
        cnd_41e2a8 = (r4 + 1) < 4;
        r1 = 0;
        r3 = 0;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_41e2a8) goto L_41e2a8;
        return vcall(*G<u32>(r5 + 0x74), 2, r6, 0, r3);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t14 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t15 = (u32)sub_297970(r5, t14, 0, 0, f0, f1, 0, 0, f2, f3);
    return t15;
}

// 0x41e324: machine-generated draft
// not decompiled yet: sub_297970, sub_2A5628, sub_2A7838
GFUNC(0x41e324, u32, sub_41E324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t6{};
    float t4{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(r0 + 4);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    t4 = *G<float>(fr + 0x30);
    t6 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t3 : t1) + 0xc), t2);
    r4 = r0 - 0x60;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    f16 = t4;
    r14 = 0;
    r0 = t6;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    if (t6 != 0) {
        *G<float>(fr + 0) = f16;
        t10 = vcallx(*G<u32>(r4 + 0x74), 3, r5, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
        return t10;
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t11 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t12 = (u32)sub_297970(r4, t11, 0, 0, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x41e3cc: machine-generated draft
// not decompiled yet: sub_297970, sub_2A5628, sub_2A7838
GFUNC(0x41e3cc, u32, sub_41E3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t13{}, t14{}, t2{}, t3{}, t5{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0 - 0x60;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    r1 = t1;
    r2 = 0;
    if (t5 != 0) {
        *G<u32>(r4 + 0xd8) = r5;
        r0 = r5 - 0x133;
        if ((r5 - 0x100) == 0x33) {
            t8 = vcall(r6, 20, 0x4b87a8, r4 + 0xec);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u32>(r4 + 0xd8);
        r1 = t9 - 1;
        r0 = 0x12b;
        if ((t9 - 1) >= 0x12b) goto L_41e480;
        return vcall(*G<u32>(r4 + 0x74), 4, r6, r5, 0);
    }
    *G<u32>(fr + 0xc) = 0x80010004;
    t13 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t14 = (u32)sub_297970(r4, t13, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_41e480:
    return r0;
}

// 0x41e498: machine-generated draft
GFUNC(0x41e498, u32, sub_41E498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)(s32)*G<s16>(r2 + 4);
    t2 = (u32)(s32)*G<s16>(r2 + 6);
    t3 = *G<u8>(r2 + 8);
    r1 = t1;
    r3 = t2;
    f2 = (float)(s32)t2 * 100.0f;
    f1 = (float)(s32)t1 * 100.0f;
    f5 = (float)(s32)t2;
    r2 = t3;
    f3 = 80.0f;
    f4 = 30.0f;
    f0 = 0.0f;
    if (t3 != 0) {
        if (r2 == 1) goto L_41e520;
        if (r2 == 2) goto L_41e538;
        if (r2 == 3) goto L_41e54c;
        *G<float>(r0 + 4) = f0;
        *G<float>(r0) = f1 + 50.0f;
        *G<float>(r0 + 8) = f2 + 50.0f;
        return r0;
    }
    *G<float>(r0 + 4) = f0;
    *G<float>(r0) = f1 + f4;
    *G<float>(r0 + 8) = f2 + f4;
    return r0;
L_41e520:
    *G<float>(r0 + 4) = f0;
    *G<float>(r0) = f1 + f3;
    *G<float>(r0 + 8) = f2 - f3;
    return r0;
L_41e538:
    *G<float>(r0) = f1 + f3;
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f2 + f4;
    return r0 + 4;
L_41e54c:
    *G<float>(r0) = f1 + f4;
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f2 + f3;
    return r0 + 4;
}

// 0x41e574: machine-generated draft
GFUNC(0x41e574, u32, sub_41E574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)(s32)*G<s16>(r3 + 4);
    t2 = (u32)(s32)*G<s16>(r3 + 6);
    t3 = *G<u8>(r3 + 8);
    f3 = (float)(s32)t2 * 100.0f;
    r12 = t1;
    r1 = t2;
    f5 = 100.0f;
    f2 = (float)(s32)t1 * 100.0f;
    f1 = 50.0f;
    f4 = (float)(r2 - 1) * 50.0f;
    r3 = t3;
    f0 = 0.0f;
    r2 = r2 - 1;
    if (t3 != 0) {
        if (r3 == 1) goto L_41e5fc;
        if (r3 == 2) goto L_41e614;
        if (r3 == 3) goto L_41e628;
        *G<float>(r0) = f2 + f1;
        *G<float>(r0 + 4) = f0;
        *G<float>(r0 + 8) = f3 + f1;
        return r0 + 4;
    }
    *G<float>(r0) = f2 + f4;
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f3 + f1;
    return r0 + 4;
L_41e5fc:
    *G<float>(r0) = f2 + f1;
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = (f3 + f4) + f5;
    return r0 + 4;
L_41e614:
    *G<float>(r0) = f2 - f4;
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f3 + f1;
    return r0 + 4;
L_41e628:
    *G<float>(r0) = f2 + f1;
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f3 - f4;
    return r0;
}

// 0x41e64c: machine-generated draft
GFUNC(0x41e64c, u32, sub_41E64C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    float t1{}, t2{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<float>(r1 + 4);
    f0 = t1;
    f1 = t2;
    r0 = ((t1 == t2) ? 0 : r0);
    if (t1 != t2) {
        r0 = (!(f0 > f1) ? 0xffffffff : ((f0 > f1) ? 1 : r0));
    }
    return r0;
}

// 0x41e678: machine-generated draft
GFUNC(0x41e678, u32, sub_41E678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x41e68c: machine-generated draft
GFUNC(0x41e68c, u32, sub_41E68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    return r0;
}

// 0x41e69c: machine-generated draft
GFUNC(0x41e69c, u32, sub_41E69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    return r0;
}

// 0x41e6ac: machine-generated draft
GFUNC(0x41e6ac, u32, sub_41E6AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u8>(r0 + 6) = 0;
    return r0;
}

// 0x41e6c0: machine-generated draft
GFUNC(0x41e6c0, u32, sub_41E6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    return r0;
}

// 0x41e6d4: machine-generated draft
// not decompiled yet: sub_30ECF0
GFUNC(0x41e6d4, float, sub_41E6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r12{};
    float f5{}, f6{};
    u32 sv_41e748_r2{}, sv_41e800_r1{}, t1{}, t2{}, t3{}, t6{};
    float sv_41e800_f1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_41e714{}, cnd_41e748{};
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
        cnd_41e714 = ((r0 | r1) << 1) == 0;
        r3 = (r0 | r1) << 1;
        r1 = t2;
        if (!(cnd_41e714)) {
            if ((r2 != (r0 << 1)) || (r2 != (r1 << 1))) goto L_41e748;
            f0 = u2f((r0 & 0xbfffffff));
            r1 = r1 & 0xbfffffff;
            r0 = r0 & 0xbfffffff;
        }
        f1 = u2f(r1);
        goto L_41e788;
    L_41e748:
        t3 = (((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? ((((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? (r0 | 0x40000000) : r0) | 0x3f800000) : (((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? (r0 | 0x40000000) : r0));
        cnd_41e748 = (r2 == (r0 << 1)) || ((r1 << 1) == 0);
        sv_41e748_r2 = ((r2 != (r0 << 1)) ? (r1 << 1) : r2);
        r1 = (((r2 == (r0 << 1)) || ((r1 << 1) == 0)) ? (r1 & 0x80000000) : r1);
        r0 = t3;
        r2 = sv_41e748_r2;
        if (!(cnd_41e748)) {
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
L_41e788:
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
        t6 = (u32)sub_30ECF0(f2u((f0 / f1)));
        if (t6 == 4) { t8 = subf_30ECE0(); }
        return f0 / f1;
    }
    if (r3 <= (r1 << 1)) goto L_41e878;
    t9 = (((r0 & 0x80000000) == 0) ? 0.0004838267923332751f : (((r0 & 0x80000000) != 0) ? -0.0004838267923332751f : f2));
    f4 = f1;
    r2 = r1;
    f3 = (((r0 & 0x80000000) == 0) ? 1.5703125f : (((r0 & 0x80000000) != 0) ? -1.5703125f : f3));
    f2 = t9;
    sv_41e800_f1 = -f0;
    f0 = f1;
    f1 = sv_41e800_f1;
    sv_41e800_r1 = r0 ^ 0x80000000;
    r0 = r1;
    r1 = sv_41e800_r1;
L_41e82c:
    r2 = (r1 - r0) << 1;
    if (((r1 - r0) << 1) >= 0x1000000) goto L_41e8a0;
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
    goto L_41e8a4;
L_41e878:
    f3 = (((r1 & 0x80000000) == 0) ? (((r1 & 0x80000000) == 0) ? 0.0f : f2) : f3);
    f2 = (((r1 & 0x80000000) == 0) ? 0.0f : f2);
    if ((r1 & 0x80000000) == 0) goto L_41e82c;
    t13 = (((r0 & 0x80000000) == 0) ? 0.0009676535846665502f : (((r0 & 0x80000000) != 0) ? -0.0009676535846665502f : f2));
    f3 = (((r0 & 0x80000000) == 0) ? 3.140625f : (((r0 & 0x80000000) != 0) ? -3.140625f : f3));
    f2 = t13;
    goto L_41e82c;
L_41e8a0:
    f4 = f0 / f1;
L_41e8a4:
    t14 = 0.1999831348657608f + (f4 * f4) * (-0.14229224622249603f + (f4 * f4) * (0.10435592383146286f + (f4 * f4) * -0.05607335641980171f));
    t15 = ((f2 + (f4 * (f4 * f4)) * (-0.33333325386047363f + (f4 * f4) * t14)) + f4) + f3;
    return t15;
}

// 0x41e948: machine-generated draft
// not decompiled yet: sub_267B60, sub_30ECD0, sub_32270C, sub_46C94C, sub_477034
EXTRA_RESULTS(0x41e948, 8)
GFUNC(0x41e948, float, sub_41E948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t101{}, t102{}, t11{}, t110{}, t114{}, t115{}, t119{}, t12{}, t123{}, t124{}, t126{}, t132{}, t136{}, t139{}, t14{}, t143{}, t148{}, t149{}, t150{}, t151{}, t154{}, t16{}, t160{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t176{}, t177{}, t179{}, t18{}, t182{}, t187{}, t189{}, t190{}, t191{}, t192{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t205{}, t207{}, t21{}, t210{}, t211{}, t212{}, t217{}, t22{}, t223{}, t224{}, t228{}, t229{}, t23{}, t230{}, t233{}, t234{}, t238{}, t239{}, t242{}, t243{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t253{}, t255{}, t256{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t56{}, t57{}, t58{}, t6{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t75{}, t76{}, t79{}, t8{}, t82{}, t83{}, t84{}, t85{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t106{}, t107{}, t186{}, t194{}, t226{}, t227{}, t251{}, t54{}, t55{};
    double t100{}, t103{}, t104{}, t105{}, t108{}, t109{}, t112{}, t113{}, t116{}, t117{}, t118{}, t121{}, t122{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t134{}, t135{}, t138{}, t141{}, t142{}, t145{}, t146{}, t147{}, t15{}, t152{}, t153{}, t156{}, t157{}, t158{}, t159{}, t171{}, t174{}, t175{}, t178{}, t181{}, t184{}, t185{}, t188{}, t19{}, t193{}, t204{}, t206{}, t209{}, t214{}, t215{}, t216{}, t219{}, t220{}, t221{}, t222{}, t225{}, t232{}, t235{}, t236{}, t237{}, t24{}, t240{}, t241{}, t244{}, t245{}, t257{}, t28{}, t35{}, t40{}, t50{}, t52{}, t60{}, t61{}, t66{}, t67{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t81{}, t86{}, t87{}, t88{}, t89{}, t90{}, t97{};
    bool cnd_41ea2c{}, cnd_41ea68{}, cnd_41ea88{}, cnd_41ed90{}, cnd_41f118{}, cnd_41f220{}, fc_41ec0c_ge{};
    const Frame fr(168);   // 168 bytes of locals
    *G<float>(fr + 128) = f2;
    *G<float>(fr + 132) = f3;
    *G<float>(fr + 120) = f0;
    *G<float>(fr + 124) = f1;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<u32>(fr + 0x7c);
    t3 = *G<u32>(fr + 0x80);
    t4 = *G<u32>(fr + 0x84);
    t5 = ((t1 == 0) ? 0 : ((t1 != 0) ? 1 : (fr + 0x80))) + (t2 << 1);
    r1 = 0x1fffff;
    r10 = t1;
    r5 = t2;
    r0 = t3;
    r4 = t4;
    r6 = t2 & 0x7fffffff;
    r2 = (u32)((s32)0x1fffff >> 1);
    r8 = t4 & 0x7fffffff;
    r3 = t5 + 0x1fffff;
    if ((u32)((s32)0x1fffff >> 1) <= (t5 + 0x1fffff)) {
        t6 = (((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r3)) + (r4 << 1)) + r1;
        r3 = t6;
        r1 = 0xfffff;
        if (0xfffff <= t6) {
            r1 = r8 | r0;
            f18 = u2f(0);
            f19 = u2f(0x3ff00000);
            if ((r8 | r0) == 0) goto L_41eb34;
            r11 = 0x3ff00000;
            if (r5 == 0x3ff00000) {
                if (r10 == 0) goto L_41eb34;
            } else {
                r1 = ((r10 == 0) ? 0 : r1);
                if (r10 == 0) goto L_41e9ec;
            }
            r1 = 1;
        L_41e9ec:
            t7 = (((r1 + (r5 << 1)) + 0x200000) < (r1 + (r5 << 1))) && (((r1 + (r5 << 1)) + 0x200000) != 0);
            r1 = r1 + (r5 << 1);
            if (t7 == 0) {
                t8 = (((((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) + (r4 << 1)) + 0x200000) >= (((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) + (r4 << 1))) || (((((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) + (r4 << 1)) + 0x200000) == 0);
                r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) + (r4 << 1);
                if (t8 != 0) goto L_41ea2c;
            }
        }
    }
    t9 = *G<u32>(fr + 0x78);
    t10 = *G<u32>(fr + 0x7c);
    t11 = *G<u32>(fr + 0x80);
    t12 = *G<u32>(fr + 0x84);
    t13 = mkd(t9, t10) + mkd(t11, t12);
    r0 = fr + 0x78;
    f0 = u2f(lo32(t13));
    f1 = u2f(hi32(t13));
    f2 = u2f(t11);
    f3 = u2f(t12);
L_41ea1c:
    return (xr.s1 = f1, f0);
L_41ea2c:
    cnd_41ea2c = ((s32)r5 >= (s32)0) || ((s32)r8 >= (s32)(((s32)r5 < (s32)0) ? 0x7ff00000 : r1));
    r7 = 0;
    r1 = (((s32)r5 < (s32)0) ? 0x7ff00000 : r1);
    if (!(cnd_41ea2c)) {
        r1 = 0x43400000;
        r7 = (((s32)r8 >= (s32)0x43400000) ? 2 : r7);
        if ((s32)r8 < (s32)0x43400000) {
            if ((s32)r8 >= (s32)r11) {
                r1 = 0xfffffc01 + (u32)((s32)r8 >> 0x14);
                if ((s32)(0xfffffc01 + (u32)((s32)r8 >> 0x14)) > (s32)0x14) {
                    cnd_41ea68 = lslr(lsrr(r0, (0x34 - r1)), (0x34 - r1)) != r0;
                    r2 = lslr(lsrr(r0, (0x34 - r1)), (0x34 - r1));
                    r1 = lsrr(r0, (0x34 - r1));
                    if (cnd_41ea68) goto L_41eaa4;
                } else {
                    if (r0 != 0) goto L_41eaa4;
                    cnd_41ea88 = lslr(lsrr(r8, (0x14 - r1)), (0x14 - r1)) != r8;
                    r2 = lslr(lsrr(r8, (0x14 - r1)), (0x14 - r1));
                    r1 = lsrr(r8, (0x14 - r1));
                    if (cnd_41ea88) goto L_41eaa4;
                }
                r7 = 2 - (r1 & 1);
                r1 = r1 & 1;
            }
        }
    }
L_41eaa4:
    f22 = u2f(0);
    f23 = u2f(0);
    r1 = r6 | r10;
    if ((r6 | r10) == 0) {
        if ((s32)r4 < (s32)0) {
            if (!((r5 == 0) || (r7 == 2))) {
                if (r7 == 1) goto L_41eadc;
            }
            t14 = (u32)sub_30ECD0(2, r1, r2, r3);
            t15 = mkd(f2u(f18), f2u(f19)) / mkd(f2u(f22), f2u(f23));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = u2f(lo32(t15));
            f1 = u2f(hi32(t15));
            goto L_41ea1c;
        L_41eadc:
            t16 = (u32)sub_30ECD0(2, r1, r2, r3);
            t17 = *G<u32>(fr + 0x78);
            t18 = *G<u32>(fr + 0x7c);
            t19 = mkd(f2u(f18), f2u(f19)) / mkd(t17, t18);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = u2f(lo32(t19));
            f1 = u2f(hi32(t19));
            f2 = u2f(t17);
            f3 = u2f(t18);
            goto L_41ea1c;
        }
    }
    f16 = u2f(0);
    f17 = u2f(0x7ff00000);
    f20 = u2f(0);
    f21 = u2f(0x70000000);
    if (r0 != 0) goto L_41ec64;
    r0 = 0x7ff00000;
    if (r8 != 0x7ff00000) goto L_41eb5c;
    r0 = r5 + 0x40100000;
    if (!((((r5 + 0x40000000) + 0x100000) == 0) && (r10 == 0))) {
        if ((s32)r6 < (s32)r11) goto L_41eb3c;
        if ((s32)r4 >= (s32)0) { t20 = *G<u32>(fr + 0x80); }
        if ((s32)r4 >= (s32)0) { t21 = *G<u32>(fr + 0x84); }
        f0 = (((s32)r4 >= (s32)0) ? u2f(t20) : f0);
        f1 = (((s32)r4 >= (s32)0) ? u2f(t21) : f1);
        if ((s32)r4 >= (s32)0) goto L_41ea1c;
        goto L_41eb4c;
    }
L_41eb34:
    f0 = f18;
    f1 = f19;
    goto L_41ea1c;
L_41eb3c:
    if ((s32)r4 < (s32)0) { t22 = *G<u32>(fr + 0x80); }
    if ((s32)r4 < (s32)0) { t23 = *G<u32>(fr + 0x84); }
    if ((s32)r4 < (s32)0) { t24 = -mkd(f2u((((s32)r4 < (s32)0) ? u2f(t22) : f0)), f2u((((s32)r4 < (s32)0) ? u2f(t23) : f1))); }
    f0 = (((s32)r4 < (s32)0) ? u2f(lo32(t24)) : (((s32)r4 < (s32)0) ? u2f(t22) : f0));
    f1 = (((s32)r4 < (s32)0) ? u2f(hi32(t24)) : (((s32)r4 < (s32)0) ? u2f(t23) : f1));
    if ((s32)r4 < (s32)0) goto L_41ea1c;
L_41eb4c:
    t25 = *G<u32>(0x4c73a0);
    t26 = *G<u32>(0x4c73a4);
    r0 = 0x4c73a0;
    f0 = u2f(t25);
    f1 = u2f(t26);
    goto L_41ea1c;
L_41eb5c:
    if (r8 == r11) {
        if ((s32)r4 < (s32)0) {
            if (r6 != 0) {
                fc_41ec0c_ge = (s32)r6 >= (s32)r0;
                if (r6 != r0) goto L_41ec0c;
                if (r10 == 0) goto L_41ebe8;
                goto L_41ec1c;
            }
            if (r10 != 0) {
                t27 = (u32)sub_30ECD0(2, r1, r2, r3);
                t28 = mkd(f2u(f20), f2u(f21)) * mkd(f2u(f20), f2u(f21));
                *G<u32>(fr + 0) = lo32(t28);
                *G<u32>(fr + 4) = hi32(t28);
                t29 = *G<u32>(fr + 0x78);
                t30 = *G<u32>(fr + 0x7c);
                *G<u32>(fr + 8) = t29;
                *G<u32>(fr + 0xc) = t30;
                *G<u32>(fr + 4) = (hi32(t28) & 0x7fffffff) | (t30 & 0x80000000);
                t31 = *G<u32>(fr + 0);
                t32 = *G<u32>(fr + 4);
                r0 = (hi32(t28) & 0x7fffffff) | (t30 & 0x80000000);
                r1 = t30 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = u2f(t31);
                f1 = u2f(t32);
                goto L_41ea1c;
            }
            *G<u32>(fr + 0) = f2u(f16);
            *G<u32>(fr + 4) = f2u(f17);
            *G<u32>(fr + 0xc) = r5;
            *G<u32>(fr + 4) = (f2u(f17) & 0x7fffffff) | (r5 & 0x80000000);
            *G<u32>(fr + 8) = r10;
            r0 = (f2u(f17) & 0x7fffffff) | (r5 & 0x80000000);
            r1 = fr + 4;
            goto L_41ee58;
        L_41ebe8:
            *G<u32>(fr + 0) = f2u(f22);
            *G<u32>(fr + 4) = f2u(f23);
            *G<u32>(fr + 0xc) = r5;
            *G<u32>(fr + 4) = (f2u(f23) & 0x7fffffff) | (r5 & 0x80000000);
            *G<u32>(fr + 8) = r10;
            r0 = (f2u(f23) & 0x7fffffff) | (r5 & 0x80000000);
            r1 = fr + 4;
            goto L_41ee58;
        L_41ec0c:
            if (!fc_41ec0c_ge) {
                t33 = *G<u32>(fr + 0x78);
                t34 = *G<u32>(fr + 0x7c);
                t35 = mkd(f2u(f18), f2u(f19)) / mkd(t33, t34);
                f2 = u2f(t33);
                f3 = u2f(t34);
                f0 = u2f(lo32(t35));
                f1 = u2f(hi32(t35));
                goto L_41ea1c;
            }
        }
    L_41ec1c:
        t36 = *G<u32>(fr + 0x78);
        t37 = *G<u32>(fr + 0x7c);
        f0 = u2f(t36);
        f1 = u2f(t37);
        goto L_41ea1c;
    }
    if ((s32)r0 > (s32)r6) {
        if (r4 == 0x40000000) { t38 = *G<u32>(fr + 0x78); }
        if (r4 == 0x40000000) { t39 = *G<u32>(fr + 0x7c); }
        if (r4 == 0x40000000) { t40 = mkd(f2u(((r4 == 0x40000000) ? u2f(t38) : f0)), f2u(((r4 == 0x40000000) ? u2f(t39) : f1))) * mkd(f2u(((r4 == 0x40000000) ? u2f(t38) : f0)), f2u(((r4 == 0x40000000) ? u2f(t39) : f1))); }
        f0 = ((r4 == 0x40000000) ? u2f(lo32(t40)) : ((r4 == 0x40000000) ? u2f(t38) : f0));
        f1 = ((r4 == 0x40000000) ? u2f(hi32(t40)) : ((r4 == 0x40000000) ? u2f(t39) : f1));
        if (r4 == 0x40000000) goto L_41ea1c;
        r0 = r4 - 0x3fe00000;
        if ((r4 - 0x30000000) == 0xfe00000) {
            if ((s32)r5 >= (s32)0) {
                t41 = *G<u32>(fr + 0x78);
                t43 = (u32)sub_477034(t41, *G<u32>(fr + 0x7c), 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
                t44 = xr.r1;
                f0 = u2f(t43);
                f1 = u2f(t44);
                r0 = t43;
                r1 = t44;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_41ea1c;
            }
        }
    }
L_41ec64:
    t45 = *G<u32>(fr + 0x78);
    t47 = (u32)sub_46C94C(t45, *G<u32>(fr + 0x7c));
    t48 = xr.r1;
    *G<u32>(fr + 0x30) = t47;
    *G<u32>(fr + 0x34) = t48;
    f0 = u2f(t47);
    f1 = u2f(t48);
    r0 = t47;
    r1 = t48;
    r14 = 0;
    if (r10 == 0) {
        f0 = u2f(0);
        f1 = u2f(0x80000000);
        if (r6 != 0) {
            r0 = r6 - 0x7ff00000;
            if ((r6 - 0x70000000) != 0xff00000) goto L_41ed6c;
            if ((s32)r5 > (s32)0) {
                if ((s32)r4 >= (s32)0) goto L_41ecd4;
            }
            if ((s32)r5 > (s32)0) {
                if ((s32)r4 < (s32)0) goto L_41ed64;
            }
            if ((s32)r5 >= (s32)0) goto L_41ed50;
            if ((s32)r4 < (s32)0) goto L_41ed50;
            f0 = ((r7 == 1) ? u2f(0) : f0);
            f1 = ((r7 == 1) ? u2f(0xfff00000) : f1);
            if (r7 == 1) goto L_41ea1c;
        L_41ecd4:
            f0 = f16;
            f1 = f17;
            goto L_41ea1c;
        }
        if ((r7 == 2) || (r5 == 0)) goto L_41ed64;
        if (r7 != 1) goto L_41ed64;
        if ((s32)r5 < (s32)0) goto L_41ea1c;
        goto L_41ed64;
    L_41ed50:
        if (((s32)r5 >= (s32)0) || ((s32)r4 >= (s32)0)) goto L_41ed6c;
        if (r7 == 1) goto L_41ea1c;
    L_41ed64:
        f0 = f22;
        f1 = f23;
        goto L_41ea1c;
    }
L_41ed6c:
    *G<u32>(fr + 0x48) = 1 + (u32)((s32)r5 >> 0x1f);
    r0 = (1 + (u32)((s32)r5 >> 0x1f)) | r7;
    if (((1 + (u32)((s32)r5 >> 0x1f)) | r7) != 0) {
        r10 = 0;
        r0 = 0x41e00000;
        if ((s32)r8 <= (s32)0x41e00000) goto L_41eec8;
        cnd_41ed90 = (s32)r8 <= (s32)(r0 + 0x2100000);
        r1 = r0 + 0x2100000;
        r0 = r0 - 0x1f00001;
        if (cnd_41ed90) goto L_41edd8;
        if ((s32)r6 > (s32)r0) goto L_41edc4;
        if ((s32)r4 < (s32)0) goto L_41edfc;
        goto L_41ee2c;
    }
    t49 = (u32)sub_30ECD0(1, r1, r2, r3);
    t50 = mkd(f2u(f22), f2u(f23)) / mkd(f2u(f22), f2u(f23));
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(lo32(t50));
    f1 = u2f(hi32(t50));
    goto L_41ea1c;
L_41edc4:
    if ((s32)r11 <= (s32)r6) {
        if ((s32)r4 > (s32)0) goto L_41edfc;
        goto L_41ee2c;
    }
L_41edd8:
    if ((s32)r0 > (s32)r6) {
        if ((s32)r4 < (s32)0) goto L_41edfc;
        goto L_41ee2c;
    }
    if ((s32)r6 <= (s32)r11) goto L_41ee60;
    if ((s32)r4 <= (s32)0) goto L_41ee2c;
L_41edfc:
    t51 = (u32)sub_30ECD0(2, r1, r2, r3);
    t52 = mkd(f2u(f20), f2u(f21)) * mkd(f2u(f20), f2u(f21));
    *G<u32>(fr + 0) = lo32(t52);
    *G<u32>(fr + 4) = hi32(t52);
    *G<u32>(fr + 8) = f2u(f16);
    *G<u32>(fr + 0xc) = f2u(f17);
    *G<u32>(fr + 4) = (hi32(t52) & 0x7fffffff) | (f2u(f17) & 0x80000000);
    r0 = (hi32(t52) & 0x7fffffff) | (f2u(f17) & 0x80000000);
    r1 = f2u(f17) & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(lo32(t52));
    f1 = u2f(hi32(t52));
    goto L_41ee58;
L_41ee2c:
    t53 = (u32)sub_30ECD0(2, r1, r2, r3);
    t54 = subf_267BD0();
    t55 = xr.s1;
    *G<u32>(fr + 0) = f2u(t54);
    *G<u32>(fr + 4) = f2u(t55);
    *G<u32>(fr + 8) = f2u(f18);
    *G<u32>(fr + 0xc) = f2u(f19);
    *G<u32>(fr + 4) = (f2u(t55) & 0x7fffffff) | (f2u(f19) & 0x80000000);
    r0 = (f2u(t55) & 0x7fffffff) | (f2u(f19) & 0x80000000);
    r1 = f2u(f19) & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t54;
    f1 = t55;
L_41ee58:
    t56 = *G<u32>(fr + 0);
    t57 = *G<u32>(fr + 4);
    f0 = u2f(t56);
    f1 = u2f(t57);
    goto L_41ea1c;
L_41ee60:
    t58 = *G<u32>(fr + 0x78);
    t60 = mkd(t58, *G<u32>(fr + 0x7c)) - mkd(f2u(f18), f2u(f19));
    *G<u32>(fr + 0x10) = lo32(t60);
    *G<u32>(fr + 0x14) = hi32(t60);
    t61 = t60 * t60;
    t62 = *G<u32>(fr + 0x10);
    t63 = *G<u32>(fr + 0x14);
    t64 = *G<u32>(fr + 0x10);
    t65 = *G<u32>(fr + 0x14);
    t66 = 0.3333333333333333 - (mkd(t62, t63) * 0.25);
    t67 = mkd(t62, t63) * 1.4426950216293335;
    t68 = *G<u32>(fr + 0x10);
    t69 = *G<u32>(fr + 0x14);
    t70 = 0.5 - (mkd(t64, t65) * t66);
    t71 = mkd(t68, t69) * 1.9259629911266175e-08;
    t72 = t61 * t70;
    t73 = t71 - (t72 * 1.4426950408889634);
    t74 = t67 + t73;
    *G<u32>(fr + 0x18) = lo32(t74);
    *G<u32>(fr + 0x1c) = hi32(t74);
    *G<u32>(fr + 0x18) = r10;
    t75 = *G<u32>(fr + 0x18);
    t76 = *G<u32>(fr + 0x1c);
    t77 = mkd(t75, t76) - t67;
    t78 = t73 - t77;
    f0 = u2f(lo32(t73));
    f1 = u2f(hi32(t73));
    f4 = u2f(t75);
    f5 = u2f(t76);
    f10 = u2f(t68);
    f11 = u2f(t69);
    f8 = u2f(lo32(t61));
    f9 = u2f(hi32(t61));
    f2 = u2f(lo32(t78));
    f3 = u2f(hi32(t78));
    f6 = u2f(0x652b82fe);
    f7 = u2f(0x3ff71547);
    goto L_41f0ac;
L_41eec8:
    r0 = 0;
    if ((s32)r6 < (s32)0x100000) {
        t79 = *G<u32>(fr + 0x30);
        t81 = mkd(t79, *G<u32>(fr + 0x34)) * 9007199254740992.0;
        *G<u32>(fr + 0x30) = lo32(t81);
        *G<u32>(fr + 0x34) = hi32(t81);
        f0 = u2f(lo32(t81));
        f1 = u2f(hi32(t81));
        r0 = 0xffffffcb;
        f2 = u2f(0);
        f3 = u2f(0x43400000);
        r6 = hi32(t81);
    }
    r2 = 0x3988e;
    r1 = (r6 << 0xc) >> 0xc;
    r5 = (r0 + (u32)((s32)r6 >> 0x14)) - 0x3ff;
    r4 = (((s32)((r6 << 0xc) >> 0xc) <= (s32)0x3988e) ? 0 : r4);
    r0 = (((r6 << 0xc) >> 0xc) | 0x30000000) | 0xff00000;
    if ((s32)((r6 << 0xc) >> 0xc) > (s32)0x3988e) {
        r2 = 0xbb67a;
        r4 = (((s32)0xbb67a > (s32)r1) ? 1 : r4);
        if ((s32)0xbb67a <= (s32)r1) {
            r4 = 0;
            r5 = r5 + 1;
            r0 = r0 - 0x100000;
        }
    }
    *G<u32>(fr + 0x34) = r0;
    t82 = *G<u32>(0x4c6fd0 + (r4 << 3));
    t83 = *G<u32>((0x4c6fd0 + (r4 << 3)) + 4);
    t84 = *G<u32>(fr + 0x30);
    t85 = *G<u32>(fr + 0x34);
    t86 = mkd(t84, t85) - mkd(t82, t83);
    t87 = mkd(t82, t83) + mkd(t84, t85);
    t88 = mkd(f2u(f18), f2u(f19)) / t87;
    t89 = t86 * t88;
    *G<u32>(fr + 0x10) = lo32(t89);
    *G<u32>(fr + 0x14) = hi32(t89);
    *G<u32>(fr + 0x10) = r10;
    t90 = t89 * t89;
    t91 = *G<u32>(0x4c73a0);
    t92 = *G<u32>(0x4c73a4);
    *G<u32>(fr + 0x18) = t91;
    *G<u32>(fr + 0x1c) = t92;
    *G<u32>(fr + 0x1c) = ((0x20000000 | (u32)((s32)r0 >> 1)) + (r4 << 0x12)) + 0x80000;
    t93 = *G<u32>(fr + 0x18);
    t94 = *G<u32>(fr + 0x1c);
    t95 = *G<u32>(fr + 0x18);
    t96 = *G<u32>(fr + 0x1c);
    t97 = mkd(t93, t94) - mkd(t82, t83);
    t98 = *G<u32>(fr + 0x30);
    t100 = mkd(t98, *G<u32>(fr + 0x34)) - t97;
    t101 = *G<u32>(fr + 0x10);
    t102 = *G<u32>(fr + 0x14);
    t103 = t86 - (mkd(t101, t102) * mkd(t95, t96));
    t104 = t103 - (mkd(t101, t102) * t100);
    t105 = t104 * t88;
    t106 = subf_41F5A8(0x4c7000, 6, 0, 0, u2f(lo32(t90)), u2f(hi32(t90)));
    t107 = xr.s1;
    t108 = t90 * t90;
    t109 = mkd(f2u(t106), f2u(t107)) * t108;
    t110 = *G<u32>(fr + 0x10);
    t112 = mkd(t110, *G<u32>(fr + 0x14)) + t89;
    t113 = t109 + (t105 * t112);
    t114 = *G<u32>(fr + 0x10);
    t115 = *G<u32>(fr + 0x14);
    t116 = mkd(t114, t115) * mkd(t114, t115);
    t117 = t116 + 3.0;
    t118 = t117 + t113;
    *G<u32>(fr + 0x18) = lo32(t118);
    *G<u32>(fr + 0x1c) = hi32(t118);
    *G<u32>(fr + 0x18) = r10;
    t119 = *G<u32>(fr + 0x18);
    t121 = mkd(t119, *G<u32>(fr + 0x1c)) - 3.0;
    t122 = t121 - t116;
    t123 = *G<u32>(fr + 0x18);
    t124 = *G<u32>(fr + 0x1c);
    t125 = t113 - t122;
    t126 = *G<u32>(fr + 0x10);
    t128 = mkd(t126, *G<u32>(fr + 0x14)) * mkd(t123, t124);
    t129 = t105 * mkd(t123, t124);
    t130 = t129 + (t125 * t89);
    t131 = t128 + t130;
    *G<u32>(fr + 0x18) = lo32(t131);
    *G<u32>(fr + 0x1c) = hi32(t131);
    *G<u32>(fr + 0x18) = r10;
    t132 = *G<u32>(fr + 0x18);
    t134 = mkd(t132, *G<u32>(fr + 0x1c)) - t128;
    t135 = t130 - t134;
    t136 = *G<u32>(fr + 0x18);
    t138 = mkd(t136, *G<u32>(fr + 0x1c)) * 0.9617967009544373;
    t139 = *G<u32>(fr + 0x18);
    t141 = mkd(t139, *G<u32>(fr + 0x1c)) * -7.028461650952758e-09;
    t142 = t141 + (t135 * 0.9617966939259756);
    t143 = *G<u32>(0x4c6ff0 + (r4 << 3));
    t145 = t142 + mkd(t143, *G<u32>((0x4c6ff0 + (r4 << 3)) + 4));
    t146 = (double)(s32)r5;
    t147 = t138 + t145;
    *G<u32>(fr + 0x10) = lo32(t146);
    *G<u32>(fr + 0x14) = hi32(t146);
    t148 = *G<u32>(fr + 0x10);
    t149 = *G<u32>(fr + 0x14);
    t150 = *G<u32>(0x4c6fe0 + (r4 << 3));
    t151 = *G<u32>((0x4c6fe0 + (r4 << 3)) + 4);
    t152 = t147 + mkd(t150, t151);
    t153 = t152 + mkd(t148, t149);
    *G<u32>(fr + 0x18) = lo32(t153);
    *G<u32>(fr + 0x1c) = hi32(t153);
    *G<u32>(fr + 0x18) = r10;
    t154 = *G<u32>(fr + 0x18);
    t156 = mkd(t154, *G<u32>(fr + 0x1c)) - mkd(t148, t149);
    t157 = t156 - mkd(t150, t151);
    t158 = t157 - t138;
    t159 = t145 - t158;
    r1 = 0;
    f4 = u2f(lo32(t157));
    f5 = u2f(hi32(t157));
    f0 = u2f(lo32(t158));
    f1 = u2f(hi32(t158));
    f2 = u2f(lo32(t159));
    f3 = u2f(hi32(t159));
    f6 = u2f(lo32(t156));
    f7 = u2f(hi32(t156));
    f16 = u2f(lo32(t89));
    f17 = u2f(hi32(t89));
    f24 = u2f(lo32(t90));
    f25 = u2f(hi32(t90));
    r0 = 0x4c6fe0 + (r4 << 3);
    f8 = u2f(t148);
    f9 = u2f(t149);
    f22 = u2f(lo32(t105));
    f23 = u2f(hi32(t105));
    r2 = 0;
    r14 = 0;
L_41f0ac:
    t160 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x10) = r10;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x84);
    t163 = *G<u32>(fr + 0x80);
    t164 = *G<u32>(fr + 0x84);
    t165 = *G<u32>(fr + 0x10);
    t166 = *G<u32>(fr + 0x14);
    t167 = *G<u32>(fr + 0x10);
    t168 = *G<u32>(fr + 0x14);
    t169 = *G<u32>(fr + 0x18);
    t170 = *G<u32>(fr + 0x1c);
    t171 = mkd(t163, t164) - mkd(t165, t166);
    t172 = *G<u32>(fr + 0x18);
    t173 = *G<u32>(fr + 0x1c);
    t174 = mkd(t167, t168) * mkd(t169, t170);
    t175 = t171 * mkd(t172, t173);
    t176 = *G<u32>(fr + 0x80);
    t177 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0x18) = lo32(t174);
    *G<u32>(fr + 0x1c) = hi32(t174);
    t178 = t175 + (mkd(t176, t177) * mkd(f2u(f2), f2u(f3)));
    t179 = *G<u32>(fr + 0x18);
    t181 = t178 + mkd(t179, *G<u32>(fr + 0x1c));
    *G<u32>(fr + 0) = lo32(t181);
    *G<u32>(fr + 4) = hi32(t181);
    r0 = hi32(t181);
    r1 = lo32(t181);
    f22 = f18;
    f23 = f19;
    r2 = 0x40900000;
    f0 = u2f(lo32(t178));
    f1 = u2f(hi32(t178));
    f4 = u2f(t176);
    f5 = u2f(t177);
    f6 = u2f(lo32(t174));
    f7 = u2f(hi32(t174));
    f8 = u2f(t169);
    f9 = u2f(t170);
    f2 = u2f(lo32(t181));
    f3 = u2f(hi32(t181));
    f18 = (((t160 | (r7 - 1)) == 0) ? u2f(0) : f18);
    f19 = (((t160 | (r7 - 1)) == 0) ? u2f(0xbff00000) : f19);
    if ((s32)hi32(t181) >= (s32)0x40900000) {
        cnd_41f118 = (r1 | (r0 - r2)) != 0;
        r1 = r1 | (r0 - r2);
        r2 = r0 - r2;
        if (!(cnd_41f118)) {
            t182 = *G<u32>(fr + 0);
            t184 = mkd(t182, *G<u32>(fr + 4)) - mkd(f2u(f6), f2u(f7));
            t185 = mkd(f2u(f0), f2u(f1)) + 8.008566259537294e-17;
            t186 = dcmp(t185, t184);
            f4 = u2f(lo32(t184));
            f5 = u2f(hi32(t184));
            f2 = u2f(lo32(t185));
            f3 = u2f(hi32(t185));
            if (!(t186 > 0.0f)) goto L_41f244;
        }
        t187 = (u32)sub_30ECD0(2, r1, r2, r3);
        t188 = mkd(f2u(f20), f2u(f21)) * mkd(f2u(f20), f2u(f21));
        *G<u32>(fr + 0) = lo32(t188);
        *G<u32>(fr + 4) = hi32(t188);
        *G<u32>(fr + 8) = f2u(f18);
        *G<u32>(fr + 0xc) = f2u(f19);
        *G<u32>(fr + 4) = (hi32(t188) & 0x7fffffff) | (f2u(f19) & 0x80000000);
        t189 = *G<u32>(fr + 0);
        t190 = *G<u32>(fr + 4);
        r0 = (hi32(t188) & 0x7fffffff) | (f2u(f19) & 0x80000000);
        r1 = f2u(f19) & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(t189);
        f1 = u2f(t190);
        goto L_41ea1c;
    }
    r3 = 0x4090cc00;
    r2 = r0 & 0x7fffffff;
    if ((r0 & 0x7fffffff) >= 0x4090cc00) {
        cnd_41f220 = (r1 | (((r3 << 0x15) - r3) + r0)) != 0;
        r2 = ((r3 << 0x15) - r3) + r0;
        r1 = r1 | (((r3 << 0x15) - r3) + r0);
        if (cnd_41f220) goto L_41ee2c;
        t191 = *G<u32>(fr + 0x18);
        t192 = *G<u32>(fr + 0x1c);
        t193 = mkd(f2u(f2), f2u(f3)) - mkd(t191, t192);
        t194 = dcmp(t193, mkd(f2u(f0), f2u(f1)));
        f4 = u2f(t191);
        f5 = u2f(t192);
        f2 = u2f(lo32(t193));
        f3 = u2f(hi32(t193));
        if (t194 >= 0.0f) goto L_41ee2c;
    }
L_41f244:
    if ((s32)(r0 & 0x7fffffff) <= (s32)~ror32(0xfffffc01, 0xc)) { t195 = *G<u32>(fr + 0x18); }
    if ((s32)(r0 & 0x7fffffff) <= (s32)~ror32(0xfffffc01, 0xc)) { t196 = *G<u32>(fr + 0x1c); }
    r4 = 0;
    r2 = 0xfffffc01;
    r1 = r0 & 0x7fffffff;
    r3 = 0xfffffc01 + (u32)((s32)(r0 & 0x7fffffff) >> 0x14);
    r12 = ~ror32(0xfffffc01, 0xc);
    f2 = (((s32)(r0 & 0x7fffffff) <= (s32)~ror32(0xfffffc01, 0xc)) ? u2f(t195) : f2);
    f3 = (((s32)(r0 & 0x7fffffff) <= (s32)~ror32(0xfffffc01, 0xc)) ? u2f(t196) : f3);
    if ((s32)(r0 & 0x7fffffff) > (s32)~ror32(0xfffffc01, 0xc)) {
        t197 = *G<u32>(0x4c73a0);
        t198 = *G<u32>(0x4c73a4);
        *G<u32>(fr + 0x10) = t197;
        *G<u32>(fr + 0x14) = t198;
        t199 = (lsrr(0x100000, (r3 + 1)) + r0) & ~lsrr(0xfffff, (r2 + (((lsrr(0x100000, (r3 + 1)) + r0) & 0x7fffffff) >> 0x14)));
        *G<u32>(fr + 0x14) = t199;
        t200 = *G<u32>(fr + 0x18);
        t201 = *G<u32>(fr + 0x1c);
        t202 = *G<u32>(fr + 0x10);
        t203 = *G<u32>(fr + 0x14);
        t204 = mkd(t200, t201) - mkd(t202, t203);
        t205 = lsrr(((((lsrr(0x100000, (r3 + 1)) + r0) << 0xc) >> 0xc) | 0x100000), (0x14 - (r2 + (((lsrr(0x100000, (r3 + 1)) + r0) & 0x7fffffff) >> 0x14))));
        *G<u32>(fr + 0x18) = lo32(t204);
        *G<u32>(fr + 0x1c) = hi32(t204);
        r1 = (((lsrr(0x100000, (r3 + 1)) + r0) << 0xc) >> 0xc) | 0x100000;
        r2 = 0x14 - (r2 + (((lsrr(0x100000, (r3 + 1)) + r0) & 0x7fffffff) >> 0x14));
        f2 = u2f(lo32(t204));
        f3 = u2f(hi32(t204));
        f4 = u2f(t202);
        f5 = u2f(t203);
        r4 = (((s32)r0 < (s32)0) ? (0 - t205) : t205);
        r3 = t199;
    }
    t206 = mkd(f2u(f0), f2u(f1)) + mkd(f2u(f2), f2u(f3));
    *G<u32>(fr + 0x10) = lo32(t206);
    *G<u32>(fr + 0x14) = hi32(t206);
    *G<u32>(fr + 0x10) = r10;
    t207 = *G<u32>(fr + 0x10);
    t209 = mkd(t207, *G<u32>(fr + 0x14)) * 0.6931471824645996;
    t210 = *G<u32>(fr + 0x10);
    t211 = *G<u32>(fr + 0x14);
    t212 = *G<u32>(fr + 0x18);
    t214 = mkd(t210, t211) - mkd(t212, *G<u32>(fr + 0x1c));
    t215 = mkd(f2u(f0), f2u(f1)) - t214;
    t216 = t215 * 0.6931471805599453;
    t217 = *G<u32>(fr + 0x10);
    t219 = t216 + (mkd(t217, *G<u32>(fr + 0x14)) * -1.904654299957768e-09);
    t220 = t209 + t219;
    *G<u32>(fr + 0) = lo32(t220);
    *G<u32>(fr + 4) = hi32(t220);
    t221 = t220 - t209;
    t222 = t219 - t221;
    t223 = *G<u32>(fr + 0);
    t224 = *G<u32>(fr + 4);
    t225 = mkd(t223, t224) * mkd(t223, t224);
    *G<u32>(fr + 0x10) = lo32(t225);
    *G<u32>(fr + 0x14) = hi32(t225);
    t226 = subf_41F5A8(0x4c7030, 5, 0, 0, u2f(lo32(t225)), u2f(hi32(t225)));
    t227 = xr.s1;
    t228 = *G<u32>(fr + 0);
    t229 = *G<u32>(fr + 4);
    t230 = *G<u32>(fr + 0x10);
    t232 = mkd(t228, t229) - (mkd(t230, *G<u32>(fr + 0x14)) * mkd(f2u(t226), f2u(t227)));
    *G<u32>(fr + 0x18) = lo32(t232);
    *G<u32>(fr + 0x1c) = hi32(t232);
    t233 = *G<u32>(fr + 0);
    t234 = *G<u32>(fr + 4);
    t235 = t232 - 2.0;
    t236 = mkd(t233, t234) * t232;
    t237 = t236 / t235;
    t238 = *G<u32>(fr + 0);
    t239 = *G<u32>(fr + 4);
    t240 = t222 + (mkd(t238, t239) * t222);
    t241 = t237 - t240;
    t242 = *G<u32>(fr + 0);
    t243 = *G<u32>(fr + 4);
    t244 = t241 - mkd(t242, t243);
    t245 = mkd(f2u(f22), f2u(f23)) - t244;
    *G<u32>(fr + 0) = lo32(t245);
    *G<u32>(fr + 4) = hi32(t245);
    if ((s32)(u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14) > (s32)0) { *G<u32>(fr + 4) = hi32(t245) + (r4 << 0x14); }
    if ((s32)(u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14) > (s32)0) { t246 = *G<u32>(fr + 0); }
    if ((s32)(u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14) > (s32)0) { t247 = *G<u32>(fr + 4); }
    r0 = hi32(t245) + (r4 << 0x14);
    r1 = (u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14);
    f2 = u2f(t242);
    f3 = u2f(t243);
    f4 = u2f(t238);
    f5 = u2f(t239);
    f0 = (((s32)(u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14) > (s32)0) ? u2f(t246) : u2f(lo32(t245)));
    f1 = (((s32)(u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14) > (s32)0) ? u2f(t247) : u2f(hi32(t245)));
    f16 = u2f(lo32(t222));
    f17 = u2f(hi32(t222));
    r2 = 0;
    r14 = 0;
    if ((s32)(u32)((s32)(hi32(t245) + (r4 << 0x14)) >> 0x14) <= (s32)0) {
        t248 = (u32)sub_267B60(f2u(f0), f2u(f1), r4);
        t249 = xr.r1;
        t250 = (u32)sub_32270C(t248, t249);
        if (t250 == 4) { t251 = subf_267BD0(); }
        t253 = *G<u32>(fr + 0);
        t255 = (u32)sub_267B60(t253, *G<u32>(fr + 4), r4);
        t256 = xr.r1;
        *G<u32>(fr + 0) = t255;
        *G<u32>(fr + 4) = t256;
        r2 = 0;
        r0 = t255;
        r1 = t256;
        r3 = 0;
        r14 = 0;
        f0 = u2f(t255);
        f1 = u2f(t256);
    }
    t257 = mkd(f2u(f18), f2u(f19)) * mkd(f2u(f0), f2u(f1));
    f0 = u2f(lo32(t257));
    f1 = u2f(hi32(t257));
    goto L_41ea1c;
}

// 0x41f3f8: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
GFUNC(0x41f3f8, float, sub_41F3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool fc_41f4dc_ne{};
    const Frame fr(16);   // 16 bytes of locals
    r1 = f2u(f0);
    r2 = 0x7e921fb6;
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_30ED1C(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f16 = f0;
    if ((s32)t6 < (s32)0) {
        fc_41f4dc_ne = (f2u(f16) << 1) != 0xff000000;
        r0 = f2u(f16) << 1;
        f0 = (((f2u(f16) << 1) > 0xff000000) ? (f16 + f16) : f0);
        if ((f2u(f16) << 1) < 0xff000000) {
            t7 = (u32)sub_30ECF0(f2u(f16));
            if (t7 == 4) { t9 = subf_30ECE0(); }
            return f16;
        }
        if (fc_41f4dc_ne) return f0;
        t10 = (u32)sub_30ECD0(1, r1, r2, r3);
        return 0.0f / u2f(0);
    }
    t11 = 0.05315177142620087f + (f16 * f16) * (0.025203008204698563f + (f16 * f16) * (0.0020511774346232414f + (f16 * f16) * 0.009943420998752117f));
    t12 = (0.3333294689655304f + (f16 * f16) * (0.1334274560213089f + (f16 * f16) * t11)) * (f16 * f16);
    if ((r0 & 1) == 0) return f16 + f16 * t12;
    f1 = t12;
    f2 = t11;
    f0 = f16 + f16 * t12;
    f5 = 0.025203008204698563f + (f16 * f16) * (0.0020511774346232414f + (f16 * f16) * 0.009943420998752117f);
    f4 = 0.1334274560213089f + (f16 * f16) * t11;
    f3 = 0.3333294689655304f + (f16 * f16) * (0.1334274560213089f + (f16 * f16) * t11);
    return -1.0f / f0;
}

// 0x41f5a8: machine-generated draft
EXTRA_RESULTS(0x41f5a8, 8)
GFUNC(0x41f5a8, float, sub_41F5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    double t10{}, t11{}, t16{}, t17{}, t22{}, t23{}, t5{};
    bool cnd_41f5a8{}, cnd_41f5c0{};
    t1 = *G<u32>(r0 + ((r1 - 1) << 3));
    t2 = *G<u32>((r0 + ((r1 - 1) << 3)) + 4);
    cnd_41f5a8 = ((r1 - 1) & 0xfffffff9) == 0;
    f2 = f0;
    f3 = f1;
    r2 = (r1 - 1) & 0xfffffff9;
    r1 = r1 - 1;
    f0 = u2f(t1);
    f1 = u2f(t2);
    if (!(cnd_41f5a8)) {
    L_41f5c0:
        t3 = *G<u32>(r0 + ((r1 - 1) << 3));
        t4 = *G<u32>((r0 + ((r1 - 1) << 3)) + 4);
        t5 = mkd(t3, t4) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f2), f2u(f3)));
        cnd_41f5c0 = ((r1 - 1) & 0xfffffff9) != 0;
        f6 = f0;
        f7 = f1;
        r2 = (r1 - 1) & 0xfffffff9;
        f4 = u2f(t3);
        f5 = u2f(t4);
        r1 = r1 - 1;
        f0 = u2f(lo32(t5));
        f1 = u2f(hi32(t5));
        if (cnd_41f5c0) goto L_41f5c0;
    }
    if (r1 != 2) {
        if (r1 != 4) {
            if (r1 != 6) return (xr.s1 = f1, f0);
            t6 = *G<u32>(r0 + 0x28);
            t7 = *G<u32>(r0 + 0x2c);
            t8 = *G<u32>(r0 + 0x20);
            t9 = *G<u32>(r0 + 0x24);
            t10 = mkd(t6, t7) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f2), f2u(f3)));
            t11 = mkd(t8, t9) + (t10 * mkd(f2u(f2), f2u(f3)));
            f4 = u2f(lo32(t10));
            f5 = u2f(hi32(t10));
            f6 = u2f(t8);
            f7 = u2f(t9);
            f0 = u2f(lo32(t11));
            f1 = u2f(hi32(t11));
        }
        t12 = *G<u32>(r0 + 0x18);
        t13 = *G<u32>(r0 + 0x1c);
        t14 = *G<u32>(r0 + 0x10);
        t15 = *G<u32>(r0 + 0x14);
        t16 = mkd(t12, t13) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f2), f2u(f3)));
        t17 = mkd(t14, t15) + (t16 * mkd(f2u(f2), f2u(f3)));
        f4 = u2f(lo32(t16));
        f5 = u2f(hi32(t16));
        f6 = u2f(t14);
        f7 = u2f(t15);
        f0 = u2f(lo32(t17));
        f1 = u2f(hi32(t17));
    }
    t18 = *G<u32>(r0 + 8);
    t19 = *G<u32>(r0 + 0xc);
    t20 = *G<u32>(r0);
    t21 = *G<u32>(r0 + 4);
    t22 = mkd(t18, t19) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f2), f2u(f3)));
    t23 = mkd(t20, t21) + (t22 * mkd(f2u(f2), f2u(f3)));
    return (xr.s1 = u2f(hi32(t23)), u2f(lo32(t23)));
}

// 0x41f704: machine-generated draft
// not decompiled yet: sub_46A748
GFUNC(0x41f704, u32, sub_41F704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(0x54cca8));
    r4 = 0x54cca0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0xe38);
        t4 = *G<u32>(r4 + 8);
        r2 = 0x6051;
        r1 = t4 + 0x1770;
        r3 = t4;
        if (t3 == 0x6051) {
            t5 = *G<u32>(r1);
            r0 = t5;
            if (t5 == r2) goto L_41f790;
            t6 = *G<u32>(0x54cc90);
            t7 = *G<u32>(0x54cc94);
            r2 = 0x54cc90;
            r0 = t7;
            r1 = t6;
            if (t7 <= t6) goto L_41f790;
            *G<u32>(r1) = 0;
            *G<u32>(r1 + 4) = 0xf0125;
            *G<u32>(r2) = r1 + 8;
            r12 = 0xf0125;
            r3 = 0;
            r14 = r1 + 8;
        } else {
            t8 = *G<u32>(r1);
            r1 = t8;
            if (t8 == r2) {
                t9 = *G<u8>(r0 + 0xe74);
                if (t9 != 0) { t10 = (u32)sub_46A748(); }
                r0 = ((t9 != 0) ? t10 : t9);
            }
        }
    L_41f790:
        t11 = *G<u32>(r4 + 8);
        t13 = *G<u32>(*G<u32>(t11) + 0xe38);
        *G<u32>(t11 + 0x1770) = t13;
        r0 = t11 + 0x1770;
        r1 = t13;
    }
    return r0;
}

// 0x41f7c0: machine-generated draft
// not decompiled yet: sub_30EBF8, sub_3146D0, sub_314700, sub_3147E4, sub_314978
GFUNC(0x41f7c0, u32, sub_41F7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 sv_42104c_r0{}, sv_4211cc_r0{}, sv_42131c_r1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t2{}, t20{}, t201{}, t202{}, t203{}, t204{}, t205{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t35{}, t350{}, t351{}, t352{}, t353{}, t354{}, t355{}, t356{}, t357{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t379{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t387{}, t388{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t399{}, t4{}, t40{}, t400{}, t401{}, t402{}, t403{}, t404{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t412{}, t413{}, t417{}, t42{}, t420{}, t421{}, t422{}, t423{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t430{}, t431{}, t432{}, t433{}, t434{}, t435{}, t436{}, t437{}, t438{}, t439{}, t44{}, t440{}, t442{}, t445{}, t446{}, t447{}, t448{}, t449{}, t45{}, t450{}, t451{}, t452{}, t453{}, t454{}, t455{}, t456{}, t458{}, t459{}, t46{}, t460{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t471{}, t472{}, t473{}, t474{}, t475{}, t476{}, t477{}, t478{}, t48{}, t480{}, t481{}, t482{}, t483{}, t484{}, t485{}, t486{}, t487{}, t488{}, t489{}, t49{}, t490{}, t491{}, t493{}, t494{}, t495{}, t496{}, t498{}, t499{}, t5{}, t50{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t508{}, t509{}, t510{}, t511{}, t512{}, t513{}, t514{}, t515{}, t517{}, t518{}, t519{}, t52{}, t521{}, t522{}, t523{}, t524{}, t526{}, t528{}, t529{}, t53{}, t531{}, t532{}, t533{}, t534{}, t535{}, t536{}, t537{}, t539{}, t54{}, t540{}, t541{}, t542{}, t543{}, t544{}, t545{}, t546{}, t547{}, t549{}, t55{}, t550{}, t551{}, t552{}, t553{}, t555{}, t556{}, t557{}, t558{}, t559{}, t56{}, t561{}, t563{}, t564{}, t566{}, t567{}, t568{}, t569{}, t57{}, t570{}, t572{}, t573{}, t574{}, t575{}, t576{}, t577{}, t578{}, t58{}, t580{}, t581{}, t582{}, t583{}, t584{}, t586{}, t587{}, t588{}, t589{}, t590{}, t592{}, t594{}, t595{}, t597{}, t598{}, t599{}, t6{}, t60{}, t600{}, t601{}, t603{}, t604{}, t606{}, t607{}, t608{}, t609{}, t610{}, t611{}, t612{}, t613{}, t614{}, t616{}, t617{}, t618{}, t619{}, t62{}, t620{}, t621{}, t623{}, t624{}, t625{}, t626{}, t627{}, t629{}, t63{}, t631{}, t632{}, t633{}, t634{}, t635{}, t636{}, t637{}, t638{}, t64{}, t640{}, t641{}, t642{}, t643{}, t644{}, t645{}, t647{}, t648{}, t649{}, t65{}, t650{}, t651{}, t653{}, t654{}, t655{}, t656{}, t657{}, t659{}, t66{}, t661{}, t662{}, t663{}, t664{}, t665{}, t666{}, t667{}, t669{}, t670{}, t671{}, t672{}, t674{}, t675{}, t676{}, t677{}, t678{}, t679{}, t68{}, t680{}, t681{}, t682{}, t683{}, t685{}, t686{}, t687{}, t688{}, t689{}, t69{}, t690{}, t691{}, t692{}, t693{}, t694{}, t695{}, t696{}, t697{}, t698{}, t699{}, t7{}, t70{}, t700{}, t701{}, t702{}, t705{}, t706{}, t707{}, t708{}, t709{}, t71{}, t710{}, t712{}, t713{}, t714{}, t715{}, t716{}, t717{}, t718{}, t719{}, t72{}, t720{}, t721{}, t723{}, t724{}, t726{}, t727{}, t728{}, t729{}, t73{}, t730{}, t732{}, t733{}, t734{}, t735{}, t736{}, t738{}, t739{}, t74{}, t740{}, t741{}, t742{}, t744{}, t745{}, t746{}, t747{}, t748{}, t749{}, t751{}, t752{}, t753{}, t754{}, t755{}, t757{}, t758{}, t759{}, t76{}, t761{}, t762{}, t763{}, t764{}, t766{}, t767{}, t768{}, t769{}, t77{}, t770{}, t774{}, t776{}, t777{}, t778{}, t779{}, t78{}, t781{}, t782{}, t783{}, t784{}, t785{}, t786{}, t787{}, t788{}, t789{}, t79{}, t790{}, t791{}, t793{}, t794{}, t796{}, t797{}, t798{}, t799{}, t8{}, t80{}, t800{}, t801{}, t802{}, t803{}, t804{}, t805{}, t806{}, t807{}, t808{}, t809{}, t81{}, t810{}, t811{}, t812{}, t813{}, t814{}, t815{}, t816{}, t817{}, t818{}, t819{}, t82{}, t820{}, t821{}, t822{}, t823{}, t824{}, t825{}, t826{}, t827{}, t828{}, t829{}, t830{}, t831{}, t832{}, t833{}, t834{}, t835{}, t836{}, t837{}, t838{}, t839{}, t84{}, t840{}, t841{}, t842{}, t843{}, t844{}, t845{}, t846{}, t847{}, t848{}, t849{}, t86{}, t87{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t414{}, t415{}, t416{}, t418{}, t419{}, t525{}, t527{}, t530{}, t560{}, t562{}, t565{}, t591{}, t593{}, t596{}, t628{}, t630{}, t658{}, t660{}, t703{}, t704{}, t743{}, t750{}, t771{}, t773{}, t775{};
    bool cnd_41f844{}, cnd_41f85c{}, cnd_41f870{}, cnd_41f944{}, cnd_41fa84{}, cnd_41fcc0{}, cnd_41fd38{}, cnd_41fd94{}, cnd_41ff04{}, cnd_41ff78{}, cnd_420040{}, cnd_420058{}, cnd_420098{}, cnd_4200d0{}, cnd_420164{}, cnd_4202f8{}, cnd_420324{}, cnd_4203ac{}, cnd_4203c8{}, cnd_420468{}, cnd_420558{}, cnd_420708{}, cnd_420848{}, cnd_42088c{}, cnd_420938{}, cnd_42096c{}, cnd_420a54{}, cnd_420ad4{}, cnd_420c98{}, cnd_420f40{}, cnd_420fcc{}, cnd_4210c0{}, cnd_42114c{}, cnd_421474{}, cnd_421484{}, cnd_4214b8{}, cnd_4214ec{}, cnd_421538{}, cnd_42164c{}, cnd_421660{}, cnd_421784{}, cnd_4217ac{}, cnd_4217cc{}, cnd_4217f8{}, cnd_42180c{}, cnd_421844{}, cnd_421a40{}, cnd_421aac{}, cnd_421b20{}, cnd_421ccc{}, cnd_421d38{}, cnd_421ef0{}, cnd_421f5c{}, cnd_421fcc{}, cnd_422164{}, cnd_42219c{}, cnd_4221b4{}, cnd_422204{}, cnd_422278{}, cnd_4223a8{}, cnd_4223e0{}, cnd_4223f8{}, cnd_422448{}, cnd_4224d8{}, cnd_4225b4{}, cnd_4225e8{}, cnd_42260c{}, cnd_422764{}, cnd_4227d4{}, cnd_4227ec{}, cnd_422840{}, cnd_422870{}, cnd_422894{}, cnd_42292c{}, cnd_422a8c{}, cnd_422aa4{}, cnd_422afc{}, cnd_422b0c{}, cnd_422bdc{}, cnd_422cc8{}, cnd_422d20{}, cnd_422d4c{}, cnd_422d88{}, cnd_422e54{}, cnd_422ffc{};
    u32 fl_420fdca{}, fl_420fdcb{}, fl_420ff4a{}, fl_420ff4b{}, fl_42115ca{}, fl_42115cb{}, fl_421174a{}, fl_421174b{}, fl_4211f8a{}, fl_4211f8b{}, fl_421724a{}, fl_421724b{}, fl_4219f0a{}, fl_4219f0b{}, fl_421c78a{}, fl_421c78b{}, fl_421e9ca{}, fl_421e9cb{}, fl_422114a{}, fl_422114b{}, fl_422358a{}, fl_422358b{}, fl_42246ca{}, fl_42246cb{}, fl_422730a{}, fl_422730b{}, fl_422a1ca{}, fl_422a1cb{}, fl_422c74a{}, fl_422c74b{};
    const Frame fr(2168);   // 2168 bytes of locals
    *G<u32>(fr + 2128) = r0;
    t2 = *G<u32>(*G<u32>(fr + 0x850));
    *G<u32>(fr + 0x100) = 0;
    *G<u32>(fr + 0x818) = 0;
    t3 = *G<u32>(0x54cfb4);
    r0 = 0;
    r1 = 0x54cfb4;
    r5 = t3;
    if ((t2 & 0x200) == 0) goto L_41f900;
    t4 = *G<u32>(r5 + 8);
    r0 = t4;
    if ((t4 & 0x1000) != 0) goto L_41f900;
    t5 = *G<u8>(r5 + 0x648);
    r0 = t5;
    if (t5 == 0) goto L_41f924;
    t6 = *G<u32>(r5 + 0x5e4);
    t7 = *G<u32>(r5 + 0x5e8);
    t8 = *G<u32>(r5 + 0x698);
    t9 = *G<u32>(r5 + 0x5ec);
    t10 = *G<u32>(r5 + 0x5f0);
    r0 = t9;
    r3 = (((s32)t8 <= (s32)t6) ? (t8 - 1) : t6);
    r2 = t7;
    r12 = t8;
    r6 = t10;
    r4 = (t6 - 1) + t9;
    r1 = (t7 - 1) + t10;
    if ((s32)t8 > (s32)t6) {
        r3 = (((s32)r3 < (s32)0) ? 0 : r3);
    }
    t11 = *G<u32>(r5 + 0x69c);
    cnd_41f844 = (s32)t11 <= (s32)r2;
    r0 = t11;
    r2 = (((s32)t11 <= (s32)r2) ? (t11 - 1) : r2);
    if (!(cnd_41f844)) {
        r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    }
    cnd_41f85c = (s32)r12 < (s32)r4;
    r4 = (((s32)r12 < (s32)r4) ? (r12 - 1) : r4);
    if (!(cnd_41f85c)) {
        r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    }
    cnd_41f870 = (s32)r0 < (s32)r1;
    r1 = (((s32)r0 < (s32)r1) ? (r0 - 1) : r1);
    if (!(cnd_41f870)) {
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    }
    r12 = 3;
L_41f888:
    t12 = *G<u32>(0x54cc90);
    t13 = *G<u32>(0x54cc94);
    r7 = 0x54cc90;
    r6 = 0x54cc94;
    r0 = t12;
    r8 = t13;
    if (t12 < t13) {
        *G<u32>(r0 + 4) = 0xf0065;
        *G<u32>(r0) = r12;
        *G<u32>(r7) = r0 + 8;
        r9 = 0xf0065;
        r10 = r0 + 8;
    }
    t14 = *G<u32>(r7);
    t15 = *G<u32>(r6);
    r12 = t14;
    r0 = t15;
    if (t14 < t15) {
        *G<u32>(r12) = r3 | (r2 << 0x10);
        *G<u32>(r12 + 4) = 0xf0066;
        *G<u32>(r7) = r12 + 8;
        r8 = 0xf0066;
        r3 = r3 | (r2 << 0x10);
        r2 = r12 + 8;
    }
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r7);
    r0 = t16;
    r2 = t17;
    if (t17 < t16) {
        *G<u32>(r2 + 4) = 0xf0067;
        *G<u32>(r2) = r4 | (r1 << 0x10);
        *G<u32>(r7) = r2 + 8;
        r3 = 0xf0067;
        r12 = r4 | (r1 << 0x10);
        r1 = r2 + 8;
    }
L_41f900:
    t18 = *G<u32>(0x54cca8);
    t19 = *G<u32>(t18);
    r0 = 0x54cca0;
    r1 = t18;
    r4 = t19;
    if (t19 == 0) goto L_422fc8;
    t20 = *G<u32>(r5 + 8);
    r1 = t20;
    if ((t20 & 4) == 0) goto L_41f944;
    goto L_41fa1c;
L_41f924:
    t21 = *G<u32>(r5 + 0x698);
    t22 = *G<u32>(r5 + 0x69c);
    r1 = t22 - 1;
    r0 = t22;
    r2 = 0;
    r4 = t21 - 1;
    r3 = 0;
    r12 = 0;
    goto L_41f888;
L_41f944:
    t23 = *G<u8>(r4 + 0x424);
    t24 = *G<u32>(0x54ccac);
    cnd_41f944 = ((t23 == 0) ? 0 : ((t23 != 0) ? 1 : r6)) != t24;
    r0 = t24;
    r9 = 0x54cca0;
    r6 = ((t23 == 0) ? 0 : ((t23 != 0) ? 1 : r6));
    if (!(cnd_41f944)) {
        t25 = *G<u32>(r5 + 4);
        r0 = t25;
        if ((t25 & 4) == 0) goto L_41fa1c;
    }
    t26 = (u32)sub_314978(0x251, 0xa);
    t27 = (u32)sub_314978(0x200, 0x1e);
    t28 = *G<u32>(0x54cc90);
    t29 = *G<u32>(0x54cc94);
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x54cc90;
    r8 = 0x54cc94;
    if (t28 < t29) {
        *G<u32>(r0) = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r2));
        *G<u32>(r0 + 4) = 0x10229;
        *G<u32>(r7) = r0 + 8;
        r3 = 0x10229;
        r2 = ((r6 == 0) ? 0 : ((r6 != 0) ? 2 : r2));
        r12 = r0 + 8;
    }
    t30 = (u32)sub_314978(0x200, 0x1e);
    *G<u32>(r9 + 0xc) = r6;
    t31 = *G<u32>(r8);
    t32 = *G<u32>(r7);
    r1 = t31;
    r0 = t32;
    r2 = 0x10244;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        if (r0 >= r1) goto L_41fa1c;
        *G<u32>(r0 + 4) = r2;
        *G<u32>(r0) = 1;
        *G<u32>(r7) = r0 + 8;
        r3 = 1;
        r12 = r0 + 8;
    } else {
        if (r0 < r1) {
            *G<u32>(r0 + 4) = r2;
            *G<u32>(r0) = 0;
            *G<u32>(r7) = r0 + 8;
            r3 = 0;
            r12 = r0 + 8;
        }
    }
L_41fa1c:
    t33 = *G<u8>(r4 + 0x424);
    r0 = t33;
    if (t33 != 0) {
        *G<u32>(r4 + 0x4e8) = *G<u32>(r4 + 0x4e8) & 0xffff7fff;
        t35 = *G<u32>(0x54cca8);
        t36 = *G<u32>(t35 + 0x1010);
        *G<u32>(t35 + 0x1010) = t36 | 0x8000;
        *G<u8>(r4 + 0x427) = *G<u8>(r4 + 0x427) | 2;
        *G<u32>(r4 + 0x7d8) = *G<u32>(r4 + 0x7d8) | 2;
        t40 = *G<u32>(*G<u32>(fr + 0x850));
        r12 = t36 | 0x8000;
        r1 = t35;
        r0 = t40;
        if ((t40 & 0x800000) != 0) {
            t41 = *G<u32>(r5 + 8);
            r0 = (((t41 & 4) == 0) ? 1 : t41);
            if ((t41 & 4) == 0) {
            L_41fa84:
                t42 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
                *G<u32>((r1 + (r0 << 2)) + 0x100c) = ~t42;
                cnd_41fa84 = (r0 + 1) <= 8;
                r2 = ~t42;
                r3 = (r1 + (r0 << 2)) + 0x1000;
                r0 = r0 + 1;
                if (cnd_41fa84) goto L_41fa84;
            }
        }
    }
    t44 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t44;
    if ((t44 & 0x100000) != 0) {
        t45 = *G<u32>(r5 + 8);
        r0 = t45;
        if ((t45 & 1) == 0) {
            t46 = *G<u8>(r4 + 0x424);
            r0 = t46;
            r2 = 0xf029b;
            r7 = 0xf028f;
            if (t46 != 0) {
                t47 = *G<u32>(0x54cc90);
                t48 = *G<u32>(0x54cc94);
                r6 = 0x54cc90;
                r8 = 0x54cc94;
                r0 = t47;
                r1 = t48;
                if (t47 < t48) {
                    *G<u32>(r0 + 4) = r2;
                    *G<u32>(r0) = 0;
                    *G<u32>(r6) = r0 + 8;
                    r3 = 0;
                    r12 = r0 + 8;
                }
                t49 = *G<u32>(r4 + 0x414);
                t50 = *G<u32>(t49 + 4);
                t52 = (u32)sub_3147E4(0x29c, t50, *G<u32>(t49));
                t53 = *G<u32>(r8);
                t54 = *G<u32>(r6);
                r0 = t53;
                r1 = t54;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t54 < t53) {
                    *G<u32>(r1) = 1;
                    *G<u32>(r1 + 4) = r7;
                    *G<u32>(r6) = r1 + 8;
                    r2 = 1;
                    r3 = r1 + 8;
                }
                t55 = *G<u32>(r8);
                t56 = *G<u32>(r6);
                r1 = t55;
                r0 = t56;
                if (t56 < t55) {
                    *G<u32>(r0) = 0;
                    *G<u32>(r0 + 4) = 0xf02a5;
                    *G<u32>(r6) = r0 + 8;
                    r3 = 0xf02a5;
                    r2 = 0;
                    r12 = r0 + 8;
                }
                t57 = *G<u32>(r4 + 0x414);
                t58 = *G<u32>(t57 + 8);
                t60 = (u32)sub_3147E4(0x2a6, *G<u32>(t57 + 0xc), t58);
                r0 = t60;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t62 = *G<u32>(*G<u32>(r4 + 0x414) + 4);
                r0 = t62;
                if (t62 > 0x200) {
                    t63 = *G<u32>(0x54cc90);
                    t64 = *G<u32>(0x54cc94);
                    r6 = 0x54cc90;
                    r8 = 0x54cc94;
                    r1 = t63;
                    r0 = t64;
                    if (t63 < t64) {
                        *G<u32>(r1 + 4) = r2;
                        *G<u32>(r1) = 0x200;
                        *G<u32>(r6) = r1 + 8;
                        r3 = 0x200;
                        r12 = r1 + 8;
                    }
                    t65 = *G<u32>(r4 + 0x414);
                    t66 = *G<u32>(t65);
                    t68 = (u32)sub_3147E4(0x29c, *G<u32>(t65 + 4) - 0x200, t66 + 0x800);
                    t69 = *G<u32>(r8);
                    t70 = *G<u32>(r6);
                    r0 = t69;
                    r1 = t70;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t70 < t69) {
                        *G<u32>(r1) = 1;
                        *G<u32>(r1 + 4) = r7;
                        *G<u32>(r6) = r1 + 8;
                        r2 = 1;
                        r3 = r1 + 8;
                    }
                }
            }
            t71 = *G<u32>(0x54cc90);
            t72 = *G<u32>(0x54cc94);
            r6 = 0x54cc90;
            r7 = 0x54cc94;
            r1 = t71;
            r0 = t72;
            if (t71 < t72) {
                *G<u32>(r1) = 0;
                *G<u32>(r1 + 4) = 0xf02cb;
                *G<u32>(r6) = r1 + 8;
                r3 = 0xf02cb;
                r2 = 0;
                r12 = r1 + 8;
            }
            t73 = *G<u32>(r4 + 0x414);
            t74 = *G<u32>(t73 + 4);
            t76 = (u32)sub_3147E4(0x2cc, ((t74 > 0x200) ? 0x200 : t74), *G<u32>(t73));
            t77 = *G<u32>(r7);
            t78 = *G<u32>(r6);
            r0 = t77;
            r1 = t78;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t78 < t77) {
                *G<u32>(r1) = 1;
                *G<u32>(r1 + 4) = 0xf02bf;
                *G<u32>(r6) = r1 + 8;
                r3 = 0xf02bf;
                r2 = 1;
                r12 = r1 + 8;
            }
            t79 = *G<u32>(r7);
            t80 = *G<u32>(r6);
            r0 = t79;
            r2 = t80;
            if (t80 < t79) {
                *G<u32>(r2) = 0;
                *G<u32>(r2 + 4) = 0xf02d5;
                *G<u32>(r6) = r2 + 8;
                r3 = 0xf02d5;
                r1 = 0;
                r12 = r2 + 8;
            }
            t81 = *G<u32>(r4 + 0x414);
            t82 = *G<u32>(t81 + 8);
            t84 = (u32)sub_3147E4(0x2d6, *G<u32>(t81 + 0xc), t82);
            r0 = t84;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t86 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t86;
    if ((t86 & 0x1000000) != 0) {
        t87 = *G<u32>(r5 + 8);
        r0 = t87;
        if ((t87 & 4) == 0) {
            r1 = *G<u32>(0x54cca8);
            r0 = 9;
        L_41fcc0:
            t89 = *G<u32>((r4 + (r0 << 2)) + 0x4e4);
            *G<u32>((r1 + (r0 << 2)) + 0x100c) = ~t89;
            cnd_41fcc0 = (r0 + 1) <= 0x10;
            r2 = ~t89;
            r3 = (r1 + (r0 << 2)) + 0x1000;
            r0 = r0 + 1;
            if (cnd_41fcc0) goto L_41fcc0;
        }
    }
    t91 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t91;
    if ((t91 & 0x600000) != 0) {
        t92 = *G<u32>(r5 + 8);
        r1 = t92;
        if ((t92 & 8) == 0) {
            t93 = *G<u8>(r4 + 0x424);
            r1 = t93;
            if (!((t93 == 0) || ((r0 & 0x400000) == 0))) {
                t94 = *G<u32>(r4 + 0x41c);
                t96 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t97 = *G<u32>((t96 + (((t94 << 5) - (t94 + (t94 << 1))) << 3)) + 0x34);
                r0 = t97;
                r1 = t96;
                r6 = 0;
                r2 = t94 + (t94 << 1);
                r7 = t96 + (((t94 << 5) - (t94 + (t94 << 1))) << 3);
                if (t97 > 0) {
                L_41fd38:
                    t98 = *G<u32>(r7 + 0x30);
                    t99 = (u32)sub_314700(0x290, 4, t98 + (r6 << 4));
                    t100 = *G<u32>(r7 + 0x34);
                    cnd_41fd38 = t100 > (r6 + 1);
                    r0 = t100;
                    r1 = 4;
                    r2 = t98 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_41fd38) goto L_41fd38;
                }
            }
            t102 = *G<u32>(*G<u32>(fr + 0x850));
            r0 = t102;
            if ((t102 & 0x200000) != 0) {
                t103 = *G<u32>(r4 + 0x418);
                t105 = *G<u32>(*G<u32>(r4 + 0x414) + 0x10);
                t106 = *G<u32>((t105 + (((t103 << 5) - (t103 + (t103 << 1))) << 3)) + 0x34);
                r0 = t106;
                r1 = t105;
                r6 = 0;
                r2 = t103 + (t103 << 1);
                r7 = t105 + (((t103 << 5) - (t103 + (t103 << 1))) << 3);
                if (t106 > 0) {
                L_41fd94:
                    t107 = *G<u32>(r7 + 0x30);
                    t108 = (u32)sub_314700(0x2c0, 4, t107 + (r6 << 4));
                    t109 = *G<u32>(r7 + 0x34);
                    cnd_41fd94 = t109 > (r6 + 1);
                    r0 = t109;
                    r1 = 4;
                    r2 = t107 + (r6 << 4);
                    r3 = 0;
                    r14 = 0;
                    r6 = r6 + 1;
                    if (cnd_41fd94) goto L_41fd94;
                }
            }
        }
    }
    t110 = *G<u32>(r5 + 8);
    r0 = t110;
    if ((t110 & 0x200) == 0) {
        t112 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t112;
        r1 = 0x8042;
        if ((t112 & 0x8042) != 0) {
            t113 = *G<u32>(0x54cca8);
            t114 = *G<u32>(t113 + 4);
            *G<u32>(fr + 0x64) = ((t114 != r4) ? 0 : ((t114 == r4) ? 1 : r3));
            *G<u32>(t113 + 4) = r4;
            *G<u8>(r5 + 0x81c) = 1;
            *G<u32>(fr + 0x6c) = 0;
            r0 = 1;
            r12 = 0;
            r2 = fr + 0x68;
            r6 = 0;
            r1 = t113;
            r7 = 0;
            r8 = 0xf;
            r10 = fr + 0x68;
            r3 = 0;
        L_41fe20:
            t115 = *G<u32>((r4 + ((r8 + (r8 << 1)) << 2)) + 0x358);
            r0 = r8 + (r8 << 1);
            r1 = t115;
            if ((t115 + 1) != 0) {
                t116 = *G<u8>((r5 + (r0 << 3)) + 0x46d);
                r0 = r5 + (r0 << 3);
                r1 = t116;
                if (t116 == 0) goto L_41fed4;
                t117 = *G<u32>(r0 + 0x468);
                if (t117 == 0) { *G<u8>(r5 + 0x81c) = ((t117 == 0) ? 0 : t117); }
                r0 = ((t117 == 0) ? 0 : t117);
                if (t117 != 0) {
                    t118 = *G<u32>((r5 + (r8 << 2)) + 0x6a4);
                    r0 = t118;
                    r3 = ((t118 > r3) ? t118 : r3);
                }
                *G<u32>(r10 + (r6 << 3)) = r8;
                r12 = r10 + (r6 << 3);
                if (r6 == 0) goto L_41ff00;
                t119 = *G<u32>(r2);
                t120 = *G<u32>((r5 + (r8 << 2)) + 0x6a4);
                t121 = *G<u32>((r5 + (t119 << 2)) + 0x6a4);
                if ((s32)t120 <= (s32)t121) { *G<u32>(r12 + 4) = r2; }
                r0 = t121;
                r1 = r5 + (r8 << 2);
                r9 = t120;
                r2 = (((s32)t120 <= (s32)t121) ? r12 : r2);
                if ((s32)t120 <= (s32)t121) goto L_41ff00;
                t122 = *G<u32>(r2 + 4);
                r0 = t122;
                r1 = r2;
                if (t122 == 0) goto L_41fef4;
            L_41feac:
                t124 = *G<u32>((r5 + (*G<u32>(r0) << 2)) + 0x6a4);
                r11 = t124;
                if ((s32)r9 > (s32)t124) goto L_41fee4;
                *G<u32>(r1 + 4) = r12;
                *G<u32>(r12 + 4) = r0;
                if (r0 != 0) goto L_41ff00;
                goto L_41fef4;
            L_41fed4:
                *G<u32>((fr + 0x18) + (r7 << 2)) = r8;
                r0 = fr + 0x18;
                r7 = r7 + 1;
                goto L_41ff04;
            L_41fee4:
                t125 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t125;
                if (t125 != 0) goto L_41feac;
            L_41fef4:
                *G<u32>(r1 + 4) = r12;
                *G<u32>(r12 + 4) = 0;
                r0 = 0;
            L_41ff00:
                r6 = r6 + 1;
            }
        L_41ff04:
            cnd_41ff04 = !((s32)(r8 - 1) < 0);
            r8 = r8 - 1;
            if (cnd_41ff04) goto L_41fe20;
            t126 = *G<u8>(r5 + 0x76c);
            r0 = t126;
            if (t126 == 0) {
                r0 = r6 + r7;
                if ((s32)(r6 + r7) <= (s32)0xc) goto L_41ff2c;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
        L_41ff2c:
            if (r6 != 0) {
                t128 = *G<u32>((r5 + (*G<u32>(r2) << 2)) + 0x6a4);
                *G<u32>(r5 + 0x6e4) = t128 & 0xfffffff0;
                t129 = *G<u8>(r5 + 0x81c);
                r0 = t128 & 0xfffffff0;
                r1 = t129;
                if (t129 == 0) goto L_41ff8c;
                t130 = *G<u8>(r5 + 0x19);
                r1 = t130;
                if (t130 == 0) {
                    t131 = *G<u32>(r5 + 0x6a0);
                    r1 = ((t131 <= r3) ? r3 : t131);
                    r0 = ((t131 < r0) ? t131 : r0);
                    r3 = ((t131 <= r3) ? r3 : t131);
                }
                cnd_41ff78 = (r3 - r0) < 0x10000000;
                r0 = r3 - r0;
                if (cnd_41ff78) goto L_41ff8c;
            }
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
        L_41ff8c:
            t132 = *G<u32>(r4 + 0x8f4);
            *G<u32>(fr + 0x58) = 1;
            if (t132 == r6) { t133 = *G<u32>(r4 + 0x938); }
            r0 = ((t132 == r6) ? t133 : 1);
            if (!((t132 != r6) || (((t132 == r6) ? t133 : 1) != r7))) {
                t134 = *G<u32>(r5 + 4);
                r0 = t134;
                if ((t134 & 0x200) == 0) {
                    r12 = *G<u32>(r4 + 0x870);
                    r1 = r2;
                    r0 = 0;
                    if ((s32)r6 > (s32)0) {
                    L_41ffc8:
                        t136 = *G<u32>(r1);
                        t137 = *G<u32>(r12);
                        r3 = t136;
                        r8 = t137;
                        if (t136 == t137) {
                            t138 = *G<u32>(r2);
                            t139 = *G<u32>(r4 + 0x874);
                            t140 = *G<u32>((r5 + (r3 << 2)) + 0x6a4);
                            t141 = *G<u32>((r4 + (r0 << 2)) + 0x874);
                            t142 = *G<u32>((r5 + (t138 << 2)) + 0x6a4);
                            r9 = t140 - t142;
                            r8 = r4 + (r0 << 2);
                            r10 = t140;
                            r11 = t141 - t139;
                            r14 = t141;
                            if ((t140 - t142) == (t141 - t139)) {
                                t143 = *G<u32>(r8 + 0x8b4);
                                t144 = *G<u32>((r5 + ((r3 + (r3 << 1)) << 3)) + 0x464);
                                r3 = r5 + ((r3 + (r3 << 1)) << 3);
                                r8 = t143;
                                r9 = t144;
                                if (t144 == t143) goto L_42002c;
                            }
                        }
                    L_420020:
                        *G<u32>(fr + 0x58) = 0;
                        r0 = 0;
                        goto L_4200ac;
                    L_42002c:
                        t145 = *G<u32>(r3 + 0x460);
                        r8 = (((t145 - 0x1400) == 1) ? 1 : (t145 - 0x1401));
                        if ((t145 - 0x1400) != 1) {
                            cnd_420040 = r8 == 1;
                            r8 = ((r8 == 1) ? 2 : r8);
                            if (!(cnd_420040)) {
                                r8 = ((r8 == 5) ? 3 : ((r8 != 5) ? 0 : r8));
                            }
                        }
                        t146 = *G<u32>(r3 + 0x45c);
                        if ((s32)r0 < (s32)8) { t147 = *G<u32>(r4 + 0x944); }
                        t148 = (((s32)r0 < (s32)8) ? lsrr((((s32)r0 < (s32)8) ? t147 : t146), (((s32)r0 < (s32)8) ? (r0 << 2) : ((0xfffffffc + (t146 << 2)) | r8))) : (((s32)r0 < (s32)8) ? (r0 << 2) : ((0xfffffffc + (t146 << 2)) | r8)));
                        if ((s32)r0 >= (s32)8) { t149 = *G<u32>(r4 + 0x948); }
                        t150 = (((s32)r0 >= (s32)8) ? ((((s32)r0 >= (s32)8) ? (r0 << 2) : (((s32)r0 < (s32)8) ? t147 : t146)) - 0x20) : (((s32)r0 >= (s32)8) ? (r0 << 2) : (((s32)r0 < (s32)8) ? t147 : t146)));
                        t151 = (((s32)r0 >= (s32)8) ? lsrr((((s32)r0 >= (s32)8) ? t149 : t148), t150) : (((s32)r0 >= (s32)8) ? t149 : t148));
                        cnd_420058 = (((0xfffffffc + (t146 << 2)) | r8) & 0xff) != (t151 & 0xf);
                        r9 = t150;
                        r3 = t151 & 0xf;
                        r8 = ((0xfffffffc + (t146 << 2)) | r8) & 0xff;
                        if (cnd_420058) goto L_420020;
                        t152 = *G<u32>(r1 + 4);
                        t153 = *G<u32>(r12 + 4);
                        cnd_420098 = (s32)(r0 + 1) < (s32)r6;
                        r1 = t152;
                        r12 = t153;
                        r0 = r0 + 1;
                        if (cnd_420098) goto L_41ffc8;
                    }
                L_4200ac:
                    r0 = 0;
                    r1 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r1);
                    if ((s32)r7 > (s32)0) {
                    L_4200bc:
                        t154 = *G<u32>(r1 + (r0 << 2));
                        t155 = *G<u32>((r4 + (r0 << 2)) + 0x8f8);
                        r12 = t155;
                        r3 = t154;
                        if (t154 != t155) goto L_420344;
                        cnd_4200d0 = (s32)(r0 + 1) < (s32)r7;
                        r0 = r0 + 1;
                        if (cnd_4200d0) goto L_4200bc;
                    }
                    t156 = *G<u32>(fr + 0x58);
                    if (t156 != 0) { t157 = *G<u8>(r5 + 0x81c); }
                    r0 = ((t156 != 0) ? t157 : t156);
                    if (!((t156 == 0) || (((t156 != 0) ? t157 : t156) == 0))) {
                        t158 = *G<u8>(r5 + 0x19);
                        t159 = *G<u32>(fr + 0x64);
                        if (t158 != 0) { t160 = *G<u32>(r5 + 0x6e4); }
                        r1 = t158;
                        r0 = t159;
                        r3 = ((t158 != 0) ? t160 : r3);
                        if (t158 == 0) {
                            t161 = *G<u32>(r5 + 0x6a0);
                            t162 = *G<u32>(r5 + 0x6e4);
                            r1 = t161;
                            r3 = (((s32)t161 < (s32)t162) ? (t161 & 0xfffffff0) : t162);
                        }
                        t163 = *G<u32>(r5 + 0x6e4);
                        if (t163 == r3) { t164 = *G<u8>(r4 + 0x425); }
                        r1 = ((t163 == r3) ? t164 : t163);
                        if (!((t163 != r3) || (((t163 == r3) ? t164 : t163) != 0))) {
                            t165 = *G<u32>(r2);
                            t166 = *G<u32>(r4 + 0x94c);
                            t167 = *G<u32>((r5 + (t165 << 2)) + 0x6a4);
                            r1 = t167 - r3;
                            r12 = t166;
                            if ((t167 - r3) == t166) goto L_4201a8;
                        }
                        t168 = *G<u32>(r2);
                        t169 = *G<u32>(r4 + 0x93c);
                        t170 = *G<u32>((r5 + (t168 << 2)) + 0x6a4);
                        r0 = t170;
                        r2 = t170 - r3;
                        r1 = 1;
                        if ((s32)t169 > (s32)1) {
                        L_420164:
                            t171 = *G<u32>(r4 + 0x94c);
                            t172 = *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 0x94c);
                            *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 0x94c) = (t172 - t171) + r2;
                            t173 = *G<u32>(r4 + 0x93c);
                            cnd_420164 = (s32)t173 > (s32)(r1 + 1);
                            r0 = t173;
                            r12 = (t172 - t171) + r2;
                            r1 = r1 + 1;
                            r8 = t172;
                            if (cnd_420164) goto L_420164;
                        }
                        *G<u32>(r4 + 0x94c) = r2;
                        t174 = *G<u32>(r5 + 0x6e4);
                        if (t174 == r3) { *G<u8>(r4 + 0x425) = ((t174 == r3) ? 0 : t174); }
                        r1 = ((t174 == r3) ? 0 : t174);
                        r0 = 0;
                    L_4201a8:
                        *G<u32>(r5 + 0x6e4) = r3;
                        *G<u32>(r4 + 0x940) = r3 >> 3;
                        r12 = r3 >> 3;
                        if (r0 != 0) {
                            t175 = *G<u32>(0x54cc94);
                            t176 = *G<u32>(0x54cc90);
                            r0 = t176;
                            r2 = 0x54cc90;
                            r1 = t175;
                            if (t176 >= t175) goto L_420bb0;
                            *G<u32>(r0 + 4) = 0xf0200;
                            *G<u32>(r0) = r12;
                            *G<u32>(r2) = r0 + 8;
                            r3 = 0xf0200;
                            r6 = r0 + 8;
                            goto L_420bb0;
                        }
                        t177 = *G<u32>(fr + 0x64);
                        r0 = t177;
                        if (t177 != 0) {
                            t178 = *G<u32>(r4 + 0x93c);
                            t179 = (u32)sub_314700(0x200, (t178 + (t178 << 1)) + 1, r4 + 0x940);
                            r0 = t179;
                            r2 = r4 + 0x940;
                            r1 = (t178 + (t178 << 1)) + 1;
                            r3 = 0;
                            r14 = 0;
                            goto L_420bb0;
                        }
                        t180 = (u32)sub_314700(0x200, 0x27, r4 + 0x940);
                        t181 = *G<u32>(0x54cc90);
                        t182 = *G<u32>(0x54cc94);
                        r2 = t181;
                        r1 = 0x54cc90;
                        r0 = t182;
                        r3 = 0x54cc94;
                        r14 = 0;
                        if (t181 < t182) {
                            t183 = *G<u32>(r4 + 0x9dc);
                            *G<u32>(r2) = t183;
                            *G<u32>(r2 + 4) = 0xf02bb;
                            *G<u32>(r1) = r2 + 8;
                            r8 = t183;
                            r12 = 0xf02bb;
                            r9 = r2 + 8;
                        }
                        t184 = *G<u32>(r1);
                        t185 = *G<u32>(r3);
                        r2 = t184;
                        r0 = t185;
                        if (t184 < t185) {
                            t186 = *G<u32>(r4 + 0x9e0);
                            *G<u32>(r2 + 4) = 0xf02bc;
                            *G<u32>(r2) = t186;
                            *G<u32>(r1) = r2 + 8;
                            r8 = 0xf02bc;
                            r12 = t186;
                            r9 = r2 + 8;
                        }
                        t187 = *G<u8>(r4 + 0x424);
                        r0 = t187;
                        if (t187 != 0) {
                            t188 = *G<u32>(r1);
                            t189 = *G<u32>(r3);
                            r12 = t188;
                            r0 = t189;
                            if (t188 < t189) {
                                t190 = *G<u32>(r4 + 0x9e4);
                                *G<u32>(r12 + 4) = 0xf028b;
                                *G<u32>(r12) = t190;
                                *G<u32>(r1) = r12 + 8;
                                r8 = 0xf028b;
                                r9 = t190;
                                r2 = r12 + 8;
                            }
                            t191 = *G<u32>(r3);
                            t192 = *G<u32>(r1);
                            r0 = t191;
                            r2 = t192;
                            if (t192 < t191) {
                                t193 = *G<u32>(r4 + 0x9e8);
                                *G<u32>(r2 + 4) = 0xf028c;
                                *G<u32>(r2) = t193;
                                *G<u32>(r1) = r2 + 8;
                                r3 = 0xf028c;
                                r12 = t193;
                                r8 = r2 + 8;
                            }
                        }
                        t194 = *G<u32>(r4 + 0x870);
                        *G<u32>(r5 + 0x824) = r6 + r7;
                        *G<u32>(r5 + 0x820) = r6;
                        r1 = t194;
                        r2 = r6 + r7;
                        r0 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_4202f8:
                            t195 = *G<u32>(r1);
                            *G<u32>((r5 + (r0 << 2)) + 0x828) = t195;
                            t196 = *G<u32>(r1 + 4);
                            cnd_4202f8 = (s32)r6 > (s32)(r0 + 1);
                            r3 = t195;
                            r2 = r5 + (r0 << 2);
                            r1 = t196;
                            r0 = r0 + 1;
                            if (cnd_4202f8) goto L_4202f8;
                        }
                        r1 = 0;
                        r12 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r12);
                        if ((s32)r7 <= (s32)0) goto L_420bb0;
                    L_420324:
                        t197 = *G<u32>(r12 + (r1 << 2));
                        *G<u32>((r5 + (r0 << 2)) + 0x828) = t197;
                        cnd_420324 = (s32)r7 > (s32)(r1 + 1);
                        r3 = t197;
                        r2 = r5 + (r0 << 2);
                        r1 = r1 + 1;
                        r0 = r0 + 1;
                        if (cnd_420324) goto L_420324;
                        goto L_420bb0;
                    }
                }
            }
        L_420344:
            r1 = r2;
            r0 = 0;
            r10 = (((s32)r6 > (s32)0) ? 0 : r10);
            r12 = (((s32)r6 > (s32)0) ? (r6 - 1) : r12);
            if ((s32)r6 > (s32)0) {
            L_42035c:
                *G<u32>((r4 + (r0 << 3)) + 0x7f0) = *G<u32>(r1);
                *G<u32>((r4 + (r0 << 2)) + 0x874) = *G<u32>((r5 + (*G<u32>(r1) << 2)) + 0x6a4);
                t201 = *G<u32>(r1);
                t202 = *G<u32>((r5 + ((t201 + (t201 << 1)) << 3)) + 0x464);
                *G<u32>((r4 + (r0 << 2)) + 0x8b4) = t202;
                if (r0 == r12) { *G<u32>((r4 + (r0 << 3)) + 0x7f4) = r10; }
                r9 = t202;
                r3 = r4 + (r0 << 3);
                r8 = r4 + (r0 << 2);
                if (r0 != r12) {
                    *G<u32>(r3 + 0x7f4) = r3 + 0x7f8;
                    t203 = *G<u32>(r1 + 4);
                    r8 = r3 + 0x7f8;
                    r1 = t203;
                }
                cnd_4203ac = (s32)(r0 + 1) < (s32)r6;
                r0 = r0 + 1;
                if (cnd_4203ac) goto L_42035c;
            }
            r0 = 0;
            r1 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r1);
            if ((s32)r7 > (s32)0) {
            L_4203c8:
                t204 = *G<u32>(r1 + (r0 << 2));
                *G<u32>((r4 + (r0 << 2)) + 0x8f8) = t204;
                cnd_4203c8 = (s32)r7 > (s32)(r0 + 1);
                r3 = t204;
                r12 = r4 + (r0 << 2);
                r0 = r0 + 1;
                if (cnd_4203c8) goto L_4203c8;
            }
            *G<u32>(r4 + 0x870) = r4 + 0x7f0;
            *G<u32>(r4 + 0x8f4) = r6;
            *G<u32>(r4 + 0x938) = r7;
            t205 = *G<u32>(r5 + 0x5d8);
            r0 = *G<u8>(r5 + 0x19);
            if (t205 == 0) goto L_420558;
            if (r0 == 0) goto L_420568;
        L_420408:
            t207 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t207 >> 3);
            *G<u8>(r4 + 0x425) = 0;
            r1 = (u32)((s32)t207 >> 3);
            r0 = 0;
        L_42041c:
            t208 = *G<u8>(r5 + 0x81c);
            r0 = t208;
            if (t208 == 0) goto L_4209bc;
            *G<u32>(fr + 0x108) = r5 + 0x458;
            *G<u32>(fr + 0xec) = r5 + 0x6a0;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(fr + 0x104) = r4 + 0x93c;
            *G<u32>(fr + 0xe8) = 0;
            *G<u32>(r4 + 0x93c) = 0;
            r0 = r4 + 0x94c;
            r12 = 0;
            r1 = 0;
            r3 = 1;
        L_420468:
            *G<u32>((r4 + (r3 << 2)) + 0x940) = 0;
            cnd_420468 = (s32)(r3 + 1) < (s32)0x27;
            r8 = r4 + (r3 << 2);
            r12 = 0;
            r3 = r3 + 1;
            if (cnd_420468) goto L_420468;
            *G<u32>(fr + 0x5c) = 1;
            r3 = 0;
            if ((s32)r6 <= (s32)0) goto L_420948;
            *G<u32>(fr + 0x110) = r4 + 0x948;
            *G<u32>(fr + 0x114) = r4 + 0x944;
            r12 = r4 + 0x944;
        L_4204ac:
            t209 = *G<u32>(fr + 0xec);
            t210 = *G<u32>(r2 + 4);
            t211 = *G<u32>(r2);
            t212 = *G<u32>(t209 + 0x44);
            *G<u32>(fr + 0x10c) = t210;
            t214 = *G<u32>((*G<u32>(fr + 0xec) + (t211 << 2)) + 4);
            t215 = *G<u32>((r5 + ((t211 + (t211 << 1)) << 3)) + 0x460);
            *G<u32>(fr + 0xf0) = t214 - t212;
            r12 = ((t215 == 0x1400) ? 1 : 0);
            r8 = (r5 + ((t211 + (t211 << 1)) << 3)) + 0x458;
            r11 = t214;
            r10 = 0;
            r9 = t214 - t212;
            r14 = t215;
            if (t215 != 0x1400) {
                r9 = r14 - 0x1401;
                r12 = (((r14 - 0x1400) == 1) ? (((r14 - 0x1400) == 1) ? 1 : r10) : r12);
                r10 = (((r14 - 0x1400) == 1) ? 1 : r10);
                if ((r14 - 0x1400) != 1) {
                    r12 = ((r9 == 1) ? ((r9 == 1) ? 2 : r10) : r12);
                    r10 = ((r9 == 1) ? 2 : r10);
                    if (r9 != 1) {
                        r10 = ((r9 == 5) ? 3 : r10);
                        r12 = ((r9 == 5) ? 4 : r12);
                    }
                }
            }
            t216 = *G<u32>(r8 + 4);
            r11 = t216;
            r9 = (0xfffffffc + (t216 << 2)) | r10;
            if ((s32)r3 >= (s32)8) goto L_420598;
            t217 = *G<u32>(r4 + 0x944);
            t218 = *G<u32>(fr + 0x114);
            r10 = t217 | lslr(r9, (r3 << 2));
            r11 = r3 << 2;
            r9 = t218;
            goto L_4205ac;
        L_420558:
            if (r0 == 0) { *G<u8>(r5 + 0x81c) = ((r0 == 0) ? 0 : r0); }
            cnd_420558 = r0 != 0;
            r0 = ((r0 == 0) ? 0 : r0);
            if (cnd_420558) goto L_420408;
        L_420568:
            t219 = *G<u32>(r5 + 0x6a0);
            t220 = *G<u32>(r5 + 0x6e4);
            if ((s32)t219 < (s32)t220) { *G<u32>(r5 + 0x6e4) = (((s32)t219 < (s32)t220) ? (t219 & 0xfffffff0) : t220); }
            *G<u8>(r4 + 0x425) = (((s32)t219 >= (s32)t220) ? 0 : (((s32)t219 < (s32)t220) ? 1 : t219));
            t221 = *G<u32>(r5 + 0x6e4);
            *G<u32>(r4 + 0x940) = (u32)((s32)t221 >> 3);
            r0 = (u32)((s32)t221 >> 3);
            r1 = (((s32)t219 < (s32)t220) ? (t219 & 0xfffffff0) : t220);
            goto L_42041c;
        L_420598:
            t222 = *G<u32>(r4 + 0x948);
            t223 = *G<u32>(fr + 0x110);
            r11 = (r3 << 2) - 0x20;
            r10 = t222 | lslr(r9, ((r3 << 2) - 0x20));
            r9 = t223;
        L_4205ac:
            *G<u32>(r9) = r10;
            t224 = *G<u32>(r8 + 0xc);
            r9 = t224;
            if (t224 == 0) goto L_420614;
            t225 = *G<u32>(fr + 0x5c);
            t226 = *G<u32>(r8 + 4);
            t227 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x5c) = ((r12 > t225) ? r12 : t225);
            *G<u32>(fr + 0x14) = (((t227 + r12) - 1) & ~(r12 - 1)) + (t226 * r12);
            r9 = (((t227 + r12) - 1) & ~(r12 - 1)) + (t226 * r12);
            r14 = t226;
            r10 = t227 + r12;
            r11 = r12 - 1;
            r12 = t226 * r12;
            if (r1 == 0) goto L_42065c;
            if (r1 >= 8) goto L_420688;
        L_420600:
            t228 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = t228 | lslr(r3, (r1 << 2));
            r2 = t228 | lslr(r3, (r1 << 2));
            r9 = r1 << 2;
            goto L_42069c;
        L_420614:
            t229 = *G<u32>(fr + 0xf0);
            t230 = *G<u32>(r8 + 4);
            *G<u32>(r0) = t229;
            t231 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = t231 | r3;
            t232 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = (0x10000000 | ((t230 * r12) << 0x10)) | t232;
            t233 = *G<u32>(r4 + 0x93c);
            t234 = *G<u32>(fr + 0x104);
            *G<u32>(t234) = t233 + 1;
            r2 = t234;
            r8 = t232;
            r9 = t231 | r3;
            r12 = t233 + 1;
            r0 = r0 + 0xc;
            goto L_420938;
        L_42065c:
            *G<u32>(r0) = *G<u32>(fr + 0xf0);
            t236 = *G<u32>(r2);
            t237 = *G<u32>(fr + 0xec);
            t238 = *G<u32>(r8 + 0xc);
            *G<u32>(fr + 0xe8) = t238;
            t239 = *G<u32>((t237 + (t236 << 2)) + 4);
            *G<u32>(fr + 0xfc) = t238 + t239;
            r9 = t239;
            r10 = t236;
            r2 = t238 + t239;
            goto L_420600;
        L_420688:
            t240 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = t240 | lslr(r3, ((r1 << 2) - 0x20));
            r9 = (r1 << 2) - 0x20;
            r2 = t240 | lslr(r3, ((r1 << 2) - 0x20));
        L_42069c:
            r2 = r3 + 1;
            r1 = r1 + 1;
            if ((r3 + 1) == r6) goto L_4207d4;
            t241 = *G<u32>(fr + 0x10c);
            t242 = *G<u32>(fr + 0xec);
            t243 = *G<u32>(fr + 0xf0);
            t244 = *G<u32>(t241);
            t245 = *G<u32>(t242 + 0x44);
            t246 = *G<u32>((t242 + (t244 << 2)) + 4);
            r2 = t244;
            r9 = t246;
            r11 = t243;
            r10 = t246 - t245;
            if ((t246 - t245) <= t243) goto L_4207d4;
            t247 = *G<u32>(fr + 0x108);
            t248 = *G<u32>(r8 + 0xc);
            t249 = *G<u32>((t247 + ((r2 + (r2 << 1)) << 3)) + 0xc);
            r11 = r2 + (r2 << 1);
            r8 = t248;
            r2 = t249;
            if (t248 != t249) goto L_4207d4;
            t250 = *G<u32>(fr + 0xfc);
            r2 = t250;
            if ((s32)r9 >= (s32)t250) goto L_4207d4;
            r14 = ((r1 != 0xc) ? 0 : r14);
            if (r1 == 0xc) goto L_4207d4;
        L_420708:
            t251 = *G<u32>(fr + 0xf0);
            t252 = ((((((r10 - t251) - r12) >> 2) & 3) != 0) ? 1 : ((((r10 - t251) - r12) >> 2) & 3));
            cnd_420708 = (t252 + ((((r10 - t251) - r12) >> 2) >> 2)) > (0xc - r1);
            r2 = ((r10 - t251) - r12) >> 2;
            r8 = t252 + ((((r10 - t251) - r12) >> 2) >> 2);
            r12 = 0xc - r1;
            if (cnd_420708) goto L_4208ec;
            if (r2 == 0) goto L_4208c0;
            t253 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x14) = ((t253 + 3) & 0xfffffffc) + (r2 << 2);
            r12 = ((t253 + 3) & 0xfffffffc) + (r2 << 2);
            if ((r2 & 3) == 0) goto L_42080c;
            if (r1 >= 8) goto L_4207e8;
            t254 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = t254 | lslr(((r2 & 3) + 0xb), (r1 << 2));
            r8 = t254;
            r12 = t254 | lslr(((r2 & 3) + 0xb), (r1 << 2));
            r9 = r1 << 2;
            goto L_420804;
        L_4207d4:
            t255 = *G<u32>(r0);
            t256 = *G<u32>(fr + 0xe8);
            r8 = t255;
            r2 = t256;
            r14 = 1;
            r10 = t255 + t256;
            goto L_420708;
        L_4207e8:
            t257 = *G<u32>(r0 + 8);
            *G<u32>(r0 + 8) = t257 | lslr(((r2 & 3) + 0xb), ((r1 << 2) - 0x20));
            r12 = t257 | lslr(((r2 & 3) + 0xb), ((r1 << 2) - 0x20));
            r9 = t257;
            r8 = r2 & 3;
            r10 = (r1 << 2) - 0x20;
        L_420804:
            r1 = r1 + 1;
            r2 = r2 & 0xfffffffc;
        L_42080c:
            r12 = ((((r2 + 0x80000001) < r2) && ((r2 + 0x80000001) != 0)) ? 0xf : r12);
            if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
            L_420818:
                if (r1 < 8) {
                    t258 = *G<u32>(r0 + 4);
                    *G<u32>(r0 + 4) = t258 | lslr(r12, (r1 << 2));
                    r9 = t258;
                    r8 = t258 | lslr(r12, (r1 << 2));
                } else {
                    t259 = *G<u32>(r0 + 8);
                    *G<u32>(r0 + 8) = t259 | lslr(r12, ((r1 << 2) - 0x20));
                    r8 = t259 | lslr(r12, ((r1 << 2) - 0x20));
                    r9 = t259;
                }
                cnd_420848 = r2 != 4;
                r2 = r2 - 4;
                r1 = r1 + 1;
                if (cnd_420848) goto L_420818;
            } else {
                t260 = *G<u32>(r0 + 4);
                *G<u32>(fr + 0x58) = (0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e);
                t261 = (s32)(0 - (u32)((s32)((0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
                r12 = 0 - (u32)((s32)((0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e)) >> 2);
                r8 = t260;
                r2 = (u32)((s32)((0xfffffffd - r2) + ((u32)((s32)(0xfffffffd - r2) >> 0x1f) >> 0x1e)) >> 2);
                if (t261 == 0) {
                    r9 = *G<u32>(r0 + 8);
                    r2 = 0;
                    r11 = 0xf;
                L_42088c:
                    t263 = (((r1 + r2) >= 8) ? (((r1 + r2) << 2) - 0x20) : ((r1 + r2) << 2));
                    cnd_42088c = r12 != 1;
                    r10 = lslr(r11, t263);
                    r8 = (((r1 + r2) < 8) ? (r8 | lslr(r11, t263)) : r8);
                    r9 = (((r1 + r2) >= 8) ? (r9 | lslr(r11, t263)) : r9);
                    r12 = r12 - 1;
                    r2 = r2 + 1;
                    if (cnd_42088c) goto L_42088c;
                    *G<u32>(r0 + 4) = r8;
                    *G<u32>(r0 + 8) = r9;
                    t264 = *G<u32>(fr + 0x58);
                    r2 = t264;
                    r1 = r1 - (u32)((s32)t264 >> 2);
                }
            }
        L_4208c0:
            if (r14 == 0) goto L_420938;
            t265 = *G<u32>(fr + 0x5c);
            t266 = *G<u32>(fr + 0x14);
            t267 = *G<u32>(fr + 0xe8);
            r2 = ((t266 + t265) - 1) & ~(t265 - 1);
            r12 = t267;
            if ((((t266 + t265) - 1) & ~(t265 - 1)) == t267) goto L_4208f8;
        L_4208ec:
            *G<u8>(r5 + 0x81c) = 0;
            r0 = 0;
            goto L_4209bc;
        L_4208f8:
            t268 = *G<u32>(fr + 0xe8);
            t269 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0x5c) = 1;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(r0 + 8) = ((t268 << 0x10) | (r1 << 0x1c)) | t269;
            t270 = *G<u32>(r4 + 0x93c);
            t271 = *G<u32>(fr + 0x104);
            *G<u32>(t271) = t270 + 1;
            r2 = t271;
            r12 = t270 + 1;
            r8 = t268 << 0x10;
            r0 = r0 + 0xc;
            r1 = 0;
        L_420938:
            t272 = *G<u32>(fr + 0x10c);
            cnd_420938 = (s32)(r3 + 1) < (s32)r6;
            r2 = t272;
            r3 = r3 + 1;
            if (cnd_420938) goto L_4204ac;
        L_420948:
            t273 = *G<u8>(r5 + 0x81c);
            r0 = t273;
            if (t273 != 0) {
                t274 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r4 + 0x800) : r1) + 0x148) : (((s32)r7 > (s32)0) ? (r4 + 0x800) : r1));
                r1 = t274;
                r0 = 0;
                r2 = (((s32)r7 > (s32)0) ? 0x10000 : r2);
                if ((s32)r7 > (s32)0) {
                L_42096c:
                    t275 = *G<u32>(r4 + 0x948);
                    *G<u32>(r1) = t275 | lslr(r2, (r0 + r6));
                    cnd_42096c = (s32)r7 > (s32)(r0 + 1);
                    r12 = r0 + r6;
                    r3 = t275 | lslr(r2, (r0 + r6));
                    r0 = r0 + 1;
                    if (cnd_42096c) goto L_42096c;
                }
                if (r6 != 0) {
                    t276 = *G<u32>(r4 + 0x948);
                    *G<u32>(r4 + 0x948) = t276 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r1 = t276 | (0xf0000000 + ((r6 + r7) << 0x1c));
                    r2 = 0xf0000000 + ((r6 + r7) << 0x1c);
                    r3 = 0xf0000000;
                }
                t277 = *G<u8>(r5 + 0x19);
                if (t277 == 0) { t278 = *G<u32>(r4 + 0x93c); }
                r0 = ((t277 == 0) ? t278 : t277);
                if ((t277 == 0) && (((t277 == 0) ? t278 : t277) == 0xc)) goto L_4208ec;
            }
        L_4209bc:
            *G<u32>(r5 + 0x820) = r6;
            *G<u32>(r5 + 0x824) = r6 + r7;
            t279 = *G<u32>(r4 + 0x870);
            *G<u32>(r4 + 0x9dc) = 0;
            *G<u32>(r4 + 0x9e0) = 0;
            *G<u32>(r4 + 0x9e4) = 0x76543210;
            *G<u32>(r4 + 0x9e8) = 0xfedcba98;
            r0 = 0;
            r8 = 0x76543210;
            r9 = 0xfedcba98;
            r1 = t279;
            r3 = 0;
            r2 = r4 + 0x9e0;
            r12 = r4 + 0x9dc;
            if ((s32)r6 > (s32)0) goto L_420a04;
            goto L_420a70;
        L_4209fc:
            if ((s32)r0 >= (s32)8) goto L_420a2c;
        L_420a04:
            t280 = *G<u32>(r1);
            t281 = *G<u32>(r4 + 0x9dc);
            t282 = *G<u32>((r4 + ((t280 + (t280 << 1)) << 2)) + 0x358);
            *G<u32>(r12) = t281 | lslr((t282 & 0xf), (r0 << 2));
            r3 = t281 | lslr((t282 & 0xf), (r0 << 2));
            r8 = t281;
            r9 = r0 << 2;
            goto L_420a54;
        L_420a2c:
            t283 = *G<u32>(r1);
            t284 = *G<u32>(r4 + 0x9e0);
            t285 = *G<u32>((r4 + ((t283 + (t283 << 1)) << 2)) + 0x358);
            *G<u32>(r2) = t284 | lslr((t285 & 0xf), ((r0 << 2) - 0x20));
            r3 = t284 | lslr((t285 & 0xf), ((r0 << 2) - 0x20));
            r9 = (r0 << 2) - 0x20;
            r8 = t284;
        L_420a54:
            t286 = *G<u32>(r1);
            *G<u32>((r5 + (r0 << 2)) + 0x828) = t286;
            t287 = *G<u32>(r1 + 4);
            cnd_420a54 = (s32)(r0 + 1) < (s32)r6;
            r3 = t286;
            r8 = r5 + (r0 << 2);
            r1 = t287;
            r0 = r0 + 1;
            if (cnd_420a54) goto L_4209fc;
        L_420a70:
            r1 = 0;
            r3 = (((s32)r7 > (s32)0) ? (fr + 0x18) : r3);
            if ((s32)r7 > (s32)0) {
            L_420a80:
                r6 = *G<u32>(r3 + (r1 << 2));
                if ((s32)r0 < (s32)8) {
                    t289 = *G<u32>(r4 + 0x9dc);
                    t290 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r12) = t289 | lslr((t290 & 0xf), (r0 << 2));
                    r6 = t289 | lslr((t290 & 0xf), (r0 << 2));
                    r8 = t289;
                    r9 = r0 << 2;
                } else {
                    t291 = *G<u32>(r4 + 0x9e0);
                    t292 = *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x358);
                    *G<u32>(r2) = t291 | lslr((t292 & 0xf), ((r0 << 2) - 0x20));
                    r9 = t292 & 0xf;
                    r10 = r6 + (r6 << 1);
                    r8 = t291;
                    r6 = t291 | lslr((t292 & 0xf), ((r0 << 2) - 0x20));
                }
                t293 = *G<u32>(r3 + (r1 << 2));
                *G<u32>((r5 + (r0 << 2)) + 0x828) = t293;
                cnd_420ad4 = (s32)(r1 + 1) < (s32)r7;
                r6 = t293;
                r8 = r5 + (r0 << 2);
                r1 = r1 + 1;
                r0 = r0 + 1;
                if (cnd_420ad4) goto L_420a80;
            }
            t294 = (u32)sub_314700(0x200, 0x27, r4 + 0x940);
            t295 = *G<u32>(0x54cc90);
            t296 = *G<u32>(0x54cc94);
            r2 = 0x54cc94;
            r1 = t296;
            r0 = 0x54cc90;
            r3 = 0;
            r12 = t295;
            r14 = 0;
            if (t295 < t296) {
                t297 = *G<u32>(r4 + 0x9dc);
                *G<u32>(r12 + 4) = 0xf02bb;
                *G<u32>(r12) = t297;
                *G<u32>(r0) = r12 + 8;
                r3 = 0xf02bb;
                r6 = t297;
                r7 = r12 + 8;
            }
            t298 = *G<u32>(r0);
            t299 = *G<u32>(r2);
            r12 = t298;
            r1 = t299;
            if (t298 < t299) {
                t300 = *G<u32>(r4 + 0x9e0);
                *G<u32>(r12 + 4) = 0xf02bc;
                *G<u32>(r12) = t300;
                *G<u32>(r0) = r12 + 8;
                r3 = 0xf02bc;
                r6 = t300;
                r7 = r12 + 8;
            }
            t301 = *G<u8>(r4 + 0x424);
            r1 = t301;
            if (t301 != 0) {
                t302 = *G<u32>(r0);
                t303 = *G<u32>(r2);
                r3 = t302;
                r1 = t303;
                if (t302 < t303) {
                    t304 = *G<u32>(r4 + 0x9e4);
                    *G<u32>(r3) = t304;
                    *G<u32>(r3 + 4) = 0xf028b;
                    *G<u32>(r0) = r3 + 8;
                    r6 = t304;
                    r12 = 0xf028b;
                    r7 = r3 + 8;
                }
                t305 = *G<u32>(r2);
                t306 = *G<u32>(r0);
                r1 = t305;
                r2 = t306;
                if (t306 < t305) {
                    t307 = *G<u32>(r4 + 0x9e8);
                    *G<u32>(r2 + 4) = 0xf028c;
                    *G<u32>(r2) = t307;
                    *G<u32>(r0) = r2 + 8;
                    r3 = 0xf028c;
                    r12 = t307;
                    r6 = r2 + 8;
                }
            }
        }
    L_420bb0:
        t308 = *G<u8>(r5 + 0x81c);
        r0 = t308;
        if (t308 != 0) {
            t310 = *G<u32>(*G<u32>(fr + 0x850));
            r0 = t310;
            r1 = 0x80c2;
            if ((t310 & 0x80c2) != 0) {
                t311 = *G<u32>(r5 + 0x824);
                t312 = *G<u32>(r5 + 0x820);
                r0 = t311;
                r2 = t312;
                if (t311 > t312) {
                    r8 = 0xf0232;
                    r0 = 0x54cc90;
                    r7 = 0xf0232 | (u32)((s32)r1 >> 6);
                    r11 = 0xf0232 + (u32)((s32)r1 >> 0xe);
                    r14 = (0xf0232 | (u32)((s32)r1 >> 6)) + (u32)((s32)r1 >> 0xe);
                    r1 = 0x54cc94;
                L_420bf8:
                    t313 = *G<u32>(r0);
                    t314 = *G<u32>((r5 + (r2 << 2)) + 0x828);
                    t315 = *G<u32>(r1);
                    r12 = t314;
                    r3 = t313;
                    r6 = t315;
                    if (t313 < t315) {
                        *G<u32>(r3) = r2;
                        *G<u32>(r3 + 4) = r8;
                        *G<u32>(r0) = r3 + 8;
                        r9 = r3 + 8;
                    }
                    t316 = *G<u32>(r0);
                    t317 = *G<u32>(r1);
                    r3 = t316;
                    r6 = t317;
                    if (t316 < t317) {
                        t318 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x398);
                        *G<u32>(r3 + 4) = r7;
                        *G<u32>(r3) = t318;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t318;
                        r10 = r3 + 8;
                    }
                    t319 = *G<u32>(r0);
                    t320 = *G<u32>(r1);
                    r3 = t319;
                    r6 = t320;
                    if (t319 < t320) {
                        t321 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x39c);
                        *G<u32>(r3) = t321;
                        *G<u32>(r3 + 4) = r11;
                        *G<u32>(r0) = r3 + 8;
                        r9 = t321;
                        r10 = r3 + 8;
                    }
                    t322 = *G<u32>(r1);
                    t323 = *G<u32>(r0);
                    r6 = t322;
                    r3 = t323;
                    if (t323 < t322) {
                        t324 = *G<u32>((r5 + ((r12 + (r12 << 1)) << 2)) + 0x3a0);
                        *G<u32>(r3) = t324;
                        *G<u32>(r3 + 4) = r14;
                        *G<u32>(r0) = r3 + 8;
                        r6 = t324;
                        r9 = r3 + 8;
                    }
                    t325 = *G<u32>(r5 + 0x824);
                    cnd_420c98 = t325 > (r2 + 1);
                    r3 = t325;
                    r2 = r2 + 1;
                    if (cnd_420c98) goto L_420bf8;
                }
            }
        }
    }
    t326 = *G<u32>(r5 + 4);
    r0 = t326;
    if (t326 != 0) {
        if ((r0 & 0x10) != 0) {
            *G<u32>(r4 + 0x1bc) = 0xffffffff;
            *G<u32>(r4 + 0x1b8) = 0xffffffff;
            *G<u32>(r4 + 0x1b4) = 0xffffffff;
            t327 = *G<u32>(0x54cd10);
            r3 = 0x54cd10;
            r7 = 0xffffffff;
            r1 = t327;
            r0 = 0;
            if (t327 != 0xbd) {
                t328 = *G<u32>(r3 - 0x68);
                r1 = 1;
                r12 = r4 + 0x426;
                r6 = t328;
            L_420cf4:
                t329 = *G<u32>(r3 + (r0 << 2));
                t330 = *G<u8>(t329 + r12);
                r2 = t329;
                r8 = t330;
                if (t330 != 0) {
                    *G<u32>(0x100c + (r6 + (r2 << 2))) = ~*G<u32>((r4 + (r2 << 2)) + 0x4e4);
                    t332 = *G<u32>(r3 + (r0 << 2));
                    t333 = *G<u32>((r4 + ((u32)((s32)t332 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t332 >> 5) << 2)) + 0x7d8) = t333 | lslr(r1, (t332 & 0x1f));
                    r8 = t333 | lslr(r1, (t332 & 0x1f));
                    r9 = t332 & 0x1f;
                    r2 = r4 + ((u32)((s32)t332 >> 5) << 2);
                    r10 = t333;
                }
                t334 = *G<u32>(r3 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r2 = t334;
                if (t334 != 0xbd) goto L_420cf4;
            }
            t335 = *G<u8>(r4 + 0x424);
            r0 = t335;
            if (t335 != 0) {
                *G<u32>(r4 + 0x350) = r7;
                *G<u32>(r4 + 0x34c) = r7;
                *G<u32>(r4 + 0x348) = r7;
                t336 = *G<u32>(0x54cd28);
                r3 = 0x54cd28;
                r0 = t336;
                r1 = 0;
                if (t336 != 0xbd) {
                    t337 = *G<u32>(r3 - 0x80);
                    r0 = r3 - 0x88;
                    r2 = r4 + 0x426;
                    r12 = t337;
                    r6 = 1;
                L_420d88:
                    t338 = *G<u32>(r3 + (r1 << 2));
                    t339 = *G<u8>(t338 + r2);
                    r0 = t338;
                    r7 = t339;
                    if (t339 != 0) {
                        *G<u32>(0x100c + (r12 + (r0 << 2))) = ~*G<u32>((r4 + (r0 << 2)) + 0x4e4);
                        t341 = *G<u32>(r3 + (r1 << 2));
                        t342 = *G<u32>((r4 + ((u32)((s32)t341 >> 5) << 2)) + 0x7d8);
                        *G<u32>((r4 + ((u32)((s32)t341 >> 5) << 2)) + 0x7d8) = t342 | lslr(r6, (t341 & 0x1f));
                        r7 = t342 | lslr(r6, (t341 & 0x1f));
                        r8 = t342;
                        r0 = r4 + ((u32)((s32)t341 >> 5) << 2);
                    }
                    t343 = *G<u32>(r3 + ((r1 + 1) << 2));
                    r1 = r1 + 1;
                    r0 = t343;
                    if (t343 != 0xbd) goto L_420d88;
                }
            }
        }
        t344 = *G<u32>(r5 + 4);
        r0 = t344;
        if ((t344 & 0x20) != 0) {
            t345 = *G<u32>(0x54cd40);
            r2 = 0x54cd40;
            r0 = 0;
            r1 = t345;
            if (t345 != 0xbd) {
                t346 = *G<u32>(r2 - 0x98);
                r1 = r4 + 0x426;
                r12 = 1;
                r3 = t346;
            L_420e10:
                t347 = *G<u32>(r2 + (r0 << 2));
                t348 = *G<u8>(t347 + r1);
                r6 = t347;
                r7 = t348;
                if (t348 != 0) {
                    *G<u32>(0x100c + (r3 + (r6 << 2))) = ~*G<u32>((r4 + (r6 << 2)) + 0x4e4);
                    t350 = *G<u32>(r2 + (r0 << 2));
                    t351 = *G<u32>((r4 + ((u32)((s32)t350 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t350 >> 5) << 2)) + 0x7d8) = t351 | lslr(r12, (t350 & 0x1f));
                    r7 = t351 | lslr(r12, (t350 & 0x1f));
                    r8 = t351;
                    r6 = r4 + ((u32)((s32)t350 >> 5) << 2);
                }
                t352 = *G<u32>(r2 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r6 = t352;
                if (t352 != 0xbd) goto L_420e10;
            }
        }
        t353 = *G<u32>(r5 + 4);
        r0 = t353;
        if ((t353 & 2) != 0) {
            t354 = *G<u32>(0x54ccb0);
            r12 = 0x54ccb0;
            r0 = 0;
            r1 = t354;
            if (t354 != 0xbd) {
                t355 = *G<u32>(r12 - 8);
                r1 = r12 - 0x10;
                r3 = r4 + 0x426;
                r2 = t355;
                r7 = 1;
            L_420e98:
                t356 = *G<u32>(r12 + (r0 << 2));
                t357 = *G<u8>(t356 + r3);
                r1 = t356;
                r6 = t357;
                if (t357 != 0) {
                    *G<u32>(0x100c + (r2 + (r1 << 2))) = ~*G<u32>((r4 + (r1 << 2)) + 0x4e4);
                    t359 = *G<u32>(r12 + (r0 << 2));
                    t360 = *G<u32>((r4 + ((u32)((s32)t359 >> 5) << 2)) + 0x7d8);
                    *G<u32>((r4 + ((u32)((s32)t359 >> 5) << 2)) + 0x7d8) = t360 | lslr(r7, (t359 & 0x1f));
                    r6 = t360 | lslr(r7, (t359 & 0x1f));
                    r8 = t360;
                    r1 = r4 + ((u32)((s32)t359 >> 5) << 2);
                }
                t361 = *G<u32>(r12 + ((r0 + 1) << 2));
                r0 = r0 + 1;
                r1 = t361;
                if (t361 != 0xbd) goto L_420e98;
            }
        }
    }
    t362 = *G<u32>(r5 + 8);
    r0 = t362;
    if ((t362 & 0x10) == 0) {
        t363 = *G<u32>(r4 + 0x1b4);
        if (t363 == 0) { t364 = *G<u32>(r4 + 0x1b8); }
        r0 = ((t363 == 0) ? t364 : t363);
        if (!((t363 != 0) || (((t363 == 0) ? t364 : t363) != 0))) {
            t365 = *G<u32>(r4 + 0x1bc);
            if (t365 == 0) { t366 = *G<u32>(r4 + 0x348); }
            r0 = ((t365 == 0) ? t366 : t365);
            if (!((t365 != 0) || (((t365 == 0) ? t366 : t365) != 0))) {
                t367 = *G<u32>(r4 + 0x34c);
                if (t367 == 0) { t368 = *G<u32>(r4 + 0x350); }
                r0 = ((t367 == 0) ? t368 : t367);
                if ((t367 == 0) && (((t367 == 0) ? t368 : t367) == 0)) goto L_421250;
            }
        }
        t369 = *G<u32>(r4 + 0x1c0);
        r9 = t369;
        if (t369 != 0) {
            t370 = *G<u32>(r4 + 0x348);
            if (t370 == 0) { t371 = *G<u32>(r4 + 0x34c); }
            if ((t370 == 0) && (((t370 == 0) ? t371 : r1) == 0)) { t372 = *G<u32>(r4 + 0x350); }
            t373 = (((t370 == 0) && (((t370 == 0) ? t371 : r1) == 0)) ? t372 : ((t370 == 0) ? t371 : r1));
            cnd_420f40 = ((t370 == 0) && (((t370 == 0) ? t371 : r1) == 0)) && (t373 == 0);
            r0 = t370;
            r1 = t373;
            if (!(cnd_420f40)) {
                r2 = 0;
                r8 = 1;
                r10 = 0;
                r12 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_420f78:
                    t374 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    t375 = ((lsrr(t374, (r6 & 0x1f)) == 0) ? (((lsrr(t374, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t374, (r6 & 0x1f))) + 0x20) : r6);
                    t376 = r4 + ((((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375) >> 5) << 2);
                    t377 = *G<u32>(t376 + 0x348);
                    t378 = (t377 & lslr(r8, (((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375) & 0x1f))) == 0;
                    r0 = ((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375) & 0x1f;
                    r1 = t377;
                    r6 = ((lsrr(t374, (r6 & 0x1f)) != 0) ? (t375 + 1) : t375);
                    if (t378 != 0) goto L_420f78;
                }
                t379 = *G<u32>(r4 + 0x344);
                r0 = t379;
                if (t379 > r6) {
                L_420fbc:
                    t380 = *G<u32>((r4 + (r6 << 2)) + 0x1c4);
                    r0 = r4 + (r6 << 2);
                    r7 = t380;
                    if (r2 != 0) {
                        cnd_420fcc = (r7 - r10) == r12;
                        r0 = r7 - r10;
                        r12 = (((r7 - r10) == r12) ? (r12 + 1) : r12);
                        if (cnd_420fcc) goto L_421028;
                        t381 = *G<u32>(0x54cc94);
                        t382 = *G<u32>(0x54cc90);
                        fl_420fdca = t382;
                        fl_420fdcb = t381;
                        r0 = t382;
                        r3 = 0x54cc90;
                        r1 = t381;
                        if (t382 < t381) {
                            *G<u32>(r0 + 4) = 0xf0290;
                            *G<u32>(r0) = r10 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_420ff4a = fl_420fdca;
                            fl_420ff4b = fl_420fdcb;
                            r14 = r3;
                            r11 = r10 | 0x80000000;
                            r3 = 0xf0290;
                            r10 = r0 + 8;
                        }
                        t383 = (u32)sub_3147E4(0x291, r12 << 2, r2);
                        r0 = t383;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r10 = r7;
                    r12 = 1;
                    r2 = r9 + (r6 << 4);
                L_421028:
                    r3 = *G<u32>(r4 + 0x344);
                    r6 = r6 + 1;
                L_421030:
                    t385 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x348);
                    r1 = r6 & 0x1f;
                    r0 = t385;
                    if ((t385 & lslr(r8, (r6 & 0x1f))) == 0) {
                        goto L_421060;
                    L_42104c:
                        t386 = ((lsrr(r0, r1) == 0) ? (((lsrr(r0, r1) == 0) ? (r6 & 0xffffffe0) : lsrr(r0, r1)) + 0x20) : r6);
                        sv_42104c_r0 = ((lsrr(r0, r1) == 0) ? (r6 & 0xffffffe0) : lsrr(r0, r1));
                        r6 = ((lsrr(r0, r1) != 0) ? (t386 + 1) : t386);
                        r0 = sv_42104c_r0;
                        goto L_421030;
                    L_421060:
                        if (r3 > r6) goto L_42104c;
                    }
                    if (r3 > r6) goto L_420fbc;
                    if (r2 != 0) {
                        t387 = *G<u32>(0x54cc90);
                        t388 = *G<u32>(0x54cc94);
                        r6 = 0x54cc90;
                        r0 = t388;
                        r1 = t387;
                        if (t387 < t388) {
                            *G<u32>(r1 + 4) = 0xf0290;
                            *G<u32>(r1) = r10 | 0x80000000;
                            *G<u32>(r6) = r1 + 8;
                            r0 = 0xf0290;
                            r8 = r10 | 0x80000000;
                            r7 = r1 + 8;
                        }
                        t389 = (u32)sub_3147E4(0x291, r12 << 2, r2);
                        r0 = t389;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t390 = *G<u32>(r4 + 0x2c);
        r9 = t390;
        if (t390 != 0) {
            t391 = *G<u32>(r4 + 0x1b4);
            if (t391 == 0) { t392 = *G<u32>(r4 + 0x1b8); }
            if ((t391 == 0) && (((t391 == 0) ? t392 : r1) == 0)) { t393 = *G<u32>(r4 + 0x1bc); }
            t394 = (((t391 == 0) && (((t391 == 0) ? t392 : r1) == 0)) ? t393 : ((t391 == 0) ? t392 : r1));
            cnd_4210c0 = ((t391 == 0) && (((t391 == 0) ? t392 : r1) == 0)) && (t394 == 0);
            r0 = t391;
            r1 = t394;
            if (!(cnd_4210c0)) {
                r2 = 0;
                r8 = 1;
                r10 = 0;
                r12 = 0;
                r6 = 0;
                if ((r0 & 1) == 0) {
                L_4210f8:
                    t395 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    t396 = ((lsrr(t395, (r6 & 0x1f)) == 0) ? (((lsrr(t395, (r6 & 0x1f)) == 0) ? (r6 & 0xffffffe0) : lsrr(t395, (r6 & 0x1f))) + 0x20) : r6);
                    t397 = r4 + ((((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396) >> 5) << 2);
                    t398 = *G<u32>(t397 + 0x1b4);
                    t399 = (t398 & lslr(r8, (((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396) & 0x1f))) == 0;
                    r0 = t398;
                    r1 = ((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396) & 0x1f;
                    r6 = ((lsrr(t395, (r6 & 0x1f)) != 0) ? (t396 + 1) : t396);
                    if (t399 != 0) goto L_4210f8;
                }
                t400 = *G<u32>(r4 + 0x1b0);
                r0 = t400;
                if (t400 > r6) {
                L_42113c:
                    t401 = *G<u32>((r4 + (r6 << 2)) + 0x30);
                    r0 = r4 + (r6 << 2);
                    r7 = t401;
                    if (r2 != 0) {
                        cnd_42114c = (r7 - r10) == r12;
                        r0 = r7 - r10;
                        r12 = (((r7 - r10) == r12) ? (r12 + 1) : r12);
                        if (cnd_42114c) goto L_4211a8;
                        t402 = *G<u32>(0x54cc94);
                        t403 = *G<u32>(0x54cc90);
                        fl_42115ca = t403;
                        fl_42115cb = t402;
                        r0 = t403;
                        r3 = 0x54cc90;
                        r1 = t402;
                        if (t403 < t402) {
                            *G<u32>(r0 + 4) = 0xf02c0;
                            *G<u32>(r0) = r10 | 0x80000000;
                            *G<u32>(r3) = r0 + 8;
                            fl_421174a = fl_42115ca;
                            fl_421174b = fl_42115cb;
                            r14 = r3;
                            r11 = r10 | 0x80000000;
                            r3 = 0xf02c0;
                            r10 = r0 + 8;
                        }
                        t404 = (u32)sub_3147E4(0x2c1, r12 << 2, r2);
                        r0 = t404;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r10 = r7;
                    r12 = 1;
                    r2 = r9 + (r6 << 4);
                L_4211a8:
                    r3 = *G<u32>(r4 + 0x1b0);
                    r6 = r6 + 1;
                L_4211b0:
                    t406 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x1b4);
                    r0 = r6 & 0x1f;
                    r1 = t406;
                    if ((t406 & lslr(r8, (r6 & 0x1f))) == 0) {
                        goto L_4211e0;
                    L_4211cc:
                        t407 = ((lsrr(r1, r0) == 0) ? (((lsrr(r1, r0) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r0)) + 0x20) : r6);
                        sv_4211cc_r0 = ((lsrr(r1, r0) == 0) ? (r6 & 0xffffffe0) : lsrr(r1, r0));
                        r6 = ((lsrr(r1, r0) != 0) ? (t407 + 1) : t407);
                        r0 = sv_4211cc_r0;
                        goto L_4211b0;
                    L_4211e0:
                        if (r3 > r6) goto L_4211cc;
                    }
                    if (r3 > r6) goto L_42113c;
                    if (r2 != 0) {
                        t408 = *G<u32>(0x54cc90);
                        t409 = *G<u32>(0x54cc94);
                        fl_4211f8a = t408;
                        fl_4211f8b = t409;
                        r6 = 0x54cc90;
                        r0 = t409;
                        r3 = t408;
                        if (t408 < t409) {
                            *G<u32>(r3 + 4) = 0xf02c0;
                            *G<u32>(r3) = r10 | 0x80000000;
                            *G<u32>(r6) = r3 + 8;
                            r1 = 0xf02c0;
                            r8 = r10 | 0x80000000;
                            r7 = r3 + 8;
                        }
                        t410 = (u32)sub_3147E4(0x2c1, r12 << 2, r2);
                        r0 = t410;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        *G<u32>(r4 + 0x1b4) = 0;
        *G<u32>(r4 + 0x1b8) = 0;
        *G<u32>(r4 + 0x1bc) = 0;
        *G<u32>(r4 + 0x348) = 0;
        *G<u32>(r4 + 0x34c) = 0;
        *G<u32>(r4 + 0x350) = 0;
        r0 = 0;
    }
L_421250:
    t412 = *G<u32>(*G<u32>(fr + 0x850));
    r0 = t412;
    f17 = 0.0f;
    if ((t412 & 4) != 0) {
        t413 = *G<u32>(r5 + 8);
        r0 = t413;
        if ((t413 & 0x400) == 0) {
            t414 = *G<float>(r4 + 0xe4c);
            if (t414 == f17) { t415 = *G<float>(((t414 == f17) ? (r5 + 0x4c) : (r4 + 0xc00))); }
            if (t414 == f17) { t416 = *G<float>(((t414 == f17) ? (r5 + 0x4c) : (r4 + 0xc00)) + 4); }
            t417 = *G<u8>(r5 + 0x54);
            t418 = ((t414 == f17) ? (((t414 != f17) ? f17 : ((t414 == f17) ? t415 : f0)) - ((t414 == f17) ? t416 : ((t414 != f17) ? -t414 : t414))) : ((t414 == f17) ? t416 : ((t414 != f17) ? -t414 : t414)));
            if (t417 != 0) { t419 = *G<float>(r5 + 0x44); }
            t420 = (t417 == 0) || ((t417 != 0) ? (((t417 != 0) ? t419 : f2) == f17) : (t414 == f17));
            r0 = t417;
            f1 = t418;
            f0 = ((t414 != f17) ? f17 : ((t414 == f17) ? t415 : f0));
            f2 = ((t417 != 0) ? t419 : f2);
            if (t420 == 0) {
                t421 = *G<u32>(r5 + 0x68c);
                r0 = t421;
                f0 = f0 + f2 * ((t421 == 0) ? 1.5259021893143654e-05f : ((t421 != 0) ? 5.960465188081798e-08f : f3));
                f3 = ((t421 == 0) ? 1.5259021893143654e-05f : ((t421 != 0) ? 5.960465188081798e-08f : f3));
            }
            r0 = f2u(f1);
            r1 = f2u(f1) & 0x7fffffff;
            if ((f2u(f1) & 0x7fffffff) != 0) {
                r1 = ((r0 << 1) >> 0x18) - 0x40;
            }
            t422 = (((s32)r1 >= (s32)0) ? ((((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1) | ((r0 >> 0x1f) << 0x17)) : (r0 >> 0x1f));
            t423 = ((f0 == f17) ? 0 : (((s32)r1 >= (s32)0) ? (((r0 << 9) >> 0x10) | (r1 << 0x10)) : r1));
            r2 = (r0 << 9) >> 0x10;
            r0 = (((s32)r1 < (s32)0) ? (t422 << 0x17) : t422);
            r1 = t423;
            if (f0 != f17) {
                r1 = f2u(f0);
                r2 = f2u(f0) & 0x7fffffff;
                if ((f2u(f0) & 0x7fffffff) != 0) {
                    r2 = ((r1 << 1) >> 0x18) - 0x40;
                }
                t424 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r2 << 0x10)) : r2) | ((r1 >> 0x1f) << 0x17)) : (r1 >> 0x1f));
                r3 = (r1 << 9) >> 0x10;
                sv_42131c_r1 = (((s32)r2 < (s32)0) ? (t424 << 0x17) : t424);
                r2 = (((s32)r2 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r2 << 0x10)) : r2);
                r1 = sv_42131c_r1;
            }
            t425 = *G<u8>(r4 + 0x43d);
            *G<u8>(r4 + 0x43d) = t425 | 0xf;
            t426 = *G<u8>(r5 + 0xc);
            r3 = t425 | 0xf;
            r2 = t426;
            if (t426 != 0) {
                *G<u32>(r4 + 0x540) = r0;
                t427 = *G<u32>(r4 + 0x7d8);
                *G<u32>(r4 + 0x7d8) = t427 | 0x800000;
                t428 = *G<u32>(0x54cca8);
                *G<u32>(t428 + 0x1068) = ~r0;
                r3 = t427 | 0x800000;
                r2 = ~r0;
                r0 = t428 + 0x1000;
            } else {
                t429 = *G<u32>(r4 + 0x540);
                r2 = t429;
                if (t429 != r0) {
                    *G<u32>(r4 + 0x540) = r0;
                    t430 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t430 | 0x800000;
                    r2 = t430 | 0x800000;
                }
            }
            t431 = *G<u8>(r4 + 0x43e);
            *G<u8>(r4 + 0x43e) = t431 | 0xf;
            t432 = *G<u8>(r5 + 0xc);
            r2 = t431 | 0xf;
            r0 = t432;
            if (t432 != 0) {
                *G<u32>(r4 + 0x544) = r1;
                t433 = *G<u32>(r4 + 0x7d8);
                *G<u32>(r4 + 0x7d8) = t433 | 0x1000000;
                t434 = *G<u32>(0x54cca8);
                *G<u32>(t434 + 0x106c) = ~r1;
                r2 = t433 | 0x1000000;
                r0 = t434 + 0x1000;
                r1 = ~r1;
            } else {
                t435 = *G<u32>(r4 + 0x544);
                r0 = t435;
                if (t435 != r1) {
                    *G<u32>(r4 + 0x544) = r1;
                    t436 = *G<u32>(r4 + 0x7d8);
                    *G<u32>(r4 + 0x7d8) = t436 | 0x1000000;
                    r1 = t436 | 0x1000000;
                }
            }
        }
    }
    t437 = *G<u32>(r4 + 0x624);
    r1 = t437;
    r0 = 7 & ~t437;
    if ((7 & ~t437) == 0) {
        t438 = *G<u8>(r4 + 0xe74);
        r0 = 0x54cca0;
        if (t438 != 0) {
            t439 = *G<u32>(r4 + 0x630);
            t440 = *G<u32>(r0 + 8);
            *G<u32>(t440 + 0x1158) = t439;
            r1 = *G<u32>(r4 + 0x7e0) & 0xfff7ffff;
            r2 = t440 + 0x1000;
            r0 = r4 + 0x7e0;
        } else {
            t442 = *G<u32>(r0 + 8);
            *G<u32>(t442 + 0x1158) = ~*G<u32>(r4 + 0x630);
            r1 = *G<u32>(r4 + 0x7e0) | 0x80000;
            r0 = r4 + 0x7e0;
        }
        *G<u32>(r0) = r1;
    }
    t445 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x18) = 0;
    r0 = t445;
    r6 = 0;
    r7 = 0;
    if (t445 != 0) {
        cnd_421474 = (r0 & 0x20) == 0;
        r3 = (((r0 & 0x20) != 0) ? 0x5fc618 : r3);
        r0 = (((r0 & 0x20) != 0) ? 0 : r0);
        if (!(cnd_421474)) {
        L_421484:
            t446 = *G<u32>(r3 + (r0 << 2));
            t447 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
            *G<u32>((r4 + (r0 << 2)) + 0x7d8) = t447 & ~t446;
            cnd_421484 = (s32)(r0 + 1) < (s32)6;
            r1 = r4 + (r0 << 2);
            r2 = t447 & ~t446;
            r12 = t447;
            r0 = r0 + 1;
            if (cnd_421484) goto L_421484;
        }
        t448 = *G<u32>(r5 + 8);
        r0 = (((t448 & 2) != 0) ? 0 : t448);
        r2 = (((t448 & 2) != 0) ? 0x5fc5e8 : r2);
        if ((t448 & 2) != 0) {
        L_4214b8:
            t449 = *G<u32>(r2 + (r0 << 2));
            t450 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
            *G<u32>((r4 + (r0 << 2)) + 0x7d8) = t450 & ~t449;
            cnd_4214b8 = (s32)(r0 + 1) < (s32)6;
            r1 = r4 + (r0 << 2);
            r3 = t450 & ~t449;
            r12 = t450;
            r0 = r0 + 1;
            if (cnd_4214b8) goto L_4214b8;
        }
        t451 = *G<u32>(r5 + 8);
        r0 = (((t451 & 0x10) != 0) ? 0 : t451);
        r2 = (((t451 & 0x10) != 0) ? 0x5fc600 : r2);
        if ((t451 & 0x10) != 0) {
        L_4214ec:
            t452 = *G<u32>(r2 + (r0 << 2));
            t453 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
            *G<u32>((r4 + (r0 << 2)) + 0x7d8) = t453 & ~t452;
            cnd_4214ec = (s32)(r0 + 1) < (s32)6;
            r1 = r4 + (r0 << 2);
            r12 = t452;
            r3 = t453 & ~t452;
            r0 = r0 + 1;
            if (cnd_4214ec) goto L_4214ec;
        }
    }
    t454 = *G<u32>(r4 + 0x590);
    r0 = t454;
    if ((t454 & 1) != 0) {
        t455 = *G<u32>(r5 + 8);
        r0 = t455 & 0x20;
        if ((t455 & 0x20) == 0) {
        L_421524:
            t456 = *G<u8>((r4 + (((r0 << 3) - r0) << 4)) + 0xa20);
            r1 = t456;
            if (t456 == 0) {
                cnd_421538 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_421538) goto L_421524;
            }
            if (r0 == 8) {
                *G<u32>(r4 + 0x7e0) = *G<u32>(r4 + 0x7e0) & 0xfffffff;
                t458 = *G<u32>(0x54cca8);
                *G<u32>(t458 + 0x117c) = 0;
                *G<u32>(t458 + 0x1180) = 0;
                *G<u32>(t458 + 0x1184) = 0;
                *G<u32>(t458 + 0x1188) = 0;
                t459 = (u32)sub_30EBF8(0x140, 4, 0);
                t460 = *G<u32>(r4 + 0x7bc);
                *G<u32>(fr + 0x100) = 1;
                r1 = 1;
                r8 = 0x54cca0;
                r0 = t460;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t460 & 0xf0) != 0) {
                    *G<u32>(r4 + 0x7ec) = *G<u32>(r4 + 0x7ec) & 0xffbfffff;
                    *G<u32>(*G<u32>(r8 + 8) + 0x12e4) = r0 & 0xffffff0f;
                    r2 = r0 & 0xffffff0f;
                    r1 = 0x54cc90;
                    r0 = 0x54cc94;
                    goto L_421610;
                L_421610:
                    t463 = *G<u32>(r1);
                    t464 = *G<u32>(r0);
                    r3 = t463;
                    r0 = t464;
                    if (t464 > t463) {
                        *G<u32>(r3) = r2;
                        *G<u32>(r3 + 4) = 0xf01c3;
                        *G<u32>(r1) = r3 + 8;
                        r12 = 0xf01c3;
                        r8 = r3 + 8;
                    }
                }
            }
        }
    }
    r0 = 0;
L_421634:
    t465 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
    r1 = t465;
    if (t465 != 0) {
        r0 = 0;
        r2 = 1;
    L_42164c:
        cnd_42164c = (r1 & lslr(r2, r0)) == 0;
        r0 = (((r1 & lslr(r2, r0)) == 0) ? (r0 + 1) : r0);
        if (cnd_42164c) goto L_42164c;
        r6 = r6 + r0;
    } else {
        cnd_421660 = (s32)(r0 + 1) <= (s32)5;
        r0 = r0 + 1;
        r6 = r6 + 0x20;
        if (cnd_421660) goto L_421634;
    }
    if (r6 < 0xbd) {
    L_421678:
        t466 = *G<u8>((r4 + r6) + 0x426);
        t467 = *G<u32>(0x54cca8);
        t468 = *G<u32>(0x5fc2f4 + (r6 << 2));
        r0 = t467 + (r6 << 2);
        r1 = t467;
        r8 = t466;
        r2 = r4 + (r6 << 2);
        r11 = (r4 + (r6 << 2)) + 0x4e4;
        r9 = t468;
        r10 = (t467 + (r6 << 2)) + 0x100c;
        if (t466 != 0) {
            t469 = *G<u32>(r11);
            t470 = *G<u32>(r10);
            r1 = t469;
            r0 = t470;
            if (t469 != t470) {
                if (r8 != 0xf) {
                    if (r7 != 0) {
                        t471 = *G<u32>(fr + 0x10);
                        t472 = *G<u32>(fr + 0x18);
                        t473 = (u32)sub_314700(t471, t472, r7);
                        r0 = t473;
                        r1 = t472;
                        r2 = r7;
                        r3 = 0;
                        r14 = 0;
                        r7 = 0;
                    }
                    t474 = *G<u32>(0x54cc90);
                    t475 = *G<u32>(0x54cc94);
                    r2 = 0x54cc90;
                    r0 = t475;
                    r1 = t474;
                    if (t474 >= t475) goto L_42175c;
                    t476 = *G<u32>(r11);
                    *G<u32>(r1 + 4) = r9 | (r8 << 0x10);
                    *G<u32>(r1) = t476;
                    *G<u32>(r2) = r1 + 8;
                    r3 = t476;
                    r14 = r2;
                    r12 = r1 + 8;
                    r2 = r9 | (r8 << 0x10);
                } else {
                    if (r7 != 0) {
                        t477 = *G<u32>(fr + 0x10);
                        t478 = *G<u32>(fr + 0x18);
                        fl_421724a = r9 - t477;
                        fl_421724b = t478;
                        r0 = (((r9 - t477) == t478) ? (t478 + 1) : t478);
                        r1 = r9 - t477;
                        if ((r9 - t477) == t478) goto L_421758;
                        t480 = (u32)sub_314700(*G<u32>(fr + 0x10), r0, r7);
                        r1 = r0;
                        r2 = r7;
                        r3 = 0;
                        r14 = 0;
                        r0 = t480;
                    }
                    *G<u32>(fr + 0x10) = r9;
                    r7 = r11;
                    r0 = 1;
                L_421758:
                    *G<u32>(fr + 0x18) = r0;
                }
            L_42175c:
                t481 = *G<u32>(r11);
                *G<u32>(r10) = t481;
                r0 = t481;
                goto L_421784;
            }
        }
        if (r7 != 0) {
            t482 = *G<u32>(fr + 0x10);
            t483 = *G<u32>(fr + 0x18);
            t484 = (u32)sub_314700(t482, t483, r7);
            r0 = t484;
            r1 = t483;
            r2 = r7;
            r3 = 0;
            r14 = 0;
            r7 = 0;
        }
    L_421784:
        cnd_421784 = (r6 + 1) >= 0xbd;
        r6 = r6 + 1;
        if (!(cnd_421784)) {
            t485 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x7d8);
            r1 = t485;
            r0 = ((lsrr(t485, (r6 & 0x1f)) != 0) ? 1 : lsrr(t485, (r6 & 0x1f)));
            if (lsrr(t485, (r6 & 0x1f)) != 0) {
            L_4217ac:
                t486 = *G<u32>((r4 + ((r6 >> 5) << 2)) + 0x7d8);
                cnd_4217ac = (t486 & lslr(r0, (r6 & 0x1f))) == 0;
                r1 = r4 + ((r6 >> 5) << 2);
                r2 = r6 & 0x1f;
                r3 = t486;
                r6 = (((t486 & lslr(r0, (r6 & 0x1f))) == 0) ? (r6 + 1) : r6);
                if (cnd_4217ac) goto L_4217ac;
            } else {
                cnd_4217cc = (s32)(((r6 & 0xffffffe0) + 0x20) >> 5) > (s32)5;
                r0 = ((r6 & 0xffffffe0) + 0x20) >> 5;
                r6 = (r6 & 0xffffffe0) + 0x20;
                if (!(cnd_4217cc)) {
                L_4217e0:
                    t487 = *G<u32>((r4 + (r0 << 2)) + 0x7d8);
                    r1 = t487;
                    if (t487 != 0) {
                        r0 = 0;
                        r2 = 1;
                    L_4217f8:
                        cnd_4217f8 = (r1 & lslr(r2, r0)) == 0;
                        r0 = (((r1 & lslr(r2, r0)) == 0) ? (r0 + 1) : r0);
                        if (cnd_4217f8) goto L_4217f8;
                        r6 = r6 + r0;
                    } else {
                        cnd_42180c = (s32)(r0 + 1) <= (s32)5;
                        r0 = r0 + 1;
                        r6 = r6 + 0x20;
                        if (cnd_42180c) goto L_4217e0;
                    }
                }
            }
            if (r6 < 0xbd) goto L_421678;
        }
        if (r7 != 0) {
            t488 = *G<u32>(fr + 0x10);
            t489 = *G<u32>(fr + 0x18);
            t490 = (u32)sub_314700(t488, t489, r7);
            r0 = t490;
            r1 = t489;
            r2 = r7;
            r3 = 0;
            r14 = 0;
        }
        r0 = 0;
        r1 = 0;
    L_421844:
        *G<u32>((r4 + (r0 << 2)) + 0x7d8) = r1;
        cnd_421844 = (s32)(r0 + 1) < (s32)6;
        r2 = r4 + (r0 << 2);
        r0 = r0 + 1;
        if (cnd_421844) goto L_421844;
    }
    t491 = *G<u32>(fr + 0x100);
    r0 = t491;
    if (t491 != 0) {
        *G<u32>(r4 + 0x7e0) = *G<u32>(r4 + 0x7e0) | 0xf0000000;
        t493 = *G<u32>(r4 + 0x7bc);
        r0 = t493;
        if ((t493 & 0xf0) != 0) {
            t494 = *G<u32>(r4 + 0x7ec);
            *G<u32>(r4 + 0x7ec) = t494 | 0x400000;
            r1 = t494 | 0x400000;
        }
    }
    t495 = *G<u32>(r5 + 8);
    r0 = t495;
    if ((t495 & 0x40) == 0) {
        t496 = *G<u32>(r4 + 0x590);
        r0 = t496;
        f21 = 4096.0f;
        f20 = 2048.0f;
        if ((t496 & 1) == 0) goto L_421fd8;
        t498 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t498;
        r1 = 0x4008;
        if ((t498 & 0x4008) == 0) goto L_421fd8;
        r9 = 0xf01c5;
        r10 = 0xfff;
        r8 = 0x45800000;
        f22 = 2047.0f;
        r7 = 0;
    L_4218d0:
        t499 = *G<u32>(r4 + 0xa0c);
        r0 = lsrr(t499, r7);
        if ((lsrr(t499, r7) & 1) == 0) goto L_421b20;
        t500 = *G<u32>(r4 + 0x7c0);
        t501 = *G<u32>(0x4a6128 + (r7 << 2));
        r0 = lsrr(t500, t501);
        r1 = t500;
        if ((lsrr(t500, t501) & 1) != 0) goto L_421b20;
        t502 = *G<u32>((r4 + (r7 << 2)) + 0x9f4);
        r0 = t502;
        if ((t502 + 1) == 0) goto L_421b2c;
        t503 = *G<u32>((r5 + (r0 << 2)) + 0x74);
        r1 = r5 + (r0 << 2);
        r11 = t503;
        if (t503 == 0) goto L_421b2c;
        t504 = (u32)sub_3146D0(r0);
        r0 = t504;
        r1 = 0;
        r14 = 0;
        r6 = t504;
        if (t504 == 0) goto L_421b2c;
        *G<u32>(fr + 0) = r5 + (r7 << 2);
        t505 = *G<u32>((r5 + (r7 << 2)) + 0x10c);
        r0 = *G<u32>(*G<u32>(fr + 0) + 0x190);
        if (t505 == r11) {
            if (r0 == 0) goto L_421b20;
            t508 = *G<u32>(0x54cc90);
            t509 = *G<u32>(0x54cc94);
            r2 = 0x54cc90;
            r0 = t509;
            r1 = t508;
            if (t508 < t509) {
                t510 = *G<u32>(0x4a6140 + (r7 << 2));
                t511 = *G<u32>(fr + 0);
                t512 = *G<u32>(t511 + 0x214);
                *G<u32>(r1) = t512 | (t510 << 8);
                *G<u32>(r1 + 4) = r9;
                *G<u32>(r2) = r1 + 8;
                r0 = t511;
                r12 = r1 + 8;
                r3 = t512 | (t510 << 8);
            }
            t513 = *G<u32>(fr + 0);
            t514 = *G<u32>(r6 + 0x804);
            t515 = *G<u32>(t513 + 0x190);
            t517 = (u32)sub_3147E4(0x1c8, t515, t514 + (*G<u32>(t513 + 0x214) << 2));
            t518 = *G<u32>(fr + 0);
            *G<u32>(t518 + 0x190) = 0;
            r0 = 0;
            r2 = 0;
            r1 = t518;
            r3 = 0;
            r14 = 0;
            goto L_421b20;
        }
        if (r0 != 0) {
            t519 = *G<u32>(fr + 0);
            *G<u32>(t519 + 0x190) = 0;
            r1 = t519;
            r0 = 0;
        }
        *G<u32>(*G<u32>(fr + 0) + 0x10c) = r11;
        *G<u32>(fr + 0x1c) = r6 + 0x81c;
        t521 = *G<u32>(r6 + 0x81c);
        r0 = t521;
        if ((t521 & 1) == 0) goto L_421ad4;
        t522 = *G<u32>(r6 + 0x804);
        r0 = t522;
        if (t522 == 0) {
            t523 = *G<u32>(0x541174);
            fl_4219f0a = t523;
            fl_4219f0b = 0;
            r0 = ((t523 == 0) ? 0 : 0x541174);
            r12 = t523;
            if (t523 != 0) {
                t524 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t524;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r1 = 0;
        r12 = r10;
        r3 = 0xff;
    L_421a28:
        t525 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t525;
        r0 = f2u(t525);
        if (!(t525 <= f17)) {
            cnd_421a40 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_421a40) goto L_421ba0;
        }
        r0 = 0;
    L_421a50:
        t526 = *G<u32>(r6 + 0x804);
        *G<u32>(t526 + (r1 << 2)) = r0;
        t527 = *G<float>(r2 + 0x404);
        t528 = (t527 == f17) || (r3 == (((t527 != f17) ? (f2u(t527) << 1) : f2u(t527)) >> 0x18));
        t529 = (t527 == f17) || (r3 == (((t527 != f17) ? (f2u(t527) << 1) : f2u(t527)) >> 0x18));
        r11 = t526;
        r2 = ((t528 != 0) ? 0 : ((t527 != f17) ? (f2u(t527) << 1) : f2u(t527)));
        f0 = t527;
        if (t529 == 0) {
            t530 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t531 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t530);
            f16 = t530;
            r2 = t531;
            r11 = ftou(t530);
            f0 = u2f(ftou(t530));
        }
        t532 = *G<u32>(r6 + 0x804);
        *G<u32>(t532 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_421aac = (s32)(r1 + 1) < (s32)0x100;
        r0 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r2 = t532;
        if (cnd_421aac) goto L_421a28;
        t533 = *G<u32>(r6 + 0x81c);
        t534 = *G<u32>(fr + 0x1c);
        *G<u32>(t534) = t533 & 0xfffffffe;
        r0 = t534;
        r1 = t533 & 0xfffffffe;
    L_421ad4:
        t535 = *G<u32>(0x54cc94);
        t536 = *G<u32>(0x54cc90);
        r0 = t536;
        r2 = 0x54cc90;
        r1 = t535;
        if (t536 < t535) {
            t537 = *G<u32>(0x4a6140 + (r7 << 2));
            *G<u32>(r0 + 4) = r9;
            *G<u32>(r0) = t537 << 8;
            *G<u32>(r2) = r0 + 8;
            r1 = 0x4a6140;
            r3 = r0 + 8;
            r12 = t537 << 8;
        }
        t539 = (u32)sub_3147E4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_421b20:
        cnd_421b20 = (s32)(r7 + 1) < (s32)6;
        r7 = r7 + 1;
        if (cnd_421b20) goto L_4218d0;
    L_421b2c:
        r7 = 0;
    L_421b30:
        t540 = *G<u8>((r4 + (((r7 << 3) - r7) << 4)) + 0xa20);
        r0 = t540;
        r8 = r4 + (((r7 << 3) - r7) << 4);
        if (t540 == 0) goto L_421fcc;
        t541 = *G<u32>(r4 + 0xa0c);
        r0 = t541 << 0x19;
        if (!((s32)(t541 << 0x19) < 0)) goto L_421da8;
        t542 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t542, (r7 + 8));
        r1 = r7 + 8;
        if ((lsrr(t542, (r7 + 8)) & 1) != 0) goto L_421da8;
        goto L_421bbc;
    L_421ba0:
        t543 = (((s32)r8 > (s32)f2u((f0 * f21))) ? f2u((((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r8 <= (s32)f2u((f0 * f21))) ? r12 : f2u((f0 * f21))));
        f0 = (((s32)r8 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t543;
        goto L_421a50;
    L_421bbc:
        t544 = *G<u32>(r8 + 0xa80);
        t545 = *G<u32>((r5 + (t544 << 2)) + 0x74);
        t546 = (u32)sub_3146D0(t544);
        t547 = *G<u32>((r5 + (r7 << 2)) + 0x124);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1a8);
        r1 = 0;
        r10 = t545;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t546;
        if (t547 == t545) {
            if (r0 == 0) goto L_421da8;
            t549 = *G<u32>(0x54cc94);
            t550 = *G<u32>(0x54cc90);
            r0 = t550;
            r1 = 0x54cc90;
            r2 = t549;
            if (t550 < t549) {
                t551 = *G<u32>(r9 + 0x22c);
                *G<u32>(r0) = t551 | ((r7 << 8) + 0x800);
                *G<u32>(r0 + 4) = 0xf01c5;
                *G<u32>(r1) = r0 + 8;
                r3 = t551 | ((r7 << 8) + 0x800);
                r12 = r0 + 8;
                r10 = 0xf01c5;
                r11 = (r7 << 8) + 0x800;
            }
            t552 = *G<u32>(r9 + 0x22c);
            t553 = *G<u32>(r6 + 0x804);
            t555 = (u32)sub_3147E4(0x1c8, *G<u32>(r9 + 0x1a8), t553 + (t552 << 2));
            *G<u32>(r9 + 0x1a8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_421da8;
        }
        if (r0 != 0) { *G<u32>(r9 + 0x1a8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r9 + 0x124) = r10;
        t556 = *G<u32>(r6 + 0x81c);
        r0 = t556;
        r10 = r6 + 0x81c;
        if ((t556 & 1) == 0) goto L_421d5c;
        t557 = *G<u32>(r6 + 0x804);
        r0 = t557;
        if (t557 == 0) {
            t558 = *G<u32>(0x541174);
            fl_421c78a = t558;
            fl_421c78b = 0;
            r0 = ((t558 == 0) ? 0 : 0x541174);
            r12 = t558;
            if (t558 != 0) {
                t559 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t559;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r9 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_421cb4:
        t560 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t560;
        r0 = f2u(t560);
        if (!(t560 <= f17)) {
            cnd_421ccc = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_421ccc) goto L_421dc0;
        }
        r0 = 0;
    L_421cdc:
        t561 = *G<u32>(r6 + 0x804);
        *G<u32>(t561 + (r1 << 2)) = r0;
        t562 = *G<float>(r2 + 0x404);
        t563 = (t562 == f17) || (r3 == (((t562 != f17) ? (f2u(t562) << 1) : f2u(t562)) >> 0x18));
        t564 = (t562 == f17) || (r3 == (((t562 != f17) ? (f2u(t562) << 1) : f2u(t562)) >> 0x18));
        r11 = t561;
        r2 = ((t563 != 0) ? 0 : ((t562 != f17) ? (f2u(t562) << 1) : f2u(t562)));
        f0 = t562;
        if (t564 == 0) {
            t565 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t566 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t565);
            f18 = t565;
            r2 = t566;
            r11 = ftou(t565);
            f0 = u2f(ftou(t565));
        }
        t567 = *G<u32>(r6 + 0x804);
        *G<u32>(t567 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_421d38 = (s32)(r1 + 1) < (s32)0x100;
        r2 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r0 = t567;
        if (cnd_421d38) goto L_421cb4;
        t568 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t568 & 0xfffffffe;
        r0 = t568 & 0xfffffffe;
    L_421d5c:
        t569 = *G<u32>(0x54cc94);
        t570 = *G<u32>(0x54cc90);
        r0 = t570;
        r2 = 0x54cc90;
        r1 = t569;
        if (t570 < t569) {
            *G<u32>(r0 + 4) = 0xf01c5;
            *G<u32>(r0) = (r7 << 8) + 0x800;
            *G<u32>(r2) = r0 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x800;
            r9 = r0 + 8;
        }
        t572 = (u32)sub_3147E4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_421da8:
        t573 = *G<u32>(r4 + 0x7c0);
        r0 = lsrr(t573, (r7 + 0x18));
        r1 = r7 + 0x18;
        if ((lsrr(t573, (r7 + 0x18)) & 1) == 0) goto L_421ddc;
        goto L_421fcc;
    L_421dc0:
        t574 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r9 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t574;
        goto L_421cdc;
    L_421ddc:
        t575 = *G<u32>(r8 + 0xa8c);
        t576 = *G<u32>((r5 + (t575 << 2)) + 0x74);
        t577 = (u32)sub_3146D0(t575);
        t578 = *G<u32>((r5 + (r7 << 2)) + 0x144);
        r0 = *G<u32>((r5 + (r7 << 2)) + 0x1c8);
        r1 = 0;
        r8 = t576;
        r14 = 0;
        r9 = r5 + (r7 << 2);
        r6 = t577;
        if (t578 == t576) {
            if (r0 == 0) goto L_421fcc;
            t580 = *G<u32>(0x54cc90);
            t581 = *G<u32>(0x54cc94);
            r1 = 0x54cc90;
            r0 = t581;
            r2 = t580;
            if (t580 < t581) {
                t582 = *G<u32>(r9 + 0x24c);
                *G<u32>(r2 + 4) = 0xf01c5;
                *G<u32>(r2) = t582 | ((r7 << 8) + 0x1000);
                *G<u32>(r1) = r2 + 8;
                r12 = t582 | ((r7 << 8) + 0x1000);
                r3 = 0xf01c5;
                r8 = r2 + 8;
                r10 = (r7 << 8) + 0x1000;
            }
            t583 = *G<u32>(r9 + 0x24c);
            t584 = *G<u32>(r6 + 0x804);
            t586 = (u32)sub_3147E4(0x1c8, *G<u32>(r9 + 0x1c8), t584 + (t583 << 2));
            *G<u32>(r9 + 0x1c8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_421fcc;
        }
        if (r0 != 0) { *G<u32>(r9 + 0x1c8) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r9 + 0x144) = r8;
        t587 = *G<u32>(r6 + 0x81c);
        r0 = t587;
        r9 = r6 + 0x81c;
        if ((t587 & 1) == 0) goto L_421f80;
        t588 = *G<u32>(r6 + 0x804);
        r0 = t588;
        if (t588 == 0) {
            t589 = *G<u32>(0x541174);
            fl_421e9ca = t589;
            fl_421e9cb = 0;
            r0 = ((t589 == 0) ? 0 : 0x541174);
            r12 = t589;
            if (t589 != 0) {
                t590 = fcallx(r12, 0x10000, 0x100, 0, 0x400, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t590;
                r14 = 0;
            }
            *G<u32>(r6 + 0x804) = r0;
        }
        r8 = 0xfff;
        r12 = 0x45800000;
        r1 = 0;
        r3 = 0xff;
    L_421ed8:
        t591 = *G<float>((r6 + (r1 << 2)) + 4);
        r2 = r6 + (r1 << 2);
        f0 = t591;
        r0 = f2u(t591);
        if (!(t591 <= f17)) {
            cnd_421ef0 = r3 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_421ef0) goto L_422024;
        }
        r0 = 0;
    L_421f00:
        t592 = *G<u32>(r6 + 0x804);
        *G<u32>(t592 + (r1 << 2)) = r0;
        t593 = *G<float>(r2 + 0x404);
        t594 = (t593 == f17) || (r3 == (((t593 != f17) ? (f2u(t593) << 1) : f2u(t593)) >> 0x18));
        t595 = (t593 == f17) || (r3 == (((t593 != f17) ? (f2u(t593) << 1) : f2u(t593)) >> 0x18));
        r10 = t592;
        r2 = ((t594 != 0) ? 0 : ((t593 != f17) ? (f2u(t593) << 1) : f2u(t593)));
        f0 = t593;
        if (t595 == 0) {
            t596 = (((s32)f2u((((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20))) >= (s32)0x45000000) ? f22 : (((f0 * f20) < f17) ? -(f0 * f20) : (f0 * f20)));
            t597 = (!((f0 * f20) < f17) ? 0 : (((f0 * f20) < f17) ? 0x800 : r2)) | ftou(t596);
            f19 = t596;
            r2 = t597;
            r10 = ftou(t596);
            f0 = u2f(ftou(t596));
        }
        t598 = *G<u32>(r6 + 0x804);
        *G<u32>(t598 + (r1 << 2)) = r0 | (r2 << 0xc);
        cnd_421f5c = (s32)(r1 + 1) < (s32)0x100;
        r0 = r0 | (r2 << 0xc);
        r1 = r1 + 1;
        r2 = t598;
        if (cnd_421f5c) goto L_421ed8;
        t599 = *G<u32>(r6 + 0x81c);
        *G<u32>(r9) = t599 & 0xfffffffe;
        r0 = t599 & 0xfffffffe;
    L_421f80:
        t600 = *G<u32>(0x54cc94);
        t601 = *G<u32>(0x54cc90);
        r0 = t601;
        r1 = 0x54cc90;
        r2 = t600;
        if (t601 < t600) {
            *G<u32>(r0 + 4) = 0xf01c5;
            *G<u32>(r0) = (r7 << 8) + 0x1000;
            *G<u32>(r1) = r0 + 8;
            r3 = 0xf01c5;
            r12 = (r7 << 8) + 0x1000;
            r8 = r0 + 8;
        }
        t603 = (u32)sub_3147E4(0x1c8, 0x100, *G<u32>(r6 + 0x804));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_421fcc:
        cnd_421fcc = (s32)(r7 + 1) < (s32)8;
        r7 = r7 + 1;
        if (cnd_421fcc) goto L_421b30;
    L_421fd8:
        t604 = *G<u32>(r4 + 0xe0c);
        r0 = t604;
        f18 = 255.0f;
        if (t604 == 0) goto L_422950;
        t606 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t606;
        r1 = 0x4020;
        if ((t606 & 0x4020) == 0) goto L_422950;
        t607 = *G<u32>(0x4a4868);
        t608 = *G<u32>(0x4a486c);
        *G<u32>(fr + 0x820) = t607;
        *G<u32>(fr + 0x824) = t608;
        r1 = t608;
        r2 = fr + 0x820;
        r9 = 0xfff;
        r10 = 0x45800000;
        r0 = t607;
        r8 = 0;
        f22 = 4095.0f;
        f19 = 1.0f;
        goto L_422054;
    L_422024:
        t609 = (((s32)r12 > (s32)f2u((f0 * f21))) ? f2u((((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r12 <= (s32)f2u((f0 * f21))) ? r8 : f2u((f0 * f21))));
        f0 = (((s32)r12 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
        r0 = t609;
        goto L_421f00;
    L_422040:
        if (r8 == 1) {
            t610 = *G<u32>(r4 + 0x594);
            r0 = t610;
            if ((t610 & 0x4000) == 0) goto L_422284;
        }
    L_422054:
        t611 = *G<u32>((r4 + (r8 << 2)) + 0xdf0);
        t612 = *G<u32>((r5 + (t611 << 2)) + 0x74);
        t613 = (u32)sub_3146D0(t611);
        t614 = *G<u32>((r5 + (r8 << 2)) + 0x164);
        r0 = *G<u32>((r5 + (r8 << 2)) + 0x1e8);
        r1 = 0;
        r11 = t612;
        r14 = 0;
        r7 = r5 + (r8 << 2);
        r6 = t613;
        if (t614 == t612) {
            if (r0 == 0) goto L_422278;
            t616 = *G<u32>(0x54cc90);
            t617 = *G<u32>(0x54cc94);
            r0 = 0x54cc90;
            r1 = t617;
            r12 = t616;
            if (t616 < t617) {
                t618 = *G<u32>(r7 + 0x26c);
                t619 = *G<u32>((fr + 0x820) + (r8 << 2));
                *G<u32>(r12) = t618 | (t619 << 8);
                *G<u32>(r12 + 4) = 0xf00af;
                *G<u32>(r0) = r12 + 8;
                r1 = fr + 0x820;
                r2 = t618 | (t619 << 8);
                r3 = r12 + 8;
                r11 = 0xf00af;
            }
            t620 = *G<u32>(r7 + 0x26c);
            t621 = *G<u32>(r6 + 0x810);
            t623 = (u32)sub_3147E4(0xb0, *G<u32>(r7 + 0x1e8), t621 + (t620 << 2));
            *G<u32>(r7 + 0x1e8) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r0 != 0) { *G<u32>(r7 + 0x1e8) = ((r0 != 0) ? 0 : r0); }
            *G<u32>(r7 + 0x164) = r11;
            t624 = *G<u32>(r6 + 0x81c);
            r0 = t624;
            r11 = r6 + 0x81c;
            if ((t624 & 8) != 0) {
                t625 = *G<u32>(r6 + 0x810);
                r0 = t625;
                if (t625 == 0) {
                    t626 = *G<u32>(0x541174);
                    fl_422114a = t626;
                    fl_422114b = 0;
                    r0 = ((t626 == 0) ? 0 : 0x541174);
                    r12 = t626;
                    if (t626 != 0) {
                        t627 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t627;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x810) = r0;
                }
                r1 = 0;
                r2 = 0xff;
            L_422148:
                t628 = *G<float>((r6 + (r1 << 2)) + 4);
                f0 = f17;
                r0 = r6 + (r1 << 2);
                f1 = t628;
                r3 = f2u(t628);
                if (!(t628 <= f17)) {
                    cnd_422164 = r2 != ((r3 << 1) >> 0x18);
                    r3 = r3 << 1;
                    if (cnd_422164) goto L_4221dc;
                }
                r7 = 0;
            L_422174:
                t629 = *G<u32>(r6 + 0x810);
                *G<u32>(t629 + (r1 << 2)) = r7;
                t630 = *G<float>(r0 + 0x204);
                t631 = (t630 == f0) || (r2 == (((t630 != f0) ? (f2u(t630) << 1) : f2u(t630)) >> 0x18));
                t632 = (t630 == f0) || (r2 == (((t630 != f0) ? (f2u(t630) << 1) : f2u(t630)) >> 0x18));
                r3 = t629;
                f1 = t630;
                r0 = ((t631 != 0) ? 0 : ((t630 != f0) ? (f2u(t630) << 1) : f2u(t630)));
                if (t632 != 0) goto L_422204;
                cnd_42219c = f0 > ((f1 + f19) * f20);
                f16 = fselect((f0 > ((f1 + f19) * f20)), f0, ((f1 + f19) * f20));
                f1 = f1 + f19;
                if (cnd_42219c) goto L_4221f8;
                cnd_4221b4 = ((s32)f2u(f16) < (s32)r10) && ((s32)(((s32)f2u(f16) < (s32)r10) ? f2u(f16) : f2u(f16)) < (s32)0x45000000);
                r0 = (((s32)f2u(f16) < (s32)r10) ? f2u(f16) : f2u(f16));
                f16 = (((s32)f2u(f16) >= (s32)r10) ? f22 : f16);
                if (cnd_4221b4) goto L_4221f8;
                f0 = u2f(ftou((f16 - f20)));
                r0 = ftou((f16 - f20));
                goto L_422204;
            L_4221dc:
                t633 = (((s32)r10 > (s32)f2u((f1 * f21))) ? f2u((((s32)r10 > (s32)f2u((f1 * f21))) ? u2f(ftou((f1 * f21))) : (f1 * f21))) : (((s32)r10 <= (s32)f2u((f1 * f21))) ? r9 : r7));
                r3 = f2u((f1 * f21));
                r7 = t633;
                f1 = (((s32)r10 > (s32)f2u((f1 * f21))) ? u2f(ftou((f1 * f21))) : (f1 * f21));
                goto L_422174;
            L_4221f8:
                f0 = u2f(ftou((f16 + f20)));
                r0 = ftou((f16 + f20));
            L_422204:
                t634 = *G<u32>(r6 + 0x810);
                *G<u32>(t634 + (r1 << 2)) = r7 | (r0 << 0xc);
                cnd_422204 = (s32)(r1 + 1) < (s32)0x80;
                r3 = r7 | (r0 << 0xc);
                r1 = r1 + 1;
                r0 = t634;
                if (cnd_422204) goto L_422148;
                t635 = *G<u32>(r6 + 0x81c);
                *G<u32>(r11) = t635 & 0xfffffff7;
                r0 = t635 & 0xfffffff7;
            }
            t636 = *G<u32>(0x54cc94);
            t637 = *G<u32>(0x54cc90);
            r0 = t637;
            r2 = 0x54cc90;
            r1 = t636;
            if (t637 < t636) {
                t638 = *G<u32>((fr + 0x820) + (r8 << 2));
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = t638 << 8;
                *G<u32>(r2) = r0 + 8;
                r1 = fr + 0x820;
                r3 = 0xf00af;
                r12 = r0 + 8;
                r7 = t638 << 8;
            }
            t640 = (u32)sub_3147E4(0xb0, 0x80, *G<u32>(r6 + 0x810));
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 1;
            r3 = 0;
            r14 = 0;
        }
    L_422278:
        cnd_422278 = (s32)(r8 + 1) < (s32)2;
        r8 = r8 + 1;
        if (cnd_422278) goto L_422040;
    L_422284:
        t641 = *G<u32>(r4 + 0x594);
        r0 = t641;
        if ((t641 & 0x8000) != 0) {
            t642 = *G<u32>(r4 + 0xdf8);
            t643 = *G<u32>((r5 + (t642 << 2)) + 0x74);
            t644 = (u32)sub_3146D0(t642);
            t645 = *G<u32>(r5 + 0x16c);
            r0 = *G<u32>(r5 + 0x1f0);
            r1 = 0;
            r7 = t643;
            r14 = 0;
            r6 = t644;
            if (t645 == t643) {
                if (r0 == 0) goto L_4224b4;
                t647 = *G<u32>(0x54cc94);
                t648 = *G<u32>(0x54cc90);
                r0 = t648;
                r1 = 0x54cc90;
                r2 = t647;
                if (t648 < t647) {
                    t649 = *G<u32>(r5 + 0x274);
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = t649;
                    *G<u32>(r1) = r0 + 8;
                    r3 = 0xf00af;
                    r12 = t649;
                    r7 = r0 + 8;
                }
                t650 = *G<u32>(r5 + 0x274);
                t651 = *G<u32>(r6 + 0x814);
                t653 = (u32)sub_3147E4(0xb0, *G<u32>(r5 + 0x1f0), t651 + (t650 << 2));
                *G<u32>(r5 + 0x1f0) = 0;
                r0 = 0;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                if (r0 != 0) { *G<u32>(r5 + 0x1f0) = ((r0 != 0) ? 0 : r0); }
                *G<u32>(r5 + 0x16c) = r7;
                t654 = *G<u32>(r6 + 0x81c);
                r0 = t654;
                r7 = r6 + 0x81c;
                if ((t654 & 0x10) != 0) {
                    t655 = *G<u32>(r6 + 0x814);
                    r0 = t655;
                    if (t655 == 0) {
                        t656 = *G<u32>(0x541174);
                        fl_422358a = t656;
                        fl_422358b = 0;
                        r0 = ((t656 == 0) ? 0 : 0x541174);
                        r12 = t656;
                        if (t656 != 0) {
                            t657 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t657;
                            r14 = 0;
                        }
                        *G<u32>(r6 + 0x814) = r0;
                    }
                    r1 = 0;
                    r3 = r9;
                    r0 = 0xff;
                L_422390:
                    t658 = *G<float>((r6 + (r1 << 2)) + 4);
                    r2 = r6 + (r1 << 2);
                    f0 = t658;
                    r12 = f2u(t658);
                    if (!(t658 <= f17)) {
                        cnd_4223a8 = r0 != ((r12 << 1) >> 0x18);
                        r12 = r12 << 1;
                        if (cnd_4223a8) goto L_422420;
                    }
                    r9 = 0;
                L_4223b8:
                    t659 = *G<u32>(r6 + 0x814);
                    *G<u32>(t659 + (r1 << 2)) = r9;
                    t660 = *G<float>(r2 + 0x204);
                    t661 = (t660 == f17) || (r0 == (((t660 != f17) ? (f2u(t660) << 1) : f2u(t660)) >> 0x18));
                    t662 = (t660 == f17) || (r0 == (((t660 != f17) ? (f2u(t660) << 1) : f2u(t660)) >> 0x18));
                    r12 = t659;
                    f0 = t660;
                    r2 = ((t661 != 0) ? 0 : ((t660 != f17) ? (f2u(t660) << 1) : f2u(t660)));
                    if (t662 != 0) goto L_422448;
                    cnd_4223e0 = f17 > ((f0 + f19) * f20);
                    f0 = fselect((f17 > ((f0 + f19) * f20)), f17, ((f0 + f19) * f20));
                    if (cnd_4223e0) goto L_42243c;
                    cnd_4223f8 = ((s32)f2u(f0) < (s32)r10) && ((s32)(((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0)) < (s32)0x45000000);
                    r2 = (((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r10) ? f22 : f0);
                    if (cnd_4223f8) goto L_42243c;
                    r2 = ftou((f0 - f20));
                    f0 = u2f(ftou((f0 - f20)));
                    goto L_422448;
                L_422420:
                    t663 = (((s32)r10 > (s32)f2u((f0 * f21))) ? f2u((((s32)r10 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21))) : (((s32)r10 <= (s32)f2u((f0 * f21))) ? r3 : r9));
                    r12 = f2u((f0 * f21));
                    r9 = t663;
                    f0 = (((s32)r10 > (s32)f2u((f0 * f21))) ? u2f(ftou((f0 * f21))) : (f0 * f21));
                    goto L_4223b8;
                L_42243c:
                    r2 = ftou((f0 + f20));
                    f0 = u2f(ftou((f0 + f20)));
                L_422448:
                    t664 = *G<u32>(r6 + 0x814);
                    *G<u32>(t664 + (r1 << 2)) = r9 | (r2 << 0xc);
                    cnd_422448 = (s32)(r1 + 1) < (s32)0x80;
                    r12 = r9 | (r2 << 0xc);
                    r1 = r1 + 1;
                    r2 = t664;
                    if (cnd_422448) goto L_422390;
                    t665 = *G<u32>(r6 + 0x81c);
                    *G<u32>(r7) = t665 & 0xffffffef;
                    r0 = t665 & 0xffffffef;
                }
                t666 = *G<u32>(0x54cc94);
                t667 = *G<u32>(0x54cc90);
                fl_42246ca = t667;
                fl_42246cb = t666;
                r0 = t667;
                r3 = 0x54cc90;
                r1 = t666;
                if (t667 < t666) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = 0;
                    *G<u32>(r3) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = 0;
                    r7 = r0 + 8;
                }
                t669 = (u32)sub_3147E4(0xb0, 0x80, *G<u32>(r6 + 0x814));
                *G<u32>(fr + 0x818) = 1;
                r2 = 0;
                r1 = 0;
                r0 = 1;
                r3 = 0;
                r14 = 0;
            }
        }
    L_4224b4:
        r0 = 0;
    L_4224b8:
        t670 = *G<u32>((r4 + (r0 << 2)) + 0xdfc);
        t671 = *G<u32>((r5 + (r0 << 2)) + 0x170);
        t672 = *G<u32>((r5 + (t670 << 2)) + 0x74);
        r2 = t671;
        r1 = t672;
        r3 = r5 + (t670 << 2);
        if (t672 == t671) {
            cnd_4224d8 = (s32)(r0 + 1) < (s32)4;
            r0 = r0 + 1;
            if (cnd_4224d8) goto L_4224b8;
        }
        r9 = fr + 8;
        if (r0 == 4) goto L_42254c;
        r8 = 0x1ff;
        r7 = 0;
        f23 = 0.5f;
        f22 = 128.0f;
        r11 = 0xff;
        r9 = 0;
    L_422508:
        t674 = (u32)sub_3146D0(*G<u32>((r4 + (r7 << 2)) + 0xdfc));
        t675 = *G<u32>((r5 + (r7 << 2)) + 0x1f4);
        if (t675 != 0) { *G<u32>((r5 + (r7 << 2)) + 0x1f4) = r9; }
        t676 = *G<u32>(t674 + 0x81c);
        r0 = t676;
        r1 = t675;
        r14 = 0;
        r6 = t674;
        r10 = t674 + 0x81c;
        if ((t676 & 0x20) == 0) goto L_422860;
        t677 = *G<u32>(r6 + 0x818);
        r0 = t677;
        if (t677 == 0) goto L_422730;
        goto L_42275c;
    L_42254c:
        t678 = *G<u32>(r5 + 0x1f4);
        if (t678 == 0) { t679 = *G<u32>(r5 + 0x1f8); }
        r0 = ((t678 == 0) ? t679 : t678);
        if (!((t678 != 0) || (((t678 == 0) ? t679 : t678) != 0))) {
            t680 = *G<u32>(r5 + 0x1fc);
            if (t680 == 0) { t681 = *G<u32>(r5 + 0x200); }
            r0 = ((t680 == 0) ? t681 : t680);
            if ((t680 == 0) && (((t680 == 0) ? t681 : t680) == 0)) goto L_422950;
        }
        r8 = 0;
        r7 = 0x200;
        r0 = 0;
        r12 = 0;
    L_422584:
        t682 = *G<u32>((r5 + (r0 << 2)) + 0x1f4);
        r1 = r5 + (r0 << 2);
        r3 = t682;
        if (t682 != 0) {
            t683 = *G<u32>(r1 + 0x278);
            *G<u32>(r1 + 0x1f4) = r12;
            r2 = t683 + r3;
            r7 = ((t683 < r7) ? t683 : r7);
            r8 = ((((t683 + r3) - 1) > r8) ? ((t683 + r3) - 1) : r8);
            r3 = (t683 + r3) - 1;
        }
        cnd_4225b4 = (s32)(r0 + 1) < (s32)4;
        r0 = r0 + 1;
        if (cnd_4225b4) goto L_422584;
        r10 = 0;
        r11 = 0xff;
    L_4225c8:
        t685 = (u32)sub_3146D0(*G<u32>((r4 + (r10 << 2)) + 0xdfc));
        r0 = t685;
        r1 = r10 << 3;
        r14 = 0;
        r6 = r7;
        r2 = ((r7 <= r8) ? lslr(r11, (r10 << 3)) : r2);
        if (r7 <= r8) {
        L_4225e8:
            t686 = *G<u32>(r0 + 0x818);
            t687 = *G<u32>(r9 + (r6 << 2));
            t688 = *G<u8>(t686 + r6);
            *G<u32>(r9 + (r6 << 2)) = (t687 & ~r2) | lslr(t688, r1);
            cnd_4225e8 = (r6 + 1) <= r8;
            r12 = t688;
            r3 = (t687 & ~r2) | lslr(t688, r1);
            r6 = r6 + 1;
            if (cnd_4225e8) goto L_4225e8;
        }
        cnd_42260c = (s32)(r10 + 1) < (s32)4;
        r10 = r10 + 1;
        if (cnd_42260c) goto L_4225c8;
        if (r7 < 0x100) {
            if (r8 >= 0x100) {
                t689 = *G<u32>(0x54cc90);
                t690 = *G<u32>(0x54cc94);
                r6 = 0x54cc90;
                r10 = 0x54cc94;
                r0 = t689;
                r1 = t690;
                if (t689 < t690) {
                    *G<u32>(r0 + 4) = 0xf00af;
                    *G<u32>(r0) = r7 | 0x400;
                    *G<u32>(r6) = r0 + 8;
                    r2 = 0xf00af;
                    r12 = r7 | 0x400;
                    r3 = r0 + 8;
                }
                t691 = (u32)sub_3147E4(0xb0, 0x100 - r7, r9 + (r7 << 2));
                t692 = *G<u32>(r10);
                t693 = *G<u32>(r6);
                r1 = t693;
                r2 = 0;
                r0 = t692;
                r3 = 0;
                r14 = 0;
                if (t693 < t692) {
                    *G<u32>(r1) = 0x500;
                    *G<u32>(r1 + 4) = 0xf00af;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf00af;
                    r2 = 0x500;
                    r12 = r1 + 8;
                }
                t694 = (u32)sub_3147E4(0xb0, r8 - 0xff, r9 + 0x400);
                r2 = 0;
                r1 = 0;
                r0 = t694;
                r3 = 0;
                r14 = 0;
                goto L_422950;
            }
            t695 = *G<u32>(0x54cc90);
            t696 = *G<u32>(0x54cc94);
            r2 = 0x54cc90;
            r0 = t696;
            r1 = t695;
            if (t695 >= t696) goto L_422710;
            *G<u32>(r1 + 4) = 0xf00af;
            *G<u32>(r1) = r7 | 0x400;
            *G<u32>(r2) = r1 + 8;
            r3 = 0xf00af;
            r6 = r7 | 0x400;
            r12 = r1 + 8;
        } else {
            t697 = *G<u32>(0x54cc90);
            t698 = *G<u32>(0x54cc94);
            r1 = 0x54cc90;
            r0 = t698;
            r2 = t697;
            if (t698 > t697) {
                *G<u32>(r2 + 4) = 0xf00af;
                *G<u32>(r2) = (r7 - 0x100) | 0x500;
                *G<u32>(r1) = r2 + 8;
                r3 = 0xf00af;
                r12 = (r7 - 0x100) | 0x500;
                r6 = r2 + 8;
            }
        }
    L_422710:
        t699 = (u32)sub_3147E4(0xb0, (r8 - r7) + 1, r9 + (r7 << 2));
        r0 = t699;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_422950;
    L_422730:
        t700 = *G<u32>(0x541174);
        fl_422730a = t700;
        fl_422730b = 0;
        r0 = ((t700 == 0) ? 0 : 0x541174);
        r12 = t700;
        if (t700 != 0) {
            t701 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t701;
            r14 = 0;
        }
        *G<u32>(r6 + 0x818) = r0;
    L_42275c:
        f1 = f18;
        r1 = 0;
    L_422764:
        t702 = *G<u32>(r6 + 0x818);
        t703 = *G<float>((r6 + (r1 << 2)) + 4);
        *G<u8>(t702 + r1) = ftou((f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1));
        cnd_422764 = (s32)(r1 + 1) < (s32)0x100;
        f2 = f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1;
        r0 = ftou((f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1));
        r2 = t702;
        f0 = u2f(ftou((f23 + (((s32)f2u(t703) > (s32)0x3f800000) ? f19 : t703) * f1)));
        r1 = r1 + 1;
        if (cnd_422764) goto L_422764;
        f16 = (((s32)r1 < (s32)r8) ? f17 : f16);
        r0 = (((s32)r1 < (s32)r8) ? 0x43800000 : r0);
        if ((s32)r1 < (s32)r8) {
        L_4227ac:
            t704 = *G<float>((r6 + (r1 << 2)) + 4);
            t705 = (t704 == f16) || (r11 == (((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)) >> 0x18));
            if (t705 != 0) { t706 = *G<u32>(r6 + 0x818); }
            t707 = (t704 == f16) || (r11 == (((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)) >> 0x18));
            if (t707 != 0) { *G<u8>(((t705 != 0) ? t706 : ((t704 != f16) ? (f2u(t704) << 1) : f2u(t704))) + r1) = r9; }
            t708 = (t704 == f16) || (r11 == (((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)) >> 0x18));
            r2 = ((t705 != 0) ? t706 : ((t704 != f16) ? (f2u(t704) << 1) : f2u(t704)));
            f0 = t704;
            if (t708 == 0) {
                cnd_4227d4 = f16 > ((f0 + f19) * f22);
                f0 = fselect((f16 > ((f0 + f19) * f22)), f16, ((f0 + f19) * f22));
                if (!(cnd_4227d4)) {
                    cnd_4227ec = ((s32)f2u(f0) < (s32)r0) && ((s32)(((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0)) < (s32)0x43000000);
                    r2 = (((s32)f2u(f0) < (s32)r0) ? f2u(f0) : f2u(f0));
                    f0 = (((s32)f2u(f0) >= (s32)r0) ? f1 : f0);
                    if (!(cnd_4227ec)) {
                        t709 = *G<u32>(r6 + 0x818);
                        *G<u8>(t709 + r1) = ftou((f0 - f22));
                        r3 = t709;
                        r2 = ftou((f0 - f22));
                        f0 = u2f(ftou((f0 - f22)));
                        goto L_422840;
                    }
                }
                t710 = *G<u32>(r6 + 0x818);
                *G<u8>(t710 + r1) = ftou((f0 + f22));
                r3 = t710;
                r2 = ftou((f0 + f22));
                f0 = u2f(ftou((f0 + f22)));
            }
        L_422840:
            cnd_422840 = (s32)(r1 + 1) < (s32)r8;
            r1 = r1 + 1;
            if (cnd_422840) goto L_4227ac;
        }
        *G<u8>(*G<u32>(r6 + 0x818) + r1) = r9;
        t712 = *G<u32>(r6 + 0x81c);
        *G<u32>(r10) = t712 & 0xffffffdf;
        r0 = t712 & 0xffffffdf;
    L_422860:
        r12 = r7 << 3;
        r0 = 0;
        r2 = lslr(r11, (r7 << 3));
        r1 = fr + 8;
    L_422870:
        t713 = *G<u32>(r6 + 0x818);
        t714 = *G<u32>(r1 + (r0 << 2));
        t715 = *G<u8>(t713 + r0);
        *G<u32>(r1 + (r0 << 2)) = (t714 & ~r2) | lslr(t715, r12);
        cnd_422870 = (s32)(r0 + 1) < (s32)0x200;
        r10 = t715;
        r3 = (t714 & ~r2) | lslr(t715, r12);
        r0 = r0 + 1;
        if (cnd_422870) goto L_422870;
        cnd_422894 = (s32)(r7 + 1) < (s32)4;
        r7 = r7 + 1;
        if (cnd_422894) goto L_422508;
        if (r7 == 4) {
            t716 = *G<u32>(0x54cc90);
            t717 = *G<u32>(0x54cc94);
            r6 = 0x54cc90;
            r7 = 0x54cc94;
            r0 = t716;
            r1 = t717;
            if (t716 < t717) {
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r0) = 0x400;
                *G<u32>(r6) = r0 + 8;
                r2 = 0xf00af;
                r12 = 0x400;
                r3 = r0 + 8;
            }
            t718 = (u32)sub_3147E4(0xb0, 0x100, fr + 8);
            t719 = *G<u32>(r7);
            t720 = *G<u32>(r6);
            r8 = fr + 8;
            r2 = 0;
            r1 = t719;
            r0 = t720;
            r3 = 0;
            r14 = 0;
            if (t720 < t719) {
                *G<u32>(r0) = 0x500;
                *G<u32>(r0 + 4) = 0xf00af;
                *G<u32>(r6) = r0 + 8;
                r3 = 0xf00af;
                r2 = 0x500;
                r12 = r0 + 8;
            }
            t721 = (u32)sub_3147E4(0xb0, 0x100, r8 + 0x400);
            *G<u32>(fr + 0x818) = 1;
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        L_42292c:
            t723 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xdfc) << 2)) + 0x74);
            *G<u32>((r5 + (r0 << 2)) + 0x170) = t723;
            cnd_42292c = (s32)(r0 + 1) < (s32)4;
            r1 = t723;
            r2 = r5 + (r0 << 2);
            r0 = r0 + 1;
            if (cnd_42292c) goto L_42292c;
        }
    L_422950:
        t724 = *G<u32>(r4 + 0x624);
        r0 = t724;
        if ((t724 & 7) == 0) goto L_422b74;
        t726 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t726;
        r1 = 0x4010;
        if ((t726 & 0x4010) == 0) goto L_422b74;
        t727 = *G<u32>(r4 + 0xe64);
        t728 = *G<u32>((r5 + (t727 << 2)) + 0x74);
        t729 = (u32)sub_3146D0(t727);
        t730 = *G<u32>(r5 + 0x180);
        r0 = *G<u32>(r5 + 0x204);
        r1 = 0;
        r7 = t728;
        r14 = 0;
        r6 = t729;
        r8 = 0xf00e6;
        if (t730 == t728) {
            if (r0 == 0) goto L_422b74;
            t732 = *G<u32>(0x54cc90);
            t733 = *G<u32>(0x54cc94);
            r2 = 0x54cc90;
            r0 = t733;
            r1 = t732;
            if (t732 < t733) {
                t734 = *G<u32>(r5 + 0x288);
                *G<u32>(r1) = t734;
                *G<u32>(r1 + 4) = r8;
                *G<u32>(r2) = r1 + 8;
                r3 = t734;
                r12 = r1 + 8;
            }
            t735 = *G<u32>(r5 + 0x288);
            t736 = *G<u32>(r6 + 0x808);
            t738 = (u32)sub_3147E4(0xe8, *G<u32>(r5 + 0x204), t736 + (t735 << 2));
            *G<u32>(r5 + 0x204) = 0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_422b74;
        }
        if (r0 != 0) { *G<u32>(r5 + 0x204) = ((r0 != 0) ? 0 : r0); }
        *G<u32>(r5 + 0x180) = r7;
        t739 = *G<u32>(r6 + 0x81c);
        r0 = t739;
        r7 = r6 + 0x81c;
        if ((t739 & 2) == 0) goto L_422b34;
        t740 = *G<u32>(r6 + 0x808);
        r0 = t740;
        if (t740 == 0) {
            t741 = *G<u32>(0x541174);
            fl_422a1ca = t741;
            fl_422a1cb = 0;
            r0 = ((t741 == 0) ? 0 : 0x541174);
            r12 = t741;
            if (t741 != 0) {
                t742 = fcallx(r12, 0x10000, 0x100, 0, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t742;
                r14 = 0;
            }
            *G<u32>(r6 + 0x808) = r0;
        }
        r9 = 0x45800000;
        r12 = 0x7ff;
        r1 = 0;
        f3 = 2.0f;
        f2 = 8191.0f;
        r2 = 0xff;
        r3 = 0;
    L_422a64:
        t743 = *G<float>((r6 + (r1 << 2)) + 0x204);
        t744 = (t743 == f17) || (r2 == (((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)) >> 0x18));
        if (t744 != 0) { t745 = *G<u32>(r6 + 0x808); }
        t746 = (t743 == f17) || (r2 == (((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)) >> 0x18));
        if (t746 != 0) { *G<u32>(((t744 != 0) ? t745 : ((t743 != f17) ? (f2u(t743) << 1) : f2u(t743))) + (r1 << 2)) = r3; }
        t747 = (t743 == f17) || (r2 == (((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)) >> 0x18));
        r0 = r6 + (r1 << 2);
        f1 = t743;
        r10 = ((t744 != 0) ? t745 : ((t743 != f17) ? (f2u(t743) << 1) : f2u(t743)));
        if (t747 == 0) {
            cnd_422a8c = f17 > ((f1 + f3) * f20);
            f0 = fselect((f17 > ((f1 + f3) * f20)), f17, ((f1 + f3) * f20));
            f1 = f1 + f3;
            if (!(cnd_422a8c)) {
                cnd_422aa4 = ((s32)f2u(f0) < (s32)0x46000000) && ((s32)(((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0)) < (s32)r9);
                r10 = (((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0));
                f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? f2 : f0);
                if (!(cnd_422aa4)) {
                    t748 = *G<u32>(r6 + 0x808);
                    *G<u32>(t748 + (r1 << 2)) = ftou((f0 - f21));
                    r10 = t748;
                    r11 = ftou((f0 - f21));
                    f0 = u2f(ftou((f0 - f21)));
                    goto L_422ae8;
                }
            }
            t749 = *G<u32>(r6 + 0x808);
            *G<u32>(t749 + (r1 << 2)) = ftou((f0 + f21));
            r11 = t749;
            r10 = ftou((f0 + f21));
            f0 = u2f(ftou((f0 + f21)));
        }
    L_422ae8:
        t750 = *G<float>(r0 + 4);
        f0 = t750;
        r0 = f2u(t750);
        if (!(t750 <= f17)) {
            cnd_422afc = r2 != ((r0 << 1) >> 0x18);
            r0 = r0 << 1;
            if (cnd_422afc) goto L_422b88;
        }
        r0 = 0;
    L_422b0c:
        t751 = *G<u32>(r6 + 0x808);
        t752 = *G<u32>(t751 + (r1 << 2));
        *G<u32>(t751 + (r1 << 2)) = t752 | (r0 << 0xd);
        cnd_422b0c = (s32)(r1 + 1) < (s32)0x80;
        r10 = t751;
        r11 = t752;
        r0 = t752 | (r0 << 0xd);
        r1 = r1 + 1;
        if (cnd_422b0c) goto L_422a64;
        t753 = *G<u32>(r6 + 0x81c);
        *G<u32>(r7) = t753 & 0xfffffffd;
        r0 = t753 & 0xfffffffd;
    L_422b34:
        t754 = *G<u32>(0x54cc94);
        t755 = *G<u32>(0x54cc90);
        r1 = t755;
        r0 = 0x54cc90;
        r2 = t754;
        if (t755 < t754) {
            *G<u32>(r1) = 0;
            *G<u32>(r1 + 4) = r8;
            *G<u32>(r0) = r1 + 8;
            r3 = 0;
            r12 = r1 + 8;
        }
        t757 = (u32)sub_3147E4(0xe8, 0x80, *G<u32>(r6 + 0x808));
        *G<u32>(fr + 0x818) = 1;
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    L_422b74:
        t758 = *G<u32>(r4 + 0x624);
        r1 = t758;
        r0 = 7 & ~t758;
        if ((7 & ~t758) != 0) goto L_422e78;
        goto L_422ba4;
    L_422b88:
        t759 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20))) : (((s32)f2u((f0 * f20)) >= (s32)0x45000000) ? r12 : f2u((f0 * f20))));
        f0 = (((s32)f2u((f0 * f20)) < (s32)0x45000000) ? u2f(ftou((f0 * f20))) : (f0 * f20));
        r0 = t759;
        goto L_422b0c;
    L_422ba4:
        t761 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = (((t761 & 0x2004000) != 0) ? 0 : t761);
        r1 = 0x2004000;
        if ((t761 & 0x2004000) != 0) {
        L_422bbc:
            t762 = *G<u32>((r4 + (r0 << 2)) + 0xe78);
            t763 = *G<u32>((r5 + (r0 << 2)) + 0x184);
            t764 = *G<u32>((r5 + (t762 << 2)) + 0x74);
            r1 = t764;
            r2 = t763;
            if (t764 == t763) {
                cnd_422bdc = (s32)(r0 + 1) < (s32)3;
                r0 = r0 + 1;
                if (cnd_422bdc) goto L_422bbc;
            }
            if (r0 != 3) {
                *G<u32>(fr + 0x10) = 0;
                *G<u32>(fr + 0x14) = 0;
                *G<u32>(fr + 0x18) = 0;
                *G<u32>(fr + 0x1c) = 0;
                *G<u32>(fr + 0x20) = 0;
                *G<u32>(fr + 0x24) = 0;
                *G<u32>(fr + 0x28) = 0;
                *G<u32>(fr + 0x2c) = 0;
                *G<u32>(fr + 0x30) = 0;
                *G<u32>(fr + 0x34) = 0;
                *G<u32>(fr + 0x38) = 0;
                *G<u32>(fr + 0x3c) = 0;
                *G<u32>(fr + 0x40) = 0;
                *G<u32>(fr + 0x44) = 0;
                *G<u32>(fr + 0x48) = 0;
                *G<u32>(fr + 0x4c) = 0;
                r8 = 0;
                f16 = 127.0f;
                r9 = 0x20;
            L_422c3c:
                t766 = (u32)sub_3146D0(*G<u32>((r4 + (r8 << 2)) + 0xe78));
                t767 = *G<u32>(t766 + 0x81c);
                r0 = t767;
                r1 = 0;
                r14 = 0;
                r6 = t766;
                r10 = t766 + 0x81c;
                if ((t767 & 4) == 0) goto L_422d38;
                t768 = *G<u32>(r6 + 0x80c);
                r0 = t768;
                r7 = r6 + 0x80c;
                if (t768 == 0) {
                    t769 = *G<u32>(0x541174);
                    fl_422c74a = t769;
                    fl_422c74b = 0;
                    r0 = ((t769 == 0) ? 0 : 0x541174);
                    r12 = t769;
                    if (t769 != 0) {
                        t770 = fcallx(r12, 0x10000, 0x100, 0, 0x40, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t770;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x80c) = r0;
                }
                r14 = 0x43800000;
                r0 = 0;
                r2 = 0xff;
            L_422cac:
                t771 = *G<float>((r6 + (r0 << 2)) + 4);
                r1 = r6 + (r0 << 2);
                f0 = t771 * f18;
                r3 = f2u((t771 * f18));
                if (!((t771 * f18) <= f17)) {
                    cnd_422cc8 = r2 != ((r3 << 1) >> 0x18);
                    r3 = r3 << 1;
                    if (cnd_422cc8) goto L_422dc0;
                }
                r3 = 0;
            L_422cd8:
                *G<u32>(*G<u32>(r6 + 0x80c) + (r0 << 2)) = r3;
                t773 = *G<float>(r1 + 0x24);
                t774 = *G<u32>(r7);
                *G<u32>(t774 + (r9 + (r0 << 2))) = ftou(fabsf((t773 * f16))) & 0x7f;
                t775 = *G<float>(r1 + 0x24);
                r12 = r9 + (r0 << 2);
                f0 = t775;
                r11 = t774;
                r3 = ftou(fabsf((t773 * f16))) & 0x7f;
                if (t775 < f17) {
                    t776 = *G<u32>(r6 + 0x80c);
                    *G<u32>(t776 + r12) = r3 | 0x80;
                    r1 = t776;
                    r3 = r3 | 0x80;
                }
                cnd_422d20 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_422d20) goto L_422cac;
                t777 = *G<u32>(r6 + 0x81c);
                *G<u32>(r10) = t777 & 0xfffffffb;
                r0 = t777 & 0xfffffffb;
            L_422d38:
                r3 = r6 + 0x80c;
                r0 = 0;
                r1 = fr + 0x10;
                r2 = r8 << 3;
            L_422d4c:
                t778 = *G<u32>(r6 + 0x80c);
                t779 = *G<u32>(r1 + (r0 << 2));
                *G<u32>(r1 + (r0 << 2)) = t779 | lslr(*G<u32>(t778 + (r9 + (r0 << 2))), r2);
                t781 = *G<u32>(r3);
                t782 = *G<u32>((r1 + (r0 << 2)) + 0x20);
                t783 = *G<u32>(t781 + (r0 << 2));
                *G<u32>((r1 + (r0 << 2)) + 0x20) = t782 | lslr(t783, r2);
                cnd_422d4c = (s32)(r0 + 1) < (s32)8;
                r12 = r1 + (r0 << 2);
                r7 = t782 | lslr(t783, r2);
                r10 = t783;
                r0 = r0 + 1;
                if (cnd_422d4c) goto L_422d4c;
                cnd_422d88 = (s32)(r8 + 1) < (s32)3;
                r8 = r8 + 1;
                if (cnd_422d88) goto L_422c3c;
                if (r8 != 3) goto L_422e78;
                goto L_422dd8;
            L_422dc0:
                t784 = (((s32)r14 > (s32)f2u(f0)) ? f2u((((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0)) : (((s32)r14 <= (s32)f2u(f0)) ? 0xff : f2u(f0)));
                r3 = t784;
                f0 = (((s32)r14 > (s32)f2u(f0)) ? u2f(ftou(f0)) : f0);
                goto L_422cd8;
            L_422dd8:
                t785 = *G<u32>(fr + 0x818);
                r0 = t785;
                if (t785 == 0) {
                    t786 = (u32)sub_314978(0xc0, 0x2d);
                    r1 = 0;
                    r0 = t786;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t787 = *G<u32>(0x54cc90);
                t788 = *G<u32>(0x54cc94);
                r6 = 0x54cc90;
                r7 = 0x54cc94;
                r1 = t787;
                r0 = t788;
                if (t787 < t788) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0xf0123;
                    *G<u32>(r6) = r1 + 8;
                    r3 = 0xf0123;
                    r2 = 0;
                    r12 = r1 + 8;
                }
                t789 = (u32)sub_3147E4(0x124, 0x10, fr + 0x10);
                t790 = *G<u32>(r7);
                t791 = *G<u32>(r6);
                r2 = 0;
                r1 = t791;
                r0 = t790;
                r3 = 0;
                r14 = 0;
                if (t791 < t790) {
                    *G<u32>(r1) = 0;
                    *G<u32>(r1 + 4) = 0x100;
                    *G<u32>(r6) = r1 + 8;
                    r2 = 0;
                    r3 = 0x100;
                    r12 = r1 + 8;
                }
                r0 = 0;
            L_422e54:
                t793 = *G<u32>((r5 + (*G<u32>((r4 + (r0 << 2)) + 0xe78) << 2)) + 0x74);
                *G<u32>((r5 + (r0 << 2)) + 0x184) = t793;
                cnd_422e54 = (s32)(r0 + 1) < (s32)3;
                r1 = t793;
                r2 = r5 + (r0 << 2);
                r0 = r0 + 1;
                if (cnd_422e54) goto L_422e54;
            }
        }
    }
L_422e78:
    t794 = *G<u32>(r5 + 8);
    r0 = t794;
    if ((t794 & 0x800) == 0) {
        t796 = *G<u32>(*G<u32>(fr + 0x850));
        r0 = t796;
        if ((t796 & 0x100) == 0) {
            t797 = *G<u32>(r4 + 0xe38);
            t798 = *G<u32>(r5 + 0x644);
            r0 = t797;
            r1 = t798;
            if (t797 == t798) goto L_422fc8;
        }
        t799 = *G<u8>(r5 + 0x656);
        t800 = *G<u8>(r5 + 0x654);
        t801 = *G<u8>(r5 + 0x655);
        t802 = *G<u32>(r4 + 0xe38);
        t803 = *G<u8>(r5 + 0x657);
        *G<u32>(r5 + 0x644) = t802;
        t804 = *G<u32>(0x54cc90);
        t805 = *G<u32>(0x54cc94);
        r2 = t800 | (t801 << 1);
        r12 = (t799 << 2) | (t803 << 3);
        r6 = t801;
        r0 = t804;
        r7 = t803;
        r3 = 0x54cc90;
        r1 = 0x54cc94;
        r8 = (t800 | (t801 << 1)) | ((t799 << 2) | (t803 << 3));
        r4 = t805;
        if (t804 < t805) {
            *G<u32>(r0 + 4) = 0xf0111;
            *G<u32>(r0) = 1;
            *G<u32>(r3) = r0 + 8;
            r4 = 0xf0111;
            r12 = 1;
            r6 = r0 + 8;
        }
        t806 = *G<u32>(r3);
        t807 = *G<u32>(r1);
        r2 = t806;
        r0 = t807;
        if (t806 < t807) {
            *G<u32>(r2 + 4) = 0xf0110;
            *G<u32>(r2) = 1;
            *G<u32>(r3) = r2 + 8;
            r4 = 0xf0110;
            r12 = 1;
            r6 = r2 + 8;
        }
        t808 = *G<u32>(r5 + 0x644);
        r6 = 0xf0112;
        r0 = t808 - 0x6030;
        r4 = 0xf0114;
        r7 = 0xf0112 | (u32)((s32)0xf0112 >> 0x12);
        r12 = 0xf0114 | (u32)((s32)0xf0114 >> 0x13);
        if ((t808 - 0x6000) == 0x30) goto L_422fd4;
        if (r0 == 0x18) goto L_423134;
        if (r0 == 0x21) {
            t809 = *G<u32>(r3);
            t810 = *G<u32>(r1);
            r0 = t809;
            r2 = t810;
            if (t809 < t810) {
                *G<u32>(r0) = 0xf;
                *G<u32>(r0 + 4) = r7;
                *G<u32>(r3) = r0 + 8;
                r5 = 0xf;
                r8 = r0 + 8;
            }
            t811 = *G<u32>(r3);
            t812 = *G<u32>(r1);
            r2 = t811;
            r0 = t812;
            if (t811 < t812) {
                *G<u32>(r2) = 0xf;
                *G<u32>(r2 + 4) = r6;
                *G<u32>(r3) = r2 + 8;
                r5 = 0xf;
                r7 = r2 + 8;
            }
            t813 = *G<u32>(r3);
            t814 = *G<u32>(r1);
            r0 = t813;
            r2 = t814;
            if (t813 < t814) {
                *G<u32>(r0 + 4) = r4;
                *G<u32>(r0) = 3;
                *G<u32>(r3) = r0 + 8;
                r5 = 3;
                r6 = r0 + 8;
            }
            t815 = *G<u32>(r1);
            t816 = *G<u32>(r3);
            r0 = t815;
            r1 = t816;
            if (t816 < t815) goto L_4231a8;
        }
    }
L_422fc8:
    return r0;
L_422fd4:
    r0 = ((r8 == 0) ? ((r8 == 0) ? 0 : r2) : r0);
    r2 = ((r8 == 0) ? 0 : r2);
    if (r8 != 0) {
        t817 = *G<u32>(r5 + 0x688);
        r0 = t817;
        if (t817 != 1) {
            t818 = *G<u8>(r5 + 0x64c);
            r0 = t818;
            if (t818 == 0) {
                if (r8 == 0xf) { t819 = *G<u8>(r5 + 0x64d); }
                cnd_422ffc = (r8 == 0xf) && (((r8 == 0xf) ? t819 : r0) == 0);
                r2 = (((r8 == 0xf) && (((r8 == 0xf) ? t819 : r0) == 0)) ? 0 : r2);
                r0 = ((r8 == 0xf) ? t819 : r0);
                if (cnd_422ffc) goto L_423014;
            }
        }
        r2 = 1;
    L_423014:
        r0 = 2;
    }
    t820 = *G<u8>(r5 + 0x64b);
    if (t820 != 0) { t821 = *G<u8>(r5 + 0x658); }
    t822 = *G<u8>(r5 + 0x64a);
    t823 = (t820 == 0) || (((t820 != 0) ? t821 : ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))) == 0);
    t824 = ((t823 != 0) ? 0 : ((t820 != 0) ? t821 : ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))));
    t825 = (t820 != 0) && (((t820 != 0) ? t821 : ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))) != 0);
    t826 = ((r0 | r2) | ((t820 == 0) ? 0 : ((t820 != 0) ? 4 : r2))) | ((t825 != 0) ? 8 : t824);
    t827 = t826 | ((t822 == 0) ? 0 : ((t822 != 0) ? 0x10 : ((t825 != 0) ? 8 : t824)));
    if (t822 != 0) { t828 = *G<u32>(r5 + 0x65c); }
    t829 = ((t822 != 0) ? t828 : ((t822 == 0) ? 0 : ((t822 != 0) ? 0x10 : ((t825 != 0) ? 8 : t824))));
    t830 = *G<u32>(r3);
    t831 = (((t822 != 0) && (t829 != 0)) ? 0x20 : (((t822 == 0) || (t829 == 0)) ? 0 : t829));
    t832 = *G<u32>(r1);
    r8 = t822;
    r0 = t827 | t831;
    r2 = t832;
    r5 = t830;
    if (t830 < t832) {
        *G<u32>(r5 + 4) = r6;
        *G<u32>(r5) = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        *G<u32>(r3) = r5 + 8;
        r8 = (((r0 & 1) == 0) ? 0 : (((r0 & 1) != 0) ? 0xf : r8));
        r9 = r5 + 8;
    }
    t833 = *G<u32>(r3);
    t834 = *G<u32>(r1);
    r5 = t833;
    r2 = t834;
    if (t833 < t834) {
        *G<u32>(r5) = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r6));
        *G<u32>(r5 + 4) = r7;
        *G<u32>(r3) = r5 + 8;
        r6 = (((r0 & 2) == 0) ? 0 : (((r0 & 2) != 0) ? 0xf : r6));
        r8 = r5 + 8;
    }
    t835 = *G<u32>(r3);
    t836 = *G<u32>(r1);
    r5 = t835;
    r2 = t836;
    if (t835 < t836) {
        t837 = ((((r0 & 4) != 0) && ((r0 & 0xa) != 0)) ? 2 : ((((r0 & 4) == 0) || ((r0 & 0xa) == 0)) ? 0 : r6));
        t838 = ((((r0 & 0x10) != 0) && ((r0 & 0x22) != 0)) ? 1 : ((((r0 & 0x10) == 0) || ((r0 & 0x22) == 0)) ? 0 : r7));
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r5) = t837 | t838;
        *G<u32>(r3) = r5 + 8;
        r6 = t837 | t838;
        r7 = r5 + 8;
    }
    t839 = *G<u32>(r1);
    t840 = *G<u32>(r3);
    r1 = t839;
    r2 = t840;
    if (t840 >= t839) goto L_422fc8;
    t841 = (((r0 & 8) == 0) ? 0 : (((r0 & 8) != 0) ? 2 : r4)) | ((r0 & 0x20) >> 5);
    *G<u32>(r2) = t841;
    *G<u32>(r2 + 4) = r12;
    r0 = t841;
    r4 = r2 + 8;
    goto L_4231b4;
L_423134:
    t842 = *G<u32>(r3);
    t843 = *G<u32>(r1);
    r0 = t842;
    r2 = t843;
    if (t842 < t843) {
        *G<u32>(r0) = 0xf;
        *G<u32>(r0 + 4) = r7;
        *G<u32>(r3) = r0 + 8;
        r5 = 0xf;
        r8 = r0 + 8;
    }
    t844 = *G<u32>(r3);
    t845 = *G<u32>(r1);
    r2 = t844;
    r0 = t845;
    if (t844 < t845) {
        *G<u32>(r2) = 0xf;
        *G<u32>(r2 + 4) = r6;
        *G<u32>(r3) = r2 + 8;
        r5 = 0xf;
        r7 = r2 + 8;
    }
    t846 = *G<u32>(r3);
    t847 = *G<u32>(r1);
    r2 = t846;
    r0 = t847;
    if (t846 < t847) {
        *G<u32>(r2 + 4) = r4;
        *G<u32>(r2) = 0;
        *G<u32>(r3) = r2 + 8;
        r5 = 0;
        r6 = r2 + 8;
    }
    t848 = *G<u32>(r1);
    t849 = *G<u32>(r3);
    r0 = t848;
    r1 = t849;
    if (t849 >= t848) goto L_422fc8;
L_4231a8:
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = r12;
    r2 = 0;
    r4 = r1 + 8;
L_4231b4:
    *G<u32>(r3) = r4;
    return r0;
}

// 0x4231dc: machine-generated draft
// not decompiled yet: sub_322B48
GFUNC(0x4231dc, u32, sub_4231DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4232a4{}, cnd_4232fc{}, cnd_423308{}, cnd_423340{}, cnd_4233e0{}, cnd_423444{}, cnd_423490{}, cnd_4234e0{}, cnd_4234ec{};
    u32 fl_42320ca{}, fl_42320cb{}, fl_423250a{}, fl_423250b{}, fl_4232b4a{}, fl_4232b4b{};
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
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t4 = *G<u32>(t1);
    if (t4 == 0) { t5 = *G<u32>(t1 + 4); }
    if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) { t6 = *G<u32>(t1 + 8); }
    t7 = (((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) ? t6 : ((t4 == 0) ? t5 : t4));
    r4 = fr + 0x38;
    r0 = t1;
    r9 = t2;
    r10 = t3;
    r12 = t7;
    if (!(((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) && (t7 == 0))) {
        t8 = (u32)sub_322B48(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0 + 0x3c) = 0;
    t10 = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x34) = r9;
    *G<u32>(r0 + 0xc) = t10;
    *G<u32>(r0 + 0x14) = r2;
    *G<u32>(r0 + 0x18) = r3;
    fl_42320ca = r2;
    fl_42320cb = 0x675b;
    r14 = t10;
    r4 = 0;
    r11 = r2 - 0x675b;
    r12 = 8;
    r8 = 0x20;
    r5 = 4;
    r7 = 0x10;
    r6 = 5;
    if (r2 == 0x675b) goto L_423688;
    if ((s32)fl_42320ca <= (s32)fl_42320cb) {
        fl_423250a = r2;
        fl_423250b = 0x190a;
        r14 = 0x190a;
        r11 = r2 - 0x190a;
        if (r2 == 0x190a) goto L_4234e0;
        if ((s32)fl_423250a < (s32)fl_423250b) {
            r10 = r2 - 0x1906;
            if ((r2 - 0x1900) == 6) goto L_423438;
            if (r10 == 1) goto L_4233d4;
            if (r10 == 2) goto L_423334;
            if (r10 != 3) goto L_423660;
            goto L_423484;
        }
        r3 = r11 - 0x4736;
        if (((r11 - 0x4700) == 0x36) || ((r11 - 0x4736) == 0x10)) goto L_423318;
        if (r3 == 0x6c0) goto L_423538;
        cnd_4232a4 = (r3 - 0x700) == 0x1a;
        r3 = r3 - 0x71a;
        if (cnd_4232a4) goto L_423640;
        goto L_423660;
    }
    fl_4232b4a = r11;
    fl_4232b4b = 0x1a4a;
    r10 = 0x1a4a;
    r3 = r11 - 0x1a4a;
    if (r11 == 0x1a4a) goto L_423554;
    if ((s32)fl_4232b4a <= (s32)fl_4232b4b) {
        r10 = r11 - 0x18f6;
        if ((r11 - 0x1800) == 0xf6) goto L_4233b0;
        r3 = 0x1908;
        if (r10 == 5) goto L_4235ec;
        if (r10 == 6) goto L_423614;
        if (r10 != 7) goto L_423660;
    } else {
        if (r3 == 1) goto L_423570;
        cnd_4232fc = (r3 - 0x700) == 0x4b;
        r3 = r3 - 0x74b;
        if (cnd_4232fc) goto L_423594;
        cnd_423308 = (r3 - 0x400) != 0x72;
        r3 = r3 - 0x472;
        if (cnd_423308) goto L_423660;
        goto L_4235b8;
    }
L_423318:
    *G<u32>(r0 + 0x1c) = r4;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x38) = r8;
    *G<u32>(r0 + 0x30) = r12;
    goto L_423660;
L_423334:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_423340 = (r2 - 0x6c00) == 0x32;
        r2 = r2 - 0x6c32;
        if (!(cnd_423340)) {
            if (r2 != 1) goto L_423678;
        } else {
            *G<u32>(r0 + 0x1c) = r5;
            *G<u32>(r0 + 0x24) = r5;
            *G<u32>(r0 + 0x28) = r5;
            *G<u32>(r0 + 0x2c) = r5;
            *G<u32>(r0 + 0x30) = r5;
            goto L_42338c;
        }
        *G<u32>(r0 + 0x1c) = 2;
        *G<u32>(r0 + 0x24) = r6;
        *G<u32>(r0 + 0x28) = r6;
        *G<u32>(r0 + 0x30) = 1;
        *G<u32>(r0 + 0x2c) = r6;
        r2 = 2;
        r3 = 1;
    L_42338c:
        *G<u32>(r0 + 0x38) = r7;
        goto L_423678;
    }
    *G<u32>(r0 + 0x1c) = r4;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x38) = r8;
    *G<u32>(r0 + 0x30) = r12;
    goto L_423678;
L_4233b0:
    *G<u32>(r0 + 0x1c) = 1;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x38) = 0x18;
    *G<u32>(r0 + 0x2c) = r12;
    r3 = 1;
    r5 = 0x18;
    goto L_423660;
L_4233d4:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_4233e0 = (r2 - 0x6f00) != 0x62;
        r2 = r2 - 0x6f62;
        if (cnd_4233e0) goto L_423678;
    } else {
        *G<u32>(r0 + 0x1c) = 1;
        *G<u32>(r0 + 0x24) = r12;
        *G<u32>(r0 + 0x28) = r12;
        *G<u32>(r0 + 0x38) = 0x18;
        *G<u32>(r0 + 0x30) = r4;
        *G<u32>(r0 + 0x2c) = r12;
        r3 = 1;
        r2 = 0x18;
        goto L_423678;
    }
    *G<u32>(r0 + 0x1c) = 3;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x24) = r6;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x28) = 6;
    *G<u32>(r0 + 0x2c) = r6;
    r2 = r0 + 0x28;
    r3 = 6;
    goto L_423678;
L_423438:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_423444 = (r2 - 0x5000) != 0x360;
        r2 = r2 - 0x5360;
        if (cnd_423444) goto L_423678;
    } else {
        *G<u32>(r0 + 0x24) = r4;
        *G<u32>(r0 + 0x1c) = r12;
        *G<u32>(r0 + 0x28) = r4;
        *G<u32>(r0 + 0x2c) = r4;
        *G<u32>(r0 + 0x30) = r12;
        r2 = r0 + 0x2c;
        goto L_4234b8;
    }
    *G<u32>(r0 + 0x1c) = 0xb;
    *G<u32>(r0 + 0x24) = r4;
    *G<u32>(r0 + 0x28) = r4;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x30) = r5;
    r2 = 0xb;
    goto L_4234d8;
L_423484:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_423490 = (r2 - 0x5000) != 0x360;
        r2 = r2 - 0x5360;
        if (cnd_423490) goto L_423678;
        goto L_4234c0;
    }
    *G<u32>(r0 + 0x1c) = 7;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r12;
    r2 = 7;
L_4234b8:
    *G<u32>(r0 + 0x38) = r12;
    goto L_423678;
L_4234c0:
    *G<u32>(r0 + 0x1c) = 0xa;
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x28) = r5;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r5;
    r2 = 0xa;
L_4234d8:
    *G<u32>(r0 + 0x38) = r5;
    goto L_423678;
L_4234e0:
    cnd_4234e0 = (r3 - 0x1400) == 1;
    r3 = r3 - 0x1401;
    if (!(cnd_4234e0)) {
        cnd_4234ec = (r3 - 0x5300) != 0x5f;
        r3 = r3 - 0x535f;
        if (cnd_4234ec) goto L_423660;
        goto L_423518;
    }
    *G<u32>(r0 + 0x1c) = r6;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x30) = r12;
L_423510:
    *G<u32>(r0 + 0x38) = r7;
    goto L_423660;
L_423518:
    *G<u32>(r0 + 0x1c) = 9;
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x28) = r5;
    *G<u32>(r0 + 0x2c) = r5;
    *G<u32>(r0 + 0x30) = r5;
    *G<u32>(r0 + 0x38) = r12;
    r3 = 9;
    goto L_423660;
L_423538:
    *G<u32>(r0 + 0x1c) = 6;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    r3 = 6;
    goto L_423510;
L_423554:
    *G<u32>(r0 + 0x1c) = r4;
    *G<u32>(r0 + 0x24) = r7;
    *G<u32>(r0 + 0x28) = r4;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x38) = r7;
    goto L_423660;
L_423570:
    *G<u32>(r0 + 0x1c) = 2;
    *G<u32>(r0 + 0x24) = 0x18;
    *G<u32>(r0 + 0x28) = r4;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x38) = 0x18;
    *G<u32>(r0 + 0x30) = r4;
    r12 = 2;
    r5 = r0 + 0x24;
    r3 = 0x18;
    goto L_423660;
L_423594:
    *G<u32>(r0 + 0x1c) = 3;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x38) = r8;
    *G<u32>(r0 + 0x24) = 0x18;
    *G<u32>(r0 + 0x28) = r12;
    r3 = r0 + 0x24;
    r5 = 0x18;
    goto L_423660;
L_4235b8:
    *G<u32>(r0 + 0x1c) = 3;
    *G<u32>(r0 + 0x24) = r6;
    *G<u32>(r0 + 0x28) = 6;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r6;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x14) = 0x1907;
    *G<u32>(r0 + 0x18) = 0x8363;
    r3 = r0 + 0x14;
    r10 = r0 + 0x24;
    r12 = 6;
    r5 = 0x1907;
    r8 = 0x8363;
    goto L_423660;
L_4235ec:
    *G<u32>(r0 + 0x1c) = r5;
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x28) = r5;
    *G<u32>(r0 + 0x2c) = r5;
    *G<u32>(r0 + 0x30) = r5;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x14) = r3;
    *G<u32>(r0 + 0x18) = 0x8033;
    r12 = 0x8033;
    r6 = r0 + 0x14;
    goto L_423660;
L_423614:
    *G<u32>(r0 + 0x24) = r6;
    *G<u32>(r0 + 0x28) = r6;
    *G<u32>(r0 + 0x30) = 1;
    *G<u32>(r0 + 0x2c) = r6;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x14) = r3;
    *G<u32>(r0 + 0x18) = 0x8034;
    *G<u32>(r0 + 0x1c) = 2;
    r5 = 1;
    r8 = 0x8034;
    r10 = r0 + 0x14;
    r12 = 2;
    goto L_423660;
L_423640:
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x38) = r4;
    *G<u32>(r0 + 0x1c) = 0xc;
    *G<u32>(r0 + 0x20) = r10;
    r5 = r0 + 0x1c;
    r3 = 0xc;
L_423660:
    r3 = r2 - 0x675a;
    if ((r2 - 0x6700) == 0x5a) goto L_4236f0;
L_42366c:
    r3 = r2 - 0x675b;
    if ((r2 - 0x6700) == 0x5b) goto L_4236f0;
L_423678:
    t11 = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x20) = r4;
    r2 = t11;
    r3 = 0;
    goto L_4236d8;
L_423688:
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x38) = r4;
    *G<u32>(r0 + 0x30) = r5;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x1c) = 0xd;
    *G<u32>(r0 + 0x20) = r10;
    r6 = r0 + 0x1c;
    r3 = 0xd;
    goto L_42366c;
L_4236ac:
    t12 = *G<u32>(r0 + 0x38);
    t13 = *G<u32>(r0 + 0x20);
    t14 = t13 + (u32)((s32)((t12 * (r2 * r1)) + ((u32)((s32)(t12 * (r2 * r1)) >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(r0 + 0x20) = t14;
    r5 = (u32)((s32)(t12 * (r2 * r1)) >> 0x1f);
    r12 = t14;
    r4 = t13;
    r3 = r3 + 1;
    r2 = (u32)((s32)r2 >> 1);
    r1 = (u32)((s32)r1 >> 1);
L_4236d8:
    if ((s32)r3 < (s32)r9) {
        if ((s32)r2 >= (s32)8) {
            if ((s32)r1 >= (s32)8) goto L_4236ac;
        }
    }
L_4236f0:
    return r0;
}

// 0x423718: machine-generated draft
GFUNC(0x423718, u32, sub_423718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x540868) = 0;
    *G<u8>(0x540869) = 0;
    *G<u8>(0x54086a) = 0;
    *G<u8>(0x54086b) = 0;
    *G<u8>(0x54086c) = 0;
    *G<u8>(0x54086d) = 0;
    *G<u8>(0x54086e) = 0;
    *G<u8>(0x54086f) = 0xff;
    *G<u8>(0x540870) = 0xff;
    *G<u8>(0x540871) = 0xff;
    *G<u8>(0x540872) = 0xff;
    *G<u8>(0x540873) = 0xff;
    return 0x540870;
}

// 0x423764: machine-generated draft
GFUNC(0x423764, u32, sub_423764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540df0) = 0xffffffff;
    *G<u32>(0x540df4) = 0xffffffff;
    *G<u32>(0x540df8) = 0;
    *G<u32>(0x540dfc) = 0;
    return 0x540df8;
}

// 0x423790: machine-generated draft
GFUNC(0x423790, u32, sub_423790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c918) = 0;
    *G<u32>(0x54c91c) = 0;
    return 0;
}

// 0x4237a8: machine-generated draft
GFUNC(0x4237a8, u32, sub_4237A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5409c0) = 0xffffffff;
    *G<u32>(0x5409c4) = 0xffffffff;
    *G<u32>(0x5409c8) = 0;
    *G<u32>(0x5409cc) = 0;
    return 0x5409c8;
}

// 0x4237d4: machine-generated draft
GFUNC(0x4237d4, u32, sub_4237D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59e968) = 0xffffffff;
    *G<u32>(0x59e96c) = 0xffffffff;
    *G<u32>(0x59e970) = 0;
    *G<u32>(0x59e974) = 0;
    return 0x59e970;
}

// 0x423800: machine-generated draft
GFUNC(0x423800, u32, sub_423800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x5b8c04) = 0.0f;
    *G<float>(0x5b8c08) = 0.0f;
    *G<float>(0x5b8c0c) = 0.0f;
    *G<float>(0x5b8c10) = 1.0f;
    return 0x5b8c0c;
}

// 0x42382c: machine-generated draft
GFUNC(0x42382c, u32, sub_42382C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540970) = 1;
    *G<u32>(0x540974) = 0;
    return 1;
}

// 0x423844: machine-generated draft
GFUNC(0x423844, u32, sub_423844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x54c980) = 0.0f;
    *G<float>(0x54c984) = 0.0f;
    *G<float>(0x54c988) = 1.0f;
    *G<float>(0x54c98c) = 1.0f;
    return 0x54c988;
}

// 0x423874: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321404
GFUNC(0x423874, u32, sub_423874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(0x5b1b20) = 0xffffffff;
    *G<u32>(0x5b1b24) = 0xffffffff;
    *G<u32>(0x5b1b28) = 0;
    *G<u32>(0x5b1b2c) = 0;
    *G<u32>(0x5b1b18) = 0x4ceb50;
    *G<u32>(0x5b1b1c) = *G<u32>(0x5b1b14);
    t2 = (u32)sub_2A3E98(0x60a7b0, 0x40000, 0, r3);
    t3 = (u32)sub_2A3E98(0x60a7e0, 0x20000, 0, 0);
    *G<u32>(t3) = 0x4cecd4;
    *G<u8>(t3 + 0x2c) = 2;
    return sub_321404(t3);
}

// 0x423920: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404
GFUNC(0x423920, u32, sub_423920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(0x6093b0, 0x14a1f0, 0x140, 0x10);
    return sub_321404(0);
}

// 0x42395c: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x42395c, u32, sub_42395C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x541198) = 0xffffffff;
    *G<u32>(0x54119c) = 0xffffffff;
    *G<u32>(0x5411a0) = 0;
    *G<u32>(0x5411a4) = 0;
    *G<u32>(0x5d4e30) = 0;
    t1 = (u32)sub_3200BC(0x5d4e30, 0, 0, r3);
    return sub_321404(0x5d4e30);
}

// 0x4239b8: machine-generated draft
GFUNC(0x4239b8, u32, sub_4239B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6480) = 0;
    *G<u32>(0x4e6484) = 0;
    return 0;
}

// 0x4239d0: machine-generated draft
// not decompiled yet: sub_2F613C, sub_31F1A0
GFUNC(0x4239d0, u32, sub_4239D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x4e6770) = 0xffffffff;
    *G<u32>(0x4e6774) = 0xffffffff;
    *G<u32>(0x4e6778) = 0;
    *G<u32>(0x4e677c) = 0;
    t1 = (u32)sub_31F1A0(0x5b24f0, 0x235368, 0x14, 0x5e);
    return sub_2F613C(t1 - 0xb0);
}

// 0x423a24: machine-generated draft
GFUNC(0x423a24, u32, sub_423A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eac20) = 0xffffffff;
    *G<u32>(0x4eac24) = 0xffffffff;
    *G<u32>(0x4eac28) = 0;
    *G<u32>(0x4eac2c) = 0;
    return 0x4eac28;
}

// 0x423a50: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x423a50, u32, sub_423A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x541224) = *G<u32>(0x4a16e4);
    *G<u32>(0x541228) = 0;
    *G<u32>(0x5d4efc) = 0;
    *G<u32>(0x5d4f00) = 0;
    *G<u32>(0x5d4f04) = 0;
    *G<u32>(0x5d4ef8) = 0x4cfdac;
    *G<u32>(0x5d4f08) = 0;
    *G<u32>(0x5d4f10) = 0;
    *G<u32>(0x5d4f14) = 0;
    *G<u32>(0x5d4f18) = 0;
    *G<u32>(0x5d4f0c) = 0x4cfdac;
    *G<u32>(0x5d4f1c) = 0;
    *G<u32>(0x5d4f24) = 0;
    *G<u32>(0x5d4f28) = 0;
    *G<u32>(0x5d4f2c) = 0;
    *G<u32>(0x5d4f20) = 0x4cfdac;
    *G<u32>(0x5d4f30) = 0;
    *G<u32>(0x5d4f38) = 0;
    *G<u32>(0x5d4f3c) = 0;
    *G<u32>(0x5d4f40) = 0;
    *G<u32>(0x5d4f34) = 0x4cfdac;
    *G<u32>(0x5d4f44) = 0;
    return sub_321404(0x5d4f34);
}

// 0x423b2c: machine-generated draft
GFUNC(0x423b2c, u32, sub_423B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52a820) = 0xffffffff;
    *G<u32>(0x52a824) = 0xffffffff;
    *G<u32>(0x52a828) = 0;
    *G<u32>(0x52a82c) = 0;
    return 0x52a828;
}

// 0x423b58: machine-generated draft
GFUNC(0x423b58, u32, sub_423B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540878) = 0xffffffff;
    *G<u32>(0x54087c) = 0xffffffff;
    *G<u32>(0x540880) = 0;
    *G<u32>(0x540884) = 0;
    return 0x540880;
}

// 0x423b84: machine-generated draft
GFUNC(0x423b84, u32, sub_423B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x5b8b84) = 1.0f;
    *G<u32>(0x5b8b88) = 0;
    *G<u32>(0x5b8b8c) = 0;
    *G<u32>(0x5b8b90) = 0;
    *G<u32>(0x5b8b94) = 0;
    *G<float>(0x5b8b98) = 1.0f;
    *G<u32>(0x5b8b9c) = 0;
    *G<u32>(0x5b8ba0) = 0;
    *G<u32>(0x5b8ba4) = 0;
    *G<u32>(0x5b8ba8) = 0;
    *G<float>(0x5b8bac) = 1.0f;
    *G<u32>(0x5b8bb0) = 0;
    *G<float>(0x5b8bbc) = 0.0f;
    *G<float>(0x5b8bb8) = 0.0f;
    *G<float>(0x5b8bb4) = 0.0f;
    *G<float>(0x5b8bc0) = 1.0f;
    *G<float>(0x5b8bc4) = 0.0f;
    *G<u32>(0x5b8bc8) = 0;
    *G<u32>(0x5b8bcc) = 0;
    *G<u32>(0x5b8bd0) = 0;
    *G<u32>(0x5b8bd4) = 0;
    *G<float>(0x5b8bd8) = 0.0f;
    *G<u32>(0x5b8bdc) = 0;
    *G<u32>(0x5b8be0) = 0;
    *G<u32>(0x5b8be4) = 0;
    *G<u32>(0x5b8be8) = 0;
    *G<float>(0x5b8bec) = 0.0f;
    *G<u32>(0x5b8bf0) = 0;
    *G<float>(0x5b8bfc) = 0.0f;
    *G<float>(0x5b8bf8) = 0.0f;
    *G<float>(0x5b8bf4) = 0.0f;
    *G<float>(0x5b8c00) = 1.0f;
    return 0;
}

// 0x423c28: machine-generated draft
GFUNC(0x423c28, u32, sub_423C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540d10) = 0xffffffff;
    *G<u32>(0x540d14) = 0xffffffff;
    *G<u32>(0x540d18) = 0;
    *G<u32>(0x540d1c) = 0;
    return 0x540d18;
}

// 0x423c54: machine-generated draft
GFUNC(0x423c54, u32, sub_423C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540b18) = 0xffffffff;
    *G<u32>(0x540b1c) = 0xffffffff;
    *G<u32>(0x540b20) = 0;
    *G<u32>(0x540b24) = 0;
    *G<u32>(0x540afc) = 0x4cb664;
    *G<u32>(0x540b04) = 0x20000;
    *G<u32>(0x540b00) = 0x4cc864;
    *G<u32>(0x540b0c) = 0x30000;
    *G<u32>(0x540b08) = 0x4cc864;
    *G<u32>(0x540b10) = 0;
    *G<u32>(0x540b14) = 0;
    *G<u32>(0x540b28) = 0;
    *G<u32>(0x540b2c) = 0;
    *G<u32>(0x540b30) = 0;
    *G<u32>(0x540b34) = 0;
    *G<u32>(0x540b38) = 0;
    *G<u32>(0x540b3c) = 0;
    return 0;
}

// 0x423d20: machine-generated draft
// not decompiled yet: sub_1D1ADC, sub_321404
GFUNC(0x423d20, u32, sub_423D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D1ADC(0x5d12a8);
    return sub_321404(t1);
}

// 0x423d48: machine-generated draft
// not decompiled yet: sub_321404, sub_34C08C
GFUNC(0x423d48, u32, sub_423D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5aec80) = 0xffffffff;
    *G<u32>(0x5aec84) = 0xffffffff;
    *G<u32>(0x5aec88) = 0;
    *G<u32>(0x5aec8c) = 0;
    t1 = (u32)sub_34C08C(0x608aa4);
    return sub_321404(t1);
}

// 0x423d98: machine-generated draft
// not decompiled yet: sub_2A3E98
GFUNC(0x423d98, u32, sub_423D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A3E98(0x5d4c80, 0x20000000, 0, r3);
    *G<u32>(0x541138) = 0;
    *G<u32>(0x54113c) = 0;
    *G<u32>(0x541140) = 0;
    *G<u32>(0x541144) = 0;
    *G<u32>(0x541148) = 0;
    *G<u32>(0x54114c) = 0;
    return 0;
}

// 0x423de8: machine-generated draft
GFUNC(0x423de8, u32, sub_423DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4ce0) = 0xffffffff;
    *G<u32>(0x4e4ce4) = 0xffffffff;
    *G<u32>(0x4e4ce8) = 0;
    *G<u32>(0x4e4cec) = 0;
    return 0x4e4ce8;
}

// 0x423e14: machine-generated draft
GFUNC(0x423e14, u32, sub_423E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4da8) = 0xffffffff;
    *G<u32>(0x4e4dac) = 0xffffffff;
    *G<u32>(0x4e4db0) = 0;
    *G<u32>(0x4e4db4) = 0;
    *G<u8>(0x4e4da0) = 0xff;
    *G<u8>(0x4e4da1) = 0xff;
    *G<u8>(0x4e4da2) = 0xff;
    *G<u8>(0x4e4da3) = 0xff;
    *G<u8>(0x4e4da4) = 0xff;
    *G<u8>(0x4e4da5) = 0xff;
    *G<u32>(0x4e4db8) = 0;
    *G<u32>(0x4e4dbc) = 0;
    return 0;
}

// 0x423e7c: machine-generated draft
// not decompiled yet: sub_267A70
GFUNC(0x423e7c, u32, sub_423E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t206{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x4e4dd8) = 0xffffffff;
    *G<u32>(0x4e4ddc) = 0xffffffff;
    *G<u32>(0x4e4de0) = 0;
    *G<u32>(0x4e4de4) = 0;
    *G<u32>(0x4e4e00) = *G<u32>(0x48f040);
    *G<u32>(0x4e4e1c) = *G<u32>(0x48f044);
    *G<u32>(0x4e4e38) = *G<u32>(0x48f048);
    *G<u32>(0x4e4e54) = *G<u32>(0x48f04c);
    *G<u32>(0x4e4e70) = *G<u32>(0x48f050);
    *G<u32>(0x4e4e8c) = *G<u32>(0x48f054);
    *G<u32>(0x4e4ea8) = *G<u32>(0x48f058);
    *G<u32>(0x4e4ec4) = *G<u32>(0x48f05c);
    *G<u32>(0x4e4ee0) = *G<u32>(0x48f060);
    *G<u32>(0x4e4efc) = *G<u32>(0x48f064);
    *G<u32>(0x4e4f18) = *G<u32>(0x48f068);
    *G<u32>(0x4e4f34) = *G<u32>(0x48f06c);
    *G<u32>(0x4e4f50) = *G<u32>(0x48f070);
    *G<u32>(0x4e4f6c) = *G<u32>(0x48f074);
    *G<u32>(0x4e4f88) = *G<u32>(0x48f078);
    *G<u32>(0x4e4fa4) = *G<u32>(0x48f07c);
    *G<u32>(0x4e4fc0) = *G<u32>(0x48f080);
    *G<u32>(0x4e4fdc) = *G<u32>(0x48f084);
    *G<u32>(0x4e4ff8) = *G<u32>(0x48f088);
    *G<u32>(0x4e5014) = *G<u32>(0x48f08c);
    *G<u32>(0x4e5030) = *G<u32>(0x48f090);
    *G<u32>(0x4e504c) = *G<u32>(0x48f094);
    *G<u32>(0x4e5068) = *G<u32>(0x48f098);
    *G<u32>(0x4e5084) = *G<u32>(0x48f09c);
    *G<u32>(0x4e50a0) = *G<u32>(0x48f0a0);
    *G<u32>(0x4e50bc) = *G<u32>(0x48f0a4);
    *G<u32>(0x4e50d8) = *G<u32>(0x48f0a8);
    *G<u32>(0x4e50f4) = *G<u32>(0x48f0ac);
    *G<u32>(0x4e5110) = *G<u32>(0x48f0b0);
    *G<u32>(0x4e512c) = *G<u32>(0x48f0b4);
    *G<u32>(0x4e5148) = *G<u32>(0x48f0b8);
    *G<u32>(0x4e5164) = *G<u32>(0x48f0bc);
    *G<u32>(0x4e5180) = *G<u32>(0x48f0c0);
    *G<u32>(0x4e519c) = *G<u32>(0x48f0c4);
    *G<u32>(0x4e51b8) = *G<u32>(0x48f0c8);
    *G<u32>(0x4e51d4) = *G<u32>(0x48f0cc);
    *G<u32>(0x4e51f0) = *G<u32>(0x48f0d0);
    *G<u32>(0x4e520c) = *G<u32>(0x48f0d4);
    *G<u32>(0x4e5228) = *G<u32>(0x48f0d8);
    *G<u32>(0x4e5244) = *G<u32>(0x48f0dc);
    *G<u32>(0x4e5260) = *G<u32>(0x48f0e0);
    *G<u32>(0x4e527c) = *G<u32>(0x48f0e4);
    *G<u32>(0x4e5298) = *G<u32>(0x48f0e8);
    *G<u32>(0x4e52b4) = *G<u32>(0x48f0ec);
    *G<u32>(0x4e52d0) = *G<u32>(0x48f0f0);
    *G<u32>(0x4e52ec) = *G<u32>(0x48f0f4);
    *G<u32>(0x4e5308) = *G<u32>(0x48f0f8);
    *G<u32>(0x4e5324) = *G<u32>(0x48f0fc);
    *G<u32>(0x4e5340) = *G<u32>(0x48f100);
    *G<u32>(0x4e535c) = *G<u32>(0x48f104);
    *G<u32>(0x4e5378) = *G<u32>(0x48f108);
    *G<u32>(0x4e5394) = *G<u32>(0x48f10c);
    *G<u32>(0x4e53b0) = *G<u32>(0x48f110);
    *G<u32>(0x4e53cc) = *G<u32>(0x48f114);
    *G<u32>(0x4e53e8) = *G<u32>(0x48f118);
    *G<u32>(0x4e5404) = *G<u32>(0x48f11c);
    *G<u32>(0x4e5420) = *G<u32>(0x48f120);
    *G<u32>(0x4e543c) = *G<u32>(0x48f124);
    *G<u32>(0x4e5458) = *G<u32>(0x48f128);
    *G<u32>(0x4e5474) = *G<u32>(0x48f12c);
    *G<u32>(0x4e5490) = *G<u32>(0x48f130);
    *G<u32>(0x4e54ac) = *G<u32>(0x48f134);
    *G<u32>(0x4e54c8) = *G<u32>(0x48f138);
    *G<u32>(0x4e54e4) = *G<u32>(0x48f13c);
    *G<u32>(0x4e5500) = *G<u32>(0x48f140);
    *G<u32>(0x4e551c) = *G<u32>(0x48f144);
    *G<u32>(0x4e5538) = *G<u32>(0x48f148);
    *G<u32>(0x4e5554) = *G<u32>(0x48f14c);
    *G<u32>(0x4e5570) = *G<u32>(0x48f150);
    *G<u32>(0x4e558c) = *G<u32>(0x48f154);
    *G<u32>(0x4e55a8) = *G<u32>(0x48f158);
    *G<u32>(0x4e55c4) = *G<u32>(0x48f15c);
    *G<u32>(0x4e55e0) = *G<u32>(0x48f160);
    *G<u32>(0x4e55fc) = *G<u32>(0x48f164);
    *G<u32>(0x4e5618) = *G<u32>(0x48f168);
    *G<u32>(0x4e5634) = *G<u32>(0x48f16c);
    *G<u32>(0x4e5650) = *G<u32>(0x48f170);
    *G<u32>(0x4e566c) = *G<u32>(0x48f174);
    *G<u32>(0x4e5688) = *G<u32>(0x48f178);
    *G<u32>(0x4e56a4) = *G<u32>(0x48f17c);
    *G<u32>(0x4e56c0) = *G<u32>(0x48f180);
    *G<u32>(0x4e56dc) = *G<u32>(0x48f184);
    *G<u32>(0x4e56f8) = *G<u32>(0x48f188);
    *G<u32>(0x4e5714) = *G<u32>(0x48f18c);
    *G<u32>(0x4e5730) = *G<u32>(0x48f190);
    *G<u32>(0x4e574c) = *G<u32>(0x48f194);
    *G<u32>(0x4e5768) = *G<u32>(0x48f198);
    *G<u32>(0x4e5784) = *G<u32>(0x48f19c);
    *G<u32>(0x4e57a0) = *G<u32>(0x48f1a0);
    *G<u32>(0x4e57bc) = *G<u32>(0x48f1a4);
    *G<u32>(0x4e57d8) = *G<u32>(0x48f1a8);
    *G<u32>(0x4e57f4) = *G<u32>(0x48f1ac);
    *G<u32>(0x4e5810) = *G<u32>(0x48f1b0);
    *G<u32>(0x4e582c) = *G<u32>(0x48f1b4);
    *G<u32>(0x4e5848) = *G<u32>(0x48f1b8);
    *G<u32>(0x4e5864) = *G<u32>(0x48f1bc);
    *G<u32>(0x4e5880) = *G<u32>(0x48f1c0);
    *G<u32>(0x4e589c) = *G<u32>(0x48f1c4);
    *G<u32>(0x4e58b8) = *G<u32>(0x48f1c8);
    *G<u32>(0x4e58d4) = *G<u32>(0x48f1cc);
    *G<u32>(0x4e58f0) = *G<u32>(0x48f1d0);
    *G<u32>(0x4e590c) = *G<u32>(0x48f1d4);
    *G<u32>(0x4e5928) = *G<u32>(0x48f1d8);
    *G<u32>(0x4e5944) = *G<u32>(0x48f1dc);
    *G<u32>(0x4e5960) = *G<u32>(0x48f1e0);
    *G<u32>(0x4e597c) = *G<u32>(0x48f1e4);
    *G<u32>(0x4e5998) = *G<u32>(0x48f1e8);
    *G<u32>(0x4e59b4) = *G<u32>(0x48f1ec);
    *G<u32>(0x4e59d0) = *G<u32>(0x48f1f0);
    *G<u32>(0x4e59ec) = *G<u32>(0x48f1f4);
    *G<u32>(0x4e5a08) = *G<u32>(0x48f1f8);
    *G<u32>(0x4e5a24) = *G<u32>(0x48f1fc);
    *G<u32>(0x4e5a40) = *G<u32>(0x48f200);
    *G<u32>(0x4e5a5c) = *G<u32>(0x48f204);
    *G<u32>(0x4e5a78) = *G<u32>(0x48f208);
    *G<u32>(0x4e5a94) = *G<u32>(0x48f20c);
    *G<u32>(0x4e5ab0) = *G<u32>(0x48f210);
    *G<u32>(0x4e5acc) = *G<u32>(0x48f214);
    *G<u32>(0x4e5ae8) = *G<u32>(0x48f218);
    *G<u32>(0x4e5b04) = *G<u32>(0x48f21c);
    *G<u32>(0x4e5b20) = *G<u32>(0x48f220);
    *G<u32>(0x4e5b3c) = *G<u32>(0x48f224);
    *G<u32>(0x4e5b58) = *G<u32>(0x48f228);
    *G<u32>(0x4e5b74) = *G<u32>(0x48f22c);
    *G<u32>(0x4e5b90) = *G<u32>(0x48f230);
    *G<u32>(0x4e5bac) = *G<u32>(0x48f234);
    *G<u32>(0x4e5bc8) = *G<u32>(0x48f238);
    *G<u32>(0x4e5be4) = *G<u32>(0x48f23c);
    *G<u32>(0x4e5c00) = *G<u32>(0x48f240);
    *G<u32>(0x4e5c1c) = *G<u32>(0x48f244);
    *G<u32>(0x4e5c38) = *G<u32>(0x48f248);
    *G<u32>(0x4e5c54) = *G<u32>(0x48f24c);
    *G<u32>(0x4e5c70) = *G<u32>(0x48f250);
    *G<u32>(0x4e5c8c) = *G<u32>(0x48f254);
    *G<u32>(0x4e5ca8) = *G<u32>(0x48f258);
    *G<u32>(0x4e5cc4) = *G<u32>(0x48f25c);
    *G<u32>(0x4e5ce0) = *G<u32>(0x48f260);
    *G<u32>(0x4e5cfc) = *G<u32>(0x48f264);
    *G<u32>(0x4e5d18) = *G<u32>(0x48f268);
    *G<u32>(0x4e5d34) = *G<u32>(0x48f26c);
    *G<u32>(0x4e5d50) = *G<u32>(0x48f270);
    *G<u32>(0x4e5d6c) = *G<u32>(0x48f274);
    *G<u32>(0x4e5d88) = *G<u32>(0x48f278);
    *G<u32>(0x4e5da4) = *G<u32>(0x48f27c);
    *G<u32>(0x4e5dc0) = *G<u32>(0x48f280);
    *G<u32>(0x4e5ddc) = *G<u32>(0x48f284);
    *G<u32>(0x4e5df8) = *G<u32>(0x48f288);
    *G<u32>(0x4e5e14) = *G<u32>(0x48f28c);
    *G<u32>(0x4e5e30) = *G<u32>(0x48f290);
    *G<u32>(0x4e5e4c) = *G<u32>(0x48f294);
    *G<u32>(0x4e5e68) = *G<u32>(0x48f298);
    *G<u32>(0x4e5e84) = *G<u32>(0x48f29c);
    *G<u32>(0x4e5ea0) = *G<u32>(0x48f2a0);
    *G<u32>(0x4e5ebc) = *G<u32>(0x48f2a4);
    *G<u32>(0x4e5ed8) = *G<u32>(0x48f2a8);
    *G<u32>(0x4e5ef4) = *G<u32>(0x48f2ac);
    *G<u32>(0x4e5f10) = *G<u32>(0x48f2b0);
    *G<u32>(0x4e5f2c) = *G<u32>(0x48f2b4);
    *G<u32>(0x4e5f48) = *G<u32>(0x48f2b8);
    *G<u32>(0x4e5f64) = *G<u32>(0x48f2bc);
    *G<u32>(0x4e5f80) = *G<u32>(0x48f2c0);
    *G<u32>(0x4e5f9c) = *G<u32>(0x48f2c4);
    *G<u32>(0x4e5fb8) = *G<u32>(0x48f2c8);
    *G<u32>(0x4e5fd4) = *G<u32>(0x48f2cc);
    *G<u32>(0x4e5ff0) = *G<u32>(0x48f2d0);
    *G<u32>(0x4e600c) = *G<u32>(0x48f2d4);
    *G<u32>(0x4e6028) = *G<u32>(0x48f2d8);
    *G<u32>(0x4e6044) = *G<u32>(0x48f2dc);
    *G<u32>(0x4e6060) = *G<u32>(0x48f2e0);
    *G<u32>(0x4e607c) = *G<u32>(0x48f2e4);
    *G<u32>(0x4e6098) = *G<u32>(0x48f2e8);
    *G<u32>(0x4e60b4) = *G<u32>(0x48f2ec);
    *G<u32>(0x4e60d0) = *G<u32>(0x48f2f0);
    *G<u32>(0x4e60ec) = *G<u32>(0x48f2f4);
    *G<u32>(0x4e6108) = *G<u32>(0x48f2f8);
    *G<u32>(0x4e6124) = *G<u32>(0x48f2fc);
    *G<u32>(0x4e6140) = *G<u32>(0x48f300);
    *G<u32>(0x4e615c) = *G<u32>(0x48f304);
    *G<u32>(0x4e6178) = *G<u32>(0x48f308);
    *G<u32>(0x4e6194) = *G<u32>(0x48f30c);
    *G<u32>(0x4e61b0) = *G<u32>(0x48f310);
    *G<u32>(0x4e61cc) = *G<u32>(0x48f314);
    *G<u32>(0x4e61e8) = *G<u32>(0x48f318);
    *G<u32>(0x4e6204) = *G<u32>(0x48f31c);
    *G<u32>(0x4e6220) = *G<u32>(0x48f320);
    *G<u32>(0x4e623c) = *G<u32>(0x48f324);
    *G<u32>(0x4e6258) = *G<u32>(0x48f328);
    *G<u32>(0x4e6274) = *G<u32>(0x48f32c);
    *G<u32>(0x4e6290) = *G<u32>(0x48f330);
    *G<u32>(0x4e62ac) = *G<u32>(0x48f334);
    *G<u32>(0x4e62c8) = *G<u32>(0x48f338);
    *G<u32>(0x4e62e4) = *G<u32>(0x48f33c);
    *G<u32>(0x4e6300) = *G<u32>(0x48f340);
    *G<u32>(0x4e631c) = *G<u32>(0x48f344);
    *G<u32>(0x4e6338) = *G<u32>(0x48f348);
    *G<u32>(0x4e6354) = *G<u32>(0x48f34c);
    *G<u32>(0x4e6370) = *G<u32>(0x48f350);
    *G<u32>(0x4e638c) = *G<u32>(0x48f354);
    *G<u32>(0x4e63a8) = *G<u32>(0x48f358);
    *G<u32>(0x4e63c4) = *G<u32>(0x48f35c);
    *G<u32>(0x4e63e0) = *G<u32>(0x48f360);
    *G<u32>(0x4e63fc) = *G<u32>(0x48f364);
    *G<u32>(0x4e6418) = *G<u32>(0x48f368);
    *G<u32>(0x4e6434) = *G<u32>(0x48f36c);
    *G<u32>(0x4e6450) = *G<u32>(0x48f370);
    *G<u32>(fr + 4) = 0x3b;
    *G<u32>(fr + 0) = 0x17;
    *G<u32>(fr + 8) = 0x3b;
    t206 = (u32)sub_267A70(0x4e4de8, 0x270f, 0xc, 0x1f, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t206;
}

// 0x42463c: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x42463c, u32, sub_42463C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x600fb4) = 0;
    *G<u32>(0x600fb8) = 0;
    *G<u32>(0x600fbc) = 0;
    *G<u32>(0x600fc0) = 0;
    *G<u32>(0x600fc4) = 0;
    *G<u32>(0x600fc8) = 0;
    *G<u32>(0x601004) = 0;
    *G<u32>(0x601008) = 0;
    *G<u32>(0x601010) = 0xffffffff;
    *G<u32>(0x600fb0) = 0x4cdbc0;
    *G<u32>(0x60100c) = 0;
    *G<u32>(0x601014) = 0x4cdba8;
    *G<u32>(0x601018) = 0;
    return sub_321404(0x601014);
}

// 0x4246c0: machine-generated draft
GFUNC(0x4246c0, u32, sub_4246C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aecb4) = 0;
    return 0x5aecb4;
}

// 0x4246d4: machine-generated draft
GFUNC(0x4246d4, u32, sub_4246D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x4e6838) = 0xffffffff;
    *G<u32>(0x4e683c) = 0xffffffff;
    *G<u32>(0x4e6840) = 0;
    *G<u32>(0x4e6844) = 0;
    *G<u32>(0x4e6858) = *G<u32>(0x48f4d8);
    *G<u32>(0x4e6874) = *G<u32>(0x48f4dc);
    *G<u32>(0x4e6890) = *G<u32>(0x48f4e0);
    *G<u32>(0x4e68ac) = *G<u32>(0x48f4e4);
    *G<u32>(0x4e68c8) = *G<u32>(0x48f4e8);
    *G<u32>(0x4e68e4) = *G<u32>(0x48f4ec);
    *G<u32>(0x4e6900) = *G<u32>(0x48f4f0);
    *G<u32>(0x4e691c) = *G<u32>(0x48f4f4);
    *G<u32>(0x4e6938) = *G<u32>(0x48f4f8);
    *G<u32>(0x4e6954) = *G<u32>(0x48f4fc);
    *G<u32>(0x4e6970) = *G<u32>(0x48f500);
    *G<u32>(0x4e698c) = *G<u32>(0x48f504);
    *G<u32>(0x4e69a8) = *G<u32>(0x48f508);
    *G<u32>(0x4e69c4) = *G<u32>(0x48f50c);
    *G<u32>(0x4e69e0) = *G<u32>(0x48f510);
    *G<u32>(0x4e69fc) = *G<u32>(0x48f514);
    *G<u32>(0x4e6a18) = *G<u32>(0x48f518);
    *G<u32>(0x4e6a34) = *G<u32>(0x48f51c);
    *G<u32>(0x4e6a50) = *G<u32>(0x48f520);
    *G<u32>(0x4e6a6c) = *G<u32>(0x48f524);
    *G<u32>(0x4e6a88) = *G<u32>(0x48f528);
    *G<u32>(0x4e6aa4) = *G<u32>(0x48f52c);
    *G<u32>(0x4e6ac0) = *G<u32>(0x48f530);
    *G<u32>(0x4e6adc) = *G<u32>(0x48f534);
    *G<u32>(0x4e6af8) = *G<u32>(0x48f538);
    *G<u32>(0x4e6b14) = *G<u32>(0x48f53c);
    *G<u32>(0x4e6b30) = *G<u32>(0x48f540);
    *G<u32>(0x4e6b4c) = *G<u32>(0x48f544);
    *G<u32>(0x4e6b68) = *G<u32>(0x48f548);
    *G<u32>(0x4e6b84) = *G<u32>(0x48f54c);
    *G<u32>(0x4e6ba0) = *G<u32>(0x48f550);
    *G<u32>(0x4e6bbc) = *G<u32>(0x48f554);
    *G<u32>(0x4e6bd8) = *G<u32>(0x48f558);
    *G<u32>(0x4e6bf4) = *G<u32>(0x48f55c);
    *G<u32>(0x4e6c10) = *G<u32>(0x48f560);
    *G<u32>(0x4e6c2c) = *G<u32>(0x48f564);
    *G<u32>(0x4e6c48) = *G<u32>(0x48f568);
    *G<u32>(0x4e6c64) = *G<u32>(0x48f56c);
    *G<u32>(0x4e6c80) = *G<u32>(0x48f570);
    *G<u32>(0x4e6c9c) = *G<u32>(0x48f574);
    *G<u32>(0x4e6cb8) = *G<u32>(0x48f578);
    *G<u32>(0x4e6cd4) = *G<u32>(0x48f57c);
    *G<u32>(0x4e6cf0) = *G<u32>(0x48f580);
    *G<u32>(0x4e6d0c) = *G<u32>(0x48f584);
    *G<u32>(0x4e6d28) = *G<u32>(0x48f588);
    *G<u32>(0x4e6d44) = *G<u32>(0x48f58c);
    *G<u32>(0x4e6d60) = *G<u32>(0x48f590);
    *G<u32>(0x4e6d7c) = *G<u32>(0x48f594);
    *G<u32>(0x4e6d98) = *G<u32>(0x48f598);
    *G<u32>(0x4e6db4) = *G<u32>(0x48f59c);
    *G<u32>(0x4e6dd0) = *G<u32>(0x48f5a0);
    *G<u32>(0x4e6dec) = *G<u32>(0x48f5a4);
    *G<u32>(0x4e6e08) = *G<u32>(0x48f5a8);
    *G<u32>(0x4e6e24) = *G<u32>(0x48f5ac);
    *G<u32>(0x4e6e40) = *G<u32>(0x48f5b0);
    *G<u32>(0x4e6e5c) = *G<u32>(0x48f5b4);
    *G<u32>(0x4e6e78) = *G<u32>(0x48f5b8);
    *G<u32>(0x4e6e94) = *G<u32>(0x48f5bc);
    *G<u32>(0x4e6eb0) = *G<u32>(0x48f5c0);
    *G<u32>(0x4e6ecc) = *G<u32>(0x48f5c4);
    *G<u32>(0x4e6ee8) = *G<u32>(0x48f5c8);
    *G<u32>(0x4e6f04) = *G<u32>(0x48f5cc);
    *G<u32>(0x4e6f20) = *G<u32>(0x48f5d0);
    *G<u32>(0x4e6f3c) = *G<u32>(0x48f5d4);
    *G<u32>(0x4e6f58) = *G<u32>(0x48f5d8);
    *G<u32>(0x4e6f74) = *G<u32>(0x48f5dc);
    *G<u32>(0x4e6f90) = *G<u32>(0x48f5e0);
    *G<u32>(0x4e6fac) = *G<u32>(0x48f5e4);
    *G<u32>(0x4e6fc8) = *G<u32>(0x48f5e8);
    *G<u32>(0x4e6fe4) = *G<u32>(0x48f5ec);
    *G<u32>(0x4e7000) = *G<u32>(0x48f5f0);
    *G<u32>(0x4e701c) = *G<u32>(0x48f5f4);
    *G<u32>(0x4e7038) = *G<u32>(0x48f5f8);
    *G<u32>(0x4e7054) = *G<u32>(0x48f5fc);
    *G<u32>(0x4e7070) = *G<u32>(0x48f600);
    *G<u32>(0x4e708c) = *G<u32>(0x48f604);
    *G<u32>(0x4e70a8) = *G<u32>(0x48f608);
    *G<u32>(0x4e70c4) = *G<u32>(0x48f60c);
    *G<u32>(0x4e70e0) = *G<u32>(0x48f610);
    *G<u32>(0x4e70fc) = *G<u32>(0x48f614);
    *G<u32>(0x4e7118) = *G<u32>(0x48f618);
    *G<u32>(0x4e7134) = *G<u32>(0x48f61c);
    *G<u32>(0x4e7150) = *G<u32>(0x48f620);
    *G<u32>(0x4e716c) = *G<u32>(0x48f624);
    *G<u32>(0x4e7188) = *G<u32>(0x48f628);
    *G<u32>(0x4e71a4) = *G<u32>(0x48f62c);
    *G<u32>(0x4e71c0) = *G<u32>(0x48f630);
    *G<u32>(0x4e71dc) = *G<u32>(0x48f634);
    *G<u32>(0x4e71f8) = *G<u32>(0x48f638);
    *G<u32>(0x4e7214) = *G<u32>(0x48f63c);
    *G<u32>(0x4e7230) = *G<u32>(0x48f640);
    *G<u32>(0x4e724c) = *G<u32>(0x48f644);
    *G<u32>(0x4e7268) = *G<u32>(0x48f648);
    *G<u32>(0x4e7284) = *G<u32>(0x48f64c);
    *G<u32>(0x4e72a0) = *G<u32>(0x48f650);
    *G<u32>(0x4e72bc) = *G<u32>(0x48f654);
    *G<u32>(0x4e72d8) = *G<u32>(0x48f658);
    *G<u32>(0x4e72f4) = *G<u32>(0x48f65c);
    *G<u32>(0x4e7310) = *G<u32>(0x48f660);
    *G<u32>(0x4e732c) = *G<u32>(0x48f664);
    *G<u32>(0x4e7348) = *G<u32>(0x48f668);
    *G<u32>(0x4e7364) = *G<u32>(0x48f66c);
    *G<u32>(0x4e7380) = *G<u32>(0x48f670);
    *G<u32>(0x4e739c) = *G<u32>(0x48f674);
    *G<u32>(0x4e73b8) = *G<u32>(0x48f678);
    *G<u32>(0x4e73d4) = *G<u32>(0x48f67c);
    *G<u32>(0x4e73f0) = *G<u32>(0x48f680);
    *G<u32>(0x4e740c) = *G<u32>(0x48f684);
    *G<u32>(0x4e7428) = *G<u32>(0x48f688);
    *G<u32>(0x4e7444) = *G<u32>(0x48f68c);
    *G<u32>(0x4e7460) = *G<u32>(0x48f690);
    *G<u32>(0x4e747c) = *G<u32>(0x48f694);
    *G<u32>(0x4e7498) = *G<u32>(0x48f698);
    *G<u32>(0x4e74b4) = *G<u32>(0x48f69c);
    *G<u32>(0x4e74d0) = *G<u32>(0x48f6a0);
    *G<u32>(0x4e74ec) = *G<u32>(0x48f6a4);
    *G<u32>(0x4e7508) = *G<u32>(0x48f6a8);
    *G<u32>(0x4e7524) = *G<u32>(0x48f6ac);
    *G<u32>(0x4e7540) = *G<u32>(0x48f6b0);
    *G<u32>(0x4e755c) = *G<u32>(0x48f6b4);
    *G<u32>(0x4e7578) = *G<u32>(0x48f6b8);
    *G<u32>(0x4e7594) = *G<u32>(0x48f6bc);
    *G<u32>(0x4e75b0) = *G<u32>(0x48f6c0);
    *G<u32>(0x4e75cc) = *G<u32>(0x48f6c4);
    *G<u32>(0x4e75e8) = *G<u32>(0x48f6c8);
    *G<u32>(0x4e7604) = *G<u32>(0x48f6cc);
    *G<u32>(0x4e7620) = *G<u32>(0x48f6d0);
    *G<u32>(0x4e763c) = *G<u32>(0x48f6d4);
    *G<u32>(0x4e7658) = *G<u32>(0x48f6d8);
    *G<u32>(0x4e7674) = *G<u32>(0x48f6dc);
    *G<u32>(0x4e7690) = *G<u32>(0x48f6e0);
    *G<u32>(0x4e76ac) = *G<u32>(0x48f6e4);
    *G<u32>(0x4e76c8) = *G<u32>(0x48f6e8);
    *G<u32>(0x4e76e4) = *G<u32>(0x48f6ec);
    *G<u32>(0x4e7700) = *G<u32>(0x48f6f0);
    *G<u32>(0x4e771c) = *G<u32>(0x48f6f4);
    *G<u32>(0x4e7738) = *G<u32>(0x48f6f8);
    *G<u32>(0x4e7754) = *G<u32>(0x48f6fc);
    *G<u32>(0x4e7770) = *G<u32>(0x48f700);
    *G<u32>(0x4e778c) = *G<u32>(0x48f704);
    *G<u32>(0x4e77a8) = *G<u32>(0x48f708);
    *G<u32>(0x4e77c4) = *G<u32>(0x48f70c);
    *G<u32>(0x4e77e0) = *G<u32>(0x48f710);
    *G<u32>(0x4e77fc) = *G<u32>(0x48f714);
    *G<u32>(0x4e7818) = *G<u32>(0x48f718);
    *G<u32>(0x4e7834) = *G<u32>(0x48f71c);
    *G<u32>(0x4e7850) = *G<u32>(0x48f720);
    *G<u32>(0x4e786c) = *G<u32>(0x48f724);
    *G<u32>(0x4e7888) = *G<u32>(0x48f728);
    *G<u32>(0x4e78a4) = *G<u32>(0x48f72c);
    *G<u32>(0x4e78c0) = *G<u32>(0x48f730);
    *G<u32>(0x4e78dc) = *G<u32>(0x48f734);
    *G<u32>(0x4e78f8) = *G<u32>(0x48f738);
    *G<u32>(0x4e7914) = *G<u32>(0x48f73c);
    *G<u32>(0x4e7930) = *G<u32>(0x48f740);
    *G<u32>(0x4e794c) = *G<u32>(0x48f744);
    *G<u32>(0x4e7968) = *G<u32>(0x48f748);
    *G<u32>(0x4e7984) = *G<u32>(0x48f74c);
    *G<u32>(0x4e79a0) = *G<u32>(0x48f750);
    *G<u32>(0x4e79bc) = *G<u32>(0x48f754);
    *G<u32>(0x4e79d8) = *G<u32>(0x48f758);
    *G<u32>(0x4e79f4) = *G<u32>(0x48f75c);
    *G<u32>(0x4e7a10) = *G<u32>(0x48f760);
    *G<u32>(0x4e7a2c) = *G<u32>(0x48f764);
    *G<u32>(0x4e7a48) = *G<u32>(0x48f768);
    *G<u32>(0x4e7a64) = *G<u32>(0x48f76c);
    *G<u32>(0x4e7a80) = *G<u32>(0x48f770);
    *G<u32>(0x4e7a9c) = *G<u32>(0x48f774);
    *G<u32>(0x4e7ab8) = *G<u32>(0x48f778);
    *G<u32>(0x4e7ad4) = *G<u32>(0x48f77c);
    *G<u32>(0x4e7af0) = *G<u32>(0x48f780);
    *G<u32>(0x4e7b0c) = *G<u32>(0x48f784);
    *G<u32>(0x4e7b28) = *G<u32>(0x48f788);
    *G<u32>(0x4e7b44) = *G<u32>(0x48f78c);
    *G<u32>(0x4e7b60) = *G<u32>(0x48f790);
    *G<u32>(0x4e7b7c) = *G<u32>(0x48f794);
    *G<u32>(0x4e7b98) = *G<u32>(0x48f798);
    *G<u32>(0x4e7bb4) = *G<u32>(0x48f79c);
    *G<u32>(0x4e7bd0) = *G<u32>(0x48f7a0);
    *G<u32>(0x4e7bec) = *G<u32>(0x48f7a4);
    *G<u32>(0x4e7c08) = *G<u32>(0x48f7a8);
    *G<u32>(0x4e7c24) = *G<u32>(0x48f7ac);
    *G<u32>(0x4e7c40) = *G<u32>(0x48f7b0);
    *G<u32>(0x4e7c5c) = *G<u32>(0x48f7b4);
    *G<u32>(0x4e7c78) = *G<u32>(0x48f7b8);
    *G<u32>(0x4e7c94) = *G<u32>(0x48f7bc);
    *G<u32>(0x4e7cb0) = *G<u32>(0x48f7c0);
    *G<u32>(0x4e7ccc) = *G<u32>(0x48f7c4);
    *G<u32>(0x4e7ce8) = *G<u32>(0x48f7c8);
    *G<u32>(0x4e7d04) = *G<u32>(0x48f7cc);
    *G<u32>(0x4e7d20) = *G<u32>(0x48f7d0);
    *G<u32>(0x4e7d3c) = *G<u32>(0x48f7d4);
    *G<u32>(0x4e7d58) = *G<u32>(0x48f7d8);
    *G<u32>(0x4e7d74) = *G<u32>(0x48f7dc);
    *G<u32>(0x4e7d90) = *G<u32>(0x48f7e0);
    *G<u32>(0x4e7dac) = *G<u32>(0x48f7e4);
    *G<u32>(0x4e7dc8) = *G<u32>(0x48f7e8);
    *G<u32>(0x4e7de4) = *G<u32>(0x48f7ec);
    *G<u32>(0x4e7e00) = *G<u32>(0x48f7f0);
    *G<u32>(0x4e7e1c) = *G<u32>(0x48f7f4);
    *G<u32>(0x4e7e38) = *G<u32>(0x48f7f8);
    *G<u32>(0x4e7e54) = *G<u32>(0x48f7fc);
    *G<u32>(0x4e7e70) = *G<u32>(0x48f800);
    *G<u32>(0x4e7e8c) = *G<u32>(0x48f804);
    t205 = *G<u32>(0x48f808);
    *G<u32>(0x4e7ea8) = t205;
    return t205;
}

// 0x424e58: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x424e58, u32, sub_424E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5d4e3c) = 0;
    t1 = (u32)sub_3200BC(0x5d4e3c, 0, 0, r3);
    return sub_321404(0x5d4e3c);
}

// 0x424e90: machine-generated draft
GFUNC(0x424e90, u32, sub_424E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aecc8) = 0xffffffff;
    *G<u32>(0x5aeccc) = 0xffffffff;
    *G<u32>(0x5aecd0) = 0;
    *G<u32>(0x5aecd4) = 0;
    return 0x5aecd0;
}

// 0x424ebc: machine-generated draft
GFUNC(0x424ebc, u32, sub_424EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d1b8) = 0xffffffff;
    *G<u32>(0x54d1bc) = 0xffffffff;
    *G<u32>(0x54d1c0) = 0;
    *G<u32>(0x54d1c4) = 0;
    *G<u32>(0x54d1ac) = 0;
    *G<u32>(0x5fd6f0) = 0;
    *G<u32>(0x5fd6f4) = 0;
    *G<u32>(0x5fd6f8) = 0x335d40;
    *G<u32>(0x5fd6fc) = 0;
    *G<u32>(0x5fd700) = 0x8000;
    return 0x5fd6fc;
}

// 0x424f18: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x424f18, u32, sub_424F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(0x5411d0) = 0xffffffff;
    *G<u32>(0x5411d4) = 0xffffffff;
    *G<u32>(0x5411d8) = 0;
    *G<u32>(0x5411dc) = 0;
    *G<u32>(0x5411c8) = *G<u32>(0x4a16a4);
    *G<u32>(0x5d4ec8) = 0;
    t2 = (u32)sub_3200BC(0x5d4ec8, 0, 0, 0);
    return sub_321404(0x5d4ec8);
}

// 0x424f80: machine-generated draft
GFUNC(0x424f80, u32, sub_424F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d678) = 0xffffffff;
    *G<u32>(0x54d67c) = 0xffffffff;
    *G<u32>(0x54d680) = 0;
    *G<u32>(0x54d684) = 0;
    *G<u32>(0x54d670) = 0x54d8a8;
    return 0x54d670;
}

// 0x424fbc: machine-generated draft
GFUNC(0x424fbc, u32, sub_424FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d1d8) = 0xffffffff;
    *G<u32>(0x54d1dc) = 0xffffffff;
    *G<u32>(0x54d1e0) = 0;
    *G<u32>(0x54d1e4) = 0;
    return 0x54d1e0;
}

// 0x424fe8: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x424fe8, u32, sub_424FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d200) = 0xffffffff;
    *G<u32>(0x54d204) = 0xffffffff;
    *G<u32>(0x54d208) = 0;
    *G<u32>(0x54d20c) = 0;
    *G<u32>(0x5fd704) = 0;
    *G<u32>(0x5fd70c) = 0;
    *G<u32>(0x5fd714) = 0;
    *G<u32>(0x5fd720) = 0;
    *G<u32>(0x5fd71c) = 0x4cdc2c;
    *G<u32>(0x5fd728) = 0;
    *G<u32>(0x5fd730) = 0;
    *G<u32>(0x5fd734) = 0;
    *G<u32>(0x5fd738) = 0;
    *G<u32>(0x5fd73c) = 0;
    *G<u8>(0x5fd740) = 0;
    *G<u32>(0x5fd744) = 0;
    *G<u8>(0x5fd748) = 0;
    return sub_321404(0x5fd704);
}

// 0x425068: machine-generated draft
GFUNC(0x425068, u32, sub_425068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abb10) = 0xffffffff;
    *G<u32>(0x5abb14) = 0xffffffff;
    *G<u32>(0x5abb18) = 0;
    *G<u32>(0x5abb1c) = 0;
    return 0x5abb18;
}

// 0x425094: machine-generated draft
GFUNC(0x425094, u32, sub_425094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524978) = 0xffffffff;
    *G<u32>(0x52497c) = 0xffffffff;
    *G<u32>(0x524980) = 0;
    *G<u32>(0x524984) = 0;
    return 0x524980;
}

// 0x4250c0: machine-generated draft
GFUNC(0x4250c0, u32, sub_4250C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52bf48) = 0xffffffff;
    *G<u32>(0x52bf4c) = 0xffffffff;
    *G<u32>(0x52bf50) = 0;
    *G<u32>(0x52bf54) = 0;
    return 0x52bf50;
}

// 0x4250ec: machine-generated draft
GFUNC(0x4250ec, u32, sub_4250EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4ec4d8) = 0xffffffff;
    *G<u32>(0x4ec4dc) = 0xffffffff;
    *G<u32>(0x4ec4e0) = 0;
    *G<u32>(0x4ec4e4) = 0;
    return 0x4ec4e0;
}

// 0x425118: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x425118, u32, sub_425118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d2c0) = 0;
    *G<u32>(0x54d2c4) = 0;
    return sub_321404(0x54d2c0);
}

// 0x425140: machine-generated draft
// not decompiled yet: sub_3200BC, sub_321404
GFUNC(0x425140, u32, sub_425140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x5fd8a0) = 0;
    t1 = (u32)sub_3200BC(0x5fd8a0, 0, 0, r3);
    *G<u32>(0x54d2d8) = 0;
    *G<u32>(0x54d2e0) = 0;
    *G<u8>(0x54d2e4) = 1;
    *G<u32>(0x54d2dc) = 0;
    return sub_321404(0x54d2dc);
}

// 0x4251d4: machine-generated draft
GFUNC(0x4251d4, u32, sub_4251D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab6d4) = 0;
    return 0x5ab6d4;
}

// 0x4251e8: machine-generated draft
GFUNC(0x4251e8, u32, sub_4251E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5410f0) = 0;
    *G<u32>(0x5410f4) = 0;
    *G<u32>(0x5410e8) = 0x5410f0;
    return 0x5410e8;
}

// 0x425208: machine-generated draft
GFUNC(0x425208, u32, sub_425208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540db0) = 0xffffffff;
    *G<u32>(0x540db4) = 0xffffffff;
    *G<u32>(0x540db8) = 0;
    *G<u32>(0x540dbc) = 0;
    return 0x540db8;
}

// 0x425234: machine-generated draft
GFUNC(0x425234, u32, sub_425234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540b58) = 0xffffffff;
    *G<u32>(0x540b5c) = 0xffffffff;
    *G<u32>(0x540b60) = 0;
    *G<u32>(0x540b64) = 0;
    return 0x540b60;
}

// 0x425260: machine-generated draft
GFUNC(0x425260, u32, sub_425260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c998) = 0xffffffff;
    *G<u32>(0x54c99c) = 0xffffffff;
    *G<u32>(0x54c9a0) = 0;
    *G<u32>(0x54c9a4) = 0;
    return 0x54c9a0;
}

// 0x42528c: machine-generated draft
// not decompiled yet: sub_310AA4, sub_310EC8, sub_31C7EC
GFUNC(0x42528c, u32, sub_42528C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31C7EC(0x5d54b0);
    *G<u8>(0x54c9b0) = 0;
    *G<u8>(0x54c9b1) = 2;
    *G<u8>(0x54c9b2) = 0xff;
    *G<u8>(0x54c9b3) = 0xff;
    *G<u32>(0x54c9b4) = 0;
    *G<u8>(0x54c9b8) = 0;
    *G<u8>(0x54c9b9) = 2;
    *G<u8>(0x54c9ba) = 0xff;
    *G<u8>(0x54c9bb) = 0xff;
    *G<u32>(0x54c9bc) = 0;
    *G<u8>(0x54c9c0) = 0;
    *G<u8>(0x54c9c1) = 1;
    *G<u8>(0x54c9c2) = 0xff;
    *G<u8>(0x54c9c3) = 0xff;
    *G<u32>(0x54c9c4) = 0;
    *G<u8>(0x54c9c8) = 0;
    *G<u8>(0x54c9c9) = 1;
    *G<u8>(0x54c9ca) = 0xff;
    *G<u8>(0x54c9cb) = 0xff;
    *G<u32>(0x54c9cc) = 0;
    *G<u32>(0x5e7d98) = 0;
    *G<u32>(0x5e7da4) = 0x140;
    *G<u32>(0x5e7d9c) = 0;
    *G<u32>(0x5e7da0) = 0xf0;
    *G<u8>(0x5e7da8) = 1;
    *G<u32>(0x5e7dac) = 0;
    *G<u32>(0x5e7db8) = 0x140;
    *G<u32>(0x5e7dbc) = 0x100;
    *G<u32>(0x5e7dc0) = 0x140;
    *G<u32>(0x5e7db0) = 0;
    *G<u32>(0x5e7db4) = 0xf0;
    t2 = (u32)sub_310EC8(0x5e7dc4);
    return sub_310AA4(0x5e7e44);
}

// 0x425378: machine-generated draft
GFUNC(0x425378, u32, sub_425378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540918) = 0xffffffff;
    *G<u32>(0x54091c) = 0xffffffff;
    *G<u32>(0x540920) = 0;
    *G<u32>(0x540924) = 0;
    return 0x540920;
}

// 0x4253a4: machine-generated draft
GFUNC(0x4253a4, u32, sub_4253A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540928) = 0xffffffff;
    *G<u32>(0x54092c) = 0xffffffff;
    *G<u32>(0x540930) = 0;
    *G<u32>(0x540934) = 0;
    return 0x540930;
}

// 0x4253d0: machine-generated draft
GFUNC(0x4253d0, u32, sub_4253D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54ca10) = 0xffffffff;
    *G<u32>(0x54ca14) = 0xffffffff;
    *G<u32>(0x54ca18) = 0;
    *G<u32>(0x54ca1c) = 0;
    return 0x54ca18;
}

// 0x4253fc: machine-generated draft
// not decompiled yet: sub_31C720, sub_321404
GFUNC(0x4253fc, u32, sub_4253FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x540ae8) = 0xffffffff;
    *G<u32>(0x540aec) = 0xffffffff;
    *G<u32>(0x540af0) = 0;
    *G<u32>(0x540af4) = 0;
    *G<u32>(0x5b90c0) = 8;
    *G<u32>(0x5b90c4) = 8;
    *G<u32>(0x5b90c8) = 0x100;
    *G<u32>(0x5b90cc) = 0x20;
    *G<u32>(0x5b90d0) = 0x20;
    *G<u32>(0x5b90d4) = 0x28;
    *G<u32>(0x5b90d8) = 0x20;
    *G<u32>(0x5b90dc) = 8;
    *G<u32>(0x5b90e0) = 8;
    *G<u32>(0x5b90e4) = 0x180;
    *G<u32>(0x5b90e8) = 0x100;
    *G<u32>(0x5b90ec) = 0x180;
    *G<u32>(0x5b90f0) = 0x100;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_31C720(0x5b90f4, 0, 0x4254a8, 9, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t1) = 0x4c8d40;
    *G<u8>(t1 + 0x40) = 0;
    return sub_321404(t1);
}

// 0x4254bc: machine-generated draft
GFUNC(0x4254bc, u32, sub_4254BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540c68) = 0x4254d4;
    *G<u32>(0x540c6c) = 0;
    return 0x540c68;
}

// 0x4254e0: machine-generated draft
// not decompiled yet: sub_31EFD8, sub_321404
GFUNC(0x4254e0, u32, sub_4254E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(0x59e978) = 0xffffffff;
    *G<u32>(0x59e97c) = 0xffffffff;
    *G<u32>(0x59e980) = 0;
    *G<u32>(0x59e984) = 0;
    *G<u32>(0x5fffcc) = 0;
    *G<u32>(0x5fffd0) = 0;
    *G<u32>(0x5fffd4) = 0;
    *G<u32>(0x5fffd8) = 0;
    *G<u32>(0x5fffdc) = 0;
    t1 = *G<u32>(0x4cd850);
    *G<u32>(0x5fffc8) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>(0x5fffc8 + t2) = *G<u32>(0x4cd85c);
    t4 = (u32)sub_31EFD8(0x5fffe0);
    return sub_321404(t4);
}

// 0x42557c: machine-generated draft
// not decompiled yet: sub_321404, sub_357E80, sub_35A2D0
GFUNC(0x42557c, u32, sub_42557C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_357E80(0x5fa9e8, 0x54cbc0, 0);
    t2 = (u32)sub_35A2D0(0x5fa9f4);
    return sub_321404(t2);
}

// 0x4255cc: machine-generated draft
GFUNC(0x4255cc, u32, sub_4255CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6490) = 0xffffffff;
    *G<u32>(0x4e6494) = 0xffffffff;
    *G<u32>(0x4e6498) = 0;
    *G<u32>(0x4e649c) = 0;
    return 0x4e6498;
}

// 0x4255f8: machine-generated draft
GFUNC(0x4255f8, u32, sub_4255F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e64a8) = 0xffffffff;
    *G<u32>(0x4e64ac) = 0xffffffff;
    *G<u32>(0x4e64b0) = 0;
    *G<u32>(0x4e64b4) = 0;
    return 0x4e64b0;
}

// 0x425624: machine-generated draft
GFUNC(0x425624, u32, sub_425624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51d4b0) = 0xffffffff;
    *G<u32>(0x51d4b4) = 0xffffffff;
    *G<u32>(0x51d4b8) = 0;
    *G<u32>(0x51d4bc) = 0;
    return 0x51d4b8;
}

// 0x425650: machine-generated draft
GFUNC(0x425650, u32, sub_425650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x520388) = 0xffffffff;
    *G<u32>(0x52038c) = 0xffffffff;
    *G<u32>(0x520390) = 0;
    *G<u32>(0x520394) = 0;
    return 0x520390;
}

// 0x42567c: machine-generated draft
GFUNC(0x42567c, u32, sub_42567C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x5203a8) = 0xffffffff;
    *G<u32>(0x5203ac) = 0xffffffff;
    *G<u32>(0x5203b0) = 0;
    *G<u32>(0x5203b4) = 0;
    *G<u32>(0x5203c8) = *G<u32>(0x49afb8);
    *G<u32>(0x5203e4) = *G<u32>(0x49afbc);
    *G<u32>(0x520400) = *G<u32>(0x49afc0);
    *G<u32>(0x52041c) = *G<u32>(0x49afc4);
    *G<u32>(0x520438) = *G<u32>(0x49afc8);
    *G<u32>(0x520454) = *G<u32>(0x49afcc);
    *G<u32>(0x520470) = *G<u32>(0x49afd0);
    *G<u32>(0x52048c) = *G<u32>(0x49afd4);
    *G<u32>(0x5204a8) = *G<u32>(0x49afd8);
    *G<u32>(0x5204c4) = *G<u32>(0x49afdc);
    *G<u32>(0x5204e0) = *G<u32>(0x49afe0);
    *G<u32>(0x5204fc) = *G<u32>(0x49afe4);
    *G<u32>(0x520518) = *G<u32>(0x49afe8);
    *G<u32>(0x520534) = *G<u32>(0x49afec);
    *G<u32>(0x520550) = *G<u32>(0x49aff0);
    *G<u32>(0x52056c) = *G<u32>(0x49aff4);
    *G<u32>(0x520588) = *G<u32>(0x49aff8);
    *G<u32>(0x5205a4) = *G<u32>(0x49affc);
    *G<u32>(0x5205c0) = *G<u32>(0x49b000);
    *G<u32>(0x5205dc) = *G<u32>(0x49b004);
    *G<u32>(0x5205f8) = *G<u32>(0x49b008);
    *G<u32>(0x520614) = *G<u32>(0x49b00c);
    *G<u32>(0x520630) = *G<u32>(0x49b010);
    *G<u32>(0x52064c) = *G<u32>(0x49b014);
    *G<u32>(0x520668) = *G<u32>(0x49b018);
    *G<u32>(0x520684) = *G<u32>(0x49b01c);
    *G<u32>(0x5206a0) = *G<u32>(0x49b020);
    *G<u32>(0x5206bc) = *G<u32>(0x49b024);
    *G<u32>(0x5206d8) = *G<u32>(0x49b028);
    *G<u32>(0x5206f4) = *G<u32>(0x49b02c);
    *G<u32>(0x520710) = *G<u32>(0x49b030);
    *G<u32>(0x52072c) = *G<u32>(0x49b034);
    *G<u32>(0x520748) = *G<u32>(0x49b038);
    *G<u32>(0x520764) = *G<u32>(0x49b03c);
    *G<u32>(0x520780) = *G<u32>(0x49b040);
    *G<u32>(0x52079c) = *G<u32>(0x49b044);
    *G<u32>(0x5207b8) = *G<u32>(0x49b048);
    *G<u32>(0x5207d4) = *G<u32>(0x49b04c);
    *G<u32>(0x5207f0) = *G<u32>(0x49b050);
    *G<u32>(0x52080c) = *G<u32>(0x49b054);
    *G<u32>(0x520828) = *G<u32>(0x49b058);
    *G<u32>(0x520844) = *G<u32>(0x49b05c);
    *G<u32>(0x520860) = *G<u32>(0x49b060);
    *G<u32>(0x52087c) = *G<u32>(0x49b064);
    *G<u32>(0x520898) = *G<u32>(0x49b068);
    *G<u32>(0x5208b4) = *G<u32>(0x49b06c);
    *G<u32>(0x5208d0) = *G<u32>(0x49b070);
    *G<u32>(0x5208ec) = *G<u32>(0x49b074);
    *G<u32>(0x520908) = *G<u32>(0x49b078);
    *G<u32>(0x520924) = *G<u32>(0x49b07c);
    *G<u32>(0x520940) = *G<u32>(0x49b080);
    *G<u32>(0x52095c) = *G<u32>(0x49b084);
    *G<u32>(0x520978) = *G<u32>(0x49b088);
    *G<u32>(0x520994) = *G<u32>(0x49b08c);
    *G<u32>(0x5209b0) = *G<u32>(0x49b090);
    *G<u32>(0x5209cc) = *G<u32>(0x49b094);
    *G<u32>(0x5209e8) = *G<u32>(0x49b098);
    *G<u32>(0x520a04) = *G<u32>(0x49b09c);
    *G<u32>(0x520a20) = *G<u32>(0x49b0a0);
    *G<u32>(0x520a3c) = *G<u32>(0x49b0a4);
    *G<u32>(0x520a58) = *G<u32>(0x49b0a8);
    *G<u32>(0x520a74) = *G<u32>(0x49b0ac);
    *G<u32>(0x520a90) = *G<u32>(0x49b0b0);
    *G<u32>(0x520aac) = *G<u32>(0x49b0b4);
    *G<u32>(0x520ac8) = *G<u32>(0x49b0b8);
    *G<u32>(0x520ae4) = *G<u32>(0x49b0bc);
    *G<u32>(0x520b00) = *G<u32>(0x49b0c0);
    *G<u32>(0x520b1c) = *G<u32>(0x49b0c4);
    *G<u32>(0x520b38) = *G<u32>(0x49b0c8);
    *G<u32>(0x520b54) = *G<u32>(0x49b0cc);
    *G<u32>(0x520b70) = *G<u32>(0x49b0d0);
    *G<u32>(0x520b8c) = *G<u32>(0x49b0d4);
    *G<u32>(0x520ba8) = *G<u32>(0x49b0d8);
    *G<u32>(0x520bc4) = *G<u32>(0x49b0dc);
    *G<u32>(0x520be0) = *G<u32>(0x49b0e0);
    *G<u32>(0x520bfc) = *G<u32>(0x49b0e4);
    *G<u32>(0x520c18) = *G<u32>(0x49b0e8);
    *G<u32>(0x520c34) = *G<u32>(0x49b0ec);
    *G<u32>(0x520c50) = *G<u32>(0x49b0f0);
    *G<u32>(0x520c6c) = *G<u32>(0x49b0f4);
    *G<u32>(0x520c88) = *G<u32>(0x49b0f8);
    *G<u32>(0x520ca4) = *G<u32>(0x49b0fc);
    *G<u32>(0x520cc0) = *G<u32>(0x49b100);
    *G<u32>(0x520cdc) = *G<u32>(0x49b104);
    *G<u32>(0x520cf8) = *G<u32>(0x49b108);
    *G<u32>(0x520d14) = *G<u32>(0x49b10c);
    *G<u32>(0x520d30) = *G<u32>(0x49b110);
    *G<u32>(0x520d4c) = *G<u32>(0x49b114);
    *G<u32>(0x520d68) = *G<u32>(0x49b118);
    *G<u32>(0x520d84) = *G<u32>(0x49b11c);
    *G<u32>(0x520da0) = *G<u32>(0x49b120);
    *G<u32>(0x520dbc) = *G<u32>(0x49b124);
    *G<u32>(0x520dd8) = *G<u32>(0x49b128);
    *G<u32>(0x520df4) = *G<u32>(0x49b12c);
    *G<u32>(0x520e10) = *G<u32>(0x49b130);
    *G<u32>(0x520e2c) = *G<u32>(0x49b134);
    *G<u32>(0x520e48) = *G<u32>(0x49b138);
    *G<u32>(0x520e64) = *G<u32>(0x49b13c);
    *G<u32>(0x520e80) = *G<u32>(0x49b140);
    *G<u32>(0x520e9c) = *G<u32>(0x49b144);
    *G<u32>(0x520eb8) = *G<u32>(0x49b148);
    *G<u32>(0x520ed4) = *G<u32>(0x49b14c);
    *G<u32>(0x520ef0) = *G<u32>(0x49b150);
    *G<u32>(0x520f0c) = *G<u32>(0x49b154);
    *G<u32>(0x520f28) = *G<u32>(0x49b158);
    *G<u32>(0x520f44) = *G<u32>(0x49b15c);
    *G<u32>(0x520f60) = *G<u32>(0x49b160);
    *G<u32>(0x520f7c) = *G<u32>(0x49b164);
    *G<u32>(0x520f98) = *G<u32>(0x49b168);
    *G<u32>(0x520fb4) = *G<u32>(0x49b16c);
    *G<u32>(0x520fd0) = *G<u32>(0x49b170);
    *G<u32>(0x520fec) = *G<u32>(0x49b174);
    *G<u32>(0x521008) = *G<u32>(0x49b178);
    *G<u32>(0x521024) = *G<u32>(0x49b17c);
    *G<u32>(0x521040) = *G<u32>(0x49b180);
    *G<u32>(0x52105c) = *G<u32>(0x49b184);
    *G<u32>(0x521078) = *G<u32>(0x49b188);
    *G<u32>(0x521094) = *G<u32>(0x49b18c);
    *G<u32>(0x5210b0) = *G<u32>(0x49b190);
    *G<u32>(0x5210cc) = *G<u32>(0x49b194);
    *G<u32>(0x5210e8) = *G<u32>(0x49b198);
    *G<u32>(0x521104) = *G<u32>(0x49b19c);
    *G<u32>(0x521120) = *G<u32>(0x49b1a0);
    *G<u32>(0x52113c) = *G<u32>(0x49b1a4);
    *G<u32>(0x521158) = *G<u32>(0x49b1a8);
    *G<u32>(0x521174) = *G<u32>(0x49b1ac);
    *G<u32>(0x521190) = *G<u32>(0x49b1b0);
    *G<u32>(0x5211ac) = *G<u32>(0x49b1b4);
    *G<u32>(0x5211c8) = *G<u32>(0x49b1b8);
    *G<u32>(0x5211e4) = *G<u32>(0x49b1bc);
    *G<u32>(0x521200) = *G<u32>(0x49b1c0);
    *G<u32>(0x52121c) = *G<u32>(0x49b1c4);
    *G<u32>(0x521238) = *G<u32>(0x49b1c8);
    *G<u32>(0x521254) = *G<u32>(0x49b1cc);
    *G<u32>(0x521270) = *G<u32>(0x49b1d0);
    *G<u32>(0x52128c) = *G<u32>(0x49b1d4);
    *G<u32>(0x5212a8) = *G<u32>(0x49b1d8);
    *G<u32>(0x5212c4) = *G<u32>(0x49b1dc);
    *G<u32>(0x5212e0) = *G<u32>(0x49b1e0);
    *G<u32>(0x5212fc) = *G<u32>(0x49b1e4);
    *G<u32>(0x521318) = *G<u32>(0x49b1e8);
    *G<u32>(0x521334) = *G<u32>(0x49b1ec);
    *G<u32>(0x521350) = *G<u32>(0x49b1f0);
    *G<u32>(0x52136c) = *G<u32>(0x49b1f4);
    *G<u32>(0x521388) = *G<u32>(0x49b1f8);
    *G<u32>(0x5213a4) = *G<u32>(0x49b1fc);
    *G<u32>(0x5213c0) = *G<u32>(0x49b200);
    *G<u32>(0x5213dc) = *G<u32>(0x49b204);
    *G<u32>(0x5213f8) = *G<u32>(0x49b208);
    *G<u32>(0x521414) = *G<u32>(0x49b20c);
    *G<u32>(0x521430) = *G<u32>(0x49b210);
    *G<u32>(0x52144c) = *G<u32>(0x49b214);
    *G<u32>(0x521468) = *G<u32>(0x49b218);
    *G<u32>(0x521484) = *G<u32>(0x49b21c);
    *G<u32>(0x5214a0) = *G<u32>(0x49b220);
    *G<u32>(0x5214bc) = *G<u32>(0x49b224);
    *G<u32>(0x5214d8) = *G<u32>(0x49b228);
    *G<u32>(0x5214f4) = *G<u32>(0x49b22c);
    *G<u32>(0x521510) = *G<u32>(0x49b230);
    *G<u32>(0x52152c) = *G<u32>(0x49b234);
    *G<u32>(0x521548) = *G<u32>(0x49b238);
    *G<u32>(0x521564) = *G<u32>(0x49b23c);
    *G<u32>(0x521580) = *G<u32>(0x49b240);
    *G<u32>(0x52159c) = *G<u32>(0x49b244);
    *G<u32>(0x5215b8) = *G<u32>(0x49b248);
    *G<u32>(0x5215d4) = *G<u32>(0x49b24c);
    *G<u32>(0x5215f0) = *G<u32>(0x49b250);
    *G<u32>(0x52160c) = *G<u32>(0x49b254);
    *G<u32>(0x521628) = *G<u32>(0x49b258);
    *G<u32>(0x521644) = *G<u32>(0x49b25c);
    *G<u32>(0x521660) = *G<u32>(0x49b260);
    *G<u32>(0x52167c) = *G<u32>(0x49b264);
    *G<u32>(0x521698) = *G<u32>(0x49b268);
    *G<u32>(0x5216b4) = *G<u32>(0x49b26c);
    *G<u32>(0x5216d0) = *G<u32>(0x49b270);
    *G<u32>(0x5216ec) = *G<u32>(0x49b274);
    *G<u32>(0x521708) = *G<u32>(0x49b278);
    *G<u32>(0x521724) = *G<u32>(0x49b27c);
    *G<u32>(0x521740) = *G<u32>(0x49b280);
    *G<u32>(0x52175c) = *G<u32>(0x49b284);
    *G<u32>(0x521778) = *G<u32>(0x49b288);
    *G<u32>(0x521794) = *G<u32>(0x49b28c);
    *G<u32>(0x5217b0) = *G<u32>(0x49b290);
    *G<u32>(0x5217cc) = *G<u32>(0x49b294);
    *G<u32>(0x5217e8) = *G<u32>(0x49b298);
    *G<u32>(0x521804) = *G<u32>(0x49b29c);
    *G<u32>(0x521820) = *G<u32>(0x49b2a0);
    *G<u32>(0x52183c) = *G<u32>(0x49b2a4);
    *G<u32>(0x521858) = *G<u32>(0x49b2a8);
    *G<u32>(0x521874) = *G<u32>(0x49b2ac);
    *G<u32>(0x521890) = *G<u32>(0x49b2b0);
    *G<u32>(0x5218ac) = *G<u32>(0x49b2b4);
    *G<u32>(0x5218c8) = *G<u32>(0x49b2b8);
    *G<u32>(0x5218e4) = *G<u32>(0x49b2bc);
    *G<u32>(0x521900) = *G<u32>(0x49b2c0);
    *G<u32>(0x52191c) = *G<u32>(0x49b2c4);
    *G<u32>(0x521938) = *G<u32>(0x49b2c8);
    *G<u32>(0x521954) = *G<u32>(0x49b2cc);
    *G<u32>(0x521970) = *G<u32>(0x49b2d0);
    *G<u32>(0x52198c) = *G<u32>(0x49b2d4);
    *G<u32>(0x5219a8) = *G<u32>(0x49b2d8);
    *G<u32>(0x5219c4) = *G<u32>(0x49b2dc);
    *G<u32>(0x5219e0) = *G<u32>(0x49b2e0);
    *G<u32>(0x5219fc) = *G<u32>(0x49b2e4);
    t205 = *G<u32>(0x49b2e8);
    *G<u32>(0x521a18) = t205;
    return t205;
}

// 0x425df8: machine-generated draft
GFUNC(0x425df8, u32, sub_425DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x504490) = *G<u32>(0x496740);
    *G<u32>(0x5044ac) = *G<u32>(0x496744);
    *G<u32>(0x5044c8) = *G<u32>(0x496748);
    *G<u32>(0x5044e4) = *G<u32>(0x49674c);
    *G<u32>(0x504500) = *G<u32>(0x496750);
    *G<u32>(0x50451c) = *G<u32>(0x496754);
    *G<u32>(0x504538) = *G<u32>(0x496758);
    *G<u32>(0x504554) = *G<u32>(0x49675c);
    *G<u32>(0x504570) = *G<u32>(0x496760);
    *G<u32>(0x50458c) = *G<u32>(0x496764);
    *G<u32>(0x5045a8) = *G<u32>(0x496768);
    *G<u32>(0x5045c4) = *G<u32>(0x49676c);
    *G<u32>(0x5045e0) = *G<u32>(0x496770);
    *G<u32>(0x5045fc) = *G<u32>(0x496774);
    *G<u32>(0x504618) = *G<u32>(0x496778);
    *G<u32>(0x504634) = *G<u32>(0x49677c);
    *G<u32>(0x504650) = *G<u32>(0x496780);
    *G<u32>(0x50466c) = *G<u32>(0x496784);
    *G<u32>(0x504688) = *G<u32>(0x496788);
    *G<u32>(0x5046a4) = *G<u32>(0x49678c);
    *G<u32>(0x5046c0) = *G<u32>(0x496790);
    *G<u32>(0x5046dc) = *G<u32>(0x496794);
    *G<u32>(0x5046f8) = *G<u32>(0x496798);
    *G<u32>(0x504714) = *G<u32>(0x49679c);
    *G<u32>(0x504730) = *G<u32>(0x4967a0);
    *G<u32>(0x50474c) = *G<u32>(0x4967a4);
    *G<u32>(0x504768) = *G<u32>(0x4967a8);
    *G<u32>(0x504784) = *G<u32>(0x4967ac);
    *G<u32>(0x5047a0) = *G<u32>(0x4967b0);
    *G<u32>(0x5047bc) = *G<u32>(0x4967b4);
    *G<u32>(0x5047d8) = *G<u32>(0x4967b8);
    *G<u32>(0x5047f4) = *G<u32>(0x4967bc);
    *G<u32>(0x504810) = *G<u32>(0x4967c0);
    *G<u32>(0x50482c) = *G<u32>(0x4967c4);
    *G<u32>(0x504848) = *G<u32>(0x4967c8);
    *G<u32>(0x504864) = *G<u32>(0x4967cc);
    *G<u32>(0x504880) = *G<u32>(0x4967d0);
    *G<u32>(0x50489c) = *G<u32>(0x4967d4);
    *G<u32>(0x5048b8) = *G<u32>(0x4967d8);
    *G<u32>(0x5048d4) = *G<u32>(0x4967dc);
    *G<u32>(0x5048f0) = *G<u32>(0x4967e0);
    *G<u32>(0x50490c) = *G<u32>(0x4967e4);
    *G<u32>(0x504928) = *G<u32>(0x4967e8);
    *G<u32>(0x504944) = *G<u32>(0x4967ec);
    *G<u32>(0x504960) = *G<u32>(0x4967f0);
    *G<u32>(0x50497c) = *G<u32>(0x4967f4);
    *G<u32>(0x504998) = *G<u32>(0x4967f8);
    *G<u32>(0x5049b4) = *G<u32>(0x4967fc);
    *G<u32>(0x5049d0) = *G<u32>(0x496800);
    *G<u32>(0x5049ec) = *G<u32>(0x496804);
    *G<u32>(0x504a08) = *G<u32>(0x496808);
    *G<u32>(0x504a24) = *G<u32>(0x49680c);
    *G<u32>(0x504a40) = *G<u32>(0x496810);
    *G<u32>(0x504a5c) = *G<u32>(0x496814);
    *G<u32>(0x504a78) = *G<u32>(0x496818);
    *G<u32>(0x504a94) = *G<u32>(0x49681c);
    *G<u32>(0x504ab0) = *G<u32>(0x496820);
    *G<u32>(0x504acc) = *G<u32>(0x496824);
    *G<u32>(0x504ae8) = *G<u32>(0x496828);
    *G<u32>(0x504b04) = *G<u32>(0x49682c);
    *G<u32>(0x504b20) = *G<u32>(0x496830);
    *G<u32>(0x504b3c) = *G<u32>(0x496834);
    *G<u32>(0x504b58) = *G<u32>(0x496838);
    *G<u32>(0x504b74) = *G<u32>(0x49683c);
    *G<u32>(0x504b90) = *G<u32>(0x496840);
    *G<u32>(0x504bac) = *G<u32>(0x496844);
    *G<u32>(0x504bc8) = *G<u32>(0x496848);
    *G<u32>(0x504be4) = *G<u32>(0x49684c);
    *G<u32>(0x504c00) = *G<u32>(0x496850);
    *G<u32>(0x504c1c) = *G<u32>(0x496854);
    *G<u32>(0x504c38) = *G<u32>(0x496858);
    *G<u32>(0x504c54) = *G<u32>(0x49685c);
    *G<u32>(0x504c70) = *G<u32>(0x496860);
    *G<u32>(0x504c8c) = *G<u32>(0x496864);
    *G<u32>(0x504ca8) = *G<u32>(0x496868);
    *G<u32>(0x504cc4) = *G<u32>(0x49686c);
    *G<u32>(0x504ce0) = *G<u32>(0x496870);
    *G<u32>(0x504cfc) = *G<u32>(0x496874);
    *G<u32>(0x504d18) = *G<u32>(0x496878);
    *G<u32>(0x504d34) = *G<u32>(0x49687c);
    *G<u32>(0x504d50) = *G<u32>(0x496880);
    *G<u32>(0x504d6c) = *G<u32>(0x496884);
    *G<u32>(0x504d88) = *G<u32>(0x496888);
    *G<u32>(0x504da4) = *G<u32>(0x49688c);
    *G<u32>(0x504dc0) = *G<u32>(0x496890);
    *G<u32>(0x504ddc) = *G<u32>(0x496894);
    *G<u32>(0x504df8) = *G<u32>(0x496898);
    *G<u32>(0x504e14) = *G<u32>(0x49689c);
    *G<u32>(0x504e30) = *G<u32>(0x4968a0);
    *G<u32>(0x504e4c) = *G<u32>(0x4968a4);
    *G<u32>(0x504e68) = *G<u32>(0x4968a8);
    *G<u32>(0x504e84) = *G<u32>(0x4968ac);
    *G<u32>(0x504ea0) = *G<u32>(0x4968b0);
    *G<u32>(0x504ebc) = *G<u32>(0x4968b4);
    *G<u32>(0x504ed8) = *G<u32>(0x4968b8);
    *G<u32>(0x504ef4) = *G<u32>(0x4968bc);
    *G<u32>(0x504f10) = *G<u32>(0x4968c0);
    *G<u32>(0x504f2c) = *G<u32>(0x4968c4);
    *G<u32>(0x504f48) = *G<u32>(0x4968c8);
    *G<u32>(0x504f64) = *G<u32>(0x4968cc);
    *G<u32>(0x504f80) = *G<u32>(0x4968d0);
    *G<u32>(0x504f9c) = *G<u32>(0x4968d4);
    *G<u32>(0x504fb8) = *G<u32>(0x4968d8);
    *G<u32>(0x504fd4) = *G<u32>(0x4968dc);
    *G<u32>(0x504ff0) = *G<u32>(0x4968e0);
    *G<u32>(0x50500c) = *G<u32>(0x4968e4);
    *G<u32>(0x505028) = *G<u32>(0x4968e8);
    *G<u32>(0x505044) = *G<u32>(0x4968ec);
    *G<u32>(0x505060) = *G<u32>(0x4968f0);
    *G<u32>(0x50507c) = *G<u32>(0x4968f4);
    *G<u32>(0x505098) = *G<u32>(0x4968f8);
    *G<u32>(0x5050b4) = *G<u32>(0x4968fc);
    *G<u32>(0x5050d0) = *G<u32>(0x496900);
    *G<u32>(0x5050ec) = *G<u32>(0x496904);
    *G<u32>(0x505108) = *G<u32>(0x496908);
    *G<u32>(0x505124) = *G<u32>(0x49690c);
    *G<u32>(0x505140) = *G<u32>(0x496910);
    *G<u32>(0x50515c) = *G<u32>(0x496914);
    *G<u32>(0x505178) = *G<u32>(0x496918);
    *G<u32>(0x505194) = *G<u32>(0x49691c);
    *G<u32>(0x5051b0) = *G<u32>(0x496920);
    *G<u32>(0x5051cc) = *G<u32>(0x496924);
    *G<u32>(0x5051e8) = *G<u32>(0x496928);
    *G<u32>(0x505204) = *G<u32>(0x49692c);
    *G<u32>(0x505220) = *G<u32>(0x496930);
    *G<u32>(0x50523c) = *G<u32>(0x496934);
    *G<u32>(0x505258) = *G<u32>(0x496938);
    *G<u32>(0x505274) = *G<u32>(0x49693c);
    *G<u32>(0x505290) = *G<u32>(0x496940);
    *G<u32>(0x5052ac) = *G<u32>(0x496944);
    *G<u32>(0x5052c8) = *G<u32>(0x496948);
    *G<u32>(0x5052e4) = *G<u32>(0x49694c);
    *G<u32>(0x505300) = *G<u32>(0x496950);
    *G<u32>(0x50531c) = *G<u32>(0x496954);
    *G<u32>(0x505338) = *G<u32>(0x496958);
    *G<u32>(0x505354) = *G<u32>(0x49695c);
    *G<u32>(0x505370) = *G<u32>(0x496960);
    *G<u32>(0x50538c) = *G<u32>(0x496964);
    *G<u32>(0x5053a8) = *G<u32>(0x496968);
    *G<u32>(0x5053c4) = *G<u32>(0x49696c);
    *G<u32>(0x5053e0) = *G<u32>(0x496970);
    *G<u32>(0x5053fc) = *G<u32>(0x496974);
    *G<u32>(0x505418) = *G<u32>(0x496978);
    *G<u32>(0x505434) = *G<u32>(0x49697c);
    *G<u32>(0x505450) = *G<u32>(0x496980);
    *G<u32>(0x50546c) = *G<u32>(0x496984);
    *G<u32>(0x505488) = *G<u32>(0x496988);
    *G<u32>(0x5054a4) = *G<u32>(0x49698c);
    *G<u32>(0x5054c0) = *G<u32>(0x496990);
    *G<u32>(0x5054dc) = *G<u32>(0x496994);
    *G<u32>(0x5054f8) = *G<u32>(0x496998);
    *G<u32>(0x505514) = *G<u32>(0x49699c);
    *G<u32>(0x505530) = *G<u32>(0x4969a0);
    *G<u32>(0x50554c) = *G<u32>(0x4969a4);
    *G<u32>(0x505568) = *G<u32>(0x4969a8);
    *G<u32>(0x505584) = *G<u32>(0x4969ac);
    *G<u32>(0x5055a0) = *G<u32>(0x4969b0);
    *G<u32>(0x5055bc) = *G<u32>(0x4969b4);
    *G<u32>(0x5055d8) = *G<u32>(0x4969b8);
    *G<u32>(0x5055f4) = *G<u32>(0x4969bc);
    *G<u32>(0x505610) = *G<u32>(0x4969c0);
    *G<u32>(0x50562c) = *G<u32>(0x4969c4);
    *G<u32>(0x505648) = *G<u32>(0x4969c8);
    *G<u32>(0x505664) = *G<u32>(0x4969cc);
    *G<u32>(0x505680) = *G<u32>(0x4969d0);
    *G<u32>(0x50569c) = *G<u32>(0x4969d4);
    *G<u32>(0x5056b8) = *G<u32>(0x4969d8);
    *G<u32>(0x5056d4) = *G<u32>(0x4969dc);
    *G<u32>(0x5056f0) = *G<u32>(0x4969e0);
    *G<u32>(0x50570c) = *G<u32>(0x4969e4);
    *G<u32>(0x505728) = *G<u32>(0x4969e8);
    *G<u32>(0x505744) = *G<u32>(0x4969ec);
    *G<u32>(0x505760) = *G<u32>(0x4969f0);
    *G<u32>(0x50577c) = *G<u32>(0x4969f4);
    *G<u32>(0x505798) = *G<u32>(0x4969f8);
    *G<u32>(0x5057b4) = *G<u32>(0x4969fc);
    *G<u32>(0x5057d0) = *G<u32>(0x496a00);
    *G<u32>(0x5057ec) = *G<u32>(0x496a04);
    *G<u32>(0x505808) = *G<u32>(0x496a08);
    *G<u32>(0x505824) = *G<u32>(0x496a0c);
    *G<u32>(0x505840) = *G<u32>(0x496a10);
    *G<u32>(0x50585c) = *G<u32>(0x496a14);
    *G<u32>(0x505878) = *G<u32>(0x496a18);
    *G<u32>(0x505894) = *G<u32>(0x496a1c);
    *G<u32>(0x5058b0) = *G<u32>(0x496a20);
    *G<u32>(0x5058cc) = *G<u32>(0x496a24);
    *G<u32>(0x5058e8) = *G<u32>(0x496a28);
    *G<u32>(0x505904) = *G<u32>(0x496a2c);
    *G<u32>(0x505920) = *G<u32>(0x496a30);
    *G<u32>(0x50593c) = *G<u32>(0x496a34);
    *G<u32>(0x505958) = *G<u32>(0x496a38);
    *G<float>(0x505974) = *G<float>(0x496a3c);
    *G<u32>(0x505990) = *G<u32>(0x496a40);
    *G<u32>(0x5059ac) = *G<u32>(0x496a44);
    *G<u32>(0x5059c8) = *G<u32>(0x496a48);
    *G<u32>(0x5059e4) = *G<u32>(0x496a4c);
    *G<u32>(0x505a00) = *G<u32>(0x496a50);
    *G<u32>(0x505a1c) = *G<u32>(0x496a54);
    *G<u32>(0x505a38) = *G<u32>(0x496a58);
    *G<u32>(0x505a54) = *G<u32>(0x496a5c);
    *G<u32>(0x505a70) = *G<u32>(0x496a60);
    *G<u32>(0x505a8c) = *G<u32>(0x496a64);
    *G<u32>(0x505aa8) = *G<u32>(0x496a68);
    *G<u32>(0x505ac4) = *G<u32>(0x496a6c);
    *G<u32>(0x505ae0) = *G<u32>(0x496a70);
    *G<u32>(0x504470) = 0xffffffff;
    *G<u32>(0x504474) = 0xffffffff;
    *G<u32>(0x504478) = 0;
    *G<u32>(0x50447c) = 0;
    return 0x504478;
}

// 0x426198: machine-generated draft
EXTRA_RESULTS(0x426198, 2)
GFUNC(0x426198, u32, sub_426198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u32>(r1 + 0x32c) = r12;
    *G<u32>(r2 + 0x48) = *G<u32>(r0 + 0x98);
    *G<u32>(r2 + 0x64) = *G<u32>(r0 + 0x9c);
    *G<u32>(r2 + 0x80) = *G<u32>(r0 + 0xa0);
    *G<u32>(r2 + 0x9c) = *G<u32>(r0 + 0xa4);
    *G<u32>(r2 + 0xb8) = *G<u32>(r0 + 0xa8);
    *G<u32>(r2 + 0xd4) = *G<u32>(r0 + 0xac);
    *G<u32>(r2 + 0xf0) = *G<u32>(r0 + 0xb0);
    *G<u32>(r3 + 0xc0c) = *G<u32>(r0 + 0xb4);
    *G<u32>(r3 + 0xc28) = *G<u32>(r0 + 0xb8);
    *G<u32>(r3 + 0xc44) = *G<u32>(r0 + 0xbc);
    *G<u32>(r3 + 0xc60) = *G<u32>(r0 + 0xc0);
    *G<u32>(r3 + 0xc7c) = *G<u32>(r0 + 0xc4);
    *G<u32>(r3 + 0xc98) = *G<u32>(r0 + 0xc8);
    *G<u32>(r3 + 0xcb4) = *G<u32>(r0 + 0xcc);
    *G<u32>(r3 + 0xcd0) = *G<u32>(r0 + 0xd0);
    *G<u32>(r3 + 0xcec) = *G<u32>(r0 + 0xd4);
    *G<u32>(r3 + 0xd08) = *G<u32>(r0 + 0xd8);
    *G<u32>(r3 + 0xd24) = *G<u32>(r0 + 0xdc);
    *G<u32>(r3 + 0xd40) = *G<u32>(r0 + 0xe0);
    *G<u32>(r3 + 0xd5c) = *G<u32>(r0 + 0xe4);
    *G<u32>(r3 + 0xd78) = *G<u32>(r0 + 0xe8);
    *G<u32>(r3 + 0xd94) = *G<u32>(r0 + 0xec);
    *G<u32>(r3 + 0xdb0) = *G<u32>(r0 + 0xf0);
    *G<u32>(r3 + 0xdcc) = *G<u32>(r0 + 0xf4);
    *G<u32>(r3 + 0xde8) = *G<u32>(r0 + 0xf8);
    *G<u32>(r3 + 0xe04) = *G<u32>(0x49693c);
    *G<u32>(r3 + 0xe20) = *G<u32>(0x496940);
    *G<u32>(r3 + 0xe3c) = *G<u32>(0x496944);
    *G<u32>(r3 + 0xe58) = *G<u32>(0x496948);
    *G<u32>(r3 + 0xe74) = *G<u32>(0x49694c);
    *G<u32>(r3 + 0xe90) = *G<u32>(0x496950);
    *G<u32>(r3 + 0xeac) = *G<u32>(0x496954);
    *G<u32>(r3 + 0xec8) = *G<u32>(0x496958);
    *G<u32>(r3 + 0xee4) = *G<u32>(0x49695c);
    *G<u32>(r3 + 0xf00) = *G<u32>(0x496960);
    *G<u32>(r3 + 0xf1c) = *G<u32>(0x496964);
    *G<u32>(r3 + 0xf38) = *G<u32>(0x496968);
    *G<u32>(r3 + 0xf54) = *G<u32>(0x49696c);
    *G<u32>(r3 + 0xf70) = *G<u32>(0x496970);
    *G<u32>(r3 + 0xf8c) = *G<u32>(0x496974);
    *G<u32>(r3 + 0xfa8) = *G<u32>(0x496978);
    *G<u32>(r3 + 0xfc4) = *G<u32>(0x49697c);
    *G<u32>(r3 + 0xfe0) = *G<u32>(0x496980);
    *G<u32>(r3 + 0xffc) = *G<u32>(0x496984);
    *G<u32>(r3 + 0x1018) = *G<u32>(0x496988);
    *G<u32>(r3 + 0x1034) = *G<u32>(0x49698c);
    *G<u32>(r3 + 0x1050) = *G<u32>(0x496990);
    *G<u32>(r3 + 0x106c) = *G<u32>(0x496994);
    *G<u32>(r3 + 0x1088) = *G<u32>(0x496998);
    *G<u32>(r3 + 0x10a4) = *G<u32>(0x49699c);
    *G<u32>(r3 + 0x10c0) = *G<u32>(0x4969a0);
    *G<u32>(r3 + 0x10dc) = *G<u32>(0x4969a4);
    *G<u32>(r3 + 0x10f8) = *G<u32>(0x4969a8);
    *G<u32>(r3 + 0x1114) = *G<u32>(0x4969ac);
    *G<u32>(r3 + 0x1130) = *G<u32>(0x4969b0);
    *G<u32>(r3 + 0x114c) = *G<u32>(0x4969b4);
    *G<u32>(r3 + 0x1168) = *G<u32>(0x4969b8);
    *G<u32>(r3 + 0x1184) = *G<u32>(0x4969bc);
    *G<u32>(r3 + 0x11a0) = *G<u32>(0x4969c0);
    *G<u32>(r3 + 0x11bc) = *G<u32>(0x4969c4);
    *G<u32>(r3 + 0x11d8) = *G<u32>(0x4969c8);
    *G<u32>(r3 + 0x11f4) = *G<u32>(0x4969cc);
    *G<u32>(r3 + 0x1210) = *G<u32>(0x4969d0);
    *G<u32>(r3 + 0x122c) = *G<u32>(0x4969d4);
    *G<u32>(r3 + 0x1248) = *G<u32>(0x4969d8);
    *G<u32>(r3 + 0x1264) = *G<u32>(0x4969dc);
    *G<u32>(r3 + 0x1280) = *G<u32>(0x4969e0);
    *G<u32>(r3 + 0x129c) = *G<u32>(0x4969e4);
    *G<u32>(r3 + 0x12b8) = *G<u32>(0x4969e8);
    *G<u32>(r3 + 0x12d4) = *G<u32>(0x4969ec);
    *G<u32>(r3 + 0x12f0) = *G<u32>(0x4969f0);
    *G<u32>(r3 + 0x130c) = *G<u32>(0x4969f4);
    *G<u32>(r3 + 0x1328) = *G<u32>(0x4969f8);
    *G<u32>(r3 + 0x1344) = *G<u32>(0x4969fc);
    *G<u32>(r3 + 0x1360) = *G<u32>(0x496a00);
    *G<u32>(r3 + 0x137c) = *G<u32>(0x496a04);
    *G<u32>(r3 + 0x1398) = *G<u32>(0x496a08);
    *G<u32>(r3 + 0x13b4) = *G<u32>(0x496a0c);
    *G<u32>(r3 + 0x13d0) = *G<u32>(0x496a10);
    *G<u32>(r3 + 0x13ec) = *G<u32>(0x496a14);
    *G<u32>(r3 + 0x1408) = *G<u32>(0x496a18);
    *G<u32>(r3 + 0x1424) = *G<u32>(0x496a1c);
    *G<u32>(r3 + 0x1440) = *G<u32>(0x496a20);
    *G<u32>(r3 + 0x145c) = *G<u32>(0x496a24);
    *G<u32>(r3 + 0x1478) = *G<u32>(0x496a28);
    *G<u32>(r3 + 0x1494) = *G<u32>(0x496a2c);
    *G<u32>(r3 + 0x14b0) = *G<u32>(0x496a30);
    *G<u32>(r3 + 0x14cc) = *G<u32>(0x496a34);
    *G<u32>(r3 + 0x14e8) = *G<u32>(0x496a38);
    *G<float>(r3 + 0x1504) = *G<float>(0x496a3c);
    *G<u32>(r3 + 0x1520) = *G<u32>(0x496a40);
    *G<u32>(r3 + 0x153c) = *G<u32>(0x496a44);
    *G<u32>(r3 + 0x1558) = *G<u32>(0x496a48);
    *G<u32>(r3 + 0x1574) = *G<u32>(0x496a4c);
    *G<u32>(r3 + 0x1590) = *G<u32>(0x496a50);
    *G<u32>(r3 + 0x15ac) = *G<u32>(0x496a54);
    *G<u32>(r3 + 0x15c8) = *G<u32>(0x496a58);
    *G<u32>(r3 + 0x15e4) = *G<u32>(0x496a5c);
    *G<u32>(r3 + 0x1600) = *G<u32>(0x496a60);
    *G<u32>(r3 + 0x161c) = *G<u32>(0x496a64);
    *G<u32>(r3 + 0x1638) = *G<u32>(0x496a68);
    *G<u32>(r3 + 0x1654) = *G<u32>(0x496a6c);
    *G<u32>(r3 + 0x1670) = *G<u32>(0x496a70);
    *G<u32>(r3) = 0xffffffff;
    *G<u32>(r3 + 4) = 0xffffffff;
    *G<u32>(r3 + 8) = 0;
    *G<u32>(r3 + 0xc) = 0;
    return (xr.r1 = 0, r3 + 8);
}

// 0x426568: machine-generated draft
GFUNC(0x426568, u32, sub_426568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x531d08) = 0xffffffff;
    *G<u32>(0x531d0c) = 0xffffffff;
    *G<u32>(0x531d10) = 0;
    *G<u32>(0x531d14) = 0;
    return 0x531d10;
}

// 0x426594: machine-generated draft
GFUNC(0x426594, u32, sub_426594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1c40) = 0;
    return 0x5b1c40;
}

// 0x4265a8: machine-generated draft
GFUNC(0x4265a8, u32, sub_4265A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54db48) = 0xffffffff;
    *G<u32>(0x54db4c) = 0xffffffff;
    *G<u32>(0x54db50) = 0;
    *G<u32>(0x54db54) = 0;
    return 0x54db50;
}

// 0x4265d4: machine-generated draft
GFUNC(0x4265d4, u32, sub_4265D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54db70) = 0xffffffff;
    *G<u32>(0x54db74) = 0xffffffff;
    *G<u32>(0x54db78) = 0;
    *G<u32>(0x54db7c) = 0;
    *G<u32>(0x54db68) = 0;
    return 0x54db68;
}

// 0x426608: machine-generated draft
GFUNC(0x426608, u32, sub_426608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54dbf0) = 0xffffffff;
    *G<u32>(0x54dbf4) = 0xffffffff;
    *G<u32>(0x54dbf8) = 0;
    *G<u32>(0x54dbfc) = 0;
    return 0x54dbf8;
}

// 0x426634: machine-generated draft
GFUNC(0x426634, u32, sub_426634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51d518) = 0xffffffff;
    *G<u32>(0x51d51c) = 0xffffffff;
    *G<u32>(0x51d520) = 0;
    *G<u32>(0x51d524) = 0;
    return 0x51d520;
}

// 0x426660: machine-generated draft
GFUNC(0x426660, u32, sub_426660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524a50) = 0xffffffff;
    *G<u32>(0x524a54) = 0xffffffff;
    *G<u32>(0x524a58) = 0;
    *G<u32>(0x524a5c) = 0;
    return 0x524a58;
}

// 0x42668c: machine-generated draft
GFUNC(0x42668c, u32, sub_42668C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524af0) = 0xffffffff;
    *G<u32>(0x524af4) = 0xffffffff;
    *G<u32>(0x524af8) = 0;
    *G<u32>(0x524afc) = 0;
    return 0x524af8;
}

// 0x4266b8: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x4266b8, u32, sub_4266B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(0x5ff878, 0x14a468, 8, 0x14);
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<u32>(t1 + 0xa8) = 0;
    return t1;
}

// 0x4266f0: machine-generated draft
GFUNC(0x4266f0, u32, sub_4266F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52a7c0) = 0xffffffff;
    *G<u32>(0x52a7c4) = 0xffffffff;
    *G<u32>(0x52a7c8) = 0;
    *G<u32>(0x52a7cc) = 0;
    return 0x52a7c8;
}

// 0x42671c: machine-generated draft
GFUNC(0x42671c, u32, sub_42671C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c920) = 0xffffffff;
    *G<u32>(0x54c924) = 0xffffffff;
    *G<u32>(0x54c928) = 0;
    *G<u32>(0x54c92c) = 0;
    return 0x54c928;
}

// 0x426748: machine-generated draft
GFUNC(0x426748, u32, sub_426748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540938) = 0xffffffff;
    *G<u32>(0x54093c) = 0xffffffff;
    *G<u32>(0x540940) = 0;
    *G<u32>(0x540944) = 0;
    return 0x540940;
}

// 0x426774: machine-generated draft
GFUNC(0x426774, u32, sub_426774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c930) = 0xffffffff;
    *G<u32>(0x54c934) = 0xffffffff;
    *G<u32>(0x54c938) = 0;
    *G<u32>(0x54c93c) = 0;
    return 0x54c938;
}

// 0x4267a0: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x4267a0, u32, sub_4267A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540998) = 0x4cc3a8;
    *G<u32>(0x54099c) = 0x4cc368;
    return sub_321404(0x54099c);
}

// 0x4267f4: machine-generated draft
GFUNC(0x4267f4, u32, sub_4267F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540bc0) = 0x426810;
    *G<u32>(0x540bc4) = 0x540c68;
    return 0x540bc0;
}

// 0x42681c: machine-generated draft
GFUNC(0x42681c, u32, sub_42681C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540c60) = 0x426838;
    *G<u32>(0x540c64) = 0x540c68;
    return 0x540c60;
}

// 0x426844: machine-generated draft
GFUNC(0x426844, u32, sub_426844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ad3e8) = 0xffffffff;
    *G<u32>(0x5ad3ec) = 0xffffffff;
    *G<u32>(0x5ad3f0) = 0;
    *G<u32>(0x5ad3f4) = 0;
    *G<u32>(0x608264) = 0x14;
    *G<u32>(0x608268) = 0x13;
    *G<u8>(0x60826c) = 3;
    *G<float>(0x608270) = 0.0f;
    *G<float>(0x608274) = 0.0f;
    *G<u8>(0x608278) = 0;
    *G<u32>(0x60827c) = 0x1a;
    *G<u32>(0x608280) = 0x12;
    *G<u8>(0x608284) = 3;
    *G<float>(0x608288) = 0.0f;
    *G<float>(0x60828c) = 0.0f;
    *G<u8>(0x608290) = 0;
    *G<u32>(0x608294) = 0xf;
    *G<u32>(0x608298) = 0x13;
    *G<u8>(0x60829c) = 3;
    *G<float>(0x6082a0) = 0.0f;
    *G<float>(0x6082a4) = 0.0f;
    *G<u8>(0x6082a8) = 0;
    *G<u32>(0x6082ac) = 6;
    *G<u32>(0x6082b0) = 0xf;
    *G<u8>(0x6082b4) = 3;
    *G<float>(0x6082b8) = 0.0f;
    *G<float>(0x6082bc) = 0.0f;
    *G<u8>(0x6082c0) = 0;
    return 0x6082ac;
}

// 0x426920: machine-generated draft
GFUNC(0x426920, u32, sub_426920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52bf78) = 0xffffffff;
    *G<u32>(0x52bf7c) = 0xffffffff;
    *G<u32>(0x52bf80) = 0;
    *G<u32>(0x52bf84) = 0;
    return 0x52bf80;
}

// 0x42694c: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321404
GFUNC(0x42694c, u32, sub_42694C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A3E98(0x5fb43c, 2, 0, r3);
    return sub_321404(t1);
}

// 0x426978: machine-generated draft
GFUNC(0x426978, u32, sub_426978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4dc0) = 0xffffffff;
    *G<u32>(0x4e4dc4) = 0xffffffff;
    *G<u32>(0x4e4dc8) = 0;
    *G<u32>(0x4e4dcc) = 0;
    return 0x4e4dc8;
}

// 0x4269a4: machine-generated draft
GFUNC(0x4269a4, u32, sub_4269A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eabd0) = 0xffffffff;
    *G<u32>(0x4eabd4) = 0xffffffff;
    *G<u32>(0x4eabd8) = 0;
    *G<u32>(0x4eabdc) = 0;
    return 0x4eabd8;
}

// 0x4269d0: machine-generated draft
GFUNC(0x4269d0, u32, sub_4269D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eabe0) = 0xffffffff;
    *G<u32>(0x4eabe4) = 0xffffffff;
    *G<u32>(0x4eabe8) = 0;
    *G<u32>(0x4eabec) = 0;
    return 0x4eabe8;
}

// 0x4269fc: machine-generated draft
GFUNC(0x4269fc, u32, sub_4269FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eac30) = 0xffffffff;
    *G<u32>(0x4eac34) = 0xffffffff;
    *G<u32>(0x4eac38) = 0;
    *G<u32>(0x4eac3c) = 0;
    return 0x4eac38;
}

// 0x426a28: machine-generated draft
GFUNC(0x426a28, u32, sub_426A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eac70) = 0xffffffff;
    *G<u32>(0x4eac74) = 0xffffffff;
    *G<u32>(0x4eac78) = 0;
    *G<u32>(0x4eac7c) = 0;
    return 0x4eac78;
}

// 0x426a54: machine-generated draft
GFUNC(0x426a54, u32, sub_426A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4eacf8) = 0xffffffff;
    *G<u32>(0x4eacfc) = 0xffffffff;
    *G<u32>(0x4ead00) = 0;
    *G<u32>(0x4ead04) = 0;
    return 0x4ead00;
}

// 0x426a80: machine-generated draft
GFUNC(0x426a80, u32, sub_426A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x4ead08) = 0xffffffff;
    *G<u32>(0x4ead0c) = 0xffffffff;
    *G<u32>(0x4ead10) = 0;
    *G<u32>(0x4ead14) = 0;
    *G<u32>(0x4ead28) = *G<u32>(0x48fed0);
    *G<u32>(0x4ead44) = *G<u32>(0x48fed4);
    *G<u32>(0x4ead60) = *G<u32>(0x48fed8);
    *G<u32>(0x4ead7c) = *G<u32>(0x48fedc);
    *G<u32>(0x4ead98) = *G<u32>(0x48fee0);
    *G<u32>(0x4eadb4) = *G<u32>(0x48fee4);
    *G<u32>(0x4eadd0) = *G<u32>(0x48fee8);
    *G<u32>(0x4eadec) = *G<u32>(0x48feec);
    *G<u32>(0x4eae08) = *G<u32>(0x48fef0);
    *G<u32>(0x4eae24) = *G<u32>(0x48fef4);
    *G<u32>(0x4eae40) = *G<u32>(0x48fef8);
    *G<u32>(0x4eae5c) = *G<u32>(0x48fefc);
    *G<u32>(0x4eae78) = *G<u32>(0x48ff00);
    *G<u32>(0x4eae94) = *G<u32>(0x48ff04);
    *G<u32>(0x4eaeb0) = *G<u32>(0x48ff08);
    *G<u32>(0x4eaecc) = *G<u32>(0x48ff0c);
    *G<u32>(0x4eaee8) = *G<u32>(0x48ff10);
    *G<u32>(0x4eaf04) = *G<u32>(0x48ff14);
    *G<u32>(0x4eaf20) = *G<u32>(0x48ff18);
    *G<u32>(0x4eaf3c) = *G<u32>(0x48ff1c);
    *G<u32>(0x4eaf58) = *G<u32>(0x48ff20);
    *G<u32>(0x4eaf74) = *G<u32>(0x48ff24);
    *G<u32>(0x4eaf90) = *G<u32>(0x48ff28);
    *G<u32>(0x4eafac) = *G<u32>(0x48ff2c);
    *G<u32>(0x4eafc8) = *G<u32>(0x48ff30);
    *G<u32>(0x4eafe4) = *G<u32>(0x48ff34);
    *G<u32>(0x4eb000) = *G<u32>(0x48ff38);
    *G<u32>(0x4eb01c) = *G<u32>(0x48ff3c);
    *G<u32>(0x4eb038) = *G<u32>(0x48ff40);
    *G<u32>(0x4eb054) = *G<u32>(0x48ff44);
    *G<u32>(0x4eb070) = *G<u32>(0x48ff48);
    *G<u32>(0x4eb08c) = *G<u32>(0x48ff4c);
    *G<u32>(0x4eb0a8) = *G<u32>(0x48ff50);
    *G<u32>(0x4eb0c4) = *G<u32>(0x48ff54);
    *G<u32>(0x4eb0e0) = *G<u32>(0x48ff58);
    *G<u32>(0x4eb0fc) = *G<u32>(0x48ff5c);
    *G<u32>(0x4eb118) = *G<u32>(0x48ff60);
    *G<u32>(0x4eb134) = *G<u32>(0x48ff64);
    *G<u32>(0x4eb150) = *G<u32>(0x48ff68);
    *G<u32>(0x4eb16c) = *G<u32>(0x48ff6c);
    *G<u32>(0x4eb188) = *G<u32>(0x48ff70);
    *G<u32>(0x4eb1a4) = *G<u32>(0x48ff74);
    *G<u32>(0x4eb1c0) = *G<u32>(0x48ff78);
    *G<u32>(0x4eb1dc) = *G<u32>(0x48ff7c);
    *G<u32>(0x4eb1f8) = *G<u32>(0x48ff80);
    *G<u32>(0x4eb214) = *G<u32>(0x48ff84);
    *G<u32>(0x4eb230) = *G<u32>(0x48ff88);
    *G<u32>(0x4eb24c) = *G<u32>(0x48ff8c);
    *G<u32>(0x4eb268) = *G<u32>(0x48ff90);
    *G<u32>(0x4eb284) = *G<u32>(0x48ff94);
    *G<u32>(0x4eb2a0) = *G<u32>(0x48ff98);
    *G<u32>(0x4eb2bc) = *G<u32>(0x48ff9c);
    *G<u32>(0x4eb2d8) = *G<u32>(0x48ffa0);
    *G<u32>(0x4eb2f4) = *G<u32>(0x48ffa4);
    *G<u32>(0x4eb310) = *G<u32>(0x48ffa8);
    *G<u32>(0x4eb32c) = *G<u32>(0x48ffac);
    *G<u32>(0x4eb348) = *G<u32>(0x48ffb0);
    *G<u32>(0x4eb364) = *G<u32>(0x48ffb4);
    *G<u32>(0x4eb380) = *G<u32>(0x48ffb8);
    *G<u32>(0x4eb39c) = *G<u32>(0x48ffbc);
    *G<u32>(0x4eb3b8) = *G<u32>(0x48ffc0);
    *G<u32>(0x4eb3d4) = *G<u32>(0x48ffc4);
    *G<u32>(0x4eb3f0) = *G<u32>(0x48ffc8);
    *G<u32>(0x4eb40c) = *G<u32>(0x48ffcc);
    *G<u32>(0x4eb428) = *G<u32>(0x48ffd0);
    *G<u32>(0x4eb444) = *G<u32>(0x48ffd4);
    *G<u32>(0x4eb460) = *G<u32>(0x48ffd8);
    *G<u32>(0x4eb47c) = *G<u32>(0x48ffdc);
    *G<u32>(0x4eb498) = *G<u32>(0x48ffe0);
    *G<u32>(0x4eb4b4) = *G<u32>(0x48ffe4);
    *G<u32>(0x4eb4d0) = *G<u32>(0x48ffe8);
    *G<u32>(0x4eb4ec) = *G<u32>(0x48ffec);
    *G<u32>(0x4eb508) = *G<u32>(0x48fff0);
    *G<u32>(0x4eb524) = *G<u32>(0x48fff4);
    *G<u32>(0x4eb540) = *G<u32>(0x48fff8);
    *G<u32>(0x4eb55c) = *G<u32>(0x48fffc);
    *G<u32>(0x4eb578) = *G<u32>(0x490000);
    *G<u32>(0x4eb594) = *G<u32>(0x490004);
    *G<u32>(0x4eb5b0) = *G<u32>(0x490008);
    *G<u32>(0x4eb5cc) = *G<u32>(0x49000c);
    *G<u32>(0x4eb5e8) = *G<u32>(0x490010);
    *G<u32>(0x4eb604) = *G<u32>(0x490014);
    *G<u32>(0x4eb620) = *G<u32>(0x490018);
    *G<u32>(0x4eb63c) = *G<u32>(0x49001c);
    *G<u32>(0x4eb658) = *G<u32>(0x490020);
    *G<u32>(0x4eb674) = *G<u32>(0x490024);
    *G<u32>(0x4eb690) = *G<u32>(0x490028);
    *G<u32>(0x4eb6ac) = *G<u32>(0x49002c);
    *G<u32>(0x4eb6c8) = *G<u32>(0x490030);
    *G<u32>(0x4eb6e4) = *G<u32>(0x490034);
    *G<u32>(0x4eb700) = *G<u32>(0x490038);
    *G<u32>(0x4eb71c) = *G<u32>(0x49003c);
    *G<u32>(0x4eb738) = *G<u32>(0x490040);
    *G<u32>(0x4eb754) = *G<u32>(0x490044);
    *G<u32>(0x4eb770) = *G<u32>(0x490048);
    *G<u32>(0x4eb78c) = *G<u32>(0x49004c);
    *G<u32>(0x4eb7a8) = *G<u32>(0x490050);
    *G<u32>(0x4eb7c4) = *G<u32>(0x490054);
    *G<u32>(0x4eb7e0) = *G<u32>(0x490058);
    *G<u32>(0x4eb7fc) = *G<u32>(0x49005c);
    *G<u32>(0x4eb818) = *G<u32>(0x490060);
    *G<u32>(0x4eb834) = *G<u32>(0x490064);
    *G<u32>(0x4eb850) = *G<u32>(0x490068);
    *G<u32>(0x4eb86c) = *G<u32>(0x49006c);
    *G<u32>(0x4eb888) = *G<u32>(0x490070);
    *G<u32>(0x4eb8a4) = *G<u32>(0x490074);
    *G<u32>(0x4eb8c0) = *G<u32>(0x490078);
    *G<u32>(0x4eb8dc) = *G<u32>(0x49007c);
    *G<u32>(0x4eb8f8) = *G<u32>(0x490080);
    *G<u32>(0x4eb914) = *G<u32>(0x490084);
    *G<u32>(0x4eb930) = *G<u32>(0x490088);
    *G<u32>(0x4eb94c) = *G<u32>(0x49008c);
    *G<u32>(0x4eb968) = *G<u32>(0x490090);
    *G<u32>(0x4eb984) = *G<u32>(0x490094);
    *G<u32>(0x4eb9a0) = *G<u32>(0x490098);
    *G<u32>(0x4eb9bc) = *G<u32>(0x49009c);
    *G<u32>(0x4eb9d8) = *G<u32>(0x4900a0);
    *G<u32>(0x4eb9f4) = *G<u32>(0x4900a4);
    *G<u32>(0x4eba10) = *G<u32>(0x4900a8);
    *G<u32>(0x4eba2c) = *G<u32>(0x4900ac);
    *G<u32>(0x4eba48) = *G<u32>(0x4900b0);
    *G<u32>(0x4eba64) = *G<u32>(0x4900b4);
    *G<u32>(0x4eba80) = *G<u32>(0x4900b8);
    *G<u32>(0x4eba9c) = *G<u32>(0x4900bc);
    *G<u32>(0x4ebab8) = *G<u32>(0x4900c0);
    *G<u32>(0x4ebad4) = *G<u32>(0x4900c4);
    *G<u32>(0x4ebaf0) = *G<u32>(0x4900c8);
    *G<u32>(0x4ebb0c) = *G<u32>(0x4900cc);
    *G<u32>(0x4ebb28) = *G<u32>(0x4900d0);
    *G<u32>(0x4ebb44) = *G<u32>(0x4900d4);
    *G<u32>(0x4ebb60) = *G<u32>(0x4900d8);
    *G<u32>(0x4ebb7c) = *G<u32>(0x4900dc);
    *G<u32>(0x4ebb98) = *G<u32>(0x4900e0);
    *G<u32>(0x4ebbb4) = *G<u32>(0x4900e4);
    *G<u32>(0x4ebbd0) = *G<u32>(0x4900e8);
    *G<u32>(0x4ebbec) = *G<u32>(0x4900ec);
    *G<u32>(0x4ebc08) = *G<u32>(0x4900f0);
    *G<u32>(0x4ebc24) = *G<u32>(0x4900f4);
    *G<u32>(0x4ebc40) = *G<u32>(0x4900f8);
    *G<u32>(0x4ebc5c) = *G<u32>(0x4900fc);
    *G<u32>(0x4ebc78) = *G<u32>(0x490100);
    *G<u32>(0x4ebc94) = *G<u32>(0x490104);
    *G<u32>(0x4ebcb0) = *G<u32>(0x490108);
    *G<u32>(0x4ebccc) = *G<u32>(0x49010c);
    *G<u32>(0x4ebce8) = *G<u32>(0x490110);
    *G<u32>(0x4ebd04) = *G<u32>(0x490114);
    *G<u32>(0x4ebd20) = *G<u32>(0x490118);
    *G<u32>(0x4ebd3c) = *G<u32>(0x49011c);
    *G<u32>(0x4ebd58) = *G<u32>(0x490120);
    *G<u32>(0x4ebd74) = *G<u32>(0x490124);
    *G<u32>(0x4ebd90) = *G<u32>(0x490128);
    *G<u32>(0x4ebdac) = *G<u32>(0x49012c);
    *G<u32>(0x4ebdc8) = *G<u32>(0x490130);
    *G<u32>(0x4ebde4) = *G<u32>(0x490134);
    *G<u32>(0x4ebe00) = *G<u32>(0x490138);
    *G<u32>(0x4ebe1c) = *G<u32>(0x49013c);
    *G<u32>(0x4ebe38) = *G<u32>(0x490140);
    *G<u32>(0x4ebe54) = *G<u32>(0x490144);
    *G<u32>(0x4ebe70) = *G<u32>(0x490148);
    *G<u32>(0x4ebe8c) = *G<u32>(0x49014c);
    *G<u32>(0x4ebea8) = *G<u32>(0x490150);
    *G<u32>(0x4ebec4) = *G<u32>(0x490154);
    *G<u32>(0x4ebee0) = *G<u32>(0x490158);
    *G<u32>(0x4ebefc) = *G<u32>(0x49015c);
    *G<u32>(0x4ebf18) = *G<u32>(0x490160);
    *G<u32>(0x4ebf34) = *G<u32>(0x490164);
    *G<u32>(0x4ebf50) = *G<u32>(0x490168);
    *G<u32>(0x4ebf6c) = *G<u32>(0x49016c);
    *G<u32>(0x4ebf88) = *G<u32>(0x490170);
    *G<u32>(0x4ebfa4) = *G<u32>(0x490174);
    *G<u32>(0x4ebfc0) = *G<u32>(0x490178);
    *G<u32>(0x4ebfdc) = *G<u32>(0x49017c);
    *G<u32>(0x4ebff8) = *G<u32>(0x490180);
    *G<u32>(0x4ec014) = *G<u32>(0x490184);
    *G<u32>(0x4ec030) = *G<u32>(0x490188);
    *G<u32>(0x4ec04c) = *G<u32>(0x49018c);
    *G<u32>(0x4ec068) = *G<u32>(0x490190);
    *G<u32>(0x4ec084) = *G<u32>(0x490194);
    *G<u32>(0x4ec0a0) = *G<u32>(0x490198);
    *G<u32>(0x4ec0bc) = *G<u32>(0x49019c);
    *G<u32>(0x4ec0d8) = *G<u32>(0x4901a0);
    *G<u32>(0x4ec0f4) = *G<u32>(0x4901a4);
    *G<u32>(0x4ec110) = *G<u32>(0x4901a8);
    *G<u32>(0x4ec12c) = *G<u32>(0x4901ac);
    *G<u32>(0x4ec148) = *G<u32>(0x4901b0);
    *G<u32>(0x4ec164) = *G<u32>(0x4901b4);
    *G<u32>(0x4ec180) = *G<u32>(0x4901b8);
    *G<u32>(0x4ec19c) = *G<u32>(0x4901bc);
    *G<u32>(0x4ec1b8) = *G<u32>(0x4901c0);
    *G<u32>(0x4ec1d4) = *G<u32>(0x4901c4);
    *G<u32>(0x4ec1f0) = *G<u32>(0x4901c8);
    *G<u32>(0x4ec20c) = *G<u32>(0x4901cc);
    *G<u32>(0x4ec228) = *G<u32>(0x4901d0);
    *G<u32>(0x4ec244) = *G<u32>(0x4901d4);
    *G<u32>(0x4ec260) = *G<u32>(0x4901d8);
    *G<u32>(0x4ec27c) = *G<u32>(0x4901dc);
    *G<u32>(0x4ec298) = *G<u32>(0x4901e0);
    *G<u32>(0x4ec2b4) = *G<u32>(0x4901e4);
    *G<u32>(0x4ec2d0) = *G<u32>(0x4901e8);
    *G<u32>(0x4ec2ec) = *G<u32>(0x4901ec);
    *G<u32>(0x4ec308) = *G<u32>(0x4901f0);
    *G<u32>(0x4ec324) = *G<u32>(0x4901f4);
    *G<u32>(0x4ec340) = *G<u32>(0x4901f8);
    *G<u32>(0x4ec35c) = *G<u32>(0x4901fc);
    t205 = *G<u32>(0x490200);
    *G<u32>(0x4ec378) = t205;
    return t205;
}

// 0x4271fc: machine-generated draft
GFUNC(0x4271fc, u32, sub_4271FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52efb0) = 0xffffffff;
    *G<u32>(0x52efb4) = 0xffffffff;
    *G<u32>(0x52efb8) = 0;
    *G<u32>(0x52efbc) = 0;
    return 0x52efb8;
}
