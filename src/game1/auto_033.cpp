// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x103a44: machine-generated draft
GFUNC(0x103a44, u32, sub_103A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x103a7c: machine-generated draft
// not decompiled yet: sub_109FF4, sub_20BDBC, sub_20D308, sub_20D6E8
GFUNC(0x103a7c, u32, sub_103A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_103b38{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = 0x2f0818;
    r5 = 0;
L_103a88:
    t1 = *G<u32>(0x2f0814);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = (u32)sub_109FF4(fr + 0);
    r2 = 0;
    r0 = t5;
    r1 = t5 & 0x80000000;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t5 & 0x80000000) < 0)) {
        t7 = *G<u32>(r4);
        t8 = *G<u32>(fr + 0);
        r2 = t7;
        r1 = t8;
        r0 = ((t7 == 0) ? 0 : r0);
        if (t7 != 0) {
            r0 = r2 - 4;
            if (r2 == 4) goto L_103b60;
        L_103af0:
            t9 = *G<u32>(r0 + 0xc);
            r12 = t9;
            if (t9 != r1) {
                r3 = (((r0 + 0) != 0) ? (r0 + 4) : r0);
                r12 = ((r2 == 0) ? 0 : r12);
                if (r2 != 0) {
                    t10 = *G<u32>(r2);
                    r12 = ((t10 != 0) ? (t10 - 4) : t10);
                }
                if (r12 == r0) {
                    r0 = r5;
                } else {
                    t11 = *G<u32>(r3 + 4);
                    r0 = t11;
                    if (t11 != 0) {
                        cnd_103b38 = r0 != 4;
                        r0 = r0 - 4;
                        if (cnd_103b38) goto L_103af0;
                        goto L_103b60;
                    }
                }
            }
        }
        if (r0 != 0) {
            t14 = vcallx(r0, 0, r1, *G<u32>(*G<u32>(r0)), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_103b64;
        }
    L_103b60:
        r0 = 0;
    }
L_103b64:
    if ((r0 >> 0x1f) != 0) { t15 = (u32)sub_20D6E8(0, 0, 0, r3); }
    if ((r0 >> 0x1f) != 0) { t16 = xr.r1; }
    r1 = (((r0 >> 0x1f) != 0) ? t16 : r1);
    r0 = (((r0 >> 0x1f) != 0) ? t15 : (r0 >> 0x1f));
    goto L_103a88;
}

