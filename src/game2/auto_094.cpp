// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3b7588: machine-generated draft
// not decompiled yet: sub_280C84, sub_37BE58, sub_3BBDE8
GFUNC(0x3b7588, u32, sub_3B7588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3b75bc{};
    *G<u32>(r0 + 0x40) = r1;
    t1 = (u32)sub_280C84(0, r1, r2, r3);
    t3 = (u32)sub_3BBDE8(t1, r0);
    t4 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 == 1) {
        t5 = *G<u32>(r5 + 8);
        r0 = t5;
        r4 = 0;
        if ((s32)t5 > (s32)0) {
        L_3b75bc:
            t6 = *G<u32>(r5 + (r4 << 2));
            if (t6 != 0) { t7 = (u32)sub_37BE58(t6, ((t6 != 0) ? 1 : r1), 0, r3); }
            t8 = *G<u32>(r5 + 8);
            cnd_3b75bc = (s32)t8 > (s32)(r4 + 1);
            r0 = t8;
            r1 = ((t6 != 0) ? 1 : r1);
            r4 = r4 + 1;
            if (cnd_3b75bc) goto L_3b75bc;
        }
    }
    return r0;
}

// 0x3b75e0: machine-generated draft
GFUNC(0x3b75e0, u32, sub_3B75E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t4{}, t6{}, t9{};
    float t1{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t28{}, t3{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<float>(r0 + 0x44);
    r4 = r0;
    r5 = r2;
    f0 = 1.0f;
    f16 = 0.0f;
    f1 = t1;
    f20 = ((t1 > 1.0f) ? 1.0f : 0.0f);
    if (!(t1 > 1.0f)) {
        f20 = fselect(!(f1 < f20), f1, f20);
    }
    t2 = *G<float>(r4 + 0x48);
    f21 = (((s32)f2u(t2) > (s32)0x3f800000) ? f0 : t2);
    r0 = f2u(t2);
    if ((s32)f2u(t2) <= (s32)0x3f800000) {
        f21 = fselect(!(f21 > f16), f16, f21);
    }
    t3 = *G<float>(r4 + 0x4c);
    f22 = (((s32)f2u(t3) > (s32)0x3f800000) ? f0 : t3);
    r0 = f2u(t3);
    if ((s32)f2u(t3) <= (s32)0x3f800000) {
        f22 = fselect(!(f22 > f16), f16, f22);
    }
    *G<u8>(fr + 0) = 0;
    *G<u8>(fr + 1) = 0;
    *G<u8>(fr + 2) = 0;
    *G<u8>(fr + 3) = 0;
    t4 = *G<u8>(r4 + 0x2d);
    r0 = 1;
    f19 = f16;
    f18 = f16;
    f17 = f16;
    r2 = t4;
    r3 = 2;
    switch (t4) {
        case 0: goto L_3b7708;
        case 1: goto L_3b76f4;
        case 2: goto L_3b76bc;
        case 3: goto L_3b76c8;
        case 4: goto L_3b76d0;
        case 5: goto L_3b76d8;
        case 6: goto L_3b76e8;
        case 7: goto L_3b76f0;
        case 8: goto L_3b76fc;
    }
    goto L_3b7708;
L_3b76bc:
    *G<u8>(fr + 1) = r0;
    *G<u8>(fr + 2) = r0;
    goto L_3b7708;
L_3b76c8:
    *G<u8>(fr + 0) = r0;
    goto L_3b7708;
L_3b76d0:
    *G<u8>(fr + 0) = r0;
    goto L_3b76f4;
L_3b76d8:
    *G<u8>(fr + 0) = r0;
    *G<u8>(fr + 1) = r0;
    *G<u8>(fr + 2) = r0;
    goto L_3b7708;
L_3b76e8:
    *G<u8>(fr + 0) = r3;
    goto L_3b7708;
L_3b76f0:
    *G<u8>(fr + 0) = r3;
L_3b76f4:
    *G<u8>(fr + 1) = r0;
    goto L_3b7708;
L_3b76fc:
    *G<u8>(fr + 0) = r3;
    *G<u8>(fr + 1) = r0;
    *G<u8>(fr + 2) = r0;
L_3b7708:
    *G<u8>(fr + 3) = *G<u8>(r4 + 0x23);
    t6 = *G<u8>(0x603e29);
    r0 = 0x603e28;
    r7 = 0x4bfd2c;
    r6 = t6;
    if (t6 != 0) {
        if ((r6 == 1) || (r6 == 2)) goto L_3b774c;
        goto L_3b77fc;
    }
    t8 = subf_27F250(fr + 0, 0, 0, 0, *G<float>(r7));
    r0 = 0;
    f0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f16 = t8;
    f17 = t8;
    goto L_3b7810;
L_3b774c:
    t9 = *G<u32>(r4 + 8);
    r0 = t9;
    if ((s32)t9 > (s32)1) {
        t10 = *G<u8>(r4 + 0x2c);
        r2 = t10;
        if (t10 == 1) goto L_3b7774;
    }
    f16 = *G<float>(r4 + 0x30);
    if (r0 != 2) goto L_3b77d4;
    goto L_3b77c0;
L_3b7774:
    r0 = fr + 0;
    if (r1 != 0) {
        if (r1 != 1) goto L_3b77fc;
    } else {
        t13 = subf_27F250(r0, 0, 0, 0, *G<float>(r4 + 0x30));
        f0 = t13;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f17 = t13;
        goto L_3b77fc;
    }
    t14 = *G<float>(r4 + 0x30);
    t16 = subf_27F250(r0, 0, 0, 0, *G<float>(r7) - t14);
    f0 = t16;
    f17 = f16;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f16 = t16;
    goto L_3b77fc;
L_3b77c0:
    f16 = ((r1 == 0) ? (f16 - f0) : f16);
    if (r1 != 0) {
        f16 = ((r1 == 1) ? (f16 + f0) : f16);
    }
L_3b77d4:
    t17 = subf_27F250(fr + 0, 0, 0, 0, f16);
    t19 = subf_27F250(fr + 0, 0, 0, 0, *G<float>(r7) - f16);
    r8 = fr + 0;
    r0 = 0;
    f0 = t19;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f17 = t17;
    f16 = t19;
L_3b77fc:
    if (r6 != 1) {
        if (r6 != 2) goto L_3b7868;
        goto L_3b783c;
    }
L_3b7810:
    t21 = subf_27F1C8(fr + 0, 0, 0, 0, *G<float>(r7 + 4));
    t23 = subf_27F1C8(fr + 0, 0, 0, 0, *G<float>(r7 + 8));
    r4 = fr + 0;
    r0 = 0;
    f0 = t23;
    r1 = 0;
    r14 = 0;
    f18 = t21;
    f19 = t23;
    goto L_3b7868;
L_3b783c:
    t25 = subf_27F1C8(fr + 0, 0, 0, 0, *G<float>(r4 + 0x34));
    t26 = *G<float>(r4 + 0x34);
    t28 = subf_27F1C8(fr + 0, 0, 0, 0, *G<float>(r7 + 8) - t26);
    r6 = fr + 0;
    f0 = t28;
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f18 = t25;
    f19 = t28;
L_3b7868:
    *G<float>(r5) = (f18 * f17) * f20;
    *G<float>(r5 + 0x10) = f21 * (f18 * f17);
    *G<float>(r5 + 4) = (f18 * f16) * f20;
    *G<float>(r5 + 0x14) = f21 * (f18 * f16);
    *G<float>(r5 + 0x2c) = f22 * (f19 * f16);
    *G<float>(r5 + 0x20) = f22 * (f18 * f17);
    *G<float>(r5 + 0x24) = f22 * (f18 * f16);
    *G<float>(r5 + 0x28) = f22 * (f19 * f17);
    *G<float>(r5 + 8) = (f19 * f17) * f20;
    *G<float>(r5 + 0xc) = (f19 * f16) * f20;
    *G<float>(r5 + 0x18) = f21 * (f19 * f17);
    *G<float>(r5 + 0x1c) = f21 * (f19 * f16);
    return r5 + 8;
}

// 0x3b78f0: machine-generated draft
GFUNC(0x3b78f0, u32, sub_3B78F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0x14);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x16); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4);
        if (t3 != 0) { t4 = *G<u32>(r4 + 0x1c); }
        r0 = ((t3 != 0) ? t4 : t3);
        if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
            t5 = *G<u8>(r0 + 0x11);
            r0 = t5;
            if (!((t5 == 1) || (t5 == 2))) {
                t6 = *G<u32>(r4 + 0xc);
                r3 = t6;
                if (t6 != 0) {
                    t8 = fcallx(r3, r4, 0, *G<u32>(r4 + 0x10), r3, f0);
                    r2 = 0;
                    r1 = 0;
                    r0 = t8;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u8>(r4 + 0x16) = 0;
                *G<u8>(r4 + 0x15) = 0;
                r0 = 0;
            }
        }
    }
    return r0;
}

// 0x3b795c: machine-generated draft
// not decompiled yet: sub_37E048
GFUNC(0x3b795c, u32, sub_3B795C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37E048(*G<u32>(r0 + (r1 << 2)), r2, 0, r3);
}

// 0x3b7968: machine-generated draft
GFUNC(0x3b7968, u32, sub_3B7968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x34);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x34) = f0;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x3b798c: machine-generated draft
GFUNC(0x3b798c, u32, sub_3B798C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t3{};
    float t2{};
    bool cnd_3b798c{};
    cnd_3b798c = f0 > 1.0f;
    f2 = 1.0f;
    f1 = 0.0f;
    f0 = fselect((f0 > 1.0f), 1.0f, f0);
    if (!(cnd_3b798c)) {
        f0 = fselect((f0 < f1), f1, f0);
    }
    t1 = *G<u8>(r0 + 0x22);
    if (t1 != r1) { *G<u8>(r0 + 0x22) = r1; }
    t2 = *G<float>(r0 + 0x3c);
    if (t2 != f0) { *G<float>(r0 + 0x3c) = f0; }
    r3 = t1;
    r2 = ((t1 != r1) ? 1 : 0);
    f1 = t2;
    if (!((t2 == f0) && (((t1 != r1) ? 1 : 0) == 0))) {
        t3 = *G<u16>(r0 + 0x20);
        *G<u16>(r0 + 0x20) = t3 | 0x20;
        r1 = t3 | 0x20;
    }
    return r0;
}

// 0x3b79f4: machine-generated draft
// not decompiled yet: sub_37B228
GFUNC(0x3b79f4, u32, sub_3B79F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{};
    bool cnd_3b7a18{};
    const Frame fr(64);   // 64 bytes of locals
    r6 = r2;
    r7 = r0;
    r8 = r1;
    r5 = r3;
    r4 = 0;
    r9 = ((r2 > 0) ? 0xe : r9);
    if (r2 > 0) {
    L_3b7a18:
        *G<u32>(fr + 0) = r9;
        t1 = (u32)sub_37B228(r5, fr + 4, r8, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_3b7a18 = (r4 + 0xe) < r6;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t1;
        r14 = 0;
        r4 = r4 + 0xe;
        r5 = r5 + 8;
        if (cnd_3b7a18) goto L_3b7a18;
    }
    return r0;
}

// 0x3b7a48: machine-generated draft
// not decompiled yet: sub_37E444
GFUNC(0x3b7a48, u32, sub_3B7A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_3b7a98{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_3b7a64:
        t2 = *G<u32>(r5 + (r4 << 2));
        r0 = t2;
        if (t2 != 0) {
            r1 = 0;
            if (r6 != 0) {
                r1 = ((r6 == 1) ? 1 : r1);
                if (r6 != 1) {
                    r1 = ((r6 == 2) ? 2 : r1);
                }
            }
            t3 = (u32)sub_37E444(r0, r1);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r5 + 8);
        cnd_3b7a98 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r4 = r4 + 1;
        if (cnd_3b7a98) goto L_3b7a64;
    }
    return r0;
}

// 0x3b7aac: machine-generated draft
// not decompiled yet: sub_37BE58
GFUNC(0x3b7aac, u32, sub_3B7AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3b7ad0{};
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_3b7ad0:
            t3 = *G<u32>(r5 + (r4 << 2));
            if (t3 != 0) { t4 = *G<u32>(r5 + 0x40); }
            if (t3 != 0) { t5 = (u32)sub_37BE58(t3, ((t3 != 0) ? t4 : r1), 0, r3); }
            t6 = *G<u32>(r5 + 8);
            cnd_3b7ad0 = (s32)t6 > (s32)(r4 + 1);
            r0 = t6;
            r1 = ((t3 != 0) ? t4 : r1);
            r4 = r4 + 1;
            if (cnd_3b7ad0) goto L_3b7ad0;
        }
    }
    return r0;
}

// 0x3b7af4: machine-generated draft
// not decompiled yet: sub_27F19C, sub_280C84
GFUNC(0x3b7af4, u32, sub_3B7AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    *G<u32>(r1) = 0;
    *G<u8>(r1 + 0x17) = 0;
    *G<u8>(r1 + 0x15) = 0;
    *G<u32>(r1 + 8) = 0;
    t1 = (u32)sub_280C84(0, r1, r2, r3);
    t3 = (u32)sub_27F19C(t1, r1);
    t4 = *G<u32>(r1 + 0xc);
    *G<u8>(r1 + 0x14) = 0;
    r5 = 0;
    r4 = r1;
    r0 = t3;
    r2 = 0;
    r3 = t4;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        return fcall(r3, r4, 3, *G<u32>(r4 + 0x10), 0);
    }
    return r0;
}

// 0x3b7b44: machine-generated draft
// not decompiled yet: sub_27F18C, sub_27F19C, sub_280C84, sub_37E54C
GFUNC(0x3b7b44, u32, sub_3B7B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b7b8c{}, cnd_3b7bdc{};
    t1 = *G<u8>(r1 + 0x1a);
    r4 = r1;
    r7 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) goto L_3b7b9c;
    *G<u8>(r4 + 0x1b) = 1;
    t2 = *G<u32>(r4 + 8);
    r0 = 0;
    r2 = t2;
    if ((s32)t2 <= (s32)0) goto L_3b7bec;
L_3b7b78:
    t3 = *G<u32>(r4 + (r0 << 2));
    r1 = t3;
    if (t3 != r7) goto L_3b7b8c;
    *G<u32>(r4 + (r0 << 2)) = r8;
L_3b7b88:
    return r0;
L_3b7b8c:
    cnd_3b7b8c = (s32)r2 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_3b7b8c) goto L_3b7b78;
    goto L_3b7bec;
L_3b7b9c:
    t4 = *G<u32>(r4 + 8);
    r0 = t4;
    r5 = 0;
    if ((s32)t4 > (s32)0) {
    L_3b7bac:
        t5 = *G<u32>(r4 + (r5 << 2));
        r6 = t5;
        if (t5 != 0) {
            if (r6 != r7) {
                t6 = (u32)sub_37E54C(r6, 1, 0, r3);
                t7 = (u32)sub_27F18C(r6, 0, 0, 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + (r5 << 2)) = r8;
        }
        t8 = *G<u32>(r4 + 8);
        cnd_3b7bdc = (s32)t8 > (s32)(r5 + 1);
        r0 = t8;
        r5 = r5 + 1;
        if (cnd_3b7bdc) goto L_3b7bac;
    }
L_3b7bec:
    *G<u8>(r4 + 0x17) = r8;
    *G<u8>(r4 + 0x15) = r8;
    *G<u32>(r4 + 8) = r8;
    t9 = (u32)sub_280C84(0, r1, r2, r3);
    t11 = (u32)sub_27F19C(t9, r4);
    t12 = *G<u32>(r4 + 0xc);
    *G<u8>(r4 + 0x14) = r8;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = t12;
    r14 = 0;
    if (t12 == 0) goto L_3b7b88;
    return fcall(r3, r4, 3, *G<u32>(r4 + 0x10), 0);
}

// 0x3b7c2c: machine-generated draft
// not decompiled yet: sub_37BE8C, sub_37BEAC, sub_37BF38, sub_37E068, sub_37E4AC, sub_37E5E4, sub_3B7180, sub_3B81F0
GFUNC(0x3b7c2c, u32, sub_3B7C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t35{}, t4{}, t40{};
    bool cnd_3b7c68{}, cnd_3b7cc0{}, cnd_3b7d78{}, cnd_3b7dc4{}, cnd_3b7e30{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 0x20);
        r0 = t2;
        if ((t2 & 4) != 0) {
            t3 = *G<u32>(r5 + 8);
            t4 = *G<float>(r5 + 0x28);
            r0 = t3;
            f16 = t4;
            r4 = 0;
            if ((s32)t3 > (s32)0) {
            L_3b7c68:
                t5 = *G<u32>(r5 + (r4 << 2));
                if (t5 != 0) { t6 = (u32)sub_37BF38(t5, 0, 0, 0, ((t5 != 0) ? f16 : f0)); }
                t7 = *G<u32>(r5 + 8);
                cnd_3b7c68 = (s32)t7 > (s32)(r4 + 1);
                r0 = t7;
                f0 = ((t5 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_3b7c68) goto L_3b7c68;
            }
            t8 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t8 & 0xfffffffb;
            r0 = t8 & 0xfffffffb;
        }
        t9 = *G<u16>(r5 + 0x20);
        r0 = t9;
        if ((t9 & 0x40) != 0) {
            t10 = *G<float>(r5 + 0x24);
            t11 = subf_418B1C(0x603e28);
            t12 = *G<u32>(r5 + 8);
            r0 = t12;
            f16 = t11 * t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t11;
            r4 = 0;
            if ((s32)t12 > (s32)0) {
            L_3b7cc0:
                t13 = *G<u32>(r5 + (r4 << 2));
                if (t13 != 0) { t14 = (u32)sub_37E5E4(t13, 0, 0, 0, ((t13 != 0) ? f16 : f0)); }
                t15 = *G<u32>(r5 + 8);
                cnd_3b7cc0 = (s32)t15 > (s32)(r4 + 1);
                r0 = t15;
                f0 = ((t13 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_3b7cc0) goto L_3b7cc0;
            }
            t16 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t16 & 0xffffffbf;
            r0 = t16 & 0xffffffbf;
        }
        t17 = *G<u16>(r5 + 0x20);
        r0 = t17;
        if ((t17 & 8) != 0) {
            t18 = (u32)sub_3B81F0(r5);
            t19 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t19 & 0xfffffff7;
            r0 = t19 & 0xfffffff7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u16>(r5 + 0x20);
        r0 = t20;
        if ((t20 & 0x10) != 0) {
            t22 = (u32)sub_3B7180(0, 0, 0, 0, *G<float>(r5 + 0x38));
            t23 = *G<u32>(r5 + 8);
            r0 = t23;
            r1 = 0;
            r14 = 0;
            r7 = t22;
            r4 = 0;
            if ((s32)t23 > (s32)0) {
            L_3b7d34:
                t24 = *G<u32>(r5 + (r4 << 2));
                r6 = t24;
                if (t24 != 0) {
                    if (r7 >= 0x3e80) {
                        t25 = (u32)sub_37E068(r6, 0);
                        r1 = 0;
                        r0 = t25;
                        r2 = 0;
                        r14 = 0;
                    } else {
                        t26 = (u32)sub_37E068(r6, 1);
                        t27 = (u32)sub_37BEAC(r6, r7);
                        r1 = 0;
                        r0 = t27;
                        r2 = 0;
                        r14 = 0;
                    }
                }
                t28 = *G<u32>(r5 + 8);
                cnd_3b7d78 = (s32)t28 > (s32)(r4 + 1);
                r0 = t28;
                r4 = r4 + 1;
                if (cnd_3b7d78) goto L_3b7d34;
            }
            t29 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t29 & 0xffffffef;
            r0 = t29 & 0xffffffef;
        }
        t30 = *G<u16>(r5 + 0x20);
        r0 = t30;
        if ((t30 & 0x20) != 0) {
            t31 = *G<u32>(r5 + 8);
            r0 = t31;
            r4 = 0;
            r8 = (((s32)t31 > (s32)0) ? 0x603e28 : r8);
            f16 = (((s32)t31 > (s32)0) ? 0.0f : f16);
            if ((s32)t31 > (s32)0) {
            L_3b7db8:
                t32 = *G<u32>(r5 + (r4 << 2));
                r6 = t32;
                if (t32 != 0) {
                    t33 = *G<u8>(r5 + 0x22);
                    t34 = *G<u32>((r8 + (t33 << 2)) + 0x84);
                    if (t34 != 0) { t35 = *G<float>(r5 + 0x3c); }
                    cnd_3b7dc4 = ((t34 != 0) ? !(((t34 != 0) ? t35 : f0) <= f16) : (t34 > 0));
                    r0 = r8 + (t33 << 2);
                    r7 = t34;
                    f0 = ((t34 != 0) ? t35 : f0);
                    if (!(cnd_3b7dc4)) {
                        t36 = (u32)sub_37BE8C(r6, 0);
                        r1 = 0;
                        r0 = t36;
                        r2 = 0;
                        r14 = 0;
                    } else {
                        t37 = (u32)sub_37BE8C(r6, 1);
                        t38 = *G<u32>(r7);
                        t39 = *G<u8>(r5 + 0x22);
                        t40 = *G<float>(r5 + 0x3c);
                        t42 = vcallx(r7, 2, t39, fr + 0, *G<u32>(t38 + 8), t40);
                        t43 = (u32)sub_37E4AC(r6, fr + 0);
                        r1 = 0;
                        r0 = t43;
                        r2 = 0;
                        r14 = 0;
                        r3 = 0;
                    }
                }
                t44 = *G<u32>(r5 + 8);
                cnd_3b7e30 = (s32)t44 > (s32)(r4 + 1);
                r0 = t44;
                r4 = r4 + 1;
                if (cnd_3b7e30) goto L_3b7db8;
            }
            t45 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t45 & 0xffffffdf;
            r0 = t45 & 0xffffffdf;
        }
    }
    return r0;
}

// 0x3b7e60: machine-generated draft
// not decompiled yet: sub_27F18C, sub_280C84, sub_3795D0, sub_3BBE5C
GFUNC(0x3b7e60, u32, sub_3B7E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_3b7f20{}, cnd_3b7f58{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<float>(fr + 0x30);
    r4 = r0;
    r8 = r3;
    r7 = (((s32)r1 > (s32)2) ? 2 : r7);
    f16 = t1;
    if ((s32)r1 <= (s32)2) {
        r7 = (((s32)r1 >= (s32)1) ? r1 : (((s32)r1 < (s32)1) ? 1 : r7));
    }
    *G<u8>(r4 + 0x1a) = 1;
    *G<u32>(r4 + 8) = 0;
    *G<u8>(r4 + 0x1b) = 0;
    r11 = 1;
    r10 = 0;
    r9 = usat(r2, 15);
    if (r7 == 1) goto L_3b7ed8;
    r6 = 0;
    if ((s32)r7 <= (s32)0) goto L_3b7f3c;
L_3b7eb8:
    t2 = (u32)sub_3795D0(r9, 0x3b7b44, r4);
    r1 = 0;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    if (t2 == 0) goto L_3b7efc;
    goto L_3b7f20;
L_3b7ed8:
    t3 = (u32)sub_3795D0(r9, 0x3b7af4, r0);
    if (t3 != 0) { *G<u32>(r4) = t3; }
    if (t3 != 0) { *G<u32>(r4 + 8) = r11; }
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_3b7f78;
    goto L_3b7f80;
L_3b7efc:
    t4 = (u32)sub_280C84(0, r1, r2, r3);
    t6 = (u32)sub_3BBE5C(t4, r9, 0, 0);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) goto L_3b7eb8;
    *G<u8>(r4 + 0x1b) = r11;
L_3b7f20:
    *G<u32>(r4 + (r6 << 2)) = r5;
    t7 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t7 + 1;
    cnd_3b7f20 = (s32)(r6 + 1) < (s32)r7;
    r0 = t7 + 1;
    r6 = r6 + 1;
    if (cnd_3b7f20) goto L_3b7eb8;
L_3b7f3c:
    t8 = *G<u8>(r4 + 0x1b);
    r0 = t8;
    if (t8 == 0) goto L_3b7f80;
    t9 = *G<u32>(r4 + 8);
    r0 = t9;
    r5 = 0;
    if ((s32)t9 > (s32)0) {
    L_3b7f58:
        t10 = *G<u32>(r4 + (r5 << 2));
        if (t10 != 0) { t11 = (u32)sub_27F18C(t10, 0, 0, r3); }
        t12 = *G<u32>(r4 + 8);
        cnd_3b7f58 = (s32)t12 > (s32)(r5 + 1);
        r0 = t12;
        r5 = r5 + 1;
        if (cnd_3b7f58) goto L_3b7f58;
    }
    r0 = 0;
L_3b7f78:
    return r0;
L_3b7f80:
    *G<u8>(r4 + 0x1a) = r10;
    *G<u16>(r4 + 0x20) = r10;
    *G<u8>(r4 + 0x17) = r10;
    *G<u8>(r4 + 0x18) = r10;
    *G<u8>(r4 + 0x16) = r10;
    *G<u32>(r4 + 0x1c) = r10;
    *G<float>(r4 + 0x24) = 1.0f;
    *G<float>(r4 + 0x38) = 1.0f;
    *G<u8>(r4 + 0x22) = r10;
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x30) = 0.0f;
    *G<float>(r4 + 0x34) = 0.0f;
    *G<float>(r4 + 0x44) = 1.0f;
    *G<u32>(r4 + 0xc) = r8;
    *G<float>(r4 + 0x10) = f16;
    *G<float>(r4 + 0x48) = 0.0f;
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x28) = 1.0f;
    *G<u8>(r4 + 0x2c) = r10;
    *G<u8>(r4 + 0x2d) = r10;
    *G<u8>(r4 + 0x14) = r11;
    return 1;
}

