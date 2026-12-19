// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2aa278: machine-generated draft
// not decompiled yet: sub_2A96AC
GFUNC(0x2aa278, u32, sub_2AA278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A96AC(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
}

// 0x2706e4: machine-generated draft
GFUNC(0x2706e4, u32, sub_2706E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    *G<float>(r0 + 0x74) = f0;
    *G<float>(r0 + 0x78) = f1;
    *G<float>(r0 + 0x7c) = f2;
    *G<float>(r0 + 0x80) = 0.0f;
    return r0 + 0x74;
}

// 0x1f7ba4: machine-generated draft
GFUNC(0x1f7ba4, u32, sub_1F7BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x208) : r2)) = f0; }
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x208) : r2) + 4) = f1; }
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x208) : r2) + 8) = f2; }
    if ((r1 == 0) || (r1 == 2)) { *G<float>((((r1 == 0) || (r1 == 2)) ? (r0 + 0x208) : r2) + 0xc) = f3; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x218) : r1)) = f0; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x218) : r1) + 4) = f1; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x218) : r1) + 8) = f2; }
    if ((r1 == 1) || (r1 == 2)) { *G<float>((((r1 == 1) || (r1 == 2)) ? (r0 + 0x218) : r1) + 0xc) = f3; }
    *G<float>(r0 + 0x174) = f0;
    *G<float>(r0 + 0x178) = f1;
    *G<float>(r0 + 0x17c) = f2;
    *G<float>(r0 + 0x180) = f3;
    return r0 + 0x174;
}

// 0x1eb470: machine-generated draft
GFUNC(0x1eb470, u32, sub_1EB470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = ((t4 + t1 * t13) + t2 * t14) + t3 * t15;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = ((t8 + t5 * t13) + t6 * t14) + t7 * t15;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = ((t12 + t9 * t13) + t10 * t14) + t11 * t15;
    return r0;
}

// 0x1eb5cc: machine-generated draft
GFUNC(0x1eb5cc, u32, sub_1EB5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
    *G<float>(r0) = t1 * t13;
    *G<float>(r0 + 4) = t2 * t14;
    *G<float>(r0 + 8) = t3 * t15;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5 * t13;
    *G<float>(r0 + 0x14) = t6 * t14;
    *G<float>(r0 + 0x18) = t7 * t15;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9 * t13;
    *G<float>(r0 + 0x24) = t10 * t14;
    *G<float>(r0 + 0x28) = t11 * t15;
    *G<float>(r0 + 0x2c) = t12;
    return r0;
}

// 0x1fdfb8: machine-generated draft
GFUNC(0x1fdfb8, u32, sub_1FDFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    return r0;
}

// 0x204d94: machine-generated draft
GFUNC(0x204d94, u32, sub_204D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x1c555c: machine-generated draft
GFUNC(0x1c555c, u32, sub_1C555C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    *G<float>(r0 + 0x40) = t13;
    *G<float>(r0 + 0x3c) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x34) = t16;
    return r0;
}

// 0x1fdff4: machine-generated draft
GFUNC(0x1fdff4, u32, sub_1FDFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    *G<float>(r0 + 0x40) = t13;
    *G<float>(r0 + 0x3c) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x34) = t16;
    return r0;
}

// 0x13f408: machine-generated draft
GFUNC(0x13f408, u32, sub_13F408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t13 = *G<float>(r3);
    t14 = *G<float>(r3 + 4);
    t15 = *G<float>(r3 + 8);
    t16 = *G<float>(r2);
    t17 = *G<float>(r2 + 4);
    *G<float>(r0) = t1 * t16;
    *G<float>(r0 + 4) = t2 * t17;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = ((t4 + t1 * t13) + t2 * t14) + t3 * t15;
    *G<float>(r0 + 0x10) = t5 * t16;
    *G<float>(r0 + 0x14) = t6 * t17;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = ((t8 + t5 * t13) + t6 * t14) + t7 * t15;
    *G<float>(r0 + 0x20) = t9 * t16;
    *G<float>(r0 + 0x24) = t10 * t17;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = ((t12 + t9 * t13) + t10 * t14) + t11 * t15;
    return r0;
}

// 0x240d9c: machine-generated draft
// not decompiled yet: sub_2414FC
GFUNC(0x240d9c, u32, sub_240D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2414FC(r1, r0 + 0x18, fr + 0);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    t4 = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x24) = t2;
    *G<u32>(r0 + 0x28) = t3;
    *G<u32>(r0 + 0x2c) = t4;
    t5 = *G<u32>(fr + 0xc);
    t6 = *G<u32>(fr + 0x10);
    t7 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0x30) = t5;
    *G<u32>(r0 + 0x34) = t6;
    *G<u32>(r0 + 0x38) = t7;
    t8 = *G<u32>(fr + 0x18);
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x3c) = t8;
    *G<u32>(r0 + 0x40) = t9;
    *G<u32>(r0 + 0x44) = t10;
    return t8;
}

// 0x1bd6e4: machine-generated draft
// not decompiled yet: sub_207734, sub_209040, sub_209060
GFUNC(0x1bd6e4, u32, sub_1BD6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_209060(r0 + 0x2c, 0, 0, r3);
    t2 = *G<u32>(r0 + ((r1 + (r1 << 1)) << 2));
    r4 = r0;
    r5 = r0 + 0x2c;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r0 = r1 + (r1 << 1);
    r2 = 0;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>((r4 + (r0 << 2)) + 4);
        if (r7 != 0) { t4 = (u32)sub_207734(r4 + (r0 << 2), t3); }
        t5 = (u32)sub_209040(r5);
        return t3 - 4;
    }
    t6 = (u32)sub_209040(r5);
    return 0;
}

// 0x28ad0c: machine-generated draft
// not decompiled yet: sub_1BA830, sub_28C9A0
GFUNC(0x28ad0c, u32, sub_28AD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1BA830(*G<u32>(0x2ef77c), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    *G<u8>(*G<u32>(0x2ef77c) + 0x6d) = 1;
    return sub_28C9A0(*G<u32>(0x2ef780), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
}

// 0x1c37b0: machine-generated draft
GFUNC(0x1c37b0, u32, sub_1C37B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_1c37ec{}, cnd_1c37fc{}, cnd_1c3808{}, cnd_1c3814{}, cnd_1c3824{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    if ((s32)t1 > (s32)0) {
        r0 = *G<u32>(*G<u32>(r0 + 0x1c) + 0x188);
        r2 = 0x20;
        switch (r1) {
            case 0: goto L_1c3830;
            case 1: goto L_1c37ec;
            case 2: goto L_1c37fc;
            case 3: goto L_1c3808;
            case 4: goto L_1c3814;
            case 5: goto L_1c3824;
        }
        goto L_1c3830;
    L_1c37ec:
        cnd_1c37ec = (4 & ~r0) == 0;
        r1 = 4;
        r0 = 4 & ~r0;
        if (cnd_1c37ec) goto L_1c3838;
        goto L_1c3830;
    L_1c37fc:
        cnd_1c37fc = (r2 & ~r0) == 0;
        r0 = r2 & ~r0;
        if (cnd_1c37fc) goto L_1c3838;
        goto L_1c3830;
    L_1c3808:
        cnd_1c3808 = (r2 & ~r0) == 0;
        r0 = r2 & ~r0;
        if (cnd_1c3808) goto L_1c3838;
        goto L_1c3830;
    L_1c3814:
        cnd_1c3814 = (0x800 & ~r0) == 0;
        r1 = 0x800;
        r0 = 0x800 & ~r0;
        if (cnd_1c3814) goto L_1c3838;
        goto L_1c3830;
    L_1c3824:
        cnd_1c3824 = (0x10 & ~r0) == 0;
        r1 = 0x10;
        r0 = 0x10 & ~r0;
        if (cnd_1c3824) goto L_1c3838;
    }
L_1c3830:
    return 0;
L_1c3838:
    return 1;
}

// 0x28d464: machine-generated draft
// not decompiled yet: sub_1FB164, sub_1FCB3C, sub_202510
GFUNC(0x28d464, u32, sub_28D464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_28d464{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    cnd_28d464 = (s32)f2u(fabsf(f0)) <= (s32)0x3727c5ac;
    f1 = 0.0f;
    r4 = r0;
    f16 = f0;
    r1 = 0x3727c5ac;
    r0 = f2u(fabsf(f0));
    f0 = fabsf(f0);
    if (!(cnd_28d464)) {
        t1 = (u32)sub_1FB164(fr + 0x30, r4 + 0x1c, r4 + 0x28);
        t2 = (u32)sub_202510(fr + 0, fr + 0x30, 0, 0, f16);
        t3 = (u32)sub_1FCB3C(fr + 0, r4 + 0x34, r4 + 0x34);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
    }
    t4 = *G<u16>(r4);
    *G<u16>(r4) = t4 | 2;
    return t4 | 2;
}

// 0x1dce34: machine-generated draft
// not decompiled yet: sub_1E1628
GFUNC(0x1dce34, u32, sub_1DCE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(r0);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r0 + 4);
        t3 = *G<u32>(r4);
        r0 = (((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1);
        r12 = t3;
        r5 = r1 + (((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1)) << 2);
        if (t3 != 0) {
            t4 = (u32)HAND(Game_Alloc_B(0x44));
            if (t4 != 0) { t5 = *G<u32>(r4); }
            if (t4 != 0) { t6 = (u32)sub_1E1628(t4, t5); }
            *G<u32>(r5) = ((t4 != 0) ? t6 : t4);
            r0 = ((t4 != 0) ? t6 : t4);
            r1 = t5;
            r2 = 0;
            r3 = 0;
        }
        t7 = *G<u32>(r4 + 4);
        r0 = t7;
        if (t7 != 0) {
            t8 = (u32)HAND(Game_Alloc_B(0x44));
            if (t8 != 0) { t9 = *G<u32>(r4 + 4); }
            if (t8 != 0) { t10 = (u32)sub_1E1628(t8, t9); }
            *G<u32>(r5 + 4) = ((t8 != 0) ? t10 : t8);
            r0 = ((t8 != 0) ? t10 : t8);
            r1 = t9;
            r2 = 0;
            r3 = 0;
        }
        t11 = *G<u32>(r4 + 8);
        r0 = t11;
        if (t11 != 0) {
            t12 = (u32)HAND(Game_Alloc_B(0x44));
            if (t12 != 0) { t13 = *G<u32>(r4 + 8); }
            if (t12 != 0) { t14 = (u32)sub_1E1628(t12, t13); }
            *G<u32>(r5 + 8) = ((t12 != 0) ? t14 : t12);
            r0 = ((t12 != 0) ? t14 : t12);
            r1 = t13;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x2551a0: machine-generated draft
// not decompiled yet: sub_253970
GFUNC(0x2551a0, u32, sub_2551A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2551b4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r1 = t1;
    r0 = t2;
    if ((t2 & 1) != 0) goto L_2551ec;
    t3 = *G<u32>(r1 + 0xc);
    cnd_2551b4 = (r0 & 2) == 0;
    r3 = 0x2010000;
    r0 = t3;
    r2 = 0;
    if (cnd_2551b4) goto L_255208;
    if (r0 != 0) goto L_2551ec;
    t4 = *G<u32>(r1 + 0x1c);
    *G<u32>(r1 + 0xc) = r1;
    r4 = t4;
    r0 = r1;
    r12 = r1;
    if (t4 == 0) goto L_2551f4;
L_2551e8:
    *G<u32>(r12 + 0x20) = r2;
L_2551ec:
    return r0;
L_2551f4:
    t5 = *G<u32>(r12 + 0x10);
    r2 = t5;
    if (t5 != 0) goto L_255234;
L_255200:
    r2 = r3;
    goto L_255234;
L_255208:
    if (r0 != 0) goto L_2551ec;
    t6 = *G<u32>(r1 + 0x1c);
    *G<u32>(r1 + 0xc) = r1;
    r4 = t6;
    r0 = r1;
    r12 = r1;
    if (t6 != 0) goto L_2551e8;
    t7 = *G<u32>(r12 + 0x10);
    r2 = t7;
    if (t7 == 0) goto L_255200;
L_255234:
    return sub_253970(r0, r1, r2);
}

// 0x1ac330: machine-generated draft
// not decompiled yet: sub_204D94
GFUNC(0x1ac330, float, sub_1AC330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_204D94(fr + 0, r1, r0);
    t2 = (u32)sub_204D94(fr + 0, r2 + 0x148, fr + 0);
    t3 = *G<float>(r2 + 0x1cc);
    t4 = *G<float>(r2 + 0x1dc);
    t5 = *G<float>(fr + 0);
    t6 = *G<float>(r2 + 0x1d0);
    t7 = *G<float>(r2 + 0x1d4);
    t8 = *G<float>(r2 + 0x1c8);
    t9 = *G<float>(r2 + 0x1e0);
    t10 = *G<float>(r2 + 0x1e4);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(r2 + 0x1d8);
    r4 = r2;
    r0 = f2u((-(((t3 * t11) + t6 * t12) + (t7 + t8 * t5)) / (((t4 * t11) + t9 * t12) + (t10 + t13 * t5))));
    r1 = 0;
    r3 = 0;
    f0 = (((s32)f2u((-(((t3 * t11) + t6 * t12) + (t7 + t8 * t5)) / (((t4 * t11) + t9 * t12) + (t10 + t13 * t5)))) > (s32)0x3f800000) ? 1.0f : (-(((t3 * t11) + t6 * t12) + (t7 + t8 * t5)) / (((t4 * t11) + t9 * t12) + (t10 + t13 * t5))));
    f1 = ((t4 * t11) + t9 * t12) + (t10 + t13 * t5);
    f2 = -(((t3 * t11) + t6 * t12) + (t7 + t8 * t5));
    f3 = t10 + t13 * t5;
    f4 = (t3 * t11) + t6 * t12;
    f5 = (t4 * t11) + t9 * t12;
    f6 = t7 + t8 * t5;
    f7 = t9;
    f8 = t6;
    f9 = t13;
    f10 = t8;
    r2 = fr + 4;
    if ((s32)f2u((-(((t3 * t11) + t6 * t12) + (t7 + t8 * t5)) / (((t4 * t11) + t9 * t12) + (t10 + t13 * t5)))) <= (s32)0x3f800000) {
        f1 = 0.0f;
        f0 = fselect((f0 < 0.0f), 0.0f, f0);
    }
    return f0;
}

// 0x1ec3ac: machine-generated draft
// not decompiled yet: sub_247DD0
GFUNC(0x1ec3ac, u32, sub_1EC3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{};
    u32 sv_1ec440_r3{}, t1{}, t2{}, t3{}, t5{};
    float t6{};
    bool cnd_1ec3fc{};
    t1 = *G<u32>(r1 + 0x1c);
    t2 = *G<u32>(r1 + 0x24);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(*G<u32>(t3 + 0xac)) = t2;
    *G<u32>(t3 + 0xb8) = 0;
    t5 = *G<u32>(t3 + 0xa4);
    r0 = t3;
    r1 = t2;
    r3 = t5;
    if (t5 != t2) {
        *G<u32>(r0 + 0xa4) = r1;
        t6 = *G<float>(r1 + 0x294);
        if (t6 == 0.0f) { *G<u32>(0x2f0b44) = ((t6 == 0.0f) ? 0 : r3); }
        f1 = 0.0f;
        f0 = t6;
        r4 = 0x2f0b44;
        r3 = ((t6 == 0.0f) ? 0 : r3);
        if (t6 != 0.0f) {
            cnd_1ec3fc = (f2u(-f0) & 0x7fffffff) == 0;
            r3 = f2u(-f0) & 0x7fffffff;
            r12 = (((f2u(-f0) & 0x80000000) != 0) ? 0x800000 : (f2u(-f0) & 0x80000000));
            r5 = (((f2u(-f0) & 0x7fffffff) == 0) ? (((f2u(-f0) << 9) >> 9) >> 7) : ((f2u(-f0) << 9) >> 9));
            r6 = (f2u(-f0) << 1) >> 0x18;
            f0 = -f0;
            if (!(cnd_1ec3fc)) {
                r3 = r6 - 0x40;
                r5 = r5 >> 7;
                if (((s32)(r6 - 0x40) < 0)) goto L_1ec44c;
                r12 = (((s32)r3 > (s32)0x7f) ? 0x7f0000 : r12);
                if ((s32)r3 > (s32)0x7f) goto L_1ec44c;
            }
            r6 = r3 & 0x7f;
            sv_1ec440_r3 = r5 | r12;
            r12 = (r5 | r12) | ((r3 & 0x7f) << 0x10);
            r3 = sv_1ec440_r3;
        L_1ec44c:
            *G<u32>(r4) = r12;
        }
    }
    return sub_247DD0(r0, r1, r2);
}

// 0x2035f4: machine-generated draft
// not decompiled yet: sub_1FFC44, sub_1FFD64, sub_20BDE8
GFUNC(0x2035f4, u32, sub_2035F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{};
    float t10{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(t1 + 0x10);
    r4 = t1;
    r0 = t2;
    if ((t2 & 8) == 0) goto L_203628;
    t3 = (u32)sub_1FFD64(fr + 0, r1);
    t4 = (u32)sub_1FFC44(r4, fr + 0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_203620:
    return r0;
L_203628:
    t5 = *G<float>(r4 + 0x30);
    t6 = *G<float>(r1);
    f0 = t5 - t6;
    f1 = t6;
    r0 = 0x3727c5ac;
    r2 = f2u((t5 - t6));
    if ((s32)f2u((t5 - t6)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t7 = *G<float>(r4 + 0x34);
            t8 = *G<float>(r1 + 4);
            f0 = t7 - t8;
            f1 = t8;
            r3 = f2u((t7 - t8));
            if ((s32)f2u((t7 - t8)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t9 = *G<float>(r4 + 0x38);
                    t10 = *G<float>(r1 + 8);
                    f0 = t9 - t10;
                    f1 = t10;
                    r3 = f2u((t9 - t10));
                    if ((s32)f2u((t9 - t10)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_203620;
                    }
                }
            }
        }
    }
    t11 = (u32)sub_20BDE8(r4 + 0x30, r1);
    t12 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t12 | 2;
    return t12 | 2;
}

// 0x254754: machine-generated draft
// not decompiled yet: sub_1C3AE8, sub_1C3C40, sub_1E2DAC
GFUNC(0x254754, u32, sub_254754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 8) = 0;
    r6 = r0;
    r4 = 0;
    r0 = r1;
    if (r1 == 0) goto L_2547d8;
    t1 = *G<u32>(r0);
    if ((((0x20000004 & ~t1) != 0) ? 0 : r0) == 0) { *G<u32>(fr + 8) = r0; }
    r3 = 0x20000004 & ~t1;
    r12 = 0x20000004;
    r1 = (((0x20000004 & ~t1) != 0) ? 0 : r0);
    r5 = r2;
    if ((((0x20000004 & ~t1) != 0) ? 0 : r0) != 0) {
        t2 = *G<u32>(r1 + 0x1c);
        r3 = t2;
        r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r1 + 0x1c) + t2) : (r1 + 0x1c)));
        r2 = 0;
        if (((t2 == 0) ? 0 : ((t2 != 0) ? ((r1 + 0x1c) + t2) : (r1 + 0x1c))) == 0) goto L_2547e4;
        *G<u32>(fr + 8) = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
        r0 = r1 + 0x1c;
        r2 = ((r3 != 0) ? (r3 + (r1 + 0x1c)) : r2);
    }
L_2547c4:
    t3 = (u32)sub_1E2DAC(fr + 8, 0, 0, r3);
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r4 = r4 | t3;
L_2547d8:
    return r4;
L_2547e4:
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r2;
    t4 = (u32)sub_1C3AE8(fr + 0x10, r1, r5);
    t5 = (u32)sub_1C3C40(fr + 0, fr + 0x10);
    t6 = *G<u8>(fr + 4);
    if (t6 != 0) { t7 = *G<u32>(fr + 0); }
    if (t6 != 0) { *G<u32>(fr + 8) = ((t6 != 0) ? t7 : t6); }
    r0 = ((t6 != 0) ? t7 : t6);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r4 = ((t6 == 0) ? (r4 | 0x80000001) : r4);
    if (t6 != 0) goto L_2547c4;
    goto L_2547d8;
}

// 0x17dd70: machine-generated draft
// not decompiled yet: sub_17DAF8, sub_1D7D14, sub_200B48, sub_20AAFC, sub_20ABE4, sub_20ADEC, sub_260BC8
GFUNC(0x17dd70, u32, sub_17DD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t22{}, t3{}, t4{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r1);
    *G<u32>(r0 + 0x140) = t1;
    *G<u8>(r0 + 0x149) = *G<u8>(r0 + 0x149) | 2;
    t3 = *G<u8>(r1 + 0x1e);
    *G<u8>(r0 + 0x148) = t3;
    t4 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x144) = ((t4 == 0) ? 0x4000 : t4);
    t6 = (u32)sub_1D7D14(*G<u32>(0x2ef830), t1, t3);
    t10 = vcall(t6, 2, 0, *G<u32>(r1 + 4), 0);
    t11 = (u32)sub_260BC8(r0 + 0x10, t10, t6);
    t12 = *G<u8>(r1 + 0x1f);
    t13 = *G<u8>(r0 + 0x149);
    *G<u8>(r0 + 0x149) = ((t12 == 0) ? (((t12 != 0) ? (t13 | 1) : t13) & 0xfffffffe) : ((t12 != 0) ? (t13 | 1) : t13));
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r6 = t6;
    r1 = 0;
    r0 = ((t12 == 0) ? (((t12 != 0) ? (t13 | 1) : t13) & 0xfffffffe) : ((t12 != 0) ? (t13 | 1) : t13));
    if ((((t12 == 0) ? (((t12 != 0) ? (t13 | 1) : t13) & 0xfffffffe) : ((t12 != 0) ? (t13 | 1) : t13)) & 1) != 0) {
        t14 = (u32)sub_17DAF8(r4);
        t15 = (u32)sub_200B48(0x207, fr + 0);
        t16 = (u32)sub_20ABE4(1, r4 + 0xdc);
        t18 = (u32)sub_20ADEC(*G<u32>(r4 + 0xdc));
        t20 = (u32)sub_20AAFC(*G<u32>(r4 + 0x144), 1);
        t22 = (u32)sub_20ADEC(*G<u32>(fr + 0));
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1be160: machine-generated draft
// not decompiled yet: sub_1BF068, sub_207734, sub_207E38
GFUNC(0x1be160, u32, sub_1BE160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t11{}, t14{}, t17{}, t18{}, t2{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_1be160{}, cnd_1be1a0{}, cnd_1be218{};
    *G<u32>(r0) = 0x2e1ccc;
    t1 = *G<u32>(r0 + 0x14);
    cnd_1be160 = t1 == (r0 + 0x14);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 0x14;
    if (!(cnd_1be160)) {
    L_1be180:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_207734(r5 + 0x10, r4);
        t4 = *G<u8>(r4 + 0xb3);
        r6 = r4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t2;
        if ((t4 & 8) == 0) {
            cnd_1be1a0 = r6 == 4;
            r6 = r6 - 4;
            if (!(cnd_1be1a0)) {
                t7 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t8 = (u32)sub_207E38(r6);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        r0 = r5 + 0x14;
        if (r4 != (r5 + 0x14)) goto L_1be180;
    }
    t11 = vcall(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), r2, r3);
    r0 = t11;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = t11;
    r4 = 0;
    if (t11 > 0) {
    L_1be1ec:
        t14 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t14 != 0) {
            t17 = vcall(r0, 3, r7, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t17;
            r3 = 0;
        }
        cnd_1be218 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_1be218) goto L_1be1ec;
    }
    t18 = (u32)sub_1BF068(r5 + 0x1c, r7);
    return r5;
}

// 0x265b44: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x265b44, u32, sub_265B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{};
    float t1{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<float>(fr + 0x20);
    t2 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t2, 0xb);
    *G<u32>(t3 + 0xc) = *G<u32>(t2 + 0x180);
    *G<u8>(t3 + 4) = 0x28;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r0 + 0x2178;
    *G<u32>(t3 + 0x18) = 0x200;
    *G<u32>(t3 + 0x1c) = r3;
    *G<float>(t3 + 0x20) = t1;
    *G<u32>(t3 + 0x24) = r1;
    *G<u32>(t3 + 0x28) = r2;
    return sub_1FFFC4(t2, t3);
}

// 0x20344c: machine-generated draft
GFUNC(0x20344c, u32, sub_20344C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x20d6f8: machine-generated draft
// not decompiled yet: sub_10B4B0, sub_10B610, sub_20C4B0
GFUNC(0x20d6f8, u32, sub_20D6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_20d710{};
    t1 = *G<u32>(r0 + 0xa48);
    r6 = r0;
    r5 = t1;
    r4 = r1;
    if (t1 != 0) {
    L_20d710:
        t2 = *G<u32>(r5 + 0x140);
        if (t2 == r4) { t3 = *G<u8>(r5 + 0x148); }
        cnd_20d710 = (t2 != r4) || (((t2 == r4) ? t3 : r1) != r2);
        r0 = t2;
        r1 = ((t2 == r4) ? t3 : r1);
        if (!(cnd_20d710)) {
            t4 = *G<u32>(r5 + 0x144);
            *G<u32>(r5 + 0x144) = t4 - 1;
            r0 = t4 - 1;
            if (t4 == 1) goto L_20d744;
        }
        t5 = *G<u32>(r5 + 0x13c);
        r5 = t5;
        if (t5 != 0) goto L_20d710;
    }
L_20d740:
    return r0;
L_20d744:
    t6 = (u32)sub_10B610(r5 + 0x30);
    t7 = (u32)sub_10B4B0(r5 + 0x24);
    t9 = (u32)sub_20C4B0(*G<u32>(0x2ef998), r4);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = r6 + 0xa48;
    if (r5 == 0) goto L_20d740;
    t10 = *G<u32>(r3);
    r0 = t10;
    r1 = 0;
    if (t10 != 0) {
    L_20d788:
        if (r0 != r5) {
            t11 = *G<u32>(r0 + 0x13c);
            r2 = t11;
            r1 = r0;
            r0 = t11;
            if (t11 != 0) goto L_20d788;
        } else {
            if (r0 != 0) {
                t12 = *G<u32>(r0 + 0x13c);
                if (r1 == 0) { *G<u32>(r3) = t12; }
                if (r1 != 0) { *G<u32>(r1 + 0x13c) = t12; }
                *G<u32>(r0 + 0x13c) = 0;
                r2 = t12;
                r1 = 0;
            }
        }
        if (r5 == 0) goto L_20d740;
    }
    return vcall(r5, 1, 0, r2, r3);
}

// 0x1c6844: machine-generated draft
GFUNC(0x1c6844, u32, sub_1C6844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r3);
    t5 = *G<float>(r3 + 4);
    t6 = *G<float>(r3 + 8);
    t7 = *G<float>(r2 + 8);
    t8 = *G<float>(r2);
    t9 = *G<float>(r2 + 4);
    *G<float>(r0) = ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))))));
    *G<float>(r0 + 4) = ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))))));
    *G<float>(r0 + 8) = ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))))));
    *G<float>(r0 + 0x20) = (t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))));
    *G<float>(r0 + 0x24) = (t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))));
    *G<float>(r0 + 0x28) = (t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))));
    *G<float>(r0 + 0x10) = (((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) - ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))));
    *G<float>(r0 + 0x14) = (((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) - ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))));
    *G<float>(r0 + 0x18) = (((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) - ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))));
    *G<float>(r0 + 0xc) = -(((t1 * (((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) + t2 * (((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) + t3 * (((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))))))));
    *G<float>(r0 + 0x1c) = -(((t1 * ((((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) - ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))))))))) + t2 * ((((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) - ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))))))))) + t3 * ((((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))) - ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))) * (((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * (1.0f / sqrtf((((((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t9 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t7 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t7 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t8 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))) + ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) * ((t8 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) - t9 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))))))))));
    *G<float>(r0 + 0x2c) = -(((t1 * ((t1 - t4) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) + t2 * ((t2 - t5) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6)))))) + t3 * ((t3 - t6) * (1.0f / sqrtf(((((t1 - t4) * (t1 - t4)) + (t2 - t5) * (t2 - t5)) + (t3 - t6) * (t3 - t6))))));
    return r0;
}

// 0x1b59fc: machine-generated draft
GFUNC(0x1b59fc, u32, sub_1B59FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x20);
    t8 = *G<float>(r1 + 0x24);
    t9 = *G<float>(r1 + 0x28);
    if ((f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0)) return (((f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0)) ? 0 : r0);
    f0 = t1;
    f1 = t2;
    f2 = t3;
    r1 = r1 + 0x20;
    f3 = t4;
    f4 = t5;
    f5 = t6;
    f6 = t7;
    f7 = t8;
    f8 = t9;
    f10 = ((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6);
    f11 = ((t2 * t6) * t7) - (t4 * t2) * t9;
    f12 = ((t3 * t4) * t8) - (t1 * t8) * t6;
    f13 = t7 * t5;
    f14 = t4 * t2;
    f15 = 1.0f;
    r2 = f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6)));
    r0 = (((f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0)) ? 0 : r0);
    *G<float>(r0) = ((f4 * f8) - f7 * f5) * (f15 / f10);
    *G<float>(r0 + 4) = -(((f3 * f8) - f6 * f5) * (f15 / f10));
    *G<float>(r0 + 8) = ((f3 * f7) - f6 * f4) * (f15 / f10);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = -(((f1 * f8) - f7 * f2) * (f15 / f10));
    *G<float>(r0 + 0x14) = ((f0 * f8) - f6 * f2) * (f15 / f10);
    *G<float>(r0 + 0x18) = -(((f0 * f7) - f6 * f1) * (f15 / f10));
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = ((f1 * f5) - f4 * f2) * (f15 / f10);
    *G<float>(r0 + 0x24) = -(((f0 * f5) - f3 * f2) * (f15 / f10));
    *G<float>(r0 + 0x28) = ((f0 * f4) - f3 * f1) * (f15 / f10);
    *G<float>(r0 + 0x2c) = 0.0f;
    return 1;
}

