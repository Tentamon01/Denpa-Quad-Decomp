// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x109164: machine-generated draft
// not decompiled yet: sub_1090FC
GFUNC(0x109164, u32, sub_109164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1090FC(r0, r1, r2, r3);
}

// 0x1091c0: machine-generated draft
GFUNC(0x1091c0, u32, sub_1091C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r7{};
    u32 t3{};
    t3 = vcall(r7, 11, *G<u32>(*G<u32>(r7) + 0x2c), r2, r3);
    return r4;
}

// 0x14cca0: machine-generated draft
// not decompiled yet: sub_1F3D08, sub_20CF08
GFUNC(0x14cca0, u32, sub_14CCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t3{}, t4{}, t45{}, t46{}, t47{}, t48{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t44{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_14cca0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0xffffffff;
    cnd_14cca0 = (r0 == 0) || (r1 == 0);
    r5 = r0;
    r4 = r1;
    r0 = 0xffffffff;
    if (!(cnd_14cca0)) {
        t1 = (u32)sub_1F3D08(r5, fr + 0, 4);
        r2 = 0;
        r1 = 0;
        r0 = t1;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t2 = (u32)sub_1F3D08(r5 + 4, fr + 0, 4);
            r2 = 0;
            r1 = 0;
            r0 = t2;
            r3 = 0;
            r14 = 0;
            if (t2 != 0) {
                t3 = (u32)sub_1F3D08(r4, fr + 0, 4);
                r2 = 0;
                r1 = 0;
                r0 = t3;
                r3 = 0;
                r14 = 0;
                if (t3 != 0) {
                    t4 = (u32)sub_1F3D08(r4 + 4, fr + 0, 4);
                    r2 = 0;
                    r1 = 0;
                    r0 = t4;
                    r3 = 0;
                    r14 = 0;
                    if (t4 != 0) {
                        t5 = *G<float>(0x34359c);
                        t6 = *G<float>(0x3435a0);
                        t7 = *G<float>(0x3435bc);
                        t9 = subf_1F3CE8(0, 0, 0, 0, t5, t6, 0, 0, t7, *G<float>(0x3435c0));
                        t10 = *G<float>(r5);
                        t11 = *G<float>(r5 + 4);
                        t12 = *G<float>(0x3435ac);
                        t14 = subf_1F3CE8(0, 0, 0, 0, t12, *G<float>(0x3435b0), 0, 0, t10, t11);
                        t15 = *G<float>(0x34359c);
                        t16 = *G<float>(0x3435a0);
                        t17 = *G<float>(0x3435ac);
                        t19 = subf_1F3CE8(0, 0, 0, 0, t15, t16, 0, 0, t17, *G<float>(0x3435b0));
                        t20 = *G<float>(r5);
                        t21 = *G<float>(r5 + 4);
                        t22 = *G<float>(0x3435bc);
                        t24 = subf_1F3CE8(0, 0, 0, 0, t22, *G<float>(0x3435c0), 0, 0, t20, t21);
                        t25 = *G<float>(0x3435bc);
                        t26 = *G<float>(0x3435c0);
                        t27 = *G<float>(0x34359c);
                        t29 = subf_1F3CE8(0, 0, 0, 0, t27, *G<float>(0x3435a0), 0, 0, t25, t26);
                        t30 = *G<float>(r4);
                        t31 = *G<float>(r4 + 4);
                        t32 = *G<float>(0x3435ac);
                        t34 = subf_1F3CE8(0, 0, 0, 0, t32, *G<float>(0x3435b0), 0, 0, t30, t31);
                        t35 = *G<float>(0x34359c);
                        t36 = *G<float>(0x3435a0);
                        t37 = *G<float>(0x3435ac);
                        t39 = subf_1F3CE8(0, 0, 0, 0, t35, t36, 0, 0, t37, *G<float>(0x3435b0));
                        t40 = *G<float>(r4);
                        t41 = *G<float>(r4 + 4);
                        t42 = *G<float>(0x3435bc);
                        t44 = subf_1F3CE8(0, 0, 0, 0, t42, *G<float>(0x3435c0), 0, 0, t40, t41);
                        t45 = *G<u8>(0x2efadb);
                        r6 = 0x3435bc;
                        r0 = t45;
                        f0 = fabsf((t39 - t44));
                        f1 = fabsf((t29 - t34));
                        f3 = t41;
                        r14 = 0;
                        f16 = fabsf((t9 - t14)) + fabsf((t19 - t24));
                        f17 = fabsf((t29 - t34)) + fabsf((t39 - t44));
                        f18 = t39;
                        if (t45 == 0) {
                            t46 = *G<u8>(0x2efada);
                            r4 = 0x2efada;
                            r0 = t46;
                            if (t46 != 0) {
                                t47 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
                                t48 = xr.r1;
                                *G<u8>(r4) = 0;
                                r0 = 0;
                                r1 = t48;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                        r0 = (!(f16 < f17) ? 1 : r0);
                        if (!(f16 < f17)) goto L_14ce28;
                    }
                }
            }
        }
    }
    r0 = 0xffffffff;
L_14ce28:
    return r0;
}

// 0x1822ec: machine-generated draft
// not decompiled yet: sub_1F256C
GFUNC(0x1822ec, u32, sub_1822EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_1822ec{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(t1 + 0x50);
    cnd_1822ec = t2 <= r0;
    r5 = r2;
    r12 = r1;
    r6 = r3;
    r0 = ((t2 <= r0) ? 0 : r0);
    r2 = t1;
    r1 = t2;
    if (!(cnd_1822ec)) {
        *G<u16>((r2 + (r0 << 6)) + 0x6a) = r0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t4 = (u32)sub_1F256C(r12, (r2 + (r0 << 6)) + 0x6c, *G<u32>((r2 + (r0 << 6)) + 0x78) & 0xff, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u8>(r6) = 0;
        *G<u8>(r5) = *G<u32>((r2 + (r0 << 6)) + 0x90);
        r4 = r2 + (r0 << 6);
        r7 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = 1;
        r2 = 0;
    }
    return r0;
}

// 0x197dec: machine-generated draft
GFUNC(0x197dec, u32, sub_197DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1c7078: machine-generated draft
GFUNC(0x1c7078, u32, sub_1C7078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    return *G<u32>(r4 + 4);
}

// 0x1c70a0: machine-generated draft
GFUNC(0x1c70a0, u32, sub_1C70A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    return *G<u32>(r4 + 4);
}

// 0x208b5c: machine-generated draft
GFUNC(0x208b5c, u32, sub_208B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2efdbc);
}

// 0x219c94: machine-generated draft
GFUNC(0x219c94, u32, sub_219C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}