// 0x3b7ff8: machine-generated draft
GFUNC(0x3b7ff8, u32, sub_3B7FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x20);
    *G<u8>(r0 + 0x15) = 1;
    *G<u8>(r0 + 0x17) = 0;
    *G<u16>(r0 + 0x20) = t1 | 1;
    return r0;
}

// 0x3b8018: machine-generated draft
// not decompiled yet: sub_37BF38, sub_37E54C, sub_37E5E4, sub_3B81F0
GFUNC(0x3b8018, u32, sub_3B8018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t5{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t6{};
    bool cnd_3b806c{}, cnd_3b80b4{}, cnd_3b80f4{}, cnd_3b8154{}, cnd_3b818c{}, cnd_3b81c4{};
    t1 = *G<u8>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 0x20);
        if ((t2 & 1) != 0) { t3 = *G<u8>(r5 + 0x15); }
        r1 = *G<u8>(r5 + 0x16);
        r6 = 1;
        r0 = 0;
        if (!(((t2 & 1) == 0) || ((((t2 & 1) != 0) ? t3 : t2) == 0))) {
            if (r1 != 0) goto L_3b80f4;
            t5 = *G<u32>(r5 + 8);
            t6 = *G<float>(r5 + 0x28);
            r0 = t5;
            f16 = t6;
            r4 = 0;
            if ((s32)t5 > (s32)0) {
            L_3b806c:
                t7 = *G<u32>(r5 + (r4 << 2));
                if (t7 != 0) { t8 = (u32)sub_37BF38(t7, 0, 0, 0, ((t7 != 0) ? f16 : f0)); }
                t9 = *G<u32>(r5 + 8);
                cnd_3b806c = (s32)t9 > (s32)(r4 + 1);
                r0 = t9;
                f0 = ((t7 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_3b806c) goto L_3b806c;
            }
            t10 = (u32)sub_3B81F0(r5);
            t11 = *G<float>(r5 + 0x24);
            t12 = subf_418B1C(0x603e28);
            t13 = *G<u32>(r5 + 8);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
            f16 = t12 * t11;
            r4 = 0;
            if ((s32)t13 > (s32)0) {
            L_3b80b4:
                t14 = *G<u32>(r5 + (r4 << 2));
                if (t14 != 0) { t15 = (u32)sub_37E5E4(t14, 0, 0, 0, ((t14 != 0) ? f16 : f0)); }
                t16 = *G<u32>(r5 + 8);
                cnd_3b80b4 = (s32)t16 > (s32)(r4 + 1);
                r0 = t16;
                f0 = ((t14 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_3b80b4) goto L_3b80b4;
            }
            t17 = *G<u16>(r5 + 0x20);
            *G<u8>(r5 + 0x16) = r6;
            *G<u16>(r5 + 0x20) = t17 & 0xfffffff2;
            r1 = t17 & 0xfffffff2;
            r0 = 1;
        } else {
            if (r1 == 0) goto L_3b812c;
        }
    L_3b80f4:
        t18 = *G<u16>(r5 + 0x20);
        if ((t18 & 2) != 0) { t19 = *G<u8>(r5 + 0x15); }
        cnd_3b80f4 = ((t18 & 2) == 0) || ((((t18 & 2) != 0) ? t19 : r2) == 0);
        r1 = t18;
        r2 = (((t18 & 2) != 0) ? t19 : r2);
        if (!(cnd_3b80f4)) {
            t20 = *G<u8>(r5 + 0x17);
            if (t20 != 0) { *G<u8>(r5 + 0x18) = r6; }
            if (t20 == 0) { *G<u8>(r5 + 0x18) = ((t20 == 0) ? 0 : r2); }
            *G<u16>(r5 + 0x20) = r1 & 0xfffffffd;
            r0 = ((t20 == 0) ? 1 : ((t20 != 0) ? 3 : t20));
            r1 = r1 & 0xfffffffd;
            r2 = ((t20 == 0) ? 0 : r2);
        }
    L_3b812c:
        if (r0 == 1) goto L_3b817c;
        if (r0 == 2) goto L_3b81b4;
        if (r0 == 3) {
            t21 = *G<u32>(r5 + 8);
            r0 = t21;
            r4 = 0;
            if ((s32)t21 > (s32)0) {
            L_3b8154:
                t22 = *G<u32>(r5 + (r4 << 2));
                if (t22 != 0) { t23 = (u32)sub_37E54C(t22, ((t22 != 0) ? 2 : r1), 0, r3); }
                t24 = *G<u32>(r5 + 8);
                cnd_3b8154 = (s32)t24 > (s32)(r4 + 1);
                r0 = t24;
                r1 = ((t22 != 0) ? 2 : r1);
                r4 = r4 + 1;
                if (cnd_3b8154) goto L_3b8154;
            }
        }
    }
L_3b8174:
    return r0;
L_3b817c:
    t25 = *G<u32>(r5 + 8);
    r0 = t25;
    r4 = 0;
    if ((s32)t25 <= (s32)0) goto L_3b8174;
L_3b818c:
    t26 = *G<u32>(r5 + (r4 << 2));
    if (t26 != 0) { t27 = (u32)sub_37E54C(t26, ((t26 != 0) ? 0 : r1), 0, r3); }
    t28 = *G<u32>(r5 + 8);
    cnd_3b818c = (s32)t28 > (s32)(r4 + 1);
    r0 = t28;
    r1 = ((t26 != 0) ? 0 : r1);
    r4 = r4 + 1;
    if (cnd_3b818c) goto L_3b818c;
    return r0;
L_3b81b4:
    t29 = *G<u32>(r5 + 8);
    r0 = t29;
    r4 = 0;
    if ((s32)t29 <= (s32)0) goto L_3b8174;
L_3b81c4:
    t30 = *G<u32>(r5 + (r4 << 2));
    if (t30 != 0) { t31 = (u32)sub_37E54C(t30, ((t30 != 0) ? 1 : r1), 0, r3); }
    t32 = *G<u32>(r5 + 8);
    cnd_3b81c4 = (s32)t32 > (s32)(r4 + 1);
    r0 = t32;
    r1 = ((t30 != 0) ? 1 : r1);
    r4 = r4 + 1;
    if (cnd_3b81c4) goto L_3b81c4;
    return r0;
}

// 0x3b81f0: machine-generated draft
// not decompiled yet: sub_37DAA8, sub_3B75E0
GFUNC(0x3b81f0, u32, sub_3B81F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3b829c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t1 = *G<u32>(r0 + 8);
    f0 = 0.0f;
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_3b8274:
        t2 = *G<u32>(r5 + (r4 << 2));
        r6 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_3B75E0(r5, r4, fr + 0);
            t4 = (u32)sub_37DAA8(r6, fr + 0);
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r5 + 8);
        cnd_3b829c = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r4 = r4 + 1;
        if (cnd_3b829c) goto L_3b8274;
    }
    return r0;
}

// 0x3b82b8: machine-generated draft
GFUNC(0x3b82b8, u32, sub_3B82B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x28);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x28) = f0;
        *G<u16>(r0 + 0x20) = t2 | 4;
        r1 = t2 | 4;
    }
    return r0;
}

// 0x3b82dc: machine-generated draft
GFUNC(0x3b82dc, u32, sub_3B82DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    bool cnd_3b82dc{};
    t1 = *G<float>((r0 + (r1 << 2)) + 0x48);
    cnd_3b82dc = t1 == fselect((f0 < 0.0f), 0.0f, f0);
    f1 = t1;
    r1 = r0 + (r1 << 2);
    f0 = fselect((f0 < 0.0f), 0.0f, f0);
    if (!(cnd_3b82dc)) {
        *G<float>(r1 + 0x48) = f0;
        t2 = *G<u16>(r0 + 0x20);
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x3b8318: machine-generated draft
GFUNC(0x3b8318, u32, sub_3B8318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    bool cnd_3b8318{};
    t1 = *G<float>(r0 + 0x24);
    cnd_3b8318 = t1 == fselect((f0 < 0.0f), 0.0f, f0);
    f1 = t1;
    f0 = fselect((f0 < 0.0f), 0.0f, f0);
    if (!(cnd_3b8318)) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x24) = f0;
        *G<u16>(r0 + 0x20) = t2 | 0x40;
        r1 = t2 | 0x40;
    }
    return r0;
}

// 0x3b8350: machine-generated draft
GFUNC(0x3b8350, u32, sub_3B8350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u16>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x3b8380: machine-generated draft
// not decompiled yet: sub_27F18C
GFUNC(0x3b8380, u32, sub_3B8380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_3b838c{};
    r5 = r0;
    r4 = 0;
L_3b838c:
    t1 = *G<u32>(r5 + (r4 << 2));
    if (t1 != 0) { t2 = (u32)sub_27F18C(t1, 0, 0, r3); }
    cnd_3b838c = (s32)(r4 + 1) < (s32)2;
    r0 = ((t1 != 0) ? t2 : t1);
    r4 = r4 + 1;
    if (cnd_3b838c) goto L_3b838c;
    return r5;
}

// 0x3b83ac: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x3b83ac, u32, sub_3B83AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3200BC(r0 + 0x1c4, 0, 0, r3);
}

// 0x3b83b4: machine-generated draft
// not decompiled yet: sub_27F0C0, sub_280C08, sub_280C84, sub_280DB4, sub_319714, sub_320240, sub_320294, sub_37AC0C, sub_3B6BB8, sub_3B8598, sub_3BAA70, sub_3BB078, sub_3BBD5C
GFUNC(0x3b83b4, u32, sub_3B83B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t48{}, t49{}, t50{}, t51{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x1f6);
    r4 = r0;
    r0 = t1;
    if (t1 == 1) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_37AC0C(fr + 8, 0, r2, r3);
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t3;
        *G<u32>(fr + 4) = t4;
        t5 = *G<u32>(r4 + 0x1c0);
        t6 = *G<u32>(r4 + 0x1bc);
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t5 < (s32)t6) {
            t7 = *G<u32>(r4 + 0x1b8);
            t8 = *G<u32>(fr + 0);
            t9 = *G<u32>(fr + 4);
            *G<u32>(t7 + (r0 << 3)) = t8;
            *G<u32>((t7 + (r0 << 3)) + 4) = t9;
            t10 = *G<u32>(r4 + 0x1c0);
            *G<u32>(r4 + 0x1c0) = t10 + 1;
            r1 = t7;
            r2 = t8;
            r3 = t9;
            r0 = t10 + 1;
        }
        t11 = (u32)sub_3B8598(r4, fr + 0);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_320294(r4 + 0x1c4, 0, 0, r3);
    t13 = xr.r1;
    t14 = *G<u32>(r4 + 0x1d4);
    r0 = r4 + 0x1d4;
    r6 = r4 + 0x1c4;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
    if (t14 != (r4 + 0x1d4)) {
    L_3b8454:
        t15 = *G<u32>(r5 - 4);
        t16 = *G<u32>(r5);
        t18 = vcall(r5 - 4, 2, *G<u32>(t15 + 8), r2, r3);
        t49 = xr.s2;
        t48 = xr.s0;
        r1 = 0;
        r0 = r4 + 0x1d4;
        r5 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t48;
        f2 = t49;
        if (t16 != (r4 + 0x1d4)) goto L_3b8454;
    }
    t19 = *G<u32>(r4 + 0x1e0);
    r5 = t19;
    r0 = r4 + 0x1e0;
    if (t19 != (r4 + 0x1e0)) {
    L_3b8488:
        t20 = *G<u32>(r5 - 4);
        t21 = *G<u32>(r5);
        t23 = vcall(r5 - 4, 3, *G<u32>(t20 + 0xc), r2, r3);
        t51 = xr.s2;
        t50 = xr.s0;
        r1 = 0;
        r0 = r4 + 0x1e0;
        r5 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t50;
        f2 = t51;
        if (t21 != (r4 + 0x1e0)) goto L_3b8488;
    }
    t24 = (u32)sub_3BB078(0x603e28, 0, 0, r3, f0, 0.0f, 0, 0, f2);
    t25 = (u32)sub_319714(0, 0, 0, 0);
    t27 = (u32)sub_3B6BB8(t25, 0, 0, 0);
    t28 = (u32)sub_280DB4(0, 0, 0, 0);
    t30 = (u32)sub_3B6BB8(t28, 0, 0, 0);
    t31 = *G<u32>(r4 + 0x1e0);
    r0 = r4 + 0x1e0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t31;
    if (t31 != (r4 + 0x1e0)) {
    L_3b84f4:
        t32 = *G<u32>(r5 - 4);
        t33 = *G<u32>(r5);
        t35 = vcall(r5 - 4, 2, *G<u32>(t32 + 8), r2, r3);
        r1 = 0;
        r0 = r4 + 0x1e0;
        r5 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 != (r4 + 0x1e0)) goto L_3b84f4;
    }
    t36 = (u32)sub_280C08(0, r1, r2, r3);
    t38 = (u32)sub_3BAA70(t36, 0, 0, 0);
    t39 = (u32)sub_27F0C0();
    t40 = (u32)sub_280C84(0, 0, 0, 0);
    t42 = (u32)sub_3BBD5C(t40, 0, 0, 0, 0.0f);
    t43 = *G<u32>(r4 + 0x1d4);
    r0 = r4 + 0x1d4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t43;
    if (t43 != (r4 + 0x1d4)) {
    L_3b8560:
        t44 = *G<u32>(r5 - 4);
        t45 = *G<u32>(r5);
        t47 = vcall(r5 - 4, 3, *G<u32>(t44 + 0xc), r2, r3);
        r1 = 0;
        r0 = r4 + 0x1d4;
        r5 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 != (r4 + 0x1d4)) goto L_3b8560;
    }
    return sub_320240(r6);
}

