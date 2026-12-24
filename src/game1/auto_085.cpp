// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x269654: machine-generated draft
// not decompiled yet: sub_1BC7E0
GFUNC(0x269654, u32, sub_269654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
    L_269668:
        t2 = (u32)sub_1BC7E0(r4);
        t3 = *G<u32>(r4 + 0x138);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        r4 = t3;
        if (t3 != 0) goto L_269668;
    }
    *G<u32>(r5 + 0xc4) = 0;
    return 0;
}