// 0x106c18: machine-generated draft
GFUNC(0x106c18, u32, sub_106C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x106c28: machine-generated draft
GFUNC(0x106c28, u32, sub_106C28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x106c5c: machine-generated draft
GFUNC(0x106c5c, u32, sub_106C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x106c90: machine-generated draft
// not decompiled yet: sub_113A94, sub_114018, sub_20A01C, sub_20A094
GFUNC(0x106c90, u32, sub_106C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r7 = r1;
    r4 = r2;
    if (r0 == 0) {
        t1 = *G<u32>(r4 + 4);
        t2 = (u32)(s32)*G<s8>(t1);
        r0 = t1;
        r1 = t2;
        if (t2 == 0) {
            t3 = *G<u8>(r0 + 0xf7c);
            r2 = t3;
            if (t3 == 0) {
                t5 = *G<u8>(*G<u32>(r4 + 8));
                r2 = t5;
                if (t5 == 0) {
                    t7 = *G<u8>(*G<u32>(r4 + 0xc));
                    r2 = t7;
                    if (t7 == 0) goto L_106d88;
                }
            }
        }
        t9 = *G<u8>(*G<u32>(0x2ef870) + 0x120);
        t10 = ((t9 == 2) ? 0 : ((t9 != 2) ? 1 : t9)) + (((t9 == 2) ? 0 : ((t9 != 2) ? 1 : t9)) << 2);
        r2 = r4 + (t10 << 2);
        r5 = (r4 + (t10 << 2)) + 0x18;
        if (r1 == 0) {
            t11 = *G<u8>(r0 + 0xf7c);
            r1 = t11;
            if (t11 == 0) goto L_106d48;
        }
        t12 = *G<u8>(r5 + 0xc);
        r1 = t12;
        if (t12 != 0) {
            t13 = *G<u16>(r5 + 8);
            t14 = *G<u16>(r5 + 0xa);
            *G<u32>(fr + 0) = *G<u32>(r5 + 0x10);
            *G<u32>(fr + 4) = t13;
            *G<u32>(fr + 8) = t14;
            t16 = (u32)sub_113A94(r0, r6, r7, 0x2fe8c8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t16;
            r14 = 0;
        }
    L_106d48:
        t17 = (u32)sub_20A094();
        t18 = (u32)sub_20A01C(r5, 0x190, 0xf0);
        t19 = *G<u32>(r4 + 0xc);
        t20 = *G<u8>(t19);
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            *G<u32>(fr + 0) = *G<u32>(r5 + 4);
            t22 = *G<u32>(r5);
            r1 = r6;
            r2 = r7;
            r3 = t22;
        }
    }
L_106d88:
    return sub_114018(*G<u32>(r4), r6, r7, 0x2fe928, f0, f1);
}

// 0x107070: machine-generated draft
// not decompiled yet: sub_112C24, sub_112CBC, sub_209E44
GFUNC(0x107070, u32, sub_107070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_112CBC(r0);
    *G<u32>(t1 + 0x18) = 0;
    t2 = (u32)sub_209E44(t1 + 0x1c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_112C24(t2 + 0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t3 + 0xe8) = 0;
    *G<u8>(t3 + 0xe9) = 0;
    *G<u32>(t3 + 0xec) = 0;
    *G<u32>(t3 + 0xf0) = 0;
    return t3 - 0x80;
}

// 0x107710: machine-generated draft
// not decompiled yet: sub_209CBC
GFUNC(0x107710, u32, sub_107710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    t1 = (u32)sub_209CBC(r0 + 4);
    *G<u32>(t1 + 0x35c) = 0x2df108;
    *G<u32>(t1 + 0x360) = 0;
    t2 = (u32)sub_209CBC(t1 + 0x364);
    *G<u32>(t2 + 0x35c) = 0x2df0d4;
    *G<u32>(t2 + 0x360) = 0;
    *G<float>(t2 + 0x380) = 0.0f;
    *G<u8>(t2 + 0x384) = 0;
    return t2 - 0x368;
}

// 0x1077b0: machine-generated draft
// not decompiled yet: sub_20BAC0
GFUNC(0x1077b0, u32, sub_1077B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    t1 = (u32)sub_20BAC0(r0 + 0x20, 1, 0, 0);
    return r0;
}

// 0x107f18: machine-generated draft
GFUNC(0x107f18, u32, sub_107F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x1081d0: machine-generated draft
// not decompiled yet: sub_10EA24, sub_208E7C, sub_208EAC, sub_208ED8, sub_209040, sub_209060, sub_20B970, sub_20BAF4
GFUNC(0x1081d0, u32, sub_1081D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    r8 = 0;
    r9 = 0xffffffff;
    r10 = 0x2ef7d8;
    r7 = 0x2ef990;
L_1081e8:
    t1 = *G<u32>(r7);
    r0 = t1;
    if (t1 == 0) goto L_1081e8;
    t3 = (u32)sub_10EA24(*G<u32>(r0 + 0x2c), 0, 0, r3);
    t4 = *G<u32>(r7);
    t5 = *G<u8>(t4 + 0x38);
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_108294;
    t6 = *G<u32>(r0);
    t7 = *G<u32>(t6 + 4);
    t8 = *G<u32>(t6 + 0xc);
    t9 = *G<u8>((t8 + (((t7 + (t7 << 1)) + (t7 << 3)) << 2)) + 0x15);
    r1 = t9;
    r2 = (t7 + (t7 << 1)) + (t7 << 3);
    r3 = t7 + (t7 << 1);
    r4 = t8 + (((t7 + (t7 << 1)) + (t7 << 3)) << 2);
    if (t9 == 1) goto L_1082d8;
    if (r1 == 3) goto L_1082f4;
    if (r1 == 6) goto L_10831c;
    r5 = ((r1 != 9) ? 0xb : r5);
    if (r1 == 9) goto L_1082a0;
L_10824c:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r9;
    t10 = (u32)sub_20B970(fr + 0, 0, 0, r3);
    t11 = (u32)sub_209060(fr + 0, 0, 0, r3);
    *G<u8>(r4 + 0x15) = r5;
    t14 = (u32)sub_20BAF4(*G<u32>(*G<u32>(r7) + 0x2c), 0, 0, 0);
    t16 = (u32)sub_209040(fr + 0);
    t17 = xr.r1;
    r6 = fr + 0;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_1081e8;
L_108294:
    *G<u8>(r0 + 0x38) = r8;
    return r0;
L_1082a0:
    t18 = *G<u32>(r4 + 0x24);
    t19 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0) = t18;
    *G<u32>(fr + 4) = t19;
    t20 = *G<u32>(r4 + 0x20);
    t21 = *G<u32>(r4 + 0x28);
    t23 = (u32)sub_208ED8(0, t20 & 0xff, t21, *G<u32>(r4 + 0x1c), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t24 = *G<u32>(r4 + 0x24);
    t26 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r10), t24));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t26;
    r14 = 0;
    r5 = 0xa;
    goto L_10824c;
L_1082d8:
    t28 = (u32)sub_208EAC(r0 + 4, *G<u32>(r0 + 0x30), 0xc);
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    r5 = 2;
    goto L_10824c;
L_1082f4:
    t30 = *G<u32>(*G<u32>(r0 + 0x30) + 8);
    t32 = (u32)sub_208EAC(r0 + 4, *G<u32>(r0 + 0x34), ((t30 << 3) - t30) << 2);
    r1 = 0;
    r2 = 0;
    r0 = t32;
    r3 = 0;
    r14 = 0;
    r5 = 4;
    goto L_10824c;
L_10831c:
    t33 = *G<u32>(r0 + 0x18);
    t34 = *G<u8>(r4 + 0x14);
    r0 = t33;
    r1 = t34;
    if (t34 == 0) {
        t35 = *G<u32>(r4 + 0xc);
        r1 = t35;
        if (t35 != r0) {
            t37 = (u32)sub_208E7C(*G<u32>(r7) + 4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t37;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t38 = *G<u32>(r4 + 0x20);
    r0 = t38;
    if (t38 == 0) goto L_108374;
    t39 = *G<u32>(r7);
    t40 = *G<u32>(r4 + 0x24);
    t42 = (u32)sub_208EAC(t39 + 4, t40, *G<u32>(r4 + 0x28));
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10836c:
    r5 = 8;
    goto L_10824c;
L_108374:
    t43 = *G<u32>(r7);
    t44 = *G<u32>(r4 + 0x18);
    t46 = (u32)sub_208EAC(t43 + 4, t44, *G<u32>(r4 + 0x1c));
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10836c;
}

// 0x10a174: machine-generated draft
// not decompiled yet: sub_110BFC, sub_1117C4, sub_1118F8, sub_111A3C, sub_111A4C, sub_111AA8, sub_111AFC, sub_111B2C, sub_111B78, sub_111B8C, sub_111C2C, sub_12932C, sub_208078, sub_2080C8, sub_2080F4, sub_208104, sub_208114, sub_208198, sub_2081A8, sub_209040, sub_209060, sub_20CE80, sub_20D7E4, sub_20D7F4
GFUNC(0x10a174, u32, sub_10A174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u32 fl_10a42ca{}, fl_10a42cb{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_208114();
    t2 = (u32)sub_1117C4();
    r5 = 1;
    r0 = t2;
    r14 = 0;
    r7 = t1;
    r4 = 0x2f0570;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x30);
        if (t3 != 0) { t4 = *G<u32>(r4 + 0x70); }
        if (t3 != 0) { t5 = fcall(t3, ((t3 != 0) ? t4 : r0), t3, r2, r3); }
        t6 = (u32)sub_1118F8();
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    t7 = (u32)sub_20D7F4();
    r0 = t7;
    r14 = 0;
    if (t7 != 0) {
        t8 = *G<u32>(r4 + 0x3c);
        if (t8 != 0) { t9 = *G<u32>(r4 + 0x7c); }
        if (t8 != 0) { t10 = fcall(t8, ((t8 != 0) ? t9 : r0), t8, r2, r3); }
        r1 = t8;
        r0 = ((t8 != 0) ? t10 : ((t8 != 0) ? t9 : r0));
    } else {
        r6 = 0;
        if (r7 != 1) {
            if (r7 != 2) {
                t11 = (u32)sub_111AFC();
                r0 = t11;
                r14 = 0;
                if (t11 == 0) goto L_10a464;
                t12 = (u32)sub_111AFC();
                r0 = t12;
                r14 = 0;
                r5 = ((t12 == 1) ? 0 : r5);
                if (t12 == 1) goto L_10a2a8;
                if (r0 == 2) goto L_10a374;
                if (r0 == 3) goto L_10a408;
                if (r0 == 4) goto L_10a338;
                goto L_10a450;
            }
        }
        t13 = (u32)sub_2081A8();
        t14 = (u32)sub_208114();
        t15 = (u32)sub_111B78();
        t16 = *G<u32>(r4 + 0xc);
        r0 = t15;
        r14 = 0;
        r5 = t13;
        r7 = t14;
        r1 = 0;
        r3 = t16;
        if (t16 != 0) {
            t18 = fcall(r3, *G<u32>(r4 + 0x4c), r5, r7, r3);
            r0 = t18;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_10a2a0;
        }
        if (r5 != 0) {
            t19 = (u32)sub_208104();
            r0 = t19;
            r14 = 0;
            if (t19 == 0) {
                t20 = (u32)sub_208198(r7);
                t21 = (u32)sub_208104();
                if (t21 != 1) { t22 = (u32)sub_208104(); }
                r0 = ((t21 != 1) ? t22 : t21);
                r1 = 0;
                r14 = 0;
            }
        }
    L_10a2a0:
        r5 = r6;
        goto L_10a60c;
    L_10a2a8:
        t23 = (u32)sub_20D7F4();
        r0 = t23;
        r14 = 0;
        if (t23 == 0) {
            t24 = (u32)sub_20D7E4();
            r0 = t24;
            r14 = 0;
            if (t24 != 0) goto L_10a324;
            t25 = *G<u32>(r4 + 0x20);
            r1 = t25;
            if (t25 != 0) {
                t27 = fcall(r1, *G<u32>(r4 + 0x60), r1, r2, r3);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t27;
            }
            t28 = *G<u8>(r4);
            r0 = t28;
            if (t28 == 0) {
                t29 = (u32)sub_2081A8();
                r0 = t29;
                r14 = 0;
                r5 = ((t29 != 0) ? 0 : r5);
                if (t29 != 0) goto L_10a324;
            }
        }
        if (r5 != 0) {
            r0 = ((r5 == 1) ? 2 : r0);
            if (r5 == 1) goto L_10a328;
            r0 = ((r5 == 2) ? 1 : r0);
            if (r5 == 2) goto L_10a44c;
            goto L_10a450;
        }
    L_10a324:
        r0 = 3;
    L_10a328:
        t30 = (u32)sub_2080F4(r0);
        t31 = (u32)sub_2080C8(r5, 0, r2);
        r1 = 0;
        r14 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        goto L_10a450;
    L_10a338:
        t32 = *G<u32>(r4 + 0x24);
        r0 = t32;
        if (t32 == 0) goto L_10a450;
        t33 = (u32)sub_20D7F4();
        r0 = t33;
        r14 = 0;
        if (t33 != 0) goto L_10a450;
        t34 = (u32)sub_20D7E4();
        r0 = t34;
        r14 = 0;
        if (t34 != 0) goto L_10a450;
        t35 = *G<u32>(r4 + 0x24);
        t37 = fcall(t35, *G<u32>(r4 + 0x64), t35, r2, r3);
        r1 = 0;
        r4 = r4 + 0x24;
        r0 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10a450;
    L_10a374:
        t38 = (u32)sub_2080F4(4);
        t39 = *G<u32>(r4 + 0x28);
        r0 = t39;
        r1 = 0;
        r14 = 0;
        if (t39 != 0) {
            t40 = (u32)sub_20D7F4();
            r0 = t40;
            r14 = 0;
            if (t40 == 0) {
                t41 = (u32)sub_20D7E4();
                r0 = t41;
                r14 = 0;
                if (t41 == 0) {
                    t42 = *G<u32>(r4 + 0x28);
                    t44 = fcall(t42, *G<u32>(r4 + 0x68), t42, r2, r3);
                    r1 = 0;
                    r0 = t44;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t45 = (u32)sub_209060(0x33c248, 0, 0, r3);
        t46 = *G<u32>(r4 + 4);
        r5 = 0x33c248;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t46;
        if (t46 != 0) {
        L_10a3cc:
            t47 = *G<u32>(r4 + 8);
            if (t47 != 0) { t48 = *G<u32>(r4 + 0xc); }
            if (t47 != 0) { t49 = fcall(t47, ((t47 != 0) ? t48 : r0), t47, r2, r3); }
            t50 = *G<u32>(r4 + 4);
            r1 = t47;
            r0 = ((t47 != 0) ? t49 : ((t47 != 0) ? t48 : r0));
            r4 = t50;
            if (t50 != 0) goto L_10a3cc;
        }
        t51 = (u32)sub_209040(r5);
        t53 = (u32)sub_111B8C(0, 0, 0);
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10a450;
    L_10a408:
        t54 = (u32)sub_110BFC(0, 0, 0, 0, f0, f1);
        t55 = *G<u32>(r4 + 0x2c);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t56 = (u32)sub_20D7F4();
            r0 = t56;
            r14 = 0;
            if (t56 == 0) {
                t57 = (u32)sub_20D7E4();
                fl_10a42ca = t57;
                fl_10a42cb = 0;
                r0 = t57;
                r14 = 0;
                if (t57 == 0) {
                    t58 = *G<u32>(r4 + 0x2c);
                    t60 = fcall(t58, *G<u32>(r4 + 0x6c), t58, r2, r3);
                    r1 = 0;
                    r4 = r4 + 0x2c;
                    r0 = t60;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        r0 = 5;
    L_10a44c:
        t61 = (u32)sub_2080F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t61;
    L_10a450:
        t62 = (u32)sub_111B2C();
        r0 = t62;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        goto L_10a60c;
    L_10a464:
        t63 = (u32)sub_111A3C();
        r0 = t63;
        r14 = 0;
        if (t63 != 0) {
            t64 = *G<u32>(r4 + 0x34);
            if (t64 != 0) { t65 = *G<u32>(r4 + 0x74); }
            if (t64 != 0) { t66 = fcall(t64, ((t64 != 0) ? t65 : r0), t64, r2, r3); }
            t67 = (u32)sub_111A4C();
            r1 = 0;
            r0 = t67;
            r14 = 0;
        } else {
            *G<u32>(fr + 4) = fr + 0x10;
            *G<u32>(fr + 0) = fr + 0x18;
            *G<u32>(fr + 0x10) = r6;
            t68 = (u32)sub_111C2C(fr + 0x14, fr + 0x1c, 0x2e9000, 0x1000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            if ((t68 >> 0x1f) != 0) { t69 = (u32)sub_20CE80(t68, 0x10a4cc); }
            t70 = *G<u32>(fr + 0x1c);
            r0 = t70;
            r1 = 0x10a4cc;
            r2 = t68 >> 0x1f;
            r5 = 1;
            r3 = 0;
            r14 = 0;
            if (t70 != 2) {
                if (r0 != 5) {
                    if (r0 == 8) goto L_10a5c0;
                    if (r0 != 9) goto L_10a600;
                    goto L_10a5e4;
                }
                t71 = *G<u32>(fr + 0x10);
                t72 = *G<u32>(fr + 0x14);
                t73 = *G<u32>(fr + 0x18);
                t74 = (u32)sub_111AA8(1, t72, 0, 0);
                t75 = *G<u32>(r4 + 0x14);
                r0 = t74;
                r3 = 0;
                r5 = t71;
                r7 = t72;
                r9 = t73;
                r2 = 0;
                r8 = 0x2e9000;
                r1 = 0;
                r12 = t75;
                r14 = 0;
                if (t75 != 0) {
                    *G<u32>(fr + 0) = r5;
                    t77 = fcallx(r12, *G<u32>(r4 + 0x54), r7, r8, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r0 = t77;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
                r5 = r6;
                goto L_10a600;
            }
            t78 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 4) = r6;
            t79 = *G<u32>(r4 + 0x10);
            t80 = *G<u32>(fr + 0x14);
            if (t78 >= 0x20) { t81 = *G<u32>(0x2e9000); }
            r0 = 0x2e9000;
            r1 = ((t78 < 0x20) ? 0 : ((t78 >= 0x20) ? t81 : t78));
            r3 = t79;
            r7 = t80;
            r5 = r6;
            if (t79 != 0) {
                t83 = fcallx(r3, *G<u32>(r4 + 0x50), r1, fr + 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t83;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t84 = (u32)sub_111AA8(1, r7, 0, 0);
            t85 = *G<u32>(fr + 4);
            t86 = *G<u32>(r4 + 0x90);
            t87 = *G<u32>(r4 + 0x94);
            *G<u32>(fr + 0) = t85;
            *G<u32>(fr + 8) = t86;
            *G<u32>(fr + 0xc) = t87;
            t88 = (u32)sub_12932C(r7, 3, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t88;
            r14 = 0;
            goto L_10a600;
        L_10a5c0:
            t89 = *G<u32>(r4 + 0x18);
            if (t89 != 0) { t90 = *G<u32>(r4 + 0x58); }
            if (t89 != 0) { t91 = fcallx(t89, ((t89 != 0) ? t90 : r0), t89, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16)); }
            t92 = (u32)sub_208078(0, 0, r2, r3, f0);
            r1 = 0;
            r0 = t92;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
            goto L_10a600;
        L_10a5e4:
            t93 = (u32)sub_208078(1, 0, r2, r3, f0);
            t94 = *G<u32>(r4 + 0x1c);
            if (t94 != 0) { t95 = *G<u32>(r4 + 0x5c); }
            if (t94 != 0) { t96 = fcallx(t94, ((t94 != 0) ? t95 : t93), t94, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16)); }
            r0 = ((t94 != 0) ? t96 : ((t94 != 0) ? t95 : t93));
            r1 = t94;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
        L_10a600:
            t97 = *G<u32>(fr + 0x10);
            if (t97 != 0) { t98 = os_close(t97); }
            r0 = ((t97 != 0) ? t98 : t97);
        }
    }
L_10a60c:
    return r5;
}

// 0x10a648: machine-generated draft
// not decompiled yet: sub_1117B0, sub_111A28, sub_111B0C, sub_111B1C, sub_111B68, sub_111BB0, sub_111BE8, sub_208068, sub_208114, sub_209DF4, sub_20BC2C, sub_20BDBC, sub_20CE80, sub_20CEC8, sub_20CEE8, sub_20CEF8, sub_20CF08, sub_20D058, sub_20D0C8, sub_20D308, sub_20D6E8
GFUNC(0x10a648, u32, sub_10A648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t15{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t7{}, t8{}, t9{};
    u64 t10{};
    bool cnd_10a888{}, cnd_10a894{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(VecCtor(fr + 0xc, 0x129250, 4, 3));
    *G<u32>(fr + 0xc) = *G<u32>(0x33f0e8);
    *G<u32>(fr + 0x10) = *G<u32>(0x33f0ec);
    *G<u32>(fr + 0x14) = *G<u32>(0x33f0f0);
    t5 = *G<u8>(0x2f10a0);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t5;
    r14 = 0;
    r5 = 0x33f0e8;
    r4 = 0x2f10a0;
    if (t5 == 0) {
    L_10a690:
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        t6 = (u32)sub_20BDBC(fr + 8, fr + 0xc, 3, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20CE80(t6, 0x10a6b8); }
        t8 = *G<u8>(r4);
        r0 = t8;
        r1 = 0x10a6b8;
        r3 = 0;
        r2 = t6 >> 0x1f;
        r14 = 0;
        if (t8 == 0) {
            t9 = (u32)sub_209DF4(0x2f10b4, 0, r2);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u64)0xa * (u64)0xf4240;
                t11 = (u32)sub_20CF08((u32)t10, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t10 >> 32)), 0, 0xf4240);
                t15 = os_signal(*G<u32>(r5 + (*G<u32>(fr + 8) << 2)));
                if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_20D308(t15); }
                if ((t15 >> 0x1f) != 0) { t17 = xr.r1; }
                r3 = 0;
                r1 = (((t15 >> 0x1f) != 0) ? t17 : (t15 >> 0x1f));
                r2 = 0;
                r0 = (((t15 >> 0x1f) != 0) ? t16 : t15);
                r6 = (u32)(t10 >> 32);
                r14 = 0;
            } else {
                t20 = os_clear(*G<u32>(r5 + (*G<u32>(fr + 8) << 2)));
                if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_20D308(t20); }
                if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
                t23 = *G<u32>(fr + 8);
                r0 = ((t23 == 2) ? 0xc : t23);
                r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
                if (t23 != 2) {
                    if (r0 != 1) {
                        if (r0 == 0) goto L_10a78c;
                        goto L_10a978;
                    }
                    t24 = *G<u32>(r4 + 4);
                    r1 = t24;
                    if (t24 != 0) {
                        t26 = fcallx(r1, *G<u32>(r4 + 8), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        r0 = t26;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t26 == 0) goto L_10a978;
                    }
                    t27 = (u32)sub_20BC2C(0x2f10b4, 0, 0, r3);
                    t28 = xr.r1;
                    r0 = t27;
                    r1 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_10a978;
                L_10a78c:
                    t29 = (u32)sub_20D0C8(0, 0, r2);
                    t30 = (u32)sub_20CEC8();
                    t31 = (u32)sub_111BE8(t30, fr + 0);
                    t33 = (u32)sub_20D058();
                    r0 = t31 & 0x80000000;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t31;
                    if (((s32)(t31 & 0x80000000) < 0)) goto L_10a978;
                    t34 = *G<u8>(fr + 0);
                    r0 = t34;
                    switch (t34) {
                        case 0: goto L_10a970;
                        case 1: goto L_10a804;
                        case 2: goto L_10a804;
                        case 3: goto L_10a874;
                        case 4: goto L_10a874;
                        case 5: goto L_10a874;
                        case 6: goto L_10a874;
                        case 7: goto L_10a8b4;
                        case 8: goto L_10a8e4;
                        case 9: goto L_10a910;
                        case 10: goto L_10a924;
                        case 11: goto L_10a95c;
                    }
                    goto L_10a970;
                L_10a804:
                    t35 = (u32)sub_208114();
                    r0 = t35;
                    r14 = 0;
                    if (t35 == 0) {
                        t36 = *G<u8>(fr + 0);
                        t37 = (u32)sub_111B68(((t36 != 1) ? 2 : t36));
                        r0 = t37;
                        r1 = 0;
                        r14 = 0;
                    }
                    t38 = *G<u32>(r4 + 4);
                    r1 = t38;
                    if (t38 != 0) {
                        t40 = fcallx(r1, *G<u32>(r4 + 8), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        r0 = t40;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t40 == 0) goto L_10a978;
                    }
                    t41 = *G<u8>(fr + 0);
                    r0 = ((t41 != 1) ? 7 : ((t41 == 1) ? 6 : t41));
                }
                t42 = (u32)sub_208068(r0);
                t43 = (u32)sub_20BC2C(0x2f10b4, 0, 0, r3);
                t44 = xr.r1;
                r1 = t44;
                r14 = 0;
                r0 = t43;
                r2 = 0;
                r3 = 0;
                goto L_10a978;
            L_10a874:
                t45 = ((r0 & 0xff) == 3) || ((((r0 & 0xff) == 3) ? 1 : (r0 & 0xff)) == 4);
                r0 = (((r0 & 0xff) == 3) ? 1 : (r0 & 0xff));
                if (t45 == 0) {
                    cnd_10a888 = r0 == 5;
                    r0 = ((r0 == 5) ? 2 : r0);
                    if (!(cnd_10a888)) {
                        cnd_10a894 = r0 != 6;
                        r0 = ((r0 == 6) ? 3 : r0);
                        if (cnd_10a894) goto L_10a8a4;
                    }
                }
                t46 = (u32)sub_111B1C(r0);
                r1 = 0;
                r14 = 0;
                r0 = t46;
            L_10a8a4:
                t47 = *G<u32>(r4 + 4);
                r1 = t47;
                if (t47 == 0) goto L_10a978;
                goto L_10a904;
            L_10a8b4:
                t48 = (u32)sub_1117B0();
                t49 = (u32)sub_111B0C(1);
                t50 = (u32)sub_20CEE8(1);
                t51 = *G<u32>(r4 + 4);
                r0 = t50;
                r1 = t51;
                r14 = 0;
                if (t51 == 0) goto L_10a978;
                goto L_10a904;
            L_10a8e4:
                t52 = (u32)sub_111A28();
                t53 = (u32)sub_20CEF8(1);
                t54 = *G<u32>(r4 + 4);
                r0 = t53;
                r1 = t54;
                r14 = 0;
                if (t54 == 0) goto L_10a978;
            L_10a904:
                t56 = fcallx(r1, *G<u32>(r4 + 8), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t56;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_10a978;
            L_10a910:
                t57 = (u32)sub_20CEF8(0);
                r0 = t57;
                r1 = 0;
                r14 = 0;
                goto L_10a978;
            L_10a924:
                t58 = (u32)sub_20D0C8(0, 0, r2);
                t59 = (u32)sub_111BB0(0, 0x40);
                if ((t59 >> 0x1f) != 0) { t60 = (u32)sub_20CE80(t59, 0x10a940); }
                t61 = (u32)sub_20D058();
                r0 = t61;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_10a978;
            L_10a95c:
                t62 = (u32)sub_20CEE8(1);
                r0 = t62;
                r1 = 0;
                r14 = 0;
                goto L_10a978;
            L_10a970:
                t63 = (u32)sub_20D6E8(0, 0, 0, r3);
                t64 = xr.r1;
                r0 = t63;
                r1 = t64;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_10a978:
            t65 = *G<u8>(r4);
            r0 = t65;
            if (t65 == 0) goto L_10a690;
        }
    }
    return r0;
}

// 0x10bbc4: machine-generated draft
// not decompiled yet: sub_112AF0, sub_20B970
GFUNC(0x10bbc4, u32, sub_10BBC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2e24e4;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    t1 = (u32)sub_112AF0(r0 + 0x10);
    t2 = (u32)sub_20B970(t1 - 0xc, 0, 0, 0);
    return t1 - 0x10;
}

// 0x10bfd0: machine-generated draft
// not decompiled yet: sub_10EA24, sub_10F67C, sub_113298, sub_20BAF4, sub_20BDBC, sub_20D308
GFUNC(0x10bfd0, u32, sub_10BFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t22{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r7 = 1;
    r6 = 0x2efab8;
    r5 = 0x2efac0;
L_10bfe4:
    t1 = *G<u32>(r5);
    r0 = t1;
    if (t1 == 0) goto L_10bfe4;
    t3 = (u32)sub_10EA24(*G<u32>(r0 + 4), 0, 0, r3);
    t4 = *G<u32>(r5);
    t5 = *G<u8>(t4 + 0x10);
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 7) {
        t6 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t6;
        t7 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
        if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
        *G<u32>(r0 + 8) = *G<u32>(r0 + 8) + 1;
        t12 = *G<u8>(*G<u32>(r5) + 0x10);
        t13 = (((t12 != 2) && (t12 != 4)) ? (t12 == 5) : ((t12 == 2) || (t12 == 4)));
        r4 = r0 + 8;
        r2 = 0;
        r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
        r3 = 0;
        r14 = 0;
        r0 = t12;
        if (t13 != 0) goto L_10c09c;
        if (r0 == 6) goto L_10c080;
        goto L_10c09c;
    }
    *G<u8>(r0 + 0x10) = 0;
    return 0;
L_10c080:
    t14 = *G<u32>(r6);
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_10F67C(0, 0, r2);
        if (t15 == 0) { t16 = *G<u32>(r6); }
        if (t15 == 0) { t17 = (u32)sub_113298(((t15 == 0) ? t16 : t15)); }
        r0 = ((t15 == 0) ? t17 : ((t15 == 0) ? t16 : t15));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_10c09c:
    t18 = *G<u32>(r5);
    *G<u8>(t18 + 0x10) = r7;
    t20 = (u32)sub_20BAF4(*G<u32>(t18 + 4), 0, r2, r3);
    t22 = *G<u32>(r5);
    *G<u32>(t22 + 8) = *G<u32>(t22 + 8) - 1;
    t25 = os_unlock(*G<u32>(t22 + 0xc));
    if ((t25 >> 0x1f) != 0) { t26 = (u32)sub_20D308(t25); }
    if ((t25 >> 0x1f) != 0) { t27 = xr.r1; }
    r0 = (((t25 >> 0x1f) != 0) ? t26 : t25);
    r1 = (((t25 >> 0x1f) != 0) ? t27 : (t25 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10bfe4;
}

// 0x10c278: machine-generated draft
GFUNC(0x10c278, u32, sub_10C278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x10c284: machine-generated draft
GFUNC(0x10c284, u32, sub_10C284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x40) = 0;
    return r0;
}

// 0x10c3fc: machine-generated draft
GFUNC(0x10c3fc, u32, sub_10C3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x10c400: machine-generated draft
// not decompiled yet: sub_11C05C, sub_20D6E8
GFUNC(0x10c400, u32, sub_10C400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{};
    r4 = r1;
    r1 = r3;
    if (r0 != 0x10000) {
        t1 = *G<u32>(0x2ef870);
        r3 = 0x2ef870;
        r12 = t1;
        if (r0 == 0x20000) goto L_10c444;
        if (r0 == 0x30000) goto L_10c460;
        return sub_20D6E8(0, 0, 0, r3);
    }
    return HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), r1));
L_10c444:
    t3 = *G<u8>(r12 + 0x10);
    r0 = t3;
    r12 = r12 + 0x10;
    r3 = r1;
    if (t3 == 0) goto L_10c488;
    if (r0 != 1) goto L_10c488;
    goto L_10c478;
L_10c460:
    t4 = *G<u8>(r12 + 0x60);
    r0 = t4;
    r12 = r12 + 0x60;
    r3 = r1;
    if (t4 == 0) goto L_10c488;
    if (r0 != 1) goto L_10c488;
L_10c478:
    return sub_11C05C(r12 + 0x18, 0, 0, r3);
L_10c488:
    return r0;
}

// 0x10c560: machine-generated draft
GFUNC(0x10c560, u32, sub_10C560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t2{};
    t1 = *G<u32>(0x2ef870);
    r5 = 0x2ef870;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_ticks();
        t3 = *G<u32>(r5 + 0x30);
        t4 = *G<u32>(r5 + 0x34);
        t5 = (u32)(t2 >> 32);
        t6 = t4;
        t7 = (((u32)t2 >= t3) ? 0 : 1);
        t8 = *G<u32>(r0 + 0x1d8);
        t9 = *G<u32>(r0 + 0x1dc);
        t10 = (((t5 - t6) - t7) + t9) + (((t8 + ((u32)t2 - t3)) < t8) ? 1 : 0);
        *G<u32>(r0 + 0x1dc) = t10;
        *G<u32>(r0 + 0x1d8) = t8 + ((u32)t2 - t3);
        r4 = r0 + 0x1d8;
        r1 = t8 + ((u32)t2 - t3);
        r2 = (u32)t2 - t3;
        r3 = t9;
        r0 = t10;
    }
    return r0;
}

// 0x10cb00: machine-generated draft
// not decompiled yet: sub_20BAC0
GFUNC(0x10cb00, u32, sub_10CB00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u16>(r0) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 1;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    t1 = (u32)sub_20BAC0(r0 + 0x44, 1, 0, r3);
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    return r0;
}

// 0x10e598: machine-generated draft
GFUNC(0x10e598, u32, sub_10E598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x10e5a8: machine-generated draft
GFUNC(0x10e5a8, u32, sub_10E5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x10e6c8: machine-generated draft
GFUNC(0x10e6c8, u32, sub_10E6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<u8>(r0 + 0x10) = *G<u8>(0x2ef6dc);
    *G<u8>(r0 + 0x11) = *G<u8>(0x2ef6dd);
    *G<u8>(r0 + 0x12) = *G<u8>(0x2ef6de);
    *G<u8>(r0 + 0x13) = *G<u8>(0x2ef6df);
    *G<u8>(r0 + 0x14) = *G<u8>(0x2ef6dc);
    *G<u8>(r0 + 0x15) = *G<u8>(0x2ef6dd);
    *G<u8>(r0 + 0x16) = *G<u8>(0x2ef6de);
    *G<u8>(r0 + 0x17) = *G<u8>(0x2ef6df);
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = *G<u8>(r0 + 0x19) & 0xffffff00;
    return r0;
}

// 0x10ea20: machine-generated draft
GFUNC(0x10ea20, u32, sub_10EA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x10fe78: machine-generated draft
GFUNC(0x10fe78, u32, sub_10FE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u8>(r0 + 4) = 0xff;
    *G<u8>(r0 + 5) = 0xff;
    *G<u8>(r0 + 6) = 0xff;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 0xff;
    *G<u8>(r0 + 0xb) = 0xff;
    *G<u8>(r0 + 0xc) = 0xff;
    *G<u8>(r0 + 0xd) = 0xff;
    *G<u8>(r0 + 0xe) = 0xff;
    *G<u8>(r0 + 0xf) = 0xff;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    return r0;
}

// 0x110b5c: machine-generated draft
GFUNC(0x110b5c, u32, sub_110B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x110b70: machine-generated draft
GFUNC(0x110b70, u32, sub_110B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1122fc: machine-generated draft
GFUNC(0x1122fc, u32, sub_1122FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x112e90: machine-generated draft
GFUNC(0x112e90, u32, sub_112E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x113fc8: machine-generated draft
// not decompiled yet: sub_208BD0
GFUNC(0x113fc8, u32, sub_113FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = 1.0f;
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 0.5f;
    t1 = (u32)sub_208BD0(r0 + 0x10, 2, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    return t1 - 0x10;
}

// 0x119bfc: machine-generated draft
// not decompiled yet: sub_20266C
GFUNC(0x119bfc, u32, sub_119BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x3156f0);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 0xc);
    r0 = t1;
    r1 = t3 + (((t2 << 3) - t2) << 2);
    r2 = t4;
    if ((t4 & 2) == 0) {
        t5 = *G<u32>(r1 + 8);
        t6 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t5 + t6;
        r1 = t5 + t6;
        r2 = t6;
    }
    return sub_20266C(0, 0, 0, r3);
}

// 0x119c3c: machine-generated draft
GFUNC(0x119c3c, u32, sub_119C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{};
    t1 = *G<u32>(0x3157ac);
    if (t1 != 0) { t2 = fcallx(t1, ((t1 != 0) ? 0x400 : r0), t1, r2, r3, f0, f1); }
    t3 = *G<u32>(0x3157a4);
    t4 = (u64)(s64)(s32)0x40000001 * (s64)(s32)(t3 + 1);
    t5 = ((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 0x1f);
    *G<u32>(0x3157a4) = (t3 + 1) + t5;
    return (t3 + 1) + t5;
}

// 0x119c80: machine-generated draft
GFUNC(0x119c80, u32, sub_119C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t5{};
    u64 t4{};
    t1 = *G<u32>(0x3157b0);
    if (t1 != 0) { t2 = fcallx(t1, ((t1 != 0) ? 0x401 : r0), t1, r2, r3, f0, f1); }
    t3 = *G<u32>(0x3157a8);
    t4 = (u64)(s64)(s32)0x40000001 * (s64)(s32)(t3 + 1);
    t5 = ((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t4 >> 32) >> 0x1d) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 0x1f);
    *G<u32>(0x3157a8) = (t3 + 1) + t5;
    return (t3 + 1) + t5;
}

// 0x119cc8: machine-generated draft
// not decompiled yet: sub_20266C
GFUNC(0x119cc8, u32, sub_119CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20266C(0, 0, 0, r3);
}

// 0x119ccc: machine-generated draft
// not decompiled yet: sub_20266C
GFUNC(0x119ccc, u32, sub_119CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20266C(0, 0, 0, r3);
}

// 0x11a324: machine-generated draft
GFUNC(0x11a324, u32, sub_11A324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x11e134: machine-generated draft
GFUNC(0x11e134, u32, sub_11E134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    return r0;
}

// 0x11e148: machine-generated draft
GFUNC(0x11e148, u32, sub_11E148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    return r0;
}

// 0x11e154: machine-generated draft
GFUNC(0x11e154, u32, sub_11E154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x123f1c: machine-generated draft
GFUNC(0x123f1c, u32, sub_123F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x126730: machine-generated draft
GFUNC(0x126730, u32, sub_126730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x126740: machine-generated draft
GFUNC(0x126740, u32, sub_126740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x128444: machine-generated draft
// not decompiled yet: sub_20A544, sub_20DE98
GFUNC(0x128444, u32, sub_128444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_128498{};
    t1 = (u32)HAND(VecCtor(r0 + 0x160, 0x11e154, 0x70, 0xc));
    t2 = (u32)HAND(VecCtor(t1 + 0x540, 0x11e148, 0x14, 0xc));
    *G<u32>(t2 - 0x6a0) = 0;
    t3 = (u32)sub_20DE98(t2 - 0x69c, 0x150);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    r6 = 0;
    r5 = t2 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_128498:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t4 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_128498 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_128498) goto L_128498;
    return r5;
}

// 0x129250: machine-generated draft
GFUNC(0x129250, u32, sub_129250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x129cd4: machine-generated draft
GFUNC(0x129cd4, u32, sub_129CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    return r0;
}

// 0x12b3fc: machine-generated draft
GFUNC(0x12b3fc, u32, sub_12B3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Heap_FreeNonNull(*G<u32>(0x2ef7d8), r1));
}

// 0x12b40c: machine-generated draft
// not decompiled yet: sub_20DDD0
GFUNC(0x12b40c, u32, sub_12B40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20DDD0(*G<u32>(0x2ef7d8), r2 * r1);
}

// 0x12d4bc: machine-generated draft
GFUNC(0x12d4bc, u32, sub_12D4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x12d6c8: machine-generated draft
GFUNC(0x12d6c8, u32, sub_12D6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t1 + 1;
    return *G<u8>(t1);
}

// 0x131094: machine-generated draft
GFUNC(0x131094, u32, sub_131094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x1310a4: machine-generated draft
GFUNC(0x1310a4, u32, sub_1310A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x131b10: machine-generated draft
GFUNC(0x131b10, u32, sub_131B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x13f8b0: machine-generated draft
GFUNC(0x13f8b0, u32, sub_13F8B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x13f8d0: machine-generated draft
GFUNC(0x13f8d0, u32, sub_13F8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x143090: machine-generated draft
// not decompiled yet: sub_16958C
GFUNC(0x143090, u32, sub_143090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_16958C(*G<u32>(0x2ef760), r0);
}

// 0x145a44: machine-generated draft
GFUNC(0x145a44, u32, sub_145A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x2a4));
    if (t3 > r0) { *G<u32>(t1 + 0x2ac) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2b4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x2a0, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x2b0) = t4;
    return *G<u32>(t4);
}

// 0x15347c: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x15347c, u32, sub_15347C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x152f7c;
    t1 = *G<u32>(0x2ef7d8);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x1534c0: machine-generated draft
// not decompiled yet: sub_1F842C, sub_1F8504
GFUNC(0x1534c0, u32, sub_1534C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1534c0{}, cnd_153578{}, cnd_153588{}, cnd_153594{}, cnd_1535bc{}, cnd_1535cc{}, cnd_153608{}, cnd_153618{}, cnd_15362c{}, cnd_15363c{}, cnd_153698{}, cnd_1536ac{}, cnd_1536c0{}, cnd_1536d4{}, cnd_153714{}, cnd_153724{}, cnd_153738{}, cnd_15374c{}, cnd_1537ac{}, cnd_1537bc{}, cnd_1537cc{}, cnd_1537f0{}, cnd_153834{}, cnd_153844{}, cnd_153868{}, cnd_1538c4{}, cnd_1538d4{}, cnd_1538ec{}, cnd_1538fc{}, cnd_153928{}, cnd_153938{}, cnd_153948{}, cnd_15396c{};
    u32 fl_153508a{}, fl_153508b{}, fl_153534a{}, fl_153534b{}, fl_15354ca{}, fl_15354cb{}, fl_153564a{}, fl_153564b{}, fl_1535e0a{}, fl_1535e0b{}, fl_153650a{}, fl_153650b{}, fl_153668a{}, fl_153668b{}, fl_1536eca{}, fl_1536ecb{}, fl_153760a{}, fl_153760b{}, fl_153778a{}, fl_153778b{}, fl_153794a{}, fl_153794b{}, fl_153808a{}, fl_153808b{}, fl_153880a{}, fl_153880b{}, fl_153898a{}, fl_153898b{}, fl_153910a{}, fl_153910b{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    cnd_1534c0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) == 0;
    r4 = r1;
    r12 = 0;
    r1 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    if (!(cnd_1534c0)) {
    L_1534ec:
        t4 = *G<u32>(r1);
        r3 = t4;
        if (t4 == r4) goto L_153508;
        t5 = *G<u32>(r1 + 0x1c);
        r1 = t5;
        if (t5 != 0) goto L_1534ec;
    }
    r1 = r12;
L_153508:
    *G<u8>(r1 + 8) = r12;
    t6 = *G<u32>(0x2ec8d0);
    t7 = ((r4 == 0x28729c00) ? (((r4 == 0x28729c00) ? (t6 + 0x400) : t6) + 0x28) : ((r4 == 0x28729c00) ? (t6 + 0x400) : t6));
    fl_153508a = r4;
    fl_153508b = 0x28729c00;
    r7 = 0x2ec8d0;
    r2 = 0x28729c00;
    r5 = r0;
    r6 = t7;
    r0 = r4 - 0x28729c00;
    if (r4 != 0x28729c00) {
        if ((s32)fl_153508a > (s32)fl_153508b) goto L_153760;
        fl_153534a = r4;
        fl_153534b = 0xcd217000;
        r1 = 0xcd217000;
        r0 = r4 - 0xcd217000;
        r6 = ((r4 == 0xcd217000) ? (r6 + 0x1f8) : r6);
        if (r4 == 0xcd217000) goto L_15397c;
        if ((s32)fl_153534a > (s32)fl_153534b) goto L_153650;
        fl_15354ca = r0;
        fl_15354cb = 0xcff35c00;
        r2 = 0xcff35c00;
        r1 = r0 - 0xcff35c00;
        r6 = ((r0 == 0xcff35c00) ? (r6 + 0xa8) : r6);
        if (r0 == 0xcff35c00) goto L_15397c;
        if ((s32)fl_15354ca > (s32)fl_15354cb) goto L_1535e0;
        fl_153564a = r1;
        fl_153564b = 0xf4fd8000;
        r2 = 0xf4fd8000;
        r0 = r1 - 0xf4fd8000;
        if (r1 == 0xf4fd8000) goto L_153998;
        if ((s32)fl_153564a > (s32)fl_153564b) goto L_1535a8;
        cnd_153578 = ((r0 + 0x10c00000) + 0x3f8000) == 0;
        r6 = ((((r0 + 0x10c00000) + 0x3f8000) == 0) ? (r6 + 0x1a4) : r6);
        r0 = r0 + 0x10ff8000;
        if (cnd_153578) goto L_15397c;
        cnd_153588 = (r0 + 0xf3da0400) == 0;
        r1 = 0xf3da0400;
        r0 = r0 - 0xc25fc00;
        if (cnd_153588) goto L_15397c;
        cnd_153594 = (r0 - 0x2f40000) == 0x16c00;
        r6 = (((r0 - 0x2f40000) == 0x16c00) ? (r6 + 0x310) : r6);
        r0 = r0 - 0x2f56c00;
        if (cnd_153594) goto L_15397c;
    L_1535a4:
        return r0;
    L_1535a8:
        t8 = (((0x81ac800 + r1) == 0) ? ((((0x81ac800 + r1) == 0) ? (r6 + 0x400) : r6) + 0x178) : (((0x81ac800 + r1) == 0) ? (r6 + 0x400) : r6));
        r0 = 0x81ac800 + r1;
        r6 = t8;
        if ((0x81ac800 + r1) == 0) goto L_15397c;
        cnd_1535bc = (r0 + 0xfba0d400) == 0;
        r1 = 0xfba0d400;
        r6 = (((r0 + 0xfba0d400) == 0) ? (r6 + 0x4d0) : r6);
        r0 = r0 - 0x45f2c00;
        if (cnd_1535bc) goto L_15397c;
        cnd_1535cc = (r0 - 0x900000) == 0x30800;
        r6 = (((r0 - 0x900000) == 0x30800) ? (r6 + 0x5b0) : r6);
        r0 = r0 - 0x930800;
        if (cnd_1535cc) goto L_15397c;
        return r0;
    L_1535e0:
        fl_1535e0a = r0;
        fl_1535e0b = 0xe60fd000;
        r1 = 0xe60fd000;
        r2 = r0 - 0xe60fd000;
        r6 = ((r0 == 0xe60fd000) ? (r6 + 0x1c) : r6);
        if (r0 == 0xe60fd000) goto L_15397c;
        if ((s32)fl_1535e0a <= (s32)fl_1535e0b) {
            r0 = r2 + 0xc424000;
            r6 = ((((r2 + 0xc400000) + 0x24000) == 0) ? (r6 + 0x3d4) : r6);
            if (((r2 + 0xc400000) + 0x24000) == 0) goto L_15397c;
            cnd_153608 = (r0 - 0x6800000) == 0x1e400;
            r6 = (((r0 - 0x6800000) == 0x1e400) ? (r6 + 0x540) : r6);
            r0 = r0 - 0x681e400;
            if (cnd_153608) goto L_15397c;
            cnd_153618 = (r0 - 0x3000000) == 0xe3000;
            r6 = (((r0 - 0x3000000) == 0xe3000) ? (r6 + 0x54) : r6);
            r0 = r0 - 0x30e3000;
            if (cnd_153618) goto L_15397c;
            return r0;
        }
        cnd_15362c = (r0 + 0x189c1c00) == 0;
        r1 = 0x189c1c00;
        r6 = (((r0 + 0x189c1c00) == 0) ? (r6 + 0x268) : r6);
        r0 = r0 + 0x189c1c00;
        if (cnd_15362c) goto L_15397c;
        cnd_15363c = (r0 - 0x1100000) == 0xf9000;
        r6 = (((r0 - 0x1100000) == 0xf9000) ? (r6 + 0x8c) : r6);
        r0 = r0 - 0x11f9000;
        if (cnd_15363c) goto L_15397c;
        return r0;
    L_153650:
        fl_153650a = r4;
        fl_153650b = 0xf14e4c00;
        r1 = 0xf14e4c00;
        r0 = r4 - 0xf14e4c00;
        r6 = ((r4 == 0xf14e4c00) ? (r6 + 0x364) : r6);
        if (r4 == 0xf14e4c00) goto L_15397c;
        if ((s32)fl_153650a <= (s32)fl_153650b) {
            t9 = ((r0 == 0xe7cf6400) ? (((r0 == 0xe7cf6400) ? (r6 + 0x400) : r6) + 0x1cc) : ((r0 == 0xe7cf6400) ? (r6 + 0x400) : r6));
            fl_153668a = r0;
            fl_153668b = 0xe7cf6400;
            r1 = 0xe7cf6400;
            r6 = t9;
            r2 = r0 - 0xe7cf6400;
            if (r0 == 0xe7cf6400) goto L_15397c;
            if ((s32)fl_153668a <= (s32)fl_153668b) {
                t10 = ((r2 == 0xf471a800) ? (((r2 == 0xf471a800) ? (r6 + 0x400) : r6) + 0x194) : ((r2 == 0xf471a800) ? (r6 + 0x400) : r6));
                r0 = r2 - 0xf471a800;
                r6 = t10;
                if (r2 == 0xf471a800) goto L_15397c;
                t11 = (((r0 - 0xc00000) == 0x1a000) ? ((((r0 - 0xc00000) == 0x1a000) ? (r6 + 0x400) : r6) + 0xb4) : (((r0 - 0xc00000) == 0x1a000) ? (r6 + 0x400) : r6));
                cnd_153698 = (r0 - 0xc00000) == 0x1a000;
                r0 = r0 - 0xc1a000;
                r6 = t11;
                if (cnd_153698) goto L_15397c;
                cnd_1536ac = (r0 - 0x17c0000) == 0xe400;
                r6 = (((r0 - 0x17c0000) == 0xe400) ? (r6 + 0x214) : r6);
                r0 = r0 - 0x17ce400;
                if (cnd_1536ac) goto L_15397c;
                return r0;
            }
            t12 = (((r0 + 0x10d64400) == 0) ? ((((r0 + 0x10d64400) == 0) ? (r6 + 0x400) : r6) + 0x108) : (((r0 + 0x10d64400) == 0) ? (r6 + 0x400) : r6));
            cnd_1536c0 = (r0 + 0x10d64400) == 0;
            r1 = 0x10d64400;
            r0 = r0 + 0x10d64400;
            r6 = t12;
            if (cnd_1536c0) goto L_15397c;
            t13 = (((r0 + 0xf179e400) == 0) ? ((((r0 + 0xf179e400) == 0) ? (r6 + 0x400) : r6) + 0x7c) : (((r0 + 0xf179e400) == 0) ? (r6 + 0x400) : r6));
            cnd_1536d4 = (r0 + 0xf179e400) == 0;
            r1 = 0xf179e400;
            r0 = r0 - 0xe861c00;
            r6 = t13;
            if (cnd_1536d4) goto L_15397c;
            return r0;
        }
        fl_1536eca = r4;
        fl_1536ecb = 0x164fe000;
        r1 = 0x164fe000;
        r0 = r4 - 0x164fe000;
        r6 = ((r4 == 0x164fe000) ? (r6 + 0xe0) : r6);
        if (r4 == 0x164fe000) goto L_15397c;
        if ((s32)fl_1536eca <= (s32)fl_1536ecb) {
            r0 = r4 + 0xd749000;
            r6 = ((((r4 + 0xd700000) + 0x49000) == 0) ? (r6 + 0x70) : r6);
            if (((r4 + 0xd700000) + 0x49000) == 0) goto L_15397c;
            cnd_153714 = (r0 - 0xd400000) == 0x1ac00;
            r6 = (((r0 - 0xd400000) == 0x1ac00) ? (r6 + 0x2d8) : r6);
            r0 = r0 - 0xd41ac00;
            if (cnd_153714) goto L_15397c;
            cnd_153724 = (r0 - 0x7d00000) == 0x5e000;
            r6 = (((r0 - 0x7d00000) == 0x5e000) ? (r6 + 0x38) : r6);
            r0 = r0 - 0x7d5e000;
            if (cnd_153724) goto L_15397c;
            return r0;
        }
        t14 = (((r0 - 0xd00000) == 0x3a400) ? ((((r0 - 0xd00000) == 0x3a400) ? (r6 + 0x400) : r6) + 0x1e8) : (((r0 - 0xd00000) == 0x3a400) ? (r6 + 0x400) : r6));
        cnd_153738 = (r0 - 0xd00000) == 0x3a400;
        r0 = r0 - 0xd3a400;
        r6 = t14;
        if (cnd_153738) goto L_15397c;
        cnd_15374c = (r0 + 0xf4bb3c00) == 0;
        r1 = 0xf4bb3c00;
        r6 = (((r0 + 0xf4bb3c00) == 0) ? (r6 + 0x1dc) : r6);
        r0 = r0 - 0xb44c400;
        if (cnd_15374c) goto L_15397c;
        return r0;
    L_153760:
        fl_153760a = r0;
        fl_153760b = 0x2ceb8c00;
        r2 = 0x2ceb8c00;
        r1 = r0 - 0x2ceb8c00;
        r6 = ((r0 == 0x2ceb8c00) ? (r6 + 0xfc) : r6);
        if (r0 != 0x2ceb8c00) {
            if ((s32)fl_153760a <= (s32)fl_153760b) {
                t15 = ((r0 == 0x118ba800) ? (((r0 == 0x118ba800) ? (r6 + 0x400) : r6) + 0xec) : ((r0 == 0x118ba800) ? (r6 + 0x400) : r6));
                fl_153778a = r0;
                fl_153778b = 0x118ba800;
                r2 = 0x118ba800;
                r6 = t15;
                r1 = r0 - 0x118ba800;
                if (r0 == 0x118ba800) goto L_15397c;
                if ((s32)fl_153778a <= (s32)fl_153778b) {
                    fl_153794a = r0;
                    fl_153794b = 0x3792000;
                    r2 = 0x3792000;
                    r1 = r0 - 0x3792000;
                    r6 = ((r0 == 0x3792000) ? (r6 + 0x24c) : r6);
                    if (r0 == 0x3792000) goto L_15397c;
                    if ((s32)fl_153794a <= (s32)fl_153794b) {
                        cnd_1537ac = (r0 - 0x10c0000) == 0x3b800;
                        r6 = (((r0 - 0x10c0000) == 0x3b800) ? (r6 + 0x3b8) : r6);
                        r0 = r0 - 0x10fb800;
                        if (cnd_1537ac) goto L_15397c;
                        cnd_1537bc = (r0 - 0xa80000) == 0x7800;
                        r6 = (((r0 - 0xa80000) == 0x7800) ? (r6 + 0x348) : r6);
                        r0 = r0 - 0xa87800;
                        if (cnd_1537bc) goto L_15397c;
                        cnd_1537cc = (r0 - 0x1940000) == 0x19800;
                        r6 = (((r0 - 0x1940000) == 0x19800) ? (r6 + 0x118) : r6);
                        r0 = r0 - 0x1959800;
                        if (cnd_1537cc) goto L_15397c;
                        return r0;
                    }
                    r0 = 0xf935f800 + r1;
                    r6 = (((0xf935f800 + r1) == 0) ? (r6 + 0x16c) : r6);
                    if ((0xf935f800 + r1) == 0) goto L_15397c;
                    t16 = (((r0 + 0xfb82e800) == 0) ? ((((r0 + 0xfb82e800) == 0) ? (r6 + 0x400) : r6) + 0xc) : (((r0 + 0xfb82e800) == 0) ? (r6 + 0x400) : r6));
                    cnd_1537f0 = (r0 + 0xfb82e800) == 0;
                    r1 = 0xfb82e800;
                    r0 = r0 - 0x47d1800;
                    r6 = t16;
                    if (cnd_1537f0) goto L_15397c;
                    return r0;
                }
                fl_153808a = r1;
                fl_153808b = 0x8cc9c00;
                r0 = 0x8cc9c00;
                r2 = r1 - 0x8cc9c00;
                r6 = ((r1 == 0x8cc9c00) ? (r6 + 0x3f0) : r6);
                if (r1 == 0x8cc9c00) goto L_15397c;
                if ((s32)fl_153808a <= (s32)fl_153808b) {
                    t17 = (((r1 - 0xe80000) == 0x18c00) ? ((((r1 - 0xe80000) == 0x18c00) ? (r6 + 0x400) : r6) + 0x44) : (((r1 - 0xe80000) == 0x18c00) ? (r6 + 0x400) : r6));
                    r0 = r1 - 0xe98c00;
                    r6 = t17;
                    if ((r1 - 0xe80000) == 0x18c00) goto L_15397c;
                    cnd_153834 = (r0 - 0x3280000) == 0xd400;
                    r6 = (((r0 - 0x3280000) == 0xd400) ? (r6 + 0x380) : r6);
                    r0 = r0 - 0x328d400;
                    if (cnd_153834) goto L_15397c;
                    cnd_153844 = (r0 - 0x3380000) == 0x25800;
                    r6 = (((r0 - 0x3380000) == 0x25800) ? (r6 + 0x2bc) : r6);
                    r0 = r0 - 0x33a5800;
                    if (cnd_153844) goto L_15397c;
                    return r0;
                }
                r0 = r2 - 0xde14400;
                r6 = (((r2 - 0xde00000) == 0x14400) ? (r6 + 0x284) : r6);
                if ((r2 - 0xde00000) == 0x14400) goto L_15397c;
                t18 = (((r0 - 0x280000) == 0x8800) ? ((((r0 - 0x280000) == 0x8800) ? (r6 + 0x400) : r6) + 0x98) : (((r0 - 0x280000) == 0x8800) ? (r6 + 0x400) : r6));
                cnd_153868 = (r0 - 0x280000) == 0x8800;
                r0 = r0 - 0x288800;
                r6 = t18;
                if (cnd_153868) goto L_15397c;
                return r0;
            }
            fl_153880a = r1;
            fl_153880b = 0x12774c00;
            r2 = 0x12774c00;
            r0 = r1 - 0x12774c00;
            r6 = ((r1 == 0x12774c00) ? (r6 + 0x1c0) : r6);
            if (r1 != 0x12774c00) {
                if ((s32)fl_153880a <= (s32)fl_153880b) {
                    t19 = ((r1 == 0xcf10000) ? (((r1 == 0xcf10000) ? (r6 + 0x400) : r6) + 0x15c) : ((r1 == 0xcf10000) ? (r6 + 0x400) : r6));
                    fl_153898a = r1;
                    fl_153898b = 0xcf10000;
                    r2 = 0xcf10000;
                    r6 = t19;
                    r0 = r1 - 0xcf10000;
                    if (r1 == 0xcf10000) goto L_15397c;
                    if ((s32)fl_153898a <= (s32)fl_153898b) {
                        r0 = r1 - 0x1ee000;
                        r6 = (((r1 - 0x100000) == 0xee000) ? (r6 + 0x32c) : r6);
                        if ((r1 - 0x100000) == 0xee000) goto L_15397c;
                        cnd_1538c4 = (r0 - 0x6800000) == 0x314000;
                        r6 = (((r0 - 0x6800000) == 0x314000) ? (r6 + 0x230) : r6);
                        r0 = r0 - 0x6b14000;
                        if (cnd_1538c4) goto L_15397c;
                        t20 = (((r0 - 0x35c0000) == 0x7800) ? ((((r0 - 0x35c0000) == 0x7800) ? (r6 + 0x400) : r6) + 0x124) : (((r0 - 0x35c0000) == 0x7800) ? (r6 + 0x400) : r6));
                        cnd_1538d4 = (r0 - 0x35c0000) == 0x7800;
                        r0 = r0 - 0x35c7800;
                        r6 = t20;
                        if (cnd_1538d4) goto L_15397c;
                        return r0;
                    }
                    cnd_1538ec = (r0 - 0x3f80000) == 0x1f400;
                    r6 = (((r0 - 0x3f80000) == 0x1f400) ? (r6 + 0x460) : r6);
                    r0 = r0 - 0x3f9f400;
                    if (cnd_1538ec) goto L_15397c;
                    cnd_1538fc = (r0 - 0x6c0000) == 0x18800;
                    r6 = (((r0 - 0x6c0000) == 0x18800) ? (r6 + 0x2f4) : r6);
                    r0 = r0 - 0x6d8800;
                    if (cnd_1538fc) goto L_15397c;
                    return r0;
                }
                fl_153910a = r0;
                fl_153910b = 0xe23ec00;
                r2 = 0xe23ec00;
                r1 = r0 - 0xe23ec00;
                r6 = ((r0 == 0xe23ec00) ? (r6 + 0x150) : r6);
                if (r0 != 0xe23ec00) {
                    if ((s32)fl_153910a <= (s32)fl_153910b) {
                        cnd_153928 = (r0 - 0x2600000) == 0x3f000;
                        r6 = (((r0 - 0x2600000) == 0x3f000) ? (r6 + 0x134) : r6);
                        r0 = r0 - 0x263f000;
                        if (cnd_153928) goto L_15397c;
                        cnd_153938 = (r0 - 0x3040000) == 0x39c00;
                        r6 = (((r0 - 0x3040000) == 0x39c00) ? (r6 + 0x188) : r6);
                        r0 = r0 - 0x3079c00;
                        if (cnd_153938) goto L_15397c;
                        cnd_153948 = (r0 - 0x8400000) == 0x36000;
                        r6 = (((r0 - 0x8400000) == 0x36000) ? (r6 + 0xc4) : r6);
                        r0 = r0 - 0x8436000;
                        if (cnd_153948) goto L_15397c;
                        return r0;
                    }
                    r0 = r1 - 0x64b3000;
                    r6 = (((r1 - 0x6400000) == 0xb3000) ? (r6 + 0x39c) : r6);
                    if ((r1 - 0x6400000) != 0xb3000) {
                        cnd_15396c = (r0 - 0x1000000) != 0x2f4000;
                        r6 = (((r0 - 0x1000000) == 0x2f4000) ? (r6 + 0x2a0) : r6);
                        r0 = r0 - 0x12f4000;
                        if (cnd_15396c) goto L_1535a4;
                    }
                }
            }
        }
    }
L_15397c:
    t21 = (u32)sub_1F8504(r6);
    return sub_1F842C(r6, r5);
L_153998:
    t22 = (u32)sub_1F8504(r6 + 0x620);
    return sub_1F842C(*G<u32>(r7) + 0x620, r5);
}

// 0x1595ec: machine-generated draft
GFUNC(0x1595ec, u32, sub_1595EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<u32>(r0 + 0x24) = *G<u32>(0x2fe9dc);
    *G<u32>(r0 + 0x28) = *G<u32>(0x2fe9e0);
    *G<u32>(r0 + 0x2c) = *G<u32>(0x2fe9e4);
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x15a5ec: machine-generated draft
// not decompiled yet: sub_15A5FC
GFUNC(0x15a5ec, u32, sub_15A5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_15A5FC(r0);
    return HAND(Game_Free(t1));
}

// 0x15a6d4: machine-generated draft
GFUNC(0x15a6d4, u32, sub_15A6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15aae0: machine-generated draft
// not decompiled yet: sub_10B054
GFUNC(0x15aae0, u32, sub_15AAE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15ab00{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r2 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_15ab00:
        t4 = *G<u32>(r2);
        if (t4 != r1) { t5 = *G<u32>(r2 + 0x1c); }
        cnd_15ab00 = (t4 != r1) && (((t4 != r1) ? t5 : r2) != 0);
        r3 = t4;
        r2 = ((t4 != r1) ? t5 : r2);
        if (cnd_15ab00) goto L_15ab00;
    }
    *G<u32>(fr + 0) = r0;
    t6 = (u32)sub_10B054(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return 1;
}

// 0x15ab2c: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x15ab2c, u32, sub_15AB2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x15aae0;
    t1 = *G<u32>(0x2ef7e4);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x15ab70: machine-generated draft
GFUNC(0x15ab70, u32, sub_15AB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    r3 = 0;
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_15ab94:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_15abb0;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_15ab94;
    }
    r0 = r3;
L_15abb0:
    *G<u8>(r0 + 8) = r3;
    return r0;
}

// 0x15abbc: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x15abbc, u32, sub_15ABBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x15aae0;
    t1 = *G<u32>(0x2ef7d8);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x15b0f0: machine-generated draft
// not decompiled yet: sub_1EC498
GFUNC(0x15b0f0, u32, sub_15B0F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_15b0f0{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_1EC498(fr + 0, 0x2ef7f4, r0, r3, f0, f1);
    t2 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t3 = *G<u32>(t2 + 0x14); }
    if (r1 >= 0x400) { t4 = *G<u32>(((r1 < 0x400) ? t3 : t2) + 0x10); }
    cnd_15b0f0 = ((r1 >= 0x400) ? t4 : ((r1 < 0x400) ? t3 : t2)) == 0;
    r4 = r1;
    r2 = 0;
    r0 = ((r1 >= 0x400) ? t4 : ((r1 < 0x400) ? t3 : t2));
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (!(cnd_15b0f0)) {
    L_15b130:
        t5 = *G<u32>(r0);
        r2 = t5;
        if (t5 == r4) goto L_15b14c;
        t6 = *G<u32>(r0 + 0x1c);
        r0 = t6;
        if (t6 != 0) goto L_15b130;
    }
    r0 = r1;
L_15b14c:
    *G<u8>(r0 + 8) = r1;
    return r0;
}

// 0x15b1dc: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x15b1dc, u32, sub_15B1DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x15b15c;
    t1 = *G<u32>(0x2ef7e4);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x15b220: machine-generated draft
// not decompiled yet: sub_16A510, sub_17D3F0, sub_18EA5C, sub_208DC0
GFUNC(0x15b220, u32, sub_15B220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15b2c4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_16A510(r0, r0);
    t2 = *G<u16>(r0 + 0xc);
    r7 = r1;
    r6 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2ef998;
    r4 = 0;
    r9 = (((s32)t2 > (s32)0) ? 0x2ef9d8 : r9);
    r10 = (((s32)t2 > (s32)0) ? (fr + 4) : r10);
    r1 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_15b258:
        t3 = *G<u32>(r6 + 0x14);
        t4 = *G<u32>((t3 + ((r4 + (r4 << 3)) << 2)) + 8);
        r0 = t4;
        r1 = r4 + (r4 << 3);
        r5 = t3 + ((r4 + (r4 << 3)) << 2);
        if (t4 != 0) {
            t5 = *G<u32>(r5 + 4);
            t6 = *G<u32>(r5 + 0xc);
            t7 = *G<u8>(r9);
            if ((t5 & 1) != 0) { t8 = *G<u16>(r5 + 0x1c); }
            *G<u32>(fr + 0) = r10;
            t9 = (((t5 & 1) != 0) ? ((((t5 & 1) != 0) ? t8 : t5) & 0xff) : t7);
            t10 = (u32)sub_17D3F0(r0, t6, t9, 0, f0, f1, *G<u32>(fr + 0));
            *G<u32>(r5 + 0x14) = t10;
            t12 = (u32)sub_208DC0(*G<u32>(r8), t10);
            t13 = *G<u16>(fr + 4);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t13;
            r14 = 0;
            if (!((t13 == 0) || ((t13 & 1) == 0))) {
                t14 = *G<u32>(r6 + 8);
                *G<u32>(r6 + 8) = t14 | 1;
                r0 = t14 | 1;
            }
        }
        t15 = *G<u16>(r6 + 0xc);
        cnd_15b2c4 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_15b2c4) goto L_15b258;
    }
    t16 = *G<u32>(r6 + 0x24);
    if (t16 != 0) { t17 = (u32)sub_18EA5C(t16, ((t16 != 0) ? t16 : r1), r2); }
    t18 = *G<u32>(r8);
    if (r7 < 0x400) { t19 = *G<u32>(t18 + 0x14); }
    if (r7 >= 0x400) { t20 = *G<u32>(((r7 < 0x400) ? t19 : t18) + 0x10); }
    r0 = ((r7 >= 0x400) ? t20 : ((r7 < 0x400) ? t19 : t18));
    r1 = 0;
    if (((r7 >= 0x400) ? t20 : ((r7 < 0x400) ? t19 : t18)) != 0) {
    L_15b300:
        t21 = *G<u32>(r0);
        r2 = t21;
        if (t21 == r7) goto L_15b31c;
        t22 = *G<u32>(r0 + 0x1c);
        r0 = t22;
        if (t22 != 0) goto L_15b300;
    }
    r0 = r1;
L_15b31c:
    *G<u8>(r0 + 8) = r1;
    return r0;
}

// 0x15b3f4: machine-generated draft
GFUNC(0x15b3f4, u32, sub_15B3F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t12{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_15b448{};
    t1 = *G<u32>(r0 + 0x1c);
    if ((r2 != 0) || ((t1 & 2) != 0)) { *G<u32>(r0 + 0x1c) = (((r2 != 0) || ((t1 & 2) != 0)) ? (t1 | 3) : t1); }
    t2 = *G<u16>(r0 + 0x12);
    t3 = *G<u16>(r0 + 0x10);
    r2 = t2;
    r3 = t3;
    if (t2 < t3) {
        t4 = *G<u32>(r0 + 0x14);
        t5 = *G<u32>(t4 + (r2 << 2));
        r12 = t4;
        r2 = t5;
        if (t5 == 0) goto L_15b45c;
    }
    if ((s32)r3 > (s32)0) { t6 = *G<u32>(r0 + 0x14); }
    r12 = (((s32)r3 > (s32)0) ? t6 : r12);
    r2 = 0;
    if ((s32)r3 > (s32)0) {
    L_15b43c:
        t7 = *G<u32>(r12 + (r2 << 2));
        r4 = t7;
        if (t7 == 0) goto L_15b4a0;
        cnd_15b448 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_15b448) goto L_15b43c;
    }
    return r0;
L_15b45c:
    *G<u8>(r1 + 6) = *G<u8>(r0 + 6);
    *G<u32>(r1 + 8) = r0;
    *G<u16>(r1 + 0xc) = *G<u16>(r0 + 0x12);
    t10 = *G<u32>(r0 + 0x14);
    *G<u32>(t10 + ((u32)*G<u16>(r0 + 0x12) << 2)) = r1;
    t12 = *G<u16>(r0 + 0x12);
    *G<u16>(*G<u32>(r0 + 0x18) + (t12 << 1)) = t12;
    *G<u16>(r0 + 0x12) = *G<u16>(r0 + 0x12) + 1;
    return r0;
L_15b4a0:
    *G<u8>(r1 + 6) = *G<u8>(r0 + 6);
    *G<u32>(r1 + 8) = r0;
    *G<u16>(r1 + 0xc) = r2;
    *G<u32>(*G<u32>(r0 + 0x14) + (r2 << 2)) = r1;
    t17 = *G<u16>(r0 + 0x12);
    *G<u16>(*G<u32>(r0 + 0x18) + (t17 << 1)) = r2;
    *G<u16>(r0 + 0x12) = *G<u16>(r0 + 0x12) + 1;
    return r0;
}

// 0x15b4dc: machine-generated draft
// not decompiled yet: sub_1F8860
GFUNC(0x15b4dc, u32, sub_15B4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15b520{};
    t1 = (u32)(s32)*G<s16>(r1 + 0xc);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(t2 + (t1 << 2));
    *G<u32>(t2 + (t1 << 2)) = 0;
    t4 = *G<u16>(r0 + 0x12);
    if ((s32)(t4 - 1) > (s32)0) { t5 = *G<u32>(r0 + 0x18); }
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r5 = t3;
    r7 = t4;
    r2 = t4 - 1;
    r3 = (((s32)(t4 - 1) > (s32)0) ? t5 : r3);
    r0 = 0;
    if ((s32)(t4 - 1) > (s32)0) {
    L_15b510:
        t6 = *G<u16>(r3 + (r0 << 1));
        r12 = t6;
        if (t6 != r1) {
            cnd_15b520 = (s32)r2 > (s32)(u32)(u16)(r0 + 1);
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_15b520) goto L_15b510;
        }
    }
    r8 = 0xffffffff;
    if ((s32)r2 > (s32)r0) {
        t7 = *G<u32>(r4 + 0x18);
        t8 = (u32)sub_1F8860(t7 + (r0 << 1), t7 + (2 + (r0 << 1)), ((r7 - r0) << 1) - 2);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
    }
    t9 = *G<u16>(r4 + 0x12);
    *G<u16>(r4 + 0x12) = t9 - 1;
    *G<u32>(r5 + 8) = r6;
    *G<u16>(r5 + 0xc) = r8;
    return t9 - 1;
}

// 0x15b5b0: machine-generated draft
GFUNC(0x15b5b0, u32, sub_15B5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r1);
    t4 = *G<u32>(*G<u32>(0x2f0138) + 0x14);
    t5 = *G<u32>(t4 + (t1 << 2));
    t6 = *G<u32>(t4 + (t2 << 2));
    t7 = *G<u16>(t5 + 0xe);
    return t7 - *G<u16>(t6 + 0xe);
}

// 0x15b67c: machine-generated draft
// not decompiled yet: sub_14BA90, sub_1EBA14
GFUNC(0x15b67c, u32, sub_15B67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1EBA14(r0, 0, r2, r3, f0, f1);
    *G<u32>(0x2f0138) = r0;
    t2 = *G<u16>(r0 + 0x12);
    return sub_14BA90(*G<u32>(r0 + 0x18), t2, 2, 0x15b578, 0.0f, 0.0f);
}

// 0x15b754: machine-generated draft
// not decompiled yet: sub_1EBA6C, sub_1EBFC0
GFUNC(0x15b754, u32, sub_15B754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1EBFC0(*G<u32>(r0 + 0x50), r1, ((r2 != 0) ? 1 : r2), 1);
    t4 = (u32)sub_1EBA6C(r0, *G<u32>(r0 + 0x50), 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x15b784: machine-generated draft
GFUNC(0x15b784, u32, sub_15B784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15eacc: machine-generated draft
// not decompiled yet: sub_15EADC
GFUNC(0x15eacc, u32, sub_15EACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_15EADC(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x160cec: machine-generated draft
GFUNC(0x160cec, u32, sub_160CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2de86c;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x28));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    return HAND(Game_Free(t3 - 8));
}

// 0x1632b8: machine-generated draft
GFUNC(0x1632b8, u32, sub_1632B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x16475c: machine-generated draft
// not decompiled yet: sub_164DB8, sub_165AF0, sub_1F293C, sub_239DB8
GFUNC(0x16475c, u32, sub_16475C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t2{}, t25{}, t26{}, t3{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    if (r0 != 0) return r2;
    r1 = r0;
    r0 = r2;
    t1 = *G<u32>(r0 + 0x13a0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = r0 + 0x1000;
    r5 = r0;
    r1 = t3;
    r0 = t2;
    if (t3 != t2) {
        t4 = (u32)sub_1F293C(fr + 0);
        *G<u8>(t4 + 0x34) = 1;
        *G<u32>(t4 + 0x38) = 0;
        *G<u8>(t4 + 0x4b) = 6;
        *G<u32>(t4 + 0x4c) = 0;
        r0 = t4;
        r1 = 0;
        r2 = 6;
        r14 = 0;
        r3 = 1;
        r6 = 0x2ef870;
    L_1647b8:
        t5 = *G<u32>(r4 + 0x3a0);
        t6 = *G<u32>(t5 + 4);
        t7 = *G<u32>(t5 + 8);
        r1 = t5;
        r0 = t6;
        r2 = t7;
        if (t7 != t6) {
            t8 = *G<u32>(r1 + 0xc);
            t9 = *G<float>(t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2));
            t10 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 4);
            t11 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 8);
            t12 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0xc);
            t13 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x10);
            t14 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x14);
            t15 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x18);
            t16 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x1c);
            *G<float>(fr + 0) = t9;
            *G<float>(fr + 4) = t10;
            *G<float>(fr + 8) = t11;
            *G<float>(fr + 0xc) = t12;
            *G<float>(fr + 0x10) = t13;
            *G<float>(fr + 0x14) = t14;
            *G<float>(fr + 0x18) = t15;
            *G<float>(fr + 0x1c) = t16;
            t17 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x20);
            t18 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x24);
            t19 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x28);
            t20 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x2c);
            t21 = *G<float>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x30);
            *G<float>(fr + 0x20) = t17;
            *G<float>(fr + 0x24) = t18;
            *G<float>(fr + 0x28) = t19;
            *G<float>(fr + 0x2c) = t20;
            *G<float>(fr + 0x30) = t21;
            *G<u8>(fr + 0x34) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x34);
            *G<u8>(fr + 0x35) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x35);
            *G<u32>(fr + 0x38) = *G<u32>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x38);
            t25 = *G<u32>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x3c);
            t26 = *G<u32>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x40);
            *G<u32>(fr + 0x3c) = t25;
            *G<u32>(fr + 0x40) = t26;
            *G<u16>(fr + 0x44) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x44);
            *G<u8>(fr + 0x46) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x46);
            *G<u8>(fr + 0x47) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x47);
            *G<u8>(fr + 0x48) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x48);
            *G<u8>(fr + 0x49) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x49);
            *G<u8>(fr + 0x4a) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x4a);
            *G<u8>(fr + 0x4b) = *G<u8>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x4b);
            *G<u32>(fr + 0x4c) = *G<u32>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x4c);
            *G<u16>(fr + 0x50) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x50);
            *G<u16>(fr + 0x52) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x52);
            *G<u16>(fr + 0x54) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x54);
            *G<u16>(fr + 0x56) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x56);
            *G<u16>(fr + 0x58) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x58);
            *G<u16>(fr + 0x5a) = *G<u16>((t8 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0x5a);
            t41 = *G<u32>(r1 + 4);
            t42 = *G<u32>(r1);
            *G<u32>(r1 + 4) = (((s32)t42 <= (s32)(t41 + 1)) ? 0 : (t41 + 1));
            t43 = *G<u32>(fr + 0x38);
            r2 = t42;
            r3 = t26;
            r0 = r5;
            f0 = t17;
            f1 = t18;
            f2 = t19;
            f3 = t20;
            f4 = t21;
            f5 = t14;
            f6 = t15;
            f7 = t16;
            r1 = fr + 0;
            if (t43 != 0) {
                t44 = (u32)sub_165AF0(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                r0 = t44;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t45 = (u32)sub_164DB8(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                r0 = t45;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t47 = (u32)sub_239DB8(*G<u32>(r6), 1, 1);
            r2 = 0;
            r0 = t47;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1647b8;
        }
    }
    return r0;
}

// 0x1648f0: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x1648f0, u32, sub_1648F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1F293C(r0);
    *G<u8>(t1 + 0x34) = 1;
    *G<u32>(t1 + 0x38) = 0;
    *G<u8>(t1 + 0x4b) = 6;
    *G<u32>(t1 + 0x4c) = 0;
    return t1;
}