// 0x3b8594: machine-generated draft
GFUNC(0x3b8594, u32, sub_3B8594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b8598: machine-generated draft
// not decompiled yet: sub_280C84, sub_318364, sub_37A06C, sub_418B94
GFUNC(0x3b8598, u32, sub_3B8598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t16{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t5{}, t7{}, t8{}, t9{};
    u64 t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t22{};
    float t29{}, t32{};
    t1 = *G<u8>(r0 + 0x1f6);
    r4 = r0;
    r6 = r0 + 0x100;
    r5 = r1;
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u32>(r5 + 4);
        t3 = *G<u32>(r5);
        t4 = *G<u32>(r4);
        t5 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = (t2 + t5) + (((t3 + t4) < t3) ? 1 : 0);
        *G<u32>(r4) = t3 + t4;
        *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 1;
        t7 = (u32)sub_37A06C();
        t8 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t7 + t8;
        t9 = *G<u8>(r6 + 0xb4);
        r0 = t9;
        r1 = t8;
        r2 = t4;
        r3 = t5;
        r14 = 0;
        if (t9 == 1) {
            t10 = *G<u32>(r5);
            t11 = *G<u32>(r5 + 4);
            t12 = (u64)t10 * (u64)0xbad34aee;
            t13 = (u64)t11 * (u64)3;
            t14 = (u64)t11 * (u64)0xbad34aee;
            t15 = (((u64)((t11 * 0) + (((u32)((s32)t11 >> 0x1f) * 0xbad34aee) + (u32)(t14 >> 32))) << 32) | (u32)t14) + (u64)3 * t10;
            t16 = ((u32)(t15 >> 32) + (((u32)t13 + 0) + (((0 + (u32)(t12 >> 32)) < 0) ? 1 : 0))) + ((((u32)t15 + (u32)(t12 >> 32)) < (u32)t15) ? 1 : 0);
            t17 = (u64)((u32)t15 + (u32)(t12 >> 32)) * (u64)0xe353f7cf;
            t18 = (u64)t16 * (u64)0xe353f7cf;
            t19 = (u64)((u32)t15 + (u32)(t12 >> 32)) * (u64)0x20c49ba5;
            t20 = (((t16 * 0) + (((u32)((s32)t16 >> 0x1f) * 0xe353f7cf) + (u32)(t18 >> 32))) + 0) + ((((u32)t18 + ((((u32)t15 + (u32)(t12 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t17 >> 32)))) < (u32)t18) ? 1 : 0);
            t21 = ((u32)t18 + ((((u32)t15 + (u32)(t12 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t17 >> 32)))) + (u32)t19;
            t22 = (u64)t16 * (u64)0x20c49ba5;
            t23 = (((((u32)t15 + (u32)(t12 >> 32)) * 0) + ((0 * 0x20c49ba5) + (u32)(t19 >> 32))) + 0) + (((((u32)t18 + ((((u32)t15 + (u32)(t12 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t17 >> 32)))) + (u32)t19) < ((u32)t18 + ((((u32)t15 + (u32)(t12 >> 32)) * 0) + ((0 * 0xe353f7cf) + (u32)(t17 >> 32))))) ? 1 : 0);
            t24 = ((((u32)((s32)t23 >> 0x1f) + (u32)((s32)t20 >> 0x1f)) + (((t23 + t20) < t23) ? 1 : 0)) + ((t16 * 0) + (((u32)((s32)t16 >> 0x1f) * 0x20c49ba5) + (u32)(t22 >> 32)))) + ((((t23 + t20) + (u32)t22) < (t23 + t20)) ? 1 : 0);
            t25 = ((u32)((s32)t24 >> 7) + 0) + ((((t16 >> 0x1f) + ((((t23 + t20) + (u32)t22) >> 7) | (t24 << 0x19))) < (t16 >> 0x1f)) ? 1 : 0);
            t26 = (u32)sub_318364((t16 >> 0x1f) + ((((t23 + t20) + (u32)t22) >> 7) | (t24 << 0x19)), t25);
            t27 = xr.r1;
            r2 = 0;
            r3 = 0;
            r0 = r4 + 0x10;
            r1 = t27;
            r8 = (u32)t18;
            r7 = (t16 * 0) + (((u32)((s32)t16 >> 0x1f) * 0x20c49ba5) + (u32)(t22 >> 32));
            r9 = 0x20c49ba5;
            r5 = 0;
            r14 = 0;
            r6 = (u32)t19;
            r11 = (u32)(t18 >> 32);
            r10 = 0;
            f0 = u2f(t26) * 0.020454080775380135f;
            f1 = 0.0f;
            f16 = u2f(t26) * 0.020454080775380135f;
            if (!((u2f(t26) * 0.020454080775380135f) < 0.0f)) {
                r2 = 0x42c80000;
                r1 = f2u(f16);
                if ((s32)f2u(f16) <= (s32)0x42c80000) goto L_3b870c;
            }
            t28 = *G<u32>(r0 + 0x1a0);
            *G<u32>(r0 + 0x1a0) = t28 + 1;
            r1 = t28 + 1;
        L_3b870c:
            t29 = *G<float>(r0);
            *G<float>(r0) = fselect((t29 < f16), f16, t29);
            f1 = u2f(ftos(f16));
            f0 = fselect((t29 < f16), f16, t29);
            r1 = ftos(f16);
            if ((s32)ftos(f16) < (s32)0x65) {
                t30 = *G<u32>((r0 + (r1 << 2)) + 8);
                *G<u32>((r0 + (r1 << 2)) + 8) = t30 + 1;
                r1 = r0 + (r1 << 2);
                r2 = t30 + 1;
            }
            t31 = *G<u32>(r0 + 0x19c);
            *G<u32>(r0 + 0x19c) = t31 + 1;
            t32 = *G<float>(r0 + 4);
            *G<float>(r0 + 4) = t32 + f16;
            t33 = *G<u32>(r4 + 0x1f8);
            r1 = t31 + 1;
            f0 = t32 + f16;
            f1 = t32;
            r0 = t33;
            if (t33 != 0) {
                t34 = *G<u32>(r4 + 0x204);
                t35 = *G<u32>(r4 + 0x200);
                r1 = t34;
                r2 = t35;
                if ((s32)t35 > (s32)t34) {
                    t36 = (u32)sub_280C84(0, r1, r2, r3);
                    t37 = xr.r1;
                    t38 = (u32)sub_418B94(t36, t37, 0, 0);
                    *G<u8>((r0 + (r1 << 3)) + 4) = t38;
                    *G<u8>((r0 + (r1 << 3)) + 5) = *G<u32>(r4 + 0x1fc);
                    *G<float>(r0 + (r1 << 3)) = f16;
                    t40 = *G<u32>(r4 + 0x204);
                    *G<u32>(r4 + 0x204) = t40 + 1;
                    r5 = r0 + (r1 << 3);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r0 = t40 + 1;
                    r1 = 0;
                }
            }
            *G<u32>(r4 + 0x1fc) = 0;
            r0 = 0;
        }
    }
    return r0;
}

// 0x3b87d8: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3b87d8, u32, sub_3B87D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3b87d8{};
    t1 = (u32)sub_320294(r0 + 0x1c4, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(r0 + 0x1f6);
    cnd_3b87d8 = (t3 == 0) || (r1 == 0);
    r4 = r0;
    r5 = r0 + 0x1c4;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    r2 = 0;
    if (!(cnd_3b87d8)) {
        *G<u32>(r4 + 0x1c0) = 0;
        *G<u32>(r4 + 0x1b8) = r6;
        *G<u32>(r4 + 0x1bc) = r7;
        return sub_320240(r5);
    }
    return sub_320240(r5);
}

// 0x3b882c: machine-generated draft
// not decompiled yet: sub_27F0EC, sub_321408, sub_37AFEC, sub_37B718
GFUNC(0x3b882c, u32, sub_3B882C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t9{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x54);
    t2 = *G<u32>(fr + 0x58);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(fr + 0x4c);
    t6 = *G<u8>(r0 + 0x1f4);
    r8 = t6;
    r4 = t1;
    r7 = t2;
    r6 = t3;
    r5 = t4;
    r12 = t5;
    if (t6 == 0) {
        *G<u8>(r0 + 0x1f4) = 1;
        *G<u8>(r0 + 0x1f6) = r7;
        *G<u8>(r0 + 0x1f7) = 0;
        r10 = 1;
        r9 = 0;
    }
    *G<u32>(r0 + 0x1f0) = r4;
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r3;
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x1c) = r12;
    t7 = *G<u32>(0x54dc7c);
    r8 = fr + 0xc;
    r6 = 0x54dc7c;
    r0 = t7;
    if ((t7 & 1) == 0) {
        t8 = (u32)sub_321408(r6, r1, r2, r3);
        t9 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        if (t8 != 0) {
            t10 = (u32)sub_27F0EC(0x5ff670);
            r0 = r6;
            r1 = 0x3b8a4c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    t11 = *G<u32>(r6);
    r0 = t11;
    r6 = 0x5ff670;
    if ((t11 & 1) == 0) {
        t12 = (u32)sub_321408(0x54dc7c, r1, r2, r3);
        t13 = xr.s0;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        if (t12 != 0) {
            t14 = (u32)sub_27F0EC(r6);
            r0 = 0x54dc7c;
            r1 = 0x3b8a4c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = 0x3b8998;
    *G<u32>(fr + 4) = r6;
    r0 = 0x3b8998;
    r2 = 0x5ff670;
    if (r4 == 1) {
        r3 = ((r5 != 0) ? (fr + 0x18) : r3);
        if (r5 != 0) goto L_3b8928;
    }
    r3 = 0;
L_3b8928:
    t15 = (u32)sub_37B718(fr + 0xc, 0x3b83b4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_37AFEC(r7, 0, 0, 0);
    return (u32)((s32)t15 >> 0x1f) + 1;
}

// 0x3b8968: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x3b8968, u32, sub_3B8968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_320294(r0 + 0x1c4, 0, 0, r3);
    *G<u32>(r0 + 0x1b8) = 0;
    *G<u32>(r0 + 0x1bc) = 0;
    *G<u32>(r0 + 0x1c0) = 0;
    return sub_320240(r0 + 0x1c4);
}

// 0x3b8998: machine-generated draft
GFUNC(0x3b8998, u32, sub_3B8998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1e8);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x1ec);
        return fcallx(*G<u32>(r1 + 0x1e8), t2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3b89b8: machine-generated draft
// not decompiled yet: sub_37AC34
GFUNC(0x3b89b8, u32, sub_3B89B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1f4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x1f7) = 1;
        t2 = (u32)sub_37AC34(0, r1, r2, r3);
        *G<u8>(r4 + 0x1f4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3b89e4: machine-generated draft
// not decompiled yet: sub_37AC34
GFUNC(0x3b89e4, u32, sub_3B89E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(r0 + 0x1f4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0x1f7) = 1;
        t2 = (u32)sub_37AC34(0, 1, r2, r3);
        *G<u8>(r5 + 0x1f4) = 0;
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r5 + 0x1e0);
    r4 = t3;
    r0 = r5 + 0x1e0;
    if (t3 != (r5 + 0x1e0)) {
    L_3b8a1c:
        t4 = *G<u32>(r4 - 4);
        t5 = *G<u32>(r4);
        t7 = vcall(r4 - 4, 4, *G<u32>(t4 + 0x10), r2, r3);
        r1 = 0;
        r0 = r5 + 0x1e0;
        r4 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != (r5 + 0x1e0)) goto L_3b8a1c;
    }
    *G<u32>(r5 + 0x1cc) = 0xffffffff;
    return 0xffffffff;
}

// 0x3b8a4c: machine-generated draft
GFUNC(0x3b8a4c, u32, sub_3B8A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3b8a50: machine-generated draft
// not decompiled yet: sub_3B8F90
GFUNC(0x3b8a50, u32, sub_3B8A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3B8F90(r0, 0, 0, r3);
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0xffffffff;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u8>(r0 + 0xa90) = 3;
    *G<u32>(r0 + 0xc24) = 0;
    *G<u32>(r0 + 0xc28) = 0;
    return 0;
}

// 0x3b8a94: machine-generated draft
// not decompiled yet: sub_3216CC, sub_3227A0, sub_3B5688, sub_3B6D1C, sub_3B6F64, sub_4174A8, sub_418220, sub_418244, sub_418268, sub_41828C, sub_4182B0
GFUNC(0x3b8a94, u32, sub_3B8A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t16{}, t17{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t42{}, t43{}, t44{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t59{}, t6{}, t8{};
    bool cnd_3b8bc4{}, cnd_3b8be4{}, cnd_3b8c28{}, cnd_3b8d44{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_3B6D1C(r0, 0x604160, 0x4000, 0, f0);
    r4 = r1;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (t1 == 0) goto L_3b8d10;
    *G<u32>(r4 + 0x10) = *G<u32>(r6 + 0x10);
    *G<u16>(r4 + 0x80) = *G<u16>(r6 + 0x30);
    t4 = (u32)sub_418244(r6, fr + 0x18);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t4 == 0) goto L_3b8d10;
    t5 = (u32)sub_418268(r6);
    t6 = (u32)sub_418220(r6);
    *G<u32>(r4 + 0x40) = ((t6 > 4) ? 4 : t6);
    *G<u32>(r4 + 0x3c) = t5;
    t8 = (u32)sub_3B5688(*G<u8>(fr + 0x18));
    *G<u8>(r4 + 0x18) = t8;
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x1c);
    t10 = *G<u8>(fr + 0x19);
    *G<u8>(r4 + 0x20) = ((t10 != 0) ? 1 : t10);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x3c);
    t16 = *G<u32>(fr + 0x38);
    *G<u32>(r4 + 0x38) = t16;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r8 = t5;
    r7 = ((t6 > 4) ? 4 : t6);
    r5 = 0;
    r9 = ((((t6 > 4) ? 4 : t6) > 0) ? (fr + 8) : r9);
    if (((t6 > 4) ? 4 : t6) > 0) {
    L_3b8b68:
        t17 = (u32)sub_41828C(r6, fr + 8, r5);
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) goto L_3b8d10;
        *G<u8>((((r5 << 3) - r5) + r4) + 0x44) = *G<u8>(fr + 8);
        *G<u8>((((r5 << 3) - r5) + r4) + 0x45) = *G<u8>(fr + 9);
        *G<u8>((((r5 << 3) - r5) + r4) + 0x46) = *G<u8>(fr + 0xa);
        *G<u8>((((r5 << 3) - r5) + r4) + 0x47) = *G<u8>(fr + 0xb);
        *G<u8>((((r5 << 3) - r5) + r4) + 0x48) = *G<u8>(fr + 0xc);
        t23 = *G<u8>(fr + 0xc);
        r0 = 0;
        r1 = ((r5 << 3) - r5) + r4;
        r2 = t23;
        if ((s32)t23 > (s32)0) {
        L_3b8bc4:
            t24 = *G<u8>((r9 + r0) + 5);
            *G<u8>((r1 + r0) + 0x49) = t24;
            t25 = *G<u8>(fr + 0xc);
            cnd_3b8bc4 = (s32)t25 > (s32)(r0 + 1);
            r3 = t24;
            r2 = t25;
            r0 = r0 + 1;
            if (cnd_3b8bc4) goto L_3b8bc4;
        }
        cnd_3b8be4 = (r5 + 1) < r7;
        r5 = r5 + 1;
        if (cnd_3b8be4) goto L_3b8b68;
    }
    t26 = *G<u8>(r4 + 0x18);
    *G<u8>(r6 + 0xa90) = t26;
    r0 = t26;
    r9 = 0;
    if (t26 == 3) goto L_3b8d18;
    if (r8 != 0) {
        if ((r8 & 1) == 1) { *G<u32>(r4 + 0x60) = r9; }
        r0 = r8 & 1;
        r1 = (((r8 & 1) == 1) ? 1 : 0);
        if ((r8 & 1) < r8) {
        L_3b8c28:
            *G<u32>((r4 + (r1 << 2)) + 0x60) = r9;
            *G<u32>((r4 + ((r1 + 1) << 2)) + 0x60) = r9;
            cnd_3b8c28 = (r0 + 2) < r8;
            r2 = r4 + (r1 << 2);
            r0 = r0 + 2;
            r3 = r4 + ((r1 + 1) << 2);
            r1 = r1 + 2;
            if (cnd_3b8c28) goto L_3b8c28;
        }
    }
L_3b8c4c:
    t27 = *G<u32>(r6 + 4);
    if (t27 != 0) { t28 = (u32)sub_4174A8(t27); }
    t29 = *G<u32>(fr + 0x4c);
    t30 = *G<u32>(fr + 0x24);
    t32 = (u32)sub_3227A0(t30 - 1, *G<u32>(fr + 0x30));
    t34 = *G<u32>(fr + 0x20);
    t36 = (u32)sub_3227A0(t34, *G<u32>(fr + 0x30));
    t38 = *G<u32>(fr + 0x2c);
    t42 = vcall(*G<u32>(r6 + 0x14), 16, (((t27 != 0) ? t28 : t27) + 8) + t29, 0);
    *G<u32>(r6 + 0x3c) = t36;
    *G<u32>(r6 + 0x38) = t32;
    *G<u32>(r6 + 0x40) = (((t27 != 0) ? t28 : t27) + 8) + t29;
    *G<u32>(r6 + 0x44) = (t38 * (r8 * t36)) + ((((t27 != 0) ? t28 : t27) + 8) + t29);
    *G<u32>(r6 + 0x48) = r9;
    t43 = *G<u32>(r6 + 0xc24);
    if (t43 == 0) { *G<u32>(r6 + 0x58) = r9; }
    if (t43 == 0) { t44 = *G<u32>(fr + 0x24); }
    r0 = ((t43 == 0) ? t44 : t42);
    r1 = r6 + 0x40;
    r2 = t43;
    r14 = 0;
    r4 = (((t27 != 0) ? t28 : t27) + 8) + t29;
    r3 = 0;
    r10 = t32;
    r5 = t36;
    r7 = (t38 * (r8 * t36)) + ((((t27 != 0) ? t28 : t27) + 8) + t29);
    if (t43 != 0) {
        *G<u32>(fr + 0) = r9;
        t46 = fcallx(r2, fr + 0, *G<u32>(r6 + 0xc28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t46 == 0) goto L_3b8d10;
        *G<u32>(r6 + 0x50) = *G<u32>(fr + 0);
        t49 = *G<u32>(*G<u32>(r6 + 0x18) + 0x10);
        *G<u32>(r6 + 0x58) = r9;
        r0 = t49;
    }
    *G<u32>(r6 + 0x5c) = r0;
    *G<u32>(r6 + 0x54) = r9;
    t50 = (u32)sub_3B6F64(r6);
    r0 = 1;
    r1 = 0;
    r14 = 0;
L_3b8d10:
    return r0;
L_3b8d18:
    r7 = 0;
    if (r8 <= 0) goto L_3b8c4c;
L_3b8d24:
    t51 = (u32)sub_4182B0(r6, fr + 0x50, fr + 0xc, r7);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t51;
    r14 = 0;
    if (t51 == 0) goto L_3b8d10;
    t52 = (u32)sub_3216CC((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xa92, fr + 0x50, 0x20, r3);
    *G<u16>((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xab2) = *G<u16>(fr + 0x70);
    *G<u16>((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xab4) = *G<u16>(fr + 0x72);
    *G<u16>((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xab6) = *G<u16>(fr + 0x74);
    *G<u16>((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xab8) = *G<u16>(fr + 0xc);
    *G<u16>((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xaba) = *G<u16>(fr + 0xe);
    t59 = *G<u16>(fr + 0x10);
    *G<u16>((r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xabc) = t59;
    *G<u32>((r4 + (r7 << 2)) + 0x60) = (r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xa92;
    cnd_3b8d44 = r8 > (r7 + 1);
    r0 = r4 + (r7 << 2);
    r2 = 0;
    r5 = (r6 + (((r7 + (r7 << 1)) + (r7 << 3)) << 2)) + 0xa92;
    r1 = t59;
    r3 = 0;
    r14 = 0;
    r7 = r7 + 1;
    if (cnd_3b8d44) goto L_3b8d24;
    goto L_3b8c4c;
}

// 0x3b8db4: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x3b8db4, u32, sub_3B8DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t28{}, t29{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_3b8e70{}, cnd_3b8f0c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(0x5abd24);
    r6 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(*G<u32>(r0) + 8);
        t5 = vcallx(r0, 2, *G<u32>(r6 + 0x14), fr + 0x14, t3, f0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(r4 + 0x10) = *G<u32>(r6 + 0x10);
            t7 = *G<u16>(r6 + 0x30);
            *G<u16>(r4 + 0x80) = t7;
            t8 = *G<u32>(fr + 0x14);
            *G<u32>(r4 + 0x40) = 1;
            *G<u32>(r4 + 0x3c) = t8;
            *G<u8>(r4 + 0x18) = 1;
            *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x18);
            *G<u8>(r4 + 0x20) = *G<u8>(r6 + 0x24);
            *G<u32>(r4 + 0x24) = *G<u32>(r6 + 0x28);
            *G<u32>(r4 + 0x28) = *G<u32>(r6 + 0x2c);
            t13 = *G<u32>(fr + 0x1c);
            *G<u32>(r4 + 0x30) = 0x800;
            *G<u32>(r4 + 0x2c) = t13;
            *G<u32>(r4 + 0x34) = 0x800;
            r2 = t7;
            r1 = t13;
            r0 = 0x800;
            r11 = 0;
            r5 = t8;
            if (t8 != 0) {
                if ((r5 & 1) == 1) { *G<u32>(r4 + 0x60) = r11; }
                r0 = r5 & 1;
                r1 = (((r5 & 1) == 1) ? 1 : 0);
                if ((r5 & 1) < r5) {
                L_3b8e70:
                    *G<u32>((r4 + (r1 << 2)) + 0x60) = r11;
                    *G<u32>((r4 + ((r1 + 1) << 2)) + 0x60) = r11;
                    cnd_3b8e70 = (r0 + 2) < r5;
                    r2 = r4 + (r1 << 2);
                    r0 = r0 + 2;
                    r3 = r4 + ((r1 + 1) << 2);
                    r1 = r1 + 2;
                    if (cnd_3b8e70) goto L_3b8e70;
                }
            }
            t14 = *G<u32>(r4 + 0x2c);
            t15 = *G<u32>(r4 + 0x24);
            t16 = (u32)sub_3227A0(t15, t14);
            t18 = *G<u32>(r4 + 0x28);
            t19 = (u32)sub_3227A0(t18 - 1, t14);
            t21 = *G<u8>(r4 + 0x20);
            t22 = ((t21 != 0) ? (t18 - ((t21 != 0) ? (t14 * t19) : t21)) : ((t21 != 0) ? (t14 * t19) : t21));
            *G<u32>(r4 + 0x38) = ((t21 == 0) ? 0x400 : t22);
            *G<u8>(r4 + 0x44) = 0x7f;
            *G<u8>(r4 + 0x45) = 0x40;
            *G<u8>(r4 + 0x46) = r11;
            *G<u8>(r4 + 0x47) = 3;
            *G<u8>(r4 + 0x48) = r5;
            r7 = t14;
            r9 = t15 - (t14 * t16);
            r1 = 0x40;
            r0 = 0;
            r2 = t19;
            r3 = 3;
            r14 = 0;
            r8 = t16;
            r10 = t18;
            if (r5 > 0) {
            L_3b8f0c:
                *G<u8>((r4 + r0) + 0x49) = r0;
                cnd_3b8f0c = r5 > (r0 + 1);
                r1 = r0;
                r3 = r4 + r0;
                r0 = r0 + 1;
                if (cnd_3b8f0c) goto L_3b8f0c;
            }
            *G<u32>(r6 + 0x48) = r9;
            *G<u32>(r6 + 0x38) = r2;
            *G<u32>(r6 + 0x3c) = r8;
            t23 = *G<u32>(r6 + 0xc24);
            r0 = r6 + 0x38;
            r2 = t23;
            if (t23 != 0) {
                *G<u32>(fr + 0) = r11;
                t25 = fcallx(r2, fr + 0, *G<u32>(r6 + 0xc28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r1 = 0;
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t25 == 0) goto L_3b8f84;
                *G<u32>(r6 + 0x50) = *G<u32>(fr + 0);
                t28 = *G<u32>(*G<u32>(r6 + 0x18) + 0x10);
                *G<u32>(r6 + 0x5c) = t28;
                *G<u32>(r6 + 0x58) = r11;
                r0 = t28;
            } else {
                t29 = *G<u32>(r6 + 0x2c);
                *G<u32>(r6 + 0x5c) = t29;
                *G<u32>(r6 + 0x58) = r11;
                r0 = t29;
            }
            *G<u32>(r6 + 0x54) = r11;
            r0 = 1;
        }
    }
L_3b8f84:
    return r0;
}

// 0x3b8f90: machine-generated draft
// not decompiled yet: sub_27F0B0, sub_3120A8, sub_31E9E0
GFUNC(0x3b8f90, u32, sub_3B8F90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{};
    bool cnd_3b8f90{}, cnd_3b8fb0{};
    t1 = (u32)sub_31E9E0(r0 + 0x6c, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x84);
    cnd_3b8f90 = t3 == (r0 + 0x84);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = r0 + 0x84;
    if (!(cnd_3b8f90)) {
    L_3b8fb0:
        t4 = *G<u32>(r5);
        t5 = (u32)sub_31E9E0(r5 - 0x3c, 0, 0, r3);
        t7 = (u32)sub_3120A8(r4 + 0x80, r5);
        cnd_3b8fb0 = (r5 - 0x48) == 0;
        r6 = r5 - 0x48;
        r7 = r4 + 0x8c;
        r0 = t7;
        r1 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t4;
        if (!(cnd_3b8fb0)) {
            t10 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
            t11 = (u32)sub_27F0B0(r7, r6);
            r0 = t11;
            r1 = r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r4 + 0x84;
        if (r5 != (r4 + 0x84)) goto L_3b8fb0;
    }
    t12 = *G<u32>(r4 + 0x14);
    r0 = t12;
    if (t12 != 0) {
        t15 = vcall(r0, 14, *G<u32>(*G<u32>(r0) + 0x38), r2, r3);
        *G<u32>(r4 + 0x14) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3b9028: machine-generated draft
// not decompiled yet: sub_27F098, sub_27FD50, sub_2800C4, sub_280D04, sub_31977C, sub_322234
GFUNC(0x3b9028, u32, sub_3B9028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3b9098{}, cnd_3b90c0{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = (u32)sub_27F098(r0 + 0x8c, 0, r2);
    r6 = r0;
    r5 = r1;
    r8 = r2;
    r7 = t1;
    r9 = r3;
    r14 = 0;
    r10 = 0;
    r4 = ((t2 != 0) ? ((t2 == 0) ? 0 : t2) : r4);
    r0 = ((t2 == 0) ? 0 : t2);
    r1 = 0;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_322234(r0, 0x50);
        t5 = (u32)sub_27FD50(r4, 0, 0, 0);
        *G<u32>(t5) = 0x4d0e5c;
        *G<u32>(t5 + 0x48) = r10;
        *G<u32>(t5 + 0x4c) = r10;
        r1 = 0x4d0e5c;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0 + 0x44) = r6;
    *G<u32>(r0 + 0x18) = r6;
    *G<u32>(r0 + 0x3c) = r8;
    *G<u32>(r0 + 0x40) = r9;
    t6 = *G<u32>(r6 + 0x20);
    r4 = r0;
    r0 = t6;
    if (t6 != 0) {
        cnd_3b9098 = (r0 & 1) != 1;
        r0 = r0 & 1;
        r1 = 0;
        if (!(cnd_3b9098)) {
            t7 = *G<u32>(r5);
            *G<u32>(r4 + 0x1c) = t7;
            r2 = t7;
            r1 = 1;
        }
        t8 = *G<u32>(r6 + 0x20);
        r2 = t8;
        if (t8 > r0) {
        L_3b90c0:
            *G<u32>((r4 + (r1 << 2)) + 0x1c) = *G<u32>(r5 + (r1 << 2));
            *G<u32>((r4 + ((r1 + 1) << 2)) + 0x1c) = *G<u32>(r5 + ((r1 + 1) << 2));
            t11 = *G<u32>(r6 + 0x20);
            cnd_3b90c0 = t11 > (r0 + 2);
            r2 = t11;
            r3 = r4 + (r1 << 2);
            r12 = r4 + ((r1 + 1) << 2);
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_3b90c0) goto L_3b90c0;
        }
    }
    t12 = (u32)sub_31977C(r6 + 0x80, r6 + 0x84, r4 + 0x48);
    t13 = xr.r1;
    t14 = (u32)sub_280D04(0, t13, r4 + 0x48, 0);
    return sub_2800C4(t14, r4, r7 & 0xff, 0);
}

// 0x3b9120: machine-generated draft
// not decompiled yet: sub_280DB4, sub_311EF8, sub_311F1C, sub_319658, sub_3B92E0, sub_3B9A9C
GFUNC(0x3b9120, u32, sub_3B9120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t7{}, t9{};
    float t3{};
    bool cnd_3b9178{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    t2 = *G<u32>(r0 + 0x3c);
    t3 = *G<float>(r0 + 0x40);
    t4 = *G<u8>(t1 + 0x4d);
    r8 = r0 + 0x1c;
    r5 = t1;
    r7 = t2;
    f16 = t3;
    r0 = t4;
    if (t4 == 0) {
        t5 = (u32)sub_280DB4(0, r1, r2, r3);
        t7 = (u32)sub_311F1C(t5, 0x14);
        *G<u32>(t7 + 0xc) = *G<u32>(t5 + 0x184);
        *G<u8>(t7 + 4) = 0x2c;
        t9 = *G<u8>(r5 + 0x1c);
        r0 = t9;
        r1 = 0x2c;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        r4 = t7;
        if (t9 == 0) goto L_3b91b4;
        cnd_3b9178 = r0 == 1;
        r0 = ((r0 != 1) ? 0 : r0);
        if (cnd_3b9178) goto L_3b91d8;
    L_3b9184:
        *G<u8>(r4 + 0x14) = r0;
        *G<u32>(r4 + 0x10) = *G<u32>(r5 + 0x10);
        t11 = (u32)sub_311EF8(r6, r4);
        return sub_319658(r6, 1, 0, r3);
    L_3b91b4:
        *G<float>(fr + 0) = f16;
        t12 = (u32)sub_3B92E0(r5, r4, r8, r7, f0, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
        goto L_3b9184;
    L_3b91d8:
        *G<float>(fr + 0) = f16;
        t13 = (u32)sub_3B9A9C(r5, r4, r8, r7, f0, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r14 = 0;
        goto L_3b9184;
    }
    return r0;
}

// 0x3b9208: machine-generated draft
// not decompiled yet: sub_27FD50
GFUNC(0x3b9208, u32, sub_3B9208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_27FD50(r0, 0, 0, r3);
    *G<u32>(t1) = 0x4d0e5c;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    return t1;
}

// 0x3b9234: machine-generated draft
// not decompiled yet: sub_280DB4, sub_311EF8, sub_311F1C, sub_319658, sub_3B8A94, sub_3B8DB4
GFUNC(0x3b9234, u32, sub_3B9234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3b926c{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = (u32)sub_280DB4(0, r1, r2, r3);
    t4 = (u32)sub_311F1C(t2, 0x21);
    *G<u32>(t4 + 0xc) = *G<u32>(t2 + 0x184);
    *G<u8>(t4 + 4) = 0x2b;
    t6 = *G<u8>(t1 + 0x1c);
    r6 = t1;
    r0 = t6;
    r1 = 0x2b;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r4 = t4;
    if (t6 == 0) goto L_3b9298;
    cnd_3b926c = r0 == 1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_3b926c) goto L_3b92b0;
L_3b9278:
    *G<u8>(r4 + 0x14) = r0;
    t7 = (u32)sub_311EF8(r5, r4);
    return sub_319658(r5, 1, 0, r3);
L_3b9298:
    t8 = (u32)sub_3B8A94(r6, r4, 0, 0, f0);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b9278;
L_3b92b0:
    t9 = (u32)sub_3B8DB4(r6, r4, 0, 0, f0);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3b9278;
}

// 0x3b92c8: machine-generated draft
// not decompiled yet: sub_280D04, sub_3B3EA8
GFUNC(0x3b92c8, u32, sub_3B92C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_280D04(0, r1, r2, r3);
    return sub_3B3EA8(t1, r0, 0, 0);
}

// 0x3b92e0: machine-generated draft
// not decompiled yet: sub_2915B4, sub_3216CC, sub_3227A0, sub_3B6E48, sub_3B739C, sub_3B79F4
GFUNC(0x3b92e0, u32, sub_3B92E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t110{}, t111{}, t114{}, t115{}, t117{}, t119{}, t12{}, t120{}, t122{}, t124{}, t125{}, t126{}, t127{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t170{}, t172{}, t174{}, t175{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t6{}, t61{}, t62{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t85{}, t87{}, t89{}, t9{}, t91{}, t93{}, t94{}, t97{}, t98{}, t99{};
    u64 t4{}, t80{};
    float t60{};
    bool cnd_3b9534{}, cnd_3b96bc{}, cnd_3b9810{}, cnd_3b9858{}, cnd_3b9874{}, cnd_3b989c{}, cnd_3b98f8{}, cnd_3b9950{}, cnd_3b9978{}, cnd_3b99b8{}, cnd_3b99e0{}, cnd_3b9a20{};
    const Frame fr(164, 4);   // 160 bytes of locals, 1 stack arguments
    *G<u32>(fr + 160) = a4;
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    t1 = *G<u32>(fr + 0xa0);
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x38) = 0;
    r5 = 0;
    r7 = r0;
    r8 = 0x49249249;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r7 + 0xa90);
        r0 = t2;
        if (t2 == 3) {
            t3 = *G<u32>(fr + 0xa0);
            t4 = (((u64)0 << 32) | (r8 & ~r5)) + (u64)t3 * r8;
            *G<u32>(fr + 0xa0) = ((((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2)) << 1;
            r2 = t3;
            r1 = (u32)t4;
            r0 = ((((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2)) << 1;
        }
        t5 = *G<u32>(r7 + 0x54);
        t6 = *G<u32>(fr + 0xa0);
        t7 = *G<u32>(r7 + 0x5c);
        r0 = t5 + t6;
        r4 = t6;
        r1 = t7;
        r6 = (((t5 + t6) >= t7) ? 1 : r6);
        if ((t5 + t6) >= t7) {
        L_3b9354:
            t8 = *G<u32>(r7 + 0x54);
            t9 = *G<u32>(r7 + 0x18);
            t10 = *G<u8>(t9 + 8);
            r0 = t9;
            r4 = r4 - (r1 - t8);
            r1 = t10;
            if (t10 != 0) {
                *G<u32>(r7 + 0x58) = *G<u32>(r0 + 0xc);
                t12 = *G<u32>(r7 + 0x18);
                *G<u32>(r7 + 0x5c) = *G<u32>(t12 + 0x10);
                t14 = *G<u32>(r7 + 0x58);
                *G<u32>(r7 + 0x54) = t14;
                r1 = t14;
                r0 = t12;
            } else {
                t15 = *G<u32>(r7 + 0xc24);
                r2 = t15;
                r0 = r7;
                if (t15 == 0) goto L_3b95c0;
                *G<u32>(fr + 8) = *G<u32>(r7 + 0x50);
                t18 = fcall(r2, fr + 8, *G<u32>(r7 + 0xc28), r2, r3);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 == 0) goto L_3b95b0;
                *G<u32>(r7 + 0x50) = *G<u32>(fr + 8);
                t20 = *G<u32>(r7 + 0x18);
                t21 = *G<u32>(t20 + 0x10);
                *G<u32>(r7 + 0x5c) = t21;
                *G<u32>(r7 + 0x58) = r5;
                *G<u32>(r7 + 0x54) = r5;
                r1 = t21;
                r0 = t20;
            }
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x38) + 1;
            t23 = *G<u32>(r7 + 0x54);
            t24 = *G<u32>(r7 + 0x5c);
            r0 = t23 + r4;
            r1 = t24;
            if ((t23 + r4) >= t24) goto L_3b9354;
        }
        t25 = *G<u32>(r7 + 0x54);
        *G<u32>(r7 + 0x54) = t25 + r4;
        t26 = *G<u32>(r7 + 0x18);
        t28 = (u32)sub_3227A0(t25 + r4, *G<u32>(t26 + 0x14));
        *G<u32>(r7 + 0x34) = t28;
        t30 = *G<u32>(t26 + 0x18);
        t31 = *G<u32>(r7 + 0x20);
        t32 = *G<u32>(r7 + 0x40);
        t36 = vcall(*G<u32>(r7 + 0x14), 16, ((t30 * t31) * t28) + t32, 0);
        t37 = *G<u8>(r7 + 0xa90);
        if (t37 == 3) { *G<u32>(fr + 0x30) = ((t37 == 3) ? 1 : t37); }
        r0 = ((t37 == 3) ? 1 : t37);
        r4 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x2c) = 0;
    t38 = *G<u32>(r7 + 0x54);
    *G<u32>(fr + 0x40) = t38;
    r0 = t38;
    r10 = 0;
    r6 = 1;
L_3b9468:
    t39 = *G<u32>(r7 + 0x34);
    t40 = *G<u32>(r7 + 0x38);
    t41 = *G<u32>(r7 + 0x18);
    if (t39 != t40) { t42 = *G<u32>(((t39 != t40) ? (t41 + 0x14) : r5)); }
    if (t39 != t40) { t43 = *G<u32>(((t39 != t40) ? (t41 + 0x14) : r5) + 4); }
    if (t39 == t40) { t44 = *G<u32>(t41 + 0x20); }
    t45 = ((t39 == t40) ? t44 : ((t39 != t40) ? t42 : ((t39 != t40) ? (t41 + 0x14) : r5)));
    if (t39 == t40) { t46 = *G<u32>(t41 + 0x1c); }
    t47 = *G<u32>(r7 + 0x54);
    t49 = (u32)sub_3227A0(t47, *G<u32>(t41 + 0x14));
    t50 = xr.r1;
    *G<u32>(fr + 4) = t50;
    t51 = *G<u8>(r7 + 0xa90);
    r0 = t51;
    r1 = t50;
    r5 = t45;
    r9 = ((t39 == t40) ? t46 : ((t39 != t40) ? t43 : r9));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t51 != 3) ? t50 : r8);
    if (t51 == 3) goto L_3b95d8;
L_3b94a8:
    if (r6 != 0) {
        t52 = *G<u32>(fr + 0x30);
        t53 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x3c) = t53 - r8;
        r0 = t53 - r8;
        if (t52 != 0) {
            t54 = *G<u32>(r7 + 0x14);
            t57 = vcall(t54, 21, *G<u32>(*G<u32>(t54) + 0x54), r2, r3);
            t60 = xr.s0;
            *G<u32>(fr + 0) = *G<u32>(r7 + 0x20);
            t61 = (u32)sub_3B6E48(r7, fr + 0x48, fr + 0x58, *G<u32>(r7 + 0x34), t60, 0.0f, *G<u32>(fr + 0));
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t57;
            if (t61 == 0) goto L_3b9634;
            t62 = *G<u32>(r7 + 0x14);
            t65 = vcallx(t62, 16, r4, 0, *G<u32>(*G<u32>(t62) + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t66 = *G<u32>(r7 + 0x20);
            r0 = t66;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t66 != 0) {
                r1 = fr + 0x48;
                r2 = fr + 0x58;
                r3 = 0;
            L_3b9534:
                *G<u16>((r7 + ((r3 + (r3 << 1)) << 1)) + 0xbf4) = *G<u16>(r1);
                t68 = *G<u16>(r2);
                *G<u16>((r7 + ((r3 + (r3 << 1)) << 1)) + 0xbf6) = t68;
                cnd_3b9534 = r0 != 1;
                r4 = t68;
                r1 = r1 + 2;
                r12 = (r7 + ((r3 + (r3 << 1)) << 1)) + 0xb00;
                r0 = r0 - 1;
                r2 = r2 + 2;
                r3 = r3 + 1;
                if (cnd_3b9534) goto L_3b9534;
            }
        }
    }
    t70 = (u32)sub_3B739C(r8, *G<u8>(r7 + 0xa90));
    t71 = *G<u32>(r7 + 0x20);
    *G<u32>(fr + 0) = r9 - t70;
    t72 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x20) = r5 - t72;
    r1 = r5 - t72;
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t70;
    r4 = 0;
    if (t71 <= 0) goto L_3b96d8;
    t73 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x44) = t73 & r6;
    r0 = t73 & r6;
L_3b959c:
    t75 = *G<u8>(*G<u32>(r7 + 0x10) + 0x52);
    r0 = t75;
    if (t75 != 0) goto L_3b9630;
    goto L_3b95f8;
L_3b95b0:
    t76 = *G<u32>(r7 + 0x5c);
    *G<u32>(r7 + 0x54) = t76;
    r1 = t76;
    r0 = r7;
    goto L_3b95c8;
L_3b95c0:
    t77 = *G<u32>(r7 + 0x5c);
    *G<u32>(r7 + 0x54) = t77;
    r1 = t77;
L_3b95c8:
    *G<u8>(r0 + 0x4d) = r6;
    t78 = *G<u32>(fr + 0x70);
    *G<u32>(t78 + 0x20) = r5;
    r0 = t78;
    goto L_3b9a88;
L_3b95d8:
    t79 = *G<u32>(fr + 4);
    t80 = (((u64)0 << 32) | 0x49249249) + (u64)t79 * 0x49249249;
    r2 = (u32)t80;
    r3 = t79;
    r0 = (((u32)(t80 >> 32) >> 2) << 3) - ((u32)(t80 >> 32) >> 2);
    r8 = ((((u32)(t80 >> 32) >> 2) << 3) - ((u32)(t80 >> 32) >> 2)) << 1;
    goto L_3b94a8;
L_3b95f8:
    t81 = *G<u32>(r7 + 0x20);
    t82 = *G<u32>(r7 + 0x14);
    t85 = vcallx(t82, 9, 0x604160, r9 * ((t81 < (r4 + 2)) ? (t81 - r4) : 2), *G<u32>(*G<u32>(t82) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t85;
    r1 = 0;
    r8 = ((t81 < (r4 + 2)) ? (t81 - r4) : 2);
    r5 = r9 * ((t81 < (r4 + 2)) ? (t81 - r4) : 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 == (r9 * ((t81 < (r4 + 2)) ? (t81 - r4) : 2))) goto L_3b963c;
L_3b9630:
    r0 = 0;
L_3b9634:
    return r0;
L_3b963c:
    r5 = 0;
    if (r8 > 0) {
    L_3b9648:
        t87 = *G<u32>(*G<u32>(fr + 0x74) + (r4 << 2));
        *G<u32>(fr + 0x14) = t87 + r10;
        t89 = (u32)sub_3216CC(t87 + r10, ((r9 * r5) + 0x604160) + r11, *G<u32>(fr + 0), r3);
        t91 = *G<u32>(fr + 0x14);
        t93 = (u32)sub_2915B4(t91, *G<u32>(fr + 0));
        t94 = *G<u32>(fr + 0x44);
        r0 = t94;
        r1 = 0;
        r6 = (r9 * r5) + 0x604160;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t94 != 0) {
            *G<u16>((r7 + ((r4 + (r4 << 1)) << 1)) + 0xbf2) = *G<u8>(r6);
            t97 = (u32)sub_3B79F4((r7 + ((r4 + (r4 << 1)) << 1)) + 0xbf2, (r7 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0xa92, *G<u32>(fr + 4), r6);
            r0 = t97;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        cnd_3b96bc = (r5 + 1) < r8;
        r5 = r5 + 1;
        r4 = r4 + 1;
        if (cnd_3b96bc) goto L_3b9648;
    }
    t98 = *G<u32>(r7 + 0x20);
    r0 = t98;
    if (r4 < t98) goto L_3b959c;
L_3b96d8:
    t99 = *G<u32>(fr + 0x20);
    t100 = *G<u32>(fr + 0x2c);
    t101 = *G<u32>(r7 + 0x54);
    t102 = *G<u32>(r7 + 0x34);
    *G<u32>(fr + 0x2c) = t100 + t99;
    t103 = *G<u32>(r7 + 0x5c);
    t104 = *G<u32>(fr + 0);
    *G<u32>(r7 + 0x54) = t101 + t99;
    *G<u32>(r7 + 0x34) = t102 + 1;
    r3 = t104;
    r2 = t103;
    r0 = t101 + t99;
    r1 = t102 + 1;
    r10 = r10 + t104;
    if ((t101 + t99) == t103) {
        t105 = *G<u32>(r7 + 0x18);
        t106 = *G<u8>(t105 + 8);
        r0 = t105;
        r1 = t106;
        if (t106 != 0) {
            *G<u32>(r7 + 0x58) = *G<u32>(r0 + 0xc);
            t108 = *G<u32>(r7 + 0x18);
            *G<u32>(r7 + 0x5c) = *G<u32>(t108 + 0x10);
            t110 = *G<u32>(r7 + 0x58);
            *G<u32>(r7 + 0x54) = t110;
            r1 = t110;
            r0 = t108;
        } else {
            t111 = *G<u32>(r7 + 0xc24);
            r2 = t111;
            if (t111 == 0) goto L_3b97d4;
            *G<u32>(fr + 4) = *G<u32>(r7 + 0x50);
            t114 = fcallx(r2, fr + 4, *G<u32>(r7 + 0xc28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t114;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t114 == 0) goto L_3b97d4;
            t115 = *G<u32>(fr + 4);
            *G<u32>(r7 + 0x50) = t115;
            t117 = *G<u32>(*G<u32>(r7 + 0x18) + 0x10);
            *G<u32>(r7 + 0x58) = 0;
            *G<u32>(r7 + 0x5c) = t117;
            *G<u32>(r7 + 0x54) = 0;
            r2 = t115;
            r0 = 0;
            r1 = t117;
        }
        *G<u32>(fr + 0x38) = *G<u32>(fr + 0x38) + 1;
        t119 = *G<u32>(r7 + 0x18);
        t120 = *G<u32>(r7 + 0x54);
        t122 = (u32)sub_3227A0(t120, *G<u32>(t119 + 0x14));
        *G<u32>(r7 + 0x34) = t122;
        t124 = *G<u32>(t119 + 0x18);
        t125 = *G<u32>(r7 + 0x20);
        t126 = *G<u32>(r7 + 0x40);
        t127 = *G<u32>(r7 + 0x14);
        t130 = vcallx(t127, 16, ((t124 * t125) * t122) + t126, 0, *G<u32>(*G<u32>(t127) + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t130;
        r4 = t119;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3b97f8;
    L_3b97d4:
        t131 = *G<u32>(r7 + 0x5c);
        *G<u32>(r7 + 0x54) = t131;
        *G<u8>(r7 + 0x4d) = 1;
        r1 = t131;
        r0 = 1;
    } else {
        t132 = *G<u32>(fr + 0x2c);
        r0 = t132;
        r6 = 0;
        if (t132 == 0) goto L_3b9468;
    }
L_3b97f8:
    t133 = *G<u8>(r7 + 0xa90);
    r0 = t133;
    if (t133 != 3) {
        t134 = *G<u32>(r7 + 0x20);
        r0 = t134;
        if (t134 == 0) goto L_3b9a40;
        cnd_3b9810 = (r0 & 1) == 1;
        r0 = r0 & 1;
        if (cnd_3b9810) goto L_3b9a04;
        goto L_3b9a10;
    }
    t135 = *G<u32>(fr + 0x40);
    r0 = t135;
    if (t135 != 0) {
        t136 = *G<u32>(r7 + 0x18);
        t137 = *G<u8>(t136 + 8);
        r0 = t136;
        r1 = t137;
        if (t137 == 0) goto L_3b9938;
        t138 = *G<u32>(r0 + 0xc);
        t139 = *G<u32>(fr + 0x40);
        r1 = t138;
        r0 = t139;
        if (t138 != t139) goto L_3b9938;
        t140 = *G<u32>(r7 + 0x20);
        r0 = t140;
        if (t140 == 0) goto L_3b9a40;
        cnd_3b9858 = (r0 & 1) != 1;
        r0 = r0 & 1;
        if (cnd_3b9858) goto L_3b98ec;
    } else {
        t141 = *G<u32>(r7 + 0x20);
        r0 = t141;
        if (t141 == 0) goto L_3b9a40;
        cnd_3b9874 = (r0 & 1) != 1;
        r0 = r0 & 1;
        if (!(cnd_3b9874)) {
            t142 = *G<u32>(fr + 0x70);
            *G<u32>(t142 + 0x24) = r7 + 0xab2;
            r1 = t142;
            r2 = r7 + 0xab2;
        }
        t143 = *G<u32>(r7 + 0x20);
        r1 = t143;
        if (t143 <= r0) goto L_3b9a40;
    L_3b989c:
        t144 = *G<u32>(fr + 0x70);
        *G<u32>((t144 + (r0 << 2)) + 0x24) = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xab2;
        *G<u32>((t144 + (r0 << 2)) + 0x28) = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xade;
        t145 = *G<u32>(r7 + 0x20);
        cnd_3b989c = t145 > (r0 + 2);
        r2 = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xade;
        r1 = t145;
        r3 = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xab2;
        r0 = r0 + 2;
        if (cnd_3b989c) goto L_3b989c;
        goto L_3b9a40;
    }
    t146 = *G<u32>(fr + 0x70);
    *G<u32>(t146 + 0x24) = r7 + 0xab8;
    r1 = t146;
    r2 = r7 + 0xab8;
L_3b98ec:
    t147 = *G<u32>(r7 + 0x20);
    r1 = t147;
    if (t147 <= r0) goto L_3b9a40;
L_3b98f8:
    t148 = *G<u32>(fr + 0x70);
    *G<u32>((t148 + (r0 << 2)) + 0x24) = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xab8;
    *G<u32>((t148 + (r0 << 2)) + 0x28) = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xae4;
    t149 = *G<u32>(r7 + 0x20);
    cnd_3b98f8 = t149 > (r0 + 2);
    r1 = t149;
    r3 = (r7 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0xab8;
    r2 = (t148 + (r0 << 2)) + 0x24;
    r0 = r0 + 2;
    if (cnd_3b98f8) goto L_3b98f8;
    goto L_3b9a40;
L_3b9938:
    t150 = *G<u32>(fr + 0xa0);
    r0 = *G<u32>(r7 + 0x20);
    if (t150 != 0) {
        if (r0 == 0) goto L_3b9a40;
        cnd_3b9950 = (r0 & 1) != 1;
        r0 = r0 & 1;
        if (!(cnd_3b9950)) {
            t152 = *G<u32>(fr + 0x70);
            *G<u32>(t152 + 0x24) = r7 + 0xbf2;
            r1 = t152;
            r2 = r7 + 0xbf2;
        }
        t153 = *G<u32>(r7 + 0x20);
        r1 = t153;
        if (t153 <= r0) goto L_3b9a40;
    L_3b9978:
        t154 = *G<u32>(fr + 0x70);
        *G<u32>((t154 + (r0 << 2)) + 0x24) = (r7 + ((r0 + (r0 << 1)) << 1)) + 0xbf2;
        *G<u32>((t154 + (r0 << 2)) + 0x28) = (r7 + ((r0 + (r0 << 1)) << 1)) + 0xbf8;
        t155 = *G<u32>(r7 + 0x20);
        cnd_3b9978 = t155 > (r0 + 2);
        r1 = t155;
        r2 = (r7 + ((r0 + (r0 << 1)) << 1)) + 0xbf2;
        r3 = (r7 + ((r0 + (r0 << 1)) << 1)) + 0xbf8;
        r0 = r0 + 2;
        if (cnd_3b9978) goto L_3b9978;
        goto L_3b9a40;
    }
    if (r0 == 0) goto L_3b9a40;
    cnd_3b99b8 = (r0 & 1) != 1;
    r0 = r0 & 1;
    if (!(cnd_3b99b8)) {
        t156 = *G<u32>(fr + 0x70);
        *G<u32>(t156 + 0x24) = 0;
        r2 = t156;
        r1 = 0;
    }
    t157 = *G<u32>(r7 + 0x20);
    r1 = ((t157 > r0) ? 0 : t157);
    if (t157 <= r0) goto L_3b9a40;
L_3b99e0:
    t158 = *G<u32>(fr + 0x70);
    *G<u32>((t158 + (r0 << 2)) + 0x24) = r1;
    *G<u32>((t158 + (r0 << 2)) + 0x28) = r1;
    t159 = *G<u32>(r7 + 0x20);
    cnd_3b99e0 = t159 > (r0 + 2);
    r2 = t159;
    r0 = r0 + 2;
    if (cnd_3b99e0) goto L_3b99e0;
    goto L_3b9a40;
L_3b9a04:
    t160 = *G<u32>(fr + 0x70);
    *G<u32>(t160 + 0x24) = 0;
    r2 = t160;
    r1 = 0;
L_3b9a10:
    t161 = *G<u32>(r7 + 0x20);
    r1 = ((t161 > r0) ? 0 : t161);
    if (t161 > r0) {
    L_3b9a20:
        t162 = *G<u32>(fr + 0x70);
        *G<u32>((t162 + (r0 << 2)) + 0x24) = r1;
        *G<u32>((t162 + (r0 << 2)) + 0x28) = r1;
        t163 = *G<u32>(r7 + 0x20);
        cnd_3b9a20 = t163 > (r0 + 2);
        r2 = t163;
        r0 = r0 + 2;
        if (cnd_3b9a20) goto L_3b9a20;
    }
L_3b9a40:
    t164 = *G<u32>(fr + 0x70);
    *G<u32>(t164 + 0x18) = *G<u32>(fr + 0x78);
    t166 = *G<u32>(fr + 0x70);
    *G<u32>(t166 + 0x20) = *G<u32>(fr + 0x2c);
    t168 = *G<u32>(fr + 0x70);
    *G<u32>(t168 + 0x1c) = *G<u32>(fr + 0x40);
    t170 = *G<u32>(fr + 0x70);
    *G<u32>(t170 + 0x44) = *G<u32>(fr + 0x3c);
    t172 = *G<u32>(fr + 0x70);
    *G<u32>(t172 + 0x48) = *G<u32>(fr + 0x38);
    t174 = *G<u32>(fr + 0x70);
    t175 = *G<u8>(r7 + 0x4d);
    *G<u8>(t174 + 0x4c) = t175;
    r0 = t174;
    r1 = t175;
L_3b9a88:
    return 1;
}

// 0x3b9a9c: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x3b9a9c, u32, sub_3B9A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t100{}, t101{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t73{}, t74{}, t77{}, t78{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t55{};
    bool cnd_3b9be0{}, cnd_3b9c00{}, cnd_3b9c58{}, cnd_3b9cec{}, cnd_3b9e0c{}, cnd_3b9e78{}, cnd_3b9e90{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(fr + 0x60);
    t3 = *G<u32>(t1 + 0x14);
    r4 = r0;
    r5 = r2;
    r7 = r1;
    r10 = 0;
    r8 = 0;
    r11 = 0x5abd20;
    r6 = t2;
    r9 = t3;
    r0 = t1;
    if (t2 != 0) {
        t4 = *G<u32>(r4 + 0x54);
        t5 = *G<u32>(r4 + 0x5c);
        r0 = t4 + r6;
        r1 = t5;
        if ((t4 + r6) >= t5) {
        L_3b9ae8:
            t6 = *G<u32>(r4 + 0x5c);
            t7 = *G<u32>(r4 + 0x54);
            t8 = *G<u32>(r4 + 0x18);
            t9 = *G<u8>(t8 + 8);
            r0 = t8;
            r1 = t9;
            r6 = r6 - (t6 - t7);
            if (t9 != 0) {
                *G<u32>(r4 + 0x58) = *G<u32>(r0 + 0xc);
                t11 = *G<u32>(r4 + 0x18);
                *G<u32>(r4 + 0x5c) = *G<u32>(t11 + 0x10);
                t13 = *G<u32>(r4 + 0x58);
                *G<u32>(r4 + 0x54) = t13;
                r1 = t13;
                r0 = t11;
            } else {
                t14 = *G<u32>(r4 + 0xc24);
                r2 = t14;
                if (t14 == 0) goto L_3b9c28;
                *G<u32>(fr + 0) = *G<u32>(r4 + 0x50);
                t17 = fcallx(r2, fr + 0, *G<u32>(r4 + 0xc28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t17 == 0) goto L_3b9c28;
                t18 = *G<u32>(fr + 0);
                *G<u32>(r4 + 0x50) = t18;
                t20 = *G<u32>(*G<u32>(r4 + 0x18) + 0x10);
                *G<u32>(r4 + 0x5c) = t20;
                *G<u32>(r4 + 0x58) = r10;
                *G<u32>(r4 + 0x54) = r10;
                r1 = t18;
                r0 = t20;
            }
            t21 = *G<u32>(r4 + 0x54);
            t22 = *G<u32>(r4 + 0x5c);
            r1 = t21 + r6;
            r0 = t22;
            r8 = r8 + 1;
            if ((t21 + r6) >= t22) goto L_3b9ae8;
        }
        t23 = *G<u32>(r4 + 0x54);
        *G<u32>(r4 + 0x54) = t23 + r6;
        t24 = *G<u32>(r4 + 0x18);
        t26 = (u32)sub_3227A0(t23 + r6, *G<u32>(t24 + 0x14));
        *G<u32>(r4 + 0x34) = t26;
        t28 = *G<u32>(t24 + 0x14);
        t29 = *G<u32>(r4 + 0x14);
        t32 = vcallx(t29, 16, 0, 0, *G<u32>(*G<u32>(t29) + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0));
        t33 = *G<u32>(r4 + 0x34);
        r0 = t33;
        r10 = r6 - (t26 * t28);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (t33 <= 0) goto L_3b9c4c;
    L_3b9bd4:
        t34 = *G<u32>(r4 + 0x3c);
        r0 = t34;
        if (t34 != 0) {
            cnd_3b9be0 = (r0 - 1) != r6;
            r0 = r0 - 1;
            if (!(cnd_3b9be0)) {
                t35 = *G<u32>(r4 + 0x14);
                t38 = vcallx(t35, 21, *G<u32>(*G<u32>(t35) + 0x54), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(r4 + 0x44) = t38;
                r0 = t38;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t39 = *G<u32>(r11 + 4);
        t40 = *G<u32>(r4 + 0x14);
        t43 = vcallx(t39, 3, t40, *G<u32>(*G<u32>(t39) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t44 = *G<u32>(r4 + 0x34);
        cnd_3b9c00 = t44 > (r6 + 1);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        if (cnd_3b9c00) goto L_3b9bd4;
        goto L_3b9c4c;
    L_3b9c28:
        t45 = *G<u32>(r4 + 0x5c);
        *G<u32>(r4 + 0x54) = t45;
        *G<u8>(r4 + 0x4d) = 1;
        *G<u32>(r7 + 0x20) = r10;
        r1 = t45;
        r0 = 1;
        goto L_3b9ecc;
    }
    t46 = *G<u8>(r4 + 0x4c);
    if (t46 != 0) { t47 = *G<u32>(r4 + 0x48); }
    r0 = t46;
    r10 = ((t46 != 0) ? t47 : r10);
L_3b9c4c:
    t48 = *G<u32>(r4 + 0x3c);
    r0 = t48;
    if (t48 != 0) {
        t49 = *G<u32>(r4 + 0x34);
        cnd_3b9c58 = t49 != (r0 - 1);
        r1 = t49;
        r0 = r0 - 1;
        if (!(cnd_3b9c58)) {
            t50 = *G<u32>(r4 + 0x14);
            t53 = vcallx(t50, 21, *G<u32>(*G<u32>(t50) + 0x54), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(r4 + 0x44) = t53;
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t54 = *G<u32>(r4 + 0x14);
    t55 = *G<float>(r4 + 0x54);
    t58 = vcallx(t54, 21, *G<u32>(*G<u32>(t54) + 0x54), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t59 = *G<u32>(r4 + 0x14);
    t62 = vcallx(t59, 15, *G<u32>(*G<u32>(t59) + 0x3c), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t62;
    f16 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t58;
    r9 = ((t58 >= t62) ? 0 : r9);
    if (t58 < t62) {
        if (r9 != 0) {
            t63 = *G<u32>(r4 + 0x20);
            r3 = t63;
            if (t63 != 0) {
                r0 = r3 & 1;
                r1 = 0;
                r2 = fr + 0;
                if ((r3 & 1) == 1) {
                    t64 = *G<u32>(r5);
                    *G<u32>(fr + 0) = t64;
                    r12 = t64;
                    r1 = 1;
                }
                if (r3 > r0) {
                L_3b9cec:
                    *G<u32>(r2 + (r1 << 2)) = *G<u32>(r5 + (r1 << 2));
                    *G<u32>(r2 + ((r1 + 1) << 2)) = *G<u32>(r5 + ((r1 + 1) << 2));
                    t67 = *G<u32>(r4 + 0x20);
                    cnd_3b9cec = t67 > (r0 + 2);
                    r3 = t67;
                    r0 = r0 + 2;
                    r1 = r1 + 2;
                    if (cnd_3b9cec) goto L_3b9cec;
                }
            }
            t68 = *G<u32>(r11 + 4);
            t69 = *G<u32>(r4 + 0x14);
            t73 = vcallx(t68, 4, t69, *G<u32>(r4 + 0x20), fr + 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t73 == 0) goto L_3b9ed0;
            t74 = *G<u32>(r4 + 0x14);
            t77 = vcallx(t74, 21, *G<u32>(*G<u32>(t74) + 0x54), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t78 = *G<u32>(r4 + 0x14);
            t81 = vcallx(t78, 15, *G<u32>(*G<u32>(t78) + 0x3c), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            if (t81 <= t77) { t82 = *G<u32>(r4 + 0x34); }
            if (t81 <= t77) { *G<u32>(r4 + 0x38) = ((t81 <= t77) ? t82 : t81); }
            r0 = ((t81 <= t77) ? t82 : t81);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t77;
        }
    }
    t83 = *G<u32>(r4 + 0x54);
    t84 = *G<u32>(r4 + 0x34);
    t85 = *G<u32>(r4 + 0x38);
    *G<u8>(r4 + 0x4c) = 0;
    *G<u32>(r4 + 0x34) = t84 + 1;
    *G<u32>(r4 + 0x54) = t83 + r9;
    r1 = t84 + 1;
    r0 = t83 + r9;
    r2 = t85;
    r6 = 0;
    if ((t84 + 1) > t85) {
        t87 = *G<u8>(*G<u32>(r4 + 0x18) + 8);
        if (t87 == 0) { *G<u8>(r4 + 0x4d) = ((t87 == 0) ? 1 : t87); }
        r0 = ((t87 == 0) ? 1 : t87);
        if (t87 != 0) {
            *G<u32>(r4 + 0x34) = *G<u32>(r4 + 0x3c);
            t89 = *G<u32>(r4 + 0x14);
            t93 = vcallx(t89, 16, *G<u32>(r4 + 0x44), 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t94 = *G<u32>(r4 + 0x3c);
            r0 = t94;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t94 != 0) {
                t95 = *G<u32>(r4 + 0x20);
                r3 = t95;
                if (t95 != 0) {
                    r0 = r3 & 1;
                    r1 = 0;
                    r2 = fr + 0;
                    if ((r3 & 1) == 1) {
                        t96 = *G<u32>(r5);
                        *G<u32>(fr + 0) = t96;
                        r12 = t96;
                        r1 = 1;
                    }
                    if (r3 > r0) {
                    L_3b9e0c:
                        *G<u32>(r2 + (r1 << 2)) = *G<u32>(r5 + (r1 << 2));
                        t98 = *G<u32>(r5 + ((r1 + 1) << 2));
                        *G<u32>(r2 + ((r1 + 1) << 2)) = t98;
                        t99 = *G<u32>(r4 + 0x20);
                        cnd_3b9e0c = t99 > (r0 + 2);
                        r12 = t98;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        r3 = t99;
                        if (cnd_3b9e0c) goto L_3b9e0c;
                    }
                }
                t100 = *G<u32>(r11 + 4);
                t101 = *G<u32>(r4 + 0x14);
                t105 = vcallx(t100, 4, t101, *G<u32>(r4 + 0x20), fr + 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t105;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t105 == 0) goto L_3b9ed0;
            }
            t107 = *G<u32>(*G<u32>(r4 + 0x18) + 0xc);
            *G<u32>(r4 + 0x54) = t107;
            *G<u8>(r4 + 0x4c) = 1;
            r1 = t107;
            r0 = 1;
        }
    }
    t108 = *G<u32>(r4 + 0x20);
    r0 = t108;
    if (t108 != 0) {
        if ((r0 & 1) == 1) { *G<u32>(r7 + 0x24) = r6; }
        t109 = *G<u32>(r4 + 0x20);
        cnd_3b9e78 = t109 <= (r0 & 1);
        r0 = r0 & 1;
        r1 = t109;
        if (!(cnd_3b9e78)) {
        L_3b9e90:
            *G<u32>((r7 + (r0 << 2)) + 0x24) = r6;
            *G<u32>((r7 + (r0 << 2)) + 0x28) = r6;
            t110 = *G<u32>(r4 + 0x20);
            cnd_3b9e90 = t110 > (r0 + 2);
            r1 = t110;
            r0 = r0 + 2;
            if (cnd_3b9e90) goto L_3b9e90;
        }
    }
    *G<u32>(r7 + 0x18) = *G<u32>(fr + 0x38);
    *G<u32>(r7 + 0x20) = r9;
    *G<float>(r7 + 0x1c) = f16;
    *G<u32>(r7 + 0x48) = r8;
    *G<u32>(r7 + 0x44) = r10;
    t112 = *G<u8>(r4 + 0x4d);
    *G<u8>(r7 + 0x4c) = t112;
    r0 = t112;
L_3b9ecc:
    r0 = 1;
L_3b9ed0:
    return r0;
}

// 0x3b9ee4: machine-generated draft
// not decompiled yet: sub_27F040, sub_27FD50, sub_31F1A0, sub_3B6F7C
GFUNC(0x3b9ee4, u32, sub_3B9EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    t1 = (u32)sub_3B6F7C(r0 + 4);
    *G<u32>(t1 + 0x10) = 0;
    t2 = (u32)sub_27FD50(t1 + 0x5c, 0, 0, r3);
    *G<u32>(t2) = 0x4d0e70;
    *G<u32>(t2 + 0x24) = t2 + 0x24;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x28) = t2 + 0x24;
    *G<u32>(t2 + 0x2c) = 0;
    t3 = (u32)sub_31F1A0(t2 + 0x30, 0x3b9208, 0x50, 0x20);
    t4 = (u32)sub_27F040(t3 - 4, t3, 0xa00, 0x50);
    return t3 - 0x90;
}

// 0x3b9f5c: machine-generated draft
// not decompiled yet: sub_27F000, sub_27FD40, sub_322B24, sub_3B8F90
GFUNC(0x3b9f5c, u32, sub_3B9F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_3B8F90(r0, 0, 0, r3);
    t2 = (u32)sub_27F000(r0 + 0x8c, r0 + 0x90, 0xa00);
    t3 = (u32)sub_322B24(r0 + 0x90, 0x27fd3c, 0x50, 0x20);
    t4 = (u32)sub_27FD40(r0 + 0x60);
    return t4 - 0x60;
}

// 0x3b9fa0: machine-generated draft
GFUNC(0x3b9fa0, u32, sub_3B9FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x98) = f0;
    return r0;
}

// 0x3b9fa8: machine-generated draft
GFUNC(0x3b9fa8, u32, sub_3B9FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r1 + r2;
    return r0;
}

// 0x3b9fb8: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x3b9fb8, u32, sub_3B9FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t2{};
    *G<u8>(r0 + 0x49) = r1;
    t1 = *G<u32>(r0 + 0xc4);
    r8 = r1;
    r5 = t1;
    if (t1 != 0) {
        t2 = (u64)0xcccccccd * (u64)(r2 + 4);
        r1 = (u32)t2;
        r0 = (u32)(t2 >> 32);
        r11 = 0;
        r9 = (u32)(t2 >> 32) >> 2;
    L_3b9fe4:
        t3 = *G<u16>(r5 + 0x114);
        t4 = *G<u16>(r5 + 0x112);
        if (t3 >= t4) { t5 = *G<u8>(r5 + 0x111); }
        r4 = r5 + 0x110;
        r0 = ((t3 >= t4) ? t5 : t3);
        r1 = t4;
        r6 = ((r8 == 0) ? 0xff : ((r8 != 0) ? 0 : r6));
        r7 = (u32)(u16)r9;
        if (t3 < t4) {
            t6 = *G<u8>(r4 + 1);
            t7 = *G<u8>(r4);
            t8 = (u32)sub_321E1C((t6 - t7) * r0, r1);
            t9 = xr.r1;
            r2 = 0;
            r10 = t7;
            r0 = (t8 + t7) & 0xff;
            r1 = t9;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4) = r0;
        *G<u8>(r4 + 1) = r6;
        *G<u16>(r4 + 2) = r7;
        *G<u16>(r4 + 4) = r11;
        t10 = *G<u32>(r5 + 0x138);
        r5 = t10;
        if (t10 != 0) goto L_3b9fe4;
    }
    return r0;
}

// 0x3ba04c: machine-generated draft
GFUNC(0x3ba04c, u32, sub_3BA04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x54) = f0;
    return r0;
}

// 0x3ba054: machine-generated draft
GFUNC(0x3ba054, u32, sub_3BA054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x58) = f0;
    return r0;
}

// 0x3ba05c: machine-generated draft
GFUNC(0x3ba05c, u32, sub_3BA05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x18) = f0;
    return r0;
}

// 0x3ba064: machine-generated draft
GFUNC(0x3ba064, u32, sub_3BA064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4d) = r1;
    return r0;
}

// 0x3ba06c: machine-generated draft
GFUNC(0x3ba06c, u32, sub_3BA06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x88) = r1;
    return r0;
}

// 0x3ba074: machine-generated draft
EXTRA_RESULTS(0x3ba074, 4)
GFUNC(0x3ba074, u32, sub_3BA074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{};
    bool cnd_3ba114{}, cnd_3ba13c{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s16>(r4 + 0x6e);
        t3 = (u32)(s32)*G<s16>(r4 + 0x70);
        if ((s32)t2 > (s32)t3) { *G<u16>(r4 + 0x70) = (((s32)t2 > (s32)t3) ? (t3 + 1) : t3); }
        t4 = (u32)(s32)*G<s16>(r4 + 0x74);
        t5 = (u32)(s32)*G<s16>(r4 + 0x76);
        if ((s32)t5 < (s32)t4) { *G<u16>(r4 + 0x76) = (((s32)t5 < (s32)t4) ? (t5 + 1) : t5); }
        t6 = (u32)(s32)*G<s16>(r4 + 0x7a);
        t7 = (u32)(s32)*G<s16>(r4 + 0x7c);
        if ((s32)t7 < (s32)t6) { *G<u16>(r4 + 0x7c) = (((s32)t7 < (s32)t6) ? (t7 + 1) : t7); }
        t8 = (u32)(s32)*G<s16>(r4 + 0x80);
        t9 = (u32)(s32)*G<s16>(r4 + 0x82);
        if ((s32)t9 < (s32)t8) { *G<u16>(r4 + 0x82) = (((s32)t9 < (s32)t8) ? (t9 + 1) : t9); }
        t10 = *G<u8>(r4 + 0x4a);
        r2 = t8;
        r1 = (((s32)t9 < (s32)t8) ? (t9 + 1) : t9);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0xc4);
            if (t11 == 0) { *G<u8>(r4 + 0x4a) = t11; }
            r0 = t11;
            if (t11 != 0) goto L_3ba178;
        }
        t12 = *G<u32>(r4 + 0x44);
        r0 = t12;
        if ((s32)t12 > (s32)0) {
            *G<u32>(r4 + 0x44) = r0 - 1;
            cnd_3ba114 = (s32)(r0 - 1) > (s32)0;
            r0 = r0 - 1;
            if (cnd_3ba114) goto L_3ba178;
        }
        t13 = *G<u32>(r4 + 0x20);
        r0 = t13;
        r7 = ((t13 != 0) ? 0x2710 : r7);
        r5 = ((t13 != 0) ? 0 : r5);
        if (t13 != 0) {
            goto L_3ba164;
        L_3ba13c:
            cnd_3ba13c = (s32)(r5 + 1) > (s32)r7;
            r5 = r5 + 1;
            if (cnd_3ba13c) goto L_3ba178;
            t16 = vcall(r4, 2, r6, *G<u32>(*G<u32>(r4) + 8), r3);
            t19 = xr.s0;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
            if (t16 == 1) goto L_3ba180;
        L_3ba164:
            t17 = *G<u32>(r4 + 0x44);
            if (t17 == 0) { t18 = *G<u8>(r4 + 0x4a); }
            r0 = ((t17 == 0) ? t18 : t17);
            if ((t17 == 0) && (((t17 == 0) ? t18 : t17) == 0)) goto L_3ba13c;
        }
    L_3ba178:
        r0 = 1;
    }
    return (xr.s0 = f0, r0);
L_3ba180:
    return (xr.s0 = f0, 0xffffffff);
}

// 0x3ba18c: machine-generated draft
// not decompiled yet: sub_27EFE0
GFUNC(0x3ba18c, u32, sub_3BA18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
    L_3ba1a0:
        t2 = (u32)sub_27EFE0(r4);
        t3 = *G<u32>(r4 + 0x138);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        r4 = t3;
        if (t3 != 0) goto L_3ba1a0;
    }
    *G<u32>(r5 + 0xc4) = 0;
    return 0;
}

// 0x3ba1c0: machine-generated draft
GFUNC(0x3ba1c0, u32, sub_3BA1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x14) = f0;
    return r0;
}

// 0x3ba1c8: machine-generated draft
// not decompiled yet: sub_27EFC0
GFUNC(0x3ba1c8, u32, sub_3BA1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xc4);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
    L_3ba1dc:
        t2 = *G<u8>(r4 + 0xc6);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0xc5);
            r0 = ((t3 != 0) ? 1 : t3);
            if (((t3 != 0) ? 1 : t3) != r5) {
                *G<u8>(r4 + 0xc5) = r5;
                t5 = (u32)sub_27EFC0(*G<u32>(r4 + 0x134), r5);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t6 = *G<u32>(r4 + 0x138);
        r4 = t6;
        if (t6 != 0) goto L_3ba1dc;
    }
    return r0;
}

// 0x3ba21c: machine-generated draft
GFUNC(0x3ba21c, u32, sub_3BA21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x9c) = f0;
    *G<u8>(r0 + 0x95) = r1;
    return r0;
}

// 0x3ba228: machine-generated draft
GFUNC(0x3ba228, u32, sub_3BA228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>((r0 + (r1 << 1)) + 0xa0) = r2;
    return r0 + (r1 << 1);
}

// 0x3ba234: machine-generated draft
GFUNC(0x3ba234, u32, sub_3BA234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x85) = r1;
    return r0;
}

// 0x3ba23c: machine-generated draft
// not decompiled yet: sub_27EC0C, sub_27EC50, sub_27ECC8
GFUNC(0x3ba23c, u32, sub_3BA23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_27ECC8(r0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r1;
    r4 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 != 0) {
    L_3ba258:
        t3 = *G<u8>(r4 + 0xc6);
        r0 = t3;
        if (t3 != 0) {
            if ((s32)r5 >= (s32)0) {
                t4 = (u32)sub_27EC50(r4 + 0x90, r5 & 0xff, 0, 0, f0);
                r1 = 0;
                r0 = t4;
                r2 = 0;
                r14 = 0;
            }
            t5 = (u32)sub_27EC0C(r4, 0, r2, r3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 0x138);
        r4 = t6;
        if (t6 != 0) goto L_3ba258;
    }
    return r0;
}

// 0x3ba290: machine-generated draft
// not decompiled yet: sub_27EFE0
GFUNC(0x3ba290, u32, sub_3BA290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3ba2c4{};
    if ((r1 == 0) || (r1 == 2)) { t1 = (u32)sub_27EFE0(r0); }
    t2 = *G<u32>(r2 + 0xc0);
    r4 = r0;
    r5 = r2;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 8, r4, *G<u32>(*G<u32>(r0) + 0x20), r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r5 + 0xc4);
    if (t6 != r4) { t7 = *G<u32>(t6 + 0x138); }
    if (t6 == r4) { t8 = *G<u32>(r4 + 0x138); }
    if (t6 == r4) { *G<u32>(r5 + 0xc4) = ((t6 == r4) ? t8 : t6); }
    cnd_3ba2c4 = (t6 == r4) || (((t6 != r4) ? t7 : r1) == 0);
    r0 = ((t6 == r4) ? t8 : t6);
    r1 = ((t6 != r4) ? t7 : r1);
    if (cnd_3ba2c4) goto L_3ba2f4;
L_3ba2e0:
    t9 = *G<u32>(r0 + 0x138);
    r1 = t9;
    if (t9 != r4) goto L_3ba2f8;
    t10 = *G<u32>(r4 + 0x138);
    *G<u32>(r0 + 0x138) = t10;
    r1 = t10;
L_3ba2f4:
    return r0;
L_3ba2f8:
    t11 = *G<u32>(r1 + 0x138);
    r0 = r1;
    r1 = t11;
    if (t11 != 0) goto L_3ba2e0;
    return r0;
}

// 0x3ba30c: machine-generated draft
// not decompiled yet: sub_3BE360, sub_3BEA4C
GFUNC(0x3ba30c, u32, sub_3BA30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3ba30c{};
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc4); }
    cnd_3ba30c = (t1 == 0) || (((t1 != 0) ? t2 : r4) == 0);
    r5 = r0;
    r4 = ((t1 != 0) ? t2 : r4);
    r0 = t1;
    if (!(cnd_3ba30c)) {
    L_3ba328:
        t3 = *G<u32>(r4 + 0x120);
        if ((s32)t3 > (s32)0) { *G<u32>(r4 + 0x120) = (((s32)t3 > (s32)0) ? (t3 - 1) : t3); }
        t4 = *G<u32>(r4 + 0x120);
        r0 = r4;
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u8>(r0 + 0x90);
            r1 = t5;
            if (t5 != 4) {
                t6 = *G<u8>(r5 + 0x4c);
                if (t6 == 0) { t7 = (u32)sub_3BEA4C(r0, 0, r2, r3); }
                r1 = t6;
                r0 = ((t6 == 0) ? t7 : r0);
            }
        }
        t8 = *G<u8>(r4 + 0xc8);
        r0 = t8;
        if (t8 == 0) {
            t9 = (u32)sub_3BE360(r4, 1);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r4 + 0x138);
        r4 = t10;
        if (t10 != 0) goto L_3ba328;
    }
    return r0;
}

// 0x3ba388: machine-generated draft
GFUNC(0x3ba388, u32, sub_3BA388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4a) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u8>(r0 + 5) = 1;
    return r0;
}

// 0x3ba3a4: machine-generated draft
// not decompiled yet: sub_27EAA0, sub_27EAE4, sub_27EB04, sub_27EB7C, sub_27EB90, sub_27EC0C, sub_27EC50, sub_321E1C, sub_3BDD0C, sub_3BE408
GFUNC(0x3ba3a4, u32, sub_3BA3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t65{}, t67{}, t7{}, t8{}, t9{};
    u64 t4{};
    float t45{}, t48{};
    bool cnd_3ba4ec{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u8>(r0 + 0x85);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u32>(r0 + 0xc0);
    t4 = (((u64)(t1 * r2) << 32) | 0) + (u64)((s64)(s32)0x81020409 * (s32)(t1 * r2));
    if (t2 != 0) { t5 = *G<u32>(r0 + 0xc4); }
    r6 = r0;
    r7 = r1;
    r11 = 0;
    r9 = r3;
    r2 = (u32)(t4 >> 32);
    r8 = t2;
    r5 = ((t2 != 0) ? t5 : 0);
    r10 = t3 + 0x74;
    f1 = 0.007874015718698502f;
    r4 = (u32)((s32)(u32)(t4 >> 32) >> 6) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f);
    r0 = (u32)((s32)(u32)(t4 >> 32) >> 6);
    r1 = 0x81020409;
    r3 = (u32)t4;
    if (!((t2 == 0) || (((t2 != 0) ? t5 : 0) == 0))) {
        *G<u8>(r5 + 0x126) = r7;
        *G<float>(r5 + 0x100) = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
        f0 = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
    }
    t6 = *G<u8>(r6 + 0x27);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r6 + 0xc4);
        r5 = t7;
        if (t7 == 0) goto L_3ba474;
        t8 = *G<u8>(r5 + 0x90);
        r0 = t8;
        if (t8 != 4) {
            *G<u32>(r5 + 0x120) = r9;
            *G<u8>(r5 + 0x126) = r7;
            *G<float>(r5 + 0x100) = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
            f0 = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
            goto L_3ba540;
        }
        t9 = (u32)sub_27EB90(r5, r1, 0, r3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r5 != 0) goto L_3ba540;
    }
L_3ba474:
    t10 = *G<u32>(0x4b7fd0);
    t11 = *G<u32>(0x4b7fd4);
    t12 = *G<u32>(0x4b7fd8);
    t13 = *G<u32>(0x4b7fdc);
    t14 = *G<u32>(0x4b7fe0);
    t15 = *G<u32>(0x4b7fe4);
    t16 = *G<u32>(0x4b7fe8);
    *G<u32>(fr + 4) = t10;
    *G<u32>(fr + 8) = t11;
    *G<u32>(fr + 0xc) = t12;
    *G<u32>(fr + 0x10) = t13;
    *G<u32>(fr + 0x14) = t14;
    *G<u32>(fr + 0x18) = t15;
    *G<u32>(fr + 0x1c) = t16;
    t17 = *G<u32>(r6 + 0x50);
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = t17;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0xc) = ((r8 == 0) ? r9 : ((r8 != 0) ? 0xffffffff : t17));
    t18 = (u32)(s32)*G<s8>(r6 + 0x87);
    *G<u32>(fr + 0x10) = t18;
    t19 = *G<u8>(r10 + 1);
    t20 = *G<u8>(r6 + 0x89);
    *G<u32>(fr + 0x1c) = r6;
    *G<u32>(fr + 0x14) = t19 + t20;
    t21 = *G<u8>(r6 + 0x4d);
    t23 = (u32)sub_3BDD0C(*G<u32>(r6 + 0xc0), t21, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    r8 = t16;
    r14 = 0;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t23;
    if (t23 == 0) goto L_3ba6ac;
    t24 = *G<u8>(r5 + 0x128);
    if (t24 != 0) { t25 = *G<u32>(r6 + 0xc4); }
    cnd_3ba4ec = (t24 == 0) || (((t24 != 0) ? t25 : r4) == 0);
    r0 = t24;
    r4 = ((t24 != 0) ? t25 : r4);
    if (!(cnd_3ba4ec)) {
    L_3ba500:
        t26 = *G<u8>(r4 + 0x128);
        t27 = *G<u8>(r5 + 0x128);
        r0 = t26;
        r1 = t27;
        if (t26 == t27) {
            t28 = (u32)sub_27EC50(r4 + 0x90, 0x7e, 0, 0, f0);
            t29 = (u32)sub_27EC0C(r4, 0, 0, r3);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        t30 = *G<u32>(r4 + 0x138);
        r4 = t30;
        if (t30 != 0) goto L_3ba500;
    }
    t31 = *G<u32>(r6 + 0xc4);
    *G<u32>(r5 + 0x138) = t31;
    *G<u32>(r6 + 0xc4) = r5;
    r0 = t31;
L_3ba540:
    t32 = *G<u8>(r6 + 0x8c);
    if (t32 <= 0x7f) { t33 = (u32)sub_27EB7C(((t32 <= 0x7f) ? (r5 + 0x90) : r0), t32); }
    t34 = *G<u8>(r6 + 0x8d);
    t35 = ((t34 <= 0x7f) ? (r5 + 0x90) : ((t32 <= 0x7f) ? t33 : ((t32 <= 0x7f) ? (r5 + 0x90) : r0)));
    if (t34 <= 0x7f) { t36 = (u32)sub_27EB04(t35, t34, 0, 0, f0); }
    t37 = *G<u8>(r6 + 0x8e);
    if (t37 <= 0x7f) { *G<u8>(((t37 <= 0x7f) ? (r5 + 0x90) : ((t34 <= 0x7f) ? t36 : t35)) + 0x18) = t37; }
    t38 = *G<u8>(r6 + 0x8f);
    t39 = ((t38 <= 0x7f) ? (r5 + 0x90) : ((t37 <= 0x7f) ? (r5 + 0x90) : ((t34 <= 0x7f) ? t36 : t35)));
    if (t38 <= 0x7f) { t40 = (u32)sub_27EC50(t39, t38, 0, 0, f0); }
    t41 = (u32)(s32)*G<s16>(r6 + 0x90);
    if ((s32)t41 <= (s32)0x7f) { t42 = (u32)sub_27EAE4((((s32)t41 <= (s32)0x7f) ? (r5 + 0x90) : ((t38 <= 0x7f) ? t40 : t39)), t41); }
    t43 = (((s32)t41 <= (s32)0x7f) ? t42 : (((s32)t41 <= (s32)0x7f) ? (r5 + 0x90) : ((t38 <= 0x7f) ? t40 : t39)));
    t44 = *G<u8>(r6 + 0x4b);
    t45 = *G<float>(r6 + 0x68);
    r1 = t41;
    r0 = t44;
    f0 = t45;
    if (t44 != 0) {
        t46 = *G<u8>(r6 + 0x8a);
        r0 = t46 - r7;
        f1 = (float)(s32)(t46 - r7);
        f0 = (float)(s32)(t46 - r7) + f0;
    }
    t47 = *G<u8>(r6 + 0x8b);
    r0 = t47;
    if (t47 != 0) {
        t48 = (!(0.0f <= f0) ? -f0 : ((0.0f <= f0) ? f0 : f2)) * (float)(s32)(r0 * r0);
        t49 = (u32)sub_3BE408(r5, (u32)((s32)ftos(t48) >> 5) + ((u32)((s32)ftos(t48) >> 5) << 2), 1, 0, f0);
        r0 = t49;
        f1 = u2f(ftos(t48));
        r2 = 1;
        f2 = (!(0.0f <= f0) ? -f0 : ((0.0f <= f0) ? f0 : f2));
        r1 = (u32)((s32)ftos(t48) >> 5) + ((u32)((s32)ftos(t48) >> 5) << 2);
        r3 = 0;
        r14 = 0;
    } else {
        t50 = (u32)sub_3BE408(r5, r9, 0, 0, f0);
        r2 = 0;
        r1 = r9;
        r0 = t50;
        r3 = 0;
        r14 = 0;
    }
    t51 = *G<u8>(r6 + 0x49);
    *G<u8>(r6 + 0x8a) = r7;
    t52 = *G<u16>(r5 + 0x114);
    t53 = *G<u16>(r5 + 0x112);
    if (t52 >= t53) { t54 = *G<u8>(r5 + 0x111); }
    r0 = ((t52 >= t53) ? t54 : t52);
    r4 = r5 + 0x110;
    r1 = t53;
    r7 = ((t51 == 0) ? 0xff : ((t51 != 0) ? 0 : r7));
    r8 = 0;
    if (t52 < t53) {
        t55 = *G<u8>(r4 + 1);
        t56 = *G<u8>(r4);
        t57 = (u32)sub_321E1C((t55 - t56) * r0, r1);
        t58 = xr.r1;
        r2 = 0;
        r9 = t56;
        r0 = (t57 + t56) & 0xff;
        r1 = t58;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = r0;
    *G<u8>(r4 + 1) = r7;
    *G<u16>(r4 + 2) = r8;
    *G<u16>(r4 + 4) = r11;
    *G<u8>(r5 + 0xc9) = *G<u8>(*G<u32>(r6 + 0xc0) + 0x5c);
    *G<u8>(r5 + 0x124) = *G<u8>(*G<u32>(r6 + 0xc0) + 0x34);
    *G<u8>(r5 + 0x125) = *G<u8>(*G<u32>(r6 + 0xc0) + 0x35);
    t65 = (u32)(s32)*G<s8>(r6 + 0x41);
    t67 = (u32)sub_27EAA0(*G<u32>(r5 + 0x134), t65);
    r0 = r5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_3ba6ac:
    return r0;
}

// 0x3ba6c4: machine-generated draft
GFUNC(0x3ba6c4, u32, sub_3BA6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x10) = f0;
    return r0;
}

// 0x3ba6cc: machine-generated draft
// not decompiled yet: sub_27EB90, sub_27EC0C, sub_27ECC8, sub_27EFE0
GFUNC(0x3ba6cc, u32, sub_3BA6CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == 0) { *G<u8>(r0 + 0x48) = 0; }
    r6 = 0;
    r5 = r0;
    if (r1 != 0) {
        if (r1 == 1) { *G<u8>(r0 + 0x48) = 1; }
        r7 = 1;
        if (r1 != 1) {
            if (r1 != 2) {
                if (r1 != 3) goto L_3ba78c;
                t1 = *G<u32>(r5 + 0xc4);
                r4 = t1;
                if (t1 == 0) goto L_3ba784;
            L_3ba710:
                t2 = (u32)sub_27EFE0(r4);
                t3 = (u32)sub_27EB90(r4, 0, 0, r3);
                t4 = *G<u32>(r4 + 0x138);
                r0 = t3;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = t4;
                if (t4 != 0) goto L_3ba710;
            } else {
                t5 = (u32)sub_27ECC8(r0);
                t6 = *G<u32>(r5 + 0xc4);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t6;
                if (t6 != 0) {
                L_3ba748:
                    t7 = *G<u8>(r4 + 0xc6);
                    if (t7 != 0) { t8 = (u32)sub_27EC0C(((t7 != 0) ? r4 : t7), 0, r2, r3); }
                    t9 = *G<u32>(r4 + 0x138);
                    r0 = ((t7 != 0) ? t8 : ((t7 != 0) ? r4 : t7));
                    r4 = t9;
                    if (t9 != 0) goto L_3ba748;
                }
                t10 = *G<u32>(r5 + 0xc4);
                r4 = t10;
                if (t10 != 0) {
                L_3ba770:
                    t11 = (u32)sub_27EFE0(r4);
                    t12 = *G<u32>(r4 + 0x138);
                    r0 = t11;
                    r1 = 0;
                    r14 = 0;
                    r4 = t12;
                    if (t12 != 0) goto L_3ba770;
                }
            }
        L_3ba784:
            *G<u32>(r5 + 0xc4) = r6;
            *G<u8>(r5 + 0x48) = r7;
        }
    }
L_3ba78c:
    return r0;
}

// 0x3ba790: machine-generated draft
GFUNC(0x3ba790, u32, sub_3BA790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = f0;
    return r0;
}

// 0x3ba798: machine-generated draft
// not decompiled yet: sub_27EA74
GFUNC(0x3ba798, u32, sub_3BA798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{};
    bool cnd_3ba8bc{};
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 1.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x24) = 1;
    *G<u8>(r0 + 0x25) = 1;
    *G<u8>(r0 + 0x26) = 0;
    *G<u8>(r0 + 0x27) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    *G<u8>(r0 + 0x4b) = 0;
    *G<u8>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u32>(r0 + 0x50) = 0;
    t1 = (u32)sub_27EA74(r0 + 0x54);
    *G<u8>(r0 + 0x64) = 0;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u8>(r0 + 0x6c) = 0x7f;
    *G<u8>(r0 + 0x6d) = 0x7f;
    *G<u16>(r0 + 0x6e) = 0;
    *G<u16>(r0 + 0x70) = 0;
    *G<u8>(r0 + 0x72) = 0;
    *G<u8>(r0 + 0x73) = 0;
    *G<u16>(r0 + 0x74) = 0;
    *G<u16>(r0 + 0x76) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    *G<u16>(r0 + 0x7a) = 0;
    *G<u16>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x84) = 0x7f;
    *G<u8>(r0 + 0x85) = 0x7f;
    *G<u8>(r0 + 0x7e) = 0;
    *G<u8>(r0 + 0x7f) = 0;
    *G<u16>(r0 + 0x80) = 0;
    *G<u16>(r0 + 0x82) = 0;
    *G<u8>(r0 + 0x86) = 2;
    *G<u8>(r0 + 0x87) = 0;
    *G<u8>(r0 + 0x88) = 0;
    *G<u8>(r0 + 0x89) = 0x40;
    *G<u8>(r0 + 0x8a) = 0x3c;
    *G<u8>(r0 + 0x8b) = 0;
    *G<u8>(r0 + 0x8c) = 0xff;
    *G<u8>(r0 + 0x8d) = 0xff;
    *G<u8>(r0 + 0x8e) = 0xff;
    *G<u8>(r0 + 0x8f) = 0xff;
    *G<u16>(r0 + 0x90) = 0xff;
    *G<u8>(r0 + 0x92) = 0x7f;
    *G<u8>(r0 + 0x93) = 0;
    *G<u8>(r0 + 0x94) = 0;
    *G<float>(r0 + 0x98) = 0.0f;
    *G<u8>(r0 + 0x95) = 0;
    *G<float>(r0 + 0x9c) = 0.0f;
    r4 = r0;
    r5 = 0;
    f16 = 0.0f;
    r1 = 0xffffffff;
    r2 = 0x40;
    r14 = 0;
    r3 = 0x3c;
    r0 = 0;
L_3ba8bc:
    *G<u16>((r4 + (r0 << 1)) + 0xa0) = r1;
    *G<u16>((r4 + (r0 << 1)) + 0xa2) = r1;
    cnd_3ba8bc = (s32)(r0 + 2) < (s32)0x10;
    r2 = r4 + (r0 << 1);
    r0 = r0 + 2;
    if (cnd_3ba8bc) goto L_3ba8bc;
    return r0;
}

// 0x3ba8e4: machine-generated draft
GFUNC(0x3ba8e4, u32, sub_3BA8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 8) = f0;
    return r0;
}

// 0x3ba8ec: machine-generated draft
// not decompiled yet: sub_27EA74, sub_3BA798
GFUNC(0x3ba8ec, u32, sub_3BA8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0e84;
    *G<u8>(r0 + 5) = 0;
    t1 = (u32)sub_27EA74(r0 + 0x54);
    *G<u8>(r0 + 0x6c) = 0;
    *G<u8>(r0 + 0x6d) = 0;
    *G<u16>(r0 + 0x6e) = 0;
    *G<u16>(r0 + 0x70) = 0;
    *G<u8>(r0 + 0x72) = 0;
    *G<u8>(r0 + 0x73) = 0;
    *G<u16>(r0 + 0x74) = 0;
    *G<u16>(r0 + 0x76) = 0;
    *G<u8>(r0 + 0x78) = 0;
    *G<u8>(r0 + 0x79) = 0;
    *G<u16>(r0 + 0x7a) = 0;
    *G<u16>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x7e) = 0;
    *G<u8>(r0 + 0x7f) = 0;
    *G<u16>(r0 + 0x80) = 0;
    *G<u16>(r0 + 0x82) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    t2 = (u32)sub_3BA798(r0);
    return r0;
}

// 0x3ba970: machine-generated draft
// not decompiled yet: sub_27EC0C, sub_27ECC8, sub_27EFE0
GFUNC(0x3ba970, u32, sub_3BA970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4d0e84;
    t1 = (u32)sub_27ECC8(r0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t1;
    if (t2 != 0) {
    L_3ba998:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_27EC0C(((t3 != 0) ? r4 : t3), 0, r2, r3); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_3ba998;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_3ba9c0:
        t7 = (u32)sub_27EFE0(r4);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_3ba9c0;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return r5;
}

// 0x3ba974: machine-generated draft
// not decompiled yet: sub_27EC0C, sub_27ECC8, sub_27EFE0
GFUNC(0x3ba974, u32, sub_3BA974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4d0e84;
    t1 = (u32)sub_27ECC8(r0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t1;
    if (t2 != 0) {
    L_3ba998:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_27EC0C(((t3 != 0) ? r4 : t3), 0, r2, r3); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_3ba998;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_3ba9c0:
        t7 = (u32)sub_27EFE0(r4);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_3ba9c0;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return r5;
}

// 0x3ba9ec: machine-generated draft
// not decompiled yet: sub_27EA4C
GFUNC(0x3ba9ec, u32, sub_3BA9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x30);
    r0 = t1;
    if (t1 != 0) {
        return sub_27EA4C(r0, 0, r1, r2);
    }
    return r0;
}

// 0x3baa0c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x3baa0c, u32, sub_3BAA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0 + 0x34, 0x379a38, 0x18, 0x20);
    return t1 - 0x34;
}

// 0x3baa30: machine-generated draft
// not decompiled yet: sub_27F040
GFUNC(0x3baa30, u32, sub_3BAA30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_27F040(r4, r1, r2, 0x144);
        *G<u32>(r4 + 0x14) = t2;
        *G<u32>(r4 + 0x18) = r5;
        *G<u8>(r4 + 0x10) = 1;
        *G<u32>(r4 + 0x1c) = r6;
        r0 = t2;
        r3 = r4 + 0x14;
        r1 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3baa70: machine-generated draft
// not decompiled yet: sub_3BE714
GFUNC(0x3baa70, u32, sub_3BAA70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3baa70{};
    t1 = *G<u32>(r0 + 8);
    cnd_3baa70 = t1 == (r0 + 8);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 8;
    if (!(cnd_3baa70)) {
    L_3baa84:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_3BE714(r4 - 0x13c, 1, 0, r3);
        r0 = r5 + 8;
        r4 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r5 + 8)) goto L_3baa84;
    }
    return r0;
}

// 0x3baaa8: machine-generated draft
// not decompiled yet: sub_27F098, sub_31977C, sub_3BED18
EXTRA_RESULTS(0x3baaa8, 4)
GFUNC(0x3baaa8, u32, sub_3BAAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_27F098(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = ((t1 == 0) ? 0 : r5);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3BED18(r0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
    }
    t3 = (u32)sub_31977C(r4 + 4, r4 + 8, r5 + 0x13c);
    return (xr.s0 = f0, r5);
}

// 0x3baae0: machine-generated draft
// not decompiled yet: sub_27EB90, sub_27F000
GFUNC(0x3baae0, u32, sub_3BAAE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(r0 + 0x10);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r4 = t2;
        r0 = r5 + 8;
        if (t2 != (r5 + 8)) {
        L_3bab04:
            t3 = *G<u32>(r4);
            t4 = (u32)sub_27EB90(r4 - 0x13c, r1, 0, r3);
            r0 = r5 + 8;
            r4 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != (r5 + 8)) goto L_3bab04;
        }
        t5 = *G<u32>(r5 + 0x18);
        t7 = (u32)sub_27F000(r5, t5, *G<u32>(r5 + 0x1c));
        *G<u8>(r5 + 0x10) = 0;
        r1 = t5;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3bab3c: machine-generated draft
GFUNC(0x3bab3c, u32, sub_3BAB3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bab40: machine-generated draft
// not decompiled yet: sub_27EA34, sub_37B068, sub_37B34C, sub_37BBEC
GFUNC(0x3bab40, u32, sub_3BAB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3bab58{}, cnd_3bab98{};
    t1 = *G<u8>(r0);
    r5 = r0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 == 0) {
    L_3bab58:
        t2 = (u32)sub_37B068((u32)(s32)(s8)r4, (r5 + (r4 << 2)) + 0x7c, (r5 + (r4 << 2)) + 0x284);
        t3 = (u32)sub_27EA34((u32)(s32)(s8)r4, 0, 0);
        cnd_3bab58 = (s32)(r4 + 1) < (s32)2;
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r6 = (u32)(s32)(s8)r4;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3bab58) goto L_3bab58;
        r1 = 0;
        r0 = 0;
        r4 = 0;
    L_3bab98:
        *G<u32>((r5 + (r1 << 2)) + 0x84) = r4;
        *G<u32>((r5 + ((r1 + 1) << 2)) + 0x84) = r4;
        cnd_3bab98 = (s32)(r0 + 2) < (s32)0x80;
        r2 = r5 + (r1 << 2);
        r0 = r0 + 2;
        r3 = r5 + ((r1 + 1) << 2);
        r1 = r1 + 2;
        if (cnd_3bab98) goto L_3bab98;
        *G<u32>(r5 + 0x88) = 0x5abd08;
        *G<u32>(r5 + 0x8c) = 0x5abd0c;
        *G<u32>(r5 + 0x90) = 0x5abd10;
        *G<u32>(r5 + 0x94) = 0x5abd14;
        *G<u32>(r5 + 0x98) = 0x5abd18;
        t4 = (u32)sub_37B34C(0, 0, 0, 0, 1.0f);
        t5 = (u32)sub_37BBEC();
        if (t5 == 0) { *G<u8>(r5 + 1) = r4; }
        r0 = t5;
        r1 = 1;
        r14 = 0;
        if (t5 != 0) {
            if (r0 == 1) { *G<u8>(r5 + 1) = r1; }
            if (r0 != 1) {
                if (r0 == 2) { *G<u8>(r5 + 1) = r0; }
            }
        }
        *G<u8>(r5) = r1;
    }
    return r0;
}

// 0x3bac2c: machine-generated draft
// not decompiled yet: sub_27E8F4, sub_27E9E4
GFUNC(0x3bac2c, u32, sub_3BAC2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    u64 t1{};
    r4 = r0 + (r1 << 4);
    f16 = 0.0f;
    if (r2 == 0) goto L_3bac68;
    t1 = (u64)0xcccccccd * (u64)(r2 + 4);
    t2 = (u32)sub_27E9E4(r4 + 0x24, (u32)(t1 >> 32) >> 2, 0, 0, f16);
    r0 = t2;
    r1 = (u32)(t1 >> 32) >> 2;
    f0 = f16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3bac60:
    return r0;
L_3bac68:
    t3 = (u32)sub_27E8F4(r0, r1, 0, r3);
    t4 = *G<u32>(r4 + 0x2c);
    t5 = *G<u32>(r4 + 0x30);
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t5 < (s32)t4) goto L_3bac60;
    t6 = (u32)sub_27E9E4(r4 + 0x24, 0, 0, 0, f16);
    return t6;
}

// 0x3baca0: machine-generated draft
// not decompiled yet: sub_27E8E4, sub_27E8F4, sub_27E9E4, sub_379630, sub_3796C0, sub_379818
GFUNC(0x3baca0, u32, sub_3BACA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>((r0 + (r1 << 4)) + 0x2a4);
    r6 = r1;
    r12 = r0;
    r5 = r0 + (r1 << 4);
    r7 = r2;
    r8 = r3;
    r4 = (r0 + (r1 << 4)) + 0x2a0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = *G<u32>(r5 + 0x2c);
        t3 = *G<u32>(r5 + 0x30);
        r0 = t2;
        r1 = t3;
        if ((s32)t3 < (s32)t2) {
            t4 = (u32)sub_27E8F4(r12, r6, 0, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_27E9E4(r5 + 0x24, 0, 0, 0, 1.0f);
        t6 = (u32)sub_27E8E4((u32)(s32)(s8)r6, 0, 0, 0, 1.0f);
        t7 = (u32)sub_379630(r7, (u32)(s32)(s8)r6);
        f16 = 1.0f;
        r0 = t7;
        r1 = 0;
        f0 = 1.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)(s32)(s8)r6;
        if (t7 != 0) {
            t8 = (u32)sub_379818(r7, r8, 0, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) {
                t9 = (u32)sub_3796C0(r7, 1);
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 != 0) {
                    *G<u32>(r4) = r7;
                    *G<u8>(r4 + 4) = 1;
                    r0 = 1;
                }
            }
        }
    }
    return r0;
}

// 0x3bad70: machine-generated draft
// not decompiled yet: sub_27E8E4, sub_27E8F4, sub_27E9E4, sub_379A94, sub_379AEC, sub_379C44
GFUNC(0x3bad70, u32, sub_3BAD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>((r0 + (r1 << 4)) + 0x2ac);
    r6 = r1;
    r12 = r0;
    r5 = r0 + (r1 << 4);
    r7 = r2;
    r8 = r3;
    r4 = (r0 + (r1 << 4)) + 0x2a8;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = *G<u32>(r5 + 0x2c);
        t3 = *G<u32>(r5 + 0x30);
        r0 = t2;
        r1 = t3;
        if ((s32)t3 < (s32)t2) {
            t4 = (u32)sub_27E8F4(r12, r6, 0, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_27E9E4(r5 + 0x24, 0, 0, 0, 1.0f);
        t6 = (u32)sub_27E8E4((u32)(s32)(s8)r6, 0, 0, 0, 1.0f);
        t7 = (u32)sub_379A94(r7, (u32)(s32)(s8)r6);
        f16 = 1.0f;
        r0 = t7;
        r1 = 0;
        f0 = 1.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)(s32)(s8)r6;
        if (t7 != 0) {
            t8 = (u32)sub_379C44(r7, r8);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) {
                t9 = (u32)sub_379AEC(r7, 1);
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 != 0) {
                    *G<u32>(r4) = r7;
                    *G<u8>(r4 + 4) = 1;
                    r0 = 1;
                }
            }
        }
    }
    return r0;
}

// 0x3bae40: machine-generated draft
// not decompiled yet: sub_27E8E4, sub_27E8F4, sub_27E9E4, sub_37D978
GFUNC(0x3bae40, u32, sub_3BAE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 0x2c);
    t2 = *G<u32>((r0 + (r1 << 4)) + 0x30);
    if ((s32)t2 < (s32)t1) { t3 = (u32)sub_27E8F4(r0, (((s32)t2 < (s32)t1) ? r1 : t1), 0, r3); }
    t4 = (u32)sub_27E9E4((r0 + (r1 << 4)) + 0x24, 0, 0, 0, 1.0f);
    t5 = (u32)sub_27E8E4((u32)(s32)(s8)r1, 0, 0, 0, 1.0f);
    return sub_37D978((u32)(s32)(s8)r1, r2, 0, 0);
}

// 0x3baea4: machine-generated draft
// not decompiled yet: sub_27E8E4, sub_27E8F4, sub_27E9E4, sub_37D98C
GFUNC(0x3baea4, u32, sub_3BAEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 0x2c);
    t2 = *G<u32>((r0 + (r1 << 4)) + 0x30);
    if ((s32)t2 < (s32)t1) { t3 = (u32)sub_27E8F4(r0, (((s32)t2 < (s32)t1) ? r1 : t1), 0, r3); }
    t4 = (u32)sub_27E9E4((r0 + (r1 << 4)) + 0x24, 0, 0, 0, 1.0f);
    t5 = (u32)sub_27E8E4((u32)(s32)(s8)r1, 0, 0, 0, 1.0f);
    return sub_37D98C((u32)(s32)(s8)r1, r2, 0, 0);
}

// 0x3baf08: machine-generated draft
// not decompiled yet: sub_27E8E4, sub_27E8F4, sub_27E9E4, sub_27EA34, sub_31977C
GFUNC(0x3baf08, u32, sub_3BAF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 0x2c);
    t2 = *G<u32>((r0 + (r1 << 4)) + 0x30);
    r4 = r1;
    r5 = r0;
    r6 = r0 + (r1 << 4);
    r7 = r2;
    r0 = t1;
    r1 = t2;
    if ((s32)t2 < (s32)t1) {
        t3 = (u32)sub_27E8F4(r5, r4, 0, r3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_27E9E4(r6 + 0x24, 0, 0, 0, 1.0f);
    t5 = (u32)sub_27E8E4((u32)(s32)(s8)r4, 0, 0, 0, 1.0f);
    t6 = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x64);
    f16 = 1.0f;
    r0 = t6;
    r1 = 0;
    f0 = 1.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (u32)(s32)(s8)r4;
    r5 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x64;
    if (t6 == 0) {
        t7 = (u32)sub_27EA34(r6, 0x3bafb8, r4);
        r1 = 0;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_31977C(r5, r5 + 4, r7 + 4);
    return 1;
}

// 0x3bafa8: machine-generated draft
GFUNC(0x3bafa8, u32, sub_3BAFA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    return r0;
}

// 0x3bafb8: machine-generated draft
GFUNC(0x3bafb8, u32, sub_3BAFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t8{};
    u64 t1{}, t12{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = os_ticks();
    t2 = *G<u8>(0x603e29);
    t3 = *G<u32>((0x603e28 + (((r2 & 0xff) + ((r2 & 0xff) << 1)) << 2)) + 0x68);
    t4 = t3 != ((0x603e28 + (((r2 & 0xff) + ((r2 & 0xff) << 1)) << 2)) + 0x68);
    t5 = t3 == ((0x603e28 + (((r2 & 0xff) + ((r2 & 0xff) << 1)) << 2)) + 0x68);
    r7 = r2 & 0xff;
    r0 = (0x603e28 + (((r2 & 0xff) + ((r2 & 0xff) << 1)) << 2)) + 0x68;
    r1 = (r2 & 0xff) + ((r2 & 0xff) << 1);
    r8 = (u32)t1;
    r9 = (u32)(t1 >> 32);
    r5 = t2;
    r6 = (0x603e28 + (((r2 & 0xff) + ((r2 & 0xff) << 1)) << 2)) + 0x64;
    r4 = t3;
    r10 = ((t2 == 2) ? 4 : ((t2 != 2) ? 2 : r10));
    f16 = ((t4 != 0) ? 32728.0f : f16);
    r11 = ((t4 != 0) ? 2 : r11);
    r2 = 0x603e28;
    if (t5 == 0) {
    L_3bb00c:
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r11;
        t8 = *G<u32>(fr + 0x10);
        t10 = vcallx(r4 - 4, 4, r10, t8, *G<u32>(fr + 0x14), f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t11 = *G<u32>(r4);
        r1 = 0;
        r0 = r6 + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t11;
        if (t11 != (r6 + 4)) goto L_3bb00c;
    }
    t12 = os_ticks();
    t13 = (u32)(t12 >> 32);
    t14 = r9;
    t15 = (((u32)t12 >= r8) ? 0 : 1);
    *G<u32>((0x603e28 + (r7 << 3)) + 0x290) = (u32)t12 - r8;
    *G<u32>((0x603e28 + (r7 << 3)) + 0x294) = (t13 - t14) - t15;
    return (t13 - t14) - t15;
}

// 0x3bb078: machine-generated draft
// not decompiled yet: sub_27E8E4, sub_27E8F4, sub_28011C, sub_280C84, sub_3795E8, sub_379A4C, sub_37B34C
GFUNC(0x3bb078, u32, sub_3BB078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t14{}, t15{}, t16{}, t34{}, t35{}, t36{}, t9{};
    bool cnd_3bb0d4{}, cnd_3bb1a0{}, cnd_3bb228{}, cnd_3bb234{}, cnd_3bb2cc{};
    r7 = 0;
    r8 = r0;
    r9 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
L_3bb094:
    t1 = *G<u32>((r8 + (r7 << 4)) + 0x50);
    t2 = *G<u32>((r8 + (r7 << 4)) + 0x4c);
    r6 = r8 + (r7 << 4);
    r1 = 0;
    r0 = t1;
    r2 = t2;
    if ((s32)t1 < (s32)t2) {
        *G<u32>(r6 + 0x50) = r0 + 1;
        r0 = r0 + 1;
        r1 = 1;
    }
    t3 = *G<u32>(r6 + 0x30);
    t4 = *G<u32>(r6 + 0x2c);
    r0 = t3;
    r2 = t4;
    if ((s32)t3 >= (s32)t4) {
        if (r1 != 0) goto L_3bb0f4;
        goto L_3bb1cc;
    }
    *G<u32>(r6 + 0x30) = r0 + 1;
    t5 = *G<u32>(r6 + 0x2c);
    cnd_3bb0d4 = (s32)(r0 + 1) < (s32)t5;
    r0 = r0 + 1;
    r1 = t5;
    if (!(cnd_3bb0d4)) {
        t6 = (u32)sub_27E8F4(r8, r7 & 0xff, 0, r3);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3bb0f4:
    t7 = *G<u32>(r6 + 0x4c);
    t8 = *G<u32>(r6 + 0x50);
    if ((s32)t8 >= (s32)t7) { t9 = *G<float>(r6 + 0x48); }
    r1 = t7;
    r0 = r6 + 0x44;
    r2 = t8;
    f2 = (((s32)t8 >= (s32)t7) ? t9 : f2);
    if ((s32)t8 < (s32)t7) {
        t10 = *G<float>(r0 + 4);
        t11 = *G<float>(r0);
        f2 = (((t10 - t11) * (float)(s32)r2) / (float)(s32)r1) + t11;
        f3 = (t10 - t11) * (float)(s32)r2;
        f0 = t11;
        f1 = (float)(s32)r1;
    }
    f1 = f17;
    f0 = ((f2 > f17) ? f17 : f16);
    if (!(f2 > f17)) {
        f0 = fselect(!(f2 < f0), f2, f0);
    }
    t12 = *G<u32>(r6 + 0x2c);
    t13 = *G<u32>(r6 + 0x30);
    if ((s32)t13 >= (s32)t12) { t14 = *G<float>(r6 + 0x28); }
    f2 = f17;
    r1 = t12;
    r0 = r6 + 0x24;
    r2 = t13;
    f3 = f0 * f17;
    f0 = (((s32)t13 >= (s32)t12) ? t14 : f0);
    if ((s32)t13 < (s32)t12) {
        t15 = *G<float>(r0 + 4);
        t16 = *G<float>(r0);
        f2 = (float)(s32)r1;
        f5 = (t15 - t16) * (float)(s32)r2;
        f0 = (((t15 - t16) * (float)(s32)r2) / (float)(s32)r1) + t16;
        f4 = ((t15 - t16) * (float)(s32)r2) / (float)(s32)r1;
        f6 = (float)(s32)r2;
    }
    cnd_3bb1a0 = f0 > f1;
    f2 = f16;
    f0 = fselect((f0 > f1), f1, f0);
    if (!(cnd_3bb1a0)) {
        f0 = fselect((f0 < f2), f2, f0);
    }
    t17 = (u32)sub_27E8E4((u32)(s32)(s8)r7, 0, 0, 0, f0 * f3);
    r0 = t17;
    f0 = f0 * f3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_3bb1cc:
    r4 = 0;
L_3bb1d0:
    t18 = *G<u32>((r6 + (r4 << 3)) + 0x2a0);
    r5 = (r6 + (r4 << 3)) + 0x2a0;
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u8>(r5 + 4);
        r1 = t19;
        if (t19 == 2) {
            if (r4 != 0) {
                if (r4 != 1) goto L_3bb228;
            } else {
                t20 = (u32)sub_3795E8(r0);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                goto L_3bb21c;
            }
            t21 = (u32)sub_379A4C(r0);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        L_3bb21c:
            if (r0 == 0) { *G<u32>(r5) = r9; }
            if (r0 == 0) { *G<u8>(r5 + 4) = r9; }
        }
    }
L_3bb228:
    cnd_3bb228 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_3bb228) goto L_3bb1d0;
    cnd_3bb234 = (s32)(r7 + 1) < (s32)2;
    r7 = r7 + 1;
    if (cnd_3bb234) goto L_3bb094;
    t22 = *G<u32>(r8 + 0x10);
    t23 = *G<u32>(r8 + 0xc);
    if ((s32)t23 > (s32)t22) { *G<u32>(r8 + 0x10) = (((s32)t23 > (s32)t22) ? (t22 + 1) : t22); }
    r0 = (((s32)t23 > (s32)t22) ? (t22 + 1) : t22);
    r1 = t23;
    if ((s32)t23 > (s32)t22) {
        t24 = (u32)sub_280C84(0, r1, r2, r3);
        t26 = (u32)sub_28011C(t24, 0x40);
        r0 = t26;
        r1 = 0x40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r8 + 0x20);
    t28 = *G<u32>(r8 + 0x1c);
    if ((s32)t27 < (s32)t28) { *G<u32>(r8 + 0x20) = (((s32)t27 < (s32)t28) ? (t27 + 1) : t27); }
    r0 = (((s32)t27 < (s32)t28) ? (t27 + 1) : t27);
    r1 = t28;
    if ((s32)t27 < (s32)t28) {
        t29 = (u32)sub_280C84(0, r1, r2, r3);
        t31 = (u32)sub_28011C(t29, 0x40);
        r0 = t31;
        r1 = 0x40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u32>(r8 + 0x20);
    t33 = *G<u32>(r8 + 0x1c);
    if ((s32)t32 >= (s32)t33) { t34 = *G<float>(r8 + 0x18); }
    r0 = t32;
    r1 = t33;
    f0 = (((s32)t32 >= (s32)t33) ? t34 : f0);
    if ((s32)t32 < (s32)t33) {
        t35 = *G<float>(r8 + 0x18);
        t36 = *G<float>(r8 + 0x14);
        f2 = ((t35 - t36) * (float)(s32)r0) / (float)(s32)r1;
        f3 = (t35 - t36) * (float)(s32)r0;
        f0 = (((t35 - t36) * (float)(s32)r0) / (float)(s32)r1) + t36;
        f1 = (float)(s32)r1;
    }
    cnd_3bb2cc = (f0 * f17) > f17;
    f1 = f17;
    f2 = f0 * f17;
    f0 = (((f0 * f17) > f17) ? f17 : f16);
    if (!(cnd_3bb2cc)) {
        f0 = fselect(!(f2 < f0), f2, f0);
    }
    return sub_37B34C(0, 0, 0, 0, f0);
}

// 0x3bb308: machine-generated draft
// not decompiled yet: sub_27E8F4, sub_27EA34
GFUNC(0x3bb308, u32, sub_3BB308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_3bb324{};
    t1 = *G<u8>(r0);
    r6 = r0;
    r7 = ((t1 != 0) ? ((t1 != 0) ? 0 : r4) : r7);
    r0 = t1;
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_3bb324:
        t2 = (u32)sub_27E8F4(r6, r4 & 0xff, 0, r3);
        t3 = *G<u32>((r6 + (r4 << 2)) + 0x7c);
        t5 = (u32)sub_27EA34((u32)(s32)(s8)r4, t3, *G<u32>((r6 + (r4 << 2)) + 0x284));
        *G<u32>((r6 + (r4 << 2)) + 0x7c) = r7;
        *G<u32>((r6 + (r4 << 2)) + 0x284) = r7;
        cnd_3bb324 = (s32)(r4 + 1) < (s32)2;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 2);
        r4 = r4 + 1;
        if (cnd_3bb324) goto L_3bb324;
        *G<u8>(r6) = r7;
    }
    return r0;
}

// 0x3bb360: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x3bb360, u32, sub_3BB360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3bb430{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 1;
    *G<u8>(r0 + 2) = 2;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x24, 0x47b060, 0x10, 2);
    t2 = (u32)sub_31F1A0(t1 + 0x20, 0x47b060, 0x10, 2);
    t3 = (u32)sub_31F1A0(t2 + 0x20, 0x47a66c, 0xc, 2);
    t4 = (u32)sub_31F1A0(t3 + 0x22c, 0x14a490, 8, 2);
    t5 = (u32)sub_31F1A0(t4 + 0x10, 0x3bafa8, 8, 4);
    *G<float>(t5 - 0x29c) = 1.0f;
    *G<float>(t5 - 0x298) = 1.0f;
    *G<u32>(t5 - 0x294) = 0;
    *G<u32>(t5 - 0x290) = 0;
    *G<float>(t5 - 0x28c) = 1.0f;
    *G<float>(t5 - 0x288) = 1.0f;
    *G<u32>(t5 - 0x284) = 0;
    *G<u32>(t5 - 0x280) = 0;
    r4 = 0;
    r2 = 0;
    r1 = 0;
    f0 = 1.0f;
    r3 = 0;
    r0 = t5 - 0x2a0;
    r14 = 0;
L_3bb430:
    *G<float>((r0 + (r1 << 4)) + 0x24) = f0;
    *G<float>((r0 + (r1 << 4)) + 0x28) = f0;
    *G<u32>((r0 + (r1 << 4)) + 0x2c) = r4;
    *G<u32>((r0 + (r1 << 4)) + 0x30) = r4;
    *G<float>((r0 + (r1 << 4)) + 0x44) = f0;
    *G<float>((r0 + (r1 << 4)) + 0x48) = f0;
    *G<u32>((r0 + (r1 << 4)) + 0x4c) = r4;
    *G<u32>((r0 + (r1 << 4)) + 0x50) = r4;
    *G<u32>((r0 + (r1 << 2)) + 0x7c) = r4;
    *G<u32>((r0 + (r1 << 2)) + 0x284) = r4;
    *G<u32>((r0 + (r1 << 3)) + 0x290) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x294) = 0;
    cnd_3bb430 = (s32)(r1 + 1) < (s32)2;
    r2 = (r0 + (r1 << 4)) + 0x44;
    r7 = (r0 + (r1 << 4)) + 0x24;
    r5 = r0 + (r1 << 2);
    r6 = (r0 + (r1 << 3)) + 0x290;
    r3 = 0;
    r12 = 0;
    r1 = r1 + 1;
    if (cnd_3bb430) goto L_3bb430;
    return r0;
}

// 0x3bb4a4: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x3bb4a4, u32, sub_3BB4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0 + 0x64, 0x392b44, 0xc, 2);
    return r0;
}

// 0x3bb4cc: machine-generated draft
// not decompiled yet: sub_27E870, sub_27EA74
GFUNC(0x3bb4cc, u32, sub_3BB4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_27E870(r0, 0, r2, r3);
    *G<u8>(r0 + 0x5d) = 0;
    *G<float>(r0 + 0x60) = 1.0f;
    *G<u8>(r0 + 0x5e) = 0x40;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x6c) = 0xffffffff;
    *G<u32>(r0 + 0x68) = 0;
    *G<float>(r0 + 0x88) = 1.0f;
    *G<u8>(r0 + 0x91) = 0x40;
    *G<u8>(r0 + 0x92) = 0;
    *G<u8>(r0 + 0x94) = 0;
    *G<u8>(r0 + 0x95) = 0;
    *G<u8>(r0 + 0x93) = 0x7f;
    t2 = (u32)sub_27EA74(r0 + 0x78);
    *G<u8>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x98) = 0;
    return t2;
}