// 0x2459c0: machine-generated draft
// not decompiled yet: sub_1E2E54, sub_1F997C, sub_245C58, sub_245F8C, sub_248B1C, sub_248BBC
GFUNC(0x2459c0, u32, sub_2459C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t9{};
    t1 = *G<u32>(r2 + 8);
    t2 = *G<u32>(r1 + 0x18);
    t3 = *G<u32>(t1 + 0xc8);
    t4 = *G<u32>(((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0xc8) + t3) : (t1 + 0xc8))) + (t2 << 2));
    t5 = *G<u32>(((t4 != 0) ? (t4 + (((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0xc8) + t3) : (t1 + 0xc8))) + (t2 << 2))) : 0));
    r5 = r0;
    r6 = r2;
    r4 = r1;
    r7 = ((t4 != 0) ? (t4 + (((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0xc8) + t3) : (t1 + 0xc8))) + (t2 << 2))) : 0);
    r0 = t5;
    r1 = t2;
    r2 = t4;
    if (t5 != 0x10000001) {
        if (r0 != 0x10000002) goto L_245ac0;
        t9 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x22c) + (r1 << 2)) + 0x4c) + 0xcc);
        r0 = t9;
        if (t9 == 0) goto L_245ac0;
        t10 = *G<u32>(r4 + 0x1c);
        t11 = *G<u32>(r6 + 0x164);
        t12 = *G<u32>(r5 + 8);
        *G<u32>(t12 + 0x20) = *G<u32>(t11 + (t10 << 2));
        t15 = (u32)sub_248B1C(*G<u32>(r5 + 8), 0, 0, r3);
        return sub_245C58(r5, r6, r7, *G<u32>(r4 + 0x18));
    }
    t17 = *G<u32>(r4 + 0x1c);
    t18 = *G<u32>(r6 + 0x164);
    t19 = *G<u32>(r5 + 8);
    *G<u32>(t19 + 0x20) = *G<u32>(t18 + (t17 << 2));
    t22 = (u32)sub_1E2E54(*G<u32>(r5 + 8), 0, 0, r3);
    t24 = (u32)sub_248BBC(*G<u32>(r5 + 8), r4);
    t26 = (u32)sub_245F8C(r5, r6, r7, *G<u32>(r4 + 0x28));
    t27 = *G<u32>(r4 + 0x68);
    t28 = *G<u32>(r4 + 0x6c);
    t30 = (u32)sub_1F997C(*G<u32>(0x2f01a8), t27, t28);
    t31 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t31 + (t28 & 0xfffffffc);
    r0 = t31 + (t28 & 0xfffffffc);
    r2 = 0;
    r1 = t28 & 0xfffffffc;
    r3 = 0;
    r4 = 0x2f01a8;
    r5 = t28;
L_245ac0:
    return r0;
}

// 0x161798: machine-generated draft
// not decompiled yet: sub_1E7474
GFUNC(0x161798, u32, sub_161798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1617cc{}, cnd_161814{}, cnd_16185c{}, cnd_161888{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    r5 = r0;
    r4 = 0;
    r8 = fr + 0x20;
    r0 = 0;
L_1617cc:
    t1 = (u32)sub_1E7474(r4 & 0xff, r5);
    *G<u8>(r8 + r4) = t1;
    cnd_1617cc = (s32)(r4 + 1) < (s32)8;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_1617cc) goto L_1617cc;
    r4 = 0xfffe7960;
    r9 = 0x2d049d;
    r10 = 0x2ec8d0;
    r6 = 0;
    r5 = 0;
    r11 = 1;
L_161800:
    t2 = *G<u8>(r9 + (r5 << 1));
    t3 = *G<u8>((r9 + (r5 << 1)) + 1);
    r0 = t3;
    r1 = t2;
    if (t2 != t3) {
        t4 = *G<u8>(r8 + r5);
        cnd_161814 = (s32)(r1 + t4) > (s32)r0;
        r2 = t4;
        r1 = r1 + t4;
        if (!(cnd_161814)) {
            t5 = *G<u32>(r10);
            t7 = *G<u32>(*G<u32>(t5 + 0x234));
            if (t7 > r1) { *G<u32>(t5 + 0x23c) = r1; }
            if (t7 > r1) { *G<u8>(t5 + 0x244) = r11; }
            t8 = (u32)HAND(Cursor_ElementAddr(t5 + 0x230, ((t7 <= r1) ? 0xffffffff : r1)));
            *G<u32>(t5 + 0x240) = t8;
            r0 = t8;
            r7 = t5 + 0x230;
            r1 = fr + 0;
            r2 = 0;
            r3 = 0;
            r12 = 7;
        L_16185c:
            t9 = *G<u32>(r1);
            t10 = (u32)(s32)*G<s8>(r0);
            *G<u32>(r1) = t9 + t10;
            cnd_16185c = r12 != 1;
            r3 = t9 + t10;
            r7 = t10;
            r0 = r0 + 1;
            r6 = (((s32)(t9 + t10) > (s32)r4) ? r2 : r6);
            r12 = r12 - 1;
            r1 = r1 + 4;
            r4 = (((s32)(t9 + t10) > (s32)r4) ? (t9 + t10) : r4);
            r2 = r2 + 1;
            if (cnd_16185c) goto L_16185c;
        }
    }
    cnd_161888 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_161888) goto L_161800;
    return r6 & 0xff;
}

// 0x1fce94: machine-generated draft
GFUNC(0x1fce94, u32, sub_1FCE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x20);
    t8 = *G<float>(r1 + 0x24);
    t9 = *G<float>(r1 + 0x28);
    if ((f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0)) return (((f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0)) ? 0 : r0);
    f0 = t1;
    f1 = t2;
    f2 = t3;
    r1 = r1 + 0x20;
    f3 = t4;
    f4 = t5;
    f5 = t6;
    f6 = t7;
    f7 = t8;
    f8 = t9;
    f10 = ((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6);
    f11 = ((t2 * t6) * t7) - (t4 * t2) * t9;
    f12 = ((t3 * t4) * t8) - (t1 * t8) * t6;
    f13 = t7 * t5;
    f14 = t4 * t2;
    f15 = 1.0f;
    r2 = f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6)));
    r0 = (((f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((((((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9)) + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0)) ? 0 : r0);
    t10 = *G<float>(r1 - 0x14);
    t11 = *G<float>(r1 - 4);
    t12 = *G<float>(r1 + 0xc);
    *G<float>(r0) = ((f4 * f8) - f7 * f5) * (f15 / f10);
    *G<float>(r0 + 4) = -(((f1 * f8) - f7 * f2) * (f15 / f10));
    *G<float>(r0 + 8) = ((f1 * f5) - f4 * f2) * (f15 / f10);
    *G<float>(r0 + 0xc) = (-((((f4 * f8) - f7 * f5) * (f15 / f10)) * t10) - -(((f1 * f8) - f7 * f2) * (f15 / f10)) * t11) - (((f1 * f5) - f4 * f2) * (f15 / f10)) * t12;
    *G<float>(r0 + 0x10) = -(((f3 * f8) - f6 * f5) * (f15 / f10));
    *G<float>(r0 + 0x14) = ((f0 * f8) - f6 * f2) * (f15 / f10);
    *G<float>(r0 + 0x18) = -(((f0 * f5) - f3 * f2) * (f15 / f10));
    *G<float>(r0 + 0x1c) = (-(-(((f3 * f8) - f6 * f5) * (f15 / f10)) * t10) - (((f0 * f8) - f6 * f2) * (f15 / f10)) * t11) - -(((f0 * f5) - f3 * f2) * (f15 / f10)) * t12;
    *G<float>(r0 + 0x20) = ((f3 * f7) - f6 * f4) * (f15 / f10);
    *G<float>(r0 + 0x24) = -(((f0 * f7) - f6 * f1) * (f15 / f10));
    *G<float>(r0 + 0x28) = ((f0 * f4) - f3 * f1) * (f15 / f10);
    *G<float>(r0 + 0x2c) = (-((((f3 * f7) - f6 * f4) * (f15 / f10)) * t10) - -(((f0 * f7) - f6 * f1) * (f15 / f10)) * t11) - (((f0 * f4) - f3 * f1) * (f15 / f10)) * t12;
    return 1;
}

// 0x12354c: machine-generated draft
// not decompiled yet: sub_12ADDC, sub_12AE10
GFUNC(0x12354c, u32, sub_12354C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1235fc{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x18);
    *G<u32>(t1 + 0x18) = t2 & 0xffffffbf;
    *G<u32>(*G<u32>(r0) + 0x18) = (t2 & 0xffffffbf) & 0xfffffdff;
    t4 = *G<u32>(r0);
    t5 = *G<u32>(t4 + 0x288);
    *G<u32>(fr + 0) = ((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x288) + t5) : (t4 + 0x288)));
    if (((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x288) + t5) : (t4 + 0x288))) != 0) { t6 = (u32)sub_12AE10(((((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x288) + t5) : (t4 + 0x288))) != 0) ? (fr + 0) : ((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x288) + t5) : (t4 + 0x288)))), 0, 0, r3); }
    t7 = *G<u32>(r0);
    *G<u32>(t7 + 0x18) = *G<u32>(t7 + 0x18) & 0xffffff7f;
    t9 = *G<u32>(r0);
    t10 = *G<u32>(t9 + 0x284);
    r5 = r0;
    r6 = 0;
    r1 = t10;
    r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? ((t9 + 0x284) + t10) : (t9 + 0x284)));
    if (((t10 == 0) ? 0 : ((t10 != 0) ? ((t9 + 0x284) + t10) : (t9 + 0x284))) != 0) {
        t11 = *G<u32>(r0);
        r1 = 0x80000001 & ~t11;
        r2 = 0x80000001;
        r0 = (((0x80000001 & ~t11) != 0) ? 0 : r0);
    }
    if (r0 != 0) { *G<u32>(r0 + 0x1c) = r6; }
    t12 = *G<u32>(r5);
    t13 = *G<u32>(t12 + 0x18);
    *G<u32>(t12 + 0x18) = t13 & 0xfffffeff;
    r0 = t13 & 0xfffffeff;
    r4 = 0;
    r7 = 0x274;
    r1 = t12;
L_1235fc:
    t14 = *G<u32>(r5);
    t15 = *G<u32>(t14 + (r7 + (r4 << 2)));
    *G<u32>(fr + 0) = ((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2)))));
    if (((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2))))) != 0) { t16 = (u32)sub_12ADDC(((((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2))))) != 0) ? (fr + 0) : ((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2)))))), 0, 0, r3); }
    cnd_1235fc = (s32)(r4 + 1) < (s32)3;
    r0 = ((((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2))))) != 0) ? t16 : ((((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2))))) != 0) ? (fr + 0) : ((t15 == 0) ? r6 : ((t15 != 0) ? ((t14 + (r7 + (r4 << 2))) + t15) : (t14 + (r7 + (r4 << 2)))))));
    r1 = t15;
    r4 = r4 + 1;
    if (cnd_1235fc) goto L_1235fc;
    t17 = *G<u32>(r5);
    t18 = *G<u32>(t17 + 0x280);
    r0 = ((t18 == 0) ? r6 : ((t18 != 0) ? ((t17 + 0x280) + t18) : (t17 + 0x280)));
    r1 = t18;
    if (((t18 == 0) ? r6 : ((t18 != 0) ? ((t17 + 0x280) + t18) : (t17 + 0x280))) != 0) {
        t19 = *G<u32>(r5);
        t20 = *G<u32>(t19 + 0x280);
        *G<u32>(fr + 0) = ((t20 != 0) ? (t20 + (t19 + 0x280)) : r6);
        t21 = (u32)sub_12ADDC(fr + 0, 0, 0, r3);
        r0 = t21;
        r1 = 0;
        r6 = ((t20 != 0) ? (t20 + (t19 + 0x280)) : r6);
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1c3ae8: machine-generated draft
// not decompiled yet: sub_1C3AE8, sub_1C3C40, sub_1F9564, sub_20B310
GFUNC(0x1c3ae8, u32, sub_1C3AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c3ae8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(r2 + 0x28);
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2));
    cnd_1c3ae8 = (((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2)) == 0) || (((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6)) == 0);
    r5 = r1;
    r7 = r0;
    r8 = r2;
    r10 = 0;
    r4 = 0;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6));
    r9 = fr + 0;
    r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2));
    r1 = r1 + 0x18;
    r2 = r2 + 0x28;
    if (!(cnd_1c3ae8)) {
        t3 = (u32)sub_20B310(r6, 0, r2);
        t4 = (u32)sub_1F9564(r9, r6, t3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r0 + 0xc);
            r1 = t5;
            r0 = ((t5 != 0) ? (((t5 == 0) ? r10 : (r0 + 0xc)) + t5) : ((t5 == 0) ? r10 : (r0 + 0xc)));
            goto L_1c3b70;
        }
    }
    r0 = 0;
L_1c3b70:
    if (r0 == 0) goto L_1c3be4;
    t6 = *G<u32>(r0);
    r1 = (((0x20000004 & ~t6) != 0) ? 0 : (((0x20000004 & ~t6) == 0) ? r0 : (0x20000004 & ~t6)));
    r2 = 0x20000004;
    r6 = 1;
    if ((((0x20000004 & ~t6) != 0) ? 0 : (((0x20000004 & ~t6) == 0) ? r0 : (0x20000004 & ~t6))) == 0) goto L_1c3c00;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r10;
    t7 = (u32)sub_1C3AE8(fr + 8, r1, r8);
    t8 = (u32)sub_1C3C40(fr + 0, fr + 8);
    t9 = *G<u8>(fr + 4);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t9 == 0) goto L_1c3be4;
    t10 = *G<u32>(fr + 0);
    if (t10 == 0) { *G<u32>(r5 + 0x1c) = r10; }
    if (t10 != 0) { *G<u32>(r5 + 0x1c) = ((t10 != 0) ? (t10 - (r5 + 0x1c)) : t10); }
    r1 = ((t10 != 0) ? (t10 - (r5 + 0x1c)) : t10);
    r0 = r5 + 0x1c;
L_1c3be0:
    r4 = r6;
L_1c3be4:
    t11 = *G<u32>(r5 + 0x1c);
    *G<u32>(r7) = ((t11 != 0) ? (t11 + (r5 + 0x1c)) : r10);
    *G<u8>(r7 + 4) = r4;
    return t11;
L_1c3c00:
    *G<u32>(r5 + 0x1c) = r0 - (r5 + 0x1c);
    r1 = r5 + 0x1c;
    r0 = r0 - (r5 + 0x1c);
    goto L_1c3be0;
}

// 0x255aac: machine-generated draft
// not decompiled yet: sub_1C3C40, sub_1F9564, sub_20B310, sub_255AAC
GFUNC(0x255aac, u32, sub_255AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_255aac{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(r2 + 0x40);
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2));
    cnd_255aac = (((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2)) == 0) || (((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6)) == 0);
    r5 = r1;
    r7 = r0;
    r8 = r2;
    r10 = 0;
    r4 = 0;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6));
    r9 = fr + 0;
    r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2));
    r1 = r1 + 0x18;
    r2 = r2 + 0x40;
    if (!(cnd_255aac)) {
        t3 = (u32)sub_20B310(r6, 0, r2);
        t4 = (u32)sub_1F9564(r9, r6, t3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r0 + 0xc);
            r1 = t5;
            r0 = ((t5 != 0) ? (((t5 == 0) ? r10 : (r0 + 0xc)) + t5) : ((t5 == 0) ? r10 : (r0 + 0xc)));
            goto L_255b34;
        }
    }
    r0 = 0;
L_255b34:
    if (r0 == 0) goto L_255ba8;
    t6 = *G<u32>(r0);
    r1 = (((0x80000001 & ~t6) != 0) ? 0 : (((0x80000001 & ~t6) == 0) ? r0 : (0x80000001 & ~t6)));
    r2 = 0x80000001;
    r6 = 1;
    if ((((0x80000001 & ~t6) != 0) ? 0 : (((0x80000001 & ~t6) == 0) ? r0 : (0x80000001 & ~t6))) == 0) goto L_255bc4;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r10;
    t7 = (u32)sub_255AAC(fr + 8, r1, r8);
    t8 = (u32)sub_1C3C40(fr + 0, fr + 8);
    t9 = *G<u8>(fr + 4);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t9 == 0) goto L_255ba8;
    t10 = *G<u32>(fr + 0);
    if (t10 == 0) { *G<u32>(r5 + 0x1c) = r10; }
    if (t10 != 0) { *G<u32>(r5 + 0x1c) = ((t10 != 0) ? (t10 - (r5 + 0x1c)) : t10); }
    r1 = ((t10 != 0) ? (t10 - (r5 + 0x1c)) : t10);
    r0 = r5 + 0x1c;
L_255ba4:
    r4 = r6;
L_255ba8:
    t11 = *G<u32>(r5 + 0x1c);
    *G<u32>(r7) = ((t11 != 0) ? (t11 + (r5 + 0x1c)) : r10);
    *G<u8>(r7 + 4) = r4;
    return t11;
L_255bc4:
    *G<u32>(r5 + 0x1c) = r0 - (r5 + 0x1c);
    r1 = r5 + 0x1c;
    r0 = r0 - (r5 + 0x1c);
    goto L_255ba4;
}

// 0x20a8b4: machine-generated draft
// not decompiled yet: sub_110A50
GFUNC(0x20a8b4, u32, sub_20A8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_20a97c{}, cnd_20a9b4{};
    t1 = *G<u8>(r1 + 2);
    r5 = r0;
    r9 = r2;
    r6 = t1;
    r7 = r3;
    switch (r3) {
        case 0: goto L_20a914;
        case 1: goto L_20a914;
        case 2: goto L_20a91c;
        case 3: goto L_20a93c;
        case 4: goto L_20a91c;
        case 5: goto L_20a91c;
        case 6: goto L_20a93c;
        case 7: goto L_20a944;
        case 8: goto L_20a924;
        case 9: goto L_20a924;
        case 10: goto L_20a92c;
        case 11: goto L_20a934;
        case 12: goto L_20a93c;
        case 13: goto L_20a93c;
        case 14: goto L_20a944;
        case 15: goto L_20a94c;
    }
    goto L_20a954;
L_20a914:
    r8 = 1;
    goto L_20a958;
L_20a91c:
    r8 = 2;
    goto L_20a958;
L_20a924:
    r8 = 3;
    goto L_20a958;
L_20a92c:
    r8 = 6;
    goto L_20a958;
L_20a934:
    r8 = 0xc;
    goto L_20a958;
L_20a93c:
    r8 = 4;
    goto L_20a958;
L_20a944:
    r8 = 8;
    goto L_20a958;
L_20a94c:
    r8 = 0x10;
    goto L_20a958;
L_20a954:
    r8 = 0;
L_20a958:
    t2 = (u32)sub_110A50(r0, r6);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r12 = 0;
    r4 = 0;
L_20a968:
    t3 = *G<u32>((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    r0 = t3;
    if (t3 == 0) goto L_20a9d4;
    cnd_20a97c = (s32)(r4 + 1) < (s32)0xc;
    r4 = r4 + 1;
    if (cnd_20a97c) goto L_20a968;
L_20a988:
    *G<u8>((r5 + r6) + 0x154) = 1;
    *G<u32>(r12) = r9;
    *G<u8>(r12 + 4) = r7;
    *G<u32>(r12 + 0x40) = r6;
    *G<u32>(r12 + 0x10) = r8;
    r1 = 0xb;
    r0 = 0;
    r2 = 0;
    r4 = 0xffffffff;
L_20a9b4:
    *G<u32>((r12 + (r0 << 2)) + 0x14) = r2;
    *G<u32>((r12 + (r0 << 2)) + 0x44) = r4;
    cnd_20a9b4 = r1 != 1;
    r3 = (r12 + (r0 << 2)) + 0x14;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_20a9b4) goto L_20a9b4;
    *G<u32>(r5) = r2;
    return r0;
L_20a9d4:
    r0 = r5 + (((r4 << 3) - r4) << 4);
    r12 = (r5 + (((r4 << 3) - r4) << 4)) + 0x160;
    goto L_20a988;
}

// 0x255494: machine-generated draft
// not decompiled yet: sub_1F9564, sub_20B310
GFUNC(0x255494, u32, sub_255494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_255494{}, cnd_255530{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r2 + 0x30);
    *G<u32>(fr + 0) = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3));
    cnd_255494 = (((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3)) == 0) || (((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 4)) : r6)) == 0);
    r4 = r1;
    r9 = r0;
    r10 = 0;
    r5 = 0;
    r11 = fr + 0;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 4)) : r6));
    r7 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r1 + 8)) : r7));
    r0 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3));
    r1 = t2;
    r2 = r2 + 0x30;
    if (!(cnd_255494)) {
        t4 = (u32)sub_20B310(r6, 0, r2);
        t5 = (u32)sub_1F9564(r11, r6, t4);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(r0 + 0xc);
            r1 = t6;
            r0 = ((t6 != 0) ? (((t6 == 0) ? r10 : (r0 + 0xc)) + t6) : ((t6 == 0) ? r10 : (r0 + 0xc)));
            goto L_255528;
        }
    }
    r0 = 0;
L_255528:
    if (r0 != 0) {
        t7 = *G<u32>(r0 + 0x1c);
        *G<u32>(fr + 0) = ((t7 == 0) ? r10 : ((t7 != 0) ? ((r0 + 0x1c) + t7) : (r0 + 0x1c)));
        cnd_255530 = (((t7 == 0) ? r10 : ((t7 != 0) ? ((r0 + 0x1c) + t7) : (r0 + 0x1c))) == 0) || (r7 == 0);
        r1 = t7;
        r0 = ((t7 == 0) ? r10 : ((t7 != 0) ? ((r0 + 0x1c) + t7) : (r0 + 0x1c)));
        r6 = r7;
        r11 = fr + 0;
        if (!(cnd_255530)) {
            t8 = (u32)sub_20B310(r7, 0, r2);
            t9 = (u32)sub_1F9564(r11, r6, t8);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t9 != 0) {
                t10 = *G<u32>(r0 + 0xc);
                r1 = t10;
                r0 = ((t10 != 0) ? (((t10 == 0) ? r10 : (r0 + 0xc)) + t10) : ((t10 == 0) ? r10 : (r0 + 0xc)));
                goto L_255594;
            }
        }
        r0 = 0;
    L_255594:
        if (r0 != 0) {
            t11 = *G<u32>(r0);
            r1 = t11;
            r0 = (((t11 & 0x80000000) == 0) ? 0 : r0);
        }
        if (r0 != 0) {
            *G<u32>(r4 + 0xc) = r0 - (r4 + 0xc);
            r1 = r4 + 0xc;
            r0 = r0 - (r4 + 0xc);
            r5 = 1;
        }
    }
    t12 = *G<u32>(r4 + 0xc);
    *G<u32>(r9) = ((t12 != 0) ? (t12 + (r4 + 0xc)) : r10);
    *G<u8>(r9 + 4) = (r8 & 0xffffff00) | r5;
    return (r8 & 0xffffff00) | r5;
}

// 0x25aeb4: machine-generated draft
GFUNC(0x25aeb4, u32, sub_25AEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t5{}, t8{};
    bool cnd_25af18{}, cnd_25afb0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    *G<u32>(r0) = 0x2e1be0;
    t1 = *G<u32>(r0 + 0x10);
    r9 = r0;
    r10 = 0;
    r8 = t1;
    r0 = 0x2e1be0;
    if (t1 != 0) {
        t2 = *G<u32>(r8 + 8);
        t3 = *G<u32>(r8 + 0xc);
        r4 = t2;
        r7 = t3;
        if (t2 != t3) {
        L_25aee4:
            t4 = *G<u32>(r4);
            t5 = *G<u32>(t4 + 4);
            r5 = t4;
            r6 = t5;
            if (t5 != 0) {
                t8 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t11 = vcall(r6, 3, r5);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            cnd_25af18 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_25af18) goto L_25aee4;
        }
        t12 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 0xc) = t12;
        t13 = *G<u32>(r8 + 4);
        r1 = t12;
        r0 = t13;
        if (!((t13 == 0) || (t12 == 0))) {
            t16 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t16;
            r1 = 0;
            r3 = 0;
        }
        t17 = *G<u32>(r8);
        t20 = vcall(t17, 3, r8, *G<u32>(*G<u32>(t17) + 0xc), r3);
        *G<u32>(r9 + 0x10) = r10;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t21 = *G<u32>(r9 + 0x14);
    r8 = t21;
    if (t21 != 0) {
        t22 = *G<u32>(r8 + 8);
        t23 = *G<u32>(r8 + 0xc);
        r4 = t22;
        r7 = t23;
        if (t22 != t23) {
        L_25af7c:
            t24 = *G<u32>(r4);
            t25 = *G<u32>(t24 + 4);
            r5 = t24;
            r6 = t25;
            if (t25 != 0) {
                t28 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t31 = vcall(r6, 3, r5);
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            cnd_25afb0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_25afb0) goto L_25af7c;
        }
        t32 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 0xc) = t32;
        t33 = *G<u32>(r8 + 4);
        r1 = t32;
        r0 = t33;
        if (!((t33 == 0) || (t32 == 0))) {
            t36 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t36;
            r1 = 0;
            r3 = 0;
        }
        t37 = *G<u32>(r8);
        t40 = vcall(t37, 3, r8, *G<u32>(*G<u32>(t37) + 0xc), r3);
        *G<u32>(r9 + 0x14) = r10;
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r9;
}

// 0x253a8c: machine-generated draft
// not decompiled yet: sub_1C3C40, sub_1EB4A4, sub_253F78, sub_255AAC, sub_25750C
GFUNC(0x253a8c, u32, sub_253A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = 0;
    r4 = 0;
    r5 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 0) goto L_253b94;
    t2 = *G<u32>(r0);
    r2 = 0x80000001 & ~t2;
    r12 = 0x80000001;
    r1 = (((0x80000001 & ~t2) != 0) ? 0 : r0);
    r6 = r3;
    r8 = 0;
    if ((((0x80000001 & ~t2) != 0) ? 0 : r0) != 0) {
        t3 = *G<u32>(r1 + 0x1c);
        r2 = t3;
        r0 = ((t3 == 0) ? r8 : ((t3 != 0) ? ((r1 + 0x1c) + t3) : (r1 + 0x1c)));
        if (((t3 == 0) ? r8 : ((t3 != 0) ? ((r1 + 0x1c) + t3) : (r1 + 0x1c))) == 0) goto L_253ba0;
        r0 = ((r2 == 0) ? r8 : ((r2 != 0) ? ((r1 + 0x1c) + r2) : (r1 + 0x1c)));
    }
    *G<u32>(fr + 8) = r0;
L_253b04:
    t4 = (u32)sub_25750C(fr + 8, r7);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r4 = r4 | t4;
L_253b18:
    t5 = *G<u32>(fr + 0x20);
    r0 = t5;
    if (t5 != 0) {
        r0 = r4 & 0x80000000;
        if (!((s32)(r4 & 0x80000000) < 0)) {
            t6 = *G<u32>(r5);
            *G<u32>(t6 + 0x18) = *G<u32>(t6 + 0x18) | 0x80;
            t8 = (u32)sub_1EB4A4(fr + 0x20, 0, 0, r3);
            t9 = *G<u32>(r5);
            t10 = *G<u32>(t8 + 0x2c);
            t11 = *G<u32>(t9 + 0x28c);
            t12 = *G<u32>(((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2));
            t13 = *G<u32>(((t12 == 0) ? r8 : ((t12 != 0) ? ((((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)) + t12) : (((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)))) + 0x18);
            t15 = (u32)sub_253F78(r5, ((t13 != 0) ? (t13 + (((t12 == 0) ? r8 : ((t12 != 0) ? ((((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)) + t12) : (((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)))) + 0x18)) : r8), ((t13 != 0) ? (t13 + (((t12 == 0) ? r8 : ((t12 != 0) ? ((((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)) + t12) : (((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)))) + 0x18)) : r8) + (*G<u32>(((t12 == 0) ? r8 : ((t12 != 0) ? ((((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)) + t12) : (((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)))) + 0x14) << 2));
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r8 = ((t13 != 0) ? (t13 + (((t12 == 0) ? r8 : ((t12 != 0) ? ((((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)) + t12) : (((t10 == 0) ? r8 : ((t10 != 0) ? ((t8 + 0x2c) + t10) : (t8 + 0x2c))) + (t11 << 2)))) + 0x18)) : r8);
        }
    }
L_253b94:
    return r4;
L_253ba0:
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r8;
    t16 = (u32)sub_255AAC(fr + 0x10, r1, r3);
    t17 = (u32)sub_1C3C40(fr + 0, fr + 0x10);
    t18 = *G<u8>(fr + 4);
    if (t18 != 0) { t19 = *G<u32>(fr + 0); }
    if (t18 != 0) { *G<u32>(fr + 8) = ((t18 != 0) ? t19 : t18); }
    r0 = ((t18 != 0) ? t19 : t18);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r4 = ((t18 == 0) ? (r4 | 0x80000002) : r4);
    if (t18 != 0) goto L_253b04;
    goto L_253b18;
}

// 0x13ce20: machine-generated draft
// not decompiled yet: sub_20A9E4
GFUNC(0x13ce20, u32, sub_13CE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t7{}, t8{}, t9{};
    *G<u32>(r0 + 0x48) = 0x20;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) & 0xfffffff0;
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0x1c) & 0xf00fffff;
    *G<u32>(r0 + 0x20) = 0xf800f800 & *G<u32>(r0 + 0x20);
    *G<u32>(r0 + 0x24) = *G<u32>(r0 + 0x24) & 0xffffffcf;
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x28) & 0xfff0ffff;
    *G<u32>(r0 + 0x2c) = *G<u32>(r0 + 0x2c) & 0xf0000000;
    t7 = *G<u32>(r1 + 0x38);
    t8 = *G<u32>(((t7 == 0) ? 0 : ((t7 != 0) ? ((r1 + 0x38) + t7) : (r1 + 0x38))) + 0x18);
    r3 = r0;
    r2 = 0;
    r4 = r0 + 0x10;
    r12 = t8;
    r0 = ((t7 == 0) ? 0 : ((t7 != 0) ? ((r1 + 0x38) + t7) : (r1 + 0x38)));
    if (t8 == 0) goto L_13cf04;
L_13cea4:
    t9 = *G<u32>(r1 + 0x34);
    *G<u32>(r4) = *G<u32>(r4) | (t9 & 0xf);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 0x400000;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 0xf0000;
    t13 = *G<u32>(r1 + 0x18);
    t14 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t14 | ((t13 << 0x15) >> 0x15);
    t15 = *G<u32>(r1 + 0x1c);
    *G<u32>(r4 + 0x10) = (t14 | ((t13 << 0x15) >> 0x15)) | ((t15 & 0xffff07ff) << 0x10);
    r0 = (t14 | ((t13 << 0x15) >> 0x15)) | ((t15 & 0xffff07ff) << 0x10);
    r5 = t9 & 0xf;
    if (t9 != 0xc) goto L_13cf24;
    goto L_13cf18;
L_13cf04:
    t16 = *G<u32>(r0 + 0xc);
    r12 = ((t16 == 0) ? r2 : ((t16 != 0) ? (t16 + (r0 + 0xc)) : t16));
    r0 = r0 + 0xc;
    goto L_13cea4;
L_13cf18:
    t17 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t17 | 0x20;
    r0 = t17 | 0x20;
L_13cf24:
    t18 = *G<u32>(r3 + 0xc);
    t19 = *G<u32>(((t18 != 0) ? (t18 + (r3 + 0xc)) : r2) + 8);
    r0 = (((t19 & 0xff) != 0) ? (t19 & 0xff) : t19);
    r2 = ((t18 != 0) ? (t18 + (r3 + 0xc)) : r2);
    r3 = r3 + 0xc;
    if (!(((t19 & 0xff) == 0) || ((((t19 & 0xff) != 0) ? (t19 & 0xff) : t19) == 1))) {
        t20 = *G<u32>(r1 + 0x28);
        t21 = *G<u32>(r4 + 0x18);
        *G<u32>(r4 + 0x18) = t21 | (((t20 - 1) & 0xf) << 0x10);
        r1 = (t20 - 1) & 0xf;
        r0 = t21 | (((t20 - 1) & 0xf) << 0x10);
    }
    t22 = (u32)sub_20A9E4(r12);
    t23 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = t23 | ((t22 << 1) >> 4);
    return t23 | ((t22 << 1) >> 4);
}

// 0x1e351c: machine-generated draft
// not decompiled yet: sub_1E7804, sub_1E793C
GFUNC(0x1e351c, u32, sub_1E351C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t16{}, t17{}, t18{}, t2{};
    t1 = (u32)sub_1E793C(r0, 0x10);
    t2 = (u64)0x51eb851f * (u64)t1;
    t3 = (u32)sub_1E793C(r0, 3);
    r6 = r0;
    r5 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = (t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff;
    r9 = 0x2ec8d0;
    r7 = 1;
    r0 = t3;
    if ((s32)((t1 + ((((u32)(t2 >> 32) >> 5) * 0xffffffe7) << 2)) & 0xff) < (s32)0x28) {
        t4 = (u32)sub_1E7804(r6);
        t5 = *G<u32>(r9);
        t7 = *G<u32>(*G<u32>(t5 + 0x100));
        if (t7 > t4) { *G<u32>(t5 + 0x108) = ((t7 <= t4) ? 0xffffffff : t4); }
        if (t7 > t4) { *G<u8>(t5 + 0x110) = r7; }
        t8 = (u32)HAND(Cursor_ElementAddr(t5 + 0xfc, ((t7 <= t4) ? 0xffffffff : t4)));
        *G<u32>(t5 + 0x10c) = t8;
        t9 = *G<u8>(t8 + 0x10);
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r4 = t5 + 0xfc;
        goto L_1e3640;
    }
    r8 = 0;
    if ((s32)r4 >= (s32)0x5f) goto L_1e3648;
    t10 = (u32)sub_1E7804(r6);
    t11 = *G<u32>(r9);
    t13 = *G<u32>(*G<u32>(t11 + 0x100));
    if (t13 > t10) { *G<u32>(t11 + 0x108) = ((t13 <= t10) ? 0xffffffff : t10); }
    if (t13 > t10) { *G<u8>(t11 + 0x110) = r7; }
    t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0xfc, ((t13 <= t10) ? 0xffffffff : t10)));
    *G<u32>(t11 + 0x10c) = t14;
    t15 = *G<u8>(t14 + 0x10);
    t16 = (((u64)r5 << 32) | r8) + (u64)((s64)(s32)0x92492493 * (s32)r5);
    r0 = t15;
    r1 = ((((u32)((s32)(u32)(t16 >> 32) >> 2) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t16 >> 32) >> 2) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) << 3)) + r5) & 0xff;
    r2 = (u32)((s32)(u32)(t16 >> 32) >> 2);
    r3 = 0;
    r4 = t11 + 0xfc;
    r8 = (u32)t16;
    if (t15 > (((((u32)((s32)(u32)(t16 >> 32) >> 2) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t16 >> 32) >> 2) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) << 3)) + r5) & 0xff)) goto L_1e3640;
    t17 = (((u64)0 << 32) | 0x49249249) + (u64)((r1 + 1) & 0xff) * 0x49249249;
    r2 = (u32)t17;
    r0 = ((r1 + 1) & 0xff) + (((u32)(t17 >> 32) >> 1) - (((u32)(t17 >> 32) >> 1) << 3));
    r1 = ((u32)(t17 >> 32) >> 1) - (((u32)(t17 >> 32) >> 1) << 3);
