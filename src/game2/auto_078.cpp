// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x33a3a8: machine-generated draft
// not decompiled yet: sub_2A38A8
GFUNC(0x33a3a8, u32, sub_33A3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2A38A8(r0, r1, 0, r3);
    *G<u8>(*G<u32>(*G<u32>(r0 + 0x34)) + t1) = 1;
    return t1;
}

// 0x33a3c8: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF778, sub_2FF77C, sub_322234
GFUNC(0x33a3c8, u32, sub_33A3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_33a428{}, cnd_33a448{};
    *G<u32>(r0) = 0x4cde30;
    t1 = (u32)sub_2A3E98(r0 + 4, 0x20000000, 0, r3);
    t2 = (u32)sub_2FF778(4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t2 != 0) { *G<u32>(t2) = 0; }
    *G<u32>(t1 + 0x30) = ((t2 == 0) ? 0 : t2);
    *G<u16>(t1 + 0x3c) = r1;
    t3 = (u32)sub_2FF77C(r1 + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3) = r1;
    *G<u32>(*G<u32>(t1 + 0x30)) = t3 + 4;
    t5 = *G<u16>(t1 + 0x3c);
    r5 = r1;
    r0 = t5;
    r2 = t3 + 4;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 4;
    r6 = 0;
    r1 = 0;
    if (t5 != 0) {
        if ((r0 & 1) == 1) { *G<u8>(r2) = r6; }
        t6 = *G<u16>(r4 + 0x40);
        cnd_33a428 = (s32)t6 <= (s32)(r0 & 1);
        r2 = t6;
        r1 = (((r0 & 1) == 1) ? 1 : 0);
        r0 = r0 & 1;
        if (!(cnd_33a428)) {
        L_33a448:
            *G<u8>(*G<u32>(*G<u32>(r4 + 0x34)) + r1) = r6;
            *G<u8>(*G<u32>(*G<u32>(r4 + 0x34)) + (r1 + 1)) = r6;
            t11 = *G<u16>(r4 + 0x40);
            cnd_33a448 = (s32)t11 > (s32)(r0 + 2);
            r2 = t11;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_33a448) goto L_33a448;
        }
    }
    t12 = *G<u16>(r4 + 0x40);
    t13 = (u32)sub_2FF77C(4 + (t12 << 2), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t13) = t12;
    *G<u32>(r4 + 0x38) = t13 + 4;
    t15 = (u32)sub_322234(t13 + 4, *G<u16>(r4 + 0x40) << 2);
    *G<u32>(r4 + 0x3c) = r6;
    return r4;
}