// 0x3bb534: machine-generated draft
// not decompiled yet: sub_27EAA0, sub_27EAE4, sub_27EB04, sub_27EB7C, sub_27EC50, sub_27FAEC, sub_316C94, sub_3B569C, sub_3BE380, sub_3BE684, sub_417234, sub_418158
GFUNC(0x3bb534, u32, sub_3BB534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t20{}, t22{}, t24{}, t26{}, t29{}, t3{}, t31{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{};
    u64 t9{};
    float t16{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0x5e);
    t3 = (u32)sub_3B569C(fr + 0x78, *G<u32>(r0 + 0x68));
    t4 = (u32)sub_417234(fr + 0x78, fr + 0, 0, 0);
    r4 = r0;
    r1 = 0;
    r5 = t1 + 0x40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u8>(r4 + 0x70);
        if (t5 == 0) { t6 = *G<u32>(r4 + 0x74); }
        r0 = t5;
        r6 = ((t5 == 0) ? t6 : 0);
        if (t5 != 0) {
            if (r0 == 1) {
                t7 = *G<u32>(r4 + 0x74);
                t9 = (u64)(s64)(s32)t7 * (s64)(s32)*G<u32>(fr + 8);
                t10 = (u32)sub_316C94((u32)t9, (u32)(t9 >> 32), 0x3e8, 0);
                t11 = xr.r1;
                t12 = xr.r2;
                r0 = t10;
                r1 = t11;
                r2 = t12;
                r3 = 0;
                r14 = 0;
                r6 = t10;
            }
        }
        t13 = *G<u32>(fr + 0x10);
        r0 = t13;
        if (t13 < r6) goto L_3bb67c;
        t14 = *G<u32>(fr + 4);
        t15 = (u32)sub_3BE380((((s32)t14 > (s32)2) ? 2 : t14), r5, 0x3bb85c, r4);
        t16 = xr.s0;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        r5 = t15;
        if (t15 == 0) goto L_3bb67c;
        t18 = (u32)sub_27FAEC(fr + 0x78, *G<u32>(r4 + 0x64));
        t20 = (u32)sub_418158(fr + 0x78, r4 + 0x88, *G<u32>(r4 + 0x6c));
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            t22 = (u32)sub_27EB7C(r5 + 0x90, *G<u8>(r4 + 0x8c));
            t24 = (u32)sub_27EAE4(r5 + 0x90, *G<u8>(r4 + 0x8f));
            t26 = (u32)sub_27EB04(r5 + 0x90, *G<u8>(r4 + 0x8d), 0, 0, f0);
            *G<u8>(r5 + 0xa8) = *G<u8>(r4 + 0x8e);
            t29 = (u32)sub_27EC50(r5 + 0x90, *G<u8>(r4 + 0x90), 0, 0, 0.0f);
            *G<u8>(r5 + 0xc9) = *G<u8>(r4 + 0x5d);
            t31 = (u32)(s32)*G<s8>(r4 + 0x2e);
            t33 = (u32)sub_27EAA0(*G<u32>(r5 + 0x134), t31);
            t34 = (u32)sub_3BE684(r5, fr + 0, 0xffffffff, r6);
            *G<u32>(r4 + 0x98) = r5;
            *G<u8>(r4 + 0x5c) = 1;
            r1 = 0;
            r0 = 1;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    return r0;
L_3bb67c:
    return 0;
}

// 0x3bb68c: machine-generated draft
// not decompiled yet: sub_3BE420
GFUNC(0x3bb68c, u32, sub_3BB68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t21{}, t23{}, t30{}, t32{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t7{};
    float t11{}, t12{}, t15{}, t16{}, t19{}, t20{}, t3{}, t35{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_3bb778{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x98);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0x91);
        t3 = *G<float>(r6 + 0x18);
        t4 = *G<float>(r6 + 0x88);
        t5 = ((t2 > 1) ? (((t2 <= 1) ? (t2 - 0x3f) : t2) - 0x40) : ((t2 <= 1) ? (t2 - 0x3f) : t2));
        t6 = *G<float>(r6 + 0x60);
        t7 = *G<u8>(r6 + 0x92);
        t8 = *G<float>(r6 + 0x14);
        t9 = *G<float>(r6 + 0x1c);
        r0 = t7;
        f3 = t9;
        f4 = t6;
        f16 = t4 * t3;
        f21 = 0.0f;
        f2 = 0.01587301678955555f;
        f0 = t6 * (0.0f + (float)(s32)t5 * 0.01587301678955555f);
        f23 = t8;
        f1 = 1.0f;
        f17 = t9 + (t6 * (0.0f + (float)(s32)t5 * 0.01587301678955555f));
        if (t7 <= 0x3f) {
            f3 = (float)r0;
            f0 = f21 + (float)r0 * f2;
        } else {
            f2 = (float)(r0 + 1);
            f0 = f21 + (float)(r0 + 1) * 0.015625f;
            f3 = 0.015625f;
            r0 = r0 + 1;
        }
        t10 = *G<u8>(r6 + 0x93);
        t11 = *G<float>(r6 + 0x20);
        t12 = *G<float>(r6 + 0x30);
        t13 = *G<u8>(r6 + 0x94);
        t14 = *G<u8>(r6 + 0x2c);
        t15 = *G<float>(r6 + 0x24);
        t16 = *G<float>(r6 + 0x28);
        *G<u8>(fr + 0) = t13;
        t17 = *G<u8>(r6 + 0x95);
        *G<u8>(fr + 1) = t17;
        r0 = t17;
        f4 = t11;
        f22 = 0.007874015718698502f;
        f2 = u2f(t10);
        f3 = t12;
        r9 = t14;
        f24 = t15;
        f20 = t16;
        f18 = t11 + f0;
        r4 = 0;
        r7 = fr + 8;
        r8 = fr + 0;
        f19 = t12 + ((float)t10 * 0.007874015718698502f - f1);
        f0 = (float)t10;
        f1 = (float)t10 * 0.007874015718698502f - f1;
    L_3bb778:
        *G<float>(r7 + (r4 << 2)) = f21 + (float)*G<u8>(r8 + r4) * f22;
        t19 = subf_27EC00(r6, r4 & 0xff);
        t20 = *G<float>(r7 + (r4 << 2));
        *G<float>(r7 + (r4 << 2)) = t19 + t20;
        cnd_3bb778 = (s32)(r4 + 1) < (s32)2;
        r0 = 0;
        r5 = r7 + (r4 << 2);
        r1 = r4 & 0xff;
        f0 = t19 + t20;
        f1 = t20;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3bb778) goto L_3bb778;
        t21 = *G<u32>(r6 + 0x98);
        *G<u8>(t21 + 0x124) = *G<u8>(r6 + 0x34);
        t23 = *G<u32>(r6 + 0x98);
        *G<u8>(t23 + 0x125) = *G<u8>(r6 + 0x35);
        *G<float>(*G<u32>(r6 + 0x98) + 0xcc) = f23;
        *G<float>(*G<u32>(r6 + 0x98) + 0xd0) = f16;
        *G<float>(*G<u32>(r6 + 0x98) + 0xd4) = f17;
        *G<float>(*G<u32>(r6 + 0x98) + 0xdc) = f24;
        t30 = (u32)sub_3BE420(*G<u32>(r6 + 0x98), r9, 0, 0, f20);
        *G<float>(*G<u32>(r6 + 0x98) + 0xe4) = f19;
        t32 = *G<u32>(r6 + 0x98);
        *G<float>(t32 + 0xe8) = *G<float>(fr + 8);
        t34 = *G<u32>(r6 + 0x98);
        t35 = *G<float>(fr + 0xc);
        *G<float>(t34 + 0xec) = t35;
        *G<float>(*G<u32>(r6 + 0x98) + 0xd8) = f18;
        t37 = *G<u32>(r6 + 0x98);
        t38 = *G<u32>(r6 + 0x78);
        t39 = *G<u32>(r6 + 0x7c);
        t40 = *G<u32>(r6 + 0x80);
        t41 = *G<u32>(r6 + 0x84);
        *G<u32>(t37 + 0xac) = t38;
        *G<u32>(t37 + 0xb0) = t39;
        *G<u32>(t37 + 0xb4) = t40;
        *G<u32>(t37 + 0xb8) = t41;
        r0 = t37 + 0xac;
        r1 = t38;
        f0 = t35;
        r14 = 0;
        r6 = r6 + 0x78;
        r2 = t39;
        r3 = t40;
        r12 = t41;
    }
    return r0;
}