L_1e363c:
    r1 = r0 & 0xff;
L_1e3640:
    return r1;
L_1e3648:
    t18 = (((u64)r0 << 32) | r8) + (u64)((s64)(s32)0x88888889 * (s32)r5);
    r1 = (u32)((s32)(u32)(t18 >> 32) >> 3);
    r8 = (u32)t18;
    r0 = ((((u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t18 >> 32) >> 3) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) << 4)) + r5) + 7;
    goto L_1e363c;
}

// 0x1dccc4: machine-generated draft
// not decompiled yet: sub_12687C, sub_1EB470, sub_1EB5CC, sub_1FCA5C, sub_20344C, sub_20A618, sub_20A638
GFUNC(0x1dccc4, u32, sub_1DCCC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t13{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    *G<float>((t2 + (((((t1 * ftos(f0)) + ftos(f1)) + (((t1 * ftos(f0)) + ftos(f1)) << 3)) + ((((t1 * ftos(f0)) + ftos(f1)) + (((t1 * ftos(f0)) + ftos(f1)) << 3)) << 1)) << 2)) + 0x30) = f2;
    t3 = *G<u32>(0x2fd864);
    r5 = r1;
    f16 = f2;
    r2 = t1;
    r3 = t2;
    r0 = t3;
    r4 = t2 + (((((t1 * ftos(f0)) + ftos(f1)) + (((t1 * ftos(f0)) + ftos(f1)) << 3)) + ((((t1 * ftos(f0)) + ftos(f1)) + (((t1 * ftos(f0)) + ftos(f1)) << 3)) << 1)) << 2);
    f0 = u2f(ftos(f0));
    r1 = ftos(f1);
    f1 = u2f(ftos(f1));
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_20A638(0x2fd864);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t4 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r0 = 0x2fd864;
            f0 = 1.0f;
            f1 = 0.0f;
            r1 = 0x347fd0;
        }
    }
    t5 = (u32)sub_20A618(r4 + 0x38, 0x347fbc);
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x28);
    t8 = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 8) = t8;
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    if (r5 != 0) {
        t9 = (u32)sub_1FCA5C(fr + 0, r5, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
    }
    t10 = (u32)sub_1EB470(r4 + 0x38, r4 + 0x38, fr + 0);
    r1 = 0;
    r2 = 0;
    r0 = f2u(fabsf(f16));
    r3 = 0;
    f0 = fabsf(f16);
    r5 = 0x3727c5ac;
    if ((s32)f2u(fabsf(f16)) > (s32)0x3727c5ac) {
        t11 = (u32)sub_12687C(fr + 0x10, 0x59, 0, 0, f16);
        t12 = (u32)sub_20344C(r4 + 0x38, r4 + 0x38, fr + 0x10);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
    }
    t13 = *G<float>(r4 + 0x34);
    f0 = t13;
    f1 = fabsf(t13);
    r0 = f2u(fabsf(t13));
    if ((s32)f2u(fabsf(t13)) > (s32)r5) {
        *G<float>(fr + 0xc) = f0;
        *G<float>(fr + 0x10) = f0;
        *G<float>(fr + 0x14) = f0;
        t14 = (u32)sub_1EB5CC(r4 + 0x38, r4 + 0x38, fr + 0xc);
        r1 = 0;
        r2 = 0;
        r0 = t14;
        r3 = 0;
    }
    return r0;
}

// 0x1b13e0: machine-generated draft
GFUNC(0x1b13e0, u32, sub_1B13E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r3 = 0x10;
    if (0x10 == 0xc) {
        t1 = *G<float>(r2);
        t2 = *G<float>(r2 + 4);
        t3 = *G<float>(r2 + 8);
        t4 = *G<float>(r2 + 0xc);
        t5 = *G<float>(r2 + 0x10);
        t6 = *G<float>(r2 + 0x14);
        t7 = *G<float>(r1);
        t8 = *G<float>(r1 + 0xc);
        t9 = *G<float>(r1 + 0x18);
        t10 = *G<float>(r1 + 4);
        t11 = *G<float>(r1 + 0x10);
        t12 = *G<float>(r2 + 0x18);
        t13 = *G<float>(r2 + 0x1c);
        t14 = *G<float>(r2 + 0x20);
        t15 = *G<float>(r1 + 0x1c);
        t16 = *G<float>(r1 + 8);
        t17 = *G<float>(r1 + 0x14);
        t18 = *G<float>(r1 + 0x20);
        *G<float>(r0) = ((t1 * t7) + t4 * t10) + t12 * t16;
        *G<float>(r0 + 4) = ((t2 * t7) + t5 * t10) + t13 * t16;
        *G<float>(r0 + 8) = ((t3 * t7) + t6 * t10) + t14 * t16;
        *G<float>(r0 + 0xc) = ((t1 * t8) + t4 * t11) + t12 * t17;
        *G<float>(r0 + 0x10) = ((t2 * t8) + t5 * t11) + t13 * t17;
        *G<float>(r0 + 0x14) = ((t3 * t8) + t6 * t11) + t14 * t17;
        *G<float>(r0 + 0x18) = ((t1 * t9) + t4 * t15) + t12 * t18;
        *G<float>(r0 + 0x1c) = ((t2 * t9) + t5 * t15) + t13 * t18;
        *G<float>(r0 + 0x20) = ((t3 * t9) + t6 * t15) + t14 * t18;
        return r0;
    }
    t19 = *G<float>(r2);
    t20 = *G<float>(r2 + 4);
    t21 = *G<float>(r2 + 8);
    t22 = *G<float>(r1);
    t23 = *G<float>(r1 + 4);
    t24 = *G<float>(r1 + 8);
    t25 = *G<float>(r2 + r3);
    t26 = *G<float>((r2 + r3) + 4);
    t27 = *G<float>((r2 + r3) + 8);
    t28 = *G<float>(r1 + r3);
    t29 = *G<float>((r1 + r3) + 4);
    t30 = *G<float>((r1 + r3) + 8);
    t31 = *G<float>((r2 + r3) + r3);
    t32 = *G<float>(((r2 + r3) + r3) + 4);
    t33 = *G<float>(((r2 + r3) + r3) + 8);
    t34 = *G<float>((r1 + r3) + r3);
    t35 = *G<float>(((r1 + r3) + r3) + 4);
    t36 = *G<float>(((r1 + r3) + r3) + 8);
    *G<float>(r0) = ((t19 * t22) + t25 * t23) + t31 * t24;
    *G<float>(r0 + 4) = ((t20 * t22) + t26 * t23) + t32 * t24;
    *G<float>(r0 + 8) = ((t21 * t22) + t27 * t23) + t33 * t24;
    *G<float>(r0 + r3) = ((t19 * t28) + t25 * t29) + t31 * t30;
    *G<float>((r0 + r3) + 4) = ((t20 * t28) + t26 * t29) + t32 * t30;
    *G<float>((r0 + r3) + 8) = ((t21 * t28) + t27 * t29) + t33 * t30;
    *G<float>((r0 + r3) + r3) = ((t19 * t34) + t25 * t35) + t31 * t36;
    *G<float>(((r0 + r3) + r3) + 4) = ((t20 * t34) + t26 * t35) + t32 * t36;
    *G<float>(((r0 + r3) + r3) + 8) = ((t21 * t34) + t27 * t35) + t33 * t36;
    return r0;
}

// 0x1eb034: machine-generated draft
// not decompiled yet: sub_1E7AAC
GFUNC(0x1eb034, u32, sub_1EB034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1eb0a8{}, cnd_1eb104{}, cnd_1eb168{};
    r5 = r1;
    r8 = 0;
    r7 = 0xffffffff;
    r11 = r0;
    if (r1 != 0) {
        r9 = 0x2ec8d0;
        r6 = 0;
        r10 = 1;
    L_1eb058:
        t1 = *G<u32>(r9);
        t3 = *G<u32>(*G<u32>(t1 + 0x11c));
        if (t3 > r6) { *G<u32>(t1 + 0x124) = r6; }
        if (t3 > r6) { *G<u8>(t1 + 0x12c) = r10; }
        t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x118, ((t3 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t1 + 0x128) = t4;
        t5 = *G<u32>(t4);
        r1 = 0;
        r0 = t5;
        r4 = t1 + 0x118;
        r2 = 0;
        r3 = 0;
        if (t5 == r5) {
            r7 = (u32)(s32)(s16)r6;
            r8 = 0x46;
            if ((s32)(u32)(s32)(s16)r6 < (s32)0) goto L_1eb0b4;
            goto L_1eb180;
        }
        cnd_1eb0a8 = (s32)(r6 + 1) <= (s32)0xb;
        r6 = r6 + 1;
        if (cnd_1eb0a8) goto L_1eb058;
    L_1eb0b4:
        r6 = 0xc;
    L_1eb0b8:
        t6 = *G<u32>(r9);
        t8 = *G<u32>(*G<u32>(t6 + 0x11c));
        if (t8 > r6) { *G<u32>(t6 + 0x124) = r6; }
        if (t8 > r6) { *G<u8>(t6 + 0x12c) = r10; }
        t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x118, ((t8 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t6 + 0x128) = t9;
        t10 = *G<u32>(t9);
        r0 = t10;
        r1 = 0;
        r4 = t6 + 0x118;
        r2 = 0;
        r3 = 0;
        if (t10 == r5) {
            r0 = r6 - 0xc;
            r8 = 0x5a;
            r7 = (u32)(s32)(s16)(r6 - 0xc);
        } else {
            cnd_1eb104 = (s32)(r6 + 1) <= (s32)0x17;
            r6 = r6 + 1;
            if (cnd_1eb104) goto L_1eb0b8;
        }
        r6 = (((s32)r7 < (s32)0) ? 0x18 : r6);
        if ((s32)r7 >= (s32)0) goto L_1eb180;
    L_1eb11c:
        t11 = *G<u32>(r9);
        t13 = *G<u32>(*G<u32>(t11 + 0x11c));
        if (t13 > r6) { *G<u32>(t11 + 0x124) = r6; }
        if (t13 > r6) { *G<u8>(t11 + 0x12c) = r10; }
        t14 = (u32)HAND(Cursor_ElementAddr(t11 + 0x118, ((t13 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t11 + 0x128) = t14;
        t15 = *G<u32>(t14);
        r0 = t15;
        r1 = 0;
        r4 = t11 + 0x118;
        r2 = 0;
        r3 = 0;
        if (t15 == r5) {
            r0 = r6 - 0x18;
            r8 = 0x5d;
            r7 = (u32)(s32)(s16)(r6 - 0x18);
        } else {
            cnd_1eb168 = (s32)(r6 + 1) <= (s32)0x2c;
            r6 = r6 + 1;
            if (cnd_1eb168) goto L_1eb11c;
        }
        if ((s32)r7 >= (s32)0) goto L_1eb180;
    }
    r7 = 0;
L_1eb180:
    t16 = (u32)sub_1E7AAC(r11, 0x12, r8);
    return sub_1E7AAC(r11, 1, (u32)(u16)r7);
}

// 0x1bd890: machine-generated draft
// not decompiled yet: sub_1FCBB4, sub_1FFFC4, sub_1FFFE8, sub_2076A8, sub_262AA4, sub_264F04, sub_264FB0
GFUNC(0x1bd890, u32, sub_1BD890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{}, t8{};
    t1 = *G<u8>(r0 + 0x84);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x86);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2076A8();
            t4 = (u32)sub_1FFFE8(t3, 6);
            *G<u32>(t4 + 0xc) = *G<u32>(t3 + 0x180);
            *G<u8>(t4 + 4) = 6;
            t8 = vcall(r4, 8);
            *G<u32>(t4 + 0x10) = t8;
            *G<u8>(t4 + 0x14) = *G<u8>(r4 + 0x88);
            t10 = (u32)sub_1FFFC4(t3, t4);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r6 = t3;
            r5 = t4;
        }
        *G<u8>(r4 + 0x89) = 0;
        *G<u8>(r4 + 0x8a) = 2;
        *G<u32>(r4 + 0x9c) = 0xffffffff;
        t11 = *G<u32>(r4 + 8);
        if (t11 != 0) { t12 = (u32)sub_1FCBB4(t11); }
        t13 = *G<u32>(r4 + 0xc);
        if (t13 != 0) { t14 = (u32)sub_1FCBB4(t13); }
        t17 = vcall(r4, 6, *G<u32>(*G<u32>(r4) + 0x18), r2, r3);
        r7 = 0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t17 != 0) {
            t20 = vcall(r4, 7, *G<u32>(*G<u32>(r4) + 0x1c), r2, r3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t21 = *G<u32>(r4 + 4);
        r0 = t21;
        if (t21 != 0) {
            t23 = (u32)sub_262AA4(*G<u32>(r4 + 0x10), r4);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t24 = *G<u32>(r4 + 0x10);
        if (t24 != 0) { t25 = (u32)sub_264F04(t24, ((t24 != 0) ? r4 : r1)); }
        t26 = *G<u32>(r4 + 0x18);
        if (t26 != 0) { t27 = (u32)sub_264FB0(t26, ((t26 != 0) ? r4 : ((t24 != 0) ? r4 : r1))); }
        t28 = *G<u32>(r4 + 0x24);
        r0 = t28;
        r1 = ((t26 != 0) ? r4 : ((t24 != 0) ? r4 : r1));
        if (t28 != 0) {
            t32 = vcall(r0, 3, *G<u32>(r4 + 0x28), r4);
            *G<u32>(r4 + 0x28) = r7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t32;
        }
        *G<u8>(r4 + 0x86) = r7;
        *G<u8>(r4 + 0x88) = r7;
        t33 = (u32)sub_2076A8();
        t34 = (u32)sub_1FFFE8(t33, 6);
        *G<u32>(t34 + 0xc) = *G<u32>(t33 + 0x180);
        *G<u8>(t34 + 4) = 4;
        t38 = vcall(r4, 8);
        *G<u32>(t34 + 0x10) = t38;
        t39 = (u32)sub_1FFFC4(t33, t34);
        *G<u8>(r4 + 0x84) = r7;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r6 = t33;
        r5 = t34;
    }
    return r0;
}

// 0x127bd0: machine-generated draft
// not decompiled yet: sub_204FEC, sub_20A820, sub_20CD48
GFUNC(0x127bd0, u32, sub_127BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t6{}, t7{}, t9{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_127c48{}, cnd_127cb4{}, cnd_127cc4{}, cnd_127cd8{}, cnd_127cec{};
    *G<u32>(r0 + 0x10) = r1;
    t1 = *G<float>(0x2d1ea0);
    t2 = *G<float>(0x2d1ea4);
    t3 = *G<float>(0x2d1ea8);
    t4 = *G<float>(0x2d1eac);
    *G<u32>(r0) = (r1 + (r1 << 1)) << 6;
    *G<u32>(r0 + 4) = (r1 + (r1 << 1)) << 2;
    t6 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), ((r1 + (r1 << 1)) << 6) << 1, 0x80);
    *G<u32>(r0 + 8) = t6;
    t7 = *G<u32>(r0 + 4);
    t9 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t7, 0x80);
    *G<u32>(r0 + 0xc) = t9;
    t10 = *G<u32>(r0 + 0x10);
    r6 = r0;
    r8 = 0;
    r2 = 0;
    r4 = 0x2ef7e4;
    r1 = 0;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    r3 = 0;
    r9 = 0;
    r11 = (((s32)t10 > (s32)0) ? 0x2d1e40 : r11);
    r0 = t10;
    if ((s32)t10 > (s32)0) {
    L_127c40:
        r4 = 0;
        r10 = r9 + (r9 << 1);
    L_127c48:
        t11 = *G<u32>(r6 + 8);
        *G<u32>(t11 + ((r4 + (r10 << 1)) << 5)) = r8;
        *G<u32>((t11 + ((r4 + (r10 << 1)) << 5)) + 4) = r8;
        t12 = (u32)sub_204FEC((t11 + ((r4 + (r10 << 1)) << 5)) + 8, r11 + (r4 << 3));
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x10) = f16;
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x14) = f17;
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x18) = f18;
        *G<float>((t11 + ((r4 + (r10 << 1)) << 5)) + 0x1c) = f19;
        t13 = *G<u32>(r6 + 0x10);
        t14 = *G<u32>(r6 + 8);
        *G<u32>(t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) = r8;
        *G<u32>((t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 4) = r8;
        t15 = (u32)sub_204FEC((t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 8, r11 + (r4 << 3));
        *G<float>((t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 0x10) = f16;
        *G<float>((t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 0x14) = f17;
        *G<float>((t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 0x18) = f18;
        *G<float>((t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 0x1c) = f19;
        cnd_127c48 = (s32)(r4 + 1) < (s32)6;
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r5 = (t14 + ((r4 + (((t13 + r9) + ((t13 + r9) << 1)) << 1)) << 5)) + 0x10;
        r7 = r11 + (r4 << 3);
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_127c48) goto L_127c48;
        t16 = *G<u32>(r6 + 0x10);
        cnd_127cb4 = (s32)t16 > (s32)(r9 + 1);
        r0 = t16;
        r9 = r9 + 1;
        if (cnd_127cb4) goto L_127c40;
    }
    cnd_127cc4 = (s32)((r0 + (r0 << 1)) << 1) <= (s32)0;
    r1 = r0;
    r0 = (r0 + (r0 << 1)) << 1;
    if (!(cnd_127cc4)) {
        cnd_127cd8 = (s32)0 >= (s32)((r1 + (r1 << 1)) << 1);
        r0 = 0;
        r1 = r1 + (r1 << 1);
        r2 = 0;
        if (!(cnd_127cd8)) {
        L_127cec:
            t17 = *G<u32>(r6 + 0xc);
            *G<u16>(t17 + (r0 << 1)) = r0;
            t18 = *G<u32>(r6 + 0xc);
            *G<u16>(t18 + ((r0 + 1) << 1)) = r0 + 1;
            t19 = *G<u32>(r6 + 0x10);
            cnd_127cec = (s32)(r2 + 2) < (s32)((t19 + (t19 << 1)) << 1);
            r1 = t19 + (t19 << 1);
            r2 = r2 + 2;
            r12 = t17 + (r0 << 1);
            r3 = t18 + ((r0 + 1) << 1);
            r0 = r0 + 2;
            if (cnd_127cec) goto L_127cec;
        }
    }
    t20 = *G<u32>(r6);
    t22 = (u32)sub_20A820(*G<u32>(r6 + 8), t20 << 1);
    t23 = *G<u32>(r6 + 4);
    return sub_20A820(*G<u32>(r6 + 0xc), t23);
}

// 0x2414fc: machine-generated draft
// not decompiled yet: sub_1FCE94
GFUNC(0x2414fc, u32, sub_2414FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t5{}, t6{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1FCE94(fr + 0, r0);
    *G<float>(r1) = *G<float>(fr + 0xc);
    *G<float>(r1 + 4) = *G<float>(fr + 0x1c);
    *G<float>(r1 + 8) = *G<float>(fr + 0x2c);
    t5 = *G<float>(fr + 0);
    *G<float>(r2) = t5;
    t6 = *G<float>(fr + 0x10);
    *G<float>(r2 + 4) = t6;
    t7 = *G<float>(fr + 0x20);
    *G<float>(r2 + 8) = t7;
    *G<float>(r2 + 0xc) = *G<float>(fr + 4);
    *G<float>(r2 + 0x10) = *G<float>(fr + 0x14);
    *G<float>(r2 + 0x14) = *G<float>(fr + 0x24);
    *G<float>(r2 + 0x18) = -*G<float>(fr + 8);
    *G<float>(r2 + 0x1c) = -*G<float>(fr + 0x18);
    *G<float>(r2 + 0x20) = -*G<float>(fr + 0x28);
    *G<float>(r2) = t5 * (1.0f / sqrtf((((t5 * t5) + t6 * t6) + t7 * t7)));
    *G<float>(r2 + 4) = t6 * (1.0f / sqrtf((((t5 * t5) + t6 * t6) + t7 * t7)));
    *G<float>(r2 + 8) = t7 * (1.0f / sqrtf((((t5 * t5) + t6 * t6) + t7 * t7)));
    t14 = *G<float>(r2 + 0xc);
    t15 = *G<float>(r2 + 0x10);
    t16 = *G<float>(r2 + 0x14);
    *G<float>(r2 + 0xc) = t14 * (1.0f / sqrtf((((t14 * t14) + t15 * t15) + t16 * t16)));
    *G<float>(r2 + 0x10) = t15 * (1.0f / sqrtf((((t14 * t14) + t15 * t15) + t16 * t16)));
    *G<float>(r2 + 0x14) = t16 * (1.0f / sqrtf((((t14 * t14) + t15 * t15) + t16 * t16)));
    t17 = *G<float>(r2 + 0x18);
    t18 = *G<float>(r2 + 0x1c);
    t19 = *G<float>(r2 + 0x20);
    *G<float>(r2 + 0x18) = t17 * (1.0f / sqrtf((((t17 * t17) + t18 * t18) + t19 * t19)));
    *G<float>(r2 + 0x1c) = t18 * (1.0f / sqrtf((((t17 * t17) + t18 * t18) + t19 * t19)));
    *G<float>(r2 + 0x20) = t19 * (1.0f / sqrtf((((t17 * t17) + t18 * t18) + t19 * t19)));
    return r2 + 0x1c;
}

// 0x248984: machine-generated draft
// not decompiled yet: sub_1C5418
GFUNC(0x248984, u32, sub_248984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t1{}, t11{}, t15{}, t18{}, t31{}, t4{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x44);
    r6 = r0;
    r5 = t1;
    if (t1 != 0) {
        t4 = *G<u32>(*G<u32>(*G<u32>(r6 + 8) + 8));
        r0 = 4 & ~t4;
        r1 = 4;
        if ((4 & ~t4) == 0) {
            t5 = *G<u32>(r5 + 8);
            t6 = *G<u32>(0x2f01a8);
            *G<u32>(t6) = 0x80000016;
            *G<u32>(t6 + 4) = 0x804f02c0;
            t7 = (u32)sub_1C5418(t6 + 8, t5 + 0xb8);
            t8 = *G<u32>(0x2f01a8);
            *G<u32>(0x2f01a8) = t8 + 0x18;
            *G<u32>(t8 + 0x18) = 0x80000017;
            *G<u32>(t8 + 0x1c) = 0x804f02c0;
            t9 = (u32)sub_1C5418(t8 + 0x20, t5 + 0xc8);
            *G<u32>(0x2f01a8) = *G<u32>(0x2f01a8) + 0x18;
            t11 = *G<u32>(t5 + 0x18);
            t12 = *G<float>(t5 + 0xd8);
            t13 = *G<float>(t5 + 0xdc);
            t14 = *G<float>(t5 + 0xe0);
            r7 = 0x2f01a8;
            r4 = t5;
            r8 = 0x804f02c0;
            r2 = 0;
            r0 = 2 & ~t11;
            r1 = 2;
            r3 = 0;
            f0 = t12;
            f1 = t14;
            f2 = t13;
            if ((2 & ~t11) == 0) {
                t15 = *G<u32>(r5 + 0xc);
                r0 = t15;
                if (t15 != 0) {
                    t18 = vcall(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), r2, r3);
                    t19 = *G<float>(r4 + 0xd8);
                    t20 = *G<float>(t18);
                    t21 = *G<float>(t18 + 0x10);
                    t22 = *G<float>(t18 + 0x20);
                    t23 = *G<float>(r4 + 0xdc);
                    t24 = *G<float>(t18 + 4);
                    t25 = *G<float>(t18 + 0x14);
                    t26 = *G<float>(t18 + 0x24);
                    t27 = *G<float>(r4 + 0xe0);
                    t28 = *G<float>(t18 + 8);
                    t29 = *G<float>(t18 + 0x18);
                    t30 = *G<float>(t18 + 0x28);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = ((t20 * t19) + t24 * t23) + t28 * t27;
                    f1 = ((t22 * t19) + t26 * t23) + t30 * t27;
                    f2 = ((t21 * t19) + t25 * t23) + t29 * t27;
                    f3 = t27;
                    f4 = t23;
                    f5 = t30;
                    f6 = t29;
                    f7 = t28;
                    f8 = t26;
                    f9 = t25;
                    f10 = t24;
                    f11 = t22;
                }
            }
            t31 = *G<u32>(r6 + 0xa4);
            t32 = *G<float>(t31 + 0x148);
            t33 = *G<float>(t31 + 0x158);
            t34 = *G<float>(t31 + 0x168);
            t35 = *G<float>(t31 + 0x16c);
            t36 = *G<float>(t31 + 0x15c);
            t37 = *G<float>(t31 + 0x14c);
            t38 = *G<float>(t31 + 0x170);
            t39 = *G<float>(t31 + 0x160);
            t40 = *G<float>(t31 + 0x150);
            t41 = *G<u32>(r4 + 0xe4);
            *G<float>(fr + 8) = ((t34 * f0) + t35 * f2) + t38 * f1;
            *G<float>(fr + 0) = ((t32 * f0) + t37 * f2) + t40 * f1;
            *G<float>(fr + 4) = ((t33 * f0) + t36 * f2) + t39 * f1;
            *G<u32>(fr + 0xc) = t41;
            t42 = *G<u32>(r7);
            *G<u32>(t42) = 0x80000018;
            *G<u32>(t42 + 4) = r8;
            t43 = (u32)sub_1C5418(t42 + 8, fr + 0);
            t44 = *G<u32>(r7);
            *G<u32>(r7) = t44 + 0x18;
            r0 = t44 + 0x18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x1bb1cc: machine-generated draft
// not decompiled yet: sub_1D6F48, sub_1E3740, sub_1E7804, sub_275864
GFUNC(0x1bb1cc, u32, sub_1BB1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t30{}, t5{}, t6{}, t7{}, t9{};
    u64 t20{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u8>(r1);
    r4 = r1;
    r10 = 0;
    r0 = t1;
    r11 = ((t1 < 0x63) ? 0x2ec8d0 : r11);
    if (t1 < 0x63) {
    L_1bb1ec:
        t2 = (u32)sub_1E7804(r4 + 0x10);
        t3 = *G<u32>(r11);
        t5 = *G<u32>(*G<u32>(t3 + 0x100));
        if (t5 > t2) { *G<u32>(t3 + 0x108) = t2; }
        if (t5 > t2) { *G<u8>(t3 + 0x110) = ((t5 > t2) ? 1 : t5); }
        t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0xfc, ((t5 <= t2) ? 0xffffffff : t2)));
        *G<u32>(t3 + 0x10c) = t6;
        t7 = *G<u32>(r11);
        t9 = *G<u32>(*G<u32>(t7 + 0x18c));
        if (t9 > (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0)) { *G<u32>(t7 + 0x194) = (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0); }
        if (t9 > (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0)) { *G<u8>(t7 + 0x19c) = ((t9 > (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0)) ? 1 : t9); }
        t10 = (u32)HAND(Cursor_ElementAddr(t7 + 0x188, ((t9 <= (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0)) ? 0xffffffff : (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0))));
        *G<u32>(t7 + 0x198) = t10;
        t11 = *G<u8>(t6 + 0x11);
        *G<u32>(fr + 0) = *G<u32>((t10 + (((t11 & 7) + ((t11 & 7) << 1)) << 2)) + 8) >> 8;
        t13 = (u32)sub_1E3740(2, r4 + 0x10, (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0));
        t14 = *G<u32>(r11);
        t16 = *G<u32>(*G<u32>(t14 + 0x1a8));
        if (t16 > t13) { *G<u32>(t14 + 0x1b0) = t13; }
        if (t16 > t13) { *G<u8>(t14 + 0x1b8) = ((t16 > t13) ? 1 : t16); }
        t17 = (u32)HAND(Cursor_ElementAddr(t14 + 0x1a4, ((t16 <= t13) ? 0xffffffff : t13)));
        *G<u32>(t14 + 0x1b4) = t17;
        t18 = *G<u8>(t17 + 0x12);
        t20 = (u64)0x51eb851f * (u64)(t18 * *G<u32>(fr + 0));
        *G<u32>(fr + 0) = (u32)(t20 >> 32) >> 5;
        t21 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = 0x98967f;
        t22 = *G<u32>(((t21 < 0x98967f) ? (fr + 0) : (fr + 4)));
        t23 = *G<u32>(r4 + 4);
        r1 = t23;
        r9 = r4 + 0x10;
        r7 = ((r0 & 0xff) + 1) & 0xff;
        r2 = t21;
        r3 = 0;
        r5 = t14 + 0x1a4;
        r8 = t6;
        r6 = (((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((((r0 & 0xff) + 1) & 0xff) != 0) ? ((((r0 & 0xff) + 1) & 0xff) - 1) : t6) & 0xff) : 0);
        r0 = t22;
        if (t23 >= t22) {
            t24 = *G<u8>(r4);
            *G<u8>(r4) = (t24 + 1) & 0xff;
            r0 = (t24 + 1) & 0xff;
            r10 = 1;
            if (((t24 + 1) & 0xff) < 0x63) goto L_1bb1ec;
        } else {
            if (r10 == 0) goto L_1bb38c;
        }
        t25 = *G<u8>(r4 + 0x66);
        r0 = t25;
        if (t25 != 0) {
            if (r0 < 0x2e) {
                t27 = (u32)sub_1D6F48(r0 & 0xff, *G<u8>(r4));
                *G<u8>(r4 + 0x65) = t27;
                *G<u8>(fr + 0) = 1;
                HAND(Table_WriteBytes(*G<u32>(fr + 0xc), 0x4e, t27, fr + 0));
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
    }
L_1bb38c:
    t30 = (u32)sub_275864(*G<u32>(fr + 0xc), r4);
    return r10;
}

// 0x297320: machine-generated draft
// not decompiled yet: sub_1E6E40, sub_297F68
GFUNC(0x297320, u32, sub_297320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t4{}, t6{};
    float t2{}, t3{};
    t1 = *G<u8>(r0 + 0x57);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x318);
        *G<u8>(r4 + 0x57) = 0;
        *G<u8>(r4 + 0x312) = 0;
        *G<u8>(r4 + 0x310) = 0;
        t3 = subf_1FB1AC(0, 0, r2, 0, t2 - 3.1415927410125732f, 6.2831854820251465f);
        t4 = *G<u8>(r4 + 0x57);
        t6 = (u32)sub_1E6E40(*G<u32>(r4 + 0x58), t4, 1, 0, t3 * 0.15915493667125702f);
        return sub_297F68(r4);
    }
    return r0;
}

// 0x254548: machine-generated draft
// not decompiled yet: sub_1F997C, sub_20092C, sub_20A820
GFUNC(0x254548, u32, sub_254548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t22{}, t26{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_254628{}, cnd_254718{};
    u32 fl_2545f4a{}, fl_2545f4b{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) { t1 = *G<u32>(((r1 == 0) ? 0x2f0834 : r0)); }
    *G<u32>(*G<u32>(r0) + 0x14) = ((r1 == 0) ? t1 : r1);
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 0xc);
    r7 = ((r1 == 0) ? t1 : r1);
    r8 = r0;
    r11 = 0;
    r4 = 0;
    r9 = t4;
    r6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (t3 + 0xc)) : r6));
    r0 = t3 + 0xc;
    r1 = t5;
    if (t4 > 0) {
    L_254590:
        t6 = *G<u32>(r8);
        t7 = *G<u32>(t6 + 4);
        t8 = *G<u32>(((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2));
        *G<u32>(r6 + (r4 << 2)) = ((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5));
        t11 = vcall(r7, 2, 0x70, 4);
        *G<u32>(((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5)) + 0x18) = t11;
        *G<u32>(((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5)) + 0x1c) = 0x70;
        t12 = *G<u32>(((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5)) + 0x20);
        if (t12 != 0) { *G<u32>(((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5)) + 0x24) = r11; }
        r0 = t12;
        r1 = ((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5)) + 0x18;
        r10 = 0x70;
        r2 = 0;
        r3 = 0;
        r5 = ((t8 == 0) ? r11 : ((t8 != 0) ? (t8 + (((t7 == 0) ? r11 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4))) + (r4 << 2))) : r5));
        if (t12 == 0) {
            t13 = *G<u32>(r5 + 0x14);
            t14 = *G<u32>(r5 + 0xc);
            t15 = *G<u32>(r5 + 8);
            t16 = *G<u32>(r6 + (r4 << 2));
            fl_2545f4a = (((t13 == 0) ? 0x2010000 : t13) >> 0x10) << 0x10;
            fl_2545f4b = 0x2010000;
            r0 = (((t13 == 0) ? 0x2010000 : t13) >> 0x10) << 0x10;
            r3 = 0x2010000;
            r1 = t14;
            r10 = t15;
            r2 = t16;
            r12 = ((((t13 == 0) ? 0x2010000 : t13) >> 0x10) << 0x10) - 0x2010000;
            if (((((t13 == 0) ? 0x2010000 : t13) >> 0x10) << 0x10) != 0x2010000) {
                if ((s32)fl_2545f4a < (s32)fl_2545f4b) {
                    cnd_254628 = (r0 - 0x1000000) != 0x10000;
                    r0 = r0 - 0x1010000;
                    if (cnd_254628) goto L_254718;
                    goto L_2546bc;
                }
                if ((r12 == 0x10000) || (r12 == 0x20000)) goto L_25466c;
                goto L_254718;
            }
            t17 = (u32)sub_20A820(((r1 == 0) ? r11 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc))), r10);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            goto L_254718;
        L_25466c:
            *G<u32>(fr + 0) = r0 & 0x30000;
            t19 = fcallx(*G<u32>(0x2efd78), r0 & 0x30000, 0x102, r2, r10, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(fr + 4) = t19;
            t20 = *G<u32>(r5 + 0xc);
            t22 = (u32)sub_20092C(((t20 == 0) ? r11 : ((t20 != 0) ? ((r5 + 0xc) + t20) : (r5 + 0xc))), *G<u32>(fr + 4), r10);
            *G<u32>(r5 + 0x20) = *G<u32>(fr + 4);
            r0 = *G<u32>(fr + 0);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            goto L_254714;
        L_2546bc:
            t26 = fcallx(*G<u32>(0x2efd78), 0x10000, 0x102, r2, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0) = t26;
            t27 = *G<u32>(r5 + 0xc);
            t28 = (u32)sub_1F997C(t26, ((t27 == 0) ? r11 : ((t27 != 0) ? (t27 + (r5 + 0xc)) : t27)), r10, t26);
            t30 = (u32)sub_20A820(*G<u32>(fr + 0), r10);
            *G<u32>(r5 + 0x20) = *G<u32>(fr + 0);
            r1 = 0;
            r3 = 0;
            r0 = 0x10000;
            r2 = 0;
        L_254714:
            *G<u32>(r5 + 0x24) = r0;
        }
    L_254718:
        cnd_254718 = (r4 + 1) < r9;
        r4 = r4 + 1;
        if (cnd_254718) goto L_254590;
    }
    return r0;
}

// 0x2ac424: machine-generated draft
// not decompiled yet: sub_26FDA4, sub_26FDE4, sub_2AC23C, sub_2AC644, sub_2AC75C
GFUNC(0x2ac424, u32, sub_2AC424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t7{}, t8{}, t9{};
    float t15{}, t17{}, t20{}, t22{}, t27{}, t29{}, t4{}, t6{};
    bool cnd_2ac5e4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 8);
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r8 = 0;
    r0 = t1;
    r1 = t2;
    switch (t2) {
        case 0: goto L_2ac470;
        case 1: goto L_2ac49c;
        case 2: goto L_2ac4cc;
        case 3: goto L_2ac500;
        case 4: goto L_2ac57c;
        case 5: goto L_2ac594;
        case 6: goto L_2ac5a8;
        case 7: goto L_2ac5c0;
    }
    goto L_2ac638;
L_2ac470:
    t3 = *G<u32>(r0);
    if ((t3 & 1) != 0) { t4 = *G<float>(r0 + 0xc); }
    r1 = t3;
    f0 = (((t3 & 1) != 0) ? t4 : f0);
    if ((t3 & 1) == 0) {
        t5 = *G<u32>(r0 + 0xc);
        t6 = subf_1F8AE8(((t5 != 0) ? (t5 + (r0 + 0xc)) : r8), 0, r2, r3, f0);
        r1 = 0;
        r8 = ((t5 != 0) ? (t5 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        f0 = t6;
        r0 = 0;
    }
    *G<float>(r5) = f0;
    goto L_2ac4c4;
L_2ac49c:
    t7 = *G<u32>(r0);
    if ((t7 & 1) != 0) { t8 = *G<u32>(r0 + 0xc); }
    r1 = t7;
    r0 = (((t7 & 1) != 0) ? t8 : r0);
    if ((t7 & 1) == 0) {
        t9 = *G<u32>(r0 + 0xc);
        t10 = (u32)sub_26FDA4(((t9 != 0) ? (t9 + (r0 + 0xc)) : r8), 0, r2, r3, f0);
        r1 = 0;
        r8 = ((t9 != 0) ? (t9 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r0 = t10;
    }
    *G<u32>(r5) = r0;
L_2ac4c4:
    r4 = r4 | 1;
    goto L_2ac638;
L_2ac4cc:
    t11 = *G<u32>(r0);
    r1 = t11;
    r0 = (((t11 & 1) != 0) ? ((((t11 & 1) != 0) ? (t11 & 2) : r0) >> 1) : (((t11 & 1) != 0) ? (t11 & 2) : r0));
    if ((t11 & 1) == 0) {
        t12 = *G<u32>(r0 + 0xc);
        t13 = (u32)sub_26FDE4(((t12 != 0) ? (t12 + (r0 + 0xc)) : r8), 0, r2, r3, f0);
        r1 = 0;
        r8 = ((t12 != 0) ? (t12 + (r0 + 0xc)) : r8);
        r2 = 0;
        r3 = 0;
        r0 = t13;
    }
    *G<u8>(r5) = r0;
    r4 = r4 | 1;
    goto L_2ac638;
L_2ac500:
    t14 = *G<u32>(r0);
    f16 = f0;
    r7 = t14;
    if ((t14 & 4) == 0) {
        if ((r7 & 1) != 0) { t15 = *G<float>(r0 + 0xc); }
        f0 = (((r7 & 1) != 0) ? t15 : f16);
        if ((r7 & 1) == 0) {
            t16 = *G<u32>(r0 + 0xc);
            t17 = subf_1F8AE8(((t16 == 0) ? r8 : ((t16 != 0) ? ((r0 + 0xc) + t16) : (r0 + 0xc))), 0, r2, r3, f0);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            f0 = t17;
        }
        *G<float>(r5) = f0;
        r4 = r4 | 1;
    }
    if ((r7 & 8) != 0) goto L_2ac638;
    t18 = *G<u32>(r6);
    t19 = *G<u32>(t18);
    if ((t19 & 2) != 0) { t20 = *G<float>(t18 + 0x10); }
    r0 = t18;
    f0 = (((t19 & 2) != 0) ? t20 : f16);
    r1 = t19;
    if ((t19 & 2) == 0) {
        t21 = *G<u32>(r0 + 0x10);
        t22 = subf_1F8AE8(((t21 != 0) ? (t21 + (r0 + 0x10)) : r8), 0, r2, r3, f0);
        r1 = 0;
        r8 = ((t21 != 0) ? (t21 + (r0 + 0x10)) : r8);
        r2 = 0;
        r3 = 0;
        f0 = t22;
        r0 = 0;
    }
    *G<float>(r5 + 4) = f0;
    r4 = r4 | 2;
    goto L_2ac638;
L_2ac57c:
    t23 = (u32)sub_2AC23C(r6, r5, r2, r3, f0);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    goto L_2ac5a0;
L_2ac594:
    t24 = (u32)sub_2AC75C(r6, r5, r2, r3, f0);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
L_2ac5a0:
    r4 = r0;
    goto L_2ac638;
L_2ac5a8:
    t25 = (u32)sub_2AC644(r6, r5, r2, r3, f0);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r4 = t25;
    goto L_2ac638;
L_2ac5c0:
    t26 = *G<u32>(r0);
    if ((t26 & 1) != 0) { t27 = *G<float>(r0 + 0xc); }
    r1 = t26;
    f0 = (((t26 & 1) != 0) ? t27 : f0);
    if ((t26 & 1) == 0) {
        t28 = *G<u32>(r0 + 0xc);
        t29 = subf_1F8AE8(((t28 == 0) ? r8 : ((t28 != 0) ? ((r0 + 0xc) + t28) : (r0 + 0xc))), 0, r2, r3, f0);
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t29;
    }
    cnd_2ac5e4 = (s32)ftos(f0) < (s32)0;
    r1 = ftos(f0);
    f0 = u2f(ftos(f0));
    if (!(cnd_2ac5e4)) {
        t30 = *G<u32>(r6);
        t31 = *G<u32>(t30 + 0x10);
        r0 = t30;
        r2 = t31;
        if ((s32)t31 > (s32)r1) {
            t32 = *G<u32>(r0 + 0x14);
            t33 = *G<u32>(((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2));
            if (((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))) == 0) { *G<u32>(r5) = r8; }
            if (((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))) != 0) { *G<u32>(r5) = ((((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))) != 0) ? (((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))) - r5) : ((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2))))); }
            r2 = t32;
            r0 = ((((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))) != 0) ? (((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))) - r5) : ((t33 == 0) ? r8 : ((t33 != 0) ? ((((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)) + t33) : (((t32 == 0) ? r8 : ((t32 != 0) ? ((r0 + 0x14) + t32) : (r0 + 0x14))) + (r1 << 2)))));
            r1 = t33;
            goto L_2ac4c4;
        }
    }
