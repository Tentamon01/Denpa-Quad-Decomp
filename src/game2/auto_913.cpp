// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1a16c0: machine-generated draft
// not decompiled yet: sub_1A14E0
GFUNC(0x1a16c0, u32, sub_1A16C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{};
    u32 t1{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    t1 = *G<u32>(fr + 0x14);
    if (t1 != (r4 + 0x10)) return sub_1A14E0(0, 0, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    r0 = t1;
    r4 = r4 + 0x10;
    return r0;
}

// 0x1e881c: machine-generated draft
// not decompiled yet: sub_199A5C, sub_2AE210, sub_2C6E3C, sub_2FE564, sub_304050, sub_30985C, sub_320DD4
GFUNC(0x1e881c, u32, sub_1E881C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(8, 8);   // 0 bytes of locals, 2 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
L_1e881c:
    t1 = *G<u8>(r4 + 0x368);
    r0 = t1;
    switch (t1) {
        case 0: goto L_1e8840;
        case 1: goto L_1e8888;
        case 2: goto L_1e88f4;
        case 3: goto L_1e88b8;
        case 4: goto L_1e8964;
    }
    goto L_1e8870;
L_1e8840:
    t2 = *G<u32>(r4 + 0x14);
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t3 | 1;
        r0 = t3 | 1;
    }
    t5 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t5;
    if ((t5 + 1) != 0) goto L_1e887c;
    t7 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e8870:
    t8 = *G<u8>(r4 + 0x368);
    r0 = t8;
    if (t8 != 5) goto L_1e881c;
L_1e887c:
    return 0;
L_1e8888:
    t9 = (u32)sub_199A5C(r5 + 1, 0, 0, 0, 0.0f, f1);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        *G<u8>(r5) = 3;
        return 1;
    }
L_1e88b0:
    *G<u8>(r4 + 0x368) = r7;
    goto L_1e881c;
L_1e88b8:
    t10 = *G<u32>(r4 + 0x36c);
    t12 = (u32)sub_2C6E3C(t10 & 0xff, *G<u32>(r4 + 0x370), r5 + 1, 0, 0.0f, f1);
    r0 = t12;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1e88b0;
    *G<u8>(r5) = 1;
    t13 = *G<u32>(r4 + 0x370);
    *G<u16>(r5 + 2) = t13;
    r0 = t13;
L_1e88e8:
    return 1;
L_1e88f4:
    t15 = (u32)sub_2FE564(*G<u32>(r8), 0x29);
    t16 = *G<u32>(t15 + 0x418);
    *G<u32>(fr) = r7;
    *G<u32>(fr + 4) = r7;
    t18 = (u32)sub_30985C(*G<u32>(r8), 0x14, t16, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t19 = (u32)sub_2AE210(t18, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t18;
    if (t19 != 0) {
        *G<u8>(r5) = 2;
        return 1;
    }
    t21 = (u32)sub_304050(*G<u32>(r8), r6, 1, 0, f0, f1);
    *G<u8>(r4 + 0x368) = r7;
    r0 = t21;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e881c;
L_1e8964:
    *G<u8>(r5) = 4;
    r0 = 4;
    goto L_1e88e8;
}