// 0x16635c: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x16635c, u32, sub_16635C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1F293C(r0);
    t2 = (u32)HAND(VecCtor(t1 + 0x34, 0x13f8b0, 4, 4));
    *G<u8>(t2 + 0x18) = 0xff;
    *G<u8>(t2 + 0x19) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x14) = 0;
    return t2 - 0x34;
}

// 0x168c00: machine-generated draft
// not decompiled yet: sub_159778, sub_159DAC, sub_159DFC, sub_159E54, sub_1E12A0, sub_2AD4EC
GFUNC(0x168c00, u32, sub_168C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 sv_168c00_r0{}, t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_168c8c{};
    u32 fl_168d14a{}, fl_168d14b{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 != 0) return r2;
    r3 = r0;
    sv_168c00_r0 = r2;
    r2 = r1;
    r1 = r0;
    r0 = sv_168c00_r0;
    t1 = *G<u8>(r0 + 0x2c);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x2d); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u8>(r0 + 0x2e); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    r4 = r0;
    r5 = r1;
    r0 = t4;
    if (!(((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) && (t4 == 0))) {
        t5 = *G<u32>(r4 + 0x28);
        if (t5 != 0) { t6 = *G<u32>(r4); }
        r0 = ((t5 != 0) ? t6 : t5);
        if (!((t5 == 0) || (((t5 != 0) ? t6 : t5) == 0))) {
            *G<u8>(fr + 0) = 0xff;
            *G<u8>(fr + 1) = 0xff;
            *G<u8>(fr + 2) = 0xff;
            *G<u8>(fr + 3) = 0x80;
            t7 = *G<u8>(r2 + 0x350);
            r1 = t7;
            r12 = 0x80;
            r0 = ((t7 == 1) ? (r2 + 0x290) : r0);
            if (t7 != 1) {
                r0 = ((r1 == 2) ? (r2 + 0x2c0) : ((r1 != 2) ? (r2 + 0x80) : r0));
            }
            cnd_168c8c = r1 == 1;
            r1 = ((r1 == 1) ? (r2 + 0x110) : r1);
            if (!(cnd_168c8c)) {
                r1 = ((r1 == 2) ? (r2 + 0x150) : ((r1 != 2) ? (r2 + 0x40) : r1));
            }
            t9 = (u32)sub_159E54(*G<u32>(r4 + 0x28), r1, r0, fr + 0);
            t11 = *G<u8>(*G<u32>(0x2ef870) + 0x120);
            r2 = 0;
            r3 = 0;
            r0 = t11;
            r1 = 0;
            r14 = 0;
            r6 = 0x2ef870;
            if (t11 != 1) {
                t13 = (u32)sub_159DAC(*G<u32>(r4 + 0x28), 0, r2, 0, f0);
                t14 = *G<u8>(r4 + 0x2c);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = (u32)sub_1E12A0(r4, 1, 0, 0);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t15;
                    r14 = 0;
                }
                t16 = *G<u8>(r4 + 0x2d);
                r0 = t16;
                if (t16 != 0) {
                    t17 = (u32)sub_1E12A0(r4, 0, 1, 0);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                }
                t18 = *G<u8>(r4 + 0x2e);
                fl_168d14a = t18;
                fl_168d14b = 0;
                r0 = t18;
                if (t18 != 0) {
                    t19 = (u32)sub_1E12A0(r4, 0, 0, 1);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t19;
                    r14 = 0;
                }
                t21 = (u32)sub_159778(*G<u32>(r4 + 0x28));
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t23 = (u32)sub_2AD4EC(*G<u32>(r6), r5);
            t25 = (u32)sub_159DFC(*G<u32>(r4 + 0x28), t23);
            r0 = t25;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x16a21c: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x16a21c, u32, sub_16A21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16a1e0;
    t1 = *G<u32>(0x2ef7e4);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16a260: machine-generated draft
GFUNC(0x16a260, u32, sub_16A260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    r3 = 0;
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a284:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_16a2a0;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_16a284;
    }
    r0 = r3;
L_16a2a0:
    *G<u8>(r0 + 8) = r3;
    return r0;
}

// 0x16a2e8: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x16a2e8, u32, sub_16A2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16a2ac;
    t1 = *G<u32>(0x2ef7e4);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16a32c: machine-generated draft
GFUNC(0x16a32c, u32, sub_16A32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    r3 = 0;
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a350:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_16a36c;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_16a350;
    }
    r0 = r3;
L_16a36c:
    *G<u8>(r0 + 8) = r3;
    return r0;
}

// 0x16a3b4: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x16a3b4, u32, sub_16A3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16a378;
    t1 = *G<u32>(0x2ef7d8);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16a3f8: machine-generated draft
GFUNC(0x16a3f8, u32, sub_16A3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    r3 = 0;
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a41c:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_16a438;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_16a41c;
    }
    r0 = r3;
L_16a438:
    *G<u8>(r0 + 8) = r3;
    return r0;
}