L_2ac638:
    return r4;
}

// 0x11c464: machine-generated draft
// not decompiled yet: sub_202EB8, sub_208D34, sub_208D5C, sub_208DC0, sub_208ED8, sub_20C0EC, sub_20CD48
GFUNC(0x11c464, u32, sub_11C464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t7{}, t8{}, t9{};
    bool cnd_11c51c{}, cnd_11c638{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    *G<u32>(fr + 92) = r2;
    *G<u32>(fr + 96) = r3;
    *G<u32>(fr + 0xc) = r2;
    t1 = (u32)sub_202EB8(fr + 0x48, r2, 0xc, r3);
    t2 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x24) = *G<u32>(0x2ef7d8);
    t5 = (u32)sub_20CD48(*G<u32>(fr + 0x24), ((t2 << 3) - t2) << 2, 4);
    *G<u32>(fr + 0x34) = t5;
    t7 = (u32)sub_202EB8(t5, *G<u32>(fr + 0xc) + 0xc, ((t2 << 3) - t2) << 2);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r7 = 0x2ef7d8;
    r8 = t2;
    r4 = 0xc;
    r5 = 0;
    r11 = 0x2ef998;
    r6 = 0xc + (((t2 << 3) - t2) << 2);
    if (t2 <= 0) goto L_11c534;
L_11c4d4:
    t8 = *G<u32>(fr + 0x34);
    t9 = *G<u32>(r11);
    t10 = *G<u32>(t8 + (((r5 << 3) - r5) << 2));
    if (t10 < 0x400) { t11 = *G<u32>(t9 + 0x14); }
    if (t10 >= 0x400) { t12 = *G<u32>(t9 + 0x10); }
    r0 = t9;
    r1 = ((t10 >= 0x400) ? t12 : ((t10 < 0x400) ? t11 : ((r5 << 3) - r5)));
    r4 = t8 + (((r5 << 3) - r5) << 2);
    r2 = t10;
    r3 = t10;
    if (((t10 >= 0x400) ? t12 : ((t10 < 0x400) ? t11 : ((r5 << 3) - r5))) == 0) goto L_11c564;
L_11c500:
    t13 = *G<u32>(r1);
    r12 = t13;
    if (t13 != r2) goto L_11c558;
    if (r1 != 0) { t14 = *G<u32>(r4 + 8); }
    r6 = ((r1 != 0) ? (r6 + ((r1 != 0) ? t14 : r0)) : r6);
    r0 = ((r1 != 0) ? t14 : r0);
    if (r1 == 0) goto L_11c564;
L_11c51c:
    t15 = *G<u32>(r4);
    t17 = (u32)sub_208DC0(*G<u32>(r11), t15);
    cnd_11c51c = (r5 + 1) < r8;
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r5 = r5 + 1;
    if (cnd_11c51c) goto L_11c4d4;
L_11c534:
    *G<u32>(fr + 0) = r8;
    t18 = *G<u32>(fr + 0x24);
    t19 = *G<u32>(fr + 0x34);
    t20 = *G<u32>(fr + 0x58);
    t22 = (u32)sub_208D5C(*G<u32>(r11), t18, t19, t20, 0.0f, 0.0f, *G<u32>(fr + 0));
    return 1;
L_11c558:
    t23 = *G<u32>(r1 + 0x1c);
    r1 = t23;
    if (t23 != 0) goto L_11c500;
L_11c564:
    t24 = *G<u32>(r4 + 0x10);
    t25 = *G<u32>(r4 + 4);
    t26 = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x28) = r3;
    *G<u32>(fr + 0x20) = t26;
    t27 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0x2c) = t25 & 0xff;
    t28 = *G<u32>(r4 + 8);
    t30 = (u32)sub_208D34(r0, *G<u32>(fr + 0x2c), t27, r3);
    *G<u32>(fr + 0x14) = t30;
    r1 = 0;
    r2 = 0;
    r9 = t27;
    r7 = t24 & 0xff;
    r10 = t28;
    r0 = t30;
    r3 = 0;
    if (t30 == 0) goto L_11c650;
    if (r7 == 0) goto L_11c660;
    t32 = (u32)sub_20CD48(*G<u32>(0x2ef7d8), r10, 0xfffffffc);
    t33 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x3c) = t32;
    t34 = (u32)sub_202EB8(t32, t33 + r6, r10);
    t35 = *G<u32>(fr + 0x3c);
    t36 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = t35;
    *G<u32>(fr + 4) = t36;
    t38 = (u32)sub_208ED8(0, r7, r10, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t39 = *G<u32>(fr + 0x3c);
    t41 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7d8), t39));
    r0 = t41;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r6 = r6 + r10;
L_11c608:
    t42 = *G<u32>(fr + 0x2c);
    t43 = *G<u32>(fr + 0x14);
    t44 = *G<u32>(fr + 0x28);
    t46 = (u32)sub_20C0EC(*G<u32>(r11), t42, t43, t44);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t46;
L_11c61c:
    t47 = *G<u32>(r4);
    t48 = *G<u32>(r11);
    if (t47 < 0x400) { t49 = *G<u32>(t48 + 0x14); }
    if (t47 >= 0x400) { t50 = *G<u32>(((t47 < 0x400) ? t49 : t48) + 0x10); }
    r1 = t47;
    r0 = ((t47 >= 0x400) ? t50 : ((t47 < 0x400) ? t49 : t48));
    if (((t47 >= 0x400) ? t50 : ((t47 < 0x400) ? t49 : t48)) == 0) goto L_11c51c;
L_11c638:
    t51 = *G<u32>(r0);
    if (t51 != r1) { t52 = *G<u32>(r0 + 0x1c); }
    cnd_11c638 = (t51 != r1) && (((t51 != r1) ? t52 : r0) != 0);
    r2 = t51;
    r0 = ((t51 != r1) ? t52 : r0);
    if (cnd_11c638) goto L_11c638;
    goto L_11c51c;
L_11c650:
    r6 = ((r7 != 0) ? (((r7 == 0) ? (r6 + r9) : r6) + r10) : ((r7 == 0) ? (r6 + r9) : r6));
    goto L_11c61c;
L_11c660:
    t54 = (u32)sub_202EB8(r0, *G<u32>(fr + 0xc) + r6, r9, r0);
    r3 = 0;
    r0 = t54;
    r2 = 0;
    r1 = 0;
    r6 = r6 + r9;
    goto L_11c608;
}

