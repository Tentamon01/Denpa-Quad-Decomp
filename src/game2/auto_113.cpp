// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x417c28: machine-generated draft
GFUNC(0x417c28, u32, sub_417C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_417c3c{};
    t1 = *G<u16>(r0);
    t2 = ((t1 != 0) ? (((t1 != 0) ? (t1 - 0x2000) : t1) - 0x20c) : ((t1 != 0) ? (t1 - 0x2000) : t1));
    r1 = t2;
    if (!((t1 == 0) || (((t1 != 0) ? (t1 - 0x2000) : t1) == 0x20c))) {
        if (r1 == 1) { t3 = *G<u32>(r0 + 4); }
        cnd_417c3c = r1 == 1;
        r0 = ((r1 == 1) ? (r0 + ((r1 == 1) ? t3 : r1)) : r0);
        r1 = ((r1 == 1) ? t3 : r1);
        if (cnd_417c3c) goto L_417c50;
    }
    r0 = 0;
L_417c50:
    return r0;
}

// 0x417c54: machine-generated draft
GFUNC(0x417c54, u32, sub_417C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_417c60{};
    t1 = *G<u16>(r0);
    r0 = t1;
    if (t1 != 0) {
        cnd_417c60 = ((r0 - 0x2000) == 0x20c) || ((r0 - 0x220c) == 1);
        r0 = r0 - 0x220c;
        if (cnd_417c60) goto L_417c74;
    }
    r0 = 2;
L_417c74:
    return r0;
}

// 0x417c78: machine-generated draft
GFUNC(0x417c78, u32, sub_417C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_417c84{};
    t1 = *G<u16>(r0);
    r1 = t1;
    if (t1 != 0) {
        if ((r1 - 0x2000) == 0x20c) { t2 = *G<u32>(r0 + 4); }
        t3 = (((r1 - 0x2000) == 0x20c) ? (r0 + (((r1 - 0x2000) == 0x20c) ? t2 : (r1 - 0x220c))) : r0);
        cnd_417c84 = (r1 - 0x2000) == 0x20c;
        r1 = (((r1 - 0x2000) == 0x20c) ? t2 : (r1 - 0x220c));
        r0 = t3;
        if (cnd_417c84) goto L_417c9c;
    }
    r0 = 0;
L_417c9c:
    return r0;
}

// 0x417ca0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417ca0, u32, sub_417CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : t1) & 0xff) : ((t1 != 0) ? t2 : t1));
    return t3;
}

// 0x417cc4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417cc4, u32, sub_417CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 1);
    r2 = 1;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x417cf0: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417cf0, u32, sub_417CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 0x11);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : t1) & 1) : ((t1 != 0) ? t2 : t1));
    return t3;
}

// 0x417d14: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417d14, u32, sub_417D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 2);
    r2 = 2;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x417d40: machine-generated draft
GFUNC(0x417d40, u32, sub_417D40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x417d4c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x417d4c, u32, sub_417D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 0x14, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x417d74: machine-generated draft
GFUNC(0x417d74, u32, sub_417D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x417d80: machine-generated draft
GFUNC(0x417d80, u32, sub_417D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x417d8c: machine-generated draft
GFUNC(0x417d8c, u32, sub_417D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_417dc4{}, cnd_417de4{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x5000;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_417ddc;
L_417db0:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_417de4;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_417dc4 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_417dc4) goto L_417ddc;
L_417ddc:
    return r0;
L_417de4:
    cnd_417de4 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_417de4) goto L_417db0;
    return r0;
}

// 0x417df8: machine-generated draft
GFUNC(0x417df8, u32, sub_417DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_417e4c{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x5001;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_417e40;
L_417e18:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_417e4c;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_417e40:
    return r5;
L_417e4c:
    cnd_417e4c = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_417e4c) goto L_417e18;
    goto L_417e40;
}

// 0x417e60: machine-generated draft
// not decompiled yet: sub_31888C, sub_3218EC
GFUNC(0x417e60, u32, sub_417E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_417ec8{};
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_3218EC(r1, 0, r2);
    t3 = *G<u32>(t1);
    r0 = t3;
    r6 = t1;
    r7 = r2;
    r8 = r1;
    r3 = 0;
    r14 = 0;
    r9 = t2;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    if ((s32)t3 > (s32)0) {
    L_417e94:
        r5 = ((r0 <= r4) ? 0 : r5);
        if (r0 > r4) {
            t4 = *G<u32>((r6 + (r4 << 3)) + 8);
            r0 = r6 + (r4 << 3);
            r1 = t4;
            r5 = t4 + r6;
        }
        t5 = (u32)sub_31888C(r8, r5 + 0xc, r9);
        t6 = xr.r1;
        r2 = 0;
        r1 = t6;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_417ee0;
        t7 = *G<u32>(r6);
        cnd_417ec8 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_417ec8) goto L_417e94;
    }
    return 0;
L_417ee0:
    *G<u32>(r7) = *G<u32>(r5 + 4);
    return 1;
}

// 0x417ef0: machine-generated draft
GFUNC(0x417ef0, u32, sub_417EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_417ef0{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 121.0f)) > (s32)0x79) ? 0x79 : ftos((((2.0f - f0) * f0) * 121.0f)));
    cnd_417ef0 = (s32)ftos((((2.0f - f0) * f0) * 121.0f)) > (s32)0x79;
    f2 = 2.0f - f0;
    f1 = 121.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 121.0f)));
    if (!(cnd_417ef0)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bf102 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bf102 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x4bf102 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x417f54: machine-generated draft
// not decompiled yet: sub_267FAC, sub_3B40D0
GFUNC(0x417f54, u32, sub_417F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41804c{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u8>(r0 + 0x180);
    r12 = r0;
    r4 = r0 + 0x100;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    r0 = r1;
    r1 = t4;
    if (t4 != 0) {
        if (r2 >= 0x64) {
            r4 = ((r0 == 0) ? r0 : r4);
            if (r0 != 0) {
                t5 = (u32)(s32)*G<s8>(r4 + 0x81);
                *G<u32>(fr + 0) = t5;
                *G<u32>(fr + 4) = 0x3b5ae0;
                *G<u32>(fr + 8) = r12;
                t6 = (u32)sub_3B40D0(r0, r3, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(t6 + 0x54) = 0;
                *G<u32>(t6) = 0x4d0d48;
                *G<u32>(t6 + 0x5c) = 0xffffffff;
                *G<u32>(t6 + 0x58) = 0;
                *G<u32>(t6 + 0x60) = 0xffffffff;
                if ((r5 != 0) && (r6 != 0)) { *G<u32>((((r5 != 0) && (r6 != 0)) ? (t6 + 0x54) : t6)) = r5; }
                if ((r5 != 0) && (r6 != 0)) { *G<u32>((((r5 != 0) && (r6 != 0)) ? (t6 + 0x54) : t6) + 4) = r6; }
                r1 = 0xffffffff;
                r3 = 0x4d0d48;
                r2 = 0;
                r14 = 0;
                r0 = (((r5 != 0) && (r6 != 0)) ? (t6 + 0x54) : t6);
                r4 = t6;
            }
            t7 = *G<u8>(r4 + 0x50);
            r0 = t7;
            if (t7 == 0) goto L_41805c;
            if (r7 != 0) {
                if (r7 == 1) goto L_418028;
                if (r7 == 2) goto L_418040;
                goto L_418058;
            }
            t8 = (u32)sub_267FAC(r4, 0xfffffff0, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_41804c;
        L_418028:
            t9 = (u32)sub_267FAC(r4, 0xfffffff8, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_41804c;
        L_418040:
            t10 = (u32)sub_267FAC(r4, 8, 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_41804c:
            cnd_41804c = r0 != 0;
            r0 = ((r0 != 0) ? r4 : r0);
            if (cnd_41804c) goto L_41805c;
        }
    }
L_418058:
    r0 = 0;
L_41805c:
    return r0;
}

// 0x41806c: machine-generated draft
GFUNC(0x41806c, u32, sub_41806C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x418074: machine-generated draft
GFUNC(0x418074, u32, sub_418074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 2, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x418090: machine-generated draft
GFUNC(0x418090, u32, sub_418090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_418090{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c) ? 0x5c : ftos((((2.0f - f0) * f0) * 92.0f)));
    cnd_418090 = (s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c;
    f2 = 2.0f - f0;
    f1 = 92.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 92.0f)));
    if (!(cnd_418090)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bf5c6 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bf5c6 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x4bf5c6 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x4180f4: machine-generated draft
GFUNC(0x4180f4, u32, sub_4180F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_4180f4{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c) ? 0x5c : ftos((((2.0f - f0) * f0) * 92.0f)));
    cnd_4180f4 = (s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c;
    f2 = 2.0f - f0;
    f1 = 92.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 92.0f)));
    if (!(cnd_4180f4)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x4bf968 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x4bf968 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x4bf968 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x418158: machine-generated draft
// not decompiled yet: sub_30E688, sub_416CF8, sub_416D68, sub_416D74, sub_416E60, sub_416E98, sub_416EC0
GFUNC(0x418158, u32, sub_418158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t2 = (u32)sub_416CF8(*G<u32>(r0 + 4), r2);
    t3 = (u32)sub_416D68(t2);
    t4 = subf_416EE4(t3);
    *G<float>(r1) = t4;
    t5 = (u32)sub_416EC0(t3);
    *G<u8>(r1 + 9) = t5;
    t6 = (u32)sub_416E98(t3);
    *G<u8>(r1 + 0xa) = t6;
    t7 = (u32)sub_416D74(t3, r1 + 0xb, r1 + 0xc, 2);
    t8 = (u32)sub_416E60(t3);
    t9 = (u32)sub_30E688(r1 + 4, t8);
    return 1;
}

// 0x4181c4: machine-generated draft
GFUNC(0x4181c4, u32, sub_4181C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_41820c{};
    t1 = *G<u32>(r0 + 0x218);
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x21c); }
    r2 = ((t1 != r1) ? 1 : t1);
    r0 = ((t1 == r1) ? t2 : r0);
    if (t1 == r1) goto L_4181f0;
L_4181d8:
    t3 = *G<u32>((r0 + (r2 << 3)) + 0x218);
    r3 = r0 + (r2 << 3);
    r12 = t3;
    if (t3 != r1) goto L_4181f4;
    r0 = *G<u32>((r0 + (r2 << 3)) + 0x21c);
L_4181f0:
    return r0;
L_4181f4:
    t5 = *G<u32>(r3 + 0x220);
    r3 = t5;
    if (t5 == r1) {
        return *G<u32>((r0 + (r2 << 3)) + 0x224);
    }
    cnd_41820c = (s32)(r2 + 2) < (s32)9;
    r2 = r2 + 2;
    if (cnd_41820c) goto L_4181d8;
    return 0;
}

// 0x418220: machine-generated draft
// not decompiled yet: sub_417578
GFUNC(0x418220, u32, sub_418220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t3 = (u32)sub_417578(*G<u32>(r0 + 8));
    return *G<u32>(t3);
}

// 0x418244: machine-generated draft
// not decompiled yet: sub_418304
GFUNC(0x418244, u32, sub_418244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_418304(r0 + 4, r1);
    return 1;
}

// 0x418268: machine-generated draft
// not decompiled yet: sub_4175AC
GFUNC(0x418268, u32, sub_418268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t3 = (u32)sub_4175AC(*G<u32>(r0 + 8));
    return *G<u32>(t3);
}

// 0x41828c: machine-generated draft
// not decompiled yet: sub_418334
GFUNC(0x41828c, u32, sub_41828C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r3 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_418334(r0 + 4, r1, r2);
    return 1;
}

// 0x4182b0: machine-generated draft
// not decompiled yet: sub_4183D0
GFUNC(0x4182b0, u32, sub_4182B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r12 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    t2 = (u32)sub_4183D0(r0 + 4, r1, r2, r3);
    return 1;
}

// 0x4182d4: machine-generated draft
GFUNC(0x4182d4, u32, sub_4182D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    r0 = ((t1 != 0x4d545343) ? 0 : t1);
    r2 = 0x4d545343;
    if (t1 == 0x4d545343) {
        t2 = *G<u32>(r1 + 8);
        r1 = t2 - 0x2000000;
        r0 = (((t2 - 0x2000000) <= 0x10000) ? 1 : 0);
    }
    return r0;
}

// 0x418304: machine-generated draft
// not decompiled yet: sub_417594
GFUNC(0x418304, u32, sub_418304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_417594(*G<u32>(r0 + 4));
    t3 = *G<float>(t2);
    t4 = *G<float>(t2 + 4);
    t5 = *G<float>(t2 + 8);
    t6 = *G<float>(t2 + 0xc);
    t7 = *G<float>(t2 + 0x10);
    t8 = *G<float>(t2 + 0x14);
    t9 = *G<float>(t2 + 0x18);
    t10 = *G<float>(t2 + 0x1c);
    *G<float>(r1) = t3;
    *G<float>(r1 + 4) = t4;
    *G<float>(r1 + 8) = t5;
    *G<float>(r1 + 0xc) = t6;
    *G<float>(r1 + 0x10) = t7;
    *G<float>(r1 + 0x14) = t8;
    *G<float>(r1 + 0x18) = t9;
    *G<float>(r1 + 0x1c) = t10;
    t11 = *G<float>(t2 + 0x20);
    t12 = *G<float>(t2 + 0x24);
    t13 = *G<float>(t2 + 0x28);
    t14 = *G<float>(t2 + 0x2c);
    t15 = *G<float>(t2 + 0x30);
    t16 = *G<float>(t2 + 0x34);
    *G<float>(r1 + 0x20) = t11;
    *G<float>(r1 + 0x24) = t12;
    *G<float>(r1 + 0x28) = t13;
    *G<float>(r1 + 0x2c) = t14;
    *G<float>(r1 + 0x30) = t15;
    *G<float>(r1 + 0x34) = t16;
    return 1;
}

// 0x418334: machine-generated draft
// not decompiled yet: sub_417578, sub_4175C8
GFUNC(0x418334, u32, sub_418334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t3{}, t4{};
    bool cnd_418334{}, cnd_4183a4{};
    t2 = (u32)sub_417578(*G<u32>(r0 + 4));
    t3 = *G<u32>(t2);
    cnd_418334 = (s32)t3 <= (s32)r2;
    r4 = r1;
    r0 = (((s32)t3 <= (s32)r2) ? 0 : t2);
    r5 = r2;
    r14 = 0;
    r1 = t3;
    r2 = 0;
    if (!(cnd_418334)) {
        t4 = (u32)sub_4175C8(r0, r5);
        *G<u8>(r4) = *G<u8>(t4);
        *G<u8>(r4 + 1) = *G<u8>(t4 + 1);
        *G<u8>(r4 + 2) = *G<u8>(t4 + 2);
        *G<u8>(r4 + 3) = *G<u8>(t4 + 3);
        t10 = *G<u32>(*G<u32>(t4 + 8) + t4);
        *G<u8>(r4 + 4) = t10 & 0xff;
        t11 = ((t10 & 0xff) <= 2) && ((((t10 & 0xff) > 2) ? 2 : (t10 & 0xff)) <= 0);
        r1 = 0;
        r0 = t4;
        r2 = (((t10 & 0xff) > 2) ? 2 : (t10 & 0xff));
        r3 = 0;
        r14 = 0;
        if (t11 == 0) {
        L_4183a4:
            t13 = *G<u8>(((*G<u32>(r0 + 8) + r0) + r1) + 4);
            *G<u8>((r4 + r1) + 5) = t13;
            cnd_4183a4 = r2 > (r1 + 1);
            r3 = t13;
            r12 = r4 + r1;
            r1 = r1 + 1;
            if (cnd_4183a4) goto L_4183a4;
        }
        r0 = 1;
    }
    return r0;
}

// 0x4183d0: machine-generated draft
// not decompiled yet: sub_31C0CC, sub_3216CC, sub_417560, sub_4175AC, sub_4175FC
GFUNC(0x4183d0, u32, sub_4183D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t7{};
    t2 = (u32)sub_4175AC(*G<u32>(r0 + 4));
    t3 = (u32)sub_4175FC(t2, r3);
    t4 = (u32)sub_417560(t3);
    r6 = r1;
    r0 = t4;
    r5 = r2;
    r4 = t4;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_3216CC(r6, r0, 0x26, r3);
        t7 = (u32)sub_31C0CC(r5, r4 + 0x26);
        r1 = r4 + 0x26;
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x418420: machine-generated draft
GFUNC(0x418420, u32, sub_418420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xc);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        r0 = *G<u32>(*G<u32>(r0 + 4) + (0xc + ((r1 + (r1 << 1)) << 2)));
        r1 = 0xc + ((r1 + (r1 << 1)) << 2);
        r2 = 0xc;
    }
    return r0;
}

// 0x418448: machine-generated draft
// not decompiled yet: sub_27F510
GFUNC(0x418448, u32, sub_418448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0xc);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = (u32)sub_27F510(t2);
        t4 = *G<u32>(t2 + t3);
        r4 = t2;
        r0 = ((t4 == 0x54415743) ? 1 : t4);
        r1 = 0x54415743;
        r2 = 0;
        r14 = 0;
        if (t4 == 0x54415743) goto L_41847c;
    }
    r0 = 0;
L_41847c:
    return r0;
}

// 0x418484: machine-generated draft
// not decompiled yet: sub_27F510
GFUNC(0x418484, u32, sub_418484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_27F510(*G<u32>(r4));
        r0 = (*G<u32>((*G<u32>(r4 + 4) + ((r5 + (r5 << 1)) << 2)) + 8) + t3) + 8;
        r1 = t3;
        r2 = r5 + (r5 << 1);
        r14 = 0;
    }
    return r0;
}

