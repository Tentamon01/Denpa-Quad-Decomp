// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x100024: machine-generated draft
GFUNC(0x100024, u32, sub_100024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_100030{};
    r0 = 0x2fd8c4;
    r1 = 0x3483a8;
    r2 = 0;
L_100030:
    if (r0 < r1) { *G<u32>(r0) = r2; }
    cnd_100030 = r0 < r1;
    r0 = ((r0 < r1) ? (r0 + 4) : r0);
    if (cnd_100030) goto L_100030;
    return r0;
}
