// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3bbb94: machine-generated draft
// not decompiled yet: sub_27E704, sub_27E76C, sub_3B7E60, sub_3BBD00
GFUNC(0x3bbb94, u32, sub_3BBB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x20);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<float>(fr + 0x30);
    r4 = r0;
    r7 = r2;
    r10 = r1;
    r11 = r3;
    f16 = t4;
    r1 = t1 - t2;
    r2 = t2;
    r0 = t3;
    if ((s32)(t1 - t2) >= (s32)t3) {
        t5 = *G<u32>(r4 + 4);
        r0 = t5;
        if (t5 == 0) goto L_3bbc78;
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(t6 - 0x18);
        r0 = t6;
        r5 = t6 - 0x58;
        r1 = t7;
        if ((s32)t7 > (s32)r7) goto L_3bbc78;
        t8 = *G<u32>(r5 + 8);
        t9 = *G<u32>(r5 + 0xc);
        t10 = *G<u32>(r5 + 0x10);
        t11 = (u32)sub_27E76C(r5, r1, 0, r3);
        t12 = (u32)sub_27E704(r5, 0, 0, 0);
        r6 = t9;
        r8 = t8;
        r9 = t10;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t13 = fcall(r6, r5, 2, r9, r3);
            r2 = 0;
            r1 = 0;
            r0 = t13;
            r3 = 0;
            r14 = 0;
        }
        if (r8 == 0) goto L_3bbc78;
    }
    t14 = *G<u32>(r4 + 0x14);
    *G<float>(fr + 0) = f16;
    t15 = (u32)sub_3B7E60(t14 - 0x58, r10, r7, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t15;
    r3 = 0;
    r5 = t14 - 0x58;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(r5 + 0x40) = r7 & 0xff;
        t16 = (u32)sub_3BBD00(r4, r5);
        r0 = r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_3bbc78:
    return 0;
}

// 0x3bbc88: machine-generated draft
// not decompiled yet: sub_31977C, sub_3B8350
GFUNC(0x3bbc88, u32, sub_3BBC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    u64 t2{};
    bool cnd_3bbcb8{};
    t1 = *G<u8>(r0);
    r7 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u64)0xaaaaaaab * (u64)r2;
        r0 = (u32)(t2 >> 32);
        r4 = r1;
        r5 = 0;
        r8 = (u32)(t2 >> 32) >> 6;
        r1 = (u32)t2;
        if ((s32)((u32)(t2 >> 32) >> 6) > (s32)0) {
        L_3bbcb8:
            if (r4 != 0) { t3 = (u32)sub_3B8350(((r4 == 0) ? 0 : r4)); }
            t4 = (u32)sub_31977C(r7 + 0x10, r7 + 0x14, ((r4 != 0) ? t3 : ((r4 == 0) ? 0 : r4)) + 0x58);
            t5 = xr.r1;
            cnd_3bbcb8 = (s32)(r5 + 1) < (s32)r8;
            r0 = t4;
            r6 = r7 + 0x10;
            r1 = t5;
            r14 = 0;
            r2 = ((r4 != 0) ? t3 : ((r4 == 0) ? 0 : r4)) + 0x58;
            r3 = 0;
            r5 = r5 + 1;
            r4 = r4 + 0x60;
            if (cnd_3bbcb8) goto L_3bbcb8;
        }
        *G<u32>(r7 + 0x20) = r8;
        *G<u8>(r7) = 1;
        *G<u32>(r7 + 0x1c) = r8;
        r0 = 1;
    }
    return r0;
}

// 0x3bbd00: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C
GFUNC(0x3bbd00, u32, sub_3BBD00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3bbd00{};
    t1 = (u32)sub_3120A8(r0 + 0x10, r1 + 0x58);
    t2 = *G<u32>(r0 + 8);
    cnd_3bbd00 = (r0 + 8) == t2;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = r0 + 8;
    r0 = t2;
    if (!(cnd_3bbd00)) {
    L_3bbd28:
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r4 + 0x40);
        t5 = *G<u32>(t3 - 0x18);
        r0 = t3;
        r3 = t4;
        r2 = t5;
        if ((s32)t5 > (s32)t4) {
            t6 = *G<u32>(r5 + 8);
            r2 = t6;
            r1 = r0;
            if (r0 != t6) goto L_3bbd28;
        }
    }
    return sub_31977C(r5 + 4, r1, r4 + 0x58);
}

// 0x3bbd5c: machine-generated draft
// not decompiled yet: sub_3B78F0, sub_3B7C2C, sub_3B8018
GFUNC(0x3bbd5c, u32, sub_3BBD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3bbd5c{};
    t1 = *G<u32>(r0 + 8);
    cnd_3bbd5c = t1 == (r0 + 8);
    r4 = r0;
    r5 = t1;
    r0 = r0 + 8;
    if (!(cnd_3bbd5c)) {
    L_3bbd70:
        t2 = *G<u32>(r5);
        t3 = (u32)sub_3B78F0(r5 - 0x58, 0, 0, 0, f0);
        r0 = r4 + 8;
        r5 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r4 + 8)) goto L_3bbd70;
    }
    t4 = *G<u32>(r4 + 8);
    r5 = t4;
    r0 = r4 + 8;
    if (t4 != (r4 + 8)) {
    L_3bbd9c:
        t5 = *G<u32>(r5);
        t6 = (u32)sub_3B7C2C(r5 - 0x58, 0, 0, 0, f0);
        r0 = r4 + 8;
        r5 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != (r4 + 8)) goto L_3bbd9c;
    }
    t7 = *G<u32>(r4 + 8);
    r5 = t7;
    r0 = r4 + 8;
    if (t7 != (r4 + 8)) {
    L_3bbdc8:
        t8 = *G<u32>(r5);
        t9 = (u32)sub_3B8018(r5 - 0x58, 0, r2, r3, f0);
        r0 = r4 + 8;
        r5 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != (r4 + 8)) goto L_3bbdc8;
    }
    return r0;
}

// 0x3bbde8: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C, sub_3B7AAC, sub_3BBD00
GFUNC(0x3bbde8, u32, sub_3BBDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3bbde8{};
    t1 = (u32)sub_3120A8(r0 + 4, r1 + 0x58);
    t2 = (u32)sub_31977C(r0 + 0x10, r0 + 0x14, r1 + 0x58);
    t4 = (u32)sub_3BBD00(r0, r1);
    cnd_3bbde8 = (r1 + 0x58) == (r0 + 8);
    r5 = r0 + 8;
    r4 = r1 + 0x58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((r1 + 0x58) != (r0 + 8)) ? 0x7fff : r6);
    r0 = t4;
    r1 = 0;
    if (!(cnd_3bbde8)) {
    L_3bbe30:
        t5 = *G<u32>(r4 - 0x18);
        r0 = t5;
        if ((s32)t5 > (s32)1) {
            if (r0 != r6) { t6 = (u32)sub_3B7AAC(((r0 != r6) ? (r4 - 0x58) : r0), r1, 0, r3); }
            t7 = *G<u32>(r4);
            r0 = ((r0 != r6) ? t6 : ((r0 != r6) ? (r4 - 0x58) : r0));
            r4 = t7;
            if (t7 != r5) goto L_3bbe30;
        }
    }
    return r0;
}

// 0x3bbe5c: machine-generated draft
// not decompiled yet: sub_27E704, sub_27E76C
GFUNC(0x3bbe5c, u32, sub_3BBE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        t3 = *G<u32>(t2 - 0x18);
        r0 = t3;
        r4 = t2 - 0x58;
        if ((s32)t3 <= (s32)r1) goto L_3bbe88;
    }
    return 0;
L_3bbe88:
    t4 = *G<u32>(r4 + 8);
    t5 = *G<u32>(r4 + 0xc);
    t6 = *G<u32>(r4 + 0x10);
    t7 = (u32)sub_27E76C(r4, r1, 0, r3);
    t8 = (u32)sub_27E704(r4, 0, 0, 0);
    r5 = t5;
    r7 = t4;
    r6 = t6;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t9 = fcall(r5, r4, 2, r6, r3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x3bbecc: machine-generated draft
// not decompiled yet: sub_27E704, sub_27E76C, sub_3197A0, sub_3B8380
GFUNC(0x3bbecc, u32, sub_3BBECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_3bbee0:
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 8);
            t4 = (u32)sub_27E76C(t3 - 0x58, r1, 0, r3);
            t5 = *G<u32>(t3 - 0x4c);
            r0 = t4;
            r5 = t3 - 0x58;
            r1 = 0;
            r2 = 0;
            r3 = t5;
            r14 = 0;
            if (t5 != 0) {
                t7 = fcall(r3, r5, 1, *G<u32>(r5 + 0x10), r3);
                r2 = 0;
                r1 = 0;
                r0 = t7;
                r3 = 0;
                r14 = 0;
            }
            t8 = (u32)sub_27E704(r5, r1, r2, r3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3bbee0;
        }
    L_3bbf2c:
        t9 = *G<u32>(r4 + 0x10);
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x14);
            t11 = (u32)sub_3197A0(r4 + 0x10, t10);
            t12 = (u32)sub_3B8380(t10 - 0x58, 0, 0, 0);
            r1 = 0;
            r0 = t12;
            r5 = t10 - 0x58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3bbf2c;
        }
        *G<u8>(r4) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x3bbf6c: machine-generated draft
GFUNC(0x3bbf6c, u32, sub_3BBF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bbf70: machine-generated draft
// not decompiled yet: sub_27E870
GFUNC(0x3bbf70, u32, sub_3BBF70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{};
    u32 t1{};
    bool cnd_3bbfb0{}, cnd_3bbfe8{};
    t1 = (u32)sub_27E870(r0, 0, r2, r3);
    *G<u8>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x51) = 0;
    *G<u8>(r0 + 0x53) = 0;
    *G<u8>(r0 + 0x54) = 0;
    *G<u8>(r0 + 0x55) = 0;
    *G<u8>(r0 + 0x52) = 0;
    *G<u32>(r0 + 0x58) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0x7f;
    r12 = 0x40;
    r14 = 0;
    f0 = 0.0f;
    f1 = 1.0f;
    r0 = t1;
L_3bbfb0:
    *G<u8>((r4 + (r2 << 5)) + 0x1ae5) = r3;
    *G<u8>((r4 + (r2 << 5)) + 0x1ae6) = r12;
    *G<float>((r4 + (r2 << 5)) + 0x1aec) = f1;
    *G<float>((r4 + (r2 << 5)) + 0x1af0) = f0;
    *G<float>((r4 + (r2 << 5)) + 0x1af4) = f0;
    *G<u8>((r4 + (r2 << 5)) + 0x1ad8) = r1;
    *G<u8>((r4 + (r2 << 5)) + 0x1ae4) = r1;
    cnd_3bbfb0 = (r2 + 1) < 4;
    r0 = (r4 + (r2 << 5)) + 0x1ad8;
    r2 = r2 + 1;
    if (cnd_3bbfb0) goto L_3bbfb0;
    r0 = 0;
L_3bbfe8:
    *G<u32>((r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6)) + 0xd8) = r1;
    *G<u32>((r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6)) + 0x108) = r1;
    cnd_3bbfe8 = (r0 + 1) < 8;
    r2 = r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6);
    r0 = r0 + 1;
    if (cnd_3bbfe8) goto L_3bbfe8;
    return r0;
}

// 0x3bc014: machine-generated draft
// not decompiled yet: sub_27E684, sub_27E6C4, sub_27E704, sub_27EAA0, sub_280C84, sub_313E98, sub_31C1A4, sub_3227A0, sub_3B795C, sub_3B9028, sub_3BBB94
GFUNC(0x3bc014, u32, sub_3BC014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{};
    u64 t35{}, t43{};
    float t38{}, t39{}, t46{}, t47{};
    bool cnd_3bc0c8{}, cnd_3bc120{}, cnd_3bc178{}, cnd_3bc1f4{}, cnd_3bc2a4{}, cnd_3bc348{}, cnd_3bc3f4{}, cnd_3bc434{}, cnd_3bc4b0{}, cnd_3bc4c0{}, cnd_3bc504{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u8>(r0 + 0x50);
    t2 = *G<u32>(fr + 0x50);
    r5 = r0;
    r12 = r2;
    r11 = r3;
    r3 = t1;
    r0 = t2;
    if (t1 == 0) goto L_3bc444;
    t3 = *G<u16>(0x1c58 + r5);
    r2 = 0x1c58;
    r3 = t3;
    if (t3 != r0) goto L_3bc444;
    r4 = 1;
    if (r1 == 0) goto L_3bc0d8;
    t4 = (u32)sub_31C1A4(r5 + 0x7c, r12, 0x48, r3);
    t5 = *G<u32>(r5 + 0xd4);
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t5 <= 0) goto L_3bc188;
L_3bc074:
    t6 = *G<u8>((((r6 << 3) - r6) + r5) + 0xa8);
    *G<u8>(0x1ae5 + (r5 + (r6 << 5))) = t6;
    *G<u8>(0x1ae6 + (r5 + (r6 << 5))) = *G<u8>((((r6 << 3) - r6) + r5) + 0xa9);
    *G<u8>((0x1ae5 | (u32)((s32)0x1ae5 >> 0xa)) + (r5 + (r6 << 5))) = *G<u8>((((r6 << 3) - r6) + r5) + 0xaa);
    *G<u8>(0x1ae8 + (r5 + (r6 << 5))) = *G<u8>((((r6 << 3) - r6) + r5) + 0xab);
    *G<u8>(0x1ae4 + (r5 + (r6 << 5))) = *G<u8>((((r6 << 3) - r6) + r5) + 0xac);
    t11 = *G<u8>((((r6 << 3) - r6) + r5) + 0xac);
    r1 = t11;
    r0 = (((r6 << 3) - r6) + r5) + 0xa8;
    r2 = r5 + (r6 << 5);
    r7 = t6;
    r3 = 0x1ae6;
    r12 = 0x1ae5 | (u32)((s32)0x1ae5 >> 0xa);
    r8 = 0x1ae8;
    r9 = 0x1ae4;
    if (t11 == 0) goto L_3bc114;
    cnd_3bc0c8 = (r1 & 1) == 1;
    r1 = r1 & 1;
    if (cnd_3bc0c8) goto L_3bc0f8;
    goto L_3bc114;
L_3bc0d8:
    *G<u8>(r5 + 0xf) = r4;
    t14 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), r2, r3, f0);
    return 0;
L_3bc0f8:
    t15 = *G<u8>(r0 + 5);
    *G<u32>(0x1adc + r2) = (r5 + (((t15 + (t15 << 2)) + (t15 << 3)) << 6)) + 0xd8;
    r12 = (r5 + (((t15 + (t15 << 2)) + (t15 << 3)) << 6)) + 0xd8;
    r3 = 0x1adc;
    r7 = t15 + (t15 << 2);
L_3bc114:
    t16 = *G<u8>(r0 + 4);
    r3 = t16;
    if ((s32)t16 > (s32)r1) {
    L_3bc120:
        t17 = *G<u8>((r0 + r1) + 5);
        *G<u32>((r2 + (r1 << 2)) + 0x1adc) = (r5 + (((t17 + (t17 << 2)) + (t17 << 3)) << 6)) + 0xd8;
        t18 = *G<u8>((r0 + r1) + 6);
        *G<u32>((r2 + (r1 << 2)) + 0x1ae0) = (r5 + (((t18 + (t18 << 2)) + (t18 << 3)) << 6)) + 0xd8;
        t19 = *G<u8>(r0 + 4);
        cnd_3bc120 = (s32)t19 > (s32)(r1 + 2);
        r7 = t18 + (t18 << 2);
        r3 = t19;
        r12 = (r5 + (((t18 + (t18 << 2)) + (t18 << 3)) << 6)) + 0xd8;
        r8 = (r2 + (r1 << 2)) + 0x1adc;
        r9 = t17 + (t17 << 2);
        r1 = r1 + 2;
        if (cnd_3bc120) goto L_3bc120;
    }
    t20 = *G<u32>(r5 + 0xd4);
    cnd_3bc178 = t20 > (r6 + 1);
    r0 = t20;
    r6 = r6 + 1;
    if (cnd_3bc178) goto L_3bc074;
