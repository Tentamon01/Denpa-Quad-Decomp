// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x12d72c: machine-generated draft
GFUNC(0x12d72c, u32, sub_12D72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    if (t1 < t2) { *G<u32>(r1) = ((t1 < t2) ? (t1 + 1) : t2); }
    if (t1 < t2) { *G<u8>(t1) = r0; }
    return r0;
}