// 0x4184c4: machine-generated draft
// not decompiled yet: sub_417A00
GFUNC(0x4184c4, u32, sub_4184C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_417A00(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x4184e0: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70
GFUNC(0x4184e0, u32, sub_4184E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t3{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t3 != 0) {
        return sub_267F40(r0);
    }
    return r0;
}

// 0x418508: machine-generated draft
// not decompiled yet: sub_417758
GFUNC(0x418508, u32, sub_418508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = (u32)sub_417758(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        r0 = 1;
    }
    return r0;
}

// 0x418538: machine-generated draft
// not decompiled yet: sub_417794, sub_417C28, sub_417C54, sub_417C78
GFUNC(0x418538, u32, sub_418538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_418570{};
    t3 = (u32)sub_417794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r3 = 0;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_417C54(r0);
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            if (r0 == 1) goto L_4185a4;
            cnd_418570 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_418570) goto L_4185b4;
            goto L_4185b0;
        }
        t5 = (u32)sub_417C78(r5);
        t6 = *G<u32>(t5 + 8);
        *G<u32>(r4) = t6;
        t7 = *G<u32>(t5 + 4);
        *G<u32>(r4 + 4) = (((t7 + 1) != 0) ? (t7 + 8) : t7);
        r0 = (((t7 + 1) != 0) ? (t7 + 8) : t7);
        r1 = t6;
        r14 = 0;
        goto L_4185b0;
    L_4185a4:
        t8 = (u32)sub_417C28(r5);
        *G<u32>(r4 + 8) = t8;
        r0 = t8;
        r1 = 0;
        r14 = 0;
    L_4185b0:
        r0 = 1;
    }
L_4185b4:
    return r0;
}

// 0x418544: machine-generated draft
// not decompiled yet: sub_417794, sub_417C28, sub_417C54, sub_417C78
GFUNC(0x418544, u32, sub_418544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_418570{};
    t2 = (u32)sub_417794(*G<u32>(r0 + 0x3c), r1);
    r4 = r2;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r5 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_417C54(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            if (r0 == 1) goto L_4185a4;
            cnd_418570 = r0 == 2;
            r0 = ((r0 == 2) ? 0 : r0);
            if (cnd_418570) goto L_4185b4;
            goto L_4185b0;
        }
        t4 = (u32)sub_417C78(r5);
        t5 = *G<u32>(t4 + 8);
        *G<u32>(r4) = t5;
        t6 = *G<u32>(t4 + 4);
        *G<u32>(r4 + 4) = (((t6 + 1) != 0) ? (t6 + 8) : t6);
        r0 = (((t6 + 1) != 0) ? (t6 + 8) : t6);
        r1 = t5;
        r14 = 0;
        goto L_4185b0;
    L_4185a4:
        t7 = (u32)sub_417C28(r5);
        *G<u32>(r4 + 8) = t7;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    L_4185b0:
        r0 = 1;
    }
L_4185b4:
    return r0;
}

// 0x4185b8: machine-generated draft
// not decompiled yet: sub_4177FC
GFUNC(0x4185b8, u32, sub_4185B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_4177FC(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
}

// 0x4185c8: machine-generated draft
// not decompiled yet: sub_417794, sub_4177C0, sub_417C28, sub_417C54, sub_417C78
GFUNC(0x4185c8, u32, sub_4185C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_4177C0(*G<u32>(t1 + 0x3c), r1);
    r0 = t3;
    r6 = t1;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r0);
        *G<u32>(r4) = t4;
        t6 = (u32)sub_417794(*G<u32>(r6 + 0x3c), t4);
        r0 = t6;
        r5 = 0xffffffff;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t6;
        if (t6 == 0) goto L_418654;
        t7 = (u32)sub_417C54(r0);
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
            if (r0 == 1) goto L_418640;
            if (r0 == 2) goto L_418654;
            goto L_418648;
        }
        t8 = (u32)sub_417C78(r6);
        t9 = *G<u32>(t8 + 8);
        r0 = t8;
        r1 = 0;
        r14 = 0;
        r5 = t9;
        goto L_418648;
    L_418640:
        t10 = (u32)sub_417C28(r6);
        r0 = t10;
        r1 = 0;
        r14 = 0;
    L_418648:
        *G<u32>(r4 + 4) = r5;
        r0 = 1;
    }
    return r0;
L_418654:
    return 0;
}