// 0x3bb85c: machine-generated draft
// not decompiled yet: sub_27EFE0
GFUNC(0x3bb85c, u32, sub_3BB85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 2) { t1 = (u32)sub_27EFE0(r0); }
    *G<u32>(r2 + 0x98) = 0;
    return 0;
}

// 0x3bb878: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_31209C
GFUNC(0x3bb878, u32, sub_3BB878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u8>(r0 + 0xd);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t4 = (u32)sub_31209C(t2, r4 + 0x50);
        *G<u8>(r4 + 0xd) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3bb8a4: machine-generated draft
// not decompiled yet: sub_27EFC0
GFUNC(0x3bb8a4, u32, sub_3BB8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_3bb8a4{};
    *G<u8>(r0 + 0xe) = r1;
    t1 = *G<u32>(r0 + 0x98);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0xc6); }
    cnd_3bb8a4 = (t1 == 0) || (((t1 != 0) ? t2 : r2) == 0);
    r0 = t1;
    r2 = ((t1 != 0) ? t2 : r2);
    if (!(cnd_3bb8a4)) {
        t3 = *G<u8>(r0 + 0xc5);
        r2 = ((t3 != 0) ? 1 : t3);
        if (((t3 != 0) ? 1 : t3) != r1) {
            *G<u8>(r0 + 0xc5) = r1;
            return sub_27EFC0(*G<u32>(r0 + 0x134), r1);
        }
    }
    return r0;
}