L_3bc188:
    t21 = *G<u32>(r5 + 0x64);
    t22 = *G<u32>(r5 + 0x94);
    r0 = *G<u32>(t21 + 8);
    r1 = t22;
    r8 = 0;
    if (t22 > 0x2000) goto L_3bc444;
    t24 = (u32)sub_3227A0(r0, r1);
    t25 = xr.r1;
    *G<u32>(r5 + 0x68) = t24;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 < 4) goto L_3bc444;
    *G<u32>(r5 + 0x68) = ((r0 > 0x20) ? 0x20 : r0);
    *G<u32>(r5 + 0x6c) = r8;
    *G<u32>(r5 + 0x70) = r8;
    r1 = r5 + 0x68;
    r0 = ((r0 > 0x20) ? 0x20 : r0);
    if (r4 == 0) goto L_3bc444;
    *G<u32>(r5 + 0x5c) = r8;
    r6 = 0;
    r10 = ((r0 > 0) ? (fr + 8) : r10);
    if (r0 > 0) {
    L_3bc1e0:
        t26 = *G<u32>(r5 + 0xd0);
        r0 = 0;
        r4 = r5;
        if (t26 > 0) {
        L_3bc1f4:
            t27 = *G<u32>(r4 + 0x94);
            t28 = *G<u32>(r4 + 0x6c);
            t29 = *G<u32>((r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6)) + 0xd8);
            *G<u32>(r10 + (r0 << 2)) = (t27 * t28) + t29;
            t30 = *G<u32>(r4 + 0xd0);
            cnd_3bc1f4 = t30 > (r0 + 1);
            r1 = t30;
            r3 = t28;
            r2 = t29;
            r0 = r0 + 1;
            if (cnd_3bc1f4) goto L_3bc1f4;
        }
        t31 = *G<u8>(r4 + 0x74);
        if (t31 == 0) { t32 = *G<u32>(r4 + 0x78); }
        r0 = t31;
        r3 = ((t31 == 0) ? t32 : 0);
        if (t31 != 0) {
            if (r0 == 1) {
                t33 = *G<u32>(r4 + 0x78);
                t34 = *G<u32>(r4 + 0x80);
                t35 = (u64)t33 * (u64)t34;
                t36 = (u32)sub_313E98((u32)t35, (t33 * 0) + (((u32)((s32)t33 >> 0x1f) * t34) + (u32)(t35 >> 32)), 0x3e8, 0);
                t37 = xr.r1;
                t38 = xr.s2;
                t39 = xr.s3;
                t40 = xr.r2;
                t41 = t37;
                t42 = ((0xffffffff >= t36) ? 0 : 1);
                r9 = t33;
                r7 = t34;
                r2 = t40;
                r1 = t37;
                r0 = (!((u64)0 >= (u64)t41 + t42) ? 0xffffffff : ((0 - t41) - t42));
                r3 = 0xffffffff;
                r14 = 0;
                f2 = t38;
                f3 = t39;
                if (!!((u64)0 >= (u64)t41 + t42)) {
                    t43 = (u64)r9 * (u64)r7;
                    t44 = (u32)sub_313E98((u32)t43, (r9 * 0) + (((u32)((s32)r9 >> 0x1f) * r7) + (u32)(t43 >> 32)), 0x3e8, 0);
                    t45 = xr.r1;
                    t46 = xr.s2;
                    t47 = xr.s3;
                    t48 = xr.r2;
                    r0 = t44;
                    r3 = 0;
                    r2 = t48;
                    r1 = t45;
                    r14 = 0;
                    f2 = t46;
                    f3 = t47;
                }
                r3 = r0;
            }
        }
        t49 = *G<u8>(r4 + 0xd);
        *G<u32>(r4 + 0x78) = r8;
        *G<u32>(fr + 0) = ((t49 == 0) ? 1 : ((t49 != 0) ? 2 : t49));
        t50 = *G<u32>(r4 + 0x60);
        t52 = (u32)sub_3B9028(t50, fr + 8, *G<u32>(r4 + 0x6c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t53 = *G<u32>(r4 + 0x6c);
        t54 = *G<u32>(r4 + 0x68);
        *G<u32>(r4 + 0x6c) = t53 + 1;
        if ((t53 + 1) >= t54) { *G<u32>(r4 + 0x6c) = r8; }
        t55 = *G<u32>(r5 + 0x5c);
        t56 = *G<u32>(r5 + 0x68);
        *G<u32>(r5 + 0x5c) = t55 + 1;
        cnd_3bc2a4 = t56 > (r6 + 1);
        r0 = t56;
        r1 = t55 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 1;
        if (cnd_3bc2a4) goto L_3bc1e0;
    }
    t57 = *G<u32>(r5 + 0xd0);
    r0 = t57;
    r6 = 0;
    r7 = ((t57 > 0) ? 0x7fff : r7);
    if (t57 > 0) {
    L_3bc314:
        t58 = (u32)sub_280C84(0, (r6 + (r6 << 2)) + (r6 << 3), r2, r3);
        *G<u32>(fr + 0) = (r5 + (((r6 + (r6 << 2)) + (r6 << 3)) << 6)) + 0xd8;
        t60 = (u32)sub_3BBB94(t58, 1, r7, 0x3bcb94, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t60;
        r1 = 0;
        r4 = (r5 + (((r6 + (r6 << 2)) + (r6 << 3)) << 6)) + 0xd8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t60 == 0) goto L_3bc3c4;
        *G<u32>(r4 + 0x30) = r0;
        t61 = *G<u32>(r5 + 0xd0);
        cnd_3bc348 = t61 > (r6 + 1);
        r0 = t61;
        r6 = r6 + 1;
        if (cnd_3bc348) goto L_3bc314;
    }
    t62 = *G<u32>(r5 + 0xd4);
    r0 = t62;
    r10 = 0;
    if (t62 <= 0) goto L_3bc4d0;
L_3bc36c:
    t63 = *G<u8>((r5 + (r10 << 5)) + 0x1ae4);
    t64 = (((s32)t63 > (s32)0) ? ((((s32)t63 > (s32)0) ? ((r5 + (r10 << 5)) + 0x1800) : r8) + 0x2e8) : (((s32)t63 > (s32)0) ? ((r5 + (r10 << 5)) + 0x1800) : r8));
    r6 = r5 + (r10 << 5);
    r7 = (r5 + (r10 << 5)) + 0x1ae4;
    r4 = 0;
    r0 = t63;
    r8 = t64;
    if ((s32)t63 <= (s32)0) goto L_3bc4c0;
L_3bc390:
    t65 = *G<u8>(r8);
    t66 = *G<u32>((r6 + (r4 << 2)) + 0x1adc);
    t67 = *G<u32>(t66 + 0x30);
    r0 = t66;
    r1 = t65;
    r9 = t67;
    if (t65 == 0) goto L_3bc450;
    if (r1 == 1) goto L_3bc474;
    if (r1 != 2) goto L_3bc4b0;
    goto L_3bc498;
L_3bc3c4:
    r4 = 0;
    if (r6 > 0) {
    L_3bc3d0:
        t68 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
        r0 = t68;
        r7 = (r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8;
        if (t68 != 0) {
            t69 = (u32)sub_27E704(r0, r1, r2, r3);
            *G<u32>(r7 + 0x30) = r8;
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_3bc3f4 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_3bc3f4) goto L_3bc3d0;
    }
    t70 = *G<u32>(r5 + 0xd0);
    r0 = t70;
    r4 = 0;
    if (t70 > 0) {
    L_3bc410:
        t71 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8);
        r0 = (r4 + (r4 << 2)) + (r4 << 3);
        r6 = r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6);
        r1 = t71;
        if (t71 != 0) {
            t73 = (u32)sub_27E6C4(*G<u32>(r5 + 0x64), r1);
            *G<u32>(r6 + 0xd8) = r8;
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t74 = *G<u32>(r5 + 0xd0);
        cnd_3bc434 = t74 > (r4 + 1);
        r0 = t74;
        r4 = r4 + 1;
        if (cnd_3bc434) goto L_3bc410;
    }
L_3bc444:
    return 0;
L_3bc450:
    t75 = (u32)sub_27EAA0(r9, 0);
    t76 = (u32)sub_27E684(r9, 0);
    r1 = 0;
    r0 = t76;
    r2 = 0;
    r14 = 0;
    goto L_3bc4b0;
L_3bc474:
    t77 = (u32)sub_27EAA0(r9, 1);
    t78 = (u32)sub_27E684(r9, 0);
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r14 = 0;
    goto L_3bc4b0;
L_3bc498:
    t79 = (u32)sub_27EAA0(r9, 0);
    t80 = (u32)sub_27E684(r9, 1);
    r1 = 0;
    r0 = t80;
    r2 = 0;
    r14 = 0;
L_3bc4b0:
    t81 = *G<u8>(r7);
    cnd_3bc4b0 = (s32)t81 > (s32)(r4 + 1);
    r0 = t81;
    r4 = r4 + 1;
    if (cnd_3bc4b0) goto L_3bc390;
L_3bc4c0:
    t82 = *G<u32>(r5 + 0xd4);
    cnd_3bc4c0 = t82 > (r10 + 1);
    r0 = t82;
    r10 = r10 + 1;
    if (cnd_3bc4c0) goto L_3bc36c;
L_3bc4d0:
    t83 = *G<u32>(r5 + 0xd0);
    r0 = t83;
    r4 = 0;
    if (t83 > 0) {
    L_3bc4e0:
        t84 = *G<u32>(r11 + (r4 << 2));
        r2 = t84;
        if (t84 != 0) {
            t86 = (u32)sub_3B795C(*G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108), 0, r2, r3);
            r0 = t86;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t87 = *G<u32>(r5 + 0xd0);
        cnd_3bc504 = t87 > (r4 + 1);
        r0 = t87;
        r4 = r4 + 1;
        if (cnd_3bc504) goto L_3bc4e0;
    }
    return 1;
}

// 0x3bc534: machine-generated draft
GFUNC(0x3bc534, u32, sub_3BC534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r2 = 0;
    goto L_3bc558;
L_3bc53c:
    if ((r1 & 1) != 0) {
        *G<float>((r0 + (r2 << 5)) + 0x1af0) = f0;
        r3 = (r0 + (r2 << 5)) + 0x1800;
    }
    r2 = r2 + 1;
    r1 = r1 >> 1;
L_3bc558:
    t1 = *G<u32>(r0 + 0xd4);
    r3 = t1;
    if (t1 > r2) {
        if (r1 != 0) goto L_3bc53c;
    }
    return r0;
}

// 0x3bc570: machine-generated draft
// not decompiled yet: sub_27E660, sub_27EFC0, sub_313E98, sub_3B9028, sub_418AE8
GFUNC(0x3bc570, u32, sub_3BC570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    u64 t31{}, t39{};
    float t34{}, t35{}, t42{}, t43{};
    bool cnd_3bc628{}, cnd_3bc660{}, cnd_3bc6d0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 - 0x37);
    r4 = r0 - 0x44;
    r0 = t1;
    if (t1 == 0) goto L_3bc690;
    t2 = *G<u8>(0x1ad8 + r4);
    if (t2 != 0) { t3 = *G<u32>(r4 + 0x108); }
    r0 = ((t2 != 0) ? t3 : t2);
    if ((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) goto L_3bc690;
    t4 = (u32)sub_418AE8(r0);
    r0 = t4;
    r14 = 0;
    r8 = ((t4 != 0) ? (fr + 8) : r8);
    r7 = ((t4 != 0) ? 0 : r7);
    if (t4 == 0) goto L_3bc690;
L_3bc5bc:
    t5 = *G<u32>(r4 + 0x70);
    t6 = *G<u8>((r4 + ((t5 + (t5 << 1)) << 3)) + 0x11d);
    r0 = r4 + ((t5 + (t5 << 1)) << 3);
    r1 = t6;
    if (t6 == 3) goto L_3bc698;
    t7 = *G<u8>(r4 + 0x54);
    r0 = t7;
    if (t7 == 0) {
        t8 = *G<u32>(r4 + 0x60);
        t9 = *G<u8>(t8 + 0x4d);
        r0 = t8;
        r1 = t9;
        if (t9 == 0) {
            t10 = *G<u32>(r0 + 0x80);
            r0 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r4 + 0x68);
                r3 = t11;
                r2 = 1;
                r0 = 0;
                if (t11 > 0) {
                L_3bc610:
                    t12 = *G<u8>((r4 + ((r0 + (r0 << 1)) << 3)) + 0x11d);
                    r12 = r0 + (r0 << 1);
                    r1 = t12;
                    if ((t12 == 2) || (t12 == 1)) goto L_3bc690;
                    cnd_3bc628 = r3 > (r0 + 1);
                    r0 = r0 + 1;
                    if (cnd_3bc628) goto L_3bc610;
                }
                *G<u8>(r4 + 0x56) = r2;
                *G<u8>(r4 + 0x54) = r2;
                t13 = *G<u8>(r4 + 0x53);
                r0 = t13;
                r5 = r4;
                r6 = 1;
                if (t13 != 1) {
                    t14 = *G<u32>(r5 + 0xd0);
                    r0 = t14;
                    r4 = 0;
                    if (t14 > 0) {
                    L_3bc660:
                        t15 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
                        if (t15 != 0) { t16 = (u32)sub_27EFC0(t15, ((t15 != 0) ? r6 : r1)); }
                        t17 = *G<u32>(r5 + 0xd0);
                        cnd_3bc660 = t17 > (r4 + 1);
                        r0 = t17;
                        r1 = ((t15 != 0) ? r6 : r1);
                        r4 = r4 + 1;
                        if (cnd_3bc660) goto L_3bc660;
                    }
                    *G<u8>(r5 + 0x53) = r6;
                }
            }
        }
    }
L_3bc690:
    return r0;
L_3bc698:
    t18 = (u32)sub_27E660(r0 + 0x10c);
    t19 = *G<u32>(r4 + 0x70);
    t20 = *G<u32>(r4 + 0x58);
    *G<u32>(r4 + 0x58) = *G<u32>((r4 + (t19 << 3)) + 0x1b5c) + t20;
    t22 = *G<u32>(r4 + 0xd0);
    r0 = 0;
    r1 = t22;
    r14 = 0;
    if (t22 > 0) {
    L_3bc6d0:
        t23 = *G<u32>(r4 + 0x94);
        t24 = *G<u32>(r4 + 0x6c);
        t25 = *G<u32>((r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6)) + 0xd8);
        *G<u32>(r8 + (r0 << 2)) = (t23 * t24) + t25;
        t26 = *G<u32>(r4 + 0xd0);
        cnd_3bc6d0 = t26 > (r0 + 1);
        r2 = t25;
        r3 = t24;
        r12 = r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6);
        r1 = t26;
        r0 = r0 + 1;
        if (cnd_3bc6d0) goto L_3bc6d0;
    }
    t27 = *G<u8>(r4 + 0x74);
    if (t27 == 0) { t28 = *G<u32>(r4 + 0x78); }
    r0 = t27;
    r3 = ((t27 == 0) ? t28 : 0);
    if (t27 != 0) {
        if (r0 == 1) {
            t29 = *G<u32>(r4 + 0x78);
            t30 = *G<u32>(r4 + 0x80);
            t31 = (u64)t29 * (u64)t30;
            t32 = (u32)sub_313E98((u32)t31, (t29 * 0) + (((u32)((s32)t29 >> 0x1f) * t30) + (u32)(t31 >> 32)), 0x3e8, 0);
            t33 = xr.r1;
            t34 = xr.s2;
            t35 = xr.s3;
            t36 = xr.r2;
            t37 = t33;
            t38 = ((0xffffffff >= t32) ? 0 : 1);
            r5 = t29;
            r6 = t30;
            r1 = t33;
            r2 = t36;
            r0 = (!((u64)0 >= (u64)t37 + t38) ? 0xffffffff : ((0 - t37) - t38));
            r3 = 0xffffffff;
            r14 = 0;
            f2 = t34;
            f3 = t35;
            if (!!((u64)0 >= (u64)t37 + t38)) {
                t39 = (u64)r5 * (u64)r6;
                t40 = (u32)sub_313E98((u32)t39, (r5 * 0) + (((u32)((s32)r5 >> 0x1f) * r6) + (u32)(t39 >> 32)), 0x3e8, 0);
                t41 = xr.r1;
                t42 = xr.s2;
                t43 = xr.s3;
                t44 = xr.r2;
                r0 = t40;
                r3 = 0;
                r2 = t44;
                r1 = t41;
                r14 = 0;
                f2 = t42;
                f3 = t43;
            }
            r3 = r0;
        }
    }
    t45 = *G<u8>(r4 + 0xd);
    *G<u32>(r4 + 0x78) = r7;
    *G<u32>(fr + 0) = ((t45 == 0) ? 1 : ((t45 != 0) ? 2 : t45));
    t46 = *G<u32>(r4 + 0x60);
    t48 = (u32)sub_3B9028(t46, fr + 8, *G<u32>(r4 + 0x6c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t49 = *G<u32>(r4 + 0x68);
    t50 = *G<u32>(r4 + 0x6c);
    *G<u32>(r4 + 0x6c) = t50 + 1;
    if ((t50 + 1) >= t49) { *G<u32>(r4 + 0x6c) = r7; }
    t51 = *G<u32>(r4 + 0x70);
    t52 = *G<u32>(r4 + 0x68);
    *G<u32>(r4 + 0x70) = t51 + 1;
    if ((t51 + 1) >= t52) { *G<u32>(r4 + 0x70) = r7; }
    r0 = t51 + 1;
    r1 = t52;
    r2 = r4;
    r3 = 0;
    r14 = 0;
    goto L_3bc5bc;
}

// 0x3bc7e4: machine-generated draft
// not decompiled yet: sub_27E5F4, sub_27E660, sub_3BA9EC
GFUNC(0x3bc7e4, u32, sub_3BC7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t2{}, t3{};
    bool cnd_3bc880{};
    const Frame fr(76, 20);   // 56 bytes of locals, 5 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    t1 = *G<u8>(r0 + 0x50);
    t2 = *G<float>(fr + 0x38);
    t3 = *G<float>(fr + 0x44);
    r5 = r0;
    r10 = r3;
    r11 = r2;
    f16 = t2;
    f17 = t3;
    r0 = t1;
    if (t1 != 0) {
        if (r1 != 0) {
            if (r10 != 0) {
                t4 = *G<u32>(r5 + 0xd0);
                r0 = t4;
                r4 = 0;
                if (t4 > 0) {
                    *G<u32>(fr + 4) = r11 + (r11 << 1);
                    t5 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0) = r10 - t5;
                    r0 = r10 - t5;
                L_3bc844:
                    t6 = *G<u32>(r5 + 0x94);
                    t7 = *G<u32>(fr + 0x3c);
                    t8 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8);
                    r0 = t8;
                    r1 = t6;
                    r7 = r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6);
                    r2 = t7;
                    r9 = r10;
                    r8 = (t6 * r11) + t8;
                    if (t7 != 0) {
                        t10 = (u32)sub_27E5F4(r2, *G<u8>(r5 + 0x7c));
                        t11 = *G<u32>(fr + 0);
                        r1 = 0;
                        r0 = t10;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r9 = t11;
                        r8 = r8 + t10;
                    }
                    t12 = *G<u32>(fr + 4);
                    t13 = (u32)sub_27E660((r7 + (t12 << 3)) + 0x10c);
                    *G<u32>((r7 + (t12 << 3)) + 0x10c) = r8;
                    *G<u32>((r7 + (t12 << 3)) + 0x110) = r9;
                    *G<u32>((r7 + (t12 << 3)) + 0x114) = *G<u32>(*G<u32>(fr + 0x40) + (r4 << 2));
                    t17 = (u32)sub_3BA9EC(r7 + 0xd8, (r7 + (t12 << 3)) + 0x10c, *G<u32>(fr + 0x48));
                    t18 = *G<u32>(r5 + 0xd0);
                    cnd_3bc880 = t18 > (r4 + 1);
                    r0 = t18;
                    r6 = (r7 + (t12 << 3)) + 0x10c;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                    r4 = r4 + 1;
                    if (cnd_3bc880) goto L_3bc844;
                }
            }
            t19 = *G<u32>(fr + 0x48);
            *G<float>((r5 + (r11 << 3)) + 0x1b58) = f16;
            *G<float>((r5 + (r11 << 3)) + 0x1b5c) = f17;
            if (t19 != 0) { *G<u8>(r5 + 0x55) = ((t19 != 0) ? 1 : ((r5 + (r11 << 3)) + 0x1b58)); }
            t20 = *G<u8>(r5 + 0x51);
            r0 = t20;
            r1 = t19;
            if (t20 == 0) goto L_3bc91c;
            goto L_3bc940;
        }
        *G<u8>(r5 + 0xf) = 1;
        t23 = vcallx(r5, 5, *G<u32>(*G<u32>(r5) + 0x14), r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_3bc91c:
    t24 = *G<u32>(r5 + 0x5c);
    *G<u32>(r5 + 0x5c) = t24 - 1;
    r0 = t24 - 1;
    if (t24 != 1) {
        t25 = *G<u8>(r5 + 0x55);
        r0 = t25;
        if (t25 == 0) goto L_3bc940;
    }
    *G<u8>(r5 + 0x51) = 1;
    r0 = 1;
L_3bc940:
    return 1;
}