// 0x41865c: machine-generated draft
// not decompiled yet: sub_267F70, sub_417CA0, sub_417CC4, sub_417CF0, sub_417D14, sub_417D4C
GFUNC(0x41865c, u32, sub_41865C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t11{}, t3{}, t7{}, t8{}, t9{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x10) = *G<u8>(r5 + 8);
        t7 = (u32)sub_417CA0(r5);
        *G<u8>(r4 + 0x14) = t7;
        t8 = (u32)sub_417CC4(r5);
        *G<u8>(r4 + 0x15) = t8;
        t9 = (u32)sub_417D4C(r5);
        *G<u32>(r4 + 0xc) = t9;
        t10 = (u32)sub_417D14(r5);
        *G<u32>(r4 + 8) = t10;
        t11 = (u32)sub_417CF0(r5);
        *G<u8>(r4 + 0x16) = t11;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x4186d8: machine-generated draft
// not decompiled yet: sub_417A18
GFUNC(0x4186d8, u32, sub_4186D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_417A18(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x4186f4: machine-generated draft
// not decompiled yet: sub_417738, sub_417988
GFUNC(0x4186f4, u32, sub_4186F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t5{};
    t3 = (u32)sub_417988(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        t5 = (u32)sub_417738(r0);
        *G<u32>(r4 + 4) = t5;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41872c: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417A3C, sub_417A64, sub_417D40
GFUNC(0x41872c, u32, sub_41872C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t8{}, t9{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 3) ? 0 : t4);
        r14 = 0;
        if (t4 == 3) {
            t5 = (u32)sub_417D40(r5);
            *G<u32>(r4) = *G<u32>(t5);
            *G<u32>(r4 + 4) = *G<u32>(t5 + 4);
            t8 = (u32)sub_417A3C(t5);
            *G<u8>(r4 + 8) = t8;
            t9 = (u32)sub_417A64(t5);
            *G<u8>(r4 + 9) = ((t9 != 0) ? 1 : t9);
            r0 = 1;
            r1 = 0;
            r14 = 0;
            r5 = t5;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x4187a0: machine-generated draft
// not decompiled yet: sub_267F04
GFUNC(0x4187a0, u32, sub_4187A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t6{};
    t3 = (u32)sub_267F04(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r0);
        *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 8) = r0 + t6;
        r1 = t6;
        r0 = 1;
    }
    return r0;
}

// 0x4187e4: machine-generated draft
// not decompiled yet: sub_417A30
GFUNC(0x4187e4, u32, sub_4187E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_417A30(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    return *G<u32>(t3);
}

// 0x418800: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417AD0, sub_417D74
GFUNC(0x418800, u32, sub_418800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t8{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 2) ? 0 : t4);
        r14 = 0;
        if (t4 == 2) {
            t5 = (u32)sub_417D74(r5);
            *G<u16>(r4) = *G<u16>(t5);
            *G<u16>(r4 + 2) = *G<u16>(t5 + 2);
            t8 = (u32)sub_417AD0(t5);
            *G<u8>(r4 + 4) = t8;
            r0 = 1;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x418858: machine-generated draft
// not decompiled yet: sub_4179C4, sub_417B2C
GFUNC(0x418858, u32, sub_418858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t5{};
    t3 = (u32)sub_4179C4(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u32>(r5);
        t5 = (u32)sub_417B2C(r5);
        *G<u32>(r4 + 4) = t5;
        *G<u8>(r4 + 8) = *G<u8>(r5 + 4);
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41889c: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417A90, sub_417AB0, sub_417AF8, sub_417D74
GFUNC(0x41889c, u32, sub_41889C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 2) ? 0 : t4);
        r14 = 0;
        if (t4 == 2) {
            t5 = (u32)sub_417D74(r5);
            t6 = (u32)sub_417AF8(t5);
            *G<u8>(r4) = t6;
            t7 = (u32)sub_417AB0(t5);
            *G<u32>(r4 + 4) = t7;
            t8 = (u32)sub_417A90(t5);
            *G<u32>(r4 + 8) = t8;
            r0 = 1;
            r1 = 0;
            r14 = 0;
            r5 = t5;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x418900: machine-generated draft
// not decompiled yet: sub_267F04, sub_267F40, sub_267F70, sub_417758, sub_417A24
GFUNC(0x418900, u32, sub_418900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r0 = r1 >> 0x18;
    r5 = t1;
    r7 = 0x2205;
    r6 = r1;
    if ((r1 >> 0x18) != 1) {
        if (r0 == 2) goto L_4189bc;
        if (r0 != 3) goto L_4189b4;
        goto L_4189e4;
    }
    t3 = (u32)sub_267F70(*G<u32>(r5 + 0x3c), r1);
    t4 = (u32)sub_267F40(t3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = ((t4 == 3) ? 0 : r4);
    if (t4 == 3) {
        goto L_4189a0;
    L_41895c:
        t6 = (u32)sub_267F04(*G<u32>(r5 + 0x3c), r4 | 0x2000000);
        t7 = *G<u32>(t6);
        if (t7 <= r6) { t8 = *G<u32>(t6 + 4); }
        t9 = (((t7 > r6) || (r6 > ((t7 <= r6) ? t8 : t7))) ? (r4 + 1) : r4);
        r0 = t6;
        r1 = ((t7 <= r6) ? t8 : t7);
        r2 = 0;
        r14 = 0;
        r4 = t9;
        if (!((t7 > r6) || (r6 > ((t7 <= r6) ? t8 : t7)))) {
            t10 = *G<u16>(r0 + 0x10);
            if (t10 == r7) { t11 = *G<u32>(r0 + 0x14); }
            t12 = ((t10 == r7) ? (((t10 != r7) ? 0 : r0) + ((t10 == r7) ? t11 : t10)) : ((t10 != r7) ? 0 : r0));
            return t12 + *G<u32>(t12 + 4);
        }
    L_4189a0:
        t15 = (u32)sub_417A24(*G<u32>(r5 + 0x3c));
        t16 = *G<u32>(t15);
        r0 = t16;
        r1 = 0;
        r14 = 0;
        if (t16 > r4) goto L_41895c;
    }
L_4189b4:
    return 0;
L_4189bc:
    t18 = (u32)sub_267F04(*G<u32>(r5 + 0x3c), r1);
    t19 = *G<u16>(t18 + 0x10);
    if (t19 == r7) { t20 = *G<u32>(t18 + 0x14); }
    t21 = ((t19 == r7) ? (((t19 != r7) ? 0 : t18) + ((t19 == r7) ? t20 : t19)) : ((t19 != r7) ? 0 : t18));
    t22 = *G<u32>(t21 + 4);
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r14 = 0;
L_4189dc:
    return r0 + r1;
L_4189e4:
    t24 = (u32)sub_417758(*G<u32>(r5 + 0x3c), r1);
    t25 = *G<u32>(t24 + 8);
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r14 = 0;
    goto L_4189dc;
}

// 0x4189fc: machine-generated draft
// not decompiled yet: sub_267F40, sub_267F70, sub_417B4C, sub_417BAC, sub_417BCC, sub_417BF4, sub_417D80
GFUNC(0x4189fc, u32, sub_4189FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t3 = (u32)sub_267F70(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1);
    r0 = t3;
    r4 = r2;
    r1 = 0;
    r14 = 0;
    r5 = t3;
    r2 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_267F40(r0);
        r0 = ((t4 != 1) ? 0 : t4);
        r14 = 0;
        if (t4 == 1) {
            t5 = (u32)sub_417D80(r5);
            t6 = (u32)sub_417BAC(t5);
            *G<u32>(r4) = t6;
            *G<u32>(r4 + 0x14) = *G<u32>(t5 + 8);
            t8 = (u32)sub_417BCC(t5);
            *G<u8>(r4 + 0x18) = t8;
            t9 = (u32)sub_417BF4(t5);
            *G<u8>(r4 + 0x19) = t9;
            t10 = (u32)sub_417B4C(t5, r4 + 4);
            r0 = 1;
            r1 = r4 + 4;
            r14 = 0;
            r5 = t5;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x418a74: machine-generated draft
// not decompiled yet: sub_417A0C
GFUNC(0x418a74, u32, sub_418A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t9{};
    t3 = (u32)sub_417A0C(*G<u32>(*G<u32>(r0 + 4) + 0x3c));
    r0 = t3;
    r4 = r1;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r4) = *G<u16>(r0);
        *G<u32>(r4 + 4) = *G<u16>(r0 + 2);
        *G<u32>(r4 + 8) = *G<u16>(r0 + 4);
        *G<u32>(r4 + 0xc) = *G<u16>(r0 + 6);
        *G<u32>(r4 + 0x10) = *G<u16>(r0 + 8);
        t9 = *G<u16>(r0 + 0xa);
        *G<u32>(r4 + 0x14) = t9;
        *G<u32>(r4 + 0x18) = *G<u16>(r0 + 0xc);
        r1 = t9;
        r0 = 1;
    }
    return r0;
}

// 0x418ad4: machine-generated draft
// not decompiled yet: sub_4113F4
GFUNC(0x418ad4, u32, sub_418AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_4113F4(r0);
    }
    return r0;
}

// 0x418ae8: machine-generated draft
GFUNC(0x418ae8, u32, sub_418AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 4);
        r0 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2));
    }
    return r0;
}

// 0x418b08: machine-generated draft
GFUNC(0x418b08, u32, sub_418B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x50); }
    return ((t1 == 0) ? 1 : ((t1 != 0) ? t2 : r0));
}

// 0x418b1c: machine-generated draft
GFUNC(0x418b1c, float, sub_418B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t3{}, t4{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<float>(r0 + 8);
    r1 = t1;
    r2 = t2;
    f1 = t3;
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0 + 4);
        f2 = (float)(s32)r2;
        f0 = t4;
        f3 = (f1 - t4) * (float)(s32)r1;
        f4 = (float)(s32)r1;
        f1 = (((f1 - t4) * (float)(s32)r1) / (float)(s32)r2) + t4;
    }
    t5 = *G<u32>(r0 + 0x20);
    t6 = *G<u32>(r0 + 0x1c);
    t7 = *G<float>(r0 + 0x18);
    r1 = t5;
    r2 = t6;
    f0 = t7;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<float>(r0 + 0x14);
        f3 = (f0 - t8) * (float)(s32)r1;
        f2 = t8;
        f4 = (float)(s32)r2;
        f0 = (((f0 - t8) * (float)(s32)r1) / (float)(s32)r2) + t8;
    }
    return f0 * f1;
}

// 0x418b94: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_320240, sub_320294
GFUNC(0x418b94, u32, sub_418B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_418b94{};
    t1 = (u32)sub_2CD4D0(0, r1);
    t3 = (u32)sub_320294(t1 + 0x1c4, 0, 0, 0);
    t5 = *G<u32>(r0 + 8);
    cnd_418b94 = t5 == (r0 + 8);
    r4 = r0;
    r1 = r0 + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t5;
    if (!(cnd_418b94)) {
    L_418bbc:
        t6 = *G<u32>(r0 - 0x50);
        t7 = *G<u32>(r0);
        r1 = r4 + 8;
        r0 = t7;
        r5 = r5 + t6;
        if (t7 != (r4 + 8)) goto L_418bbc;
    }
    t8 = (u32)sub_2CD4D0(0, r1);
    t10 = (u32)sub_320240(t8 + 0x1c4);
    return r5;
}

