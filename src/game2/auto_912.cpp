// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1a15a0: machine-generated draft
// not decompiled yet: sub_1A14E0, sub_2F9658

// 0x3bdb38: machine-generated draft
// not decompiled yet: sub_27E470
GFUNC(0x3bdb38, u32, sub_3BDB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    r4 = r0;
    r6 = r1;
    r1 = t1;
    r0 = r2;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r4 + 0xcc;
        *G<u32>(fr + 4) = 0x5ff050;
        t2 = (u32)sub_27E470(r0, 0);
        *G<u32>(fr + 8) = t2;
        *G<u8>(fr + 0xc) = *G<u8>(r0 + 0x24);
        t4 = *G<u32>(r4 + 0x84);
        t6 = fcallx(t4, r6, fr + 0, *G<u32>(r4 + 0x88), t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t7 = *G<u8>(fr + 0xc);
        *G<u8>(r0 + 0x24) = t7;
        r1 = 0;
        r5 = r0 + 0x1c;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 0x84;
        r2 = 0;
        r0 = t7;
    }
    return r0;
}

// 0x480a58: machine-generated draft
// not decompiled yet: sub_480764, sub_480D38, sub_480DAC, sub_480DC4