// 0x3bc950: machine-generated draft
GFUNC(0x3bc950, u32, sub_3BC950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r2 = 0;
    goto L_3bc974;
L_3bc958:
    if ((r1 & 1) != 0) {
        *G<float>((r0 + (r2 << 5)) + 0x1aec) = f0;
        r3 = (r0 + (r2 << 5)) + 0x1800;
    }
    r2 = r2 + 1;
    r1 = r1 >> 1;
L_3bc974:
    t1 = *G<u32>(r0 + 0xd4);
    r3 = t1;
    if (t1 > r2) {
        if (r1 != 0) goto L_3bc958;
    }
    return r0;
}

// 0x3bc98c: machine-generated draft
// not decompiled yet: sub_27E5D0, sub_3B74E0, sub_3B7524, sub_3B7968, sub_3B798C, sub_3B82B8, sub_3B82DC, sub_3B8318
GFUNC(0x3bc98c, u32, sub_3BC98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t13{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t3{}, t5{}, t6{}, t9{};
    bool cnd_3bca4c{}, cnd_3bcae8{}, cnd_3bcb64{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r1);
    r6 = r1;
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0xd);
        t3 = *G<float>(r7 + 0x14);
        t4 = *G<u8>(r6 + 0xe);
        t5 = *G<float>(r6 + 0x14);
        t6 = *G<float>(r7 + 0x1c);
        t7 = ((t4 > 1) ? (((t4 <= 1) ? (t4 - 0x3f) : t4) - 0x40) : ((t4 <= 1) ? (t4 - 0x3f) : t4));
        t8 = *G<u8>(r7 + 0x2c);
        t9 = *G<float>(r7 + 0x18);
        t10 = *G<float>(r7 + 0x30);
        t11 = *G<float>(r7 + 0x28);
        t12 = *G<float>(r6 + 0x18);
        t13 = *G<u8>(r6 + 0xf);
        t15 = *G<float>(r6 + 0x1c) + (float)((t13 > 0x3f) ? (t13 + 1) : t13) * ((t13 > 0x3f) ? 0.015625f : 0.01587301678955555f);
        t16 = *G<float>(r7 + 0x20);
        t17 = *G<float>(r7 + 0x24);
        r1 = t2;
        f5 = 0.007874015718698502f;
        f0 = t15;
        f3 = t12;
        r0 = ((t13 > 0x3f) ? (t13 + 1) : t13);
        f4 = t5;
        f1 = t17;
        f2 = t16;
        f18 = 1.0f;
        r9 = t8;
        f17 = t9;
        f19 = 0.0f;
        f20 = t10;
        f23 = t11;
        r4 = 0;
        r8 = fr + 0;
        f24 = t5 * (((float)t2 * 0.007874015718698502f) * t3);
        f16 = t12 + (t6 + (float)(s32)t7 * 0.01587301678955555f);
        f21 = t17 + 1.0f;
        f22 = t16 + t15;
    L_3bca4c:
        *G<float>(r8 + (r4 << 2)) = f19;
        t18 = subf_27EC00(r7, r4 & 0xff);
        t19 = *G<float>(r8 + (r4 << 2));
        *G<float>(r8 + (r4 << 2)) = t18 + t19;
        cnd_3bca4c = (s32)(r4 + 1) < (s32)2;
        r5 = r8 + (r4 << 2);
        r1 = r4 & 0xff;
        r0 = 0;
        r14 = 0;
        f0 = t18 + t19;
        f1 = t19;
        r4 = r4 + 1;
        if (cnd_3bca4c) goto L_3bca4c;
        t20 = *G<u8>(r6 + 0xc);
        r0 = t20;
        r5 = 0;
        f19 = (((s32)t20 > (s32)0) ? (f16 + f18) : f19);
        f18 = (((s32)t20 > (s32)0) ? (f16 - f18) : f18);
        if ((s32)t20 > (s32)0) {
        L_3bca90:
            t21 = *G<u32>((r6 + (r5 << 2)) + 4);
            t22 = *G<u32>(t21 + 0x30);
            r0 = t21;
            r7 = t22;
            if (t22 != 0) {
                t23 = (u32)sub_3B8318(r7, 0, 0, 0, f24);
                t24 = (u32)sub_3B82B8(r7, 0, 0, 0, f17);
                t25 = (u32)sub_3B74E0(r7, 0, 0, 0, f21);
                t26 = (u32)sub_3B798C(r7, r9, 0, 0, f23);
                t27 = (u32)sub_3B7524(r7, 0, 0, 0, f20);
                r0 = t27;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = 0;
            L_3bcae8:
                t29 = (u32)sub_3B82DC(r7, r4 & 0xff, 0, 0, *G<float>(r8 + (r4 << 2)));
                cnd_3bcae8 = (s32)(r4 + 1) < (s32)2;
                r1 = 0;
                r0 = t29;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_3bcae8) goto L_3bcae8;
                t30 = *G<u8>(r6 + 0xc);
                r0 = t30;
                if (t30 != 1) {
                    if (r0 == 2) goto L_3bcb38;
                    goto L_3bcb58;
                }
                t31 = (u32)sub_27E5D0(r7, 0, 0, 0, f16);
                f0 = f16;
                r0 = t31;
                r1 = 0;
                r14 = 0;
                goto L_3bcb58;
            L_3bcb38:
                f0 = ((r5 == 0) ? f18 : f16);
                if (r5 != 0) {
                    f0 = ((r5 == 1) ? f19 : f0);
                }
                t32 = (u32)sub_27E5D0(r7, 0, 0, 0, f0);
                r0 = t32;
                r1 = 0;
                r14 = 0;
            L_3bcb58:
                t33 = (u32)sub_3B7968(r7, 0, 0, 0, f22);
                f0 = f22;
                r0 = t33;
                r1 = 0;
                r14 = 0;
            }
            t34 = *G<u8>(r6 + 0xc);
            cnd_3bcb64 = (s32)t34 > (s32)(r5 + 1);
            r0 = t34;
            r5 = r5 + 1;
            if (cnd_3bcb64) goto L_3bca90;
        }
    }
    return r0;
}

// 0x3bcb94: machine-generated draft
// not decompiled yet: sub_27E704
GFUNC(0x3bcb94, u32, sub_3BCB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{};
    r4 = r2;
    r5 = 0;
    if (!((r1 == 0) || (r1 == 1))) {
        if ((r1 == 2) || (r1 == 3)) { *G<u32>(r2 + 0x30) = r5; }
        if ((r1 == 2) || (r1 == 3)) goto L_3bcbbc;
    L_3bcbbc:
        return r0;
    }
    t1 = (u32)sub_27E704(r0, r1, r2, r3);
    *G<u32>(r4 + 0x30) = r5;
    return t1;
}

// 0x3bcbd0: machine-generated draft
GFUNC(0x3bcbd0, u32, sub_3BCBD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r2 = 0;
    goto L_3bcbf4;
L_3bcbd8:
    if ((r1 & 1) != 0) {
        *G<float>((r0 + (r2 << 5)) + 0x1af4) = f0;
        r3 = (r0 + (r2 << 5)) + 0x1800;
    }
    r2 = r2 + 1;
    r1 = r1 >> 1;
L_3bcbf4:
    t1 = *G<u32>(r0 + 0xd4);
    r3 = t1;
    if (t1 > r2) {
        if (r1 != 0) goto L_3bcbd8;
    }
    return r0;
}

// 0x3bcc0c: machine-generated draft
// not decompiled yet: sub_27E76C, sub_280D04, sub_2CD4D0, sub_31209C, sub_3B3EA8
GFUNC(0x3bcc0c, u32, sub_3BCC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3bcc34{};
    t1 = *G<u32>(r0 + 0x60);
    t2 = (u32)sub_280D04(0, r1, r2, r3);
    t4 = (u32)sub_3B3EA8(t2, t1, 0, 0);
    t5 = *G<u32>(r0 + 0xd0);
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 > 0) {
    L_3bcc34:
        t6 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
        if (t6 != 0) { t7 = (u32)sub_27E76C(t6, r1, 0, r3); }
        t8 = *G<u32>(r5 + 0xd0);
        cnd_3bcc34 = t8 > (r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_3bcc34) goto L_3bcc34;
    }
    t9 = *G<u8>(r5 + 0xd);
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t12 = (u32)sub_31209C(t10, r5 + 0x44);
        *G<u8>(r5 + 0xd) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3bcc84: machine-generated draft
// not decompiled yet: sub_27EFC0
GFUNC(0x3bcc84, u32, sub_3BCC84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3bccd0{};
    *G<u8>(r0 + 0xe) = r1;
    if (r1 != 0) { *G<u8>(r0 + 0x54) = ((r1 != 0) ? 1 : r2); }
    t1 = *G<u8>(r0 + 0x54);
    t2 = (u32)(s32)*G<s8>(r0 + 0x53);
    r2 = ((r1 != 0) ? 1 : r2);
    r5 = r0;
    r6 = ((t1 != 0) ? 1 : ((r1 != 0) ? 1 : 0));
    r0 = t2;
    if (t2 != ((t1 != 0) ? 1 : ((r1 != 0) ? 1 : 0))) {
        t3 = *G<u32>(r5 + 0xd0);
        r0 = t3;
        r4 = 0;
        if (t3 > 0) {
        L_3bccd0:
            t4 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
            if (t4 != 0) { t5 = (u32)sub_27EFC0(t4, ((t4 != 0) ? r6 : r1)); }
            t6 = *G<u32>(r5 + 0xd0);
            cnd_3bccd0 = t6 > (r4 + 1);
            r0 = t6;
            r1 = ((t4 != 0) ? r6 : r1);
            r4 = r4 + 1;
            if (cnd_3bccd0) goto L_3bccd0;
        }
        *G<u8>(r5 + 0x53) = r6;
    }
    return r0;
}

// 0x3bcd04: machine-generated draft
// not decompiled yet: sub_27E6C4, sub_31EAE0, sub_3BBAC8
GFUNC(0x3bcd04, u32, sub_3BCD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3bcd6c{}, cnd_3bcd78{}, cnd_3bcdbc{}, cnd_3bcdf8{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x2c);
    *G<u32>(r0 + 0xd0) = ((r2 > 8) ? 8 : r2);
    *G<u8>(r0 + 0xc4) = t3;
    *G<u8>(r0 + 0xc5) = t1;
    *G<u32>(r0 + 0xcc) = t4;
    *G<u32>(r0 + 0xc8) = t2;
    r4 = r0;
    r5 = t1;
    r12 = t2;
    r2 = ((r2 > 8) ? 8 : r2);
    r6 = t3;
    r7 = t4;
    r8 = 1;
    r0 = 0;
    if (r3 != 0) {
    L_3bcd4c:
        if ((r3 & 1) != 0) {
            if (r0 >= 4) goto L_3bcd78;
            *G<u8>((r4 + (r0 << 5)) + 0x1ad8) = r8;
            r2 = (r4 + (r0 << 5)) + 0x1ad8;
        }
        cnd_3bcd6c = (r3 >> 1) != 0;
        r3 = r3 >> 1;
        r0 = r0 + 1;
        if (cnd_3bcd6c) goto L_3bcd4c;
    }
L_3bcd78:
    *G<u32>(r4 + 0xd4) = ((r0 > 4) ? 4 : r0);
    cnd_3bcd78 = ((r0 > 4) ? 4 : r0) == 0;
    r2 = 4;
    r0 = ((((r0 > 4) ? 4 : r0) == 0) ? 2 : ((r0 > 4) ? 4 : r0));
    if (!(cnd_3bcd78)) {
        *G<u32>(r4 + 0x64) = r1;
        t5 = *G<u32>(r4 + 0xd0);
        r0 = t5;
        r6 = 0;
        if (t5 > 0) {
        L_3bcda8:
            t7 = (u32)sub_3BBAC8(*G<u32>(r4 + 0x64));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_3bcde8;
            *G<u32>((r4 + (((r6 + (r6 << 2)) + (r6 << 3)) << 6)) + 0xd8) = r0;
            t8 = *G<u32>(r4 + 0xd0);
            cnd_3bcdbc = t8 > (r6 + 1);
            r1 = r4 + (((r6 + (r6 << 2)) + (r6 << 3)) << 6);
            r2 = (r6 + (r6 << 2)) + (r6 << 3);
            r0 = t8;
            r6 = r6 + 1;
            if (cnd_3bcdbc) goto L_3bcda8;
        }
        *G<u8>(r4 + 0x50) = r8;
        r0 = 0;
    }
    return r0;
L_3bcde8:
    r9 = 0;
    r5 = 0;
    if (r6 > 0) {
    L_3bcdf8:
        t9 = *G<u32>(r4 + 0x64);
        t11 = (u32)sub_27E6C4(t9, *G<u32>((r4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 6)) + 0xd8));
        *G<u32>((r4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 6)) + 0xd8) = r9;
        cnd_3bcdf8 = r6 > (r5 + 1);
        r0 = t11;
        r1 = 0;
        r7 = r4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 6);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_3bcdf8) goto L_3bcdf8;
    }
    t12 = (u32)sub_31EAE0(r4, 0, 0, r3);
    *G<u8>(r4 + 0x10) = r8;
    return 1;
}

// 0x3bce34: machine-generated draft
// not decompiled yet: sub_27E85C, sub_27EFC0, sub_2CD4D0, sub_3B740C, sub_3B7FF8
GFUNC(0x3bce34, u32, sub_3BCE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_3bce9c{}, cnd_3bced0{}, cnd_3bcee0{}, cnd_3bcf28{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0xd);
    r8 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r8 + 0xd4);
        r0 = t2;
        r7 = 0;
        if (t2 > 0) {
        L_3bce5c:
            t3 = *G<u8>((r8 + (r7 << 5)) + 0x1ad8);
            r5 = (r8 + (r7 << 5)) + 0x1ad8;
            r0 = t3;
            if (t3 != 0) {
                *G<u8>(fr + 0) = *G<u8>(r8 + 0x7c);
                *G<u32>(fr + 4) = *G<u8>(r5 + 0xc);
                *G<u32>(fr + 8) = *G<u32>(r8 + 0x80);
                t7 = *G<u8>(r5 + 0xc);
                r0 = t7;
                r4 = 0;
                if ((s32)t7 > (s32)0) {
                L_3bce9c:
                    t8 = *G<u32>((r5 + (r4 << 2)) + 4);
                    if (t8 != 0) { t9 = *G<u32>(t8 + 0x30); }
                    cnd_3bce9c = (t8 == 0) || (((t8 != 0) ? t9 : r6) == 0);
                    r0 = t8;
                    r6 = ((t8 != 0) ? t9 : r6);
                    if (!(cnd_3bce9c)) {
                        t10 = (u32)sub_3B740C(r6, fr + 0);
                        t11 = (u32)sub_3B7FF8(r6);
                        r2 = 0;
                        r1 = 0;
                        r0 = t11;
                        r3 = 0;
                        r14 = 0;
                    }
                    t12 = *G<u8>(r5 + 0xc);
                    cnd_3bced0 = (s32)t12 > (s32)(r4 + 1);
                    r0 = t12;
                    r4 = r4 + 1;
                    if (cnd_3bced0) goto L_3bce9c;
                }
            }
            t13 = *G<u32>(r8 + 0xd4);
            cnd_3bcee0 = t13 > (r7 + 1);
            r0 = t13;
            r7 = r7 + 1;
            if (cnd_3bcee0) goto L_3bce5c;
        }
        t14 = *G<u8>(r8 + 0xe);
        t15 = *G<u8>(r8 + 0x54);
        t16 = (u32)(s32)*G<s8>(r8 + 0x53);
        r0 = t16;
        r5 = ((t15 != 0) ? 1 : ((t14 != 0) ? 1 : 0));
        if (t16 != ((t15 != 0) ? 1 : ((t14 != 0) ? 1 : 0))) {
            t17 = *G<u32>(r8 + 0xd0);
            r0 = t17;
            r4 = 0;
            if (t17 > 0) {
            L_3bcf28:
                t18 = *G<u32>((r8 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
                if (t18 != 0) { t19 = (u32)sub_27EFC0(t18, ((t18 != 0) ? r5 : ((r4 + (r4 << 2)) + (r4 << 3)))); }
                t20 = *G<u32>(r8 + 0xd0);
                cnd_3bcf28 = t20 > (r4 + 1);
                r0 = t20;
                r1 = ((t18 != 0) ? r5 : ((r4 + (r4 << 2)) + (r4 << 3)));
                r4 = r4 + 1;
                if (cnd_3bcf28) goto L_3bcf28;
            }
            *G<u8>(r8 + 0x53) = r5;
        }
        t21 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t23 = (u32)sub_27E85C(t21, r8 + 0x44);
        *G<u8>(r8 + 0xd) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3bcf7c: machine-generated draft
// not decompiled yet: sub_27EFC0, sub_27F0B0, sub_3120A8, sub_3BC98C
GFUNC(0x3bcf7c, u32, sub_3BCF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_3bd028{}, cnd_3bd044{}, cnd_3bd0e4{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(t1 + 0x84);
    r4 = r0 - 0x44;
    r7 = t1;
    r6 = t2;
    r0 = t1 + 0x84;
    if (t2 != (t1 + 0x84)) {
    L_3bcfa0:
        t3 = *G<u8>(r6 - 0x34);
        t4 = *G<u32>(r6);
        r0 = t3;
        r5 = r6 - 0x48;
        r6 = t4;
        if (t3 == 3) {
            t5 = (u32)sub_3120A8(r7 + 0x80, r5 + 0x48);
            r0 = t5;
            r1 = r5 + 0x48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r7 + 0x8c;
            if (r5 != 0) {
                t8 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
                t9 = (u32)sub_27F0B0(r8, r5);
                r0 = t9;
                r1 = r5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r7 + 0x84;
            if (r6 != (r7 + 0x84)) goto L_3bcfa0;
        }
    }
    t10 = *G<u8>(r4 + 0xd);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0xd0);
        r2 = t11;
        r0 = 0;
        if (t11 > 0) {
        L_3bd010:
            t12 = *G<u32>((r4 + (((r0 + (r0 << 2)) + (r0 << 3)) << 6)) + 0x108);
            r1 = t12;
            if (t12 == 0) goto L_3bd08c;
            cnd_3bd028 = r2 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_3bd028) goto L_3bd010;
        }
        t13 = *G<u32>(r4 + 0xd4);
        r0 = t13;
        r5 = 0;
        if (t13 > 0) {
        L_3bd044:
            t14 = (u32)sub_3BC98C(r4, (r4 + (r5 << 5)) + 0x1ad8);
            t15 = *G<u32>(r4 + 0xd4);
            cnd_3bd044 = t15 > (r5 + 1);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3bd044) goto L_3bd044;
        }
    }
    t16 = *G<u8>(r4 + 0x54);
    r0 = t16;
    r7 = 0;
    if (t16 == 0) goto L_3bd114;
    t17 = *G<u32>(r4 + 0x60);
    t18 = *G<u8>(t17 + 0x4d);
    r0 = t17;
    r1 = t18;
    if (t18 != 0) goto L_3bd0b4;
    goto L_3bd0a8;
L_3bd08c:
    t21 = vcall(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3);
    *G<u8>(r4 + 0xf) = 1;
    return 1;
L_3bd0a8:
    t22 = *G<u32>(r0 + 0x80);
    r0 = t22;
    if (t22 != 0) goto L_3bd114;
L_3bd0b4:
    *G<u8>(r4 + 0x54) = r7;
    t23 = *G<u8>(r4 + 0xe);
    t24 = (u32)(s32)*G<s8>(r4 + 0x53);
    r0 = t24;
    r6 = ((t23 != 0) ? 1 : 0);
    if (t24 != ((t23 != 0) ? 1 : 0)) {
        t25 = *G<u32>(r4 + 0xd0);
        r0 = t25;
        r5 = 0;
        if (t25 > 0) {
        L_3bd0e4:
            t26 = *G<u32>((r4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 6)) + 0x108);
            if (t26 != 0) { t27 = (u32)sub_27EFC0(t26, ((t26 != 0) ? r6 : ((r5 + (r5 << 2)) + (r5 << 3)))); }
            t28 = *G<u32>(r4 + 0xd0);
            cnd_3bd0e4 = t28 > (r5 + 1);
            r0 = t28;
            r1 = ((t26 != 0) ? r6 : ((r5 + (r5 << 2)) + (r5 << 3)));
            r5 = r5 + 1;
            if (cnd_3bd0e4) goto L_3bd0e4;
        }
        *G<u8>(r4 + 0x53) = r6;
    }
