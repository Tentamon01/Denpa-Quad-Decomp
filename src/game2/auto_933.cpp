// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x32f6e4: machine-generated draft
GFUNC(0x32f6e4, u32, sub_32F6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xe0c046f8;
}

// 0x352a00: machine-generated draft
GFUNC(0x352a00, u32, sub_352A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x3ff330: machine-generated draft
GFUNC(0x3ff330, u32, sub_3FF330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x8c);
    t3 = *G<u16>(t1 + 4);
    r2 = t1;
    r0 = t3 & 1;
    r1 = t2;
    if (t2 != 0) {
        if (r0 != 0) {
            t5 = *G<u16>(*G<u32>(r1 + 0x10) + 4);
            r0 = (((t5 & 1) != 0) ? 1 : t5);
            if ((t5 & 1) != 0) goto L_3ff368;
        }
        r0 = 0;
    }
L_3ff368:
    return r0;
}

// 0x41dea8: machine-generated draft
GFUNC(0x41dea8, u32, sub_41DEA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_41def4{};
    t1 = *G<u32>(r0 + 0x20c);
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x210); }
    r0 = ((t1 == r1) ? t2 : (r0 - 0xc));
    r2 = ((t1 != r1) ? 1 : t1);
    if (t1 == r1) goto L_41ded8;
L_41dec0:
    t3 = *G<u32>((r0 + (r2 << 3)) + 0x218);
    r3 = r0 + (r2 << 3);
    r12 = t3;
    if (t3 != r1) goto L_41dedc;
    r0 = *G<u32>((r0 + (r2 << 3)) + 0x21c);
L_41ded8:
    return r0;
L_41dedc:
    t5 = *G<u32>(r3 + 0x220);
    r3 = t5;
    if (t5 == r1) {
        return *G<u32>((r0 + (r2 << 3)) + 0x224);
    }
    cnd_41def4 = (s32)(r2 + 2) < (s32)9;
    r2 = r2 + 2;
    if (cnd_41def4) goto L_41dec0;
    return 0;
}

// 0x44004c: machine-generated draft
GFUNC(0x44004c, u32, sub_44004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
