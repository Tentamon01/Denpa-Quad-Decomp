// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x105e6c: machine-generated draft
// not decompiled yet: sub_10BBA0, sub_112540, sub_31F65C, sub_321AB0, sub_322B24
GFUNC(0x105e6c, u32, sub_105E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_10BBA0(r0);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 0x10);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_31F65C(r0 + 0x6c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(t6 - 0x1c);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6 - 0x1c;
        if (t7 != 0) {
            t8 = os_close(r0);
            *G<u32>(r4) = 0;
            r0 = 0;
        }
        t9 = (u32)sub_322B24(r4 - 8, 0x10e824, 4, 2);
        t10 = (u32)sub_322B24(r4 - 0x10, 0x10e824, 4, 2);
        t11 = (u32)sub_322B24(r4 - 0x18, 0x10e824, 4, 2);
        t12 = (u32)sub_321AB0(r4 - 0x50, 0, 0, 0);
        t13 = xr.r1;
        r4 = r4 - 0x50;
        r1 = t13;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
    }
    t14 = *G<u32>(r5 + 0xc);
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_112540(r0);
        t16 = (u32)sub_321AB0(t15, 0, 0, 0);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x10734c: machine-generated draft
// not decompiled yet: sub_10D698, sub_10D798, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x10734c, u32, sub_10734C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1073b4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_31F940(0xe0, 0, 0, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x48;
        *G<u32>(r0 + 4) = 3;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x10c554, 0x48, 3);
        r2 = 0x48;
        r5 = r0;
        r1 = 0;
        r3 = 3;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(0x540a98) = r0;
    t3 = (u32)sub_320C24(0x14, 0, 0, r3);
    t4 = xr.r1;
    if (t3 != 0) { *G<u32>(t3 + 0x10) = ((t3 != 0) ? 0 : t4); }
    *G<u32>(0x540a9c) = t3;
    r9 = 0x540a98;
    r1 = ((t3 != 0) ? 0 : t4);
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x540aa0;
    r4 = 0;
L_1073b4:
    t5 = *G<u32>(r9);
    t6 = *G<u32>((r10 + (r4 << 4)) + 4);
    t7 = *G<u32>((r10 + (r4 << 4)) + 8);
    t8 = (u32)(s32)*G<s8>((r10 + (r4 << 4)) + 0xc);
    t9 = *G<u8>(r10 + (r4 << 4));
    t10 = *G<u8>((r10 + (r4 << 4)) + 0xd);
    *G<u32>(fr + 0) = t8;
    t11 = (u32)sub_10D698(t5 + ((r4 + (r4 << 3)) << 3), (u32)(u16)t6, (u32)(u16)t7, t9, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = (u32)sub_10D798(t5 + ((r4 + (r4 << 3)) << 3), 0, 0, 0, 0.0f, 0.0f);
    *G<u8>((t5 + ((r4 + (r4 << 3)) << 3)) + 0x40) = (u32)(u16)t6 >> 3;
    *G<u8>((t5 + ((r4 + (r4 << 3)) << 3)) + 0x41) = (u32)(u16)t7 >> 3;
    *G<u8>((t5 + ((r4 + (r4 << 3)) << 3)) + 0x44) = t10;
    cnd_1073b4 = (r4 + 1) < 3;
    r0 = (u32)(u16)t6 >> 3;
    r2 = (u32)(u16)t7 >> 3;
    r6 = (u32)(u16)t6;
    r5 = t5 + ((r4 + (r4 << 3)) << 3);
    r1 = 0;
    r3 = 0;
    r8 = t10;
    r7 = (u32)(u16)t7;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1073b4) goto L_1073b4;
    return r0;
}

// 0x107ba4: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x107ba4, u32, sub_107BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0, 0x11951c, 0x17c, 4);
    return r0;
}

// 0x10a938: machine-generated draft
// not decompiled yet: sub_10E3CC, sub_31C7AC, sub_31C7EC, sub_31F1A0, sub_322234
GFUNC(0x10a938, u32, sub_10A938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10aa0c{}, cnd_10aa9c{}, cnd_10ab2c{};
    *G<u32>(r0) = 0x4ccea0;
    t1 = (u32)sub_31C7EC(r0 + 8);
    *G<u8>(t1 + 0x1295c) = 0;
    *G<u8>(t1 + 0x1295d) = 2;
    *G<u8>(t1 + 0x1295e) = 0xff;
    *G<u8>(t1 + 0x1295f) = 0xff;
    *G<u32>(t1 + 0x12960) = 0;
    *G<u8>(t1 + 0x12964) = 0;
    *G<u8>(t1 + 0x12965) = 2;
    *G<u8>(t1 + 0x12966) = 0xff;
    *G<u8>(t1 + 0x12967) = 0xff;
    *G<u32>(t1 + 0x12968) = 0;
    *G<u8>(t1 + 0x1296c) = 0;
    *G<u8>(t1 + 0x1296d) = 2;
    *G<u8>(t1 + 0x1296e) = 0xff;
    *G<u8>(t1 + 0x1296f) = 0xff;
    *G<u32>(t1 + 0x12970) = 0;
    *G<u32>(0x12988 + (t1 - 8)) = 0;
    *G<u32>((0x12988 | (u32)((s32)0x12988 >> 0xe)) + (t1 - 8)) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x12aec, 0x124418, 0x70, 0xc);
    t3 = (u32)sub_31F1A0(t2 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t3 - 0x6a0) = 0;
    t4 = (u32)sub_322234(t3 - 0x69c, 0x150);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = t3 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_10aa0c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t6 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10aa0c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10aa0c) goto L_10aa0c;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t7 = (u32)sub_31F1A0(r5 + 0x900, 0x124418, 0x70, 0xc);
    t8 = (u32)sub_31F1A0(t7 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t8 - 0x6a0) = r6;
    t9 = (u32)sub_322234(t8 - 0x69c, 0x150);
    t10 = xr.r1;
    r5 = t8 - 0x6a0;
    r1 = t10;
    r3 = 0;
    r2 = 0;
    r0 = t9;
    r14 = 0;
    r4 = 0;
L_10aa9c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t11 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10aa9c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10aa9c) goto L_10aa9c;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t12 = (u32)sub_31F1A0(r5 + 0x900, 0x124418, 0x70, 0xc);
    t13 = (u32)sub_31F1A0(t12 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t13 - 0x6a0) = r6;
    t14 = (u32)sub_322234(t13 - 0x69c, 0x150);
    t15 = xr.r1;
    r5 = t13 - 0x6a0;
    r1 = t15;
    r3 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
    r4 = 0;
L_10ab2c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t16 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10ab2c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10ab2c) goto L_10ab2c;
    *G<u32>(r1 + 0x790) = r6;
    *G<u32>(r1 + 0x794) = r6;
    *G<u8>(r1 + 0x798) = r6;
    t17 = (u32)sub_10E3CC(r1 + 0x79c);
    *G<u8>(t17 + 0xdc8) = r6;
    *G<u8>(t17 + 0xdc9) = r6;
    *G<u8>(t17 + 0xdca) = r6;
    *G<u8>(t17 + 0xdcb) = r6;
    *G<u8>(t17 + 0xdcc) = r6;
    t18 = (u32)sub_322234(t17 + 0xdd0, 0x210);
    *G<u32>(t17 + 0xfe0) = 2;
    *G<u32>(t17 + 0xfe4) = r6;
    *G<u32>(0x15058 + (t17 - 0x14070)) = r6;
    return t17 - 0x14070;
}

// 0x10e3cc: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x10e3cc, u32, sub_10E3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{};
    bool cnd_10e490{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    t1 = (u32)sub_31F1A0(r0 + 4, 0x116078, 0x2c, 8);
    *G<u8>(t1 + 0x180) = 0;
    *G<u8>(t1 + 0x181) = 0;
    *G<u8>(t1 + 0x182) = 0;
    *G<u8>(t1 + 0x183) = 0;
    *G<u8>(t1 + 0x184) = 0;
    *G<u8>(t1 + 0x185) = 0;
    *G<u8>(t1 + 0x186) = 0;
    *G<u8>(t1 + 0x187) = 0;
    *G<u8>(t1 + 0x188) = 0;
    *G<u8>(t1 + 0x189) = 0;
    *G<u8>(t1 + 0x18a) = 1;
    *G<u8>(t1 + 0x18b) = 0;
    *G<u8>(t1 + 0x18c) = 0;
    *G<u8>(t1 + 0x18d) = 1;
    *G<u8>(t1 + 0x190) = 0;
    *G<u8>(t1 + 0x191) = 0;
    *G<u8>(t1 + 0x192) = 0;
    *G<u8>(t1 + 0x194) = 0;
    *G<u8>(t1 + 0x195) = 0;
    *G<u8>(t1 + 0x196) = 0;
    *G<u8>(t1 + 0x198) = 0;
    *G<u8>(t1 + 0x199) = 0;
    *G<u8>(t1 + 0x19a) = 0;
    *G<u8>(t1 + 0x19c) = 0;
    *G<u8>(t1 + 0x19d) = 0;
    *G<u8>(t1 + 0x19e) = 0;
    *G<u8>(t1 + 0x1a0) = 0;
    *G<u8>(t1 + 0x1a1) = 0;
    *G<u8>(t1 + 0x1a2) = 0;
    *G<u8>(t1 + 0x1a4) = 0;
    *G<u8>(t1 + 0x1a5) = 0;
    *G<u8>(t1 + 0x1a6) = 0;
    *G<u8>(t1 + 0x1a8) = 0;
    *G<u8>(t1 + 0x1a9) = 0;
    *G<u8>(t1 + 0x1aa) = 0;
    r4 = 0;
    r1 = 0;
    r3 = 8;
    r2 = 0x2c;
    r0 = t1 - 4;
    r14 = 0;
    r12 = 8;
L_10e490:
    *G<u8>((r0 + r1) + 0x164) = r4;
    *G<u8>((r0 + r1) + 0x16c) = r4;
    *G<u8>((r0 + r1) + 0x174) = r4;
    *G<u8>((r0 + r1) + 0x17c) = r4;
    *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4) = r1;
    cnd_10e490 = r12 != 1;
    r2 = r1;
    r3 = r0 + r1;
    r5 = r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    r12 = r12 - 1;
    r1 = r1 + 1;
    if (cnd_10e490) goto L_10e490;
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