L_3bd114:
    t29 = *G<u8>(r4 + 0x56);
    if (t29 != 0) { *G<u8>(r4 + 0x56) = r7; }
    return t29;
}

// 0x3bd124: machine-generated draft
// not decompiled yet: sub_2800C4, sub_280D04
GFUNC(0x3bd124, u32, sub_3BD124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t12{}, t2{}, t6{};
    t1 = *G<u8>(r0 + 0x50);
    if ((t1 == 0) || (r1 == 0)) return (((t1 == 0) || (r1 == 0)) ? 0 : r0);
    r12 = t1;
    r0 = (((t1 == 0) || (r1 == 0)) ? 0 : r0);
    *G<u32>(r0 + 0x60) = r1;
    *G<u8>(r0 + 0x74) = r2;
    *G<u32>(r0 + 0x78) = r3;
    *G<u8>(r0 + 0x56) = 0;
    *G<u8>(r0 + 0xc) = 1;
    t2 = *G<u16>(0x5abd20);
    *G<u16>(r0 + 0x1c58) = t2;
    *G<u16>(0x5abd20) = t2 + 1;
    *G<u32>(r1 + 0x10) = r0;
    *G<u32>(r1 + 0x18) = r0 + 0x7c;
    *G<u8>(r1 + 0x1c) = *G<u8>(r0 + 0xc4);
    *G<u32>(r1 + 0x20) = *G<u32>(r0 + 0xd0);
    *G<u8>(r1 + 0x24) = *G<u8>(r0 + 0xc5);
    t6 = *G<u32>(r0 + 0xc8);
    *G<u32>(r1 + 0x28) = t6;
    *G<u32>(r1 + 0x2c) = *G<u32>(r0 + 0xcc);
    *G<u16>(r1 + 0x30) = *G<u16>(r0 + 0x1c58);
    *G<u32>(r1) = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x50) = 0;
    *G<u32>(r1 + 0x7c) = r1;
    *G<u32>(r1 + 0x78) = r1;
    t10 = (u32)sub_280D04(0, r1, r0 + 0x1c00, t6);
    t12 = (u32)sub_2800C4(t10, r1 + 0x60, 1, 0);
    return 1;
}

// 0x3bd1e0: machine-generated draft
// not decompiled yet: sub_27E6C4, sub_27E704, sub_31EAE0
GFUNC(0x3bd1e0, u32, sub_3BD1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3bd234{}, cnd_3bd278{};
    t1 = *G<u8>(r0 + 0x50);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0x52) = 1;
        t2 = *G<u32>(r5 + 0xd0);
        r0 = t2;
        r7 = 0;
        r4 = 0;
        if (t2 > 0) {
        L_3bd210:
            t3 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8);
            r0 = r4 + (r4 << 2);
            r1 = t3;
            r6 = r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6);
            if (t3 != 0) {
                t5 = (u32)sub_27E6C4(*G<u32>(r5 + 0x64), r1);
                *G<u32>(r6 + 0xd8) = r7;
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t6 = *G<u32>(r5 + 0xd0);
            cnd_3bd234 = t6 > (r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            if (cnd_3bd234) goto L_3bd210;
        }
        t7 = *G<u32>(r5 + 0xd0);
        r0 = t7;
        r4 = 0;
        if (t7 > 0) {
        L_3bd254:
            t8 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
            r0 = t8;
            r1 = (r4 + (r4 << 2)) + (r4 << 3);
            r6 = (r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8;
            if (t8 != 0) {
                t9 = (u32)sub_27E704(r0, r1, r2, r3);
                *G<u32>(r6 + 0x30) = r7;
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t10 = *G<u32>(r5 + 0xd0);
            cnd_3bd278 = t10 > (r4 + 1);
            r0 = t10;
            r4 = r4 + 1;
            if (cnd_3bd278) goto L_3bd254;
        }
        *G<u32>(r5 + 0x64) = r7;
        *G<u8>(r5 + 0xc) = r7;
        *G<u8>(r5 + 0x50) = r7;
        return sub_31EAE0(r5, 0, 0, r3);
    }
    return r0;
}

// 0x3bd2a4: machine-generated draft
// not decompiled yet: sub_27E7C8, sub_31F1A0
GFUNC(0x3bd2a4, u32, sub_3BD2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_27E7C8(r0, 0, 0, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1) = 0x4d0f44;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x44) = 0x4d0f74;
    *G<u32>(t1 + 0xd0) = 0;
    *G<u32>(t1 + 0xd4) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xd8, 0x3baa0c, 0x340, 8);
    return t2 - 0xd8;
}

// 0x3bd2f4: machine-generated draft
// not decompiled yet: sub_27E6C4, sub_27E704, sub_31EAE0
GFUNC(0x3bd2f4, u32, sub_3BD2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3bd35c{}, cnd_3bd3a0{};
    *G<u32>(r0 + 0x44) = 0x4d0f74;
    *G<u32>(r0) = 0x4d0f44;
    t1 = *G<u8>(r0 + 0x50);
    r1 = 0x4d0f44;
    r7 = r0;
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 0x52) = 1;
        t2 = *G<u32>(r5 + 0xd0);
        r0 = t2;
        r8 = 0;
        r4 = 0;
        if (t2 > 0) {
        L_3bd338:
            t3 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8);
            r0 = r4 + (r4 << 2);
            r1 = t3;
            r6 = r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6);
            if (t3 != 0) {
                t5 = (u32)sub_27E6C4(*G<u32>(r5 + 0x64), r1);
                *G<u32>(r6 + 0xd8) = r8;
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t6 = *G<u32>(r5 + 0xd0);
            cnd_3bd35c = t6 > (r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            if (cnd_3bd35c) goto L_3bd338;
        }
        t7 = *G<u32>(r5 + 0xd0);
        r0 = t7;
        r4 = 0;
        if (t7 > 0) {
        L_3bd37c:
            t8 = *G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0x108);
            r0 = t8;
            r6 = (r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 6)) + 0xd8;
            if (t8 != 0) {
                t9 = (u32)sub_27E704(r0, r1, r2, r3);
                *G<u32>(r6 + 0x30) = r8;
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t10 = *G<u32>(r5 + 0xd0);
            cnd_3bd3a0 = t10 > (r4 + 1);
            r0 = t10;
            r4 = r4 + 1;
            if (cnd_3bd3a0) goto L_3bd37c;
        }
        *G<u32>(r5 + 0x64) = r8;
        *G<u8>(r5 + 0xc) = r8;
        *G<u8>(r5 + 0x50) = r8;
        t11 = (u32)sub_31EAE0(r5, 0, 0, r3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r7) = 0x4d0f0c;
    return r7;
}

// 0x3bd3dc: machine-generated draft
// not decompiled yet: sub_27E870
GFUNC(0x3bd3dc, u32, sub_3BD3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{};
    u32 t1{};
    bool cnd_3bd450{}, cnd_3bd470{};
    t1 = (u32)sub_27E870(r0, 0, r2, r3);
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x64) = 1.0f;
    *G<float>(r0 + 0x68) = 0.0f;
    *G<u32>(r0 + 0x6c) = 0;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x60) = 1.0f;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    *G<u16>(r0 + 0x78) = 0x78;
    *G<u8>(r0 + 0x76) = 0x30;
    *G<u8>(r0 + 0x74) = 0x7f;
    *G<u8>(r0 + 0x75) = 0x40;
    *G<u32>(r0 + 0x7c) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0xffffffff;
    r3 = 0x7f;
    r12 = 0x40;
    r14 = r0 + 0x64;
    f0 = 1.0f;
    f1 = 0.0f;
    r0 = 0;
L_3bd450:
    *G<u16>((r4 + (r1 << 1)) + 0xcc) = r2;
    *G<u16>((r4 + (r1 << 1)) + 0xce) = r2;
    cnd_3bd450 = (s32)(r1 + 2) < (s32)0x10;
    r3 = r4 + (r1 << 1);
    r1 = r1 + 2;
    if (cnd_3bd450) goto L_3bd450;
    r2 = 0;
    r1 = 0;
L_3bd470:
    *G<u32>((r4 + (r2 << 2)) + 0x8c) = r0;
    *G<u32>((r4 + ((r2 + 1) << 2)) + 0x8c) = r0;
    cnd_3bd470 = (s32)(r1 + 2) < (s32)0x10;
    r3 = r4 + (r2 << 2);
    r1 = r1 + 2;
    r12 = r4 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_3bd470) goto L_3bd470;
    return r0;
}

// 0x3bd4a0: machine-generated draft
// not decompiled yet: sub_27E500, sub_27E564, sub_2CD4D0, sub_31209C, sub_31835C, sub_3BA074, sub_3BA30C
GFUNC(0x3bd4a0, u32, sub_3BD4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t28{}, t3{}, t4{}, t49{}, t50{};
    bool cnd_3bd5a0{}, cnd_3bd698{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x76);
    t2 = *G<u16>(r0 + 0x78);
    t3 = *G<float>(r0 + 0x64);
    r5 = r0;
    r1 = t2;
    f1 = t3;
    f16 = 1.6666666851961054e-05f;
    f17 = 0.0f;
    f0 = (float)(t1 * t2) * t3;
    f19 = ((float)(t1 * t2) * t3) * 1.6666666851961054e-05f;
    r0 = t1 * t2;
    if ((((float)(t1 * t2) * t3) * 1.6666666851961054e-05f) != 0.0f) {
        t4 = *G<float>(r5 + 0x68);
        t5 = (u32)sub_27E564(f2u(((t4 * 268111856.0f) / f19)), r1, 0, 0, (t4 * 268111856.0f) / f19, t4 * 268111856.0f, 0, 0, f2, f3);
        t6 = xr.r1;
        t7 = t6;
        t8 = ((t5 >= 0x4e200000) ? 0 : 1);
        f18 = 268111856.0f;
        r9 = 0x4e200000;
        r10 = 0;
        r0 = t5;
        r1 = t6;
        r2 = (t7 - 0) - t8;
        r3 = 0;
        r14 = 0;
        if (!((u64)t7 >= (u64)0 + t8)) {
        L_3bd514:
            t9 = r10;
            t10 = r1;
            t11 = ((r9 >= r0) ? 0 : 1);
            *G<u32>(fr + 0) = 1;
            r9 = r9 - r0;
            r8 = 0;
            r10 = (t9 - t10) - t11;
            r4 = 0;
            r0 = 1;
        L_3bd52c:
            if ((s32)r4 <= (s32)0xf) {
                t12 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
                r7 = r5 + (r4 << 2);
                r6 = t12;
                if (t12 != 0) {
                    t13 = (u32)sub_3BA30C(r6, 0, r2, r3);
                    t15 = (u32)sub_3BA074(r6, *G<u32>(fr + 0), 0, 0, 0.0f);
                    t16 = xr.s0;
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t16;
                    if ((s32)t15 < (s32)0) {
                        t17 = *G<u32>(r7 + 0x8c);
                        r0 = t17;
                        r11 = r5;
                        if (t17 != 0) {
                            t18 = (u32)sub_27E500(r0);
                            t19 = *G<u32>(r11 + 0x80);
                            t20 = *G<u32>(r7 + 0x8c);
                            t23 = vcallx(t19, 3, t20, *G<u32>(*G<u32>(t19) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                            t50 = xr.s3;
                            t49 = xr.s2;
                            *G<u32>(r7 + 0x8c) = 0;
                            r0 = 0;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f2 = t49;
                            f3 = t50;
                        }
                    }
                    t24 = *G<u8>(r6 + 5);
                    r0 = t24;
                    r8 = ((t24 != 0) ? 1 : r8);
                }
            }
            cnd_3bd5a0 = (s32)(r4 + 1) < (s32)0x10;
            r4 = r4 + 1;
            if (cnd_3bd5a0) goto L_3bd52c;
            if (r8 == 0) goto L_3bd630;
            *G<u32>(r5 + 0xec) = *G<u32>(r5 + 0xec) + 1;
            t26 = *G<u8>(r5 + 0x76);
            t27 = *G<u16>(r5 + 0x78);
            t28 = *G<float>(r5 + 0x64);
            r0 = t26 * t27;
            r1 = t27;
            f1 = t28;
            f0 = (float)(t26 * t27) * f16;
            f19 = ((float)(t26 * t27) * f16) * t28;
            if ((((float)(t26 * t27) * f16) * t28) == f17) goto L_3bd624;
            t29 = (u32)sub_27E564(f2u((f18 / f19)), r1, 0, 0, f18 / f19, f1, 0, 0, f2, f3);
            t30 = xr.r1;
            t31 = t30;
            t32 = r10;
            t33 = ((t29 >= r9) ? 0 : 1);
            r0 = t29;
            r1 = t30;
            r2 = (t31 - t32) - t33;
            r3 = 0;
            r14 = 0;
            if (!((u64)t31 >= (u64)t32 + t33)) goto L_3bd514;
        }
        t34 = r1;
        t35 = r10;
        t36 = ((r0 >= r9) ? 0 : 1);
        t37 = (u32)sub_31835C(r0 - r9, (t34 - t35) - t36);
        *G<float>(r5 + 0x68) = (u2f(t37) * f19) * 3.729786701711646e-09f;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = (u2f(t37) * f19) * 3.729786701711646e-09f;
        f1 = 3.729786701711646e-09f;
    }
L_3bd624:
    return r0;
L_3bd630:
    t38 = *G<u8>(r5 + 0xd);
    r0 = t38;
    r9 = 1;
    if (t38 != 0) {
        t39 = (u32)sub_2CD4D0(0, r1, r2, r3);
        t41 = (u32)sub_31209C(t39, r5 + 0x50);
        *G<u8>(r5 + 0xd) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
    r8 = 0;
L_3bd660:
    r6 = r5;
    if ((s32)r4 <= (s32)0xf) {
        t42 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r7 = r5 + (r4 << 2);
        r0 = t42;
        if (t42 != 0) {
            t43 = (u32)sub_27E500(r0);
            t44 = *G<u32>(r6 + 0x80);
            t45 = *G<u32>(r7 + 0x8c);
            t48 = vcallx(t44, 3, t45, *G<u32>(*G<u32>(t44) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(r7 + 0x8c) = r8;
            r0 = t48;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_3bd698 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_3bd698) goto L_3bd660;
    *G<u8>(r5 + 0xf) = r9;
    return r0;
}

// 0x3bd6c8: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd6c8, u32, sub_3BD6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a50);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a54), f0);
    return t3;
}

// 0x3bd6e0: machine-generated draft
GFUNC(0x3bd6e0, u32, sub_3BD6E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3bd74c{};
    t1 = *G<u32>(0x4a6a34);
    t2 = *G<u32>(0x4a6a30);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    r7 = t1;
    r8 = t2;
    r0 = 0x4a6a30;
L_3bd700:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r9, r0 + (u32)((s32)r7 >> 1));
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_3bd74c = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_3bd74c) goto L_3bd700;
    }
    return r0;
}

// 0x3bd764: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd764, u32, sub_3BD764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a48);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a4c), f0);
    return t3;
}

// 0x3bd77c: machine-generated draft
GFUNC(0x3bd77c, u32, sub_3BD77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if ((s32)r1 <= (s32)0xf) { t1 = *G<u32>((((s32)r1 > (s32)0xf) ? 0 : (((s32)r1 <= (s32)0xf) ? (r0 + (r1 << 2)) : r0)) + 0x8c); }
    t2 = (((s32)r1 <= (s32)0xf) ? t1 : (((s32)r1 > (s32)0xf) ? 0 : (((s32)r1 <= (s32)0xf) ? (r0 + (r1 << 2)) : r0)));
    return t2;
}

// 0x3bd790: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd790, u32, sub_3BD790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a40);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a44), f0);
    return t3;
}

