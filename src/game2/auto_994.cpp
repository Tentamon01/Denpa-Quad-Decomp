// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3fdd18: machine-generated draft
// not decompiled yet: sub_2E007C, sub_2F9D0C
GFUNC(0x3fdd18, u32, sub_3FDD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t17{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u8>(fr + 4);
    t2 = *G<u32>(fr + 0x20);
    if ((t1 & 0xffffff1f) >= 7) { *G<u8>(fr + 4) = 0; }
    *G<u8>(r0 + 0x88) = *G<u8>(fr + 4);
    if (r2 != 0) { t4 = *G<u32>(r2 + 8); }
    if (r2 != 0) { *G<u32>(r0 + 0x7c) = ((r2 != 0) ? t4 : r12); }
    if (r2 == 0) { *G<u32>(r0 + 0x7c) = 0xffffffff; }
    if (r2 == 0) { *G<u8>(fr + 4) = 0; }
    if (r2 == 0) { *G<u8>(r0 + 0x88) = 0; }
    *G<u16>(r0 + 0x86) = t2;
    *G<u16>(r0 + 0x84) = r3;
    *G<u32>(r0 + 0x80) = 0;
    t5 = *G<u8>(fr + 4);
    r4 = r0;
    r1 = 0xffffffff;
    r5 = r2;
    r12 = ((r2 != 0) ? t4 : r12);
    r6 = t5;
    r0 = 0;
    r2 = t5 & 0xffffff1f;
    switch (t5 & 0xffffff1f) {
        case 0: goto L_3fdd9c;
        case 1: goto L_3fddac;
        case 2: goto L_3fddac;
        case 3: goto L_3fddac;
        case 4: goto L_3fddac;
        case 5: goto L_3fddbc;
        case 6: goto L_3fddb4;
    }
    goto L_3fde5c;
L_3fdd9c:
    *G<u32>(r4 + 0x7c) = r1;
    *G<u16>(r4 + 0x84) = r0;
    *G<u16>(r4 + 0x86) = r0;
    goto L_3fde5c;
L_3fddac:
    *G<u16>(r4 + 0x86) = r0;
    goto L_3fde5c;
L_3fddb4:
    t7 = (u32)sub_2E007C(*G<u32>(r4 + 0x10), 0, 0, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3fddbc:
    t8 = *G<u32>(r5 + 0x10);
    t9 = *G<u32>(r4 + 0x10);
    t10 = *G<u16>(r4 + 0x84);
    t12 = (u32)sub_2F9D0C(t8, t9, *G<u16>(r4 + 0x86), t10);
    *G<u32>(r4 + 0x80) = t12;
    *G<u32>(t12 + 0x1c) = *G<u32>(r4 + 0x8c);
    *G<u32>(t12 + 0x20) = *G<u32>(r4 + 0x90);
    *G<u32>(t12 + 0x24) = *G<u32>(r4 + 0x94);
    *G<u16>(t12) = *G<u16>(t12) | 0x20;
    t17 = *G<u32>(r4 + 0x80);
    *G<u32>(t17 + 0x28) = *G<u32>(r4 + 0x98);
    *G<u32>(t17 + 0x2c) = *G<u32>(r4 + 0x9c);
    *G<u32>(t17 + 0x30) = *G<u32>(r4 + 0xa0);
    *G<u16>(t17) = *G<u16>(t17) | 0x40;
    t22 = *G<u32>(r4 + 0x80);
    t23 = *G<u32>(r4 + 0xa4);
    *G<u32>(t22 + 0x34) = t23;
    *G<u32>(t22 + 0x38) = t23;
    *G<u32>(t22 + 0x3c) = t23;
    *G<u16>(t22) = *G<u16>(t22) | 0x80;
    t25 = *G<u32>(r4 + 0x80);
    *G<u32>(t25 + 0x14) = 0x3fd4d0;
    *G<u32>(t25 + 0x18) = r4;
    t26 = *G<u16>(t25);
    *G<u16>(t25) = t26 | 0x100;
    r0 = t25;
    r1 = t26 | 0x100;
    r3 = 0;
    r2 = t25 + 0x14;
    r14 = 0;
L_3fde5c:
    t27 = *G<u32>(r4 + 0x10);
    t28 = *G<u32>(t27 + 0x4c);
    t29 = (((r6 & 0x40) == 0) ? ((((r6 & 0x40) != 0) ? (t28 | 0x200) : t28) & 0xfffffdff) : (((r6 & 0x40) != 0) ? (t28 | 0x200) : t28));
    *G<u32>(t27 + 0x4c) = t29;
    t30 = *G<u32>(r4 + 0x10);
    *G<u32>(t30 + 0x4c) = *G<u32>(t30 + 0x4c) | 0x400;
    *G<u32>(t30 + 0x10) = *G<u32>(t30 + 0x10) | 7;
    t33 = *G<u32>(r4 + 0x10);
    *G<u32>(t33 + 0x4c) = *G<u32>(t33 + 0x4c) | 0x800;
    *G<u32>(t33 + 0x10) = *G<u32>(t33 + 0x10) | 7;
    return vcall(r4, 3, 0, 0, r3);
}

// 0x410e0c: machine-generated draft
// not decompiled yet: sub_2A4C4C, sub_2A4FF0, sub_2A5018, sub_2A5030, sub_2A5078, sub_2A7540, sub_2A7644, sub_2A7BD4, sub_366D0C, sub_410F24
GFUNC(0x410e0c, u32, sub_410E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t24{}, t25{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_410f54{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    r6 = *G<u32>(fr + 0x38);
    r5 = r0;
    r4 = r1;
    r7 = r3;
    if (r2 != 0) {
        if (r2 == 1) goto L_410f08;
        r0 = ((r2 != 2) ? 0 : r0);
        if (r2 == 2) {
            *G<u16>(fr + 0x1c) = *G<u16>(r4 + 0x30);
            *G<u8>(fr + 0x20) = *G<u8>(r4 + 0x38);
            t4 = (u32)sub_2A5078(r3);
            t5 = (u32)sub_2A5030(fr + 0, t4 + 3, 0, r3, f0, f1, 0, 0, f2, f3);
            t6 = (u32)sub_2A5078(r7);
            t7 = (u32)sub_2A5018(r7);
            t8 = (u32)sub_2A7BD4(fr + 0, t7, t6, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t9 = (u32)sub_2A7BD4(fr + 0, fr + 0x1c, 2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t10 = (u32)sub_2A7BD4(fr + 0, fr + 0x20, 1, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = *G<u32>(fr + 8);
            t13 = (u32)sub_410F24(r4, r6, t11, *G<u32>(fr + 0xc), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t13;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t6;
            r4 = t13;
        }
        return r0;
    }
    t15 = (u32)sub_2A7540(r4 + 0x40);
    t16 = (u32)sub_2A7644(r4 + 0x40);
    return sub_366D0C(r5 + 0x94, t16, t15, 0, f0);
L_410f08:
    t17 = (u32)sub_2A4C4C(r6);
    t18 = *G<u32>(t17 + 0x90);
    r1 = 0;
    r0 = ((t18 == 0) ? 0x9999 : t17);
    r3 = 0;
    r2 = 0;
    r6 = r4;
    r7 = 0x12345678;
    r5 = 0;
    r14 = 0;
    r12 = t18;
    r4 = 0;
    if (t18 != 0) {
        t19 = *G<u32>(r6 + 0x3c);
        if (t19 != 0) { t20 = *G<u32>(t19 + 0xc); }
        cnd_410f54 = (t19 != 0) && (((t19 != 0) ? t20 : r1) != 0);
        r0 = t19;
        r1 = ((t19 != 0) ? t20 : r1);
        if (!(cnd_410f54)) {
            r0 = ((r4 == 0) ? r7 : r0);
            if (r4 == 0) goto L_410fb0;
            if (r0 == 0) goto L_410fb8;
        }
        *G<u32>(fr + 0x18) = r4;
        *G<u32>(fr + 0x10) = r5;
        *G<u32>(fr + 0x14) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0x1c) = *G<u32>(r0 + 0xc);
        t24 = *G<u32>(*G<u32>(r12) + 0x14);
        t25 = vcallx(r12, 5, fr + 0x10, fr + 0x18, 2, 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r4 = t24;
        r14 = 0;
    }
L_410fb0:
    return r0;
L_410fb8:
    return vcall(r12, 4, r5, r4, 0);
}