// 0x16a480: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x16a480, u32, sub_16A480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16a444;
    t1 = *G<u32>(0x2ef7d8);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16a4c4: machine-generated draft
GFUNC(0x16a4c4, u32, sub_16A4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(((r1 < 0x400) ? t2 : t1) + 0x10); }
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1));
    r3 = 0;
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : t1)) != 0) {
    L_16a4e8:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_16a504;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_16a4e8;
    }
    r0 = r3;
L_16a504:
    *G<u8>(r0 + 8) = r3;
    return r0;
}

// 0x16b82c: machine-generated draft
GFUNC(0x16b82c, u32, sub_16B82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x74));
    if (t3 > r1) { *G<u32>(t1 + 0x7c) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x84) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x70, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x80) = t4;
    return *G<u32>(t4);
}

// 0x16b870: machine-generated draft
GFUNC(0x16b870, u32, sub_16B870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x58));
    if (t3 > r1) { *G<u32>(t1 + 0x60) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x68) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x54, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x64) = t4;
    return *G<u32>(t4);
}

// 0x16e7e0: machine-generated draft
// not decompiled yet: sub_152E88, sub_16408C, sub_1EE0D0, sub_2845BC, sub_28B3E4, sub_29147C, sub_291EE4, sub_2920AC, sub_2923D4
GFUNC(0x16e7e0, u32, sub_16E7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = r1;
    r5 = r2;
    switch (r1) {
        case 0: goto L_16e820;
        case 1: goto L_16e844;
        case 2: goto L_16e868;
        case 3: goto L_16e88c;
        case 4: goto L_16e8b0;
        case 5: goto L_16e8d4;
        case 6: goto L_16e8f8;
        case 7: goto L_16e91c;
        case 8: goto L_16e958;
        case 9: goto L_16e97c;
    }
    goto L_16e9a0;
L_16e820:
    t1 = (u32)HAND(Game_Alloc_B(0x50));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_16e954;
    return sub_28B3E4(r0, 0, r5);
L_16e844:
    t2 = (u32)HAND(Game_Alloc_B(0x64));
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_16e954;
    return sub_1EE0D0(r0, r4, r5);
L_16e868:
    t3 = (u32)HAND(Game_Alloc_B(0xc8));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_16e954;
    return sub_291EE4(r0, 2, r5);
L_16e88c:
    t4 = (u32)HAND(Game_Alloc_B(0xa4));
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_16e954;
    return sub_152E88(r0, 3, r5);
L_16e8b0:
    t5 = (u32)HAND(Game_Alloc_B(0x80));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_16e954;
    return sub_2923D4(r0, 4, r5);
L_16e8d4:
    t6 = (u32)HAND(Game_Alloc_B(0x80));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_16e954;
    return sub_16408C(r0, 5, r5);
L_16e8f8:
    t7 = (u32)HAND(Game_Alloc_B(0x70));
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_16e954;
    return sub_2920AC(r0, 6, r5);
L_16e91c:
    t8 = (u32)HAND(Game_Alloc_B(0x74));
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_1EE0D0(r0, 7, r5);
        *G<u32>(t9) = 0x2e08d8;
        *G<float>(t9 + 0x64) = 1.0f;
        *G<float>(t9 + 0x70) = -1.0f;
        r2 = 0;
        r1 = 0x2e08d8;
        r3 = 0;
        r14 = 0;
        r0 = t9;
        f0 = 1.0f;
        f1 = -1.0f;
    }
L_16e954:
    return r0;
L_16e958:
    t10 = (u32)HAND(Game_Alloc_B(0x6c));
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_16e954;
    return sub_29147C(r0, 8, r5);
L_16e97c:
    t11 = (u32)HAND(Game_Alloc_B(0x94));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_16e954;
    return sub_2845BC(r0, 9, r5);
L_16e9a0:
    return 0;
}

// 0x176cf0: machine-generated draft
// not decompiled yet: sub_1EE02C
GFUNC(0x176cf0, u32, sub_176CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x176c98;
    t1 = *G<u32>(0x2ef7d8);
    t3 = (u32)sub_1EE02C(*G<u32>(0x2ef998), t1, r0, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x176d34: machine-generated draft
// not decompiled yet: sub_197EE0, sub_1E3C38
GFUNC(0x176d34, u32, sub_176D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2ef998);
    if (r1 < 0x400) { t2 = *G<u32>(t1 + 0x14); }
    if (r1 >= 0x400) { t3 = *G<u32>(t1 + 0x10); }
    r4 = r0;
    r3 = r1;
    r5 = 0;
    r12 = t1;
    r0 = ((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : 0x2ef998));
    if (((r1 >= 0x400) ? t3 : ((r1 < 0x400) ? t2 : 0x2ef998)) != 0) {
    L_176d64:
        t4 = *G<u32>(r0);
        r2 = t4;
        if (t4 == r1) goto L_176d80;
        t5 = *G<u32>(r0 + 0x1c);
        r0 = t5;
        if (t5 != 0) goto L_176d64;
    }
    r0 = r5;
L_176d80:
    *G<u8>(r0 + 8) = r5;
    t6 = (u32)sub_1E3C38(r12, r1, fr + 0);
    t9 = (u32)sub_197EE0(*G<u32>(0x2ef850), r4);
    return t9;
}

// 0x17d764: machine-generated draft
// not decompiled yet: sub_2847B8
GFUNC(0x17d764, u32, sub_17D764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r2 + 7);
    r3 = t1;
    if (t1 == r1) {
        return sub_2847B8(0, r1, r2);
    }
    return r0;
}

// 0x17d778: machine-generated draft
GFUNC(0x17d778, u32, sub_17D778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17d77c: machine-generated draft
GFUNC(0x17d77c, u32, sub_17D77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17d780: machine-generated draft
GFUNC(0x17d780, u32, sub_17D780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r1 + 6) = 1;
    return 1;
}

// 0x17d790: machine-generated draft
// not decompiled yet: sub_2852D8
GFUNC(0x17d790, u32, sub_17D790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(0x38));
    r4 = r1;
    r5 = r2;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        return sub_2852D8(r0, r4, r5, 0, 0.0f, f1);
    }
    return r0;
}