// 0x1fe90c: machine-generated draft
// not decompiled yet: sub_131A20, sub_1FADA8, sub_209FA8
GFUNC(0x1fe90c, u32, sub_1FE90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t4{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_131A20(r1, 1 + (u32)((s32)t1 >> 0x1f), *G<u8>(r0 + 0x298));
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t4;
    r6 = 1;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    r0 = t3;
    if ((s32)t4 >= (s32)0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = 0xf029b;
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x90);
        t7 = (u32)sub_1FADA8(0, r0 + 8, 0x29c, *G<u32>(r4 + 0x8c), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(t7) = r6;
        *G<u32>(t7 + 4) = 0xf028f;
        *G<u32>(t7 + 8) = r5;
        *G<u32>(t7 + 0xc) = 0xf02a5;
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x294);
        t9 = (u32)sub_1FADA8(0, t7 + 0x10, 0x2a6, r4 + 0x94, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = *G<u32>(r4 + 4);
        t12 = (u32)sub_209FA8(t9, (r4 + ((t10 * (r6 + 0x124)) << 3)) + 0x368, *G<u32>((r4 + (t10 << 2)) + 0x12868) << 2);
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(r4 + 0x2a0);
        t15 = *G<u32>((r4 + (t13 << 2)) + 0x12868);
        *G<u32>(t9 + (t15 << 2)) = (t14 | 0x7f000000) | 0xff0000;
        *G<u32>((t9 + (t15 << 2)) + 4) = 0xf0280;
        r1 = 0xf0280;
        r0 = (t9 + (t15 << 2)) + 8;
        r2 = (t14 | 0x7f000000) | 0xff0000;
        r3 = 0;
        r7 = t9;
    }
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = 0xf02cb;
    t16 = *G<u32>(r4 + 0x90);
    *G<u32>(fr + 0) = ((t16 >= 0x200) ? 0x200 : t16);
    t18 = (u32)sub_1FADA8(0, r0 + 8, 0x2cc, *G<u32>(r4 + 0x8c), 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t18) = r6;
    *G<u32>(t18 + 4) = 0xf02bf;
    *G<u32>(t18 + 8) = r5;
    *G<u32>(t18 + 0xc) = 0xf02d5;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x294);
    t20 = (u32)sub_1FADA8(0, t18 + 0x10, 0x2d6, r4 + 0x94, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = *G<u32>(r4);
    t23 = (u32)sub_209FA8(t20, (r4 + ((t21 * 0x125) << 3)) + 0x368, *G<u32>((r4 + (t21 << 2)) + 0x12868) << 2);
    t24 = *G<u32>(r4);
    t25 = *G<u32>(r4 + 0x29c);
    t26 = *G<u32>((r4 + (t24 << 2)) + 0x12868);
    *G<u32>(t20 + (t26 << 2)) = (t25 | 0x7f000000) | 0xff0000;
    *G<u32>((t20 + (t26 << 2)) + 4) = 0xf02b0;
    *G<u32>((t20 + (t26 << 2)) + 8) = ((*G<u8>(r4 + 0x298) != 3) ? 0 : 0x100);
    *G<u32>((t20 + (t26 << 2)) + 0xc) = 0x20229;
    *G<u32>((t20 + (t26 << 2)) + 0x10) = ((*G<u8>(r4 + 0x298) != 3) ? 0 : 0x100);
    *G<u32>((t20 + (t26 << 2)) + 0x14) = 0x20253;
    t30 = (u32)sub_209FA8((t20 + (t26 << 2)) + 0x18, r4 + 0x2a4, *G<u32>(r4 + 0x364) << 2);
    return ((t20 + (t26 << 2)) + 0x18) + (*G<u32>(r4 + 0x364) << 2);
}

// 0x11cea0: machine-generated draft
// not decompiled yet: sub_129E64, sub_12A19C
GFUNC(0x11cea0, u32, sub_11CEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t10{}, t13{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t7{};
    bool cnd_11cf54{}, cnd_11d04c{}, cnd_11d090{};
    const Frame fr(56);   // 56 bytes of locals
    t3 = vcall(r0, 2, 0x1c, 4);
    if (t3 != 0) { *G<u8>(t3 + 0x18) = 0; }
    *G<u32>(fr + 0) = 0x20;
    *G<u32>(fr + 4) = 0x80;
    *G<u32>(fr + 8) = 0x20;
    *G<u32>(fr + 0xc) = 4;
    *G<u32>(fr + 0x10) = 0;
    t4 = (u32)sub_12A19C(fr + 0, r0);
    *G<u32>(((t3 == 0) ? 0 : t3) + 4) = t4;
    t7 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r7 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r9 = 0;
    r4 = ((t3 == 0) ? 0 : t3);
    r0 = t7;
    if (t7 != 0) {
        *G<u32>(r0) = 0x2e1a8c;
        *G<u32>(r0 + 4) = r7;
        r1 = 0x2e1a8c;
    }
    *G<u32>(r4 + 8) = r0;
    t10 = vcallx(r7, 2, 8, 4, *G<u32>(*G<u32>(r7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r0 = t10;
    r1 = 0;
    r3 = 0;
    if (t10 != 0) {
        *G<u32>(r0) = 0x2e1aa4;
        *G<u32>(r0 + 4) = r7;
        r1 = 0x2e1aa4;
    }
    *G<u32>(r4 + 0xc) = r0;
    t13 = vcallx(r7, 2, 0x2c, 4, *G<u32>(*G<u32>(r7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_11cf54 = (u32)(s32)(s8)((r5 & 0xffffff00) | 1) == 0;
    r10 = 1;
    r0 = 0x2e171c;
    r8 = 0x200;
    r2 = 0;
    r1 = (u32)(s32)(s8)((r5 & 0xffffff00) | 1);
    r3 = 0;
    r6 = t13;
    r5 = (r5 & 0xffffff00) | 1;
    if (!(cnd_11cf54)) {
        if (r6 == 0) goto L_11d04c;
        *G<u32>(r6) = r0;
        *G<u32>(r6 + 4) = r7;
        *G<u32>(r6 + 8) = r7;
        if (r8 == 0) { *G<u32>(r6 + 0xc) = r9; }
        r3 = r7;
        r5 = r6 + 8;
        r0 = ((r8 == 0) ? r9 : r7);
        if (r8 != 0) {
            t16 = vcallx(r0, 2, r8 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(r5 + 4) = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t16;
        }
        *G<u32>(r5 + 8) = r0;
        t17 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = ((t17 & 0xc0000000) | r8) & 0x3fffffff;
        *G<u32>(r6 + 0x18) = r9;
        *G<u32>(r6 + 0x1c) = r9;
        *G<u32>(r6 + 0x20) = r9;
        *G<u32>(r6 + 0x24) = r9;
        *G<u8>(r6 + 0x28) = r9;
        r0 = ((t17 & 0xc0000000) | r8) & 0x3fffffff;
    } else {
        if (r6 != 0) {
            *G<u32>(r6) = r0;
            *G<u32>(r6 + 4) = r7;
            *G<u32>(r6 + 8) = r7;
            *G<u32>(r6 + 0xc) = r9;
            *G<u32>(r6 + 0x10) = r9;
            t18 = *G<u32>(r6 + 0x14);
            *G<u32>(r6 + 0x14) = ((t18 & 0xc0000000) & 0x3fffffff) | 0x40000000;
            *G<u32>(r6 + 0x18) = r9;
            *G<u32>(r6 + 0x1c) = r9;
            *G<u32>(r6 + 0x20) = r9;
            *G<u32>(r6 + 0x24) = r9;
            *G<u8>(r6 + 0x28) = r9;
            r1 = ((t18 & 0xc0000000) & 0x3fffffff) | 0x40000000;
            r0 = r6 + 8;
        }
    }
L_11d04c:
    *G<u32>(r4 + 0x10) = r6;
    t19 = *G<u32>(r6 + 0xc);
    t20 = *G<u32>(r6 + 0x10);
    t21 = *G<u32>(r4 + 8);
    t22 = *G<u32>(r4 + 0xc);
    cnd_11d04c = (s32)(r10 + (u32)((s32)(t20 - t19) >> 4)) <= (s32)(((t20 <= t19) ? 0 : ((t20 > t19) ? (((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)) >> 0x1f) : ((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)))) + 1);
    r1 = t19;
    r3 = (((s32)(r10 + (u32)((s32)(t20 - t19) >> 4)) > (s32)(((t20 <= t19) ? 0 : ((t20 > t19) ? (((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)) >> 0x1f) : ((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)))) + 1)) ? (r10 + (u32)((s32)(((s32)(r10 + (u32)((s32)(t20 - t19) >> 4)) > (s32)(((t20 <= t19) ? 0 : ((t20 > t19) ? (((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)) >> 0x1f) : ((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)))) + 1)) ? (t20 - t19) : t20) >> 4)) : (((s32)(r10 + (u32)((s32)(t20 - t19) >> 4)) > (s32)(((t20 <= t19) ? 0 : ((t20 > t19) ? (((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)) >> 0x1f) : ((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)))) + 1)) ? (t20 - t19) : t20));
    r2 = t21;
    r12 = t22;
    r5 = r10 + (u32)((s32)(t20 - t19) >> 4);
    r0 = ((t20 <= t19) ? 0 : ((t20 > t19) ? (((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)) >> 0x1f) : ((t20 > t19) ? (((t20 > t19) ? (t20 - t19) : r0) << 0x1b) : ((t20 > t19) ? (t20 - t19) : r0)))) + 1;
    if (!(cnd_11d04c)) {
    L_11d090:
        cnd_11d090 = (s32)r3 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_11d090) goto L_11d090;
    }
    *G<u32>(r6 + 0x10) = r1;
    *G<u8>(r6 + 0x28) = r9;
    if (r2 != 0) { *G<u32>(r6 + 0x18) = r2; }
    if (r12 != 0) { *G<u32>(r6 + 0x1c) = r12; }
    if (r2 != 0) { *G<u32>(r6 + 0x20) = r2; }
    if (r2 != 0) { *G<u32>(r6 + 0x24) = r2; }
    t23 = (u32)sub_129E64(r7);
    *G<u32>(r4 + 0x14) = t23;
    *G<u32>(t23 + 8) = *G<u32>(r4 + 4);
    *G<u32>(r4) = r7;
    return r4;
}

// 0x248df0: machine-generated draft
// not decompiled yet: sub_1C54D8, sub_20A638
GFUNC(0x248df0, u32, sub_248DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x220) + 8) + 0x28);
    if ((1 & ~t3) == 0) { t4 = *G<u32>(0x2f01a8); }
    r5 = r0;
    r4 = r1;
    r8 = 0x80000000;
    r7 = 0x2f01a8;
    r6 = 0xf02c0;
    r9 = 0xbf02c1;
    r3 = (((1 & ~t3) == 0) ? t4 : r3);
    r0 = 1 & ~t3;
    r1 = (((1 & ~t3) == 0) ? (r1 + 0x8c) : 1);
    if ((1 & ~t3) != 0) {
        t5 = *G<u32>(0x2fd864);
        r0 = t5;
        if ((t5 & 1) == 0) goto L_248e64;
        goto L_248ebc;
    }
    *G<u32>(r3 + 4) = r6;
    *G<u32>(r3) = r8;
    t6 = (u32)sub_1C54D8(r3 + 8, r1, r9);
    t7 = *G<u32>(r7);
    *G<u32>(r7) = t7 + 0x40;
    r2 = 0;
    r0 = t7 + 0x40;
    r1 = 0;
    r3 = 0;
    goto L_248ee0;
L_248e64:
    t8 = (u32)sub_20A638(0x2fd864);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t8 != 0) {
        *G<float>(0x347fbc) = 1.0f;
        *G<float>(0x347fc0) = 0.0f;
        *G<float>(0x347fc4) = 0.0f;
        *G<float>(0x347fc8) = 0.0f;
        *G<float>(0x347fcc) = 0.0f;
        *G<float>(0x347fd0) = 1.0f;
        *G<float>(0x347fd4) = 0.0f;
        *G<float>(0x347fd8) = 0.0f;
        *G<float>(0x347fdc) = 0.0f;
        *G<float>(0x347fe0) = 0.0f;
        *G<float>(0x347fe4) = 1.0f;
        *G<float>(0x347fe8) = 0.0f;
        r0 = 0x2fd864;
        f1 = 1.0f;
        f0 = 0.0f;
        r1 = 0x347fe0;
    }
L_248ebc:
    t9 = *G<u32>(r7);
    *G<u32>(t9) = r8;
    *G<u32>(t9 + 4) = r6;
    t10 = (u32)sub_1C54D8(t9 + 8, 0x347fbc, r9);
    t11 = *G<u32>(r7);
    *G<u32>(r7) = t11 + 0x40;
    r0 = t11 + 0x40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_248ee0:
    *G<u32>(r0) = 0x80000003;
    *G<u32>(r0 + 4) = r6;
    t12 = (u32)sub_1C54D8(r0 + 8, r4 + 0x1bc, r9);
    t13 = *G<u32>(r7);
    *G<u32>(r7) = t13 + 0x40;
    *G<u32>(r5 + 0x1c) = r4;
    return t13 + 0x40;
}

// 0x254048: machine-generated draft
// not decompiled yet: sub_1C3C10
GFUNC(0x254048, u32, sub_254048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_254048{}, cnd_25409c{}, cnd_254104{}, cnd_2541d0{}, cnd_254238{}, cnd_2542a0{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x288);
    t3 = *G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28);
    t4 = *G<u32>(r0);
    t5 = *G<u32>(((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28)) : r5)) + 0xc);
    t6 = *G<u32>(t4 + 0x2c4);
    cnd_254048 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28)) : r5)) + 0xc) + t5) : (((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28)) : r5)) + 0xc))) == 0;
    r6 = r0;
    r7 = 0;
    r1 = t5;
    r4 = t6;
    r0 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28)) : r5)) + 0xc) + t5) : (((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28)) : r5)) + 0xc)));
    r5 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288))) + 0x28)) : r5));
    if (!(cnd_254048)) {
        t7 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc))) + 8);
        cnd_25409c = ((t7 == 0) ? r7 : ((t7 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc))) + 8) + t7) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc))) + 8))) == 0;
        r0 = ((t7 == 0) ? r7 : ((t7 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc))) + 8) + t7) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc))) + 8)));
        r1 = t7;
        if (!(cnd_25409c)) {
            t8 = *G<u32>(r0);
            r1 = t8;
            r0 = (((t8 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t9 = (u32)sub_1C3C10(fr + 0);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 ^ t9;
        }
    }
    t10 = *G<u32>(r5 + 0x10);
    r1 = t10;
    r0 = ((t10 == 0) ? r7 : ((t10 != 0) ? ((r5 + 0x10) + t10) : (r5 + 0x10)));
    if (((t10 == 0) ? r7 : ((t10 != 0) ? ((r5 + 0x10) + t10) : (r5 + 0x10))) != 0) {
        t11 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x10) + r1) : (r5 + 0x10))) + 8);
        cnd_254104 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x10) + r1) : (r5 + 0x10))) + 8) + t11) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x10) + r1) : (r5 + 0x10))) + 8))) == 0;
        r0 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x10) + r1) : (r5 + 0x10))) + 8) + t11) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x10) + r1) : (r5 + 0x10))) + 8)));
        r1 = t11;
        if (!(cnd_254104)) {
            t12 = *G<u32>(r0);
            r1 = t12;
            r0 = (((t12 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t13 = (u32)sub_1C3C10(fr + 0);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 ^ ror32(t13, 0x1c);
        }
    }
    t14 = *G<u32>(r5);
    r0 = ((t14 == 0) ? r7 : ((t14 != 0) ? (t14 + r5) : t14));
    if (((t14 == 0) ? r7 : ((t14 != 0) ? (t14 + r5) : t14)) != 0) {
        t15 = *G<u32>(r5);
        t16 = *G<u32>(((t15 == 0) ? r7 : ((t15 != 0) ? (t15 + r5) : t15)) + 8);
        r0 = ((t16 == 0) ? r7 : ((t16 != 0) ? ((((t15 == 0) ? r7 : ((t15 != 0) ? (t15 + r5) : t15)) + 8) + t16) : (((t15 == 0) ? r7 : ((t15 != 0) ? (t15 + r5) : t15)) + 8)));
        r1 = t16;
        if (((t16 == 0) ? r7 : ((t16 != 0) ? ((((t15 == 0) ? r7 : ((t15 != 0) ? (t15 + r5) : t15)) + 8) + t16) : (((t15 == 0) ? r7 : ((t15 != 0) ? (t15 + r5) : t15)) + 8))) != 0) {
            t17 = *G<u32>(r0);
            r1 = t17;
            r0 = (((t17 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t18 = (u32)sub_1C3C10(fr + 0);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 ^ ror32(t18, 0x18);
        }
    }
    t19 = *G<u32>(r5 + 4);
    r1 = t19;
    r0 = ((t19 == 0) ? r7 : ((t19 != 0) ? ((r5 + 4) + t19) : (r5 + 4)));
    if (((t19 == 0) ? r7 : ((t19 != 0) ? ((r5 + 4) + t19) : (r5 + 4))) != 0) {
        t20 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 4) + r1) : (r5 + 4))) + 8);
        cnd_2541d0 = ((t20 == 0) ? r7 : ((t20 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 4) + r1) : (r5 + 4))) + 8) + t20) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 4) + r1) : (r5 + 4))) + 8))) == 0;
        r0 = ((t20 == 0) ? r7 : ((t20 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 4) + r1) : (r5 + 4))) + 8) + t20) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 4) + r1) : (r5 + 4))) + 8)));
        r1 = t20;
        if (!(cnd_2541d0)) {
            t21 = *G<u32>(r0);
            r1 = t21;
            r0 = (((t21 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t22 = (u32)sub_1C3C10(fr + 0);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 ^ ror32(t22, 0x14);
        }
    }
    t23 = *G<u32>(r5 + 8);
    r1 = t23;
    r0 = ((t23 == 0) ? r7 : ((t23 != 0) ? ((r5 + 8) + t23) : (r5 + 8)));
    if (((t23 == 0) ? r7 : ((t23 != 0) ? ((r5 + 8) + t23) : (r5 + 8))) != 0) {
        t24 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 8) + r1) : (r5 + 8))) + 8);
        cnd_254238 = ((t24 == 0) ? r7 : ((t24 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 8) + r1) : (r5 + 8))) + 8) + t24) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 8) + r1) : (r5 + 8))) + 8))) == 0;
        r0 = ((t24 == 0) ? r7 : ((t24 != 0) ? ((((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 8) + r1) : (r5 + 8))) + 8) + t24) : (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 8) + r1) : (r5 + 8))) + 8)));
        r1 = t24;
        if (!(cnd_254238)) {
            t25 = *G<u32>(r0);
            r1 = t25;
            r0 = (((t25 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t26 = (u32)sub_1C3C10(fr + 0);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 ^ ror32(t26, 0x10);
        }
    }
    t27 = *G<u32>(r5 + 0x14);
    r1 = t27;
    r0 = ((t27 == 0) ? r7 : ((t27 != 0) ? ((r5 + 0x14) + t27) : (r5 + 0x14)));
    if (((t27 == 0) ? r7 : ((t27 != 0) ? ((r5 + 0x14) + t27) : (r5 + 0x14))) != 0) {
        t28 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x14) + r1) : (r5 + 0x14))) + 8);
        cnd_2542a0 = ((t28 != 0) ? (t28 + (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x14) + r1) : (r5 + 0x14))) + 8)) : r7) == 0;
        r0 = ((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x14) + r1) : (r5 + 0x14))) + 8;
        r7 = ((t28 != 0) ? (t28 + (((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x14) + r1) : (r5 + 0x14))) + 8)) : r7);
        r1 = t28;
        if (!(cnd_2542a0)) {
            t29 = *G<u32>(r7);
            r0 = t29;
            r7 = (((t29 & 0x40000000) == 0) ? 0 : r7);
        }
        *G<u32>(fr + 0) = r7;
        if (r7 != 0) {
            t30 = (u32)sub_1C3C10(fr + 0);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r4 = r4 ^ ror32(t30, 0xc);
        }
    }
    t31 = *G<u32>(r6);
    *G<u32>(t31 + 0x2c0) = r4;
    return t31;
}

// 0x13e084: machine-generated draft
// not decompiled yet: sub_13EC3C, sub_13EEFC, sub_13F0D4, sub_13F200, sub_13F348
GFUNC(0x13e084, u32, sub_13E084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    float f16{}, f17{};
    u32 sv_13e314_r10{}, sv_13e328_r10{}, t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{};
    float t14{}, t15{}, t18{}, t19{}, t20{}, t26{}, t27{}, t28{}, t34{}, t35{}, t36{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r2);
    t2 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0) = 0;
    if (t2 == 0) { t3 = *G<u32>(r1 + 0x3c); }
    if (t2 == 0) { *G<u32>(fr + 0) = ((t2 == 0) ? t3 : r0); }
    r4 = r1;
    r8 = r0;
    r10 = 0;
    r5 = r3;
    r7 = t1;
    r9 = t2;
    f17 = f0;
    f16 = 0.0f;
    r6 = r2;
    r0 = ((t2 == 0) ? t3 : r0);
    if ((t1 & 0x10) == 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0) & 0xffffff7f;
        t5 = *G<u32>(r6);
        t6 = *G<u32>(r2 + 0xc);
        t7 = (u32)sub_13EEFC(r4, fr + 0, ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (r2 + 0xc)) : r2)), r3, (((t5 & 2) == 0) ? f17 : (((t5 & 2) != 0) ? f16 : f0)));
        t8 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = t8 | 0x800;
        r0 = t8 | 0x800;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    if ((r7 & 8) == 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0) & 0xfffffeff;
        t10 = *G<u32>(r6);
        t11 = *G<u32>(r6 + 0x10);
        t12 = (u32)sub_13F200(r4, fr + 0, ((t11 == 0) ? r10 : ((t11 != 0) ? (t11 + (r6 + 0x10)) : r2)), r3, (((t10 & 1) == 0) ? f17 : (((t10 & 1) != 0) ? f16 : f0)));
        t13 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = t13 | 0x800;
        r0 = t13 | 0x800;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    if ((r7 & 0x20) == 0) goto L_13e2ec;
L_13e16c:
    if (r9 != 0) {
        if ((r7 & 0x10) != 0) {
            t14 = *G<float>(r5 + 0xc);
            t15 = *G<float>(r5 + 0x10);
            t17 = (u32)sub_13EC3C(r4, 0, 0, 0, t14, t15, 0, 0, *G<float>(r5 + 0x14));
            t18 = *G<float>(r5 + 0xc);
            r1 = 0;
            r0 = t17;
            f0 = t18;
            r2 = 0;
            r3 = 0;
            if (t18 == f16) {
                t19 = *G<float>(r5 + 0x10);
                if (t19 == f16) { t20 = *G<float>(r5 + 0x14); }
                f0 = ((t19 == f16) ? t20 : t19);
                if (!((t19 != f16) || ((t19 != f16) || (((t19 == f16) ? t20 : t19) != f16)))) {
                    t21 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0) = t21 | 0x80;
                    r0 = t21 | 0x80;
                }
            }
        }
        if ((r7 & 8) != 0) {
            t22 = *G<u32>(r5 + 0x18);
            t23 = *G<u32>(r5 + 0x1c);
            t24 = *G<u32>(r5 + 0x20);
            *G<u32>(r4 + 0xc) = t22;
            *G<u32>(r4 + 0x1c) = t23;
            *G<u32>(r4 + 0x2c) = t24;
            t25 = *G<u32>(r4 + 0x3c);
            *G<u32>(r4 + 0x3c) = t25 | 0x800;
            t26 = *G<float>(r5 + 0x18);
            r0 = t25 | 0x800;
            r1 = t23;
            r2 = t24;
            f0 = t26;
            if (t26 == f16) {
                t27 = *G<float>(r5 + 0x1c);
                if (t27 == f16) { t28 = *G<float>(r5 + 0x20); }
                f0 = ((t27 == f16) ? t28 : t27);
                if (!((t27 != f16) || ((t27 != f16) || (((t27 == f16) ? t28 : t27) != f16)))) {
                    t29 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0) = t29 | 0x100;
                    r0 = t29 | 0x100;
                }
            }
        }
        if ((r7 & 0x20) != 0) {
            t30 = *G<u32>(r5);
            t31 = *G<u32>(r5 + 4);
            t32 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 0x30) = t30;
            *G<u32>(r4 + 0x34) = t31;
            *G<u32>(r4 + 0x38) = t32;
            t33 = *G<u32>(r4 + 0x3c);
            *G<u32>(r4 + 0x3c) = t33 | 0x800;
            t34 = *G<float>(r5);
            t35 = *G<float>(r5 + 4);
            r0 = t33 | 0x800;
            r1 = t31;
            r2 = t32;
            r3 = r4 + 0x30;
            f0 = t34;
            f1 = t35;
            if (t34 == t35) {
                t36 = *G<float>(r5 + 8);
                f1 = t36;
                if (f0 == t36) {
                    t37 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0) = t37 | 0x400;
                    t38 = *G<u32>(r5);
                    if (t38 == 0x3f800000) { *G<u32>(fr + 0) = ((t38 == 0x3f800000) ? ((t37 | 0x400) | 0x200) : (t37 | 0x400)); }
                    r0 = ((t38 == 0x3f800000) ? ((t37 | 0x400) | 0x200) : (t37 | 0x400));
                    r1 = t38;
                }
            }
        }
    }
    t39 = *G<u32>(r4 + 0x3c);
    t40 = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x3c) = t39 & 0xbfffffff;
    t41 = *G<u8>(r8 + 0x5b);
    *G<u32>(r4 + 0x3c) = ((t41 == 0) ? (((t41 != 0) ? ((t39 & 0xbfffffff) | 8) : (t39 & 0xbfffffff)) & 0xfffffff7) : ((t41 != 0) ? ((t39 & 0xbfffffff) | 8) : (t39 & 0xbfffffff)));
    t42 = *G<u8>(r8 + 0x5c);
    t43 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = ((t42 == 0) ? (((t42 != 0) ? (t43 | 0x10) : t43) & 0xffffffef) : ((t42 != 0) ? (t43 | 0x10) : t43));
    t44 = *G<u8>(r8 + 0x5d);
    t45 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = ((t44 == 0) ? (((t44 != 0) ? (t45 | 4) : t45) & 0xfffffffb) : ((t44 != 0) ? (t45 | 4) : t45));
    t46 = (u32)sub_13F348(r4, t40);
    return t46;
L_13e2ec:
    *G<u32>(fr + 0) = *G<u32>(fr + 0) & 0xfffff9ff;
    t48 = *G<u32>(r6);
    t49 = *G<u32>(r6 + 0x14);
    r0 = r4 + 0x30;
    f0 = f17;
    r1 = fr + 0;
    r2 = t49;
    r6 = r6 + 0x14;
    if ((t48 & 4) != 0) {
        f0 = f16;
        sv_13e314_r10 = ((r2 != 0) ? (r2 + r6) : r10);
        r2 = ((r2 != 0) ? (r2 + r6) : r10);
        r10 = sv_13e314_r10;
    } else {
        sv_13e328_r10 = ((r2 != 0) ? (r2 + r6) : r10);
        r2 = ((r2 != 0) ? (r2 + r6) : r10);
        r10 = sv_13e328_r10;
    }
    t50 = (u32)sub_13F0D4(r0, r1, r2, r3, f0);
    t51 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t51 | 0x800;
    r0 = t51 | 0x800;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_13e16c;
}

// 0x10258c: machine-generated draft
// not decompiled yet: sub_106C68, sub_106C78, sub_10BD00, sub_10C290, sub_10C394, sub_10C3C8, sub_10CACC, sub_10ECD0
GFUNC(0x10258c, u32, sub_10258C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t50{}, t52{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t8{}, t9{};
    bool cnd_1025b4{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r5 = 0x2ef870;
    r6 = 0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = *G<u8>(r4 + 0x35);
        r0 = t2;
        if (t2 == 0) goto L_102770;
        if (r0 < 2) { *G<u8>(r4 + 0x35) = ((r0 < 2) ? (r0 + 1) : r0); }
        cnd_1025b4 = r0 < 2;
        r0 = ((r0 < 2) ? (r0 + 1) : r0);
        if (!(cnd_1025b4)) {
            t3 = *G<u32>(r4);
            t6 = vcall(t3, 2, *G<u32>(*G<u32>(t3) + 8), r2, r3);
            *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xfffffffe) | 6;
            t8 = *G<u32>(r4 + 0x24);
            t9 = *G<u16>(t8);
            *G<u16>(t8) = t9 & 0xfffffffd;
            *G<u8>(r4 + 0x35) = r6;
            r0 = t8;
            r1 = t9 & 0xfffffffd;
            r2 = 0;
            r3 = 0;
        }
    }
L_1025f8:
    t10 = *G<u32>(r4 + 0x28);
    r0 = t10;
    if ((t10 & 2) != 0) {
        t11 = *G<u32>(r4);
        r0 = t11;
        if (t11 != 0) {
            t14 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            if (t14 == 0) goto L_102630;
        }
        t15 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t15 & 0xfffffffd;
        r0 = t15 & 0xfffffffd;
    }
L_102630:
    t16 = *G<u32>(r4 + 0x28);
    r0 = t16;
    if ((t16 & 4) != 0) {
        t17 = *G<u32>(r4);
        r0 = t17;
        if (t17 != 0) {
            t20 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            if (t20 == 0) goto L_102668;
        }
        t21 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t21 & 0xfffffffb;
        r0 = t21 & 0xfffffffb;
    }
L_102668:
    t22 = *G<u32>(r4 + 0x28);
    r0 = t22;
    if ((t22 & 8) != 0) {
        t23 = *G<u32>(r4);
        r0 = t23;
        if (t23 != 0) {
            t26 = vcall(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3);
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r3 = 0;
            if (t26 == 0) goto L_1026a4;
        }
        t27 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = (t27 & 0xfffffff7) | 0x10;
        r0 = (t27 & 0xfffffff7) | 0x10;
    }
L_1026a4:
    t28 = *G<u32>(r4 + 0x28);
    r0 = t28;
    if ((t28 & 0x10) != 0) {
        t29 = *G<u32>(r4);
        r0 = t29;
        if (t29 != 0) {
            t32 = vcall(r0, 7, *G<u32>(*G<u32>(r0) + 0x1c), r2, r3);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            if (t32 == 0) goto L_1026e8;
        }
        *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xffffffef) | 0x20;
        *G<u8>(r4 + 0x34) = 2;
        r0 = 2;
    }
L_1026e8:
    t34 = *G<u32>(r4 + 0x28);
    r0 = t34;
    if ((t34 & 0x20) != 0) {
        t35 = *G<u8>(r4 + 0x34);
        if (t35 != 0) { *G<u8>(r4 + 0x34) = ((t35 != 0) ? (t35 - 1) : t35); }
        r0 = ((t35 != 0) ? (t35 - 1) : t35);
        if (t35 == 0) goto L_1027f8;
    }
L_102708:
    t36 = *G<u32>(r4 + 0x28);
    r0 = t36;
    if ((t36 & 0x40) != 0) {
        t37 = *G<u8>(r4 + 0x36);
        if (t37 != 0) { *G<u8>(r4 + 0x36) = ((t37 != 0) ? (t37 - 1) : r0); }
        r1 = t37;
        r0 = ((t37 != 0) ? (t37 - 1) : r0);
        if (t37 == 0) {
            *G<u32>(r4 + 0x28) = r0 & 0xffffffbf;
            t39 = (u32)sub_10ECD0(*G<u32>(r5), 0);
            t41 = (u32)sub_10C394(*G<u32>(r5), 0);
            t42 = *G<u32>(r4 + 8);
            t43 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0x10) = t42;
            *G<u32>(r4 + 0x14) = t43;
            t44 = *G<u32>(r4 + 0x18);
            t45 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 8) = t44;
            *G<u32>(r4 + 0xc) = t45;
            *G<u32>(r4 + 0x18) = 0xffffffff;
            *G<u32>(r4 + 0x1c) = r6;
            *G<u32>(r4 + 0x28) = 1;
            r0 = 1;
            r1 = r4 + 0x18;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
L_102770:
    t47 = (u32)sub_10C3C8(*G<u32>(r5), 0);
    t49 = (u32)sub_10ECD0(*G<u32>(r5), 1);
    t50 = (u32)sub_106C68();
    *G<u8>(r4 + 0x20) = t50;
    t52 = (u32)sub_106C78(*G<u32>(r4 + 8) & 0xff);
    t54 = (u32)sub_10CACC(*G<u32>(0x2ef858));
    t56 = (u32)sub_10BD00(*G<u32>(0x2ef77c));
    t58 = (u32)sub_10C290(*G<u32>(0x2ef780));
    t59 = *G<u32>(r4 + 0x38);
    if (t59 != 0) { t60 = *G<u32>(r4 + 0x3c); }
    if (t59 != 0) { t61 = fcall(t59, ((t59 != 0) ? t60 : t58)); }
    t62 = *G<u32>(r4 + 4);
    t64 = fcall(t62, *G<u32>(r4 + 8));
    *G<u32>(r4) = t64;
    t65 = *G<u8>(r4 + 0x35);
    *G<u8>(r4 + 0x35) = t65 + 1;
    r0 = t65 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1025f8;
L_1027f8:
    t66 = *G<u32>(r4);
    r0 = t66;
    if (t66 != 0) {
        t69 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4) = r6;
        r1 = 0;
        r0 = t69;
        r2 = 0;
        r3 = 0;
    }
    t70 = *G<u32>(r4 + 0x40);
    if (t70 != 0) { t71 = *G<u32>(r4 + 0x44); }
    if (t70 != 0) { t72 = fcall(t70, ((t70 != 0) ? t71 : r0), t70, r2, r3); }
    t73 = *G<u32>(r4 + 0x24);
    t74 = *G<u16>(t73);
    *G<u16>(t73) = t74 | 2;
    *G<u32>(r4 + 0x28) = (*G<u32>(r4 + 0x28) & 0xffffffdf) | 0x40;
    *G<u8>(r4 + 0x36) = 3;
    r1 = t74 | 2;
    r0 = 3;
    goto L_102708;
}

// 0x1226f0: machine-generated draft
// not decompiled yet: sub_12A78C, sub_12A7C4, sub_12A7FC
GFUNC(0x1226f0, u32, sub_1226F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    float f1{}, f2{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t49{}, t5{}, t50{}, t52{}, t54{}, t58{}, t59{}, t6{}, t62{}, t65{}, t66{}, t69{}, t7{}, t8{}, t9{};
    float t51{}, t53{}, t55{};
    bool cnd_12297c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r9 = r1;
    r10 = 1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_12A78C(0, r1);
        *G<u32>(fr + 0) = t2;
        *G<u8>(fr + 4) = r10;
        r0 = t2;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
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
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
    }
    t17 = *G<u32>(r4 + 8);
    r0 = t17;
    if (t17 == 0) {
        t18 = (u32)sub_12A7FC(0, r9);
        *G<u32>(fr + 0) = t18;
        *G<u8>(fr + 4) = r10;
        r8 = r4 + 8;
        r1 = fr + 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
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
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
    }
    t32 = *G<u32>(r4 + 0x10);
    r0 = t32;
    if (t32 == 0) {
        t33 = (u32)sub_12A7C4(r9);
        *G<u32>(fr + 0) = t33;
        *G<u8>(fr + 4) = r10;
        r8 = r4 + 0x10;
        r0 = t33;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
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
            }
        }
    }
    t49 = vcallx(r9, 2, 0x24, 4, *G<u32>(*G<u32>(r9) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t49;
    r2 = 0;
    r1 = 0;
    r3 = 0;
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
        *G<u32>(r0) = 0x2e149c;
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
        r2 = 0x2e149c;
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
            t58 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t59 = *G<u32>(r4 + 4);
            t62 = vcallx(t59, 3, r4, *G<u32>(*G<u32>(t59) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t62;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    cnd_12297c = (((r8 != 0) && (r5 != 0)) ? ((((r8 != 0) && (r5 != 0)) ? (u32)(s32)(s8)r7 : r0) == 0) : ((r8 == 0) || (r5 == 0)));
    r0 = (((r8 != 0) && (r5 != 0)) ? (u32)(s32)(s8)r7 : r0);
    if (!(cnd_12297c)) {
        t65 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t66 = *G<u32>(r5 + 4);
        t69 = vcallx(t66, 3, r5, *G<u32>(*G<u32>(t66) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r10;
}

// 0x1dced4: machine-generated draft
// not decompiled yet: sub_15A208, sub_1EB470, sub_20A618, sub_20A638, sub_20AA2C, sub_20BDE8
GFUNC(0x1dced4, u32, sub_1DCED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t15{}, t16{}, t17{}, t20{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t37{}, t40{}, t41{}, t43{}, t44{}, t7{}, t8{};
    float t1{}, t10{}, t12{}, t13{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{};
    bool cnd_1dd128{}, cnd_1dd150{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<float>(r3 + 0xc);
    t2 = *G<float>(r3);
    t3 = *G<float>(r3 + 0x14);
    t4 = *G<float>(r3 + 8);
    t5 = *G<float>(fr + 0x30);
    t7 = (u32)HAND(Game_Alloc(8 + ((((r2 * f2u(t5)) + ((r2 * f2u(t5)) << 3)) + (((r2 * f2u(t5)) + ((r2 * f2u(t5)) << 3)) << 1)) << 2)));
    r1 = 0;
    r6 = r3;
    r8 = r2;
    r9 = r0;
    f19 = f0;
    r4 = r2 * f2u(t5);
    f16 = (t3 - t4) / (float)r2;
    f17 = (t1 - t2) / (float)f2u(t5);
    r0 = t7;
    r2 = 0;
    r3 = 0;
    if (t7 != 0) {
        *G<u32>(r0) = 0x6c;
        *G<u32>(r0 + 4) = r4;
        t8 = (u32)HAND(VecCtor(r0 + 8, 0x1595ec, 0x6c, r4));
        r0 = t8;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r9) = r0;
    *G<u16>(r9 + 4) = r8;
    *G<u16>(r9 + 6) = *G<u32>(fr + 0x30);
    t10 = *G<float>(r6 + 0x14);
    *G<float>(r9 + 8) = (t10 - *G<float>(r6 + 8)) / (float)r8;
    t12 = *G<float>(fr + 0x30);
    t13 = *G<float>(r6 + 0xc);
    *G<float>(r9 + 0xc) = (t13 - *G<float>(r6)) / (float)f2u(t12);
    t15 = (u32)sub_20BDE8(r9 + 0x10, r6);
    t16 = (u32)sub_20BDE8(r9 + 0x1c, r6 + 0xc);
    t17 = *G<u32>(fr + 0x30);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r7 = 0;
    if ((s32)t17 > (s32)0) {
        r11 = 0x3727c5ac;
        f21 = 1.0f;
        f22 = 0.5f;
        f20 = 0.0f;
        f0 = 1.0f - f19;
        f18 = fabsf((1.0f - f19));
    L_1dcff4:
        r5 = 0;
        r10 = (((s32)r8 > (s32)0) ? (r7 + 1) : r10);
        if ((s32)r8 > (s32)0) {
        L_1dd004:
            t18 = *G<float>(r6);
            t19 = *G<float>(r6 + 8);
            t20 = *G<u32>(r9);
            t21 = *G<float>(r6 + 4);
            t22 = *G<float>(r6 + 0x10);
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0xc) = t18 + f17 * (float)(s32)r7;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x10) = t21;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x14) = t19 + f16 * (float)(s32)r5;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x18) = t18 + f17 * (float)(s32)r10;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x1c) = t22;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x20) = t19 + f16 * (float)(s32)(r5 + 1);
            t23 = *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x18);
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x24) = (t23 + *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0xc)) * f22;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x28) = f20;
            t25 = *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x20);
            t26 = *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x14);
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x2c) = (t25 + t26) * f22;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x30) = f20;
            *G<float>((t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2)) + 0x34) = (((s32)f2u(f18) <= (s32)r11) ? f21 : (((s32)f2u(f18) > (s32)r11) ? f19 : ((t25 + t26) * f22)));
            t27 = *G<u32>(0x2fd864);
            f0 = (((s32)f2u(f18) <= (s32)r11) ? f21 : (((s32)f2u(f18) > (s32)r11) ? f19 : ((t25 + t26) * f22)));
            f3 = t18 + f17 * (float)(s32)r7;
            f1 = t25;
            r0 = t27;
            f4 = t22;
            r1 = (r8 * r7) + r5;
            f2 = t19 + f16 * (float)(s32)r5;
            f7 = (float)(s32)r10;
            f8 = (float)(s32)r5;
            f6 = (float)(s32)(r5 + 1);
            r2 = t20;
            f5 = t21;
            r4 = t20 + (((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1)) << 2);
            if ((t27 & 1) == 0) {
                t28 = (u32)sub_20A638(0x2fd864);
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t28 != 0) {
                    *G<float>(0x347fbc) = f21;
                    *G<float>(0x347fc0) = f20;
                    *G<float>(0x347fc4) = f20;
                    *G<float>(0x347fc8) = f20;
                    *G<float>(0x347fcc) = f20;
                    *G<float>(0x347fd0) = f21;
                    *G<float>(0x347fd4) = f20;
                    *G<float>(0x347fd8) = f20;
                    *G<float>(0x347fdc) = f20;
                    *G<float>(0x347fe0) = f20;
                    *G<float>(0x347fe4) = f21;
                    *G<float>(0x347fe8) = f20;
                    f1 = f21;
                    r0 = 0x2fd864;
                    f0 = f20;
                    r1 = 0x347fe0;
                }
            }
            t29 = (u32)sub_20A618(r4 + 0x38, 0x347fbc);
            t30 = (u32)sub_1EB470(r4 + 0x38, r4 + 0x38, r4 + 0x24);
            cnd_1dd128 = (s32)(r5 + 1) < (s32)r8;
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r5 = r5 + 1;
            if (cnd_1dd128) goto L_1dd004;
        }
        t31 = *G<u32>(fr + 0x30);
        cnd_1dd150 = (s32)(r7 + 1) < (s32)t31;
        r0 = t31;
        r7 = r7 + 1;
        if (cnd_1dd150) goto L_1dcff4;
    }
    t33 = (u32)HAND(Game_Alloc_B(0x20));
    if (t33 != 0) { t34 = (u32)sub_20AA2C(t33, 8); }
    *G<u32>(r9 + 0x30) = ((t33 != 0) ? t34 : t33);
    t37 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 0xc);
    t40 = vcall(t37, 4, ((t33 != 0) ? t34 : t33), 0, t37);
    t41 = *G<u32>(r9 + 0x30);
    *G<u32>(t41 + 0x14) = 0x168c00;
    *G<u32>(t41 + 0x1c) = r9;
    t43 = (u32)HAND(Game_Alloc_B(0x7f4));
    if (t43 != 0) { t44 = (u32)sub_15A208(t43, 0x600); }
    *G<u32>(r9 + 0x28) = ((t43 != 0) ? t44 : t43);
    return ((t43 != 0) ? t44 : t43);
}