// 0x418bf0: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_320240, sub_320294, sub_418AD4
GFUNC(0x418bf0, u32, sub_418BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t18{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2CD4D0(0, r1);
    t3 = (u32)sub_320294(t1 + 0x1c4, 0, 0, 0);
    t4 = xr.r1;
    t5 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x1ad8 + r4);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x51);
            r0 = t7;
            if (t7 == 0) goto L_418c88;
            t8 = *G<u32>(r4 + 0x108);
            if (t8 != 0) { t9 = (u32)sub_418AD4(((t8 != 0) ? t8 : 0)); }
            t11 = *G<u32>((r4 + (*G<u32>(r4 + 0x70) << 3)) + 0x1b58);
            t12 = (u32)sub_2CD4D0(0, t11);
            t14 = (u32)sub_320240(t12 + 0x1c4);
            return t11 + ((t8 != 0) ? t9 : ((t8 != 0) ? t8 : 0));
        }
    }
    t16 = (u32)sub_2CD4D0(0, r1);
    t18 = (u32)sub_320240(t16 + 0x1c4);
    return 0xffffffff;
L_418c88:
    t20 = (u32)sub_2CD4D0(0, r1);
    t22 = (u32)sub_320240(t20 + 0x1c4);
    return 0;
}

// 0x418ca8: machine-generated draft
// not decompiled yet: sub_27EAE4, sub_27EB04, sub_27EB7C, sub_27EC50, sub_280AEC, sub_3B569C, sub_3BE380, sub_3BE684, sub_4170A8, sub_417234
GFUNC(0x418ca8, u32, sub_418CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t25{}, t28{}, t29{}, t35{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u8>(fr + 0x8c) = 0;
    *G<u8>(fr + 0x8d) = 0;
    *G<u8>(fr + 0x8e) = 0;
    *G<u8>(fr + 0x8f) = 0;
    *G<u8>(fr + 0x90) = 0;
    *G<u32>(fr + 0) = *G<u32>(r3 + 8);
    t2 = *G<u32>(r3);
    t4 = (u32)sub_4170A8(r1, fr + 0x80, t2, *G<u32>(r3 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
    r6 = 0;
    r0 = t4;
    r7 = r1;
    r5 = r3;
    r4 = r2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_280AEC(r4, *G<u32>(fr + 0x84));
        t7 = (u32)sub_3B569C(fr + 0x78, t6);
        t8 = (u32)sub_417234(fr + 0x78, fr + 4, 0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(fr + 8);
            t10 = *G<u32>(r5 + 0x14);
            t11 = *G<u32>(r5 + 0x18);
            t13 = (u32)sub_3BE380((((s32)t9 > (s32)2) ? 2 : t9), t10, t11, *G<u32>(r5 + 0x1c));
            t14 = xr.s0;
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
            r4 = t13;
            if (t13 != 0) {
                t15 = *G<u32>(r5 + 4);
                t16 = *G<u8>(fr + 0x91);
                *G<u8>(r4 + 0x126) = t15;
                *G<u8>(r4 + 0x127) = t16;
                t17 = *G<u32>(r5 + 8);
                t18 = *G<u8>(fr + 0x92);
                *G<float>(r4 + 0x100) = (float)(s32)(t18 * (t17 * t17)) * 4.881899258180056e-07f;
                *G<u32>(r4 + 0x10c) = *G<u32>(fr + 0x88);
                t21 = (u32)sub_27EB7C(r4 + 0x90, *G<u8>(fr + 0x8c));
                t23 = (u32)sub_27EAE4(r4 + 0x90, *G<u8>(fr + 0x8f));
                t25 = (u32)sub_27EB04(r4 + 0x90, *G<u8>(fr + 0x8d), 0, 0, (float)(s32)(t18 * (t17 * t17)) * 4.881899258180056e-07f);
                *G<u8>(r4 + 0xa8) = *G<u8>(fr + 0x8e);
                t28 = (u32)sub_27EC50(r4 + 0x90, *G<u8>(fr + 0x90), 0, 0, 0.0f);
                t29 = *G<u8>(fr + 0x93);
                *G<float>(r4 + 0x104) = (float)(s32)((t29 + *G<u32>(r5 + 0x10)) - 0x40) * 0.01587301678955555f;
                *G<u8>(r4 + 0x128) = *G<u8>(fr + 0x95);
                *G<u8>(r4 + 0xca) = *G<u8>(fr + 0x94);
                *G<u8>(r4 + 0x129) = *G<u8>(fr + 0x96);
                t35 = (u32)sub_3BE684(r4, fr + 4, *G<u32>(r5 + 0xc), 0);
                r0 = r4;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
    }
    return r0;
}

// 0x418e24: machine-generated draft
// not decompiled yet: sub_267ED8, sub_27E470, sub_27E500, sub_27F0C0, sub_321E1C, sub_3B9FA8, sub_3BA18C, sub_3BA23C, sub_3BA388, sub_3BA6CC, sub_3BD77C, sub_3BDB38
GFUNC(0x418e24, u32, sub_418E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 ix_418f58{}, ix_418fac{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t8{}, t9{};
    bool cnd_41904c{}, cnd_41925c{}, cnd_4193b0{}, cnd_419424{};
    u32 fl_418e48a{}, fl_418e48b{}, fl_418e64a{}, fl_418e64b{}, fl_418e70a{}, fl_418e70b{}, fl_418e7ca{}, fl_418e7cb{}, fl_418ebca{}, fl_418ebcb{}, fl_418f44a{}, fl_418f44b{}, fl_418f98a{}, fl_418f98b{}, fl_418fd4a{}, fl_418fd4b{}, fl_419464a{}, fl_419464b{}, fl_4194f4a{}, fl_4194f4b{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r1 + 0xc0);
    t2 = *G<u32>(fr + 0x20);
    r7 = r3;
    r8 = r1;
    r9 = t1;
    r6 = t2;
    r4 = r1 + 0x1c;
    r3 = t1 + 0x74;
    if (r2 > 0xff) goto L_419444;
    if (r2 == 0xcc) { *G<u8>(r4 + 0x48) = r7 & 0xff; }
    fl_418e48a = r2;
    fl_418e48b = 0xcc;
    r0 = r7 & 0xff;
    r5 = 0;
    r1 = r7 - 0x40;
    if (r2 != 0xcc) {
        if ((s32)fl_418e48a > (s32)fl_418e48b) goto L_418f44;
        fl_418e64a = r2;
        fl_418e64b = 0xc0;
        if (r2 == 0xc0) goto L_419120;
        if ((s32)fl_418e64a > (s32)fl_418e64b) goto L_418f08;
        fl_418e70a = r2;
        fl_418e70b = 0xb2;
        if (r2 == 0xb2) goto L_41925c;
        if ((s32)fl_418e70a >= (s32)fl_418e70b) goto L_418ebc;
        fl_418e7ca = r2;
        fl_418e7cb = 0x8a;
        if (r2 == 0x8a) goto L_419384;
        if ((s32)fl_418e7ca <= (s32)fl_418e7cb) {
            if (r2 == 0x81) goto L_419070;
            if (r2 == 0x88) goto L_419334;
            if (r2 != 0x89) goto L_418eb8;
            goto L_419374;
        }
        if (r2 == 0xb0) { *G<u8>(r3 + 2) = r0; }
        if (r2 != 0xb0) {
            if (r2 == 0xb1) { *G<u16>(r4 + 0x74) = r0; }
        }
    }
L_418eb8:
    return r0;
L_418ebc:
    fl_418ebca = r2;
    fl_418ebcb = 0xb5;
    if (r2 == 0xb5) goto L_4192cc;
    if ((s32)fl_418ebca <= (s32)fl_418ebcb) {
        if (r2 == 0xb3) { *G<u8>(r4 + 0x69) = r0; }
        if (r2 == 0xb3) goto L_418eb8;
        if (r2 == 0xb4) { *G<u8>(r4 + 0x79) = r0; }
        return r0;
    }
    if (r2 == 0xb6) { *G<u8>(r4 + 0x31) = r0; }
    if (r2 == 0xb6) goto L_418eb8;
    if (r2 != 0xbf) goto L_418eb8;
    *G<u8>(r4 + 0x25) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_418f08:
    r1 = r2 - 0xc1;
    switch (r2 - 0xc1) {
        case 0: goto L_419090;
        case 1: goto L_4190e8;
        case 2: goto L_4190f0;
        case 3: goto L_4190f8;
        case 4: goto L_419118;
        case 5: goto L_41918c;
        case 6: goto L_419194;
        case 7: goto L_419248;
        case 8: goto L_41928c;
        case 9: goto L_4191b0;
        case 10: goto L_4191c8;
    }
    return r0;
L_418f44:
    if (r2 == 0xd9) { *G<u8>(r4 + 0x77) = r0; }
    fl_418f44a = r2;
    fl_418f44b = 0xd9;
    f0 = 0.015625f;
    if (r2 == 0xd9) goto L_418eb8;
    if ((s32)fl_418f44a <= (s32)fl_418f44b) {
        ix_418f58 = r2 - 0xcd;
        r2 = r2 - 0xcd;
        switch (ix_418f58) {
            case 0: goto L_4191e0;
            case 1: goto L_4192a4;
            case 2: goto L_4191a8;
            case 3: goto L_4191e8;
            case 4: goto L_4191f0;
            case 5: goto L_4191f8;
            case 6: goto L_419200;
            case 7: goto L_4193c8;
            case 8: goto L_4190e0;
            case 9: goto L_4192f4;
            case 10: goto L_419148;
            case 11: goto L_4192b8;
        }
        return r0;
    }
    if (r2 == 0xe0) { *G<u32>(r4 + 0x40) = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0); }
    fl_418f98a = r2;
    fl_418f98b = 0xe0;
    r0 = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0);
    if (r2 == 0xe0) goto L_418eb8;
    if ((s32)fl_418f98a <= (s32)fl_418f98b) {
        ix_418fac = r2 - 0xda;
        r2 = r2 - 0xda;
        switch (ix_418fac) {
            case 0: goto L_4192e4;
            case 1: goto L_4192ec;
            case 2: goto L_419140;
            case 3: goto L_419080;
            case 4: goto L_418eb8;
            case 5: goto L_419234;
        }
        return r0;
    }
    fl_418fd4a = r2;
    fl_418fd4b = 0xfb;
    if (r2 == 0xfb) goto L_419208;
    if ((s32)fl_418fd4a <= (s32)fl_418fd4b) {
        if (r2 == 0xe1) goto L_41904c;
        if (r2 != 0xe3) goto L_418eb8;
        *G<float>(r4 + 0x4c) = (float)(s32)r7 * f0;
        return r0;
    }
    if (r2 == 0xfc) goto L_4193fc;
    if (r2 != 0xfd) goto L_418eb8;
    t3 = *G<u8>(r4 + 0x24);
    r0 = t3;
    if (t3 == 0) goto L_418eb8;
L_419020:
    *G<u8>(r4 + 0x24) = ((r0 & 0xff) - 1) & 0xff;
    t4 = *G<u8>((r4 + ((((r0 & 0xff) - 1) & 0xff) << 3)) + 0xc);
    r0 = ((r0 & 0xff) - 1) & 0xff;
    r1 = t4;
    if (t4 == 0) goto L_4193b0;
    if (r0 != 0) goto L_419020;
    return r0;
L_41904c:
    cnd_41904c = (s32)r7 > (s32)0x3ff;
    r0 = 0x3ff;
    r1 = 0;
    r7 = (((s32)r7 > (s32)0x3ff) ? 0x3ff : r7);
    if (!(cnd_41904c)) {
        r7 = (((s32)r7 < (s32)0) ? r1 : r7);
    }
    *G<u16>(r3 + 4) = r7;
    return r0;
L_419070:
    if ((s32)r7 < (s32)0x10000) { *G<u32>(r4 + 0x34) = (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0); }
    return (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0);
L_419080:
    return sub_3BA6CC(r8, r7 & 0xff, 0, r3);
L_419090:
    t5 = (u32)(s32)*G<s16>(r4 + 0x54);
    t6 = (u32)(s32)*G<s16>(r4 + 0x52);
    if ((s32)t5 >= (s32)t6) { t7 = *G<u8>(r4 + 0x51); }
    r4 = r4 + 0x50;
    r8 = r7 & 0xff;
    r0 = (((s32)t5 >= (s32)t6) ? t7 : t5);
    r1 = t6;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<u8>(r4 + 1);
        t9 = *G<u8>(r4);
        t10 = (u32)sub_321E1C((t8 - t9) * r0, r1);
        t11 = xr.r1;
        r2 = 0;
        r6 = t9;
        r0 = (t10 + t9) & 0xff;
        r1 = t11;
        r3 = 0;
        r14 = 0;
    }
L_4190cc:
    *G<u8>(r4) = r0;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 1) = r8;
    *G<u16>(r4 + 2) = r7;
    return r0;
L_4190e0:
    *G<u8>(r4 + 0x68) = r0;
    return r0;
L_4190e8:
    *G<u8>(r3) = r0;
    return r0;
L_4190f0:
    *G<u8>(r4 + 0x6c) = r7;
    return r0;
L_4190f8:
    t12 = (u32)(s32)*G<s16>(r4 + 0x66);
    t13 = (u32)(s32)*G<s16>(r4 + 0x64);
    r4 = r4 + 0x62;
    r8 = (u32)(s32)(s8)r7;
    r0 = t12;
    r1 = t13;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t12 >= (s32)t13) goto L_419164;
    goto L_41916c;
L_419118:
    *G<u8>(r4 + 0x6a) = r0;
    return r0;
L_419120:
    t14 = (u32)(s32)*G<s16>(r4 + 0x5a);
    t15 = (u32)(s32)*G<s16>(r4 + 0x58);
    r4 = r4 + 0x56;
    r8 = (u32)(s32)(s8)r1;
    r0 = t14;
    r7 = (u32)(s32)(s16)r6;
    r1 = t15;
    if ((s32)t14 >= (s32)t15) goto L_419164;
    goto L_41916c;
L_419140:
    *G<u8>(r4 + 0x6b) = r1;
    return r0;
L_419148:
    t16 = (u32)(s32)*G<s16>(r4 + 0x60);
    t17 = (u32)(s32)*G<s16>(r4 + 0x5e);
    r4 = r4 + 0x5c;
    r8 = (u32)(s32)(s8)r7;
    r0 = t16;
    r1 = t17;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t16 < (s32)t17) goto L_41916c;