// 0x3bd7a8: machine-generated draft
GFUNC(0x3bd7a8, u32, sub_3BD7A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bd7ac: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd7ac, u32, sub_3BD7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a60);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a64), f0);
    return t3;
}

// 0x3bd7c4: machine-generated draft
GFUNC(0x3bd7c4, u32, sub_3BD7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3bd834{};
    t1 = *G<u32>(0x4a6a38);
    t2 = *G<u32>(0x4a6a3c);
    r6 = r0;
    r4 = r1;
    r10 = r2;
    r9 = r3;
    r5 = 0;
    r8 = t1;
    r7 = t2;
    r0 = 0x4a6a38;
L_3bd7e8:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r10, r9);
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_3bd834 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_3bd834) goto L_3bd7e8;
    }
    return r0;
}

// 0x3bd84c: machine-generated draft
GFUNC(0x3bd84c, u32, sub_3BD84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>((r0 + (r1 << 1)) + 0xcc) = r2;
    return r0 + (r1 << 1);
}

// 0x3bd858: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd858, u32, sub_3BD858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a78);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a7c), f0);
    return t3;
}

// 0x3bd870: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd870, u32, sub_3BD870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a80);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a84), f0);
    return t3;
}

// 0x3bd888: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd888, u32, sub_3BD888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a70);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a74), f0);
    return t3;
}

// 0x3bd8a0: machine-generated draft
GFUNC(0x3bd8a0, u32, sub_3BD8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x5ff050 + (r0 << 1)) = r1;
    return 0x5ff050 + (r0 << 1);
}

// 0x3bd8b4: machine-generated draft
GFUNC(0x3bd8b4, u32, sub_3BD8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3bd934{};
    t1 = *G<u8>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x138);
    r4 = r1;
    r9 = r2;
    r0 = ((t1 == 0) ? 0 : r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4a6a88);
        t3 = *G<u32>(0x4a6a8c);
        r6 = r0;
        r5 = 0;
        r8 = t2;
        r7 = t3;
        r0 = 0x4a6a88;
    L_3bd8ec:
        if (r4 != 0) {
            if ((r4 & 1) != 0) {
                if ((s32)r5 <= (s32)0xf) {
                    t4 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                    r0 = t4;
                    if (t4 != 0) {
                        if ((r7 & 1) != 0) { t5 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                        if ((r7 & 1) != 0) { t6 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t5 : r1)) + r8); }
                        t7 = (((r7 & 1) != 0) ? t6 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t5 : r1)));
                        t8 = fcall(t7, r0 + (u32)((s32)r7 >> 1), r9, t7, r3);
                        r0 = t8;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            cnd_3bd934 = (s32)(r5 + 1) < (s32)0x10;
            r5 = r5 + 1;
            r4 = r4 >> 1;
            if (cnd_3bd934) goto L_3bd8ec;
        }
        r0 = 1;
    }
    return r0;
}

// 0x3bd950: machine-generated draft
GFUNC(0x3bd950, u32, sub_3BD950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3bd9bc{};
    t1 = *G<u32>(0x4a6a90);
    t2 = *G<u32>(0x4a6a94);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    r8 = t1;
    r7 = t2;
    r0 = 0x4a6a90;
L_3bd970:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r9, r0 + (u32)((s32)r7 >> 1));
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_3bd9bc = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_3bd9bc) goto L_3bd970;
    }
    return r0;
}

// 0x3bd9d4: machine-generated draft
// not decompiled yet: sub_27E484
GFUNC(0x3bd9d4, u32, sub_3BD9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x4a6a58);
    t3 = (u32)sub_27E484(r0, r1, t1, *G<u32>(0x4a6a5c), f0);
    return t3;
}

// 0x3bd9ec: machine-generated draft
GFUNC(0x3bd9ec, u32, sub_3BD9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3bda60{};
    t1 = *G<u32>(0x4a6a68);
    t2 = *G<u32>(0x4a6a6c);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    f16 = f0;
    r8 = t1;
    r7 = t2;
    r0 = 0x4a6a68;
L_3bda14:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)));
                    t7 = fcallx(t6, r0 + (u32)((s32)r7 >> 1), r9, t6, r3, f16);
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_3bda60 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_3bda60) goto L_3bda14;
    }
    return r0;
}

// 0x3bda7c: machine-generated draft
GFUNC(0x3bda7c, u32, sub_3BDA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3bdae8{};
    t1 = *G<u32>(0x4a6a98);
    t2 = *G<u32>(0x4a6a9c);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    r8 = t1;
    r7 = t2;
    r0 = 0x4a6a98;
L_3bda9c:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r9, r0 + (u32)((s32)r7 >> 1));
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_3bdae8 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_3bdae8) goto L_3bda9c;
    }
    return r0;
}

// 0x3bdb00: machine-generated draft
GFUNC(0x3bdb00, u32, sub_3BDB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_3bdb0c{};
    r2 = 0x5ff050;
    r0 = 0;
    r1 = 0xffffffff;
L_3bdb0c:
    *G<u16>(r2 + (r0 << 1)) = r1;
    *G<u16>((r2 + (r0 << 1)) + 2) = r1;
    cnd_3bdb0c = (s32)(r0 + 2) < (s32)0x10;
    r3 = r2 + (r0 << 1);
    r0 = r0 + 2;
    if (cnd_3bdb0c) goto L_3bdb0c;
    return r0;
}

// 0x3bdb2c: machine-generated draft
GFUNC(0x3bdb2c, u32, sub_3BDB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x84) = r1;
    *G<u32>(r0 + 0x88) = r2;
    return r0 + 0x84;
}

// 0x3bdba8: machine-generated draft
GFUNC(0x3bdba8, u32, sub_3BDBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(r0 + 0xc);
    r3 = t1;
    if (t1 != 0) {
        if (r1 == 0) goto L_3bdbdc;
        if (r1 == 1) {
            t2 = *G<float>(r0 + 0x70);
            *G<float>(r0 + 0x70) = t2 + (float)(s32)r2;
            f0 = t2 + (float)(s32)r2;
            f1 = t2;
        }
    }
    return r0;
L_3bdbdc:
    *G<u32>(r0 + 0x6c) = *G<u32>(r0 + 0x6c) + r2;
    return r0;
}

// 0x3bdbec: machine-generated draft
// not decompiled yet: sub_3BA1C8
GFUNC(0x3bdbec, u32, sub_3BDBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{};
    bool cnd_3bdc1c{};
    *G<u8>(r0 + 0xe) = r1;
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_3bdc00:
    if ((s32)r4 <= (s32)0xf) {
        t1 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        if (t1 != 0) { t2 = (u32)sub_3BA1C8(t1, ((t1 != 0) ? r6 : r1)); }
        r0 = ((t1 != 0) ? t2 : t1);
        r1 = ((t1 != 0) ? r6 : r1);
    }
    cnd_3bdc1c = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_3bdc1c) goto L_3bdc00;
    return r0;
}

// 0x3bdc2c: machine-generated draft
GFUNC(0x3bdc2c, u32, sub_3BDC2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t3{}, t8{}, t9{};
    bool cnd_3bdc4c{}, cnd_3bdcd8{};
    *G<u32>(r0 + 0x7c) = r3;
    r4 = r2;
    r7 = r0;
    r8 = r1;
    r5 = 0;
    r0 = r2;
    if (r2 != 0) {
    L_3bdc4c:
        cnd_3bdc4c = (r0 >> 1) != 0;
        r5 = (((r0 & 1) != 0) ? (r5 + 1) : r5);
        r0 = r0 >> 1;
        if (cnd_3bdc4c) goto L_3bdc4c;
    }
    t3 = vcallx(r8, 4, *G<u32>(*G<u32>(r8) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r5 > (s32)t3) {
        return vcall(r7, 3, 0, r2, r3);
    }
    r5 = 0;
    if (r4 != 0) {
    L_3bdc94:
        if ((r4 & 1) != 0) {
            t8 = vcall(r8, 2, r7, *G<u32>(*G<u32>(r8) + 8), r3);
            r0 = t8;
            r1 = r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t8;
            if ((s32)r5 <= (s32)0xf) {
                *G<u32>((r7 + (r1 << 2)) + 0x8c) = r6;
                *G<u8>(r6 + 4) = r1;
                t9 = *G<u8>(r7 + 0x2e);
                *G<u8>(r6 + 0x41) = t9;
                r0 = t9;
            }
        }
        cnd_3bdcd8 = (r4 >> 1) != 0;
        r4 = r4 >> 1;
        r5 = r5 + 1;
        if (cnd_3bdcd8) goto L_3bdc94;
    }
    *G<u32>(r7 + 0x80) = r8;
    return r0;
}

// 0x3bdcec: machine-generated draft
// not decompiled yet: sub_27E85C, sub_2CD4D0
GFUNC(0x3bdcec, u32, sub_3BDCEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2CD4D0(0, r1, r2, r3);
    t3 = (u32)sub_27E85C(t1, r0 + 0x50);
    *G<u8>(r0 + 0xd) = 1;
    return 1;
}

// 0x3bdd0c: machine-generated draft
GFUNC(0x3bdd0c, u32, sub_3BDD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0x7c), 2, r0, r1, r2, f0, f1, 0, 0, f2, f3);
}

// 0x3bdd3c: machine-generated draft
// not decompiled yet: sub_280170, sub_280180, sub_3B5620, sub_3B6F8C, sub_3B9FA8, sub_3BA388
GFUNC(0x3bdd3c, u32, sub_3BDD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_3bdd74{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(r0 + 0x8c);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x18);
    r5 = r0;
    r7 = r2;
    r4 = t1;
    r6 = t3;
    r8 = r3;
    r2 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_3B9FA8(r4, r1, r2);
        t5 = (u32)sub_3BA388(r4);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = 0;
    L_3bdd74:
        t7 = (u32)sub_3B5620((r5 + ((r4 + (r4 << 1)) << 2)) + 0x130, *G<u32>(r7 + (r4 << 2)));
        t8 = (u32)(s32)*G<s8>(r6 + r4);
        t10 = (u32)sub_3B6F8C((r5 + (r4 << 4)) + 0xf0, *G<u32>(r8 + (r4 << 2)), t8);
        cnd_3bdd74 = (r4 + 1) < 4;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3bdd74) goto L_3bdd74;
        t11 = (u32)sub_280180(0, r1, r2, r3);
        t13 = (u32)sub_280170(t11, r5 + 0x44);
        *G<u8>(r5 + 0xc) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3bddc4: machine-generated draft
// not decompiled yet: sub_27E3DC, sub_27E400, sub_280168, sub_280180, sub_31EAE0, sub_3B707C
GFUNC(0x3bddc4, u32, sub_3BDDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_3bde00{};
    *G<u8>(r0 + 0xf) = 1;
    t1 = (u32)sub_27E400(r0, r1, r2, r3);
    t2 = *G<u8>(r0 + 0xc);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_280180(0, r1, r2, r3);
        t5 = (u32)sub_280168(t3, r5 + 0x44);
        *G<u8>(r5 + 0xc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_3bde00:
    t6 = (u32)sub_27E3DC((r5 + ((r4 + (r4 << 1)) << 2)) + 0x130);
    t7 = (u32)sub_3B707C((r5 + (r4 << 4)) + 0xf0);
    cnd_3bde00 = (r4 + 1) < 4;
    r0 = t7;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3bde00) goto L_3bde00;
    return sub_31EAE0(r5, 0, 0, r3);
}

// 0x3bde34: machine-generated draft
// not decompiled yet: sub_27E500, sub_2CD4D0, sub_31209C, sub_3BA074, sub_3BA18C, sub_3BA23C, sub_3BA30C
GFUNC(0x3bde34, u32, sub_3BDE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t13{}, t18{}, t7{}, t8{};
    bool cnd_3bde78{}, cnd_3bdee4{}, cnd_3bdfa4{}, cnd_3be02c{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    r4 = 0;
L_3bde48:
    if ((s32)r4 <= (s32)0xf) {
        t1 = *G<u32>((r6 + (r4 << 2)) + 0x8c);
        r0 = r6 + (r4 << 2);
        r5 = t1;
        if (t1 != 0) {
            t2 = (u32)sub_3BA23C(r5, 0x7f);
            t3 = (u32)sub_3BA18C(r5);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_3bde78 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_3bde78) goto L_3bde48;
    r10 = 0;
    f16 = 1.6666666851961054e-05f;
    f17 = 1.0f;
    r11 = 0;
L_3bde94:
    t4 = *G<u32>(r6 + 0x6c);
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u8>(r6 + 0x76);
        t6 = *G<u16>(r6 + 0x78);
        t7 = *G<float>(r6 + 0x64);
        t8 = *G<float>(r6 + 0x70);
        r1 = f2u(((((float)(t5 * t6) * t7) * f16) * t8));
        r2 = t6;
        f1 = t8;
        f0 = (((float)(t5 * t6) * t7) * f16) * t8;
        if ((s32)f2u(((((float)(t5 * t6) * t7) * f16) * t8)) < (s32)0x3f800000) goto L_3be048;
    }
    t9 = *G<u32>(0x54dc64);
    r1 = t9;
    if ((s32)r10 < (s32)t9) {
        if (r0 != 0) { *G<u32>(r6 + 0x6c) = ((r0 != 0) ? (r0 - 1) : r0); }
        cnd_3bdee4 = r0 != 0;
        r0 = ((r0 != 0) ? (r0 - 1) : r0);
        if (!(cnd_3bdee4)) {
            t10 = *G<u8>(r6 + 0x76);
            t11 = *G<u16>(r6 + 0x78);
            t12 = *G<float>(r6 + 0x64);
            t13 = *G<float>(r6 + 0x70);
            *G<float>(r6 + 0x70) = t13 - (f17 / (((float)(t10 * t11) * f16) * t12));
            r0 = t10 * t11;
            r1 = t11;
            f1 = ((float)(t10 * t11) * f16) * t12;
            f2 = t13;
            f0 = t13 - (f17 / (((float)(t10 * t11) * f16) * t12));
        }
        *G<u32>(fr + 0) = 0;
        r0 = 0;
        r8 = 0;
        r4 = 0;
    L_3bdf34:
        if ((s32)r4 <= (s32)0xf) {
            t14 = *G<u32>((r6 + (r4 << 2)) + 0x8c);
            r7 = r6 + (r4 << 2);
            r5 = t14;
            if (t14 != 0) {
                t15 = (u32)sub_3BA30C(r5, 0, r2, r3);
                t17 = (u32)sub_3BA074(r5, *G<u32>(fr + 0), 0, 0, 0.0f);
                t18 = xr.s0;
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t18;
                if ((s32)t17 < (s32)0) {
                    t19 = *G<u32>(r7 + 0x8c);
                    r0 = t19;
                    r9 = r6;
                    if (t19 != 0) {
                        t20 = (u32)sub_27E500(r0);
                        t21 = *G<u32>(r9 + 0x80);
                        t22 = *G<u32>(r7 + 0x8c);
                        t25 = vcallx(t21, 3, t22, *G<u32>(*G<u32>(t21) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                        *G<u32>(r7 + 0x8c) = r11;
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t26 = *G<u8>(r5 + 5);
                r0 = t26;
                r8 = ((t26 != 0) ? 1 : r8);
            }
        }
        cnd_3bdfa4 = (s32)(r4 + 1) < (s32)0x10;
        r4 = r4 + 1;
        if (cnd_3bdfa4) goto L_3bdf34;
        if (r8 != 0) {
            t27 = *G<u32>(r6 + 0xec);
            *G<u32>(r6 + 0xec) = t27 + 1;
            r0 = t27 + 1;
            r10 = r10 + 1;
            goto L_3bde94;
        }
        t28 = *G<u8>(r6 + 0xd);
        r0 = t28;
        r8 = 1;
        r5 = r6;
        if (t28 != 0) {
            t29 = (u32)sub_2CD4D0(0, r1, r2, r3);
            t31 = (u32)sub_31209C(t29, r5 + 0x50);
            *G<u8>(r5 + 0xd) = r11;
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = 0;
    L_3bdff8:
        if ((s32)r4 <= (s32)0xf) {
            t32 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
            r7 = r5 + (r4 << 2);
            r0 = t32;
            if (t32 != 0) {
                t33 = (u32)sub_27E500(r0);
                t34 = *G<u32>(r5 + 0x80);
                t35 = *G<u32>(r7 + 0x8c);
                t38 = vcallx(t34, 3, t35, *G<u32>(*G<u32>(t34) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(r7 + 0x8c) = r11;
                r0 = t38;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_3be02c = (s32)(r4 + 1) < (s32)0x10;
        r4 = r4 + 1;
        if (cnd_3be02c) goto L_3bdff8;
        *G<u8>(r6 + 0xf) = r8;
    }
    return r0;
L_3be048:
    *G<float>(r6 + 0x70) = 0.0f;
    return r0;
}

// 0x3be06c: machine-generated draft
// not decompiled yet: sub_27E7C8, sub_31F1A0
GFUNC(0x3be06c, u32, sub_3BE06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3be0d4{};
    t1 = (u32)sub_27E7C8(r0, 0, 0, r3);
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1) = 0x4d0f90;
    *G<u32>(t1 + 0x50) = 0x4d0fd8;
    *G<u32>(t1 + 0x44) = 0x4d0fc4;
    *G<u32>(t1 + 0x58) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xf0, 0x3b70a0, 0x10, 4);
    t3 = (u32)sub_31F1A0(t2 + 0x40, 0x3b5674, 0xc, 4);
    r0 = t3 - 0x130;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_3be0d4:
    *G<u32>((r0 + (r2 << 2)) + 0x8c) = r4;
    *G<u32>((r0 + ((r2 + 1) << 2)) + 0x8c) = r4;
    cnd_3be0d4 = (s32)(r1 + 2) < (s32)0x10;
    r3 = r0 + (r2 << 2);
    r1 = r1 + 2;
    r12 = r0 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_3be0d4) goto L_3be0d4;
    return r0;
}

// 0x3be108: machine-generated draft
// not decompiled yet: sub_27E3DC, sub_27E400, sub_280168, sub_280180, sub_31EAE0, sub_3B707C
GFUNC(0x3be108, u32, sub_3BE108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3be15c{};
    *G<u32>(r0 + 0x44) = 0x4d0fc4;
    *G<u32>(r0) = 0x4d0f90;
    *G<u32>(r0 + 0x50) = 0x4d0fd8;
    *G<u8>(r0 + 0xf) = 1;
    t1 = (u32)sub_27E400(r0, 0x4d0f90, 0x4d0fd8, r3);
    t2 = *G<u8>(r0 + 0xc);
    r1 = 0;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_280180(0, r1, r2, r3);
        t5 = (u32)sub_280168(t3, r5 + 0x44);
        *G<u8>(r5 + 0xc) = 0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_3be15c:
    t6 = (u32)sub_27E3DC((r5 + ((r4 + (r4 << 1)) << 2)) + 0x130);
    t7 = (u32)sub_3B707C((r5 + (r4 << 4)) + 0xf0);
    cnd_3be15c = (r4 + 1) < 4;
    r0 = t7;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3be15c) goto L_3be15c;
    t8 = (u32)sub_31EAE0(r5, 0, 0, r3);
    *G<u32>(r5) = 0x4d0f0c;
    return r5;
}

// 0x3be1a4: machine-generated draft
// not decompiled yet: sub_321408
EXTRA_RESULTS(0x3be1a4, 2)
GFUNC(0x3be1a4, u32, sub_3BE1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t14{}, t3{}, t7{};
    t1 = *G<u32>(0x5abd04);
    r7 = r1;
    r8 = r1 + r2;
    r10 = 0x5abd04;
    r6 = 0x603e1c;
    r9 = 0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r10, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(r6) = r6;
            *G<u32>(r6 + 4) = r6;
            *G<u32>(r6 - 4) = r9;
            r0 = r10;
            r2 = 0x100000;
            r1 = 0x3be2e8;
        }
    }
    t4 = *G<u32>(0x603e1c);
    t5 = *G<u32>(r10);
    r0 = t5;
    r4 = t4;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_321408(0x5abd04, r1, r2, r3);
        t7 = xr.s0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        if (t6 != 0) {
            *G<u32>(0x603e1c) = r6;
            *G<u32>(0x603e20) = r6;
            *G<u32>(0x603e18) = r9;
            r0 = 0x5abd04;
            r2 = 0x100000;
            r1 = 0x3be2e8;
        }
    }
    r0 = 0x603e1c;
    if (r4 != 0x603e1c) {
    L_3be258:
        t9 = *G<u32>(r4);
        t11 = vcall(r4 - 4, 2, r7, r8);
        t15 = xr.r1;
        t12 = *G<u32>(r10);
        r1 = t15;
        r0 = t12;
        r4 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
        if ((t12 & 1) == 0) {
            t13 = (u32)sub_321408(0x5abd04, r1, r2, r3);
            t14 = xr.s0;
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
            if (t13 != 0) {
                *G<u32>(0x603e1c) = r6;
                *G<u32>(0x603e20) = r6;
                *G<u32>(0x603e18) = r9;
                r0 = 0x5abd04;
                r2 = 0x100000;
                r1 = 0x3be2e8;
            }
        }
        r0 = 0x603e1c;
        if (r5 != 0x603e1c) goto L_3be258;
    }
    return (xr.r1 = r1, r0);
}

// 0x3be2e8: machine-generated draft
GFUNC(0x3be2e8, u32, sub_3BE2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3be2ec: machine-generated draft
// not decompiled yet: sub_27F098, sub_3BBA6C
GFUNC(0x3be2ec, u32, sub_3BE2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_27F098(r0 + 8, 0, r2);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_3BBA6C(r0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(r0 + 0xc0) = r5;
            t3 = *G<u32>(r4 + 4);
            *G<u32>(r0 + 0xc8) = t3;
            r1 = t3;
        }
    }
    return r0;
}

// 0x3be324: machine-generated draft
// not decompiled yet: sub_27F0B0
GFUNC(0x3be324, u32, sub_3BE324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t3{};
    *G<u32>(r1 + 0xc0) = 0;
    r2 = 0;
    r4 = r1;
    r5 = r0 + 8;
    if (r1 != 0) {
        t3 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1);
        return sub_27F0B0(r5, r4);
    }
    return r0;
}

// 0x3be360: machine-generated draft
GFUNC(0x3be360, u32, sub_3BE360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xf8);
    t2 = *G<u32>(r0 + 0xfc);
    *G<u32>(r0 + 0xf8) = r1 + t1;
    *G<u32>(r0 + 0xf8) = (((s32)(r1 + t1) > (s32)t2) ? t2 : (r1 + t1));
    return r0;
}

// 0x3be380: machine-generated draft
// not decompiled yet: sub_27E3A0, sub_280C08, sub_280C84, sub_3BAAA8, sub_3BBB94, sub_3BEC04
EXTRA_RESULTS(0x3be380, 4)
GFUNC(0x3be380, u32, sub_3BE380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t3{}, t5{}, t7{}, t8{}, t9{};
    float t12{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_280C08(0, r1, r2, r3);
    t3 = (u32)sub_3BAAA8(t1, 0, 0);
    t4 = xr.s0;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    f0 = t4;
    r4 = t3;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 0xc7) = 1;
        t5 = (u32)sub_280C84(0, r1, r2, r3);
        *G<u32>(fr + 0) = r4;
        t7 = (u32)sub_3BBB94(t5, r5, r6, 0x27e318, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_3be3e8;
        *G<u32>(r4 + 0x134) = r0;
        t8 = (u32)sub_3BEC04(r4, r7, r8);
        r2 = 0;
        r1 = 0;
        r0 = r4;
        r3 = 0;
        r14 = 0;
    }
    return (xr.s0 = f0, r0);
L_3be3e8:
    t9 = (u32)sub_280C08(0, r1, r2, r3);
    t11 = (u32)sub_27E3A0(t9, r4);
    t12 = xr.s0;
    return (xr.s0 = t12, 0);
}

// 0x3be408: machine-generated draft
GFUNC(0x3be408, u32, sub_3BE408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xf4) = f0;
    *G<u32>(r0 + 0xfc) = r1;
    *G<u32>(r0 + 0xf8) = 0;
    *G<u8>(r0 + 0xc8) = r2;
    return r0;
}

