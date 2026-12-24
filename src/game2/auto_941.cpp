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
GFUNC(0x300030, u32, sub_300030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30005c{}, cnd_300080{}, cnd_300690{}, cnd_3006a4{};
    if (r0 != 1) {
        t1 = *G<u32>(r8 + 0x10);
        if ((s32)t1 > (s32)(r4 + 1)) return sub_300024(t1, r1, r2, r3);
        r0 = t1;
        r4 = r4 + 1;
    }
    t2 = *G<u32>(r8 + 0x10);
    r0 = t2;
    r1 = t2 - 1;
    if ((s32)r4 <= (s32)(t2 - 1)) {
        cnd_30005c = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (!(cnd_30005c)) {
        L_300068:
            t3 = (u32)sub_305D4C(r5, r4);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = *G<u32>(r8 + 0x10);
                cnd_300080 = (s32)t4 > (s32)(r4 + 1);
                r0 = t4;
                r4 = r4 + 1;
                if (cnd_300080) goto L_300068;
                goto L_300540;
            }
        }
    L_300540:
        *G<u32>(r6 + 4) = r4;
        *G<u32>(r6) = r5;
        goto L_300690;
    L_300690:
        t5 = *G<u32>(r6);
        if ((s32)t5 >= (s32)0) { t6 = *G<u32>(r8 + 0xc); }
        cnd_300690 = (((s32)t5 >= (s32)0) ? ((s32)(((s32)t5 >= (s32)0) ? t6 : r1) <= (s32)t5) : ((s32)t5 <= (s32)0));
        r0 = t5;
        r1 = (((s32)t5 >= (s32)0) ? t6 : r1);
        if (!(cnd_300690)) {
            t7 = *G<u32>(r6 + 4);
            if ((s32)t7 >= (s32)0) { t8 = *G<u32>(r8 + 0x10); }
            t9 = ((((s32)t7 >= (s32)0) ? ((s32)(((s32)t7 >= (s32)0) ? t8 : r1) > (s32)t7) : ((s32)t7 > (s32)0)) ? 1 : t7);
            cnd_3006a4 = (((s32)t7 >= (s32)0) ? ((s32)(((s32)t7 >= (s32)0) ? t8 : r1) > (s32)t7) : ((s32)t7 > (s32)0));
            r0 = t9;
            r1 = (((s32)t7 >= (s32)0) ? t8 : r1);
            if (cnd_3006a4) goto L_3006c0;
        }
    }
    r0 = 0;
L_3006c0:
    return r0;
}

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