L_419164:
    t18 = (u32)(s32)*G<s8>(r4 + 1);
    r0 = t18;
    goto L_4190cc;
L_41916c:
    t19 = (u32)(s32)*G<s8>(r4 + 1);
    t20 = (u32)(s32)*G<s8>(r4);
    t21 = (u32)sub_321E1C((t19 - t20) * r0, r1);
    t22 = xr.r1;
    r2 = 0;
    r6 = t20;
    r0 = (u32)(s32)(s8)(t21 + t20);
    r1 = t22;
    r3 = 0;
    r14 = 0;
    goto L_4190cc;
L_41918c:
    *G<u8>(r4 + 0x6d) = r0;
    return r0;
L_419194:
    *G<u8>(r4 + 9) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_4191a8:
    *G<u8>(r4 + 0x6f) = r0;
    return r0;
L_4191b0:
    *G<float>(r4 + 0x38) = (float)r0 * 0.0078125f;
    return r0;
L_4191c8:
    *G<float>(r4 + 0x3c) = (float)r0 * 0.390625f;
    return r0;
L_4191e0:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_4191e8:
    *G<u8>(r4 + 0x70) = r0;
    return r0;
L_4191f0:
    *G<u8>(r4 + 0x71) = r0;
    return r0;
L_4191f8:
    *G<u8>(r4 + 0x72) = r0;
    return r0;
L_419200:
    *G<u8>(r4 + 0x73) = r0;
    return r0;
L_419208:
    *G<u8>(r4 + 0x70) = 0xff;
    *G<u8>(r4 + 0x71) = 0xff;
    *G<u8>(r4 + 0x72) = 0xff;
    *G<u8>(r4 + 0x73) = 0xff;
    *G<u16>(r4 + 0x74) = 0xff;
    return 0xff;
L_419234:
    *G<u8>(r4 + 0x30) = ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
    return ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
L_419248:
    *G<u8>(r4 + 0xa) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    goto L_419274;
L_41925c:
    *G<u8>(r4 + 0xb) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    cnd_41925c = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0)) == 0;
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    if (cnd_41925c) goto L_418eb8;
L_419274:
    t23 = (u32)sub_3BA23C(r8, 0xffffffff);
    return sub_3BA18C(r8);
L_41928c:
    t24 = *G<u8>(r4 + 0x6c);
    *G<u8>(r4 + 0x2f) = 1;
    *G<u8>(r4 + 0x6e) = t24 + r7;
    return t24 + r7;
L_4192a4:
    *G<u8>(r4 + 0x2f) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_4192b8:
    *G<float>(r4 + 0x7c) = (float)(s32)r1 * f0;
    return r0;
L_4192cc:
    *G<float>(r4 + 0x80) = (float)(s32)r7 * 0.007874015718698502f;
    return r0;
L_4192e4:
    *G<u8>(r4 + 0x78) = r0;
    return r0;
L_4192ec:
    *G<u8>(r4 + 0x76) = r0;
    return r0;
L_4192f4:
    t25 = *G<u8>(0x54dc5c);
    r0 = t25;
    if (t25 == 0) goto L_418eb8;
    r0 = r9;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        return sub_267ED8(r0, r1);
    }
    if ((s32)r1 >= (s32)0x30) goto L_418eb8;
    return sub_27E470(r8, r7 - 0x20);
L_419334:
    t26 = (u32)sub_3BD77C(r9, r7);
    r1 = r7;
    r0 = t26;
    r14 = 0;
    r5 = t26;
    if (t26 == 0) goto L_418eb8;
    if (r5 == r8) goto L_418eb8;
    t27 = (u32)sub_27E500(r0);
    t29 = (u32)sub_3B9FA8(r5, *G<u32>(r4), r6);
    return sub_3BA388(r5);
L_419374:
    r0 = *G<u32>(r4) + r7;
L_41937c:
    *G<u32>(r4 + 4) = r0;
    return r0;
L_419384:
    t31 = *G<u8>(r4 + 0x24);
    r0 = t31;
    if (t31 >= 3) goto L_418eb8;
    t32 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r0 << 3)) + 0x10) = t32;
    *G<u8>((r4 + (r0 << 3)) + 0xc) = r5;
    t33 = *G<u8>(r4 + 0x24);
    *G<u8>(r4 + 0x24) = t33 + 1;
    r1 = t32;
    r0 = t33 + 1;
    goto L_419374;
L_4193b0:
    if (((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) { t34 = *G<u32>((r4 + ((r0 & 0xff) << 3)) + 0x10); }
    t35 = ((((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) ? t34 : ((r4 + ((r0 & 0xff) << 3)) + 0xc));
    cnd_4193b0 = ((r4 + ((r0 & 0xff) << 3)) + 0xc) == 0;
    r0 = t35;
    if (cnd_4193b0) goto L_418eb8;
    goto L_41937c;
L_4193c8:
    t36 = *G<u8>(r4 + 0x24);
    r1 = t36;
    if (t36 >= 3) goto L_418eb8;
    t37 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r1 << 3)) + 0x10) = t37;
    *G<u8>((r4 + (r1 << 3)) + 0xd) = r0;
    *G<u8>((r4 + (r1 << 3)) + 0xc) = 1;
    t38 = *G<u8>(r4 + 0x24);
    r2 = t37;
    r1 = r4 + (r1 << 3);
    r3 = 1;
    r0 = t38 + 1;
L_4193f4:
    *G<u8>(r4 + 0x24) = r0;
    return r0;
L_4193fc:
    t39 = *G<u8>(r4 + 0x24);
    r2 = t39;
    if (t39 == 0) goto L_418eb8;
    t40 = *G<u8>((r4 + (r2 << 3)) + 4);
    r1 = (r4 + (r2 << 3)) + 4;
    r0 = t40;
    if (t40 == 0) goto L_418eb8;
    t41 = *G<u8>(r1 + 1);
    r0 = t41;
    if (t41 != 0) {
        cnd_419424 = ((r0 - 1) & 0xff) == 0;
        r0 = ((((r0 - 1) & 0xff) == 0) ? (r2 - 1) : ((r0 - 1) & 0xff));
        if (cnd_419424) goto L_4193f4;
    }
    *G<u8>(r1 + 1) = r0;
    t42 = *G<u32>(r1 + 4);
    *G<u32>(r4 + 4) = t42;
    return t42;
L_419444:
    if (r2 >= 0x10000) goto L_418eb8;
    r10 = r2 & 0xff;
    r0 = (r2 & 0xff) & 0xf0;
    r5 = 0;
    if ((((r2 & 0xff) & 0xf0) == 0x80) || (((r2 & 0xff) & 0xf0) == 0x90)) goto L_4194b4;
L_419464:
    if (r10 == 0x89) { t43 = *G<u16>(r5); }
    t44 = ((r10 == 0x89) ? (((r10 == 0x89) ? t43 : r0) ^ r6) : ((r10 == 0x89) ? t43 : r0));
    fl_419464a = r10;
    fl_419464b = 0x89;
    r0 = t44;
    if (r10 == 0x89) goto L_419584;
    if ((s32)fl_419464a > (s32)fl_419464b) goto L_4194f4;
    r2 = r10 - 0x80;
    r1 = (u32)(s32)(s16)r6;
    r0 = 0 - r6;
    switch (r10 - 0x80) {
        case 0: goto L_419568;
        case 1: goto L_419570;
        case 2: goto L_41957c;
        case 3: goto L_41958c;
        case 4: goto L_419598;
        case 5: goto L_4195bc;
        case 6: goto L_4195d4;
        case 7: goto L_419600;
        case 8: goto L_41960c;
    }
    return r0;
L_4194b4:
    r0 = r1;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        t45 = (u32)sub_267ED8(r9, r1);
        r0 = t45;
        r14 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_418eb8;
        t46 = (u32)sub_27E470(r0, r7 - 0x20);
        r1 = r7 - 0x20;
        r0 = t46;
        r14 = 0;
    }
    r5 = r0;
    if (r0 == 0) goto L_418eb8;
    goto L_419464;