// 0x3be420: machine-generated draft
GFUNC(0x3be420, u32, sub_3BE420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xe0) = f0;
    *G<u8>(r0 + 0xcb) = r1;
    return r0;
}

// 0x3be42c: machine-generated draft
// not decompiled yet: sub_27E5F4, sub_27E660, sub_27EA4C, sub_3216CC, sub_3B795C, sub_3B79F4
GFUNC(0x3be42c, u32, sub_3BE42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t38{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t50{}, t56{}, t6{}, t7{}, t9{};
    u64 t4{};
    bool cnd_3be640{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u8>(r0 + 0x7c) = *G<u8>(r1 + 1);
    t2 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x78) = t2;
    r5 = r0;
    r10 = r2;
    r4 = r1;
    r0 = t2;
    if (r2 != 0) {
        t3 = *G<u8>(r4);
        r1 = t3;
        if (t3 == 3) {
            t4 = (((u64)0 << 32) | 0x49249249) + (u64)r10 * 0x49249249;
            r2 = (u32)t4;
            r1 = (((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2);
            r10 = ((((u32)(t4 >> 32) >> 2) << 3) - ((u32)(t4 >> 32) >> 2)) << 1;
        }
    }
    t6 = (u32)sub_27E5F4(r0, *G<u8>(r4));
    *G<u32>(fr + 0x40) = t6;
    t7 = *G<u8>(r4);
    t9 = (u32)sub_27E5F4(*G<u32>(r4 + 0x10), t7);
    t11 = *G<u32>(*G<u32>(r5 + 0x134) + 8);
    *G<u32>(fr + 0x14) = t11;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if ((s32)t11 <= (s32)0) goto L_3be650;
L_3be4a8:
    t12 = *G<u32>((r4 + ((r7 + (r7 << 1)) << 4)) + 0x14);
    *G<u32>(fr + 0x18) = t12;
    r6 = r7 + (r7 << 1);
    r11 = r4 + ((r7 + (r7 << 1)) << 4);
    r8 = t12;
    if (r10 != 0) {
        t14 = (u32)sub_27E5F4(r10, *G<u8>(r4));
        *G<u32>(fr + 0x18) = t14 + r8;
        r1 = 0;
        r0 = t14 + r8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u8>(r4);
    *G<u32>(fr + 0x10) = (r5 + (r6 << 1)) + 0x6c;
    r0 = t15;
    r1 = r5 + (r6 << 1);
    r2 = (r5 + (r6 << 1)) + 0x6c;
    r9 = (r5 + (r6 << 1)) + 0x60;
    if (t15 != 3) goto L_3be58c;
    *G<u32>(fr + 0) = r11 + 0x18;
    t16 = (u32)sub_3216CC(fr + 0x20, r11 + 0x18, 0x20, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r10 == 0) goto L_3be658;
    *G<u16>(r9) = *G<u16>(*G<u32>(fr + 0x18));
    *G<u16>(r9 + 2) = *G<u16>(*G<u32>(fr + 0) + 0x22);
    *G<u16>(r9 + 4) = *G<u16>(*G<u32>(fr + 0) + 0x24);
    t24 = (u32)sub_3B79F4(r9, fr + 0x20, r10, r8);
    r0 = t24;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_3be54c:
    t25 = *G<u8>(r4 + 1);
    r0 = t25;
    if (t25 != 0) {
        t26 = *G<u32>(fr + 0x10);
        *G<u16>(t26) = *G<u16>(r11 + 0x3e);
        t28 = *G<u32>(fr + 0x10);
        *G<u16>(t28 + 2) = *G<u16>(r11 + 0x40);
        t30 = *G<u32>(fr + 0x10);
        t31 = *G<u16>(r11 + 0x42);
        *G<u16>(t30 + 4) = t31;
        r0 = t30;
        r1 = t31;
    }
    t33 = (u32)sub_3B795C(*G<u32>(r5 + 0x134), r7, fr + 0x20, r3);
    r0 = t33;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_3be58c:
    t34 = (u32)sub_27E660(r5 + (r6 << 4));
    *G<u32>(r5 + (r6 << 4)) = *G<u32>(fr + 0x18);
    *G<u32>((r5 + (r6 << 4)) + 4) = *G<u32>(r4 + 0x10) - r10;
    *G<u8>((r5 + (r6 << 4)) + 0x10) = 0;
    if (*G<u8>(r4) == 3) { *G<u32>((r5 + (r6 << 4)) + 8) = r9; }
    t38 = *G<u8>(r4 + 1);
    t40 = (u32)sub_27EA4C(*G<u32>(r5 + 0x134), r7, r5 + (r6 << 4), ((t38 != 0) ? 0 : ((t38 == 0) ? 1 : r3)));
    t41 = *G<u8>(r4 + 1);
    r11 = (r5 + (r6 << 4)) + 0x18;
    r0 = t41;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r6 = r5 + (r6 << 4);
    if (t41 != 0) {
        t42 = (u32)sub_27E660(r11);
        *G<u32>(r11) = *G<u32>(fr + 0x40) + r8;
        t44 = *G<u32>(r5 + 0x78);
        *G<u32>(r11 + 4) = *G<u32>(r4 + 0x10) - t44;
        *G<u8>(r11 + 0x10) = 1;
        t46 = *G<u8>(r4);
        if (t46 == 3) { t47 = *G<u32>(fr + 0x10); }
        if (t46 == 3) { *G<u32>(r11 + 8) = ((t46 == 3) ? t47 : t46); }
        t49 = (u32)sub_27EA4C(*G<u32>(r5 + 0x134), r7, r11, 1);
        r0 = t49;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
    }
    t50 = *G<u32>(fr + 0x14);
    cnd_3be640 = (s32)(r7 + 1) < (s32)t50;
    r0 = t50;
    r7 = r7 + 1;
    if (cnd_3be640) goto L_3be4a8;
L_3be650:
    return r0;
L_3be658:
    *G<u16>(r9) = *G<u16>(*G<u32>(fr + 0) + 0x20);
    *G<u16>(r9 + 2) = *G<u16>(*G<u32>(fr + 0) + 0x22);
    t56 = *G<u16>(*G<u32>(fr + 0) + 0x24);
    *G<u16>(r9 + 4) = t56;
    r0 = t56;
    goto L_3be54c;
}

// 0x3be684: machine-generated draft
// not decompiled yet: sub_3B3080, sub_3B740C, sub_3B7504, sub_3B7568, sub_3B7A48, sub_3B7FF8, sub_3BE42C, sub_3BEE0C
GFUNC(0x3be684, u32, sub_3BE684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t3{}, t5{}, t6{}, t7{}, t9{};
    *G<u32>(r0 + 0x120) = r2;
    t1 = (u32)sub_3BEE0C(r0 + 0xac);
    t3 = (u32)sub_3B3080(r0 + 0x90, 0, 0, 0, *G<float>(0x4b7cc8));
    *G<u32>(r0 + 0xf8) = 0;
    t5 = (u32)sub_3B740C(*G<u32>(r0 + 0x134), r1);
    t6 = (u32)sub_3BE42C(r0, r1, r3);
    t7 = *G<u8>(r0 + 0x124);
    t9 = (u32)sub_3B7504(*G<u32>(r0 + 0x134), t7);
    t10 = *G<u8>(r0 + 0x125);
    t12 = (u32)sub_3B7568(*G<u32>(r0 + 0x134), t10);
    t13 = *G<u8>(r0 + 0x129);
    t15 = (u32)sub_3B7A48(*G<u32>(r0 + 0x134), t13);
    t17 = (u32)sub_3B7FF8(*G<u32>(r0 + 0x134));
    *G<u8>(r0 + 0xc6) = 1;
    return 1;
}

// 0x3be714: machine-generated draft
// not decompiled yet: sub_27E3A0, sub_27E5D0, sub_27E704, sub_27E76C, sub_280C08, sub_321E1C, sub_3B309C, sub_3B74E0, sub_3B7524, sub_3B7968, sub_3B798C, sub_3B82B8, sub_3B82DC, sub_3B8318, sub_3BEE24
GFUNC(0x3be714, u32, sub_3BE714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t4{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t55{}, t56{}, t58{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t25{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t49{}, t50{}, t51{}, t53{}, t54{};
    bool cnd_3bea0c{};
    t1 = *G<u8>(r0 + 0xc6);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xc5);
        t3 = *G<u16>(r4 + 0x112);
        t4 = *G<u16>(r4 + 0x114);
        if (t4 < t3) { *G<u16>(r4 + 0x114) = ((t4 < t3) ? (t4 + 1) : t4); }
        t5 = *G<u16>(r4 + 0x112);
        if ((u32)(u16)((t4 < t3) ? (t4 + 1) : t4) >= t5) { t6 = *G<u8>(r4 + 0x111); }
        r0 = (((u32)(u16)((t4 < t3) ? (t4 + 1) : t4) >= t5) ? t6 : (r4 + 0x110));
        r5 = ((t2 != 0) ? 0 : r5);
        r2 = (u32)(u16)((t4 < t3) ? (t4 + 1) : t4);
        r1 = t5;
        if ((u32)(u16)((t4 < t3) ? (t4 + 1) : t4) < t5) {
            t7 = *G<u8>(r0 + 1);
            t8 = *G<u8>(r0);
            t9 = (u32)sub_321E1C((t7 - t8) * r2, r1);
            t10 = xr.r1;
            r3 = 0;
            r6 = t8;
            r0 = (t9 + t8) & 0xff;
            r1 = t10;
            r2 = 0;
            r14 = 0;
        }
        t11 = *G<float>(r4 + 0x100);
        t12 = *G<float>(r4 + 0xcc);
        t13 = *G<u8>(r4 + 0x90);
        f0 = (float)r0 * 0.003921568859368563f;
        f2 = t11;
        f1 = t11 * t12;
        f3 = 0.003921568859368563f;
        f17 = ((float)r0 * 0.003921568859368563f) * (t11 * t12);
        r0 = t13;
        if (t13 == 4) {
            t14 = subf_416BC8(r4 + 0x90);
            r0 = f2u(t14);
            r1 = 0xc2b4cccd;
            r14 = 0;
            f0 = t14;
            if (f2u(t14) > 0xc2b4cccd) {
                t15 = *G<u32>(r4 + 0x134);
                r0 = t15;
                if (t15 == 0) goto L_3bea2c;
                t16 = (u32)sub_27E76C(r0, r1, 0, r3);
                t18 = (u32)sub_27E704(*G<u32>(r4 + 0x134), 0, 0, 0);
                t19 = *G<u32>(r4 + 0x12c);
                *G<u32>(r4 + 0x134) = 0;
                *G<u8>(r4 + 0xc5) = 0;
                *G<u8>(r4 + 0xc6) = 0;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = t19;
                r14 = 0;
                r5 = 0;
                if (t19 != 0) {
                    t21 = fcall(r3, r4, 0, *G<u32>(r4 + 0x130), r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t21;
                    r3 = 0;
                    r14 = 0;
                }
                t22 = *G<u8>(r4 + 0xc7);
                r0 = t22;
                if (t22 == 0) goto L_3bea2c;
                *G<u8>(r4 + 0xc7) = r5;
                t23 = (u32)sub_280C08(0, r1, r2, r3);
                return sub_27E3A0(t23, r4);
            }
        }
        t25 = *G<float>(r4 + 0xf4);
        f0 = 0.0f;
        f1 = t25;
        if (t25 != 0.0f) {
            t26 = *G<u32>(r4 + 0xfc);
            t27 = *G<u32>(r4 + 0xf8);
            r0 = t26;
            r1 = t27;
            if ((s32)t26 > (s32)t27) {
                f0 = ((float)(s32)(r0 - r1) * f1) / (float)(s32)r0;
                f2 = u2f((r0 - r1));
                f3 = (float)(s32)r0;
                f1 = (float)(s32)(r0 - r1) * f1;
                r1 = r0 - r1;
            }
        }
        t28 = *G<u8>(r4 + 0x126);
        t29 = *G<u8>(r4 + 0x127);
        t30 = *G<float>(r4 + 0xf0);
        t31 = *G<u8>(r4 + 0xc4);
        r0 = t28 - t29;
        r1 = t31;
        f2 = t30;
        f1 = (float)(s32)(t28 - t29);
        f16 = (f0 + (float)(s32)(t28 - t29)) + t30;
        f0 = f0 + (float)(s32)(t28 - t29);
        if (t31 == 0) {
            t32 = subf_27E26C(r4 + 0xac);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t32;
            f16 = t32 + f16;
        }
        t33 = *G<float>(r4 + 0x118);
        if (t33 == f16) { t34 = *G<float>(r4 + 0x11c); }
        f0 = ((t33 == f16) ? t34 : t33);
        if (t33 != f16) {
            t35 = subf_3B7218(ftos((f16 * 256.0f)));
            *G<float>(r4 + 0x118) = f16;
            *G<float>(r4 + 0x11c) = t35;
            f0 = t35;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t36 = *G<float>(r4 + 0x10c);
        t37 = *G<float>(r4 + 0xd0);
        t38 = *G<float>(r4 + 0x104);
        t39 = *G<float>(r4 + 0xd4);
        t40 = *G<u8>(r4 + 0xc4);
        f1 = t36 * t37;
        f4 = t37;
        f2 = t38;
        f3 = t39;
        r0 = t40;
        f16 = t38 + t39;
        f18 = (t36 * t37) * f0;
        if (t40 == 2) {
            t41 = subf_27E26C(r4 + 0xac);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t41;
            f16 = t41 + f16;
        }
        t42 = *G<float>(r4 + 0x108);
        t43 = *G<float>(r4 + 0xd8);
        f0 = t42;
        f1 = t43;
        f19 = t42 + t43;
        if (r5 != 0) {
            t44 = *G<u8>(r4 + 0xc8);
            r0 = t44;
            if (t44 != 0) {
                t45 = *G<u32>(r4 + 0xf8);
                t46 = *G<u32>(r4 + 0xfc);
                *G<u32>(r4 + 0xf8) = t45 + 5;
                *G<u32>(r4 + 0xf8) = (((s32)(t45 + 5) > (s32)t46) ? t46 : (t45 + 5));
                r0 = (((s32)(t45 + 5) > (s32)t46) ? t46 : (t45 + 5));
                r1 = t46;
            }
            t47 = (u32)sub_3BEE24(r4 + 0xac, 5);
            t48 = (u32)sub_3B309C(r4 + 0x90, 5, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t49 = *G<float>(r4 + 0xdc);
        t50 = subf_416BC8(r4 + 0x90);
        t51 = subf_3B7344(0, 0, 0, 0, t50);
        t52 = *G<u8>(r4 + 0xc4);
        f0 = t51;
        r0 = t52;
        f20 = t49 + 1.0f;
        r1 = 0;
        r14 = 0;
        f17 = t51 * f17;
        if (t52 == 1) {
            t53 = subf_27E26C(r4 + 0xac);
            t54 = subf_3B7344(0, 0, 0, 0, t53 * 6.0f);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t54;
            f17 = t54 * f17;
        }
        t55 = *G<u32>(r4 + 0x134);
        r0 = t55;
        if (t55 != 0) {
            t56 = (u32)sub_3B8318(r0, 0, 0, 0, f17);
            t58 = (u32)sub_3B82B8(*G<u32>(r4 + 0x134), 0, 0, 0, f18);
            t60 = (u32)sub_27E5D0(*G<u32>(r4 + 0x134), 0, 0, 0, f16);
            t62 = (u32)sub_3B7968(*G<u32>(r4 + 0x134), 0, 0, 0, f19);
            t64 = (u32)sub_3B74E0(*G<u32>(r4 + 0x134), 0, 0, 0, f20);
            t65 = *G<u8>(r4 + 0xcb);
            t66 = *G<u32>(r4 + 0x134);
            t68 = (u32)sub_3B798C(t66, t65, 0, 0, *G<float>(r4 + 0xe0));
            t69 = *G<u32>(r4 + 0x134);
            t71 = (u32)sub_3B7524(t69, 0, 0, 0, *G<float>(r4 + 0xe4));
            r1 = 0;
            r14 = 0;
            r0 = t71;
            r2 = 0;
            r3 = 0;
            r5 = 0;
        L_3bea0c:
            t72 = *G<u32>(r4 + 0x134);
            t74 = (u32)sub_3B82DC(t72, r5 & 0xff, 0, 0, *G<float>((r4 + (r5 << 2)) + 0xe8));
            cnd_3bea0c = (s32)(r5 + 1) < (s32)2;
            r0 = t74;
            r2 = r4 + (r5 << 2);
            r1 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3bea0c) goto L_3bea0c;
        }
    }
L_3bea2c:
    return r0;
}

// 0x3bea4c: machine-generated draft
// not decompiled yet: sub_3B7588
GFUNC(0x3bea4c, u32, sub_3BEA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xca);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0x90);
        r0 = t2;
        if (t2 != 4) {
            t3 = *G<u32>(r4 + 0x134);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0xc9);
                if (t4 == 0) { t5 = (u32)sub_3B7588(r0, ((t4 == 0) ? 1 : t4), r2, r3); }
                r1 = ((t4 == 0) ? 1 : t4);
                r0 = ((t4 == 0) ? t5 : r0);
            }
            *G<u8>(r4 + 0x90) = 4;
            r0 = 4;
        }
        *G<u8>(r4 + 0xc5) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x3bea9c: machine-generated draft
// not decompiled yet: sub_27E3A0, sub_27E704, sub_27E76C, sub_280C08, sub_3B739C, sub_418B08
GFUNC(0x3bea9c, u32, sub_3BEA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_3beb44{}, cnd_3beb50{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t2 = *G<u32>(*G<u32>(r0 + 0xc) + 0x134);
    r7 = r0;
    r10 = r1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 8);
        *G<u32>(fr + 0) = 0;
        r11 = t3;
        r0 = 0;
        r8 = 0;
        if ((s32)t3 > (s32)0) {
        L_3bead4:
            r0 = r8 + (r8 << 1);
            r4 = 0;
            r6 = (r8 + (r8 << 1)) << 4;
        L_3beae0:
            t4 = *G<u32>(r7 + 0xc);
            t5 = *G<u8>(((r6 + ((r4 + (r4 << 1)) << 3)) + t4) + 0x11);
            r0 = t4;
            r1 = t5;
            r5 = (r6 + ((r4 + (r4 << 1)) << 3)) + t4;
            if (!((t5 == 0) || (t5 == 3))) {
                t6 = *G<u32>(r5);
                t8 = (u32)sub_418B08(*G<u32>(r0 + 0x134));
                t10 = (u32)sub_3B739C(*G<u32>(r5 + 4), t8);
                r9 = t6;
                r0 = t10 + t6;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                if (r10 <= (t10 + t6)) {
                    t11 = *G<u32>(r5);
                    t12 = *G<u32>(fr + 0x10);
                    r1 = t11;
                    r0 = t12;
                    if (t11 <= t12) {
                        *G<u32>(fr + 0) = 1;
                        r0 = 1;
                        goto L_3beb50;
                    }
                }
            }
            cnd_3beb44 = (s32)(r4 + 1) < (s32)2;
            r4 = r4 + 1;
            if (cnd_3beb44) goto L_3beae0;
        L_3beb50:
            cnd_3beb50 = (s32)r11 > (s32)(r8 + 1);
            r8 = r8 + 1;
            if (cnd_3beb50) goto L_3bead4;
            t13 = *G<u32>(fr + 0);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r7 + 0xc);
                t15 = *G<u32>(t14 + 0x12c);
                r0 = t14;
                r5 = 0;
                r3 = t15;
                if (t15 != 0) {
                    t17 = fcallx(r3, r0, 3, *G<u32>(r0 + 0x130), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t18 = *G<u32>(r7 + 0xc);
                    *G<u32>(t18 + 0x12c) = r5;
                    r2 = 0;
                    r1 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = *G<u32>(r7 + 0xc);
                t20 = *G<u32>(t19 + 0x134);
                r4 = t19;
                r0 = t20;
                if (t20 != 0) {
                    t21 = (u32)sub_27E76C(r0, r1, 0, r3);
                    t23 = (u32)sub_27E704(*G<u32>(r4 + 0x134), 0, 0, 0);
                    t24 = *G<u32>(r4 + 0x12c);
                    *G<u32>(r4 + 0x134) = r5;
                    *G<u8>(r4 + 0xc5) = r5;
                    *G<u8>(r4 + 0xc6) = r5;
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = t24;
                    r14 = 0;
                    if (t24 != 0) {
                        t26 = fcallx(r3, r4, 0, *G<u32>(r4 + 0x130), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r2 = 0;
                        r1 = 0;
                        r0 = t26;
                        r3 = 0;
                        r14 = 0;
                    }
                    t27 = *G<u8>(r4 + 0xc7);
                    r0 = t27;
                    if (t27 != 0) {
                        *G<u8>(r4 + 0xc7) = r5;
                        t28 = (u32)sub_280C08(0, r1, r2, r3);
                        return sub_27E3A0(t28, r4);
                    }
                }
            }
        }
    }
    return r0;
}

// 0x3bec04: machine-generated draft
// not decompiled yet: sub_27EA74, sub_3B3038
GFUNC(0x3bec04, u32, sub_3BEC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{};
    *G<u32>(r0 + 0x138) = 0;
    *G<u32>(r0 + 0x12c) = r1;
    *G<u32>(r0 + 0x130) = r2;
    *G<u8>(r0 + 0xc5) = 0;
    *G<u8>(r0 + 0xc8) = 1;
    *G<u8>(r0 + 0xc9) = 0;
    *G<u8>(r0 + 0xca) = 0;
    *G<u8>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x78) = 0;
    *G<u32>(r0 + 0x120) = 0;
    *G<u8>(r0 + 0x126) = 0x3c;
    *G<u8>(r0 + 0x127) = 0x3c;
    *G<float>(r0 + 0x100) = 1.0f;
    *G<float>(r0 + 0x104) = 0.0f;
    *G<float>(r0 + 0x108) = 0.0f;
    *G<float>(r0 + 0x10c) = 1.0f;
    *G<float>(r0 + 0x118) = 0.0f;
    *G<float>(r0 + 0x11c) = 1.0f;
    *G<float>(r0 + 0xcc) = 1.0f;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<float>(r0 + 0xd0) = 1.0f;
    *G<float>(r0 + 0xd4) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xdc) = 0.0f;
    *G<u8>(r0 + 0xcb) = 0;
    *G<float>(r0 + 0xe0) = 0.0f;
    *G<float>(r0 + 0xe4) = 0.0f;
    *G<float>(r0 + 0xe8) = 0.0f;
    *G<float>(r0 + 0xec) = 0.0f;
    *G<u8>(r0 + 0x110) = 0xff;
    *G<u8>(r0 + 0x111) = 0xff;
    *G<u16>(r0 + 0x112) = 0;
    *G<u16>(r0 + 0x114) = 0;
    *G<float>(r0 + 0xf4) = 0.0f;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0xf8) = 0;
    t2 = (u32)sub_3B3038(r0 + 0x90, 0, 0, 0, *G<float>(0x4b7cc8));
    t3 = (u32)sub_27EA74(r0 + 0xac);
    *G<u8>(r0 + 0xc4) = 0;
    *G<u8>(r0 + 0x124) = 0;
    *G<u8>(r0 + 0x125) = 0;
    *G<u8>(r0 + 0x128) = 0;
    t4 = *G<u8>(0x603e2a);
    r4 = r0;
    r5 = 0;
    r6 = r0 + 0x12c;
    r3 = 1;
    r1 = t4;
    r2 = 0;
    r14 = 0;
    r0 = ((t4 == 0) ? 2 : 0);
    if (t4 != 0) {
        r0 = ((r1 == 1) ? 1 : r0);
    }
    *G<u8>(r4 + 0x129) = r0;
    return r0;
}

// 0x3bed18: machine-generated draft
// not decompiled yet: sub_27EA74, sub_280170, sub_280180, sub_31F1A0, sub_3B31AC
GFUNC(0x3bed18, u32, sub_3BED18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_31F1A0(r0, 0x379a38, 0x18, 4);
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x80) = 0x4d1010;
    *G<u32>(t1 + 0x8c) = t1;
    t2 = (u32)sub_3B31AC(t1 + 0x90);
    t3 = (u32)sub_27EA74(t2 + 0x1c);
    *G<u32>(t2 + 0x2c) = 0;
    *G<float>(t2 + 0x30) = 0.0f;
    *G<u8>(t2 + 0x35) = 0;
    *G<u8>(t2 + 0x36) = 0;
    *G<u8>(t2 + 0x37) = 0;
    *G<u8>(t2 + 0x80) = 0;
    *G<u8>(t2 + 0x81) = 0;
    *G<u16>(t2 + 0x82) = 0;
    *G<u16>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0xa4) = 0;
    *G<u32>(t2 + 0xac) = 0;
    *G<u32>(t2 + 0xb0) = 0;
    t4 = (u32)sub_280180(0, 0, 0, 0);
    t6 = (u32)sub_280170(t4, t2 - 0x10);
    return t2 - 0x90;
}

