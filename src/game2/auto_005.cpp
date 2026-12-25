// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x122024: machine-generated draft
// not decompiled yet: sub_137604, sub_312F74, sub_31CC30
GFUNC(0x122024, u32, sub_122024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(232, 32);   // 200 bytes of locals, 8 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    *G<u32>(fr + 208) = a6;
    *G<u32>(fr + 212) = a7;
    *G<u32>(fr + 216) = a8;
    *G<u32>(fr + 220) = a9;
    *G<u32>(fr + 224) = a10;
    *G<u32>(fr + 228) = a11;
    t1 = *G<u32>(fr + 0xc8);
    t2 = *G<u32>(fr + 0xcc);
    t3 = *G<u32>(fr + 0xd0);
    t4 = (u32)sub_312F74(fr + 0);
    *G<u8>(fr + 0x1c) = 0;
    t5 = (u32)sub_31CC30(r1);
    *G<u32>(fr + 0) = t5;
    *G<u16>(fr + 4) = r3;
    *G<u8>(fr + 8) = t2;
    *G<u16>(fr + 6) = t1;
    *G<u8>(fr + 0x58) = 1;
    t6 = (u32)sub_31CC30(r2);
    *G<u16>(fr + 0x40) = r3;
    *G<u32>(fr + 0x3c) = t6;
    *G<u16>(fr + 0x42) = t1;
    *G<u8>(fr + 0x44) = t3;
    t8 = (u32)sub_137604(fr + 0, *G<u32>(r0 + 0xf50), 1);
    *G<u32>(r0 + 0xf50) = t8;
    return t8;
}

// 0x1220ac: machine-generated draft
// not decompiled yet: sub_12DA78, sub_3127B4
GFUNC(0x1220ac, u32, sub_1220AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t5{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<float>(fr + 0x40);
    t2 = *G<float>(fr + 0x44);
    t3 = *G<float>(fr + 0x48);
    t4 = *G<float>(fr + 0x4c);
    t5 = (u32)sub_3127B4(0x208, fr + 0x14);
    t6 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0xf54) = t6;
    *G<float>(fr + 4) = t1;
    *G<float>(fr + 8) = t2;
    *G<float>(fr + 0xc) = t3;
    *G<float>(fr + 0x10) = t4;
    *G<u32>(fr + 0) = r3;
    t7 = (u32)sub_12DA78(r0, t6, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0xf50) = t7;
    return t7;
}

// 0x122110: machine-generated draft
// not decompiled yet: sub_12DE64, sub_3127B4
GFUNC(0x122110, u32, sub_122110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{};
    float t1{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<float>(fr + 0x28);
    t2 = (u32)sub_3127B4(0x208, fr + 8);
    t3 = *G<u32>(fr + 8);
    *G<u32>(r0 + 0xf54) = t3;
    *G<u32>(fr + 0) = r3;
    *G<float>(fr + 4) = t1;
    t4 = (u32)sub_12DE64(r0, t3, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 0xf50) = t4;
    return t4;
}

// 0x12216c: machine-generated draft
// not decompiled yet: sub_31F33C, sub_31F940
GFUNC(0x12216c, u32, sub_12216C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F940(r1 << 4, 0, 0, r3);
    *G<u32>(r0 + 8) = t1;
    *G<u16>(r0 + 0x1e) = r1;
    return sub_31F33C(t1, r1 << 4);
}

// 0x12219c: machine-generated draft
// not decompiled yet: sub_12E2DC
GFUNC(0x12219c, u32, sub_12219C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 sv_1221ec_r2{}, sv_122234_r12{}, sv_1222cc_r2{}, t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_122220{}, cnd_122298{};
    t1 = (u32)sub_12E2DC(r0);
    t2 = *G<u32>(r0 + 0xc);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r2 - 1;
    r2 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 0xc) = r0;
        *G<u32>(r4 + 0x10) = r0;
        t4 = *G<u32>(r4);
        r12 = (t4 + t3) - ((t4 + r1) & ~r1);
        r2 = t4 + t3;
        r14 = t4 + r1;
        if ((s32)((t4 + t3) - ((t4 + r1) & ~r1)) >= (s32)r5) {
            *G<u32>(r0 + 8) = r3;
            *G<u32>(r0 + 0xc) = r3;
            sv_1221ec_r2 = ((r2 - r5) & ~r1) + r5;
            r1 = (r2 - r5) & ~r1;
            r2 = sv_1221ec_r2;
            goto L_1222f0;
        }
    }
    t5 = *G<u32>(r4 + 0x10);
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(t5 + 4);
    r2 = t5;
    r12 = t6 + t7;
    r14 = t7;
    r6 = t8;
    if ((t6 + t7) == t8) goto L_122298;
    cnd_122220 = (s32)r5 > (s32)(r12 - ((r6 + r1) & ~r1));
    r6 = r12 - ((r6 + r1) & ~r1);
    if (cnd_122220) goto L_122298;
    *G<u32>(r2 + 0xc) = r0;
    t9 = *G<u32>(r4 + 0x10);
    *G<u32>(r0 + 8) = t9;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r4 + 0x10) = r0;
    r2 = t9;
    sv_122234_r12 = ((r12 - r5) & ~r1) + r5;
    r1 = (r12 - r5) & ~r1;
    r12 = sv_122234_r12;
    goto L_122290;
L_122254:
    t10 = *G<u32>(r12 + 4);
    t11 = *G<u32>(r2);
    r7 = t11 - ((t10 + r1) & ~r1);
    r6 = t11;
    r2 = (((s32)r5 > (s32)(t11 - ((t10 + r1) & ~r1))) ? r12 : r2);
    if ((s32)r5 > (s32)(t11 - ((t10 + r1) & ~r1))) goto L_122298;
    t12 = *G<u32>(r2 + 0xc);
    *G<u32>(r2 + 0xc) = r0;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = t12;
    *G<u32>(t12 + 8) = r0;
    r3 = t12;
    r12 = ((r6 - r5) & ~r1) + r5;
    r1 = (r6 - r5) & ~r1;
L_122290:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r12;
    return r0;
L_122298:
    if (r2 != 0) { t13 = *G<u32>(r2 + 8); }
    cnd_122298 = (r2 != 0) && (((r2 != 0) ? t13 : r12) != 0);
    r12 = ((r2 != 0) ? t13 : r12);
    if (cnd_122298) goto L_122254;
    t15 = *G<u32>(*G<u32>(r4 + 0xc));
    r2 = t15;
    if (t15 == r14) goto L_1222f8;
    r12 = r2 - ((r14 + r1) & ~r1);
    if ((s32)r5 > (s32)(r2 - ((r14 + r1) & ~r1))) goto L_1222f8;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0 + 0xc) = *G<u32>(r4 + 0xc);
    t17 = *G<u32>(r4 + 0xc);
    *G<u32>(t17 + 8) = r0;
    *G<u32>(r4 + 0xc) = r0;
    r3 = t17;
    sv_1222cc_r2 = ((r2 - r5) & ~r1) + r5;
    r1 = (r2 - r5) & ~r1;
    r2 = sv_1222cc_r2;
L_1222f0:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    return r0;
L_1222f8:
    return 0;
}

// 0x122300: machine-generated draft
// not decompiled yet: sub_12E2DC
GFUNC(0x122300, u32, sub_122300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_12237c{}, cnd_1223f8{}, cnd_122408{};
    t1 = (u32)sub_12E2DC(r0);
    t2 = *G<u32>(r0 + 0xc);
    r5 = r1;
    r6 = r2;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r2 - 1;
    r2 = t2;
    if (t2 != 0) goto L_122368;
    t3 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 0xc) = r0;
    *G<u32>(r4 + 0x10) = r0;
    t4 = *G<u32>(r4);
    r12 = (t3 + t4) - ((t4 + r1) & ~r1);
    r2 = (t4 + r1) & ~r1;
    r14 = t4 + r1;
    if ((s32)((t3 + t4) - ((t4 + r1) & ~r1)) < (s32)r5) goto L_122368;
    *G<u32>(r0 + 4) = r2 + r5;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 0xc) = r3;
    r4 = r0 + 4;
    r1 = r2 + r5;
L_122364:
    return r0;
L_122368:
    t5 = *G<u32>(r4 + 0xc);
    t6 = *G<u32>(r4);
    t7 = *G<u32>(t5);
    r2 = t5;
    r6 = t6;
    r14 = t7;
    if (t7 == t6) goto L_1223f8;
    cnd_12237c = (s32)r5 > (s32)(r14 - ((r6 + r1) & ~r1));
    r12 = (r6 + r1) & ~r1;
    r14 = r14 - ((r6 + r1) & ~r1);
    if (cnd_12237c) goto L_1223f8;
    *G<u32>(r0 + 8) = r3;
    *G<u32>(r0 + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(*G<u32>(r4 + 0xc) + 8) = r0;
    *G<u32>(r4 + 0xc) = r0;
    *G<u32>(r0 + 4) = r12 + r5;
    *G<u32>(r0) = r12;
    return r0;
L_1223b8:
    t10 = *G<u32>(r2 + 4);
    t11 = *G<u32>(r12);
    r14 = (t10 + r1) & ~r1;
    r7 = t11 - ((t10 + r1) & ~r1);
    r2 = (((s32)r5 > (s32)(t11 - ((t10 + r1) & ~r1))) ? r12 : r2);
    if ((s32)r5 <= (s32)(t11 - ((t10 + r1) & ~r1))) {
        *G<u32>(r2 + 0xc) = r0;
        *G<u32>(r0 + 8) = r2;
        *G<u32>(r0 + 0xc) = r12;
        *G<u32>(r12 + 8) = r0;
        *G<u32>(r0 + 4) = r14 + r5;
        *G<u32>(r0) = r14;
        return r0;
    }
L_1223f8:
    if (r2 != 0) { t12 = *G<u32>(r2 + 0xc); }
    cnd_1223f8 = (r2 != 0) && (((r2 != 0) ? t12 : r12) != 0);
    r12 = ((r2 != 0) ? t12 : r12);
    if (cnd_1223f8) goto L_1223b8;
    t13 = *G<u32>(r2 + 4);
    t14 = *G<u32>(r4 + 4);
    cnd_122408 = (s32)((r6 + t14) - ((t13 + r1) & ~r1)) < (s32)r5;
    r12 = (r6 + t14) - ((t13 + r1) & ~r1);
    r7 = t14;
    r14 = t13 + r1;
    r0 = (((s32)((r6 + t14) - ((t13 + r1) & ~r1)) < (s32)r5) ? 0 : r0);
    r1 = (t13 + r1) & ~r1;
    if (cnd_122408) goto L_122364;
    *G<u32>(r2 + 0xc) = r0;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r4 + 0x10) = r0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r1 + r5;
    return r0;
}

// 0x122444: machine-generated draft
GFUNC(0x122444, u32, sub_122444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x18);
    r1 = r3;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2);
        r3 = t2;
        if (t2 == r1) goto L_1224b0;
    }
    t3 = *G<u32>(r0 + 0x14);
    r2 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r2);
        r3 = t4;
        if (t4 == r1) goto L_1224b0;
    }
    t5 = *G<u32>(r0 + 0xc);
    if (t5 == 0) return r0;
    r2 = t5;
L_122488:
    t6 = *G<u32>(r2);
    r3 = t6;
    if (t6 == r1) {
        if (r2 == 0) return r0;
    } else {
        t7 = *G<u32>(r2 + 0xc);
        r2 = t7;
        if (t7 != 0) goto L_122488;
        return r0;
    }
L_1224b0:
    t8 = *G<u32>(r2 + 8);
    t9 = *G<u32>(r2 + 0xc);
    if (t8 != 0) { *G<u32>(t8 + 0xc) = t9; }
    if (t8 == 0) { *G<u32>(r0 + 0xc) = t9; }
    if (t9 != 0) { t10 = *G<u32>(r2 + 8); }
    if (t9 != 0) { *G<u32>(t9 + 8) = ((t9 != 0) ? t10 : r12); }
    if (t9 == 0) { *G<u32>(r0 + 0x10) = t8; }
    *G<u32>(r0 + 0x18) = t9;
    *G<u32>(r0 + 0x14) = t8;
    t11 = *G<u32>(r2 + 4);
    t12 = *G<u32>(r2);
    *G<u32>(r0 + 0x24) = (t11 - t12) + *G<u32>(r0 + 0x24);
    *G<u32>(r2) = 0;
    *G<u16>(r0 + 0x1c) = (u32)*G<u16>(r0 + 0x1c) - 1;
    return r0;
}

// 0x122514: machine-generated draft
GFUNC(0x122514, u32, sub_122514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u16>(r0 + 0x1c) = 0;
    *G<u16>(r0 + 0x1e) = 0;
    *G<u16>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    return r0;
}

// 0x12254c: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x12254c, u32, sub_12254C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 8), 0, 0, r3);
    return r0;
}

// 0x122568: machine-generated draft
// not decompiled yet: sub_132570, sub_132680, sub_31F138
GFUNC(0x122568, u32, sub_122568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t10{};
    bool cnd_122580{};
    t1 = *G<u32>(r0 + 0x9b0);
    r6 = r0;
    r5 = t1;
    r4 = r1;
    if (t1 != 0) {
    L_122580:
        t2 = *G<u32>(r5 + 0x140);
        if (t2 == r4) { t3 = *G<u8>(r5 + 0x148); }
        cnd_122580 = (t2 != r4) || (((t2 == r4) ? t3 : r1) != r2);
        r0 = t2;
        r1 = ((t2 == r4) ? t3 : r1);
        if (!(cnd_122580)) {
            t4 = *G<u32>(r5 + 0x144);
            *G<u32>(r5 + 0x144) = t4 - 1;
            r0 = t4 - 1;
            if (t4 == 1) goto L_1225b4;
        }
        t5 = *G<u32>(r5 + 0x13c);
        r5 = t5;
        if (t5 != 0) goto L_122580;
    }
L_1225b0:
    return r0;
L_1225b4:
    t6 = (u32)sub_132680(r5 + 0x30, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_132570(r5 + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_31F138(*G<u32>(0x540c78), r4, 0, 0);
    t10 = xr.s0;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = r6 + 0x9b0;
    r14 = 0;
    f0 = t10;
    if (r5 == 0) goto L_1225b0;
    t11 = *G<u32>(r3);
    r0 = t11;
    r1 = 0;
    if (t11 != 0) {
    L_1225f4:
        if (r0 != r5) {
            t12 = *G<u32>(r0 + 0x13c);
            r2 = t12;
            r1 = r0;
            r0 = t12;
            if (t12 != 0) goto L_1225f4;
        } else {
            if (r0 != 0) {
                t13 = *G<u32>(r0 + 0x13c);
                if (r1 == 0) { *G<u32>(r3) = t13; }
                if (r1 != 0) { *G<u32>(r1 + 0x13c) = t13; }
                *G<u32>(r0 + 0x13c) = 0;
                r2 = t13;
                r1 = 0;
            }
        }
        if (r5 == 0) goto L_1225b0;
    }
    return vcallx(r5, 1, 0, r2, r3, f0);
}

// 0x122650: machine-generated draft
// not decompiled yet: sub_129ED8, sub_321AB0
GFUNC(0x122650, u32, sub_122650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{};
    bool cnd_122650{};
    t2 = (u32)sub_129ED8(r0, *G<u32>(r1 + 4), 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_122650 = r1 == 0;
    r4 = r1;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (!(cnd_122650)) {
        return sub_321AB0(r4, 0, 0, r3);
    }
    return r0;
}

// 0x122678: machine-generated draft
// not decompiled yet: sub_134134, sub_13681C, sub_312694, sub_3127B4, sub_31D088, sub_31D170, sub_31D5CC, sub_3216CC, sub_3218E8
GFUNC(0x122678, u32, sub_122678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t6{};
    float t11{}, t12{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1);
    *G<u32>(r0 + 0x1c4) = t1;
    t2 = *G<u8>(r1 + 0x1e);
    *G<u8>(r0 + 0x1cc) = t2;
    t3 = *G<u8>(r1 + 0x1c);
    *G<u8>(r0 + 0x1cd) = t3;
    *G<u8>(r0 + 0x1ce) = t3;
    *G<float>(r0 + 0xdc) = 0.0f;
    if (t3 == 2) { *G<u8>(r0 + 0x1ce) = ((t3 == 2) ? 1 : t3); }
    t4 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x1c8) = ((t4 == 0) ? 0x4000 : t4);
    t6 = (u32)sub_312694(*G<u32>(0x540a10), t1, t2, r3);
    t10 = vcall(t6, 2, 0, *G<u32>(r1 + 4), 0);
    t12 = xr.s1;
    t11 = xr.s0;
    t13 = (u32)sub_13681C(r0, t10, t6, 0, t11, t12);
    t14 = *G<u8>(r1 + 0x1f);
    t15 = *G<u8>(r0 + 0x1cf);
    t16 = ((t14 == 0) ? (((t14 != 0) ? (t15 | 1) : t15) & 0xfffffffe) : ((t14 != 0) ? (t15 | 1) : t15));
    *G<u8>(r0 + 0x1cf) = t16;
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    r1 = 0;
    r0 = t16;
    if ((t16 & 1) != 0) {
        t17 = (u32)sub_134134(r4, 0, 0, r3);
        t18 = (u32)sub_3127B4(0x207, fr + 0);
        t19 = (u32)sub_31D170(1, r4 + 0xe0, 0, 0, 0.0f);
        t21 = (u32)sub_31D5CC(*G<u32>(r4 + 0xe0), 0, 0, 0, 0.0f);
        t24 = (u32)sub_31D088(*G<u32>(r4 + 0x1c8), 1, 0, 0, 0.0f);
        t26 = (u32)sub_31D5CC(*G<u32>(fr + 0), 0, 0, 0, 0.0f);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x1d0) = 0;
    *G<u32>(r4 + 0x1d4) = 0;
    *G<u32>(r4 + 0x1d8) = 0;
    *G<u32>(r4 + 0x1dc) = 0;
    *G<u32>(r4 + 0x1e0) = 0;
    *G<u32>(r4 + 0x1e4) = 0;
    *G<u32>(r4 + 0x1e8) = 0;
    *G<u32>(r4 + 0x1ec) = 0;
    *G<u32>(r4 + 0x1f0) = 0;
    *G<u32>(r4 + 0x1f4) = 0;
    *G<u32>(r4 + 0x1f8) = 0;
    *G<u32>(r4 + 0x1fc) = 0;
    *G<u32>(r4 + 0x200) = 0;
    *G<u32>(r4 + 0x204) = 0;
    *G<u32>(r4 + 0x208) = 0;
    *G<u32>(r4 + 0x20c) = 0;
    t28 = *G<u32>(r5 + 4);
    t29 = (u32)sub_3218E8(t28, 0, r2);
    return sub_3216CC(r4 + 0x1d0, t28, t29, 0);
}

// 0x1227cc: machine-generated draft
// not decompiled yet: sub_12E634, sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0, sub_3216CC
GFUNC(0x1227cc, u32, sub_1227CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1228ac{}, cnd_1229b8{}, cnd_1229d8{};
    const Frame fr(116, 4);   // 112 bytes of locals, 1 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(fr + 0x70);
    *G<u32>(fr + 0x14) = r1;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = 0;
    t2 = (u32)sub_3216CC(fr + 0x24, r1, 0xc, fr + 0x14);
    t4 = *G<u32>(fr + 0x2c);
    t5 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x10) = t4;
    *G<u32>(fr + 0x1c) = (((t4 << 3) - t4) << 2) + 0xc;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = t5 + 0xc;
    t6 = *G<u32>(fr + 0x10);
    r4 = 0;
    r6 = r3;
    r0 = t6;
    r5 = t1;
    r2 = 0;
    r1 = t5 + 0xc;
    r14 = 0;
    r8 = 0;
    r3 = 0;
    if (t6 <= 0) goto L_1229e8;
L_122830:
    t7 = *G<u32>(0x4a1390);
    t8 = *G<u32>(fr + 0x34);
    t9 = *G<u32>(t8 + (((r8 << 3) - r8) << 2));
    t10 = *G<u32>(0x540c78);
    t11 = (u32)sub_318A60(fr + 0x20, t7, (r8 << 3) - r8, r3);
    if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_3204C0(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t11 >> 0x1f) != 0) { t13 = xr.r1; }
    t15 = (u32)sub_318A34(*G<u32>(fr + 0x20), (((t11 >> 0x1f) != 0) ? t13 : (t11 >> 0x1f)));
    r0 = t15;
    r2 = 0;
    r11 = 0;
    r1 = 0;
    r7 = t8 + (((r8 << 3) - r8) << 2);
    r4 = t9;
    r10 = t10;
    r3 = 0;
    r14 = 0;
    r9 = t15;
    if ((s32)t15 >= (s32)0x11) {
        *G<u32>(fr + 0) = *G<u32>(0x4a1390);
        t17 = (u32)sub_31EAA4(0xf);
        t19 = os_set_priority(*G<u32>(fr + 0), t17);
        if ((t19 >> 0x1f) != 0) { t20 = (u32)sub_3204C0(t19, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t19 >> 0x1f) != 0) { t21 = xr.r1; }
        r0 = (((t19 >> 0x1f) != 0) ? t20 : t19);
        r1 = (((t19 >> 0x1f) != 0) ? t21 : (t19 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t22 = *G<u32>(r10 + 0x14); }
    if (r4 >= 0x400) { t23 = *G<u32>(((r4 < 0x400) ? t22 : r10) + 0x10); }
    cnd_1228ac = ((r4 >= 0x400) ? t23 : ((r4 < 0x400) ? t22 : r10)) == 0;
    r10 = ((r4 >= 0x400) ? t23 : ((r4 < 0x400) ? t22 : r10));
    if (!(cnd_1228ac)) {
    L_1228c0:
        t24 = *G<u32>(r10);
        r0 = t24;
        if (t24 == r4) {
            r0 = r9;
            if ((s32)r9 < (s32)0x11) goto L_122948;
            t25 = *G<u32>(0x4a1390);
            t26 = (u32)sub_31EAA4(r0);
            t27 = os_set_priority(t25, t26);
            if ((t27 >> 0x1f) != 0) { t28 = (u32)sub_3204C0(t27, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t27 >> 0x1f) != 0) { t29 = xr.r1; }
            r1 = (((t27 >> 0x1f) != 0) ? t29 : (t27 >> 0x1f));
            r4 = t25;
            r0 = (((t27 >> 0x1f) != 0) ? t28 : t27);
            r14 = 0;
            goto L_122948;
        }
        t30 = *G<u32>(r10 + 0x1c);
        r10 = t30;
        if (t30 != 0) goto L_1228c0;
    }
    r0 = r9;
    if ((s32)r9 >= (s32)0x11) {
        t31 = *G<u32>(0x4a1390);
        t32 = (u32)sub_31EAA4(r0);
        t33 = os_set_priority(t31, t32);
        if ((t33 >> 0x1f) != 0) { t34 = (u32)sub_3204C0(t33, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t33 >> 0x1f) != 0) { t35 = xr.r1; }
        r1 = (((t33 >> 0x1f) != 0) ? t35 : (t33 >> 0x1f));
        r4 = t31;
        r0 = (((t33 >> 0x1f) != 0) ? t34 : t33);
        r14 = 0;
    }
    r10 = 0;
L_122948:
    if (r10 == 0) {
        if (r6 > 0) { t36 = *G<u32>(r7); }
        r2 = ((r6 > 0) ? t36 : r2);
        r0 = 0;
        if (r6 > 0) {
        L_122960:
            t37 = *G<u32>(r5 + (r0 << 2));
            r1 = t37;
            if (r2 == t37) {
                t38 = *G<u32>(r7 + 0x10);
                t39 = *G<u32>(r7 + 0x18);
                t40 = *G<u32>(r7 + 8);
                *G<u32>(fr + 0xc) = 0;
                *G<u32>(fr + 0) = t39;
                *G<u32>(fr + 4) = t38 & 0xff;
                *G<u32>(fr + 8) = t40;
                t41 = *G<u32>(r7 + 4);
                t43 = (u32)sub_12E634(*G<u32>(fr + 0x3c), fr + 0x14, r2, t41 & 0xff, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t44 = *G<u32>(fr + 0x30);
                *G<u32>(fr + 0x30) = t44 + 1;
                r1 = 0;
                r3 = 0;
                r0 = t44 + 1;
                r2 = 0;
                r14 = 0;
                r11 = 1;
            } else {
                cnd_1229b8 = r6 > (r0 + 1);
                r0 = r0 + 1;
                if (cnd_1229b8) goto L_122960;
            }
        }
    }
    t45 = *G<u32>(fr + 0x30);
    r0 = t45;
    if (t45 == r6) goto L_1229e8;
    if (r11 == 0) goto L_1229f4;
L_1229d8:
    t46 = *G<u32>(fr + 0x10);
    cnd_1229d8 = (r8 + 1) < t46;
    r0 = t46;
    r8 = r8 + 1;
    if (cnd_1229d8) goto L_122830;
L_1229e8:
    return 1;
L_1229f4:
    t47 = *G<u32>(r7 + 8);
    t48 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x1c) = t47 + t48;
    r0 = t47 + t48;
    r1 = t48;
    goto L_1229d8;
}

// 0x122a10: machine-generated draft
// not decompiled yet: sub_12E634, sub_318A34, sub_318A60, sub_31AD90, sub_31ADF4, sub_31EAA4, sub_31FF38, sub_3204C0, sub_3216CC
GFUNC(0x122a10, u32, sub_122A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    bool cnd_122b08{}, cnd_122bb8{}, cnd_122ca0{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x24) = r2;
    *G<u32>(fr + 0x28) = r3;
    t2 = (u32)sub_3216CC(fr + 0x40, *G<u32>(fr + 0x24), 0xc, r3);
    *G<u32>(fr + 0x2c) = 0xc;
    t4 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x10) = *G<u32>(0x54097c);
    t7 = (u32)sub_31FF38(*G<u32>(fr + 0x10), ((t4 << 3) - t4) << 2, 4, 0);
    t8 = *G<u32>(fr + 0x24);
    t9 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = t7;
    t10 = (u32)sub_3216CC(t7, t8 + t9, ((t4 << 3) - t4) << 2, 0);
    t11 = xr.r1;
    t12 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x2c) = t12 + (((t4 << 3) - t4) << 2);
    r0 = t12 + (((t4 << 3) - t4) << 2);
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t4;
    r4 = ((t4 << 3) - t4) << 2;
    r10 = 0x540c78;
    r11 = ((t4 > 0) ? 0x4a1390 : r11);
    r6 = 0;
    if (t4 <= 0) goto L_122bd0;
L_122a9c:
    t13 = *G<u32>(fr + 0x14);
    t14 = *G<u32>(r11);
    t15 = *G<u32>(r10);
    t16 = *G<u32>(t13 + (((r6 << 3) - r6) << 2));
    t17 = (u32)sub_318A60(fr + 0x38, t14, (r6 << 3) - r6, r3);
    if ((t17 >> 0x1f) != 0) { t18 = (u32)sub_3204C0(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t17 >> 0x1f) != 0) { t19 = xr.r1; }
    t21 = (u32)sub_318A34(*G<u32>(fr + 0x38), (((t17 >> 0x1f) != 0) ? t19 : (t17 >> 0x1f)));
    r0 = t21;
    r2 = 0;
    r1 = 0;
    r5 = t13 + (((r6 << 3) - r6) << 2);
    r8 = t15;
    r4 = t16;
    r3 = 0;
    r14 = 0;
    r7 = t21;
    if ((s32)t21 >= (s32)0x11) {
        *G<u32>(fr + 4) = *G<u32>(r11);
        t23 = (u32)sub_31EAA4(0xf);
        t25 = os_set_priority(*G<u32>(fr + 4), t23);
        if ((t25 >> 0x1f) != 0) { t26 = (u32)sub_3204C0(t25, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t25 >> 0x1f) != 0) { t27 = xr.r1; }
        r0 = (((t25 >> 0x1f) != 0) ? t26 : t25);
        r1 = (((t25 >> 0x1f) != 0) ? t27 : (t25 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t28 = *G<u32>(r8 + 0x14); }
    if (r4 >= 0x400) { t29 = *G<u32>(((r4 < 0x400) ? t28 : r8) + 0x10); }
    cnd_122b08 = ((r4 >= 0x400) ? t29 : ((r4 < 0x400) ? t28 : r8)) == 0;
    r8 = ((r4 >= 0x400) ? t29 : ((r4 < 0x400) ? t28 : r8));
    if (!(cnd_122b08)) {
    L_122b1c:
        t30 = *G<u32>(r8);
        r0 = t30;
        if (t30 == r4) {
            r0 = r7;
            if ((s32)r7 < (s32)0x11) goto L_122ba0;
            t31 = *G<u32>(r11);
            t32 = (u32)sub_31EAA4(r0);
            t33 = os_set_priority(t31, t32);
            if ((t33 >> 0x1f) != 0) { t34 = (u32)sub_3204C0((((t33 >> 0x1f) != 0) ? t33 : (t33 >> 0x1f)), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t33 >> 0x1f) != 0) { t35 = xr.r1; }
            t36 = (((t33 >> 0x1f) != 0) ? t34 : (((t33 >> 0x1f) != 0) ? t33 : (t33 >> 0x1f)));
            r4 = t31;
            r0 = t36;
            r1 = (((t33 >> 0x1f) != 0) ? t35 : t33);
            r14 = 0;
            goto L_122ba0;
        }
        t37 = *G<u32>(r8 + 0x1c);
        r8 = t37;
        if (t37 != 0) goto L_122b1c;
    }
    r0 = r7;
    if ((s32)r7 >= (s32)0x11) {
        t38 = *G<u32>(r11);
        t39 = (u32)sub_31EAA4(r0);
        t40 = os_set_priority(t38, t39);
        if ((t40 >> 0x1f) != 0) { t41 = (u32)sub_3204C0(t40, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t40 >> 0x1f) != 0) { t42 = xr.r1; }
        r4 = t38;
        r0 = (((t40 >> 0x1f) != 0) ? t41 : t40);
        r1 = (((t40 >> 0x1f) != 0) ? t42 : (t40 >> 0x1f));
        r14 = 0;
    }
    r8 = 0;
L_122ba0:
    if (r8 == 0) goto L_122c04;
    t43 = *G<u32>(r5 + 8);
    t44 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x2c) = t43 + t44;
    r0 = t43 + t44;
    r1 = t44;
L_122bb8:
    t45 = *G<u32>(r5);
    t47 = (u32)sub_31ADF4(*G<u32>(r10), t45, r2, r3);
    cnd_122bb8 = (r6 + 1) < r9;
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_122bb8) goto L_122a9c;
L_122bd0:
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0) = r9;
    t48 = *G<u32>(fr + 0x10);
    t49 = *G<u32>(fr + 0x14);
    t50 = *G<u32>(fr + 0x50);
    t52 = (u32)sub_31AD90(*G<u32>(r10), t48, t49, t50, 0.0f, 0.0f, *G<u32>(fr + 0));
    return 1;
L_122c04:
    t53 = *G<u32>(r5 + 0x10);
    t54 = *G<u32>(r5 + 0x18);
    t55 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t54;
    *G<u32>(fr + 4) = t53 & 0xff;
    *G<u32>(fr + 8) = t55;
    t56 = *G<u32>(r5 + 4);
    t57 = *G<u32>(r5);
    t59 = (u32)sub_12E634(*G<u32>(fr + 0x4c), fr + 0x24, t57, t56 & 0xff, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t60 = *G<u32>(r11);
    t61 = *G<u32>(r10);
    t62 = *G<u32>(r5);
    t63 = (u32)sub_318A60(fr + 0x3c, t60, 0, 0);
    if ((t63 >> 0x1f) != 0) { t64 = (u32)sub_3204C0(t63, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t63 >> 0x1f) != 0) { t65 = xr.r1; }
    t67 = (u32)sub_318A34(*G<u32>(fr + 0x3c), (((t63 >> 0x1f) != 0) ? t65 : (t63 >> 0x1f)));
    r0 = t67;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r4 = t62;
    r14 = 0;
    r8 = t61;
    r7 = t67;
    if ((s32)t67 >= (s32)0x11) {
        *G<u32>(fr + 4) = *G<u32>(r11);
        t69 = (u32)sub_31EAA4(0xf);
        t71 = os_set_priority(*G<u32>(fr + 4), t69);
        if ((t71 >> 0x1f) != 0) { t72 = (u32)sub_3204C0(t71, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t71 >> 0x1f) != 0) { t73 = xr.r1; }
        r0 = (((t71 >> 0x1f) != 0) ? t72 : t71);
        r1 = (((t71 >> 0x1f) != 0) ? t73 : (t71 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t74 = *G<u32>(r8 + 0x14); }
    if (r4 >= 0x400) { t75 = *G<u32>(r8 + 0x10); }
    cnd_122ca0 = ((r4 >= 0x400) ? t75 : ((r4 < 0x400) ? t74 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t75 : ((r4 < 0x400) ? t74 : r0));
    if (!(cnd_122ca0)) {
    L_122cb4:
        t76 = *G<u32>(r0);
        r1 = t76;
        if (t76 == r4) {
            r0 = r7;
            if ((s32)r7 < (s32)0x11) goto L_122bb8;
            t77 = *G<u32>(r11);
            t78 = (u32)sub_31EAA4(r0);
            t79 = os_set_priority(t77, t78);
            r4 = t77;
            r0 = t79;
            r1 = t79 >> 0x1f;
            r14 = 0;
            if ((t79 >> 0x1f) == 0) goto L_122bb8;
            goto L_122d28;
        }
        t80 = *G<u32>(r0 + 0x1c);
        r0 = t80;
        if (t80 != 0) goto L_122cb4;
    }
    r0 = r7;
    if ((s32)r7 < (s32)0x11) goto L_122bb8;
    t81 = *G<u32>(r11);
    t82 = (u32)sub_31EAA4(r0);
    t83 = os_set_priority(t81, t82);
    r4 = t81;
    r0 = t83;
    r1 = t83 >> 0x1f;
    r14 = 0;
    if ((t83 >> 0x1f) == 0) goto L_122bb8;
L_122d28:
    t84 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_122bb8;
}

// 0x122d48: machine-generated draft
GFUNC(0x122d48, u32, sub_122D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t9{};
    bool cnd_122e30{}, cnd_122e5c{}, cnd_122e84{}, cnd_122e90{}, cnd_122eb0{}, cnd_122ec0{}, cnd_122ecc{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r1);
    t4 = *G<u32>(r1 + 4);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 8) = t1;
    *G<u32>(r0 + 0xc) = t2;
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = t6;
    *G<u32>(r0 + 0x18) = t7;
    *G<u32>(r0 + 0x1c) = t8;
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x44) = 0x400;
    *G<u32>(r0 + 0x48) = 0x8051;
    *G<u8>(r0 + 0x4c) = 0;
    t14 = *G<u8>(r0 + 9);
    r4 = r0;
    r2 = t5;
    r5 = r0 + 0x20;
    r3 = t2;
    r9 = r0 + 0x18;
    r6 = t3;
    r8 = t4;
    r1 = r1 + 0x20;
    r12 = t6;
    r10 = 0x400;
    r7 = t8;
    r11 = 0x8051;
    f0 = t9;
    f1 = t10;
    f2 = t11;
    f3 = t12;
    f4 = t13;
    r0 = t14;
    if (t14 != 0) {
        t15 = (((r0 != 1) && (r0 != 2)) ? (r0 == 3) : ((r0 == 1) || (r0 == 2)));
        t16 = (((r0 != 1) && (r0 != 2)) ? (r0 == 3) : ((r0 == 1) || (r0 == 2)));
        r0 = ((t15 != 0) ? 2 : r0);
        if (t16 != 0) goto L_122dd4;
    }
    r0 = 3;
L_122dd4:
    t17 = *G<u8>(r4 + 0xa);
    r9 = (r0 * r3) * r2;
    r0 = t17;
    if (r6 != 0) {
        r7 = ((r0 == 0) ? 2 : ((r0 != 0) ? 3 : r7));
        r5 = 0;
        if (r0 != 0) goto L_122e04;
    L_122dfc:
        if ((s32)r5 >= (s32)2) goto L_122e1c;
    L_122e04:
        t19 = *G<u32>(*G<u32>(r6) + 8);
        r0 = r6;
        r2 = 0x10;
        r1 = r9;
        r3 = t19;
        goto L_122e30;
    L_122e1c:
        t21 = *G<u32>(*G<u32>(r8) + 8);
        r0 = r8;
        r2 = 0x10;
        r1 = r9;
        r3 = t21;
    L_122e30:
        t22 = fcall(r3, r0, r1, r2, r3);
        *G<u32>((r4 + (r5 << 2)) + 0x38) = t22;
        cnd_122e30 = (s32)(r5 + 1) < (s32)r7;
        r0 = t22;
        r1 = r4 + (r5 << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_122e30) goto L_122dfc;
    } else {
        r2 = ((r0 == 0) ? 2 : ((r0 != 0) ? 3 : r2));
        r0 = 0;
    L_122e5c:
        t23 = *G<u32>((r4 + (r0 << 2)) + 0x18);
        *G<u32>((r4 + (r0 << 2)) + 0x38) = t23;
        cnd_122e5c = (s32)(r0 + 1) < (s32)r2;
        r1 = r4 + (r0 << 2);
        r3 = t23;
        r0 = r0 + 1;
        if (cnd_122e5c) goto L_122e5c;
    }
    t24 = *G<u8>(r4 + 8);
    if (t24 == 1) { *G<u32>(r4 + 0x44) = r10; }
    r0 = t24;
    if (t24 != 1) {
        cnd_122e84 = r0 == 2;
        r0 = ((r0 == 2) ? 0x401 : r0);
        if (!(cnd_122e84)) {
            cnd_122e90 = r0 != 4;
            r0 = ((r0 == 4) ? 0x410 : r0);
            if (cnd_122e90) goto L_122ea0;
        }
        *G<u32>(r4 + 0x44) = r0;
    }
L_122ea0:
    t25 = *G<u8>(r4 + 9);
    if (t25 == 0) { *G<u32>(r4 + 0x48) = r11; }
    r0 = t25;
    if (t25 != 0) {
        if (r0 == 1) { *G<u32>(r4 + 0x48) = ((r0 == 1) ? 0x8056 : r0); }
        cnd_122eb0 = r0 == 1;
        r0 = ((r0 == 1) ? 0x8056 : r0);
        if (!(cnd_122eb0)) {
            cnd_122ec0 = r0 == 2;
            r0 = ((r0 == 2) ? 0x8057 : r0);
            if (!(cnd_122ec0)) {
                cnd_122ecc = r0 != 3;
                r0 = ((r0 == 3) ? 0x8d62 : r0);
                if (cnd_122ecc) goto L_122edc;
            }
            *G<u32>(r4 + 0x48) = r0;
        }
    }
L_122edc:
    return r4;
}

// 0x122ef8: machine-generated draft
// not decompiled yet: sub_12444C, sub_31F5F8, sub_3204C0, sub_320530
GFUNC(0x122ef8, u32, sub_122EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t7{}, t8{}, t9{};
    u64 t5{}, t6{};
    float t3{}, t4{};
    bool cnd_122f6c{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    t1 = *G<u8>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<float>(fr + 0x50);
    t4 = *G<float>(fr + 0x54);
    t5 = (u64)(s64)(s32)0x66666667 * (s64)(s32)((t2 + ((t1 + (t1 << 2)) << 4)) - t2);
    r6 = r3;
    r7 = r2;
    r5 = r1;
    r4 = t2;
    r8 = 0;
    r0 = (t2 + ((t1 + (t1 << 2)) << 4)) - t2;
    f16 = t3;
    f17 = t4;
    r12 = (u32)((s32)(u32)(t5 >> 32) >> 5);
    r2 = 0x66666667;
    r3 = ((u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) + 1;
    r1 = 1;
    if ((s32)(((u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) + 1) > (s32)1) {
        t6 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r2 = ((u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) + 1;
        r0 = (u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
    L_122f60:
        t7 = *G<u16>(r4);
        r0 = t7;
        if ((t7 & 1) == 0) goto L_122f80;
        cnd_122f6c = (s32)r2 > (s32)(r1 + 1);
        r1 = r1 + 1;
        r4 = r4 + 0x50;
        if (cnd_122f6c) goto L_122f60;
    }
    r4 = r8;
L_122f80:
    t8 = (u32)sub_31F5F8(r6 + 0x1000, 0, 0, r3);
    *G<u32>(r4 + 0x4c) = t8;
    t9 = (u32)sub_12444C(r4 + 0x2c, ((t8 >> 0xc) << 0xc) + 0x1000, r6);
    *G<u32>(fr + 0x20) = 4;
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x24) = 0x12c620;
    *G<u32>(fr + 0x28) = 0x12c63c;
    *G<u32>(fr + 0x2c) = 0x12c630;
    t10 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0) = t10 + *G<u32>(r4 + 0x38);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<u32>(fr + 0xc) = r8;
    t12 = (u32)sub_320530(r4 + 0x24, fr + 0x20, r5, fr + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t12 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u16>(r4) = *G<u16>(r4) | 1;
    return r4;
}

// 0x123030: machine-generated draft
// not decompiled yet: sub_132C70
GFUNC(0x123030, u32, sub_123030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0 + 4) = r1;
    r4 = r0;
    r0 = r1;
    if (r1 != 0) {
        t1 = (u32)sub_132C70(r0);
        t2 = *G<u32>(r4 + 0xc);
        t3 = ((t1 == 0) ? (((t1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((t1 != 0) ? (t2 | 1) : t2));
        *G<u32>(r4 + 0xc) = t3;
        r0 = t3;
        r14 = 0;
    }
    return r0;
}

// 0x123060: machine-generated draft
// not decompiled yet: sub_12E770
GFUNC(0x123060, u32, sub_123060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        return sub_12E770(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x123074: machine-generated draft
// not decompiled yet: sub_132190, sub_1357B4, sub_1358C4, sub_31B7DC
GFUNC(0x123074, u32, sub_123074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t53{}, t54{}, t56{}, t58{}, t8{}, t9{};
    float t59{}, t60{}, t61{}, t62{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_1357B4(0x540998, 0, 0, 0, f0);
    t4 = vcall(t1, 4);
    *G<float>(t4 + 8) = 0.0f;
    *G<float>(t4 + 0xc) = 0.0f;
    *G<float>(t4 + 0x10) = 0.0f;
    *G<float>(t4 + 0x14) = 0.0f;
    *G<float>(t4 + 0x18) = 1.0f;
    *G<float>(t4 + 0x1c) = 0.0f;
    t5 = (u32)sub_1358C4(0x540998, 0, 0, 0, 1.0f);
    *G<u8>(t5 + 8) = 1;
    t8 = vcall(t5, 4);
    *G<float>(t8 + 4) = 0.10000000149011612f;
    *G<float>(t8 + 8) = 1000.0f;
    *G<float>(t8 + 0x10) = 0.6597344279289246f;
    *G<u32>(fr + 4) = 4;
    *G<u8>(fr + 0) = 1;
    *G<u8>(fr + 1) = 1;
    *G<u8>(fr + 0x14) = 1;
    *G<u32>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0x28) = t1;
    *G<u8>(fr + 0x2c) = 1;
    r4 = r0;
    r1 = fr + 0x28;
    r2 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    f0 = 1000.0f;
    f1 = 0.6597344279289246f;
    r7 = t1;
    f16 = 0.0f;
    r8 = 1;
    r6 = t5;
    r5 = fr + 0;
    r0 = 0;
    if ((fr + 0x10) != (fr + 0x28)) {
        t9 = *G<u32>(fr + 0x10);
        t10 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x28) = t9;
        *G<u8>(fr + 0x14) = t10;
        r2 = t9;
        r0 = t10;
    }
    t11 = *G<u32>(fr + 0x28);
    r0 = t11;
    if (t11 != 0) {
        r7 = *G<u32>(fr + 0x28);
        if (r8 != 0) {
            t15 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, f0, f1);
            t19 = vcall(*G<u32>(r7 + 4), 3, r7);
            t59 = xr.s0;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t59;
        }
    }
    *G<u32>(fr + 0x20) = r6;
    *G<u8>(fr + 0x24) = r8;
    r1 = r5 + 0x18;
    r0 = fr + 0x20;
    if ((r5 + 0x18) != (fr + 0x20)) {
        t20 = *G<u32>(fr + 0x18);
        t21 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x20) = t20;
        t22 = *G<u8>(fr + 0x1c);
        *G<u8>(fr + 0x1c) = t21;
        *G<u8>(fr + 0x24) = t22;
        r2 = t22;
        r0 = t21;
    }
    t23 = *G<u32>(fr + 0x20);
    r0 = t23;
    if (t23 != 0) {
        t24 = *G<u8>(fr + 0x24);
        t25 = *G<u32>(fr + 0x20);
        r0 = t24;
        r6 = t25;
        if (t24 != 0) {
            t28 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
            t32 = vcall(*G<u32>(r6 + 4), 3, r6);
            t60 = xr.s0;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t60;
        }
    }
    t33 = (u32)sub_132190(r5, 0x540998, 0, 0, f0);
    *G<u32>(r4 + 0x24) = t33;
    t34 = *G<u32>(fr + 0x18);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t35 = *G<u8>(fr + 0x1c);
        t36 = *G<u32>(fr + 0x18);
        r0 = t35;
        r5 = t36;
        if (t35 != 0) {
            t39 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t43 = vcall(*G<u32>(r5 + 4), 3, r5);
            t61 = xr.s1;
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t61;
        }
    }
    t44 = *G<u32>(fr + 0x10);
    r0 = t44;
    if (t44 != 0) {
        t45 = *G<u8>(fr + 0x14);
        t46 = *G<u32>(fr + 0x10);
        r0 = t45;
        r5 = t46;
        if (t45 != 0) {
            t49 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t53 = vcall(*G<u32>(r5 + 4), 3, r5);
            t62 = xr.s1;
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t62;
        }
    }
    t54 = *G<u32>(r4 + 0x24);
    *G<float>(t54 + 0x58) = f16;
    *G<float>(t54 + 0x68) = f16;
    *G<float>(t54 + 0x78) = 100.0f;
    *G<u32>(t54 + 0x88) = *G<u32>(t54 + 0x88) | 0x800;
    t56 = *G<u32>(r4 + 0x20);
    t58 = (u32)sub_31B7DC(t56, *G<u32>(r4 + 0x24), 0, 0, 100.0f, f1);
    return t58;
}

// 0x1232f0: machine-generated draft
// not decompiled yet: sub_12F350, sub_130640, sub_31257C, sub_317260, sub_31727C, sub_31EAE8, sub_31EC7C, sub_320240, sub_320294, sub_3204C0
GFUNC(0x1232f0, u32, sub_1232F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t8{}, t9{};
    u64 t33{}, t45{}, t53{}, t66{};
    bool fc_1233b8_ne{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 0xc) = t1;
    t2 = (u32)sub_31EC7C(fr + 0x10, fr + 0xc, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0 + 0x6c) = t5 + 1;
    r4 = r0;
    r6 = r0 + 0x6c;
    r2 = 0;
    r3 = 0;
    r1 = t5 + 1;
    r14 = 0;
    r10 = 0x3fe;
    r11 = 0x5d5498;
    r8 = 0x55555556;
    r9 = 0;
    r0 = t5;
L_12334c:
    t6 = *G<u32>(r4 + 0x94);
    *G<u32>(fr + 0) = 0x5f5e100;
    *G<u32>(fr + 4) = 0;
    t7 = (u32)sub_12F350(fr + 8, r4 + 0x78, t6, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    if (((t7 << 0x16) >> 0x16) != r10) { t10 = *G<u32>(fr + 8); }
    r0 = ((((t7 << 0x16) >> 0x16) != r10) ? t10 : ((t7 << 0x16) >> 0x16));
    r2 = 0;
    r3 = 0;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r14 = 0;
    r5 = t7;
    if (((t7 << 0x16) >> 0x16) != r10) {
        fc_1233b8_ne = r0 != 0;
        if ((s32)r0 >= (s32)0) goto L_1233b8;
    }
    *G<u32>(r4 + 0x54) = 1;
    *G<u32>(r4 + 0x5c) = r9;
    *G<u32>(r4 + 0x58) = 1;
    *G<u32>(r4 + 0x60) = r9;
    t11 = (u32)sub_31EAE8(r4 + 0x8c, 0, 0, r3);
    *G<u8>(r4 + 0x99) = 1;
    r5 = 1;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1233c0;
L_1233b8:
    if (fc_1233b8_ne) goto L_123440;
L_1233c0:
    t13 = os_clear(*G<u32>(r4 + 0x50));
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t13, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t16 = (u32)sub_31257C(1);
    t17 = (u32)sub_317260(1);
    t18 = *G<u32>(r4 + 4);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 2) {
        t19 = (u32)sub_31257C(2);
        t20 = (u32)sub_317260(2);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x98) = r9;
    t21 = (u32)sub_31EAE8(r4 + 0x8c, 0, 0, r3);
    *G<u32>(r6) = *G<u32>(r6) - 1;
    t24 = os_unlock(*G<u32>(r6 + 4));
    if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return (((t24 >> 0x1f) != 0) ? t25 : t24);
L_123440:
    t27 = *G<u32>(r4 + 4);
    r1 = t27;
    if (t27 != 2) {
        if (r1 == 1) goto L_123468;
        goto L_123470;
    }
    if ((r0 == 3) || (r0 == 4)) goto L_1234e4;
    goto L_123470;
L_123468:
    if (r0 == 2) goto L_1234e4;
L_123470:
    t28 = *G<u32>((r4 + ((r0 - 1) << 2)) + 0x54);
    t29 = *G<u32>((r4 + ((r0 - 1) << 2)) + 0x5c);
    r7 = r0 - 1;
    r5 = r4 + ((r0 - 1) << 2);
    r1 = t28;
    r0 = t28 - t29;
    if ((s32)(t28 - t29) < (s32)2) {
        t30 = *G<u32>(r5 + 0x54);
        *G<u32>(r5 + 0x54) = t30 + 1;
        r0 = t30 + 1;
    }
    t31 = (u32)sub_31EAE8(r4 + 0x8c, 0, 0, r3);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 0) goto L_1235cc;
    t32 = *G<u32>(r5 + 0x54);
    t33 = (u64)(s64)(s32)r8 * (s64)(s32)t32;
    t34 = *G<u32>(r4 + 0x68);
    t35 = ((u32)(t33 >> 32) - (u32)((s32)(u32)(t33 >> 32) >> 0x1f)) - (((u32)(t33 >> 32) - (u32)((s32)(u32)(t33 >> 32) >> 0x1f)) << 2);
    t36 = (u32)(s32)*G<s16>(r4 + 0x64);
    t37 = *G<u32>((r4 + ((t32 + t35) << 2)) + 0x2c);
    *G<u32>(fr + 0) = t36;
    r1 = t37;
    r0 = r5 + 0x40;
    r3 = t34;
    r2 = 2;
L_1234dc:
    t38 = (u32)sub_31727C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_12334c;
L_1234e4:
    t39 = (u32)sub_31257C(1);
    t40 = (u32)sub_317260(1);
    t41 = *G<u32>(r4 + 4);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 == 2) {
        t42 = (u32)sub_31257C(2);
        t43 = (u32)sub_317260(2);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = *G<u32>(r4 + 0x54);
    t45 = (u64)(s64)(s32)r8 * (s64)(s32)t44;
    t46 = *G<u32>(r4 + 0x68);
    t47 = ((u32)(t45 >> 32) - (u32)((s32)(u32)(t45 >> 32) >> 0x1f)) - (((u32)(t45 >> 32) - (u32)((s32)(u32)(t45 >> 32) >> 0x1f)) << 2);
    t48 = (u32)(s32)*G<s16>(r4 + 0x64);
    t49 = *G<u32>((r4 + ((t44 + t47) << 2)) + 0x20);
    *G<u32>(fr + 0) = t48;
    t50 = (u32)sub_31727C(r4 + 0x40, t49, 1, t46, 0.0f, 0.0f, *G<u32>(fr + 0));
    t51 = *G<u32>(r4 + 4);
    r1 = 0;
    r0 = t51;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t51 == 2) {
        t52 = *G<u32>(r4 + 0x58);
        t53 = (u64)(s64)(s32)r8 * (s64)(s32)t52;
        t54 = *G<u32>(r4 + 0x68);
        t55 = ((u32)(t53 >> 32) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f)) - (((u32)(t53 >> 32) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f)) << 2);
        t56 = (u32)(s32)*G<s16>(r4 + 0x64);
        t57 = *G<u32>((r4 + ((t52 + t55) << 2)) + 0x2c);
        *G<u32>(fr + 0) = t56;
        t58 = (u32)sub_31727C(r4 + 0x44, t57, 2, t54, 0.0f, 0.0f, *G<u32>(fr + 0));
        t59 = *G<u32>(r4 + 4);
        r1 = 0;
        r0 = t59;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = ((t59 == 2) ? 3 : r5);
        if (t59 == 2) goto L_1235a0;
    }
    r5 = 1;
L_1235a0:
    t60 = (u32)sub_320294(r11 + 0xc, 0, 0, r3);
    t62 = (u32)sub_130640(r5);
    t63 = (u32)sub_320240(r11 + 0xc);
    t64 = xr.r1;
    r0 = t63;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_12334c;
L_1235cc:
    t65 = *G<u32>(r4 + 0x54);
    t66 = (u64)(s64)(s32)r8 * (s64)(s32)t65;
    t67 = *G<u32>(r4 + 0x68);
    t68 = ((u32)(t66 >> 32) - (u32)((s32)(u32)(t66 >> 32) >> 0x1f)) - (((u32)(t66 >> 32) - (u32)((s32)(u32)(t66 >> 32) >> 0x1f)) << 2);
    t69 = (u32)(s32)*G<s16>(r4 + 0x64);
    t70 = *G<u32>((r4 + ((t65 + t68) << 2)) + 0x20);
    *G<u32>(fr + 0) = t69;
    r1 = t70;
    r0 = r4 + 0x40;
    r3 = t67;
    r2 = 1;
    goto L_1234dc;
}

// 0x123610: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x123610, u32, sub_123610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_123628{}, cnd_12364c{};
    r5 = r0;
    r7 = 0;
L_12361c:
    r4 = 0;
    r0 = r7 + (r7 << 1);
    r6 = r5 + ((r7 + (r7 << 1)) << 2);
L_123628:
    t1 = *G<u32>(r5 + 8);
    t2 = *G<u32>(r5 + 0xc);
    t4 = (u32)sub_31F33C(*G<u32>((r6 + (r4 << 2)) + 0x20), (t1 * t2) << 1);
    cnd_123628 = (s32)(r4 + 1) < (s32)3;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_123628) goto L_123628;
    cnd_12364c = (s32)(r7 + 1) < (s32)2;
    r7 = r7 + 1;
    if (cnd_12364c) goto L_12361c;
    return r0;
}

// 0x12365c: machine-generated draft
// not decompiled yet: sub_31AB78, sub_320240
GFUNC(0x12365c, u32, sub_12365C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31AB78(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_320240(r4);
        t3 = xr.r1;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x123684: machine-generated draft
// not decompiled yet: sub_31AB78, sub_320240
GFUNC(0x123684, u32, sub_123684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31AB78(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_320240(r4);
        t3 = xr.r1;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1236ac: machine-generated draft
// not decompiled yet: sub_130ADC, sub_130E14
GFUNC(0x1236ac, u32, sub_1236AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t11{}, t14{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t5{}, t8{};
    float t30{}, t31{}, t4{};
    bool cnd_123760{}, cnd_12389c{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcallx(r0, 2, 0x1c, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t4 = xr.s0;
    if (t3 != 0) { *G<u8>(t3 + 0x18) = 0; }
    *G<u32>(fr + 0) = 0x20;
    *G<u32>(fr + 4) = 0x80;
    *G<u32>(fr + 8) = 0x20;
    *G<u32>(fr + 0xc) = 4;
    *G<u32>(fr + 0x10) = 0;
    t5 = (u32)sub_130E14(fr + 0, r0, 0, 0, t4);
    *G<u32>(((t3 == 0) ? 0 : t3) + 4) = t5;
    t8 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r7 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r4 = ((t3 == 0) ? 0 : t3);
    r0 = t8;
    if (t8 != 0) {
        *G<u32>(r0) = 0x4d059c;
        *G<u32>(r0 + 4) = r7;
        r1 = 0x4d059c;
    }
    *G<u32>(r4 + 8) = r0;
    t11 = vcallx(r7, 2, 8, 4, *G<u32>(*G<u32>(r7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r2 = 0;
    r0 = t11;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = 0x4d05b4;
        *G<u32>(r0 + 4) = r7;
        r1 = 0x4d05b4;
    }
    *G<u32>(r4 + 0xc) = r0;
    t14 = vcallx(r7, 2, 0x2c, 4, *G<u32>(*G<u32>(r7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t30 = xr.s0;
    cnd_123760 = (u32)(s32)(s8)((r5 & 0xffffff00) | 1) == 0;
    r10 = 1;
    r0 = 0x4d022c;
    r8 = 0x400;
    r2 = 0;
    r1 = (u32)(s32)(s8)((r5 & 0xffffff00) | 1);
    r3 = 0;
    r14 = 0;
    f0 = t30;
    r6 = t14;
    r5 = (r5 & 0xffffff00) | 1;
    if (!(cnd_123760)) {
        if (r6 == 0) goto L_123858;
        *G<u32>(r6) = r0;
        *G<u32>(r6 + 4) = r7;
        *G<u32>(r6 + 8) = r7;
        if (r8 == 0) { *G<u32>(r6 + 0xc) = r9; }
        r3 = r7;
        r5 = r6 + 8;
        r0 = ((r8 == 0) ? r9 : r7);
        if (r8 != 0) {
            t17 = vcallx(r0, 2, r8 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            t31 = xr.s0;
            *G<u32>(r5 + 4) = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t17;
            r14 = 0;
            f0 = t31;
        }
        *G<u32>(r5 + 8) = r0;
        t18 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = ((t18 & 0xc0000000) | r8) & 0x3fffffff;
        *G<u32>(r6 + 0x18) = r9;
        *G<u32>(r6 + 0x1c) = r9;
        *G<u32>(r6 + 0x20) = r9;
        *G<u32>(r6 + 0x24) = r9;
        *G<u8>(r6 + 0x28) = r9;
        r0 = ((t18 & 0xc0000000) | r8) & 0x3fffffff;
    } else {
        if (r6 != 0) {
            *G<u32>(r6) = r0;
            *G<u32>(r6 + 4) = r7;
            *G<u32>(r6 + 8) = r7;
            *G<u32>(r6 + 0xc) = r9;
            *G<u32>(r6 + 0x10) = r9;
            t19 = *G<u32>(r6 + 0x14);
            *G<u32>(r6 + 0x14) = ((t19 & 0xc0000000) & 0x3fffffff) | 0x40000000;
            *G<u32>(r6 + 0x18) = r9;
            *G<u32>(r6 + 0x1c) = r9;
            *G<u32>(r6 + 0x20) = r9;
            *G<u32>(r6 + 0x24) = r9;
            *G<u8>(r6 + 0x28) = r9;
            r1 = ((t19 & 0xc0000000) & 0x3fffffff) | 0x40000000;
            r0 = r6 + 8;
        }
    }
L_123858:
    *G<u32>(r4 + 0x10) = r6;
    t20 = *G<u32>(r6 + 0xc);
    t21 = *G<u32>(r6 + 0x10);
    t22 = *G<u32>(r4 + 8);
    t23 = *G<u32>(r4 + 0xc);
    t24 = ((t21 > t20) ? (((t21 > t20) ? (t21 - t20) : r0) << 0x1b) : ((t21 > t20) ? (t21 - t20) : r0));
    t25 = (s32)(r10 + (u32)((s32)(t21 - t20) >> 4)) > (s32)(((t21 <= t20) ? 0 : ((t21 > t20) ? (t24 >> 0x1f) : t24)) + 1);
    t26 = ((t25 != 0) ? (r10 + (u32)((s32)((t25 != 0) ? (t21 - t20) : t21) >> 4)) : ((t25 != 0) ? (t21 - t20) : t21));
    t27 = (s32)(r10 + (u32)((s32)(t21 - t20) >> 4)) <= (s32)(((t21 <= t20) ? 0 : ((t21 > t20) ? (t24 >> 0x1f) : t24)) + 1);
    r1 = t20;
    r3 = t26;
    r2 = t22;
    r12 = t23;
    r0 = ((t21 <= t20) ? 0 : ((t21 > t20) ? (t24 >> 0x1f) : t24)) + 1;
    r5 = r10 + (u32)((s32)(t21 - t20) >> 4);
    if (t27 == 0) {
    L_12389c:
        cnd_12389c = (s32)r3 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_12389c) goto L_12389c;
    }
    *G<u32>(r6 + 0x10) = r1;
    *G<u8>(r6 + 0x28) = r9;
    if (r2 != 0) { *G<u32>(r6 + 0x18) = r2; }
    if (r12 != 0) { *G<u32>(r6 + 0x1c) = r12; }
    if (r2 != 0) { *G<u32>(r6 + 0x20) = r2; }
    if (r2 != 0) { *G<u32>(r6 + 0x24) = r2; }
    t28 = (u32)sub_130ADC(r7, 0, 0, 0, f0);
    *G<u32>(r4 + 0x14) = t28;
    *G<u32>(t28 + 8) = *G<u32>(r4 + 4);
    *G<u32>(r4) = r7;
    return r4;
}

// 0x123974: machine-generated draft
GFUNC(0x123974, u32, sub_123974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_123a00{}, cnd_123a9c{}, cnd_123b2c{}, cnd_123ba0{}, cnd_123be0{}, cnd_123c10{}, cnd_123c68{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    *G<u32>(fr + 8) = r2 + 0x800;
    *G<u32>(fr + 0) = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    r7 = r0 + 4;
    r3 = r2 + 0x800;
    r12 = 0;
    r4 = t1;
    r5 = t2;
    r0 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t3 = *G<u32>(r7);
        t4 = *G<u8>(r7 + 3);
        *G<u32>(fr + 0) = (t3 & 0xffffff) | (t4 << 0x18);
        r0 = (t3 & 0xffffff) | (t4 << 0x18);
        r3 = t4;
        r7 = r7 + 4;
    }
    *G<u32>(fr + 4) = 0x1ff;
    *G<u32>(fr + 0xc) = 0x400;
    t5 = *G<u16>(r7);
    r8 = 1;
    r6 = 0;
    r5 = 2;
    r9 = (t5 << 2) + 4;
    r4 = 9;
    r3 = 0;
    r0 = r7 + 2;
    goto L_123a44;
L_1239f8:
    if (r3 < r4) {
    L_123a00:
        t6 = *G<u8>(r0);
        cnd_123a00 = (r3 + 8) < r4;
        r10 = t6;
        r0 = r0 + 1;
        r3 = r3 + 8;
        r5 = r5 + 1;
        r6 = t6 | (r6 << 8);
        if (cnd_123a00) goto L_123a00;
    }
    t7 = *G<u32>(fr + 0xc);
    r10 = t7;
    if (r8 < t7) {
        t8 = *G<u32>(fr + 4);
        *G<u16>(r2 + (r8 << 1)) = t8 & lsrr(r6, (r3 - r4));
        r10 = t8 & lsrr(r6, (r3 - r4));
        r14 = r2 + (r8 << 1);
        r11 = lsrr(r6, (r3 - r4));
        r8 = r8 + 1;
    }
    r3 = r3 - r4;
L_123a44:
    if (((r5 >= r9) ? (r4 <= r3) : (r5 <= r9))) goto L_1239f8;
    *G<u32>(fr + 4) = r9 + r7;
    t9 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = 0x1f;
    *G<u32>(fr + 0xc) = t9;
    t10 = *G<u32>(fr + 4);
    t11 = *G<u8>(t10);
    r0 = t10 + 1;
    r6 = 1;
    r8 = 1;
    r5 = 0;
    r4 = 5;
    r7 = t11 << 2;
    r3 = 0;
    r10 = 0x40;
    r9 = (t11 << 2) + 4;
    goto L_123ae0;
L_123a94:
    if (r3 < r4) {
    L_123a9c:
        t12 = *G<u8>(r0);
        cnd_123a9c = (r3 + 8) < r4;
        r7 = t12;
        r0 = r0 + 1;
        r3 = r3 + 8;
        r6 = r6 + 1;
        r5 = t12 | (r5 << 8);
        if (cnd_123a9c) goto L_123a9c;
    }
    if (r8 < r10) {
        t13 = *G<u32>(fr + 0xc);
        t14 = *G<u32>(fr + 0x10);
        *G<u16>(t13 + (r8 << 1)) = t14 & lsrr(r5, (r3 - r4));
        r7 = t14 & lsrr(r5, (r3 - r4));
        r11 = lsrr(r5, (r3 - r4));
        r14 = t13 + (r8 << 1);
        r8 = r8 + 1;
    }
    r3 = r3 - r4;
L_123ae0:
    if (((r6 >= r9) ? (r4 <= r3) : (r6 <= r9))) goto L_123a94;
    t15 = *G<u32>(fr + 4);
    t16 = *G<u32>(fr + 0);
    r0 = 0;
    r6 = t16;
    r3 = 0;
    r5 = r9 + t15;
    r4 = 0;
    r11 = ((t16 > r12) ? 8 : r11);
    if (t16 > r12) {
    L_123b10:
        r7 = r2 + 2;
        r14 = 0x100;
    L_123b18:
        if (r0 == 0) {
            r4 = *G<u8>(r5 + r3);
            r0 = r11;
            r3 = r3 + 1;
        }
        t18 = *G<u16>(r7);
        t19 = (((t18 & lsrr(r14, (lsrr(r4, (r0 - 1)) & 1))) == 0) ? ((r7 & 0xfffffffc) + (((lsrr(r4, (r0 - 1)) & 1) + (((t18 << 0x19) >> 0x18) + 2)) << 1)) : (r7 & 0xfffffffc));
        cnd_123b2c = (t18 & lsrr(r14, (lsrr(r4, (r0 - 1)) & 1))) == 0;
        r8 = ((t18 << 0x19) >> 0x18) + 2;
        r6 = (lsrr(r4, (r0 - 1)) & 1) + (((t18 << 0x19) >> 0x18) + 2);
        r9 = t18 << 0x19;
        r7 = t19;
        r0 = r0 - 1;
        if (cnd_123b2c) goto L_123b18;
        t20 = *G<u16>(r7 + (r6 << 1));
        if (t20 < 0x100) { *G<u8>(r1 + r12) = t20; }
        r6 = t20;
        r12 = ((t20 < 0x100) ? (r12 + 1) : r12);
        if (t20 >= 0x100) {
            *G<u32>(fr + 4) = (r6 & 0xff) + 3;
            r6 = *G<u32>(fr + 8) + 2;
            r14 = 0x10;
        L_123b8c:
            if (r0 == 0) {
                r4 = *G<u8>(r5 + r3);
                r0 = r11;
                r3 = r3 + 1;
            }
            t23 = *G<u16>(r6);
            t24 = (r6 & 0xfffffffc) + (((lsrr(r4, (r0 - 1)) & 1) + (((t23 << 0x1d) >> 0x1c) + 2)) << 1);
            cnd_123ba0 = (t23 & lsrr(r14, (lsrr(r4, (r0 - 1)) & 1))) == 0;
            r8 = ((t23 << 0x1d) >> 0x1c) + 2;
            r7 = (lsrr(r4, (r0 - 1)) & 1) + (((t23 << 0x1d) >> 0x1c) + 2);
            r9 = t23 << 0x1d;
            r6 = t24;
            r0 = r0 - 1;
            if (cnd_123ba0) goto L_123b8c;
            t25 = *G<u16>(r6);
            r7 = t25;
            r6 = 0;
            if (t25 != 0) {
                cnd_123be0 = (((r7 - 1) << 0x10) >> 0x10) == 0;
                r6 = 1;
                r9 = (((((r7 - 1) << 0x10) >> 0x10) != 0) ? 0xffff : r9);
                r7 = ((r7 - 1) << 0x10) >> 0x10;
                if (!(cnd_123be0)) {
                L_123bf8:
                    r8 = r9 & (r6 << 1);
                    if (r0 == 0) {
                        r4 = *G<u8>(r5 + r3);
                        r0 = r11;
                        r3 = r3 + 1;
                    }
                    cnd_123c10 = (((r7 - 1) << 0x10) >> 0x10) != 0;
                    r7 = ((r7 - 1) << 0x10) >> 0x10;
                    r6 = (lsrr(r4, (r0 - 1)) & 1) | r8;
                    r0 = r0 - 1;
                    if (cnd_123c10) goto L_123bf8;
                }
            }
            t27 = *G<u32>(fr + 4);
            t28 = *G<u32>(fr + 0);
            t29 = (((r12 + t27) > t28) ? (u32)(u16)(((r12 + t27) > t28) ? (t28 - r12) : t28) : (((r12 + t27) > t28) ? (t28 - r12) : t28));
            if ((r12 + t27) > t28) { *G<u32>(fr + 4) = t29; }
            if ((r12 + t27) <= t28) { t30 = *G<u32>(fr + 4); }
            r7 = (u32)(u16)(r6 + 1);
            r8 = (((r12 + t27) <= t28) ? t30 : t29) - 1;
            r6 = (u32)(u16)((((r12 + t27) <= t28) ? t30 : t29) - 1);
            if ((((r12 + t27) <= t28) ? t30 : t29) != 0) {
            L_123c68:
                t31 = *G<u8>(r1 + (r12 - r7));
                *G<u8>(r1 + r12) = t31;
                cnd_123c68 = r6 != 0;
                r8 = t31;
                r9 = r6 - 1;
                r12 = r12 + 1;
                r6 = (u32)(u16)(r6 - 1);
                if (cnd_123c68) goto L_123c68;
            }
        }
        t32 = *G<u32>(fr + 0);
        r6 = t32;
        if (r12 < t32) goto L_123b10;
    }
    return r0;
}

// 0x123c9c: machine-generated draft
GFUNC(0x123c9c, u32, sub_123C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 sv_123d20_r5{}, t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_123d20{}, cnd_123d6c{}, cnd_123d90{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    t3 = *G<u8>(r0);
    r2 = t1 & 0xffffff;
    r3 = (t1 & 0xffffff) | (t2 << 0x18);
    r12 = r0 + 4;
    r7 = (((t3 & 0xf) == 0) ? 0 : (((t3 & 0xf) != 0) ? 1 : r7));
    r4 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t4 = *G<u32>(r12);
        t5 = *G<u8>(r12 + 3);
        r0 = t4 & 0xffffff;
        r2 = t5;
        r12 = r12 + 4;
        r4 = (t4 & 0xffffff) | (t5 << 0x18);
        if (((t4 & 0xffffff) | (t5 << 0x18)) == 0) goto L_123df0;
    }
L_123ce8:
    r6 = *G<u8>(r12);
    r12 = r12 + 1;
    r8 = 0;
L_123cf0:
    if ((r6 & 0x80) == 0) goto L_123da4;
    t7 = *G<u8>(r12);
    r2 = t7;
    r0 = t7 >> 4;
    r5 = ((r7 == 0) ? ((t7 >> 4) + 3) : r5);
    if (r7 != 0) {
        if (r0 == 1) goto L_123db4;
        r5 = ((r0 != 0) ? (r0 + 1) : r5);
        if (r0 == 0) goto L_123dd8;
    }
L_123d20:
    t8 = *G<u8>(r12);
    t9 = *G<u8>(r12 + 1);
    cnd_123d20 = ((r5 > r4) ? r4 : r5) == 0;
    r0 = r1 - ((t9 | ((t8 << 0x1c) >> 0x14)) + 1);
    r12 = r12 + 2;
    r2 = t9;
    sv_123d20_r5 = ((r5 > r4) ? r4 : r5);
    r4 = r4 - ((r5 > r4) ? r4 : r5);
    r5 = sv_123d20_r5;
    if (!(cnd_123d20)) {
        r0 = r0 - 1;
        r2 = r1 - 1;
        if ((r5 & 1) != 0) {
            t10 = *G<u8>(r0 + 1);
            *G<u8>(r2 + 1) = t10;
            r3 = t10;
            r0 = r0 + 1;
            r2 = r2 + 1;
        }
        r3 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_123d6c:
            *G<u8>(r2 + 1) = *G<u8>(r0 + 1);
            t12 = *G<u8>(r0 + 2);
            *G<u8>(r2 + 2) = t12;
            cnd_123d6c = r3 != 1;
            r9 = t12;
            r3 = r3 - 1;
            r0 = r0 + 2;
            r2 = r2 + 2;
            if (cnd_123d6c) goto L_123d6c;
        }
        r1 = r1 + r5;
    }
L_123d88:
    if (r4 == 0) goto L_123df0;
    cnd_123d90 = (s32)(r8 + 1) < (s32)8;
    r8 = r8 + 1;
    r6 = r6 << 1;
    if (cnd_123d90) goto L_123cf0;
    goto L_123ce8;
L_123da4:
    t13 = *G<u8>(r12);
    *G<u8>(r1) = t13;
    r0 = t13;
    r12 = r12 + 1;
    r4 = r4 - 1;
    r1 = r1 + 1;
    goto L_123d88;
L_123db4:
    t14 = *G<u8>(r12 + 1);
    t15 = *G<u8>(r12 + 2);
    r0 = (((r2 << 0x1c) >> 0x10) | (t14 << 4)) | (t15 >> 4);
    r3 = t15;
    r12 = r12 + 2;
    r5 = ((((r2 << 0x1c) >> 0x10) | (t14 << 4)) | (t15 >> 4)) + 0x111;
    r2 = t14;
    goto L_123d20;
L_123dd8:
    t16 = *G<u8>(r12 + 1);
    r0 = ((r2 << 0x1c) >> 0x18) | (t16 >> 4);
    r12 = r12 + 1;
    r5 = (((r2 << 0x1c) >> 0x18) | (t16 >> 4)) + 0x11;
    r2 = t16;
    goto L_123d20;
L_123df0:
    return r0;
}

// 0x123df8: machine-generated draft
GFUNC(0x123df8, u32, sub_123DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 sv_123e40_r2{}, sv_123e74_r2{}, t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_123e64{}, cnd_123e98{}, cnd_123ed4{}, cnd_123f14{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0 + 3);
    r2 = (t1 & 0xffffff) | (t2 << 0x18);
    r3 = t2;
    r0 = r0 + 4;
    r5 = ((t1 & 0xffffff) | (t2 << 0x18)) >> 8;
    if ((((t1 & 0xffffff) | (t2 << 0x18)) >> 8) == 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(r0 + 3);
        r2 = t3 & 0xffffff;
        r3 = t4;
        r0 = r0 + 4;
        r5 = (t3 & 0xffffff) | (t4 << 0x18);
        if (((t3 & 0xffffff) | (t4 << 0x18)) == 0) goto L_123f30;
    }
L_123e30:
    t5 = *G<u8>(r0);
    r2 = t5 & 0x7f;
    r0 = r0 + 1;
    if ((t5 & 0x80) != 0) {
        t6 = *G<u8>(r0);
        *G<u8>(r1) = t6;
        t7 = ((((((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1) + 0x80000001) >= ((((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1)) || ((((((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1) + 0x80000001) == 0);
        r3 = t6;
        r0 = r0 + 1;
        r1 = r1 + 1;
        sv_123e40_r2 = (((r2 + 3) > r5) ? r5 : (r2 + 3)) - 1;
        r5 = r5 - (((r2 + 3) > r5) ? r5 : (r2 + 3));
        r2 = sv_123e40_r2;
        if (t7 != 0) goto L_123ef8;
    L_123e64:
        *G<u8>(r1) = r3;
        cnd_123e64 = r2 != 1;
        r2 = r2 - 1;
        r1 = r1 + 1;
        if (cnd_123e64) goto L_123e64;
        goto L_123f28;
    }
    t8 = *G<u8>(r0);
    *G<u8>(r1) = t8;
    t9 = ((((((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1) + 0x80000001) >= ((((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1)) || ((((((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1) + 0x80000001) == 0);
    r3 = t8;
    r0 = r0 + 1;
    r1 = r1 + 1;
    sv_123e74_r2 = (((r2 + 1) > r5) ? r5 : (r2 + 1)) - 1;
    r5 = r5 - (((r2 + 1) > r5) ? r5 : (r2 + 1));
    r2 = sv_123e74_r2;
    if (t9 == 0) {
    L_123e98:
        t10 = *G<u8>(r0);
        *G<u8>(r1) = t10;
        cnd_123e98 = r2 != 1;
        r3 = t10;
        r0 = r0 + 1;
        r2 = r2 - 1;
        r1 = r1 + 1;
        if (cnd_123e98) goto L_123e98;
        goto L_123f28;
    }
    if ((s32)r2 <= (s32)0) goto L_123f28;
    r12 = r0 - 1;
    r3 = r1 - 1;
    if ((r2 & 1) != 0) {
        t11 = *G<u8>(r12 + 1);
        *G<u8>(r3 + 1) = t11;
        r4 = t11;
        r12 = r12 + 1;
        r3 = r3 + 1;
    }
    r4 = (u32)((s32)r2 >> 1);
    if ((u32)((s32)r2 >> 1) != 0) {
    L_123ed4:
        *G<u8>(r3 + 1) = *G<u8>(r12 + 1);
        t13 = *G<u8>(r12 + 2);
        *G<u8>(r3 + 2) = t13;
        cnd_123ed4 = r4 != 1;
        r6 = t13;
        r4 = r4 - 1;
        r12 = r12 + 2;
        r3 = r3 + 2;
        if (cnd_123ed4) goto L_123ed4;
    }
    r0 = r0 + r2;
    r1 = r1 + r2;
    goto L_123f28;
L_123ef8:
    if ((s32)r2 > (s32)0) {
        if ((r2 & 1) != 0) { *G<u8>(r1) = r3; }
        r12 = (((r2 & 1) != 0) ? r1 : (r1 - 1));
        r4 = (u32)((s32)r2 >> 1);
        if ((u32)((s32)r2 >> 1) != 0) {
        L_123f14:
            *G<u8>(r12 + 1) = r3;
            *G<u8>(r12 + 2) = r3;
            cnd_123f14 = r4 != 1;
            r4 = r4 - 1;
            r12 = r12 + 2;
            if (cnd_123f14) goto L_123f14;
        }
        r1 = r1 + r2;
    }
L_123f28:
    if (r5 != 0) goto L_123e30;
L_123f30:
    return r0;
}

// 0x123f38: machine-generated draft
// not decompiled yet: sub_12E8C4
GFUNC(0x123f38, u32, sub_123F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t4{}, t8{}, t9{};
    bool cnd_123f6c{}, cnd_123fc4{}, cnd_124098{}, cnd_1240e4{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u8>(fr + 0x1c) = 9;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r2 + 0x800;
    r3 = 0;
    r12 = 4;
    r5 = r1;
    r4 = 0;
    r6 = 0x200;
    r1 = 1;
L_123f6c:
    *G<u32>(*G<u32>(fr + 0x10) + (r3 << 2)) = r1;
    *G<u32>(*G<u32>(fr + 0x14) + (r3 << 2)) = r3;
    *G<u32>(*G<u32>(fr + 0x10) + (r12 + (r3 << 2))) = r1;
    t4 = *G<u32>(fr + 0x14);
    *G<u32>(t4 + (r12 + (r3 << 2))) = r3 + 1;
    cnd_123f6c = (r3 + 2) < r6;
    r7 = r12 + (r3 << 2);
    r8 = r3 + 1;
    r9 = t4;
    r3 = r3 + 2;
    if (cnd_123f6c) goto L_123f6c;
    *G<u32>(fr + 0x18) = r6;
    *G<u8>(fr + 0x34) = 0xc;
    *G<u32>(fr + 0x28) = r2 + 0x1000;
    *G<u32>(fr + 0x2c) = r2 + 0x5000;
    r3 = 0x1000;
    r7 = fr + 0x28;
    r6 = r2 + 0x5000;
    r2 = 0;
L_123fc4:
    *G<u32>(*G<u32>(fr + 0x28) + (r2 << 2)) = r1;
    *G<u32>(*G<u32>(fr + 0x2c) + (r2 << 2)) = r2;
    *G<u32>(*G<u32>(fr + 0x28) + (r12 + (r2 << 2))) = r1;
    t8 = *G<u32>(fr + 0x2c);
    *G<u32>(t8 + (r12 + (r2 << 2))) = r2 + 1;
    cnd_123fc4 = (r2 + 2) < r3;
    r6 = r12 + (r2 << 2);
    r7 = r2 + 1;
    r8 = t8;
    r2 = r2 + 2;
    if (cnd_123fc4) goto L_123fc4;
    *G<u32>(fr + 0x30) = r3;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0x80000000;
    *G<u32>(fr + 0x40) = 0;
    *G<u8>(fr + 0x44) = 0;
    *G<u32>(fr + 0x48) = 0;
    t9 = *G<u32>(r0);
    t10 = *G<u8>(r0 + 3);
    r6 = fr + 0x38;
    r1 = (t9 & 0xffffff) | (t10 << 0x18);
    r2 = t10;
    r0 = r0 + 4;
    r7 = ((t9 & 0xffffff) | (t10 << 0x18)) >> 8;
    if ((((t9 & 0xffffff) | (t10 << 0x18)) >> 8) == 0) {
        t11 = *G<u32>(r0);
        t12 = *G<u8>(r0 + 3);
        r1 = t11 & 0xffffff;
        r2 = t12;
        r0 = r0 + 4;
        r7 = (t11 & 0xffffff) | (t12 << 0x18);
    }
    t13 = *G<u32>(r0);
    t14 = *G<u8>(r0 + 3);
    *G<u32>(fr + 0x40) = (rev32(t13) & 0xffffff00) | t14;
    r1 = t13;
    r2 = t14;
    r6 = r0 + 4;
    r0 = (rev32(t13) & 0xffffff00) | t14;
    if (r4 < r7) {
    L_12406c:
        t15 = (u32)sub_12E8C4(r6, fr + 0x10, fr + 0x38, fr + 0x24);
        t16 = *G<u32>(fr + 0x24);
        if (t15 < 0x100) { *G<u8>(r5 + r4) = t15; }
        r3 = 0;
        r2 = 0;
        r1 = t16;
        r0 = t15;
        r14 = 0;
        r6 = r6 + t16;
        r4 = ((t15 < 0x100) ? (r4 + 1) : r4);
        if (t15 >= 0x100) {
            t17 = (u32)sub_12E8C4(r6, fr + 0x28, fr + 0x38, fr + 0x24);
            t18 = *G<u32>(fr + 0x24);
            cnd_124098 = (r7 < (r4 + ((r0 & 0xff) + 3))) || (r4 < (u32)(u16)(t17 + 1));
            r8 = (r0 & 0xff) + 3;
            r3 = 0;
            r2 = 0;
            r1 = t18;
            r14 = 0;
            r6 = r6 + t18;
            r0 = (u32)(u16)(t17 + 1);
            if (cnd_124098) goto L_12410c;
            r1 = (u32)(u16)(r8 - 1);
            if (r8 != 0) {
            L_1240e4:
                t19 = *G<u8>(r5 + (r4 - r0));
                *G<u8>(r5 + r4) = t19;
                cnd_1240e4 = r1 != 0;
                r2 = t19;
                r3 = r1 - 1;
                r4 = r4 + 1;
                r1 = (u32)(u16)(r1 - 1);
                if (cnd_1240e4) goto L_1240e4;
            }
        }
        if (r4 < r7) goto L_12406c;
    }
L_12410c:
    return r0;
}

// 0x124114: machine-generated draft
GFUNC(0x124114, u32, sub_124114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1241b4{}, cnd_1241e8{};
    const Frame fr(44);   // 44 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(r0);
    t3 = (((t1 >> 8) == 0) ? (r0 + 8) : (((t1 >> 8) != 0) ? (r0 + 4) : r5));
    *G<u32>(fr + 4) = ((t2 & 0xf) & 7) + 4;
    if ((t1 >> 8) == 0) { t4 = *G<u32>(r0 + 4); }
    t5 = *G<u8>(t3);
    t6 = (((s32)(((t1 >> 8) == 0) ? t4 : (t1 >> 8)) > (s32)0) ? (0x20 - (t2 & 0xf)) : r11);
    *G<u32>(fr + 0) = (t3 + (t5 << 1)) + 2;
    r4 = 0;
    r12 = 0;
    r2 = t3 + 1;
    r3 = (((t1 >> 8) == 0) ? t4 : (t1 >> 8));
    r5 = t3;
    r6 = t2 & 0xf;
    r0 = (t3 + (t5 << 1)) + 2;
    r7 = t3 + 1;
    r11 = t6;
    if ((s32)(((t1 >> 8) == 0) ? t4 : (t1 >> 8)) > (s32)0) {
    L_124174:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(t7);
        *G<u32>(fr + 0) = t8 + 4;
        r0 = t9;
        r5 = t8 + 4;
        r8 = 1;
        r10 = 0x21;
    L_124190:
        t10 = *G<u8>(r2);
        r5 = lslr(t10, (r0 >> 0x1f));
        r9 = r0 >> 0x1f;
        r14 = t10 & 0x3f;
        r2 = (r0 >> 0x1f) + ((((t10 & 0x3f) + (r2 >> 1)) + 1) << 1);
        if ((lslr(t10, (r0 >> 0x1f)) & 0x80) != 0) {
            t11 = *G<u8>(r2);
            cnd_1241b4 = (r12 + 1) != *G<u32>(fr + 4);
            r9 = lsrr(r4, r6);
            r5 = t11;
            r12 = r12 + 1;
            r2 = r7;
            r4 = lsrr(r4, r6) | lslr(t11, r11);
            if (!(cnd_1241b4)) {
                *G<u32>(r1) = r4;
                r12 = 0;
                r3 = r3 - 4;
                r1 = r1 + 4;
            }
        }
        if ((s32)r3 > (s32)0) {
            cnd_1241e8 = (s32)r10 > (s32)(r8 + 1);
            r8 = r8 + 1;
            r0 = r0 << 1;
            if (cnd_1241e8) goto L_124190;
            goto L_124174;
        }
    }
    return r0;
}

// 0x124204: machine-generated draft
// not decompiled yet: sub_3124EC
GFUNC(0x124204, u32, sub_124204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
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
    r8 = r0;
    r4 = r1;
    r5 = t1;
    r9 = t2;
    r6 = r2;
    r7 = r3;
    r0 = (((r1 == 0) || (t1 == 0)) ? 0xe0e046bc : (fr + 0x28));
    if (!((r1 == 0) || (t1 == 0))) {
        t3 = (u32)sub_3124EC(1);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r9;
        t6 = vcallx(r4, 0, r8, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x124264: machine-generated draft
// not decompiled yet: sub_12EB40, sub_12EF28, sub_12F010, sub_317124, sub_322234
GFUNC(0x124264, u32, sub_124264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t27{};
    const Frame fr(108, 12);   // 96 bytes of locals, 3 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x60);
    t3 = *G<u32>(fr + 0x64);
    t4 = (u32)sub_12EF28(0, 0, 0, r3);
    r6 = r2;
    r10 = r1;
    r11 = r0;
    r4 = t1;
    r7 = r3;
    r8 = t2;
    r9 = t3;
    r14 = 0;
    r5 = t4;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_322234(r0, 0x130);
        t7 = (u32)sub_12F010(r5);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
        if (t7 != 0) {
            *G<u32>(fr + 0x24) = r10;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x2c) = 1;
            *G<u32>(fr + 0x30) = fr + 0x30;
            *G<u32>(fr + 0x34) = 1;
            t8 = *G<u32>(0x541240);
            *G<u32>(fr + 0x14) = 0xc;
            *G<u32>(fr + 0x38) = t8;
            t9 = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x10) = r4;
            *G<u32>(fr + 0x18) = 1;
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = t9;
            *G<u32>(fr + 8) = 1;
            *G<u32>(fr + 0xc) = 2;
            t10 = (u32)sub_317124(fr + 0x38, fr + 0x28, 0, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t11 = xr.r1;
            r10 = 0;
            r0 = t10 >> 0x1f;
            r1 = t11;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r4 = t10;
            if ((t10 >> 0x1f) == 0) goto L_124328;
            goto L_124388;
        }
    }
    r0 = 0xd8604659;
L_124320:
    return r0;
L_124328:
    *G<u32>(fr + 0x20) = r10;
    t12 = *G<u32>(r5);
    t13 = *G<u32>(fr + 0x28);
    t15 = vcallx(r5, 15, fr + 0x20, t13, *G<u32>(t12 + 0x3c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t27 = xr.s0;
    r0 = t15 >> 0x1f;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t27;
    r4 = t15;
    if ((t15 >> 0x1f) == 0) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r9;
        t16 = *G<u32>(fr + 0x20);
        t18 = (u32)sub_12EB40(r5, t16, *G<u32>(fr + 0x24), r6, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t19 = xr.r1;
        r4 = (((t18 >> 0x1f) == 0) ? 0 : t18);
        r3 = 0;
        r1 = t19;
        r2 = 0;
        r0 = t18 >> 0x1f;
        r14 = 0;
        if ((t18 >> 0x1f) != 0) {
            t20 = *G<u32>(fr + 0x20);
            t23 = vcallx(t20, 11, *G<u32>(*G<u32>(t20) + 0x2c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_124388:
    if ((s32)(r4 & 0x80000000) >= (s32)0) { *G<u32>(r11) = r5; }
    r0 = (((s32)(r4 & 0x80000000) >= (s32)0) ? 0 : (r4 & 0x80000000));
    if ((s32)(r4 & 0x80000000) >= (s32)0) goto L_124320;
    t26 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return r4;
}

// 0x1243f8: machine-generated draft
GFUNC(0x1243f8, u32, sub_1243F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    return r0;
}

// 0x12440c: machine-generated draft
GFUNC(0x12440c, u32, sub_12440C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    return r0;
}

// 0x124418: machine-generated draft
GFUNC(0x124418, u32, sub_124418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x124424: machine-generated draft
GFUNC(0x124424, u32, sub_124424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x5aecfb);
}

// 0x124434: machine-generated draft
EXTRA_RESULTS(0x124434, 2)
GFUNC(0x124434, u32, sub_124434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r1 = 1;
L_124438:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t1;
    r3 = 0;
    if (0 != 0) goto L_124438;
    return (xr.r1 = r1, r0);
}

// 0x12444c: machine-generated draft
// not decompiled yet: sub_124468, sub_3204C0
GFUNC(0x12444c, u32, sub_12444C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_124468(r0, r1, r2);
    r0 = t1;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x124468: machine-generated draft
// not decompiled yet: sub_31AAD8, sub_31E000, sub_31E024
GFUNC(0x124468, u32, sub_124468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r7 = r2;
    r0 = ((t1 != 0) ? 0x8a01bf9 : t1);
    if (t1 == 0) {
        r0 = (((r7 << 0x14) != 0) ? 0xe0e01bf2 : (r7 << 0x14));
        if ((r7 << 0x14) == 0) {
            r0 = (((r5 << 0x14) != 0) ? 0xe0e01bf1 : (r5 << 0x14));
            if ((r5 << 0x14) == 0) {
                t2 = (u32)sub_31E024(0x5fd814, r4, r2, 0x1000);
                r0 = ((t2 == 0) ? 0xd8601837 : t2);
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r6 = t2;
                if (t2 != 0) {
                    *G<u32>(r4 + 0x14) = r5;
                    *G<u32>(fr + 0) = 4;
                    *G<u32>(fr + 4) = 3;
                    t3 = (u32)sub_31E000(fr + 8, r6, r5, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r8 = 3;
                    r0 = t3 & 0x80000000;
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r14 = 0;
                    r5 = t3;
                    if (!((s32)(t3 & 0x80000000) < 0)) goto L_124508;
                    t4 = (u32)sub_31AAD8(0x5fd814, r4, 0, r3);
                    r0 = r5;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
L_124508:
    *G<u32>(fr + 0) = 6;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_31E000(fr + 8, *G<u32>(r4 + 0x14), 0, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    r0 = t6 & 0x80000000;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r9 = t6;
    if (((s32)(t6 & 0x80000000) < 0)) {
        t7 = *G<u32>(r4 + 0x14);
        t8 = (u32)sub_31AAD8(0x5fd814, r4, 0, r3);
        *G<u32>(fr + 0) = 5;
        *G<u32>(fr + 4) = r8;
        t9 = (u32)sub_31E000(fr + 8, r6, t7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r5 = t7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r9;
}

// 0x12462c: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31D97C, sub_320F64, sub_3218EC
GFUNC(0x12462c, u32, sub_12462C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t6{};
    bool cnd_12466c{};
    t1 = *G<u32>(0x54d164);
    r4 = 0x54d160;
    r0 = t1;
    if (t1 != 0) goto L_124688;
    t2 = *G<u32>(0x4a6248);
    t3 = (u32)sub_320F64(0, 0, 0, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    if ((t3 >> 0x1f) != 0) { t6 = xr.s0; }
    t7 = *G<u32>(0x59ebf4);
    r0 = ((t7 != 0) ? 0xd8a103f9 : t7);
    r6 = 0x59ebf4;
    r7 = t2;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t6;
    r5 = 0xd92103fb;
    if (t7 == 0) goto L_12469c;
L_12466c:
    if ((s32)(r0 & 0x80000000) >= (s32)0) { *G<u8>(r4) = (((s32)(r0 & 0x80000000) >= (s32)0) ? 1 : r0); }
    cnd_12466c = (s32)(r0 & 0x80000000) >= (s32)0;
    r1 = r0 & 0x80000000;
    r0 = (((s32)(r0 & 0x80000000) >= (s32)0) ? 1 : r0);
    if (!(cnd_12466c)) {
        if (r0 == r5) goto L_124698;
    }
L_124688:
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) + 1;
    r0 = 0;
L_124698:
    return r0;
L_12469c:
    t9 = (u32)sub_3218EC(r7, 0, r2);
    t10 = (u32)sub_31D97C(r6, r7, t9, 0);
    r0 = (((s32)(t10 & 0x80000000) < (s32)0) ? r5 : t10);
    r1 = t10 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_12466c;
}

// 0x1246dc: machine-generated draft
// not decompiled yet: sub_12F434, sub_12F49C, sub_12F5F8
GFUNC(0x1246dc, u32, sub_1246DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t7{};
    if (r0 != 0) {
        if (r0 == 1) goto L_124760;
        if (r0 != 2) goto L_12475c;
        return sub_12F49C(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    t1 = *G<u32>(0x54d164);
    if ((s32)t1 > (s32)0) { *G<u32>(0x54d164) = (((s32)t1 > (s32)0) ? (t1 - 1) : t1); }
    r0 = 0x54d160;
    r1 = (((s32)t1 > (s32)0) ? (t1 - 1) : t1);
    if ((((s32)t1 > (s32)0) ? (t1 - 1) : t1) == 0) {
        t2 = *G<u8>(r0);
        r1 = t2;
        if (t2 != 0) {
            *G<u8>(r0) = 0;
            t3 = *G<u32>(0x59ebf4);
            r4 = 0x59ebf4;
            r1 = 0;
            r0 = t3;
            if (t3 != 0) {
                t4 = os_close(r0);
                if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
                if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
                if ((t4 >> 0x1f) != 0) { t7 = xr.s0; }
                t8 = *G<u32>(0x4a6244);
                *G<u32>(r4) = t8;
                r0 = t8;
                r1 = (((t4 >> 0x1f) != 0) ? t6 : r1);
                f0 = (((t4 >> 0x1f) != 0) ? t7 : f0);
            }
        }
    }
L_12475c:
    return r0;
L_124760:
    return sub_12F434(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x124774: machine-generated draft
// not decompiled yet: sub_12462C, sub_12F4FC, sub_12F578
GFUNC(0x124774, u32, sub_124774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_12462C(0, 0, 0, r3);
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0) = 0; }
    r4 = r0;
    r1 = t1 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    if ((s32)(t1 & 0x80000000) < (s32)0) {
        t2 = (u32)sub_12F4FC(0, 0, 0, r3);
        r0 = t2 & 0x80000000;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t2 & 0x80000000) < 0)) goto L_1247b4;
        *G<u8>(r4) = 1;
        r0 = 0;
    }
    return r0;
L_1247b4:
    t3 = (u32)sub_12F578(0, 0, 0, r3);
    if ((s32)(t3 & 0x80000000) >= (s32)0) { *G<u8>(r4) = (((s32)(t3 & 0x80000000) >= (s32)0) ? 2 : (t3 & 0x80000000)); }
    t4 = (((s32)(t3 & 0x80000000) < (s32)0) ? 0xd90103ea : (((s32)(t3 & 0x80000000) >= (s32)0) ? 2 : (t3 & 0x80000000)));
    return (((s32)(t3 & 0x80000000) >= (s32)0) ? 0 : t4);
}

// 0x124874: machine-generated draft
// not decompiled yet: sub_316E00, sub_32037C
GFUNC(0x124874, u32, sub_124874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1248d4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(0x54d198) = 0;
    t1 = *G<u8>(0x54d19a);
    r7 = 0;
    r6 = 0x54d198;
    r0 = t1;
    if (t1 == 0) goto L_1248f0;
    t2 = *G<u32>(r6 + 8);
    t3 = *G<u32>(r6 + 0x18);
    t4 = *G<u32>(r6 + 0x1c);
    t5 = *G<u16>(r6 + 4);
    t6 = *G<u16>(r6 + 6);
    r1 = t3;
    r0 = t2;
    r2 = t4;
    r3 = t5;
    r12 = t6;
    if (t2 != 0) {
        t7 = *G<u8>(r6 + 1);
        r4 = t7;
        if (t7 == 0) goto L_1248f8;
    }
    r0 = 0xc8a0a7fc;
L_1248c0:
    if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_32037C(r0, 0x1248c8); }
    r1 = 0x1248c8;
    r2 = r0 >> 0x1f;
    r5 = 0x5fd6b0;
    r4 = 0;
    r0 = (((r0 >> 0x1f) != 0) ? t8 : r0);
L_1248d4:
    t9 = *G<u32>(r5 + (r4 << 2));
    if (t9 != 0) { t10 = fcall(t9, t9, r1, r2, r3); }
    cnd_1248d4 = (s32)(r4 + 1) < (s32)8;
    r0 = ((t9 != 0) ? t10 : t9);
    r4 = r4 + 1;
    if (cnd_1248d4) goto L_1248d4;
    *G<u8>(r6 + 2) = r7;
L_1248f0:
    return r0;
L_1248f8:
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = 0x54d199;
    t11 = (u32)sub_316E00(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t12 = xr.r1;
    r4 = 0x54d199;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1248c0;
}

// 0x12495c: machine-generated draft
// not decompiled yet: sub_12F678, sub_12F6E0, sub_3123FC, sub_312454
GFUNC(0x12495c, u32, sub_12495C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x20) = t1 & 0xff;
    *G<u32>(r0 + 0x18) = r2;
    *G<u32>(r0 + 0x1c) = r3;
    t2 = (u32)sub_12F6E0(r0 + 0xc, 4);
    t3 = *G<u8>(0x5aae2c);
    r5 = r0;
    r1 = 4;
    r2 = 0;
    r14 = 0;
    r4 = 0x5aae2c;
    r0 = t3;
    if (t3 == 0) {
        t4 = (u32)sub_12F6E0(0x601098, 4);
        *G<u8>(r4) = 1;
        r0 = 1;
        r1 = 4;
        r2 = 0;
        r14 = 0;
    }
    r6 = 0x601098;
    r4 = 0;
    r7 = 0x601098;
L_1249b4:
    t5 = (u32)sub_312454(r7, r4);
    r1 = 0;
    r0 = t5;
    r14 = 0;
    r4 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0x18);
        r1 = t6;
        r0 = r5;
        if (t6 > r5) goto L_1249b4;
        t7 = *G<u32>(r4 + 0x1c);
        r1 = t7;
        if (r5 >= t7) goto L_1249b4;
        t8 = (u32)sub_3123FC(r4 + 0xc, r0);
        r1 = 0;
        r0 = ((t8 == 0) ? r4 : t8);
        r14 = 0;
        r6 = ((t8 == 0) ? r4 : t8) + 0xc;
    }
    return sub_12F678(r6, r5);
}

// 0x124a18: machine-generated draft
GFUNC(0x124a18, u32, sub_124A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_124a18{}, cnd_124a78{}, cnd_124adc{}, cnd_124b4c{}, cnd_124b64{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u16>(r1 + 2);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(r1 + 8);
    t5 = *G<u32>(r1 + 0xc);
    if (t4 != 0) { *G<u32>(t4 + 0xc) = t5; }
    if (t4 == 0) { *G<u32>(r0) = t5; }
    if (t5 != 0) { *G<u32>(t5 + 8) = t4; }
    if (t5 == 0) { *G<u32>(r0 + 4) = t4; }
    cnd_124a18 = ((r2 - 0x10) - (r1 - ((t2 << 0x11) >> 0x19))) < 0x14;
    r5 = r2 + r3;
    r6 = r2 - 0x10;
    r4 = r1 - ((t2 << 0x11) >> 0x19);
    r12 = r2 - 0x10;
    r7 = t3;
    r8 = t1 + (r1 + 0x10);
    r9 = 0x4652;
    r10 = (r2 - 0x10) - (r1 - ((t2 << 0x11) >> 0x19));
    r3 = t4;
    r1 = 0;
    if (!(cnd_124a18)) {
        if (r7 == 0) { t6 = *G<u8>(r0 + 0x14); }
        cnd_124a78 = (r7 == 0) && (((r7 == 0) ? t6 : r11) == 0);
        r11 = ((r7 == 0) ? t6 : r11);
        if (!(cnd_124a78)) {
            *G<u16>(r4) = r9;
            *G<u16>(r4 + 2) = r1;
            *G<u32>(r4 + 0xc) = r1;
            *G<u32>(r4 + 8) = r3;
            *G<u32>(r4 + 4) = r10 - 0x10;
            if (r3 != 0) { t7 = *G<u32>(r3 + 0xc); }
            if (r3 == 0) { t8 = *G<u32>(r0); }
            if (r3 != 0) { *G<u32>(r3 + 0xc) = r4; }
            if (r3 == 0) { *G<u32>(r0) = r4; }
            *G<u32>(r4 + 0xc) = ((r3 == 0) ? t8 : ((r3 != 0) ? t7 : (r10 - 0x10)));
            if (((r3 == 0) ? t8 : ((r3 != 0) ? t7 : (r10 - 0x10))) != 0) { *G<u32>(((r3 == 0) ? t8 : ((r3 != 0) ? t7 : (r10 - 0x10))) + 8) = r4; }
            if (((r3 == 0) ? t8 : ((r3 != 0) ? t7 : (r10 - 0x10))) == 0) { *G<u32>(r0 + 4) = r4; }
            r10 = ((r3 == 0) ? t8 : ((r3 != 0) ? t7 : (r10 - 0x10)));
            r3 = r4;
            goto L_124ad0;
        }
    }
    r6 = r4;
L_124ad0:
    r4 = r8 - r5;
    if ((r8 - r5) >= 0x14) {
        if (r7 == 1) { t9 = *G<u8>(r0 + 0x14); }
        cnd_124adc = (r7 == 1) && (((r7 == 1) ? t9 : r10) == 0);
        r10 = ((r7 == 1) ? t9 : r10);
        if (!(cnd_124adc)) {
            *G<u16>(r5) = r9;
            *G<u16>(r5 + 2) = r1;
            *G<u32>(r5 + 0xc) = r1;
            *G<u32>(r5 + 8) = r3;
            *G<u32>(r5 + 4) = r4 - 0x10;
            if (r3 != 0) { t10 = *G<u32>(r3 + 0xc); }
            if (r3 == 0) { t11 = *G<u32>(r0); }
            if (r3 != 0) { *G<u32>(r3 + 0xc) = r5; }
            if (r3 == 0) { *G<u32>(r0) = r5; }
            *G<u32>(r5 + 0xc) = ((r3 == 0) ? t11 : ((r3 != 0) ? t10 : (r4 - 0x10)));
            if (((r3 == 0) ? t11 : ((r3 != 0) ? t10 : (r4 - 0x10))) != 0) { *G<u32>(((r3 == 0) ? t11 : ((r3 != 0) ? t10 : (r4 - 0x10))) + 8) = r5; }
            if (((r3 == 0) ? t11 : ((r3 != 0) ? t10 : (r4 - 0x10))) == 0) { *G<u32>(r0 + 4) = r5; }
            r4 = ((r3 == 0) ? t11 : ((r3 != 0) ? t10 : (r4 - 0x10)));
            goto L_124b30;
        }
    }
    r5 = r8;
L_124b30:
    t12 = *G<u32>(r0 - 4);
    r3 = t12 & 1;
    r4 = r5 - r6;
    r8 = (((t12 & 1) != 0) ? 0 : r8);
    if (!(((t12 & 1) != 0) ? ((r5 - r6) <= 3) : ((t12 & 1) <= 0))) {
        if ((s32)(r4 << 0x1d) < (s32)0) { *G<u32>(r6) = r8; }
        cnd_124b4c = (r4 >> 3) == 0;
        r9 = r4 << 0x1d;
        r3 = (((s32)(r4 << 0x1d) < (s32)0) ? r6 : (r6 - 4));
        r4 = r4 >> 3;
        if (!(cnd_124b4c)) {
        L_124b64:
            *G<u32>(r3 + 4) = r8;
            *G<u32>(r3 + 8) = r8;
            cnd_124b64 = r4 != 1;
            r4 = r4 - 1;
            r3 = r3 + 8;
            if (cnd_124b64) goto L_124b64;
        }
    }
    *G<u16>(r12) = 0x5544;
    *G<u32>(r12 + 8) = r1;
    *G<u32>(r12 + 4) = (r5 - r12) - 0x10;
    *G<u32>(r12 + 0xc) = r1;
    *G<u16>(r12 + 2) = ((r1 | (r7 << 0xf)) & 0xffff80ff) | (((r12 - r6) & 0x7f) << 8);
    t13 = *G<u16>(r0 + 0x10);
    t14 = (((r1 | (r7 << 0xf)) & 0xffff80ff) | (((r12 - r6) & 0x7f) << 8)) & 0xffffff00;
    *G<u16>(r12 + 2) = t14 | (t13 & 0xff);
    t15 = *G<u32>(r0 + 0xc);
    *G<u32>(r12 + 8) = t15;
    if (t15 != 0) { t16 = *G<u32>(t15 + 0xc); }
    if (t15 == 0) { t17 = *G<u32>(r0 + 8); }
    if (t15 != 0) { *G<u32>(t15 + 0xc) = r12; }
    if (t15 == 0) { *G<u32>(r0 + 8) = r12; }
    *G<u32>(r12 + 0xc) = ((t15 == 0) ? t17 : ((t15 != 0) ? t16 : (t13 & 0xff)));
    if (((t15 == 0) ? t17 : ((t15 != 0) ? t16 : (t13 & 0xff))) != 0) { *G<u32>(((t15 == 0) ? t17 : ((t15 != 0) ? t16 : (t13 & 0xff))) + 8) = r12; }
    if (((t15 == 0) ? t17 : ((t15 != 0) ? t16 : (t13 & 0xff))) == 0) { *G<u32>(r0 + 0xc) = r12; }
    return r2;
}

// 0x124bfc: machine-generated draft
// not decompiled yet: sub_12F728
GFUNC(0x124bfc, u32, sub_124BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t15{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t6{};
    t1 = *G<float>(r0 + 0x7e0);
    t2 = *G<float>(r0 + 0x844);
    t3 = *G<float>(r0 + 0x84c);
    t4 = *G<float>(r0 + 0x850);
    t5 = *G<u32>(r0 + 0x810);
    t6 = *G<float>(r0 + 0x804);
    t7 = *G<u32>(r0 + 0x814);
    t8 = *G<u32>(r0 + 0x800);
    t9 = *G<u32>(r0 + 0x804);
    t10 = *G<u32>(r0 + 0x808);
    t11 = *G<u32>(r0 + 0x80c);
    t12 = *G<u32>(r0 + 0x7f8);
    t13 = *G<u32>(r0 + 0x7fc);
    t14 = *G<u32>(r0 + 0x818);
    t15 = (1.0f + ((t3 * (t2 * t1)) * (t3 * (t2 * t1))) * 9.999999747378752e-05f) * (t2 * t1);
    *G<float>(r0 + 0x804) = t6 + (t4 * t15) * u2f(t5);
    *G<float>(r0 + 0x808) = *G<float>(r0 + 0x808) + (t4 * t15) * u2f(t7);
    *G<float>(r0 + 0x80c) = *G<float>(r0 + 0x80c) + (t4 * t15) * u2f(t14);
    *G<float>(r0 + 0x810) = *G<float>(r0 + 0x810) - (t4 * t15) * u2f(t9);
    *G<float>(r0 + 0x814) = *G<float>(r0 + 0x814) - (t4 * t15) * u2f(t10);
    *G<float>(r0 + 0x818) = *G<float>(r0 + 0x818) - (t4 * t15) * u2f(t11);
    t21 = *G<float>(r0 + 0x844);
    t22 = *G<float>(r0 + 0x7e4);
    t23 = *G<float>(r0 + 0x850);
    t24 = *G<float>(r0 + 0x810);
    t25 = *G<float>(r0 + 0x84c);
    t26 = (1.0f + ((t25 * (t21 * t22)) * (t25 * (t21 * t22))) * 9.999999747378752e-05f) * (t21 * t22);
    *G<float>(r0 + 0x810) = t24 + (t23 * t26) * u2f(t12);
    *G<float>(r0 + 0x814) = *G<float>(r0 + 0x814) + (t23 * t26) * u2f(t13);
    *G<float>(r0 + 0x818) = *G<float>(r0 + 0x818) + (t23 * t26) * u2f(t8);
    *G<float>(r0 + 0x7f8) = *G<float>(r0 + 0x7f8) - (t23 * t26) * u2f(t5);
    *G<float>(r0 + 0x7fc) = *G<float>(r0 + 0x7fc) - (t23 * t26) * u2f(t7);
    *G<float>(r0 + 0x800) = *G<float>(r0 + 0x800) - (t23 * t26) * u2f(t14);
    t32 = *G<float>(r0 + 0x7e8);
    t33 = *G<float>(r0 + 0x844);
    t34 = *G<float>(r0 + 0x84c);
    t35 = *G<float>(r0 + 0x850);
    t36 = *G<float>(r0 + 0x7f8);
    t37 = (1.0f + ((t34 * (t33 * t32)) * (t34 * (t33 * t32))) * 9.999999747378752e-05f) * (t33 * t32);
    *G<float>(r0 + 0x7f8) = t36 + (t35 * t37) * u2f(t9);
    *G<float>(r0 + 0x7fc) = *G<float>(r0 + 0x7fc) + (t35 * t37) * u2f(t10);
    *G<float>(r0 + 0x800) = *G<float>(r0 + 0x800) + (t35 * t37) * u2f(t11);
    *G<float>(r0 + 0x804) = *G<float>(r0 + 0x804) - (t35 * t37) * u2f(t12);
    *G<float>(r0 + 0x808) = *G<float>(r0 + 0x808) - (t35 * t37) * u2f(t13);
    *G<float>(r0 + 0x80c) = *G<float>(r0 + 0x80c) - (t35 * t37) * u2f(t8);
    return sub_12F728(r0 + 0x7f8, 0, 0, 0, 2.999000072479248f);
}

// 0x124dc8: machine-generated draft
// not decompiled yet: sub_12F728
GFUNC(0x124dc8, float, sub_124DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 sv_124df4_r0{}, t21{}, t22{}, t23{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t61{};
    float sv_124e50_f6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    if (sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)) == 0.0f) return 0.0f;
    f8 = t1;
    f2 = t2;
    f5 = t3;
    f0 = 0.0f;
    f1 = sqrtf((((t1 * t1) + t2 * t2) + t3 * t3));
    t4 = *G<float>(r0 + 0x86c);
    r3 = r0;
    r2 = f2u(f1);
    f7 = -1.0f;
    f4 = 1.0f;
    f3 = t4;
    sv_124df4_r0 = r1;
    r1 = r0 + 0x800;
    r0 = sv_124df4_r0;
    if ((s32)f2u(f1) < (s32)0x3f800000) {
        f6 = f4 - f3;
        if ((f4 - f3) >= f1) goto L_125224;
        f9 = f4 / f3;
        f3 = (f4 / f3) * (f1 - f6);
        f6 = f1 - f6;
    } else {
        f6 = f3 + f4;
        if ((f3 + f4) <= f1) goto L_125224;
        f9 = f1 - f6;
        sv_124e50_f6 = f7 / f3;
        f3 = (f7 / f3) * (f1 - f6);
        f6 = sv_124e50_f6;
    }
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    t7 = *G<float>(r0 + 8);
    t8 = *G<float>(r0 + 0xc);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    t11 = *G<float>(r0 + 0x18);
    t12 = *G<float>(r1 + 0x68);
    t13 = *G<float>(r0 + 0x1c);
    t14 = *G<float>(r0 + 0x20);
    t15 = (((f8 * (f4 / f1)) * t5) + (f2 * (f4 / f1)) * t8) + (f5 * (f4 / f1)) * t11;
    t16 = (((f8 * (f4 / f1)) * t6) + (f2 * (f4 / f1)) * t9) + (f5 * (f4 / f1)) * t13;
    t17 = (((f8 * (f4 / f1)) * t7) + (f2 * (f4 / f1)) * t10) + (f5 * (f4 / f1)) * t14;
    t18 = (t15 - t15 * (t12 * (f3 * f3))) * (t15 - t15 * (t12 * (f3 * f3)));
    t19 = t18 + (t16 + (f7 - t16) * (t12 * (f3 * f3))) * (t16 + (f7 - t16) * (t12 * (f3 * f3)));
    t20 = t19 + (t17 - t17 * (t12 * (f3 * f3))) * (t17 - t17 * (t12 * (f3 * f3)));
    f17 = t15;
    f18 = t16;
    r2 = r0 + 0x1c;
    f16 = t17;
    f11 = t8;
    f13 = t9;
    f6 = f7 - t16;
    f14 = t10;
    f12 = t11;
    f19 = t12;
    f15 = f3 * f3;
    f9 = t13;
    f10 = t14;
    f2 = t17 - t17 * (t12 * (f3 * f3));
    f1 = t16 + (f7 - t16) * (t12 * (f3 * f3));
    r1 = 0x5fd7b0;
    f5 = t20;
    f3 = t15 - t15 * (t12 * (f3 * f3));
    if (t20 == f0) {
        t21 = *G<u32>(r1);
        t22 = *G<u32>(r1 + 4);
        t23 = *G<u32>(r1 + 8);
        r2 = t23;
        f21 = u2f(t21);
        f19 = u2f(t22);
        f20 = u2f(t23);
    } else {
        f6 = sqrtf(f5);
        f21 = f3 * (f4 / sqrtf(f5));
        f19 = f1 * (f4 / sqrtf(f5));
        f20 = f2 * (f4 / sqrtf(f5));
        f5 = f4 / sqrtf(f5);
    }
    t24 = *G<float>(r1);
    if (f21 == t24) { t25 = *G<float>(r1 + 4); }
    if ((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) { t26 = *G<float>(r1 + 8); }
    t27 = (((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) ? t26 : ((f21 == t24) ? t25 : t24));
    t28 = ((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) && (((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) ? (f20 == t27) : ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24))));
    f1 = t27;
    if (t28 == 0) {
        t29 = (((f18 * f20) - (f16 * f19)) * ((f18 * f20) - (f16 * f19))) + ((f16 * f21) - (f17 * f20)) * ((f16 * f21) - (f17 * f20));
        t30 = sqrtf((t29 + ((f17 * f19) - (f18 * f21)) * ((f17 * f19) - (f18 * f21))));
        f2 = (f16 * f21) - (f17 * f20);
        f1 = (f17 * f19) - (f18 * f21);
        f13 = f18 * f20;
        f24 = f16 * f19;
        f22 = f16 * f21;
        f5 = (f18 * f20) - (f16 * f19);
        f15 = f18 * f21;
        f25 = f17 * f20;
        f3 = ((f18 * f20) - (f16 * f19)) * ((f18 * f20) - (f16 * f19));
        f14 = f17 * f19;
        f6 = t29 + ((f17 * f19) - (f18 * f21)) * ((f17 * f19) - (f18 * f21));
        f7 = t30;
        if (t30 == f0) {
            t31 = *G<u32>(0x5fd7d8);
            t32 = *G<u32>(0x5fd7bc);
            t33 = *G<u32>(0x5fd7d4);
            t34 = *G<u32>(0x5fd7c0);
            t35 = *G<u32>(0x5fd7c4);
            t36 = *G<u32>(0x5fd7c8);
            t37 = *G<u32>(0x5fd7cc);
            t38 = *G<u32>(0x5fd7d0);
            r5 = *G<u32>(0x5fd7dc);
            r3 = t34;
            r2 = t37;
            r1 = t31;
            r4 = t32;
            r8 = t33;
            r6 = t35;
            r7 = t36;
            r12 = t38;
        } else {
            t40 = (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t41 = (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t42 = (f16 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f17 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t43 = (f19 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f20 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t44 = (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t45 = (f18 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f16 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t46 = (f17 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f18 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t47 = (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t48 = (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t49 = (f20 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f21 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t50 = (f21 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f19 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t51 = (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            f3 = t48 + t50 * t42;
            f12 = t44 + t43 * t42;
            f9 = t44 + t49 * t45;
            f6 = t50;
            f0 = (t48 + t49 * t46) + f24;
            f10 = t51 + t43 * t46;
            f11 = t48 + t49 * t46;
            f23 = t51 + t50 * t45;
            f4 = f18;
            f1 = f16;
            f2 = (t41 + t50 * t46) + f20 * f16;
            f8 = t43;
            f5 = f17;
            f7 = t49;
            r3 = f2u(((t44 + t49 * t45) + f14));
            r6 = f2u(((t51 + t50 * t45) + f25));
            r7 = f2u(((t44 + t43 * t42) + f15));
            r8 = f2u(((t51 + t43 * t46) + f22));
            r4 = f2u(((t47 + t43 * t45) + f21 * f17));
            r2 = f2u(((t40 + t49 * t42) + f19 * f18));
            r5 = f2u(((t41 + t50 * t46) + f20 * f16));
            r12 = f2u(((t48 + t50 * t42) + f13));
            r1 = f2u(((t48 + t49 * t46) + f24));
        }
        t52 = *G<float>(r0);
        t53 = *G<float>(r0 + 0xc);
        t54 = *G<float>(r0 + 0x18);
        t55 = *G<float>(r0 + 4);
        t56 = *G<float>(r0 + 0x10);
        t57 = *G<float>(r0 + 0x1c);
        t58 = *G<float>(r0 + 8);
        t59 = *G<float>(r0 + 0x14);
        t60 = *G<float>(r0 + 0x20);
        f8 = ((t53 * u2f(r3)) + t56 * u2f(r2)) + t59 * u2f(r1);
        f7 = ((t53 * u2f(r4)) + t56 * u2f(r7)) + t59 * u2f(r8);
        f11 = ((t54 * u2f(r3)) + t57 * u2f(r2)) + t60 * u2f(r1);
        f15 = t58;
        f9 = ((t53 * u2f(r6)) + t56 * u2f(r12)) + t59 * u2f(r5);
        f12 = ((t54 * u2f(r6)) + t57 * u2f(r12)) + t60 * u2f(r5);
        f6 = ((t52 * u2f(r4)) + t55 * u2f(r7)) + t58 * u2f(r8);
        f0 = t60;
        f13 = ((t52 * u2f(r3)) + t55 * u2f(r2)) + t58 * u2f(r1);
        f14 = ((t52 * u2f(r6)) + t55 * u2f(r12)) + t58 * u2f(r5);
        f10 = ((t54 * u2f(r4)) + t57 * u2f(r7)) + t60 * u2f(r8);
        f1 = u2f(r2);
        f5 = u2f(r12);
        f22 = t59;
        f23 = t57;
        f4 = u2f(r8);
        f3 = u2f(r1);
        f2 = u2f(r5);
        r1 = f2u((((t52 * u2f(r4)) + t55 * u2f(r7)) + t58 * u2f(r8)));
        goto L_1251bc;
    L_1251bc:
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = f2u(f13);
        *G<u32>(r0 + 8) = f2u(f14);
        *G<u32>(r0 + 0xc) = f2u(f7);
        *G<u32>(r0 + 0x10) = f2u(f8);
        *G<u32>(r0 + 0x14) = f2u(f9);
        *G<u32>(r0 + 0x18) = f2u(f10);
        *G<u32>(r0 + 0x1c) = f2u(f11);
        *G<u32>(r0 + 0x20) = f2u(f12);
        t61 = (u32)sub_12F728(r0, 0, 0, 0, 2.999000072479248f);
        t62 = (((f17 - f21) * (f17 - f21)) + (f18 - f19) * (f18 - f19)) + (f16 - f20) * (f16 - f20);
        r1 = 0;
        f0 = sqrtf(t62);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t61;
        f1 = f18 - f19;
        f2 = t62;
    }
L_125224:
    return f0;
}

// 0x125230: machine-generated draft
// not decompiled yet: sub_316A9C
GFUNC(0x125230, u32, sub_125230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t4{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t29{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x48);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        *G<u16>(r4) = t2 - *G<u16>(r0 + 0xe);
        t4 = *G<u16>(r4 + 2);
        *G<u16>(r4 + 2) = t4 - *G<u16>(r0 + 0x10);
        t6 = *G<u16>(r4 + 4);
        t7 = *G<u16>(r0 + 0x12);
        *G<u16>(r4 + 4) = t6 - t7;
        r1 = t6 - t7;
        r2 = t7;
    }
    t8 = *G<u8>(r0 + 0x49);
    r1 = t8;
    if (t8 != 0) {
        t9 = *G<float>(r0 + 0x18);
        f0 = t9;
        r1 = f2u(t9);
        if (f2u(t9) == 0x3f800000) {
            t10 = *G<float>(r0 + 0x1c);
            if (t10 == 0.0f) { t11 = *G<float>(r0 + 0x20); }
            f1 = ((t10 == 0.0f) ? t11 : t10);
            f0 = 0.0f;
            if (!((t10 != 0.0f) || ((t10 != 0.0f) || (((t10 == 0.0f) ? t11 : t10) != 0.0f)))) {
                t12 = *G<float>(r0 + 0x24);
                if (t12 == f0) { t13 = *G<float>(r0 + 0x28); }
                f1 = ((t12 == f0) ? t13 : t12);
                if (!((t12 != f0) || ((t12 != f0) || (((t12 == f0) ? t13 : t12) != f0)))) {
                    t14 = *G<float>(r0 + 0x2c);
                    if (f2u(t14) == 0x3f800000) { t15 = *G<float>(r0 + 0x30); }
                    f1 = ((f2u(t14) == 0x3f800000) ? t15 : t14);
                    r1 = f2u(t14);
                    if (!((f2u(t14) != 0x3f800000) || (((f2u(t14) == 0x3f800000) ? t15 : t14) != f0))) {
                        t16 = *G<float>(r0 + 0x34);
                        if (t16 == f0) { t17 = *G<float>(r0 + 0x38); }
                        if ((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) { t18 = *G<float>(r0 + 0x3c); }
                        t19 = (((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) ? t18 : ((t16 == f0) ? t17 : t16));
                        t20 = (((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) ? (((t16 == f0) && ((t16 == f0) && (((t16 == f0) ? t17 : t16) == f0))) ? (t19 != f0) : ((t16 != f0) || (((t16 == f0) ? t17 : t16) != f0))) : ((t16 != f0) || ((t16 != f0) || (((t16 == f0) ? t17 : t16) != f0))));
                        f1 = t19;
                        if (t20 == 0) {
                            t21 = *G<float>(r0 + 0x40);
                            if (f2u(t21) == 0x3f800000) { t22 = *G<float>(r0 + 0x44); }
                            f1 = ((f2u(t21) == 0x3f800000) ? t22 : t21);
                            r1 = f2u(t21);
                            if ((f2u(t21) == 0x3f800000) && (((f2u(t21) == 0x3f800000) ? t22 : t21) == f0)) goto L_1253a0;
                        }
                    }
                }
            }
        }
        t23 = (u32)(s32)*G<s16>(r4);
        t24 = (u32)(s32)*G<s16>(r4 + 4);
        t25 = (u32)(s32)*G<s16>(r4 + 2);
        *G<float>(fr + 0) = (float)(s32)t23;
        *G<float>(fr + 4) = (float)(s32)t25;
        *G<float>(fr + 8) = (float)(s32)t24;
        t26 = (u32)sub_316A9C(fr + 0, r0 + 0x18, fr + 0);
        *G<u16>(r4) = ftos(*G<float>(fr + 0));
        *G<u16>(r4 + 2) = ftos(*G<float>(fr + 4));
        t29 = *G<float>(fr + 8);
        *G<u16>(r4 + 4) = ftos(t29);
        r1 = r0 + 0x18;
        r3 = fr + 4;
        r2 = fr + 0;
        f0 = u2f(ftos(t29));
        r14 = 0;
        r0 = ftos(t29);
    }
L_1253a0:
    return r0;
}

// 0x125484: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_12FA48
GFUNC(0x125484, u32, sub_125484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t7{};
    t1 = *G<u8>(0x5ab6d0);
    r5 = r0;
    r4 = 0x5ab6d0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_12FA48();
        t4 = os_close(*G<u32>(r5));
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
        if ((t4 >> 0x1f) != 0) { t7 = xr.s0; }
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
    }
    return r0;
}

// 0x1254c0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_12FA78
GFUNC(0x1254c0, u32, sub_1254C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_12FA78();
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

// 0x1257e0: machine-generated draft
GFUNC(0x1257e0, u32, sub_1257E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    return r0;
}

// 0x1257f4: machine-generated draft
// not decompiled yet: sub_125AD4, sub_12FBE8, sub_31D97C, sub_320240, sub_320294, sub_320F64, sub_3218EC
GFUNC(0x1257f4, u32, sub_1257F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_320294(0x6010a4, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(0x5aae38);
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x5aae38;
    if (t3 != 0) {
        return sub_320240(0x6010a4);
    }
    *G<u8>(r4) = 1;
    t4 = *G<u8>(r4 + 3);
    r5 = 1;
    r0 = t4;
    if (t4 == 0) {
        t5 = (u32)sub_320F64(0, 0, 0, r3);
        *G<u8>(r4 + 3) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 4);
    t7 = (u32)sub_3218EC(t6, 0, r2);
    t8 = (u32)sub_31D97C(0x5aae48, t6, t7, 0);
    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x10);
    t10 = (u32)(s32)*G<s8>(r4 + 2);
    t12 = (u32)sub_125AD4(0x5aae4c, *G<u32>(0x4b7770), t10);
    *G<u32>(0x4e3c40) = 0;
    *G<u32>(0x4e3c48) = 0xffffffff;
    *G<u32>(0x4e3c44) = 0;
    *G<u32>(0x4e3c6c) = 0;
    *G<u32>(0x4e3c70) = 0;
    *G<u32>(0x4e3c74) = 0;
    *G<u32>(0x4e3c78) = 0;
    *G<u32>(0x4e3c7c) = 0;
    *G<u32>(0x4e3c80) = 0;
    *G<u32>(0x4e3c84) = 0;
    *G<u8>(0x4e3c88) = 0;
    *G<u32>(0x4e3c8c) = 0;
    *G<u8>(0x4e3c90) = 0;
    *G<u32>(0x4e3c98) = 0;
    *G<u32>(0x4e3c9c) = 0;
    *G<u32>(0x4e3ca4) = 0;
    *G<u32>(0x4e3ca8) = 0;
    *G<u32>(0x4e3cac) = 0;
    *G<u8>(0x4e3cb0) = r5;
    *G<u32>(r4 + 0x1c) = 0x4e3c40;
    t13 = (u32)sub_12FBE8(0x4e3c40, 0, 0, 0);
    return sub_320240(0x6010a4);
}

// 0x1258fc: machine-generated draft
// not decompiled yet: sub_3201F8
GFUNC(0x1258fc, u32, sub_1258FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3201F8(*G<u32>(0x5aae54), 0, 0, r3);
}

// 0x125910: machine-generated draft
// not decompiled yet: sub_3168D8
GFUNC(0x125910, u32, sub_125910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_125910{};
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
    t4 = (u32)sub_3168D8();
    cnd_125910 = r0 >= 2;
    r4 = r0;
    r8 = 0;
    r7 = r1;
    r9 = t1;
    r10 = t2;
    r11 = t3;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r0 = t4 + 0x5c;
    if (!(cnd_125910)) {
        t5 = *G<u32>(r0 + (r4 << 2));
        t6 = *G<u8>(t5);
        t7 = 4 + (((((1 - t6) & 0xff) << 3) - ((1 - t6) & 0xff)) << 2);
        *G<u32>(t5 + t7) = r7;
        *G<u32>((t5 + t7) + 0x18) = r8;
        *G<u32>((t5 + t7) + 4) = r5;
        *G<u32>((t5 + t7) + 8) = r6;
        *G<u32>((t5 + t7) + 0xc) = r9;
        *G<u32>((t5 + t7) + 0x10) = r10;
        *G<u32>((t5 + t7) + 0x14) = r11;
        r2 = t5 + t7;
        r3 = 1;
        r1 = (1 - t6) & 0xff;
        r14 = (((1 - t6) & 0xff) << 3) - ((1 - t6) & 0xff);
    L_125974:
        t8 = *G<u32>(r0 + (r4 << 2));
        t9 = *G<u32>(t8);
        *G<u32>(t8) = (((t9 & 0xffffff00) | r1) & 0xffff00ff) | ((r3 << 8) & 0xff00);
        r2 = (((t9 & 0xffffff00) | r1) & 0xffff00ff) | ((r3 << 8) & 0xff00);
        r5 = 0;
        r12 = t8;
        if (0 != 0) goto L_125974;
    }
    return r0;
}

// 0x1259a8: machine-generated draft
GFUNC(0x1259a8, u32, sub_1259A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r0 - 0x14000000) >= 0x8000000) ? 0 : (((r0 - 0x14000000) < 0x8000000) ? 1 : (r0 - 0x14000000)));
    return t1;
}

// 0x1259c0: machine-generated draft
// not decompiled yet: sub_12FF78, sub_3168F8, sub_316904
GFUNC(0x1259c0, u32, sub_1259C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_316904();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_3168F8();
        return sub_12FF78(t2);
    }
    return r0;
}

// 0x1259e8: machine-generated draft
// not decompiled yet: sub_12FFA0, sub_3168F8
GFUNC(0x1259e8, u32, sub_1259E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_3168F8();
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_12FFA0(t1, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t2;
}

// 0x125a1c: machine-generated draft
GFUNC(0x125a1c, u32, sub_125A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    if (t1 != 0) {
    L_125a28:
        t3 = *G<u32>(*G<u32>(r0 + 4));
        t4 = ((r1 == 0) ? (((r1 != 0) ? ((t3 >> 0x18) | 1) : (t3 >> 0x18)) & 0xfffffffe) : ((r1 != 0) ? ((t3 >> 0x18) | 1) : (t3 >> 0x18)));
        t5 = *G<u32>(r0 + 4);
        *G<u32>(t5) = (t3 & 0xffffff) | (t4 << 0x18);
        r2 = (t3 & 0xffffff) | (t4 << 0x18);
        r3 = t5;
        r12 = 0;
        if (0 != 0) goto L_125a28;
    }
    return r0;
}

// 0x125a5c: machine-generated draft
GFUNC(0x125a5c, u32, sub_125A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)(s32)*G<s8>(*G<u32>(0x5aae54) + 0x75);
    return t2;
}

// 0x125a74: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x125a74, u32, sub_125A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5aae54);
    r4 = r0;
    r5 = r1;
    r6 = t1;
    r0 = 0;
    if (r1 < 7) {
        t2 = (u32)sub_320294(r6, 0, 0, r3);
        t4 = *G<u32>((r6 + (r5 << 2)) + 0x10);
        *G<u32>((r6 + (r5 << 2)) + 0x10) = r4;
        t5 = (u32)sub_320240(r6);
        t6 = xr.r1;
        r0 = t4;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t4;
    }
    return r0;
}

// 0x125ac0: machine-generated draft
GFUNC(0x125ac0, u32, sub_125AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x5aae44);
}

// 0x125b78: machine-generated draft
// not decompiled yet: sub_12FDC4, sub_320240, sub_320294
GFUNC(0x125b78, u32, sub_125B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    t1 = (u32)sub_320294(0x6010a4, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(0x5aae38);
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x5aae38;
    if (t3 != 0) {
        t5 = (u32)sub_12FDC4(*G<u32>(r4 + 0x1c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = os_close(*G<u32>(r4 + 0x10));
        *G<u32>(r4 + 0x14) = *G<u32>(0x4b7774);
        *G<u8>(r4) = 0;
        return sub_320240(0x6010a4);
    }
    return sub_320240(0x6010a4);
}

// 0x125be0: machine-generated draft
// not decompiled yet: sub_31A2C0, sub_31A2EC
GFUNC(0x125be0, u32, sub_125BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    bool cnd_125be0{};
    cnd_125be0 = r0 == 0;
    r4 = r0;
    r0 = ((r0 == 0) ? 3 : r0);
    if (!(cnd_125be0)) {
        r0 = ((r4 == 1) ? 2 : r0);
        if (r4 != 1) {
            if (r0 != 2) goto L_125c20;
            return sub_31A2EC(1);
        }
    }
    t1 = (u32)sub_31A2EC(r0);
    return sub_31A2C0(r4, 0, r2);
L_125c20:
    return r0;
}

// 0x125c24: machine-generated draft
GFUNC(0x125c24, u32, sub_125C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d035);
    return t1;
}

// 0x125c34: machine-generated draft
GFUNC(0x125c34, u32, sub_125C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d035) = r0;
    return r0;
}

// 0x125c44: machine-generated draft
// not decompiled yet: sub_13002C, sub_130038, sub_13023C, sub_312370, sub_31237C, sub_31A07C, sub_32030C, sub_3203C4, sub_3203E4
GFUNC(0x125c44, u32, sub_125C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(76, 12);   // 64 bytes of locals, 3 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u32>(fr + 0x44);
    r6 = r0;
    r7 = r1;
    r4 = t2;
    r5 = t3;
    r8 = r2;
    r10 = r3;
    r0 = t1;
    if (t1 != 0) {
        t4 = (u32)sub_130038(0, 0, r2);
        r0 = ((t4 == 0) ? 0xc8a0cfef : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_125d68;
    } else {
        t5 = (u32)sub_13002C(0, 0, 0, r3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_31237C();
    r0 = t6;
    r14 = 0;
    r9 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_31237C();
        *G<u32>(r7) = t7;
        t8 = (u32)sub_31A07C(0);
        t9 = (u32)sub_312370(0, 0, r2, r3);
        if (r6 != 0) { *G<u32>(r6) = r9; }
        if (r4 != 0) { *G<u32>(r4) = r9; }
        r0 = t9;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r7 = 0;
        if (r5 == 0) goto L_125d5c;
        t10 = *G<u32>(0x54d010);
        *G<u32>(r5) = t10;
        r0 = t10;
    } else {
        t11 = (((r8 == 0) || (((r8 == 0) ? 0 : r10) == 0)) ? (fr + 0x18) : r8);
        *G<u32>(fr + 0xc) = r9;
        t12 = (u32)sub_3203E4(0, 0, r2);
        t13 = (u32)sub_3203C4();
        *G<u32>(fr + 0) = ((r8 == 0) ? 0 : r10);
        *G<u32>(fr + 4) = ((r4 == 0) ? (fr + 0x1c) : r4);
        *G<u32>(fr + 8) = ((r5 == 0) ? (fr + 0xc) : r5);
        t14 = (u32)sub_13023C(((r6 == 0) ? (fr + 0x10) : r6), t13, ((r7 == 0) ? (fr + 0x14) : r7), t11, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t16 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = *G<u32>(fr + 0xc);
        if (t17 != 0) { t18 = os_close(t17); }
        r6 = ((r6 == 0) ? (fr + 0x10) : r6);
        r7 = t14;
        r10 = ((r8 == 0) ? 0 : r10);
        r4 = ((r4 == 0) ? (fr + 0x1c) : r4);
        r5 = ((r5 == 0) ? (fr + 0xc) : r5);
        r0 = ((t17 != 0) ? t18 : t17);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t11;
    }
L_125d5c:
    t19 = (u32)sub_312370(0, 0, r2, r3);
    r0 = r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_125d68:
    return r0;
}

// 0x125d78: machine-generated draft
// not decompiled yet: sub_1301CC, sub_32030C, sub_32037C, sub_3203E4
GFUNC(0x125d78, u32, sub_125D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t2 = (u32)sub_3203E4(0, 0, r2);
    *G<u32>(fr + 0) = fr + 0x10;
    t3 = (u32)sub_1301CC(r0, fr + 4, fr + 8, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_32037C(t3, 0x125dbc); }
    t6 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (r1 != 0) { t7 = *G<u8>(fr + 4); }
    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t7 : t6); }
    if (r2 != 0) { t8 = *G<u32>(fr + 8); }
    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t8 : ((r1 != 0) ? t7 : t6)); }
    if (r3 != 0) { t9 = *G<u32>(fr + 0xc); }
    if (r3 != 0) { *G<u32>(r3) = ((r3 != 0) ? t9 : ((r2 != 0) ? t8 : ((r1 != 0) ? t7 : t6))); }
    if (t1 != 0) { t10 = *G<u32>(fr + 0x10); }
    t11 = ((t1 != 0) ? t10 : ((r3 != 0) ? t9 : ((r2 != 0) ? t8 : ((r1 != 0) ? t7 : t6))));
    if (t1 != 0) { *G<u32>(t1) = t11; }
    return t11;
}

// 0x125fdc: machine-generated draft
// not decompiled yet: sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x125fdc, u32, sub_125FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_126078{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(0x59eb60) = 1;
    t2 = os_signal(*G<u32>(0x600f98));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t5 = *G<u32>(0x59eb6c);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t5;
    t6 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(0x59eb70) = 1;
    t9 = (u32)sub_31EC28(0x59eb6c);
    t10 = *G<u32>(0x59eb6c);
    r5 = 0x59eb6c;
    r0 = t10;
    r6 = 0x600f98;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x59eb6c;
    r7 = 0;
    if (t10 != 0) {
        t11 = os_close(r0);
        *G<u32>(r5) = r7;
        r0 = t11;
    }
    r4 = 0;
L_126060:
    t12 = *G<u32>(r6 + (r4 << 2));
    r5 = r6 + (r4 << 2);
    r0 = t12;
    if (t12 != 0) {
        t13 = os_close(r0);
        *G<u32>(r5) = r7;
        r0 = t13;
    }
    cnd_126078 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_126078) goto L_126060;
    return r0;
}

// 0x126098: machine-generated draft
// not decompiled yet: sub_130348, sub_312300, sub_312338, sub_31DE4C, sub_31DE5C, sub_31DFD0, sub_31E1EC, sub_3202CC, sub_32030C, sub_3203E4
GFUNC(0x126098, u32, sub_126098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t11{};
    t1 = (u32)sub_31DE5C(0, 0, r2);
    t2 = (u32)sub_31DE4C(5);
    t3 = (u32)sub_312338();
    if (t3 != 0) { t4 = (u32)sub_312300(((t3 != 0) ? 1 : t3), 0, 0); }
    r1 = 0;
    r9 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r6 = 0xc8a0cff0;
    r7 = 0xe0a0cc08;
    r8 = 0xc8a0cc02;
    r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? 1 : t3));
L_1260d0:
    t5 = (u32)sub_3203E4(0, 0, r2);
    t6 = (u32)sub_130348(r9);
    t7 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (((t6 != r6) && (t6 != r7)) ? (t6 == r8) : ((t6 == r6) || (t6 == r7)));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    if (t8 == 0) {
        if (r5 == 0) goto L_126154;
        t9 = (u32)sub_312338();
        if (t9 == 0) { t10 = (u32)sub_31E1EC(((t9 == 0) ? 1 : t9)); }
        r0 = ((t9 == 0) ? t10 : ((t9 == 0) ? 1 : t9));
        r14 = 0;
        goto L_126168;
    }
    t11 = (u64)0xa * (u64)0xf4240;
    t12 = (u32)sub_31DFD0((u32)t11, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t11 >> 32)), 0, 0);
    t13 = xr.r1;
    r1 = t13;
    r3 = 0;
    r2 = 0;
    r0 = t12;
    r4 = (u32)(t11 >> 32);
    r14 = 0;
    goto L_1260d0;
L_126154:
    t14 = (u32)sub_312338();
    if (t14 != 0) { t15 = (u32)sub_312300(((t14 != 0) ? 1 : t14), 0, r2); }
    r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? 1 : t14));
    r14 = 0;
L_126168:
    t16 = (u32)sub_3202CC();
    r0 = t16;
    r14 = 0;
    if (t16 != 0) {
        r0 = 0xc8a0cffc;
        r4 = ((r4 == 0xc8a0cffc) ? 0 : r4);
    }
    return r4;
}

// 0x126398: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_13073C
GFUNC(0x126398, u32, sub_126398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t7{};
    t1 = *G<u8>(0x54d118);
    r5 = r0;
    r4 = 0x54d118;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_13073C();
        t4 = os_close(*G<u32>(r5));
        if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
        if ((t4 >> 0x1f) != 0) { t7 = xr.s0; }
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
    }
    return r0;
}

// 0x1263d4: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_1307E4
GFUNC(0x1263d4, u32, sub_1263D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_1307E4(fr + 0, r0);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return *G<u32>(fr + 0);
}

// 0x1263f4: machine-generated draft
// not decompiled yet: sub_1307A8, sub_3122C4
GFUNC(0x1263f4, u32, sub_1263F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(0x54d118);
    r4 = 0x54d118;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_3122C4(*G<u8>(r4 + 1));
        r0 = t3;
        r1 = 0xc9405001;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0xc9405001) {
            return sub_1307A8(*G<u8>(r4 + 1));
        }
    }
    return r0;
}

// 0x126434: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x126434, u32, sub_126434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_12649c{}, cnd_1264d4{}, cnd_1264e4{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    r9 = r0;
    r10 = r1;
    r0 = t1;
    r1 = t2;
    if ((s32)r2 < (s32)0) {
        r12 = 0 - r2;
        r6 = (((s32)(0 - r2) > (s32)r0) ? (r2 + r0) : r6);
        if ((s32)(0 - r2) > (s32)r0) goto L_126470;
    } else {
        r6 = (((s32)r0 < (s32)r2) ? (r2 - r0) : r6);
        if ((s32)r0 < (s32)r2) goto L_126470;
    }
    r6 = 0;
L_126470:
    if ((s32)r3 < (s32)0) {
        r2 = 0 - r3;
        r5 = (((s32)(0 - r3) > (s32)r0) ? (r3 + r0) : r5);
        if ((s32)(0 - r3) > (s32)r0) goto L_12649c;
    } else {
        r5 = (((s32)r0 < (s32)r3) ? (r3 - r0) : r5);
        if ((s32)r0 < (s32)r3) goto L_12649c;
    }
    r5 = 0;
L_12649c:
    cnd_12649c = (s32)((r1 - r0) * (r1 - r0)) > (s32)((r5 * r5) + (r6 * r6));
    r2 = r6 * r6;
    r11 = r1 - r0;
    r1 = (r1 - r0) * (r1 - r0);
    r0 = (r5 * r5) + (r6 * r6);
    if (!(cnd_12649c)) {
        r7 = r0 << 0xe;
        r8 = (((s32)(r0 << 0xe) <= (s32)0) ? 0 : r8);
        if ((s32)(r0 << 0xe) > (s32)0) {
            r0 = r7;
            r4 = 1;
            if ((s32)r7 > (s32)1) {
            L_1264d4:
                cnd_1264d4 = (s32)(u32)((s32)r0 >> 1) > (s32)(r4 << 1);
                r4 = r4 << 1;
                r0 = (u32)((s32)r0 >> 1);
                if (cnd_1264d4) goto L_1264d4;
            }
        L_1264e4:
            t3 = (u32)sub_321E1C(r7, r4);
            t4 = xr.r1;
            cnd_1264e4 = (s32)(u32)((s32)(t3 + r4) >> 1) < (s32)r4;
            r8 = r4;
            r1 = t4;
            r0 = t3 + r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (u32)((s32)(t3 + r4) >> 1);
            if (cnd_1264e4) goto L_1264e4;
        }
        t5 = (u32)sub_321E1C(r6 * (r11 << 7), r8);
        t7 = (u32)sub_321E1C(r5 * (r11 << 7), r8);
        t8 = xr.r1;
        r4 = r11 << 7;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (u32)(s32)(s16)t5;
        r5 = (u32)(s32)(s16)t7;
    }
    *G<u16>(r9) = r6;
    *G<u16>(r10) = r5;
    return (u32)(s32)(s16)r11;
}

// 0x126538: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x126538, u32, sub_126538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12659c{}, cnd_1265ac{};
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
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<u32>(fr + 8);
    r10 = r0;
    r9 = r3;
    r7 = t1;
    r11 = t2;
    r1 = t1 * t1;
    r2 = t3 * t3;
    r8 = (r3 * r3) + (t3 * t3);
    r0 = 0;
    if ((s32)((r3 * r3) + (t3 * t3)) <= (s32)(t1 * t1)) {
        *G<u16>(*G<u32>(fr + 4)) = r0;
        *G<u16>(r10) = r0;
        return r0;
    }
    r6 = r8 << 0xe;
    r4 = (((s32)(r8 << 0xe) <= (s32)0) ? r0 : r4);
    if ((s32)(r8 << 0xe) > (s32)0) {
        r0 = r6;
        r5 = 1;
        if ((s32)r6 > (s32)1) {
        L_12659c:
            cnd_12659c = (s32)(u32)((s32)r0 >> 1) > (s32)(r5 << 1);
            r5 = r5 << 1;
            r0 = (u32)((s32)r0 >> 1);
            if (cnd_12659c) goto L_12659c;
        }
    L_1265ac:
        t5 = (u32)sub_321E1C(r6, r5);
        t6 = xr.r1;
        cnd_1265ac = (s32)(u32)((s32)(t5 + r5) >> 1) < (s32)r5;
        r1 = t6;
        r0 = t5 + r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r5;
        r5 = (u32)((s32)(t5 + r5) >> 1);
        if (cnd_1265ac) goto L_1265ac;
    }
    t7 = *G<u32>(fr + 8);
    t8 = (((s32)(r11 * r11) <= (s32)r8) ? ((((s32)(r11 * r11) <= (s32)r8) ? (r11 - r7) : r6) << 7) : r5);
    t9 = (((s32)(r11 * r11) > (s32)r8) ? ((u32)((s32)r4 >> 7) - r7) : (((s32)(r11 * r11) <= (s32)r8) ? (r11 - r7) : r6));
    t10 = (u32)sub_321E1C(t7 * (((s32)(r11 * r11) > (s32)r8) ? (r4 - (r7 << 7)) : t8), r4);
    *G<u16>(r10) = t10;
    t12 = (u32)sub_321E1C(r9 * (((s32)(r11 * r11) > (s32)r8) ? (r4 - (r7 << 7)) : t8), r4);
    *G<u16>(*G<u32>(fr + 4)) = t12;
    return (u32)(s32)(s16)t9;
}

// 0x12661c: machine-generated draft
GFUNC(0x12661c, u32, sub_12661C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{};
    float t2{};
    bool cnd_126714{};
    const Frame fr(20, 8);   // 12 bytes of locals, 2 stack arguments
    *G<u32>(fr + 12) = a4;
    *G<u32>(fr + 16) = a5;
    t1 = *G<u32>(fr + 0x10);
    r5 = r2 * r2;
    f1 = 0.0f;
    r6 = (r3 * r3) + (r2 * r2);
    r12 = t1;
    r4 = 0;
    f0 = u2f(((r3 * r3) + (r2 * r2)));
    f2 = (float)(s32)((r3 * r3) + (r2 * r2));
    if ((float)(s32)((r3 * r3) + (r2 * r2)) != 0.0f) {
        r6 = r3 * r3;
        f1 = -36.0f;
        f0 = 36.0f;
        if ((s32)(r3 * r3) < (s32)r5) {
            if ((s32)r2 < (s32)0) {
                f0 = (f1 * (float)(s32)r3) / (float)(s32)r2;
                f3 = (float)(s32)r2;
                f4 = f1 * (float)(s32)r3;
                goto L_1266e0;
            }
            f3 = (float)(s32)r2;
            f1 = f0;
            f4 = f0 * (float)(s32)r3;
            f0 = (f0 * (float)(s32)r3) / (float)(s32)r2;
        } else {
            if ((s32)r3 < (s32)0) {
                f3 = (float)(s32)r3;
                f0 = f1;
                f4 = f1 * (float)(s32)r2;
                f1 = (f1 * (float)(s32)r2) / (float)(s32)r3;
            } else {
                f1 = (f0 * (float)(s32)r2) / (float)(s32)r3;
                f3 = (float)(s32)r3;
                f4 = f0 * (float)(s32)r2;
            }
        }
    L_1266e0:
        t2 = fselect(!(((f1 * f1) + f0 * f0) < 1600.0f), 1600.0f, ((f1 * f1) + f0 * f0));
        f3 = 1600.0f;
        f1 = t2;
        if (!(f2 < t2)) goto L_126714;
    }
    *G<u16>(r0) = r4;
    *G<u16>(r1) = r4;
    return r0;
L_126714:
    cnd_126714 = !(f2 >= (float)(s32)(r12 * r12));
    f0 = (float)(s32)(r12 - 0x28);
    r4 = r12 * r12;
    f6 = u2f((r12 - 0x28));
    f5 = (float)(s32)(r12 * r12);
    f3 = sqrtf(f2) - sqrtf(f1);
    f4 = (float)(s32)r12 - sqrtf(f1);
    r12 = r12 - 0x28;
    f1 = sqrtf(f2);
    f2 = u2f(r2);
    if (!(cnd_126714)) {
        *G<u16>(r0) = ftos((((float)(s32)f2u(f2) * f0) / f1));
        *G<u16>(r1) = ftos((((float)(s32)r3 * f0) / f1));
        return r0;
    }
    *G<u16>(r0) = ftos(((((float)(s32)f2u(f2) * f0) * f3) / (f4 * f1)));
    *G<u16>(r1) = ftos(((((float)(s32)r3 * f0) * f3) / (f4 * f1)));
    return r0;
}

// 0x1267e8: machine-generated draft
GFUNC(0x1267e8, u32, sub_1267E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_126834{};
    t1 = *G<u32>(r0 + 4);
    r2 = r0 + 8;
    r1 = r0 + 4;
    r3 = t1;
    r12 = 0xc;
    r4 = 0xc & ~t1;
    if ((0xc & ~t1) == 0) goto L_1268ac;
    if ((r3 & 4) != 0) {
        t2 = *G<u32>(r0);
        r4 = t2;
        if ((t2 & 8) == 0) goto L_1268ac;
    }
    if ((r3 & 8) != 0) {
        t3 = *G<u32>(r0);
        r4 = t3;
        if ((t3 & 4) == 0) goto L_1268ac;
    }
    r3 = r3 & 0xfffffff7;
L_126834:
    *G<u32>(r1) = r3;
    t4 = *G<u32>(r2);
    cnd_126834 = (r12 & ~t4) == 0;
    r3 = t4;
    r12 = r12 & ~t4;
    if (cnd_126834) goto L_1268b4;
    if ((r3 & 4) != 0) {
        t5 = *G<u32>(r0);
        r12 = t5;
        if ((t5 & 8) == 0) goto L_1268b4;
    }
    if ((r3 & 8) != 0) {
        t6 = *G<u32>(r0);
        r12 = t6;
        if ((t6 & 4) == 0) goto L_1268b4;
    }
    r3 = r3 & 0xfffffff7;
L_126870:
    *G<u32>(r2) = r3;
    t7 = *G<u32>(r0);
    r3 = t7;
    if ((t7 & 4) != 0) {
        *G<u32>(r0) = (r3 & 0xfffffffb) | 8;
        r3 = (r3 & 0xfffffffb) | 8;
    }
    *G<u32>(r1) = *G<u32>(r1) & 0xfffffffb;
    t9 = *G<u32>(r2);
    *G<u32>(r2) = t9 & 0xfffffffb;
    return t9 & 0xfffffffb;
L_1268ac:
    r3 = r3 | 8;
    goto L_126834;
L_1268b4:
    r3 = r3 | 8;
    goto L_126870;
}

// 0x1268bc: machine-generated draft
GFUNC(0x1268bc, u32, sub_1268BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_126978{}, cnd_126990{}, cnd_1269f0{};
    u32 fl_1268e4a{}, fl_1268e4b{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(t1) = 0;
    r12 = 0;
    r3 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 0) = (((s32)r2 > (s32)0x1f) ? 0x1f : r2);
        r2 = (((s32)r2 > (s32)0x1f) ? 0x1f : r2);
    L_1268e4:
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        fl_1268e4a = t2;
        fl_1268e4b = 0;
        r9 = t2;
        r2 = t5;
        r3 = t6;
        r4 = t2;
        r5 = t3;
        r14 = t4;
        r11 = t5;
        r10 = t6;
        if ((s32)t2 <= (s32)0) {
            if (fl_1268e4a != fl_1268e4b) goto L_126a28;
            r2 = (r5 ^ r11) | (r14 ^ r10);
            r3 = r14 ^ r10;
            if (((r5 ^ r11) | (r14 ^ r10)) == 0) {
                r4 = (((s32)r14 >= (s32)0) ? 0x1f : r4);
                if ((s32)r14 < (s32)0) goto L_126a28;
            }
        }
        t7 = *G<u32>(fr + 0x38);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = t9;
        t11 = r14;
        t12 = ((t8 >= r5) ? 0 : 1);
        r3 = t9;
        r2 = t8;
        r12 = (t10 - t11) - t12;
        if (!(((s64)(s32)t10 - (s32)t11 - t12) < 0)) {
            t14 = *G<u32>(*G<u32>(fr + 0x3c));
            r2 = t14;
            r8 = r4 - t14;
        } else {
            r8 = (((s32)r10 < (s32)0) ? (r4 + 1) : r8);
            if ((s32)r10 >= (s32)0) {
                t15 = r3;
                t16 = r10;
                t17 = ((r2 >= r11) ? 0 : 1);
                if ((((s64)(s32)t15 - (s32)t16 - t17) < 0)) { t18 = *G<u32>(fr + 0); }
                r2 = (t15 - t16) - t17;
                r8 = ((((s64)(s32)t15 - (s32)t16 - t17) < 0) ? t18 : r8);
                if (!(((s64)(s32)t15 - (s32)t16 - t17) < 0)) {
                    t20 = *G<u32>(*G<u32>(fr + 0x3c));
                    r2 = r4 - t20;
                    r8 = (r4 - t20) + 0x20;
                }
            }
        }
        t21 = *G<u32>(fr + 0);
        cnd_126978 = (s32)(((s32)r8 > (s32)t21) ? t21 : r8) <= (s32)0;
        r2 = t21;
        r12 = 0;
        r8 = (((s32)r8 > (s32)t21) ? t21 : r8);
        if (!(cnd_126978)) {
        L_126990:
            t22 = (((r4 - r12) + 0x20) + ((u32)((s32)((r4 - r12) + 0x20) >> 0x1f) >> 0x1b)) & 0xffffffe0;
            t23 = (((r4 - r12) + 0x20) - t22) + ((((r4 - r12) + 0x20) - t22) << 1);
            t24 = *G<u16>((r0 + (t23 << 1)) + 0x20);
            *G<u16>(r1 + ((r12 + (r12 << 1)) << 1)) = t24;
            *G<u16>((r1 + ((r12 + (r12 << 1)) << 1)) + 2) = *G<u16>((r0 + (t23 << 1)) + 0x22);
            t26 = *G<u16>((r0 + (t23 << 1)) + 0x24);
            *G<u16>((r1 + ((r12 + (r12 << 1)) << 1)) + 4) = t26;
            cnd_126990 = (s32)r8 > (s32)(r12 + 1);
            r2 = t26;
            r3 = r0 + (t23 << 1);
            r6 = r1 + ((r12 + (r12 << 1)) << 1);
            r7 = t24;
            r12 = r12 + 1;
            if (cnd_126990) goto L_126990;
        }
        t27 = *G<u32>(r0 + 0x10);
        t28 = *G<u32>(r0);
        t29 = *G<u32>(r0 + 4);
        t30 = *G<u32>(r0 + 8);
        t31 = *G<u32>(r0 + 0xc);
        r12 = t27;
        r2 = t28;
        r3 = t29;
        r6 = t30;
        r7 = t31;
        if (t27 != r9) goto L_1268e4;
        cnd_1269f0 = ((r2 ^ r5) | (r3 ^ r14)) != 0;
        r2 = (r2 ^ r5) | (r3 ^ r14);
        r3 = r3 ^ r14;
        if (cnd_1269f0) goto L_1268e4;
        r2 = (r6 ^ r11) | (r7 ^ r10);
        r3 = r7 ^ r10;
        if (((r6 ^ r11) | (r7 ^ r10)) != 0) goto L_1268e4;
        t32 = *G<u32>(fr + 0x10);
        t33 = *G<u32>(fr + 0x38);
        *G<u32>(t32) = r8;
        *G<u32>(t33) = r5;
        *G<u32>(t33 + 4) = r14;
        t34 = *G<u32>(fr + 0x3c);
        *G<u32>(t34) = r4;
        r1 = t32;
        r0 = t34;
    }
L_126a28:
    return r0;
}

// 0x126a30: machine-generated draft
GFUNC(0x126a30, u32, sub_126A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_126aec{}, cnd_126b04{}, cnd_126b64{};
    u32 fl_126a58a{}, fl_126a58b{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(t1) = 0;
    r12 = 0;
    r3 = t1;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 0) = (((s32)r2 > (s32)7) ? 7 : r2);
        r2 = (((s32)r2 > (s32)7) ? 7 : r2);
    L_126a58:
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        fl_126a58a = t2;
        fl_126a58b = 0;
        r9 = t2;
        r2 = t5;
        r3 = t6;
        r4 = t2;
        r5 = t3;
        r14 = t4;
        r11 = t5;
        r10 = t6;
        if ((s32)t2 <= (s32)0) {
            if (fl_126a58a != fl_126a58b) goto L_126b9c;
            r2 = (r5 ^ r11) | (r14 ^ r10);
            r3 = r14 ^ r10;
            if (((r5 ^ r11) | (r14 ^ r10)) == 0) {
                r4 = (((s32)r14 >= (s32)0) ? 7 : r4);
                if ((s32)r14 < (s32)0) goto L_126b9c;
            }
        }
        t7 = *G<u32>(fr + 0x38);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t7 + 4);
        t10 = t9;
        t11 = r14;
        t12 = ((t8 >= r5) ? 0 : 1);
        r3 = t9;
        r2 = t8;
        r12 = (t10 - t11) - t12;
        if (!(((s64)(s32)t10 - (s32)t11 - t12) < 0)) {
            t14 = *G<u32>(*G<u32>(fr + 0x3c));
            r2 = t14;
            r8 = r4 - t14;
        } else {
            r8 = (((s32)r10 < (s32)0) ? (r4 + 1) : r8);
            if ((s32)r10 >= (s32)0) {
                t15 = r3;
                t16 = r10;
                t17 = ((r2 >= r11) ? 0 : 1);
                if ((((s64)(s32)t15 - (s32)t16 - t17) < 0)) { t18 = *G<u32>(fr + 0); }
                r2 = (t15 - t16) - t17;
                r8 = ((((s64)(s32)t15 - (s32)t16 - t17) < 0) ? t18 : r8);
                if (!(((s64)(s32)t15 - (s32)t16 - t17) < 0)) {
                    t20 = *G<u32>(*G<u32>(fr + 0x3c));
                    r2 = r4 - t20;
                    r8 = (r4 - t20) + 8;
                }
            }
        }
        t21 = *G<u32>(fr + 0);
        cnd_126aec = (s32)(((s32)r8 > (s32)t21) ? t21 : r8) <= (s32)0;
        r2 = t21;
        r12 = 0;
        r8 = (((s32)r8 > (s32)t21) ? t21 : r8);
        if (!(cnd_126aec)) {
        L_126b04:
            t22 = (((r4 - r12) + 8) + ((u32)((s32)((r4 - r12) + 8) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t23 = (((r4 - r12) + 8) - t22) + ((((r4 - r12) + 8) - t22) << 1);
            t24 = *G<u16>((r0 + (t23 << 1)) + 0x20);
            *G<u16>(r1 + ((r12 + (r12 << 1)) << 1)) = t24;
            *G<u16>((r1 + ((r12 + (r12 << 1)) << 1)) + 2) = *G<u16>((r0 + (t23 << 1)) + 0x22);
            t26 = *G<u16>((r0 + (t23 << 1)) + 0x24);
            *G<u16>((r1 + ((r12 + (r12 << 1)) << 1)) + 4) = t26;
            cnd_126b04 = (s32)r8 > (s32)(r12 + 1);
            r2 = t26;
            r3 = r0 + (t23 << 1);
            r6 = r1 + ((r12 + (r12 << 1)) << 1);
            r7 = t24;
            r12 = r12 + 1;
            if (cnd_126b04) goto L_126b04;
        }
        t27 = *G<u32>(r0 + 0x10);
        t28 = *G<u32>(r0);
        t29 = *G<u32>(r0 + 4);
        t30 = *G<u32>(r0 + 8);
        t31 = *G<u32>(r0 + 0xc);
        r12 = t27;
        r2 = t28;
        r3 = t29;
        r6 = t30;
        r7 = t31;
        if (t27 != r9) goto L_126a58;
        cnd_126b64 = ((r2 ^ r5) | (r3 ^ r14)) != 0;
        r2 = (r2 ^ r5) | (r3 ^ r14);
        r3 = r3 ^ r14;
        if (cnd_126b64) goto L_126a58;
        r2 = (r6 ^ r11) | (r7 ^ r10);
        r3 = r7 ^ r10;
        if (((r6 ^ r11) | (r7 ^ r10)) != 0) goto L_126a58;
        t32 = *G<u32>(fr + 0x10);
        t33 = *G<u32>(fr + 0x38);
        *G<u32>(t32) = r8;
        *G<u32>(t33) = r5;
        *G<u32>(t33 + 4) = r14;
        t34 = *G<u32>(fr + 0x3c);
        *G<u32>(t34) = r4;
        r1 = t32;
        r0 = t34;
    }
L_126b9c:
    return r0;
}

// 0x126ba4: machine-generated draft
GFUNC(0x126ba4, u32, sub_126BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    return r0;
}

// 0x126bbc: machine-generated draft
// not decompiled yet: sub_31BB64
GFUNC(0x126bbc, u32, sub_126BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_126ce4{}, cnd_126d74{};
    t1 = *G<u32>(r1 + 0xc);
    if (t1 != 0) return r0;
    r2 = t1;
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(t2 + 0x20);
    r4 = 0;
    r2 = t2;
    r3 = t3;
    r6 = t4;
    if ((s32)t4 <= (s32)0) goto L_126d70;
    r5 = *G<u32>(r2 + 0x24);
    r10 = 0;
L_126bec:
    t6 = ((r5 == 0) ? r10 : ((r5 != 0) ? ((r2 + 0x24) + r5) : (r2 + 0x24)));
    t7 = *G<u32>(t6 + (r4 << 2));
    t8 = ((t7 == 0) ? r10 : ((t7 != 0) ? ((t6 + (r4 << 2)) + t7) : (t6 + (r4 << 2))));
    r12 = t8;
    r7 = t7;
    if (r3 != t8) goto L_126d74;
    t9 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r6 = r1;
    r11 = 1;
    r0 = t9;
    if (t9 != 0) {
        if (r0 == r1) goto L_126d70;
        t10 = (u32)sub_31BB64(r0, r1);
        r0 = t10;
        r14 = 0;
        if (t10 != 0) goto L_126d70;
    }
    t11 = *G<u32>(r6 + 0xc);
    r0 = t11;
    r9 = r4 + 0x10;
    if (t11 == 0) {
        t12 = *G<u32>(r9 + 8);
        t13 = *G<u32>(r9 + 0xc);
        t14 = *G<u32>(r9 + 0x10);
        r1 = t14 & 0x3fffffff;
        r3 = t13 - t12;
        r2 = t14;
        r4 = r9 + 4;
        r0 = 1;
        if ((s32)(t14 & 0x3fffffff) <= (s32)(u32)((s32)(t13 - t12) >> 2)) {
            t15 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
            r5 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r5));
            r1 = r2 & 0x3fffffff;
            if (t15 == 0) {
                t16 = *G<u32>(r4);
                r0 = t16;
                if (t16 != 0) {
                    r0 = r2 & 0xc0000000;
                    if ((r2 & 0xc0000000) == 0x40000000) goto L_126cb0;
                }
                r0 = r10;
                goto L_126d64;
            L_126cb0:
                t20 = vcall(*G<u32>(r4), 2, r5 << 2, 0x20);
                t21 = *G<u32>(r4 + 4);
                t22 = *G<u32>(r4 + 8);
                r0 = t21;
                r1 = t20;
                r2 = t22;
                r3 = 0;
                r14 = 0;
                r7 = t20;
                r8 = 0;
                if (t21 != t22) {
                L_126ce4:
                    if (r1 != 0) { t23 = *G<u32>(r0); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t23 : r12); }
                    cnd_126ce4 = (r0 + 4) != r2;
                    r12 = ((r1 != 0) ? t23 : r12);
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_126ce4) goto L_126ce4;
                    t24 = *G<u32>(r4 + 8);
                    t25 = *G<u32>(r4 + 4);
                    r0 = t24 - t25;
                    r1 = t25;
                    r8 = (u32)((s32)(t24 - t25) >> 2);
                }
                t26 = *G<u32>(r4 + 4);
                r1 = t26;
                if (t26 != 0) {
                    t27 = *G<u32>(r4);
                    t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                    r0 = t30;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 8) = r7 + (r8 << 2);
                *G<u32>(r4 + 4) = r7;
                *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xc0000000) | r5;
                r0 = r11;
            }
        }
        t32 = *G<u32>(r4 + 8);
        if (t32 != 0) { *G<u32>(t32) = r6; }
        t33 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = t33 + 4;
        r1 = t33 + 4;
    L_126d64:
        if (r0 != 0) { t34 = *G<u32>(r9); }
        if (r0 != 0) { *G<u32>(r6 + 0xc) = ((r0 != 0) ? t34 : r0); }
        r0 = ((r0 != 0) ? t34 : r0);
    }
L_126d70:
    return r0;
L_126d74:
    cnd_126d74 = (s32)r6 > (s32)(r4 + 1);
    r4 = r4 + 1;
    if (cnd_126d74) goto L_126bec;
    return r0;
}

// 0x126d84: machine-generated draft
// not decompiled yet: sub_321408, sub_3216CC, sub_3218EC
GFUNC(0x126d84, u32, sub_126D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t12{};
    bool cnd_126db4{};
    t3 = vcallx(r0, 2, 0x100, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r6 = 0x100;
    r7 = r0;
    r9 = r1;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r1 = 0;
    r0 = t3;
L_126db4:
    *G<u8>(r0) = r5;
    cnd_126db4 = r6 != 1;
    r6 = r6 - 1;
    r0 = r0 + 1;
    if (cnd_126db4) goto L_126db4;
    *G<u32>(r4 + 8) = 0x7010000;
    *G<u32>(r4 + 4) = 0x4e465443;
    *G<u32>(r4) = 0x40000222;
    *G<u32>(r4 + 0x10) = r5;
    *G<u32>(r4 + 0x14) = r5;
    r0 = 0x7010000;
    r1 = 0x4e465443;
    r2 = 0x40000222;
    r8 = r7;
    r6 = r4 + 0xc;
    r7 = 0x100;
    if (r9 == 0) goto L_126e90;
    t4 = (u32)sub_3218EC(r9, 0, r2);
    t7 = vcall(r8, 2, ((t4 < 0x100) ? t4 : r7) + 1, 4);
    t8 = (u32)sub_3216CC(t7, r9, ((t4 < 0x100) ? t4 : r7), 0);
    t9 = xr.r1;
    *G<u8>(t7 + ((t4 < 0x100) ? t4 : r7)) = r5;
    if (t7 != 0) { *G<u32>(r6) = ((t7 != 0) ? (t7 - r6) : t8); }
    r0 = ((t7 != 0) ? (t7 - r6) : t8);
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t4 < 0x100) ? t4 : r7);
    r8 = t7;
    if (t7 == 0) goto L_126e90;
L_126e40:
    *G<u32>(r4 + 0x20) = r5;
    *G<u32>(r4 + 0x24) = r5;
    *G<u32>(r4 + 0x28) = r5;
    *G<u32>(r4 + 0x2c) = r5;
    *G<float>(r4 + 0x30) = 1.0f;
    *G<float>(r4 + 0x34) = 1.0f;
    *G<float>(r4 + 0x38) = 1.0f;
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x40) = 0.0f;
    *G<float>(r4 + 0x44) = 0.0f;
    *G<float>(r4 + 0x48) = 0.0f;
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x50) = 0.0f;
    t10 = *G<u32>(0x5b1e6c);
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t10;
    if ((t10 & 1) != 0) goto L_126ee8;
    goto L_126e98;
L_126e90:
    *G<u32>(r6) = r5;
    goto L_126e40;
L_126e98:
    t11 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
    t12 = xr.s0;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t12;
    if (t11 != 0) {
        *G<float>(0x60ae8c) = f17;
        *G<float>(0x60ae90) = f16;
        *G<float>(0x60ae94) = f16;
        *G<float>(0x60ae98) = f16;
        *G<float>(0x60ae9c) = f16;
        *G<float>(0x60aea0) = f17;
        *G<float>(0x60aea4) = f16;
        *G<float>(0x60aea8) = f16;
        *G<float>(0x60aeac) = f16;
        *G<float>(0x60aeb0) = f16;
        *G<float>(0x60aeb4) = f17;
        *G<float>(0x60aeb8) = f16;
        r0 = 0x5b1e6c;
        r1 = 0x60aeb0;
    }
L_126ee8:
    t13 = *G<u32>(0x60ae8c);
    t14 = *G<u32>(0x60ae90);
    t15 = *G<u32>(0x60ae94);
    t16 = *G<u32>(0x60ae98);
    t17 = *G<u32>(0x60ae9c);
    t18 = *G<u32>(0x60aea0);
    t19 = *G<u32>(0x60aea4);
    t20 = *G<u32>(0x60aea8);
    *G<u32>(r4 + 0x84) = t13;
    *G<u32>(r4 + 0x88) = t14;
    *G<u32>(r4 + 0x8c) = t15;
    *G<u32>(r4 + 0x90) = t16;
    *G<u32>(r4 + 0x94) = t17;
    *G<u32>(r4 + 0x98) = t18;
    *G<u32>(r4 + 0x9c) = t19;
    *G<u32>(r4 + 0xa0) = t20;
    t21 = *G<u32>(0x60aeb8);
    t22 = *G<u32>(0x60aeac);
    t23 = *G<u32>(0x60aeb0);
    t24 = *G<u32>(0x60aeb4);
    *G<u32>(r4 + 0xb0) = t21;
    *G<u32>(r4 + 0xa4) = t22;
    *G<u32>(r4 + 0xa8) = t23;
    *G<u32>(r4 + 0xac) = t24;
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x18) | 1;
    return r4;
}

// 0x126f44: machine-generated draft
GFUNC(0x126f44, u32, sub_126F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t153{}, t154{}, t155{}, t156{}, t157{}, t159{}, t16{}, t160{}, t161{}, t164{}, t165{}, t166{}, t167{}, t168{}, t17{}, t177{}, t178{}, t179{}, t180{}, t181{}, t183{}, t184{}, t185{}, t188{}, t189{}, t190{}, t191{}, t192{}, t2{}, t20{}, t201{}, t202{}, t203{}, t204{}, t205{}, t207{}, t208{}, t209{}, t21{}, t212{}, t213{}, t214{}, t215{}, t216{}, t22{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t231{}, t232{}, t233{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t249{}, t250{}, t251{}, t252{}, t253{}, t255{}, t256{}, t257{}, t260{}, t261{}, t262{}, t263{}, t264{}, t273{}, t274{}, t275{}, t276{}, t277{}, t279{}, t280{}, t281{}, t284{}, t285{}, t286{}, t287{}, t288{}, t297{}, t298{}, t299{}, t3{}, t300{}, t301{}, t303{}, t304{}, t305{}, t308{}, t309{}, t310{}, t311{}, t312{}, t321{}, t322{}, t323{}, t324{}, t325{}, t327{}, t328{}, t329{}, t33{}, t332{}, t333{}, t334{}, t335{}, t336{}, t34{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t351{}, t352{}, t353{}, t356{}, t357{}, t358{}, t359{}, t36{}, t360{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t375{}, t376{}, t379{}, t39{}, t392{}, t397{}, t4{}, t40{}, t402{}, t408{}, t41{}, t414{}, t418{}, t422{}, t426{}, t427{}, t428{}, t430{}, t433{}, t437{}, t44{}, t443{}, t45{}, t46{}, t460{}, t464{}, t465{}, t466{}, t469{}, t47{}, t470{}, t471{}, t472{}, t475{}, t476{}, t477{}, t478{}, t479{}, t48{}, t480{}, t482{}, t483{}, t484{}, t485{}, t486{}, t487{}, t489{}, t490{}, t491{}, t492{}, t493{}, t494{}, t496{}, t497{}, t498{}, t499{}, t5{}, t500{}, t501{}, t503{}, t504{}, t505{}, t506{}, t507{}, t508{}, t510{}, t511{}, t512{}, t513{}, t514{}, t515{}, t517{}, t518{}, t519{}, t520{}, t521{}, t522{}, t523{}, t524{}, t525{}, t527{}, t528{}, t529{}, t530{}, t531{}, t532{}, t533{}, t534{}, t535{}, t536{}, t538{}, t539{}, t540{}, t541{}, t542{}, t543{}, t544{}, t545{}, t546{}, t547{}, t549{}, t550{}, t551{}, t552{}, t553{}, t554{}, t555{}, t556{}, t557{}, t558{}, t560{}, t561{}, t562{}, t563{}, t564{}, t565{}, t566{}, t567{}, t568{}, t57{}, t571{}, t572{}, t573{}, t574{}, t575{}, t576{}, t577{}, t578{}, t58{}, t581{}, t582{}, t583{}, t584{}, t585{}, t586{}, t587{}, t59{}, t590{}, t592{}, t593{}, t594{}, t595{}, t598{}, t6{}, t60{}, t600{}, t601{}, t602{}, t603{}, t606{}, t608{}, t609{}, t61{}, t610{}, t611{}, t614{}, t616{}, t617{}, t618{}, t619{}, t622{}, t624{}, t625{}, t626{}, t627{}, t63{}, t630{}, t632{}, t633{}, t634{}, t635{}, t638{}, t64{}, t640{}, t641{}, t642{}, t643{}, t646{}, t648{}, t649{}, t65{}, t650{}, t651{}, t654{}, t656{}, t657{}, t658{}, t659{}, t662{}, t664{}, t665{}, t666{}, t667{}, t670{}, t672{}, t673{}, t674{}, t675{}, t678{}, t68{}, t680{}, t681{}, t682{}, t683{}, t686{}, t688{}, t689{}, t69{}, t690{}, t691{}, t694{}, t696{}, t697{}, t698{}, t699{}, t7{}, t70{}, t702{}, t71{}, t72{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t95{}, t96{};
    float t100{}, t121{}, t122{}, t123{}, t124{}, t145{}, t146{}, t147{}, t148{}, t169{}, t170{}, t171{}, t172{}, t193{}, t194{}, t195{}, t196{}, t217{}, t218{}, t219{}, t220{}, t241{}, t242{}, t243{}, t244{}, t25{}, t26{}, t265{}, t266{}, t267{}, t268{}, t27{}, t28{}, t289{}, t290{}, t291{}, t292{}, t313{}, t314{}, t315{}, t316{}, t337{}, t338{}, t339{}, t340{}, t361{}, t362{}, t363{}, t364{}, t381{}, t382{}, t383{}, t385{}, t386{}, t387{}, t404{}, t405{}, t406{}, t407{}, t409{}, t410{}, t411{}, t412{}, t413{}, t415{}, t416{}, t417{}, t419{}, t420{}, t421{}, t423{}, t424{}, t425{}, t429{}, t431{}, t432{}, t434{}, t435{}, t436{}, t438{}, t49{}, t50{}, t51{}, t52{}, t73{}, t74{}, t75{}, t76{}, t97{}, t98{}, t99{};
    const Frame fr(808);   // 808 bytes of locals
    *G<u32>(fr + 0xe0) = r1;
    t1 = *G<u32>(fr + 0xec);
    *G<u32>(fr + 0xe4) = 0;
    *G<u32>(fr + 0xe8) = 0;
    *G<u32>(fr + 0xec) = t1 & 0xc0000000;
    *G<u32>(fr + 0xf4) = 0;
    *G<u32>(fr + 0xf8) = 0;
    *G<u32>(fr + 0xec) = ((t1 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0xf0) = r1;
    t2 = *G<u32>(fr + 0xfc);
    *G<u32>(fr + 0x104) = 0;
    *G<u32>(fr + 0x108) = 0;
    *G<u32>(fr + 0xfc) = t2 & 0xc0000000;
    *G<u32>(fr + 0xfc) = ((t2 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x100) = r1;
    t3 = *G<u32>(fr + 0x10c);
    *G<u32>(fr + 0x114) = 0;
    *G<u32>(fr + 0x118) = 0;
    *G<u32>(fr + 0x10c) = t3 & 0xc0000000;
    *G<u32>(fr + 0x10c) = ((t3 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x110) = r1;
    t4 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x124) = 0;
    *G<u32>(fr + 0x128) = 0;
    *G<u32>(fr + 0x11c) = t4 & 0xc0000000;
    *G<u32>(fr + 0x11c) = ((t4 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x120) = r1;
    t5 = *G<u32>(fr + 0x12c);
    *G<u32>(fr + 0x134) = 0;
    *G<u32>(fr + 0x138) = 0;
    *G<u32>(fr + 0x12c) = t5 & 0xc0000000;
    *G<u32>(fr + 0x12c) = ((t5 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x130) = r1;
    t6 = *G<u32>(fr + 0x13c);
    *G<u32>(fr + 0x2b4) = 0;
    *G<u32>(fr + 0x2b0) = r1;
    *G<u32>(fr + 0x13c) = ((t6 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t7 = *G<u32>(fr + 0x2bc);
    *G<u32>(fr + 0x2b8) = 0;
    *G<u32>(fr + 0x144) = 0;
    *G<u32>(fr + 0x2bc) = ((t7 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t8 = *G<u32>(fr + 0x14c);
    *G<u32>(fr + 0x140) = r1;
    *G<u32>(fr + 0x148) = 0;
    *G<u32>(fr + 0x14c) = t8 & 0xc0000000;
    *G<u32>(fr + 0x154) = 0;
    *G<u32>(fr + 0x158) = 0;
    *G<u32>(fr + 0x14c) = ((t8 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x150) = r1;
    t9 = *G<u32>(fr + 0x15c);
    *G<u32>(fr + 0x164) = 0;
    *G<u32>(fr + 0x160) = r1;
    *G<u32>(fr + 0x15c) = ((t9 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t10 = *G<u32>(fr + 0x16c);
    *G<u32>(fr + 0x168) = 0;
    *G<u32>(fr + 0x174) = 0;
    *G<u32>(fr + 0x16c) = t10 & 0xc0000000;
    *G<u32>(fr + 0x178) = 0;
    *G<u32>(fr + 0x16c) = ((t10 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x170) = r1;
    t11 = *G<u32>(fr + 0x17c);
    *G<u32>(fr + 0x184) = 0;
    *G<u32>(fr + 0x188) = 0;
    *G<u32>(fr + 0x17c) = t11 & 0xc0000000;
    *G<u32>(fr + 0x17c) = ((t11 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x180) = r1;
    t12 = *G<u32>(fr + 0x18c);
    *G<u32>(fr + 0x2a4) = 0;
    *G<u32>(fr + 0x2a0) = r1;
    *G<u32>(fr + 0x18c) = ((t12 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t13 = *G<u32>(fr + 0x2ac);
    *G<u32>(fr + 0x194) = 0;
    *G<u32>(fr + 0x2a8) = 0;
    *G<u32>(fr + 0x2ac) = ((t13 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t14 = *G<u32>(fr + 0x19c);
    *G<u32>(fr + 0x190) = r1;
    *G<u32>(fr + 0x198) = 0;
    *G<u32>(fr + 0x19c) = t14 & 0xc0000000;
    *G<u32>(fr + 0x1a4) = 0;
    *G<u32>(fr + 0x1a8) = 0;
    *G<u32>(fr + 0x19c) = ((t14 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x1a0) = r1;
    *G<u32>(fr + 0x1ac) = ((*G<u32>(fr + 0x1ac) & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t16 = *G<u8>(r0);
    r4 = r1;
    r5 = r0;
    r2 = fr + 0x17c;
    r0 = t16;
    r1 = ((t14 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    if (t16 != 0) {
        *G<u32>(fr + 0x14) = fr + 0xe0;
        t17 = *G<u32>(r5 + 4);
        *G<u32>(fr + 0) = t17;
        *G<u32>(fr + 4) = fr + 0x58;
        *G<u32>(fr + 0x58) = r4;
        r1 = t17;
        r0 = fr + 0x58;
        r12 = r4;
        if (t17 != 0) {
            t20 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0x5c) = t20;
            r2 = 0;
            r1 = 0;
            r0 = t20;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x5c) = 0;
            r2 = 0;
            r0 = 0;
        }
        t21 = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0x60) = r0;
        t22 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x64) = ((t21 & 0xc0000000) | t22) & 0x3fffffff;
        t23 = *G<u32>(fr + 4);
        t24 = *G<u32>(fr + 0x14);
        r2 = ((t21 & 0xc0000000) | t22) & 0x3fffffff;
        r0 = t23;
        r1 = t24;
        if (t24 != t23) {
            t25 = *G<float>(fr + 0xe4);
            t26 = *G<float>(fr + 0x5c);
            t27 = *G<float>(fr + 0x60);
            t28 = *G<float>(fr + 0x58);
            *G<float>(fr + 0x5c) = t25;
            *G<u32>(fr + 0x60) = *G<u32>(fr + 0xe8);
            *G<u32>(fr + 0x64) = *G<u32>(fr + 0xec);
            *G<u32>(fr + 0x58) = *G<u32>(fr + 0xe0);
            *G<float>(fr + 0xe0) = t28;
            *G<float>(fr + 0xe4) = t26;
            *G<float>(fr + 0xe8) = t27;
            *G<float>(fr + 0xec) = u2f(r2);
            f4 = t25;
            f1 = t26;
            f2 = t27;
            f0 = t28;
            r0 = fr + 0xe0;
            f3 = u2f(r2);
        }
        *G<u32>(fr + 0x60) = *G<u32>(fr + 0x5c);
        t33 = *G<u32>(fr + 0x58);
        if (t33 != 0) { t34 = *G<u32>(fr + 0x5c); }
        r0 = ((t33 != 0) ? t34 : t33);
        if (!((t33 == 0) || (((t33 != 0) ? t34 : t33) == 0))) {
            t35 = *G<u32>(fr + 0x58);
            t36 = *G<u32>(fr + 0x58);
            t37 = *G<u32>(fr + 0x5c);
            t39 = *G<u32>(*G<u32>(t35) + 0xc);
            t40 = fcallx(t39, t36, t37, t39, t36, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t40;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0xf0;
        t41 = *G<u32>(r5 + 8);
        *G<u32>(fr + 4) = fr + 0xb8;
        *G<u32>(fr + 0) = t41;
        *G<u32>(fr + 0xb8) = r4;
        r1 = t41;
        r0 = fr + 0xb8;
        r12 = r4;
        if (t41 != 0) {
            t44 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0xbc) = t44;
            r2 = 0;
            r1 = 0;
            r0 = t44;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0xbc) = 0;
            r2 = 0;
            r0 = 0;
        }
        t45 = *G<u32>(fr + 0xc4);
        *G<u32>(fr + 0xc0) = r0;
        t46 = *G<u32>(fr + 0);
        t47 = *G<u32>(fr + 0x14);
        t48 = *G<u32>(fr + 4);
        *G<u32>(fr + 0xc4) = ((t45 & 0xc0000000) | t46) & 0x3fffffff;
        r2 = ((t45 & 0xc0000000) | t46) & 0x3fffffff;
        r0 = t48;
        r1 = t47;
        if (t47 != t48) {
            t49 = *G<float>(fr + 0xf4);
            t50 = *G<float>(fr + 0xb8);
            t51 = *G<float>(fr + 0xbc);
            t52 = *G<float>(fr + 0xc0);
            *G<float>(fr + 0xbc) = t49;
            *G<u32>(fr + 0xc0) = *G<u32>(fr + 0xf8);
            *G<u32>(fr + 0xc4) = *G<u32>(fr + 0xfc);
            *G<u32>(fr + 0xb8) = *G<u32>(fr + 0xf0);
            *G<float>(fr + 0xf0) = t50;
            *G<float>(fr + 0xf4) = t51;
            *G<float>(fr + 0xf8) = t52;
            *G<float>(fr + 0xfc) = u2f(r2);
            r0 = fr + 0xf4;
            f4 = t49;
            f3 = t50;
            f2 = u2f(r2);
            f0 = t51;
            f1 = t52;
        }
        *G<u32>(fr + 0xc0) = *G<u32>(fr + 0xbc);
        t57 = *G<u32>(fr + 0xb8);
        if (t57 != 0) { t58 = *G<u32>(fr + 0xbc); }
        r0 = ((t57 != 0) ? t58 : t57);
        if (!((t57 == 0) || (((t57 != 0) ? t58 : t57) == 0))) {
            t59 = *G<u32>(fr + 0xb8);
            t60 = *G<u32>(fr + 0xb8);
            t61 = *G<u32>(fr + 0xbc);
            t63 = *G<u32>(*G<u32>(t59) + 0xc);
            t64 = fcallx(t63, t60, t61, t63, t60, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t64;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x100;
        t65 = *G<u32>(r5 + 0xc);
        *G<u32>(fr + 0) = t65;
        *G<u32>(fr + 4) = fr + 0x200;
        *G<u32>(fr + 0x200) = r4;
        r1 = t65;
        r0 = fr + 0x200;
        r12 = r4;
        if (t65 != 0) {
            t68 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0x204) = t68;
            r2 = 0;
            r1 = 0;
            r0 = t68;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x204) = 0;
            r2 = 0;
            r0 = 0;
        }
        t69 = *G<u32>(fr + 0x20c);
        *G<u32>(fr + 0x208) = r0;
        t70 = *G<u32>(fr + 0);
        t71 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x20c) = ((t69 & 0xc0000000) | t70) & 0x3fffffff;
        t72 = *G<u32>(fr + 4);
        r2 = ((t69 & 0xc0000000) | t70) & 0x3fffffff;
        r0 = t72;
        r1 = t71;
        if (t71 != t72) {
            t73 = *G<float>(fr + 0x104);
            t74 = *G<float>(fr + 0x200);
            t75 = *G<float>(fr + 0x204);
            t76 = *G<float>(fr + 0x208);
            *G<float>(fr + 0x204) = t73;
            *G<u32>(fr + 0x208) = *G<u32>(fr + 0x108);
            *G<u32>(fr + 0x20c) = *G<u32>(fr + 0x10c);
            *G<u32>(fr + 0x200) = *G<u32>(fr + 0x100);
            *G<float>(fr + 0x100) = t74;
            *G<float>(fr + 0x104) = t75;
            *G<float>(fr + 0x108) = t76;
            *G<float>(fr + 0x10c) = u2f(r2);
            r0 = fr + 0x104;
            f4 = t73;
            f3 = t74;
            f2 = u2f(r2);
            f0 = t75;
            f1 = t76;
        }
        *G<u32>(fr + 0x208) = *G<u32>(fr + 0x204);
        t81 = *G<u32>(fr + 0x200);
        if (t81 != 0) { t82 = *G<u32>(fr + 0x204); }
        r0 = ((t81 != 0) ? t82 : t81);
        if (!((t81 == 0) || (((t81 != 0) ? t82 : t81) == 0))) {
            t83 = *G<u32>(fr + 0x200);
            t84 = *G<u32>(fr + 0x200);
            t85 = *G<u32>(fr + 0x204);
            t87 = *G<u32>(*G<u32>(t83) + 0xc);
            t88 = fcallx(t87, t84, t85, t87, t84, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t88;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x110;
        t89 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0) = t89;
        *G<u32>(fr + 4) = fr + 0x210;
        *G<u32>(fr + 0x210) = r4;
        r1 = t89;
        r0 = fr + 0x210;
        r12 = r4;
        if (t89 != 0) {
            t92 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0x214) = t92;
            r2 = 0;
            r1 = 0;
            r0 = t92;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x214) = 0;
            r2 = 0;
            r0 = 0;
        }
        t93 = *G<u32>(fr + 0x21c);
        *G<u32>(fr + 0x218) = r0;
        t94 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x21c) = ((t93 & 0xc0000000) | t94) & 0x3fffffff;
        t95 = *G<u32>(fr + 4);
        t96 = *G<u32>(fr + 0x14);
        r2 = ((t93 & 0xc0000000) | t94) & 0x3fffffff;
        r0 = t95;
        r1 = t96;
        if (t96 != t95) {
            t97 = *G<float>(fr + 0x114);
            t98 = *G<float>(fr + 0x214);
            t99 = *G<float>(fr + 0x218);
            t100 = *G<float>(fr + 0x210);
            *G<float>(fr + 0x214) = t97;
            *G<u32>(fr + 0x218) = *G<u32>(fr + 0x118);
            *G<u32>(fr + 0x21c) = *G<u32>(fr + 0x11c);
            *G<u32>(fr + 0x210) = *G<u32>(fr + 0x110);
            *G<float>(fr + 0x110) = t100;
            *G<float>(fr + 0x114) = t98;
            *G<float>(fr + 0x118) = t99;
            *G<float>(fr + 0x11c) = u2f(r2);
            f4 = t97;
            f1 = t98;
            f2 = t99;
            f0 = t100;
            r0 = fr + 0x110;
            f3 = u2f(r2);
        }
        *G<u32>(fr + 0x218) = *G<u32>(fr + 0x214);
        t105 = *G<u32>(fr + 0x210);
        if (t105 != 0) { t106 = *G<u32>(fr + 0x214); }
        r0 = ((t105 != 0) ? t106 : t105);
        if (!((t105 == 0) || (((t105 != 0) ? t106 : t105) == 0))) {
            t107 = *G<u32>(fr + 0x210);
            t108 = *G<u32>(fr + 0x210);
            t109 = *G<u32>(fr + 0x214);
            t111 = *G<u32>(*G<u32>(t107) + 0xc);
            t112 = fcallx(t111, t108, t109, t111, t108, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t112;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x120;
        t113 = *G<u32>(r5 + 0x18);
        *G<u32>(fr + 0xc) = t113;
        *G<u32>(fr + 0x10) = fr + 0x48;
        *G<u32>(fr + 0x48) = r4;
        r1 = t113;
        r0 = fr + 0x48;
        r12 = r4;
        if (t113 != 0) {
            t116 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0x4c) = t116;
            r2 = 0;
            r1 = 0;
            r0 = t116;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x4c) = 0;
            r2 = 0;
            r0 = 0;
        }
        t117 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x50) = r0;
        t118 = *G<u32>(fr + 0xc);
        t119 = *G<u32>(fr + 0x10);
        t120 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x54) = ((t117 & 0xc0000000) | t118) & 0x3fffffff;
        r2 = ((t117 & 0xc0000000) | t118) & 0x3fffffff;
        r0 = t119;
        r1 = t120;
        if (t120 != t119) {
            t121 = *G<float>(fr + 0x124);
            t122 = *G<float>(fr + 0x48);
            t123 = *G<float>(fr + 0x4c);
            t124 = *G<float>(fr + 0x50);
            *G<float>(fr + 0x4c) = t121;
            *G<u32>(fr + 0x50) = *G<u32>(fr + 0x128);
            *G<u32>(fr + 0x54) = *G<u32>(fr + 0x12c);
            *G<u32>(fr + 0x48) = *G<u32>(fr + 0x120);
            *G<float>(fr + 0x120) = t122;
            *G<float>(fr + 0x124) = t123;
            *G<float>(fr + 0x128) = t124;
            *G<float>(fr + 0x12c) = u2f(r2);
            r0 = fr + 0x124;
            f4 = t121;
            f3 = t122;
            f2 = u2f(r2);
            f0 = t123;
            f1 = t124;
        }
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x4c);
        t129 = *G<u32>(fr + 0x48);
        if (t129 != 0) { t130 = *G<u32>(fr + 0x4c); }
        r0 = ((t129 != 0) ? t130 : t129);
        if (!((t129 == 0) || (((t129 != 0) ? t130 : t129) == 0))) {
            t131 = *G<u32>(fr + 0x48);
            t132 = *G<u32>(fr + 0x48);
            t133 = *G<u32>(fr + 0x4c);
            t135 = *G<u32>(*G<u32>(t131) + 0xc);
            t136 = fcallx(t135, t132, t133, t135, t132, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t136;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x130;
        t137 = *G<u32>(r5 + 0x1c);
        *G<u32>(fr + 0x1f0) = r4;
        *G<u32>(fr + 0xc) = fr + 0x1f0;
        *G<u32>(fr + 0x10) = t137;
        r1 = t137;
        r0 = fr + 0x1f0;
        r12 = r4;
        if (t137 != 0) {
            t140 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0x1f4) = t140;
            r2 = 0;
            r1 = 0;
            r0 = t140;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x1f4) = 0;
            r2 = 0;
            r0 = 0;
        }
        t141 = *G<u32>(fr + 0x1fc);
        *G<u32>(fr + 0x1f8) = r0;
        t142 = *G<u32>(fr + 0x10);
        t143 = *G<u32>(fr + 0x14);
        t144 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x1fc) = ((t141 & 0xc0000000) | t142) & 0x3fffffff;
        r2 = ((t141 & 0xc0000000) | t142) & 0x3fffffff;
        r0 = t144;
        r1 = t143;
        if (t143 != t144) {
            t145 = *G<float>(fr + 0x134);
            t146 = *G<float>(fr + 0x1f0);
            t147 = *G<float>(fr + 0x1f4);
            t148 = *G<float>(fr + 0x1f8);
            *G<float>(fr + 0x1f4) = t145;
            *G<u32>(fr + 0x1f8) = *G<u32>(fr + 0x138);
            *G<u32>(fr + 0x1fc) = *G<u32>(fr + 0x13c);
            *G<u32>(fr + 0x1f0) = *G<u32>(fr + 0x130);
            *G<float>(fr + 0x130) = t146;
            *G<float>(fr + 0x134) = t147;
            *G<float>(fr + 0x138) = t148;
            *G<float>(fr + 0x13c) = u2f(r2);
            r0 = fr + 0x134;
            f4 = t145;
            f3 = t146;
            f2 = u2f(r2);
            f0 = t147;
            f1 = t148;
        }
        *G<u32>(fr + 0x1f8) = *G<u32>(fr + 0x1f4);
        t153 = *G<u32>(fr + 0x1f0);
        if (t153 != 0) { t154 = *G<u32>(fr + 0x1f4); }
        r0 = ((t153 != 0) ? t154 : t153);
        if (!((t153 == 0) || (((t153 != 0) ? t154 : t153) == 0))) {
            t155 = *G<u32>(fr + 0x1f0);
            t156 = *G<u32>(fr + 0x1f0);
            t157 = *G<u32>(fr + 0x1f4);
            t159 = *G<u32>(*G<u32>(t155) + 0xc);
            t160 = fcallx(t159, t156, t157, t159, t156, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t160;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x2b0;
        t161 = *G<u32>(r5 + 0x20);
        *G<u32>(fr + 0) = t161;
        *G<u32>(fr + 8) = fr + 0x38;
        *G<u32>(fr + 0x38) = r4;
        r1 = t161;
        r0 = fr + 0x38;
        r12 = r4;
        if (t161 != 0) {
            t164 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            *G<u32>(fr + 0x3c) = t164;
            r2 = 0;
            r1 = 0;
            r0 = t164;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x3c) = 0;
            r2 = 0;
            r0 = 0;
        }
        t165 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0x40) = r0;
        t166 = *G<u32>(fr + 0);
        t167 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x44) = ((t165 & 0xc0000000) | t166) & 0x3fffffff;
        t168 = *G<u32>(fr + 8);
        r2 = ((t165 & 0xc0000000) | t166) & 0x3fffffff;
        r0 = t168;
        r1 = t167;
        if (t167 != t168) {
            t169 = *G<float>(fr + 0x2b4);
            t170 = *G<float>(fr + 0x38);
            t171 = *G<float>(fr + 0x3c);
            t172 = *G<float>(fr + 0x40);
            *G<float>(fr + 0x3c) = t169;
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x2b8);
            *G<u32>(fr + 0x44) = *G<u32>(fr + 0x2bc);
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x2b0);
            *G<float>(fr + 0x2b0) = t170;
            *G<float>(fr + 0x2b4) = t171;
            *G<float>(fr + 0x2b8) = t172;
            *G<float>(fr + 0x2bc) = u2f(r2);
            r0 = fr + 0x2b4;
            f4 = t169;
            f3 = t170;
            f2 = u2f(r2);
            f0 = t171;
            f1 = t172;
        }
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x3c);
        t177 = *G<u32>(fr + 0x38);
        if (t177 != 0) { t178 = *G<u32>(fr + 0x3c); }
        r0 = ((t177 != 0) ? t178 : t177);
        if (!((t177 == 0) || (((t177 != 0) ? t178 : t177) == 0))) {
            t179 = *G<u32>(fr + 0x38);
            t180 = *G<u32>(fr + 0x38);
            t181 = *G<u32>(fr + 0x3c);
            t183 = *G<u32>(*G<u32>(t179) + 0xc);
            t184 = fcallx(t183, t180, t181, t183, t180, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t184;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x140;
        t185 = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 4) = fr + 0x220;
        *G<u32>(fr + 0) = t185;
        *G<u32>(fr + 0x220) = r4;
        r1 = t185;
        r0 = fr + 0x220;
        r12 = r4;
        if (t185 != 0) {
            t188 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            *G<u32>(fr + 0x224) = t188;
            r2 = 0;
            r1 = 0;
            r0 = t188;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x224) = 0;
            r2 = 0;
            r0 = 0;
        }
        t189 = *G<u32>(fr + 0x22c);
        *G<u32>(fr + 0x228) = r0;
        t190 = *G<u32>(fr + 0);
        t191 = *G<u32>(fr + 0x14);
        t192 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x22c) = ((t189 & 0xc0000000) | t190) & 0x3fffffff;
        r2 = ((t189 & 0xc0000000) | t190) & 0x3fffffff;
        r0 = t192;
        r1 = t191;
        if (t191 != t192) {
            t193 = *G<float>(fr + 0x144);
            t194 = *G<float>(fr + 0x228);
            t195 = *G<float>(fr + 0x220);
            t196 = *G<float>(fr + 0x224);
            *G<float>(fr + 0x224) = t193;
            *G<u32>(fr + 0x228) = *G<u32>(fr + 0x148);
            *G<u32>(fr + 0x22c) = *G<u32>(fr + 0x14c);
            *G<u32>(fr + 0x220) = *G<u32>(fr + 0x140);
            *G<float>(fr + 0x148) = t194;
            *G<float>(fr + 0x14c) = u2f(r2);
            *G<float>(fr + 0x140) = t195;
            *G<float>(fr + 0x144) = t196;
            r0 = fr + 0x140;
            f4 = t193;
            f0 = t194;
            f3 = u2f(r2);
            f1 = t195;
            f2 = t196;
        }
        *G<u32>(fr + 0x228) = *G<u32>(fr + 0x224);
        t201 = *G<u32>(fr + 0x220);
        if (t201 != 0) { t202 = *G<u32>(fr + 0x224); }
        r0 = ((t201 != 0) ? t202 : t201);
        if (!((t201 == 0) || (((t201 != 0) ? t202 : t201) == 0))) {
            t203 = *G<u32>(fr + 0x220);
            t204 = *G<u32>(fr + 0x220);
            t205 = *G<u32>(fr + 0x224);
            t207 = *G<u32>(*G<u32>(t203) + 0xc);
            t208 = fcallx(t207, t204, t205, t207, t204, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t208;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x150;
        t209 = *G<u32>(r5 + 0x28);
        *G<u32>(fr + 0x18) = r4;
        *G<u32>(fr + 0) = fr + 0x18;
        *G<u32>(fr + 4) = t209;
        r1 = t209;
        r0 = fr + 0x18;
        r12 = r4;
        if (t209 != 0) {
            t212 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
            *G<u32>(fr + 0x1c) = t212;
            r2 = 0;
            r1 = 0;
            r0 = t212;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x1c) = 0;
            r2 = 0;
            r0 = 0;
        }
        t213 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x20) = r0;
        t214 = *G<u32>(fr + 4);
        t215 = *G<u32>(fr + 0x14);
        t216 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x24) = ((t213 & 0xc0000000) | t214) & 0x3fffffff;
        r2 = ((t213 & 0xc0000000) | t214) & 0x3fffffff;
        r0 = t216;
        r1 = t215;
        if (t215 != t216) {
            t217 = *G<float>(fr + 0x154);
            t218 = *G<float>(fr + 0x18);
            t219 = *G<float>(fr + 0x1c);
            t220 = *G<float>(fr + 0x20);
            *G<float>(fr + 0x1c) = t217;
            *G<u32>(fr + 0x20) = *G<u32>(fr + 0x158);
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x15c);
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0x150);
            *G<float>(fr + 0x150) = t218;
            *G<float>(fr + 0x154) = t219;
            *G<float>(fr + 0x158) = t220;
            *G<float>(fr + 0x15c) = u2f(r2);
            r0 = fr + 0x154;
            f4 = t217;
            f3 = t218;
            f2 = u2f(r2);
            f0 = t219;
            f1 = t220;
        }
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
        t225 = *G<u32>(fr + 0x18);
        if (t225 != 0) { t226 = *G<u32>(fr + 0x1c); }
        r0 = ((t225 != 0) ? t226 : t225);
        if (!((t225 == 0) || (((t225 != 0) ? t226 : t225) == 0))) {
            t227 = *G<u32>(fr + 0x18);
            t228 = *G<u32>(fr + 0x18);
            t229 = *G<u32>(fr + 0x1c);
            t231 = *G<u32>(*G<u32>(t227) + 0xc);
            t232 = fcallx(t231, t228, t229, t231, t228, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t232;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x160;
        t233 = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 0) = fr + 0x240;
        *G<u32>(fr + 4) = t233;
        *G<u32>(fr + 0x240) = r4;
        r1 = t233;
        r0 = fr + 0x240;
        r12 = r4;
        if (t233 != 0) {
            t236 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x244) = t236;
            r2 = 0;
            r1 = 0;
            r0 = t236;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x244) = 0;
            r2 = 0;
            r0 = 0;
        }
        t237 = *G<u32>(fr + 0x24c);
        *G<u32>(fr + 0x248) = r0;
        t238 = *G<u32>(fr + 4);
        t239 = *G<u32>(fr + 0x14);
        t240 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x24c) = ((t237 & 0xc0000000) | t238) & 0x3fffffff;
        r2 = ((t237 & 0xc0000000) | t238) & 0x3fffffff;
        r0 = t240;
        r1 = t239;
        if (t239 != t240) {
            t241 = *G<float>(fr + 0x164);
            t242 = *G<float>(fr + 0x240);
            t243 = *G<float>(fr + 0x244);
            t244 = *G<float>(fr + 0x248);
            *G<float>(fr + 0x244) = t241;
            *G<u32>(fr + 0x248) = *G<u32>(fr + 0x168);
            *G<u32>(fr + 0x24c) = *G<u32>(fr + 0x16c);
            *G<u32>(fr + 0x240) = *G<u32>(fr + 0x160);
            *G<float>(fr + 0x160) = t242;
            *G<float>(fr + 0x164) = t243;
            *G<float>(fr + 0x168) = t244;
            *G<float>(fr + 0x16c) = u2f(r2);
            r0 = fr + 0x164;
            f4 = t241;
            f3 = t242;
            f2 = u2f(r2);
            f0 = t243;
            f1 = t244;
        }
        *G<u32>(fr + 0x248) = *G<u32>(fr + 0x244);
        t249 = *G<u32>(fr + 0x240);
        if (t249 != 0) { t250 = *G<u32>(fr + 0x244); }
        r0 = ((t249 != 0) ? t250 : t249);
        if (!((t249 == 0) || (((t249 != 0) ? t250 : t249) == 0))) {
            t251 = *G<u32>(fr + 0x240);
            t252 = *G<u32>(fr + 0x240);
            t253 = *G<u32>(fr + 0x244);
            t255 = *G<u32>(*G<u32>(t251) + 0xc);
            t256 = fcallx(t255, t252, t253, t255, t252, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t256;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x10) = fr + 0x170;
        t257 = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 4) = t257;
        *G<u32>(fr + 8) = fr + 0x230;
        *G<u32>(fr + 0x230) = r4;
        r1 = t257;
        r0 = fr + 0x230;
        r12 = r4;
        if (t257 != 0) {
            t260 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x234) = t260;
            r2 = 0;
            r1 = 0;
            r0 = t260;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x234) = 0;
            r2 = 0;
            r0 = 0;
        }
        t261 = *G<u32>(fr + 0x23c);
        *G<u32>(fr + 0x238) = r0;
        t262 = *G<u32>(fr + 4);
        t263 = *G<u32>(fr + 0x10);
        t264 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x23c) = ((t261 & 0xc0000000) | t262) & 0x3fffffff;
        r2 = ((t261 & 0xc0000000) | t262) & 0x3fffffff;
        r0 = t264;
        r1 = t263;
        if (t263 != t264) {
            t265 = *G<float>(fr + 0x174);
            t266 = *G<float>(fr + 0x230);
            t267 = *G<float>(fr + 0x234);
            t268 = *G<float>(fr + 0x238);
            *G<float>(fr + 0x234) = t265;
            *G<u32>(fr + 0x238) = *G<u32>(fr + 0x178);
            *G<u32>(fr + 0x23c) = *G<u32>(fr + 0x17c);
            *G<u32>(fr + 0x230) = *G<u32>(fr + 0x170);
            *G<float>(fr + 0x170) = t266;
            *G<float>(fr + 0x174) = t267;
            *G<float>(fr + 0x178) = t268;
            *G<float>(fr + 0x17c) = u2f(r2);
            r0 = fr + 0x174;
            f4 = t265;
            f3 = t266;
            f2 = u2f(r2);
            f0 = t267;
            f1 = t268;
        }
        *G<u32>(fr + 0x238) = *G<u32>(fr + 0x234);
        t273 = *G<u32>(fr + 0x230);
        if (t273 != 0) { t274 = *G<u32>(fr + 0x234); }
        r0 = ((t273 != 0) ? t274 : t273);
        if (!((t273 == 0) || (((t273 != 0) ? t274 : t273) == 0))) {
            t275 = *G<u32>(fr + 0x230);
            t276 = *G<u32>(fr + 0x230);
            t277 = *G<u32>(fr + 0x234);
            t279 = *G<u32>(*G<u32>(t275) + 0xc);
            t280 = fcallx(t279, t276, t277, t279, t276, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t280;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x10) = fr + 0x180;
        t281 = *G<u32>(r5 + 0x30);
        *G<u32>(fr + 0x1e0) = r4;
        *G<u32>(fr + 4) = fr + 0x1e0;
        *G<u32>(fr + 8) = t281;
        r1 = t281;
        r0 = fr + 0x1e0;
        r12 = r4;
        if (t281 != 0) {
            t284 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x1e4) = t284;
            r2 = 0;
            r1 = 0;
            r0 = t284;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x1e4) = 0;
            r2 = 0;
            r0 = 0;
        }
        t285 = *G<u32>(fr + 0x1ec);
        *G<u32>(fr + 0x1e8) = r0;
        t286 = *G<u32>(fr + 8);
        t287 = *G<u32>(fr + 0x10);
        t288 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x1ec) = ((t285 & 0xc0000000) | t286) & 0x3fffffff;
        r2 = ((t285 & 0xc0000000) | t286) & 0x3fffffff;
        r0 = t288;
        r1 = t287;
        if (t287 != t288) {
            t289 = *G<float>(fr + 0x184);
            t290 = *G<float>(fr + 0x1e0);
            t291 = *G<float>(fr + 0x1e4);
            t292 = *G<float>(fr + 0x1e8);
            *G<float>(fr + 0x1e4) = t289;
            *G<u32>(fr + 0x1e8) = *G<u32>(fr + 0x188);
            *G<u32>(fr + 0x1ec) = *G<u32>(fr + 0x18c);
            *G<u32>(fr + 0x1e0) = *G<u32>(fr + 0x180);
            *G<float>(fr + 0x18c) = u2f(r2);
            *G<float>(fr + 0x180) = t290;
            *G<float>(fr + 0x184) = t291;
            *G<float>(fr + 0x188) = t292;
            r0 = fr + 0x180;
            f4 = t289;
            f0 = u2f(r2);
            f1 = t290;
            f2 = t291;
            f3 = t292;
        }
        *G<u32>(fr + 0x1e8) = *G<u32>(fr + 0x1e4);
        t297 = *G<u32>(fr + 0x1e0);
        if (t297 != 0) { t298 = *G<u32>(fr + 0x1e4); }
        r0 = ((t297 != 0) ? t298 : t297);
        if (!((t297 == 0) || (((t297 != 0) ? t298 : t297) == 0))) {
            t299 = *G<u32>(fr + 0x1e0);
            t300 = *G<u32>(fr + 0x1e0);
            t301 = *G<u32>(fr + 0x1e4);
            t303 = *G<u32>(*G<u32>(t299) + 0xc);
            t304 = fcallx(t303, t300, t301, t303, t300, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t304;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x2a0;
        t305 = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 0xc) = t305;
        *G<u32>(fr + 0x10) = fr + 0x1b0;
        *G<u32>(fr + 0x1b0) = r4;
        r1 = t305;
        r0 = fr + 0x1b0;
        r12 = r4;
        if (t305 != 0) {
            t308 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x1b4) = t308;
            r2 = 0;
            r1 = 0;
            r0 = t308;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x1b4) = 0;
            r2 = 0;
            r0 = 0;
        }
        t309 = *G<u32>(fr + 0x1bc);
        *G<u32>(fr + 0x1b8) = r0;
        t310 = *G<u32>(fr + 0xc);
        t311 = *G<u32>(fr + 0x10);
        t312 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x1bc) = ((t309 & 0xc0000000) | t310) & 0x3fffffff;
        r2 = ((t309 & 0xc0000000) | t310) & 0x3fffffff;
        r0 = t311;
        r1 = t312;
        if (t312 != t311) {
            t313 = *G<float>(fr + 0x2a4);
            t314 = *G<float>(fr + 0x1b0);
            t315 = *G<float>(fr + 0x1b4);
            t316 = *G<float>(fr + 0x1b8);
            *G<float>(fr + 0x1b4) = t313;
            *G<u32>(fr + 0x1b8) = *G<u32>(fr + 0x2a8);
            *G<u32>(fr + 0x1bc) = *G<u32>(fr + 0x2ac);
            *G<u32>(fr + 0x1b0) = *G<u32>(fr + 0x2a0);
            *G<float>(fr + 0x2ac) = u2f(r2);
            *G<float>(fr + 0x2a0) = t314;
            *G<float>(fr + 0x2a4) = t315;
            *G<float>(fr + 0x2a8) = t316;
            r0 = fr + 0x2a4;
            f4 = t313;
            f2 = t314;
            f3 = u2f(r2);
            f0 = t315;
            f1 = t316;
        }
        *G<u32>(fr + 0x1b8) = *G<u32>(fr + 0x1b4);
        t321 = *G<u32>(fr + 0x1b0);
        if (t321 != 0) { t322 = *G<u32>(fr + 0x1b4); }
        r0 = ((t321 != 0) ? t322 : t321);
        if (!((t321 == 0) || (((t321 != 0) ? t322 : t321) == 0))) {
            t323 = *G<u32>(fr + 0x1b0);
            t324 = *G<u32>(fr + 0x1b0);
            t325 = *G<u32>(fr + 0x1b4);
            t327 = *G<u32>(*G<u32>(t323) + 0xc);
            t328 = fcallx(t327, t324, t325, t327, t324, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t328;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x10) = fr + 0x190;
        t329 = *G<u32>(r5 + 0x38);
        *G<u32>(fr + 0) = t329;
        *G<u32>(fr + 4) = fr + 0x1c0;
        *G<u32>(fr + 0x1c0) = r4;
        r1 = t329;
        r0 = fr + 0x1c0;
        r12 = r4;
        if (t329 != 0) {
            t332 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x1c4) = t332;
            r2 = 0;
            r1 = 0;
            r0 = t332;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0x1c4) = 0;
            r2 = 0;
            r0 = 0;
        }
        t333 = *G<u32>(fr + 0x1cc);
        *G<u32>(fr + 0x1c8) = r0;
        t334 = *G<u32>(fr + 0);
        t335 = *G<u32>(fr + 0x10);
        t336 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x1cc) = ((t333 & 0xc0000000) | t334) & 0x3fffffff;
        r2 = ((t333 & 0xc0000000) | t334) & 0x3fffffff;
        r0 = t336;
        r1 = t335;
        if (t335 != t336) {
            t337 = *G<float>(fr + 0x194);
            t338 = *G<float>(fr + 0x1c0);
            t339 = *G<float>(fr + 0x1c4);
            t340 = *G<float>(fr + 0x1c8);
            *G<float>(fr + 0x1c4) = t337;
            *G<u32>(fr + 0x1c8) = *G<u32>(fr + 0x198);
            *G<u32>(fr + 0x1cc) = *G<u32>(fr + 0x19c);
            *G<u32>(fr + 0x1c0) = *G<u32>(fr + 0x190);
            *G<float>(fr + 0x190) = t338;
            *G<float>(fr + 0x194) = t339;
            *G<float>(fr + 0x198) = t340;
            *G<float>(fr + 0x19c) = u2f(r2);
            r0 = fr + 0x194;
            f4 = t337;
            f3 = t338;
            f2 = u2f(r2);
            f0 = t339;
            f1 = t340;
        }
        *G<u32>(fr + 0x1c8) = *G<u32>(fr + 0x1c4);
        t345 = *G<u32>(fr + 0x1c0);
        if (t345 != 0) { t346 = *G<u32>(fr + 0x1c4); }
        r0 = ((t345 != 0) ? t346 : t345);
        if (!((t345 == 0) || (((t345 != 0) ? t346 : t345) == 0))) {
            t347 = *G<u32>(fr + 0x1c0);
            t348 = *G<u32>(fr + 0x1c0);
            t349 = *G<u32>(fr + 0x1c4);
            t351 = *G<u32>(*G<u32>(t347) + 0xc);
            t352 = fcallx(t351, t348, t349, t351, t348, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t352;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x14) = fr + 0x1a0;
        t353 = *G<u32>(r5 + 0x3c);
        *G<u32>(fr + 4) = fr + 0x1d0;
        *G<u32>(fr + 0xc) = t353;
        *G<u32>(fr + 0x1d0) = r4;
        if (t353 == 0) { *G<u32>(fr + 0x1d4) = 0; }
        r1 = t353;
        r0 = ((t353 == 0) ? 0 : (fr + 0x1d0));
        r3 = 0;
        r12 = r4;
        if (t353 != 0) {
            t356 = vcallx(r12, 2, r1 << 2, 0x20, *G<u32>(*G<u32>(r12) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x1d4) = t356;
            r2 = 0;
            r1 = 0;
            r0 = t356;
            r3 = 0;
            r14 = 0;
        }
        t357 = *G<u32>(fr + 0x1dc);
        *G<u32>(fr + 0x1d8) = r0;
        t358 = *G<u32>(fr + 0xc);
        t359 = *G<u32>(fr + 0x14);
        t360 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x1dc) = ((t357 & 0xc0000000) | t358) & 0x3fffffff;
        r2 = ((t357 & 0xc0000000) | t358) & 0x3fffffff;
        r0 = t360;
        r1 = t359;
        if (t359 != t360) {
            t361 = *G<float>(fr + 0x1a4);
            t362 = *G<float>(fr + 0x1d4);
            t363 = *G<float>(fr + 0x1d8);
            t364 = *G<float>(fr + 0x1d0);
            *G<float>(fr + 0x1d4) = t361;
            *G<u32>(fr + 0x1d8) = *G<u32>(fr + 0x1a8);
            *G<u32>(fr + 0x1dc) = *G<u32>(fr + 0x1ac);
            *G<u32>(fr + 0x1d0) = *G<u32>(fr + 0x1a0);
            *G<float>(fr + 0x1a0) = t364;
            *G<float>(fr + 0x1a4) = t362;
            *G<float>(fr + 0x1a8) = t363;
            *G<float>(fr + 0x1ac) = u2f(r2);
            f4 = t361;
            f1 = t362;
            f2 = t363;
            f0 = t364;
            r0 = fr + 0x1a0;
            f3 = u2f(r2);
        }
        *G<u32>(fr + 0x1d8) = *G<u32>(fr + 0x1d4);
        t369 = *G<u32>(fr + 0x1d0);
        if (t369 != 0) { t370 = *G<u32>(fr + 0x1d4); }
        r0 = ((t369 != 0) ? t370 : t369);
        if (!((t369 == 0) || (((t369 != 0) ? t370 : t369) == 0))) {
            t371 = *G<u32>(fr + 0x1d0);
            t372 = *G<u32>(fr + 0x1d0);
            t373 = *G<u32>(fr + 0x1d4);
            t375 = *G<u32>(*G<u32>(t371) + 0xc);
            t376 = fcallx(t375, t372, t373, t375, t372, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t376;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    t379 = vcallx(r4, 2, 0xf8, 4, *G<u32>(*G<u32>(r4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0x1d8) = 0;
    *G<u32>(fr + 0x1d4) = 0;
    *G<u32>(fr + 0x1c8) = 0;
    *G<u32>(fr + 0x1c4) = 0;
    *G<u32>(fr + 0x1d0) = 0;
    *G<u32>(fr + 0x1cc) = 0;
    *G<u32>(fr + 0x1c0) = 0;
    *G<u32>(fr + 0x1b4) = 0;
    *G<u32>(fr + 0xd4) = 0;
    *G<u32>(fr + 0x1bc) = 0;
    *G<u32>(fr + 0x1b8) = 0;
    *G<u32>(fr + 0xc4) = 0;
    *G<u32>(fr + 0xbc) = 0;
    if (t379 == 0) { *G<u32>(fr + 0xc) = 0; }
    r0 = t379;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r12 = 0;
    r14 = t379;
    if (t379 != 0) {
        *G<float>(fr + 0xa8) = *G<float>(fr + 0xe0);
        t381 = *G<float>(fr + 0xec);
        t382 = *G<float>(fr + 0xe4);
        t383 = *G<float>(fr + 0xe8);
        *G<u32>(fr + 0xe4) = 0;
        *G<u32>(fr + 0xe8) = 0;
        *G<u32>(fr + 0xec) = f2u(t381) & 0xc0000000;
        *G<u32>(fr + 0xbc) = 1;
        *G<float>(fr + 0xa0) = *G<float>(fr + 0xf0);
        t385 = *G<float>(fr + 0xfc);
        t386 = *G<float>(fr + 0xf4);
        t387 = *G<float>(fr + 0xf8);
        *G<u32>(fr + 0xf4) = 0;
        *G<u32>(fr + 0xf8) = 0;
        *G<u32>(fr + 0xfc) = f2u(t385) & 0xc0000000;
        *G<u32>(fr + 0xc4) = 1;
        *G<u32>(fr + 0xd0) = *G<u32>(fr + 0x100);
        *G<float>(fr + 0x98) = *G<float>(fr + 0x104);
        *G<float>(fr + 0x38) = *G<float>(fr + 0x108);
        *G<float>(fr + 0xc) = *G<float>(fr + 0x10c);
        t392 = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x104) = 0;
        *G<u32>(fr + 0x108) = 0;
        *G<u32>(fr + 0x10c) = t392 & 0xc0000000;
        *G<u32>(fr + 0xd4) = 1;
        *G<u32>(fr + 0x280) = *G<u32>(fr + 0x110);
        *G<float>(fr + 0x254) = *G<float>(fr + 0x114);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x118);
        *G<float>(fr + 0) = *G<float>(fr + 0x11c);
        t397 = *G<u32>(fr + 0x11c);
        *G<u32>(fr + 0x114) = 0;
        *G<u32>(fr + 0x118) = 0;
        *G<u32>(fr + 0x11c) = t397 & 0xc0000000;
        *G<u32>(fr + 0x1b4) = 1;
        *G<u32>(fr + 0x278) = *G<u32>(fr + 0x160);
        *G<float>(fr + 0xdc) = *G<float>(fr + 0x164);
        *G<float>(fr + 0x48) = *G<float>(fr + 0x168);
        *G<float>(fr + 0x5c) = *G<float>(fr + 0x16c);
        t402 = *G<u32>(fr + 0x16c);
        *G<u32>(fr + 0x168) = 0;
        *G<u32>(fr + 0x164) = 0;
        *G<u32>(fr + 0x16c) = t402 & 0xc0000000;
        *G<u32>(fr + 0x1b8) = 1;
        *G<u32>(fr + 0x258) = *G<u32>(fr + 0x170);
        t404 = *G<float>(fr + 0x174);
        t405 = *G<float>(fr + 0x178);
        t406 = *G<float>(fr + 0x17c);
        *G<u32>(fr + 0x174) = 0;
        *G<u32>(fr + 0x178) = 0;
        *G<u32>(fr + 0x17c) = f2u(t406) & 0xc0000000;
        *G<u32>(fr + 0x1bc) = 1;
        t407 = *G<float>(fr + 0x124);
        t408 = *G<u32>(fr + 0x120);
        t409 = *G<float>(fr + 0x128);
        t410 = *G<float>(fr + 0x12c);
        *G<u32>(fr + 0x124) = 0;
        *G<u32>(fr + 0x128) = 0;
        *G<u32>(fr + 0x12c) = f2u(t410) & 0xc0000000;
        *G<u32>(fr + 0x1c0) = 1;
        t411 = *G<float>(fr + 0x134);
        t412 = *G<float>(fr + 0x138);
        t413 = *G<float>(fr + 0x13c);
        t414 = *G<u32>(fr + 0x130);
        *G<u32>(fr + 0x134) = 0;
        *G<u32>(fr + 0x138) = 0;
        *G<u32>(fr + 0x13c) = f2u(t413) & 0xc0000000;
        *G<u32>(fr + 0x1c4) = 1;
        t415 = *G<float>(fr + 0x2b8);
        t416 = *G<float>(fr + 0x2b4);
        t417 = *G<float>(fr + 0x2bc);
        t418 = *G<u32>(fr + 0x2b0);
        *G<u32>(fr + 0x2b4) = 0;
        *G<u32>(fr + 0x2b8) = 0;
        *G<u32>(fr + 0x2bc) = f2u(t417) & 0xc0000000;
        *G<u32>(fr + 0x1c8) = 1;
        t419 = *G<float>(fr + 0x14c);
        t420 = *G<float>(fr + 0x148);
        t421 = *G<float>(fr + 0x144);
        t422 = *G<u32>(fr + 0x140);
        *G<u32>(fr + 0x144) = 0;
        *G<u32>(fr + 0x148) = 0;
        *G<u32>(fr + 0x14c) = f2u(t419) & 0xc0000000;
        *G<u32>(fr + 0x1cc) = 1;
        t423 = *G<float>(fr + 0x15c);
        t424 = *G<float>(fr + 0x154);
        t425 = *G<float>(fr + 0x158);
        t426 = *G<u32>(fr + 0x150);
        *G<u32>(fr + 0x154) = 0;
        *G<u32>(fr + 0x158) = 0;
        *G<u32>(fr + 0x15c) = f2u(t423) & 0xc0000000;
        *G<u32>(fr + 0x1d0) = 1;
        t427 = *G<u32>(fr + 0x180);
        t428 = *G<u32>(fr + 0x188);
        t429 = *G<float>(fr + 0x184);
        *G<u32>(fr + 0x184) = 0;
        *G<u32>(fr + 0xc8) = t428;
        t430 = *G<u32>(fr + 0x18c);
        *G<u32>(fr + 0x188) = 0;
        *G<u32>(fr + 0xb0) = t430;
        *G<u32>(fr + 0x18c) = t430 & 0xc0000000;
        *G<u32>(fr + 0x1d4) = 1;
        t431 = *G<float>(fr + 0x2a8);
        t432 = *G<float>(fr + 0x2a4);
        t433 = *G<u32>(fr + 0x2a0);
        t434 = *G<float>(fr + 0x2ac);
        *G<u32>(fr + 0x2a4) = 0;
        *G<u32>(fr + 0x2a8) = 0;
        *G<u32>(fr + 0x2ac) = f2u(t434) & 0xc0000000;
        *G<u32>(fr + 0x1d8) = 1;
        t435 = *G<float>(fr + 0x198);
        t436 = *G<float>(fr + 0x194);
        t437 = *G<u32>(fr + 0x190);
        t438 = *G<float>(fr + 0x19c);
        *G<u32>(fr + 0x194) = 0;
        *G<u32>(fr + 0x198) = 0;
        *G<u32>(fr + 0x19c) = f2u(t438) & 0xc0000000;
        *G<float>(fr + 0xd8) = *G<float>(fr + 0x1a0);
        *G<float>(fr + 0x58) = *G<float>(fr + 0x1a4);
        *G<float>(fr + 0xc0) = *G<float>(fr + 0x1a8);
        *G<float>(fr + 0xac) = *G<float>(fr + 0x1ac);
        t443 = *G<u32>(fr + 0x1ac);
        *G<u32>(fr + 0x1a4) = 0;
        *G<u32>(fr + 0x1a8) = 0;
        *G<u32>(fr + 0x1ac) = t443 & 0xc0000000;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0) = 0x4cff9c;
        *G<float>(r0 + 8) = *G<float>(fr + 0xa8);
        *G<float>(r0 + 0xc) = t382;
        *G<float>(r0 + 0x10) = t383;
        *G<float>(r0 + 0x14) = t381;
        *G<u32>(fr + 0x264) = 0;
        *G<float>(r0 + 0x18) = *G<float>(fr + 0xa0);
        *G<float>(r0 + 0x1c) = t386;
        *G<float>(r0 + 0x20) = t387;
        *G<float>(r0 + 0x24) = t385;
        *G<u32>(fr + 0x25c) = 0;
        *G<float>(r0 + 0x28) = *G<float>(fr + 0xd0);
        *G<float>(r0 + 0x2c) = *G<float>(fr + 0x98);
        *G<float>(r0 + 0x30) = *G<float>(fr + 0x38);
        *G<float>(r0 + 0x34) = *G<float>(fr + 0xc);
        *G<u32>(fr + 0x98) = 0;
        *G<float>(r0 + 0x38) = *G<float>(fr + 0x280);
        *G<float>(r0 + 0x3c) = *G<float>(fr + 0x254);
        *G<float>(r0 + 0x40) = *G<float>(fr + 0x18);
        *G<float>(r0 + 0x44) = *G<float>(fr + 0);
        *G<u32>(fr + 0x254) = 0;
        *G<float>(r0 + 0x48) = *G<float>(fr + 0x278);
        *G<float>(r0 + 0x4c) = *G<float>(fr + 0xdc);
        *G<float>(r0 + 0x50) = *G<float>(fr + 0x48);
        *G<float>(r0 + 0x54) = *G<float>(fr + 0x5c);
        *G<u32>(fr + 0xdc) = 0;
        *G<float>(r0 + 0x58) = *G<float>(fr + 0x258);
        *G<float>(r0 + 0x5c) = t404;
        *G<float>(r0 + 0x60) = t405;
        *G<float>(r0 + 0x64) = t406;
        *G<u32>(fr + 0x90) = 0;
        *G<u32>(r0 + 0x68) = t408;
        *G<float>(r0 + 0x6c) = t407;
        *G<float>(r0 + 0x70) = t409;
        *G<float>(r0 + 0x74) = t410;
        *G<u32>(fr + 0xcc) = 0;
        *G<u32>(r0 + 0x78) = t414;
        *G<float>(r0 + 0x7c) = t411;
        *G<float>(r0 + 0x80) = t412;
        *G<float>(r0 + 0x84) = t413;
        *G<u32>(fr + 0x88) = 0;
        *G<u32>(r0 + 0x88) = t418;
        *G<float>(r0 + 0x8c) = t416;
        *G<float>(r0 + 0x90) = t415;
        *G<float>(r0 + 0x94) = t417;
        *G<u32>(fr + 0x94) = 0;
        *G<u32>(r0 + 0x98) = t422;
        *G<float>(r0 + 0x9c) = t421;
        *G<float>(r0 + 0xa0) = t420;
        *G<float>(r0 + 0xa4) = t419;
        *G<u32>(fr + 0x9c) = 0;
        *G<u32>(r0 + 0xa8) = t426;
        *G<float>(r0 + 0xac) = t424;
        *G<float>(r0 + 0xb0) = t425;
        *G<float>(r0 + 0xb4) = t423;
        *G<u32>(fr + 0xa4) = 0;
        *G<u32>(r0 + 0xb8) = t427;
        *G<float>(r0 + 0xbc) = t429;
        *G<u32>(r0 + 0xc0) = *G<u32>(fr + 0xc8);
        t460 = *G<u32>(fr + 0xb0);
        *G<u32>(r0 + 0xc4) = t460;
        *G<u32>(fr + 0x26c) = 0;
        *G<u32>(r0 + 0xc8) = t433;
        *G<float>(r0 + 0xcc) = t432;
        *G<float>(r0 + 0xd0) = t431;
        *G<float>(r0 + 0xd4) = t434;
        *G<u32>(fr + 0x274) = 0;
        *G<u32>(r0 + 0xd8) = t437;
        *G<float>(r0 + 0xdc) = t436;
        *G<float>(r0 + 0xe0) = t435;
        *G<float>(r0 + 0xe4) = t438;
        *G<u32>(fr + 0x27c) = 0;
        *G<u32>(r0 + 0xe8) = *G<u32>(fr + 0xd8);
        *G<u32>(r0 + 0xec) = *G<u32>(fr + 0x58);
        *G<u32>(r0 + 0xf0) = *G<u32>(fr + 0xc0);
        t464 = *G<u32>(fr + 0xac);
        *G<u32>(r0 + 0xf4) = t464;
        *G<u32>(fr + 0xc) = r14;
        f17 = t420;
        r1 = r0 + 0xe8;
        f13 = t381;
        f0 = t438;
        r2 = t460;
        f11 = t383;
        r5 = t408;
        f5 = t385;
        f7 = t386;
        f1 = t387;
        r3 = r0 + 0x80;
        f29 = t404;
        r6 = t437;
        f30 = t405;
        f31 = t406;
        f26 = t407;
        f27 = t409;
        f28 = t410;
        f18 = t411;
        f15 = t412;
        f16 = t413;
        r4 = t414;
        f14 = t416;
        f25 = t415;
        r11 = t418;
        f24 = t417;
        f10 = t419;
        f12 = t421;
        r10 = t422;
        f6 = t423;
        f4 = t424;
        f3 = t425;
        r9 = t426;
        f23 = t420;
        r8 = t427;
        f2 = t429;
        f8 = t436;
        f9 = t432;
        r7 = t433;
        f22 = t431;
        f20 = t434;
        r12 = 1;
        f19 = t435;
        f21 = t438;
        r0 = t464;
    }
    if ((r12 != 0) && (r6 != 0)) { t465 = *G<u32>(fr + 0x27c); }
    t466 = (((r12 != 0) && (r6 != 0)) ? ((((r12 != 0) && (r6 != 0)) ? t465 : r1) == 0) : ((r12 == 0) || (r6 == 0)));
    r1 = (((r12 != 0) && (r6 != 0)) ? t465 : r1);
    if (t466 == 0) {
        t469 = vcallx(r6, 3, r1, *G<u32>(*G<u32>(r6) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t469;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t470 = *G<u32>(fr + 0x1d8);
    if ((t470 != 0) && (r7 != 0)) { t471 = *G<u32>(fr + 0x274); }
    t472 = (((t470 != 0) && (r7 != 0)) ? ((((t470 != 0) && (r7 != 0)) ? t471 : r1) == 0) : ((t470 == 0) || (r7 == 0)));
    r0 = t470;
    r1 = (((t470 != 0) && (r7 != 0)) ? t471 : r1);
    if (t472 == 0) {
        t475 = vcallx(r7, 3, r1, *G<u32>(*G<u32>(r7) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t475;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t476 = *G<u32>(fr + 0x1d4);
    if ((t476 != 0) && (r8 != 0)) { t477 = *G<u32>(fr + 0x26c); }
    t478 = (((t476 != 0) && (r8 != 0)) ? ((((t476 != 0) && (r8 != 0)) ? t477 : t476) == 0) : ((t476 == 0) || (r8 == 0)));
    r0 = (((t476 != 0) && (r8 != 0)) ? t477 : t476);
    if (t478 == 0) {
        t479 = *G<u32>(r8);
        t480 = *G<u32>(fr + 0x26c);
        t482 = vcallx(r8, 3, t480, *G<u32>(t479 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t482;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t483 = *G<u32>(fr + 0x1d0);
    if ((t483 != 0) && (r9 != 0)) { t484 = *G<u32>(fr + 0xa4); }
    t485 = (((t483 != 0) && (r9 != 0)) ? ((((t483 != 0) && (r9 != 0)) ? t484 : t483) == 0) : ((t483 == 0) || (r9 == 0)));
    r0 = (((t483 != 0) && (r9 != 0)) ? t484 : t483);
    if (t485 == 0) {
        t486 = *G<u32>(r9);
        t487 = *G<u32>(fr + 0xa4);
        t489 = vcallx(r9, 3, t487, *G<u32>(t486 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t489;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t490 = *G<u32>(fr + 0x1cc);
    if ((t490 != 0) && (r10 != 0)) { t491 = *G<u32>(fr + 0x9c); }
    t492 = (((t490 != 0) && (r10 != 0)) ? ((((t490 != 0) && (r10 != 0)) ? t491 : t490) == 0) : ((t490 == 0) || (r10 == 0)));
    r0 = (((t490 != 0) && (r10 != 0)) ? t491 : t490);
    if (t492 == 0) {
        t493 = *G<u32>(r10);
        t494 = *G<u32>(fr + 0x9c);
        t496 = vcallx(r10, 3, t494, *G<u32>(t493 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t496;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t497 = *G<u32>(fr + 0x1c8);
    if ((t497 != 0) && (r11 != 0)) { t498 = *G<u32>(fr + 0x94); }
    t499 = (((t497 != 0) && (r11 != 0)) ? ((((t497 != 0) && (r11 != 0)) ? t498 : t497) == 0) : ((t497 == 0) || (r11 == 0)));
    r0 = (((t497 != 0) && (r11 != 0)) ? t498 : t497);
    if (t499 == 0) {
        t500 = *G<u32>(r11);
        t501 = *G<u32>(fr + 0x94);
        t503 = vcallx(r11, 3, t501, *G<u32>(t500 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t503;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t504 = *G<u32>(fr + 0x1c4);
    if ((t504 != 0) && (r4 != 0)) { t505 = *G<u32>(fr + 0x88); }
    t506 = (((t504 != 0) && (r4 != 0)) ? ((((t504 != 0) && (r4 != 0)) ? t505 : t504) == 0) : ((t504 == 0) || (r4 == 0)));
    r0 = (((t504 != 0) && (r4 != 0)) ? t505 : t504);
    if (t506 == 0) {
        t507 = *G<u32>(r4);
        t508 = *G<u32>(fr + 0x88);
        t510 = vcallx(r4, 3, t508, *G<u32>(t507 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t510;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t511 = *G<u32>(fr + 0x1c0);
    if ((t511 != 0) && (r5 != 0)) { t512 = *G<u32>(fr + 0xcc); }
    t513 = (((t511 != 0) && (r5 != 0)) ? ((((t511 != 0) && (r5 != 0)) ? t512 : t511) == 0) : ((t511 == 0) || (r5 == 0)));
    r0 = (((t511 != 0) && (r5 != 0)) ? t512 : t511);
    if (t513 == 0) {
        t514 = *G<u32>(r5);
        t515 = *G<u32>(fr + 0xcc);
        t517 = vcallx(r5, 3, t515, *G<u32>(t514 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t517;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t518 = *G<u32>(fr + 0x1bc);
    if (t518 != 0) { t519 = *G<u32>(fr + 0x258); }
    if ((t518 != 0) && (((t518 != 0) ? t519 : t518) != 0)) { t520 = *G<u32>(fr + 0x90); }
    t521 = (((t518 != 0) && (((t518 != 0) ? t519 : t518) != 0)) ? t520 : ((t518 != 0) ? t519 : t518));
    t522 = (((t518 != 0) && (((t518 != 0) ? t519 : t518) != 0)) ? (t521 == 0) : ((t518 == 0) || (((t518 != 0) ? t519 : t518) == 0)));
    r0 = t521;
    if (t522 == 0) {
        t523 = *G<u32>(fr + 0x258);
        t524 = *G<u32>(fr + 0x258);
        t525 = *G<u32>(fr + 0x90);
        t527 = *G<u32>(*G<u32>(t523) + 0xc);
        t528 = fcallx(t527, t524, t525, t527, t524, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t528;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t529 = *G<u32>(fr + 0x1b8);
    if (t529 != 0) { t530 = *G<u32>(fr + 0x278); }
    if ((t529 != 0) && (((t529 != 0) ? t530 : t529) != 0)) { t531 = *G<u32>(fr + 0xdc); }
    t532 = (((t529 != 0) && (((t529 != 0) ? t530 : t529) != 0)) ? t531 : ((t529 != 0) ? t530 : t529));
    t533 = (((t529 != 0) && (((t529 != 0) ? t530 : t529) != 0)) ? (t532 == 0) : ((t529 == 0) || (((t529 != 0) ? t530 : t529) == 0)));
    r0 = t532;
    if (t533 == 0) {
        t534 = *G<u32>(fr + 0x278);
        t535 = *G<u32>(fr + 0x278);
        t536 = *G<u32>(fr + 0xdc);
        t538 = *G<u32>(*G<u32>(t534) + 0xc);
        t539 = fcallx(t538, t535, t536, t535, t538, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t539;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t540 = *G<u32>(fr + 0x1b4);
    if (t540 != 0) { t541 = *G<u32>(fr + 0x280); }
    if ((t540 != 0) && (((t540 != 0) ? t541 : t540) != 0)) { t542 = *G<u32>(fr + 0x254); }
    t543 = (((t540 != 0) && (((t540 != 0) ? t541 : t540) != 0)) ? t542 : ((t540 != 0) ? t541 : t540));
    t544 = (((t540 != 0) && (((t540 != 0) ? t541 : t540) != 0)) ? (t543 == 0) : ((t540 == 0) || (((t540 != 0) ? t541 : t540) == 0)));
    r0 = t543;
    if (t544 == 0) {
        t545 = *G<u32>(fr + 0x280);
        t546 = *G<u32>(fr + 0x280);
        t547 = *G<u32>(fr + 0x254);
        t549 = *G<u32>(*G<u32>(t545) + 0xc);
        t550 = fcallx(t549, t546, t547, t546, t549, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t550;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t551 = *G<u32>(fr + 0xd4);
    if (t551 != 0) { t552 = *G<u32>(fr + 0xd0); }
    if ((t551 != 0) && (((t551 != 0) ? t552 : t551) != 0)) { t553 = *G<u32>(fr + 0x98); }
    t554 = (((t551 != 0) && (((t551 != 0) ? t552 : t551) != 0)) ? t553 : ((t551 != 0) ? t552 : t551));
    t555 = (((t551 != 0) && (((t551 != 0) ? t552 : t551) != 0)) ? (t554 == 0) : ((t551 == 0) || (((t551 != 0) ? t552 : t551) == 0)));
    r0 = t554;
    if (t555 == 0) {
        t556 = *G<u32>(fr + 0xd0);
        t557 = *G<u32>(fr + 0xd0);
        t558 = *G<u32>(fr + 0x98);
        t560 = *G<u32>(*G<u32>(t556) + 0xc);
        t561 = fcallx(t560, t557, t558, t557, t560, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t561;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t562 = *G<u32>(fr + 0xc4);
    if (t562 != 0) { t563 = *G<u32>(fr + 0xa0); }
    if ((t562 != 0) && (((t562 != 0) ? t563 : t562) != 0)) { t564 = *G<u32>(fr + 0x25c); }
    t565 = (((t562 != 0) && (((t562 != 0) ? t563 : t562) != 0)) ? t564 : ((t562 != 0) ? t563 : t562));
    t566 = (((t562 != 0) && (((t562 != 0) ? t563 : t562) != 0)) ? (t565 == 0) : ((t562 == 0) || (((t562 != 0) ? t563 : t562) == 0)));
    r0 = t565;
    if (t566 == 0) {
        t567 = *G<u32>(fr + 0xa0);
        t568 = *G<u32>(fr + 0x25c);
        t571 = vcallx(t567, 3, t568, *G<u32>(*G<u32>(t567) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t571;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t572 = *G<u32>(fr + 0xbc);
    if (t572 != 0) { t573 = *G<u32>(fr + 0xa8); }
    if ((t572 != 0) && (((t572 != 0) ? t573 : t572) != 0)) { t574 = *G<u32>(fr + 0x264); }
    t575 = (((t572 != 0) && (((t572 != 0) ? t573 : t572) != 0)) ? t574 : ((t572 != 0) ? t573 : t572));
    t576 = (((t572 != 0) && (((t572 != 0) ? t573 : t572) != 0)) ? (t575 == 0) : ((t572 == 0) || (((t572 != 0) ? t573 : t572) == 0)));
    r0 = t575;
    if (t576 == 0) {
        t577 = *G<u32>(fr + 0xa8);
        t578 = *G<u32>(fr + 0x264);
        t581 = vcallx(t577, 3, t578, *G<u32>(*G<u32>(t577) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t581;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t582 = *G<u32>(fr + 0x1a4);
    t583 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x1a8) = t582;
    t584 = *G<u32>(fr + 0x1a0);
    if (t584 != 0) { t585 = *G<u32>(fr + 0x1a4); }
    r0 = ((t584 != 0) ? t585 : t584);
    r4 = t583;
    if (!((t584 == 0) || (((t584 != 0) ? t585 : t584) == 0))) {
        t586 = *G<u32>(fr + 0x1a0);
        t587 = *G<u32>(fr + 0x1a4);
        t590 = vcallx(t586, 3, t587, *G<u32>(*G<u32>(t586) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t590;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x198) = *G<u32>(fr + 0x194);
    t592 = *G<u32>(fr + 0x190);
    if (t592 != 0) { t593 = *G<u32>(fr + 0x194); }
    r0 = ((t592 != 0) ? t593 : t592);
    if (!((t592 == 0) || (((t592 != 0) ? t593 : t592) == 0))) {
        t594 = *G<u32>(fr + 0x190);
        t595 = *G<u32>(fr + 0x194);
        t598 = vcallx(t594, 3, t595, *G<u32>(*G<u32>(t594) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t598;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x2a8) = *G<u32>(fr + 0x2a4);
    t600 = *G<u32>(fr + 0x2a0);
    if (t600 != 0) { t601 = *G<u32>(fr + 0x2a4); }
    r0 = ((t600 != 0) ? t601 : t600);
    if (!((t600 == 0) || (((t600 != 0) ? t601 : t600) == 0))) {
        t602 = *G<u32>(fr + 0x2a0);
        t603 = *G<u32>(fr + 0x2a4);
        t606 = vcallx(t602, 3, t603, *G<u32>(*G<u32>(t602) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t606;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x188) = *G<u32>(fr + 0x184);
    t608 = *G<u32>(fr + 0x180);
    if (t608 != 0) { t609 = *G<u32>(fr + 0x184); }
    r0 = ((t608 != 0) ? t609 : t608);
    if (!((t608 == 0) || (((t608 != 0) ? t609 : t608) == 0))) {
        t610 = *G<u32>(fr + 0x180);
        t611 = *G<u32>(fr + 0x184);
        t614 = vcallx(t610, 3, t611, *G<u32>(*G<u32>(t610) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t614;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x178) = *G<u32>(fr + 0x174);
    t616 = *G<u32>(fr + 0x170);
    if (t616 != 0) { t617 = *G<u32>(fr + 0x174); }
    r0 = ((t616 != 0) ? t617 : t616);
    if (!((t616 == 0) || (((t616 != 0) ? t617 : t616) == 0))) {
        t618 = *G<u32>(fr + 0x170);
        t619 = *G<u32>(fr + 0x174);
        t622 = vcallx(t618, 3, t619, *G<u32>(*G<u32>(t618) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t622;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x168) = *G<u32>(fr + 0x164);
    t624 = *G<u32>(fr + 0x160);
    if (t624 != 0) { t625 = *G<u32>(fr + 0x164); }
    r0 = ((t624 != 0) ? t625 : t624);
    if (!((t624 == 0) || (((t624 != 0) ? t625 : t624) == 0))) {
        t626 = *G<u32>(fr + 0x160);
        t627 = *G<u32>(fr + 0x164);
        t630 = vcallx(t626, 3, t627, *G<u32>(*G<u32>(t626) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t630;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x158) = *G<u32>(fr + 0x154);
    t632 = *G<u32>(fr + 0x150);
    if (t632 != 0) { t633 = *G<u32>(fr + 0x154); }
    r0 = ((t632 != 0) ? t633 : t632);
    if (!((t632 == 0) || (((t632 != 0) ? t633 : t632) == 0))) {
        t634 = *G<u32>(fr + 0x150);
        t635 = *G<u32>(fr + 0x154);
        t638 = vcallx(t634, 3, t635, *G<u32>(*G<u32>(t634) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t638;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x148) = *G<u32>(fr + 0x144);
    t640 = *G<u32>(fr + 0x140);
    if (t640 != 0) { t641 = *G<u32>(fr + 0x144); }
    r0 = ((t640 != 0) ? t641 : t640);
    if (!((t640 == 0) || (((t640 != 0) ? t641 : t640) == 0))) {
        t642 = *G<u32>(fr + 0x140);
        t643 = *G<u32>(fr + 0x144);
        t646 = vcallx(t642, 3, t643, *G<u32>(*G<u32>(t642) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t646;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x2b8) = *G<u32>(fr + 0x2b4);
    t648 = *G<u32>(fr + 0x2b0);
    if (t648 != 0) { t649 = *G<u32>(fr + 0x2b4); }
    r0 = ((t648 != 0) ? t649 : t648);
    if (!((t648 == 0) || (((t648 != 0) ? t649 : t648) == 0))) {
        t650 = *G<u32>(fr + 0x2b0);
        t651 = *G<u32>(fr + 0x2b4);
        t654 = vcallx(t650, 3, t651, *G<u32>(*G<u32>(t650) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t654;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x138) = *G<u32>(fr + 0x134);
    t656 = *G<u32>(fr + 0x130);
    if (t656 != 0) { t657 = *G<u32>(fr + 0x134); }
    r0 = ((t656 != 0) ? t657 : t656);
    if (!((t656 == 0) || (((t656 != 0) ? t657 : t656) == 0))) {
        t658 = *G<u32>(fr + 0x130);
        t659 = *G<u32>(fr + 0x134);
        t662 = vcallx(t658, 3, t659, *G<u32>(*G<u32>(t658) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t662;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x128) = *G<u32>(fr + 0x124);
    t664 = *G<u32>(fr + 0x120);
    if (t664 != 0) { t665 = *G<u32>(fr + 0x124); }
    r0 = ((t664 != 0) ? t665 : t664);
    if (!((t664 == 0) || (((t664 != 0) ? t665 : t664) == 0))) {
        t666 = *G<u32>(fr + 0x120);
        t667 = *G<u32>(fr + 0x124);
        t670 = vcallx(t666, 3, t667, *G<u32>(*G<u32>(t666) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t670;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x118) = *G<u32>(fr + 0x114);
    t672 = *G<u32>(fr + 0x110);
    if (t672 != 0) { t673 = *G<u32>(fr + 0x114); }
    r0 = ((t672 != 0) ? t673 : t672);
    if (!((t672 == 0) || (((t672 != 0) ? t673 : t672) == 0))) {
        t674 = *G<u32>(fr + 0x110);
        t675 = *G<u32>(fr + 0x114);
        t678 = vcallx(t674, 3, t675, *G<u32>(*G<u32>(t674) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t678;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x108) = *G<u32>(fr + 0x104);
    t680 = *G<u32>(fr + 0x100);
    if (t680 != 0) { t681 = *G<u32>(fr + 0x104); }
    r0 = ((t680 != 0) ? t681 : t680);
    if (!((t680 == 0) || (((t680 != 0) ? t681 : t680) == 0))) {
        t682 = *G<u32>(fr + 0x100);
        t683 = *G<u32>(fr + 0x104);
        t686 = vcallx(t682, 3, t683, *G<u32>(*G<u32>(t682) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t686;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xf8) = *G<u32>(fr + 0xf4);
    t688 = *G<u32>(fr + 0xf0);
    if (t688 != 0) { t689 = *G<u32>(fr + 0xf4); }
    r0 = ((t688 != 0) ? t689 : t688);
    if (!((t688 == 0) || (((t688 != 0) ? t689 : t688) == 0))) {
        t690 = *G<u32>(fr + 0xf0);
        t691 = *G<u32>(fr + 0xf4);
        t694 = vcallx(t690, 3, t691, *G<u32>(*G<u32>(t690) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t694;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xe8) = *G<u32>(fr + 0xe4);
    t696 = *G<u32>(fr + 0xe0);
    if (t696 != 0) { t697 = *G<u32>(fr + 0xe4); }
    r0 = ((t696 != 0) ? t697 : t696);
    if (!((t696 == 0) || (((t696 != 0) ? t697 : t696) == 0))) {
        t698 = *G<u32>(fr + 0xe0);
        t699 = *G<u32>(fr + 0xe4);
        t702 = vcallx(t698, 3, t699, *G<u32>(*G<u32>(t698) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t702;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x128a4c: machine-generated draft
// not decompiled yet: sub_131404, sub_13143C, sub_131474
GFUNC(0x128a4c, u32, sub_128A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t49{}, t5{}, t50{}, t52{}, t54{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t66{}, t67{}, t7{}, t70{}, t8{}, t9{};
    float t51{}, t53{}, t55{}, t71{}, t72{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r9 = r1;
    r10 = 1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_131404(0, r1, 0, 0, f0);
        *G<u32>(fr + 0) = t2;
        *G<u8>(fr + 4) = r10;
        r0 = t2;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 != (fr + 0)) {
            t3 = *G<u32>(r4);
            t4 = *G<u32>(fr + 0);
            t5 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t3;
            t6 = *G<u8>(r4 + 4);
            *G<u8>(fr + 4) = t6;
            *G<u8>(r4 + 4) = t5;
            *G<u32>(r4) = t4;
            r2 = t6;
            r0 = t4;
            r1 = t5;
        }
        t7 = *G<u32>(fr + 0);
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u8>(fr + 4);
            t9 = *G<u32>(fr + 0);
            r0 = t8;
            r8 = t9;
            if (t8 != 0) {
                t12 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t13 = *G<u32>(r8 + 4);
                t16 = vcallx(t13, 3, r8, *G<u32>(*G<u32>(t13) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t71 = xr.s0;
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t71;
            }
        }
    }
    t17 = *G<u32>(r4 + 8);
    r0 = t17;
    if (t17 == 0) {
        t18 = (u32)sub_131474(0, r9, 0, 0, f0);
        *G<u32>(fr + 0) = t18;
        *G<u8>(fr + 4) = r10;
        r8 = r4 + 8;
        r1 = fr + 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r4 + 8) != (fr + 0)) {
            t19 = *G<u32>(r8);
            t20 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t19;
            t21 = *G<u8>(r8 + 4);
            *G<u8>(fr + 4) = t21;
            *G<u8>(r8 + 4) = t20;
            *G<u32>(r8) = r0;
            r2 = t21;
            r1 = r0;
            r0 = t20;
        }
        t22 = *G<u32>(fr + 0);
        r0 = t22;
        if (t22 != 0) {
            t23 = *G<u8>(fr + 4);
            t24 = *G<u32>(fr + 0);
            r0 = t23;
            r8 = t24;
            if (t23 != 0) {
                t27 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t28 = *G<u32>(r8 + 4);
                t31 = vcallx(t28, 3, r8, *G<u32>(*G<u32>(t28) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t72 = xr.s0;
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t72;
            }
        }
    }
    t32 = *G<u32>(r4 + 0x10);
    r0 = t32;
    if (t32 == 0) {
        t33 = (u32)sub_13143C(r9, 0, 0, 0, f0);
        *G<u32>(fr + 0) = t33;
        *G<u8>(fr + 4) = r10;
        r8 = r4 + 0x10;
        r0 = t33;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r4 + 0x10) != (fr + 0)) {
            t34 = *G<u32>(r8);
            t35 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t34;
            t36 = *G<u8>(r8 + 4);
            *G<u8>(fr + 4) = t36;
            *G<u8>(r8 + 4) = t35;
            *G<u32>(r8) = r0;
            r2 = t36;
            r1 = r0;
            r0 = t35;
        }
        t37 = *G<u32>(fr + 0);
        r0 = t37;
        if (t37 != 0) {
            t38 = *G<u8>(fr + 4);
            t39 = *G<u32>(fr + 0);
            r0 = t38;
            r8 = t39;
            if (t38 != 0) {
                t42 = vcallx(r8, 0, *G<u32>(*G<u32>(r8)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t43 = *G<u32>(r8 + 4);
                t46 = vcallx(t43, 3, r8, *G<u32>(*G<u32>(t43) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t49 = vcallx(r9, 2, 0x24, 4, *G<u32>(*G<u32>(r9) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t49;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if (t49 != 0) {
        t50 = *G<u8>(r4 + 4);
        t51 = *G<float>(r4);
        *G<u32>(r4) = 0;
        t52 = *G<u8>(r4 + 0xc);
        t53 = *G<float>(r4 + 8);
        *G<u32>(r4 + 8) = 0;
        t54 = *G<u8>(r4 + 0x14);
        t55 = *G<float>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r0) = 0x4cffac;
        *G<u32>(r0 + 4) = r9;
        *G<float>(r0 + 8) = t51;
        *G<u8>(r0 + 0xc) = (r7 & 0xffffff00) | t50;
        *G<float>(r0 + 0x10) = t53;
        *G<u8>(r0 + 0x14) = (r6 & 0xffffff00) | t52;
        *G<float>(r0 + 0x18) = t55;
        *G<u8>(r0 + 0x1c) = (r11 & 0xffffff00) | t54;
        *G<u8>(r0 + 0x20) = 0;
        r1 = 1;
        r5 = 0;
        r2 = 0x4cffac;
        f2 = t51;
        r7 = (r7 & 0xffffff00) | t50;
        f1 = t53;
        r6 = (r6 & 0xffffff00) | t52;
        r3 = (r11 & 0xffffff00) | t54;
        f0 = t55;
        r8 = 1;
    }
    r10 = r0;
    if (!((r1 == 0) || (r5 == 0))) {
        r0 = (u32)(s32)(s8)r6;
        r4 = r5;
        if ((u32)(s32)(s8)r6 != 0) {
            t57 = *G<u32>(*G<u32>(r4));
            t58 = fcallx(t57, r5, t57, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t59 = *G<u32>(r4 + 4);
            t62 = vcallx(t59, 3, r4, *G<u32>(*G<u32>(t59) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t62;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t63 = (((r8 != 0) && (r5 != 0)) ? ((((r8 != 0) && (r5 != 0)) ? (u32)(s32)(s8)r7 : r0) == 0) : ((r8 == 0) || (r5 == 0)));
    r0 = (((r8 != 0) && (r5 != 0)) ? (u32)(s32)(s8)r7 : r0);
    if (t63 == 0) {
        t66 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t67 = *G<u32>(r5 + 4);
        t70 = vcallx(t67, 3, r5, *G<u32>(*G<u32>(t67) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r10;
}

// 0x128d20: machine-generated draft
// not decompiled yet: sub_321408, sub_3216CC, sub_3218EC
GFUNC(0x128d20, u32, sub_128D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t28{}, t3{}, t31{}, t34{}, t35{}, t4{}, t7{}, t8{}, t9{};
    float t12{};
    bool cnd_128d50{}, cnd_128ed4{}, cnd_128f10{}, cnd_128f3c{};
    t3 = vcallx(r0, 2, 0x134, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r6 = r0;
    r7 = 0x134;
    r9 = r1;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r1 = 0;
    r0 = t3;
L_128d50:
    *G<u8>(r0) = r5;
    cnd_128d50 = r7 != 1;
    r7 = r7 - 1;
    r0 = r0 + 1;
    if (cnd_128d50) goto L_128d50;
    *G<u32>(r4 + 8) = 0x7010000;
    *G<u32>(r4 + 4) = 0x4e465443;
    *G<u32>(r4) = 0x400000a2;
    *G<u32>(r4 + 0x10) = r5;
    *G<u32>(r4 + 0x14) = r5;
    r0 = 0x7010000;
    r1 = 0x4e465443;
    r2 = 0x400000a2;
    r7 = r4 + 0xc;
    r8 = 0x100;
    if (r9 == 0) goto L_128e28;
    t4 = (u32)sub_3218EC(r9, 0, r2);
    t7 = vcall(r6, 2, ((t4 < 0x100) ? t4 : r8) + 1, 4);
    t8 = (u32)sub_3216CC(t7, r9, ((t4 < 0x100) ? t4 : r8), 0);
    t9 = xr.r1;
    *G<u8>(t7 + ((t4 < 0x100) ? t4 : r8)) = r5;
    if (t7 != 0) { *G<u32>(r7) = ((t7 != 0) ? (t7 - r7) : t8); }
    r0 = ((t7 != 0) ? (t7 - r7) : t8);
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t4 < 0x100) ? t4 : r8);
    r10 = t7;
    if (t7 == 0) goto L_128e28;
L_128dd8:
    *G<u32>(r4 + 0x20) = r5;
    *G<u32>(r4 + 0x24) = r5;
    *G<u32>(r4 + 0x28) = r5;
    *G<u32>(r4 + 0x2c) = r5;
    *G<float>(r4 + 0x30) = 1.0f;
    *G<float>(r4 + 0x34) = 1.0f;
    *G<float>(r4 + 0x38) = 1.0f;
    *G<float>(r4 + 0x3c) = 0.0f;
    *G<float>(r4 + 0x40) = 0.0f;
    *G<float>(r4 + 0x44) = 0.0f;
    *G<float>(r4 + 0x48) = 0.0f;
    *G<float>(r4 + 0x4c) = 0.0f;
    *G<float>(r4 + 0x50) = 0.0f;
    t10 = *G<u32>(0x5b1e6c);
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t10;
    if ((t10 & 1) != 0) goto L_128e80;
    goto L_128e30;
L_128e28:
    *G<u32>(r7) = r5;
    goto L_128dd8;
L_128e30:
    t11 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
    t12 = xr.s0;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t12;
    if (t11 != 0) {
        *G<float>(0x60ae8c) = f17;
        *G<float>(0x60ae90) = f16;
        *G<float>(0x60ae94) = f16;
        *G<float>(0x60ae98) = f16;
        *G<float>(0x60ae9c) = f16;
        *G<float>(0x60aea0) = f17;
        *G<float>(0x60aea4) = f16;
        *G<float>(0x60aea8) = f16;
        *G<float>(0x60aeac) = f16;
        *G<float>(0x60aeb0) = f16;
        *G<float>(0x60aeb4) = f17;
        *G<float>(0x60aeb8) = f16;
        r0 = 0x5b1e6c;
        r1 = 0x60aeb0;
    }
L_128e80:
    t13 = *G<u32>(0x60ae8c);
    t14 = *G<u32>(0x60ae90);
    t15 = *G<u32>(0x60ae94);
    t16 = *G<u32>(0x60ae98);
    t17 = *G<u32>(0x60ae9c);
    t18 = *G<u32>(0x60aea0);
    t19 = *G<u32>(0x60aea4);
    t20 = *G<u32>(0x60aea8);
    *G<u32>(r4 + 0x84) = t13;
    *G<u32>(r4 + 0x88) = t14;
    *G<u32>(r4 + 0x8c) = t15;
    *G<u32>(r4 + 0x90) = t16;
    *G<u32>(r4 + 0x94) = t17;
    *G<u32>(r4 + 0x98) = t18;
    *G<u32>(r4 + 0x9c) = t19;
    *G<u32>(r4 + 0xa0) = t20;
    t21 = *G<u32>(0x60aeb8);
    t22 = *G<u32>(0x60aeac);
    t23 = *G<u32>(0x60aeb0);
    t24 = *G<u32>(0x60aeb4);
    *G<u32>(r4 + 0xb0) = t21;
    *G<u32>(r4 + 0xa4) = t22;
    *G<u32>(r4 + 0xa8) = t23;
    *G<u32>(r4 + 0xac) = t24;
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x18) | 1;
    t28 = vcall(r6, 2, 0x10, 4);
    r0 = t28;
    r14 = 0;
    r1 = 0x10;
    r2 = 0;
    r3 = 0;
    r7 = t16;
    r8 = t28;
    r9 = t18;
    r10 = t19;
L_128ed4:
    *G<u8>(r0) = r5;
    cnd_128ed4 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_128ed4) goto L_128ed4;
    *G<u32>(r8 + 0xc) = r5;
    *G<u32>(r8) = 0x40000000;
    *G<u32>(r8 + 4) = r5;
    t31 = vcall(r6, 2, 0xc, 4);
    r9 = 0x40000000;
    r1 = 0xc;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t31;
L_128f10:
    *G<u8>(r0) = r5;
    cnd_128f10 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_128f10) goto L_128f10;
    t34 = vcall(r6, 2, 0x10, 4);
    r1 = 0x10;
    r0 = t34;
    r2 = 0;
    r3 = t34;
    r14 = 0;
L_128f3c:
    *G<u8>(r0) = r5;
    cnd_128f3c = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_128f3c) goto L_128f3c;
    *G<u32>(r3 + 4) = r5;
    *G<u32>(r3) = r9;
    *G<u32>(r3 + 0xc) = r5;
    if (r3 == 0) { *G<u32>(r7 + 8) = r5; }
    if (r3 != 0) { *G<u32>(r7 + 8) = ((r3 != 0) ? (r3 - (r7 + 8)) : r1); }
    *G<u32>(r7) = r5;
    *G<u32>(r7 + 4) = r5;
    t35 = ((r8 != 0) ? (r8 - (r4 + 0x118)) : ((r3 != 0) ? (r3 - (r7 + 8)) : r1));
    if (r8 == 0) { *G<u32>(r4 + 0x118) = r5; }
    if (r8 != 0) { *G<u32>(r4 + 0x118) = t35; }
    if (r7 == 0) { *G<u32>(r4 + 0x11c) = r5; }
    if (r7 != 0) { *G<u32>(r4 + 0x11c) = ((r7 != 0) ? (r7 - (r4 + 0x11c)) : t35); }
    return r4;
}

// 0x128fc0: machine-generated draft
GFUNC(0x128fc0, u32, sub_128FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t16{}, t17{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 0x118);
    t2 = *G<u32>(r0);
    t3 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0x118) + t1) : (r1 + 0x118)));
    t5 = vcallx(r0, 3, t3, *G<u32>(t2 + 0xc), r3, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r1 + 0x11c);
    t7 = *G<u32>(((t6 != 0) ? (t6 + (r1 + 0x11c)) : 0) + 8);
    t8 = ((t7 != 0) ? (t7 + (((t6 != 0) ? (t6 + (r1 + 0x11c)) : 0) + 8)) : t6);
    t9 = (t7 != 0) && ((t7 + (((t6 != 0) ? (t6 + (r1 + 0x11c)) : 0) + 8)) != 0);
    t10 = (t7 == 0) || ((t7 + (((t6 != 0) ? (t6 + (r1 + 0x11c)) : 0) + 8)) == 0);
    r5 = r1;
    r6 = ((t6 != 0) ? (t6 + (r1 + 0x11c)) : 0);
    r2 = 0;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    r7 = ((t6 != 0) ? (t6 + (r1 + 0x11c)) : 0) + 8;
    r1 = t8;
    r0 = ((t9 != 0) ? r0 : t7);
    if (t10 == 0) {
        t13 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t13;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = vcall(r4, 3, r6, *G<u32>(*G<u32>(r4) + 0xc), r3);
    t17 = *G<u32>(r5 + 0xc);
    r0 = (((t17 != 0) && ((t17 + (r5 + 0xc)) != 0)) ? r4 : (r5 + 0xc));
    r1 = ((t17 != 0) ? (t17 + (r5 + 0xc)) : t17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t17 == 0) || ((t17 + (r5 + 0xc)) == 0))) {
        t20 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t20;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return vcall(r4, 3, r5, 0, r3);
}

// 0x129070: machine-generated draft
GFUNC(0x129070, u32, sub_129070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r1, 2, 0xc, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0) = 0x4d0120;
        *G<u32>(r0 + 4) = r4;
        r2 = 0x4d0120;
        r1 = 0;
    }
    return r0;
}

// 0x1290b0: machine-generated draft
GFUNC(0x1290b0, u32, sub_1290B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1290cc{}, cnd_1290e0{}, cnd_12910c{}, cnd_129120{}, cnd_12914c{}, cnd_129160{};
    t1 = *G<u32>(r0 + 0x6c);
    t2 = *G<u32>(r0 + 0x70);
    r1 = t1;
    r3 = 0;
    r2 = t2 - t1;
    r12 = (u32)((s32)(t2 - t1) >> 2);
    if ((s32)(u32)((s32)(t2 - t1) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_1290cc = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_1290cc)) {
        L_1290e0:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_1290e0 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_1290e0) goto L_1290e0;
        }
    }
    t3 = *G<u32>(r0 + 0x80);
    t4 = *G<u32>(r0 + 0x84);
    r1 = t3;
    r3 = 0;
    r2 = t4 - t3;
    r12 = (u32)((s32)(t4 - t3) >> 2);
    if ((s32)(u32)((s32)(t4 - t3) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_12910c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_12910c)) {
        L_129120:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_129120 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_129120) goto L_129120;
        }
    }
    t5 = *G<u32>(r0 + 0x90);
    t6 = *G<u32>(r0 + 0x94);
    r1 = t5;
    r0 = t6 - t5;
    r2 = 0;
    r3 = (u32)((s32)(t6 - t5) >> 2);
    if ((s32)(u32)((s32)(t6 - t5) >> 2) > (s32)0) {
        if ((s32)(r0 << 0x1d) < (s32)0) { *G<u32>(r1) = r2; }
        cnd_12914c = (u32)((s32)r0 >> 3) == 0;
        r3 = r0 << 0x1d;
        r1 = (((s32)(r0 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r0 = (u32)((s32)r0 >> 3);
        if (!(cnd_12914c)) {
        L_129160:
            *G<u32>(r1) = r2;
            *G<u32>(r1 + 4) = r2;
            cnd_129160 = r0 != 1;
            r1 = r1 + 8;
            r0 = r0 - 1;
            if (cnd_129160) goto L_129160;
        }
    }
    return r0;
}

// 0x129174: machine-generated draft
GFUNC(0x129174, u32, sub_129174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{};
    t3 = vcallx(r1, 2, 0x10, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        *G<u32>(r0) = 0x4d0250;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = t4;
        *G<u8>(r0 + 0xc) = 1;
        r1 = 0x4d0250;
        r2 = 1;
    }
    return r0;
}

// 0x1291c0: machine-generated draft
// not decompiled yet: sub_312228
GFUNC(0x1291c0, u32, sub_1291C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t6{}, t61{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{};
    float t71{}, t72{}, t73{}, t74{}, t75{}, t76{};
    const Frame fr(136);   // 136 bytes of locals
    t3 = vcallx(r1, 2, 0x28, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    t72 = xr.s1;
    t71 = xr.s0;
    t4 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x4c) = (t4 & 0xc0000000) & 0x3fffffff;
    t5 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = (t5 & 0xc0000000) & 0x3fffffff;
    t6 = *G<u8>(r0);
    r6 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t71;
    f1 = t72;
    r10 = t3;
    r9 = 0;
    r0 = t6;
    r1 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(r6 + 4);
        *G<u32>(fr + 0) = r4;
        if (t7 == 0) { *G<u32>(fr + 4) = r9; }
        r5 = t7;
        r0 = ((t7 == 0) ? r9 : r4);
        r8 = fr + 0x40;
        r7 = fr + 0;
        if (t7 != 0) {
            t10 = vcallx(r0, 2, r5 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t74 = xr.s1;
            t73 = xr.s0;
            *G<u32>(fr + 4) = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t10;
            r14 = 0;
            f0 = t73;
            f1 = t74;
        }
        *G<u32>(fr + 8) = r0;
        t11 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = ((t11 & 0xc0000000) | r5) & 0x3fffffff;
        r0 = ((t11 & 0xc0000000) | r5) & 0x3fffffff;
        if (r8 != r7) {
            t12 = *G<u32>(fr + 0x44);
            t13 = *G<u32>(fr + 0);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u32>(fr + 8);
            t16 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 4) = t12;
            *G<u32>(fr + 8) = *G<u32>(fr + 0x48);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x4c);
            t19 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x48) = t15;
            *G<u32>(fr + 0x4c) = t16;
            *G<u32>(fr + 0x40) = t13;
            *G<u32>(fr + 0x44) = t14;
            *G<u32>(fr + 0) = t19;
            r12 = t19;
            r2 = t13;
            r3 = t14;
            r0 = t15;
            r1 = t16;
        }
        t20 = (u32)sub_312228(fr + 0, 0, 0, 0, f0, f1);
        t21 = *G<u32>(r6 + 4);
        *G<u32>(fr + 0) = r4;
        if (t21 == 0) { *G<u32>(fr + 4) = r9; }
        r0 = ((t21 == 0) ? r9 : r4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t21;
        r8 = fr + 0x10;
        r7 = fr + 0;
        if (t21 != 0) {
            t24 = vcallx(r0, 2, r5 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t76 = xr.s1;
            t75 = xr.s0;
            *G<u32>(fr + 4) = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t24;
            r14 = 0;
            f0 = t75;
            f1 = t76;
        }
        *G<u32>(fr + 8) = r0;
        t25 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = ((t25 & 0xc0000000) | r5) & 0x3fffffff;
        r0 = ((t25 & 0xc0000000) | r5) & 0x3fffffff;
        if (r8 != r7) {
            t26 = *G<u32>(fr + 0x14);
            t27 = *G<u32>(fr + 4);
            t28 = *G<u32>(fr + 8);
            t29 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 4) = t26;
            t30 = *G<u32>(fr + 0x18);
            t31 = *G<u32>(fr + 0);
            *G<u32>(fr + 8) = t30;
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x1c);
            t33 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x10) = t31;
            *G<u32>(fr + 0) = t33;
            *G<u32>(fr + 0x14) = t27;
            *G<u32>(fr + 0x18) = t28;
            *G<u32>(fr + 0x1c) = t29;
            r5 = fr + 0x14;
            r12 = t33;
            r0 = t27;
            r1 = t28;
            r2 = t29;
            r3 = t31;
        }
        r0 = fr + 0;
    } else {
        *G<u32>(fr + 0x20) = r4;
        *G<u32>(fr + 0x24) = r9;
        t34 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = ((t34 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r0 = fr + 0x20;
        r1 = fr + 0x40;
        r2 = ((t34 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        if ((fr + 0x40) != (fr + 0x20)) {
            t35 = *G<u32>(fr + 0x44);
            t36 = *G<u32>(fr + 0x24);
            t37 = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0x24) = t35;
            t38 = *G<u32>(fr + 0x48);
            *G<u32>(fr + 0x48) = r9;
            *G<u32>(fr + 0x28) = t38;
            t39 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x4c) = t37;
            *G<u32>(fr + 0x2c) = t39;
            t40 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x20) = t40;
            *G<u32>(fr + 0x40) = r4;
            *G<u32>(fr + 0x44) = t36;
            r12 = t40;
            r3 = t36;
            r0 = fr + 0x40;
            r1 = r4;
        }
        t41 = (u32)sub_312228(fr + 0x20, 0, 0, 0, f0, f1);
        *G<u32>(fr + 0x20) = r4;
        *G<u32>(fr + 0x24) = r9;
        t42 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = ((t42 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r0 = fr + 0x20;
        r1 = fr + 0x10;
        r2 = ((t42 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r3 = 0;
        r14 = 0;
        if ((fr + 0x10) != (fr + 0x20)) {
            t43 = *G<u32>(fr + 0x14);
            t44 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x24) = t43;
            *G<u32>(fr + 0x28) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x1c);
            t47 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x10) = r4;
            *G<u32>(fr + 0x14) = t44;
            *G<u32>(fr + 0x18) = r9;
            *G<u32>(fr + 0x1c) = r2;
            *G<u32>(fr + 0x20) = t47;
            r12 = t47;
            r0 = t44;
            r5 = fr + 0x14;
            r1 = r9;
        }
        r0 = fr + 0x20;
    }
    t48 = (u32)sub_312228(r0, 0, 0, 0, f0, f1);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r10;
    if (r10 != 0) {
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0x40);
        t50 = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0x44) = r9;
        *G<u32>(fr + 0x34) = t50;
        t51 = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0x48) = r9;
        *G<u32>(fr + 0x38) = t51;
        t52 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x3c) = t52;
        *G<u32>(fr + 0x4c) = t52 & 0xc0000000;
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x10);
        t54 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x14) = r9;
        *G<u32>(fr + 0x54) = t54;
        t55 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 0x58) = t55;
        t56 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x5c) = t56;
        *G<u32>(fr + 0x1c) = t56 & 0xc0000000;
        *G<u32>(r5) = 0x4d0514;
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x30);
        *G<u32>(r5 + 0xc) = *G<u32>(fr + 0x34);
        *G<u32>(r5 + 0x10) = *G<u32>(fr + 0x38);
        *G<u32>(r5 + 0x14) = *G<u32>(fr + 0x3c);
        t61 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x34) = r9;
        *G<u32>(fr + 0x38) = r9;
        *G<u32>(fr + 0x3c) = t61 & 0xc0000000;
        *G<u32>(r5 + 0x18) = *G<u32>(fr + 0x50);
        *G<u32>(r5 + 0x1c) = *G<u32>(fr + 0x54);
        *G<u32>(r5 + 0x20) = *G<u32>(fr + 0x58);
        *G<u32>(r5 + 0x24) = *G<u32>(fr + 0x5c);
        t66 = *G<u32>(fr + 0x5c);
        *G<u32>(fr + 0x54) = r9;
        *G<u32>(fr + 0x58) = r9;
        *G<u32>(fr + 0x5c) = t66 & 0xc0000000;
        t67 = (u32)sub_312228(fr + 0x50, 0, 0, 0, f0, f1);
        t68 = (u32)sub_312228(fr + 0x30, 0, 0, 0, 0.0f, 0.0f);
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t69 = (u32)sub_312228(fr + 0x10, 0, 0, 0, f0, f1);
    t70 = (u32)sub_312228(fr + 0x40, 0, 0, 0, 0.0f, 0.0f);
    return r5;
}

// 0x129544: machine-generated draft
// not decompiled yet: sub_321408, sub_3216CC, sub_3218EC
GFUNC(0x129544, u32, sub_129544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t28{}, t3{}, t31{}, t32{}, t35{}, t4{}, t7{}, t8{}, t9{};
    float t12{};
    bool cnd_129574{}, cnd_1296fc{}, cnd_129728{}, cnd_129790{};
    t3 = vcallx(r0, 2, 0xcc, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = 0xcc;
    r7 = r0;
    r10 = r1;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r1 = 0;
    r0 = t3;
L_129574:
    *G<u8>(r0) = r6;
    cnd_129574 = r4 != 1;
    r4 = r4 - 1;
    r0 = r0 + 1;
    if (cnd_129574) goto L_129574;
    *G<u32>(r5 + 8) = 0x6000000;
    *G<u32>(r5 + 4) = 0x474f4643;
    *G<u32>(r5) = 0x40000042;
    *G<u32>(r5 + 0x10) = r6;
    *G<u32>(r5 + 0x14) = r6;
    r1 = 0x474f4643;
    r2 = 0x40000042;
    r0 = 0x6000000;
    r4 = r5 + 0xc;
    r8 = 0x100;
    if (r10 == 0) goto L_12964c;
    t4 = (u32)sub_3218EC(r10, 0, r2);
    t7 = vcall(r7, 2, ((t4 < 0x100) ? t4 : r8) + 1, 4);
    t8 = (u32)sub_3216CC(t7, r10, ((t4 < 0x100) ? t4 : r8), 0);
    t9 = xr.r1;
    *G<u8>(t7 + ((t4 < 0x100) ? t4 : r8)) = r6;
    if (t7 != 0) { *G<u32>(r4) = ((t7 != 0) ? (t7 - r4) : t8); }
    r0 = ((t7 != 0) ? (t7 - r4) : t8);
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t4 < 0x100) ? t4 : r8);
    r9 = t7;
    if (t7 == 0) goto L_12964c;
L_1295fc:
    *G<u32>(r5 + 0x20) = r6;
    *G<u32>(r5 + 0x24) = r6;
    *G<u32>(r5 + 0x28) = r6;
    *G<u32>(r5 + 0x2c) = r6;
    *G<float>(r5 + 0x30) = 1.0f;
    *G<float>(r5 + 0x34) = 1.0f;
    *G<float>(r5 + 0x38) = 1.0f;
    *G<float>(r5 + 0x3c) = 0.0f;
    *G<float>(r5 + 0x40) = 0.0f;
    *G<float>(r5 + 0x44) = 0.0f;
    *G<float>(r5 + 0x48) = 0.0f;
    *G<float>(r5 + 0x4c) = 0.0f;
    *G<float>(r5 + 0x50) = 0.0f;
    t10 = *G<u32>(0x5b1e6c);
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t10;
    if ((t10 & 1) != 0) goto L_1296a8;
    goto L_129654;
L_12964c:
    *G<u32>(r4) = r6;
    goto L_1295fc;
L_129654:
    t11 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
    t12 = xr.s0;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t12;
    if (t11 != 0) {
        *G<float>(0x60ae8c) = f17;
        *G<float>(0x60ae90) = f16;
        *G<float>(0x60ae94) = f16;
        *G<float>(0x60ae98) = f16;
        *G<float>(0x60ae9c) = f16;
        *G<float>(0x60aea0) = f17;
        *G<float>(0x60aea4) = f16;
        *G<float>(0x60aea8) = f16;
        *G<float>(0x60aeac) = f16;
        *G<float>(0x60aeb0) = f16;
        *G<float>(0x60aeb4) = f17;
        *G<float>(0x60aeb8) = f16;
        r0 = 0x5b1e6c;
        f0 = f16;
    }
L_1296a8:
    t13 = *G<u32>(0x60ae8c);
    t14 = *G<u32>(0x60ae90);
    t15 = *G<u32>(0x60ae94);
    t16 = *G<u32>(0x60ae98);
    t17 = *G<u32>(0x60ae9c);
    t18 = *G<u32>(0x60aea0);
    t19 = *G<u32>(0x60aea4);
    t20 = *G<u32>(0x60aea8);
    *G<u32>(r5 + 0x84) = t13;
    *G<u32>(r5 + 0x88) = t14;
    *G<u32>(r5 + 0x8c) = t15;
    *G<u32>(r5 + 0x90) = t16;
    *G<u32>(r5 + 0x94) = t17;
    *G<u32>(r5 + 0x98) = t18;
    *G<u32>(r5 + 0x9c) = t19;
    *G<u32>(r5 + 0xa0) = t20;
    t21 = *G<u32>(0x60aeb8);
    t22 = *G<u32>(0x60aeac);
    t23 = *G<u32>(0x60aeb0);
    t24 = *G<u32>(0x60aeb4);
    *G<u32>(r5 + 0xb0) = t21;
    *G<u32>(r5 + 0xa4) = t22;
    *G<u32>(r5 + 0xa8) = t23;
    *G<u32>(r5 + 0xac) = t24;
    *G<u32>(r5 + 0x18) = *G<u32>(r5 + 0x18) | 1;
    t28 = vcall(r7, 2, 0x14, 4);
    r0 = t28;
    r14 = 0;
    r1 = 0x14;
    r2 = 0;
    r3 = 0;
    r4 = t16;
    r8 = t28;
    r9 = t18;
    r10 = t19;
L_1296fc:
    *G<u8>(r0) = r6;
    cnd_1296fc = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_1296fc) goto L_1296fc;
    t31 = vcall(r7, 2, 0x10, 4);
    r1 = 0x10;
    r0 = t31;
    r2 = 0;
    r3 = t31;
    r14 = 0;
L_129728:
    *G<u8>(r0) = r6;
    cnd_129728 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_129728) goto L_129728;
    if (r3 == 0) { *G<u32>(r5 + 0xc8) = r6; }
    if (r3 != 0) { *G<u32>(r5 + 0xc8) = ((r3 != 0) ? (r3 - (r5 + 0xc8)) : r1); }
    t32 = ((r8 != 0) ? (r8 - (r5 + 0xc4)) : ((r3 != 0) ? (r3 - (r5 + 0xc8)) : r1));
    if (r8 == 0) { *G<u32>(r5 + 0xc4) = r6; }
    if (r8 != 0) { *G<u32>(r5 + 0xc4) = t32; }
    *G<u32>(r8) = 0x80000000;
    t35 = vcall(r7, 2, 0x210, 4);
    r0 = ((t35 != 0) ? 0x42 : t35);
    r1 = t35 - 4;
    r4 = 0;
    r2 = t35;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
    L_129790:
        *G<u32>(r1 + 4) = r4;
        *G<u32>(r1 + 8) = r4;
        cnd_129790 = r0 != 1;
        r0 = r0 - 1;
        r1 = r1 + 8;
        if (cnd_129790) goto L_129790;
    }
    *G<u32>(r8 + 0xc) = 0x210;
    if (r2 == 0) { *G<u32>(r8 + 0x10) = r6; }
    if (r2 != 0) { *G<u32>(r8 + 0x10) = ((r2 != 0) ? (r2 - (r8 + 0x10)) : r1); }
    return r5;
}

// 0x1297e0: machine-generated draft
GFUNC(0x1297e0, u32, sub_1297E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1297e0{}, cnd_12984c{};
    t1 = *G<u32>(r1 + 0xc);
    cnd_1297e0 = (t1 == 0) || ((t1 + (r1 + 0xc)) == 0);
    r4 = r0;
    r5 = r1;
    r6 = 0;
    r0 = (((t1 != 0) && ((t1 + (r1 + 0xc)) != 0)) ? r0 : (r1 + 0xc));
    r1 = ((t1 != 0) ? (t1 + (r1 + 0xc)) : t1);
    if (!(cnd_1297e0)) {
        t4 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 0xc8);
    r1 = ((t5 != 0) ? (t5 + (r5 + 0xc8)) : t5);
    r0 = (((t5 != 0) && ((t5 + (r5 + 0xc8)) != 0)) ? r4 : (r5 + 0xc8));
    if (!((t5 == 0) || ((t5 + (r5 + 0xc8)) == 0))) {
        t8 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r5 + 0xc4);
    r1 = t9;
    r0 = ((t9 != 0) ? ((r5 + 0xc4) + t9) : (r5 + 0xc4));
    if (!((t9 == 0) || (((r5 + 0xc4) + t9) == 0))) {
        t10 = *G<u32>(r0 + 0x10);
        cnd_12984c = (t10 == 0) || ((t10 + (r0 + 0x10)) == 0);
        r1 = ((t10 != 0) ? (t10 + (r0 + 0x10)) : t10);
        r0 = (((t10 != 0) && ((t10 + (r0 + 0x10)) != 0)) ? r4 : (r0 + 0x10));
        if (!(cnd_12984c)) {
            t13 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t13;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(r5 + 0xc4);
        t17 = vcall(r4, 3, ((t14 != 0) ? (t14 + (r5 + 0xc4)) : r6), *G<u32>(*G<u32>(r4) + 0xc), r3);
        r2 = 0;
        r0 = t17;
        r1 = 0;
        r6 = ((t14 != 0) ? (t14 + (r5 + 0xc4)) : r6);
        r3 = 0;
        r14 = 0;
    }
    return vcall(r4, 3, r5, 0, r3);
}

// 0x1298a8: machine-generated draft
// not decompiled yet: sub_131C10, sub_131C44
GFUNC(0x1298a8, u32, sub_1298A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_129958{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x18);
    *G<u32>(t1 + 0x18) = t2 & 0xffffffbf;
    *G<u32>(*G<u32>(r0) + 0x18) = (t2 & 0xffffffbf) & 0xfffffdff;
    t4 = *G<u32>(r0);
    t5 = *G<u32>(t4 + 0x288);
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x288) + t5) : (t4 + 0x288)));
    *G<u32>(fr + 0) = t6;
    if (t6 != 0) { t7 = (u32)sub_131C44(((t6 != 0) ? (fr + 0) : t6), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t8 = *G<u32>(r0);
    *G<u32>(t8 + 0x18) = *G<u32>(t8 + 0x18) & 0xffffff7f;
    t10 = *G<u32>(r0);
    t11 = *G<u32>(t10 + 0x284);
    t12 = ((t11 == 0) ? 0 : ((t11 != 0) ? ((t10 + 0x284) + t11) : (t10 + 0x284)));
    r5 = r0;
    r6 = 0;
    r1 = t11;
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r0);
        r1 = 0x80000001 & ~t13;
        r2 = 0x80000001;
        r0 = (((0x80000001 & ~t13) != 0) ? 0 : r0);
    }
    if (r0 != 0) { *G<u32>(r0 + 0x1c) = r6; }
    t14 = *G<u32>(r5);
    t15 = *G<u32>(t14 + 0x18);
    *G<u32>(t14 + 0x18) = t15 & 0xfffffeff;
    r0 = t15 & 0xfffffeff;
    r4 = 0;
    r7 = 0x274;
    r1 = t14;
L_129958:
    t16 = *G<u32>(r5);
    t17 = *G<u32>(t16 + (r7 + (r4 << 2)));
    t18 = ((t17 != 0) ? ((t16 + (r7 + (r4 << 2))) + t17) : (t16 + (r7 + (r4 << 2))));
    *G<u32>(fr + 0) = ((t17 == 0) ? r6 : t18);
    t19 = ((((t17 == 0) ? r6 : t18) != 0) ? (fr + 0) : ((t17 == 0) ? r6 : t18));
    if (((t17 == 0) ? r6 : t18) != 0) { t20 = (u32)sub_131C10(t19, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    cnd_129958 = (s32)(r4 + 1) < (s32)3;
    r0 = ((((t17 == 0) ? r6 : t18) != 0) ? t20 : t19);
    r1 = t17;
    r4 = r4 + 1;
    if (cnd_129958) goto L_129958;
    t21 = *G<u32>(r5);
    t22 = *G<u32>(t21 + 0x280);
    t23 = ((t22 == 0) ? r6 : ((t22 != 0) ? ((t21 + 0x280) + t22) : (t21 + 0x280)));
    r0 = t23;
    r1 = t22;
    if (t23 != 0) {
        t24 = *G<u32>(r5);
        t25 = *G<u32>(t24 + 0x280);
        *G<u32>(fr + 0) = ((t25 != 0) ? (t25 + (t24 + 0x280)) : r6);
        t26 = (u32)sub_131C10(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t26;
        r1 = 0;
        r6 = ((t25 != 0) ? (t25 + (t24 + 0x280)) : r6);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1299c8: machine-generated draft
GFUNC(0x1299c8, u32, sub_1299C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_129a58{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x18);
    r6 = 0;
    r8 = r0;
    r4 = 0;
    r7 = t2;
    r9 = (((s32)t2 > (s32)0) ? 0x5abaa8 : r9);
    r10 = (((s32)t2 > (s32)0) ? 0 : r10);
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_1299f0:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + 0x1c);
        t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        t8 = *G<u32>(r0);
        r5 = 0;
        r1 = t8;
        if (t8 != 0x80000000) {
            if (r1 != 0x40000000) goto L_129a58;
        } else {
            t9 = *G<u32>(r9);
            t10 = fcall(t9, r0, t9, r2, r3);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 | t10;
            goto L_129a58;
        }
        t11 = *G<u32>(r9 + 4);
        t12 = fcall(t11, r0, t11, r2, r3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 | t12;
    L_129a58:
        cnd_129a58 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        r6 = r6 | r5;
        if (cnd_129a58) goto L_1299f0;
    }
    return r6;
}

// 0x129a74: machine-generated draft
// not decompiled yet: sub_312154, sub_3121A4
GFUNC(0x129a74, u32, sub_129A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4)));
    r5 = r0;
    r1 = r2;
    r4 = 0;
    r7 = 0;
    r0 = t3;
    r2 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r0);
        r2 = t4;
        r0 = (((t4 & 0x40000000) == 0) ? 0 : r0);
    }
    t5 = (u32)sub_3121A4(r0, r1);
    r0 = t5 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    if (!((s32)(t5 & 0x80000000) < 0)) {
        t6 = *G<u32>(r5);
        t7 = *G<u32>(t6 + 0xc4);
        *G<u32>(fr + 0) = ((t7 != 0) ? (t7 + (t6 + 0xc4)) : r7);
        t8 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r7 = ((t7 != 0) ? (t7 + (t6 + 0xc4)) : r7);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t8;
    }
    return r6 | r4;
}

// 0x129aec: machine-generated draft
GFUNC(0x129aec, u32, sub_129AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0);
    *G<u32>(t1 + 0x2c) = *G<u32>(t1 + 0x2c) & 0xfffffff7;
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0x60);
    r1 = t4;
    r4 = r0;
    r0 = t3;
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0x80);
        t8 = vcallx(t5, 3, r1, *G<u32>(*G<u32>(t5) + 0xc), r3, f0);
        *G<u32>(*G<u32>(r4) + 0x60) = 0;
        *G<u32>(*G<u32>(r4) + 0x64) = 0;
        t11 = *G<u32>(r4);
        t12 = *G<u32>(t11 + 0x68);
        r0 = 0;
        r2 = t12;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            *G<u32>(r1 + 0x68) = r0;
            t13 = *G<u32>(r4);
            *G<u32>(t13 + 0x6c) = r0;
            r1 = t13;
        }
    }
    return r0;
}

// 0x129b58: machine-generated draft
// not decompiled yet: sub_312154, sub_3121A4
GFUNC(0x129b58, u32, sub_129B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_129c24{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    r1 = r2;
    r4 = 0;
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5);
        r0 = 0x400000a2 & ~t2;
        r2 = 0x400000a2;
        r5 = (((0x400000a2 & ~t2) != 0) ? 0 : r5);
    }
    if (r5 != 0) {
        t3 = *G<u32>(r5 + 0x118);
        t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r5 + 0x118) + t3) : (r5 + 0x118)));
        r2 = t3;
        r0 = t4;
        r8 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r0);
            r2 = t5;
            r0 = (((t5 & 0x40000000) == 0) ? 0 : r0);
        }
        t6 = (u32)sub_3121A4(r0, r1);
        t7 = *G<u32>(r5 + 0x118);
        t8 = ((t7 == 0) ? r8 : ((t7 != 0) ? ((r5 + 0x118) + t7) : (r5 + 0x118)));
        r7 = r1;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t6;
        r1 = t7;
        if (t8 != 0) {
            r0 = r6 & 0x80000000;
            if (!((s32)(r6 & 0x80000000) < 0)) {
                t9 = ((r1 == 0) ? r8 : ((r1 != 0) ? ((r5 + 0x118) + r1) : (r5 + 0x118)));
                *G<u32>(fr + 0) = t9;
                t10 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 | t10;
            }
        }
        t11 = *G<u32>(r5 + 0x11c);
        t12 = ((t11 == 0) ? r8 : ((t11 != 0) ? ((r5 + 0x11c) + t11) : (r5 + 0x11c)));
        r2 = t11;
        r0 = t12;
        r4 = r4 | r6;
        if (t12 != 0) {
            t13 = ((r2 == 0) ? r8 : ((r2 != 0) ? ((r5 + 0x11c) + r2) : (r5 + 0x11c)));
            t14 = *G<u32>(t13 + 8);
            t15 = ((((t14 != 0) ? (t14 + (t13 + 8)) : r8) == 0) ? (r4 | 8) : r4);
            *G<u32>(fr + 0) = ((t14 != 0) ? (t14 + (t13 + 8)) : r8);
            cnd_129c24 = ((t14 != 0) ? (t14 + (t13 + 8)) : r8) == 0;
            r0 = t13 + 8;
            r2 = t14;
            r8 = ((t14 != 0) ? (t14 + (t13 + 8)) : r8);
            r4 = t15;
            if (!(cnd_129c24)) {
                t16 = *G<u32>(r8);
                t17 = (u32)sub_3121A4((((t16 & 0x40000000) != 0) ? r8 : (t16 & 0x40000000)), r7);
                r0 = t17 & 0x80000000;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t17;
                if (!((s32)(t17 & 0x80000000) < 0)) {
                    t18 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 | t18;
                }
                r4 = r4 | r5;
            }
        }
    }
    return r4;
}

// 0x129c8c: machine-generated draft
// not decompiled yet: sub_131A54, sub_131C70, sub_132110
GFUNC(0x129c8c, u32, sub_129C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_129d20{}, cnd_129dc8{}, cnd_129e3c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    r4 = r0;
    r6 = 0;
    r9 = r2;
    r10 = r1;
    r8 = 0;
    r5 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_129cb8:
        t3 = *G<u32>(r4);
        t4 = *G<u32>(t3 + 0xc8);
        t5 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0xc8) + t4) : (t3 + 0xc8)));
        t6 = *G<u32>(t5 + (r5 << 2));
        t7 = ((t6 == 0) ? r8 : ((t6 != 0) ? ((t5 + (r5 << 2)) + t6) : (t5 + (r5 << 2))));
        t8 = *G<u32>(t7 + 0x18);
        r0 = t8;
        r1 = t6;
        if ((t8 & 1) == 0) {
            t9 = *G<u32>(r4);
            t10 = *G<u32>(t9 + 0xc8);
            t11 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((t9 + 0xc8) + t10) : (t9 + 0xc8)));
            t12 = *G<u32>(t11 + (r5 << 2));
            t13 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((t11 + (r5 << 2)) + t12) : (t11 + (r5 << 2))));
            *G<u32>(fr + 0) = t13;
            t14 = (u32)sub_132110(fr + 0, r10, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = r6 | t14;
        }
        cnd_129d20 = (s32)(r5 + 1) < (s32)r7;
        r5 = r5 + 1;
        if (cnd_129d20) goto L_129cb8;
    }
    t15 = *G<u32>(r4);
    t16 = *G<u32>(t15 + 0xbc);
    r0 = t15;
    r5 = 0;
    r7 = t16;
    if ((s32)t16 > (s32)0) {
    L_129d40:
        t17 = *G<u32>(r4);
        t18 = *G<u32>(t17 + 0xc0);
        t19 = ((t18 == 0) ? r8 : ((t18 != 0) ? ((t17 + 0xc0) + t18) : (t17 + 0xc0)));
        r0 = t19;
        r1 = t18;
        if (t19 != 0) {
            t20 = *G<u32>((r0 + (r5 << 4)) + 0x28);
            t21 = ((t20 != 0) ? (((t20 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)) + t20) : ((t20 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)));
            r0 = t21;
            r1 = t20;
        }
        t22 = *G<u32>(r0 + 0x18);
        r0 = (t22 & 0x40) >> 6;
        if (((t22 & 0x40) >> 6) == 0) {
            t23 = *G<u32>(r4);
            t24 = *G<u32>(t23 + 0xc0);
            t25 = ((t24 == 0) ? r8 : ((t24 != 0) ? ((t23 + 0xc0) + t24) : (t23 + 0xc0)));
            r0 = t25;
            r1 = t24;
            if (t25 != 0) {
                t26 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                t27 = ((t26 != 0) ? (((t26 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)) + t26) : ((t26 == 0) ? r8 : ((r0 + (r5 << 4)) + 0x28)));
                r0 = t27;
                r1 = t26;
            }
            *G<u32>(fr + 0) = r0;
            t28 = (u32)sub_131A54(fr + 0, r10, r9, 0, f0, f1, 0, 0, f2, f3);
            t29 = xr.r1;
            r2 = 0;
            r1 = t29;
            r0 = t28;
            r3 = 0;
            r14 = 0;
            r6 = r6 | t28;
        }
        cnd_129dc8 = (s32)(r5 + 1) < (s32)r7;
        r5 = r5 + 1;
        if (cnd_129dc8) goto L_129d40;
    }
    if ((r6 & 2) == 0) {
        t30 = *G<u32>(r4);
        t31 = *G<u32>(t30 + 0xb4);
        r0 = t30;
        r5 = 0;
        r7 = t31;
        if ((s32)t31 > (s32)0) {
        L_129df0:
            t32 = *G<u32>(r4);
            t33 = *G<u32>(t32 + 0xb8);
            t34 = ((t33 == 0) ? r8 : ((t33 != 0) ? ((t32 + 0xb8) + t33) : (t32 + 0xb8)));
            t35 = *G<u32>(t34 + (r5 << 2));
            t36 = ((t35 == 0) ? r8 : ((t35 != 0) ? ((t34 + (r5 << 2)) + t35) : (t34 + (r5 << 2))));
            *G<u32>(fr + 0) = t36;
            t37 = *G<u32>(t36 + 0x2c);
            r0 = (t37 & 8) >> 3;
            r1 = t35;
            if (((t37 & 8) >> 3) == 0) {
                t39 = (u32)sub_131C70(fr + 0, *G<u32>(r4), r10, 0, f0, f1, 0, 0, f2, f3);
                t40 = xr.r1;
                r1 = t40;
                r3 = 0;
                r2 = 0;
                r0 = t39;
                r14 = 0;
            }
            cnd_129e3c = (s32)(r5 + 1) < (s32)r7;
            r5 = r5 + 1;
            if (cnd_129e3c) goto L_129df0;
        }
    }
    return r6;
}

// 0x129e50: machine-generated draft
GFUNC(0x129e50, u32, sub_129E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r0;
    r1 = 0x54d900;
    r2 = t2;
    r0 = t1;
    if (t2 != 0x10000001) {
        if (r2 == 0x10000002) {
            t3 = *G<u32>(r1 + 4);
            t4 = fcallx(t3, r0, t3, r2, r3, f0);
            t5 = *G<u32>(r4);
            t6 = *G<u32>(r4);
            t7 = *G<u32>(t5 + 0x18);
            *G<u32>(t6 + 0x18) = t7 & 0xfffffffe;
            r1 = t6;
            r0 = t7 & 0xfffffffe;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t8 = *G<u32>(r1);
    t9 = fcallx(t8, r0, t8, r2, r3, f0);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(r4);
    t12 = *G<u32>(t10 + 0x18);
    *G<u32>(t11 + 0x18) = t12 & 0xfffffffe;
    return t12 & 0xfffffffe;
}

// 0x129eb8: machine-generated draft
GFUNC(0x129eb8, u32, sub_129EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 16, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x129ed8: machine-generated draft
// not decompiled yet: sub_3120A8
GFUNC(0x129ed8, u32, sub_129ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    bool cnd_129ed8{};
    t1 = (u32)sub_3120A8(r0 + 4, r1 + 4);
    cnd_129ed8 = r1 == 0;
    r4 = r1;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = r1 + 4;
    if (!(cnd_129ed8)) {
        t4 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        return vcall(*G<u32>(0x5413d0), 3, r4, 0, 0);
    }
    return r0;
}

// 0x129f28: machine-generated draft
// not decompiled yet: sub_132618, sub_3197A0
GFUNC(0x129f28, u32, sub_129F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t25{}, t6{}, t7{}, t8{};
    bool cnd_129fb0{};
    *G<u32>(r0) = 0x4d0880;
    t1 = *G<u32>(r0 + 0x14);
    r6 = r0;
    r7 = 0x5413d0;
    r4 = t1;
    r0 = 0x4d0880;
    if (t1 != 0) {
        t2 = (u32)sub_132618(r4, 0, 0, 0, f0, f1);
        t6 = vcall(*G<u32>(r7), 3, r4);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r6 + 0x10);
    r4 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 0xb7);
        r0 = t8;
        if ((t8 & 8) == 0) {
            t11 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t15 = vcall(*G<u32>(r7), 3, r4);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t16 = *G<u32>(r6 + 8);
    r4 = t16;
    r0 = r6 + 8;
    if (t16 != (r6 + 8)) {
    L_129fb0:
        t17 = *G<u32>(r4);
        t18 = (u32)sub_3197A0(r6 + 4, r4);
        cnd_129fb0 = r4 == 4;
        r5 = r4 - 4;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t17;
        if (!(cnd_129fb0)) {
            t21 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t25 = vcall(*G<u32>(r7), 3, r5);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r6 + 8;
        if (r4 != (r6 + 8)) goto L_129fb0;
    }
    return r6;
}

// 0x12a010: machine-generated draft
// not decompiled yet: sub_12A1F8, sub_31977C, sub_3197A0, sub_31F1A0, sub_321408
GFUNC(0x12a010, u32, sub_12A010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_12a010{}, cnd_12a140{};
    t1 = *G<u32>(r0 + 4);
    cnd_12a010 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 4;
    if (!(cnd_12a010)) {
    L_12a024:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_12A1F8(r4 - 0xdc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = r5 + 4;
        r4 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r5 + 4)) goto L_12a024;
    }
    t4 = *G<u32>(r5 + 0xc);
    r0 = t4;
    r4 = r5;
    if (t4 >= 2) {
        t5 = *G<u32>(0x54dc68);
        r0 = t5;
        if ((t5 & 1) == 0) {
            t6 = (u32)sub_321408(0x54dc68, r1, r2, r3);
            t7 = xr.s0;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t7;
            if (t6 != 0) {
                t8 = (u32)sub_31F1A0(0x5ff070, 0x1337dc, 0xc, 0x80);
                r1 = 0x12c668;
                r0 = 0x54dc68;
                r3 = 0;
                r2 = 0x100000;
                r14 = 0;
            }
        }
        r7 = 0x5ff070;
    L_12a0b0:
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x10);
            t11 = (u32)sub_3197A0(r4 + 0xc, t10);
            t12 = *G<u8>(t10 - 0x4c);
            t13 = *G<u32>(t10 - 0x94);
            t14 = (u32)sub_31977C(r7 + ((usat(t12 + t13, 7) + (usat(t12 + t13, 7) << 1)) << 2), (r7 + ((usat(t12 + t13, 7) + (usat(t12 + t13, 7) << 1)) << 2)) + 4, t10);
            t15 = xr.r1;
            r1 = t15;
            r0 = t14;
            r6 = t10;
            r5 = t10 - 0xe4;
            r2 = t10;
            r3 = 0;
            r14 = 0;
            goto L_12a0b0;
        }
        r5 = 0;
    L_12a104:
        t16 = *G<u32>(r7 + ((r5 + (r5 << 1)) << 2));
        r0 = r5 + (r5 << 1);
        r1 = t16;
        if (t16 != 0) {
            t17 = *G<u32>((r7 + (r0 << 2)) + 4);
            t18 = (u32)sub_3197A0(r7 + (r0 << 2), t17);
            t19 = (u32)sub_31977C(r4 + 0xc, r4 + 0x10, t17);
            t20 = xr.r1;
            r0 = t19;
            r1 = t20;
            r6 = t17;
            r2 = t17;
            r3 = 0;
            r14 = 0;
            goto L_12a104;
        }
        cnd_12a140 = (s32)(r5 + 1) < (s32)0x80;
        r5 = r5 + 1;
        if (cnd_12a140) goto L_12a104;
    }
    return r0;
}

// 0x12a164: machine-generated draft
// not decompiled yet: sub_12A678, sub_12F5F8, sub_31FE98
GFUNC(0x12a164, u32, sub_12A164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{};
    float t5{};
    t1 = *G<u8>(r0 + 0x180);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x110);
        r0 = t2;
        r5 = 0;
        r1 = t2 & 0xfffffffe;
        if ((t2 & 0xfffffffe) != 0) {
            if ((r0 & 1) != 0) { t3 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 & 1) != 0) { t5 = xr.s0; }
            t7 = (u32)sub_31FE98(*G<u32>(r4 + 0x110) & 0xfffffffe, 0, r2, r3, (((r0 & 1) != 0) ? t5 : f0), f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x110) = r5;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_12A678(r4 + 0x12c);
        *G<u8>(r4 + 0x180) = r5;
        r0 = t8;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = 0;
    *G<u8>(r4 + 8) = 0x2f;
    *G<u8>(r4 + 9) = 0;
    return r4;
}

// 0x12a1b8: machine-generated draft
GFUNC(0x12a1b8, u32, sub_12A1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0x2f;
    *G<u8>(r0 + 9) = 0;
    return r0;
}

// 0x12a1d0: machine-generated draft
GFUNC(0x12a1d0, u32, sub_12A1D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4d0b14;
    *G<u8>(r0 + 8) = 0x2f;
    *G<u8>(r0 + 9) = 0;
    return r0;
}

// 0x12a1f4: machine-generated draft
GFUNC(0x12a1f4, u32, sub_12A1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x12a1f8: machine-generated draft
// not decompiled yet: sub_311D88, sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x12a1f8, u32, sub_12A1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t108{}, t109{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t40{}, t41{}, t45{}, t46{}, t47{}, t57{}, t58{}, t59{}, t6{}, t63{}, t7{}, t73{}, t74{}, t75{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t99{};
    float t110{}, t111{}, t112{}, t113{};
    const Frame fr(72);   // 72 bytes of locals
    t3 = vcallx(r0, 10, *G<u32>(*G<u32>(r0) + 0x28), r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = vcall(r0, 8);
    t113 = xr.s3;
    t112 = xr.s2;
    t111 = xr.s1;
    t110 = xr.s0;
    t7 = *G<u8>(t6 + 0x10);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t110;
    f1 = t111;
    f2 = t112;
    f3 = t113;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_319714(0, r1, r2, r3);
        t10 = (u32)sub_311F1C(t8, 5);
        *G<u32>(t10 + 0xc) = *G<u32>(t8 + 0x184);
        *G<u8>(t10 + 4) = 0xc;
        t14 = vcall(r4, 8);
        *G<u32>(t10 + 0x10) = t14;
        t15 = (u32)sub_311EF8(t8, t10);
        r0 = t15;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t8;
        r5 = t10;
    } else {
        t16 = *G<u8>(r4 + 0x87);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(r4 + 0x90);
            if (t17 != 0) { *G<u32>(r4 + 0x90) = ((t17 != 0) ? (t17 - 1) : t17); }
            r0 = ((t17 != 0) ? (t17 - 1) : t17);
            if (t17 == 0) goto L_12a2c0;
        }
    L_12a29c:
        t18 = *G<u8>(r4 + 0x86);
        r0 = t18;
        r8 = 1;
        r5 = 0;
        if (t18 == 0) goto L_12a2e4;
        t19 = *G<u8>(r4 + 0x8a);
        r0 = t19;
        if (t19 == 1) goto L_12a310;
        goto L_12a320;
    L_12a2c0:
        t20 = *G<u8>(r4 + 0x8b);
        r0 = t20;
        if ((t20 != 0) && (t20 != 3)) goto L_12a29c;
        return sub_311D88(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    L_12a2e4:
        t21 = *G<u8>(r4 + 0x85);
        r0 = t21;
        if (t21 == 0) goto L_12a668;
        t24 = vcall(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3);
        if (t24 != 0) { *G<u8>(r4 + 0x8a) = r8; }
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t24 != 0) ? 1 : r5);
        if (t24 == 0) goto L_12a668;
    L_12a310:
        t25 = *G<u32>(r4 + 0x94);
        if ((t25 + 1) != 0) { *G<u32>(r4 + 0x94) = (((t25 + 1) != 0) ? (t25 + 1) : t25); }
        r0 = (((t25 + 1) != 0) ? (t25 + 1) : t25);
    L_12a320:
        t26 = *G<u8>(r4 + 0x89);
        r0 = t26;
        if (t26 == 0) goto L_12a360;
        t29 = vcall(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), r2, r3);
        t30 = *G<u8>(t29 + 0xf);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 == 0) goto L_12a360;
    }
L_12a348:
    return vcall(r4, 4, 0, r2, r3);
L_12a360:
    t33 = *G<u8>(r4 + 0x8b);
    r0 = t33;
    if (t33 != 0) {
        if (r0 != 1) {
            if (r0 != 3) goto L_12a3bc;
        } else {
            t34 = *G<u32>(r4 + 0x80);
            t35 = *G<u32>(r4 + 0x7c);
            if ((s32)t34 < (s32)t35) { *G<u32>(r4 + 0x80) = (((s32)t34 < (s32)t35) ? (t34 + 1) : t34); }
            r0 = (((s32)t34 < (s32)t35) ? (t34 + 1) : t34);
            r1 = t35;
            goto L_12a3bc;
        }
        t36 = *G<u32>(r4 + 0x80);
        t37 = *G<u32>(r4 + 0x7c);
        if ((s32)t36 < (s32)t37) { *G<u32>(r4 + 0x80) = (((s32)t36 < (s32)t37) ? (t36 + 1) : t36); }
        r0 = (((s32)t36 < (s32)t37) ? (t36 + 1) : t36);
        r1 = t37;
    }
    t40 = vcall(r4, 11, *G<u32>(*G<u32>(r4) + 0x2c), r2, r3);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_12a3bc:
    t41 = *G<u32>(r4 + 0x20);
    r0 = t41;
    if (t41 != 0) {
        t45 = vcall(r0, 2, *G<u32>(r4 + 0x28), r4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t45;
        r14 = 0;
    }
    t46 = *G<u32>(r4 + 0x1c);
    r0 = t46;
    r7 = 0;
    if (t46 != 0) {
        *G<float>(fr + 0) = 1.0f;
        *G<float>(fr + 4) = 1.0f;
        *G<float>(fr + 8) = 0.0f;
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 0.0f;
        *G<float>(fr + 0x14) = 0.0f;
        *G<float>(fr + 0x18) = 0.0f;
        *G<u32>(fr + 0x1c) = r7;
        *G<u32>(fr + 0x20) = r7;
        *G<u32>(fr + 0x24) = r7;
        t47 = *G<u32>(r4 + 0x94);
        f1 = 1.0f;
        f0 = 0.0f;
        r0 = t47;
        if (t47 != 0) {
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x30);
            *G<u32>(fr + 4) = *G<u32>(r4 + 0x34);
            *G<u32>(fr + 8) = *G<u32>(r4 + 0x38);
            *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3c);
            *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x40);
            *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x44);
            *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x48);
            *G<u32>(fr + 0x1c) = *G<u32>(r4 + 0x4c);
            *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x50);
            t57 = *G<u32>(r4 + 0x54);
            *G<u32>(fr + 0x24) = t57;
            r0 = t57;
        }
        t58 = *G<u32>(r4 + 0x1c);
        t59 = *G<u32>(r4 + 0x28);
        t63 = vcallx(t58, 2, t59, *G<u32>(r4 + 0x9c), fr + 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x30) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x34) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x38) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x3c) = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x10);
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 0x14);
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x4c) = *G<u32>(fr + 0x1c);
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 0x20);
        t73 = *G<u32>(fr + 0x24);
        *G<u32>(r4 + 0x54) = t73;
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t74 = *G<u32>(r4 + 0x14);
    r0 = t74;
    if (t74 != 0) {
        t75 = *G<u32>(r0 + 0x50);
        t76 = *G<u32>(r0 + 0x48);
        t77 = *G<u32>(r0 + 0x4c);
        *G<u32>(r4 + 0x60) = t75;
        *G<u32>(r4 + 0x58) = t76;
        *G<u32>(r4 + 0x5c) = t77;
        r1 = t76;
        r0 = t75;
        r2 = t77;
        r3 = r4 + 0x58;
    }
    t80 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t81 = *G<u8>(r4 + 0x88);
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 != 0) {
        t82 = *G<u32>(r4 + 0x6c);
        t83 = *G<u32>(r4 + 0x70);
        if ((s32)t82 <= (s32)t83) { *G<u8>(r4 + 0x88) = r7; }
        r0 = t82;
        r1 = t83;
        if ((s32)t82 <= (s32)t83) goto L_12a348;
    }
    t84 = (u32)sub_319714(0, r1, r2, r3);
    t85 = xr.r1;
    r0 = t84;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t84;
    if (r5 != 0) {
        t86 = (u32)sub_311F1C(r0, 6);
        *G<u32>(t86 + 0xc) = *G<u32>(r6 + 0x184);
        *G<u8>(t86 + 4) = 5;
        t90 = vcallx(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t86 + 0x10) = t90;
        t91 = (u32)sub_311EF8(r6, t86);
        *G<u8>(r4 + 0x86) = r8;
        *G<u8>(r4 + 0x85) = r7;
        r1 = t86;
        r0 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t86;
    }
    t92 = *G<u8>(r4 + 0x8b);
    r0 = t92;
    r9 = 7;
    if (t92 != 1) {
        if (r0 == 3) goto L_12a608;
        goto L_12a614;
    }
    t93 = *G<u32>(r4 + 0x7c);
    t94 = *G<u32>(r4 + 0x80);
    r0 = t93;
    r1 = t94;
    if ((s32)t94 < (s32)t93) goto L_12a614;
    t95 = (u32)sub_311F1C(r6, 6);
    *G<u32>(t95 + 0xc) = *G<u32>(r6 + 0x184);
    *G<u8>(t95 + 4) = r9;
    t99 = vcallx(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t95 + 0x10) = t99;
    *G<u8>(t95 + 0x14) = r8;
    t100 = (u32)sub_311EF8(r6, t95);
    *G<u8>(r4 + 0x8b) = 2;
    r1 = t95;
    r0 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t95;
    goto L_12a614;
L_12a608:
    t101 = *G<u32>(r4 + 0x7c);
    t102 = *G<u32>(r4 + 0x80);
    if ((s32)t102 >= (s32)t101) { *G<u8>(r4 + 0x8b) = r7; }
    r0 = t101;
    r1 = t102;
L_12a614:
    t103 = *G<u8>(r4 + 0x8c);
    r0 = t103;
    if (t103 != 0) {
        t104 = (u32)sub_311F1C(r6, 6);
        *G<u32>(t104 + 0xc) = *G<u32>(r6 + 0x184);
        *G<u8>(t104 + 4) = r9;
        t108 = vcallx(r4, 8, *G<u32>(*G<u32>(r4) + 0x20), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(t104 + 0x10) = t108;
        *G<u8>(t104 + 0x14) = r7;
        t109 = (u32)sub_311EF8(r6, t104);
        *G<u8>(r4 + 0x8c) = r7;
        r1 = t104;
        r0 = t109;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t104;
    }
L_12a668:
    return r0;
}

// 0x12a678: machine-generated draft
GFUNC(0x12a678, u32, sub_12A678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    return r0;
}

// 0x12a68c: machine-generated draft
GFUNC(0x12a68c, u32, sub_12A68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    return r0;
}

// 0x12a6a0: machine-generated draft
// not decompiled yet: sub_31F1A0
EXTRA_RESULTS(0x12a6a0, 2)
GFUNC(0x12a6a0, u32, sub_12A6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0xffffffff;
    *G<u32>(r0 + 4) = 0xffffffff;
    t1 = (u32)sub_31F1A0(r0 + 8, 0x13094c, 4, 4);
    t2 = (u32)sub_31F1A0(t1 + 0x10, 0x13094c, 4, 2);
    *G<float>(t2 + 0x20) = 0.0f;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    *G<u8>(t2 + 0x30) = 0;
    *G<u8>(t2 + 0x31) = 0xff;
    *G<u32>(t2 - 0x18) = 0;
    *G<u32>(t2 - 0x14) = 0xffffffff;
    *G<u8>(t2 + 8) = 0;
    t3 = *G<u32>(t2);
    *G<u32>(t2) = 0xffffffff;
    *G<u32>(t2 - 0xc) = 0xffffffff;
    *G<u32>(t2 - 0x10) = 0xffffffff;
    *G<u32>(t2 - 8) = 0xffffffff;
    *G<u32>(t2 - 4) = 0xffffffff;
    *G<float>(t2 + 0xc) = 1.0f;
    *G<float>(t2 + 0x10) = 1.0f;
    *G<float>(t2 + 0x14) = 0.0f;
    *G<float>(t2 + 0x18) = 0.0f;
    *G<float>(t2 + 0x1c) = 0.0f;
    return (xr.r1 = t3, t2 - 0x18);
}