// 0x3bb8e0: machine-generated draft
// not decompiled yet: sub_27E85C, sub_2CD4D0
GFUNC(0x3bb8e0, u32, sub_3BB8E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t3 = (u32)sub_27E85C(t1, r0 + 0x50);
    *G<u8>(r0 + 0xd) = 1;
    return 1;
}

// 0x3bb900: machine-generated draft
// not decompiled yet: sub_280170, sub_280180, sub_2CD4D0, sub_31209C
GFUNC(0x3bb900, u32, sub_3BB900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t3{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u8>(r0 + 0xc);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<float>(fr + 0x24);
    if (t1 != 0) { t4 = *G<u8>(r0 + 0xd); }
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r5 = t2;
    f16 = t3;
    r0 = ((t1 != 0) ? t4 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t4 : t1) == 0))) {
        t5 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t7 = (u32)sub_31209C(t5, r4 + 0x50);
        *G<u8>(r4 + 0xd) = 0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x64) = r6;
    *G<u32>(r4 + 0x68) = r7;
    *G<u32>(r4 + 0x6c) = r8;
    *G<u8>(r4 + 0x70) = r5;
    *G<float>(r4 + 0x74) = f16;
    t8 = (u32)sub_280180(0, r1, r2, r3);
    t10 = (u32)sub_280170(t8, r4 + 0x44);
    *G<u8>(r4 + 0xc) = 1;
    return 1;
}