// 0x3bedbc: machine-generated draft
// not decompiled yet: sub_280168, sub_280180
GFUNC(0x3bedbc, u32, sub_3BEDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_280180(0, r1, r2, r3);
    t3 = (u32)sub_280168(t1, r0 + 0x80);
    return r0;
}

// 0x3bedd8: machine-generated draft
GFUNC(0x3bedd8, u32, sub_3BEDD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + r1);
    if (t1 != 0xfe) { *G<u32>(r2) = ((t1 != 0xfe) ? 1 : t1); }
    r3 = r0 + r1;
    r0 = r1;
    r1 = ((t1 != 0xfe) ? 1 : t1);
    if (t1 == 0xfe) {
        t2 = *G<u8>(r3 + 1);
        t3 = *G<u8>(r3 + 2);
        *G<u32>(r2) = t3 | (t2 << 8);
        r1 = t3 | (t2 << 8);
        r3 = t3;
        r0 = r0 + 3;
    }
    return r0;
}

// 0x3bee0c: machine-generated draft
GFUNC(0x3bee0c, u32, sub_3BEE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x14) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x3bee24: machine-generated draft
GFUNC(0x3bee24, u32, sub_3BEE24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x10);
    r2 = t1;
    r3 = t2;
    if (t2 < t1) {
        if ((r3 + r1) <= r2) { *G<u32>(r0 + 0x10) = r3 + r1; }
        r12 = r3 + r1;
        if ((r3 + r1) <= r2) goto L_3bee7c;
        *G<u32>(r0 + 0x10) = r2;
        r1 = r1 - (r2 - r3);
        r3 = r2 - r3;
    }
    t3 = *G<float>(r0 + 0x14);
    t4 = *G<float>(r0 + 4);
    t5 = (t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)) - (float)(s32)ftos((t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)));
    *G<float>(r0 + 0x14) = t5;
    f1 = (float)(s32)ftos((t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)));
    f3 = 0.0010000000474974513f;
    f0 = t5;
    f2 = t4;
L_3bee7c:
    return r0;
}

// 0x3bee84: machine-generated draft
// not decompiled yet: sub_130A24, sub_31977C
GFUNC(0x3bee84, u32, sub_3BEE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_130A24(*G<u32>(r0), ((r1 + 0x1f) & 0xffffffe0) + 0x20, 0x20);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = r0 + 0x20;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r8;
        t3 = *G<u32>(r5 + 0xc);
        t4 = (u32)sub_31977C(t3 + 8, t3 + 0xc, r0);
        t5 = xr.r1;
        r1 = t5;
        r2 = r0;
        r6 = r0 + 0x20;
        r3 = 0;
        r14 = 0;
        r0 = r0 + 0x20;
    }
    return r0;
}

// 0x3beef4: machine-generated draft
// not decompiled yet: sub_130958, sub_315D28, sub_315D60, sub_315DEC, sub_392CDC
GFUNC(0x3beef4, u32, sub_3BEEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_315DEC(r4, 0, r2, 0, f0);
        t4 = (u32)sub_130958(*G<u32>(r4), 3);
        t6 = (u32)sub_315D28(*G<u32>(r4));
        *G<u32>(r4) = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = ((((r5 + 3) & 0xfffffffc) > (r5 + r6)) ? 0 : ((r5 + 3) & 0xfffffffc));
    r1 = r5 + r6;
    if (((r5 + 3) & 0xfffffffc) <= (r5 + r6)) {
        t7 = (u32)sub_392CDC(r0, r1 - r0, 0);
        *G<u32>(r4) = t7;
        r1 = 0;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_315D60(r4);
            r0 = ((t8 != 0) ? 1 : t8);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3bef78: machine-generated draft
// not decompiled yet: sub_130958, sub_13272C, sub_311C5C, sub_3120A8, sub_315D60, sub_315DEC, sub_392BAC, sub_392C50
GFUNC(0x3bef78, u32, sub_3BEF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r6 = r0;
    r7 = r1;
    if (r1 == 0) goto L_3befe8;
    t1 = (u32)sub_13272C(r0, r1, r2, 0, f0);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    r9 = 0;
L_3bef94:
    t2 = *G<u32>(r6 + 4);
    r0 = t2;
    if ((s32)t2 <= (s32)r7) goto L_3bf030;
    t3 = *G<u32>(r6 + 0xc);
    if (r8 != 0) { *G<u8>(t3 + 0x14) = r9; }
    t4 = *G<u8>(t3 + 0x14);
    r5 = t3;
    r0 = t4;
    r4 = ((t4 != 0) ? (t3 + 0xc) : r4);
    if (t4 == 0) goto L_3bf008;
L_3befbc:
    t5 = *G<u32>(r5 + 0xc);
    r0 = t5;
    if (r4 == t5) goto L_3bf008;
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(t6 + 0x10);
    r4 = t6;
    r3 = t7;
    if (t7 == 0) goto L_3befbc;
    t8 = *G<u32>(r4 + 0x14);
    t9 = *G<u32>(r4 + 8);
    t11 = fcall(r3, t9, *G<u32>(r4 + 0xc), t8, r3);
    r2 = 0;
    r0 = t11;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3befbc;
L_3befe8:
    t12 = (u32)sub_315DEC(r0, 0, r2, 0, f0);
    t14 = (u32)sub_130958(*G<u32>(r6), 3);
    return sub_315D60(r6);
L_3bf008:
    t16 = (u32)sub_311C5C(r5 + 8, *G<u32>(r5 + 0xc), r5 + 0xc);
    t17 = (u32)sub_3120A8(r6 + 4, r5);
    r1 = r5;
    r2 = 0;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    goto L_3bef94;
L_3bf030:
    t19 = (u32)sub_392BAC(*G<u32>(r6), r7);
    t20 = *G<u32>(r6);
    t22 = (u32)sub_392C50(t20, *G<u32>(r6 + 4));
    return sub_315D60(r6);
}

// 0x3bf054: machine-generated draft
// not decompiled yet: sub_315D60, sub_392BAC, sub_392C50
GFUNC(0x3bf054, u32, sub_3BF054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_392C50(t1, *G<u32>(r0 + 4));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 == 0) ? 0xffffffff : t3);
    if (t3 != 0) {
        t4 = (u32)sub_315D60(r4);
        if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
        t6 = ((t4 != 0) ? (((t4 != 0) ? t5 : t4) - 1) : ((t4 != 0) ? t5 : t4));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t8 = (u32)sub_392BAC(*G<u32>(r4), 0);
            r0 = 0xffffffff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3bf09c: machine-generated draft
// not decompiled yet: sub_2805D4
GFUNC(0x3bf09c, u32, sub_3BF09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2805D4(r0, 0, r2, r3, f0, f1);
    *G<u32>(r0 + 0x190) = 0;
    *G<u8>(r0 + 0x45c) = 0;
    *G<u8>(r0 + 0x45d) = 1;
    *G<u8>(r0 + 0x45e) = 0;
    *G<u32>(r0 + 0x450) = 0;
    *G<u32>(r0 + 0x454) = 0;
    return 0;
}

// 0x3bf0cc: machine-generated draft
// not decompiled yet: sub_27FDD4, sub_27FEB8, sub_2809F8, sub_3B695C
GFUNC(0x3bf0cc, u32, sub_3BF0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x34);
        r5 = t2;
        if ((t2 + 1) != 0) {
            *G<u32>(fr + 0) = 0;
            t3 = *G<u32>(r4 + 0x1c);
            t5 = (u32)sub_27FEB8(t3 + 0xc, r5, *G<u32>(r4 + 0x20), 2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = *G<u32>(r4 + 0x24);
                r12 = t6;
                if (t6 != 0) goto L_3bf18c;
            }
            t8 = (u32)sub_27FDD4(*G<u32>(r4 + 0x1c) + 0xc, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x38) = t8;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = *G<u32>(r4 + 0x2c);
    t10 = *G<u32>(r4 + 0x30);
    t11 = *G<u32>(r4 + 0x38);
    t13 = (u32)sub_2809F8(t11, *G<u32>(r4 + 0x3c), t10, ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + 0xc) : r3)), 0.0f, f1, 0, 0, f2, f3);
    r0 = t13;
    r2 = t13;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 != 0) goto L_3bf1c8;
    t14 = *G<u32>(r4 + 0x1c);
    t15 = *G<u32>(r4 + 0x20);
    t16 = *G<u32>(r4 + 0x38);
    t18 = (u32)sub_3B695C(t14 + 0xc, t16, *G<u32>(r4 + 0x3c), t15, 0.0f, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t18 != 0) goto L_3bf1a8;
    t19 = *G<u32>(r4 + 0x24);
    r12 = t19;
    if (t19 == 0) goto L_3bf1a8;