L_4194f4:
    fl_4194f4a = r10;
    fl_4194f4b = 0x92;
    if (r10 == 0x92) goto L_419654;
    if ((s32)fl_4194f4a < (s32)fl_4194f4b) {
        r0 = ((r10 == 0x8a) ? ~r6 : r0);
        if (r10 == 0x8a) goto L_419584;
        if (r10 == 0x8b) goto L_419618;
        if (r10 == 0x90) goto L_419634;
        if (r10 != 0x91) goto L_418eb8;
        t47 = (u32)(s32)*G<s16>(r5);
        r0 = t47;
        if ((s32)t47 < (s32)r6) goto L_419648;
        goto L_419640;
    }
    if (r10 == 0x93) goto L_419664;
    if (r10 == 0x94) goto L_419674;
    if (r10 == 0x95) goto L_419684;
    if (r10 != 0xe0) goto L_418eb8;
    return sub_3BDB38(r9, (u32)(u16)r7, r8, 0, f0, f1);
L_419568:
    *G<u16>(r5) = r1;
    return r0;
L_419570:
    t48 = (u32)(s32)*G<s16>(r5);
    r0 = t48 + (u32)(s16)r6;
    goto L_419584;
L_41957c:
    r0 = *G<u16>(r5) - r1;
L_419584:
    *G<u16>(r5) = r0;
    return r0;
L_41958c:
    r0 = *G<u16>(r5) * r1;
    goto L_419584;
L_419598:
    if (r6 == 0) goto L_418eb8;
    t51 = (u32)(s32)*G<s16>(r5);
    t52 = (u32)sub_321E1C(t51, r1);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419584;
L_4195bc:
    if ((s32)r6 >= (s32)0) { t54 = *G<u16>(r5); }
    if ((s32)r6 < (s32)0) { t55 = (u32)(s32)*G<s16>(r5); }
    t56 = (((s32)r6 >= (s32)0) ? lslr((((s32)r6 >= (s32)0) ? t54 : r0), r6) : (((s32)r6 >= (s32)0) ? t54 : r0));
    r0 = (((s32)r6 < (s32)0) ? asrr((((s32)r6 < (s32)0) ? t55 : r1), t56) : t56);
    r1 = (((s32)r6 < (s32)0) ? t55 : r1);
    goto L_419584;
L_4195d4:
    t57 = (u32)sub_27F0C0();
    t58 = (((((s32)r6 < (s32)0) ? 1 : 0) != 0) ? (0 - (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10)) : (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10));
    r4 = (((s32)r6 < (s32)0) ? 1 : 0);
    r1 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6);
    r0 = t58;
    goto L_419584;
L_419600:
    r0 = *G<u16>(r5) & r6;
    goto L_419584;
L_41960c:
    r0 = *G<u16>(r5) | r6;
    goto L_419584;
L_419618:
    if (r6 == 0) goto L_418eb8;
    t61 = (u32)(s32)*G<s16>(r5);
    t62 = (u32)sub_321E1C(t61, r6);
    t63 = xr.r1;
    *G<u16>(r5) = t63;
    return t62;
L_419634:
    t64 = (u32)(s32)*G<s16>(r5);
    r0 = t64;
    if (t64 != r6) goto L_419648;
L_419640:
    r0 = 1;
    goto L_41964c;
L_419648:
    r0 = 0;
L_41964c:
    *G<u8>(r4 + 8) = r0;
    return r0;
L_419654:
    t65 = (u32)(s32)*G<s16>(r5);
    r0 = t65;
    if ((s32)t65 <= (s32)r6) goto L_419648;
    goto L_419640;
L_419664:
    t66 = (u32)(s32)*G<s16>(r5);
    r0 = t66;
    if ((s32)t66 > (s32)r6) goto L_419648;
    goto L_419640;
L_419674:
    t67 = (u32)(s32)*G<s16>(r5);
    r0 = t67;
    if ((s32)t67 >= (s32)r6) goto L_419648;
    goto L_419640;
L_419684:
    t68 = (u32)(s32)*G<s16>(r5);
    r0 = t68;
    if (t68 == r6) goto L_419648;
    goto L_419640;
}

// 0x418eb8: machine-generated draft
GFUNC(0x418eb8, u32, sub_418EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x419080: machine-generated draft
// not decompiled yet: sub_27EB90, sub_27EC0C, sub_27ECC8, sub_27EFE0
GFUNC(0x419080, u32, sub_419080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r1 = r7 & 0xff;
    r0 = r8;
    goto L_3ba6cc;
L_3ba6cc:
    if (r1 == 0) { *G<u8>(r0 + 0x48) = 0; }
    r6 = 0;
    r5 = r0;
    if (r1 != 0) {
        if (r1 == 1) { *G<u8>(r0 + 0x48) = 1; }
        r7 = 1;
        if (r1 != 1) {
            if (r1 != 2) {
                if (r1 != 3) goto L_3ba78c;
                t1 = *G<u32>(r5 + 0xc4);
                r4 = t1;
                if (t1 == 0) goto L_3ba784;
            L_3ba710:
                t2 = (u32)sub_27EFE0(r4);
                t3 = (u32)sub_27EB90(r4, 0, 0, r3);
                t4 = *G<u32>(r4 + 0x138);
                r0 = t3;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = t4;
                if (t4 != 0) goto L_3ba710;
            } else {
                t5 = (u32)sub_27ECC8(r0);
                t6 = *G<u32>(r5 + 0xc4);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t6;
                if (t6 != 0) {
                L_3ba748:
                    t7 = *G<u8>(r4 + 0xc6);
                    if (t7 != 0) { t8 = (u32)sub_27EC0C(((t7 != 0) ? r4 : t7)); }
                    t9 = *G<u32>(r4 + 0x138);
                    r0 = ((t7 != 0) ? t8 : ((t7 != 0) ? r4 : t7));
                    r4 = t9;
                    if (t9 != 0) goto L_3ba748;
                }
                t10 = *G<u32>(r5 + 0xc4);
                r4 = t10;
                if (t10 != 0) {
                L_3ba770:
                    t11 = (u32)sub_27EFE0(r4);
                    t12 = *G<u32>(r4 + 0x138);
                    r0 = t11;
                    r1 = 0;
                    r14 = 0;
                    r4 = t12;
                    if (t12 != 0) goto L_3ba770;
                }
            }
        L_3ba784:
            *G<u32>(r5 + 0xc4) = r6;
            *G<u8>(r5 + 0x48) = r7;
        }
    }
L_3ba78c:
    return r0;
}

// 0x4190cc: machine-generated draft
GFUNC(0x4190cc, u32, sub_4190CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r8{};
    *G<u8>(r4) = r0;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 1) = r8;
    *G<u16>(r4 + 2) = r7;
    return r0;
}

// 0x4190e0: machine-generated draft
GFUNC(0x4190e0, u32, sub_4190E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x68) = r0;
    return r0;
}

// 0x4190e8: machine-generated draft
GFUNC(0x4190e8, u32, sub_4190E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r3) = r0;
    return r0;
}

// 0x4190f0: machine-generated draft
GFUNC(0x4190f0, u32, sub_4190F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r7{};
    *G<u8>(r4 + 0x6c) = r7;
    return r0;
}

// 0x4190f8: machine-generated draft
// not decompiled yet: sub_321E1C, sub_4190CC
GFUNC(0x4190f8, u32, sub_4190F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)(s32)*G<s16>(r4 + 0x66);
    t2 = (u32)(s32)*G<s16>(r4 + 0x64);
    r4 = r4 + 0x62;
    r8 = (u32)(s32)(s8)r7;
    r0 = t1;
    r1 = t2;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t1 < (s32)t2) {
    } else {
        t3 = (u32)(s32)*G<s8>(r4 + 1);
        return sub_4190CC(t3);
    }
    t4 = (u32)(s32)*G<s8>(r4 + 1);
    t5 = (u32)(s32)*G<s8>(r4);
    t6 = (u32)sub_321E1C((t4 - t5) * r0, r1);
    return sub_4190CC((u32)(s32)(s8)(t6 + t5));
}

// 0x419148: machine-generated draft
// not decompiled yet: sub_321E1C, sub_4190CC
GFUNC(0x419148, u32, sub_419148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)(s32)*G<s16>(r4 + 0x60);
    t2 = (u32)(s32)*G<s16>(r4 + 0x5e);
    r4 = r4 + 0x5c;
    r8 = (u32)(s32)(s8)r7;
    r0 = t1;
    r1 = t2;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t1 >= (s32)t2) {
        t3 = (u32)(s32)*G<s8>(r4 + 1);
        return sub_4190CC(t3);
    }
    t4 = (u32)(s32)*G<s8>(r4 + 1);
    t5 = (u32)(s32)*G<s8>(r4);
    t6 = (u32)sub_321E1C((t4 - t5) * r0, r1);
    return sub_4190CC((u32)(s32)(s8)(t6 + t5));
}

// 0x419194: machine-generated draft
GFUNC(0x419194, u32, sub_419194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r7{};
    *G<u8>(r4 + 9) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
}

// 0x4191a8: machine-generated draft
GFUNC(0x4191a8, u32, sub_4191A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x6f) = r0;
    return r0;
}

// 0x4191b0: machine-generated draft
GFUNC(0x4191b0, u32, sub_4191B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<float>(r4 + 0x38) = (float)r0 * 0.0078125f;
    return r0;
}

// 0x4191c8: machine-generated draft
GFUNC(0x4191c8, u32, sub_4191C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<float>(r4 + 0x3c) = (float)r0 * 0.390625f;
    return r0;
}

// 0x4191e0: machine-generated draft
GFUNC(0x4191e0, u32, sub_4191E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x44) = r0;
    return r0;
}

// 0x4191e8: machine-generated draft
GFUNC(0x4191e8, u32, sub_4191E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x70) = r0;
    return r0;
}

// 0x4191f0: machine-generated draft
GFUNC(0x4191f0, u32, sub_4191F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x71) = r0;
    return r0;
}

// 0x4191f8: machine-generated draft
GFUNC(0x4191f8, u32, sub_4191F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x72) = r0;
    return r0;
}

// 0x419200: machine-generated draft
GFUNC(0x419200, u32, sub_419200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x73) = r0;
    return r0;
}

// 0x419248: machine-generated draft
// not decompiled yet: sub_27EFE0, sub_3BA23C
GFUNC(0x419248, u32, sub_419248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u8>(r4 + 0xa) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    goto L_419274;
L_419274:
    t1 = (u32)sub_3BA23C(r8, 0xffffffff);
    r1 = 0;
    r0 = r8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3ba18c;
L_3ba18c:
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r4 = t2;
    if (t2 != 0) {
    L_3ba1a0:
        t3 = (u32)sub_27EFE0(r4);
        t4 = *G<u32>(r4 + 0x138);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) goto L_3ba1a0;
    }
    *G<u32>(r5 + 0xc4) = 0;
    return 0;
}

// 0x4192a4: machine-generated draft
GFUNC(0x4192a4, u32, sub_4192A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r7{};
    *G<u8>(r4 + 0x2f) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
}

// 0x4192e4: machine-generated draft
GFUNC(0x4192e4, u32, sub_4192E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x78) = r0;
    return r0;
}

// 0x4192ec: machine-generated draft
GFUNC(0x4192ec, u32, sub_4192EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    *G<u8>(r4 + 0x76) = r0;
    return r0;
}