// 0x1eb600: machine-generated draft
// not decompiled yet: sub_1B13E0, sub_1EB470, sub_20A618
GFUNC(0x1eb600, u32, sub_1EB600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t50{}, t51{}, t52{}, t59{}, t60{}, t61{}, t62{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{};
    float t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t22{}, t29{}, t31{}, t33{}, t35{}, t37{}, t39{}, t41{}, t43{}, t45{}, t5{}, t53{}, t55{}, t57{}, t63{}, t65{}, t67{}, t69{}, t7{}, t71{}, t73{}, t75{}, t77{}, t79{}, t80{}, t9{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(r3 + 0x3c);
    t4 = *G<u32>(t1 + 0x3c);
    r5 = r3;
    r0 = t1;
    r7 = r2;
    r6 = t2;
    r12 = t3;
    r4 = r1;
    r2 = 0x200 & ~t4;
    r3 = 0x200;
    r1 = t2;
    if ((t3 & 0x60) != 0) {
        if (r2 == 0) goto L_1eb820;
        t5 = *G<float>(r1);
        *G<float>(r4) = t5 * *G<float>(r0 + 0x30);
        t7 = *G<float>(r1 + 0x10);
        *G<float>(r4 + 0x10) = t7 * *G<float>(r0 + 0x30);
        t9 = *G<float>(r1 + 0x20);
        *G<float>(r4 + 0x20) = t9 * *G<float>(r0 + 0x30);
        t11 = *G<float>(r1 + 4);
        *G<float>(r4 + 4) = t11 * *G<float>(r0 + 0x34);
        t13 = *G<float>(r1 + 0x14);
        *G<float>(r4 + 0x14) = t13 * *G<float>(r0 + 0x34);
        t15 = *G<float>(r1 + 0x24);
        *G<float>(r4 + 0x24) = t15 * *G<float>(r0 + 0x34);
        t17 = *G<float>(r1 + 8);
        *G<float>(r4 + 8) = t17 * *G<float>(r0 + 0x38);
        t19 = *G<float>(r1 + 0x18);
        *G<float>(r4 + 0x18) = t19 * *G<float>(r0 + 0x38);
        t21 = *G<float>(r0 + 0x38);
        t22 = *G<float>(r1 + 0x28);
        *G<float>(r4 + 0x28) = t22 * t21;
        *G<u32>(r4 + 0xc) = *G<u32>(r1 + 0xc);
        *G<u32>(r4 + 0x1c) = *G<u32>(r1 + 0x1c);
        t25 = *G<u32>(r1 + 0x2c);
        *G<u32>(r4 + 0x2c) = t25;
        f0 = t22 * t21;
        f1 = t21;
        r0 = t25;
    } else {
        r3 = 0x80 & ~r12;
        if ((0x80 & ~r12) == 0) goto L_1eb834;
        if (r2 == 0) goto L_1eb924;
        t26 = *G<u32>(r5 + 0xc);
        t27 = *G<u32>(r5 + 0x1c);
        t28 = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0) = t26;
        *G<u32>(fr + 4) = t27;
        *G<u32>(fr + 8) = t28;
        t29 = *G<float>(r1);
        *G<float>(r4) = t29 * *G<float>(r0 + 0x30);
        t31 = *G<float>(r1 + 0x10);
        *G<float>(r4 + 0x10) = t31 * *G<float>(r0 + 0x30);
        t33 = *G<float>(r1 + 0x20);
        *G<float>(r4 + 0x20) = t33 * *G<float>(r0 + 0x30);
        t35 = *G<float>(r1 + 4);
        *G<float>(r4 + 4) = t35 * *G<float>(r0 + 0x34);
        t37 = *G<float>(r1 + 0x14);
        *G<float>(r4 + 0x14) = t37 * *G<float>(r0 + 0x34);
        t39 = *G<float>(r1 + 0x24);
        *G<float>(r4 + 0x24) = t39 * *G<float>(r0 + 0x34);
        t41 = *G<float>(r1 + 8);
        *G<float>(r4 + 8) = t41 * *G<float>(r0 + 0x38);
        t43 = *G<float>(r1 + 0x18);
        *G<float>(r4 + 0x18) = t43 * *G<float>(r0 + 0x38);
        t45 = *G<float>(r0 + 0x38);
        *G<float>(r4 + 0x28) = *G<float>(r1 + 0x28) * t45;
        *G<u32>(r4 + 0xc) = *G<u32>(r1 + 0xc);
        *G<u32>(r4 + 0x1c) = *G<u32>(r1 + 0x1c);
        *G<u32>(r4 + 0x2c) = *G<u32>(r1 + 0x2c);
        t50 = (u32)sub_1EB470(r4, r4, fr + 0);
        t51 = (u32)sub_1B13E0(r4, r4, r5);
        r2 = 0;
        r3 = 0;
        r0 = t51;
        r1 = 0;
    }
L_1eb7d8:
    t52 = *G<u32>(r6 + 0x3c);
    r1 = t52;
    r0 = 0x200 & ~t52;
    if ((0x200 & ~t52) == 0) goto L_1eb95c;
    t53 = *G<float>(r6 + 0x30);
    *G<float>(r7) = t53 * *G<float>(r5 + 0x30);
    t55 = *G<float>(r6 + 0x34);
    *G<float>(r7 + 4) = t55 * *G<float>(r5 + 0x34);
    t57 = *G<float>(r6 + 0x38);
    *G<float>(r7 + 8) = t57 * *G<float>(r5 + 0x38);
    return r0;
L_1eb820:
    t59 = (u32)sub_20A618(r4, r1);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1eb7d8;
L_1eb834:
    if (r2 == 0) goto L_1eb908;
    t60 = *G<u32>(r5 + 0xc);
    t61 = *G<u32>(r5 + 0x1c);
    t62 = *G<u32>(r5 + 0x2c);
    *G<u32>(fr + 0) = t60;
    *G<u32>(fr + 4) = t61;
    *G<u32>(fr + 8) = t62;
    t63 = *G<float>(r1);
    *G<float>(r4) = t63 * *G<float>(r0 + 0x30);
    t65 = *G<float>(r1 + 0x10);
    *G<float>(r4 + 0x10) = t65 * *G<float>(r0 + 0x30);
    t67 = *G<float>(r1 + 0x20);
    *G<float>(r4 + 0x20) = t67 * *G<float>(r0 + 0x30);
    t69 = *G<float>(r1 + 4);
    *G<float>(r4 + 4) = t69 * *G<float>(r0 + 0x34);
    t71 = *G<float>(r1 + 0x14);
    *G<float>(r4 + 0x14) = t71 * *G<float>(r0 + 0x34);
    t73 = *G<float>(r1 + 0x24);
    *G<float>(r4 + 0x24) = t73 * *G<float>(r0 + 0x34);
    t75 = *G<float>(r1 + 8);
    *G<float>(r4 + 8) = t75 * *G<float>(r0 + 0x38);
    t77 = *G<float>(r1 + 0x18);
    *G<float>(r4 + 0x18) = t77 * *G<float>(r0 + 0x38);
    t79 = *G<float>(r0 + 0x38);
    t80 = *G<float>(r1 + 0x28);
    *G<float>(r4 + 0x28) = t80 * t79;
    *G<u32>(r4 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r4 + 0x1c) = *G<u32>(r1 + 0x1c);
    *G<u32>(r4 + 0x2c) = *G<u32>(r1 + 0x2c);
    r2 = fr + 0;
    r3 = t61;
    r12 = t62;
    f0 = t80 * t79;
    f1 = t79;
    r0 = r4;
    r1 = r4;
L_1eb900:
    t84 = (u32)sub_1EB470(r0, r1, r2);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1eb7d8;
L_1eb908:
    t85 = *G<u32>(r5 + 0xc);
    t86 = *G<u32>(r5 + 0x1c);
    t87 = *G<u32>(r5 + 0x2c);
    *G<u32>(fr + 0) = t85;
    *G<u32>(fr + 4) = t86;
    *G<u32>(fr + 8) = t87;
    r0 = r4;
    r2 = fr + 0;
    r3 = t87;
    goto L_1eb900;
L_1eb924:
    t88 = *G<u32>(r5 + 0xc);
    t89 = *G<u32>(r5 + 0x1c);
    t90 = *G<u32>(r5 + 0x2c);
    *G<u32>(fr + 0) = t88;
    *G<u32>(fr + 4) = t89;
    *G<u32>(fr + 8) = t90;
    t91 = (u32)sub_1EB470(r4, r1, fr + 0);
    t92 = (u32)sub_1B13E0(r4, r4, r5);
    r0 = t92;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    goto L_1eb7d8;
L_1eb95c:
    *G<u32>(r7) = *G<u32>(r5 + 0x30);
    *G<u32>(r7 + 4) = *G<u32>(r5 + 0x34);
    t95 = *G<u32>(r5 + 0x38);
    *G<u32>(r7 + 8) = t95;
    return t95;
}

// 0x122e64: machine-generated draft
// not decompiled yet: sub_20037C
GFUNC(0x122e64, u32, sub_122E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t6{}, t61{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{};
    const Frame fr(136);   // 136 bytes of locals
    t3 = vcall(r1, 2, 0x28, 4);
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
            *G<u32>(fr + 4) = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t10;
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
        t20 = (u32)sub_20037C(fr + 0);
        t21 = *G<u32>(r6 + 4);
        *G<u32>(fr + 0) = r4;
        if (t21 == 0) { *G<u32>(fr + 4) = r9; }
        r0 = ((t21 == 0) ? r9 : r4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t21;
        r8 = fr + 0x10;
        r7 = fr + 0;
        if (t21 != 0) {
            t24 = vcallx(r0, 2, r5 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 4) = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t24;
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
        t41 = (u32)sub_20037C(fr + 0x20);
        *G<u32>(fr + 0x20) = r4;
        *G<u32>(fr + 0x24) = r9;
        t42 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = ((t42 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r0 = fr + 0x20;
        r1 = fr + 0x10;
        r2 = ((t42 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r3 = 0;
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
    t48 = (u32)sub_20037C(r0);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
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
        *G<u32>(r5) = 0x2e1a04;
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
        t67 = (u32)sub_20037C(fr + 0x50);
        t68 = (u32)sub_20037C(fr + 0x30);
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t69 = (u32)sub_20037C(fr + 0x10);
    t70 = (u32)sub_20037C(fr + 0x40);
    return r5;
}

// 0x15c1b4: machine-generated draft
GFUNC(0x15c1b4, u32, sub_15C1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t4{}, t44{}, t46{}, t47{}, t48{}, t49{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t60{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t8{};
    float t18{}, t19{}, t20{}, t39{}, t40{}, t41{}, t61{}, t62{}, t63{};
    bool cnd_15c1b4{}, cnd_15c460{}, cnd_15c494{}, cnd_15c4a4{}, cnd_15c578{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    cnd_15c1b4 = r1 == 0;
    r1 = t1;
    if (!(cnd_15c1b4)) {
        t2 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t2 | 1;
        r2 = t2 | 1;
    }
    t3 = *G<u32>(r1 + 0x5c);
    if (t3 == 0) return r1;
    r0 = r1;
    r1 = t3;
    t4 = *G<u32>(r0 + 0xb0);
    if (t4 != 0) return r0;
    r1 = t4;
    t7 = vcall(0x2ef7f4, 2, 0x44, 4);
    r4 = 2;
    r7 = r0;
    r9 = 0;
    r6 = 0x2ef7f4;
    r8 = r0 & 0xffffff00;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r5 = ((t7 == 0) ? 0 : r5);
    r0 = t7;
    if (t7 != 0) {
        *G<u32>(r0 + 0xc) = 2;
        *G<u32>(r0) = 0x2e13a8;
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 8) = r9;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0 + 0x18) = r9;
        t8 = *G<u32>(r0 + 0x1c);
        *G<u32>(r0) = 0x2e16f0;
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
        *G<u32>(r0) = 0x2e19d8;
        t14 = vcall(*G<u32>(r0 + 4), 2, r4 << 2, 4);
        r5 = r0;
        r8 = (u32)(s32)(s8)r8;
        r6 = ((t14 == 0) ? 0x80000000 : 0);
        r1 = t14;
        r9 = r4 << 2;
        r2 = 0;
        r3 = 0;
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
            if (t35 == 0) goto L_15c494;
        L_15c3b0:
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
            }
            f17 = 1.0f;
            f16 = 0.0f;
            r1 = 0;
            r2 = (((s32)r4 > (s32)0) ? (r5 + 0x20) : r2);
            if ((s32)r4 <= (s32)0) goto L_15c4a4;
        L_15c45c:
            f0 = f17;
        L_15c460:
            t53 = *G<u32>(r2 + 8);
            *G<u32>(r2 + 8) = t53 + 4;
            if (t53 != 0) { *G<float>(t53) = f0; }
            cnd_15c460 = (s32)(r1 + 1) >= (s32)r4;
            r0 = t53;
            r1 = r1 + 1;
            r3 = t53 + 4;
            if (cnd_15c460) goto L_15c4a4;
            f0 = ((r1 != 0) ? f16 : f0);
            r2 = r5 + 0x20;
            if (r1 != 0) goto L_15c460;
            goto L_15c45c;
        L_15c494:
            cnd_15c494 = !((s32)((r6 | 0x80000000) & 0x80000000) < 0);
            r0 = (r6 | 0x80000000) & 0x80000000;
            r6 = r6 | 0x80000000;
            if (cnd_15c494) goto L_15c3b0;
            goto L_15c5b0;
        L_15c4a4:
            t54 = *G<u32>(r5 + 4);
            t57 = vcallx(t54, 2, r9, 4, *G<u32>(*G<u32>(t54) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            cnd_15c4a4 = ((s32)(((t57 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000) < 0);
            r0 = ((t57 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000;
            r2 = 0;
            r1 = t57;
            r3 = 0;
            r6 = ((t57 == 0) ? (r6 | 0x80000000) : r6);
            if (!(cnd_15c4a4)) {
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
                }
                r1 = 0;
                r2 = (((s32)r4 > (s32)0) ? (r5 + 0x30) : r2);
                if ((s32)r4 > (s32)0) {
                L_15c574:
                    f0 = f17;
                L_15c578:
                    t75 = *G<u32>(r2 + 8);
                    *G<u32>(r2 + 8) = t75 + 4;
                    if (t75 != 0) { *G<float>(t75) = f0; }
                    cnd_15c578 = (s32)(r1 + 1) >= (s32)r4;
                    r0 = t75;
                    r1 = r1 + 1;
                    r3 = t75 + 4;
                    if (!(cnd_15c578)) {
                        f0 = ((r1 != 0) ? f16 : f0);
                        r2 = r5 + 0x30;
                        if (r1 != 0) goto L_15c578;
                        goto L_15c574;
                    }
                }
                *G<u8>(r5 + 0x40) = r8;
            }
        }
    }
L_15c5b0:
    *G<u32>(r7 + 0xb0) = r5;
    return r0;
}

// 0x24d5d8: machine-generated draft
// not decompiled yet: sub_1F9564, sub_20B310
GFUNC(0x24d5d8, u32, sub_24D5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 sv_24d8f8_r0{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t7{}, t9{};
    bool cnd_24d6a8{}, cnd_24d760{}, cnd_24d7b8{}, cnd_24d858{}, cnd_24d970{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r6 = r1;
    r7 = t2;
    r5 = t2;
    r0 = t3;
    r1 = t4 - t3;
    if ((s32)t2 < (s32)(u32)((s32)(t4 - t3) >> 2)) {
        *G<u32>(r4 + 0x18) = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
        r0 = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
        r5 = (((s32)r5 < (s32)0) ? 0 : r5);
        goto L_24d64c;
    }
    t5 = *G<u32>(r4 + 0x1c);
    r1 = t5;
    r0 = t5 & 0x3fffffff;
    if ((s32)(t5 & 0x3fffffff) < (s32)r5) {
        t6 = *G<u32>(r4 + 0x10);
        r0 = t6;
        if (t6 != 0) {
            r2 = r1 & 0xc0000000;
            if ((r1 & 0xc0000000) == 0x40000000) goto L_24d67c;
        }
        r5 = r1 & 0x3fffffff;
    }
L_24d640:
    t7 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x18) = t7 + (r5 << 2);
    r0 = t7 + (r5 << 2);
L_24d64c:
    t9 = *G<u32>(*G<u32>(r4 + 0x54) + 0x18);
    t10 = *G<u32>(r4 + 0x24);
    t11 = *G<u32>(r4 + 0x28);
    r0 = t10;
    r11 = t9;
    r1 = t11 - t10;
    r10 = t9;
    if ((s32)t9 >= (s32)(u32)((s32)(t11 - t10) >> 2)) goto L_24d70c;
    *G<u32>(r4 + 0x28) = r0 + ((((s32)r10 < (s32)0) ? 0 : r10) << 2);
    r0 = r0 + ((((s32)r10 < (s32)0) ? 0 : r10) << 2);
    r10 = (((s32)r10 < (s32)0) ? 0 : r10);
    goto L_24d74c;
L_24d67c:
    t14 = vcall(r0, 2, r5 << 2, 0x20);
    t15 = *G<u32>(r4 + 0x14);
    t16 = *G<u32>(r4 + 0x18);
    r1 = t15;
    r2 = t16;
    r3 = 0;
    r0 = t14;
    r8 = t14;
    r9 = 0;
    if (t15 != t16) {
    L_24d6a8:
        if (r0 != 0) { t17 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t17 : r12); }
        cnd_24d6a8 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t17 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_24d6a8) goto L_24d6a8;
        t18 = *G<u32>(r4 + 0x18);
        t19 = *G<u32>(r4 + 0x14);
        r0 = t18 - t19;
        r1 = t19;
        r9 = (u32)((s32)(t18 - t19) >> 2);
    }
    if (r1 != 0) {
        t20 = *G<u32>(r4 + 0x10);
        t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x18) = r8 + (r9 << 2);
    *G<u32>(r4 + 0x14) = r8;
    t24 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = (t24 & 0xc0000000) | r5;
    r0 = (t24 & 0xc0000000) | r5;
    r1 = t24 & 0xc0000000;
    goto L_24d640;
L_24d70c:
    t25 = *G<u32>(r4 + 0x2c);
    r0 = t25 & 0x3fffffff;
    if ((s32)(t25 & 0x3fffffff) < (s32)r10) {
        t26 = *G<u32>(r4 + 0x20);
        r0 = t26;
        if (t26 != 0) {
            t27 = *G<u32>(r4 + 0x2c);
            r0 = t27 & 0xc0000000;
            if ((t27 & 0xc0000000) == 0x40000000) goto L_24d828;
        }
        t28 = *G<u32>(r4 + 0x2c);
        r0 = t28;
        r10 = t28 & 0x3fffffff;
    }
L_24d740:
    t29 = *G<u32>(r4 + 0x24);
    *G<u32>(r4 + 0x28) = t29 + (r10 << 2);
    r0 = t29 + (r10 << 2);
L_24d74c:
    r8 = 0;
    r1 = 0xffffffff;
    r0 = (((s32)r7 > (s32)0) ? 0 : r0);
    if ((s32)r7 > (s32)0) {
    L_24d760:
        t30 = *G<u32>(r4 + 0x14);
        *G<u32>(t30 + (r0 << 2)) = r1;
        cnd_24d760 = r7 != 1;
        r2 = t30 + (r0 << 2);
        r7 = r7 - 1;
        r0 = r0 + 1;
        if (cnd_24d760) goto L_24d760;
    }
    r5 = 0;
    r10 = (((s32)r11 > (s32)0) ? 0 : r10);
    if ((s32)r11 <= (s32)0) goto L_24d97c;
L_24d788:
    t31 = *G<u32>(r4 + 0x54);
    t32 = *G<u32>(t31 + 0x1c);
    r0 = ((t32 == 0) ? r10 : ((t32 != 0) ? ((t31 + 0x1c) + t32) : (t31 + 0x1c)));
    r1 = t32;
    if (((t32 == 0) ? r10 : ((t32 != 0) ? ((t31 + 0x1c) + t32) : (t31 + 0x1c))) != 0) {
        t33 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        r0 = ((t33 != 0) ? (((t33 == 0) ? r10 : ((r0 + (r5 << 4)) + 0x28)) + t33) : ((t33 == 0) ? r10 : ((r0 + (r5 << 4)) + 0x28)));
        r1 = t33;
    }
    t34 = *G<u32>(r0 + 4);
    t35 = *G<u32>(r6 + 8);
    t36 = *G<u32>(t35 + 0x14);
    *G<u32>(fr + 0) = ((t36 == 0) ? r10 : ((t36 != 0) ? ((t35 + 0x14) + t36) : (t35 + 0x14)));
    cnd_24d7b8 = (((t36 == 0) ? r10 : ((t36 != 0) ? ((t35 + 0x14) + t36) : (t35 + 0x14))) == 0) || (((t34 == 0) ? r10 : ((t34 != 0) ? (t34 + (r0 + 4)) : r7)) == 0);
    r9 = fr + 0;
    r1 = t36;
    r7 = ((t34 == 0) ? r10 : ((t34 != 0) ? (t34 + (r0 + 4)) : r7));
    r0 = ((t36 == 0) ? r10 : ((t36 != 0) ? ((t35 + 0x14) + t36) : (t35 + 0x14)));
    if (cnd_24d7b8) goto L_24d8bc;
    t37 = (u32)sub_20B310(r7, 0, r2);
    t38 = (u32)sub_1F9564(r9, r7, t37);
    r0 = t38;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    if (t38 == 0) goto L_24d8bc;
    r0 = (u32)((s32)((r1 - *G<u32>(fr + 0)) - 0x1c) >> 4);
    goto L_24d8c0;
L_24d828:
    t40 = *G<u32>(r4 + 0x20);
    t43 = vcallx(t40, 2, r10 << 2, 0x20, *G<u32>(*G<u32>(t40) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    t44 = *G<u32>(r4 + 0x24);
    t45 = *G<u32>(r4 + 0x28);
    r0 = t43;
    r1 = t44;
    r2 = t45;
    r3 = 0;
    r5 = t43;
    r8 = 0;
    if (t44 != t45) {
    L_24d858:
        if (r0 != 0) { t46 = *G<u32>(r1); }
        if (r0 != 0) { *G<u32>(r0) = ((r0 != 0) ? t46 : r12); }
        cnd_24d858 = (r1 + 4) != r2;
        r12 = ((r0 != 0) ? t46 : r12);
        r1 = r1 + 4;
        r0 = r0 + 4;
        if (cnd_24d858) goto L_24d858;
        t47 = *G<u32>(r4 + 0x28);
        t48 = *G<u32>(r4 + 0x24);
        r0 = t47 - t48;
        r1 = t48;
        r8 = (u32)((s32)(t47 - t48) >> 2);
    }
    if (r1 != 0) {
        t49 = *G<u32>(r4 + 0x20);
        t52 = vcallx(t49, 3, r1, *G<u32>(*G<u32>(t49) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t52;
        r2 = 0;
        r1 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x28) = r5 + (r8 << 2);
    *G<u32>(r4 + 0x24) = r5;
    t53 = *G<u32>(r4 + 0x2c);
    *G<u32>(r4 + 0x2c) = (t53 & 0xc0000000) | r10;
    r0 = (t53 & 0xc0000000) | r10;
    r1 = t53 & 0xc0000000;
    goto L_24d740;
L_24d8bc:
    r0 = 0xffffffff;
L_24d8c0:
    if ((r0 + 1) != 0) {
        t54 = *G<u32>(r4 + 0x14);
        *G<u32>(t54 + (r0 << 2)) = r5;
        *G<u32>(*G<u32>(r4 + 0x24) + (r5 << 2)) = r0;
        t56 = *G<u32>(r6 + 8);
        t57 = *G<u32>(t56 + 0x14);
        r3 = t54;
        r8 = r8 + 1;
        r2 = t57;
        r1 = ((t57 != 0) ? (((t57 == 0) ? r10 : (t56 + 0x14)) + t57) : ((t57 == 0) ? r10 : (t56 + 0x14)));
        if (((t57 != 0) ? (((t57 == 0) ? r10 : (t56 + 0x14)) + t57) : ((t57 == 0) ? r10 : (t56 + 0x14))) != 0) {
            t58 = *G<u32>((r1 + (r0 << 4)) + 0x28);
            sv_24d8f8_r0 = (r1 + (r0 << 4)) + 0x28;
            r1 = ((t58 != 0) ? (((t58 == 0) ? r10 : t58) + ((r1 + (r0 << 4)) + 0x28)) : ((t58 == 0) ? r10 : t58));
            r0 = sv_24d8f8_r0;
        }
        t59 = *G<u32>(r1 + 0x18);
        t60 = *G<u32>(r1 + 0x10);
        r0 = t59;
        r1 = t60;
        switch (t60) {
            case 0: goto L_24d970;
            case 1: goto L_24d948;
            case 2: goto L_24d950;
            case 3: goto L_24d95c;
            case 4: goto L_24d964;
            case 5: goto L_24d96c;
        }
        goto L_24d970;
    }
    t61 = *G<u32>(r4 + 0x24);
    *G<u32>(t61 + (r5 << 2)) = 0xffffffff;
    r0 = t61;
    r1 = 0xffffffff;
    goto L_24d970;
L_24d948:
    *G<u32>(r0 + 0x2b4) = r10;
    goto L_24d970;
L_24d950:
    *G<u32>(r0 + 0x2b0) = r10;
    *G<u32>(r0 + 0x2ac) = r10;
    goto L_24d970;
L_24d95c:
    *G<u32>(r0 + 0x2b0) = r10;
    goto L_24d970;
L_24d964:
    *G<u32>(r0 + 0x2d0) = r10;
    goto L_24d970;
L_24d96c:
    *G<u32>(r0 + 0x2a8) = r10;
L_24d970:
    cnd_24d970 = (s32)(r5 + 1) < (s32)r11;
    r5 = r5 + 1;
    if (cnd_24d970) goto L_24d788;
L_24d97c:
    *G<u32>(r4 + 8) = r6;
    t63 = *G<u32>(*G<u32>(r4 + 0x54) + 0x18);
    r0 = ((t63 == r8) ? 0 : t63);
    if (t63 != r8) {
        r0 = ((r8 != 0) ? 1 : ((r8 == 0) ? 0x80000002 : r0));
    }
    return r0;
}

// 0x245ac8: machine-generated draft
// not decompiled yet: sub_1C54A0, sub_1C54D8
GFUNC(0x245ac8, u32, sub_245AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t28{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_245ac8{}, cnd_245c00{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r2 + 8);
    t4 = *G<u32>(t1 + 8);
    t6 = *G<u32>(*G<u32>(t2 + 8) + 0x14);
    *G<u32>(t4 + 0x14) = (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) == 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6) & 0xfffffffd) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6));
    *G<u32>(t4 + 0x14) = ((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) == 0) ? (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) != 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) == 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6) & 0xfffffffd) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6)) | 4) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) == 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6) & 0xfffffffd) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6))) & 0xfffffffb) : ((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) != 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) == 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6) & 0xfffffffd) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6)) | 4) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) == 0) ? ((((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6) & 0xfffffffd) : (((((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5)) ^ 1) != 0) ? (t6 | 2) : t6))));
    t7 = *G<u32>(r1 + 0x220);
    t8 = *G<u32>(t7);
    t9 = *G<u32>(t7 + 8);
    t11 = vcall(t7, 7, *G<u32>(t8 + 0x1c), r2, t4);
    *G<u32>(fr + 0) = t11;
    t14 = vcallx(t7, 9, *G<u32>(*G<u32>(t7) + 0x24), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    cnd_245ac8 = (s32)r3 <= (s32)0;
    r6 = r3;
    r8 = r2;
    r0 = t14;
    r5 = ((t3 == 2) ? 0 : ((t3 != 2) ? 1 : r5));
    r4 = 0;
    r7 = t9;
    r1 = 0;
    r10 = 0x2f01a8;
    r9 = t14;
    r3 = 0;
    r2 = 0;
    if (cnd_245ac8) goto L_245c10;
    *G<u32>(fr + 4) = ((r4 - 0x100000) + ((r6 + (r6 << 1)) << 0x16)) | 0xf02c1;
    r1 = 0xf02c1;
    r2 = r6 + (r6 << 1);
    r0 = ((r4 - 0x100000) + ((r6 + (r6 << 1)) << 0x16)) | 0xf02c1;
    r11 = 0;
L_245b78:
    t15 = *G<u32>(r8 + 4);
    t16 = *G<u32>(r7 + 0x1c);
    t17 = *G<u32>(((t15 == 0) ? r11 : ((t15 != 0) ? ((r8 + 4) + t15) : (r8 + 4))) + (r4 << 2));
    r1 = ((t16 == 0) ? r11 : ((t16 != 0) ? ((r7 + 0x1c) + t16) : (r7 + 0x1c)));
    r0 = t17;
    r2 = t16;
    if (((t16 == 0) ? r11 : ((t16 != 0) ? ((r7 + 0x1c) + t16) : (r7 + 0x1c))) != 0) {
        t18 = *G<u32>((r1 + (r0 << 4)) + 0x28);
        r1 = ((t18 != 0) ? (((t18 == 0) ? r11 : ((r1 + (r0 << 4)) + 0x28)) + t18) : ((t18 == 0) ? r11 : ((r1 + (r0 << 4)) + 0x28)));
        r2 = t18;
    }
    t19 = *G<u32>(r1 + 4);
    if ((((t19 & 0x200) >> 9) & ~r5) == 0) { t20 = *G<u32>(fr + 0); }
    r1 = *G<u32>((((((t19 & 0x200) >> 9) & ~r5) != 0) ? r9 : (((((t19 & 0x200) >> 9) & ~r5) == 0) ? t20 : (((t19 & 0x200) >> 9) & ~r5))) + 4) + ((r0 + (r0 << 1)) << 4);
    r2 = r4 + (r4 << 1);
    r0 = r0 + (r0 << 1);
    if (r4 == 0) goto L_245c24;
    t23 = (u32)sub_1C54A0(*G<u32>(r10), r1);
    r0 = *G<u32>(r10) + 0x30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_245c00:
    *G<u32>(r10) = r0;
    cnd_245c00 = (s32)(r4 + 1) < (s32)r6;
    r4 = r4 + 1;
    if (cnd_245c00) goto L_245b78;
L_245c10:
    t25 = *G<u32>(r10);
    *G<u32>(r10) = t25 + 4;
    return t25 + 4;
L_245c24:
    t26 = *G<u32>(r10);
    *G<u32>(t26) = r2 - 0x7fffffe7;
    *G<u32>(t26 + 4) = 0xf02c0;
    t28 = (u32)sub_1C54D8(t26 + 8, r1, *G<u32>(fr + 4));
    r0 = *G<u32>(r10) + 0x3c;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    goto L_245c00;
}