// 0x3bb978: machine-generated draft
// not decompiled yet: sub_27EC0C, sub_27EFE0, sub_280168, sub_280180, sub_31EAE0, sub_3BB68C
GFUNC(0x3bb978, u32, sub_3BB978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_280180(0, r1, r2, r3);
        t4 = (u32)sub_280168(t2, r4 + 0x44);
        *G<u8>(r4 + 0xc) = r5;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x98);
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r0 + 0xc6);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_3BB68C(r4);
            t9 = (u32)sub_27EC0C(*G<u32>(r4 + 0x98), 0, 0, 0);
            t10 = *G<u32>(r4 + 0x98);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_3bb9e0;
        }
        t12 = (u32)sub_27EFE0(*G<u32>(r4 + 0x98));
        r0 = t12;
        r1 = 0;
        r14 = 0;
    }
L_3bb9e0:
    *G<u32>(r4 + 0x98) = r5;
    return sub_31EAE0(r4, 0, 0, r3);
}

// 0x3bb9f0: machine-generated draft
// not decompiled yet: sub_27E7C8, sub_27EA74
GFUNC(0x3bb9f0, u32, sub_3BB9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_27E7C8(r0, 0, 0, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1 + 0x44) = 0x4d0edc;
    *G<u32>(t1 + 0x50) = 0x4d0ef0;
    *G<u32>(t1) = 0x4d0eac;
    *G<u32>(t1 + 0x58) = 0;
    t2 = (u32)sub_27EA74(t1 + 0x78);
    *G<u8>(t1 + 0x8c) = 0;
    *G<u8>(t1 + 0x8d) = 0;
    *G<u8>(t1 + 0x8e) = 0;
    *G<u8>(t1 + 0x8f) = 0;
    *G<u8>(t1 + 0x90) = 0;
    return t1;
}