L_3bf18c:
    return fcall(r12, 0, 0, 0, *G<u32>(r4 + 0x28));
L_3bf1a8:
    t21 = *G<u32>(r4 + 0x1c);
    t22 = *G<u32>(r4 + 0x30);
    t23 = *G<u32>(r4 + 0x38);
    t25 = (u32)sub_2809F8(t23, *G<u32>(r4 + 0x3c), t22, ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0xc) : r3)), 0.0f, f1, 0, 0, f2, f3);
    r0 = t25;
    r2 = t25;
    r3 = 0;
    r1 = 0;
    r14 = 0;
L_3bf1c8:
    t26 = *G<u32>(r4 + 0x24);
    r12 = t26;
    if (t26 != 0) {
        t27 = *G<u32>(r4 + 0x28);
        return fcall(r12, 1, *G<u32>(r4 + 0x38), r2, t27);
    }
    return r0;
}

// 0x3bf1f0: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3bf1f0, u32, sub_3BF1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x26;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x3bf238: machine-generated draft
// not decompiled yet: sub_2CD4D0, sub_311EF8, sub_311F1C, sub_319714, sub_320240, sub_320294, sub_3B33E0, sub_3B5FA0
GFUNC(0x3bf238, u32, sub_3BF238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r6 = t1;
    r7 = r2;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t3 = (u32)sub_3B5FA0(r4 + 0x1d8, *G<u32>(r5));
        *G<u32>(r4 + 0x1b4) = r4 + 0x1d8;
        *G<u32>(r4 + 0x1b8) = r6;
        *G<u32>(r4 + 0x1bc) = 0x3bf430;
        *G<u32>(r4 + 0x1c0) = r4;
        *G<u32>(r4 + 0x1c4) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x1c8) = *G<u32>(r5);
        t6 = *G<u32>(r5 + 8);
        t7 = *G<u32>(t6);
        t8 = *G<u32>(t6 + 4);
        *G<u32>(r4 + 0x1cc) = t7;
        *G<u32>(r4 + 0x1d0) = t8;
        *G<u32>(r4 + 0x1d4) = *G<u32>(r7);
        t10 = *G<u32>(r7);
        t11 = *G<u32>(r7 + 4);
        t12 = *G<u32>(r7 + 8);
        t13 = *G<u32>(r7 + 0xc);
        t14 = *G<u32>(r7 + 0x10);
        *G<u32>(r4 + 0x43c) = t10;
        *G<u32>(r4 + 0x440) = t11;
        *G<u32>(r4 + 0x444) = t12;
        *G<u32>(r4 + 0x448) = t13;
        *G<u32>(r4 + 0x44c) = t14;
        *G<u8>(r4 + 0x45c) = 1;
        t15 = (u32)sub_3B33E0(r6, t10, t11, t12);
        t16 = (u32)sub_319714(0, 0, 0, 0);
        t18 = (u32)sub_311F1C(t16, 7);
        *G<u32>(t18 + 0xc) = *G<u32>(t16 + 0x184);
        *G<u8>(t18 + 4) = 0x3b;
        *G<u32>(t18 + 0x18) = r4 + 0x198;
        t20 = (u32)sub_2CD4D0(0, 0x3b, r4 + 0x198, 0);
        t22 = (u32)sub_320294(t20 + 0x1c4, 0, 0, 0);
        t24 = *G<u32>(r4 + 0x458);
        *G<u32>(r4 + 0x458) = t24 + 1;
        *G<u32>(t18 + 0x10) = t24 + 1;
        *G<u32>(t18 + 0x14) = r4 + 0x458;
        t25 = (u32)sub_311EF8(t16, t18);
        t26 = (u32)sub_2CD4D0(0, t18, 0, 0);
        t28 = (u32)sub_320240(t26 + 0x1c4);
        t29 = xr.r1;
        r1 = t29;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4 + 0x43c;
        r5 = t18 + 0x10;
        r6 = t16;
    }
    return r0;
}

// 0x3bf340: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3bf340, u32, sub_3BF340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x27;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u8>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x3bf388: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C
GFUNC(0x3bf388, u32, sub_3BF388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x98);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0 + 0x194);
    t4 = (u32)sub_3120A8(t3 + 8, r0 + 0xd4);
    t5 = *G<u32>(t3 + 0xc);
    r4 = r0;
    r1 = t5;
    r2 = t3 + 0xc;
    r5 = t3;
    r6 = usat(t1 + t2, 7);
    r3 = 0;
    r14 = 0;
    if (t5 != (t3 + 0xc)) {
    L_3bf3c4:
        t6 = *G<u8>(r1 - 0x3c);
        t7 = *G<u32>(r1 - 0x84);
        r4 = t6;
        r2 = (((s32)(t7 + t6) > (s32)0x7f) ? 0x7f : (t7 + t6));
        r12 = 0x7f;
        r3 = 0;
        if ((s32)(t7 + t6) <= (s32)0x7f) {
            r2 = (((s32)r2 < (s32)0) ? r3 : r2);
        }
        if ((s32)r2 <= (s32)r6) {
            t8 = *G<u32>(r1);
            r1 = t8;
            r2 = r5 + 0xc;
            if (t8 != (r5 + 0xc)) goto L_3bf3c4;
        }
    }
    return sub_31977C(r5 + 8, r1, r0 + 0xd4);
}

// 0x3bf414: machine-generated draft
GFUNC(0x3bf414, u32, sub_3BF414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf418: machine-generated draft
GFUNC(0x3bf418, u32, sub_3BF418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xf4;
}

// 0x3bf420: machine-generated draft
GFUNC(0x3bf420, u32, sub_3BF420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x190);
    return ((t1 != 0) ? 1 : t1);
}

// 0x3bf430: machine-generated draft
GFUNC(0x3bf430, u32, sub_3BF430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) { *G<u32>(r3 + 0x450) = r1; }
    *G<u8>(r3 + 0x45c) = ((r0 != 0) ? 2 : ((r0 == 0) ? 4 : r0));
    if (r0 != 0) { *G<u32>(r3 + 0x454) = r2; }
    return ((r0 != 0) ? 2 : ((r0 == 0) ? 4 : r0));
}

// 0x3bf44c: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3bf44c, u32, sub_3BF44C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t8{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 0xa);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x25;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = r2;
    *G<u32>(t3 + 0x1c) = *G<u32>(r3);
    *G<u32>(t3 + 0x20) = *G<u8>(r3 + 4);
    *G<u32>(t3 + 0x24) = *G<u32>(r3 + 8);
    t8 = (u32)sub_311EF8(t1, t3);
    *G<u32>(r0 + 0x450) = r1;
    *G<u32>(r0 + 0x454) = r2;
    *G<u8>(r0 + 0x45e) = 1;
    return 1;
}

// 0x3bf4c4: machine-generated draft
// not decompiled yet: sub_280458, sub_280D04, sub_3120A8, sub_31977C, sub_31E9E0, sub_3B3D24, sub_3B6C58
GFUNC(0x3bf4c4, u32, sub_3BF4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x45d);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x400;
    if (t1 != 0) {
        *G<u8>(r4 + 0x45d) = 0;
        t2 = *G<u8>(r0 + 0x5c);
        r5 = 0;
        r0 = t2;
        if (t2 == 1) {
            t3 = (u32)sub_280D04(0, r1, r2, r3);
            t5 = (u32)sub_3B3D24(t3, r4 + 0x198, 0, 0);
            t6 = (u32)sub_31E9E0(r4 + 0x1a4, 0, 0, 0);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x450) = r5;
        *G<u32>(r4 + 0x454) = r5;
        *G<u8>(r4 + 0x45e) = r5;
        t8 = (u32)sub_280458(r4, r1, r2, r3, f0, f1);
        t9 = (u32)sub_3B6C58(r4 + 0x1d8);
        t10 = *G<u32>(r4 + 0x194);
        t11 = (u32)sub_3120A8(t10 + 8, r4 + 0xd4);
        t14 = vcall(r4, 4);
        return sub_31977C(t10 + 0x14, t10 + 0x18, r4 + 0xd4);
    }
    return r0;
}

// 0x3bf55c: machine-generated draft
// not decompiled yet: sub_311D88, sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3bf55c, u32, sub_3BF55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0x45c);
    r4 = r0;
    r1 = t1;
    r0 = r0 + 0x400;
    if (t1 == 2) goto L_3bf598;
    t2 = *G<u8>(r0 + 0x5c);
    r0 = t2;
    if (t2 != 4) goto L_3bf594;
    t3 = (u32)sub_311D88(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3bf590:
    *G<u8>(r4 + 0x45c) = r0;
L_3bf594:
    return r0;
L_3bf598:
    t4 = *G<u32>(r4 + 0x450);
    t5 = *G<u32>(r4 + 0x454);
    t6 = (u32)sub_319714(0, r1, r2, r3);
    t8 = (u32)sub_311F1C(t6, 0xa);
    *G<u32>(t8 + 0xc) = *G<u32>(t6 + 0x184);
    *G<u8>(t8 + 4) = 0x25;
    *G<u32>(t8 + 0x10) = r4 + 0xf4;
    *G<u32>(t8 + 0x14) = t4;
    *G<u32>(t8 + 0x18) = t5;
    *G<u32>(t8 + 0x1c) = *G<u32>(r4 + 0x43c);
    *G<u32>(t8 + 0x20) = *G<u8>(r4 + 0x440);
    *G<u32>(t8 + 0x24) = *G<u32>(r4 + 0x444);
    t13 = (u32)sub_311EF8(t6, t8);
    *G<u32>(r4 + 0x450) = t4;
    *G<u32>(r4 + 0x454) = t5;
    *G<u8>(r4 + 0x45e) = 1;
    r6 = t4;
    r5 = r4 + 0x43c;
    r7 = t5;
    r0 = 3;
    r1 = r4 + 0x450;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t6;
    goto L_3bf590;
}

// 0x3bf610: machine-generated draft
// not decompiled yet: sub_27FD50, sub_2803AC, sub_3B6C84, sub_3BB9F0
GFUNC(0x3bf610, u32, sub_3BF610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2803AC(r0);
    *G<u32>(t1) = 0x4d1050;
    t2 = (u32)sub_3BB9F0(t1 + 0xf4, 0, 0, r3);
    *G<u32>(t2 + 0xa0) = r1;
    t3 = (u32)sub_27FD50(t2 + 0xa4, 0, 0, 0);
    *G<u32>(t3) = 0x4d103c;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x38) = 0;
    t4 = (u32)sub_3B6C84(t3 + 0x40);
    *G<u32>(t4 + 0x278) = 0;
    *G<u32>(t4 + 0x27c) = 0;
    *G<u32>(t4 + 0x280) = 0;
    *G<u8>(t4 + 0x285) = 0;
    *G<u8>(t4 + 0x286) = 0;
    return t4 - 0x1d8;
}

// 0x3bf68c: machine-generated draft
// not decompiled yet: sub_27FD40, sub_3B6CC8
GFUNC(0x3bf68c, u32, sub_3BF68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d1050;
    t1 = (u32)sub_3B6CC8(r0 + 0x1d8);
    t2 = (u32)sub_27FD40(t1 - 0x40);
    *G<u32>(t2 - 0xa4) = 0x4d0f0c;
    return t2 - 0x198;
}

// 0x3bf6bc: machine-generated draft
// not decompiled yet: sub_311EF8, sub_311F1C, sub_319714
GFUNC(0x3bf6bc, u32, sub_3BF6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0x30;
    *G<u32>(t3 + 0x10) = r0;
    *G<u32>(t3 + 0x14) = r1;
    return sub_311EF8(t1, t3);
}

// 0x3bf700: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_3BEE84
GFUNC(0x3bf700, u32, sub_3BF700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_320294(r0 + 4, 0, 0, r3);
    t3 = (u32)sub_320294(r0 + 4, 0, 0, 0);
    t5 = (u32)sub_3BEE84(r0 + 0x10, r1, 0x3bf6bc, 0);
    t6 = (u32)sub_320240(r0 + 4);
    t8 = (u32)sub_320240(r0 + 4);
    return t5;
}

// 0x3bf764: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_3BEEF4
GFUNC(0x3bf764, u32, sub_3BF764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(r0 + 4, 0, 0, r3);
    t3 = (u32)sub_3BEEF4(r0 + 0x10, r1, r2, 0, 0.0f);
    t4 = (u32)sub_320240(r0 + 4);
    return t3;
}

// 0x3bf7a4: machine-generated draft
// not decompiled yet: sub_1192F0, sub_315D3C, sub_3195F4, sub_319658, sub_319714, sub_320240, sub_320294
GFUNC(0x3bf7a4, u32, sub_3BF7A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_320294(r0 + 4, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r0 + 4;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_320294(r4 + 4, 0, 0, r3);
        t6 = (u32)sub_315D3C(r4 + 0x10, 0, 0, 0, 0.0f);
        t7 = (u32)sub_320240(r4 + 4);
        t8 = xr.r1;
        t9 = (u32)sub_319714(0, t8, 0, 0);
        t11 = (u32)sub_319658(t9, 1, 0, 0);
        t12 = (u32)sub_3195F4(t9, t11, 0, 0);
        t13 = (u32)sub_1192F0(r4 + 0x10, 0, 0, 0, 0.0f);
        return sub_320240(r5);
    }
    return sub_320240(r5);
}

// 0x3bf81c: machine-generated draft
// not decompiled yet: sub_3195F4, sub_319658, sub_319714, sub_320240, sub_320294, sub_3BEF78
GFUNC(0x3bf81c, u32, sub_3BF81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_320294(r0 + 4, 0, 0, r3);
    t3 = (u32)sub_3BEF78(r0 + 0x10, r1, 0, 0, 0.0f);
    t4 = (u32)sub_319714(0, 0, 0, 0);
    t6 = (u32)sub_319658(t4, 1, 0, 0);
    t7 = (u32)sub_3195F4(t4, t6, 0, 0);
    return sub_320240(r0 + 4);
}

// 0x3bf868: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_3BF054
GFUNC(0x3bf868, u32, sub_3BF868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(r0 + 4, 0, 0, r3);
    t3 = (u32)sub_3BF054(r0 + 0x10);
    t4 = (u32)sub_320240(r0 + 4);
    return t3;
}

// 0x3bf898: machine-generated draft
GFUNC(0x3bf898, u32, sub_3BF898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf89c: machine-generated draft
GFUNC(0x3bf89c, u32, sub_3BF89C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf8a0: machine-generated draft
GFUNC(0x3bf8a0, u32, sub_3BF8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf8a4: machine-generated draft
GFUNC(0x3bf8a4, u32, sub_3BF8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf8a8: machine-generated draft
GFUNC(0x3bf8a8, u32, sub_3BF8A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf8ac: machine-generated draft
GFUNC(0x3bf8ac, u32, sub_3BF8AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf8b0: machine-generated draft
GFUNC(0x3bf8b0, u32, sub_3BF8B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3bf8b4: machine-generated draft
// not decompiled yet: sub_30AB88
GFUNC(0x3bf8b4, u32, sub_3BF8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t2{};
    t1 = (u32)sub_30AB88(r0, 0, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = xr.s0;
    t3 = *G<u32>(r0 + 0xc);
    if ((t3 & 1) != 0) { t4 = *G<u32>(r0 + 0x10); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    r0 = (((t3 & 1) != 0) ? t4 : t3);
    if ((t3 & 1) == 0) {
        return fcallx(*G<u32>(0x5ab748 + (((r0 & 0x38) >> 3) << 2)), r4 + 0x10, 0, r2, r3, f0);
    }
    return r0;
}
