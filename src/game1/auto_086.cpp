// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1d7114: machine-generated draft
// not decompiled yet: sub_190F80, sub_191130, sub_191150, sub_1918DC
GFUNC(0x1d7114, u32, sub_1D7114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t6{}, t7{};
    float t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1d7114{}, cnd_1d71c4{}, cnd_1d7260{}, cnd_1d7288{};
    const Frame fr(124, 36);   // 88 bytes of locals, 9 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 96) = a6;
    *G<u32>(fr + 100) = a7;
    *G<u32>(fr + 104) = a8;
    *G<u32>(fr + 108) = a9;
    *G<u32>(fr + 112) = a10;
    *G<u32>(fr + 116) = a11;
    *G<u32>(fr + 120) = a12;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<float>(fr + 0x58);
    t3 = *G<float>(fr + 0x5c);
    t4 = *G<float>(fr + 0x64);
    t5 = *G<float>(fr + 0x68);
    t6 = *G<u32>(fr + 0x6c);
    t7 = *G<u32>(fr + 0x70);
    t8 = *G<float>(fr + 0x74);
    t9 = *G<float>(fr + 0x78);
    t10 = (u32)sub_1918DC(r0 + 0x14);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t12 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 8)));
    t14 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 0x88)));
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = 0;
    cnd_1d7114 = (s32)r3 <= (s32)0;
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r6 = r3;
    f22 = f0;
    r9 = t1;
    f16 = t2;
    f17 = t3;
    f18 = t4;
    f19 = t5;
    r10 = t6;
    r11 = t7;
    f20 = t8;
    f21 = t9;
    r14 = 0;
    r8 = 0;
    r0 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1d7114)) {
        t15 = (u32)HAND(Game_Alloc(r6 << 2));
        *G<u32>(r4 + 8) = t15;
        t17 = (u32)HAND(Game_Alloc(*G<u32>(r4 + 0xc) << 2));
        *G<u32>(r4 + 0x88) = t17;
        t18 = *G<u32>(r4 + 0xc);
        r0 = 0;
        r1 = t18;
        r2 = 1;
        r3 = 0;
        r14 = 0;
        if ((s32)t18 > (s32)0) {
        L_1d71c4:
            t19 = *G<u32>(r4 + 8);
            t20 = *G<u32>(r5 + (r0 << 2));
            *G<u32>(t19 + (r0 << 2)) = t20;
            *G<u32>(t20 + 0x4d8) = r2;
            *G<u32>(*G<u32>(r4 + 0x88) + (r0 << 2)) = r0;
            t22 = *G<u32>(r4 + 0xc);
            cnd_1d71c4 = (s32)t22 > (s32)(r0 + 1);
            r3 = t19;
            r1 = t22;
            r0 = r0 + 1;
            if (cnd_1d71c4) goto L_1d71c4;
        }
    }
    *G<float>(r4 + 0x10) = f16;
    *G<float>(r4 + 0x7c) = f17;
    r2 = r7 - r6;
    if ((s32)(r7 - r6) > (s32)0) {
        *G<u32>(fr + 4) = 0x197e04;
        *G<float>(fr + 0) = f18;
        *G<float>(fr + 8) = f19;
        *G<float>(fr + 0xc) = f20;
        *G<float>(fr + 0x10) = f21;
        t24 = (u32)sub_190F80(r4 + 0x14, r9, r2, *G<u32>(r4 + 0xc), f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x40) = r4;
        t25 = (u32)sub_191150(r4 + 0x14, r10);
        t26 = (u32)sub_191130(r4 + 0x14, r11);
        r0 = t26;
        r1 = r11;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r4 + 0x7c);
    r0 = t27;
    if (t27 != 0) {
        t28 = *G<u32>(r4 + 0xc);
        r0 = (((s32)t28 <= (s32)0) ? 0 : t28);
        if ((s32)t28 > (s32)0) {
            cnd_1d7260 = (r0 & 1) != 1;
            r0 = r0 & 1;
            if (!(cnd_1d7260)) {
                t29 = *G<u32>(r4 + 0x88);
                t30 = *G<u32>(r4 + 0x80);
                *G<u32>(t29) = t30;
                r2 = t29;
                r1 = t30;
            }
        }
        t31 = *G<u32>(r4 + 0xc);
        r1 = (((s32)t31 > (s32)r0) ? 4 : t31);
        if ((s32)t31 > (s32)r0) {
        L_1d7288:
            t32 = *G<u32>(r4 + 0x80);
            *G<u32>(*G<u32>(r4 + 0x88) + (r0 << 2)) = t32 + r0;
            t34 = *G<u32>(r4 + 0x80);
            t35 = *G<u32>(r4 + 0x88);
            *G<u32>(t35 + (r1 + (r0 << 2))) = t34 + (r0 + 1);
            t36 = *G<u32>(r4 + 0xc);
            cnd_1d7288 = (s32)t36 > (s32)(r0 + 2);
            r2 = t36;
            r5 = t35;
            r3 = r0 + 1;
            r12 = r1 + (r0 << 2);
            r0 = r0 + 2;
            if (cnd_1d7288) goto L_1d7288;
        }
        t37 = *G<u32>(r4 + 0xc);
        t38 = *G<u32>(r4 + 8);
        t39 = *G<u32>(r4 + 0x7c);
        t40 = *G<u32>(r4 + 0x88);
        return fcall(t39, t37, t38, t40, *G<u32>(r4 + 0x8c));
    }
    return r0;
}