// 0x4192f4: machine-generated draft
// not decompiled yet: sub_418EB8
GFUNC(0x4192f4, u32, sub_4192F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r7{}, r8{}, r9{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(0x54dc5c);
    if (t1 == 0) return sub_418EB8(t1);
    r0 = t1;
    r0 = r9;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
    } else {
        if ((s32)r1 >= (s32)0x30) return sub_418EB8(r0);
        r1 = r7 - 0x20;
        r0 = r8;
        goto L_27e470;
    }
    t2 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0) + 0xcc) : (((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0));
    r0 = t2;
    if ((s32)r1 >= (s32)0x10) {
        t3 = (((s32)r1 < (s32)0x20) ? ((((s32)r1 < (s32)0x20) ? 0x5ff050 : r0) + (r1 << 1)) : (((s32)r1 < (s32)0x20) ? 0x5ff050 : r0));
        r0 = (((s32)r1 >= (s32)0x20) ? 0 : (((s32)r1 < (s32)0x20) ? (t3 - 0x20) : t3));
    }
    return r0;
L_27e470:
    t4 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0) + 0xa0) : (((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0));
    return (((s32)r1 >= (s32)0x10) ? 0 : t4);
}

// 0x419570: machine-generated draft
GFUNC(0x419570, u32, sub_419570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{};
    u32 t1{};
    t1 = (u32)(s32)*G<s16>(r5);
    r0 = t1 + (u32)(s16)r6;
    goto L_419584;
L_419584:
    *G<u16>(r5) = r0;
    return r0;
}

// 0x419584: machine-generated draft
GFUNC(0x419584, u32, sub_419584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    *G<u16>(r5) = r0;
    return r0;
}

// 0x41958c: machine-generated draft
// not decompiled yet: sub_419584
GFUNC(0x41958c, u32, sub_41958C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    return sub_419584(*G<u16>(r5) * r1);
}

// 0x419694: machine-generated draft
// not decompiled yet: sub_3BA3A4
GFUNC(0x419694, u32, sub_419694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
    t3 = (u32)sub_3BA3A4(r1, r2, r3, *G<u32>(fr + 8), f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    return t3;
}

// 0x4196bc: machine-generated draft
// not decompiled yet: sub_267D88
GFUNC(0x4196bc, u32, sub_4196BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t7{}, t71{}, t8{}, t9{};
    u32 fl_4198d0a{}, fl_4198d0b{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc8);
    *G<u32>(fr + 4) = *G<u32>(r0 + 0xc0);
    t3 = *G<u32>(r0 + 0x20);
    *G<u32>(r0 + 0x20) = t3 + 1;
    t4 = *G<u8>(t3);
    r3 = t3;
    r2 = t3 + 1;
    r4 = r0 + 0x1c;
    r10 = r1;
    r11 = r0;
    r8 = t1;
    r9 = 0;
    r6 = 1;
    r5 = t4;
    r1 = 0;
    r0 = 0;
    if (t4 == 0xa2) goto L_419734;
L_419718:
    if (r5 == 0xa3) goto L_419754;
    if (r5 == 0xa4) goto L_41976c;
    if (r5 == 0xa5) goto L_419784;
    goto L_419798;
L_419734:
    *G<u32>(r4 + 4) = r2 + 1;
    t5 = *G<u8>(r2);
    t6 = *G<u8>(r4 + 8);
    r3 = r2 + 1;
    r5 = t5;
    r6 = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : r6));
    r2 = t6;
    goto L_419718;
L_419754:
    t7 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t7 + 1;
    t8 = *G<u8>(t7);
    r2 = t7;
    r9 = 2;
    r3 = t7 + 1;
    r5 = t8;
    goto L_419798;
L_41976c:
    t9 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t9 + 1;
    t10 = *G<u8>(t9);
    r2 = t9;
    r9 = 4;
    r3 = t9 + 1;
    r5 = t10;
    goto L_419798;
L_419784:
    t11 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t11 + 1;
    t12 = *G<u8>(t11);
    r2 = t11;
    r9 = 5;
    r3 = t11 + 1;
    r5 = t12;
L_419798:
    if (r5 != 0xa0) {
        if (r5 == 0xa1) goto L_4197c4;
        goto L_4197dc;
    }
    t13 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t13 + 1;
    t14 = *G<u8>(t13);
    r0 = 4;
    r1 = t13 + 1;
    r5 = t14;
    goto L_4197d8;
L_4197c4:
    t15 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t15 + 1;
    t16 = *G<u8>(t15);
    r0 = 5;
    r1 = t15 + 1;
    r5 = t16;
L_4197d8:
    r1 = 1;
L_4197dc:
    if ((r5 & 0x80) != 0) {
        r2 = (u32)((s32)(r5 & 0xf0) >> 4) - 8;
        r10 = 0;
        r7 = 0;
        switch ((u32)((s32)(r5 & 0xf0) >> 4) - 8) {
            case 0: goto L_4198d0;
            case 1: goto L_419ac4;
            case 2: goto L_419b94;
            case 3: goto L_419a60;
            case 4: goto L_419a60;
            case 5: goto L_419a60;
            case 6: goto L_419af0;
            case 7: goto L_419b20;
        }
        goto L_419b94;
    }
    t17 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t17 + 1;
    t18 = *G<u8>(t17);
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t20 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = (u32)(s32)*G<s8>(r4 + 0x6c);
    r2 = 0;
    r0 = t21 + r5;
    r3 = 0;
    r9 = t18;
    r1 = t21;
    r14 = 0;
    r7 = t20;
    if (r6 == 0) goto L_419b94;
    t22 = *G<u8>(r4 + 0x2c);
    r1 = t22;
    r2 = usat(r0, 7);
    if (t22 == 0) {
        if (r10 != 0) {
            t23 = (u32)(s32)*G<s8>(r4 + 0xa);
            *G<u32>(fr + 4) = t23;
            *G<u32>(fr + 0) = (((s32)r7 > (s32)0) ? r7 : (((s32)r7 <= (s32)0) ? 0xffffffff : r1));
            t26 = vcallx(r8, 3, r11, r2, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    t27 = *G<u8>(r4 + 9);
    r0 = t27;
    if (t27 == 0) goto L_419b94;
    *G<u32>(r4 + 0x28) = r7;
    if (r7 == 0) { *G<u8>(r4 + 0x2e) = ((r7 == 0) ? 1 : r0); }
    r0 = ((r7 == 0) ? 1 : r0);
    goto L_419b94;
L_4198d0:
    fl_4198d0a = r5;
    fl_4198d0b = 0x88;
    if (r5 == 0x88) goto L_41997c;
    if ((s32)fl_4198d0a < (s32)fl_4198d0b) {
        if (r5 == 0x80) goto L_419904;
        if (r5 != 0x81) goto L_419b94;
        goto L_419930;
    }
    if (r5 == 0x89) goto L_4199e0;
    if (r5 != 0x8a) goto L_419b94;
    goto L_419a20;
L_419904:
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t29 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    if (r6 != 0) { *G<u32>(r4 + 0x28) = t29; }
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_419b94;
L_419930:
    *G<u32>(fr + 0) = ((r1 == 0) ? 3 : r0);
    t31 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t31;
    r2 = 0;
    r3 = t31;
    r1 = 0;
    r14 = 0;
    if (r6 == 0) goto L_419b94;
L_41995c:
    *G<u32>(fr + 0) = r7;
    t34 = vcallx(r8, 2, r11, r5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t34;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419b94;
L_41997c:
    t35 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t35 + 1;
    t36 = *G<u8>(t35);
    *G<u32>(r4 + 4) = t35 + 2;
    t37 = *G<u8>(t35 + 1);
    *G<u32>(r4 + 4) = t35 + 3;
    t38 = *G<u8>(t35 + 2);
    *G<u32>(r4 + 4) = t35 + 4;
    t39 = *G<u8>(t35 + 3);
    r0 = t39 | ((t38 | (t37 << 8)) << 8);
    r1 = t39;
    r3 = t36;
    r2 = t35 + 4;
    if (r6 == 0) goto L_419b94;
    *G<u32>(fr + 0) = r0;
    t42 = vcallx(r8, 2, r11, r5, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t42;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419b94;
L_4199e0:
    t43 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t43 + 1;
    t44 = *G<u8>(t43);
    *G<u32>(r4 + 4) = t43 + 2;
    t45 = *G<u8>(t43 + 1);
    *G<u32>(r4 + 4) = t43 + 3;
    t46 = *G<u8>(t43 + 2);
    r1 = t46;
    r0 = t45 | (t44 << 8);
    r2 = t43 + 3;
    r3 = t46 | ((t45 | (t44 << 8)) << 8);
    if (r6 != 0) goto L_41995c;
    goto L_419b94;
L_419a20:
    t47 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t47 + 1;
    t48 = *G<u8>(t47);
    *G<u32>(r4 + 4) = t47 + 2;
    t49 = *G<u8>(t47 + 1);
    *G<u32>(r4 + 4) = t47 + 3;
    t50 = *G<u8>(t47 + 2);
    r0 = t50;
    r1 = t49 | (t48 << 8);
    r2 = t47 + 3;
    r3 = t50 | ((t49 | (t48 << 8)) << 8);
    if (r6 != 0) goto L_41995c;
    goto L_419b94;
L_419a60:
    *G<u32>(fr + 0) = ((r1 == 0) ? 1 : r0);
    t52 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = t52 & 0xff;
    if (r9 != 0) {
        t53 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r9;
        t54 = (u32)sub_267D88(0, r4 + 4, t53, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t54;
        r14 = 0;
        r7 = t54;
    }
    if (r6 == 0) goto L_419b94;
    t55 = (((r5 == 0xc3) || (r5 == 0xc4)) ? (u32)(s32)(s8)r10 : (((r5 != 0xc3) && (r5 != 0xc4)) ? r10 : r3));
    r3 = t55;
    goto L_41995c;
L_419ac4:
    if (r6 == 0) goto L_419b94;
L_419acc:
    *G<u32>(fr + 0) = r7;
    t58 = vcallx(r8, 2, r11, r5, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t58;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_419b94;
L_419af0:
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t60 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t60;
    r2 = 0;
    r3 = (u32)(s32)(s16)t60;
    r1 = 0;
    r14 = 0;
    if (r6 == 0) goto L_419b94;
    goto L_41995c;
L_419b20:
    if (r5 != 0xf0) {
        if (r5 != 0xfe) {
            if (r5 != 0xff) goto L_419b8c;
        } else {
            t61 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t61 + 2;
            r0 = t61 + 2;
            goto L_419b94;
        }
        r0 = ((r6 != 0) ? 1 : r0);
        if (r6 != 0) goto L_419b98;
        goto L_419b94;
    }
    t62 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t62 + 1;
    t63 = *G<u8>(t62);
    r3 = t63 & 0xf0;
    r2 = t62 + 1;
    r9 = t63;
    if ((t63 & 0xf0) == 0x80) goto L_419bd0;
    if (r3 == 0x90) goto L_419bd0;
    if (r3 == 0xe0) goto L_419ba0;
L_419b8c:
    if (r6 != 0) goto L_419acc;
L_419b94:
    r0 = 0;
L_419b98:
    return r0;
L_419ba0:
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t65 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t65;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r10 = (u32)(u16)t65;
    if (r6 != 0) goto L_419c08;
    goto L_419b94;
L_419bd0:
    *G<u32>(r4 + 4) = r2 + 1;
    t66 = *G<u8>(r2);
    *G<u32>(fr + 0) = ((r1 == 0) ? 2 : r0);
    t68 = (u32)sub_267D88(0, r4 + 4, *G<u32>(fr + 4), r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r10 = t66;
    r0 = t68;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = (u32)(s32)(s16)t68;
    if (r6 == 0) goto L_419b94;
L_419c08:
    *G<u32>(fr + 0) = r7;
    t71 = vcallx(r8, 2, r11, r9 + 0xf000, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t71;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_419acc;
}

// 0x419c2c: machine-generated draft
GFUNC(0x419c2c, u32, sub_419C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_419c64{}, cnd_419c84{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x5800;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_419c7c;
L_419c50:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_419c84;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_419c64 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_419c64) goto L_419c7c;
L_419c7c:
    return r0;
L_419c84:
    cnd_419c84 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_419c84) goto L_419c50;
    return r0;
}

// 0x419c98: machine-generated draft
GFUNC(0x419c98, u32, sub_419C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_419cd0{}, cnd_419d24{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0);
    if (t2 == 0x6000) { t3 = *G<u32>((r0 + t1) + 4); }
    t4 = ((t2 == 0x6000) ? (((t2 == 0x6000) ? t3 : 0) + (r0 + t1)) : ((t2 == 0x6000) ? t3 : 0));
    r3 = t1;
    r12 = t2;
    r2 = r0 + t1;
    r0 = t4;
    if (t2 != 0x6000) {
        r3 = r12 - 0x6001;
        if ((r12 - 0x6000) != 1) {
            if (r3 != 1) goto L_419d34;
            t5 = *G<u8>(r2);
            if (t5 <= r1) { t6 = *G<u8>(r2 + 1); }
            cnd_419cd0 = (t5 > r1) || (r1 > ((t5 <= r1) ? t6 : r3));
            r0 = t5;
            r3 = ((t5 <= r1) ? t6 : r3);
            if (cnd_419cd0) goto L_419d30;
            goto L_419d38;
        }
        t7 = *G<u32>(r2);
        r12 = t7;
        r0 = 0;
        if (t7 > 0) {
        L_419cf8:
            t8 = *G<u8>((r2 + r0) + 4);
            r3 = t8;
            if (t8 >= r1) {
                t9 = *G<u32>((((((r12 + 3) & 0xfffffffc) + (r0 << 3)) + 4) + r2) + 4);
                r1 = (r12 + 3) & 0xfffffffc;
                r0 = t9;
                goto L_419d44;
            }
            cnd_419d24 = (r0 + 1) < r12;
            r0 = r0 + 1;
            if (cnd_419d24) goto L_419cf8;
        }
    L_419d30:
        r0 = 0;
    }
L_419d34:
    return r0;
L_419d38:
    r0 = *G<u32>((r2 + ((r1 - r0) << 3)) + 8);
L_419d44:
    return r0 + r2;
}

// 0x419d4c: machine-generated draft
GFUNC(0x419d4c, u32, sub_419D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_419d64{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u16>(((t1 + r0) + (r1 << 3)) + 4);
    r2 = t1 + r0;
    r3 = (t1 + r0) + (r1 << 3);
    r0 = t2;
    if (t2 != 0x5900) {
        cnd_419d64 = (r0 - 0x5900) == 3;
        r0 = r0 - 0x5903;
        if (cnd_419d64) goto L_419d8c;
    } else {
        t3 = *G<u32>(r2);
        if (t3 > r1) { t4 = *G<u32>(r3 + 8); }
        t5 = ((t3 > r1) ? (((t3 > r1) ? t4 : t3) + r2) : ((t3 > r1) ? t4 : t3));
        r0 = t5;
        if (t3 > r1) goto L_419d8c;
    }
    r0 = 0;
L_419d8c:
    return r0;
}

// 0x419d90: machine-generated draft
GFUNC(0x419d90, u32, sub_419D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 4);
}

// 0x419d9c: machine-generated draft
GFUNC(0x419d9c, u32, sub_419D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x419da8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419da8, u32, sub_419DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x419dd4: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419dd4, u32, sub_419DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 9);
    r4 = r0;
    r2 = 9;
    r1 = fr + 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x5b1ab8 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x419e10: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419e10, u32, sub_419E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x3c : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x419e38: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419e38, u32, sub_419E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        r0 = (((t2 & 0xff) != 0) ? 1 : (t2 & 0xff));
    }
    return r0;
}

// 0x419e64: machine-generated draft
GFUNC(0x419e64, u32, sub_419E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    t2 = (((t1 - 0x200) == 0x1f) ? ((((t1 - 0x200) != 0x1f) ? 0 : r0) + 8) : (((t1 - 0x200) != 0x1f) ? 0 : r0));
    return t2;
}

// 0x419e7c: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419e7c, u32, sub_419E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 4);
    r2 = 4;
    r1 = fr + 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 8) >> 0x18;
    }
    return r0;
}

// 0x419ea8: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419ea8, u32, sub_419EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 2);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x419ed0: machine-generated draft
GFUNC(0x419ed0, float, sub_419ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_419f08{};
    t1 = *G<u32>(r0 + 4);
    r6 = r0 + 4;
    r12 = 0;
    r4 = t1;
    r2 = 3;
    r1 = 0;
    r3 = 4;
    r5 = 1;
    r0 = 0;
L_419ef4:
    if ((r4 & lslr(r5, r1)) != 0) {
        r0 = r0 + 1;
        r12 = ((r1 == r2) ? 1 : r12);
    }
    cnd_419f08 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 1;
    if (cnd_419f08) goto L_419ef4;
    if (r12 != 0) {
        if (r0 != 0) {
            return *G<float>(r6 + (r0 << 2));
        }
    }
    return 1.0f;
}

// 0x419f44: machine-generated draft
// not decompiled yet: sub_26802C
GFUNC(0x419f44, u32, sub_419F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_26802C(r0 + 4, fr + 0, 1);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0x7f : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x7f : ((t1 != 0) ? t2 : t1)));
    return t3;
}