// 0x17daec: machine-generated draft
GFUNC(0x17daec, u32, sub_17DAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x17dea4: machine-generated draft
// not decompiled yet: sub_1D7560, sub_1D7A8C, sub_1D7B64, sub_1D8AA0, sub_200B48, sub_20A618, sub_20AA6C, sub_20ADEC, sub_240D9C, sub_2411C4, sub_2607E8, sub_2706E4, sub_271654
GFUNC(0x17dea4, u32, sub_17DEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t69{}, t7{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{};
    float t21{}, t22{}, t44{}, t67{}, t68{}, t80{};
    const Frame fr(320);   // 320 bytes of locals
    t1 = *G<u16>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) goto L_17e018;
    t2 = (u32)(s32)*G<s8>(0x2ef948);
    if ((t2 ^ 1) != 0) { t3 = *G<u8>(r4 + 6); }
    if ((t2 ^ 1) != 0) { t4 = (u32)sub_1D8AA0((((t2 ^ 1) != 0) ? t3 : t2), 0, 0, r3); }
    t5 = *G<u32>(0x2ef870);
    t6 = *G<u32>(0x2ef830);
    t7 = *G<u8>(t5 + 0x121);
    r10 = 0x2ef948;
    r0 = 0x207;
    r6 = t2 ^ 1;
    r1 = t5;
    r2 = t7;
    f17 = 0.0f;
    r8 = 1;
    r9 = 0;
    r5 = t6 + 0x3b0;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 0x149);
        r2 = t8;
        if ((t8 & 2) != 0) {
            t9 = *G<u8>(r4 + 6);
            r3 = t9;
            if (t9 == 0) goto L_17e024;
        }
    }
    t10 = *G<u8>(r4 + 0x149);
    r1 = t10;
    if ((t10 & 8) != 0) {
        t11 = *G<u32>(r4 + 0xdc);
        t12 = (u32)sub_200B48(r0, fr + 0);
        t13 = (u32)sub_20ADEC(t11, 0, 0, 0, 0.0f);
        t15 = (u32)sub_20AA6C();
        t16 = (u32)sub_1D7B64();
        t18 = *G<u32>(fr + 0);
        t20 = vcall(r5, 3, 1);
        t22 = xr.s1;
        t21 = xr.s0;
        t23 = (u32)sub_2607E8(r5, r4 + 0x10, r4 + 0x3c, 0, t21, t22);
        t26 = vcall(r5, 4, 1);
        t27 = (u32)sub_1D7A8C(r4 + 0xc8, r4 + 0xcc, r4 + 0xd0, r4 + 0xd4);
        t28 = (u32)sub_20ADEC(t18, 0, r4 + 0xd0, 0, 0.0f);
        t30 = *G<u8>(r4 + 0x149);
        *G<u8>(r4 + 0x149) = t30 & 0xfffffff7;
        r7 = t18;
        r1 = t30 & 0xfffffff7;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_2706E4(r5, 0, 0, 0, f17, *G<float>(r4 + 0x130), 0, 0, f17);
    t33 = (u32)sub_271654(r5, r4 + 0x3c, 0, r3, f17);
    t34 = *G<u32>(r4 + 0xdc);
    t35 = *G<u32>(r4 + 0xd4);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = t35;
    *G<u32>(fr + 4) = r9;
    t36 = *G<u32>(r4 + 0xc8);
    t37 = *G<u32>(r4 + 0xcc);
    t39 = (u32)sub_1D7560(t34, t36, t37, *G<u32>(r4 + 0xd0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t42 = vcallx(r5, 4, 0, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t42;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 0xc8;
L_17e010:
    if (r6 != 0) { *G<u8>(r10) = r9; }
L_17e018:
    return r0;
L_17e024:
    t43 = *G<u8>(r1 + 0x120);
    t44 = *G<float>(r4 + 0xd8);
    r1 = t43;
    f16 = ((t43 != 2) ? -t44 : t44);
    if (t43 == 2) goto L_17e08c;
L_17e038:
    t46 = (u32)sub_2706E4(r5, 0, 0, 0, f16, *G<float>(r4 + 0x130), 0, 0, f17);
    t47 = (u32)sub_271654(r5, r4 + 0x3c, 0, r3, f16);
    t48 = *G<u32>(r4 + 0xdc);
    t49 = *G<u32>(r4 + 0xd4);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = t49;
    *G<u32>(fr + 4) = r9;
    t50 = *G<u32>(r4 + 0xc8);
    t51 = *G<u32>(r4 + 0xcc);
    t53 = (u32)sub_1D7560(t48, t50, t51, *G<u32>(r4 + 0xd0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t56 = vcallx(r5, 4, 0, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t56;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 0xc8;
    goto L_17e010;
L_17e08c:
    if ((r2 & 8) != 0) {
        t57 = *G<u32>(r4 + 0xdc);
        t58 = (u32)sub_200B48(r0, fr + 0);
        t59 = (u32)sub_20ADEC(t57, 0, 0, 0, 0.0f);
        t61 = (u32)sub_20AA6C();
        t62 = (u32)sub_1D7B64();
        t63 = *G<u32>(r5);
        t64 = *G<u32>(fr + 0);
        t66 = vcallx(r5, 3, 1, *G<u32>(t63 + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t68 = xr.s1;
        t67 = xr.s0;
        t69 = (u32)sub_2607E8(r5, r4 + 0x10, r4 + 0x3c, 0, t67, t68);
        t72 = vcallx(r5, 4, 1, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t73 = (u32)sub_1D7A8C(r4 + 0xc8, r4 + 0xcc, r4 + 0xd0, r4 + 0xd4);
        t74 = (u32)sub_20ADEC(t64, 0, r4 + 0xd0, 0, 0.0f);
        t76 = *G<u8>(r4 + 0x149);
        *G<u8>(r4 + 0x149) = t76 & 0xfffffff7;
        r7 = t64;
        r1 = t76 & 0xfffffff7;
        r0 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t77 = (u32)sub_20A618(fr + 8, r4 + 0x80);
    t78 = (u32)sub_240D9C(r4 + 0xe0, fr + 8);
    *G<u32>(fr + 0) = fr + 0xe8;
    *G<u32>(fr + 4) = r8;
    t79 = (u32)sub_2411C4(r4 + 0xe0, fr + 0x38, fr + 0xb8, fr + 0x78, 1.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t80 = subf_2A372C(r4 + 0xe0);
    *G<float>(r4 + 0xd8) = t80 * 240.0f;
    r7 = r4 + 0xe0;
    r0 = r4 + 0xe0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t80 * 240.0f;
    f1 = 240.0f;
    r3 = 0;
    goto L_17e038;
}

// 0x17e290: machine-generated draft
// not decompiled yet: sub_12378C, sub_1EBAD8, sub_205174, sub_2051A4, sub_20C160, sub_20D6F8, sub_260F8C
GFUNC(0x17e290, u32, sub_17E290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = 0x2dec70;
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r5 = t1;
    r0 = 0x2dec70;
    if (t1 != 0) {
        t2 = (u32)sub_12378C(r4 + 0x10, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2051A4(r4 + 0x10, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t4 = (u32)sub_205174(r4 + 0x30, 0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x148);
    t6 = *G<u32>(r4 + 0x140);
    t8 = (u32)sub_20D6F8(*G<u32>(0x2ef830), t6, t5, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u8>(r4 + 0x149);
    r0 = t9;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((t9 & 1) != 0) {
        t10 = (u32)sub_20C160(1, r4 + 0xdc, 0, 0, f0);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_260F8C(r4 + 0x10, 0, r2, r3, f0, f1);
    t12 = (u32)sub_1EBAD8(t11 - 0x10, 0, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t12));
}

// 0x17e33c: machine-generated draft
GFUNC(0x17e33c, u32, sub_17E33C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x17e364: machine-generated draft
GFUNC(0x17e364, u32, sub_17E364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x186cd4: machine-generated draft
// not decompiled yet: sub_20DCD4, sub_20DCD8
GFUNC(0x186cd4, u32, sub_186CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t3{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(0x2ef7a8);
    t3 = (u32)sub_20DCD4(*G<u32>(0x2ef758));
    t5 = (u32)sub_20DCD8(*G<u32>(0x2ef758));
    t6 = xr.r1;
    r0 = t5;
    r5 = 0x2ef758;
    r4 = t1;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_186cf4:
    t7 = *G<u8>(r4 + 0x37);
    r0 = t7;
    if (t7 != 0) {
        *G<u32>(r4 + 0x28) = 0x80;
        return 0x80;
    }
    t8 = *G<u32>(r4);
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_20DCD8(*G<u32>(r5));
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_186cf4;
}

// 0x186db4: machine-generated draft
GFUNC(0x186db4, u32, sub_186DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2df0d4;
    return r0;
}

// 0x186f70: machine-generated draft
// not decompiled yet: sub_1EBA6C, sub_1EBFC0
GFUNC(0x186f70, u32, sub_186F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1EBFC0(*G<u32>(r0 + 0x50), r1, ((r2 != 0) ? 1 : r2), 1);
    t4 = (u32)sub_1EBA6C(r0, *G<u32>(r0 + 0x50), 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x186fb0: machine-generated draft
// not decompiled yet: sub_15B5E0, sub_1D8AA0, sub_1D9098, sub_1EBFC0
GFUNC(0x186fb0, u32, sub_186FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_1D8AA0(r1, 0, 0, r3);
    t2 = *G<u8>(r0 + 0x54);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_1EBFC0(*G<u32>(r4 + 0x50), r6, ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r2)), 1);
        *G<u8>(r4 + 0x54) = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_15B5E0(r4, *G<u32>(r4 + 0x50), 0, r3, f0);
    t7 = (u32)sub_1D9098();
    return 1;
}

// 0x189f10: machine-generated draft
GFUNC(0x189f10, u32, sub_189F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    r4 = r0;
L_189f18:
    t1 = *G<u32>(r4 + 4);
    t3 = fcall(t1, *G<u32>(r4 + 8), t1, r2, r3);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_189f18;
    return r0;
}

// 0x18c818: machine-generated draft
// not decompiled yet: sub_16D09C, sub_16D4EC, sub_1D4714, sub_1D4804, sub_1D486C, sub_1D4990, sub_1D49B0, sub_1D4E18, sub_1D4E64, sub_1DC8B8, sub_1DF888, sub_1E5F24, sub_1E60CC, sub_1E98B4, sub_1F30A8, sub_1F3BFC, sub_1F3C04, sub_1F3DBC, sub_1F4238, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5184, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20A514, sub_20DCD8
GFUNC(0x18c818, u32, sub_18C818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t10{}, t100{}, t105{}, t11{}, t113{}, t118{}, t119{}, t120{}, t121{}, t123{}, t125{}, t127{}, t128{}, t13{}, t14{}, t140{}, t141{}, t143{}, t144{}, t146{}, t148{}, t149{}, t15{}, t151{}, t153{}, t154{}, t155{}, t158{}, t159{}, t160{}, t161{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t174{}, t176{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t196{}, t198{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t206{}, t207{}, t208{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t41{}, t42{}, t43{}, t48{}, t56{}, t61{}, t62{}, t64{}, t65{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t85{}, t9{}, t90{}, t91{}, t93{}, t95{}, t97{}, t99{};
    float t114{}, t116{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t142{}, t145{}, t147{}, t150{}, t156{}, t157{}, t57{}, t59{}, t86{}, t88{};
    bool cnd_18d098{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = *G<u32>(0x2ef7a8);
    t2 = *G<u32>(t1 + 0x28);
    r6 = r0;
    r8 = 0x2ef7a8;
    r3 = t1;
    r0 = t2;
    if ((t2 & 4) == 0) goto L_18d4b8;
    *G<u8>(0x2ec998) = 0;
    t3 = *G<u8>(r6 + 0x10c8);
    r0 = *G<u32>(0x2efa10);
    r10 = 0x2efa10;
    r7 = 0;
    r4 = r6 + 0x1000;
    r1 = t3;
    f23 = 0.5f;
    f21 = 0.949999988079071f;
    f18 = 1.0f;
    f22 = 3.0f;
    f16 = 0.0f;
    f24 = 0.20000000298023224f;
    f19 = -0.05000000074505806f;
    f20 = 2.0f;
    r9 = r6 + 0xfd8;
    r5 = 2;
    switch (t3) {
        case 0: goto L_18d4ac;
        case 1: goto L_18c8b0;
        case 2: goto L_18d4ac;
        case 3: goto L_18c920;
        case 4: goto L_18c934;
        case 5: goto L_18cf28;
        case 6: goto L_18d28c;
        case 7: goto L_18d4c4;
    }
    goto L_18d4ac;
L_18c8b0:
    r6 = 0x2ef784;
    r9 = 0x2ef758;
L_18c8b8:
    t7 = (u32)sub_1E98B4(*G<u32>(*G<u32>(r6)), 2);
    r1 = 0;
    r0 = t7;
    r14 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_20DCD8(*G<u32>(r9));
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18c8b8;
    }
    t11 = (u32)sub_1DC8B8(0xc34, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t11 != 0) { *G<u8>(r4 + 0xc8) = r5; }
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t11 != 0) goto L_18d4ac;
    t13 = (u32)HAND(Object_SetAndNotify(*G<u32>(r8), 5, 2));
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_18c918:
    *G<u8>(r4 + 0xc8) = r7;
    goto L_18d4ac;
L_18c920:
    t14 = (u32)sub_1F446C(0, 0, 0, 0, 1.5f);
    r0 = 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18d210;
L_18c934:
    t15 = (u32)sub_20A514(r0, 0);
    *G<u32>(fr + 0x2c) = t15;
    t17 = (u32)sub_1D49B0(r9, t15);
    t18 = (u32)sub_1D4990(r6 + 0x198, 0);
    *G<u8>(t18 + 0x151) = *G<u8>(t18 + 0x151) + 1;
    *G<u8>(t18 + 0x149) = 1;
    *G<u32>(fr + 0) = fr + 0x9c;
    t20 = (u32)sub_1D486C(r9, 0x1b8, 0x78, fr + 0x78, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = (u32)sub_1FB164(fr + 0x90, fr + 0x9c, fr + 0x78);
    t22 = (u32)sub_1FAB28(fr + 0x84, fr + 0x90, 0, 0, 0.8500000238418579f);
    t23 = (u32)sub_1FCA48(fr + 0x60, fr + 0x78, fr + 0x84);
    t24 = *G<u32>(t18 + 0x4c);
    t25 = (u32)sub_1F3C04(t24, fr + 0x60);
    *G<u32>(fr + 0) = fr + 0x9c;
    t26 = (u32)sub_1D486C(r9, 0xc8, 0x78, fr + 0x78, 0.0f, 0.0f, *G<u32>(fr + 0));
    t27 = (u32)sub_1FB164(fr + 0x90, fr + 0x9c, fr + 0x78);
    t28 = (u32)sub_1FAB28(fr + 0x84, fr + 0x90, 0, 0, 0.8500000238418579f);
    t29 = (u32)sub_1FCA48(fr + 0x6c, fr + 0x78, fr + 0x84);
    t30 = (u32)sub_1DF888();
    t31 = (u32)HAND(Game_Alloc_B(0x10));
    if (t31 != 0) { t32 = (u32)sub_1F5130(t31, t24); }
    *G<u32>(r4 + 0xc0) = ((t31 != 0) ? t32 : t31);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = 1;
    t33 = (u32)sub_16D09C(((t31 != 0) ? t32 : t31), fr + 0x60, fr + 0x6c, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t35 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), 7, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t37 = (u32)sub_1F4E5C(*G<u32>(r4 + 0xc0), fr + 0x6c, 0, 0, 4.0f, f16, *G<u32>(fr + 0));
    t39 = (u32)sub_1F4DE0(*G<u32>(r4 + 0xc0));
    t41 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), 4, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_1F446C(0, 0, 0, 0, f24);
    t43 = *G<u32>(t24 + 0x10);
    *G<u32>(fr + 0x14) = *G<u32>(t43 + 0x14);
    *G<u32>(fr + 0x18) = *G<u32>(t43 + 0x18);
    *G<u32>(fr + 0x1c) = *G<u32>(t43 + 0x1c);
    t48 = (u32)sub_20A514(*G<u32>(r10), 0);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x3c) = *G<u32>(t48 + 0x1c);
    *G<u32>(fr + 0x40) = *G<u32>(t48 + 0x20);
    *G<u32>(fr + 0x44) = *G<u32>(t48 + 0x24);
    t56 = (u32)sub_1FB164(fr + 0x78, fr + 0, fr + 0x3c);
    t57 = *G<float>(fr + 0x78);
    t59 = subf_1FCD28(0, 0, 0, 0, *G<float>(fr + 0x80), -t57, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = (t59 * 0.02454369328916073f) + 1.5707963705062866f;
    *G<float>(fr + 0x28) = f16;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 1;
    t61 = (u32)sub_1F4CCC(*G<u32>(r4 + 0xc0), fr + 0x20, 0, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t62 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    *G<float>(r6 + 0x18c) = f24;
    *G<float>(r6 + 0x188) = f23;
    *G<float>(r6 + 0x16c) = f16;
    *G<float>(r6 + 0x170) = f18;
    *G<float>(r6 + 0x178) = 10.0f;
    *G<float>(r6 + 0x180) = f16;
    *G<u8>(r6 + 0x184) = r7;
    *G<u32>(r6 + 0x174) = r6 + 0x160;
    *G<u32>(r6 + 0x168) = 1;
    *G<float>(r6 + 0x17c) = f16;
    *G<u8>(r6 + 0x185) = 0;
    r1 = 0x1f;
    r0 = t62;
    r2 = 1;
    r14 = 0;
    f0 = f18;
    f1 = f16;
    r8 = 1;
    r5 = t24;
    r11 = fr + 4;
    f17 = f24;
    r3 = 0;
    f26 = 0.10000000149011612f;
    f25 = 1.5707963705062866f;
    f23 = f16;
    f24 = 0.02454369328916073f;
    goto L_18cc44;
L_18cc44:
    t64 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0xc9) = r8;
    *G<float>(fr + 0x14) = f23;
    *G<float>(fr + 0x18) = f23;
    *G<float>(fr + 0x1c) = f19;
    *G<u32>(fr + 0xc) = fr + 0x14;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    t65 = (u32)sub_1F44C4(0xc1e, 0, 0, 1, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t68 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), 0x18, 1, 0, f18, f23, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0xc9) = r8;
    *G<float>(fr + 0x14) = f23;
    *G<float>(fr + 0x18) = f23;
    *G<float>(fr + 0x1c) = f19;
    *G<u32>(fr + 0xc) = fr + 0x14;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    t69 = (u32)sub_1F44C4(0xc1f, 0, 0, 1, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t72 = (u32)sub_1D49B0(r9, *G<u32>(fr + 0x2c));
    *G<u32>(fr + 0x10) = fr + 0x54;
    *G<u32>(fr + 0) = fr + 0x78;
    t73 = (u32)sub_1D486C(r9, 0xffffffd8, 0x78, fr + 0x38, 0.0f, 0.0f, *G<u32>(fr + 0));
    t74 = (u32)sub_1FB164(fr + 0x90, fr + 0x78, fr + 0x38);
    t75 = (u32)sub_1FAB28(fr + 0x84, fr + 0x90, 0, 0, f21);
    t77 = (u32)sub_1FCA48(*G<u32>(fr + 0x10), fr + 0x38, fr + 0x84);
    t78 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t78 + 0x14);
    *G<u32>(fr + 0x24) = *G<u32>(t78 + 0x18);
    *G<u32>(fr + 0x28) = *G<u32>(t78 + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x54);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0x5c);
    t85 = (u32)sub_1FB164(fr + 8, fr + 0x20, fr + 0x48);
    t86 = *G<float>(fr + 8);
    t88 = subf_1FCD28(0, 0, 0, 0, *G<float>(fr + 0x10), -t86, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x14) = f23;
    *G<float>(fr + 0x18) = (t88 * f24) + f25;
    *G<float>(fr + 0x1c) = f23;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    t90 = (u32)sub_1F4CCC(*G<u32>(r4 + 0xc0), fr + 0x14, 0, 0, f26, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t91 = (u32)sub_1F446C(0, 0, 0, 0, 0.05000000074505806f);
    *G<u32>(fr + 0) = r7;
    t93 = (u32)sub_1F4E5C(*G<u32>(r4 + 0xc0), fr + 0x54, 0, 0, f20, f23, *G<u32>(fr + 0));
    t95 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), 9, 2, 0, f18, f23, 0, 0, 0.0f, 0.0f);
    t97 = (u32)sub_1F4DE0(*G<u32>(r4 + 0xc0));
    t99 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), 4, 2, 0, f18, f23, 0, 0, 0.0f, 0.0f);
    t100 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x14) = *G<u32>(t100 + 0x14);
    *G<u32>(fr + 0x18) = *G<u32>(t100 + 0x18);
    *G<u32>(fr + 0x1c) = *G<u32>(t100 + 0x1c);
    t105 = (u32)sub_20A514(*G<u32>(r10), 0);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x34) = *G<u32>(t105 + 0x1c);
    *G<u32>(fr + 0x38) = *G<u32>(t105 + 0x20);
    *G<u32>(fr + 0x3c) = *G<u32>(t105 + 0x24);
    t113 = (u32)sub_1FB164(fr + 0x78, fr + 0, fr + 0x34);
    t114 = *G<float>(fr + 0x78);
    t116 = subf_1FCD28(0, 0, 0, 0, *G<float>(fr + 0x80), -t114, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x48) = f23;
    *G<float>(fr + 0x4c) = (t116 * f24) + f25;
    *G<float>(fr + 0x50) = f23;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    t118 = (u32)sub_1F4CCC(*G<u32>(r4 + 0xc0), fr + 0x48, 0, 0, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x48) = f23;
    *G<float>(fr + 0x4c) = f23;
    *G<float>(fr + 0x50) = f19;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0xc) = fr + 0x48;
    *G<u32>(fr + 8) = r7;
    t119 = (u32)sub_1F44C4(0xc21, 0, 0, 1, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t120 = xr.r1;
    *G<float>(r4 + 0xc4) = f20;
    *G<float>(r6 + 0x10cc) = 2.5f;
    *G<float>(r6 + 0x10d0) = f22;
    *G<float>(r6 + 0x10d4) = f23;
    *G<float>(r4 + 0x188) = f18;
    *G<u8>(r4 + 0xc8) = 5;
    r0 = 5;
    r1 = t120;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 2.5f;
    r11 = 0xff;
    r6 = r6 + 0x10d0;
    goto L_18d4ac;
L_18cf28:
    *G<u32>(fr + 0x34) = r6 + 0x10e8;
    r11 = 0x3727c5ac;
    r0 = r6 + 0x10e8;
    f17 = 1000.0f;
    r7 = r6 + 0x1178;
L_18cf44:
    t121 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t123 = (u32)sub_20A514(*G<u32>(r10), 0);
    t125 = (u32)sub_1D49B0(r9, t123);
    t127 = (u32)sub_1F4238(*G<u32>(r4 + 0xc0));
    t128 = (u32)sub_1D4714(r9, t127, fr + 0x24, fr + 0x20);
    t129 = *G<float>(t123 + 0x28);
    t130 = *G<float>(t123 + 0x1c);
    *G<float>(fr + 0x14) = t129 - t130;
    t131 = *G<float>(t123 + 0x2c);
    t132 = *G<float>(t123 + 0x20);
    *G<float>(fr + 0x18) = t131 - t132;
    t133 = *G<float>(t123 + 0x30);
    t134 = *G<float>(t123 + 0x24);
    *G<float>(fr + 0x1c) = t133 - t134;
    r0 = fr + 0x14;
    r1 = f2u((t129 - t130));
    r2 = 0;
    r3 = fr + 0x20;
    r14 = 0;
    f0 = t131 - t132;
    f1 = t133 - t134;
    f2 = t129 - t130;
    f3 = t134;
    r8 = t121;
    r5 = t123;
    if ((s32)f2u((t129 - t130)) < (s32)r11) {
        r2 = 0xb727c5ac;
        r1 = f2u(f2);
        if (f2u(f2) < 0xb727c5ac) {
            r1 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r11) {
                r1 = f2u(f0);
                if (f2u(f0) < r2) {
                    r1 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r11) {
                        r1 = f2u(f1);
                        if (f2u(f1) < r2) goto L_18d04c;
                    }
                }
            }
        }
    }
    t135 = subf_203950(r0);
    t136 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t136 * (f18 / ((t135 <= f16) ? f16 : sqrtf(t135)));
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (f18 / ((t135 <= f16) ? f16 : sqrtf(t135)));
    t138 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x1c) = t138 * (f18 / ((t135 <= f16) ? f16 : sqrtf(t135)));
    r0 = 0;
    r14 = 0;
    f0 = t138 * (f18 / ((t135 <= f16) ? f16 : sqrtf(t135)));
    f1 = t138;
    f2 = t136;
L_18d04c:
    t140 = (u32)sub_1F4238(*G<u32>(r4 + 0xc0));
    t141 = (u32)sub_1FB164(fr + 0x38, t140, r5 + 0x1c);
    t142 = subf_1FF378(fr + 0x14, fr + 0x38);
    t143 = *G<u32>(fr + 0x20);
    t144 = *G<u32>(fr + 0x24);
    *G<float>(r7) = (float)(s32)t144;
    *G<float>(r7 + 4) = (float)(s32)t143;
    t145 = *G<float>(r4 + 0x188);
    r0 = t143;
    r14 = 0;
    r1 = t144;
    r2 = 0;
    r3 = 0;
    f0 = t142;
    f1 = t145;
    f2 = (float)(s32)t143;
    if (t145 > f16) {
        t146 = *G<u32>(0x2ef744);
        t147 = *G<float>(t146);
        *G<float>(r4 + 0x188) = f1 - t147;
        cnd_18d098 = !((f1 - t147) <= f16);
        r2 = t146;
        f2 = t147;
        f1 = f1 - t147;
        if (!(cnd_18d098)) {
            *G<float>(r4 + 0x188) = f22;
            t148 = *G<u32>(fr + 0x34);
            f1 = (float)(s32)r1;
            f2 = (float)(s32)r0;
            r5 = 0x21dffff;
            r12 = t148;
            r3 = f2u((float)(s32)r1) - 0x41a00001;
            r2 = f2u((float)(s32)r0);
            if ((f2u((float)(s32)r1) - 0x41a00001) < 0x21dffff) {
                r3 = (((s32)r2 > (s32)0x41200000) ? 0x437a0000 : 0x41200000);
                if (((s32)r2 > (s32)0x41200000) && ((s32)(((s32)r2 > (s32)0x41200000) ? 0x437a0000 : 0x41200000) > (s32)r2)) goto L_18d10c;
            }
            *G<u8>(r12 + 0x9c) = 2;
            *G<float>(r12 + 0x98) = f16;
            r2 = 2;
        }
    }
L_18d10c:
    f1 = f17;
    r2 = 0x18f;
    r3 = r1 - 1;
    if ((r1 - 1) < 0x18f) {
        if ((s32)r0 > (s32)0) {
            if ((s32)r0 < (s32)0xf0) {
                t149 = !((float)(s32)(((r0 - 0x78) * (r0 - 0x78)) + ((r1 - 0xc8) * (r1 - 0xc8))) <= f16);
                t150 = ((t149 != 0) ? sqrtf((float)(s32)(((r0 - 0x78) * (r0 - 0x78)) + ((r1 - 0xc8) * (r1 - 0xc8)))) : u2f((((r0 - 0x78) * (r0 - 0x78)) + ((r1 - 0xc8) * (r1 - 0xc8)))));
                t151 = (float)(s32)(((r0 - 0x78) * (r0 - 0x78)) + ((r1 - 0xc8) * (r1 - 0xc8))) <= f16;
                f1 = ((t151 != 0) ? f16 : t150);
                f2 = (float)(s32)(((r0 - 0x78) * (r0 - 0x78)) + ((r1 - 0xc8) * (r1 - 0xc8)));
                r0 = ((r0 - 0x78) * (r0 - 0x78)) + ((r1 - 0xc8) * (r1 - 0xc8));
                r1 = (r1 - 0xc8) * (r1 - 0xc8);
            }
        }
    }
    f21 = f16;
    if (!(f16 < f0)) goto L_18d218;
    r1 = 0x42480000;
    r0 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)0x42480000) goto L_18d218;
    *G<u8>(r6 + 0x194) = 1;
    r5 = 1;
    f1 = f16;
    f0 = f18;
    r2 = 1;
    r1 = 0x1f;
    goto L_18d1c4;
L_18d1c4:
    t153 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0xc9) = r5;
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = f16;
    *G<float>(fr + 0x4c) = f19;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0xc) = fr + 0x44;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r5;
    t154 = (u32)sub_1F44C4(0xc22, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t155 = xr.r1;
    r0 = 6;
    r1 = t155;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18d210:
    *G<u8>(r4 + 0xc8) = r0;
    goto L_18d4ac;
L_18d218:
    if (r8 == 0) {
        t156 = subf_1D4700();
        t157 = *G<float>(r4 + 0xc4);
        *G<float>(r4 + 0xc4) = t157 - t156;
        r0 = 0;
        r14 = 0;
        f0 = t157 - t156;
        f1 = t157;
        if ((t157 - t156) < f21) {
            *G<float>(fr + 0x44) = f21;
            *G<float>(fr + 0x48) = f21;
            *G<float>(fr + 0x4c) = f19;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0xff;
            *G<u32>(fr + 0xc) = fr + 0x44;
            *G<u32>(fr + 8) = 0;
            t158 = (u32)sub_1F44C4(0xc20, 0, 0, 1, f24, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t159 = xr.r1;
            *G<float>(r4 + 0xc4) = f20;
            r1 = t159;
            r2 = 0;
            r0 = t158;
            r3 = 0;
            r14 = 0;
        }
    }
    t160 = (u32)sub_1DF888();
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18cf44;
L_18d28c:
    t161 = (u32)sub_20A514(r0, 0);
    t163 = (u32)sub_1D49B0(r9, t161);
    t165 = (u32)sub_1F4238(*G<u32>(r4 + 0xc0));
    t166 = (u32)sub_1D4714(r9, t165, fr + 0x2c, fr + 0x4c);
    t167 = *G<u32>(fr + 0x2c);
    t168 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0) = fr + 0x74;
    t169 = (u32)sub_1D486C(r9, t167 + 0x28, t168 + 0x14, fr + 0x50, 0.0f, 0.0f, *G<u32>(fr + 0));
    t170 = (u32)sub_1FB164(fr + 0x68, fr + 0x74, fr + 0x50);
    t171 = (u32)sub_1FAB28(fr + 0x5c, fr + 0x68, 0, 0, f21);
    t172 = (u32)sub_1FCA48(fr + 0x20, fr + 0x50, fr + 0x5c);
    t174 = (u32)sub_1F4238(*G<u32>(r4 + 0xc0));
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 4) = r7;
    t176 = (u32)sub_16D09C(*G<u32>(r4 + 0xc0), t174, fr + 0x20, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t178 = (u32)sub_1F4DE0(*G<u32>(r4 + 0xc0));
    t179 = (u32)sub_1E60CC(fr + 0x14);
    t180 = (u32)sub_1E5F24(fr + 0x14, 0x901ba07, 0x74db5400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_1F43F4(0x45, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t182 = (u32)sub_1F3BFC(fr + 0x14, fr + 0x20);
    t183 = (u32)sub_1F30A8(fr + 0x14, 0, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t185 = (u32)sub_1F30A8(*G<u32>(r4 + 0xc0), 7, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t187 = (u32)sub_1F4E5C(*G<u32>(r4 + 0xc0), fr + 0x20, 0, 0, f18, f16, *G<u32>(fr + 0));
    t188 = (u32)sub_1F446C(0, 0, 0, 0, f23);
    t189 = (u32)sub_1E60CC(fr + 0x40);
    t190 = (u32)sub_1E5F24(fr + 0x40, 0x901ba07, 0xf7e3c400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t191 = (u32)sub_1F43F4(0x44, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t192 = (u32)sub_1F3BFC(fr + 0x40, fr + 0x20);
    t193 = *G<u32>(r4 + 0xc0);
    *G<float>(fr + 0x34) = 0.009999999776482582f;
    *G<float>(fr + 0x38) = 0.009999999776482582f;
    *G<float>(fr + 0x3c) = 0.009999999776482582f;
    *G<u32>(fr + 0) = r7;
    t196 = vcallx(t193, 3, fr + 0x34, 4, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t198 = (u32)sub_1F4DE0(*G<u32>(r4 + 0xc0));
    t200 = (u32)sub_1F5184(*G<u32>(r4 + 0xc0), 0);
    t201 = (u32)sub_1D4E64(0, 0, 0, 0, f23, 0.0f, 0, 0, 0.0f, 0.0f);
    t202 = (u32)sub_1D4E18();
    t203 = (u32)sub_16D4EC();
    *G<u8>(r4 + 0xc8) = 7;
    t204 = (u32)sub_1F3DBC(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t206 = (u32)sub_1F3DBC(fr + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t207 = xr.r1;
    r1 = t207;
    r0 = t206;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = 0x901ba07;
L_18d4ac:
    *G<u8>(0x2ec998) = 1;
    r1 = 0x2ec998;
    r0 = 1;
L_18d4b8:
    return r0;
L_18d4c4:
    t208 = (u32)HAND(Object_SetAndNotify(r3, 5, 0));
    HAND(Bgm_Update(0, *G<float>(0x2d1b38)));
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18c918;
}

// 0x18d50c: machine-generated draft
// not decompiled yet: sub_15A8F4, sub_1D4438, sub_1D44D8, sub_1D45C8, sub_1D6CCC, sub_1E1054, sub_1EAD9C, sub_1F30A8, sub_1F3BFC, sub_1F4238, sub_1FCA5C, sub_2009A0, sub_2009D8, sub_205580, sub_206968
GFUNC(0x18d50c, u32, sub_18D50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t25{}, t3{}, t30{}, t33{}, t38{}, t43{}, t46{}, t48{}, t5{}, t51{}, t53{}, t56{}, t58{}, t59{}, t6{}, t60{}, t64{}, t66{}, t68{}, t69{}, t7{}, t9{};
    float sv_18d808_f0{}, t20{}, t21{}, t22{}, t23{}, t27{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t52{}, t54{}, t55{}, t57{}, t61{}, t62{}, t63{}, t65{}, t67{};
    bool cnd_18d5ac{}, cnd_18d66c{}, cnd_18d694{}, cnd_18d740{}, cnd_18db60{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u8>(r0 + 0x10c8);
    r8 = r0 + 0x1000;
    r9 = r0;
    r0 = t1;
    if (!((t1 == 0) || (t1 == 1))) {
        r7 = r9 + 0x10e8;
        f22 = 2.0f;
        f25 = 200.0f;
        f24 = 120.0f;
        f19 = 0.0f;
        f23 = 1.0f;
        r10 = 0;
        if (r0 != 2) {
            t2 = *G<u32>(r8 + 0xc0);
            t3 = *G<u32>(0x2ef744);
            t4 = *G<float>(t3);
            r5 = 0x2ef744;
            r0 = t2;
            r1 = t3;
            f16 = t4;
            if (t2 == 0) goto L_18d6f0;
            t5 = *G<u8>(r8 + 0xc9);
            r1 = t5;
            if (t5 == 0) goto L_18d65c;
            t6 = (u32)sub_206968(r0, 0x3e);
            r1 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 == 0) goto L_18d634;
            goto L_18d650;
        }
        t7 = (u32)sub_1EAD9C(r9 + 0x10d8, 0x70, 0);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r5 = r9 + 0x10d8;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_18d5ac:
        t9 = (u32)sub_1D6CCC(*G<u32>(r5), 0x18d8ec, 0, 0, f0);
        t11 = (u32)sub_1E1054(*G<u32>(r5), t9);
        *G<u32>(r7 + ((r4 + (r4 << 1)) << 4)) = t11;
        t12 = (u32)sub_2009A0(t11, 0, 0, 0, f19);
        t14 = (u32)sub_15A8F4(*G<u32>(r7 + ((r4 + (r4 << 1)) << 4)), 0, 0, 0, f22, f23);
        cnd_18d5ac = (r4 + 1) < 3;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r7 + ((r4 + (r4 << 1)) << 4);
        r4 = r4 + 1;
        if (cnd_18d5ac) goto L_18d5ac;
        *G<u8>(r7 + 0x9c) = r10;
        *G<float>(r7 + 0x90) = f25;
        *G<float>(r7 + 0x94) = f24;
        t15 = (u32)sub_1D45C8(r9 + 4, 1, 1, 0, f0);
        t16 = (u32)sub_1D44D8(r9 + 0xfd8, 0x190, 0xf0);
        *G<u8>(r8 + 0xc8) = 3;
        r2 = 0;
        r1 = 0;
        r0 = 3;
        r3 = 0;
        r14 = 0;
        goto L_18db78;
    L_18d634:
        t18 = (u32)sub_1F30A8(*G<u32>(r8 + 0xc0), 4, 0, r3, f23, f19, 0, 0, f2, f3);
        *G<u8>(r8 + 0xc9) = r10;
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    L_18d650:
        t19 = *G<u32>(r8 + 0xc0);
        r0 = t19;
        if (t19 == 0) goto L_18d6f0;
    L_18d65c:
        t20 = *G<float>(r8 + 0xd0);
        f1 = t20;
        if (t20 > f19) {
            t21 = *G<float>(r9 + 0x10d4);
            *G<float>(r9 + 0x10d4) = t21 + f1 * f16;
            cnd_18d66c = (s32)f2u((t21 + f1 * f16)) <= (s32)0x40c90fdb;
            r4 = r9 + 0x10cc;
            r1 = 0x40c90fdb;
            f0 = t21 + f1 * f16;
            r0 = f2u((t21 + f1 * f16));
            f1 = (((s32)f2u((t21 + f1 * f16)) > (s32)0x40c90fdb) ? 6.2831854820251465f : f1);
            if (!(cnd_18d66c)) {
            L_18d694:
                *G<float>(r4 + 8) = f0 - f1;
                cnd_18d694 = (s32)f2u((f0 - f1)) > (s32)r1;
                r0 = f2u((f0 - f1));
                f0 = f0 - f1;
                if (cnd_18d694) goto L_18d694;
            }
            t22 = subf_20BE04(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
            t23 = *G<float>(r4);
            t25 = (u32)sub_1F4238(*G<u32>(r8 + 0xc0));
            *G<u32>(fr + 0xc) = *G<u32>(t25);
            t27 = *G<float>(t25 + 4);
            *G<float>(fr + 0x10) = t27;
            *G<u32>(fr + 0x14) = *G<u32>(t25 + 8);
            *G<float>(fr + 0x10) = t27 + (t22 * t23);
            t30 = (u32)sub_1F3BFC(*G<u32>(r8 + 0xc0), fr + 0xc);
            r0 = t30;
            r1 = 0;
            r14 = 0;
            f17 = t22 * t23;
            r2 = 0;
            r3 = 0;
        }
    L_18d6f0:
        t32 = *G<float>(*G<u32>(r5));
        t33 = *G<u8>(r7 + 0x9c);
        r0 = t33;
        r6 = 1;
        f17 = t32;
        if (t33 != 0) {
            t34 = *G<float>(r7 + 0x98);
            *G<float>(r7 + 0x98) = t34 - f17;
            f1 = t34 - f17;
            f0 = f19;
            if ((t34 - f17) <= f19) {
                *G<u8>(r7 + 0x9c) = (r0 & 0xff) - 1;
                r0 = (r0 & 0xff) - 1;
                f4 = 0.10000000149011612f;
                f3 = 0.20000000298023224f;
                f2 = 0.4000000059604645f;
                r1 = 0;
            L_18d740:
                *G<float>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x2c) = f3 - (float)(s32)r1 * f4;
                *G<u32>((r7 + ((r1 + (r1 << 1)) << 4)) + 0xc) = r6;
                *G<float>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x1c) = f2;
                *G<float>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x10) = f0;
                *G<float>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x14) = f22;
                *G<float>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x20) = f0;
                *G<float>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x24) = f0;
                *G<u8>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x28) = r10;
                *G<u32>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x18) = (r7 + ((r1 + (r1 << 1)) << 4)) + 4;
                *G<u8>((r7 + ((r1 + (r1 << 1)) << 4)) + 0x29) = r10;
                cnd_18d740 = (s32)(r1 + 1) < (s32)3;
                f1 = f22;
                f5 = f3 - (float)(s32)r1 * f4;
                r2 = (r7 + ((r1 + (r1 << 1)) << 4)) + 4;
                r3 = (r7 + ((r1 + (r1 << 1)) << 4)) + 0x10;
                r0 = (r7 + ((r1 + (r1 << 1)) << 4)) + 8;
                r1 = r1 + 1;
                if (cnd_18d740) goto L_18d740;
                *G<float>(r7 + 0x98) = 0.75f;
                f0 = 0.75f;
            }
        }
        t35 = *G<float>(r7 + 0x90);
        t36 = *G<float>(r7 + 0x94);
        t37 = subf_1FCD28(0, 0, 0, 0, t36 - f24, -(t35 - f25), 0, 0, 0.0f, f3);
        t38 = (((t35 - f25) * (t35 - f25)) + -(t36 - f24) * -(t36 - f24)) <= f19;
        r0 = 0;
        f0 = ((t38 != 0) ? f19 : t37);
        f1 = -(t36 - f24);
        f20 = t35 - f25;
        f21 = t36 - f24;
        r1 = 0x3727c5ac;
        r14 = 0;
        f2 = ((t35 - f25) * (t35 - f25)) + -(t36 - f24) * -(t36 - f24);
        f18 = 1.5707963705062866f + t37 * 0.02454369328916073f;
        if (t38 == 0) {
            f0 = sqrtf(f2);
            r0 = f2u(sqrtf(f2));
            if ((s32)f2u(sqrtf(f2)) >= (s32)r1) goto L_18d808;
        }
        r1 = 0xb727c5ac;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xb727c5ac) ? 9.999999747378752e-06f : f0);
    L_18d808:
        t39 = (f24 / ((f1 * (f23 / f0)) / (f20 * (f23 / f0)))) * (f24 / ((f1 * (f23 / f0)) / (f20 * (f23 / f0))));
        t40 = (((t39 + f24 * f24) <= f19) ? f19 : (!((t39 + f24 * f24) <= f19) ? sqrtf((t39 + f24 * f24)) : f4));
        *G<float>(fr + 4) = t40;
        t41 = (f25 * f25) + (((f1 * (f23 / f0)) / (f20 * (f23 / f0))) * f25) * (((f1 * (f23 / f0)) / (f20 * (f23 / f0))) * f25);
        t42 = ((t41 <= f19) ? f19 : (((f1 * (f23 / f0)) / (f20 * (f23 / f0))) * f25));
        *G<float>(fr + 0x3c) = (!(t41 <= f19) ? sqrtf(t41) : t42);
        t43 = (!(t40 < (!(t41 <= f19) ? sqrtf(t41) : t42)) ? (fr + 0x3c) : (fr + 4));
        t44 = *G<float>(t43);
        *G<float>(fr + 0xc) = (f20 * (f23 / f0)) * (t44 - 50.0f);
        *G<float>(fr + 0x10) = (f1 * (f23 / f0)) * (t44 - 50.0f);
        *G<float>(fr + 0x14) = f19;
        *G<float>(fr + 0x30) = (f20 * (f23 / f0)) * -15.0f;
        *G<float>(fr + 0x34) = (f1 * (f23 / f0)) * -15.0f;
        *G<float>(fr + 0x38) = f19;
        r0 = t43;
        r1 = fr + 0x3c;
        f3 = f1 * (f23 / f0);
        r5 = 0;
        f2 = f20 * (f23 / f0);
        f4 = t40;
        sv_18d808_f0 = (f1 * (f23 / f0)) * -15.0f;
        f1 = (f20 * (f23 / f0)) * -15.0f;
        f0 = sv_18d808_f0;
    L_18d8a8:
        *G<float>(fr + 0x3c) = f19;
        *G<float>(fr + 0x40) = f19;
        *G<float>(fr + 0x44) = f18;
        t46 = (u32)sub_2009D8(*G<u32>(r7 + ((r5 + (r5 << 1)) << 4)), fr + 0x3c);
        r0 = t46;
        r4 = r7 + ((r5 + (r5 << 1)) << 4);
        r1 = fr + 0xc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18d938;
    L_18d938:
        t48 = (u32)sub_205580(*G<u32>(r4), r1);
        t51 = (u32)sub_1FCA5C(fr + 0xc, fr + 0x30, fr + 0xc);
        t52 = *G<float>(r4 + 0x2c);
        if (t52 > f19) { *G<float>(r4 + 0x2c) = ((t52 > f19) ? (t52 - f17) : t52); }
        r0 = t51;
        r1 = fr + 0x30;
        r2 = fr + 0xc;
        r14 = 0;
        f0 = f19;
        f1 = ((t52 > f19) ? (t52 - f17) : t52);
        if (((t52 > f19) ? (t52 - f17) : t52) <= f19) {
            t53 = *G<u32>(r4 + 0xc);
            r1 = t53;
            r0 = r4 + 8;
            if (t53 != 0) {
                t54 = *G<float>(r0 + 0x18);
                *G<float>(r0 + 0x18) = t54 + f17;
                f1 = t54 + f17;
                f2 = t54;
                if (!(f0 > (t54 + f17))) {
                    t55 = *G<float>(r0 + 0x14);
                    f2 = t55;
                    f0 = f1 / t55;
                    r1 = f2u((f1 / t55));
                    if ((s32)f2u((f1 / t55)) >= (s32)0x3f800000) {
                        t56 = *G<u8>(r0 + 0x21);
                        r1 = t56;
                        if (t56 == 0) goto L_18da10;
                        t57 = *G<float>(r0 + 0x1c);
                        *G<float>(r0 + 0x18) = f1 - (f2 - t57);
                        f3 = t57;
                        f0 = f0 - f23;
                        f1 = f1 - (f2 - t57);
                        f2 = f2 - t57;
                    }
                }
                t58 = *G<u8>(r0 + 0x20);
                r1 = t58;
                switch (t58) {
                    case 0: goto L_18db24;
                    case 1: goto L_18da24;
                    case 2: goto L_18da34;
                    case 3: goto L_18da60;
                    case 4: goto L_18da2c;
                    case 5: goto L_18da48;
                    case 6: goto L_18da9c;
                    case 7: goto L_18dae4;
                    case 8: goto L_18daf0;
                    case 9: goto L_18db0c;
                }
                goto L_18db44;
            L_18da10:
                t59 = *G<u32>(r0 + 0xc);
                t60 = *G<u32>(r0 + 0x10);
                *G<u32>(t60) = t59;
                *G<u32>(r0 + 4) = r10;
                r1 = t59;
                r2 = t60;
                goto L_18db44;
            L_18da24:
                f0 = f0 * f0;
                goto L_18db24;
            L_18da2c:
                f1 = f0 * f0;
                goto L_18dab8;
            L_18da34:
                f2 = f23;
                f1 = f0 - f23;
                f0 = f23 - (f0 - f23) * (f0 - f23);
                goto L_18db24;
            L_18da48:
                f2 = f23;
                f1 = f0 - f23;
                f3 = (f0 - f23) * (f0 - f23);
                f0 = f23 + ((f0 - f23) * (f0 - f23)) * (f0 - f23);
                goto L_18db24;
            L_18da60:
                r1 = f2u(f0);
                if ((s32)f2u(f0) < (s32)0x3f000000) {
                    f1 = (f0 * f22) * 0.5f;
                    f0 = f0 * f22;
                    goto L_18dab8;
                }
                f2 = f23 - ((f0 - f23) * f22) * ((f0 - f23) * f22);
                f1 = 0.5f;
                f0 = 0.5f + (f23 - ((f0 - f23) * f22) * ((f0 - f23) * f22)) * 0.5f;
                goto L_18db24;
            L_18da9c:
                r1 = f2u(f0);
                if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_18dac0;
                f1 = (f0 * f22) * 0.5f;
                f0 = f0 * f22;
                goto L_18dae8;
            L_18dab8:
                f0 = f1 * f0;
                goto L_18db24;
            L_18dac0:
                t61 = f23 + (((f0 - f23) * f22) * ((f0 - f23) * f22)) * ((f0 - f23) * f22);
                f2 = t61;
                f1 = 0.5f;
                f3 = ((f0 - f23) * f22) * ((f0 - f23) * f22);
                f0 = 0.5f + t61 * 0.5f;
                goto L_18db24;
            L_18dae4:
                f1 = f0 * f0;
            L_18dae8:
                f1 = f1 * f0;
                goto L_18dab8;
            L_18daf0:
                f2 = f23;
                f1 = f0 - f23;
                f3 = ((f0 - f23) * (f0 - f23)) * (f0 - f23);
                f0 = f23 - (((f0 - f23) * (f0 - f23)) * (f0 - f23)) * (f0 - f23);
                goto L_18db24;
            L_18db0c:
                f2 = 0.3333333432674408f;
                f3 = (f0 - 0.3333333432674408f) * 3.0f;
                f1 = f0 - 0.3333333432674408f;
                f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
            L_18db24:
                t62 = *G<float>(r0 + 0xc);
                t63 = *G<float>(r0 + 8);
                t64 = *G<u32>(r0 + 0x10);
                *G<float>(t64) = t63 + ((t62 - t63) * f0);
                *G<u32>(r0 + 4) = r6;
                f1 = t62 - t63;
                f2 = t63;
                r1 = t64;
                f0 = t63 + ((t62 - t63) * f0);
            }
        L_18db44:
            t65 = *G<float>(r4 + 4);
            t66 = *G<u32>(r4);
            t67 = (((s32)f2u(t65) >= (s32)0x3f800000) ? (f23 - (((s32)f2u(t65) >= (s32)0x3f800000) ? (t65 - f23) : t65)) : (((s32)f2u(t65) >= (s32)0x3f800000) ? (t65 - f23) : t65));
            t68 = (u32)sub_2009A0(t66, 0, 0, 0, t67);
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        cnd_18db60 = (r5 + 1) < 3;
        r5 = r5 + 1;
        if (cnd_18db60) goto L_18d8a8;
        t69 = (u32)sub_1D4438(r9 + 4, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_18db78:
    return 0;
}

// 0x190224: machine-generated draft
// not decompiled yet: sub_18E104, sub_190C98, sub_1A2290, sub_1AACC4, sub_1AAE08, sub_1AAF30, sub_1D3D08, sub_1D7B34, sub_1DC2C0, sub_1E2F58, sub_1EBFB4, sub_1EC3AC, sub_1ECA90, sub_1ECADC, sub_20A01C, sub_20A094, sub_20A618, sub_20ADBC, sub_20BDE8, sub_20D804, sub_28ECEC, sub_28ED00
GFUNC(0x190224, u32, sub_190224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t162{}, t163{}, t17{}, t172{}, t173{}, t174{}, t175{}, t184{}, t185{}, t186{}, t187{}, t19{}, t196{}, t197{}, t198{}, t199{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t215{}, t216{}, t22{}, t24{}, t25{}, t257{}, t258{}, t259{}, t260{}, t269{}, t27{}, t270{}, t271{}, t272{}, t275{}, t276{}, t277{}, t278{}, t28{}, t280{}, t281{}, t284{}, t286{}, t287{}, t3{}, t31{}, t328{}, t329{}, t330{}, t331{}, t34{}, t340{}, t341{}, t342{}, t343{}, t345{}, t347{}, t349{}, t35{}, t350{}, t351{}, t353{}, t354{}, t39{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t76{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t88{}, t9{}, t90{}, t92{}, t94{}, t95{}, t96{}, t97{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t300{}, t301{}, t302{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t36{}, t98{}, t99{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 6);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r0 = ((t1 != r1) ? 0 : t1);
    if (t1 == r1) {
        t3 = *G<u8>(*G<u32>(0x2ef870) + 0x11e);
        t5 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(0x2ef870))));
        r11 = 0x2ef870;
        r0 = t5;
        r5 = t3;
        r1 = 0;
        r14 = 0;
        r10 = 0x2ef858;
        if (t5 == 0) goto L_19044c;
        t6 = *G<u8>(r4 + 6);
        r0 = t6;
        if (t6 != 0) goto L_19044c;
        t7 = *G<u32>(r4 + 0x54);
        t8 = *G<u32>(t7 + 8);
        r0 = t7;
        r1 = t8;
        if (t8 == 0) goto L_19044c;
        t9 = *G<u8>(r0 + 0x4f);
        r0 = t9;
        if (t9 != 1) goto L_19044c;
        t11 = *G<u8>(*G<u32>(r11) + 0x11e);
        t13 = (u32)sub_20D804(*G<u32>(r11));
        r0 = t13 - 1;
        r8 = t11;
        r14 = 0;
        if (t11 == (t13 - 1)) {
            t15 = *G<u8>(*G<u32>(r4 + 0x54) + 0x50);
            r0 = t15;
            if (t15 == 0) goto L_19044c;
        }
        t17 = (u32)sub_190C98(*G<u32>(r4 + 0x54), r6, r7);
        r0 = t17;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        if (r5 != 0) {
            if (r7 == 2) {
                t19 = *G<u8>(*G<u32>(r11) + 0x11d);
                r0 = t19;
                r6 = 0;
                r7 = 0;
                if (t19 != 0xf) {
                    r6 = (((r0 == 0x14) && (r5 == 1)) ? 1 : r6);
                    if ((r0 != 0x14) || (r5 != 1)) goto L_190390;
                } else {
                    if (r5 != 1) {
                        r7 = ((r5 == 2) ? 1 : r7);
                        if (r5 != 2) goto L_190390;
                        goto L_190360;
                    }
                }
                t21 = (u32)sub_1A2290(*G<u32>(r4 + 0x48));
                r0 = t21;
                r14 = 0;
                if (t21 != 0) {
                    t22 = *G<u32>(r4 + 0x48);
                    t24 = (u32)sub_28ED00(*G<u32>(r10), t22, 1, 1, f0, f1, 0, 0, f2, f3);
                    r3 = 0;
                    r1 = 0;
                    r0 = t24;
                    r2 = 0;
                    r14 = 0;
                }
                if (r6 == 0) goto L_190390;
            L_190360:
                t25 = *G<u8>(r4 + 0x41);
                t27 = (u32)sub_18E104(*G<u32>(r10), t25, r2, r3, f0, f1, 0, 0, f2, f3);
                t28 = (u32)sub_1D3D08(r4, 0, 0);
                t31 = (u32)sub_1AAF30(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t34 = (u32)sub_1EBFB4(0, *G<u32>(r4 + 0x48), 0, 0, 0.0f);
                r1 = 0;
                r0 = t34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_190390:
                t35 = *G<u32>(r11);
                t36 = *G<float>(t35 + 0x22c);
                r0 = t35;
                f0 = t36;
                f16 = t36;
                if (r7 != 0) {
                    r1 = 0x3727c5ac;
                    r0 = f2u(f16);
                    if ((s32)f2u(f16) > (s32)0x3727c5ac) {
                        t39 = (u32)sub_1EC3AC(0, *G<u32>(r4 + 0x48), 0);
                        t42 = (u32)sub_28ECEC(0, *G<u32>(r4 + 0x48));
                        t43 = *G<u32>(r4 + 0x54);
                        t44 = *G<u32>(r4 + 0x48);
                        *G<u16>(t43 + 0x48) = ftou(((float)t42 * f16)) & 0xff;
                        *G<u16>(t43 + 0x4a) = t42 & 0xff;
                        *G<u8>(t43 + 0x4c) = r8;
                        t46 = (u32)sub_1ECADC(*G<u32>(r11));
                        t47 = (u32)sub_1D7B34(t43 + 0x2c, 0, 0, 0, u2f(ftou(((float)t42 * f16))));
                        t50 = (u32)sub_1AAE08(0, t44, 0, *G<u16>(t43 + 0x48), 0.0f);
                        t51 = (u32)sub_20ADBC(t43 + 0x2c, t46);
                        r1 = 0;
                        r0 = t51;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r5 = t43;
                        r6 = t44;
                        r7 = t46;
                    }
                }
            }
        }
        *G<u8>(*G<u32>(r4 + 0x54) + 0x4d) = r8;
        r0 = 1;
    }
    return r0;
L_19044c:
    t53 = *G<u32>(r4 + 0x48);
    t54 = *G<u8>(r4 + 0x42);
    t55 = *G<u32>(t53 + 0x24);
    r1 = t53;
    r0 = t54;
    r9 = ((t54 == 0) ? 0 : ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r9)));
    r8 = t55;
    if (t55 == 0) goto L_1907d0;
    if (r7 != 1) {
        t57 = (u32)(s32)*G<s8>(*G<u32>(r4 + 0x54) + 0x4c);
        t59 = (u32)sub_1EC3AC(0, r1, t57);
        t60 = *G<u32>(r4 + 0x54);
        t61 = *G<u32>(r4 + 0x48);
        t63 = (u32)sub_1ECADC(*G<u32>(r11));
        *G<u32>(fr + 0) = t63;
        t64 = (u32)sub_1D7B34(t60 + 0x10, 0, 0, 0, 0.0f);
        t65 = *G<u8>(t60 + 0x4c);
        r0 = t65;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t60;
        r6 = t61;
        if (t65 != 0) {
            t66 = *G<u16>(r5 + 0x4a);
            t69 = (u32)sub_1AAE08(0, r6, *G<u16>(r5 + 0x48), t66, f0);
            r3 = 0;
            r2 = 0;
            r0 = t69;
            r1 = 0;
            r14 = 0;
        } else {
            t71 = (u32)sub_1AACC4(0, r6, 0, r3, f0);
            t72 = xr.r1;
            r0 = t71;
            r1 = t72;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t74 = (u32)sub_20ADBC(r5 + 0x10, *G<u32>(fr + 0));
        t75 = *G<u32>(r4 + 0x50);
        t76 = *G<u32>(r4 + 0x54);
        *G<u16>(t76 + 0x54) = *G<u16>(t75);
        *G<u8>(t76 + 0x56) = *G<u8>(t75 + 2);
        *G<u8>(t76 + 0x57) = *G<u8>(t75 + 3);
        t80 = *G<u32>(t75 + 4);
        t81 = *G<u32>(t75 + 8);
        *G<u32>(t76 + 0x58) = t80;
        *G<u32>(t76 + 0x5c) = t81;
        t82 = *G<u32>(t75 + 4);
        t83 = *G<u32>(t75 + 8);
        t84 = *G<u32>(t75 + 0xc);
        t85 = *G<u32>(t75 + 0x10);
        *G<u32>(t76 + 0x58) = t82;
        *G<u32>(t76 + 0x5c) = t83;
        *G<u32>(t76 + 0x60) = t84;
        *G<u32>(t76 + 0x64) = t85;
        *G<u32>(t76 + 0x68) = *G<u32>(t75 + 0x14);
        *G<u32>(t76 + 0x6c) = *G<u32>(t75 + 0x18);
        t88 = (u32)sub_20BDE8(t76 + 0x70, t75 + 0x1c);
        t90 = (u32)sub_20BDE8(t76 + 0x7c, t75 + 0x28);
        t92 = (u32)sub_20BDE8(t76 + 0x88, t75 + 0x34);
        t94 = (u32)sub_1DC2C0(t76 + 0x94, t75 + 0x40);
        t95 = (u32)sub_20A618(t76 + 0xd4, t75 + 0x80);
        t96 = (u32)sub_20A618(t76 + 0x104, t75 + 0xb0);
        t97 = (u32)sub_20A618(t76 + 0x134, t75 + 0xe0);
        t98 = *G<float>(t75 + 0x110);
        t99 = *G<float>(t75 + 0x114);
        t100 = *G<float>(t75 + 0x118);
        t101 = *G<float>(t75 + 0x11c);
        t102 = *G<float>(t75 + 0x120);
        t103 = *G<float>(t75 + 0x124);
        t104 = *G<float>(t75 + 0x128);
        t105 = *G<float>(t75 + 0x12c);
        *G<float>(t76 + 0x164) = t98;
        *G<float>(t76 + 0x168) = t99;
        *G<float>(t76 + 0x16c) = t100;
        *G<float>(t76 + 0x170) = t101;
        *G<float>(t76 + 0x174) = t102;
        *G<float>(t76 + 0x178) = t103;
        *G<float>(t76 + 0x17c) = t104;
        *G<float>(t76 + 0x180) = t105;
        t106 = *G<float>(t75 + 0x130);
        t107 = *G<float>(t75 + 0x134);
        t108 = *G<float>(t75 + 0x138);
        t109 = *G<float>(t75 + 0x13c);
        t110 = *G<float>(t75 + 0x140);
        t111 = *G<float>(t75 + 0x144);
        t112 = *G<float>(t75 + 0x148);
        t113 = *G<float>(t75 + 0x14c);
        *G<float>(t76 + 0x184) = t106;
        *G<float>(t76 + 0x188) = t107;
        *G<float>(t76 + 0x18c) = t108;
        *G<float>(t76 + 0x190) = t109;
        *G<float>(t76 + 0x194) = t110;
        *G<float>(t76 + 0x198) = t111;
        *G<float>(t76 + 0x19c) = t112;
        *G<float>(t76 + 0x1a0) = t113;
        t114 = *G<float>(t75 + 0x150);
        t115 = *G<float>(t75 + 0x154);
        t116 = *G<float>(t75 + 0x158);
        t117 = *G<float>(t75 + 0x15c);
        t118 = *G<float>(t75 + 0x160);
        t119 = *G<float>(t75 + 0x164);
        t120 = *G<float>(t75 + 0x168);
        t121 = *G<float>(t75 + 0x16c);
        *G<float>(t76 + 0x1a4) = t114;
        *G<float>(t76 + 0x1a8) = t115;
        *G<float>(t76 + 0x1ac) = t116;
        *G<float>(t76 + 0x1b0) = t117;
        *G<float>(t76 + 0x1b4) = t118;
        *G<float>(t76 + 0x1b8) = t119;
        *G<float>(t76 + 0x1bc) = t120;
        *G<float>(t76 + 0x1c0) = t121;
        t122 = *G<float>(t75 + 0x170);
        t123 = *G<float>(t75 + 0x174);
        t124 = *G<float>(t75 + 0x178);
        t125 = *G<float>(t75 + 0x17c);
        t126 = *G<float>(t75 + 0x180);
        t127 = *G<float>(t75 + 0x184);
        t128 = *G<float>(t75 + 0x188);
        t129 = *G<float>(t75 + 0x18c);
        *G<float>(t76 + 0x1c4) = t122;
        *G<float>(t76 + 0x1c8) = t123;
        *G<float>(t76 + 0x1cc) = t124;
        *G<float>(t76 + 0x1d0) = t125;
        *G<float>(t76 + 0x1d4) = t126;
        *G<float>(t76 + 0x1d8) = t127;
        *G<float>(t76 + 0x1dc) = t128;
        *G<float>(t76 + 0x1e0) = t129;
        t130 = *G<float>(t75 + 0x190);
        t131 = *G<float>(t75 + 0x194);
        t132 = *G<float>(t75 + 0x198);
        t133 = *G<float>(t75 + 0x19c);
        t134 = *G<float>(t75 + 0x1a0);
        t135 = *G<float>(t75 + 0x1a4);
        t136 = *G<float>(t75 + 0x1a8);
        t137 = *G<float>(t75 + 0x1ac);
        *G<float>(t76 + 0x1e4) = t130;
        *G<float>(t76 + 0x1e8) = t131;
        *G<float>(t76 + 0x1ec) = t132;
        *G<float>(t76 + 0x1f0) = t133;
        *G<float>(t76 + 0x1f4) = t134;
        *G<float>(t76 + 0x1f8) = t135;
        *G<float>(t76 + 0x1fc) = t136;
        *G<float>(t76 + 0x200) = t137;
        t138 = *G<float>(t75 + 0x1b0);
        t139 = *G<float>(t75 + 0x1b4);
        t140 = *G<float>(t75 + 0x1b8);
        t141 = *G<float>(t75 + 0x1bc);
        t142 = *G<float>(t75 + 0x1c0);
        t143 = *G<float>(t75 + 0x1c4);
        t144 = *G<float>(t75 + 0x1c8);
        t145 = *G<float>(t75 + 0x1cc);
        *G<float>(t76 + 0x204) = t138;
        *G<float>(t76 + 0x208) = t139;
        *G<float>(t76 + 0x20c) = t140;
        *G<float>(t76 + 0x210) = t141;
        *G<float>(t76 + 0x214) = t142;
        *G<float>(t76 + 0x218) = t143;
        *G<float>(t76 + 0x21c) = t144;
        *G<float>(t76 + 0x220) = t145;
        t146 = *G<float>(t75 + 0x1d0);
        t147 = *G<float>(t75 + 0x1d4);
        t148 = *G<float>(t75 + 0x1d8);
        t149 = *G<float>(t75 + 0x1dc);
        t150 = *G<float>(t75 + 0x1e0);
        t151 = *G<float>(t75 + 0x1e4);
        t152 = *G<float>(t75 + 0x1e8);
        t153 = *G<float>(t75 + 0x1ec);
        *G<float>(t76 + 0x224) = t146;
        *G<float>(t76 + 0x228) = t147;
        *G<float>(t76 + 0x22c) = t148;
        *G<float>(t76 + 0x230) = t149;
        *G<float>(t76 + 0x234) = t150;
        *G<float>(t76 + 0x238) = t151;
        *G<float>(t76 + 0x23c) = t152;
        *G<float>(t76 + 0x240) = t153;
        t154 = *G<float>(t75 + 0x1f0);
        t155 = *G<float>(t75 + 0x1f4);
        t156 = *G<float>(t75 + 0x1f8);
        t157 = *G<float>(t75 + 0x1fc);
        t158 = *G<float>(t75 + 0x200);
        t159 = *G<float>(t75 + 0x204);
        t160 = *G<float>(t75 + 0x208);
        t161 = *G<float>(t75 + 0x20c);
        *G<float>(t76 + 0x244) = t154;
        *G<float>(t76 + 0x248) = t155;
        *G<float>(t76 + 0x24c) = t156;
        *G<float>(t76 + 0x250) = t157;
        *G<float>(t76 + 0x254) = t158;
        *G<float>(t76 + 0x258) = t159;
        *G<float>(t76 + 0x25c) = t160;
        *G<float>(t76 + 0x260) = t161;
        t162 = (u32)sub_1DC2C0(t76 + 0x264, t75 + 0x210);
        t163 = (u32)sub_1DC2C0(t76 + 0x2a4, t75 + 0x250);
        t164 = *G<float>(t75 + 0x290);
        t165 = *G<float>(t75 + 0x294);
        t166 = *G<float>(t75 + 0x298);
        t167 = *G<float>(t75 + 0x29c);
        t168 = *G<float>(t75 + 0x2a0);
        t169 = *G<float>(t75 + 0x2a4);
        t170 = *G<float>(t75 + 0x2a8);
        t171 = *G<float>(t75 + 0x2ac);
        *G<float>(t76 + 0x2e4) = t164;
        *G<float>(t76 + 0x2e8) = t165;
        *G<float>(t76 + 0x2ec) = t166;
        *G<float>(t76 + 0x2f0) = t167;
        *G<float>(t76 + 0x2f4) = t168;
        *G<float>(t76 + 0x2f8) = t169;
        *G<float>(t76 + 0x2fc) = t170;
        *G<float>(t76 + 0x300) = t171;
        t172 = *G<u32>(t75 + 0x2b0);
        t173 = *G<u32>(t75 + 0x2b4);
        t174 = *G<u32>(t75 + 0x2b8);
        t175 = *G<u32>(t75 + 0x2bc);
        *G<u32>(t76 + 0x304) = t172;
        *G<u32>(t76 + 0x308) = t173;
        *G<u32>(t76 + 0x30c) = t174;
        *G<u32>(t76 + 0x310) = t175;
        t176 = *G<float>(t75 + 0x2c0);
        t177 = *G<float>(t75 + 0x2c4);
        t178 = *G<float>(t75 + 0x2c8);
        t179 = *G<float>(t75 + 0x2cc);
        t180 = *G<float>(t75 + 0x2d0);
        t181 = *G<float>(t75 + 0x2d4);
        t182 = *G<float>(t75 + 0x2d8);
        t183 = *G<float>(t75 + 0x2dc);
        *G<float>(t76 + 0x314) = t176;
        *G<float>(t76 + 0x318) = t177;
        *G<float>(t76 + 0x31c) = t178;
        *G<float>(t76 + 0x320) = t179;
        *G<float>(t76 + 0x324) = t180;
        *G<float>(t76 + 0x328) = t181;
        *G<float>(t76 + 0x32c) = t182;
        *G<float>(t76 + 0x330) = t183;
        t184 = *G<u32>(t75 + 0x2e0);
        t185 = *G<u32>(t75 + 0x2e4);
        t186 = *G<u32>(t75 + 0x2e8);
        t187 = *G<u32>(t75 + 0x2ec);
        *G<u32>(t76 + 0x334) = t184;
        *G<u32>(t76 + 0x338) = t185;
        *G<u32>(t76 + 0x33c) = t186;
        *G<u32>(t76 + 0x340) = t187;
        t188 = *G<float>(t75 + 0x2f0);
        t189 = *G<float>(t75 + 0x2f4);
        t190 = *G<float>(t75 + 0x2f8);
        t191 = *G<float>(t75 + 0x2fc);
        t192 = *G<float>(t75 + 0x300);
        t193 = *G<float>(t75 + 0x304);
        t194 = *G<float>(t75 + 0x308);
        t195 = *G<float>(t75 + 0x30c);
        *G<float>(t76 + 0x344) = t188;
        *G<float>(t76 + 0x348) = t189;
        *G<float>(t76 + 0x34c) = t190;
        *G<float>(t76 + 0x350) = t191;
        *G<float>(t76 + 0x354) = t192;
        *G<float>(t76 + 0x358) = t193;
        *G<float>(t76 + 0x35c) = t194;
        *G<float>(t76 + 0x360) = t195;
        t196 = *G<u32>(t75 + 0x310);
        t197 = *G<u32>(t75 + 0x314);
        t198 = *G<u32>(t75 + 0x318);
        t199 = *G<u32>(t75 + 0x31c);
        *G<u32>(t76 + 0x364) = t196;
        *G<u32>(t76 + 0x368) = t197;
        *G<u32>(t76 + 0x36c) = t198;
        *G<u32>(t76 + 0x370) = t199;
        t200 = *G<float>(t75 + 0x320);
        t201 = *G<float>(t75 + 0x324);
        t202 = *G<float>(t75 + 0x328);
        t203 = *G<float>(t75 + 0x32c);
        t204 = *G<float>(t75 + 0x330);
        t205 = *G<float>(t75 + 0x334);
        t206 = *G<float>(t75 + 0x338);
        t207 = *G<float>(t75 + 0x33c);
        *G<float>(t76 + 0x374) = t200;
        *G<float>(t76 + 0x378) = t201;
        *G<float>(t76 + 0x37c) = t202;
        *G<float>(t76 + 0x380) = t203;
        *G<float>(t76 + 0x384) = t204;
        *G<float>(t76 + 0x388) = t205;
        *G<float>(t76 + 0x38c) = t206;
        *G<float>(t76 + 0x390) = t207;
        t208 = *G<u32>(t75 + 0x340);
        t209 = *G<u32>(t75 + 0x344);
        t210 = *G<u32>(t75 + 0x348);
        t211 = *G<u32>(t75 + 0x34c);
        *G<u32>(t76 + 0x394) = t208;
        *G<u32>(t76 + 0x398) = t209;
        *G<u32>(t76 + 0x39c) = t210;
        *G<u32>(t76 + 0x3a0) = t211;
        t212 = *G<u8>(t75 + 0x350);
        *G<u8>(t76 + 0x3a4) = t212;
        *G<u8>(t76 + 0x3a5) = *G<u8>(t75 + 0x351);
        *G<u32>(t76 + 0x3a8) = *G<u32>(t75 + 0x354);
        t215 = *G<u32>(t75 + 0x358);
        *G<u32>(t76 + 0x3ac) = t215;
        r1 = t212;
        r0 = t215;
        r2 = t209;
        r3 = t210;
        r12 = t211;
        r14 = t76 + 0x394;
        f0 = t200;
        f1 = t201;
        f2 = t202;
        f3 = t203;
        f4 = t204;
        f5 = t205;
        f6 = t206;
        f7 = t207;
        r6 = t75;
        r5 = t76 + 0x54;
    }
    if (r9 == 0) goto L_190774;
    t216 = *G<u32>(r4 + 0x54);
    r0 = t216 + 0x54;
    if (r7 == 2) goto L_1907f4;
    t217 = *G<float>(r0 + 0x110);
    t218 = *G<float>(r0 + 0x114);
    t219 = *G<float>(r0 + 0x118);
    t220 = *G<float>(r0 + 0x11c);
    t221 = *G<float>(r0 + 0x120);
    t222 = *G<float>(r0 + 0x124);
    t223 = *G<float>(r0 + 0x128);
    t224 = *G<float>(r0 + 0x12c);
    *G<float>(r8 + 0x1a8) = t217;
    *G<float>(r8 + 0x1ac) = t218;
    *G<float>(r8 + 0x1b0) = t219;
    *G<float>(r8 + 0x1b4) = t220;
    *G<float>(r8 + 0x1b8) = t221;
    *G<float>(r8 + 0x1bc) = t222;
    *G<float>(r8 + 0x1c0) = t223;
    *G<float>(r8 + 0x1c4) = t224;
    t225 = *G<float>(r0 + 0x130);
    t226 = *G<float>(r0 + 0x134);
    t227 = *G<float>(r0 + 0x138);
    t228 = *G<float>(r0 + 0x13c);
    t229 = *G<float>(r0 + 0x140);
    t230 = *G<float>(r0 + 0x144);
    t231 = *G<float>(r0 + 0x148);
    t232 = *G<float>(r0 + 0x14c);
    *G<float>(r8 + 0x1c8) = t225;
    *G<float>(r8 + 0x1cc) = t226;
    *G<float>(r8 + 0x1d0) = t227;
    *G<float>(r8 + 0x1d4) = t228;
    *G<float>(r8 + 0x1d8) = t229;
    *G<float>(r8 + 0x1dc) = t230;
    *G<float>(r8 + 0x1e0) = t231;
    *G<float>(r8 + 0x1e4) = t232;
    t233 = *G<float>(r0 + 0x190);
    t234 = *G<float>(r0 + 0x194);
    t235 = *G<float>(r0 + 0x198);
    t236 = *G<float>(r0 + 0x19c);
    t237 = *G<float>(r0 + 0x1a0);
    t238 = *G<float>(r0 + 0x1a4);
    t239 = *G<float>(r0 + 0x1a8);
    t240 = *G<float>(r0 + 0x1ac);
    *G<float>(r8 + 0x1e8) = t233;
    *G<float>(r8 + 0x1ec) = t234;
    *G<float>(r8 + 0x1f0) = t235;
    *G<float>(r8 + 0x1f4) = t236;
    *G<float>(r8 + 0x1f8) = t237;
    *G<float>(r8 + 0x1fc) = t238;
    *G<float>(r8 + 0x200) = t239;
    *G<float>(r8 + 0x204) = t240;
    t241 = *G<float>(r0 + 0x1b0);
    t242 = *G<float>(r0 + 0x1b4);
    t243 = *G<float>(r0 + 0x1b8);
    t244 = *G<float>(r0 + 0x1bc);
    t245 = *G<float>(r0 + 0x1c0);
    t246 = *G<float>(r0 + 0x1c4);
    t247 = *G<float>(r0 + 0x1c8);
    t248 = *G<float>(r0 + 0x1cc);
    *G<float>(r8 + 0x208) = t241;
    *G<float>(r8 + 0x20c) = t242;
    *G<float>(r8 + 0x210) = t243;
    *G<float>(r8 + 0x214) = t244;
    *G<float>(r8 + 0x218) = t245;
    *G<float>(r8 + 0x21c) = t246;
    *G<float>(r8 + 0x220) = t247;
    *G<float>(r8 + 0x224) = t248;
    t249 = *G<float>(r0 + 0x290);
    t250 = *G<float>(r0 + 0x294);
    t251 = *G<float>(r0 + 0x298);
    t252 = *G<float>(r0 + 0x29c);
    t253 = *G<float>(r0 + 0x2a0);
    t254 = *G<float>(r0 + 0x2a4);
    t255 = *G<float>(r0 + 0x2a8);
    t256 = *G<float>(r0 + 0x2ac);
    *G<float>(r8 + 0x148) = t249;
    *G<float>(r8 + 0x14c) = t250;
    *G<float>(r8 + 0x150) = t251;
    *G<float>(r8 + 0x154) = t252;
    *G<float>(r8 + 0x158) = t253;
    *G<float>(r8 + 0x15c) = t254;
    *G<float>(r8 + 0x160) = t255;
    *G<float>(r8 + 0x164) = t256;
    t257 = *G<u32>(r0 + 0x2b0);
    t258 = *G<u32>(r0 + 0x2b4);
    t259 = *G<u32>(r0 + 0x2b8);
    t260 = *G<u32>(r0 + 0x2bc);
    *G<u32>(r8 + 0x168) = t257;
    *G<u32>(r8 + 0x16c) = t258;
    *G<u32>(r8 + 0x170) = t259;
    *G<u32>(r8 + 0x174) = t260;
    t261 = *G<float>(r0 + 0x2f0);
    t262 = *G<float>(r0 + 0x2f4);
    t263 = *G<float>(r0 + 0x2f8);
    t264 = *G<float>(r0 + 0x2fc);
    t265 = *G<float>(r0 + 0x300);
    t266 = *G<float>(r0 + 0x304);
    t267 = *G<float>(r0 + 0x308);
    t268 = *G<float>(r0 + 0x30c);
    *G<float>(r8 + 0x178) = t261;
    *G<float>(r8 + 0x17c) = t262;
    *G<float>(r8 + 0x180) = t263;
    *G<float>(r8 + 0x184) = t264;
    *G<float>(r8 + 0x188) = t265;
    *G<float>(r8 + 0x18c) = t266;
    *G<float>(r8 + 0x190) = t267;
    *G<float>(r8 + 0x194) = t268;
    t269 = *G<u32>(r0 + 0x31c);
    t270 = *G<u32>(r0 + 0x310);
    t271 = *G<u32>(r0 + 0x314);
    t272 = *G<u32>(r0 + 0x318);
    *G<u32>(r8 + 0x1a4) = t269;
    *G<u32>(r8 + 0x198) = t270;
    *G<u32>(r8 + 0x19c) = t271;
    *G<u32>(r8 + 0x1a0) = t272;
    r1 = t270;
    r5 = r8 + 0x168;
    f0 = t261;
    f1 = t262;
    f2 = t263;
    f3 = t264;
    f4 = t265;
    f5 = t266;
    f6 = t267;
    f7 = t268;
    r2 = t271;
    r3 = t272;
    r12 = t260;
    r0 = t269;
    r8 = r8 + 0x198;
L_190764:
    t275 = (u32)sub_1EC3AC(0, *G<u32>(r4 + 0x48), 1);
    r2 = 0;
    r1 = 0;
    r0 = t275;
    r3 = 0;
    r14 = 0;
L_190774:
    t276 = *G<u32>(r4 + 0x54);
    t277 = *G<u8>(t276 + 0x4c);
    r5 = t276;
    r0 = t277;
    if (t277 != 0) {
        t278 = (u32)sub_1ECA90(r5 + 0x2c, 0, 0);
        t280 = *G<u8>(*G<u32>(r11) + 0x11c);
        r2 = 0;
        r1 = 0;
        r0 = t280;
        r3 = 0;
        r14 = 0;
        if (t280 != 0) {
            if (r7 == 2) goto L_1907b4;
        }
        *G<u8>(r5 + 0x4c) = 0;
        r0 = 0;
    }
L_1907b4:
    t281 = (u32)sub_1ECA90(r5 + 0x10, 0, 0);
    t284 = (u32)sub_1E2F58(0, *G<u32>(r4 + 0x48));
    r2 = 0;
    r1 = 0;
    r0 = t284;
    r3 = 0;
    r14 = 0;
L_1907d0:
    t286 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(r11))));
    r0 = t286;
    r1 = 0;
    r14 = 0;
    if (t286 == 0) goto L_1908f4;
    t287 = *G<u8>(r4 + 6);
    r0 = t287;
    if (t287 == 0) goto L_190880;
    goto L_1908f4;
L_1907f4:
    t288 = *G<float>(r0 + 0x150);
    t289 = *G<float>(r0 + 0x154);
    t290 = *G<float>(r0 + 0x158);
    t291 = *G<float>(r0 + 0x15c);
    t292 = *G<float>(r0 + 0x160);
    t293 = *G<float>(r0 + 0x164);
    t294 = *G<float>(r0 + 0x168);
    t295 = *G<float>(r0 + 0x16c);
    *G<float>(r8 + 0x1a8) = t288;
    *G<float>(r8 + 0x1ac) = t289;
    *G<float>(r8 + 0x1b0) = t290;
    *G<float>(r8 + 0x1b4) = t291;
    *G<float>(r8 + 0x1b8) = t292;
    *G<float>(r8 + 0x1bc) = t293;
    *G<float>(r8 + 0x1c0) = t294;
    *G<float>(r8 + 0x1c4) = t295;
    t296 = *G<float>(r0 + 0x170);
    t297 = *G<float>(r0 + 0x174);
    t298 = *G<float>(r0 + 0x178);
    t299 = *G<float>(r0 + 0x17c);
    t300 = *G<float>(r0 + 0x180);
    t301 = *G<float>(r0 + 0x184);
    t302 = *G<float>(r0 + 0x188);
    t303 = *G<float>(r0 + 0x18c);
    *G<float>(r8 + 0x1c8) = t296;
    *G<float>(r8 + 0x1cc) = t297;
    *G<float>(r8 + 0x1d0) = t298;
    *G<float>(r8 + 0x1d4) = t299;
    *G<float>(r8 + 0x1d8) = t300;
    *G<float>(r8 + 0x1dc) = t301;
    *G<float>(r8 + 0x1e0) = t302;
    *G<float>(r8 + 0x1e4) = t303;
    t304 = *G<float>(r0 + 0x1d0);
    t305 = *G<float>(r0 + 0x1d4);
    t306 = *G<float>(r0 + 0x1d8);
    t307 = *G<float>(r0 + 0x1dc);
    t308 = *G<float>(r0 + 0x1e0);
    t309 = *G<float>(r0 + 0x1e4);
    t310 = *G<float>(r0 + 0x1e8);
    t311 = *G<float>(r0 + 0x1ec);
    *G<float>(r8 + 0x1e8) = t304;
    *G<float>(r8 + 0x1ec) = t305;
    *G<float>(r8 + 0x1f0) = t306;
    *G<float>(r8 + 0x1f4) = t307;
    *G<float>(r8 + 0x1f8) = t308;
    *G<float>(r8 + 0x1fc) = t309;
    *G<float>(r8 + 0x200) = t310;
    *G<float>(r8 + 0x204) = t311;
    t312 = *G<float>(r0 + 0x1f0);
    t313 = *G<float>(r0 + 0x1f4);
    t314 = *G<float>(r0 + 0x1f8);
    t315 = *G<float>(r0 + 0x1fc);
    t316 = *G<float>(r0 + 0x200);
    t317 = *G<float>(r0 + 0x204);
    t318 = *G<float>(r0 + 0x208);
    t319 = *G<float>(r0 + 0x20c);
    *G<float>(r8 + 0x208) = t312;
    *G<float>(r8 + 0x20c) = t313;
    *G<float>(r8 + 0x210) = t314;
    *G<float>(r8 + 0x214) = t315;
    *G<float>(r8 + 0x218) = t316;
    *G<float>(r8 + 0x21c) = t317;
    *G<float>(r8 + 0x220) = t318;
    *G<float>(r8 + 0x224) = t319;
    t320 = *G<float>(r0 + 0x2c0);
    t321 = *G<float>(r0 + 0x2c4);
    t322 = *G<float>(r0 + 0x2c8);
    t323 = *G<float>(r0 + 0x2cc);
    t324 = *G<float>(r0 + 0x2d0);
    t325 = *G<float>(r0 + 0x2d4);
    t326 = *G<float>(r0 + 0x2d8);
    t327 = *G<float>(r0 + 0x2dc);
    *G<float>(r8 + 0x148) = t320;
    *G<float>(r8 + 0x14c) = t321;
    *G<float>(r8 + 0x150) = t322;
    *G<float>(r8 + 0x154) = t323;
    *G<float>(r8 + 0x158) = t324;
    *G<float>(r8 + 0x15c) = t325;
    *G<float>(r8 + 0x160) = t326;
    *G<float>(r8 + 0x164) = t327;
    t328 = *G<u32>(r0 + 0x2e0);
    t329 = *G<u32>(r0 + 0x2e4);
    t330 = *G<u32>(r0 + 0x2e8);
    t331 = *G<u32>(r0 + 0x2ec);
    *G<u32>(r8 + 0x168) = t328;
    *G<u32>(r8 + 0x16c) = t329;
    *G<u32>(r8 + 0x170) = t330;
    *G<u32>(r8 + 0x174) = t331;
    t332 = *G<float>(r0 + 0x320);
    t333 = *G<float>(r0 + 0x324);
    t334 = *G<float>(r0 + 0x328);
    t335 = *G<float>(r0 + 0x32c);
    t336 = *G<float>(r0 + 0x330);
    t337 = *G<float>(r0 + 0x334);
    t338 = *G<float>(r0 + 0x338);
    t339 = *G<float>(r0 + 0x33c);
    *G<float>(r8 + 0x178) = t332;
    *G<float>(r8 + 0x17c) = t333;
    *G<float>(r8 + 0x180) = t334;
    *G<float>(r8 + 0x184) = t335;
    *G<float>(r8 + 0x188) = t336;
    *G<float>(r8 + 0x18c) = t337;
    *G<float>(r8 + 0x190) = t338;
    *G<float>(r8 + 0x194) = t339;
    t340 = *G<u32>(r0 + 0x34c);
    t341 = *G<u32>(r0 + 0x340);
    t342 = *G<u32>(r0 + 0x344);
    t343 = *G<u32>(r0 + 0x348);
    *G<u32>(r8 + 0x1a4) = t340;
    *G<u32>(r8 + 0x198) = t341;
    *G<u32>(r8 + 0x19c) = t342;
    *G<u32>(r8 + 0x1a0) = t343;
    r1 = t341;
    r5 = r8 + 0x168;
    f0 = t332;
    f1 = t333;
    f2 = t334;
    f3 = t335;
    f4 = t336;
    f5 = t337;
    f6 = t338;
    f7 = t339;
    r2 = t342;
    r3 = t343;
    r12 = t331;
    r0 = t340;
    r8 = r8 + 0x198;
    goto L_190764;
L_190880:
    t345 = *G<u32>(*G<u32>(r4 + 0x54) + 8);
    r0 = t345;
    if (t345 != 0) {
        t347 = *G<u8>(*G<u32>(r11) + 0x11e);
        t349 = (u32)sub_20D804(*G<u32>(r11));
        r0 = t349 - 1;
        r5 = t347;
        r14 = 0;
        if (t347 == (t349 - 1)) {
            t350 = (u32)sub_20A094();
            t351 = *G<u32>(r4 + 0x54);
            t353 = (u32)sub_20A01C(*G<u32>((t351 + (((r7 != 1) ? 0 : ((r7 == 1) ? 1 : r6)) << 2)) + 8), 0x190, 0xf0);
            *G<u8>(t351 + 0x4e) = ((r7 != 1) ? 0 : ((r7 == 1) ? 1 : r6)) + 1;
            r0 = ((r7 != 1) ? 0 : ((r7 == 1) ? 1 : r6)) + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t351;
            r6 = ((r7 != 1) ? 0 : ((r7 == 1) ? 1 : r6));
            if (r7 != 1) {
                t354 = *G<u32>(r4 + 0x54);
                *G<u8>(t354 + 0x4d) = 0;
                r1 = t354;
                r0 = 0;
            }
        }
    }
L_1908f4:
    return 1;
}

// 0x191ad8: machine-generated draft
// not decompiled yet: sub_200418
GFUNC(0x191ad8, u32, sub_191AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t3 = vcallx(r0, 7, r1, r2, *G<u32>(*G<u32>(r0) + 0x1c), f0, f1);
    r4 = r0;
    r5 = r3;
    r7 = r1;
    r6 = r2;
    r14 = 0;
    r0 = t3;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0x1e);
        r0 = t4;
        if (t4 == 0) goto L_191c00;
        t6 = (u32)sub_200418(r7, *G<u16>(r4 + 4));
        t7 = xr.r1;
        t9 = (u32)sub_200418(r6, *G<u16>(r4 + 6));
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t7;
        r6 = t10;
    }
    t11 = *G<u8>(r4 + 0x1a);
    t12 = *G<u8>(r4 + 0x19);
    t13 = (((s32)(r7 & 7) >= (s32)4) ? ((((s32)(r6 & 7) >= (s32)4) ? 8 : 0) + 4) : (((s32)(r6 & 7) >= (s32)4) ? 8 : 0));
    t14 = (((s32)(((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) >= (s32)2) ? (t13 + 2) : t13);
    t15 = (((s32)(((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) >= (s32)2) ? ((((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)) - 2) : (((s32)(r6 & 7) >= (s32)4) ? ((r6 & 7) - 4) : (r6 & 7)));
    t16 = (((s32)(((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)) >= (s32)2) ? (t14 + 1) : t14);
    t17 = (((s32)(((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)) >= (s32)2) ? ((((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)) - 2) : (((s32)(r7 & 7) >= (s32)4) ? ((r7 & 7) - 4) : (r7 & 7)));
    t18 = ((t12 * (((u32)((s32)r6 >> 3) * t11) + (u32)((s32)r7 >> 3))) << 6) + ((t12 * t16) << 2);
    t19 = (((s32)t17 >= (s32)1) ? ((((s32)t15 >= (s32)1) ? (t18 + (t12 << 1)) : t18) + t12) : (((s32)t15 >= (s32)1) ? (t18 + (t12 << 1)) : t18));
    r12 = (t12 * (((u32)((s32)r6 >> 3) * t11) + (u32)((s32)r7 >> 3))) << 6;
    r0 = t19;
    r3 = t12;
    r2 = t15;
    r1 = t17;
    if (t12 != 1) {
        if (r3 == 2) goto L_191bd0;
        if (r3 != 4) goto L_191bf8;
        goto L_191be8;
    }
    t20 = *G<u32>(r4 + 8);
    t21 = *G<u8>(0x2d32f0 + r5);
    *G<u8>(t20 + r0) = t21;
    r1 = t21;
    r2 = t20;
    goto L_191bf8;
L_191bd0:
    t22 = *G<u32>(r4 + 0xc);
    t23 = *G<u32>(r4 + 8);
    t24 = *G<u16>(t22 + (r5 << 1));
    *G<u16>(t23 + r0) = t24;
    r1 = t24;
    r2 = t23;
    goto L_191bf8;
L_191be8:
    t25 = *G<u32>(r4 + 0xc);
    t26 = *G<u32>(r4 + 8);
    t27 = *G<u32>(t25 + (r5 << 2));
    *G<u32>(t26 + r0) = t27;
    r1 = t27;
    r2 = t26;
L_191bf8:
    *G<u8>(r4 + 0x1c) = 1;
    r0 = 1;
L_191c00:
    return r0;
}

// 0x193990: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E663C, sub_1EAA14, sub_207464
EXTRA_RESULTS(0x193990, 2)
GFUNC(0x193990, u32, sub_193990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1939a4{};
    t1 = *G<u32>(r0);
    r1 = t1;
    r2 = 0x88 & ~t1;
    if ((0x88 & ~t1) != 0) {
        cnd_1939a4 = (0x108 & ~r1) != 0;
        r2 = 0x108;
        r1 = 0x108 & ~r1;
        if (cnd_1939a4) goto L_193a7c;
    }
    t2 = *G<u32>(0x2ef5d4);
    t3 = *G<u32>(t2 + 8);
    t4 = *G<u32>(t3 + 0x28);
    t5 = *G<u32>(t3 + 0x18);
    if ((s32)t4 <= (s32)0) { *G<u32>(t3 + 0x18) = (((s32)t4 <= (s32)0) ? (t5 | 0x10000000) : t5); }
    *G<u32>(t3 + 0x18) = (((s32)t4 <= (s32)0) ? (t5 | 0x10000000) : t5) | 0x20000000;
    t7 = *G<u32>(*G<u32>(r0 + 4) + 0x4c0);
    *G<u8>(t2 + 1) = 1;
    t8 = (((t7 != 4) && (t7 != 0xd)) ? 0 : (((t7 == 4) || (t7 == 0xd)) ? 1 : t7));
    *G<u8>(t2 + 2) = t8;
    r4 = 0x2ef5c8;
    r2 = t2;
    r1 = 1;
    r3 = 0x2efa88;
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_12B420(*G<u32>(r3), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t13 = (u32)sub_12B420(*G<u32>(r3), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0xc);
    t16 = *G<u8>(t15 + 3);
    r0 = t15;
    r1 = t16;
    if (t16 != 0) {
        t17 = (u32)sub_1EAA14(r0 + 0x18);
        t19 = *G<u32>(*G<u32>(r4 + 0xc) + 8);
        t20 = *G<u32>(t19 + 0x20);
        if (t20 != 0) { t21 = (u32)sub_207464(t19, t20, 0, 0, f0, f1, 0, 0, f2, f3); }
        t24 = (u32)sub_1E663C(*G<u32>(*G<u32>(r4 + 0xc) + 8));
        t26 = (u32)sub_1EAA14(*G<u32>(r4 + 0xc) + 8);
        t27 = *G<u32>(r4 + 0xc);
        *G<u8>(t27) = 0;
        r0 = 0;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_193a7c:
    return (xr.r1 = r1, 0);
}

// 0x1a1e1c: machine-generated draft
GFUNC(0x1a1e1c, u32, sub_1A1E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa);
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xb) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u8>(r0 + 0xa) = t1 & 0xffffffe0;
    return r0;
}

// 0x1a1e60: machine-generated draft
GFUNC(0x1a1e60, u32, sub_1A1E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3a);
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x36) = 0;
    *G<u8>(r0 + 0x37) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0;
    *G<u8>(r0 + 0x3b) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u16>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x46) = 0;
    *G<u8>(r0 + 0x47) = 0;
    *G<u8>(r0 + 0x3a) = t1 & 0xffffffe0;
    return r0;
}

// 0x1a2330: machine-generated draft
GFUNC(0x1a2330, u32, sub_1A2330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1ab03c: machine-generated draft
// not decompiled yet: sub_15B5E0, sub_1EBA6C, sub_1EBFC0
GFUNC(0x1ab03c, u32, sub_1AB03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t8{};
    bool cnd_1ab03c{};
    t1 = *G<u32>(r0 + 0x50);
    t2 = *G<u8>(r0 + 0x42);
    t3 = ((t2 == 0) ? 0 : ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : r2))) ^ 1;
    t4 = (u32)sub_1EBFC0(t1, r1, ((t2 == 0) ? 0 : ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : r2))), t3);
    cnd_1ab03c = (r1 == 1) || (r2 == 0);
    r6 = r0;
    r4 = r2;
    r5 = t1;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    if (cnd_1ab03c) goto L_1ab09c;
    *G<u8>(r5 + 0x350) = r4;
    t5 = (u32)sub_15B5E0(r6, r5, 0, r3, f0);
    *G<u8>(r5 + 0x350) = 0;
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ab094:
    return 1;
L_1ab09c:
    t6 = (u32)sub_1EBA6C(r6, r5, 0, r3, f0, f1);
    t7 = xr.r1;
    t8 = xr.s1;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    goto L_1ab094;
}

// 0x1bb9d4: machine-generated draft
// not decompiled yet: sub_1BC1DC, sub_1BC7F8, sub_1BDDD0, sub_26F400
GFUNC(0x1bb9d4, u32, sub_1BB9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    r4 = r2;
    r5 = 2;
    if (r1 != 0) {
        if (r1 == 1) goto L_1bba14;
        r5 = (((r1 == 2) || (r1 == 3)) ? 1 : r5);
        goto L_1bba1c;
    }
    t1 = (u32)sub_1BC7F8(r0, 0, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1bba1c;
L_1bba14:
    t2 = (u32)sub_1BC7F8(r0, 0, 0, r3);
    r5 = 3;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1bba1c:
    t3 = *G<u32>(r4 + 0x12c);
    r3 = t3;
    if (t3 != 0) {
        t5 = fcall(r3, r4, r5, *G<u32>(r4 + 0x130), r3);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x134) = 0;
    *G<u8>(r4 + 0xc5) = 0;
    *G<u8>(r4 + 0xc6) = 0;
    *G<u8>(r4 + 0xc7) = 0;
    t6 = (u32)sub_1BDDD0();
    HAND(List_Remove(t6 + 4, r4 + 0x13c));
    r0 = 0;
    r1 = r4 + 0x13c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    if (r4 != 0) {
        t8 = (u32)sub_26F400(r4);
        return sub_1BC1DC(r5, r4);
    }
    return r0;
}

// 0x1be15c: machine-generated draft
// not decompiled yet: sub_1BF068, sub_207734, sub_207E38
GFUNC(0x1be15c, u32, sub_1BE15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t15{}, t18{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_1be15c{}, cnd_1be1a0{}, cnd_1be218{};
    *G<u32>(r0) = 0x2e1ccc;
    t1 = *G<u32>(r0 + 0x14);
    cnd_1be15c = t1 == (r0 + 0x14);
    r5 = r0;
    r4 = t1;
    r0 = r0 + 0x14;
    if (!(cnd_1be15c)) {
    L_1be180:
        t2 = *G<u32>(r4);
        t3 = (u32)sub_207734(r5 + 0x10, r4);
        t4 = *G<u8>(r4 + 0xb3);
        r6 = r4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
        if ((t4 & 8) == 0) {
            cnd_1be1a0 = r6 == 4;
            r6 = r6 - 4;
            if (!(cnd_1be1a0)) {
                t7 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t11 = xr.s3;
                t10 = xr.s2;
                t9 = xr.s1;
                t8 = xr.s0;
                t12 = (u32)sub_207E38(r6, 0, 0, 0, t8, t9, 0, 0, t10, t11);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5 + 0x14;
        if (r4 != (r5 + 0x14)) goto L_1be180;
    }
    t15 = vcall(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), r2, r3);
    r0 = t15;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    r4 = 0;
    if (t15 > 0) {
    L_1be1ec:
        t18 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t21 = vcall(r0, 3, r7, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t21;
            r3 = 0;
            r14 = 0;
        }
        cnd_1be218 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_1be218) goto L_1be1ec;
    }
    t22 = (u32)sub_1BF068(r5 + 0x1c, r7);
    return r5;
}

// 0x1beff8: machine-generated draft
// not decompiled yet: sub_207734
GFUNC(0x1beff8, u32, sub_1BEFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t6{}, t9{};
    bool cnd_1bf04c{}, cnd_1bf058{}, cnd_1bf084{};
    t3 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1);
    r5 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 > 0) {
    L_1bf020:
        t6 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t9 = vcall(r0, 3, r7, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        }
        cnd_1bf04c = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_1bf04c) goto L_1bf020;
    }
    t10 = *G<u32>(r5 + 0x20);
    cnd_1bf058 = t10 == (r5 + 0x20);
    r1 = r7;
    r0 = r5 + 0x20;
    r4 = t10;
    r8 = ((t10 != (r5 + 0x20)) ? 0 : r8);
    r5 = r5 + 0x1c;
    if (!(cnd_1bf058)) {
    L_1bf084:
        if (r7 != 0) { t11 = *G<u32>(r4 + 8); }
        t12 = *G<u32>(r4);
        cnd_1bf084 = (r7 != 0) && (((r7 != 0) ? t11 : r0) != r7);
        r1 = r4;
        r0 = ((r7 != 0) ? t11 : r0);
        r6 = r4;
        r4 = t12;
        if (!(cnd_1bf084)) {
            t13 = (u32)sub_207734(r5, r1);
            *G<u8>(r6 + 0xe) = r8;
            *G<u32>(r6 + 8) = 0;
            *G<u16>(r6 + 0xc) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r5 + 4;
        if (r4 != (r5 + 4)) goto L_1bf084;
    }
    return r0;
}

// 0x1c419c: machine-generated draft
GFUNC(0x1c419c, u32, sub_1C419C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1ec9ec: machine-generated draft
// not decompiled yet: sub_10DEEC, sub_1ECA20, sub_1ECADC, sub_20AAFC, sub_20ABE4, sub_20ADEC
GFUNC(0x1ec9ec, u32, sub_1EC9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_1eca50{};
    t2 = (u32)sub_1ECA20(*G<u32>(r0 + 0x54) + 0x10, 0x100000, 0x200, 0, f0, f1);
    t3 = *G<u32>(r0 + 0x54);
    t5 = (u32)sub_1ECADC(*G<u32>(0x2ef870));
    t6 = (u32)sub_20ABE4(2, t3 + 0x30, 0, 0, 0.0f, 0.0f);
    r4 = 0;
    r0 = t6;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3 + 0x2c;
    r6 = 0x80000;
    r7 = 0x100;
    r8 = t5;
L_1eca50:
    t8 = (u32)sub_20ADEC(*G<u32>((r5 + (r4 << 2)) + 4), 0, r2, 0, f0);
    t10 = (u32)sub_20AAFC(r6, r7, 0, 0, 0.0f);
    t11 = (u32)sub_10DEEC(0x200, 0x300);
    cnd_1eca50 = (s32)(r4 + 1) < (s32)2;
    r0 = t11;
    r1 = 0x300;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1eca50) goto L_1eca50;
    return sub_20ADEC(r8, 0, r2, 0, f0);
}

// 0x202668: machine-generated draft
// not decompiled yet: sub_129230, sub_129240, sub_2060DC
GFUNC(0x202668, u32, sub_202668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x3156f0);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    t4 = (u32)sub_129230((t2 << 3) - t2, 0, 0, r3);
    t5 = *G<u32>(t1 + 0x28);
    *G<u32>(t1 + 0x28) = t5 + 1;
    t6 = *G<u32>(t1 + 0x38);
    r6 = 0;
    r5 = 0x315650;
    r4 = t1;
    r0 = t5 + 1;
    r1 = t6;
    r8 = t3 + (((t2 << 3) - t2) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = *G<u8>(r8 + 1);
        r2 = t7;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x20);
            r2 = t8;
            if (r0 != t8) goto L_2026d4;
            t9 = *G<u8>(r4 + 0x3c);
            r2 = t9;
            if (t9 == 0) goto L_2026d4;
        }
        r6 = r1;
        r7 = r0;
    }
L_2026d4:
    t10 = *G<u8>(r8 + 2);
    r2 = t10;
    r1 = 0;
    if (t10 == 0) goto L_202714;
    *G<u8>(r5 + 0x12) = r1;
    *G<u8>(r5 + 0x18) = r1;
    *G<u8>(r5 + 0x11) = r1;
L_2026f0:
    t11 = (u32)sub_129240(r0);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_202730;
    return fcall(r6, r7, r1, r2, r3);
L_202714:
    t13 = *G<u32>(r4 + 0x20);
    if ((s32)r0 >= (s32)t13) { *G<u8>(r5 + 0x11) = r1; }
    if ((s32)r0 < (s32)t13) { t14 = (u32)sub_2060DC(); }
    r2 = t13;
    r0 = (((s32)r0 < (s32)t13) ? t14 : r0);
    goto L_2026f0;
L_202730:
    return r0;
}

// 0x21fa7c: machine-generated draft
// not decompiled yet: sub_1EBA6C
GFUNC(0x21fa7c, u32, sub_21FA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    if (r1 != 0) return ((r1 != 0) ? 0 : r0);
    r0 = ((r1 != 0) ? 0 : r0);
    t1 = (u32)sub_1EBA6C(r0, 0, 0, r3, f0, f1);
    return 1;
}

// 0x229dc8: machine-generated draft
GFUNC(0x229dc8, u32, sub_229DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t51{}, t54{}, t55{}, t57{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t16{}, t19{}, t20{}, t25{}, t27{}, t29{}, t33{}, t37{}, t40{}, t42{}, t46{}, t50{}, t58{};
    bool cnd_229de8{}, cnd_229e60{}, cnd_229f18{}, cnd_229f9c{}, cnd_22a070{}, cnd_22a0c0{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r8 = r2;
    r10 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        if ((r0 & 4) == 0) { *G<u8>(r10 + 0x34) = (((r0 & 4) == 0) ? (r0 | 4) : r0); }
        cnd_229de8 = (r0 & 4) != 0;
        r0 = (((r0 & 4) == 0) ? (r0 | 4) : r0);
        if (cnd_229de8) goto L_22a0d4;
    }
    t2 = *G<u32>(r10 + 0xc);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + (t2 + (r1 << 2)));
    *G<u32>(fr + 0) = t2 + t4;
    *G<u32>(fr + 4) = (t2 + t4) + 0x18;
    t6 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    r0 = t6;
    r11 = 0;
    r1 = t4;
    r2 = t3;
    if ((s32)t6 > (s32)0) {
        f21 = 0.0f;
        f18 = 0.0010000000474974513f;
        f19 = -0.0010000000474974513f;
        f20 = 0.5f;
    L_229e3c:
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(t7 + (r11 << 2));
        t10 = *G<u32>(t9 + t8);
        r0 = 0xbeafb3bd + t10;
        r1 = t10;
        r2 = t9;
        r6 = t9 + t8;
        r9 = (t9 + t8) + 8;
        if ((0xbeafb3bd + t10) != 0) {
            cnd_229e60 = (r0 - 0x2000000) == 0x60000;
            r0 = r0 - 0x2060000;
            if (cnd_229e60) goto L_22a05c;
            if (r0 != 0x6000000) goto L_22a0c0;
        } else {
            t11 = *G<u8>(r6 + 4);
            t12 = *G<float>(r10 + 0x10);
            r0 = t11;
            f17 = t12;
            r5 = 0;
            f16 = (((s32)t11 > (s32)0) ? f21 : f16);
            if ((s32)t11 <= (s32)0) goto L_22a0c0;
        L_229e90:
            t13 = *G<u32>(r9 + (r5 << 2));
            t14 = *G<u32>((t13 + r6) + 8);
            t15 = *G<u16>((t13 + r6) + 4);
            t16 = subf_1C92F8(t14 + (t13 + r6), t15, 0, r3, f17, f1);
            t17 = *G<u8>((t13 + r6) + 1);
            r0 = t17;
            f0 = t16;
            r4 = t13 + r6;
            r1 = t15;
            r7 = t14 + (t13 + r6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = f16;
            if (t17 != 0) {
                if (r0 == 1) goto L_229f2c;
                if (r0 != 2) goto L_229eec;
                goto L_229f40;
            }
            t18 = *G<u32>(r10 + 0x30);
            if ((t18 & 1) != 0) { t19 = *G<float>(r10 + 0x20); }
            r1 = t18;
            f1 = (((t18 & 1) != 0) ? t19 : f1);
            if ((t18 & 1) == 0) goto L_229eec;
        L_229ee4:
            t20 = *G<float>(r7 + 4);
            f2 = t20;
            f1 = f1 - t20;
        L_229eec:
            t21 = *G<u8>(r4 + 1);
            *G<float>((r8 + 0x28) + (t21 << 2)) = f0 + f1;
            r1 = t21;
            r2 = (r8 + 0x28) + (t21 << 2);
            r0 = r8;
            f0 = f0 + f1;
            if (t21 < 8) {
                t22 = *G<u8>(r0 + 0xb7);
                *G<u8>(r8 + 0xb7) = t22 & 0xcf;
                r1 = t22 & 0xcf;
            }
            t23 = *G<u8>(r6 + 4);
            cnd_229f18 = (s32)t23 > (s32)(r5 + 1);
            r0 = t23;
            r5 = r5 + 1;
            if (cnd_229f18) goto L_229e90;
            goto L_22a0c0;
        L_229f2c:
            t24 = *G<u32>(r10 + 0x30);
            if ((t24 & 2) != 0) { t25 = *G<float>(r10 + 0x24); }
            r1 = t24;
            f1 = (((t24 & 2) != 0) ? t25 : f1);
            if ((t24 & 2) != 0) goto L_229ee4;
            goto L_229eec;
        L_229f40:
            t26 = *G<u32>(r10 + 0x30);
            if ((t26 & 4) != 0) { t27 = *G<float>(r10 + 0x28); }
            r1 = t26;
            f1 = (((t26 & 4) != 0) ? t27 : f1);
            if ((t26 & 4) != 0) goto L_229ee4;
            goto L_229eec;
        }
        t28 = *G<u8>(r6 + 4);
        t29 = *G<float>(r10 + 0x10);
        r0 = t28;
        f0 = t29;
        r12 = 0;
        if ((s32)t28 <= (s32)0) goto L_22a0c0;
    L_229f68:
        t30 = *G<u32>(r9 + (r12 << 2));
        t31 = *G<u32>((t30 + r6) + 8);
        t32 = *G<u16>((t30 + r6) + 4);
        r0 = t32;
        r1 = t31;
        r2 = (t30 + r6) + t31;
        if (t32 != 1) {
            t33 = *G<float>(r2);
            f1 = f0;
            f2 = t33;
            if (!(f0 <= t33)) goto L_229fcc;
        }
        r0 = *G<u16>(r2 + 4);
    L_229f9c:
        t35 = *G<u8>(r8 + 0xb7);
        *G<u8>(r8 + 0xb7) = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t35 & 0xfe);
        t36 = *G<u8>(r6 + 4);
        cnd_229f9c = (s32)t36 > (s32)(r12 + 1);
        r2 = t35 & 0xfe;
        r12 = r12 + 1;
        r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t35 & 0xfe);
        r0 = t36;
        if (cnd_229f9c) goto L_229f68;
        goto L_22a0c0;
    L_229fcc:
        t37 = *G<float>((r2 + (r0 << 3)) - 8);
        if (t37 <= f0) { t38 = *G<u16>((r2 + (r0 << 3)) - 4); }
        t39 = (!(t37 <= f0) ? (((t37 <= f0) ? t38 : r0) - 1) : ((t37 <= f0) ? t38 : r0));
        f1 = f0;
        r1 = (!(t37 <= f0) ? 0 : (r2 + (r0 << 3)));
        f2 = t37;
        r0 = t39;
        if (t37 <= f0) goto L_229f9c;
    L_229ff0:
        r3 = r0 - 1;
        if (!((r1 == (r0 - 1)) || (r1 == r0))) {
            t40 = *G<float>(r2 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
            t41 = (!(t40 > f0) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
            r3 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
            f1 = f0;
            r4 = r2 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
            f2 = t40;
            r0 = ((t40 > f0) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
            r1 = t41;
            goto L_229ff0;
        }
        t42 = *G<float>(r2 + (r0 << 3));
        t43 = !(f19 < (f0 - t42)) || (!(f19 < (f0 - t42)) || !((f0 - t42) < f18));
        t44 = *G<u16>(((t43 != 0) ? (r2 + (r1 << 3)) : (r2 + (r0 << 3))) + 4);
        f1 = f0 - t42;
        r0 = t44;
        f2 = f18;
        f3 = t42;
        goto L_229f9c;
    L_22a05c:
        t45 = *G<u8>(r6 + 4);
        t46 = *G<float>(r10 + 0x10);
        r0 = t45;
        f16 = t46;
        r5 = 0;
        if ((s32)t45 > (s32)0) {
        L_22a070:
            t47 = *G<u32>(r9 + (r5 << 2));
            t48 = *G<u32>((t47 + r6) + 8);
            t50 = subf_1C92F8(t48 + (t47 + r6), *G<u16>((t47 + r6) + 4), 0, r3, f16, f1);
            t51 = *G<u8>((t47 + r6) + 1);
            t54 = vcallx(r8, 6, t51, ftou((t50 + f20)) & 0xff, *G<u32>(*G<u32>(r8) + 0x18), u2f(ftou((t50 + f20))), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t58 = xr.s1;
            t55 = *G<u8>(r6 + 4);
            cnd_22a070 = (s32)t55 > (s32)(r5 + 1);
            r0 = t55;
            r4 = t47 + r6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t58;
            r5 = r5 + 1;
            if (cnd_22a070) goto L_22a070;
        }
    L_22a0c0:
        t57 = *G<u8>(*G<u32>(fr + 0) + 0x14);
        cnd_22a0c0 = (s32)t57 > (s32)(r11 + 1);
        r0 = t57;
        r11 = r11 + 1;
        if (cnd_22a0c0) goto L_229e3c;
    }
L_22a0d4:
    return r0;
}

// 0x22a0f4: machine-generated draft
// not decompiled yet: sub_1D3FBC, sub_1D4148, sub_2623D0
GFUNC(0x22a0f4, u32, sub_22A0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t68{}, t7{}, t75{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{};
    float t16{}, t28{}, t37{}, t42{}, t50{}, t56{}, t64{}, t82{}, t85{}, t87{};
    bool cnd_22a1a0{}, cnd_22a2bc{}, cnd_22a398{}, cnd_22a49c{}, cnd_22a4ac{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    t2 = *G<u8>(*G<u32>(fr + 0x38) + 0x34);
    r0 = t2;
    if ((t2 & 1) != 0) {
        if ((r0 & 2) != 0) goto L_22a4c0;
        t3 = *G<u32>(fr + 0x38);
        *G<u8>(t3 + 0x34) = r0 | 2;
        r2 = r0 | 2;
        r0 = t3;
    }
    t5 = *G<u32>(*G<u32>(fr + 0x38) + 0xc);
    r0 = t5;
    if (t5 == 0) goto L_22a4c0;
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(t6 + (r0 + (r1 << 2)));
    *G<u32>(fr + 4) = r0 + t7;
    *G<u32>(fr + 0xc) = (r0 + t7) + 0x18;
    t9 = *G<u8>(*G<u32>(fr + 4) + 0x14);
    r2 = t6;
    r1 = t7;
    r11 = 0;
    r0 = t9;
    if ((s32)t9 <= (s32)0) goto L_22a4c0;
    f20 = 0.5f;
    f17 = 0.003921568859368563f;
    f18 = 0.0f;
    f19 = 255.0f;
    f21 = 0.0010000000474974513f;
    f22 = -0.0010000000474974513f;
L_22a17c:
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(fr + 4);
    t12 = *G<u32>(t10 + (r11 << 2));
    t13 = *G<u32>(t12 + t11);
    r0 = 0xbcb2b3bd + t13;
    r1 = t13;
    r2 = t12;
    r6 = t12 + t11;
    r8 = (t12 + t11) + 8;
    if ((0xbcb2b3bd + t13) != 0) {
        cnd_22a1a0 = (r0 - 0xd000000) == 0x70000;
        r0 = r0 - 0xd070000;
        if (cnd_22a1a0) goto L_22a3ac;
        if (r0 != 0x3000000) goto L_22a4ac;
    } else {
        t14 = *G<u32>(fr + 0x38);
        t15 = *G<u32>(fr + 0x40);
        t16 = *G<float>(t14 + 0x10);
        *G<u8>(fr + 8) = *G<u8>(t14 + 0x2c);
        *G<u8>(fr + 9) = *G<u8>(*G<u32>(fr + 0x38) + 0x2d);
        *G<u8>(fr + 0xa) = *G<u8>(*G<u32>(fr + 0x38) + 0x2e);
        *G<u8>(fr + 0xb) = *G<u8>(*G<u32>(fr + 0x38) + 0x2f);
        t24 = *G<u8>(r6 + 4);
        r0 = t24;
        r9 = t15;
        r7 = fr + 8;
        r5 = 0;
        f16 = t16;
        if ((s32)t24 <= (s32)0) goto L_22a4ac;
    L_22a204:
        t25 = *G<u32>(r8 + (r5 << 2));
        t26 = *G<u32>((t25 + r6) + 8);
        t27 = *G<u16>((t25 + r6) + 4);
        t28 = subf_1C92F8(t26 + (t25 + r6), t27, 0, r3, f16, f1);
        *G<float>(fr + 0) = t28 + f20;
        t29 = *G<u8>((t25 + r6) + 1);
        r0 = t29;
        f0 = t28 + f20;
        r4 = t25 + r6;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 4) {
            if (r0 == 5) goto L_22a26c;
            if (r0 == 6) goto L_22a288;
            if (r0 != 7) goto L_22a2bc;
            goto L_22a2a4;
        }
        t30 = *G<u8>(r7);
        *G<float>(fr + 0) = ((float)t30 * f17) * f0;
        r0 = t30;
        f1 = (float)t30 * f17;
        f0 = ((float)t30 * f17) * f0;
        goto L_22a2bc;
    L_22a26c:
        t31 = *G<u8>(r7 + 1);
        *G<float>(fr + 0) = ((float)t31 * f17) * f0;
        r0 = t31;
        f1 = (float)t31 * f17;
        f0 = ((float)t31 * f17) * f0;
        goto L_22a2bc;
    L_22a288:
        t32 = *G<u8>(r7 + 2);
        *G<float>(fr + 0) = ((float)t32 * f17) * f0;
        r0 = t32;
        f1 = (float)t32 * f17;
        f0 = ((float)t32 * f17) * f0;
        goto L_22a2bc;
    L_22a2a4:
        t33 = *G<u8>(r7 + 3);
        *G<float>(fr + 0) = ((float)t33 * f17) * f0;
        r0 = t33;
        f1 = (float)t33 * f17;
        f0 = ((float)t33 * f17) * f0;
    L_22a2bc:
        *G<float>(fr + 0x10) = f18;
        *G<float>(fr + 0x14) = f19;
        t34 = *G<u8>(r4 + 1);
        t36 = (!(*G<float>((!(f0 > f18) ? (fr + 0x10) : (fr + 0))) < f19) ? (fr + 0x14) : (!(f0 > f18) ? (fr + 0x10) : (fr + 0)));
        t37 = *G<float>(t36);
        t38 = (u32)sub_2623D0(r9, t34, ftou(t37) & 0xff);
        t39 = *G<u8>(r6 + 4);
        cnd_22a2bc = (s32)t39 > (s32)(r5 + 1);
        r0 = t39;
        r1 = 0;
        r2 = ftou(t37) & 0xff;
        f0 = u2f(ftou(t37));
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_22a2bc) goto L_22a204;
        goto L_22a4ac;
    }
    t40 = *G<u32>(fr + 0x38);
    t41 = *G<u32>(fr + 0x40);
    t42 = *G<float>(t40 + 0x10);
    t43 = *G<u8>(r6 + 4);
    r0 = t43;
    r5 = t41;
    r4 = 0;
    f23 = t42;
    if ((s32)t43 <= (s32)0) goto L_22a4ac;
L_22a338:
    t44 = *G<u32>(r8 + (r4 << 2));
    t45 = *G<u32>(r5 + 0x2c);
    t46 = *G<u8>(t44 + r6);
    r0 = (t45 << 0x1c) >> 0x1e;
    r2 = t45;
    r1 = t44 + r6;
    r7 = t46;
    if (t46 < ((t45 << 0x1c) >> 0x1e)) {
        t47 = *G<u32>(r1 + 8);
        t48 = *G<u8>(r1 + 1);
        t50 = subf_1C92F8(t47 + r1, *G<u16>(r1 + 4), 0, r3, f23, f1);
        t51 = (u32)sub_1D4148(r5);
        *G<float>((t51 + ((r7 + (r7 << 2)) << 2)) + (t48 << 2)) = t50;
        t52 = *G<u8>(r5 + 0x4d);
        *G<u8>(r5 + 0x4d) = t52 & 0xfb;
        r0 = (t51 + ((r7 + (r7 << 2)) << 2)) + (t48 << 2);
        f0 = t50;
        r9 = t48;
        r1 = t52 & 0xfb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t50;
    }
    t53 = *G<u8>(r6 + 4);
    cnd_22a398 = (s32)t53 > (s32)(r4 + 1);
    r0 = t53;
    r4 = r4 + 1;
    if (cnd_22a398) goto L_22a338;
    goto L_22a4ac;
L_22a3ac:
    t54 = *G<u32>(fr + 0x38);
    t55 = *G<u32>(t54 + 0x14);
    r0 = t54;
    r9 = t55;
    if (t55 == 0) goto L_22a4ac;
    t56 = *G<float>(r0 + 0x10);
    t57 = *G<u8>(r6 + 4);
    t58 = *G<u32>(fr + 0x40);
    f16 = t56;
    r0 = t57;
    r7 = t58;
    r4 = 0;
    if ((s32)t57 <= (s32)0) goto L_22a4ac;
L_22a3d4:
    t59 = *G<u32>(r8 + (r4 << 2));
    t60 = *G<u32>(r7 + 0x30);
    t61 = *G<u8>(t59 + r6);
    r0 = t59 + r6;
    r1 = t60 & 3;
    r2 = t61;
    if (t61 >= (t60 & 3)) goto L_22a49c;
    t62 = *G<u32>(r0 + 8);
    t63 = *G<u16>(r0 + 4);
    r1 = t62;
    r3 = r0 + t62;
    r0 = t63;
    if (t63 != 1) {
        t64 = *G<float>(r3);
        f0 = f16;
        f1 = t64;
        if (!(f16 <= t64)) goto L_22a4ec;
    }
    r0 = *G<u16>(r3 + 4);
L_22a418:
    t66 = *G<u32>((r9 + ((r0 + (r0 << 2)) << 2)) + 4);
    r10 = r0 + (r0 << 2);
    r5 = r9 + ((r0 + (r0 << 2)) << 2);
    r0 = t66;
    if (t66 != 0) {
        *G<u32>(fr + 0) = r2;
        t67 = *G<u32>(r7 + 0x34);
        t68 = *G<u32>(fr + 0);
        *G<u32>(t67 + (t68 << 5)) = *G<u32>(r9 + (r10 << 2));
        *G<u32>((t67 + (t68 << 5)) + 4) = *G<u32>(r5 + 4);
        *G<u16>((t67 + (t68 << 5)) + 8) = *G<u16>(r5 + 8);
        *G<u16>((t67 + (t68 << 5)) + 0xa) = *G<u16>(r5 + 0xa);
        *G<u16>((t67 + (t68 << 5)) + 0xc) = *G<u16>(r5 + 0xc);
        *G<u16>((t67 + (t68 << 5)) + 0xe) = *G<u16>(r5 + 0xe);
        t75 = *G<u8>(r5 + 0x10);
        *G<u32>((t67 + (t68 << 5)) + 0x10) = (0xf00 & (t75 << 8)) | (*G<u32>((t67 + (t68 << 5)) + 0x10) & 0xfffff0ff);
        t77 = (u32)sub_1D3FBC(t67 + (t68 << 5));
        t78 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t78 & 0xfb;
        r0 = t77;
        r2 = 0;
        r1 = t78 & 0xfb;
        r3 = 0;
        r14 = 0;
    }
L_22a49c:
    t79 = *G<u8>(r6 + 4);
    cnd_22a49c = (s32)t79 > (s32)(r4 + 1);
    r0 = t79;
    r4 = r4 + 1;
    if (cnd_22a49c) goto L_22a3d4;
L_22a4ac:
    t81 = *G<u8>(*G<u32>(fr + 4) + 0x14);
    cnd_22a4ac = (s32)t81 > (s32)(r11 + 1);
    r0 = t81;
    r11 = r11 + 1;
    if (cnd_22a4ac) goto L_22a17c;
L_22a4c0:
    return r0;
L_22a4ec:
    t82 = *G<float>((r3 + (r0 << 3)) - 8);
    if (t82 <= f16) { t83 = *G<u16>((r3 + (r0 << 3)) - 4); }
    t84 = (!(t82 <= f16) ? (((t82 <= f16) ? t83 : r0) - 1) : ((t82 <= f16) ? t83 : r0));
    f0 = f16;
    r1 = (!(t82 <= f16) ? 0 : (r3 + (r0 << 3)));
    f1 = t82;
    r0 = t84;
    if (t82 <= f16) goto L_22a418;
L_22a510:
    r12 = r0 - 1;
    if (!((r1 == (r0 - 1)) || (r1 == r0))) {
        t85 = *G<float>(r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
        t86 = (!(t85 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
        r12 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
        f0 = f16;
        r5 = r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
        f1 = t85;
        r0 = ((t85 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
        r1 = t86;
        goto L_22a510;
    }
    t87 = *G<float>(r3 + (r0 << 3));
    t88 = !(f22 < (f16 - t87)) || (!(f22 < (f16 - t87)) || !((f16 - t87) < f21));
    t89 = *G<u16>(((t88 != 0) ? (r3 + (r1 << 3)) : (r3 + (r0 << 3))) + 4);
    f2 = f16;
    r0 = t89;
    f1 = f21;
    f0 = f16 - t87;
    goto L_22a418;
}

// 0x22a57c: machine-generated draft
// not decompiled yet: sub_205E84
GFUNC(0x22a57c, u32, sub_22A57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = *G<u32>(0x2ef7d8);
    if (r1 != 0) {
        return sub_205E84(r0, r1);
    }
    return r0;
}

// 0x22a598: machine-generated draft
// not decompiled yet: sub_20A23C
GFUNC(0x22a598, u32, sub_22A598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2ef7d8);
    t2 = *G<u8>(0x2ef7d6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_20A23C(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x22b164: machine-generated draft
GFUNC(0x22b164, u32, sub_22B164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}