// 0x12f350: machine-generated draft
// not decompiled yet: sub_1337F4, sub_31EC7C, sub_31F1A0
GFUNC(0x12f350, u32, sub_12F350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_12f3b4{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r7 = r3;
    if ((s32)r2 <= (s32)0xa) {
        t1 = (u32)sub_31F1A0(fr + 8, 0x130020, 4, 0xa);
        r1 = 0;
        r3 = 0xa;
        r2 = 4;
        r0 = t1;
        r14 = 0;
        r12 = (((s32)r4 <= (s32)0) ? 0 : r12);
        if ((s32)r4 > (s32)0) {
            r12 = r4 & 1;
            if ((r4 & 1) == 1) {
                t3 = *G<u32>(*G<u32>(r5));
                *G<u32>(fr + 8) = t3;
                r0 = t3;
            }
        }
        r3 = (((s32)r12 < (s32)r4) ? (fr + 8) : r3);
        if ((s32)r12 < (s32)r4) {
        L_12f3b4:
            t5 = *G<u32>(*G<u32>(r5 + (r12 << 2)));
            *G<u32>(r3 + (r12 << 2)) = t5;
            t7 = *G<u32>(*G<u32>((r5 + (r12 << 2)) + 4));
            *G<u32>((r3 + (r12 << 2)) + 4) = t7;
            cnd_12f3b4 = (s32)(r12 + 2) < (s32)r4;
            r2 = t5;
            r1 = r3 + (r12 << 2);
            r0 = t7;
            r12 = r12 + 2;
            if (cnd_12f3b4) goto L_12f3b4;
        }
        t8 = *G<u32>(fr + 0x48);
        t9 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0) = t8;
        *G<u32>(fr + 4) = t9;
        t10 = (u32)sub_31EC7C(r6, fr + 8, r4, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        return t10;
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0x10) = fr + 0x48;
    *G<u8>(fr + 0xc) = r3;
    t11 = (u32)sub_1337F4(fr + 0, r4, 0x1342c8, 0, f0);
    return t11;
}

// 0x156938: machine-generated draft
// not decompiled yet: sub_305DA8, sub_306510, sub_306590, sub_307B40, sub_307E9C, sub_307FB0, sub_308030, sub_308980, sub_308F64, sub_31F1A0, sub_320C24
GFUNC(0x156938, u32, sub_156938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x5a6000;
    r6 = 0x1d37838b;
    r8 = 0xa735e400;
    r9 = 0x15be1ad4;
    r5 = 2;
    if (t1 != 1) goto L_1569ec;
    t2 = (u32)sub_306590(1);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_1569ec;
    t3 = (u32)sub_306510();
    r0 = t3;
    r1 = 0xb441bb26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0xb441bb26) goto L_1569ec;
    t4 = (u32)sub_320C24(0x1f4, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(t6) = 0x4c95e0;
        t7 = (u32)sub_308F64(t6 + 0x1a8);
        t8 = (u32)sub_308030(t7 + 0x1c);
        t9 = (u32)sub_308030(t8 + 0x18);
        *G<u32>(fr + 0) = r5;
        t10 = (u32)sub_307FB0(t9 - 0x18, r6, r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r5;
        t11 = (u32)sub_307FB0(t9, r9, r8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t9 - 0x1dc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t9 - 0x1dc;
    }
L_1569e8:
    return r0;
L_1569ec:
    t13 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t14 = *G<u32>(t13);
    r0 = ((t14 != 9) ? 0 : t14);
    r1 = 1;
    r14 = 0;
    if (t14 != 9) goto L_1569e8;
    t15 = (u32)sub_320C24(0xa0, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1569e8;
    t17 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t17) = 0x4caadc;
    t18 = (u32)sub_31F1A0(t17 + 0x10, 0x308030, 0x18, 5);
    t19 = (u32)sub_308030(t18 + 0x78);
    *G<u32>(fr + 0) = r5;
    t20 = (u32)sub_307FB0(t19 - 0x78, r6, r7, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    t21 = (u32)sub_307FB0(t19 - 0x60, r6, 0x9b808400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t22 = (u32)sub_307FB0(t19 - 0x48, r6, 0xb6b42800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t23 = (u32)sub_307FB0(t19 - 0x30, r6, 0x4329bc00, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t24 = (u32)sub_307FB0(t19 - 0x18, r6, 0x3d7eb800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t25 = (u32)sub_307FB0(t19, r9, r8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t19 - 0x88;
}

// 0x15d9c0: machine-generated draft
// not decompiled yet: sub_3049F8, sub_307B40, sub_307B84, sub_308D0C, sub_308F3C, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x15d9c0, u32, sub_15D9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15d9d4{};
    if (r0 == 6) goto L_15db9c;
    if (r0 == 7) goto L_15da04;
    cnd_15d9d4 = r0 != 8;
    r0 = ((r0 != 8) ? 0 : r0);
    if (!(cnd_15d9d4)) {
        t1 = (u32)sub_320C24(0x10, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 8);
            *G<u32>(t3) = 0x4cc308;
            r1 = 0x4cc308;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_15da00:
    return r0;
L_15da04:
    t4 = (u32)sub_320C24(0x204, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15da00;
    t6 = (u32)sub_307B40(r0, 7);
    *G<u32>(t6) = 0x4cc2e8;
    t7 = (u32)sub_30A6B4(t6 + 0x10, 0);
    t8 = (u32)sub_307B84(t7 + 0x18, 0, 1);
    t9 = (u32)sub_308F3C(t8 + 0x9c);
    t10 = (u32)sub_308F3C(t9 + 0x20);
    t11 = (u32)sub_308F3C(t10 + 0x20);
    t12 = (u32)sub_308F3C(t11 + 0x20);
    t13 = (u32)sub_308F3C(t12 + 0x20);
    t14 = (u32)sub_308F3C(t13 + 0x20);
    t15 = (u32)sub_31F1A0(t14 + 0x20, 0x308f3c, 0x20, 4);
    t16 = (u32)sub_30A218(0x16);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t15 - 0x184;
    if (t16 != 0) {
        t17 = (u32)sub_3049F8(7, 0);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = (u32)sub_308D0C(r4 + 0xc4, 0x94, 1, 0, f0, f1, 0, 0, f2, f3);
        t20 = (u32)sub_308D0C(r4 + 0xe4, 0x175, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_308D0C(r4 + 0x104, 0x8c, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_308D0C(r4 + 0x124, 0x90, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_308D0C(r4 + 0x144, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_308D0C(r4 + 0x164, 0x66, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_308D0C(r4 + 0x184, 0x22c, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_308D0C(r4 + 0x1a4, 0x22d, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_308D0C(r4 + 0x1c4, 0x22e, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_308D0C(r4 + 0x1e4, 0x22f, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t37;
        r0 = t36;
        r14 = 0;
    }
    return r4;
L_15db9c:
    t38 = (u32)sub_320C24(0x10, 0, 0, r3);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_15da00;
    t40 = (u32)sub_307B40(r0, 6);
    *G<u32>(t40) = 0x4cc2c8;
    return t40;
}

// 0x177690: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31F1A0, sub_3AED4C, sub_3AF094
GFUNC(0x177690, u32, sub_177690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t5{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    r12 = 0xce9b9189 + r1;
    if ((0xce9b9189 + r1) != 0) {
        return sub_3AED4C(0, r1, r2, r3, f0, f1);
    }
    t1 = *G<float>(r3);
    t2 = *G<float>(r3 + 4);
    t3 = *G<float>(r3 + 8);
    t4 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = t4;
    t5 = (u32)sub_30BE28(0x17c, 4, 0, 0, t1, t2, 0, 0, t3, t4);
    r4 = r2;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_3AF094(r0, r4, fr + 0);
        *G<u32>(t6) = 0x4c8704;
        t7 = (u32)sub_31F1A0(t6 + 0x16c, 0x13094c, 4, 4);
        *G<u32>(t7) = 0xffffffff;
        *G<u32>(t7 + 4) = 0xffffffff;
        *G<u32>(t7 + 8) = 0xffffffff;
        *G<u32>(t7 + 0xc) = 0xffffffff;
        r2 = 0xffffffff;
        r1 = 0;
        r0 = t7 - 0x16c;
        r3 = 4;
        r14 = 0;
    }
    return r0;
}

// 0x17e244: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_322234
GFUNC(0x17e244, u32, sub_17E244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x148) = 0xffffffff;
    *G<u32>(r0 + 0x144) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x14c, 0x17e240, 0x1c, 0x10);
    *G<u32>(t1 + 0x1c0) = 0;
    *G<u32>(t1 + 0x1c4) = 0;
    *G<u32>(t1 + 0x1c8) = 0;
    *G<u32>(t1 + 0x1cc) = 0;
    *G<u32>(t1 + 0x1d0) = 0;
    *G<u32>(t1 + 0x1d4) = 0;
    *G<u32>(t1 + 0x1d8) = 0;
    *G<u32>(t1 - 0x14c) = 0;
    *G<u32>(t1 - 0x148) = 0;
    *G<u32>(t1 - 0x144) = 0;
    *G<u32>(t1 - 0x140) = 0;
    *G<u32>(t1 - 0x13c) = 0;
    *G<u32>(t1 - 0x138) = 0;
    *G<u32>(t1 - 0x134) = 0;
    *G<u32>(t1 - 0x130) = 0;
    *G<u32>(t1 - 0x12c) = 0;
    *G<u32>(t1 - 0x128) = 0;
    *G<u32>(t1 - 0x124) = 0;
    *G<u32>(t1 - 0x120) = 0;
    *G<u32>(t1 - 0x11c) = 0;
    *G<u32>(t1 - 0x118) = 0;
    *G<u32>(t1 - 0x114) = 0;
    *G<u32>(t1 - 0x110) = 0;
    t2 = (u32)sub_322234(t1 - 0x108, 0x100);
    t4 = (u32)sub_322234(t1, 0x1c0);
    return t1 - 0x14c;
}

// 0x188fc4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x188fc4, u32, sub_188FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c793c;
    t1 = (u32)sub_309284(r0 + 0x1f4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0x100, 0x1b466c, 0x20, 8);
    t4 = (u32)sub_2EE220(t1 - 0x19c, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_322B24(t4 - 0x30, 0x309284, 0x18, 2);
    t6 = (u32)sub_309284(t4 - 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6 - 0x10, 0, 0, 0);
}

// 0x195c7c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x195c7c, u32, sub_195C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t5{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c7c24;
    t1 = (u32)sub_2EE220(r0 + 0x1ac, 0, r2, r3, f0, f1);
    t2 = (u32)sub_322B24(t1 - 0x100, 0x1b466c, 0x20, 8);
    t3 = (u32)sub_309284(t1 - 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t3 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_30804C(t7 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_30804C(t9 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_30804C(t11 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t13 - 0x10, 0, 0, 0);
}

// 0x19cf54: machine-generated draft
// not decompiled yet: sub_2F295C, sub_307FB0, sub_308C28, sub_31F1A0, sub_320C24
GFUNC(0x19cf54, u32, sub_19CF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_19cffc{};
    const Frame fr(56);   // 56 bytes of locals
    r4 = r0;
    if (r1 != 0) {
        if (r1 == 0x13) goto L_19cf74;
    }
    r0 = 0;
L_19cf70:
    return r0;
L_19cf74:
    t1 = (u32)sub_320C24(0x1b8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_19cf70;
    t3 = (u32)(s32)*G<s16>(r4 + 0x1c);
    t4 = *G<u32>(r4 + 4);
    t5 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = fr + 8;
    t6 = (u32)sub_2F295C(r0, t4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t6) = 0x4c7f04;
    *G<u32>(t6 + 0xf0) = t5;
    *G<u16>(t6 + 0xf4) = t3;
    t7 = (u32)sub_31F1A0(t6 + 0xf8, 0x308030, 0x18, 8);
    r3 = 8;
    r1 = 0;
    r4 = 0;
    r2 = 0x18;
    r5 = t3;
    r0 = t7;
    r14 = 0;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r6 = t7 - 0xf8;
    r8 = 2;
L_19cffc:
    t9 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t10 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf8, r10, r9, ((t9 != 0) ? 3 : ((t9 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t11 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = xr.r1;
    cnd_19cffc = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r1 = t12;
    r2 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_19cffc) goto L_19cffc;
    return r6;
}

// 0x1a5804: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC, sub_31F1A0, sub_31F33C, sub_31F940, sub_320C24, sub_322234
GFUNC(0x1a5804, u32, sub_1A5804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 0x281) = 3;
    *G<u8>(r0 + 0x280) = 0;
    *G<u8>(r0 + 0x282) = 0;
    *G<u8>(r0 + 0x283) = 0;
    *G<u8>(r0 + 0x285) = 0;
    t1 = (u32)sub_31F940(0x416c, 0, 0, r3);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r6 = 0x416c;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31F1A0(r0, 0x215a84, 0x6a, 0x9e);
        r1 = 0;
        r3 = 0x9e;
        r2 = 0x6a;
        r0 = t2;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    t3 = (u32)sub_31F33C(r0, r6);
    t4 = (u32)sub_320C24(0x6a, 0, 0, 0);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_2FD2FC(r0 + 4);
        t7 = (u32)sub_2FD2E8(t6 + 0x28);
        r0 = t7 - 0x2c;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x288) = r0;
    t8 = (u32)sub_31F33C(r0, 0x6a);
    t9 = (u32)sub_322234(r4 + 8, 0x278);
    return r4;
}

// 0x1be47c: machine-generated draft
// not decompiled yet: sub_1A5294, sub_1A52D4, sub_307B40, sub_307B84, sub_307FB0, sub_308030, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_31F1A0
GFUNC(0x1be47c, u32, sub_1BE47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1be500{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_307B40(r0, 0x110000a);
    *G<u32>(t1) = 0x4c8624;
    *G<u32>(t1 + 0x10) = 0;
    t2 = (u32)sub_1A52D4(t1 + 0x14);
    *G<u32>(t2 + 0x34) = 0;
    t3 = (u32)sub_307B84(t2 + 0x38, 0, 1);
    t4 = (u32)sub_31F1A0(t3 + 0x9c, 0x308f3c, 0x20, 5);
    t5 = (u32)sub_308F3C(t4 + 0xa0);
    t6 = (u32)sub_308F3C(t5 + 0x20);
    t7 = (u32)sub_308030(t6 + 0x20);
    *G<u32>(t7 + 0x18) = 0;
    *G<float>(t7 + 0x1c) = 0.0f;
    *G<float>(t7 + 0x20) = 0.0f;
    *G<u8>(t7 + 0x24) = 0;
    *G<u8>(t7 + 0x25) = 0;
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f0 = 0.0f;
    r6 = 0x2d9;
    r5 = t7 - 0x1c8;
L_1be500:
    t8 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0xe8, r6, 1, 0, f0, f1, 0, 0, f2, f3);
    t9 = xr.r1;
    cnd_1be500 = ((r4 + 1) & 0xff) < 5;
    r0 = r4 + 1;
    r3 = 0;
    r2 = 0;
    r1 = t9;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1be500) goto L_1be500;
    t10 = (u32)sub_308D0C(r5 + 0x188, 0x2db, 1, 0, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_308C28(r5 + 0x188, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_308CEC(r5 + 0x188, 0);
    t15 = (u32)sub_308D0C(r5 + 0x1a8, 0x2dc, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u8>(*G<u32>(0x530640) + 0x405);
    *G<u32>(fr + 0) = 2;
    t19 = (u32)sub_307FB0(r5 + 0x1c8, 0x15be1ad4, 0xa735e400, ((t18 != 0) ? 3 : 1), 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t20 = (u32)sub_308C28(r5 + 0x1c8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_308CEC(r5 + 0x1c8, 0);
    t23 = (u32)sub_1A5294(r5 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_308C28(r5 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r5;
}

// 0x1ca2a4: machine-generated draft
// not decompiled yet: sub_2E1118, sub_307ADC, sub_307B40, sub_31F1A0, sub_320C24
GFUNC(0x1ca2a4, u32, sub_1CA2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1ca334{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    if (r1 != 0) {
        if (r1 == 0x1b) goto L_1ca2c4;
    }
    r0 = 0;
L_1ca2c0:
    return r0;
L_1ca2c4:
    t1 = (u32)sub_320C24(0x258, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1ca2c0;
    t3 = *G<u32>(r4 + 4);
    t4 = *G<u32>(r4 + 0x18);
    t5 = (u32)sub_307B40(r0, t3);
    *G<u32>(t5) = 0x4c8968;
    *G<u32>(t5 + 0x10) = t4;
    t6 = (u32)sub_31F1A0(t5 + 0x14, 0x234d58, 0x48, 8);
    t8 = (u32)sub_307ADC(*G<u32>(t6 - 0x10));
    t9 = xr.r1;
    *G<u8>(t6 + 0x240) = ((t8 != 0) ? 1 : t8);
    r1 = t9;
    r4 = 0;
    r2 = 0;
    r0 = ((t8 != 0) ? 1 : t8);
    r3 = 0;
    r14 = 0;
    r5 = t6 - 0x14;
    r6 = 0xffffffff;
L_1ca334:
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_2E1118((r5 + ((r4 + (r4 << 3)) << 3)) + 0x14, 0x46, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    cnd_1ca334 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1ca334) goto L_1ca334;
    return r5;
}

// 0x1d40c0: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x1d40c0, u32, sub_1D40C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x10c);
    *G<u32>(r0) = 0x4c8e04;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t3 != 0) { t4 = (u32)sub_3218D4(t3, ((t3 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t5 = *G<u32>(r0 + 0xe0);
    if (t5 != 0) { t6 = (u32)sub_322B4C(t5, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1dd7f0: machine-generated draft
// not decompiled yet: sub_3218D4
GFUNC(0x1dd7f0, u32, sub_1DD7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17e340 : r1), r2, r3); }
    return r0;
}

// 0x1e26f4: machine-generated draft
// not decompiled yet: sub_12C770, sub_30C61C, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x1e26f4, u32, sub_1E26F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t14{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    const Frame fr(152);   // 152 bytes of locals
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = ((r2 == 1) ? 2040.5f : 2650.0f);
    t1 = *G<u32>(0x5b1e6c);
    f1 = ((r2 == 1) ? 78.0f : 56.0f);
    f2 = 0.01745329238474369f;
    r4 = r0;
    f17 = ((r2 == 1) ? 78.0f : 56.0f) * 0.01745329238474369f;
    f16 = 0.0f;
    f0 = ((r2 == 1) ? 2040.5f : 2650.0f);
    f18 = 1.0f;
    r5 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = f18;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f18;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f18;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
        }
    }
    t4 = (u32)sub_31C880(fr + 0x18, 0x60ae8c);
    t5 = (u32)sub_12C770(fr + 0x48, 0x58, 0, 0, -f17);
    t6 = (u32)sub_314FE8(fr + 0x18, fr + 0x18, fr + 0x48);
    t7 = (u32)sub_30C61C(fr + 0x18, fr + 8, fr + 8);
    t8 = (u32)sub_31B9F4(fr + 8, r5, fr + 8);
    t9 = *G<u32>(r4);
    *G<u32>(t9 + 0x28) = *G<u32>(r5);
    *G<u32>(t9 + 0x2c) = *G<u32>(r5 + 4);
    *G<u32>(t9 + 0x30) = *G<u32>(r5 + 8);
    *G<u16>(t9) = *G<u16>(t9) | 3;
    t14 = *G<u32>(r4);
    *G<u32>(t14 + 0x1c) = *G<u32>(fr + 8);
    *G<u32>(t14 + 0x20) = *G<u32>(fr + 0xc);
    *G<u32>(t14 + 0x24) = *G<u32>(fr + 0x10);
    *G<u16>(t14) = *G<u16>(t14) | 3;
    t19 = *G<u32>(r4);
    *G<float>(t19 + 0x34) = f16;
    *G<float>(t19 + 0x38) = f18;
    *G<float>(t19 + 0x3c) = f16;
    t20 = *G<u16>(t19);
    *G<u16>(t19) = t20 | 2;
    return t20 | 2;
}

// 0x1f0bc0: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f0bc0, u32, sub_1F0BC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    *G<u8>(fr + 0x58) = 0;
    *G<float>(fr + 0x5c) = 0.0f;
    t7 = (u32)sub_31F1A0(fr + 0x60, 0x14a478, 8, 2);
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    *G<float>(fr + 0x78) = 50.0f;
    t8 = (u32)sub_31B9F4(r0, fr + 0x70, fr + 0x7c);
    t9 = (u32)sub_2C51E8(fr + 0x90, 0, fr + 0, fr + 0x7c);
    t10 = *G<u32>(fr + 0x90);
    t11 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x58) = t10;
    *G<u32>(fr + 0x5c) = t11;
    *G<float>(fr + 0x7c) = -50.0f;
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = -50.0f;
    t12 = (u32)sub_31B9F4(r0, fr + 0x7c, fr + 0x70);
    t13 = (u32)sub_2C51E8(fr + 0x90, 1, fr + 0x1c, fr + 0x70);
    t14 = *G<u32>(fr + 0x90);
    t15 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x60) = t14;
    *G<u32>(fr + 0x64) = t15;
    *G<float>(fr + 0x7c) = 50.0f;
    *G<float>(fr + 0x80) = 0.0f;
    *G<float>(fr + 0x84) = -50.0f;
    t16 = (u32)sub_31B9F4(r0, fr + 0x7c, fr + 0x70);
    t17 = (u32)sub_2C51E8(fr + 0x90, 2, fr + 0x38, fr + 0x70);
    t18 = *G<u32>(fr + 0x90);
    t19 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x68) = t18;
    *G<u32>(fr + 0x6c) = t19;
    t20 = (u32)sub_2C509C(fr + 0x58, 3);
    t21 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 3);
    return t21;
}

// 0x1f1340: machine-generated draft
// not decompiled yet: sub_2C509C, sub_2C51E8, sub_2F086C, sub_30845C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1f1340, u32, sub_1F1340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(320);   // 320 bytes of locals
    t1 = (u32)sub_2F086C(0);
    t2 = (u32)sub_30845C(fr + 0, t1, 0, 0, f0);
    t3 = (u32)sub_2F086C(1);
    t4 = (u32)sub_30845C(fr + 0x1c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2F086C(2);
    t6 = (u32)sub_30845C(fr + 0x38, t5, 0, 0, 0.0f);
    t7 = (u32)sub_2F086C(3);
    t8 = (u32)sub_30845C(fr + 0x54, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2F086C(4);
    t10 = (u32)sub_30845C(fr + 0x70, t9, 0, 0, 0.0f);
    t11 = (u32)sub_2F086C(5);
    t12 = (u32)sub_30845C(fr + 0x8c, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F086C(6);
    t14 = (u32)sub_30845C(fr + 0xa8, t13, 0, 0, 0.0f);
    *G<u8>(fr + 0xe0) = 0;
    *G<float>(fr + 0xe4) = 0.0f;
    t15 = (u32)sub_31F1A0(fr + 0xe8, 0x14a478, 8, 6);
    *G<float>(fr + 0xd0) = 0.0f;
    *G<float>(fr + 0xd4) = 0.0f;
    *G<float>(fr + 0xd8) = 70.0f;
    t16 = (u32)sub_31B9F4(r0, fr + 0xd0, fr + 0xc4);
    t17 = (u32)sub_2C51E8(fr + 0x118, 0, fr + 0, fr + 0xc4);
    t18 = *G<u32>(fr + 0x118);
    t19 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xe0) = t18;
    *G<u32>(fr + 0xe4) = t19;
    *G<float>(fr + 0xc4) = 0.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = 20.0f;
    t20 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t21 = (u32)sub_2C51E8(fr + 0x118, 1, fr + 0x1c, fr + 0xd0);
    t22 = *G<u32>(fr + 0x118);
    t23 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xe8) = t22;
    *G<u32>(fr + 0xec) = t23;
    *G<float>(fr + 0xc4) = 70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = 20.0f;
    t24 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t25 = (u32)sub_2C51E8(fr + 0x118, 2, fr + 0x38, fr + 0xd0);
    t26 = *G<u32>(fr + 0x118);
    t27 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xf0) = t26;
    *G<u32>(fr + 0xf4) = t27;
    *G<float>(fr + 0xc4) = -70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = 20.0f;
    t28 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t29 = (u32)sub_2C51E8(fr + 0x118, 3, fr + 0x54, fr + 0xd0);
    t30 = *G<u32>(fr + 0x118);
    t31 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0xf8) = t30;
    *G<u32>(fr + 0xfc) = t31;
    *G<float>(fr + 0xc4) = 0.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = -50.0f;
    t32 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t33 = (u32)sub_2C51E8(fr + 0x118, 4, fr + 0x70, fr + 0xd0);
    t34 = *G<u32>(fr + 0x118);
    t35 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x100) = t34;
    *G<u32>(fr + 0x104) = t35;
    *G<float>(fr + 0xc4) = 70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = -50.0f;
    t36 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t37 = (u32)sub_2C51E8(fr + 0x118, 5, fr + 0x8c, fr + 0xd0);
    t38 = *G<u32>(fr + 0x118);
    t39 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x108) = t38;
    *G<u32>(fr + 0x10c) = t39;
    *G<float>(fr + 0xc4) = -70.0f;
    *G<float>(fr + 0xc8) = 0.0f;
    *G<float>(fr + 0xcc) = -50.0f;
    t40 = (u32)sub_31B9F4(r0, fr + 0xc4, fr + 0xd0);
    t41 = (u32)sub_2C51E8(fr + 0x118, 6, fr + 0xa8, fr + 0xd0);
    t42 = *G<u32>(fr + 0x118);
    t43 = *G<u32>(fr + 0x11c);
    *G<u32>(fr + 0x110) = t42;
    *G<u32>(fr + 0x114) = t43;
    t44 = (u32)sub_2C509C(fr + 0xe0, 7);
    t45 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 7);
    return t45;
}

// 0x1fb9a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1fb9a8, u32, sub_1FB9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c9eb0;
    t1 = (u32)sub_30804C(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0xe0, 0x30804c, 0x1c, 8);
    *G<u32>(t1 - 0x1b8) = 0x4cd43c;
    t4 = (u32)sub_2EE220(t1 - 0x184, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x2063cc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x2063cc, u32, sub_2063CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4ca630;
    t1 = (u32)sub_309284(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1b8) = 0x4c8314;
    t3 = (u32)sub_322B24(t1 - 0xc4, 0x1b4670, 0x18, 8);
    t4 = (u32)sub_2F9694(t1 - 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x20dcbc: machine-generated draft
// not decompiled yet: sub_2DE2D8, sub_2FF170, sub_321AB0, sub_322B24
GFUNC(0x20dcbc, u32, sub_20DCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    *G<u32>(r0) = 0x4ca8d8;
    t1 = *G<u8>(0x30292 + r0);
    r1 = 0x30292;
    r2 = 0x4ca8d8;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DE2D8(*G<u32>(0x5408b0), 0, r2, r3, f0, f1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0x30280);
    t6 = (u32)sub_2FF170(*G<u32>(0x540898), t4, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    t8 = xr.s1;
    t9 = *G<u32>(r4 + 0x30288);
    r0 = t9;
    r5 = r4 + 0x30000;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    if (t9 != 0) {
        t10 = (u32)sub_321AB0(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_322B24(r4 + 0x2d510, 0x1dd7f0, 0x34, 2);
    t13 = (u32)sub_322B24(r4 + 0x2bf24, 0x1dd7f0, 0x34, 0x51);
    return sub_321AB0(r4, 0, 0, 0);
}

// 0x216090: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24
GFUNC(0x216090, u32, sub_216090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c8314;
    t1 = (u32)sub_322B24(r0 + 0xf4, 0x1b4670, 0x18, 8);
    t2 = (u32)sub_2F9694(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2, 0, 0, 0);
}

// 0x216980: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x216980, u32, sub_216980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cac50;
    t1 = (u32)sub_322B24(r0 + 0x10, 0x1b466c, 0x20, 8);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x234298: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24
GFUNC(0x234298, u32, sub_234298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cb504;
    t1 = (u32)sub_322B24(r0 + 0x2c, 0x1b466c, 0x20, 8);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2407d4: machine-generated draft
// not decompiled yet: sub_2CAE2C, sub_31F1A0, sub_320C24
GFUNC(0x2407d4, u32, sub_2407D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2CAE2C(r0, r1, 0);
    *G<u32>(t1) = 0x4cbe38;
    *G<u32>(t1 + 0x3f0) = r2;
    t2 = (u32)sub_320C24(0x40c, 0, 0, 0);
    t3 = xr.r1;
    r5 = 0;
    r2 = 0;
    r0 = t2;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4cced4;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x100);
        *G<u32>(t4 + 0x400) = r5;
        r1 = 0;
        r3 = 0x100;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3f8) = r0;
    *G<u32>(r4 + 0x400) = r5;
    return r4;
}

// 0x24a328: machine-generated draft
// not decompiled yet: sub_2E6EA4, sub_3041FC, sub_306698, sub_30788C, sub_3078A0, sub_307B84, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_31F1A0
GFUNC(0x24a328, u32, sub_24A328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_306698(r0, 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t1) = 0x4cc0e8;
    t2 = (u32)sub_308F3C(t1 + 0xd8);
    t3 = (u32)sub_31F1A0(t2 + 0x20, 0x308f64, 0x1c, 8);
    t4 = (u32)sub_307B84(t3 + 0xec, 0, 1);
    t5 = (u32)sub_308D0C(t4 - 0x10c, 0x2d8, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 4) = 9250.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 7750.0f;
    t7 = (u32)sub_3078A0(t4 - 0x10c, fr + 4);
    t8 = (u32)sub_3041FC(t4 - 0x10c, 0, 0, 0, 3.0f);
    t9 = (u32)sub_308CEC(t4 - 0x10c, 1);
    t10 = (u32)sub_308C28(t4 - 0x10c, 1, 0, 0, 3.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    t13 = (u32)sub_2E6EA4(*G<u32>(t4 - 0x108), fr + 0x10);
    t14 = (u32)sub_30788C(t4 - 0x10c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t4 - 0x1e4;
}

// 0x258814: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x258814, u32, sub_258814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cc5d0;
    t2 = (u32)sub_320C24(0x40c, 0, 0, 0);
    t3 = xr.r1;
    r5 = r2;
    r0 = t2;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r6 = 0;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0x49ac14;
        *G<u32>(r0 + 4) = r6;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x100);
        *G<u8>(t4 + 0x400) = r6;
        r1 = 0;
        r3 = 0x100;
        r2 = 4;
        r0 = t4 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3b0) = r0;
    *G<u32>(r4 + 0x3b4) = r6;
    *G<u32>(r4 + 0x3b8) = r6;
    *G<u8>(r4 + 0x3e5) = r6;
    *G<u32>(r4 + 0x3d8) = r5;
    return r4;
}

// 0x268dac: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x268dac, u32, sub_268DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    float t3{}, t6{};
    t1 = *G<u32>(0x5b1e78);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = *G<u32>(0x5b1e6c);
            r0 = t4;
            r4 = 0x60af14;
            r5 = 0x7e1;
            f16 = 1.0f;
            if ((t4 & 1) == 0) {
                t5 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
                t6 = xr.s0;
                r0 = t5;
                r14 = 0;
                f0 = t6;
                if (t5 != 0) {
                    *G<float>(0x60ae8c) = f16;
                    *G<float>(0x60ae90) = 0.0f;
                    *G<float>(0x60ae94) = 0.0f;
                    *G<float>(0x60ae98) = 0.0f;
                    *G<float>(0x60ae9c) = 0.0f;
                    *G<float>(0x60aea0) = f16;
                    *G<float>(0x60aea4) = 0.0f;
                    *G<float>(0x60aea8) = 0.0f;
                    *G<float>(0x60aeac) = 0.0f;
                    *G<float>(0x60aeb0) = 0.0f;
                    *G<float>(0x60aeb4) = f16;
                    *G<float>(0x60aeb8) = 0.0f;
                    r0 = 0x5b1e6c;
                    f0 = 0.0f;
                }
            }
            t7 = (u32)sub_31C880(r4, 0x60ae8c);
            *G<float>(r4 + 0x30) = f16;
            *G<float>(r4 + 0x34) = f16;
            *G<float>(r4 + 0x38) = f16;
            *G<u32>(r4 + 0x3c) = r5;
            r1 = 0;
            r0 = 0x5b1e78;
            r2 = 0;
            r14 = 0;
        }
    }
    return 0x60af14;
}

// 0x276d30: machine-generated draft
// not decompiled yet: sub_316FE0
GFUNC(0x276d30, u32, sub_276D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276d94{};
    t1 = (u32)sub_316FE0(r1, 4, r1, r3);
    r2 = 0;
    r4 = r0;
    r6 = 4;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = (((s32)4 <= (s32)0) ? 0 : t1);
    if ((s32)4 > (s32)0) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276d70:
            t2 = *G<u16>(r5 + (r1 << 1));
            *G<u8>(r4 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276df8;
            cnd_276d94 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276d94) goto L_276d70;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276da8:
        t3 = *G<u16>(r5 + (r0 << 1));
        *G<u8>(r4 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = r5 + (r0 << 1);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r3 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = *G<u16>(r2 + 2);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r4 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r4 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276da8;
        }
    }
L_276df8:
    return r0;
}

// 0x277248: machine-generated draft
// not decompiled yet: sub_2777D0, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_279F50, sub_27B964, sub_2A741C, sub_3DC98C
GFUNC(0x277248, u32, sub_277248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_279F50(fr + 0x30, 0, r1, r2, f0, f1);
    t2 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x3e8;
    t3 = (u32)sub_2777D0(fr + 8, t2, r1, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t4 = *G<u8>(fr + 0xc);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t4;
    if (t4 != 0) {
        if (r5 == 0) {
            r0 = ((r6 != 0) ? 0x5aeb70 : r0);
            if (r6 != 0) goto L_2772b4;
        }
        r0 = 0x5aeb68;
    L_2772b4:
        t5 = *G<u32>(r0);
        r7 = 1;
        r6 = t5;
    L_2772bc:
        t6 = (u32)sub_279E9C(fr + 8);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_279D98(fr + 8);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t7 == 0) goto L_2772bc;
            t8 = (u32)sub_279DFC(fr + 8);
            t9 = (u32)sub_3DC98C(t8, fr + 0, 0, r3, f0, f1);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t8;
            r3 = 0;
            if (t9 == 0) goto L_2772bc;
            t10 = (u32)sub_2A741C(r5 + 6, r6, r2, r3);
            t11 = *G<u32>(fr + 0);
            t12 = (t11 - 0x64) - (((t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d)) & 0xfffffff8);
            t13 = *G<u8>(r4 + (u32)((s32)((t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d)) >> 3));
            r0 = t13;
            r1 = t11;
            r2 = ((t10 != 0) ? 0 : 1);
            r14 = 0;
            r3 = (t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d);
            r5 = ((t11 - 0x64) + ((u32)((s32)(t11 - 0x64) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            r8 = lslr(r7, t12);
            if ((t13 & lslr(r7, t12)) != 0) {
                if (r2 == 0) goto L_2772bc;
                t14 = *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71);
                *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71) = t14 | lslr(r7, ((r1 - 0x64) - r5));
                r0 = t14 | lslr(r7, ((r1 - 0x64) - r5));
                r2 = t14;
                r1 = r4 + (u32)((s32)r3 >> 3);
                goto L_2772bc;
            }
            *G<u8>(r4 + (u32)((s32)r3 >> 3)) = *G<u8>(r4 + (u32)((s32)r3 >> 3)) | lslr(r7, ((r1 - 0x64) - r5));
            t16 = *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71);
            t17 = ((r2 != 0) ? (lslr(r7, ((r1 - 0x64) - r5)) | t16) : lslr(r7, ((r1 - 0x64) - r5)));
            *G<u8>((r4 + (u32)((s32)r3 >> 3)) + 0x71) = ((r2 == 0) ? (t16 & ~t17) : t17);
            r0 = (r4 + (u32)((s32)r3 >> 3)) + 0x71;
            r12 = (r1 - 0x64) - r5;
            r3 = r4 + (u32)((s32)r3 >> 3);
            r1 = ((r2 == 0) ? (t16 & ~t17) : t17);
            r2 = t16;
            goto L_2772bc;
        }
    }
    t18 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t18;
}

// 0x278160: machine-generated draft
// not decompiled yet: sub_100794, sub_316FE0
GFUNC(0x278160, u32, sub_278160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_278198{};
    t1 = (u32)sub_316FE0(r2, r1, r2, r3);
    r6 = r0;
    r5 = r2;
    r1 = t1 + 1;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 1;
    r0 = 1;
    r2 = 0;
    if ((s32)(t1 + 1) > (s32)1) {
    L_278188:
        t2 = *G<u16>(r5 + (r4 << 1));
        r2 = t2;
        if (t2 != 0x2f) {
            cnd_278198 = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            r4 = r4 - 1;
            if (cnd_278198) goto L_278188;
        }
    }
    if ((s32)r4 >= (s32)0) {
        t3 = (u32)sub_100794(r6, r5, r4, r3);
        *G<u16>(r6 + (r4 << 1)) = 0;
        r2 = 0;
        r1 = r6 + (r4 << 1);
        r0 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27a764: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_27AE6C, sub_27AF1C, sub_316FE0, sub_3D4F68, sub_3D5B78, sub_3D9DA0, sub_3DA850
GFUNC(0x27a764, u32, sub_27A764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t29{}, t3{}, t32{}, t33{}, t34{}, t4{}, t6{}, t8{}, t9{};
    float t18{}, t19{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r1;
    r6 = r3;
    r5 = (r0 + ((r1 + (r1 << 3)) << 3)) + 8;
    r0 = r1;
    r1 = r1 + (r1 << 3);
    if (r2 != 0) {
        t1 = (u32)sub_27AE6C(r0, 0, r2, r3, f0);
        return sub_3D9DA0(r5, r4, t1, r6, 0.0f, 0.0f);
    }
    t2 = (u32)sub_27AF1C(r0, 0, r2, r3, f0, f1);
    t3 = *G<u32>(r5 + 0x20);
    r0 = t3;
    r1 = r4;
    r2 = t2;
    r3 = r6;
    r14 = 0;
    r7 = r4;
    r8 = t2;
    r4 = r5;
    r5 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x2c);
        *G<u32>(t4 + 8) = *G<u32>(t4 + 8) + 1;
        t6 = *G<u8>(r4 + 4);
        t8 = (u32)sub_3DA850(*G<u32>(r4 + 0x2c), t6);
        t9 = (u32)sub_3D5B78(r4 + 0x2c);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (r6 != 0) {
            t10 = *G<u32>(r4 + 0x2c);
            t11 = *G<u16>(t10 + 0x14);
            *G<u16>(t10 + 0x14) = t11 + 1;
            r0 = t10;
            r1 = t11 + 1;
        }
        t12 = (u32)sub_316FE0(r8, r1, r2, r3);
        t17 = vcall(*G<u32>(*G<u32>(r4)), 0, (t12 + 1) << 1, 0x20);
        t19 = xr.s1;
        t18 = xr.s0;
        t20 = (u32)sub_278160(t17, t12 + 1, r8, 0, t18, t19);
        t21 = (u32)sub_278C70(r7, t17, 0, 0, 0.0f, 0.0f);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t21;
        r6 = t17;
        if (t21 == 0) {
            t23 = (u32)sub_3D4F68(fr + 8, *G<u32>(r4));
            *G<u32>(fr + 0) = *G<u32>(r4 + 0x24);
            t26 = (u32)sub_2789A0(fr + 8, r7, r8, *G<u32>(r4 + 0x20), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t27 = (u32)(s32)*G<s8>(fr + 0x10);
            r1 = 0;
            r0 = fr + 8;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t27;
        }
        if (r6 != 0) {
            t29 = *G<u32>(*G<u32>(r4));
            t32 = vcallx(t29, 1, r6, *G<u32>(*G<u32>(t29) + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t33 = *G<u32>(r4 + 0x2c);
            t34 = *G<u32>(t33 + 8);
            *G<u32>(t33 + 8) = t34 - 1;
            r0 = t33;
            r1 = t34 - 1;
        }
    }
    return r5;
}

// 0x27ae6c: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_3DC9BC
GFUNC(0x27ae6c, u32, sub_27AE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x59e9ea);
    r4 = r0;
    r5 = 0x59e9e4;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3DC9BC(0, 0, r2, r3, f0);
        t3 = (u32)sub_2FF2E4(0x600046, t2, 0, 0);
        t4 = (u32)sub_2A21B8(0x600046, 0x27af0c, 0, 0);
        t6 = (u32)sub_2A21B8(0x600046, *G<u32>(0x5aeb5c), 0, 0);
        t7 = (u32)sub_3DC9BC(1, 0, 0, 0, 0.0f);
        t8 = (u32)sub_2FF2E4(0x6000bc, t7, 0, 0);
        t9 = (u32)sub_2A21B8(0x6000bc, 0x27af0c, 0, 0);
        t10 = *G<u32>(0x5aeb5c);
        t11 = (u32)sub_2A21B8(0x6000bc, t10, 0, 0);
        *G<u8>(r5 + 6) = 1;
        r0 = 1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x5aeb5c;
    }
    r0 = ((r4 == 0) ? 0x600046 : r0);
    if (r4 != 0) {
        r0 = ((r4 != 1) ? 0x27af18 : ((r4 == 1) ? 0x6000bc : r0));
    }
    return r0;
}

// 0x280d04: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321408
EXTRA_RESULTS(0x280d04, 2)
GFUNC(0x280d04, u32, sub_280D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x5abd28);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd28, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_31F1A0(0x608160, 0x47a684, 0xc, 3);
            *G<u32>(t4 + 0x24) = 0;
            *G<u8>(t4 + 0x28) = 0;
            *G<u32>(t4 + 0x2c) = 0;
            *G<u32>(t4 + 0x30) = 0;
            *G<u32>(t4 + 0x34) = 0xffffffff;
            *G<u32>(t4 + 0x3c) = 0;
            *G<u16>(t4 + 0x40) = 0;
            *G<u32>(t4 + 0x44) = 0;
            *G<u16>(t4 + 0x48) = 0;
            *G<u32>(t4 + 0x4c) = 0;
            *G<u32>(t4 + 0x50) = 0;
            *G<u32>(t4 + 0x54) = 0xffffffff;
            *G<u32>(t4 + 0x64) = 0;
            *G<u32>(t4 + 0x68) = 0;
            r0 = 0x5abd28;
            r1 = 0x3b3fbc;
            r3 = 0;
            r2 = 0x100000;
            r14 = 0;
            r12 = t4;
            r4 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x608160);
}

// 0x291b3c: machine-generated draft
// not decompiled yet: sub_292CE0, sub_2FF23C, sub_3216CC, sub_376120, sub_3761B8, sub_377D3C
GFUNC(0x291b3c, u32, sub_291B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_291b60{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r5 = r1;
    r7 = r1 + 4;
    r6 = r0;
    r4 = t1;
    r8 = r2;
    r9 = 0;
    if (t1 != (r1 + 4)) {
    L_291b60:
        t2 = *G<u32>(r4 + 0x24);
        t3 = *G<u32>(r5 + 0x10);
        t4 = (u32)sub_2FF23C(t2, r8, t3, r3);
        if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
        cnd_291b60 = (t4 != 0) && (((t4 != 0) ? t5 : r4) != r7);
        r0 = t4;
        r2 = t3;
        r1 = r8;
        r14 = 0;
        r4 = ((t4 != 0) ? t5 : r4);
        if (cnd_291b60) goto L_291b60;
    }
    r0 = r5 + 4;
    if (r4 == (r5 + 4)) {
        t7 = (u32)sub_292CE0(*G<u32>(r0 + 8), 3);
        if (t7 == 0) { *G<u32>(fr + 0) = r9; }
        r7 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t7 == 0) ? r9 : t7);
        r0 = t7;
        if (t7 != 0) {
            if ((r4 + 8) != 0) { t8 = (u32)sub_3761B8(r4 + 8); }
            *G<u32>(r4) = *G<u32>(r7);
            *G<u32>(r4 + 4) = r7;
            *G<u32>(r7) = r4;
            t10 = *G<u32>(r4);
            *G<u32>(t10 + 4) = r4;
            *G<u32>(fr + 0) = r4;
            r0 = t10;
        }
        if (r4 == 0) goto L_291c28;
        t11 = *G<u32>(r5);
        t13 = (u32)sub_376120(r4 + 8, t11, *G<u32>(r5 + 0x10), 0);
        r1 = 0;
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_291c28;
        t14 = *G<u32>(r4 + 0x24);
        t16 = (u32)sub_3216CC(t14, r8, *G<u32>(r5 + 0x10), r3);
        *G<u32>(fr + 0) = r4;
        t18 = (u32)sub_377D3C(r5, fr + 0);
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_291c28;
    }
    *G<u32>(r6) = r4;
    return r0;
L_291c28:
    *G<u32>(r6) = r9;
    return r0;
}

// 0x299fc8: machine-generated draft
// not decompiled yet: sub_100168, sub_29D480, sub_29D498, sub_29D4AC, sub_2A3E40, sub_2A4FF0, sub_2A5030, sub_2A74F4, sub_2A7BD4, sub_337DBC, sub_34B744, sub_34DE48
GFUNC(0x299fc8, u32, sub_299FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0xd);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2A3E40(fr + 0x50, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 0x50);
        t4 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x58) = t3;
        *G<u32>(fr + 0x5c) = t4;
        t5 = (u32)sub_2A5030(fr + 0, 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_29D480(fr + 0x38);
        t7 = (u32)sub_2A5030(fr + 0x1c, 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_2A7BD4(fr + 0, fr + 0x58, 8, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_337DBC(0, fr + 0, fr + 0x1c, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = 0;
        t10 = (u32)sub_34B744(fr + 0x48, fr + 0x1c, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_29D4AC(fr + 0x48, fr + 0x44, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2A74F4(fr + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_100168(r4 + 0xd, 0x29, 0x29a0a8, *G<u32>(fr + 0x44), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u8>(r4 + 0x35) = 0;
        t16 = (u32)sub_29D498(*G<u32>(fr + 0x44), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_34DE48(fr + 0x38);
        t19 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
    }
    return r4 + 0xd;
}

// 0x29dd7c: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x29dd7c, 2)
GFUNC(0x29dd7c, u32, sub_29DD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x59eac4);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x59eac4, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x600ee0) = 0x4cfa98;
            *G<u32>(0x600ee4) = 0;
            *G<u32>(0x600ee8) = 0;
            *G<u32>(0x600eec) = 0;
            *G<u32>(0x600ef0) = 0;
            r0 = 0x59eac4;
            r1 = 0x47a124;
            r2 = 0x100000;
        }
    }
    return (xr.r1 = r1, 0x600ee0);
}

// 0x29f150: machine-generated draft
// not decompiled yet: sub_2A21D4, sub_2FF2E4, sub_316FE0
GFUNC(0x29f150, u32, sub_29F150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r6{};
    u32 t2{}, t3{}, t5{};
    bool cnd_29f15c{};
    r1 = *G<u32>(r1 + 4);
L_29f15c:
    cnd_29f15c = r1 == 0;
    r6 = r1;
    r4 = r0;
    r1 = ((r1 == 0) ? 0x4a4678 : r1);
    if (cnd_29f15c) goto L_29f15c;
    t2 = (u32)sub_316FE0(r1, r1, r2, r3);
    t3 = (u32)sub_2A21D4(r4, t2 + 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2FF2E4(*G<u32>(r4 + 0xc), r6, 0, 0);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t2 << 1);
    return r4;
}

// 0x2a6f4c: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_2FF77C, sub_305CD0, sub_316FE0
GFUNC(0x2a6f4c, u32, sub_2A6F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x60);
    r4 = r0;
    r6 = r1;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_305CD0(r0 - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t3 = xr.r1;
        *G<u32>(r4 + 0x60) = r7;
        *G<u8>(r4 + 0x65) = r7;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        t4 = (u32)sub_316FE0(r6, r1, r2, r3);
        t5 = (u32)sub_2FF77C(4 + ((t4 + 1) << 1), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t5) = t4 + 1;
        *G<u32>(r4 + 0x60) = t5 + 4;
        t6 = (u32)sub_2FF2BC(t5 + 4, r6, t4 + 1, 0);
        t7 = *G<u32>(r4 + 0x60);
        *G<u16>(t7 + (0xfffffffe + ((t4 + 1) << 1))) = r7;
        *G<u8>(r4 + 0x65) = 1;
        *G<u8>(r4 + 0x64) = r7;
        *G<u8>(r4 + 0x66) = r7;
        r0 = t7;
        r1 = 1;
        r2 = 0xfffffffe + ((t4 + 1) << 1);
        r3 = 0;
        r14 = 0;
        r5 = t4 + 1;
    }
    return r0;
}

// 0x2a7320: machine-generated draft
// not decompiled yet: sub_2A7320, sub_2A741C, sub_316FE0, sub_34B81C, sub_37222C, sub_38D5C0, sub_391DCC
GFUNC(0x2a7320, u32, sub_2A7320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_2A741C(r1, 0x4b8ca0, r2, r3);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r1 = 0x4b8ca0;
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 == 0) goto L_2a7404;
    t2 = (u32)sub_316FE0(r5, r1, r2, r3);
    if (t2 == 0) { *G<u32>(r4 + 8) = 0; }
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2A741C(r5, 0x4b8cc0, r2, r3);
        r1 = 0x4b8cc0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        if (t3 == 0) goto L_2a73c4;
        t4 = (u32)sub_34B81C(r5, fr + 0, 0x100);
        t5 = (u32)sub_391DCC(2, fr + 0, fr + 0x100);
        if ((s32)t5 > (s32)0) { t6 = *G<u32>(fr + 0x100); }
        *G<u32>(r4 + 8) = (((s32)t5 > (s32)0) ? t6 : r6);
        t7 = *G<u8>(0x5aec98);
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)t5 > (s32)0) ? t6 : r6);
        if (t7 != 0) {
            if (r6 == 0) goto L_2a73d8;
        }
    }
L_2a73b8:
    r0 = 1;
L_2a73bc:
    return r0;
L_2a73c4:
    t8 = (u32)sub_2A7320(r4, 0x4b8c8c, r2, r3, f0, f1);
    return t8;
L_2a73d8:
    t9 = (u32)sub_37222C(7);
    t10 = (u32)sub_38D5C0(fr + 0, 0, 0, r3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t10 == 0) goto L_2a73bc;
    r0 = *G<u32>(*G<u32>(*G<u32>(r0 + 0xc)));
L_2a7404:
    *G<u32>(r4 + 8) = r0;
    goto L_2a73b8;
}

// 0x2ab34c: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4, sub_31F1A0
GFUNC(0x2ab34c, u32, sub_2AB34C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t17{}, t21{}, t26{}, t3{}, t8{};
    float t5{}, t6{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 4) = 0.4000000059604645f;
    *G<u8>(r0 + 8) = ((r2 == 0) ? 1 : ((r2 != 0) ? 2 : r1));
    *G<u32>(r0) = 0x49bd9c;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 2);
    *G<u8>(t1 + 0x50) = r2;
    *G<u32>(t1 + 8) = r1;
    t3 = (u32)sub_2E9824(*G<u32>(r1 + 4), 0x49bd90, 0, 0, 0.4000000059604645f, f1, 0, 0, f2, f3);
    t5 = xr.s2;
    t6 = xr.s3;
    *G<u32>(t1 + 0xc) = t3;
    *G<u32>(t1 + 0x18) = r1;
    t8 = (u32)sub_2E9824(*G<u32>(r1 + 4), 0x49bd84, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
    *G<u32>(t1 + 0x1c) = t8;
    t12 = (u32)sub_2E9750(fr + 0xc, t1);
    *G<u32>(t1 + 0x38) = *G<u32>(fr + 0xc);
    *G<u32>(t1 + 0x3c) = *G<u32>(fr + 0x10);
    *G<u32>(t1 + 0x40) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 300.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t17 = (u32)sub_31B9F4(t1 + 0x38, fr + 0, fr + 0xc);
    *G<u32>(t1 + 0x20) = *G<u32>(fr + 0xc);
    *G<u32>(t1 + 0x24) = *G<u32>(fr + 0x10);
    *G<u32>(t1 + 0x28) = *G<u32>(fr + 0x14);
    t21 = (u32)sub_2E9750(fr + 0, t1 + 0x10);
    *G<u32>(t1 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(t1 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(t1 + 0x4c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t26 = (u32)sub_31B9F4(t1 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(t1 + 0x2c) = *G<u32>(fr + 0);
    *G<u32>(t1 + 0x30) = *G<u32>(fr + 4);
    *G<u32>(t1 + 0x34) = *G<u32>(fr + 8);
    return t1 - 0x34;
}

// 0x2c7428: machine-generated draft
// not decompiled yet: sub_1EEC28, sub_2F1734, sub_2F53CC, sub_2F5608, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_308790, sub_31F1A0, sub_3C49CC
GFUNC(0x2c7428, u32, sub_2C7428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(2232);   // 2232 bytes of locals
    t2 = (u32)sub_308790(0, r0 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r8 = r1;
    r6 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if ((t2 + 1) == 0) {
        t4 = (u32)sub_2F5608(*G<u32>(r6) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_31F1A0(fr + 0xb0, 0x235368, 0x14, 0x5e);
        t6 = (u32)sub_2F613C(t5 - 0xb0);
        *G<u32>(t5 + 0x76c) = 0xffffffff;
        *G<u8>(t5 + 0x770) = 0;
        *G<u8>(t5 + 0x771) = 0;
        t8 = (u32)sub_2FD2FC(t5 + 0x778);
        t9 = (u32)sub_2FD2E8(t8 + 0x28);
        t10 = (u32)sub_1EEC28(fr + 0, r4);
        t11 = (u32)sub_2F1734(fr + 0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_2F53CC(*G<u32>(r6) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_308790(0, r4 & 0xff, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_3C49CC(r8, t15, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = fr + 0;
        r5 = t5 + 0x76c;
    }
    return r0;
}

// 0x2d1a4c: machine-generated draft
// not decompiled yet: sub_2D13D8, sub_2E804C, sub_31F1A0, sub_320C24
GFUNC(0x2d1a4c, u32, sub_2D1A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t2 = xr.r1;
    if (t1 == 0) return sub_2D13D8(t1);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = r4;
    goto L_21d7b4;
L_21d7b4:
    t3 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t3) = 0x4caf60;
    t4 = (u32)sub_320C24(0x208, 0, 0, 0);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t4 != 0) {
        *G<u32>(r0) = 0x4c8b10;
        t6 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x80);
        r1 = 0;
        r3 = 0x80;
        r2 = 4;
        r0 = t6 - 8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x35c) = r0;
    *G<u32>(r4 + 0x374) = 0;
    return r4;
}

// 0x2d6308: machine-generated draft
// not decompiled yet: sub_12C770, sub_2EBF2C, sub_2F4060, sub_30C61C, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x2d6308, u32, sub_2D6308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t20{}, t23{}, t3{}, t31{}, t34{}, t35{}, t4{}, t6{}, t7{}, t8{};
    float t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t24{}, t5{};
    const Frame fr(256);   // 256 bytes of locals
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(0x5b1e6c);
    r5 = r0;
    r6 = r2;
    r1 = t3;
    r14 = 0;
    f17 = 1.0f;
    f16 = 0.0f;
    r4 = t2 + 4;
    r0 = t2;
    r2 = 0;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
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
    }
    t6 = (u32)sub_31C880(fr + 0x10, 0x60ae8c);
    t7 = (u32)sub_12C770(fr + 0x78, 0x5a, 0, 0, f16);
    t8 = (u32)sub_314FE8(fr + 0x10, fr + 0x10, fr + 0x78);
    t10 = (u32)sub_12C770(fr + 0xa8, 0x58, 0, 0, *G<float>(0x4f1f50) * -0.01745329238474369f);
    t11 = (u32)sub_314FE8(fr + 0x10, fr + 0x10, fr + 0xa8);
    t12 = *G<u32>(0x4f1f54);
    *G<float>(fr + 0x6c) = f16;
    *G<float>(fr + 0x70) = f16;
    *G<u32>(fr + 0x74) = t12;
    t13 = (u32)sub_30C61C(fr + 0x10, fr + 0x6c, fr + 0x6c);
    t14 = *G<u32>(r6 + 0x10);
    t15 = *G<float>(t14 + 0x14);
    *G<float>(fr + 4) = t15;
    t16 = *G<float>(t14 + 0x18);
    *G<float>(fr + 8) = t16;
    t17 = *G<float>(t14 + 0x1c);
    *G<float>(fr + 0xc) = t17;
    t18 = *G<float>(0x4f1f58);
    *G<float>(fr + 8) = t16 + t18;
    *G<float>(fr + 0x48) = t15;
    *G<float>(fr + 0x4c) = t16 + t18;
    *G<float>(fr + 0x50) = t17;
    t19 = (u32)sub_30C61C(r4 + 0x80, fr + 0x48, fr + 0x48);
    t20 = (u32)sub_2EBF2C(r4 + 0x40, fr + 0x48);
    t21 = *G<float>(fr + 0x48);
    t22 = *G<float>(fr + 0x4c);
    t23 = !(fabsf(t21) < 0.10000000149011612f) || (!(fabsf(t21) < 0.10000000149011612f) || !(fabsf(t22) < 0.10000000149011612f));
    r1 = fr + 0x48;
    r0 = t20;
    r2 = 0;
    r14 = 0;
    f0 = fabsf(t21);
    f1 = fabsf(t22);
    r3 = 0;
    r7 = 0x4f1f50;
    f18 = 0.10000000149011612f;
    if (t23 == 0) {
        t24 = (!(f16 >= ((f0 * f0) + f1 * f1)) ? sqrtf(((f0 * f0) + f1 * f1)) : f16);
        f0 = (f0 * f0) + f1 * f1;
        f16 = t24;
        if (t24 < f18) {
            f1 = f16 / f18;
            f0 = (f16 / f18) * f17;
            r0 = f2u(((f16 / f18) * f17));
            if ((s32)f2u(((f16 / f18) * f17)) < (s32)0x3f800000) {
                *G<float>(fr + 0x54) = *G<float>(fr + 4) * f0;
                *G<float>(fr + 0x58) = *G<float>(fr + 8) * f0;
                *G<float>(fr + 0x5c) = *G<float>(fr + 0xc) * f0;
                *G<float>(fr + 0x60) = *G<float>(r4 + 0x28) * (f17 - f0);
                *G<float>(fr + 0x64) = *G<float>(r4 + 0x2c) * (f17 - f0);
                *G<float>(fr + 0x68) = *G<float>(r4 + 0x30) * (f17 - f0);
                t31 = (u32)sub_31B9F4(fr + 0x54, fr + 0x60, fr + 0x48);
                *G<u32>(fr + 4) = *G<u32>(fr + 0x48);
                *G<u32>(fr + 8) = *G<u32>(fr + 0x4c);
                t34 = *G<u32>(fr + 0x50);
                *G<u32>(fr + 0xc) = t34;
                r2 = fr + 0x48;
                r0 = t34;
                r1 = fr + 0x60;
                r14 = 0;
            }
        }
    }
    t35 = (u32)sub_31B9F4(fr + 4, fr + 0x6c, r5);
    return t35;
}

// 0x2de554: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x2de554, u32, sub_2DE554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0 + 0xf1f0, 0x4050b4, 0x20, 7);
    return r0;
}

// 0x2ed908: machine-generated draft
// not decompiled yet: sub_198DE0, sub_2E6794, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2F086C, sub_2F4A60, sub_2F9844, sub_304448, sub_306494, sub_3084E0, sub_308710, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x2ed908, u32, sub_2ED908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t18{};
    bool cnd_2eda4c{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xb8, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(r0 + 0xb8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2E6794(r0 + 0xb8, 1, 0, 0, 0.0f);
    *G<float>(fr + 0xcc) = 0.0f;
    *G<float>(fr + 0xd0) = 0.0f;
    *G<float>(fr + 0xd4) = 0.0f;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2F4A60(r0 + 0xb8, fr + 0xcc, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = (u32)sub_198DE0();
    if (t6 == 0) { *G<u8>(r0 + 0xd4) = 0; }
    t7 = (u32)sub_2EEFB4(0);
    t9 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 7);
    t10 = (u32)sub_3084E0();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    r8 = 0;
    r4 = 1;
    r7 = ((t10 > 1) ? (fr + 8) : r7);
    r0 = t10;
    if (t10 > 1) {
    L_2ed9c4:
        t11 = (u32)sub_2F086C(r4);
        t12 = r7 + (((((r4 - 1) & 0xff) << 3) - ((r4 - 1) & 0xff)) << 2);
        t13 = (u32)sub_308710(t12, t11, 0, 0, f0);
        t14 = (u32)sub_2E6794(t12, 1, 0, 0, 0.0f);
        t15 = (u32)sub_309330(r5 + 0xb8);
        t16 = *G<float>(t15 + 8);
        t17 = (u32)sub_309330(t12);
        t18 = *G<float>(t17 + 8);
        r0 = t17;
        r6 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        f0 = f18;
        f16 = t16;
        f2 = t18;
        f1 = f17;
        if (t16 < t18) {
            t19 = (u32)sub_2F9844(r6, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_2F9844(r6, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = (u32)sub_3084E0();
        cnd_2eda4c = t21 > ((r4 + 1) & 0xff);
        r0 = t21;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2eda4c) goto L_2ed9c4;
    }
    t22 = (u32)sub_304448(r5 + 0x1c);
    t23 = (u32)sub_2EEA3C(r5 + 0x1c, 0, 0, 0);
    t24 = (u32)sub_2EE8C4(r5 + 0x1c, 2, 0, 0, 900.0f, f18);
    t25 = (u32)sub_2EE858(r5 + 0x1c, 0, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2EE83C(r5 + 0xb8, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(r5 + 0xd0) = r8;
    t27 = (u32)sub_2F9844(r5 + 0xb8, 0x1f, 1, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 7);
    return t28;
}

// 0x305bac: machine-generated draft
// not decompiled yet: sub_2F96CC, sub_307FB0, sub_308C28, sub_31F1A0
GFUNC(0x305bac, u32, sub_305BAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_305bf8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2F96CC(r0, r1, r2);
    *G<u32>(t1) = 0x4c8314;
    *G<u32>(t1 + 0xf0) = r2;
    t2 = (u32)sub_31F1A0(t1 + 0xf4, 0x308030, 0x18, 8);
    *G<u8>(t2 + 0xc0) = 0;
    r4 = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0x18;
    r3 = 8;
    r14 = 0;
    r6 = t2 - 0xf4;
    r7 = 0x530640;
    r9 = 0x8bfe8000;
    r10 = 0x566ef927;
    r8 = 2;
L_305bf8:
    t4 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r8;
    t5 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf4, r10, r9, ((t4 != 0) ? 3 : ((t4 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t6 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.r1;
    cnd_305bf8 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r1 = t7;
    r2 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_305bf8) goto L_305bf8;
    return r6;
}

// 0x30f110: machine-generated draft
// not decompiled yet: sub_1406CC, sub_30ECD0, sub_30ECF0
GFUNC(0x30f110, float, sub_30F110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t4{}, t5{};
    float t3{}, t6{}, t7{};
    r0 = 0x8e000000 + (f2u(f0) << 1);
    f16 = f0;
    f18 = 0.0f;
    r4 = f2u(f0);
    if ((0x8e000000 + (f2u(f0) << 1)) > 0xd000000) {
        r0 = 0x72000000;
        if (0x72000000 > (r4 << 1)) {
            t1 = (u32)sub_30ECF0(f2u(f16));
            if (t1 == 4) { t3 = subf_30ECE0(); }
            return f16;
        }
        if (0xff000000 < (r4 << 1)) return ((0xff000000 < (r4 << 1)) ? (f16 + f16) : f0);
        r0 = 0xff000000;
        f0 = ((0xff000000 < (r4 << 1)) ? (f16 + f16) : f0);
        t4 = (u32)sub_30ECD0(1, r1, r2, r3);
        return f18 / f18;
    }
    r0 = 0x7e000000;
    f19 = ((0x7e000000 >= (r4 << 1)) ? f18 : f19);
    f17 = ((0x7e000000 >= (r4 << 1)) ? (f16 * f16) : f17);
    if (0x7e000000 < (r4 << 1)) {
        t5 = (u32)sub_1406CC(f2u(((1.0f - fabsf(f16)) * 0.5f)), 0, r2, r3, 0.0f, 0.5f, 0, 0, f2, f3);
        t6 = (((r4 & 0x80000000) == 0) ? 0.0004838267923332751f : (((r4 & 0x80000000) != 0) ? -0.0004838267923332751f : f19));
        f0 = (((r4 & 0x80000000) != 0) ? -u2f(t5) : u2f(t5));
        f1 = -2.0f;
        f17 = (1.0f - fabsf(f16)) * 0.5f;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = (((r4 & 0x80000000) == 0) ? 1.5703125f : (((r4 & 0x80000000) != 0) ? -1.5703125f : f18));
        f19 = t6;
        f16 = (((r4 & 0x80000000) != 0) ? -u2f(t5) : u2f(t5)) * -2.0f;
    }
    t7 = 0.16666673123836517f + f17 * (0.07498761266469955f + f17 * (0.0450202152132988f + f17 * (0.026433361694216728f + f17 * 0.03832830488681793f)));
    return ((f19 + f16) + (f16 * f17) * t7) + f18;
}

// 0x313d0c: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x313d0c, u32, sub_313D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1e6c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = 0.0f;
            r0 = 0x5b1e6c;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aeb0;
        }
    }
    return 0x60ae8c;
}

// 0x322dbc: machine-generated draft
// not decompiled yet: sub_2E7CEC, sub_2F295C, sub_305B98, sub_307FB0, sub_308030, sub_308C28, sub_308CEC, sub_31F1A0
GFUNC(0x322dbc, u32, sub_322DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_322e40{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_305B98();
    *G<u32>(fr + 4) = fr + 8;
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F295C(r0, 0x1300000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t3) = 0x4c7f04;
    *G<u32>(t3 + 0xf0) = 0;
    *G<u16>(t3 + 0xf4) = t2;
    t4 = (u32)sub_31F1A0(t3 + 0xf8, 0x308030, 0x18, 8);
    r5 = r0;
    r6 = t4 - 0xf8;
    r7 = 0x530640;
    r1 = 0;
    r2 = 0x18;
    r3 = 8;
    r14 = 0;
    r4 = 0;
    r8 = 0x566ef927;
    r10 = 0x8bfe8000;
    r9 = 2;
    r0 = t4;
L_322e40:
    t6 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r9;
    t7 = (u32)sub_307FB0((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf8, r8, r10, ((t6 != 0) ? 3 : ((t6 == 0) ? 1 : r3)), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t8 = (u32)sub_308C28((r6 + ((r4 + (r4 << 1)) << 3)) + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = xr.r1;
    cnd_322e40 = ((r4 + 1) & 0xff) < 8;
    r0 = r4 + 1;
    r1 = t9;
    r2 = 0;
    r5 = r6 + ((r4 + (r4 << 1)) << 3);
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_322e40) goto L_322e40;
    *G<u32>(r6) = 0x4cc87c;
    t10 = (u32)sub_308030(r6 + 0x1b8);
    t11 = (u32)sub_308030(t10 + 0x18);
    t13 = *G<u8>(*G<u32>(r7) + 0x405);
    *G<u32>(fr + 0) = r9;
    t14 = (u32)sub_307FB0(t11 - 0x18, r8, 0x96fb0400, t13, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t15 = (u32)sub_2E7CEC(t11 - 0x18, 0x5b8c38);
    *G<u32>(fr + 0) = r9;
    t16 = (u32)sub_307FB0(t11, r8, 0xc61cf400, ((t13 != 0) ? 3 : 1), 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t17 = (u32)sub_308C28(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_308CEC(t11, 0);
    return t11 - 0x1d0;
}

// 0x330054: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4
GFUNC(0x330054, u32, sub_330054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_316FF4(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    if (t1 != 0) {
    L_330078:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_330078;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_316FE0(r4, 4, r2, r3);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 2, r6, *G<u32>(*G<u32>(r5) + 8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3367c8: machine-generated draft
// not decompiled yet: sub_2A7C84, sub_31A3B0, sub_31C1A4, sub_31F1A0, sub_336650, sub_336CEC, sub_336D74
GFUNC(0x3367c8, u32, sub_3367C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{}, t15{}, t16{};
    const Frame fr(1968);   // 1968 bytes of locals
    t1 = (u32)sub_31F1A0(r0 + 4, 0x117424, 0x3c, 0x20);
    *G<u8>(t1 + 0x780) = 1;
    t2 = (u32)sub_2A7C84();
    t3 = (u32)sub_336CEC(t1 + 0x784, t2);
    *G<u32>(t3 + 0xd38) = r2;
    *G<u32>(0x14c4 + (t3 - 0x788)) = 0xffffffff;
    *G<u32>(t3 + 0xd40) = 0xffffffff;
    *G<u32>(t3 + 0xd44) = 0xffffffff;
    t4 = (u32)sub_336D74();
    t5 = ((r1 == 0) ? (((r1 == 0) ? (t3 - 0x388) : t4) + 0x388) : ((r1 == 0) ? (t3 - 0x388) : t4));
    if (r1 != 0) { *G<u32>(t3 + 0x94) = r1; }
    if (r1 == 0) { *G<u32>(t3 + 0x94) = t5; }
    t6 = (u32)sub_336650(t3 - 0x788);
    t7 = xr.r1;
    *G<u32>(fr + 0x784) = 0;
    t8 = *G<u32>(0x54d220);
    r5 = 0x54d220;
    r6 = 0;
    r1 = t7;
    r3 = 0;
    r2 = 0;
    r0 = t8;
    r14 = 0;
    r4 = t3 - 0x788;
    r7 = t3 + 0xd40;
    if (t8 != 0) {
        t9 = *G<u32>(r4);
        r0 = t9;
        r2 = fr + 0x784;
        r8 = 1;
        r7 = r4 + 0x7e0;
        if (t9 == 0) goto L_336928;
        *G<u32>(fr + 0x780) = r6;
        t10 = (u32)sub_31F1A0(fr + 0, 0x117424, 0x3c, 0x20);
        t11 = (u32)sub_31A3B0(r4, fr + 0, fr + 0x780, 0x20);
        t12 = *G<u32>(fr + 0x780);
        r9 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
        if ((s32)t12 < (s32)1) goto L_336944;
        t13 = (u32)sub_31C1A4(r7, r9, 0x3c, r3);
        *G<u32>(fr + 0x784) = r8;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        goto L_336998;
    }
    t14 = os_ticks();
    t15 = (u64)0x8f0d180 * (u64)0x44a2fa85;
    t16 = (u64)0 * (u64)0x44a2fa85;
    t17 = (((0 * 0) + (((u32)((s32)0 >> 0x1f) * 0x44a2fa85) + (u32)(t16 >> 32))) + 0) + ((((u32)(t15 >> 32) + (u32)t16) < (u32)(t15 >> 32)) ? 1 : 0);
    t18 = ((u32)(t14 >> 32) + t17) + (((((u32)(t15 >> 32) + (u32)t16) + (u32)t14) < ((u32)(t15 >> 32) + (u32)t16)) ? 1 : 0);
    *G<u32>(r5 + 0xc) = t18;
    *G<u32>(r5 + 8) = ((u32)(t15 >> 32) + (u32)t16) + (u32)t14;
    r0 = t18;
    r1 = (u32)(t14 >> 32);
    r2 = ((u32)(t15 >> 32) + (u32)t16) + (u32)t14;
    r12 = t17;
    r3 = (u32)t14;
    r8 = 0;
    r9 = (u32)t16;
    r10 = (u32)(t16 >> 32);
    r6 = (u32)((s32)0 >> 0x1f);
    goto L_33699c;
L_336928:
    t19 = (u32)sub_31A3B0(r4, r7, r2, r8);
    r3 = 0;
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r14 = 0;
    goto L_33699c;
L_336944:
    t20 = (u32)sub_31C1A4(r7, r9, ((r0 << 4) - r0) << 2, r3);
    t21 = *G<u32>(fr + 0x780);
    t22 = *G<u32>(r4);
    *G<u32>(r4) = (((s32)t22 >= (s32)(1 - t21)) ? (1 - t21) : t22);
    t23 = ((((s32)t22 >= (s32)(1 - t21)) ? (1 - t21) : t22) << 4) - (((s32)t22 >= (s32)(1 - t21)) ? (1 - t21) : t22);
    t24 = (u32)sub_31C1A4(r7 + (((t21 << 4) - t21) << 2), r4 + 4, t23 << 2, 0);
    t25 = *G<u32>(r4);
    t26 = *G<u32>(fr + 0x780);
    *G<u32>(fr + 0x784) = t25 + t26;
    r0 = t25 + t26;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_336998:
    *G<u32>(r4) = r6;
L_33699c:
    *G<u32>(r5) = *G<u32>(r5) + 1;
    return r4;
}

// 0x339ce4: machine-generated draft
// not decompiled yet: sub_2FF2BC, sub_339C0C
GFUNC(0x339ce4, u32, sub_339CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0x520) = r2;
    *G<u32>(r0) = 0x4cddfc;
    *G<u32>(r0 + 0x14) = t2;
    *G<u8>(r0 + 0x524) = r3;
    *G<u32>(r0 + 0x528) = t1;
    *G<u32>(r0 + 0x52c) = 0;
    *G<u32>(r0 + 0x530) = 0;
    if (r1 == 0) { *G<u16>(r0 + 0x1a) = 0; }
    r5 = 0;
    r4 = r0;
    r12 = t2;
    r0 = t1;
    if (r1 != 0) {
        t3 = (u32)sub_2FF2BC(r4 + 0x1a, r1, 0x80, r3);
        *G<u16>(0x118 + r4) = r5;
        r2 = 0x80;
        r0 = 0x118;
        r14 = 0;
    }
    t4 = (u32)sub_339C0C(r4, r1);
    return r4;
}

// 0x344358: machine-generated draft
// not decompiled yet: sub_2A5B00, sub_2A7644, sub_31F1A0, sub_3370F0, sub_33C418, sub_391C90
GFUNC(0x344358, u32, sub_344358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_3370F0(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0x18;
        *G<u32>(r0 + 4) = r5;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x33c560, 0x18, 1);
        r12 = r0;
        r1 = 0;
        r2 = 0x18;
        r3 = 1;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(r4 + 4) = r0;
    t3 = (u32)sub_2A5B00(fr + 0);
    *G<u32>(fr + 0x20) = 0;
    t4 = (u32)sub_391C90(fr + 0x20);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x20);
    t7 = (u32)sub_2A7644(fr + 0);
    *G<u32>(*G<u32>(r4 + 4)) = rev32(t7);
    *G<u32>(*G<u32>(r4 + 4) + 8) = 0xffffff;
    *G<u32>(*G<u32>(r4 + 4) + 4) = 0xffffffff;
    *G<u32>(r4) = r5;
    t12 = (u32)sub_33C418(*G<u32>(r4 + 4), 0, 0, 0);
    return 1;
}

// 0x353538: machine-generated draft
// not decompiled yet: sub_321A40, sub_3227A0, sub_349428
EXTRA_RESULTS(0x353538, 2)
GFUNC(0x353538, u32, sub_353538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_353624{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x80);
    r7 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x5d4c4c);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 0x9c); }
        t5 = *G<u32>(r7 + 0x1c);
        r0 = t5;
        r9 = 0;
        r10 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : 0);
        r4 = 0;
        if (t5 > 0) {
        L_353580:
            t6 = *G<u32>(r7 + 0x18);
            t8 = (u32)sub_3227A0(t6 + r4, *G<u32>(r7 + 0x20));
            t9 = xr.r1;
            t10 = *G<u32>(r7 + 8);
            t11 = *G<u32>(r7 + 0xc);
            r0 = t11 - t10;
            r1 = t9;
            r5 = r7 + 8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t9;
            if (t9 >= (u32)((s32)(t11 - t10) >> 2)) {
                *G<u32>(fr + 0) = (u32)((s32)r0 >> 2);
                t12 = (u32)sub_321A40(9, 0x353640, 0x353640, r1);
                r0 = t12;
                r3 = r1;
                r2 = 0;
                r14 = 0;
                r1 = 0x353640;
            }
            t14 = *G<u32>(*G<u32>(r5) + (r6 << 2));
            t15 = *G<u32>(t14);
            t16 = *G<u8>(t15 + 0x14);
            r0 = t14;
            r1 = t15;
            r2 = t16;
            if ((t16 & 1) != 0) {
                if ((r2 & 2) == 0) {
                    t17 = *G<u32>(r8);
                    t18 = *G<u32>(r0 + 0x28);
                    t19 = *G<u32>(r7 + 0x80);
                    r12 = t17;
                    r0 = t17 - t18;
                    r3 = t19;
                    if ((s32)t19 < (s32)(t17 - t18)) {
                        *G<u8>(r1 + 0x14) = r2 | 2;
                        t20 = *G<u32>(r7 + 0x84);
                        *G<u32>(r7 + 0x84) = t20 + 1;
                        t21 = (u32)sub_349428(r10, t20 + 1);
                        t22 = xr.r1;
                        r0 = t21;
                        r1 = t22;
                        r2 = 0;
                        r14 = 0;
                        r9 = 1;
                    }
                }
            }
            t23 = *G<u32>(r7 + 0x1c);
            cnd_353624 = t23 > (r4 + 1);
            r0 = t23;
            r4 = r4 + 1;
            if (cnd_353624) goto L_353580;
        }
        r0 = r9;
    }
    return (xr.r1 = r1, r0);
}

// 0x35cb6c: machine-generated draft
// not decompiled yet: sub_2A332C, sub_2A3428, sub_2A759C, sub_31F1A0, sub_337088
GFUNC(0x35cb6c, u32, sub_35CB6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0);
    *G<u32>(t1) = 0x4ceeec;
    *G<u32>(t1 + 0x60) = 0x4cef34;
    *G<u32>(t1 + 0x64) = 0;
    t2 = (u32)sub_2A759C(t1 + 0x68, 0x35cc08, 0, t1 + 0x60, f0, f1);
    *G<u8>(t2 + 8) = 0;
    *G<u32>(t2 + 0xc) = 0;
    t3 = (u32)sub_2A332C(t2 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_337088(t3 + 0x58);
    *G<u32>(t4 + 4) = 0;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u32>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0x14) = 0;
    *G<u8>(t4 + 0x18) = 0;
    t5 = (u32)sub_2A759C(t4 + 0x1c, 0x35cc08, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 8) = 0;
    t6 = (u32)sub_31F1A0(t5 + 0xc, 0x47a430, 0xc, 4);
    return t6 - 0xf8;
}

// 0x360858: machine-generated draft
// not decompiled yet: sub_29810C, sub_31F1A0, sub_322B24, sub_366E70
GFUNC(0x360858, u32, sub_360858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_29810C(r1, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        return sub_366E70(r4, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t2 = (u32)sub_31F1A0(fr + 0, 0x35bf50, 0x34, 1);
    t3 = (u32)sub_366E70(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_322B24(fr + 0, 0x35bfa0, 0x34, 1);
    return t4;
}

// 0x36c524: machine-generated draft
// not decompiled yet: sub_29F234, sub_2A7644, sub_321408
GFUNC(0x36c524, u32, sub_36C524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(0x5b1bf0);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1bf0, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = (u32)sub_29F234(0x60ab48, 0x4c42bc, 0, r3, f0, f1);
            r1 = 0x337d6c;
            r0 = 0x5b1bf0;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
        }
    }
    return sub_2A7644(0x60ab48);
}

// 0x398db4: machine-generated draft
// not decompiled yet: sub_287E34, sub_321408
GFUNC(0x398db4, u32, sub_398DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t3{};
    t1 = *G<u32>(0x5b1e6c);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = 0.0f;
            r0 = 0x5b1e6c;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aeb0;
        }
    }
    t4 = *G<u32>(0x54cc90);
    *G<u32>(t4) = 0x80000000;
    *G<u32>(t4 + 4) = 0xf02c0;
    t5 = (u32)sub_287E34(t4 + 8, 0x60ae8c, 0xbf02c1);
    t6 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = t6 + 0x40;
    *G<u32>(t6 + 0x40) = 0x80000003;
    *G<u32>(t6 + 0x44) = 0xf02c0;
    t7 = (u32)sub_287E34(t6 + 0x48, r4 + 0x1bc, 0xbf02c1);
    t8 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = t8 + 0x40;
    *G<u32>(r5 + 0x1c) = r4;
    return t8 + 0x40;
}

// 0x3ae2f4: machine-generated draft
// not decompiled yet: sub_10081C, sub_281ABC, sub_281B5C, sub_3AC56C, sub_3AE2F4
GFUNC(0x3ae2f4, u32, sub_3AE2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_3AC56C(r0, 0x4a67e0, fr + 0x18);
    t2 = (u32)sub_281ABC(fr + 0x18, fr + 8);
    r5 = r1;
    r6 = r0;
    r4 = 0xffffffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_3ae328:
        t3 = *G<u8>(fr + 0x14);
        t4 = *G<u32>(fr + 0x10);
        r0 = t3;
        r1 = t4;
        if (t3 != 0) {
            t5 = (u32)sub_281B5C(r6, r1);
            t6 = (u32)sub_3AE2F4(r6, r5);
            t7 = (u32)sub_281B5C(r6, 0x4a67e4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
            if ((t6 + 1) != 0) goto L_3ae398;
        } else {
            t8 = (u32)sub_10081C(r5, r1, r2, r3);
            r0 = t8;
            r14 = 0;
            if (t8 == 0) goto L_3ae3ac;
        }
        t9 = (u32)sub_281ABC(fr + 0x18, fr + 8);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_3ae328;
    }
L_3ae398:
    return r4;
L_3ae3ac:
    r4 = *G<u32>(fr + 0xc);
    goto L_3ae398;
}

// 0x3b3520: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x3b3520, 2)
GFUNC(0x3b3520, u32, sub_3B3520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5abd2c);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5abd2c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x60824c) = 0;
            *G<u8>(0x608250) = 1;
            *G<u32>(0x608254) = 0;
            *G<u32>(0x608258) = 0;
            *G<u32>(0x60825c) = 0xffffffff;
            *G<u8>(0x608260) = 0;
            *G<u8>(0x608261) = 0;
            r0 = 0x5abd2c;
            r2 = 0x100000;
            r1 = 0x3b375c;
            r3 = 0xffffffff;
        }
    }
    return (xr.r1 = r1, 0x60824c);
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

// 0x3be06c: machine-generated draft
// not decompiled yet: sub_27E7C8, sub_31F1A0
GFUNC(0x3be06c, u32, sub_3BE06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3be0d4{};
    t1 = (u32)sub_27E7C8(r0, 0, 0, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1) = 0x4d0f90;
    *G<u32>(t1 + 0x50) = 0x4d0fd8;
    *G<u32>(t1 + 0x44) = 0x4d0fc4;
    *G<u32>(t1 + 0x58) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xf0, 0x3b70a0, 0x10, 4);
    t3 = (u32)sub_31F1A0(t2 + 0x40, 0x3b5674, 0xc, 4);
    r0 = t3 - 0x130;
    r1 = 0;
    r2 = 0;
    r3 = 4;
    r14 = 0;
    r4 = 0;
L_3be0d4:
    *G<u32>((r0 + (r2 << 2)) + 0x8c) = r4;
    *G<u32>((r0 + ((r2 + 1) << 2)) + 0x8c) = r4;
    cnd_3be0d4 = (s32)(r1 + 2) < (s32)0x10;
    r3 = r0 + (r2 << 2);
    r1 = r1 + 2;
    r12 = r0 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_3be0d4) goto L_3be0d4;
    return r0;
}

// 0x3c7618: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c7618, u32, sub_3C7618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49a0f0;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 3);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3c9f00: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24
GFUNC(0x3c9f00, u32, sub_3C9F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x49abec;
    t1 = (u32)sub_322B24(r0 + 0x34, 0x17768c, 0x10, 0xa);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3d70b0: machine-generated draft
// not decompiled yet: sub_276DFC, sub_279CCC, sub_279D20, sub_279D98, sub_279DEC, sub_279DFC, sub_279E9C, sub_279F50, sub_2FF2E4, sub_316FE0, sub_3DCFF4, sub_3DD8DC, sub_3DD948, sub_3DDAB4
GFUNC(0x3d70b0, u32, sub_3D70B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t27{}, t28{}, t29{}, t31{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t32{}, t33{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = (u32)sub_279E9C(*G<u32>(r0 + 8));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_279D98(*G<u32>(r4 + 8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 == 0) goto L_3d71e8;
        t6 = (u32)sub_279DFC(*G<u32>(r4 + 8));
        t7 = (u32)sub_316FE0(t6, 0, 0, r3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r5 = t6;
        r3 = 0;
        if (t7 != 8) goto L_3d71e8;
        t8 = (u32)sub_3DDAB4(r4 + 0x10, r5, 0, r3, f0, f1);
        t9 = (u32)sub_3DCFF4(r4 + 0x10);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_3d71e8;
        t10 = *G<u32>(r4 + 0xc);
        if (t10 != 0) { t11 = *G<u32>(r4); }
        r5 = t10;
        r7 = 0;
        r6 = ((t10 != 0) ? t11 : r6);
        if (t10 != 0) {
            t12 = (u32)sub_279D20(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = vcall(*G<u32>(r6), 1, r5);
            t33 = xr.s1;
            t32 = xr.s0;
            *G<u32>(r4 + 0xc) = r7;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t32;
            f1 = t33;
        }
        t17 = (u32)sub_276DFC(r4 + 0x10, 0x3d71f4);
        t18 = (u32)sub_279DEC(r4 + 0x10, 0x3d71f4);
        t20 = (u32)sub_279F50(fr + 4, 0, *G<u8>(r4 + 4), 0, f0, f1);
        t21 = (u32)sub_2FF2E4((fr + 4) + (t20 << 1), 0x3d71f8, 0, 0);
        t22 = (u32)sub_279CCC(r4 + 0x10, (fr + 4) + ((t20 + 1) << 1));
        t27 = vcall(*G<u32>(*G<u32>(r4)), 0, 0x28, 4);
        if (t27 != 0) { t28 = (u32)sub_3DD948(t27); }
        *G<u32>(r4 + 0xc) = t27;
        *G<u32>(fr + 0) = 0x1770;
        t29 = *G<u8>(r4 + 4);
        t31 = (u32)sub_3DD8DC(t27, *G<u32>(r4), t29, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t27;
        r6 = fr + 4;
    }
    return r0;
L_3d71e8:
    return 2;
}

// 0x3dc98c: machine-generated draft
// not decompiled yet: sub_316FE0, sub_3DD14C
GFUNC(0x3dc98c, u32, sub_3DC98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)sub_316FE0(r0, r1, r2, r3);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 8) ? 0 : t1);
    r1 = 0;
    if (t1 == 8) {
        return sub_3DD14C(r4, r5);
    }
    return r0;
}

// 0x3f4af0: machine-generated draft
// not decompiled yet: sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F5220, sub_303EEC, sub_303F58, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_31F1A0, sub_322B24
GFUNC(0x3f4af0, u32, sub_3F4AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3f4bc0{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_2EEFB4(0);
    t5 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
    t6 = (u32)sub_3084E0();
    r0 = t6;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t6 > 0) {
        r7 = 0x530640;
        f18 = 3750.0f;
        f17 = 2520.0f;
        r6 = fr + 0;
    L_3f4b50:
        t7 = (u32)sub_2F086C(r4);
        t8 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t7, 0, 0, f0);
        *G<float>(fr + 0xe0) = f18;
        *G<float>(fr + 0xe4) = f16;
        *G<float>(fr + 0xe8) = f17;
        t9 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), fr + 0xe0);
        t10 = (u32)sub_3091B4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16);
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r3 = 0;
        if (r4 != 0) {
            t12 = (u32)sub_2F0E84(0, r4, 1);
            t13 = (u32)sub_308C28(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t14 = xr.r1;
            r0 = t13;
            r2 = 0;
            r1 = t14;
            r3 = 0;
            r14 = 0;
        }
        t15 = (u32)sub_3084E0();
        cnd_3f4bc0 = t15 > ((r4 + 1) & 0xff);
        r0 = t15;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_3f4bc0) goto L_3f4b50;
    }
    t16 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2EEFB4(1);
    t20 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t20;
}

// 0x40ed9c: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8828, sub_2A8928, sub_2FF23C
GFUNC(0x40ed9c, u32, sub_40ED9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_40ed9c{}, cnd_40ee18{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x210); }
    if (r1 != 0) { t2 = *G<u32>(r0 + 0x3c0); }
    cnd_40ed9c = ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r7)) <= 0;
    r6 = r0;
    r5 = r1;
    r7 = ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r7));
    r9 = r2;
    r4 = 0;
    if (cnd_40ed9c) goto L_40ee24;
L_40edc4:
    t3 = (u32)sub_2A8928(r6, r5, r4);
    r8 = fr + 8;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t3 == 0) || ((t3 + 0x20) == 0)) goto L_40ee30;
    t4 = (u32)sub_2A7FA8(r8, r0 + 0x20);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_40edf0:
    t5 = *G<u32>(fr + 8);
    t6 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    t7 = (u32)sub_2FF23C(r9, fr + 0, 8, r3);
    r1 = fr + 0;
    r0 = t7;
    r2 = 8;
    r14 = 0;
    if (t7 == 0) goto L_40ee48;
    cnd_40ee18 = r7 > (r4 + 1);
    r4 = r4 + 1;
    if (cnd_40ee18) goto L_40edc4;
L_40ee24:
    return 0xffffffff;
L_40ee30:
    t8 = (u32)sub_2A8828(r8, 0x54d141);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_40edf0;
L_40ee48:
    return r4;
}

// 0x40f74c: machine-generated draft
// not decompiled yet: sub_292E70, sub_2A741C
GFUNC(0x40f74c, u32, sub_40F74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    if (*G<u8>(r1 + 0x65) == 0) { t2 = (u32)sub_292E70(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u8>(r0 + 0x65);
    t4 = *G<u32>(r1 + 0x60);
    if (t3 == 0) { t5 = (u32)sub_292E70(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t7 = (u32)sub_2A741C(*G<u32>(r0 + 0x60), t4, r2, r3);
    return ((t7 != 0) ? 1 : t7);
}

// 0x415220: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880, sub_321408
GFUNC(0x415220, u32, sub_415220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(0x5b1e78);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            t7 = (u32)sub_313D0C(0, r1);
            t8 = (u32)sub_31C880(0x60af14, t7);
            *G<float>(0x60af44) = 1.0f;
            *G<float>(0x60af48) = 1.0f;
            *G<float>(0x60af4c) = 1.0f;
            *G<u32>(0x60af50) = 0x7e1;
            r4 = 0x60af14;
            r5 = 0x7e1;
            r0 = 0x5b1e78;
            r1 = 0;
            r14 = 0;
            f0 = 1.0f;
            r2 = 0;
        }
    }
    return 0x60af14;
}

// 0x41c448: machine-generated draft
// not decompiled yet: sub_276D04, sub_41C308
GFUNC(0x41c448, u32, sub_41C448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<u32>(fr + 4) = fr + 0x20;
    *G<u32>(fr + 8) = fr + 0x24;
    t1 = (u32)sub_41C308(r0, fr + 0x10, fr + 0x14, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    t5 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t5;
    t6 = *G<u32>(fr + 0x10);
    t8 = (u32)sub_276D04(r1, 0x41c4a0, t6, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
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

// 0x463f78: machine-generated draft
// not decompiled yet: sub_31E940, sub_31F1A0, sub_3200BC, sub_321404
GFUNC(0x463f78, u32, sub_463F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(0x603d7c) = 0;
    *G<u32>(0x603d80) = 0;
    *G<u32>(0x603d84) = 0;
    *G<u32>(0x603d88) = 0;
    *G<u8>(0x603d8c) = 0;
    *G<u32>(0x603d90) = 0;
    *G<u8>(0x603d94) = 0;
    *G<u32>(0x5ab6c0) = 0;
    *G<u32>(0x603d9c) = 0x4cfe5c;
    *G<u32>(0x603da0) = 0;
    *G<u32>(0x603da4) = 0;
    *G<u32>(0x603da8) = 0;
    *G<u32>(0x603dac) = 0;
    t1 = (u32)sub_3200BC(0x603dac, 0, 0, r3);
    *G<u32>(0x603db8) = 0;
    *G<u32>(0x603dbc) = 0;
    t2 = (u32)sub_31E940(0x603db8, 0, 0, r3);
    *G<u32>(0x603dc0) = 0;
    *G<u32>(0x603dc4) = 0;
    *G<u32>(0x603dc8) = 0;
    *G<u32>(0x603dcc) = 0;
    *G<u8>(0x603ddd) = 0;
    *G<u8>(0x603dde) = 0;
    *G<u32>(0x603d9c) = 0x4cfe78;
    *G<u32>(0x603de0) = 0;
    *G<u32>(0x603de4) = 0;
    t3 = (u32)sub_31F1A0(0x5ab6c4, 0x33238c, 4, 2);
    return sub_321404(0);
}

// 0x466a64: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x466a64, u32, sub_466A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t3{}, t9{};
    *G<u32>(0x54d230) = 0xffffffff;
    *G<u32>(0x54d234) = 0xffffffff;
    *G<u32>(0x54d238) = 0;
    *G<u32>(0x54d23c) = 0;
    t1 = *G<u32>(0x5b1e5c);
    r2 = 0;
    r0 = t1;
    r1 = 0;
    f16 = 0.0f;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e5c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae34) = f16;
            *G<float>(0x60ae38) = f16;
            *G<float>(0x60ae3c) = f16;
            r0 = 0x5b1e5c;
        }
    }
    t4 = *G<u32>(0x60ae34);
    t5 = *G<u32>(0x60ae38);
    t6 = *G<u32>(0x60ae3c);
    *G<u32>(0x5fd7b0) = t4;
    *G<u32>(0x5fd7b4) = t5;
    *G<u32>(0x5fd7b8) = t6;
    t7 = *G<u32>(0x5b1e68);
    r3 = t6;
    r0 = t7;
    r1 = t4;
    r2 = t5;
    r4 = 0x5fd7bc;
    if ((t7 & 1) == 0) {
        t8 = (u32)sub_321408(0x5b1e68, r1, r2, r3);
        t9 = xr.s0;
        r0 = t8;
        r14 = 0;
        f0 = t9;
        if (t8 != 0) {
            *G<float>(0x60ae68) = 1.0f;
            *G<float>(0x60ae6c) = f16;
            *G<float>(0x60ae70) = f16;
            *G<float>(0x60ae74) = f16;
            *G<float>(0x60ae78) = 1.0f;
            *G<float>(0x60ae7c) = f16;
            *G<float>(0x60ae80) = f16;
            *G<float>(0x60ae84) = f16;
            *G<float>(0x60ae88) = 1.0f;
            r0 = 0x5b1e68;
            f0 = 1.0f;
        }
    }
    *G<float>(r4) = *G<float>(0x60ae68);
    *G<float>(r4 + 4) = *G<float>(0x60ae6c);
    *G<float>(r4 + 8) = *G<float>(0x60ae70);
    *G<float>(r4 + 0xc) = *G<float>(0x60ae74);
    *G<float>(r4 + 0x10) = *G<float>(0x60ae78);
    *G<float>(r4 + 0x14) = *G<float>(0x60ae7c);
    *G<float>(r4 + 0x18) = *G<float>(0x60ae80);
    *G<float>(r4 + 0x1c) = *G<float>(0x60ae84);
    *G<float>(r4 + 0x20) = *G<float>(0x60ae88);
    *G<u32>(0x54d228) = 0;
    *G<u32>(0x54d22c) = 0;
    return 0;
}

// 0x477f4c: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x477f4c, u32, sub_477F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t3 = *G<u32>(r0 + 0xe0);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}