// 0x24fa50: machine-generated draft
// not decompiled yet: sub_1F8ED4, sub_1F949C, sub_1F94D0, sub_1F952C
GFUNC(0x24fa50, u32, sub_24FA50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t28{}, t29{};
    bool cnd_24facc{}, cnd_24fc4c{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = r3;
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    if ((s32)t2 > (s32)0) { *G<u32>(fr + 0) = r2; }
    r4 = 0;
    r7 = r0;
    r8 = r1;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_24fa74:
        t3 = *G<u32>(r7 + 0x14);
        t4 = *G<u32>(0x2d531c);
        t5 = *G<u32>(t3 + (r4 << 2));
        r0 = t4;
        r1 = t3;
        r5 = t5;
        if (t5 != t4) {
            t6 = *G<u32>(fr + 0);
            t7 = *G<u32>(t6 + 0x1c);
            r0 = ((t7 != 0) ? (((t7 == 0) ? 0 : (t6 + 0x1c)) + t7) : ((t7 == 0) ? 0 : (t6 + 0x1c)));
            r1 = t7;
            if (((t7 != 0) ? (((t7 == 0) ? 0 : (t6 + 0x1c)) + t7) : ((t7 == 0) ? 0 : (t6 + 0x1c))) != 0) {
                t8 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                r0 = ((t8 != 0) ? (((t8 == 0) ? 0 : ((r0 + (r5 << 4)) + 0x28)) + t8) : ((t8 == 0) ? 0 : ((r0 + (r5 << 4)) + 0x28)));
                r1 = t8;
            }
            t9 = *G<u32>(r0 + 8);
            r1 = t9;
            if (!((t9 != 5) && (t9 != 8))) {
                t10 = *G<u32>(r8 + 0x54);
                t11 = *G<u32>(r8 + 0x44);
                t12 = *G<u32>(r0);
                t13 = *G<u32>(t10 + (r4 << 2));
                t14 = *G<u32>(t11 + (r4 << 2));
                cnd_24facc = (((r1 != 5) ? 0x18 : ((r1 == 5) ? 0x3b80000 : r1)) & t12) == 0;
                r2 = t10;
                r3 = t11;
                r6 = t12;
                r10 = t13;
                r9 = t14;
                r11 = ((r1 != 5) ? 0x20 : ((r1 == 5) ? 0x70000 : r11));
                r0 = 0;
                r1 = ((r1 != 5) ? 0x18 : ((r1 == 5) ? 0x3b80000 : r1));
                if (!(cnd_24facc)) {
                    t15 = (u32)sub_1F8ED4(r9, r10 + 0xc, r10 + 0x18);
                    r2 = 0;
                    r1 = 0;
                    r0 = 1;
                    r3 = 0;
                }
                if ((r6 & r11) != 0) {
                    t16 = *G<u32>(r10);
                    t17 = *G<u32>(r10 + 4);
                    t18 = *G<u32>(r10 + 8);
                    *G<u32>(r9 + 0x30) = t16;
                    *G<u32>(r9 + 0x34) = t17;
                    *G<u32>(r9 + 0x38) = t18;
                    t19 = *G<u32>(r9 + 0x3c);
                    *G<u32>(r9 + 0x3c) = t19 | 0x800;
                    r0 = t19 | 0x800;
                    r1 = t17;
                    r2 = t18;
                    r3 = r9 + 0x30;
                } else {
                    if (r0 == 0) goto L_24fc4c;
                }
                t20 = *G<u32>(r9 + 0x3c);
                *G<u32>(r9 + 0x3c) = t20 & 0xbfffffff;
                t21 = *G<u8>(r7 + 0x5b);
                *G<u32>(r9 + 0x3c) = ((t21 == 0) ? (((t21 != 0) ? ((t20 & 0xbfffffff) | 8) : (t20 & 0xbfffffff)) & 0xfffffff7) : ((t21 != 0) ? ((t20 & 0xbfffffff) | 8) : (t20 & 0xbfffffff)));
                t22 = *G<u8>(r7 + 0x5c);
                t23 = *G<u32>(r9 + 0x3c);
                *G<u32>(r9 + 0x3c) = ((t22 == 0) ? (((t22 != 0) ? (t23 | 0x10) : t23) & 0xffffffef) : ((t22 != 0) ? (t23 | 0x10) : t23));
                t24 = *G<u8>(r7 + 0x5d);
                t25 = *G<u32>(r9 + 0x3c);
                *G<u32>(r9 + 0x3c) = ((t24 == 0) ? (((t24 != 0) ? (t25 | 4) : t25) & 0xfffffffb) : ((t24 != 0) ? (t25 | 4) : t25));
                t26 = *G<u32>(r9 + 0x3c);
                r0 = 8 & ~t26;
                r6 = r9;
                r1 = t26;
                if ((8 & ~t26) != 0) {
                    *G<u32>(r9 + 0x3c) = r1 & 0xfffff9ff;
                    t27 = *G<float>(r6 + 0x30);
                    t28 = *G<float>(r6 + 0x34);
                    r1 = r1 & 0xfffff9ff;
                    r0 = r6 + 0x30;
                    f0 = t27;
                    f1 = t28;
                    if (t27 == t28) {
                        t29 = *G<float>(r0 + 8);
                        f1 = t29;
                        if (f0 == t29) {
                            *G<u32>(r6 + 0x3c) = r1 | 0x400;
                            t30 = *G<u32>(r0);
                            if (t30 == 0x3f800000) { *G<u32>(r6 + 0x3c) = ((t30 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t30); }
                            r0 = ((t30 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t30);
                            r2 = r6;
                            r1 = r1 | 0x400;
                        }
                    }
                }
                t31 = (u32)sub_1F952C(r6);
                t32 = (u32)sub_1F94D0(r6);
                t33 = (u32)sub_1F949C(r6);
                t34 = *G<u32>(r7 + 0x64);
                t35 = *G<u32>(r7 + 0x68);
                r0 = t34;
                r1 = t35;
                r2 = 0;
                r3 = 0;
                if (t34 != t35) {
                    t36 = *G<u32>(r9);
                    t37 = *G<u32>(r9 + 4);
                    t38 = *G<u32>(r9 + 8);
                    t39 = *G<u32>(r9 + 0xc);
                    t40 = *G<u32>(r9 + 0x10);
                    t41 = *G<u32>(r9 + 0x14);
                    t42 = *G<u32>(r9 + 0x18);
                    t43 = *G<u32>(r9 + 0x1c);
                    *G<u32>(r0 + (r5 << 6)) = t36;
                    *G<u32>((r0 + (r5 << 6)) + 4) = t37;
                    *G<u32>((r0 + (r5 << 6)) + 8) = t38;
                    *G<u32>((r0 + (r5 << 6)) + 0xc) = t39;
                    *G<u32>((r0 + (r5 << 6)) + 0x10) = t40;
                    *G<u32>((r0 + (r5 << 6)) + 0x14) = t41;
                    *G<u32>((r0 + (r5 << 6)) + 0x18) = t42;
                    *G<u32>((r0 + (r5 << 6)) + 0x1c) = t43;
                    t44 = *G<u32>(r9 + 0x20);
                    t45 = *G<u32>(r9 + 0x24);
                    t46 = *G<u32>(r9 + 0x28);
                    t47 = *G<u32>(r9 + 0x2c);
                    t48 = *G<u32>(r9 + 0x3c);
                    t49 = *G<u32>(r9 + 0x30);
                    t50 = *G<u32>(r9 + 0x34);
                    t51 = *G<u32>(r9 + 0x38);
                    *G<u32>((r0 + (r5 << 6)) + 0x3c) = t48;
                    *G<u32>((r0 + (r5 << 6)) + 0x20) = t44;
                    *G<u32>((r0 + (r5 << 6)) + 0x24) = t45;
                    *G<u32>((r0 + (r5 << 6)) + 0x28) = t46;
                    *G<u32>((r0 + (r5 << 6)) + 0x2c) = t47;
                    *G<u32>((r0 + (r5 << 6)) + 0x30) = t49;
                    *G<u32>((r0 + (r5 << 6)) + 0x34) = t50;
                    *G<u32>((r0 + (r5 << 6)) + 0x38) = t51;
                    r1 = t44;
                    r2 = t45;
                    r3 = t46;
                    r6 = t50;
                    r10 = t51;
                    r11 = (r0 + (r5 << 6)) + 0x20;
                    r12 = t47;
                    r9 = t48;
                    r0 = (r0 + (r5 << 6)) + 0x30;
                    r5 = t49;
                }
            }
        }
    L_24fc4c:
        t53 = *G<u32>(*G<u32>(r8 + 8) + 0x10);
        cnd_24fc4c = (s32)t53 > (s32)(r4 + 1);
        r4 = r4 + 1;
        r0 = t53;
        if (cnd_24fc4c) goto L_24fa74;
    }
    return r0;
}

// 0x26788c: machine-generated draft
// not decompiled yet: sub_1BC988, sub_1BCAC0, sub_1BD00C, sub_1BD0C8, sub_1BD3B4, sub_267130, sub_2A923C, sub_2A924C, sub_2A928C, sub_2AA1A0, sub_2AA1C8, sub_2AA2B8, sub_2AA388, sub_2AA3FC, sub_2AA5EC, sub_2AB904
GFUNC(0x26788c, u32, sub_26788C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{};
    bool cnd_267908{}, cnd_2679d8{}, cnd_267ab8{}, cnd_267ad0{}, cnd_267b44{}, cnd_267c7c{}, cnd_267c94{}, cnd_267ca0{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_267130(fr + 0x3c, r1);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<u32>(t2);
    r6 = r3;
    r10 = r0;
    r11 = r2;
    r1 = 0;
    r4 = 0;
    r5 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t3 > 0) {
    L_2678bc:
        t4 = (u32)sub_2A928C(fr + 0x3c, fr + 8, r4);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        if (t4 == 0) goto L_267d88;
        t5 = *G<u32>(fr + 0xc);
        r0 = t5;
        if (t5 != 0) {
            t7 = *G<u32>(fr + 8);
            t10 = vcall(r10, 2, t7, *G<u32>(fr + 0xc));
            r0 = t10;
            r7 = fr + 8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        } else {
            if (r4 == 0) goto L_267984;
        }
        cnd_267908 = (r4 + 1) < r5;
        r4 = r4 + 1;
        if (cnd_267908) goto L_2678bc;
    }
    t11 = (u32)sub_2A923C(fr + 0x3c);
    *G<u32>(fr + 0x48) = t11;
    *G<u32>(fr + 0x38) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r9 = ((t11 > 0) ? (fr + 0) : r9);
    r8 = ((t11 > 0) ? 0xffffffff : r8);
    if (t11 <= 0) goto L_267d84;
L_267938:
    t12 = (u32)sub_2A924C(fr + 0x3c, fr + 0x50, r0);
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    if (t12 == 0) goto L_267d6c;
    t13 = *G<u32>(fr + 0x54);
    r0 = t13;
    if ((t13 & 8) == 0) goto L_267d6c;
    t14 = *G<u32>(fr + 0x50);
    r0 = t14 >> 0x18;
    if ((t14 >> 0x18) == 1) goto L_2679e8;
    if (r0 == 2) goto L_267b68;
    if (r0 == 3) goto L_267ae0;
    goto L_267d6c;
L_267984:
    t15 = (u32)sub_2A923C(fr + 0x3c);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t15;
    r4 = 0;
    if (t15 <= 0) goto L_267d84;
L_267998:
    t16 = (u32)sub_2A924C(fr + 0x3c, fr + 0x10, r4);
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    if (t16 != 0) {
        *G<u32>(fr + 0) = r6;
        t17 = *G<u32>(fr + 0x10);
        t19 = (u32)sub_1BD3B4(r10, t17, r11, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
        r7 = fr + 0x10;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t19;
        if (t19 == 0) goto L_267d88;
    }
    cnd_2679d8 = (r4 + 1) < r5;
    r4 = r4 + 1;
    if (cnd_2679d8) goto L_267998;
    goto L_267d84;
L_2679e8:
    t20 = *G<u32>(fr + 0x50);
    t22 = (u32)sub_2AA1A0(*G<u32>(r10 + 4), t20);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    if (t22 != 1) goto L_267d6c;
    *G<u8>(fr + 0x34) = 0;
    t23 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x35) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x24) = r8;
    *G<u32>(fr + 0x28) = r8;
    *G<u32>(fr + 0x2c) = r8;
    t25 = (u32)sub_2AA5EC(*G<u32>(r10 + 4), t23, fr + 0x1c);
    r0 = t25;
    r1 = 0;
    r5 = r10;
    r2 = 0;
    r3 = 0;
    r4 = ((t25 != 0) ? 0 : r4);
    r7 = ((t25 != 0) ? (fr + 0x1c) : r7);
    if (t25 == 0) goto L_267d6c;
L_267a48:
    t26 = *G<u32>((r7 + (r4 << 2)) + 4);
    r0 = r7 + (r4 << 2);
    r6 = r11;
    r1 = t26;
    if ((t26 + 1) != 0) {
        *G<u32>(fr + 0x4c) = r8;
        t28 = (u32)sub_2AA1C8(*G<u32>(r5 + 4), r1, fr + 0x4c);
        r0 = t28;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        if (t28 != 0) {
            t29 = *G<u32>(r5);
            t30 = *G<u32>(fr + 0x4c);
            t32 = vcallx(r5, 3, t30, *G<u32>(t29 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t32 != 0) {
                t33 = (u32)sub_1BCAC0(fr + 0x58, r0);
                t34 = (u32)sub_2AB904(fr + 0x58);
                t35 = *G<u32>(t34);
                r1 = t35;
                r0 = t34;
                r2 = 0;
                r3 = 0;
                if (t35 > 0) {
                    cnd_267ab8 = (r0 + 4) == 0;
                    r0 = r0 + 4;
                    if (!(cnd_267ab8)) {
                        t37 = (u32)sub_1BC988(r5, *G<u32>(r0), r6);
                        r1 = 0;
                        r2 = 0;
                        r0 = t37;
                        r3 = 0;
                    }
                }
            }
        }
    }
    cnd_267ad0 = (r4 + 1) < 4;
    r4 = r4 + 1;
    if (cnd_267ad0) goto L_267a48;
    goto L_267d6c;
L_267ae0:
    t38 = *G<u32>(fr + 0x50);
    r1 = t38;
    if ((t38 + 1) == 0) goto L_267d6c;
    *G<u32>(fr + 0xc) = r8;
    t40 = (u32)sub_2AA1C8(*G<u32>(r10 + 4), r1, fr + 0xc);
    r0 = t40;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t40 == 0) goto L_267d6c;
    t41 = *G<u32>(r10);
    t42 = *G<u32>(fr + 0xc);
    t44 = vcallx(r10, 3, t42, *G<u32>(t41 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t44;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    if (t44 == 0) goto L_267d6c;
    t45 = (u32)sub_1BCAC0(fr + 0x10, r1);
    t46 = (u32)sub_2AB904(fr + 0x10);
    t47 = *G<u32>(t46);
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    if (t47 <= 0) goto L_267d6c;
    cnd_267b44 = (r0 + 4) == 0;
    r0 = r0 + 4;
    if (cnd_267b44) goto L_267d6c;
    t49 = (u32)sub_1BC988(r10, *G<u32>(r0), r11);
    r1 = 0;
    r2 = 0;
    r0 = t49;
    r3 = 0;
    goto L_267d6c;
L_267b68:
    *G<u32>(fr + 0x28) = r8;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x2c) = r8;
    t50 = *G<u32>(fr + 0x50);
    t52 = (u32)sub_2AA3FC(*G<u32>(r10 + 4), t50, fr + 0x28);
    if (t52 != 0) { t53 = *G<u32>(fr + 0x28); }
    r4 = 0;
    r1 = 0;
    r0 = ((t52 != 0) ? t53 : t52);
    r2 = 0;
    r3 = 0;
    if (!((t52 == 0) || ((((t52 != 0) ? t53 : t52) + 1) == 0))) {
        t55 = (u32)sub_2AA1A0(*G<u32>(r10 + 4), r0);
        r1 = 0;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        if (t55 != 1) {
            if (r0 == 3) goto L_267cb4;
            goto L_267d6c;
        }
        t56 = *G<u32>(fr + 0x2c);
        t57 = *G<u32>(fr + 0x28);
        r0 = t56;
        r7 = t57;
        if (t56 < t57) goto L_267d6c;
    L_267bcc:
        *G<u8>(fr + 0x18) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u8>(fr + 0x19) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r8;
        *G<u32>(fr + 0x10) = r8;
        t59 = (u32)sub_2AA5EC(*G<u32>(r10 + 4), r7, fr + 0);
        r0 = t59;
        r5 = r10;
        r1 = 0;
        r6 = r11;
        r2 = 0;
        r3 = 0;
        r4 = ((t59 != 0) ? 0 : r4);
        if (t59 != 0) {
        L_267c14:
            t60 = *G<u32>((r9 + (r4 << 2)) + 4);
            r0 = r9 + (r4 << 2);
            r1 = t60;
            if ((t60 + 1) != 0) {
                *G<u32>(fr + 0x64) = r8;
                t62 = (u32)sub_2AA1C8(*G<u32>(r5 + 4), r1, fr + 0x64);
                r0 = t62;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                if (t62 != 0) {
                    t63 = *G<u32>(r5);
                    t64 = *G<u32>(fr + 0x64);
                    t66 = vcallx(r5, 3, t64, *G<u32>(t63 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                    r0 = t66;
                    r1 = t66;
                    r2 = 0;
                    r3 = 0;
                    if (t66 != 0) {
                        t67 = (u32)sub_1BCAC0(fr + 0x68, r1);
                        t68 = (u32)sub_2AB904(fr + 0x68);
                        t69 = *G<u32>(t68);
                        r0 = t68;
                        r1 = t69;
                        r2 = 0;
                        r3 = 0;
                        if (t69 > 0) {
                            cnd_267c7c = (r0 + 4) == 0;
                            r0 = r0 + 4;
                            if (!(cnd_267c7c)) {
                                t71 = (u32)sub_1BC988(r5, *G<u32>(r0), r6);
                                r1 = 0;
                                r2 = 0;
                                r0 = t71;
                                r3 = 0;
                            }
                        }
                    }
                }
            }
            cnd_267c94 = (r4 + 1) < 4;
            r4 = r4 + 1;
            if (cnd_267c94) goto L_267c14;
        }
        t72 = *G<u32>(fr + 0x2c);
        cnd_267ca0 = (r7 + 1) <= t72;
        r0 = t72;
        r7 = r7 + 1;
        if (cnd_267ca0) goto L_267bcc;
        goto L_267d6c;
    L_267cb4:
        t73 = *G<u32>(fr + 0x28);
        r5 = t73;
        if ((t73 + 1) != 0) {
            t75 = (u32)sub_2AA2B8(*G<u32>(r10 + 4), r5, fr + 0x68);
            r0 = t75;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            if (t75 != 0) {
                *G<u8>(fr + 0x60) = r4;
                *G<u32>(fr + 0x5c) = r4;
                *G<u8>(fr + 0x61) = r4;
                t77 = (u32)sub_2AA388(*G<u32>(r10 + 4), r5, fr + 0x58);
                r0 = t77;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                if (t77 != 0) {
                    t78 = *G<u32>(r10);
                    t79 = *G<u32>(fr + 0x68);
                    t81 = vcallx(r10, 3, t79, *G<u32>(t78 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                    r0 = t81;
                    r1 = t81;
                    r2 = 0;
                    r3 = 0;
                    if (t81 != 0) {
                        t82 = (u32)sub_1BD0C8(fr + 0x80, r1);
                        *G<u8>(fr + 0x18) = 0;
                        *G<u8>(fr + 0x19) = 0;
                        *G<u8>(fr + 0x1a) = 0;
                        *G<u8>(fr + 0x1c) = 0;
                        t83 = *G<u32>(fr + 0x58);
                        *G<u8>(fr + 0x1b) = 0;
                        t84 = (u32)sub_1BD00C(fr + 0x80, fr + 0x10, t83, 0);
                        r0 = t84;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        if (t84 != 0) {
                            t86 = (u32)sub_1BC988(r10, *G<u32>(fr + 0x10), r11);
                            r1 = 0;
                            r2 = 0;
                            r0 = t86;
                            r3 = 0;
                        }
                    }
                }
            }
        }
    }
L_267d6c:
    t87 = *G<u32>(fr + 0x38);
    t88 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x38) = t87 + 1;
    r0 = t87 + 1;
    r1 = t88;
    if ((t87 + 1) < t88) goto L_267938;
L_267d84:
    r0 = 1;
L_267d88:
    return r0;
}

// 0x25b678: machine-generated draft
// not decompiled yet: sub_1C5418, sub_1C55A8, sub_1C5758, sub_1C5908
GFUNC(0x25b678, u32, sub_25B678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_25b678{}, cnd_25b9f0{}, cnd_25ba64{}, cnd_25bb58{}, cnd_25bb74{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 8);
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
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0;
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(t1 + 0x14);
    t4 = *G<u32>(r1 + 0x294);
    t5 = *G<u32>(r1 + 0x290);
    t6 = *G<u32>(r1 + 0x294);
    cnd_25b678 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + (r1 + 0x294)) : r4)) == (((t4 == 0) ? 0 : ((t4 != 0) ? ((r1 + 0x294) + t4) : (r1 + 0x294))) + (t5 << 2));
    r10 = 0;
    r11 = r0;
    r3 = t2;
    r2 = t5;
    r6 = t3;
    r8 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x18)) : r8));
    r9 = fr + 0;
    r7 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((r1 + 0x294) + t4) : (r1 + 0x294))) + (t5 << 2);
    r4 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + (r1 + 0x294)) : r4));
    r0 = t6;
    r1 = r1 + 0x294;
    if (!(cnd_25b678)) {
    L_25b71c:
        t7 = *G<u32>(r4);
        t8 = *G<u32>(((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r4) : t7)) + 4);
        r0 = ((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r4) : t7));
        r5 = t8;
        if (!(((s32)t8 >= (s32)0) ? ((s32)r6 <= (s32)t8) : ((s32)t8 <= (s32)0))) {
            t9 = *G<u32>(r8 + (r5 << 2));
            t10 = *G<u8>(((t9 == 0) ? r10 : ((t9 != 0) ? ((r8 + (r5 << 2)) + t9) : (r8 + (r5 << 2)))) + 4);
            r0 = ((t9 == 0) ? r10 : ((t9 != 0) ? ((r8 + (r5 << 2)) + t9) : (r8 + (r5 << 2))));
            r1 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r0 + 8);
                r2 = t11;
                if ((s32)t11 >= (s32)0) {
                    t12 = *G<u8>(r0 + 5);
                    t13 = *G<u32>(r4);
                    r0 = t12;
                    r1 = t13;
                    if (t12 != 0) {
                        t14 = *G<u32>(((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r1)) + 8);
                        r1 = ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r1)) + 8;
                        r3 = r11;
                        r12 = t14;
                        if ((t14 & 0xff) != 0) {
                            r0 = r12 & 0xff;
                            if ((r12 & 0xff) == 1) goto L_25b7e0;
                            if (r0 == 2) goto L_25b818;
                            if (r0 == 3) goto L_25b850;
                            if (r0 == 4) goto L_25b888;
                            goto L_25b9e8;
                        }
                        t15 = *G<u32>(r1 + 4);
                        t16 = *G<u32>(r3 + 0x2c);
                        *G<u32>(r11 + 0x2c) = ((t15 == 0) ? (t16 & ~((t15 != 0) ? (lslr(1, r2) | t16) : lslr(1, r2))) : ((t15 != 0) ? (lslr(1, r2) | t16) : lslr(1, r2)));
                        r0 = ((t15 == 0) ? (t16 & ~((t15 != 0) ? (lslr(1, r2) | t16) : lslr(1, r2))) : ((t15 != 0) ? (lslr(1, r2) | t16) : lslr(1, r2)));
                        r1 = t16;
                        goto L_25b9e8;
                    L_25b7e0:
                        t17 = *G<u32>(0x2f01a8);
                        *G<u32>(t17 + 4) = 0x804f0290;
                        *G<u32>(t17) = r2 - 0x80000000;
                        t18 = (u32)sub_1C5908(t17 + 8, r1 + 4);
                        t19 = *G<u32>(0x2f01a8);
                        r3 = 0;
                        r0 = 0x2f01a8;
                        r2 = 0;
                        r1 = t19 + 0x18;
                    L_25b818:
                        t20 = *G<u32>(0x2f01a8);
                        *G<u32>(t20 + 4) = 0x804f0290;
                        *G<u32>(t20) = r2 - 0x80000000;
                        t21 = (u32)sub_1C5758(t20 + 8, r1 + 4);
                        t22 = *G<u32>(0x2f01a8);
                        r3 = 0;
                        r0 = 0x2f01a8;
                        r2 = 0;
                        r1 = t22 + 0x18;
                    L_25b850:
                        t23 = *G<u32>(0x2f01a8);
                        *G<u32>(t23 + 4) = 0x804f0290;
                        *G<u32>(t23) = r2 - 0x80000000;
                        t24 = (u32)sub_1C55A8(t23 + 8, r1 + 4);
                        t25 = *G<u32>(0x2f01a8);
                        r3 = 0;
                        r0 = 0x2f01a8;
                        r2 = 0;
                        r1 = t25 + 0x18;
                    L_25b888:
                        t26 = *G<u32>(0x2f01a8);
                        *G<u32>(t26 + 4) = 0x804f0290;
                        *G<u32>(t26) = r2 - 0x80000000;
                        t27 = (u32)sub_1C5418(t26 + 8, r1 + 4);
                        t28 = *G<u32>(0x2f01a8);
                        r3 = 0;
                        r0 = 0x2f01a8;
                        r2 = 0;
                        r1 = t28 + 0x18;
                    } else {
                        t29 = *G<u32>(((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r0)) + 8);
                        r0 = ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r0)) + 8;
                        r12 = t29;
                        r1 = r11;
                        if ((t29 & 0xff) != 0) {
                            r1 = r12 & 0xff;
                            if ((r12 & 0xff) == 1) goto L_25b928;
                            if (r1 == 2) goto L_25b958;
                            if (r1 == 3) goto L_25b988;
                            if (r1 == 4) goto L_25b9b8;
                            goto L_25b9e8;
                        }
                        t30 = *G<u32>(r0 + 4);
                        t31 = *G<u32>(r1 + 0x14);
                        *G<u32>(r11 + 0x14) = ((t30 == 0) ? (t31 & ~((t30 != 0) ? (lslr(1, r2) | t31) : lslr(1, r2))) : ((t30 != 0) ? (lslr(1, r2) | t31) : lslr(1, r2)));
                        r0 = ((t30 == 0) ? (t31 & ~((t30 != 0) ? (lslr(1, r2) | t31) : lslr(1, r2))) : ((t30 != 0) ? (lslr(1, r2) | t31) : lslr(1, r2)));
                        r3 = t31;
                        goto L_25b9e8;
                    L_25b928:
                        t32 = *G<u32>(0x2f01a8);
                        *G<u32>(t32) = r2 - 0x80000000;
                        *G<u32>(t32 + 4) = 0x804f02c0;
                        t33 = (u32)sub_1C5908(t32 + 8, r0 + 4);
                        r1 = *G<u32>(0x2f01a8) + 0x18;
                        r0 = 0x2f01a8;
                        r3 = 0;
                        r2 = 0;
                        goto L_25b9e4;
                    L_25b958:
                        t35 = *G<u32>(0x2f01a8);
                        *G<u32>(t35) = r2 - 0x80000000;
                        *G<u32>(t35 + 4) = 0x804f02c0;
                        t36 = (u32)sub_1C5758(t35 + 8, r0 + 4);
                        r1 = *G<u32>(0x2f01a8) + 0x18;
                        r0 = 0x2f01a8;
                        r3 = 0;
                        r2 = 0;
                        goto L_25b9e4;
                    L_25b988:
                        t38 = *G<u32>(0x2f01a8);
                        *G<u32>(t38) = r2 - 0x80000000;
                        *G<u32>(t38 + 4) = 0x804f02c0;
                        t39 = (u32)sub_1C55A8(t38 + 8, r0 + 4);
                        r1 = *G<u32>(0x2f01a8) + 0x18;
                        r0 = 0x2f01a8;
                        r3 = 0;
                        r2 = 0;
                        goto L_25b9e4;
                    L_25b9b8:
                        t41 = *G<u32>(0x2f01a8);
                        *G<u32>(t41) = r2 - 0x80000000;
                        *G<u32>(t41 + 4) = 0x804f02c0;
                        t42 = (u32)sub_1C5418(t41 + 8, r0 + 4);
                        r1 = *G<u32>(0x2f01a8) + 0x18;
                        r0 = 0x2f01a8;
                        r3 = 0;
                        r2 = 0;
                    }
                L_25b9e4:
                    *G<u32>(r0) = r1;
                }
            }
        L_25b9e8:
            *G<u8>(r9 + r5) = 1;
            r0 = 1;
        }
        cnd_25b9f0 = (r4 + 4) != r7;
        r4 = r4 + 4;
        if (cnd_25b9f0) goto L_25b71c;
    }
    r5 = (((s32)r6 > (s32)0) ? 0x2f01a8 : r5);
    r4 = 0;
    r7 = (((s32)r6 > (s32)0) ? 1 : r7);
    if ((s32)r6 <= (s32)0) goto L_25bb64;