// 0x419f6c: machine-generated draft
GFUNC(0x419f6c, u32, sub_419F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_419fa4{}, cnd_419ff8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0);
    if (t2 == 0x6000) { t3 = *G<u32>((r0 + t1) + 4); }
    t4 = ((t2 == 0x6000) ? (((t2 == 0x6000) ? t3 : 0) + (r0 + t1)) : ((t2 == 0x6000) ? t3 : 0));
    r3 = t1;
    r12 = t2;
    r2 = r0 + t1;
    r0 = t4;
    if (t2 != 0x6000) {
        r3 = r12 - 0x6001;
        if ((r12 - 0x6000) != 1) {
            if (r3 != 1) goto L_41a008;
            t5 = *G<u8>(r2);
            if (t5 <= r1) { t6 = *G<u8>(r2 + 1); }
            cnd_419fa4 = (t5 > r1) || (r1 > ((t5 <= r1) ? t6 : r3));
            r0 = t5;
            r3 = ((t5 <= r1) ? t6 : r3);
            if (cnd_419fa4) goto L_41a004;
            goto L_41a00c;
        }
        t7 = *G<u32>(r2);
        r12 = t7;
        r0 = 0;
        if (t7 > 0) {
        L_419fcc:
            t8 = *G<u8>((r2 + r0) + 4);
            r3 = t8;
            if (t8 >= r1) {
                t9 = *G<u32>((((((r12 + 3) & 0xfffffffc) + (r0 << 3)) + 4) + r2) + 4);
                r1 = (r12 + 3) & 0xfffffffc;
                r0 = t9;
                goto L_41a018;
            }
            cnd_419ff8 = (r0 + 1) < r12;
            r0 = r0 + 1;
            if (cnd_419ff8) goto L_419fcc;
        }
    L_41a004:
        r0 = 0;
    }
L_41a008:
    return r0;
L_41a00c:
    r0 = *G<u32>((r2 + ((r1 - r0) << 3)) + 8);
L_41a018:
    return r0 + r2;
}

// 0x41a020: machine-generated draft
GFUNC(0x41a020, u32, sub_41A020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = 0;
    r1 = t1;
    if (t1 != 0) {
    L_41a03c:
        t2 = *G<u32>(r1);
        r1 = t2;
        r0 = r0 + 1;
        if (t2 != 0) goto L_41a03c;
    }
    return r0;
}

// 0x41a050: machine-generated draft
GFUNC(0x41a050, u32, sub_41A050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a0a4{};
    t1 = *G<u16>(r0 + 0x10);
    r3 = t1;
    r12 = 0x7001;
    r5 = 0;
    r2 = r0 + 0x14;
    r1 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a098;
L_41a070:
    t2 = *G<u16>(r2 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r12) goto L_41a0a4;
    if ((r2 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r2 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r2 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r2 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r2 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r0) : r5);
    r1 = t4;
    r5 = t5;
L_41a098:
    return r5;
L_41a0a4:
    cnd_41a0a4 = (s32)r3 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a0a4) goto L_41a070;
    goto L_41a098;
}

// 0x41a0b8: machine-generated draft
GFUNC(0x41a0b8, u32, sub_41A0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_41a0f0{}, cnd_41a110{};
    t1 = *G<u16>(r0 + 0x10);
    r12 = t1;
    r3 = r0 + 0x14;
    r5 = r0;
    r2 = 0x7000;
    r1 = 0;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_41a108;
L_41a0dc:
    t2 = *G<u16>(r3 + ((r1 + (r1 << 1)) << 2));
    r4 = t2;
    if (t2 != r2) goto L_41a110;
    if ((r3 + ((r1 + (r1 << 1)) << 2)) != 0) { t3 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4); }
    t4 = (((r3 + ((r1 + (r1 << 1)) << 2)) != 0) ? t3 : (r3 + ((r1 + (r1 << 1)) << 2)));
    t5 = ((((r3 + ((r1 + (r1 << 1)) << 2)) != 0) && (t4 != 0)) ? (t4 + r5) : r0);
    cnd_41a0f0 = ((r3 + ((r1 + (r1 << 1)) << 2)) == 0) || (t4 == 0);
    r1 = t4;
    r0 = t5;
    if (cnd_41a0f0) goto L_41a108;
L_41a108:
    return r0;
L_41a110:
    cnd_41a110 = (s32)r12 > (s32)(r1 + 1);
    r1 = r1 + 1;
    if (cnd_41a110) goto L_41a0dc;
    return r0;
}

// 0x41a124: machine-generated draft
GFUNC(0x41a124, u32, sub_41A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x41a130: machine-generated draft
GFUNC(0x41a130, u32, sub_41A130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + r1;
}

// 0x41a13c: machine-generated draft
GFUNC(0x41a13c, u32, sub_41A13C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r2 = t1;
    r0 = ((t1 <= r1) ? 0 : (r0 + 0x14));
    if (t1 > r1) {
        t2 = *G<u32>((r0 + (r1 << 3)) + 8);
        r1 = t2;
        r0 = r0 + t2;
    }
    return r0;
}