// 0x33a4b4: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CCC, sub_305CD0
GFUNC(0x33a4b4, u32, sub_33A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t2{}, t6{}, t9{};
    *G<u32>(r0) = 0x4cde30;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 0x38) - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_305CD0(*G<u32>(*G<u32>(r0 + 0x34)) - 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_305CCC(*G<u32>(r0 + 0x34), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A5ADC(r0 + 4);
    return t10 - 4;
}

// 0x33a4fc: machine-generated draft
// not decompiled yet: sub_2A5018, sub_2A5078, sub_2A50EC, sub_2A5118, sub_2A512C, sub_31F33C, sub_3216CC, sub_322234
GFUNC(0x33a4fc, u32, sub_33A4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_33a590{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_2A5018(r0 + 0xc);
    t2 = (u32)sub_2A5078(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r6 = t1;
    r5 = t2;
    r0 = t2;
    if ((s32)t2 > (s32)0x40) {
        t3 = (u32)sub_2A512C(fr + 0);
        t4 = (u32)sub_2A5118(fr + 0, r6, r5, 0, f0, f1);
        t5 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x10;
        r6 = fr + 0x58;
    }
    t6 = (u32)sub_322234(r4 + 0x28, 0x41);
    t8 = (u32)sub_31F33C(r4 + 0x69, 0x41);
    t9 = (u32)sub_3216CC(r4 + 0x28, r6, r5, 0);
    t11 = (u32)sub_3216CC(r4 + 0x69, r6, r5, 0);
    t12 = xr.r1;
    r1 = t12;
    r0 = 0;
    r2 = 0x40;
    r3 = 0;
    r14 = 0;
L_33a590:
    t13 = *G<u8>((r4 + r0) + 0x28);
    t14 = *G<u8>((r4 + r0) + 0x69);
    *G<u8>((r4 + r0) + 0x28) = t13 ^ 0x36;
    *G<u8>((r4 + r0) + 0x69) = t14 ^ 0x5c;
    cnd_33a590 = r2 != 1;
    r1 = r4 + r0;
    r2 = r2 - 1;
    r3 = t13 ^ 0x36;
    r12 = t14 ^ 0x5c;
    r0 = r0 + 1;
    if (cnd_33a590) goto L_33a590;
    return r0;
}

// 0x33a5c0: machine-generated draft
// not decompiled yet: sub_2A50EC, sub_2A5118, sub_2A512C, sub_2A7BD4
GFUNC(0x33a5c0, u32, sub_33A5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_2A512C(fr + 0);
    t2 = (u32)sub_2A5118(fr + 0, r0 + 0x28, 0x40, 0, f0, f1);
    t3 = *G<u32>(r1 + 8);
    t5 = (u32)sub_2A5118(fr + 0, t3, *G<u32>(r1 + 0xc), 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A512C(fr + 0x6c);
    t8 = (u32)sub_2A5118(fr + 0x6c, r0 + 0x69, 0x40, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A5118(fr + 0x6c, fr + 0x58, 0x10, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A50EC(fr + 0x6c, 0, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2A7BD4(r2, fr + 0xc4, 0x10, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x33a654: machine-generated draft
GFUNC(0x33a654, u32, sub_33A654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x10;
}

// 0x33a65c: machine-generated draft
// not decompiled yet: sub_2A50EC, sub_2A5118, sub_2A512C
GFUNC(0x33a65c, u32, sub_33A65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33a65c{}, cnd_33a698{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = (u32)sub_2A512C(fr + 0x6c);
    t2 = (u32)sub_2A5118(fr + 0x6c, r0 + 0x28, 0x40, 0, f0, f1);
    cnd_33a65c = (s32)r3 <= (s32)0;
    r8 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r14 = 0;
    r4 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_33a65c)) {
    L_33a698:
        t3 = *G<u32>(r7 + (r4 << 2));
        t5 = (u32)sub_2A5118(fr + 0x6c, *G<u32>(r6 + (r4 << 2)), t3, 0, f0, f1);
        cnd_33a698 = (s32)r5 > (s32)(r4 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_33a698) goto L_33a698;
    }
    t6 = (u32)sub_2A50EC(fr + 0x6c, 0, 0, 0, f0, f1);
    t7 = (u32)sub_2A512C(fr + 0);
    t8 = (u32)sub_2A5118(fr + 0, r8 + 0x69, 0x40, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A5118(fr + 0, fr + 0xc4, 0x10, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2A50EC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    return *G<u32>(fr + 0x58);
}

// 0x33a700: machine-generated draft
// not decompiled yet: sub_2A3888, sub_305CCC
GFUNC(0x33a700, u32, sub_33A700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3888(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33a710: machine-generated draft
// not decompiled yet: sub_2A3480, sub_2A355C, sub_2A35D8, sub_2A3664, sub_2A368C, sub_2A3854, sub_2A3E1C, sub_2A3E24, sub_2A4FF0, sub_2A5030, sub_2A5628, sub_2A580C, sub_2A7838, sub_3714F0, sub_371708
GFUNC(0x33a710, u32, sub_33A710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    float t26{}, t27{}, t28{}, t29{}, t37{}, t38{}, t39{}, t40{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x58);
    r4 = r0;
    r7 = 1;
    r9 = 0x5d4c40;
    r6 = 0x10001;
    r5 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x80);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2A3854(fr + 0x24);
            t4 = *G<u32>(r4 + 0x80);
            t6 = (u32)sub_3714F0(t4, *G<u32>(r4 + 0x5c), r4 + 0x64, fr + 0x24, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t6 != 0) {
                t7 = *G<u32>(r9 + 0x14);
                t8 = *G<u32>(r4 + 0x34);
                if (t7 != 0) { t9 = *G<u32>(t7 + 0xc); }
                t11 = (u32)sub_2A5628(*G<u32>(((t7 != 0) ? t9 : r5) + 0xc), t8);
                r0 = t11;
                r1 = t8;
                r8 = fr + 0x24;
                r5 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 != 0) {
                    t13 = (u32)sub_2A368C(*G<u32>(r4 + 0x60), r8, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<u32>(fr + 0x44) = r6;
                    t14 = (u32)sub_2A7838(fr + 0x38, fr + 0x44);
                    *G<u32>(fr + 4) = r7;
                    *G<u32>(fr + 0) = *G<u32>(t14 + 8);
                    t16 = *G<u32>(t14);
                    t18 = (u32)sub_2A580C(r5, 2, t16, *G<u32>(t14 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t20 = (u32)sub_2A3664(fr + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                return t20;
            }
            t21 = (u32)sub_2A3664(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t22 = *G<u32>(r4 + 0x38);
    t25 = vcallx(t22, 6, *G<u32>(*G<u32>(t22) + 0x18), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    t30 = (u32)sub_2A5030(fr + 8, t25, 0, 0, t26, t27, 0, 0, t28, t29);
    t31 = *G<u32>(r4 + 0x58);
    t32 = *G<u32>(r4 + 0x5c);
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 < t32) {
    L_33a810:
        *G<u32>(fr + 0x14) = r5;
        t33 = *G<u32>(r4 + 0x38);
        t36 = vcallx(t33, 2, r4 + 0x3c, fr + 8, *G<u32>(*G<u32>(t33) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t40 = xr.s3;
        t39 = xr.s2;
        t38 = xr.s1;
        t37 = xr.s0;
        t41 = (u32)sub_2A35D8(r4 + 0x3c, fr + 8, 0, 0, t37, t38, 0, 0, t39, t40);
        *G<u32>(r4 + 0x58) = *G<u32>(r4 + 0x58) + 1;
        t43 = *G<u32>(r4 + 0x28);
        t44 = *G<u32>(r4 + 0x2c);
        *G<u32>(fr + 0) = t43;
        *G<u32>(fr + 4) = t44;
        t45 = (u32)sub_2A355C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t45;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 != 0) {
            t46 = *G<u32>(r4 + 0x58);
            if ((t46 & 0x3f) != 0) { t47 = *G<u32>(r4 + 0x5c); }
            t48 = (((t46 & 0x3f) != 0) ? ((((t46 & 0x3f) != 0) ? t47 : (t46 & 0x3f)) > t46) : ((t46 & 0x3f) > 0));
            r0 = t46;
            r1 = (((t46 & 0x3f) != 0) ? t47 : (t46 & 0x3f));
            if (t48 != 0) goto L_33a810;
        }
    }
    t49 = *G<u32>(r4 + 0x58);
    t50 = *G<u32>(r4 + 0x5c);
    r0 = t49;
    r1 = t50;
    if (t49 == t50) {
        t51 = *G<u32>(r4 + 0x44);
        t53 = (u32)sub_2A3480(fr + 0x24, t51, *G<u32>(r4 + 0x48), r3, f0, f1, 0, 0, f2, f3);
        t54 = *G<u32>(r9 + 0x14);
        t55 = *G<u32>(r4 + 0x34);
        if (t54 != 0) { t56 = *G<u32>(t54 + 0xc); }
        t58 = (u32)sub_2A5628(*G<u32>(((t54 != 0) ? t56 : r5) + 0xc), t55);
        r1 = t55;
        r0 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0x24;
        r5 = t58;
        if (t58 != 0) {
            t60 = (u32)sub_2A368C(*G<u32>(r4 + 0x60), r8, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x44) = r6;
            t61 = (u32)sub_2A7838(fr + 0x38, fr + 0x44);
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 0) = *G<u32>(t61 + 8);
            t63 = *G<u32>(t61);
            t65 = (u32)sub_2A580C(r5, 2, t63, *G<u32>(t61 + 4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t66 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t67 = *G<u32>(r4 + 0x80);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t67 != 0) {
            t69 = (u32)sub_371708(r0, *G<u32>(r4 + 0x5c), r4 + 0x64, fr + 0x24, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t69;
            r14 = 0;
        }
        t70 = (u32)sub_2A3664(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t71 = (u32)sub_2A3E24(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t71;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t72 = (u32)sub_2A4FF0(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t72;
}

// 0x33a950: machine-generated draft
// not decompiled yet: sub_2A35D8, sub_2A3D9C, sub_2A7B84
GFUNC(0x33a950, u32, sub_33A950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t2{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = (u32)sub_2A3D9C(r0, fr + 0);
    *G<u32>(t3) = 0x4cde68;
    *G<u32>(t3 + 0x34) = r1;
    *G<u32>(t3 + 0x38) = r2;
    t4 = (u32)sub_2A7B84(t3 + 0x3c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t4 + 0x1c) = 0;
    *G<float>(t4 + 0x20) = t1;
    *G<float>(t4 + 0x24) = t2;
    t5 = (u32)sub_2A7B84(t4 + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A35D8(t5 - 0x28, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 0x1c) = 0;
    t7 = (u32)sub_2A35D8(t5, r3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t5 - 0x34) = 0;
    return t5 - 0x64;
}

// 0x33a9e0: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_2A4FF0, sub_305CCC
GFUNC(0x33a9e0, u32, sub_33A9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x38);
    *G<u32>(r0) = 0x4cde68;
    r2 = 0x4cde68;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
    }
    t5 = (u32)sub_2A4FF0(r4 + 0x64, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2A4FF0(t5 - 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A3D8C(t6 - 0x3c);
    return sub_305CCC(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33aa3c: machine-generated draft
// not decompiled yet: sub_2A3E1C, sub_2A3E24, sub_2A5628, sub_2A580C, sub_2A7838, sub_411228
GFUNC(0x33aa3c, u32, sub_33AA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_411228(*G<u32>(r0 + 0x60));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_2A3E24(r4, 0x64, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    t3 = *G<u32>(r4 + 0x64);
    t4 = *G<u32>(0x5d4c54);
    if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
    t7 = (u32)sub_2A5628(*G<u32>(((t4 != 0) ? t5 : t4) + 0xc), t3);
    r0 = t7;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u32>(fr + 0x14) = 0x10001;
        t8 = (u32)sub_2A7838(fr + 8, fr + 0x14);
        *G<u32>(fr + 4) = 1;
        t9 = *G<u32>(fr + 0x10);
        t10 = *G<u32>(fr + 8);
        t11 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t9;
        t12 = (u32)sub_2A580C(r0, 2, t10, t11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r5 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t12;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33aae4: machine-generated draft
// not decompiled yet: sub_2A32EC, sub_2A332C, sub_2A3428
EXTRA_RESULTS(0x33aae4, 2)
GFUNC(0x33aae4, u32, sub_33AAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0x10);
    *G<u32>(t1) = 0x4cde98;
    t2 = (u32)sub_2A332C(t1 + 0x68, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 - 0x10) = 0x1000;
    *G<u32>(t2 - 0xc) = 0;
    *G<u32>(t2 - 8) = r2;
    *G<u32>(t2 - 4) = r1;
    t3 = *G<u32>(0x4b6c70);
    t4 = *G<u32>(0x4b6c74);
    *G<u32>(fr + 0xc) = 0x33ab58;
    *G<u32>(fr + 0) = 0x4ce5bc;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_2A32EC(t2 - 0x68, fr + 0, 0, t4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = xr.r1;
    return (xr.r1 = t6, t2 - 0x68);
}

// 0x33ab60: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A527C, sub_305CCC
GFUNC(0x33ab60, u32, sub_33AB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cde98;
    t1 = (u32)sub_2A527C(r0 + 0x68, 0x4cde98, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A32DC(t1 - 0x68);
    return sub_305CCC(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33ab84: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x33ab84, u32, sub_33AB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u32>(r0) = 0x4cdf1c;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 0;
    *G<u8>(r0 + 0x12) = 1;
    *G<u8>(r0 + 0x13) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 0;
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x1c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x33abf4: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x33abf4, u32, sub_33ABF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33abf8: machine-generated draft
GFUNC(0x33abf8, u32, sub_33ABF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x190;
}

// 0x33ac08: machine-generated draft
// not decompiled yet: sub_2A4C4C
GFUNC(0x33ac08, u32, sub_33AC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_2A4C4C(*G<u8>(r1 + 0x21) >> 4);
    t3 = *G<u8>(t2 + 0x94);
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0x7f);
        r0 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r4 + 0x3c);
            r1 = t5;
            if (t5 != 0) {
                t6 = *G<u16>(r4 + 0x22);
                r0 = t6;
                r2 = t6 & 0xf;
                if ((t6 & 0xf) == 2) {
                    if ((r0 & 0x20) != 0) {
                        return vcall(*G<u32>(r5 + 4), 5, r1, 0, r3);
                    }
                    return vcall(*G<u32>(r5 + 8), 5, r1, 0, r3);
                }
            }
        }
    }
    return r0;
}

// 0x33ac88: machine-generated draft
// not decompiled yet: sub_2A4C4C
GFUNC(0x33ac88, u32, sub_33AC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2A4C4C(r2);
    t2 = *G<u8>(t1 + 0x94);
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x7f);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(r4 + 0x3c);
            r1 = t4;
            if (t4 != 0) {
                t5 = *G<u16>(r4 + 0x22);
                r0 = t5;
                r2 = t5 & 0xf;
                if ((t5 & 0xf) == 2) {
                    if ((r0 & 0x20) != 0) {
                        return vcall(*G<u32>(r5), 3, r1, 0, r3);
                    }
                    return vcall(*G<u32>(r5 + 8), 3, r1, 0, r3);
                }
            }
        }
    }
    return r0;
}

// 0x33ad04: machine-generated draft
// not decompiled yet: sub_2A30F8, sub_2A31A4, sub_2A3854, sub_2FF778
GFUNC(0x33ad04, u32, sub_33AD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2A3854(r0 + 0xc);
    t2 = (u32)sub_2FF778(0x22c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t1 - 0xc;
    r3 = 0;
    r5 = ((t2 == 0) ? 0 : r5);
    if (t2 != 0) {
        t3 = (u32)sub_2A31A4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t3;
    }
    t4 = (u32)sub_2A30F8(r5, 0, 0, r3);
    *G<u32>(r4) = r5;
    t5 = (u32)sub_2FF778(0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t5 == 0) ? 0 : r5);
    if (t5 != 0) {
        t6 = (u32)sub_2A31A4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t6;
    }
    t7 = (u32)sub_2A30F8(r5, 0, 0, r3);
    *G<u32>(r4 + 4) = r5;
    t8 = (u32)sub_2FF778(0x22c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t8 == 0) ? 0 : r5);
    if (t8 != 0) {
        t9 = (u32)sub_2A31A4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
    }
    t10 = (u32)sub_2A30F8(r5, 1, 0, r3);
    *G<u32>(r4 + 8) = r5;
    return r4;
}

// 0x33ada0: machine-generated draft
// not decompiled yet: sub_2A3664
GFUNC(0x33ada0, u32, sub_33ADA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t13{}, t4{}, t5{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        f3 = t17;
    }
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t18;
        f1 = t19;
        f2 = t20;
        f3 = t21;
    }
    t9 = *G<u32>(r4 + 8);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t25 = xr.s3;
        t24 = xr.s2;
        t23 = xr.s1;
        t22 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t22;
        f1 = t23;
        f2 = t24;
        f3 = t25;
    }
    t13 = (u32)sub_2A3664(r4 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t13 - 0xc;
}

// 0x33ae00: machine-generated draft
// not decompiled yet: sub_2A28D0, sub_2A3068, sub_2A5158, sub_2A6FEC, sub_2A70BC, sub_2A72F4, sub_2A74F4, sub_2A7EA4, sub_2A7F4C, sub_2DA00C, sub_2FF77C, sub_305CD0, sub_33B0D0, sub_48C33C, sub_48CEF0
EXTRA_RESULTS(0x33ae00, 2)
GFUNC(0x33ae00, u32, sub_33AE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33ae5c{}, cnd_33aea8{}, cnd_33aed4{}, cnd_33aef0{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t2 = *G<u8>(*G<u32>(fr + 0x3c) + 4);
    r8 = r3;
    r10 = r1;
    r9 = r2;
    r0 = t2;
    if (t2 != 0) {
        r7 = 0;
        if (r8 > 0) {
        L_33ae30:
            t3 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_2A5158(fr + 0, *G<u32>(r9 + (r7 << 2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t6 = *G<u32>(t3 + 0x19c);
            t7 = *G<u32>(t6 + 4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t3 + 0x18c;
            r5 = t6;
            r11 = t5;
            r4 = t7;
            if (t7 != 0) {
            L_33ae5c:
                t8 = (u32)sub_2A6FEC(r4 + 0x10, r11, r2, r3, f0, f1);
                if (t8 == 0) { t9 = *G<u32>(r4 + 8); }
                if (t8 != 0) { t10 = *G<u32>(((t8 == 0) ? t9 : r4) + 0xc); }
                cnd_33ae5c = ((t8 != 0) ? t10 : ((t8 == 0) ? t9 : r4)) != 0;
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t8 == 0) ? r4 : r5);
                r4 = ((t8 != 0) ? t10 : ((t8 == 0) ? t9 : r4));
                if (cnd_33ae5c) goto L_33ae5c;
            }
            t11 = *G<u32>(r6 + 0x10);
            r0 = t11;
            if (r5 != t11) {
                t12 = (u32)sub_2A6FEC(r11, r5 + 0x10, r2, r3, f0, f1);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_33aea8;
            }
            r5 = *G<u32>(r6 + 0x10);
        L_33aea8:
            t14 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t15 = *G<u32>(t14 + 0x19c);
            t16 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_33aea8 = ((r5 != t15) ? 0 : ((r5 == t15) ? 1 : r4)) != 0;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((r5 != t15) ? 0 : ((r5 == t15) ? 1 : r4));
            if (cnd_33aea8) goto L_33afc8;
            cnd_33aed4 = (r7 + 1) < r8;
            r7 = r7 + 1;
            if (cnd_33aed4) goto L_33ae30;
        }
        r4 = 0;
        r11 = ((r8 > 0) ? 0 : r11);
        if (r8 > 0) {
        L_33aef0:
            t17 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_2A5158(fr + 0x30, *G<u32>(r9 + (r4 << 2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            t20 = (u32)sub_2A70BC(fr + 0x18, t19, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_2A3068(t20 + 8, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = (u32)sub_48C33C(fr + 0x10, t17 + 0x18c, t21 - 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = *G<u32>(fr + 0x10);
            t25 = (u32)sub_305CD0(*G<u32>(fr + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_2A74F4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_305CD0(*G<u32>(fr + 0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = (u32)sub_48CEF0(r10 + ((r4 + (r4 << 1)) << 2), t23 + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = (u32)sub_2A74F4(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_33aef0 = r8 > (r4 + 1);
            r0 = t32;
            r7 = r10 + ((r4 + (r4 << 1)) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 0x18;
            r5 = t23;
            r4 = r4 + 1;
            if (cnd_33aef0) goto L_33aef0;
        }
        return (xr.r1 = r1, 1);
    }
    t33 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t34 = *G<u32>(t33 + 0x19c);
    *G<u32>(fr + 0) = *G<u32>(t34 + 8);
    *G<u32>(fr + 4) = t34;
    t36 = (u32)sub_2A28D0(fr + 8, t33 + 0x18c, fr + 0, fr + 4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33afc8:
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r8;
    t37 = (u32)sub_2A7F4C(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t38 = (u32)sub_2FF77C(t37, 0, 0x10602, 0x4009b, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = t38;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0x10) = t37;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r8;
    t40 = (u32)sub_2A7EA4(*G<u32>(0x5b1ad0), 0, 0x10602, 0x4009b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t41 = xr.r1;
    r11 = 0x4009b;
    r7 = 0x5b1ad0;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t40 & 0x80000000;
    r1 = t41;
    r14 = 0;
    r4 = t40;
    r5 = t38;
    if (((s32)(t40 & 0x80000000) < 0)) {
        t42 = (u32)sub_305CD0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return (xr.r1 = 0x4bfe40, 0);
    }
    t45 = (u32)sub_33B0D0(*G<u32>(fr + 0x3c), r10, r9, r8, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
    t47 = (u32)sub_2DA00C(*G<u32>(r7), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = r5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = t45;
    r4 = t47;
    if (((s32)(t47 & 0x80000000) < 0)) {
        t48 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        return (xr.r1 = 0x4bfebc, 0);
    }
    t50 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    return (xr.r1 = t51, r6);
}

// 0x33b0d0: machine-generated draft
// not decompiled yet: sub_1001EC, sub_12F5F8, sub_2A2508, sub_2A28A0, sub_2A28BC, sub_2A3068, sub_2A5158, sub_2A6FEC, sub_2A70BC, sub_2A72F4, sub_2A74F4, sub_305CD0, sub_31FE98, sub_31FEB0, sub_31FF9C, sub_320024, sub_3227D0, sub_48CC84, sub_48CEF0

// 0x33b6f8: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x33b6f8, u32, sub_33B6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33b6fc: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_47EE44
GFUNC(0x33b6fc, u32, sub_33B6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33b7a8{}, cnd_33b7dc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    r5 = r0;
    r1 = t4;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r6 = t3 - t2;
    r0 = t3;
    if ((t3 - t2) >= 0x3e8) {
        *G<u32>(r5 + 0x28) = r0;
        *G<u32>(r5 + 0x2c) = r1;
        t5 = *G<u32>(r5 + 0x14);
        t6 = *G<u32>(t5 + 8);
        r0 = t5;
        r4 = t6;
    L_33b730:
        t7 = *G<u32>(r5 + 0x14);
        r0 = t7;
        if (r4 != t7) {
            t8 = *G<u32>(r4 + 0x50);
            r1 = t8;
            r0 = r4 + 0x10;
            if (t8 > r6) {
                *G<u32>(r0 + 0x40) = r1 - r6;
                t9 = *G<u32>(r4 + 0xc);
                r1 = r1 - r6;
                r0 = t9;
                if (t9 == 0) goto L_33b798;
            L_33b760:
                t10 = *G<u32>(r0 + 8);
                r4 = r0;
                r0 = t10;
                if (t10 != 0) goto L_33b760;
                goto L_33b730;
            }
            t11 = *G<u32>(r4 + 0xc);
            r0 = t11;
            r1 = r4;
            if (t11 == 0) goto L_33b7cc;
        L_33b784:
            t12 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t12;
            if (t12 != 0) goto L_33b784;
            goto L_33b7fc;
        L_33b798:
            t13 = *G<u32>(r4 + 4);
            t14 = *G<u32>(t13 + 0xc);
            r0 = t13;
            r2 = t14;
            if (r4 == t14) {
            L_33b7a8:
                t15 = *G<u32>(r0 + 4);
                t16 = *G<u32>(t15 + 0xc);
                cnd_33b7a8 = r0 == t16;
                r4 = r0;
                r1 = t16;
                r0 = t15;
                if (cnd_33b7a8) goto L_33b7a8;
            }
            t17 = *G<u32>(r4 + 0xc);
            r1 = t17;
            r4 = ((t17 != r0) ? r0 : r4);
            goto L_33b730;
        L_33b7cc:
            t18 = *G<u32>(r1 + 4);
            t19 = *G<u32>(t18 + 0xc);
            r0 = t18;
            r3 = t19;
            if (r1 == t19) {
            L_33b7dc:
                t20 = *G<u32>(r0 + 4);
                t21 = *G<u32>(t20 + 0xc);
                cnd_33b7dc = r0 == t21;
                r4 = r0;
                r2 = t21;
                r0 = t20;
                if (cnd_33b7dc) goto L_33b7dc;
            }
            t22 = *G<u32>(r4 + 0xc);
            r2 = t22;
            r4 = ((t22 != r0) ? r0 : r4);
        L_33b7fc:
            *G<u32>(fr + 8) = r1;
            t23 = (u32)sub_47EE44(fr + 0xc, r5 + 4, fr + 8);
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
            goto L_33b730;
        }
    }
    return r0;
}

// 0x33b824: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2A6FD8, sub_2A7644, sub_47FC68
GFUNC(0x33b824, u32, sub_33B824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33b90c{}, cnd_33b9c4{};
    const Frame fr(272);   // 272 bytes of locals
    *G<u32>(fr + 220) = r0;
    *G<u32>(fr + 224) = r1;
    *G<u32>(fr + 228) = r2;
    *G<u32>(fr + 232) = r3;
    t1 = (u32)sub_2A7644(r2);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 8);
        t3 = *G<u32>(r6 + 8);
        r2 = t2;
        r3 = t3;
        r0 = r7 + 4;
        r1 = r6 + 4;
        if (t2 == t3) {
            t4 = *G<u16>(r0 + 2);
            t5 = *G<u16>(r1 + 2);
            r0 = t4;
            r1 = t5;
            if (t4 == t5) goto L_33ba84;
        }
        t6 = *G<u32>(r4 + 0x20);
        t7 = (u32)sub_2A4D38(fr + 0xa4, r7);
        *G<u32>(t7 + 0x20) = t6;
        t8 = (u32)sub_2A4D38(fr + 0xc, r6);
        t9 = (u32)sub_2A4D38(t8 + 0x20, t7);
        *G<u32>(t9 + 0x20) = *G<u32>(t7 + 0x20);
        t11 = (u32)sub_2A4D38(fr + 0x60, fr + 0xc);
        t12 = (u32)sub_2A4D38(t11 + 0x20, fr + 0x2c);
        *G<u32>(t12 + 0x20) = *G<u32>(fr + 0x4c);
        t14 = *G<u32>(r4 + 0x14);
        t15 = *G<u32>(t14 + 4);
        r10 = t14;
        r5 = fr + 0x58;
        r8 = r4 + 4;
        r11 = 1;
        r9 = fr + 0xc;
        r0 = t12 - 0x20;
        r1 = r4 + 4;
        r2 = t15;
        r14 = 0;
        r6 = fr + 0xc;
        r3 = t14;
        if (t15 != 0) {
            t16 = *G<u32>(r0 + 8);
            t17 = *G<u16>(r0 + 6);
            r6 = t16;
            r8 = t17;
        L_33b90c:
            t18 = *G<u16>(r2 + 0x16);
            t19 = *G<u32>(r2 + 0x18);
            t20 = r6;
            t21 = t19;
            t22 = ((r8 >= t18) ? 0 : 1);
            if ((((s64)(s32)t20 - (s32)t21 - t22) < 0)) { t23 = *G<u32>(r2 + 8); }
            if ((((s64)(s32)t20 - (s32)t21 - t22) >= 0)) { t24 = *G<u32>(r2 + 0xc); }
            cnd_33b90c = ((((s64)(s32)t20 - (s32)t21 - t22) >= 0) ? t24 : ((((s64)(s32)t20 - (s32)t21 - t22) < 0) ? t23 : r2)) != 0;
            r12 = (t20 - t21) - t22;
            r9 = t19;
            r3 = r2;
            r11 = ((((s64)(s32)t20 - (s32)t21 - t22) >= 0) ? 0 : ((((s64)(s32)t20 - (s32)t21 - t22) < 0) ? 1 : r11));
            r2 = ((((s64)(s32)t20 - (s32)t21 - t22) >= 0) ? t24 : ((((s64)(s32)t20 - (s32)t21 - t22) < 0) ? t23 : r2));
            if (cnd_33b90c) goto L_33b90c;
        }
        t25 = *G<u8>(r1 + 0x18);
        r12 = t25;
        r6 = 1;
        r9 = 0;
        if (t25 == 0) {
            r12 = r3;
            if (r11 != 0) {
                t26 = *G<u32>(r10 + 8);
                r12 = t26;
                r8 = r3;
                if (r3 == t26) goto L_33b9fc;
                t27 = *G<u8>(r8);
                r12 = t27;
                if (t27 == 0) {
                    t28 = *G<u32>(r3 + 4);
                    t29 = *G<u32>(t28 + 4);
                    if (t29 == r3) { t30 = *G<u32>(r3 + 0xc); }
                    r12 = ((t29 == r3) ? t30 : t28);
                    r8 = t29;
                    if (t29 == r3) goto L_33b9d8;
                }
                t31 = *G<u32>(r3 + 8);
                r12 = t31;
                if (t31 != 0) {
                    t32 = *G<u32>(r12 + 0xc);
                    r8 = t32;
                    if (t32 == 0) goto L_33b9d8;
                L_33b9a0:
                    t33 = *G<u32>(r8 + 0xc);
                    r12 = r8;
                    r8 = t33;
                    if (t33 != 0) goto L_33b9a0;
                } else {
                    t34 = *G<u32>(r3 + 4);
                    t35 = *G<u32>(t34 + 8);
                    r12 = t34;
                    r10 = t35;
                    if (r3 == t35) {
                    L_33b9c4:
                        t36 = *G<u32>(r12 + 4);
                        t37 = *G<u32>(t36 + 8);
                        cnd_33b9c4 = r12 == t37;
                        r8 = r12;
                        r10 = t37;
                        r12 = t36;
                        if (cnd_33b9c4) goto L_33b9c4;
                    }
                }
            }
        L_33b9d8:
            t38 = *G<u16>(r12 + 0x16);
            t39 = *G<u16>(r0 + 6);
            t40 = *G<u32>(r12 + 0x18);
            t41 = *G<u32>(r0 + 8);
            t42 = t40;
            t43 = t41;
            t44 = ((t38 >= t39) ? 0 : 1);
            if ((((s64)(s32)t42 - (s32)t43 - t44) >= 0)) { *G<u32>(fr + 0x58) = r12; }
            if ((((s64)(s32)t42 - (s32)t43 - t44) >= 0)) { *G<u8>(r5 + 4) = r9; }
            r11 = t38;
            r8 = (t42 - t43) - t44;
            r10 = t40;
            r14 = t41;
            if ((((s64)(s32)t42 - (s32)t43 - t44) >= 0)) goto L_33ba14;
        }
    L_33b9fc:
        *G<u32>(fr + 0) = r0;
        t45 = (u32)sub_47FC68(fr + 0x54, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t46 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x58) = t46;
        *G<u8>(r5 + 4) = r6;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_33ba14:
        t47 = (u32)(s32)*G<s8>(fr + 0x5c);
        r0 = fr + 0xa4;
        r5 = t47;
        if (t47 == 0) {
            t48 = *G<u32>(fr + 0xe8);
            r0 = t48;
            if (t48 != 0) {
                t49 = *G<u32>(fr + 0x58);
                t50 = *G<u32>(r4 + 0x20);
                t51 = (u32)sub_2A6FD8(t49 + 0x30, r7);
                *G<u32>(t49 + 0x50) = t50;
                r0 = t51;
                r4 = t50;
                r1 = 0;
                r6 = t49 + 0x30;
                r2 = 0;
                r14 = 0;
                r5 = 1;
            }
        }
    }
L_33ba84:
    return r5;
}

// 0x33ba90: machine-generated draft
// not decompiled yet: sub_2A24B4, sub_47EE44
GFUNC(0x33ba90, u32, sub_33BA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33bab8{}, cnd_33baf4{}, cnd_33bb68{}, cnd_33bc68{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1 + 4);
    r7 = r0 + 4;
    r2 = t1;
    r12 = fr + 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u16>(r1 + 6);
        r5 = t3;
        r4 = t4;
    L_33bab8:
        t5 = *G<u16>(r0 + 0x16);
        t6 = *G<u32>(r0 + 0x18);
        t7 = t6;
        t8 = r5;
        t9 = ((t5 >= r4) ? 0 : 1);
        if ((((s64)(s32)t7 - (s32)t8 - t9) < 0)) { t10 = *G<u32>(r0 + 0xc); }
        if ((((s64)(s32)t7 - (s32)t8 - t9) >= 0)) { t11 = *G<u32>(((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) + 8); }
        cnd_33bab8 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0)) != 0;
        r3 = (t7 - t8) - t9;
        r6 = t6;
        r2 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0) : r2);
        r0 = ((((s64)(s32)t7 - (s32)t8 - t9) >= 0) ? t11 : ((((s64)(s32)t7 - (s32)t8 - t9) < 0) ? t10 : r0));
        if (cnd_33bab8) goto L_33bab8;
    }
    t12 = *G<u32>(r7 + 0x10);
    t13 = *G<u32>(t12 + 4);
    if (t13 != 0) { t14 = *G<u32>(r1 + 8); }
    if (t13 != 0) { t15 = *G<u16>(r1 + 6); }
    r3 = t12;
    r0 = t13;
    r5 = ((t13 != 0) ? t14 : r5);
    r4 = ((t13 != 0) ? t15 : r4);
    if (t13 != 0) {
    L_33baf4:
        t16 = *G<u16>(r0 + 0x16);
        t17 = *G<u32>(r0 + 0x18);
        t18 = r5;
        t19 = t17;
        t20 = ((r4 >= t16) ? 0 : 1);
        if ((((s64)(s32)t18 - (s32)t19 - t20) < 0)) { t21 = *G<u32>(r0 + 8); }
        if ((((s64)(s32)t18 - (s32)t19 - t20) >= 0)) { t22 = *G<u32>(((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r0) + 0xc); }
        cnd_33baf4 = ((((s64)(s32)t18 - (s32)t19 - t20) >= 0) ? t22 : ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r0)) != 0;
        r1 = (t18 - t19) - t20;
        r6 = t17;
        r3 = ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? r0 : r3);
        r0 = ((((s64)(s32)t18 - (s32)t19 - t20) >= 0) ? t22 : ((((s64)(s32)t18 - (s32)t19 - t20) < 0) ? t21 : r0));
        if (cnd_33baf4) goto L_33baf4;
    }
    *G<u32>(fr + 0) = r2;
    *G<u32>(r12 + 4) = r3;
    t23 = *G<u32>(fr + 0);
    t24 = *G<u32>(fr + 4);
    r0 = t23;
    r1 = t24;
    r2 = fr + 4;
    r8 = 0;
    if (t23 != t24) {
    L_33bb34:
        t25 = *G<u32>(r0 + 0xc);
        r1 = t25;
        r8 = r8 + 1;
        if (t25 != 0) {
        L_33bb44:
            t26 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t26;
            if (t26 != 0) goto L_33bb44;
        } else {
            t27 = *G<u32>(r0 + 4);
            t28 = *G<u32>(t27 + 0xc);
            r1 = t27;
            r3 = t28;
            if (r0 == t28) {
            L_33bb68:
                t29 = *G<u32>(r1 + 4);
                t30 = *G<u32>(t29 + 0xc);
                cnd_33bb68 = r1 == t30;
                r0 = r1;
                r3 = t30;
                r1 = t29;
                if (cnd_33bb68) goto L_33bb68;
            }
            t31 = *G<u32>(r0 + 0xc);
            r3 = t31;
            r0 = ((t31 != r1) ? r1 : r0);
        }
        t32 = *G<u32>(r2);
        r1 = t32;
        if (r0 != t32) goto L_33bb34;
    }
    t33 = *G<u32>(fr + 0);
    t34 = *G<u32>(fr + 4);
    t35 = *G<u32>(r7 + 0x10);
    t36 = *G<u32>(t35 + 8);
    r4 = t33;
    r5 = t34;
    r0 = t35;
    r2 = t35;
    r1 = t36;
    if (!((t33 != t36) || (t34 != t35))) {
        t37 = *G<u32>(r7 + 0x14);
        r0 = t37;
        if (t37 != 0) {
            t38 = *G<u32>(r2 + 4);
            r4 = t38;
            r6 = r7;
            if (t38 != 0) {
            L_33bbcc:
                t40 = (u32)sub_2A24B4(r6, *G<u32>(r4 + 0xc));
                t41 = *G<u32>(r6 + 4);
                t42 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t41;
                *G<u32>(r6 + 4) = r4;
                r1 = 0;
                r0 = r4 + 0x10;
                r14 = 0;
                r5 = r4;
                r4 = t42;
                if (t42 != 0) goto L_33bbcc;
            }
            t43 = *G<u32>(r7 + 0x10);
            *G<u32>(t43 + 8) = t43;
            *G<u32>(*G<u32>(r7 + 0x10) + 4) = 0;
            t45 = *G<u32>(r7 + 0x10);
            *G<u32>(t45 + 0xc) = t45;
            *G<u32>(r7 + 0x14) = 0;
            r1 = t45;
            r0 = 0;
            goto L_33bca8;
        }
    }
L_33bc2c:
    r1 = r4;
    if (r4 != r5) {
        t46 = *G<u32>(r4 + 0xc);
        r0 = t46;
        if (t46 != 0) {
        L_33bc44:
            t47 = *G<u32>(r0 + 8);
            r4 = r0;
            r0 = t47;
            if (t47 != 0) goto L_33bc44;
        } else {
            t48 = *G<u32>(r1 + 4);
            t49 = *G<u32>(t48 + 0xc);
            r0 = t48;
            r3 = t49;
            if (r1 == t49) {
            L_33bc68:
                t50 = *G<u32>(r0 + 4);
                t51 = *G<u32>(t50 + 0xc);
                cnd_33bc68 = r0 == t51;
                r4 = r0;
                r2 = t51;
                r0 = t50;
                if (cnd_33bc68) goto L_33bc68;
            }
            t52 = *G<u32>(r4 + 0xc);
            r2 = t52;
            r4 = ((t52 != r0) ? r0 : r4);
        }
        *G<u32>(fr + 8) = r1;
        t53 = (u32)sub_47EE44(fr + 0xc, r7, fr + 8);
        r2 = 0;
        r1 = 0;
        r0 = t53;
        r3 = 0;
        r14 = 0;
        goto L_33bc2c;
    }
L_33bca8:
    return ((r8 != 1) ? 0 : ((r8 == 1) ? 1 : r0));
}

// 0x33bcbc: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_2FF77C
GFUNC(0x33bcbc, u32, sub_33BCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = r0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xa80, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xa80;
    *G<u32>(r0 + 0xc) = t4 + 0x54;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x20) = r1;
    t7 = (u32)sub_2A3E40(r0 + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r0;
}

// 0x33bd64: machine-generated draft
GFUNC(0x33bd64, u32, sub_33BD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33bd6c;
}

// 0x33bd7c: machine-generated draft
GFUNC(0x33bd7c, u32, sub_33BD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 31, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33bda0: machine-generated draft
// not decompiled yet: sub_2FF778, sub_344E88
GFUNC(0x33bda0, u32, sub_33BDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(0x94, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        return sub_344E88(r0, r4, r5, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x33bdd0: machine-generated draft
// not decompiled yet: sub_2A4D1C
GFUNC(0x33bdd0, u32, sub_33BDD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A4D1C(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : t1));
}

// 0x33bdec: machine-generated draft
GFUNC(0x33bdec, u32, sub_33BDEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x33bff8: machine-generated draft
GFUNC(0x33bff8, u32, sub_33BFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x33bffc: machine-generated draft
// not decompiled yet: sub_2FF778, sub_355FD4, sub_35E42C, sub_361EC4
GFUNC(0x33bffc, u32, sub_33BFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_361EC4(r0, 0xa, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4cdf58;
    t2 = (u32)sub_2FF778(0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t2 != 0) { t3 = (u32)sub_355FD4(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x18) = ((t2 != 0) ? t3 : t2);
    t4 = (u32)sub_2FF778(0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t4 != 0) { t5 = (u32)sub_35E42C(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x1c) = ((t4 != 0) ? t5 : t4);
    *G<u32>(t1 + 0x20) = 0;
    return t1;
}

// 0x33c054: machine-generated draft
// not decompiled yet: sub_305CCC, sub_361F24
GFUNC(0x33c054, u32, sub_33C054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{};
    t1 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0) = 0x4cdf58;
    r2 = 0x4cdf58;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        t12 = xr.s2;
        t11 = xr.s1;
        t10 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        f1 = t11;
        f2 = t12;
        f3 = t13;
    }
    t5 = *G<u32>(r4 + 0x18);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        f3 = t17;
    }
    t9 = (u32)sub_361F24(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33c0b0: machine-generated draft
GFUNC(0x33c0b0, u32, sub_33C0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    return r0;
}

// 0x33c0c4: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x33c0c4, u32, sub_33C0C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != (r0 + 0x10)) { t2 = (u32)sub_305CD0(((t1 != (r0 + 0x10)) ? (t1 - 4) : t1), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t4 = ((t1 != (r0 + 0x10)) ? t2 : ((t1 != (r0 + 0x10)) ? (t1 - 4) : t1));
    *G<u32>(r0 + 8) = 0x100;
    *G<u32>(r0 + 4) = r0 + 0x10;
    *G<u16>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 0x10;
    return 0;
}

// 0x33c0fc: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2A21D4, sub_2A5C4C
GFUNC(0x33c0fc, u32, sub_33C0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A21D4(r0, 0x20, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x211);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2A21B8(*G<u32>(r4 + 0xc), 0, r2, r3);
        t5 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t5 + 4;
        r1 = t5 + 4;
        r0 = t5;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r5;
    t7 = (u32)sub_2A5C4C(*G<u32>(r4 + 0xc), 0x20, 0x33c170, r3);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t7 << 1);
    return r4;
}

// 0x33c17c: machine-generated draft
// not decompiled yet: sub_3495C8
GFUNC(0x33c17c, u32, sub_33C17C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3495C8(r0, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce00c;
    return t1;
}

// 0x33c194: machine-generated draft
// not decompiled yet: sub_305CCC, sub_349880
GFUNC(0x33c194, u32, sub_33C194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_349880(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33c1a4: machine-generated draft
GFUNC(0x33c1a4, u32, sub_33C1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(t1);
    r5 = r0;
    r6 = r2;
    r7 = r3;
    r4 = t2;
    r0 = t1;
L_33c1bc:
    t3 = *G<u32>(r5 + 0x14);
    r0 = t3;
    if (r4 != t3) {
        t4 = *G<u32>(r4);
        r2 = r6;
        r3 = r7;
        r0 = r4 + 8;
        r4 = t4;
        goto L_33c1bc;
    }
    return r0;
}

// 0x33c1e8: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x33c1e8, u32, sub_33C1E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 4);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(r0 + 4) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4;
    *G<u32>(r0 + 0x10) = t4 + 0xa0;
    *G<u32>(r0 + 0x14) = t4;
    *G<u32>(r0 + 0xc) = t4 + 0xa0;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(t5 + 4) = t5;
    *G<u32>(r0) = 0x4ce04c;
    return r0;
}

// 0x33c270: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x33c270, u32, sub_33C270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{};
    t1 = *G<u32>(r0 + 0x14);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r4 = r0 + 4;
    r5 = t1;
    r6 = ((t1 != 0) ? t2 : r6);
    if (t1 != 0) {
    L_33c288:
        if (r6 != r5) {
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r6 != t3) {
                t4 = *G<u32>(r6 + 4);
                t5 = *G<u32>(r6);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r6);
                t7 = *G<u32>(r6 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t7, r3);
                t26 = xr.s3;
                t25 = xr.s2;
                t24 = xr.s1;
                t23 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t12;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t5;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                f1 = t24;
                f2 = t25;
                f3 = t26;
            }
            r6 = r7;
            goto L_33c288;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_33c2fc:
            *G<u32>(r4) = *G<u32>(r0);
            t18 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.r1;
            t22 = *G<u32>(r4);
            r5 = r0;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t22;
            if (t22 != 0) goto L_33c2fc;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x33c340: machine-generated draft
// not decompiled yet: sub_2A5688, sub_357468
GFUNC(0x33c340, u32, sub_33C340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    if (r3 != 0) {
        t1 = *G<u32>(r0 + 0x3c);
        t2 = *G<u32>(t1);
        t3 = *G<u32>(t1 + 4);
        r0 = t2;
        r12 = t3 - t2;
        if (r3 >= (u32)((s32)(t3 - t2) >> 2)) goto L_33c3b8;
        t4 = *G<u32>(r0 + (r3 << 2));
        r0 = t4;
        if (t4 == 0) goto L_33c398;
        t5 = (u32)sub_357468(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) goto L_33c390;
        goto L_33c3b8;
    }
    t6 = (u32)sub_357468(r0 + 4, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_33c394;
L_33c390:
    r0 = 1;
L_33c394:
    return r0;
L_33c398:
    t7 = (u32)sub_2A5688(0, 0, 0xe0000008, 0, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_33c3cc;
L_33c3b8:
    t8 = (u32)sub_2A5688(0, 0, 0xe0000003, 0, f0, f1, 0, 0, f2, f3);
    r0 = t8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_33c3cc:
    return 0;
}

// 0x33c3d8: machine-generated draft
// not decompiled yet: sub_357558
GFUNC(0x33c3d8, u32, sub_33C3D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce07c;
    t1 = (u32)sub_357558(r0 + 4);
    *G<u32>(t1 + 0x38) = 0;
    return t1 - 4;
}

// 0x33c3fc: machine-generated draft
// not decompiled yet: sub_3575AC
GFUNC(0x33c3fc, u32, sub_33C3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce07c;
    t1 = (u32)sub_3575AC(r0 + 4);
    return t1 - 4;
}

// 0x33c418: machine-generated draft
// not decompiled yet: sub_29A508, sub_2A1F18, sub_2A21B8, sub_2FF2BC, sub_322234

// 0x33c560: machine-generated draft
// not decompiled yet: sub_2A51B4
GFUNC(0x33c560, u32, sub_33C560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2A51B4(r0 + 0x10, r1, 0, r3, f0, f1);
    *G<u32>(t1 - 0x10) = 0;
    *G<u32>(t1 - 0xc) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u32>(t1 - 4) = 0;
    return t1 - 0x10;
}

// 0x33c584: machine-generated draft
// not decompiled yet: sub_2A74F4
GFUNC(0x33c584, u32, sub_33C584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A74F4(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1 - 0x10;
}

// 0x33c598: machine-generated draft
// not decompiled yet: sub_2A7440
GFUNC(0x33c598, u32, sub_33C598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2A7440(r0 + 4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x33c5a0: machine-generated draft
// not decompiled yet: sub_2A759C
GFUNC(0x33c5a0, u32, sub_33C5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4ce0bc;
    t1 = (u32)sub_2A759C(r0 + 4, 0x33c5ec, 0, r3, f0, f1);
    *G<u16>(t1 + 8) = 0;
    t2 = (u32)sub_2A759C(t1 + 0xc, 0x33c5ec, 0, 0, 0.0f, 0.0f);
    *G<u16>(t2 + 8) = 0;
    *G<u8>(t2 + 0xa) = 0;
    *G<u8>(t2 + 0xb) = 0;
    *G<u32>(t2 + 0xc) = 0;
    *G<u8>(t2 + 0x10) = 0;
    return t2 - 0x10;
}

// 0x33c5f0: machine-generated draft
// not decompiled yet: sub_2A0FC0, sub_2A1724, sub_2A1A60, sub_2A1A7C, sub_2A3E40
GFUNC(0x33c5f0, u32, sub_33C5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t45{}, t48{}, t51{}, t52{}, t54{}, t6{}, t7{}, t8{}, t9{};
    float t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0xa8);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 == 0) goto L_33c620;
    t3 = (u32)sub_2A1A7C(r4, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33c618:
    return r0;
L_33c620:
    t6 = vcall(r4, 11, *G<u32>(*G<u32>(r4) + 0x2c), r2, r3);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    t9 = *G<u32>(r4 + 0xc8);
    t10 = *G<u32>(r4 + 0xcc);
    t11 = t8;
    t12 = t10;
    t13 = ((t7 >= t9) ? 0 : 1);
    t14 = (t11 - t12) - t13;
    t15 = ((t6 >= (t7 - t9)) ? 0 : 1);
    r0 = (0 - t14) - t15;
    r1 = t7 - t9;
    r2 = 0;
    r3 = (t11 - t12) - t13;
    r12 = t8;
    r14 = 0;
    r5 = t7;
    if (!(((s64)(s32)0 - (s32)t14 - t15) >= 0)) {
        t18 = vcall(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3);
        t58 = xr.s3;
        t57 = xr.s2;
        t56 = xr.s1;
        t55 = xr.s0;
        t19 = (u32)(s32)*G<s8>(0x5b1be8);
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t55;
        f1 = t56;
        f2 = t57;
        f3 = t58;
        if ((t18 & t19) != 0) {
            t21 = *G<u32>(*G<u32>(r4 + 4) + 8);
            t24 = vcall(t21, 4, r4, *G<u32>(*G<u32>(t21) + 0x10), r3);
            t62 = xr.s3;
            t61 = xr.s2;
            t60 = xr.s1;
            t59 = xr.s0;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t59;
            f1 = t60;
            f2 = t61;
            f3 = t62;
            if (t24 != 0) goto L_33c618;
        }
        *G<u8>(r4 + 0xf7) = 0xb;
        t25 = (u32)sub_2A1A7C(r4, 2, r2, r3, f0, f1, 0, 0, f2, f3);
        return t25;
    }
    t27 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    t30 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    t31 = *G<u32>(r4 + 0xc4);
    t32 = *G<u32>(r4 + 0xc0);
    t33 = *G<u32>(fr + 0);
    t34 = *G<u32>(fr + 4);
    t35 = t34;
    t36 = t31;
    t37 = ((t33 >= t32) ? 0 : 1);
    t38 = (t35 - t36) - t37;
    t39 = ((t30 >= (t33 - t32)) ? 0 : 1);
    r0 = (0 - t38) - t39;
    r1 = 0;
    r14 = 0;
    r5 = t27;
    r2 = (t35 - t36) - t37;
    r3 = t34;
    r12 = t33 - t32;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    r6 = t31;
    if (!(((s64)(s32)0 - (s32)t38 - t39) >= 0)) {
        t40 = (u32)(s32)*G<s8>(r5 + 0x8d);
        r0 = t40;
        if (t40 != 0) {
            t41 = *G<u32>(r4 + 0x90);
            *G<u16>(t41 + 0x30) = *G<u16>(t41 + 0x30) + 1;
            t45 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
            t70 = xr.s3;
            t69 = xr.s2;
            t68 = xr.s1;
            t67 = xr.s0;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t67;
            f1 = t68;
            f2 = t69;
            f3 = t70;
            if (t45 != 0) {
                t48 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
                t74 = xr.s3;
                t73 = xr.s2;
                t72 = xr.s1;
                t71 = xr.s0;
                r0 = t48;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t71;
                f1 = t72;
                f2 = t73;
                f3 = t74;
                if ((t48 + 1) != 0) {
                    *G<u32>(r4 + 0x1bc) = *G<u32>(r4 + 0x1bc) + 1;
                    t51 = (u32)sub_2A1724(fr + 8, r4, *G<u32>(r4 + 0x90), r3, f0, f1, 0, 0, f2, f3);
                    r0 = t51;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    t52 = *G<u32>(r4 + 4);
    t54 = (u32)sub_2A0FC0(t52 + 0x14, *G<u32>(r4 + 0x90), 0, r3, f0, f1, 0, 0, f2, f3);
    return t54;
}

// 0x33c774: machine-generated draft
GFUNC(0x33c774, u32, sub_33C774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 2) ? 0 : ((t1 == 2) ? 1 : t1));
}

// 0x33c788: machine-generated draft
// not decompiled yet: sub_2A0E40, sub_2A0F64, sub_2A0FC0, sub_2A1724, sub_2A48DC, sub_2A4BA0, sub_2A5EF4, sub_2A7838, sub_2FF778, sub_3006C8, sub_3006D8, sub_300744, sub_300750
GFUNC(0x33c788, u32, sub_33C788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t68{}, t69{};
    float t10{}, t11{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    const Frame fr(116, 4);   // 112 bytes of locals, 1 stack arguments
    *G<u32>(fr + 112) = a4;
    t3 = vcallx(r1, 4, *G<u32>(*G<u32>(r1) + 0x10), r2, r3, f0, f1);
    r4 = r1;
    r7 = r0;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t6 = vcall(r4, 15, 3, *G<u32>(*G<u32>(r4) + 0x3c), r3);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        *G<u32>(r4 + 0x178) = 0;
        *G<u32>(r4 + 0x174) = 0;
        *G<u32>(r4 + 0x17c) = r5;
        *G<u32>(r4 + 0x180) = *G<u32>(r6);
        t12 = (u32)sub_2FF778(0xb0, 0, 0, 0, t8, t9, 0, 0, t10, t11);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        r6 = ((t12 == 0) ? 0 : r6);
        if (t12 != 0) {
            *G<u32>(fr + 0) = r9;
            t13 = (u32)sub_2A48DC(r0, r4, 3, 0x60, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t13;
            r14 = 0;
            r6 = t13;
        }
        t14 = *G<u32>(r6 + 0x80);
        t15 = *G<u8>(0x54cc6e);
        r10 = 0x54cc6e;
        r11 = 0x59eaf0;
        r8 = t14;
        r0 = t15;
        if (t15 == 0) goto L_33c880;
        t16 = *G<u32>(0x54cc80);
        t17 = *G<u32>(r11);
        r0 = t17;
        r1 = t16;
        if ((s32)t17 >= (s32)0) goto L_33c868;
        r1 = r1 - (0 - r0);
        r0 = 0 - r0;
        goto L_33c86c;
    }
    *G<u32>(fr + 0) = 0x80050002;
    t18 = (u32)sub_2A7838(r7, fr + 0);
    return t18;
L_33c868:
    r1 = r1 + r0;
L_33c86c:
    t19 = (u32)sub_2A0F64(r8, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33c88c;
L_33c880:
    t21 = (u32)sub_2A0F64(r8, *G<u32>(fr + 0x70), 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33c88c:
    *G<u32>(r8) = 0x1f4;
    t23 = (u32)sub_2A0FC0(*G<u32>(r4 + 4) + 0x14, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    t24 = (u32)sub_2A1724(fr + 4, r4, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u32>(fr + 4);
    t26 = *G<u32>(fr + 8);
    t27 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = t25;
    *G<u32>(fr + 0x40) = t26;
    *G<u32>(fr + 0x44) = t27;
    *G<u8>(fr + 0x38) = r9;
    t28 = (u32)sub_2A5EF4(fr + 0x3c, fr + 0x38);
    r1 = 0;
    r0 = r6;
    r2 = 0;
    r3 = fr + 0x3c;
    r14 = 0;
    if (t28 != 0) {
        t29 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(fr + 0x3c);
        t31 = *G<u32>(fr + 0x40);
        t32 = *G<u32>(fr + 0x44);
        *G<u32>(r7) = t30;
        *G<u32>(r7 + 4) = t31;
        *G<u32>(r7 + 8) = t32;
        return t30;
    }
    t33 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) {
        t34 = *G<u8>(r10);
        r0 = t34;
        if (t34 != 0) {
            t36 = (u32)sub_300750(fr + 0, 0x32, *G<u32>(r11), 0, f0, f1, 0, 0, f2, f3);
            t37 = (u32)sub_300744(fr + 0);
            t40 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t73 = xr.s3;
            t72 = xr.s2;
            t71 = xr.s1;
            t70 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t40;
            r3 = 0;
            r14 = 0;
            f0 = t70;
            f1 = t71;
            f2 = t72;
            f3 = t73;
            if (t40 == 0) goto L_33ca14;
        L_33c950:
            t41 = (u32)sub_2A0E40(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t42 = (u32)sub_3006D8(fr + 0, 0, 0x1d4, 0x33caa8);
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t42 == 0) goto L_33ca14;
            t45 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t77 = xr.s3;
            t76 = xr.s2;
            t75 = xr.s1;
            t74 = xr.s0;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t74;
            f1 = t75;
            f2 = t76;
            f3 = t77;
            if (t45 != 0) goto L_33c950;
        } else {
            t47 = (u32)sub_300750(fr + 0, 0x32, *G<u32>(fr + 0x70), 0, f0, f1, 0, 0, f2, f3);
            t48 = (u32)sub_300744(fr + 0);
            t51 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t81 = xr.s3;
            t80 = xr.s2;
            t79 = xr.s1;
            t78 = xr.s0;
            t52 = (u32)(s32)*G<s8>(r10);
            r2 = 0;
            r1 = t52;
            r0 = t51 & ~t52;
            r3 = 0;
            r14 = 0;
            f0 = t78;
            f1 = t79;
            f2 = t80;
            f3 = t81;
            r5 = (((t51 & ~t52) != 0) ? 0x1db : r5);
            if ((t51 & ~t52) != 0) {
            L_33c9d0:
                t53 = (u32)sub_2A0E40(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t54 = (u32)sub_3006D8(fr + 0, 0, r5, 0x4c424c);
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t54 != 0) {
                    t57 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t85 = xr.s3;
                    t84 = xr.s2;
                    t83 = xr.s1;
                    t82 = xr.s0;
                    t58 = (u32)(s32)*G<s8>(r10);
                    r0 = t57 & ~t58;
                    r1 = t58;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t82;
                    f1 = t83;
                    f2 = t84;
                    f3 = t85;
                    if ((t57 & ~t58) != 0) goto L_33c9d0;
                }
            }
        }
    L_33ca14:
        t59 = (u32)sub_3006C8(fr + 0);
        t60 = *G<u32>(r4 + 0x178);
        if (t60 != 0) { t61 = (u32)sub_2A4BA0(t60, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r4 + 0x178) = r9;
        *G<u32>(r4 + 0x174) = r9;
        *G<u32>(r4 + 0x17c) = r9;
        t64 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t64;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t64 == 0) goto L_33ca68;
    }
    *G<u32>(fr + 0x48) = 0x10001;
    t65 = (u32)sub_2A7838(r7, fr + 0x48);
    return t65;
L_33ca68:
    t68 = vcallx(r4, 15, 0, *G<u32>(*G<u32>(r4) + 0x3c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x80050008;
    t69 = (u32)sub_2A7838(r7, fr + 0);
    return t69;
}

// 0x33cb00: machine-generated draft
GFUNC(0x33cb00, u32, sub_33CB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 1) ? 0 : t1);
}

// 0x33cb10: machine-generated draft
GFUNC(0x33cb10, u32, sub_33CB10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
}

// 0x33cb24: machine-generated draft
GFUNC(0x33cb24, u32, sub_33CB24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x33cb38: machine-generated draft
GFUNC(0x33cb38, u32, sub_33CB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xa5);
    return t1;
}

// 0x33cb40: machine-generated draft
// not decompiled yet: sub_2A3240
GFUNC(0x33cb40, u32, sub_33CB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2A3240(r0 + 0x184, r1, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x33cb48: machine-generated draft
GFUNC(0x33cb48, u32, sub_33CB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xa5) = 1;
    return r0;
}

// 0x33cb54: machine-generated draft
// not decompiled yet: sub_2A1A7C
GFUNC(0x33cb54, u32, sub_33CB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1a4);
    if (t1 != 0) { *G<u8>(r0 + 0x1a4) = ((t1 != 0) ? 0 : t1); }
    r4 = r0;
    r5 = r1;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        if (r2 == 0) { *G<u32>(r4 + 0xa8) = r5; }
        if (r2 != 0) { t2 = (u32)sub_2A1A7C(((r2 != 0) ? r4 : r0), r1, r2, r3, f0, f1, 0, 0, f2, f3); }
        if (r5 != 2) { *G<u8>(r4 + 0xf7) = r5; }
        r0 = ((r2 != 0) ? t2 : ((r2 != 0) ? r4 : r0));
    }
    return r0;
}

// 0x33cb90: machine-generated draft
GFUNC(0x33cb90, u32, sub_33CB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x9c);
}

// 0x33cb98: machine-generated draft
GFUNC(0x33cb98, u32, sub_33CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x9c) = r1;
    return r0;
}

// 0x33cba0: machine-generated draft
// not decompiled yet: sub_2A0910, sub_2A0928, sub_2A1A60, sub_2A1CA8, sub_341CA4, sub_341E54, sub_341EF8, sub_341FE4, sub_3424B4, sub_36B2DC
GFUNC(0x33cba0, u32, sub_33CBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t52{}, t55{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{};
    bool cnd_33cce4{}, cnd_33cd68{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 8) = 0x4ce6d4;
    *G<u16>(fr + 0xc) = *G<u16>(r1 + 0x30);
    t3 = (u32)sub_3424B4(*G<u32>(r0 + 0x8c), fr + 8, 0, r3);
    r4 = r0;
    r8 = r1;
    r10 = 0x4ce6d4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t6 = *G<u32>(t5 + 0x84);
        t7 = *G<u16>(r6 + 0x88);
        r0 = t6;
        r1 = t7;
        r14 = 0;
        if (t6 > t7) {
            t8 = *G<u32>(r8 + 0x60);
            t10 = (u32)sub_36B2DC(r4 + 0xac, t8 - *G<u32>(r6 + 0x60));
            t11 = *G<u32>(r4 + 0xb4);
            t12 = *G<u32>(r4 + 0xb0);
            t13 = *G<u32>(r4 + 0x214);
            t14 = *G<u32>(r4 + 0x218);
            t15 = ((t13 < ((t12 >> 3) + ((t11 >> 2) << 2))) ? ((t12 >> 3) + ((t11 >> 2) << 2)) : t13);
            t16 = ((t14 < ((t12 >> 3) + ((t11 >> 2) << 2))) ? t14 : ((t12 >> 3) + ((t11 >> 2) << 2)));
            *G<u32>(r4 + 0x214) = t15;
            *G<u32>(r4 + 0x218) = t16;
            r1 = t14;
            r0 = t16;
            r2 = t15;
            r3 = 0;
            r14 = 0;
        }
        t18 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r6, r2, 0, f0, f1);
        t20 = (u32)sub_341EF8(fr + 4, *G<u32>(r4 + 0x8c), 0, 0);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 4);
        t23 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 0x38);
        t24 = *G<u16>(r8 + 0x30);
        *G<u16>(fr + 0x2c) = 2;
        t25 = (((s32)(((s32)(t24 - 2) < (s32)0) ? (0 - (t24 - 2)) : (t24 - 2)) < (s32)0x8000) ? (t24 - 2) : t24);
        *G<u32>(fr + 0x28) = r10;
        r0 = t25;
        r1 = (((s32)(t24 - 2) < (s32)0) ? (0 - (t24 - 2)) : (t24 - 2));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t23;
        if ((s32)(((s32)(t24 - 2) < (s32)0) ? (0 - (t24 - 2)) : (t24 - 2)) >= (s32)0x8000) {
            t26 = (((s32)r0 >= (s32)2) ? ((((s32)r0 < (s32)2) ? (r0 + 0xfffe) : (r0 - 2)) - 0x10000) : (((s32)r0 < (s32)2) ? (r0 + 0xfffe) : (r0 - 2)));
            r0 = t26;
        }
        r1 = (r7 >> 0x10) << 0x10;
        r9 = 0;
        r7 = ((r7 >> 0x10) << 0x10) | (u32)(u16)r0;
        r0 = (u32)(u16)r0;
        goto L_33cdac;
    L_33ccb8:
        t27 = *G<u16>(r5 + 0x30);
        t28 = (((s32)(t27 - (u32)(u16)r7) < (s32)0) ? (0 - (t27 - (u32)(u16)r7)) : (((s32)(t27 - (u32)(u16)r7) >= (s32)0) ? (t27 - (u32)(u16)r7) : r3));
        r1 = t27;
        r2 = (u32)(u16)r7;
        r0 = t27 - (u32)(u16)r7;
        r3 = t28;
        if ((s32)t28 >= (s32)0x8000) {
            t29 = (((s32)r1 >= (s32)r2) ? ((((s32)r1 < (s32)r2) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r1 < (s32)r2) ? (r0 + 0x10000) : r0));
            r0 = t29;
        }
        cnd_33cce4 = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0)) != 0;
        r0 = (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0));
        if (cnd_33cce4) goto L_33cdb4;
        if (r5 != 0) {
            t30 = *G<u32>(r5 + 0x60);
            t31 = *G<u32>(r5 + 0x64);
            t32 = *G<u32>(r6 + 0x60);
            t33 = *G<u32>(r6 + 0x64);
            t34 = t31;
            t35 = t33;
            t36 = ((t30 >= t32) ? 0 : 1);
            r2 = t30;
            r3 = t31;
            r0 = (t34 - t35) - t36;
            r1 = t33;
            if (!((u64)t34 >= (u64)t35 + t36)) {
                t38 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r5, r2, 0, f0, f1);
                t39 = (u32)sub_2A1CA8(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = r9 + 1;
            }
        }
        t40 = *G<u32>(fr + 4);
        t41 = *G<u32>(t40 + 0xc);
        r1 = t40;
        r0 = t41;
        if (t41 != 0) {
        L_33cd44:
            *G<u32>(fr + 4) = r0;
            t42 = *G<u32>(r0 + 8);
            r0 = t42;
            if (t42 != 0) goto L_33cd44;
        } else {
            t43 = *G<u32>(r1 + 4);
            t44 = *G<u32>(t43 + 0xc);
            r0 = t43;
            r2 = t44;
            if (r1 == t44) {
            L_33cd68:
                *G<u32>(fr + 4) = r0;
                t45 = *G<u32>(r0 + 4);
                t46 = *G<u32>(t45 + 0xc);
                cnd_33cd68 = r0 == t46;
                r1 = r0;
                r2 = t46;
                r0 = t45;
                if (cnd_33cd68) goto L_33cd68;
            }
            t47 = *G<u32>(r1 + 0xc);
            if (t47 != r0) { *G<u32>(fr + 4) = r0; }
            r1 = t47;
        }
        *G<u32>(fr + 0x18) = *G<u32>(fr + 4);
        t50 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 0x18);
        r0 = t50;
        r1 = 0;
        r14 = 0;
        r5 = t50;
        if ((s32)r9 >= (s32)2) goto L_33cdb4;
    L_33cdac:
        if (r5 != 0) goto L_33ccb8;
    L_33cdb4:
        t52 = (u32)sub_341FE4(*G<u32>(r4 + 0x8c));
        *G<u32>(fr + 0x28) = r10;
        *G<u16>(fr + 0x2c) = *G<u16>(r8 + 0x30);
        t55 = (u32)sub_341CA4(*G<u32>(r4 + 0x8c), fr + 0x28, 0, 0);
        t58 = (u32)sub_341E54(*G<u32>(r4 + 0x8c), 0, 0, 0x8000);
        if (t58 != 0) { t59 = (u32)sub_2A1CA8(((t58 != 0) ? r4 : t58), t58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        return ((t58 != 0) ? t59 : ((t58 != 0) ? r4 : t58));
    }
    t60 = *G<u32>(r4 + 0x1e4);
    *G<u32>(r4 + 0x1e4) = t60 + 1;
    return t60 + 1;
}

// 0x33ce1c: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A7838, sub_2CD2FC
GFUNC(0x33ce1c, u32, sub_33CE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0xa4);
    if (r1 == 2) { *G<u8>(r0 + 0x1a4) = 0; }
    t2 = *G<u32>(r0 + 0x17c);
    *G<u8>(r0 + 0xa4) = r1;
    r4 = r0;
    r6 = t1;
    r9 = 0;
    r5 = r1;
    r0 = t2;
    if (t2 == 0) goto L_33ced4;
    *G<u32>(fr + 0x1c) = 0x80050007;
    t3 = (u32)sub_2A7838(fr + 4, fr + 0x1c);
    r7 = 0x80050007;
    r1 = 0;
    r0 = 0x10001;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 1) {
        if (r6 == 3) goto L_33cee0;
        goto L_33ce90;
    }
    if (r5 == 2) goto L_33cf04;
    goto L_33cee8;
L_33ce84:
    t4 = (u32)sub_2CD2FC(fr + 4, fr + 0x20);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r14 = 0;
L_33ce90:
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u32>(r4 + 0x178);
    t8 = *G<u32>(r4 + 0x17c);
    t9 = *G<u32>(fr + 8);
    t10 = *G<u32>(fr + 4);
    if (t7 != 0) { t11 = (u32)sub_2A4BA0(t7, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x178) = r9;
    *G<u32>(r4 + 0x174) = r9;
    *G<u32>(r4 + 0x17c) = r9;
    *G<u32>(fr + 0) = r4 + 0x180;
    t12 = fcallx(t8, r4, t10, t9, t6, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t12;
    r6 = t6;
    r5 = t8;
    r7 = t9;
    r8 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33ced4:
    return 1;
L_33cee0:
    if (r5 == 0) goto L_33cf04;
L_33cee8:
    *G<u32>(fr + 0x10) = r7;
    t13 = (u32)sub_2A7838(fr + 0x20, fr + 0x10);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33ce84;
L_33cf04:
    *G<u32>(fr + 0) = r0;
    t14 = (u32)sub_2A7838(fr + 0x20, fr + 0);
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33ce84;
}

// 0x33cf24: machine-generated draft
GFUNC(0x33cf24, u32, sub_33CF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xa0);
}

// 0x33cf2c: machine-generated draft
// not decompiled yet: sub_2A0928, sub_2A0FC0, sub_2A48DC, sub_2A4BA0, sub_2FF778
GFUNC(0x33cf2c, u32, sub_33CF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t16{}, t18{}, t19{}, t3{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x90);
    *G<u32>(r0 + 0xa0) = r1;
    r4 = r0;
    r5 = 0;
    r0 = r1;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t5 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x90), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x90) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = r5;
        t7 = (u32)sub_2A48DC(r0, r4, 4, 0x40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
    }
    *G<u32>(r4 + 0x90) = r0;
    t10 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = xr.s3;
    t25 = xr.s2;
    t24 = xr.s1;
    t23 = xr.s0;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    f1 = t24;
    f2 = t25;
    f3 = t26;
    if (t10 == 0) goto L_33cff8;
    t13 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t27;
    f1 = t28;
    f2 = t29;
    f3 = t30;
    if ((t13 + 1) == 0) goto L_33cff8;
    t16 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    t18 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r0 = t18;
    r1 = t16;
    r2 = t18;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
L_33cfe0:
    *G<u32>(r0) = r1;
    t19 = *G<u32>(r4 + 4);
    return sub_2A0FC0(t19 + 0x14, *G<u32>(r4 + 0x90), 0, r3, f0, f1, 0, 0, f2, f3);
L_33cff8:
    r0 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r1 = 0x3e8;
    goto L_33cfe0;
}

// 0x33d008: machine-generated draft
GFUNC(0x33d008, u32, sub_33D008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xa5) = 0;
    return r0;
}

// 0x33d014: machine-generated draft
// not decompiled yet: sub_2A06BC, sub_2A0928, sub_2A0FC0, sub_2A1724, sub_2A1A7C, sub_2A35D8, sub_2A48DC, sub_2A4BA0, sub_2A7540, sub_2A7644, sub_2FF778, sub_3384D8, sub_33AC08, sub_33CBA0, sub_33DE90, sub_33E004, sub_355340, sub_3555C4, sub_35583C, sub_366D0C, sub_36B2DC, sub_36FB74, sub_3721F0, sub_4112B0, sub_41132C
GFUNC(0x33d014, u32, sub_33D014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t101{}, t104{}, t106{}, t108{}, t109{}, t11{}, t112{}, t115{}, t116{}, t117{}, t118{}, t12{}, t121{}, t124{}, t127{}, t129{}, t13{}, t130{}, t132{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t17{}, t170{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t2{}, t21{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t6{}, t62{}, t63{}, t66{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t78{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{};
    bool cnd_33d088{}, cnd_33d108{}, cnd_33d1f8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u16>(r1 + 0x22);
    t2 = *G<u32>(0x54cc38);
    t3 = *G<u32>(0x54cc3c);
    *G<u32>(r0 + 0xc8) = t2;
    *G<u32>(r0 + 0xcc) = t3;
    t4 = *G<u16>(r1 + 0x22);
    r4 = r0;
    r5 = r1;
    r10 = 0;
    r9 = t1 & 0xf;
    r0 = t4;
    r1 = t3;
    if ((t4 & 0x600) != 0) {
        t5 = *G<u8>(r4 + 0x84);
        r0 = t5;
        if (t5 == 2) goto L_33d0f8;
        t6 = *G<u8>(r4 + 0xf5);
        r1 = t6;
        if (t6 == 0) goto L_33d7e8;
        t7 = *G<u8>(r4 + 0xa4);
        r1 = t7;
        if (t7 != 2) goto L_33d7e8;
        if (r0 == 1) goto L_33d7e8;
    } else {
        if ((r0 & 0xf) == 0) {
            if ((r0 & 0x10) != 0) goto L_33d094;
        }
        cnd_33d088 = (r0 & 0x1f) != 1;
        r0 = r0 & 0x1f;
        if (cnd_33d088) goto L_33d09c;
    L_33d094:
        t8 = *G<u32>(r5 + 0x34);
        *G<u32>(r4 + 0xec) = t8;
        r0 = t8;
    L_33d09c:
        if (r9 != 0) {
            t9 = *G<u8>(r4 + 0xf5);
            r0 = t9;
            if (t9 != 0) {
                t10 = *G<u8>(r5 + 0x24);
                r1 = t10;
                if (t10 == r0) goto L_33d0f8;
                if (r9 != 1) goto L_33d7e8;
                t11 = *G<u16>(r5 + 0x22);
                r0 = t11;
                if ((t11 & 0x10) != 0) goto L_33d7e8;
                return sub_2A1A7C(r4, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            }
            t12 = *G<u16>(r5 + 0x22);
            if ((t12 & 0xf) == 1) { t13 = *G<u8>(r5 + 0x24); }
            if ((t12 & 0xf) == 1) { *G<u8>(r4 + 0xf5) = (((t12 & 0xf) == 1) ? t13 : (t12 & 0xf)); }
            r0 = (((t12 & 0xf) == 1) ? t13 : (t12 & 0xf));
        }
    }
L_33d0f8:
    t14 = *G<u16>(r5 + 0x22);
    r0 = t14;
    r11 = 0;
    if ((t14 & 0x40) != 0) {
        cnd_33d108 = (r0 & 0xf) == 1;
        r0 = 0xb0;
        if (!(cnd_33d108)) {
            t15 = (u32)sub_2FF778(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_33d188;
            *G<u32>(fr + 0) = r11;
            t17 = (u32)sub_2A48DC(r0, r4, *G<u16>(r5 + 0x22) & 0xf, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t17;
            r14 = 0;
            r8 = t17;
            goto L_33d18c;
        }
        t18 = (u32)sub_2FF778(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            *G<u32>(fr + 0) = *G<u32>(r5 + 0x3c);
            t21 = (u32)sub_2A48DC(r0, r4, *G<u16>(r5 + 0x22) & 0xf, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t21;
            r14 = 0;
            r8 = t21;
            goto L_33d18c;
        }
    L_33d188:
        r8 = 0;
    L_33d18c:
        *G<u16>(r8 + 0x30) = *G<u16>(r5 + 0x30);
        *G<u8>(r8 + 0x38) = *G<u8>(r5 + 0x38);
        *G<u32>(r4 + 0x1e0) = *G<u32>(r4 + 0x1e0) + 1;
        t25 = (u32)sub_2A1724(fr + 0, r4, r8, r3, f0, f1, 0, 0, f2, f3);
        t26 = *G<u16>(r8 + 0x22);
        r1 = 0;
        r2 = 0;
        r0 = t26 & 0xf;
        r3 = 0;
        r14 = 0;
        r6 = (((t26 & 0xf) == 3) ? 0 : r6);
        if ((t26 & 0xf) == 3) {
        L_33d1cc:
            t27 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t27 == 0) ? 0 : r7);
            if (t27 != 0) {
                *G<u32>(fr + 0) = r11;
                t28 = (u32)sub_2A48DC(r0, r4, 3, 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
                r7 = t28;
            }
            *G<u16>(r7 + 0x30) = *G<u16>(r5 + 0x30);
            *G<u8>(r7 + 0x38) = *G<u8>(r5 + 0x38);
            t31 = (u32)sub_2A1724(fr + 0, r4, r7, r3, f0, f1, 0, 0, f2, f3);
            t32 = (u32)sub_2A4BA0(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_33d1f8 = (s32)(r6 + 1) < (s32)2;
            r0 = t32;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 + 1;
            if (cnd_33d1f8) goto L_33d1cc;
        }
        t33 = (u32)sub_2A4BA0(r8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u16>(r5 + 0x22);
    r0 = t34;
    if ((t34 & 0x20) != 0) {
        *G<u32>(r4 + 0x210) = *G<u32>(r4 + 0x210) + 1;
        t37 = (u32)sub_35583C(*G<u32>(r4 + 0x88), r5, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r7 = 1;
    switch (r9) {
        case 0: goto L_33d448;
        case 1: goto L_33d528;
        case 2: goto L_33d280;
        case 3: goto L_33d38c;
        case 4: goto L_33d654;
    }
    goto L_33d6dc;
L_33d280:
    t38 = *G<u16>(r5 + 0x22);
    r0 = t38;
    if ((t38 & 0x10) != 0) goto L_33d3c4;
    r10 = 1;
    if ((r0 & 0x20) != 0) goto L_33d750;
    if ((r0 & 0x600) != 0) {
        t39 = *G<u8>(r4 + 0xf8);
        r0 = t39;
        if (t39 == 0) {
            t40 = *G<u16>(r5 + 0x30);
            *G<u16>(r4 + 0xe8) = t40;
            t41 = *G<u8>(r5 + 0x24);
            *G<u8>(r4 + 0xf8) = t41;
            r1 = t40;
            r0 = t41;
        }
        t42 = *G<u8>(r5 + 0x24);
        if (*G<u8>(r4 + 0xf8) != t42) { *G<u8>(r4 + 0xf8) = t42; }
        t44 = *G<u16>(r5 + 0x30);
        t45 = *G<u16>(r4 + 0xe8);
        t46 = (((s32)(t44 - t45) < (s32)0) ? (0 - (t44 - t45)) : (((s32)(t44 - t45) >= (s32)0) ? (t44 - t45) : r3));
        r0 = t44 - t45;
        r1 = t44;
        r2 = t45;
        r3 = t46;
        if ((s32)t46 < (s32)0x8000) goto L_33d32c;
        if ((s32)r1 < (s32)r2) goto L_33d320;
        goto L_33d328;
    }
    t47 = *G<u16>(r5 + 0x30);
    t48 = *G<u16>(r4 + 0xdc);
    t49 = (((s32)(t47 - t48) < (s32)0) ? (0 - (t47 - t48)) : (((s32)(t47 - t48) >= (s32)0) ? (t47 - t48) : r3));
    r1 = t47;
    r2 = t48;
    r0 = t47 - t48;
    r3 = t49;
    if ((s32)t49 < (s32)0x8000) goto L_33d32c;
    if ((s32)r1 >= (s32)r2) goto L_33d328;
L_33d320:
    r0 = r0 + 0x10000;
    goto L_33d32c;
L_33d328:
    r0 = r0 - 0x10000;
L_33d32c:
    if ((s32)r0 >= (s32)0) {
        t50 = *G<u32>(r4 + 0x1e8);
        *G<u32>(r4 + 0x1e8) = r0 + t50;
        t51 = *G<u16>(r5 + 0x22);
        r1 = t50;
        r0 = t51;
        if ((t51 & 0x600) != 0) {
            t52 = *G<u16>(r5 + 0x30);
            *G<u16>(r4 + 0xe8) = t52 + 1;
            r0 = t52 + 1;
            goto L_33d6dc;
        }
        t53 = *G<u16>(r5 + 0x30);
        *G<u16>(r4 + 0xdc) = t53 + 1;
        r0 = t53 + 1;
        goto L_33d6dc;
    }
    *G<u32>(r4 + 0x1f0) = *G<u32>(r4 + 0x1f0) + 1;
    t55 = *G<u8>(0x59ead0);
    r0 = t55;
    r10 = ((t55 != 0) ? 0 : r10);
    goto L_33d6dc;
L_33d38c:
    t56 = *G<u16>(r5 + 0x22);
    r0 = t56;
    if ((t56 & 0x10) == 0) goto L_33d3dc;
    t59 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) {
        t62 = vcallx(r4, 15, 0, *G<u32>(*G<u32>(r4) + 0x3c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_33d3c4:
    t63 = (u32)sub_33CBA0(r4, r5, 0, r3);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33d6dc;
L_33d3dc:
    t66 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t69 = vcallx(r4, 13, *G<u32>(*G<u32>(r4) + 0x34), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t189 = xr.s3;
    t188 = xr.s2;
    t187 = xr.s1;
    t186 = xr.s0;
    if (((t66 != 0) ? 1 : 0) != 0) { t70 = *G<u32>(r4 + 0x70); }
    t71 = (((t66 != 0) ? 1 : 0) == 0) || (((((t66 != 0) ? 1 : 0) != 0) ? t70 : t69) == 0);
    r0 = ((((t66 != 0) ? 1 : 0) != 0) ? t70 : t69);
    r6 = ((t66 != 0) ? 1 : 0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t186;
    f1 = t187;
    f2 = t188;
    f3 = t189;
    if (t71 == 0) {
        t72 = (u32)sub_3721F0(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t73 = *G<u32>(r4 + 0x70);
        t76 = vcallx(t73, 4, r4, *G<u32>(*G<u32>(t73) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t191 = xr.s1;
        t190 = xr.s0;
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t190;
        f1 = t191;
    }
    t78 = (u32)sub_3384D8(*G<u32>(r4 + 4), r4, r2, r3, f0, f1);
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33d6dc;
L_33d448:
    t81 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t195 = xr.s3;
    t194 = xr.s2;
    t193 = xr.s1;
    t192 = xr.s0;
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t192;
    f1 = t193;
    f2 = t194;
    f3 = t195;
    if (t81 == 0) goto L_33d6dc;
    t82 = *G<u16>(r5 + 0x22);
    r0 = t82;
    if ((t82 & 0x10) == 0) goto L_33d6dc;
    t83 = *G<u8>(r4 + 0x98);
    r0 = t83;
    if (t83 != 0) goto L_33d6dc;
    t84 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t84 == 0) ? 0 : r6);
    if (t84 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x178);
        t86 = (u32)sub_2A48DC(r0, r4, 1, 0x60, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t86;
        r14 = 0;
        r6 = t86;
    }
    t87 = (u32)sub_2A7540(r5 + 0x40);
    t88 = (u32)sub_2A7644(r5 + 0x40);
    t90 = (u32)sub_366D0C(*G<u32>(r4 + 4) + 0x94, t88, t87, 0, f0);
    *G<u32>(r6 + 0x34) = t90;
    t92 = *G<u32>(*G<u32>(r4 + 0x94) + 0x80);
    t93 = *G<u32>(t92 + 0x10);
    t94 = *G<u32>(t92 + 0x14);
    *G<u32>(fr + 8) = t93;
    *G<u32>(fr + 0xc) = t94;
    t96 = (u32)sub_36FB74(*G<u32>(r6 + 0x80), fr + 8);
    t97 = (u32)sub_2A1724(fr + 0x10, r4, r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_2A4BA0(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = *G<u32>(r4 + 4);
    t101 = (u32)sub_2A0928(t99 + 0x14, *G<u32>(r4 + 0x94), 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x98) = r7;
    r0 = t101;
    r14 = 0;
    r8 = t87;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    goto L_33d6dc;
L_33d528:
    t104 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t199 = xr.s3;
    t198 = xr.s2;
    t197 = xr.s1;
    t196 = xr.s0;
    r0 = *G<u16>(r5 + 0x22) & 0x10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t196;
    f1 = t197;
    f2 = t198;
    f3 = t199;
    if (t104 != 0) {
        if (r0 == 0) goto L_33d594;
        t106 = *G<u32>(r4 + 0x174);
        r0 = t106;
        if (t106 != 0) {
            t108 = (u32)sub_2A35D8(r0, *G<u32>(r5 + 0x3c), r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x174) = r11;
            r1 = 0;
            r0 = t108;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t109 = (u32)sub_33CBA0(r4, r5, 0, r3);
        t112 = vcallx(r4, 15, 2, *G<u32>(*G<u32>(r4) + 0x3c), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t203 = xr.s3;
        t202 = xr.s2;
        t201 = xr.s1;
        t200 = xr.s0;
        r1 = 0;
        r0 = t112;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t200;
        f1 = t201;
        f2 = t202;
        f3 = t203;
        goto L_33d5a4;
    }
    if (r0 != 0) goto L_33d5a4;
L_33d594:
    t115 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t207 = xr.s3;
    t206 = xr.s2;
    t205 = xr.s1;
    t204 = xr.s0;
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t204;
    f1 = t205;
    f2 = t206;
    f3 = t207;
L_33d5a4:
    t116 = *G<u32>(r4 + 0x90);
    r0 = t116;
    if (t116 != 0) goto L_33d6dc;
    t117 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 != 0) {
        *G<u32>(fr + 0) = r11;
        t118 = (u32)sub_2A48DC(r0, r4, 4, 0x40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t118;
        r14 = 0;
    }
    *G<u32>(r4 + 0x90) = r0;
    t121 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t211 = xr.s3;
    t210 = xr.s2;
    t209 = xr.s1;
    t208 = xr.s0;
    r0 = t121;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t208;
    f1 = t209;
    f2 = t210;
    f3 = t211;
    if (t121 == 0) goto L_33d644;
    t124 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t215 = xr.s3;
    t214 = xr.s2;
    t213 = xr.s1;
    t212 = xr.s0;
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t212;
    f1 = t213;
    f2 = t214;
    f3 = t215;
    if ((t124 + 1) == 0) goto L_33d644;
    t127 = vcallx(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t219 = xr.s3;
    t218 = xr.s2;
    t217 = xr.s1;
    t216 = xr.s0;
    t129 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r0 = t129;
    r1 = t127;
    r2 = t129;
    r3 = 0;
    r14 = 0;
    f0 = t216;
    f1 = t217;
    f2 = t218;
    f3 = t219;
L_33d62c:
    *G<u32>(r0) = r1;
    t130 = *G<u32>(r4 + 4);
    t132 = (u32)sub_2A0FC0(t130 + 0x14, *G<u32>(r4 + 0x90), 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t132;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33d6dc;
L_33d644:
    r0 = *G<u32>(*G<u32>(r4 + 0x90) + 0x80);
    r1 = 0x3e8;
    goto L_33d62c;
L_33d654:
    *G<u32>(r4 + 0x1dc) = *G<u32>(r4 + 0x1dc) + 1;
    t136 = *G<u16>(r5 + 0x22);
    if ((t136 & 0x10) != 0) { t137 = *G<u32>(r4 + 0x90); }
    r0 = (((t136 & 0x10) != 0) ? t137 : t136);
    if (!(((t136 & 0x10) == 0) || ((((t136 & 0x10) != 0) ? t137 : t136) == 0))) {
        t138 = *G<u16>(r0 + 0x30);
        t139 = *G<u16>(r5 + 0x30);
        r1 = t138;
        r0 = ((t138 != t139) ? 0 : ((t138 == t139) ? 1 : t139));
        if (((t138 != t139) ? 0 : ((t138 == t139) ? 1 : t139)) != 0) {
            t140 = *G<u32>(r4 + 0x90);
            t141 = *G<u32>(r5 + 0x60);
            t143 = (u32)sub_36B2DC(r4 + 0xac, t141 - *G<u32>(t140 + 0x60));
            t144 = *G<u32>(r4 + 0xb4);
            t145 = *G<u32>(r4 + 0xb0);
            t146 = *G<u32>(r4 + 0x214);
            t147 = *G<u32>(r4 + 0x218);
            t148 = ((t146 < ((t145 >> 3) + ((t144 >> 2) << 2))) ? ((t145 >> 3) + ((t144 >> 2) << 2)) : t146);
            t149 = ((t147 < ((t145 >> 3) + ((t144 >> 2) << 2))) ? t147 : ((t145 >> 3) + ((t144 >> 2) << 2)));
            *G<u32>(r4 + 0x214) = t148;
            *G<u32>(r4 + 0x218) = t149;
            r1 = t147;
            r0 = t149;
            r2 = t148;
            r3 = 0;
            r14 = 0;
        }
    }
L_33d6dc:
    t150 = *G<u16>(r5 + 0x22);
    r0 = t150;
    if ((t150 & 0x20) == 0) {
        *G<u32>(r4 + 0x1cc) = *G<u32>(r4 + 0x1cc) + 1;
        t152 = *G<u16>(r5 + 0x22);
        r0 = t152;
        if ((t152 & 0x200) != 0) {
            t153 = *G<u32>(r4 + 0x1d4);
            *G<u32>(r4 + 0x1d4) = t153 + 1;
            r0 = t153 + 1;
        } else {
            if ((r0 & 0x400) != 0) {
                t154 = *G<u32>(r4 + 0x1d8);
                *G<u32>(r4 + 0x1d8) = t154 + 1;
                r0 = t154 + 1;
            }
        }
        if (r10 != 0) {
            *G<u32>(r4 + 0x1d0) = *G<u32>(r4 + 0x1d0) + 1;
            t156 = *G<u32>(r5 + 0x60);
            t157 = *G<u32>(r5 + 0x64);
            *G<u32>(fr + 0) = t156;
            *G<u32>(fr + 4) = t157;
            t158 = (u32)sub_33E004(r4, r5, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t158;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_33d750:
    t160 = (u32)sub_3555C4(*G<u32>(r4 + 0x88), 0, 0, r3);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t160;
    r6 = ((t160 != 0) ? 0x5d4c40 : r6);
    if (t160 == 0) goto L_33d7e8;
L_33d764:
    t161 = *G<u16>(r5 + 0x22);
    r0 = t161 & 0xf;
    if ((t161 & 0xf) == 2) {
        t162 = (u32)sub_33AC08(r4 + 0x184, r5, 0, r3, f0, f1, 0, 0, f2, f3);
        t163 = *G<u16>(r5 + 0x22);
        r1 = 0;
        r0 = t163;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t163 & 0x20) == 0) goto L_33d7f0;
        t164 = (u32)sub_33DE90(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t164;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t164 != 0) {
            t166 = (u32)sub_2A06BC(r4, *G<u32>(r4 + 0xf0), r5, 0, f0);
            *G<u8>(r4 + 0xf4) = r7;
            t168 = (u32)sub_2A4BA0(*G<u32>(r4 + 0xf0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(r4 + 0xf0) = r11;
            r1 = 0;
            r0 = t168;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_33d7c4:
    t170 = (u32)sub_355340(*G<u32>(r4 + 0x88), r5, 0, r3, f0);
    t172 = (u32)sub_3555C4(*G<u32>(r4 + 0x88), 0, 0, 0);
    r0 = t172;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t172;
    if (t172 != 0) goto L_33d764;
L_33d7e8:
    return r0;
L_33d7f0:
    t173 = *G<u32>(r6 + 0x14);
    if (t173 != 0) { t174 = *G<u32>(t173 + 0xc); }
    if ((t173 != 0) && (((t173 != 0) ? t174 : t173) != 0)) { t175 = *G<u32>(((t173 != 0) ? t174 : t173) + 8); }
    t176 = (((t173 != 0) && (((t173 != 0) ? t174 : t173) != 0)) ? t175 : ((t173 != 0) ? t174 : t173));
    t177 = (u32)sub_41132C((((t173 == 0) || (((t173 != 0) ? t174 : t173) == 0)) ? r11 : t176));
    r0 = t177;
    r14 = 0;
    if (t177 != 0) {
        t178 = *G<u32>(r6 + 0x14);
        if (t178 != 0) { t179 = *G<u32>(t178 + 0xc); }
        if ((t178 != 0) && (((t178 != 0) ? t179 : t178) != 0)) { t180 = *G<u32>(((t178 != 0) ? t179 : t178) + 8); }
        t181 = (((t178 != 0) && (((t178 != 0) ? t179 : t178) != 0)) ? t180 : ((t178 != 0) ? t179 : t178));
        t182 = (u32)sub_4112B0((((t178 == 0) || (((t178 != 0) ? t179 : t178) == 0)) ? r11 : t181), 0, 0, r3);
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t182 != 0) {
            t183 = *G<u32>(r4 + 0x1ec);
            *G<u32>(r4 + 0x1ec) = t183 + 1;
            r0 = t183;
            r1 = t183 + 1;
            goto L_33d7c4;
        }
    }
    t185 = (u32)sub_2A06BC(r4, *G<u32>(r5 + 0x3c), r5, 0, f0);
    r1 = 0;
    r2 = 0;
    r0 = t185;
    r3 = 0;
    r14 = 0;
    goto L_33d7c4;
}

// 0x33d878: machine-generated draft
GFUNC(0x33d878, u32, sub_33D878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33d91c{}, cnd_33d960{};
    t1 = *G<u16>(r1 + 0x22);
    r2 = t1;
    r3 = t1 & 0xf;
    if (!(((t1 & 0xf) != 2) || ((t1 & 0x20) != 0))) {
        if ((r2 & 0x10) != 0) {
            t2 = *G<u32>(r0 + 0x8c);
            t3 = *G<u16>(r1 + 0x30);
            t4 = *G<u16>(t2 + 0x38);
            t5 = (((s32)(t4 - t3) < (s32)0) ? (0 - (t4 - t3)) : (((s32)(t4 - t3) >= (s32)0) ? (t4 - t3) : r3));
            r0 = t4 - t3;
            r1 = t3;
            r2 = t4;
            r3 = t5;
            if ((s32)t5 >= (s32)0x8000) {
                t6 = (((s32)r2 >= (s32)r1) ? ((((s32)r2 < (s32)r1) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r2 < (s32)r1) ? (r0 + 0x10000) : r0));
                r0 = t6;
            }
            t7 = (((((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0)) != 0) ? 1 : (((s32)r0 <= (s32)0) ? 0 : (((s32)r0 > (s32)0) ? 1 : r0)));
            return t7;
        }
        if ((r2 & 0x600) != 0) {
            t8 = *G<u8>(r0 + 0xf8);
            r2 = t8;
            if (t8 == 0) goto L_33d988;
            t9 = *G<u16>(r1 + 0x30);
            t10 = *G<u16>(r0 + 0xe8);
            t11 = (((s32)(t10 - t9) < (s32)0) ? (0 - (t10 - t9)) : (((s32)(t10 - t9) >= (s32)0) ? (t10 - t9) : r12));
            r2 = t9;
            r3 = t10;
            r1 = t10 - t9;
            r12 = t11;
            if ((s32)t11 >= (s32)0x8000) {
                t12 = (((s32)r3 >= (s32)r2) ? ((((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1));
                r1 = t12;
            }
            cnd_33d91c = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1)) != 0;
            r1 = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1));
            if (cnd_33d91c) goto L_33d974;
            goto L_33d988;
        }
        t13 = *G<u16>(r1 + 0x30);
        t14 = *G<u16>(r0 + 0xdc);
        t15 = (((s32)(t14 - t13) < (s32)0) ? (0 - (t14 - t13)) : (((s32)(t14 - t13) >= (s32)0) ? (t14 - t13) : r12));
        r2 = t13;
        r3 = t14;
        r1 = t14 - t13;
        r12 = t15;
        if ((s32)t15 >= (s32)0x8000) {
            t16 = (((s32)r3 >= (s32)r2) ? ((((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1) - 0x10000) : (((s32)r3 < (s32)r2) ? (r1 + 0x10000) : r1));
            r1 = t16;
        }
        cnd_33d960 = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1)) == 0;
        r1 = (((s32)r1 <= (s32)0) ? 0 : (((s32)r1 > (s32)0) ? 1 : r1));
        if (cnd_33d960) goto L_33d988;
    L_33d974:
        *G<u32>(r0 + 0x1f0) = *G<u32>(r0 + 0x1f0) + 1;
        return 1;
    }
L_33d988:
    return 0;
}

// 0x33d990: machine-generated draft
// not decompiled yet: sub_2A1724, sub_2A48DC, sub_2A4BA0, sub_2A5030, sub_2A5EF4, sub_2A7838, sub_2A7BD4, sub_2FF778, sub_303398, sub_3033BC
GFUNC(0x33d990, u32, sub_33D990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{}, t9{};
    bool cnd_33da44{}, cnd_33dad8{}, cnd_33dbc4{}, cnd_33dc44{};
    const Frame fr(120, 16);   // 104 bytes of locals, 4 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x74);
    t3 = *G<u8>(0x54cc6b);
    t4 = *G<u32>(0x5d4c54);
    r4 = 0;
    r5 = r2;
    r8 = 1;
    r6 = 0;
    r1 = t3;
    r0 = t4;
    r7 = t1;
    r10 = t2;
    if (t3 != 0) {
        if (r0 != 0) { t5 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t5 : r0) != 0)) { t6 = *G<u32>(((r0 != 0) ? t5 : r0) + 8); }
        t7 = (((r0 != 0) && (((r0 != 0) ? t5 : r0) != 0)) ? t6 : ((r0 != 0) ? t5 : r0));
        t8 = (((r0 == 0) || (((r0 != 0) ? t5 : r0) == 0)) ? r6 : t7) + 0x88;
        r0 = t8;
        goto L_33da00;
    }
    if (r0 == 0) goto L_33da30;
    t9 = *G<u32>(r0 + 0xc);
    if (t9 != 0) { t10 = *G<u32>(t9 + 8); }
    r0 = ((t9 != 0) ? t10 : t9);
    if (t9 == 0) goto L_33da30;
L_33d9fc:
    r0 = r0 + 0x58;
L_33da00:
    *G<u32>(fr + 0x10) = (r5 & 0xffffff00) | 1;
    t11 = *G<u8>(r0 + 0x2c);
    r2 = r5 & 0xffffff00;
    r11 = r0;
    r1 = t11;
    if (t11 == 2) goto L_33da54;
    t12 = *G<u8>(r0 + 0x2c);
    r1 = t12;
    if (t12 == 1) goto L_33da38;
    goto L_33dbec;
L_33da30:
    r0 = r6;
    goto L_33d9fc;
L_33da38:
    t13 = *G<u32>(r0 + 0x28);
    r1 = t13;
    if (t13 == 0) goto L_33dbec;
    t14 = *G<u32>(0x5410cc);
    cnd_33da44 = (r1 & ~t14) != 0;
    r2 = t14;
    r1 = r1 & ~t14;
    if (cnd_33da44) goto L_33dbec;
L_33da54:
    t15 = (u32)sub_3033BC(r0, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_33dbec;
L_33da68:
    t17 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t17 == 0) ? 0 : r9);
    if (t17 != 0) {
        t19 = (u32)sub_2A5030(r0, *G<u32>(fr + 0x40), 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t19;
    }
    t20 = *G<u32>(r5 + 0xc);
    t22 = (u32)sub_2A7BD4(r9, *G<u32>(r5 + 8) + r4, (((t20 - r4) > r7) ? r7 : (t20 - r4)), 0xffffffff, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_2FF778(0xb0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = ((t23 == 0) ? 0 : r6);
    if (t23 != 0) {
        t24 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0) = r9;
        t25 = *G<u32>(fr + 0x6c);
        t27 = (u32)sub_2A48DC(r0, t24, t25, *G<u32>(fr + 0x70), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t27;
        r14 = 0;
        r6 = t27;
    }
    *G<u8>(r6 + 0x98) = r10;
    t28 = *G<u32>(r5 + 0xc);
    if (t28 <= (r4 + r7)) { *G<u8>(r6 + 0x38) = ((t28 <= (r4 + r7)) ? 0 : t28); }
    cnd_33dad8 = t28 <= (r4 + r7);
    r0 = ((t28 <= (r4 + r7)) ? 0 : t28);
    r4 = r4 + r7;
    if (!(cnd_33dad8)) {
        *G<u8>(r6 + 0x38) = r8;
        r0 = r8 + 1;
        r8 = ((((r8 + 1) & 0xff) == 0) ? 1 : ((r8 + 1) & 0xff));
    }
    t30 = (u32)sub_2A1724(fr + 0x24, *G<u32>(fr + 0x38), r6, r3, f0, f1, 0, 0, f2, f3);
    t31 = *G<u32>(fr + 0x24);
    t32 = *G<u32>(fr + 0x28);
    t33 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x18) = t31;
    *G<u32>(fr + 0x1c) = t32;
    *G<u32>(fr + 0x20) = t33;
    *G<u8>(fr + 0x14) = 0;
    t34 = (u32)sub_2A5EF4(fr + 0x18, fr + 0x14);
    r1 = 0;
    r2 = 0;
    r0 = r6;
    r3 = fr + 0x18;
    r14 = 0;
    if (t34 != 0) {
        t35 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t36 = (u32)sub_2A4BA0(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = *G<u32>(fr + 0x10);
        t38 = *G<u32>(fr + 0x20);
        t39 = *G<u32>(fr + 0x18);
        t40 = *G<u32>(fr + 0x1c);
        r0 = fr + 0x18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t38;
        r4 = t39;
        r6 = t40;
        if ((u32)(s32)(s8)t37 == 0) goto L_33dba4;
        t41 = *G<u8>(r11 + 0x2c);
        r1 = ((t41 == 2) ? 1 : t41);
        r0 = r11;
        if (t41 != 2) {
            t42 = *G<u8>(r11 + 0x2c);
            r1 = ((t42 != 1) ? 0 : t42);
            if (t42 == 1) goto L_33dbb8;
        }
        if (r1 == 0) goto L_33dba4;
    L_33db9c:
        t43 = (u32)sub_303398(r0);
        t44 = xr.r1;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_33dba4:
        t45 = *G<u32>(fr + 0x34);
        *G<u32>(t45 + 8) = r5;
        *G<u32>(t45) = r4;
        *G<u32>(t45 + 4) = r6;
        return t45;
    L_33dbb8:
        t46 = *G<u32>(r0 + 0x28);
        r1 = t46;
        if (t46 == 0) goto L_33dba4;
        t47 = *G<u32>(0x5410cc);
        cnd_33dbc4 = (r1 & ~t47) == 0;
        r2 = t47;
        r1 = r1 & ~t47;
        if (cnd_33dbc4) goto L_33db9c;
        goto L_33dba4;
    }
    t48 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_2A4BA0(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33dbec:
    t50 = *G<u32>(r5 + 0xc);
    r0 = t50;
    if (t50 > r4) goto L_33da68;
    *G<u32>(fr + 0x30) = 0x10001;
    t51 = (u32)sub_2A7838(fr + 4, fr + 0x30);
    t52 = *G<u32>(fr + 0x10);
    r0 = (u32)(s32)(s8)t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)t52 != 0) {
        t53 = *G<u8>(r11 + 0x2c);
        r1 = t53;
        r0 = r11;
        if (t53 != 2) {
            t54 = *G<u8>(r0 + 0x2c);
            r1 = t54;
            if (t54 != 1) goto L_33dc5c;
            t55 = *G<u32>(r0 + 0x28);
            r1 = t55;
            if (t55 == 0) goto L_33dc5c;
            t56 = *G<u32>(0x5410cc);
            cnd_33dc44 = (r1 & ~t56) != 0;
            r2 = t56;
            r1 = r1 & ~t56;
            if (cnd_33dc44) goto L_33dc5c;
        }
        t57 = (u32)sub_303398(r0);
        t58 = xr.r1;
        r0 = t57;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_33dc5c:
    t59 = *G<u32>(fr + 0x34);
    t60 = *G<u32>(fr + 4);
    t61 = *G<u32>(fr + 8);
    t62 = *G<u32>(fr + 0xc);
    *G<u32>(t59) = t60;
    *G<u32>(t59 + 4) = t61;
    *G<u32>(t59 + 8) = t62;
    return t59;
}

// 0x33dc84: machine-generated draft
// not decompiled yet: sub_2A1724, sub_2A48DC, sub_2A4BA0, sub_2A5EF4, sub_2A7838, sub_2FF778, sub_33D990
GFUNC(0x33dc84, u32, sub_33DC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t6{}, t7{}, t8{}, t9{};
    float t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{};
    const Frame fr(80);   // 80 bytes of locals
    t3 = vcallx(r1, 4, *G<u32>(*G<u32>(r1) + 0x10), r2, r3, f0, f1);
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    r6 = r1;
    r7 = r2;
    r11 = r0;
    r5 = r3;
    r14 = 0;
    f0 = t35;
    f1 = t36;
    f2 = t37;
    f3 = t38;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 == 0) {
        t6 = vcall(r6, 5, *G<u32>(*G<u32>(r6) + 0x14), r2, r3);
        t42 = xr.s3;
        t41 = xr.s2;
        t40 = xr.s1;
        t39 = xr.s0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t39;
        f1 = t40;
        f2 = t41;
        f3 = t42;
        if (t6 == 0) goto L_33dd84;
    }
    t7 = *G<u32>(0x5d4c4c);
    if (t7 != 0) { t8 = *G<u32>(t7 + 0xc); }
    if ((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) { t9 = *G<u32>(((t7 != 0) ? t8 : t7) + 0x9c); }
    t10 = (((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) ? t9 : ((t7 != 0) ? t8 : t7));
    t11 = *G<u32>((((t7 == 0) || (((t7 != 0) ? t8 : t7) == 0)) ? 0 : t10) + 0x64);
    t12 = (((r5 & 2) != 0) ? ((((r5 & 1) != 0) ? 0x60 : 0) | 0x100) : (((r5 & 1) != 0) ? 0x60 : 0));
    t13 = (((r5 & 0x20) != 0) ? ((((r5 & 0x10) != 0) ? (t12 | 0x200) : t12) | 0x400) : (((r5 & 0x10) != 0) ? (t12 | 0x200) : t12));
    if ((r5 & 1) != 0) { t14 = *G<u32>(r7 + 0xc); }
    t15 = (((r5 & 1) != 0) ? ((((r5 & 1) != 0) ? t14 : (r5 & 8)) <= (t11 - 0x4a)) : ((r5 & 1) <= 0));
    r0 = t11 - 0x4a;
    r10 = 0;
    r9 = t11;
    r4 = (((r5 & 4) != 0) ? (t13 | 0x800) : t13);
    r2 = r5 & 1;
    r1 = (((r5 & 1) != 0) ? t14 : (r5 & 8));
    r8 = 2;
    r5 = (r5 & 8) >> 3;
    if (t15 != 0) goto L_33dda0;
    *G<u32>(r6 + 0x1f8) = *G<u32>(r6 + 0x1f8) + 1;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = r5;
    t17 = (u32)sub_33D990(r11, r6, r7, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t17;
L_33dd84:
    *G<u32>(fr + 0) = 0x80050002;
    t18 = (u32)sub_2A7838(r11, fr + 0);
    return t18;
L_33dda0:
    t19 = *G<u32>(r7 + 0xc);
    r1 = t19;
    if (t19 > r0) {
        *G<u32>(r6 + 0x1c8) = *G<u32>(r6 + 0x1c8) + 1;
        *G<u32>(fr + 0) = 0x8001000a;
        t21 = (u32)sub_2A7838(r11, fr + 0);
        return t21;
    }
    t22 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t22 == 0) ? 0 : r4);
    if (t22 != 0) {
        *G<u32>(fr + 0) = r7;
        t23 = (u32)sub_2A48DC(r0, r6, r8, r4, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
        r4 = t23;
    }
    *G<u8>(r4 + 0x98) = r5;
    *G<u8>(r4 + 0x38) = r10;
    t24 = (u32)sub_2A1724(fr + 0x20, r6, r4, r3, f0, f1, 0, 0, f2, f3);
    t25 = *G<u32>(fr + 0x20);
    t26 = *G<u32>(fr + 0x24);
    t27 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x14) = t25;
    *G<u32>(fr + 0x18) = t26;
    *G<u32>(fr + 0x1c) = t27;
    *G<u8>(fr + 4) = r10;
    t28 = (u32)sub_2A5EF4(fr + 0x14, fr + 4);
    r2 = 0;
    r1 = 0;
    r0 = r4;
    r3 = fr + 0x14;
    r14 = 0;
    if (t28 != 0) {
        t29 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(fr + 0x14);
        t31 = *G<u32>(fr + 0x18);
        t32 = *G<u32>(fr + 0x1c);
        *G<u32>(r11) = t30;
        *G<u32>(r11 + 4) = t31;
        *G<u32>(r11 + 8) = t32;
        return t30;
    }
    t33 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = 0x10001;
    t34 = (u32)sub_2A7838(r11, fr + 0x10);
    return t34;
}

// 0x33de90: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_303398, sub_3033BC, sub_36C038
GFUNC(0x33de90, u32, sub_33DE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33df04{}, cnd_33df58{};
    t1 = *G<u32>(r0 + 0xf0);
    t2 = *G<u32>(r1 + 0x3c);
    r4 = r0;
    r8 = r1;
    r10 = 1;
    r6 = t2;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(r4 + 0xf0) = r6;
        t3 = *G<u8>(0x54cc54);
        r0 = t3;
        r5 = r6;
        r6 = 0;
        if (t3 != 0) {
            t4 = *G<u8>(0x5fb408);
            r0 = 0x5fb3dc;
            r1 = t4;
            r9 = (r8 & 0xffffff00) | r10;
            r7 = 0x5fb3dc;
            r11 = 0x5410cc;
            if (t4 != 2) {
                t5 = *G<u8>(r0 + 0x2c);
                r1 = t5;
                if (t5 != 1) goto L_33df18;
                t6 = *G<u32>(r0 + 0x28);
                r1 = t6;
                if (t6 == 0) goto L_33df18;
                t7 = *G<u32>(r11);
                cnd_33df04 = (r1 & ~t7) != 0;
                r2 = t7;
                r1 = r1 & ~t7;
                if (cnd_33df04) goto L_33df18;
            }
            t8 = (u32)sub_3033BC(r0, 0, 0, r3);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_33df18:
            *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
            r0 = (u32)(s32)(s8)r9;
            if ((u32)(s32)(s8)r9 == 0) goto L_33df84;
            t11 = *G<u8>(r7 + 0x2c);
            r1 = t11;
            r0 = r7;
            if (t11 != 2) {
                t12 = *G<u8>(r0 + 0x2c);
                r1 = t12;
                if (t12 != 1) goto L_33df84;
                t13 = *G<u32>(r0 + 0x28);
                r1 = t13;
                if (t13 == 0) goto L_33df84;
                t14 = *G<u32>(r11);
                cnd_33df58 = (r1 & ~t14) != 0;
                r2 = t14;
                r1 = r1 & ~t14;
                if (cnd_33df58) goto L_33df84;
            }
            t15 = (u32)sub_303398(r0);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = *G<u16>(r5 + 4);
            *G<u16>(r5 + 4) = t17 + 1;
            r0 = t17 + 1;
        }
    }
L_33df84:
    t18 = *G<u8>(r8 + 0x38);
    r0 = t18;
    r5 = ((t18 == 0) ? 1 : r5);
    if (t18 != 0) {
        t19 = *G<u8>(r4 + 0xf4);
        r1 = t19;
        r5 = 0;
        if (t19 != r0) {
            t20 = *G<u32>(r4 + 0xf0);
            r0 = t20;
            if (t20 == 0) goto L_33dff0;
            t21 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0xf0) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_33dff0;
        }
    }
    if (r6 != 0) {
        t23 = (u32)sub_36C038(*G<u32>(r4 + 0xf0), r6, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) {
        t24 = *G<u8>(r4 + 0xf4);
        *G<u8>(r4 + 0xf4) = (t24 + 1) & 0xff;
        if (((t24 + 1) & 0xff) == 0) { *G<u8>(r4 + 0xf4) = r10; }
        r0 = (t24 + 1) & 0xff;
    }
L_33dff0:
    return r5;
}

// 0x33e004: machine-generated draft
// not decompiled yet: sub_2A06BC, sub_2A4BA0, sub_33AC08, sub_33DE90, sub_4112B0, sub_41132C
GFUNC(0x33e004, u32, sub_33E004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_33AC08(r0 + 0x184, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u16>(r1 + 0x22);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t2;
    r1 = 0;
    if ((t2 & 0x20) != 0) {
        t3 = (u32)sub_33DE90(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_2A06BC(r4, *G<u32>(r4 + 0xf0), r5, 0, f0);
            *G<u8>(r4 + 0xf4) = 1;
            t7 = (u32)sub_2A4BA0(*G<u32>(r4 + 0xf0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(r4 + 0xf0) = r6;
            r1 = 0;
            r2 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t8 = *G<u32>(0x5d4c54);
    if (t8 != 0) { t9 = *G<u32>(t8 + 0xc); }
    if ((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) { t10 = *G<u32>(((t8 != 0) ? t9 : t8) + 8); }
    t11 = (((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) ? t10 : ((t8 != 0) ? t9 : t8));
    t12 = (u32)sub_41132C((((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) ? r6 : t11));
    r7 = 0x5d4c40;
    r0 = t12;
    r14 = 0;
    if (t12 != 0) {
        t13 = *G<u32>(r7 + 0x14);
        if (t13 != 0) { t14 = *G<u32>(t13 + 0xc); }
        if ((t13 != 0) && (((t13 != 0) ? t14 : t13) != 0)) { t15 = *G<u32>(((t13 != 0) ? t14 : t13) + 8); }
        t16 = (((t13 != 0) && (((t13 != 0) ? t14 : t13) != 0)) ? t15 : ((t13 != 0) ? t14 : t13));
        t17 = (u32)sub_4112B0((((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0)) ? r6 : t16), 0, 0, r3);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x1ec);
            *G<u32>(r4 + 0x1ec) = t18 + 1;
            return t18 + 1;
        }
    }
    return sub_2A06BC(r4, *G<u32>(r5 + 0x3c), r5, 0, f0);
}

// 0x33e0e0: machine-generated draft
GFUNC(0x33e0e0, u32, sub_33E0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    return ((t1 != 4) ? 0 : ((t1 == 4) ? 1 : t1));
}

// 0x33e538: machine-generated draft
// not decompiled yet: sub_2A05B4, sub_2A1A60, sub_2A3E40, sub_2A48DC, sub_2FF778, sub_322234, sub_33AD04, sub_34252C, sub_355BAC, sub_36B30C, sub_370140
GFUNC(0x33e538, u32, sub_33E538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t25{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_370140(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce0cc;
    *G<u16>(t1 + 0x86) = 0;
    t2 = (u32)sub_2A1A60(r1);
    t4 = (u32)sub_36B30C(t1 + 0xac, *G<u32>(t2 + 0x80));
    *G<u32>(t4 + 0x14) = 0;
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 + 0x24) = 0x4ce6d4;
    *G<u16>(t4 + 0x28) = 0;
    *G<u32>(t4 + 0x2c) = 0x4ce6d4;
    *G<u16>(t4 + 0x30) = 0;
    *G<u32>(t4 + 0x38) = 0x4ce6d4;
    *G<u16>(t4 + 0x3c) = 0;
    *G<u8>(t4 + 0x4d) = 0;
    t5 = (u32)sub_2A05B4(t4 + 0x54, 0x33e71c, 0x3e8, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 0x70) = 0x4ce6b0;
    *G<u32>(t5 + 0x80) = 0;
    *G<u32>(t5 + 0x78) = 0;
    *G<u32>(t5 + 0x74) = 0;
    *G<u32>(t5 + 0x7c) = 0;
    t6 = (u32)sub_33AD04(t5 + 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t6 - 0xe0) = 0;
    *G<u8>(t6 - 0xdf) = 0;
    *G<u8>(t6 + 0x20) = 0;
    t7 = (u32)sub_2FF778(0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t7 != 0) { t8 = (u32)sub_355BAC(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t6 - 0xfc) = ((t7 != 0) ? t8 : t7);
    t9 = (u32)sub_2FF778(0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = r1;
    r5 = r3;
    r0 = t9;
    r2 = 0;
    r14 = 0;
    r4 = t6 - 0x184;
    r8 = 0;
    r7 = t9;
    r1 = 0;
    r3 = 0;
    if (t9 != 0) {
        t11 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t13 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
        t14 = *G<u32>(t13 + 0x6c);
        t16 = (u32)sub_34252C(r7, (u32)(u16)t14, *G<u32>(t11 + 0x70), r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        r6 = t11;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x8c) = r0;
    *G<u16>(r4 + 0xd4) = r8;
    *G<u16>(r4 + 0xdc) = r8;
    *G<u16>(r4 + 0xe8) = r8;
    *G<u32>(r4 + 0xe0) = r5;
    *G<u32>(r4 + 0x90) = r8;
    *G<u32>(r4 + 0xa8) = r8;
    t17 = (u32)sub_2FF778(0xb0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(fr + 0) = r8;
        t18 = (u32)sub_2A48DC(r0, r4, 0, 0x40, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r14 = 0;
    }
    *G<u32>(r4 + 0x94) = r0;
    *G<u8>(r4 + 0xf4) = 1;
    *G<u32>(r4 + 0xf0) = r8;
    *G<u32>(r4 + 0xec) = r8;
    t19 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t20 = *G<u32>(fr + 8);
    *G<u8>(r4 + 0xf6) = t20 & 0xff;
    if ((t20 & 0xff) == 0) { *G<u8>(r4 + 0xf6) = 1; }
    *G<u8>(r4 + 0xf5) = r8;
    *G<u8>(r4 + 0xf7) = r8;
    *G<u8>(r4 + 0xf8) = r8;
    *G<u8>(r4 + 0x98) = r8;
    t22 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    *G<u32>(r4 + 0x9c) = *G<u32>(t22 + 0x68);
    t25 = (u32)sub_2A1A60(*G<u32>(r4 + 4));
    *G<u32>(r4 + 0xa0) = *G<u32>(t25 + 0x64);
    t27 = (u32)sub_322234(r4 + 0x1a8, 0x74);
    *G<u32>(r4 + 0x218) = 0xffffffff;
    return r4;
}

// 0x33e72c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_33E73C
GFUNC(0x33e72c, u32, sub_33E72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_33E73C(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33e73c: machine-generated draft
// not decompiled yet: sub_2A04D8, sub_2A0910, sub_2A0928, sub_2A4BA0, sub_305CCC, sub_33ADA0, sub_341EF8, sub_341FE4, sub_342350, sub_342610, sub_35568C, sub_355C58, sub_370184
GFUNC(0x33e73c, u32, sub_33E73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t8{};
    bool cnd_33e810{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce0cc;
    t1 = *G<u32>(r0 + 0x90);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    r0 = 0x4ce0cc;
    if (t1 != 0) {
        t3 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t5 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x90), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x90) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x94);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r1, r2, 0, f0, f1);
        t10 = (u32)sub_2A4BA0(*G<u32>(r4 + 0x94), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x94) = r5;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_341EF8(fr + 0, *G<u32>(r4 + 0x8c), 0, r3);
    *G<u32>(fr + 8) = *G<u32>(fr + 0);
    t15 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 8);
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
    L_33e7cc:
        t17 = (u32)sub_2A0928(*G<u32>(r4 + 4) + 0x14, r0, r2, 0, f0, f1);
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(t18 + 0xc);
        r1 = t18;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
        L_33e7ec:
            *G<u32>(fr + 0) = r0;
            t20 = *G<u32>(r0 + 8);
            r0 = t20;
            if (t20 != 0) goto L_33e7ec;
        } else {
            t21 = *G<u32>(r1 + 4);
            t22 = *G<u32>(t21 + 0xc);
            r0 = t21;
            r2 = t22;
            if (r1 == t22) {
            L_33e810:
                *G<u32>(fr + 0) = r0;
                t23 = *G<u32>(r0 + 4);
                t24 = *G<u32>(t23 + 0xc);
                cnd_33e810 = r0 == t24;
                r1 = r0;
                r2 = t24;
                r0 = t23;
                if (cnd_33e810) goto L_33e810;
            }
            t25 = *G<u32>(r1 + 0xc);
            if (t25 != r0) { *G<u32>(fr + 0) = r0; }
            r1 = t25;
        }
        *G<u32>(fr + 4) = *G<u32>(fr + 0);
        t28 = (u32)sub_2A0910(*G<u32>(r4 + 0x8c), fr + 4);
        r0 = t28;
        r1 = 0;
        r14 = 0;
        if (t28 != 0) goto L_33e7cc;
    }
    t30 = (u32)sub_341FE4(*G<u32>(r4 + 0x8c));
    t32 = (u32)sub_342350(*G<u32>(r4 + 0x8c), 0, 0, 0);
    t34 = (u32)sub_35568C(*G<u32>(r4 + 0x88), 0, 0, 0, 0.0f);
    t35 = *G<u32>(r4 + 0x88);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        t36 = (u32)sub_355C58(r0, r1, r2, r3, f0);
        t37 = (u32)sub_305CCC(t36, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u32>(r4 + 0x8c);
    r0 = t38;
    if (t38 != 0) {
        t39 = (u32)sub_342610(r0, 0, 0, r3);
        t40 = (u32)sub_305CCC(t39, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<u32>(r4 + 0xf0);
    if (t41 != 0) { t42 = (u32)sub_2A4BA0(t41, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t43 = (u32)sub_33ADA0(r4 + 0x184, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t43 - 0x14) = 0x4ce6b0;
    t44 = *G<u32>(t43 - 0xc);
    if (t44 != 0) { t45 = (u32)sub_2A4BA0(t44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t43 - 0xc) = r5;
    *G<u32>(t43 - 0x10) = r5;
    *G<u32>(t43 - 8) = r5;
    t46 = (u32)sub_2A04D8(t43 - 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_370184(t46 - 0x100, 0, 0, 0, 0.0f, 0.0f);
}

// 0x33e914: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_313E98, sub_3227A0
EXTRA_RESULTS(0x33e914, 2)
GFUNC(0x33e914, u32, sub_33E914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t14{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{};
    double t12{}, t15{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>(r4 + 0x38);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t3 - t4;
        if ((s32)(t3 - t4) > (s32)0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = (u32)sub_313E98(t5, *G<u32>(r4 + 0x1c), 0x3e8, 0);
            t12 = (double)(float)(((float)(s32)t7 / (float)(s32)r5) * 100.0f);
            *G<u32>(fr + 0) = lo32(t12);
            *G<u32>(fr + 4) = hi32(t12);
            t14 = *G<u32>(r4 + 0x40);
            t15 = (double)(float)(((float)t14 / (float)(s32)r5) * 1000.0f);
            *G<u32>(fr + 0) = lo32(t15);
            *G<u32>(fr + 4) = hi32(t15);
            t18 = *G<u32>(r4 + 0x18);
            t20 = (u32)sub_3227A0(t18, *G<u32>(r4 + 0x40));
            r2 = *G<u32>(r4 + 0x30);
            r3 = 0;
            r0 = 2;
            r1 = 0x33eab4;
            r14 = 0;
            f2 = (float)t14 / (float)(s32)r5;
            f3 = 1000.0f;
            f1 = u2f(hi32(t15));
            f0 = u2f(lo32(t15));
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x33eae4: machine-generated draft
GFUNC(0x33eae4, u32, sub_33EAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x20) = 0xffffffff;
    *G<u32>(r0 + 0x24) = 0xffffffff;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x38) = t1;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u32>(r0 + 0x58) = 0;
    return r0 + 0x3c;
}

// 0x33eb48: machine-generated draft
// not decompiled yet: sub_2A02DC, sub_2A03F4
GFUNC(0x33eb48, u32, sub_33EB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t5{}, t7{};
    bool cnd_33eb48{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 0) { t1 = *G<u32>(r1 + 0xc); }
    cnd_33eb48 = (r1 == 0) || (((r1 != 0) ? t1 : r1) == 0);
    r4 = r1;
    r5 = r0;
    r6 = r2;
    r1 = ((r1 != 0) ? t1 : r1);
    r0 = 0;
    if (!(cnd_33eb48)) {
        *G<u32>(*G<u32>(r5 + 0x48) + 0x18) = r4;
        t3 = (u32)sub_2A03F4(r4, 0, r2, r3);
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x48);
        t5 = *G<u32>(r4 + 8);
        t7 = (u32)sub_2A02DC(r5, t5, *G<u32>(r4 + 0xc), r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r5 + 0x50) = 1;
        r0 = ((t7 != 0) ? 1 : t7);
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
    }
    return r0;
}

// 0x33eba8: machine-generated draft
// not decompiled yet: sub_2A4BA0
GFUNC(0x33eba8, u32, sub_33EBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x48);
    t2 = *G<u32>(t1 + 0x18);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t3 = *G<u32>(r0 + 0x48);
    *G<u32>(t3 + 0x18) = 0;
    if (t2 != 0) { t4 = (u32)sub_2A4BA0(((t2 != 0) ? t2 : t3), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u8>(*G<u32>(r0 + 0x48) + 0x14) = 0;
    *G<u8>(r0 + 0x50) = 0;
    return 0;
}

// 0x33ebec: machine-generated draft
// not decompiled yet: sub_2A00E0, sub_36CBA0
GFUNC(0x33ebec, u32, sub_33EBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x44);
    t2 = *G<u32>(t1 + 0x18);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t3 = *G<u32>(r0 + 0x44);
    *G<u32>(t3 + 0x18) = 0;
    if (t2 != 0) { t4 = *G<u8>(r0 + 4); }
    r4 = r0;
    r7 = 0;
    r6 = 0;
    r5 = t2;
    r0 = ((t2 != 0) ? t4 : t3);
    if (!((t2 == 0) || (((t2 != 0) ? t4 : t3) == 3))) {
        t6 = (u32)sub_36CBA0(r4, *G<u32>(r4 + 0x44));
        t8 = *G<u32>(*G<u32>(r4 + 0x44) + 8);
        if (t6 == 0) { *G<u32>(r5 + 0xc) = t8; }
        t9 = *G<u8>(r4 + 4);
        t10 = (((t9 == 0) || (t9 == 1)) ? (t6 != 0) : ((t9 != 0) && (t9 != 1)));
        r1 = t8;
        r0 = t6;
        r14 = 0;
        r2 = t9;
        if (t10 == 0) {
            r6 = ((r1 != 0) ? 1 : r6);
        }
    }
    t11 = *G<u32>(r4 + 0x44);
    *G<u8>(t11 + 0x14) = r7;
    *G<u8>(r4 + 0x51) = r7;
    r0 = ((r6 != 0) ? r5 : t11);
    if (r6 == 0) {
        if (r5 != 0) { t12 = (u32)sub_2A00E0(((r5 != 0) ? r5 : r0), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
        r0 = 0;
    }
    return r0;
}

// 0x33ec88: machine-generated draft
// not decompiled yet: sub_29FEA8, sub_29FEF4, sub_29FF5C, sub_29FF88, sub_29FFA0, sub_2A03F4, sub_2A2110, sub_2A3E40, sub_2A4BA0, sub_2A4C4C, sub_2A7BD4, sub_2FF778, sub_303398, sub_3033BC, sub_339710, sub_33F84C, sub_372EAC, sub_372F30, sub_372FB8, sub_47A28C
GFUNC(0x33ec88, u32, sub_33EC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_33f3dc_r9{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t167{}, t168{}, t169{}, t17{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t203{}, t204{}, t205{}, t206{}, t21{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t224{}, t225{}, t226{}, t227{}, t228{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t241{}, t243{}, t244{}, t245{}, t247{}, t248{}, t25{}, t250{}, t251{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t259{}, t26{}, t260{}, t261{}, t262{}, t265{}, t267{}, t268{}, t27{}, t270{}, t272{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t284{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t96{}, t98{}, t99{};
    float t207{}, t208{}, t209{}, t210{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{};
    bool cnd_33eee4{}, cnd_33f4ec{}, cnd_33f50c{};
    u32 fl_33f7bca{}, fl_33f7bcb{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    t1 = *G<u32>(fr + 0x70);
    *G<u32>(fr + 0x54) = t1 + 8;
    t2 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x4c) = 1;
    r10 = 0;
    r11 = r3;
    r0 = 1;
    r5 = t2;
    r8 = 0;
    r4 = t2;
    if (t2 == 0) goto L_33f80c;
    t3 = (u32)sub_372EAC(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_33f80c;
    t6 = (u32)sub_2A4C4C(*G<u8>(r5 + 0x20) >> 4);
    *G<u32>(fr + 0xc) = *G<u16>(t6 + 0x2a);
    t9 = (u32)sub_2A4C4C(*G<u8>(r5 + 0x20) >> 4);
    t10 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x18) = t10;
    t11 = *G<u16>(t9 + 0x28);
    *G<u32>(fr + 0x28) = t11;
    if (t11 > t10) { *G<u32>(fr + 0x18) = t11; }
    t12 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r7 = ((t12 == 0) ? 0 : r7);
    if (t12 != 0) {
        t13 = (u32)sub_29FFA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t13;
    }
    t14 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = ((t14 == 0) ? 0 : r9);
    if (t14 != 0) {
        t15 = (u32)sub_29FFA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t15;
    }
    t16 = *G<u32>(fr + 0x6c);
    t17 = *G<u8>(t16 + 0x38);
    r0 = t16;
    r1 = t17;
    if (t17 != 0) {
        *G<u16>(fr + 0x2c) = 0;
        t18 = (u32)sub_2A2110(r7, fr + 0x2c, 2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(fr + 0x70);
    t20 = *G<u32>(t19 + 0x10);
    r0 = t19;
    r6 = t19 + 0x10;
    r1 = t20;
    if (r4 != t20) {
    L_33ed80:
        t21 = (u32)sub_29FF88(r9);
        t22 = (u32)sub_372FB8(r5, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        t23 = *G<u16>(r5 + 0x22);
        r0 = t22;
        r1 = 0;
        r2 = t23;
        r14 = 0;
        r3 = 0;
        if ((t23 & 0x20) == 0) {
            if ((r2 & 0x800) != 0) goto L_33edb0;
        }
        *G<u32>(fr + 0x4c) = 0;
        r1 = 0;
    L_33edb0:
        t24 = *G<u32>(r7 + 8);
        t25 = *G<u32>(r9 + 8);
        if (r8 != 0) { t26 = *G<u32>(r8 + 8); }
        t27 = *G<u32>(t24 + 0xc);
        t28 = *G<u32>(t25 + 0xc);
        if (r8 != 0) { t29 = *G<u32>(((r8 != 0) ? t26 : 0) + 0xc); }
        t30 = (((r8 != 0) ? t29 : ((r8 != 0) ? t26 : 0)) + (t27 + t28)) > r11;
        if (t30 != 0) { t31 = *G<u32>(r6); }
        r3 = t27 + t28;
        r1 = t25;
        r0 = ((r8 != 0) ? t29 : ((r8 != 0) ? t26 : 0)) + (t27 + t28);
        r12 = t28;
        r4 = ((t30 != 0) ? t31 : r4);
        if (t30 == 0) {
            t33 = *G<u8>(*G<u32>(fr + 0x6c) + 0x38);
            r0 = (((t33 == 0) || ((r2 & 0x100) == 0)) ? r7 : t33);
            if (!((t33 == 0) || ((r2 & 0x100) == 0))) {
                if (r8 == 0) {
                    t34 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t34;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r8 = ((t34 == 0) ? 0 : r8);
                    if (t34 != 0) {
                        t35 = (u32)sub_29FFA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        r0 = t35;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r8 = t35;
                    }
                }
                r1 = *G<u32>(r9 + 8);
                r0 = r8;
            }
            t37 = (u32)sub_29FF5C(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            t38 = (u32)sub_2A03F4(r5, 0, 0, 0);
            t39 = *G<u32>(fr + 0x70);
            *G<u32>(fr + 0x2c) = r4;
            t42 = fcall(*G<u32>(*G<u32>(t39) + 0x14), fr + 0x34, t39, fr + 0x2c);
            t288 = xr.s3;
            t287 = xr.s2;
            t286 = xr.s1;
            t285 = xr.s0;
            t43 = *G<u32>(r5 + 0x9c);
            t44 = *G<u32>(fr + 0x34);
            r0 = t42;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t285;
            f1 = t286;
            f2 = t287;
            f3 = t288;
            r4 = t44;
            if (t43 != 0) {
                t45 = *G<u8>(0x59ead1);
                r1 = t45;
                if (t45 != 0) {
                    t46 = *G<u16>(r5 + 0x22);
                    r2 = t46;
                    r1 = t46 & 0xf;
                    if ((t46 & 0xf) == 2) {
                        t47 = *G<u8>(r5 + 0x20);
                        r3 = t47;
                        r1 = 1;
                        if (1 == (t47 >> 4)) {
                            t48 = *G<u8>(0x59ead2);
                            r1 = t48;
                            if (t48 != 0) {
                                if ((r2 & 0x20) != 0) goto L_33eec0;
                            }
                            t49 = *G<u8>(0x59ead3);
                            r1 = t49;
                            if (t49 == 0) goto L_33eee4;
                            if ((r2 & 0x30) != 0) goto L_33eee4;
                        L_33eec0:
                            t50 = *G<u8>(r5 + 0x99);
                            r1 = t50;
                            if (t50 == 0) {
                                t51 = *G<u32>(fr + 0x6c);
                                t52 = (u32)sub_339710(t51 + 0x11c, r5, 0, t51, f0, f1);
                                *G<u32>(fr + 0x50) = r5;
                                r3 = 0;
                                r2 = 0;
                                r1 = 0;
                                r0 = t52;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
        L_33eee4:
            t53 = *G<u32>(fr + 0x18);
            if ((r10 + 1) > t53) { t54 = *G<u32>(r6); }
            cnd_33eee4 = (r10 + 1) > t53;
            r1 = t53;
            r4 = (((r10 + 1) > t53) ? t54 : r4);
            r10 = r10 + 1;
            if (!(cnd_33eee4)) {
                t55 = *G<u32>(r6);
                r1 = t55;
                if (r4 != t55) {
                L_33ef04:
                    t56 = *G<u16>(r5 + 0x22);
                    r0 = t56 & 0xf;
                    if (!(((t56 & 0xf) == 7) || ((t56 & 0xf) == 3))) {
                        t58 = (u32)sub_2A4C4C(*G<u8>(r5 + 0x20) >> 4);
                        t59 = *G<u8>(t58 + 0x14);
                        r0 = t59;
                        r1 = 0;
                        r14 = 0;
                        if (t59 != 0) {
                            t60 = (u32)sub_372F30(r4, r5);
                            r1 = 0;
                            r0 = t60;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t60 != 0) {
                                t61 = *G<u16>(r4 + 0x22);
                                r1 = t61;
                                if ((t61 & 0x30) != 0) {
                                    t62 = *G<u32>(fr + 0xc);
                                    r0 = t62;
                                    if (r10 <= t62) goto L_33ef80;
                                } else {
                                    t63 = *G<u32>(fr + 0x28);
                                    r0 = t63;
                                    if (t63 >= r10) goto L_33ef80;
                                }
                            }
                        }
                    }
                    t64 = *G<u32>(r4 + 8);
                    t65 = *G<u32>(r6);
                    r4 = t64;
                    r0 = t65;
                    if (t64 != t65) goto L_33ef04;
                }
            }
        L_33ef80:
            t66 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4;
        }
        t67 = *G<u32>(r6);
        r1 = t67;
        if (r4 != t67) goto L_33ed80;
    }
    t68 = *G<u8>(0x59ead1);
    if (t68 != 0) { t69 = *G<u32>(fr + 0x50); }
    r0 = ((t68 != 0) ? t69 : t68);
    if (!((t68 == 0) || (((t68 != 0) ? t69 : t68) == 0))) {
        if (r8 != 0) { t70 = *G<u32>(r8 + 8); }
        t71 = *G<u32>(r7 + 8);
        if (r8 != 0) { t72 = *G<u32>(((r8 != 0) ? t70 : r0) + 0xc); }
        t73 = *G<u32>(0x59eae4);
        *G<u32>(fr + 0x24) = 0;
        t74 = *G<u32>(t71 + 0xc);
        t75 = (s32)(((t73 > r11) ? r11 : t73) - (((r8 != 0) ? t72 : 0) + t74)) <= (s32)0;
        r0 = ((t73 > r11) ? r11 : t73);
        r1 = ((r8 != 0) ? t72 : 0) + t74;
        r2 = t74;
        r3 = 0;
        r5 = ((t73 > r11) ? r11 : t73) - (((r8 != 0) ? t72 : 0) + t74);
        if (t75 == 0) {
            t76 = (u32)sub_29FF88(r9);
            t78 = *G<u8>(*G<u32>(fr + 0x6c) + 0x38);
            *G<u32>(fr + 0x58) = 0;
            r0 = 0;
            r1 = t78;
            r2 = 0;
            r14 = 0;
            if (t78 != 0) {
                *G<u16>(fr + 0x10) = 0;
                t79 = (u32)sub_2A2110(r9, fr + 0x10, 2, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 0x58) = 2;
                r2 = 0;
                r1 = 0;
                r0 = 2;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0) = *G<u32>(fr + 0x74);
            *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x50);
            t82 = (u32)sub_2A3E40(fr + 0x28, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t83 = *G<u32>(fr + 0x28);
            t84 = *G<u32>(fr + 0x2c);
            t85 = *G<u32>(0x59ead4);
            t86 = (u32)((s32)t85 >> 0x1f);
            t87 = t84;
            t88 = ((t85 >= t83) ? 0 : 1);
            r0 = (t86 - t87) - t88;
            r1 = t85;
            r2 = t84;
            r3 = t83;
            r12 = (u32)((s32)t85 >> 0x1f);
            r14 = 0;
            r4 = t85 - t83;
            r10 = (((u64)t86 >= (u64)t87 + t88) ? (((u64)t86 >= (u64)t87 + t88) ? 0 : r6) : r10);
            r6 = (((u64)t86 >= (u64)t87 + t88) ? 0 : r6);
            if (!((u64)t86 >= (u64)t87 + t88)) {
                if ((s32)r1 > (s32)0) {
                    t89 = r2;
                    t90 = (u32)((s32)r1 >> 0x1f);
                    t91 = ((r3 >= r1) ? 0 : 1);
                    r6 = r3 - r1;
                    r10 = (t89 - t90) - t91;
                } else {
                    t92 = (r2 + (u32)((s32)(0 - r1) >> 0x1f)) + (((r3 + (0 - r1)) < r3) ? 1 : 0);
                    r0 = 0 - r1;
                    r6 = r3 + (0 - r1);
                    r10 = t92;
                }
            }
            *G<u32>(fr + 0x64) = r5;
            t94 = *G<u32>(*G<u32>(fr + 0) + 0x10);
            r1 = t94;
            r10 = ((t94 == 0) ? 0 : r10);
            if (t94 != 0) {
                t96 = *G<u32>(*G<u32>(fr + 0) + 4);
                t98 = *G<u32>(*G<u32>(r9 + 8) + 0xc);
                *G<u32>(fr + 0x48) = t98;
                *G<u32>(fr + 0x28) = t98;
                *G<u32>(fr + 0x34) = 0x4cfad8;
                *G<u32>(fr + 0x38) = 0;
                *G<u32>(fr + 0x3c) = 0;
                *G<u32>(fr + 0x40) = 0;
                *G<u32>(fr + 0x44) = 0;
                t99 = *G<u32>(fr + 0);
                t100 = *G<u32>(t99 + 0xc);
                r1 = t100;
                r11 = 0x59eadc;
                r4 = t96;
                r5 = t99 + 0xc;
                if (t96 != t100) {
                L_33f0f4:
                    t101 = *G<u32>(fr + 0x44);
                    t102 = *G<u16>(0x59eada);
                    r0 = t102;
                    r1 = t101;
                    if (t102 > t101) {
                        t103 = *G<u16>(r4 + 0x8a);
                        t104 = *G<u16>(r11);
                        r0 = t103;
                        r1 = t104;
                        if (t104 <= t103) {
                            t105 = *G<u32>(fr + 0);
                            *G<u32>(fr + 0x20) = r4;
                            t106 = (u32)sub_29FEF4(fr + 0x24, t105, fr + 0x20, 0, f0, f1, 0, 0, f2, f3);
                            t107 = *G<u32>(fr + 0x24);
                            r1 = 0;
                            r2 = 0;
                            r0 = t106;
                            r3 = 0;
                            r14 = 0;
                            r4 = t107;
                        } else {
                            t108 = *G<u8>(r4 + 0x99);
                            r0 = t108;
                            r1 = r4;
                            if (t108 != 0) {
                                *G<u32>(fr + 0x20) = r1;
                                t110 = (u32)sub_29FEF4(fr + 0x24, *G<u32>(fr + 0), fr + 0x20, 0, f0, f1, 0, 0, f2, f3);
                                t111 = *G<u32>(fr + 0x24);
                                r1 = 0;
                                r2 = 0;
                                r0 = t110;
                                r3 = 0;
                                r14 = 0;
                                r4 = t111;
                            } else {
                                t112 = *G<u32>(r1 + 0x70);
                                t114 = *G<u32>(r4 + 0x74);
                                t115 = r10;
                                t116 = ((t112 >= r6) ? 0 : 1);
                                r0 = t112 - r6;
                                r1 = (t114 - t115) - t116;
                                if (!((u64)t114 >= (u64)t115 + t116)) goto L_33f2b8;
                                t117 = *G<u32>(fr + 0x5c);
                                t118 = *G<u8>(0x59ead1);
                                r1 = t118;
                                r3 = t117;
                                r0 = r4;
                                if (t118 != 0) {
                                    t119 = *G<u16>(r3 + 0x22);
                                    r12 = t119;
                                    r1 = t119 & 0xf;
                                    if ((t119 & 0xf) == 2) {
                                        t120 = *G<u8>(r3 + 0x20);
                                        r1 = t120;
                                        r2 = 1;
                                        if (1 == (t120 >> 4)) {
                                            t121 = *G<u8>(0x59ead2);
                                            r1 = t121;
                                            if (t121 != 0) {
                                                if ((r12 & 0x20) != 0) goto L_33f1e4;
                                            }
                                            t122 = *G<u8>(0x59ead3);
                                            r1 = t122;
                                            if (t122 == 0) goto L_33f2a8;
                                            if ((r12 & 0x30) != 0) goto L_33f2a8;
                                        L_33f1e4:
                                            t123 = *G<u8>(r3 + 0x99);
                                            r1 = t123;
                                            if (t123 == 0) {
                                                t124 = (u32)sub_372F30(r0, r3);
                                                r1 = 0;
                                                r0 = t124;
                                                r2 = 0;
                                                r3 = 0;
                                                r14 = 0;
                                                if (t124 != 0) {
                                                    t125 = *G<u32>(r4 + 0x9c);
                                                    t126 = *G<u32>(fr + 0x28);
                                                    t127 = *G<u32>(fr + 0x64);
                                                    r2 = t125;
                                                    r1 = t126 + t125;
                                                    r0 = t127;
                                                    if ((t126 + t125) > t127) goto L_33f2b8;
                                                    t128 = *G<u32>(fr + 0x38);
                                                    t129 = *G<u32>(fr + 0x40);
                                                    if (t128 == t129) { *G<u32>(fr + 0x38) = r4; }
                                                    if (t128 == t129) { *G<u32>(fr + 0x3c) = r4; }
                                                    r1 = t128;
                                                    r2 = t129;
                                                    r3 = r4;
                                                    if (t128 != t129) {
                                                        *G<u32>(r3 + 0x10) = r1;
                                                        t130 = *G<u32>(fr + 0x38);
                                                        *G<u32>(t130 + 0x14) = r3;
                                                        *G<u32>(fr + 0x38) = r3;
                                                        r1 = t130;
                                                    }
                                                    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x44) + 1;
                                                    t132 = *G<u16>(r4 + 0x8a);
                                                    *G<u16>(r4 + 0x8a) = (u32)(u16)(t132 + 1);
                                                    t133 = *G<u16>(r11);
                                                    t134 = *G<u32>(r4 + 0x9c);
                                                    t135 = *G<u32>(fr + 0x28);
                                                    *G<u32>(fr + 0x28) = t135 + t134;
                                                    r1 = t135 + t134;
                                                    r3 = t133;
                                                    r2 = t134;
                                                    if ((u32)(u16)(t132 + 1) >= t133) {
                                                        t136 = (u32)sub_2A03F4(r4, 0, r2, r3);
                                                        t137 = *G<u32>(fr + 0);
                                                        *G<u32>(fr + 0x10) = r4;
                                                        t138 = (u32)sub_29FEF4(fr + 0x20, t137, fr + 0x10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                                                        t139 = *G<u32>(fr + 0x20);
                                                        r0 = t138;
                                                        r1 = 0;
                                                        r2 = 0;
                                                        r3 = 0;
                                                        r14 = 0;
                                                        r4 = t139;
                                                        goto L_33f2ac;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L_33f2a8:
                                r4 = *G<u32>(r4 + 0x18);
                            }
                        }
                    L_33f2ac:
                        t141 = *G<u32>(r5);
                        r1 = t141;
                        if (r4 != t141) goto L_33f0f4;
                    }
                }
            L_33f2b8:
                t142 = *G<u32>(r5);
                r0 = t142;
                if (r4 != t142) {
                    t143 = *G<u32>(r4 + 0x70);
                    t145 = *G<u32>(r4 + 0x74);
                    t146 = r10;
                    t147 = ((t143 >= r6) ? 0 : 1);
                    if (((u64)t145 >= (u64)t146 + t147)) { t148 = *G<u32>(r4 + 0x18); }
                    r1 = t143 - r6;
                    r0 = (t145 - t146) - t147;
                    r4 = (((u64)t145 >= (u64)t146 + t147) ? t148 : r4);
                    if (((u64)t145 >= (u64)t146 + t147)) goto L_33f2b8;
                    t149 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0x10) = r4;
                    t150 = (u32)sub_29FEF4(fr + 0x20, t149, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
                    t151 = *G<u32>(fr + 0x20);
                    r1 = 0;
                    r2 = 0;
                    r0 = t150;
                    r3 = 0;
                    r14 = 0;
                    r4 = t151;
                    goto L_33f2b8;
                }
                t152 = *G<u32>(fr + 0x28);
                t153 = *G<u32>(fr + 0x48);
                r0 = t152;
                r1 = t153;
                if (t152 == t153) {
                    t154 = (u32)sub_47A28C(fr + 0x34);
                    r0 = t154;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = 0;
                } else {
                    t155 = *G<u32>(fr + 0x44);
                    t156 = (u32)sub_2FF778(0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    r10 = t155;
                    r0 = t156;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t156 == 0) ? 0 : r5);
                    if (t156 != 0) {
                        t157 = (u32)sub_29FFA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        r0 = t157;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r5 = t157;
                    }
                    t158 = *G<u32>(fr + 0x40);
                    t159 = *G<u32>(fr + 0x38);
                    r1 = t158;
                    r4 = t159;
                    r6 = ((t159 != t158) ? 1 : r6);
                    if (t159 != t158) {
                    L_33f354:
                        t160 = (u32)sub_29FF88(r5);
                        t161 = (u32)sub_372FB8(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
                        if (*G<u8>(r4 + 0xa0) == 0) { *G<u8>(r4 + 0xa0) = r6; }
                        t163 = *G<u16>(r11);
                        t164 = *G<u16>(r4 + 0x8a);
                        if (t164 >= t163) { t165 = (u32)sub_2A4BA0(((t164 >= t163) ? r4 : t164), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                        t167 = (u32)sub_29FF5C(r9, *G<u32>(r5 + 8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        t168 = *G<u32>(r4 + 0x10);
                        t169 = *G<u32>(fr + 0x40);
                        r0 = t169;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        r3 = 0;
                        r4 = t168;
                        if (t168 != t169) goto L_33f354;
                    }
                    if (r5 != 0) {
                        t172 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                        t292 = xr.s3;
                        t291 = xr.s2;
                        t290 = xr.s1;
                        t289 = xr.s0;
                        r0 = t172;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t289;
                        f1 = t290;
                        f2 = t291;
                        f3 = t292;
                    }
                    t173 = (u32)sub_47A28C(fr + 0x34);
                    r0 = t173;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t174 = *G<u32>(r9 + 8);
            t175 = *G<u32>(fr + 0x58);
            t176 = *G<u32>(t174 + 0xc);
            *G<u32>(fr + 0x24) = r10;
            r0 = t174;
            r2 = t175;
            r1 = t176;
            if (t176 > t175) {
                t177 = *G<u32>(r7 + 8);
                t178 = *G<u32>(fr + 0x58);
                t179 = *G<u32>(t177 + 8);
                t181 = (u32)sub_2A7BD4(r0, t179 + t178, *G<u32>(t177 + 0xc) - t178, 0xffffffff, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = r9;
                r14 = 0;
                sv_33f3dc_r9 = r7;
                r7 = r9;
                r9 = sv_33f3dc_r9;
            }
        }
        t182 = *G<u32>(fr + 0x6c);
        t183 = *G<u32>(fr + 0x74);
        t184 = *G<u32>(t182 + 0x124);
        *G<u32>(fr + 0x3c) = t182 + 0x12c;
        t185 = *G<u32>(t182 + 0x12c);
        if (t184 != t185) { *G<u32>(fr + 0x48) = ((t184 != t185) ? (t183 + 4) : t185); }
        r0 = ((t184 != t185) ? (t183 + 4) : t185);
        r4 = t183;
        r11 = t182 + 0x11c;
        r6 = t184;
        if (t184 != t185) {
        L_33f434:
            t186 = *G<u8>(0x54cc54);
            r1 = t186;
            r5 = r6;
            if (t186 != 0) {
                *G<u32>(fr + 0x20) = 0x5fb3dc;
                t187 = *G<u8>(0x5fb408);
                r0 = 0x5fb3dc;
                r3 = r10 & 0xffffff00;
                r2 = t187;
                r1 = ((t187 == 2) ? 1 : r1);
                r10 = (r10 & 0xffffff00) | 1;
                if (t187 != 2) {
                    t188 = *G<u8>(r0 + 0x2c);
                    r1 = ((t188 != 1) ? 0 : t188);
                    if (t188 == 1) goto L_33f4e0;
                }
                if (r1 == 0) goto L_33f488;
            L_33f480:
                t189 = (u32)sub_3033BC(r0, 0, 0, r3);
                t190 = xr.r1;
                r0 = t189;
                r1 = t190;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_33f488:
                t191 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = t191 + 1;
                r0 = t191 + 1;
                r1 = (u32)(s32)(s8)r10;
                if ((u32)(s32)(s8)r10 == 0) goto L_33f52c;
                t192 = *G<u32>(fr + 0x20);
                t193 = *G<u8>(t192 + 0x2c);
                r1 = t192;
                r2 = ((t193 == 2) ? 1 : t193);
                if (t193 != 2) {
                    t194 = *G<u8>(r1 + 0x2c);
                    r2 = ((t194 != 1) ? 0 : t194);
                    if (t194 == 1) goto L_33f500;
                }
                if (r2 == 0) goto L_33f4d4;
            L_33f4cc:
                t195 = (u32)sub_303398(r1);
                t196 = xr.r1;
                r0 = t195;
                r1 = t196;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_33f4d4:
                r2 = r10 & 0xffffff00;
                r10 = r10 & 0xffffff00;
                goto L_33f52c;
            L_33f4e0:
                t197 = *G<u32>(r0 + 0x28);
                r1 = t197;
                if (t197 == 0) goto L_33f488;
                t198 = *G<u32>(0x5410cc);
                cnd_33f4ec = (r1 & ~t198) == 0;
                r2 = t198;
                r1 = r1 & ~t198;
                if (cnd_33f4ec) goto L_33f480;
                goto L_33f488;
            L_33f500:
                t199 = *G<u32>(r1 + 0x28);
                r2 = t199;
                if (t199 == 0) goto L_33f4d4;
                t200 = *G<u32>(0x5410cc);
                cnd_33f50c = (r2 & ~t200) == 0;
                r3 = t200;
                r2 = r2 & ~t200;
                if (cnd_33f50c) goto L_33f4cc;
                goto L_33f4d4;
            }
            t201 = *G<u16>(r6 + 4);
            *G<u16>(r5 + 4) = t201 + 1;
            r1 = t201 + 1;
        L_33f52c:
            *G<u32>(fr + 0x38) = r6;
            t203 = *G<u32>(*G<u32>(r11) + 0x14);
            t204 = fcallx(t203, fr + 0x5c, r11, fr + 0x38, t203, 0.0f, 0.0f, *G<u32>(fr + 0));
            t210 = xr.s3;
            t209 = xr.s2;
            t208 = xr.s1;
            t207 = xr.s0;
            t205 = *G<u8>(r5 + 0xa0);
            t206 = *G<u32>(fr + 0x5c);
            if (t205 != 2) { *G<u8>(r5 + 0xa0) = ((t205 != 2) ? 0 : t205); }
            t211 = (u32)sub_2A3E40(fr + 0x18, 0, 0, 0, t207, t208, 0, 0, t209, t210);
            t212 = *G<u32>(0x59eae0);
            r3 = 0;
            r1 = 0x59eae0;
            r2 = 0;
            r0 = t212;
            r14 = 0;
            r6 = t206;
            if ((s32)t212 < (s32)0) {
                t213 = *G<u32>(fr + 0x18);
                t214 = *G<u32>(fr + 0x1c);
                t215 = t214;
                t216 = (u32)((s32)(0 - r0) >> 0x1f);
                t217 = ((t213 >= (0 - r0)) ? 0 : 1);
                r12 = fr + 0x18;
                r1 = (t215 - t216) - t217;
                r2 = t214;
                r3 = (u32)((s32)(0 - r0) >> 0x1f);
                r0 = t213 - (0 - r0);
            } else {
                t218 = *G<u32>(fr + 0x18);
                t219 = *G<u32>(fr + 0x1c);
                r2 = t218;
                r3 = t219;
                r1 = ((u32)((s32)r0 >> 0x1f) + t219) + (((r0 + t218) < r0) ? 1 : 0);
                r0 = r0 + t218;
            }
            *G<u32>(r5 + 0xa8) = r0;
            *G<u32>(r5 + 0xac) = r1;
            t220 = (u32)sub_2A03F4(r5, 0, r2, r3);
            t221 = *G<u32>(r5 + 0x1c);
            if (t221 == 0) { t222 = *G<u32>(r5 + 0x18); }
            r0 = t221;
            r1 = t222;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!((t221 != 0) || (t222 != 0))) {
                t224 = *G<u32>(*G<u32>(fr + 0x48));
                r0 = t224;
                if (t224 != r5) goto L_33f5e4;
            }
            *G<u32>(fr + 0x20) = r5;
            t225 = (u32)sub_29FEF4(fr + 0x60, r4, fr + 0x20, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t225;
            r3 = 0;
            r14 = 0;
        L_33f5e4:
            t226 = *G<u32>(r4 + 4);
            t227 = *G<u32>(r4 + 0xc);
            if (t226 == t227) { *G<u32>(r4 + 4) = r5; }
            if (t226 == t227) { *G<u32>(r4 + 8) = r5; }
            r1 = t226;
            r2 = t227;
            r0 = r5;
            if (t226 != t227) {
                *G<u32>(r0 + 0x18) = r1;
                t228 = *G<u32>(r4 + 4);
                *G<u32>(t228 + 0x1c) = r0;
                *G<u32>(r4 + 4) = r0;
                r1 = t228;
            }
            *G<u32>(r4 + 0x10) = *G<u32>(r4 + 0x10) + 1;
            t230 = (u32)sub_2A3E40(fr + 0x28, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t231 = *G<u32>(fr + 0x28);
            t232 = *G<u32>(fr + 0x2c);
            *G<u32>(r5 + 0x70) = t231;
            *G<u32>(r5 + 0x74) = t232;
            t233 = *G<u16>(0x59ead8);
            t234 = *G<u32>(r4 + 0x10);
            r0 = t231;
            r1 = t234;
            r2 = t233;
            r3 = fr + 0x28;
            r14 = 0;
            if (t234 > t233) {
                *G<u32>(fr + 0x20) = *G<u32>(r4 + 8);
                t236 = (u32)sub_29FEF4(fr + 0x28, r4, fr + 0x20, 0, f0, f1, 0, 0, f2, f3);
                r0 = t236;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t237 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t238 = *G<u32>(fr + 0x3c);
            t239 = *G<u32>(t238);
            r0 = t238;
            r1 = t239;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 != t239) goto L_33f434;
        }
        t241 = *G<u8>(*G<u32>(fr + 0x50) + 0xa0);
        r0 = t241;
        if (t241 != 2) {
            t243 = *G<u32>(*G<u32>(fr + 0x54));
            r0 = t243;
            if (t243 != 0) {
                t244 = (u32)sub_372EAC(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                t245 = xr.r1;
                r0 = t244;
                r1 = t245;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t244 != 0) goto L_33f6b8;
            }
            t247 = *G<u16>(*G<u32>(fr + 0x50) + 0x7c);
            t248 = *G<u32>(fr + 0x70);
            t250 = (u32)sub_33F84C(t248, *G<u32>(fr + 0x74), t247, r3, f0, f1, 0, 0, f2, f3);
            t251 = xr.r1;
            r0 = t250;
            r2 = 0;
            r1 = t251;
            r3 = 0;
            r14 = 0;
        }
    L_33f6b8:
        t253 = (u32)sub_29FEA8(*G<u32>(fr + 0x6c) + 0x11c, 0, 0, 0, f0, f1);
        t254 = *G<u32>(fr + 0x24);
        if (t254 == 0) { t255 = *G<u32>(0x600ef8); }
        if (t254 != 0) { t256 = *G<u32>(0x600efc); }
        if (t254 == 0) { *G<u32>(0x600ef8) = ((t254 != 0) ? t256 : t255) + 1; }
        if (t254 != 0) { *G<u32>(0x600efc) = ((t254 != 0) ? t256 : t255) + 1; }
        t257 = *G<u32>(fr + 0x24);
        t258 = *G<u16>(0x59ead8);
        r0 = t258;
        r1 = t257;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t257 >= (t258 >> 1)) {
            t259 = *G<u32>(0x600f00);
            *G<u32>(0x600f00) = t259 + 1;
            r1 = 0x600ef4;
            r2 = t259 + 1;
        }
        t260 = *G<u32>(fr + 0x24);
        r1 = t260;
        if (t260 < r0) goto L_33f738;
        t261 = *G<u32>(0x600f04);
        *G<u32>(0x600f04) = t261 + 1;
        r0 = 0x600ef4;
        r1 = t261 + 1;
    } else {
        t262 = *G<u32>(0x600ef4);
        *G<u32>(0x600ef4) = t262 + 1;
        r0 = 0x600ef4;
        r1 = t262 + 1;
    }
L_33f738:
    if (r9 != 0) {
        t265 = vcallx(r9, 1, *G<u32>(*G<u32>(r9) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t296 = xr.s3;
        t295 = xr.s2;
        t294 = xr.s1;
        t293 = xr.s0;
        r0 = t265;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t293;
        f1 = t294;
        f2 = t295;
        f3 = t296;
    }
    t267 = *G<u8>(*G<u32>(fr + 0x6c) + 0x38);
    r0 = t267;
    if (t267 != 0) {
        t268 = *G<u32>(r7 + 8);
        *G<u16>(fr + 0) = *G<u32>(t268 + 0xc) - 2;
        t270 = (u32)sub_2A7BD4(t268, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
        r0 = t270;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    if (r8 != 0) {
        t272 = (u32)sub_29FF5C(r7, *G<u32>(r8 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        t275 = vcallx(r8, 1, *G<u32>(*G<u32>(r8) + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t275;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
    if (r7 != 0) {
        t276 = *G<u32>(r7 + 8);
        r0 = t276;
        if (t276 != 0) {
            t277 = *G<u32>(0x600f08);
            *G<u32>(0x600f08) = t277 + 1;
            t278 = *G<u32>(fr + 0x4c);
            t279 = *G<u32>(r7 + 8);
            fl_33f7bca = t278;
            fl_33f7bcb = 0;
            r0 = t278;
            r1 = t277 + 1;
            r4 = t279;
            if (t278 != 0) {
                t280 = *G<u8>(r4 + 0x14);
                *G<u8>(r4 + 0x14) = t280 | 1;
                r0 = t280 | 1;
            }
            t281 = (u32)sub_2A03F4(r4, 0, r2, r3);
            r0 = t281;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t284 = vcallx(r7, 1, *G<u32>(*G<u32>(r7) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t284;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_33f800:
    return r4;
L_33f80c:
    r4 = 0;
    goto L_33f800;
}

// 0x33f84c: machine-generated draft
// not decompiled yet: sub_29FEF4, sub_2A03F4, sub_2A3E40, sub_2A4BA0
EXTRA_RESULTS(0x33f84c, 2)
GFUNC(0x33f84c, u32, sub_33F84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t26{}, t27{}, t28{}, t29{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t1 = (u32)sub_2A3E40(fr + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 0xc);
    r0 = t3;
    r7 = r2;
    r8 = r1;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r6 = r1 + 0xc;
    r1 = 0;
    r2 = 0;
    if (t2 == t3) goto L_33f970;
    r9 = 1;
    r10 = 2;
    r11 = 3;
L_33f884:
    t4 = *G<u8>(r5 + 0x99);
    r0 = t4;
    r4 = r5;
    if (t4 != 0) {
        *G<u32>(fr + 4) = r5;
        t5 = (u32)sub_29FEF4(fr + 8, r8, fr + 4, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(fr + 8);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        r5 = t6;
        goto L_33f964;
    }
    t7 = *G<u16>(r5 + 0x7c);
    r0 = t7;
    if (t7 == r7) {
        t8 = *G<u8>(r4 + 0xa0);
        r0 = t8;
        if (t8 != 0) {
            if ((r0 == 1) || (r0 == 2)) goto L_33f978;
            if (r0 == 3) { t9 = *G<u32>(r6); }
            r5 = ((r0 == 3) ? t9 : r5);
            goto L_33f964;
        }
        t10 = *G<u32>(r4 + 0xac);
        t11 = *G<u32>(r4 + 0xa8);
        t12 = *G<u32>(fr + 0x10);
        t13 = *G<u32>(fr + 0x14);
        t14 = t13;
        t15 = t10;
        t16 = ((t12 >= t11) ? 0 : 1);
        r0 = (t14 - t15) - t16;
        r1 = t12 - t11;
        r2 = t12;
        r3 = t13;
        if (!!((u64)t14 >= (u64)t15 + t16)) {
            *G<u8>(r4 + 0xa0) = r10;
            *G<u8>(r4 + 0x98) = r9;
            *G<u16>(r4 + 0x8a) = *G<u16>(r4 + 0x8a) + 1;
            t18 = (u32)sub_2A03F4(r4, 0, r2, r3);
            *G<u32>(fr + 8) = r5;
            t19 = (u32)sub_29FEF4(fr + 0xc, r8, fr + 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = *G<u32>(fr + 0x20);
            t21 = *G<u32>(fr + 0xc);
            t23 = *G<u32>(*G<u32>(t20) + 0x10);
            t25 = fcall(t23, *G<u32>(fr + 0x20), r4, 0);
            t29 = xr.s3;
            t28 = xr.s2;
            t27 = xr.s1;
            t26 = xr.s0;
            t30 = (u32)sub_2A4BA0(r4, 0, 0, 0, t26, t27, 0, 0, t28, t29);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t21;
            goto L_33f964;
        }
    }
L_33f960:
    r5 = *G<u32>(r4 + 0x18);
L_33f964:
    t32 = *G<u32>(r6);
    r0 = t32;
    if (r5 != t32) goto L_33f884;
L_33f970:
    return (xr.r1 = r1, r0);
L_33f978:
    t33 = *G<u32>(r4 + 0xac);
    t34 = *G<u32>(r4 + 0xa8);
    t35 = *G<u32>(fr + 0x10);
    t36 = *G<u32>(fr + 0x14);
    t37 = t36;
    t38 = t33;
    t39 = ((t35 >= t34) ? 0 : 1);
    if (((u64)t37 >= (u64)t38 + t39)) { *G<u8>(r4 + 0xa0) = r11; }
    r0 = (t37 - t38) - t39;
    r1 = t35 - t34;
    r2 = t35;
    r3 = t36;
    goto L_33f960;
}

// 0x33f994: machine-generated draft
// not decompiled yet: sub_29FE38, sub_2A7540
GFUNC(0x33f994, u32, sub_33F994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_29FE38(r0, r1, 0, r3, f0);
    r5 = r1;
    r4 = r2;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_2A7540(r5);
        *G<u16>(r4) = t2;
        r0 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x33f9c0: machine-generated draft
// not decompiled yet: sub_29FD28, sub_2A5030, sub_2FF778
GFUNC(0x33f9c0, u32, sub_33F9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x51);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t2 != 0) { t3 = (u32)sub_2A5030(t2, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 0x51) = 1;
        *G<u32>(*G<u32>(r4 + 0x44) + 8) = 0;
        *G<u32>(*G<u32>(r4 + 0x44) + 0x18) = ((t2 != 0) ? t3 : t2);
        t6 = *G<u32>(r4 + 0x44);
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = t6;
        t7 = *G<u32>(((t2 != 0) ? t3 : t2) + 8);
        t9 = (u32)sub_29FD28(r4, t7, *G<u32>(((t2 != 0) ? t3 : t2) + 0x10), r4 + 0x54, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x33fa34: machine-generated draft
// not decompiled yet: sub_2A4BA0
GFUNC(0x33fa34, u32, sub_33FA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t8{};
    float t4{}, t5{}, t6{}, t7{};
    r4 = r1;
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 != 0) {
        t3 = vcallx(r0, 5, r4, r2, *G<u32>(*G<u32>(r0) + 0x14), f0);
        t7 = xr.s3;
        t6 = xr.s2;
        t5 = xr.s1;
        t4 = xr.s0;
        t8 = (u32)sub_2A4BA0(r4, 0, 0, 0, t4, t5, 0, 0, t6, t7);
        r1 = 0;
        r3 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        r5 = t3;
    }
    return r0;
}

// 0x33fa68: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_347500, sub_34757C
GFUNC(0x33fa68, u32, sub_33FA68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t14{}, t2{}, t3{}, t4{}, t8{};
    float t10{}, t11{}, t12{}, t13{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2A5B00(fr + 0);
        t3 = (u32)sub_34757C(r4 + 0x78, fr + 0x20, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t3 != 0) {
            t8 = vcall(r4, 5, *G<u32>(fr + 0x20), fr + 0);
            t13 = xr.s3;
            t12 = xr.s2;
            t11 = xr.s1;
            t10 = xr.s0;
            t14 = (u32)sub_347500(r4 + 0x78, 0, 0, 0, t10, t11, 0, 0, t12, t13);
            return t8;
        }
        r0 = fr + 0;
    }
    return 0;
}

// 0x33faf0: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_34735C
GFUNC(0x33faf0, u32, sub_33FAF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    r4 = r1;
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 != 0) {
        t1 = (u32)sub_34735C(r0 + 0x78, r1, r2, r3);
        t2 = (u32)sub_2A4BA0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x33fb18: machine-generated draft
// not decompiled yet: sub_29FC2C, sub_29FCF8, sub_2A5B00, sub_347960, sub_36CBD4
GFUNC(0x33fb18, u32, sub_33FB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t2 = (u32)sub_36CBD4(r0, r2, *G<u32>(fr + 0x10), 0, f0);
    *G<u32>(t2) = 0x4ce150;
    *G<u32>(t2 + 0x4c) = r1;
    *G<u8>(t2 + 0x50) = 0;
    *G<u8>(t2 + 0x51) = 0;
    t3 = (u32)sub_2A5B00(t2 + 0x54);
    *G<u32>(t3 + 0x20) = 1;
    t4 = (u32)sub_347960(t3 + 0x24, r3 + 0x6c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_347960(t4 + 0x50, r3 + 0x88, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 0x50) = 1;
    t6 = (u32)sub_29FCF8(t5 + 0x54);
    t8 = (u32)sub_29FC2C(*G<u32>(t6 - 0xd0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t6 - 0xd4) = t8;
    t10 = (u32)sub_29FC2C(*G<u32>(t6 - 0xd0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t6 - 0xd8) = t10;
    return t6 - 0x11c;
}

// 0x33fbdc: machine-generated draft
// not decompiled yet: sub_305CCC, sub_33FBEC
GFUNC(0x33fbdc, u32, sub_33FBDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_33FBEC(r0, r1, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33fbec: machine-generated draft
// not decompiled yet: sub_29F98C, sub_29FAC4, sub_29FB28, sub_29FBFC, sub_2A4BA0, sub_36CCBC
GFUNC(0x33fbec, u32, sub_33FBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t4{}, t5{}, t7{}, t8{};
    *G<u32>(r0) = 0x4ce150;
    t1 = (u32)sub_29FBFC(r0, r1, r2, r3, f0, f1);
    t2 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t1;
    if (t2 != 0) {
        t4 = *G<u32>(r5 + 0x18);
        if (t4 != 0) { t5 = (u32)sub_2A4BA0(t4, 0, 0x3e8, r3, f0, f1, 0, 0, f2, f3); }
        t7 = (u32)sub_29FB28(*G<u32>(r4 + 0x4c), r5, 0x3e8, r3, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x44);
    r5 = t8;
    if (t8 != 0) {
        t10 = *G<u32>(r5 + 0x18);
        if (t10 != 0) { t11 = (u32)sub_2A4BA0(t10, 0, 0x3e8, r3, f0, f1, 0, 0, f2, f3); }
        t13 = (u32)sub_29FB28(*G<u32>(r4 + 0x4c), r5, 0x3e8, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_29FAC4(r4 + 0x11c, 0, 0, 0, f0, f1);
    t15 = (u32)sub_29F98C(t14 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t15 - 0x28) = 0x4ce05c;
    t16 = (u32)sub_29F98C(t15 - 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_29F98C(t16 - 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t17 - 0x28) = 0x4ce05c;
    t18 = (u32)sub_29F98C(t17 - 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_36CCBC(t18 - 0x80, 0, 0, 0, 0.0f, 0.0f);
}

// 0x33fcc4: machine-generated draft
// not decompiled yet: sub_2A5078, sub_303398, sub_3033BC, sub_31C1A4
GFUNC(0x33fcc4, u32, sub_33FCC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_33fd0c{}, cnd_33fd68{}, cnd_33fdf8{}, cnd_33fe40{};
    t1 = *G<u32>(r0 + 0x228);
    t2 = *G<u8>(t1 + 0x2c);
    r4 = r0;
    r8 = r1;
    r6 = (r1 & 0xffffff00) | 1;
    r5 = t1;
    r7 = r2;
    r9 = 0x5410cc;
    r1 = t2;
    r0 = t1;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_33fd20;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_33fd20;
        t5 = *G<u32>(r9);
        cnd_33fd0c = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_33fd0c) goto L_33fd20;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33fd20:
    t8 = (u32)sub_2A5078(r4 + 8);
    r0 = 0;
    r1 = 0;
    r14 = 0;
    if (t8 == 0) goto L_33fe0c;
    t9 = *G<u8>(r4 + 0x226);
    r1 = t9;
    if (t9 != 0) {
        *G<u8>(r4 + 0x225) = r0;
        *G<u8>(r4 + 0x224) = r0;
        t10 = (u32)sub_31C1A4(r4 + 0x124, r4 + 0x24, 0x100, r3);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u8>(r4 + 0x224);
    t12 = *G<u8>(r4 + 0x225);
    r2 = t11;
    r3 = t12;
    if (r7 != 0) {
    L_33fd68:
        t13 = *G<u8>((r4 + ((r2 + 1) & 0xff)) + 0x124);
        t14 = *G<u8>((r4 + ((t13 + r3) & 0xff)) + 0x124);
        *G<u8>((r4 + ((r2 + 1) & 0xff)) + 0x124) = t14;
        *G<u8>((r4 + ((t13 + r3) & 0xff)) + 0x124) = t13;
        t15 = *G<u8>((r4 + ((r2 + 1) & 0xff)) + 0x124);
        t16 = *G<u8>(r8);
        t17 = *G<u8>(((((t13 & 0xff) + t15) & 0xff) + r4) + 0x124);
        *G<u8>(r8) = t17 ^ t16;
        cnd_33fd68 = r7 != 1;
        r0 = t17 ^ t16;
        r2 = (r2 + 1) & 0xff;
        r12 = t15;
        r7 = r7 - 1;
        r10 = t13;
        r1 = t16;
        r11 = r4 + ((t13 + r3) & 0xff);
        r14 = t14;
        r8 = r8 + 1;
        r3 = (t13 + r3) & 0xff;
        if (cnd_33fd68) goto L_33fd68;
    }
    *G<u8>(r4 + 0x224) = r2;
    *G<u8>(r4 + 0x225) = r3;
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 == 0) goto L_33fe4c;
    t18 = *G<u8>(r5 + 0x2c);
    r1 = t18;
    r0 = r5;
    if (t18 != 2) {
        t19 = *G<u8>(r0 + 0x2c);
        r1 = t19;
        if (t19 != 1) goto L_33fe4c;
        t20 = *G<u32>(r0 + 0x28);
        r1 = t20;
        if (t20 == 0) goto L_33fe4c;
        t21 = *G<u32>(r9);
        cnd_33fdf8 = (r1 & ~t21) != 0;
        r2 = t21;
        r1 = r1 & ~t21;
        if (cnd_33fdf8) goto L_33fe4c;
    }
L_33fe04:
    return sub_303398(r0);
L_33fe0c:
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t22 = *G<u8>(r5 + 0x2c);
        r1 = t22;
        r0 = r5;
        if (t22 == 2) goto L_33fe04;
        t23 = *G<u8>(r0 + 0x2c);
        r1 = t23;
        if (t23 == 1) {
            t24 = *G<u32>(r0 + 0x28);
            r1 = t24;
            if (t24 != 0) {
                t25 = *G<u32>(r9);
                cnd_33fe40 = (r1 & ~t25) == 0;
                r2 = t25;
                r1 = r1 & ~t25;
                if (cnd_33fe40) goto L_33fe04;
            }
        }
    }
L_33fe4c:
    return r0;
}

// 0x33fe54: machine-generated draft
// not decompiled yet: sub_33FCC4
GFUNC(0x33fe54, u32, sub_33FE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r1 + 8);
    t3 = (u32)sub_33FCC4(r0, t1, *G<u32>(r1 + 0xc), r3);
    return 0;
}

// 0x33fe6c: machine-generated draft
// not decompiled yet: sub_2A35D8
GFUNC(0x33fe6c, u32, sub_33FE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_2A35D8(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = vcall(r0, 5, r2);
    return 0;
}

// 0x33fe9c: machine-generated draft
// not decompiled yet: sub_33FCC4
GFUNC(0x33fe9c, u32, sub_33FE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r1 + 8);
    t3 = (u32)sub_33FCC4(r0, t1, *G<u32>(r1 + 0xc), r3);
    return 0;
}

// 0x33feb4: machine-generated draft
// not decompiled yet: sub_2A35D8
GFUNC(0x33feb4, u32, sub_33FEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_2A35D8(r2, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = vcall(r0, 3, r2);
    return 0;
}

// 0x33fee4: machine-generated draft
// not decompiled yet: sub_305CCC, sub_355294
GFUNC(0x33fee4, u32, sub_33FEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x228);
    *G<u32>(r0) = 0x4ce170;
    r2 = 0x4ce170;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.s3;
        t8 = xr.s2;
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
        f2 = t8;
        f3 = t9;
    }
    t5 = (u32)sub_355294(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x33ff28: machine-generated draft
// not decompiled yet: sub_35B2C0
GFUNC(0x33ff28, u32, sub_33FF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0) = fr + 0x20;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = fr + 0x34;
    *G<u32>(fr + 0xc) = fr + 0x38;
    *G<u32>(fr + 0x10) = fr + 0x3c;
    t2 = (u32)sub_35B2C0(r0 + 0x30, r1, r0 + 0x6c, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t2;
}

// 0x33ff60: machine-generated draft
// not decompiled yet: sub_35A7AC
GFUNC(0x33ff60, u32, sub_33FF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = (u32)sub_35A7AC(r0 + 0x30, r1, r0 + 0x6c, fr + 8);
    return t1;
}

// 0x33ff7c: machine-generated draft
// not decompiled yet: sub_35ABDC
GFUNC(0x33ff7c, u32, sub_33FF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_35ABDC(r0 + 0x30, r1, r0 + 0x6c, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t1;
}

// 0x33ffa0: machine-generated draft
// not decompiled yet: sub_29F678, sub_29F818
GFUNC(0x33ffa0, u32, sub_33FFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_29F818(r0, r1, r2, r3, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29F678(r4, r4 + 0x30, r2, r3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u8>(r4 + 0x2c) = 1;
            r0 = 1;
        }
    }
    return r0;
}

// 0x33ffd4: machine-generated draft
// not decompiled yet: sub_29F4CC, sub_29F584
GFUNC(0x33ffd4, u32, sub_33FFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_29F584(r0, r1, r2, r3, f0, f1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_29F4CC(r4, 0, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u8>(r4 + 0x2c) = 0;
            r0 = 1;
        }
    }
    return r0;
}

// 0x340008: machine-generated draft
// not decompiled yet: sub_35A32C, sub_35A638
GFUNC(0x340008, u32, sub_340008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u8>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x3c);
    r4 = fr + 0x40;
    r12 = fr + 0x30;
    r5 = t1;
    r2 = t2;
    r3 = t3;
    if (t1 != 1) {
        *G<u32>(fr + 0) = r12;
        *G<u32>(fr + 0xc) = r3;
        *G<u32>(fr + 0x10) = r4;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = fr + 0x38;
        t4 = (u32)sub_35A32C(r0 + 0x30, r1, r0 + 0x6c, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        return t4;
    }
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = r3;
    *G<u32>(fr + 0xc) = r4;
    t5 = (u32)sub_35A638(r0 + 0x30, r1, r0 + 0x6c, fr + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}

// 0x340080: machine-generated draft
// not decompiled yet: sub_35ADC8
GFUNC(0x340080, u32, sub_340080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0) = fr + 0x20;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = fr + 0x38;
    *G<u32>(fr + 0x10) = fr + 0x3c;
    t3 = (u32)sub_35ADC8(r0 + 0x30, r1, r0 + 0x6c, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t3;
}

// 0x3400bc: machine-generated draft
// not decompiled yet: sub_35A4B4
GFUNC(0x3400bc, u32, sub_3400BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = fr + 0x20;
    *G<u32>(fr + 4) = fr + 0x30;
    *G<u32>(fr + 8) = fr + 0x34;
    *G<u32>(fr + 0xc) = fr + 0x38;
    *G<u32>(fr + 0x10) = t1;
    t2 = (u32)sub_35A4B4(r0 + 0x30, r1, r0 + 0x6c, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t2;
}