L_25ba10:
    t44 = *G<u8>(r9 + r4);
    r0 = t44;
    if (t44 != 0) goto L_25bb58;
    t45 = *G<u32>(r8 + (r4 << 2));
    t46 = *G<u8>(((t45 == 0) ? r10 : ((t45 != 0) ? ((r8 + (r4 << 2)) + t45) : (r8 + (r4 << 2)))) + 4);
    r0 = ((t45 == 0) ? r10 : ((t45 != 0) ? ((r8 + (r4 << 2)) + t45) : (r8 + (r4 << 2))));
    r1 = t46;
    if (t46 == 0) goto L_25bb58;
    t47 = *G<u32>(r0 + 8);
    r2 = t47;
    if ((s32)t47 < (s32)0) goto L_25bb58;
    t48 = *G<u8>(r0 + 5);
    t49 = *G<u32>(r0 + 0xc);
    r1 = t49;
    r0 = r0 + 0xc;
    r3 = t49 & 0xff;
    if (t48 == 0) goto L_25bb6c;
    if (r3 != 0) {
        cnd_25ba64 = (r1 & 0xff) == 1;
        r1 = r1 & 0xff;
        if (cnd_25ba64) goto L_25baac;
        if (r1 == 2) goto L_25bad8;
        if (r1 == 3) goto L_25bb04;
        if (r1 == 4) goto L_25bb30;
        goto L_25bb58;
    }
    t50 = *G<u32>(r0 + 4);
    t51 = *G<u32>(r11 + 0x2c);
    *G<u32>(r11 + 0x2c) = ((t50 == 0) ? (((t50 != 0) ? (t51 | lslr(r7, r2)) : t51) & ~lslr(r7, r2)) : ((t50 != 0) ? (t51 | lslr(r7, r2)) : t51));
    r0 = ((t50 == 0) ? (((t50 != 0) ? (t51 | lslr(r7, r2)) : t51) & ~lslr(r7, r2)) : ((t50 != 0) ? (t51 | lslr(r7, r2)) : t51));
    r1 = lslr(r7, r2);
    goto L_25bb58;
L_25baac:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_25bab8:
    t52 = *G<u32>(r5);
    *G<u32>(t52) = r3;
    *G<u32>(t52 + 4) = r2;
    t53 = (u32)sub_1C5908(t52 + 8, r1);
    t54 = *G<u32>(r5);
    *G<u32>(r5) = t54 + 0x18;
    r0 = t54 + 0x18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_25bb58;
L_25bad8:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_25bae4:
    t55 = *G<u32>(r5);
    *G<u32>(t55) = r3;
    *G<u32>(t55 + 4) = r2;
    t56 = (u32)sub_1C5758(t55 + 8, r1);
    t57 = *G<u32>(r5);
    *G<u32>(r5) = t57 + 0x18;
    r0 = t57 + 0x18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_25bb58;
L_25bb04:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_25bb10:
    t58 = *G<u32>(r5);
    *G<u32>(t58) = r3;
    *G<u32>(t58 + 4) = r2;
    t59 = (u32)sub_1C55A8(t58 + 8, r1);
    t60 = *G<u32>(r5);
    *G<u32>(r5) = t60 + 0x18;
    r0 = t60 + 0x18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_25bb58;
L_25bb30:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_25bb3c:
    t61 = *G<u32>(r5);
    *G<u32>(t61) = r3;
    *G<u32>(t61 + 4) = r2;
    t62 = (u32)sub_1C5418(t61 + 8, r1);
    t63 = *G<u32>(r5);
    *G<u32>(r5) = t63 + 0x18;
    r0 = t63 + 0x18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_25bb58:
    cnd_25bb58 = (s32)(r4 + 1) < (s32)r6;
    r4 = r4 + 1;
    if (cnd_25bb58) goto L_25ba10;
L_25bb64:
    return r0;
L_25bb6c:
    if (r3 != 0) {
        cnd_25bb74 = (r1 & 0xff) == 1;
        r1 = r1 & 0xff;
        if (cnd_25bb74) goto L_25bbc8;
        if (r1 == 2) goto L_25bbd8;
        if (r1 == 3) goto L_25bbe8;
        if (r1 != 4) goto L_25bb58;
        r3 = r2 - 0x80000000;
        r1 = r0 + 4;
        r2 = 0x804f02c0;
        goto L_25bb3c;
    }
    t64 = *G<u32>(r0 + 4);
    t65 = *G<u32>(r11 + 0x14);
    *G<u32>(r11 + 0x14) = ((t64 == 0) ? (((t64 != 0) ? (t65 | lslr(r7, r2)) : t65) & ~lslr(r7, r2)) : ((t64 != 0) ? (t65 | lslr(r7, r2)) : t65));
    r0 = ((t64 == 0) ? (((t64 != 0) ? (t65 | lslr(r7, r2)) : t65) & ~lslr(r7, r2)) : ((t64 != 0) ? (t65 | lslr(r7, r2)) : t65));
    r1 = lslr(r7, r2);
    goto L_25bb58;
L_25bbc8:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f02c0;
    goto L_25bab8;
L_25bbd8:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f02c0;
    goto L_25bae4;
L_25bbe8:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f02c0;
    goto L_25bb10;
}

// 0x2534f8: machine-generated draft
// not decompiled yet: sub_1C3C54, sub_253160
GFUNC(0x2534f8, u32, sub_2534F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t13{}, t15{}, t17{}, t2{}, t20{}, t21{}, t22{}, t25{}, t28{}, t3{}, t4{}, t7{}, t9{};
    float t10{}, t11{}, t18{}, t23{}, t26{}, t8{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0xc8);
    t3 = *G<u32>(t1 + 0xc4);
    t4 = *G<u32>(r1 + 0x260);
    t7 = vcall(t4, 5, *G<u32>(*G<u32>(t4) + 0x14), t2, r3);
    t8 = *G<float>(t7 + 4);
    t9 = *G<u32>(r0 + 0x150);
    t10 = *G<float>(t7 + 8);
    t11 = *G<float>(r1 + 0x294);
    t13 = (u32)sub_1C3C54(t7, 0, 0, 0, *G<float>(r0 + 0x158), t8);
    r6 = r0;
    r7 = r1;
    r8 = ((t3 != 0) ? (t3 + (t1 + 0xc4)) : 0);
    r2 = 0;
    r4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0xc8)) : r4));
    r3 = 0;
    f18 = t8;
    r5 = t9;
    f16 = t10;
    f17 = t11;
    r0 = t13;
    r1 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_1C3C54(r0, 0, 0, 0, *G<float>(r6 + 0x15c), f16);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t15 != 0) {
            t17 = (u32)sub_1C3C54(r0, 0, 0, 0, *G<float>(r6 + 0x160), f17);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t17 != 0) {
                t18 = *G<float>(r4 + 0xc);
                t20 = (u32)sub_1C3C54(r0, 0, 0, 0, *G<float>(r5 + 0xc), t18);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                if (t20 != 0) {
                    t21 = *G<u32>(r4);
                    t22 = *G<u32>(r5);
                    r1 = t21 & 0xff;
                    r0 = t22;
                    if ((t21 & 0xff) == t22) {
                        t23 = *G<float>(r4 + 8);
                        t25 = (u32)sub_1C3C54(r0, 0, 0, 0, *G<float>(r5 + 8), t23);
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        if (t25 != 0) {
                            t26 = *G<float>(r4 + 4);
                            t28 = (u32)sub_1C3C54(r0, 0, 0, 0, *G<float>(r5 + 4), t26);
                            r0 = t28;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            if (t28 != 0) goto L_253628;
                        }
                    }
                }
            }
        }
    }
    *G<float>(r6 + 0x158) = f18;
    *G<float>(r6 + 0x15c) = f16;
    *G<float>(r6 + 0x160) = f17;
    *G<u32>(r5 + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(r5) = *G<u32>(r4) & 0xff;
    *G<u32>(r5 + 8) = *G<u32>(r4 + 8);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 4);
    return sub_253160(r6, r8, r4, r7 + 0x1e8);
L_253628:
    return r0;
}

// 0x13dad8: machine-generated draft
// not decompiled yet: sub_13EC3C, sub_1F8ED4, sub_1F949C
GFUNC(0x13dad8, u32, sub_13DAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t101{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t12{}, t14{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t31{}, t33{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t5{}, t50{}, t52{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t69{}, t71{}, t73{}, t75{}, t77{}, t79{}, t82{}, t84{}, t87{}, t89{}, t9{}, t91{}, t92{}, t93{}, t95{}, t97{}, t99{};
    float t10{}, t100{}, t102{}, t104{}, t11{}, t13{}, t15{}, t16{}, t18{}, t20{}, t25{}, t27{}, t29{}, t30{}, t32{}, t34{}, t35{}, t37{}, t39{}, t44{}, t46{}, t48{}, t49{}, t51{}, t53{}, t54{}, t56{}, t58{}, t64{}, t66{}, t68{}, t7{}, t70{}, t72{}, t74{}, t76{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t88{}, t90{}, t94{}, t96{}, t98{};
    bool cnd_13db14{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(fr + 0x58);
    t2 = *G<u32>(r2);
    t3 = (u32)(s32)*G<s8>(r0 + 0x5b);
    r5 = r1;
    r8 = r0;
    r7 = r3;
    r4 = r2;
    f16 = f0;
    r6 = t2;
    r10 = 0x380000;
    r9 = 0;
    r0 = t3;
    if (t1 != 0) {
        if (r0 != 0) { t4 = *G<u32>(r7); }
        if (r0 != 0) { t5 = *G<u32>(r7 + 4); }
        if (r0 != 0) { t6 = *G<u32>(r7 + 8); }
        if (r0 != 0) { *G<u32>(fr + 0) = ((r0 != 0) ? t4 : r0); }
        if (r0 != 0) { *G<u32>(fr + 4) = ((r0 != 0) ? t5 : r1); }
        if (r0 != 0) { *G<u32>(fr + 8) = ((r0 != 0) ? t6 : r2); }
        cnd_13db14 = r0 != 0;
        r1 = ((r0 != 0) ? t5 : r1);
        r2 = ((r0 != 0) ? t6 : r2);
        r0 = ((r0 != 0) ? t4 : r0);
        if (!(cnd_13db14)) {
            if ((r6 & 0x10000) != 0) { t7 = *G<float>(r7); }
            f0 = (((r6 & 0x10000) != 0) ? t7 : f0);
            if ((r6 & 0x10000) == 0) {
                if ((r6 & 0x40) != 0) { t8 = *G<float>(r4 + 0xc); }
                f0 = (((r6 & 0x40) != 0) ? t8 : f16);
                if ((r6 & 0x40) == 0) {
                    t9 = *G<u32>(r2 + 0xc);
                    t10 = subf_1F8AE8(((t9 == 0) ? r9 : ((t9 != 0) ? ((r2 + 0xc) + t9) : (r2 + 0xc))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t10;
                }
            }
            *G<float>(fr + 0) = f0;
            if ((r6 & 0x20000) != 0) { t11 = *G<float>(r7 + 4); }
            f0 = (((r6 & 0x20000) != 0) ? t11 : f0);
            if ((r6 & 0x20000) == 0) {
                t12 = *G<u32>(r4);
                if ((t12 & 0x80) != 0) { t13 = *G<float>(r4 + 0x10); }
                r0 = t12;
                f0 = (((t12 & 0x80) != 0) ? t13 : f16);
                if ((t12 & 0x80) == 0) {
                    t14 = *G<u32>(r4 + 0x10);
                    t15 = subf_1F8AE8(((t14 == 0) ? r9 : ((t14 != 0) ? ((r4 + 0x10) + t14) : (r4 + 0x10))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t15;
                }
            }
            *G<float>(fr + 4) = f0;
            if ((r6 & 0x40000) != 0) { t16 = *G<float>(r7 + 8); }
            f0 = (((r6 & 0x40000) != 0) ? t16 : f0);
            if ((r6 & 0x40000) == 0) {
                t17 = *G<u32>(r4);
                if ((t17 & 0x100) != 0) { t18 = *G<float>(r4 + 0x14); }
                r0 = t17;
                f0 = (((t17 & 0x100) != 0) ? t18 : f16);
                if ((t17 & 0x100) == 0) {
                    t19 = *G<u32>(r4 + 0x14);
                    t20 = subf_1F8AE8(((t19 == 0) ? r9 : ((t19 != 0) ? ((r4 + 0x14) + t19) : (r4 + 0x14))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t20;
                }
            }
            *G<float>(fr + 8) = f0;
        }
        t21 = *G<u8>(r8 + 0x5c);
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(r7 + 0xc);
            t23 = *G<u32>(r7 + 0x10);
            t24 = *G<u32>(r7 + 0x14);
            *G<u32>(fr + 0xc) = t22;
            *G<u32>(fr + 0x10) = t23;
            *G<u32>(fr + 0x14) = t24;
            r0 = t22;
            r3 = fr + 0xc;
            r1 = t23;
            r2 = t24;
        } else {
            if ((r6 & 0x80000) != 0) { t25 = *G<float>(r7 + 0xc); }
            f0 = (((r6 & 0x80000) != 0) ? t25 : f0);
            if ((r6 & 0x80000) == 0) {
                t26 = *G<u32>(r4);
                if ((t26 & 0x200) != 0) { t27 = *G<float>(r4 + 0x18); }
                r0 = t26;
                f0 = (((t26 & 0x200) != 0) ? t27 : f16);
                if ((t26 & 0x200) == 0) {
                    t28 = *G<u32>(r4 + 0x18);
                    t29 = subf_1F8AE8(((t28 == 0) ? r9 : ((t28 != 0) ? ((r4 + 0x18) + t28) : (r4 + 0x18))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t29;
                }
            }
            *G<float>(fr + 0xc) = f0;
            if ((r6 & 0x100000) != 0) { t30 = *G<float>(r7 + 0x10); }
            f0 = (((r6 & 0x100000) != 0) ? t30 : f0);
            if ((r6 & 0x100000) == 0) {
                t31 = *G<u32>(r4);
                if ((t31 & 0x400) != 0) { t32 = *G<float>(r4 + 0x1c); }
                r0 = t31;
                f0 = (((t31 & 0x400) != 0) ? t32 : f16);
                if ((t31 & 0x400) == 0) {
                    t33 = *G<u32>(r4 + 0x1c);
                    t34 = subf_1F8AE8(((t33 == 0) ? r9 : ((t33 != 0) ? ((r4 + 0x1c) + t33) : (r4 + 0x1c))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t34;
                }
            }
            *G<float>(fr + 0x10) = f0;
            if ((r6 & 0x200000) != 0) { t35 = *G<float>(r7 + 0x14); }
            f0 = (((r6 & 0x200000) != 0) ? t35 : f0);
            if ((r6 & 0x200000) == 0) {
                t36 = *G<u32>(r4);
                if ((t36 & 0x800) != 0) { t37 = *G<float>(r4 + 0x20); }
                r0 = t36;
                f0 = (((t36 & 0x800) != 0) ? t37 : f16);
                if ((t36 & 0x800) == 0) {
                    t38 = *G<u32>(r4 + 0x20);
                    t39 = subf_1F8AE8(((t38 == 0) ? r9 : ((t38 != 0) ? ((r4 + 0x20) + t38) : (r4 + 0x20))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t39;
                }
            }
            *G<float>(fr + 0x14) = f0;
        }
        t40 = *G<u8>(r8 + 0x5d);
        r0 = t40;
        if (t40 != 0) {
            t41 = *G<u32>(r7 + 0x18);
            t42 = *G<u32>(r7 + 0x1c);
            t43 = *G<u32>(r7 + 0x20);
            *G<u32>(fr + 0x18) = t41;
            *G<u32>(fr + 0x1c) = t42;
            *G<u32>(fr + 0x20) = t43;
            r7 = r7 + 0x18;
            r3 = fr + 0x18;
            r0 = t41;
            r1 = t42;
            r2 = t43;
        } else {
            if ((r6 & 0x800000) != 0) { t44 = *G<float>(r7 + 0x18); }
            f0 = (((r6 & 0x800000) != 0) ? t44 : f0);
            if ((r6 & 0x800000) == 0) {
                t45 = *G<u32>(r4);
                if ((t45 & 0x2000) != 0) { t46 = *G<float>(r4 + 0x28); }
                r0 = t45;
                f0 = (((t45 & 0x2000) != 0) ? t46 : f16);
                if ((t45 & 0x2000) == 0) {
                    t47 = *G<u32>(r4 + 0x28);
                    t48 = subf_1F8AE8(((t47 == 0) ? r9 : ((t47 != 0) ? ((r4 + 0x28) + t47) : (r4 + 0x28))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t48;
                }
            }
            *G<float>(fr + 0x18) = f0;
            if ((r6 & 0x1000000) != 0) { t49 = *G<float>(r7 + 0x1c); }
            f0 = (((r6 & 0x1000000) != 0) ? t49 : f0);
            if ((r6 & 0x1000000) == 0) {
                t50 = *G<u32>(r4);
                if ((t50 & 0x4000) != 0) { t51 = *G<float>(r4 + 0x2c); }
                r0 = t50;
                f0 = (((t50 & 0x4000) != 0) ? t51 : f16);
                if ((t50 & 0x4000) == 0) {
                    t52 = *G<u32>(r4 + 0x2c);
                    t53 = subf_1F8AE8(((t52 == 0) ? r9 : ((t52 != 0) ? ((r4 + 0x2c) + t52) : (r4 + 0x2c))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t53;
                }
            }
            *G<float>(fr + 0x1c) = f0;
            if ((r6 & 0x2000000) != 0) { t54 = *G<float>(r7 + 0x20); }
            f0 = (((r6 & 0x2000000) != 0) ? t54 : f0);
            if ((r6 & 0x2000000) == 0) {
                t55 = *G<u32>(r4);
                if ((t55 & 0x8000) != 0) { t56 = *G<float>(r4 + 0x30); }
                r0 = t55;
                f0 = (((t55 & 0x8000) != 0) ? t56 : f16);
                if ((t55 & 0x8000) == 0) {
                    t57 = *G<u32>(r4 + 0x30);
                    t58 = subf_1F8AE8(((t57 != 0) ? (t57 + (r4 + 0x30)) : r9), 0, r2, r3, f0);
                    r0 = 0;
                    r9 = ((t57 != 0) ? (t57 + (r4 + 0x30)) : r9);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t58;
                    r4 = r4 + 0x30;
                }
            }
            *G<float>(fr + 0x20) = f0;
        }
        t59 = *G<u32>(fr + 0);
        t60 = *G<u32>(fr + 4);
        t61 = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x30) = t59;
        *G<u32>(r5 + 0x34) = t60;
        *G<u32>(r5 + 0x38) = t61;
        t62 = (u32)sub_1F8ED4(r5, fr + 0xc, fr + 0x18);
        t63 = *G<u32>(r5 + 0x3c);
        r2 = 0;
        r3 = 0;
        r4 = r5 + 0x30;
        r0 = t63;
        r1 = 0;
    } else {
        if (r0 == 0) {
            if ((r6 & 0x10000) == 0) {
                if ((r6 & 0x40) != 0) { t64 = *G<float>(r4 + 0xc); }
                f0 = (((r6 & 0x40) != 0) ? t64 : f16);
                if ((r6 & 0x40) == 0) {
                    t65 = *G<u32>(r2 + 0xc);
                    t66 = subf_1F8AE8(((t65 == 0) ? r9 : ((t65 != 0) ? ((r2 + 0xc) + t65) : (r2 + 0xc))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t66;
                }
                *G<float>(r5 + 0x30) = f0;
            }
            if ((r6 & 0x20000) == 0) {
                t67 = *G<u32>(r4);
                if ((t67 & 0x80) != 0) { t68 = *G<float>(r4 + 0x10); }
                r0 = t67;
                f0 = (((t67 & 0x80) != 0) ? t68 : f16);
                if ((t67 & 0x80) == 0) {
                    t69 = *G<u32>(r4 + 0x10);
                    t70 = subf_1F8AE8(((t69 == 0) ? r9 : ((t69 != 0) ? ((r4 + 0x10) + t69) : (r4 + 0x10))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t70;
                }
                *G<float>(r5 + 0x34) = f0;
            }
            if ((r6 & 0x40000) == 0) {
                t71 = *G<u32>(r4);
                if ((t71 & 0x100) != 0) { t72 = *G<float>(r4 + 0x14); }
                r0 = t71;
                f0 = (((t71 & 0x100) != 0) ? t72 : f16);
                if ((t71 & 0x100) == 0) {
                    t73 = *G<u32>(r4 + 0x14);
                    t74 = subf_1F8AE8(((t73 == 0) ? r9 : ((t73 != 0) ? ((r4 + 0x14) + t73) : (r4 + 0x14))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t74;
                }
                *G<float>(r5 + 0x38) = f0;
            }
        }
        t75 = *G<u8>(r8 + 0x5c);
        r0 = t75;
        if (t75 == 0) {
            r0 = r10 & ~r6;
            if ((r10 & ~r6) != 0) {
                if ((r6 & 0x80000) != 0) { t76 = *G<float>(r7 + 0xc); }
                f0 = (((r6 & 0x80000) != 0) ? t76 : f0);
                if ((r6 & 0x80000) == 0) {
                    t77 = *G<u32>(r4);
                    if ((t77 & 0x200) != 0) { t78 = *G<float>(r4 + 0x18); }
                    r0 = t77;
                    f0 = (((t77 & 0x200) != 0) ? t78 : f16);
                    if ((t77 & 0x200) == 0) {
                        t79 = *G<u32>(r4 + 0x18);
                        t80 = subf_1F8AE8(((t79 == 0) ? r9 : ((t79 != 0) ? ((r4 + 0x18) + t79) : (r4 + 0x18))), 0, r2, r3, f0);
                        r1 = 0;
                        r0 = 0;
                        r2 = 0;
                        r3 = 0;
                        f0 = t80;
                    }
                }
                if ((r6 & 0x100000) != 0) { t81 = *G<float>(r7 + 0x10); }
                f18 = f0;
                f0 = (((r6 & 0x100000) != 0) ? t81 : f0);
                if ((r6 & 0x100000) == 0) {
                    t82 = *G<u32>(r4);
                    if ((t82 & 0x400) != 0) { t83 = *G<float>(r4 + 0x1c); }
                    r0 = t82;
                    f0 = (((t82 & 0x400) != 0) ? t83 : f16);
                    if ((t82 & 0x400) == 0) {
                        t84 = *G<u32>(r4 + 0x1c);
                        t85 = subf_1F8AE8(((t84 == 0) ? r9 : ((t84 != 0) ? ((r4 + 0x1c) + t84) : (r4 + 0x1c))), 0, r2, r3, f0);
                        r1 = 0;
                        r0 = 0;
                        r2 = 0;
                        r3 = 0;
                        f0 = t85;
                    }
                }
                if ((r6 & 0x200000) != 0) { t86 = *G<float>(r7 + 0x14); }
                f17 = f0;
                f0 = (((r6 & 0x200000) != 0) ? t86 : f0);
                if ((r6 & 0x200000) == 0) {
                    t87 = *G<u32>(r4);
                    if ((t87 & 0x800) != 0) { t88 = *G<float>(r4 + 0x20); }
                    r0 = t87;
                    f0 = (((t87 & 0x800) != 0) ? t88 : f16);
                    if ((t87 & 0x800) == 0) {
                        t89 = *G<u32>(r4 + 0x20);
                        t90 = subf_1F8AE8(((t89 == 0) ? r9 : ((t89 != 0) ? ((r4 + 0x20) + t89) : (r4 + 0x20))), 0, r2, r3, f0);
                        r1 = 0;
                        r0 = 0;
                        r2 = 0;
                        r3 = 0;
                        f0 = t90;
                    }
                }
                t91 = (u32)sub_13EC3C(r5, 0, 0, 0, f18, f17, 0, 0, f0);
                r0 = t91;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        t92 = *G<u8>(r8 + 0x5d);
        r0 = t92;
        if (t92 == 0) {
            if ((r6 & 0x800000) == 0) {
                t93 = *G<u32>(r4);
                if ((t93 & 0x2000) != 0) { t94 = *G<float>(r4 + 0x28); }
                r0 = t93;
                f0 = (((t93 & 0x2000) != 0) ? t94 : f16);
                if ((t93 & 0x2000) == 0) {
                    t95 = *G<u32>(r4 + 0x28);
                    t96 = subf_1F8AE8(((t95 == 0) ? r9 : ((t95 != 0) ? ((r4 + 0x28) + t95) : (r4 + 0x28))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t96;
                }
                *G<float>(r5 + 0xc) = f0;
            }
            if ((r6 & 0x1000000) == 0) {
                t97 = *G<u32>(r4);
                if ((t97 & 0x4000) != 0) { t98 = *G<float>(r4 + 0x2c); }
                r0 = t97;
                f0 = (((t97 & 0x4000) != 0) ? t98 : f16);
                if ((t97 & 0x4000) == 0) {
                    t99 = *G<u32>(r4 + 0x2c);
                    t100 = subf_1F8AE8(((t99 == 0) ? r9 : ((t99 != 0) ? ((r4 + 0x2c) + t99) : (r4 + 0x2c))), 0, r2, r3, f0);
                    r1 = 0;
                    r0 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t100;
                }
                *G<float>(r5 + 0x1c) = f0;
            }
            if ((r6 & 0x2000000) == 0) {
                t101 = *G<u32>(r4);
                if ((t101 & 0x8000) != 0) { t102 = *G<float>(r4 + 0x30); }
                r0 = t101;
                f0 = (((t101 & 0x8000) != 0) ? t102 : f16);
                if ((t101 & 0x8000) == 0) {
                    t103 = *G<u32>(r4 + 0x30);
                    t104 = subf_1F8AE8(((t103 != 0) ? (t103 + (r4 + 0x30)) : r9), 0, r2, r3, f0);
                    r0 = 0;
                    r9 = ((t103 != 0) ? (t103 + (r4 + 0x30)) : r9);
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    f0 = t104;
                    r4 = r4 + 0x30;
                }
                *G<float>(r5 + 0x2c) = f0;
            }
        }
        t105 = *G<u32>(r5 + 0x3c);
        *G<u32>(r5 + 0x3c) = t105 | 0x800;
        r0 = t105 | 0x800;
    }
    *G<u32>(r5 + 0x3c) = r0 & 0xbfffffff;
    t106 = *G<u8>(r8 + 0x5b);
    *G<u32>(r5 + 0x3c) = ((t106 == 0) ? (((t106 != 0) ? ((r0 & 0xbfffffff) | 8) : (r0 & 0xbfffffff)) & 0xfffffff7) : ((t106 != 0) ? ((r0 & 0xbfffffff) | 8) : (r0 & 0xbfffffff)));
    t107 = *G<u8>(r8 + 0x5c);
    t108 = *G<u32>(r5 + 0x3c);
    *G<u32>(r5 + 0x3c) = ((t107 == 0) ? (((t107 != 0) ? (t108 | 0x10) : t108) & 0xffffffef) : ((t107 != 0) ? (t108 | 0x10) : t108));
    t109 = *G<u8>(r8 + 0x5d);
    t110 = *G<u32>(r5 + 0x3c);
    *G<u32>(r5 + 0x3c) = ((t109 == 0) ? (((t109 != 0) ? (t110 | 4) : t110) & 0xfffffffb) : ((t109 != 0) ? (t110 | 4) : t110));
    r0 = r10 & ~r6;
    r1 = t106;
    if ((r10 & ~r6) != 0) {
        t111 = *G<u32>(r5 + 0x3c);
        *G<u32>(r5 + 0x3c) = t111 & 0xffffff7f;
        r0 = t111 & 0xffffff7f;
    }
    r0 = 0x3800000 & ~r6;
    if ((0x3800000 & ~r6) != 0) {
        t112 = *G<u32>(r5 + 0x3c);
        *G<u32>(r5 + 0x3c) = t112 & 0xfffffeff;
        r0 = t112 & 0xfffffeff;
    }
    r0 = 0x70000 & ~r6;
    if ((0x70000 & ~r6) != 0) {
        t113 = *G<u32>(r5 + 0x3c);
        *G<u32>(r5 + 0x3c) = t113 & 0xfffffdff;
        r0 = t113 & 0xfffffdff;
    }
    return sub_1F949C(r5);
}
