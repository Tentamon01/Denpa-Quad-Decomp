// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x16e110: machine-generated draft
GFUNC(0x16e110, u32, sub_16E110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xac) = r1;
    return r0;
}

// 0x300030: machine-generated draft
// not decompiled yet: sub_300024, sub_305D4C

// 0x33bd88: machine-generated draft
GFUNC(0x33bd88, u32, sub_33BD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = r1;
    if (r1 != 0) {
        return vcall(r0, 23, 0, r2, r3);
    }
    return r0;
}

// 0x3f8060: machine-generated draft
GFUNC(0x3f8060, u32, sub_3F8060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}
