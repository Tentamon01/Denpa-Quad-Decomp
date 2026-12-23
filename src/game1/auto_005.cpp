// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1c6a28: machine-generated draft
GFUNC(0x1c6a28, u32, sub_1C6A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0) = (f4 * 2.0f) * (1.0f / (f1 - f0));
    *G<float>(r0 + 8) = (f1 + f0) * (1.0f / (f1 - f0));
    *G<float>(r0 + 0x14) = (f4 * 2.0f) * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x18) = (f3 + f2) * (1.0f / (f3 - f2));
    *G<float>(r0 + 0x28) = f5 * (1.0f / (f5 - f4));
    *G<float>(r0 + 0x2c) = (f5 * f4) * (1.0f / (f5 - f4));
    return r0;
}