// 0x3bba54: machine-generated draft
GFUNC(0x3bba54, u32, sub_3BBA54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x28) = f0;
    *G<u8>(r0 + 0x2c) = r1;
    return r0;
}

// 0x3bba60: machine-generated draft
GFUNC(0x3bba60, u32, sub_3BBA60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>((r0 + (r1 << 2)) + 0x38) = f0;
    return r0 + (r1 << 2);
}

// 0x3bba6c: machine-generated draft
// not decompiled yet: sub_3BA8EC
GFUNC(0x3bba6c, u32, sub_3BBA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3BA8EC(r0);
    *G<u32>(t1) = 0x4d0f30;
    return t1;
}

// 0x3bba84: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x3bba84, u32, sub_3BBA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r3 == 0) return r0;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r0) = r1;
    t1 = (u32)sub_3227A0(r2, r3);
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 8) = t1 & 0xffffffe0;
    *G<u32>(r0 + 0x10) = 0;
    return 0;
}

// 0x3bbac8: machine-generated draft
GFUNC(0x3bbac8, u32, sub_3BBAC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_3bbb1c{}, cnd_3bbb30{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    r1 = t1;
    r2 = t2;
    if ((s32)t1 > (s32)t2) {
        t3 = (u32)((s32)(((r1 + 7) & 0xfffffff8) + ((u32)((s32)((r1 + 7) & 0xfffffff8) >> 0x1f) >> 0x1d)) >> 3);
        r12 = 0;
        r2 = (u32)((s32)((r1 + 7) & 0xfffffff8) >> 0x1f);
        r4 = t3;
        r1 = ((r1 + 7) & 0xfffffff8) + ((u32)((s32)((r1 + 7) & 0xfffffff8) >> 0x1f) >> 0x1d);
        if ((s32)t3 > (s32)0) {
        L_3bbafc:
            t4 = *G<u8>((r0 + r12) + 0x14);
            r1 = ((t4 != 0xff) ? 1 : (r0 + r12));
            r3 = t4;
            r2 = ((t4 != 0xff) ? 0 : r2);
            if (t4 != 0xff) {
            L_3bbb14:
                if ((r3 & r1) == 0) goto L_3bbb48;
                cnd_3bbb1c = (s32)(r2 + 1) < (s32)8;
                r1 = (r1 << 0x19) >> 0x18;
                r2 = r2 + 1;
                if (cnd_3bbb1c) goto L_3bbb14;
            }
            cnd_3bbb30 = (s32)(r12 + 1) < (s32)r4;
            r12 = r12 + 1;
            if (cnd_3bbb30) goto L_3bbafc;
        }
    }
    return 0;
L_3bbb48:
    *G<u8>((r0 + r12) + 0x14) = r1 | *G<u8>((r0 + r12) + 0x14);
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    t7 = *G<u32>(r0 + 8);
    return (t7 * (r2 + (r12 << 3))) + *G<u32>(r0);
}

// 0x3bbb7c: machine-generated draft
GFUNC(0x3bbb7c, u32, sub_3BBB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}
