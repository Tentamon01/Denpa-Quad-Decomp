// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x12b584: machine-generated draft
// not decompiled yet: sub_12FF3C, sub_130084, sub_1FB164, sub_1FCB3C, sub_1FF3A4, sub_20BDE8
GFUNC(0x12b584, u32, sub_12B584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t57{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t79{}, t8{}, t83{}, t84{}, t86{}, t87{}, t89{}, t9{}, t92{}, t93{};
    float t27{}, t28{}, t29{}, t39{}, t40{}, t54{}, t55{}, t56{}, t76{}, t77{}, t78{}, t80{}, t81{};
    bool cnd_12b5cc{}, cnd_12b7c8{}, cnd_12b8c8{}, cnd_12b948{};
    const Frame fr(272, 8);   // 264 bytes of locals, 2 stack arguments
    *G<u32>(fr + 264) = a4;
    *G<u32>(fr + 268) = a5;
    *G<u32>(fr + 212) = r0;
    *G<u32>(fr + 216) = r1;
    *G<u32>(fr + 220) = r2;
    *G<u32>(fr + 224) = r3;
    *G<float>(fr + 204) = f0;
    *G<float>(fr + 208) = f1;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x10c);
    t3 = *G<u32>(fr + 0x108);
    r11 = 0;
    r9 = 0;
    r6 = 0;
    f17 = f0;
    r5 = t1;
    r7 = t2;
    r8 = t3;
    if (t1 != 0) {
        r10 = fr + 4;
        f16 = 0.0f;
        f18 = 9.999999747378752e-06f;
    L_12b5c4:
        if (r7 != 0) {
            t4 = *G<u32>(r7);
            t5 = *G<u8>(t4 + (u32)((s32)r6 >> 3));
            if ((lsrr(t5, (r6 & 7)) & 1) == 0) { t6 = *G<u32>(r5); }
            cnd_12b5cc = (lsrr(t5, (r6 & 7)) & 1) == 0;
            r3 = t4;
            r2 = r6 & 7;
            r1 = lsrr(t5, (r6 & 7));
            r5 = (((lsrr(t5, (r6 & 7)) & 1) == 0) ? t6 : r5);
            r6 = (((lsrr(t5, (r6 & 7)) & 1) == 0) ? (r6 + 1) : r6);
            if (cnd_12b5cc) goto L_12b86c;
        }
        *G<u16>(fr + 0x24) = r11;
        *G<u8>(fr + 0x28) = r11;
        *G<u32>(fr + 0x20) = r11;
        *G<u16>(fr + 0x26) = r11;
        *G<u8>(fr + 0x29) = r11;
        *G<u32>(fr + 0x2c) = r11;
        t7 = *G<u8>(r5 + 8);
        r1 = t7;
        r6 = r6 + 1;
        if (t7 != 2) {
            if (r1 == 3) goto L_12b880;
            if (r1 == 4) goto L_12b664;
            if (r1 != 6) goto L_12b810;
            goto L_12b8e4;
        }
        t8 = *G<u32>(r5 + 4);
        t9 = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 0) = r10;
        t10 = *G<u32>(fr + 0xd8);
        t11 = *G<u32>(fr + 0xdc);
        if ((t8 & 2) == 0) { t12 = *G<u32>(fr + 0xe0); }
        t13 = (u32)sub_130084(t9, t10, t11, (((t8 & 2) == 0) ? t12 : (((t8 & 2) != 0) ? 0 : r3)), f17, f1, *G<u32>(fr + 0));
        r0 = t13;
        r4 = fr + 0xd8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_12b810;
    L_12b664:
        t14 = *G<u32>(r5 + 4);
        t15 = *G<u32>(fr + 0xd8);
        t16 = *G<u32>(r5 + 0x24);
        if ((t14 & 2) == 0) { t17 = *G<u32>(fr + 0xe0); }
        *G<u32>(fr + 0) = t15;
        t18 = *G<u32>(fr + 0xdc);
        *G<u32>(fr + 0x4c) = (((t14 & 2) != 0) ? 0 : (((t14 & 2) == 0) ? t17 : t14));
        *G<u32>(fr + 0x54) = t18;
        *G<u32>(fr + 0x48) = fr + 4;
        *G<float>(fr + 0x80) = f16;
        t20 = (u32)sub_20BDE8(fr + 0x68, *G<u32>(fr + 0));
        t22 = *G<u32>(fr + 0x54);
        t24 = (u32)sub_1FB164(fr + 0xa4, t22, *G<u32>(fr + 0));
        t25 = (u32)sub_20BDE8(fr + 0x74, fr + 0xa4);
        t27 = *G<float>(fr + 0x74);
        t28 = *G<float>(fr + 0x78);
        t29 = *G<float>(fr + 0x7c);
        *G<float>(fr + 0x80) = sqrtf((((t27 * t27) + t28 * t28) + t29 * t29));
        r0 = t25;
        r1 = fr + 0x78;
        r4 = t16;
        r2 = 0;
        r14 = 0;
        r3 = f2u(sqrtf((((t27 * t27) + t28 * t28) + t29 * t29)));
        f0 = ((t27 * t27) + t28 * t28) + t29 * t29;
        f1 = sqrtf((((t27 * t27) + t28 * t28) + t29 * t29));
        r12 = 0x3727c5ac;
        f2 = t29;
        if ((s32)0x3727c5ac > (s32)f2u(sqrtf((((t27 * t27) + t28 * t28) + t29 * t29)))) goto L_12b868;
        t30 = (u32)sub_1FF3A4(fr + 0x74);
        t31 = (u32)sub_20BDE8(fr + 0x34, r4 + 4);
        t32 = xr.r1;
        t33 = *G<u32>(fr + 0x4c);
        r0 = t33;
        r1 = t32;
        r2 = 0;
        r14 = 0;
        if (t33 != 0) {
            t34 = (u32)sub_1FCB3C(r0, fr + 0x34, fr + 0x34);
            r2 = fr + 0x34;
            r1 = 0;
            r14 = 0;
            r0 = t34;
        }
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x10) + f17;
        t36 = *G<u32>(r4 + 0x14);
        t37 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x44) = t36;
        t38 = (u32)sub_1FB164(fr + 0x84, t37, fr + 0x34);
        *G<float>(fr + 0x88) = f16;
        t39 = subf_203950(fr + 0x84);
        t40 = *G<float>(fr + 0x40);
        f0 = t39;
        f1 = t40 * t40;
        r2 = 0;
        r0 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((t40 * t40) > t39) goto L_12b868;
        t41 = (u32)sub_12FF3C(fr + 0x34, fr + 0x68, fr + 0x98);
        r2 = 0;
        r1 = 0;
        r0 = t41;
        r3 = 0;
        r14 = 0;
        if (t41 == 0) goto L_12b868;
        t43 = (u32)sub_20BDE8(*G<u32>(fr + 0x48), fr + 0x98);
        t45 = (u32)sub_1FB164(fr + 0x58, fr + 0x98, fr + 0x34);
        *G<float>(fr + 0x5c) = f16;
        t46 = *G<u32>(fr + 0x58);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0x3727c5ac;
        if ((s32)t46 < (s32)0x3727c5ac) {
            r12 = r3 | (r3 << 0x1a);
            if (r0 < (r3 | (r3 << 0x1a))) {
                t47 = *G<u32>(fr + 0x60);
                r0 = t47;
                if ((s32)t47 < (s32)r3) {
                    cnd_12b7c8 = r0 < r12;
                    r0 = ((r0 < r12) ? r11 : r0);
                    if (cnd_12b7c8) goto L_12b810;
                }
            }
        }
        t48 = (u32)sub_1FF3A4(fr + 0x58);
        t50 = (u32)sub_20BDE8(*G<u32>(fr + 0x48) + 0xc, fr + 0x58);
        t53 = (u32)sub_1FB164(fr + 0xb0, fr + 0x98, *G<u32>(fr + 0));
        t54 = subf_203950(fr + 0xb0);
        *G<float>(fr + 0x1c) = t54;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t54;
        r3 = 0;
    L_12b810:
        if (r0 == 0) goto L_12b868;
    L_12b818:
        if (r9 != 0) {
            t55 = *G<float>(r8 + 0x18);
            t56 = *G<float>(fr + 0x1c);
            f0 = t55;
            f1 = t56;
            if (!(t55 > t56)) goto L_12b868;
        }
        t57 = (u32)sub_20BDE8(r8, fr + 4);
        *G<u32>(r8 + 0x18) = *G<u32>(fr + 0x1c);
        t60 = (u32)sub_20BDE8(r8 + 0xc, r10 + 0xc);
        t61 = xr.r1;
        *G<u8>(r8 + 0x25) = *G<u8>(fr + 0x29);
        t63 = *G<u16>(r5 + 0xa);
        *G<u16>(r8 + 0x20) = t63;
        r1 = t61;
        r0 = t63;
        r2 = 0;
        r14 = 0;
        r9 = r9 + 1;
    L_12b868:
        r5 = *G<u32>(r5);
    L_12b86c:
        if (r5 != 0) goto L_12b5c4;
        if (r9 != 0) goto L_12b9b0;
        goto L_12b9ac;
    L_12b880:
        t65 = *G<u32>(r5 + 4);
        if ((t65 & 2) == 0) { t66 = *G<u32>(fr + 0xe0); }
        *G<u32>(fr + 0x38) = (((t65 & 2) != 0) ? 0 : (((t65 & 2) == 0) ? t66 : t65));
        r0 = (((t65 & 2) != 0) ? 0 : (((t65 & 2) == 0) ? t66 : t65));
        r4 = 0;
    L_12b898:
        t67 = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 0) = r10;
        t68 = *G<u32>(fr + 0xd8);
        t69 = *G<u32>(fr + 0xdc);
        t71 = (u32)sub_130084(t67 + ((r4 + (r4 << 2)) << 2), t68, t69, *G<u32>(fr + 0x38), f17, f1, *G<u32>(fr + 0));
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t71 != 0) goto L_12b818;
        cnd_12b8c8 = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_12b8c8) goto L_12b898;
        goto L_12b868;
    L_12b8e4:
        t72 = *G<u32>(r5 + 0x24);
        t73 = *G<u32>(fr + 0xd8);
        t74 = *G<u32>(fr + 0xdc);
        *G<u32>(fr + 0x48) = t73;
        *G<u32>(fr + 0x38) = fr + 4;
        *G<u32>(fr + 0) = t74;
        t75 = (u32)sub_1FB164(fr + 0x3c, t74, t72);
        *G<float>(fr + 0x40) = f16;
        t76 = subf_203950(fr + 0x3c);
        t77 = *G<float>(t72 + 0xc);
        r4 = t72;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t77;
        f19 = t76;
        if (t77 < t76) goto L_12b868;
        t78 = *G<float>(r4 + 4);
        t79 = *G<u32>(fr + 0);
        t80 = *G<float>(t79 + 4);
        f0 = t78;
        r1 = t79;
        f2 = t78 - f18;
        f1 = t80;
        if (t80 < (t78 - f18)) goto L_12b868;
        t81 = *G<float>(r4 + 0x10);
        cnd_12b948 = ((f0 + t81) + f18) < f1;
        f2 = t81;
        f0 = (f0 + t81) + f18;
        if (cnd_12b948) goto L_12b868;
        t83 = (u32)sub_1FB164(fr + 0x58, r1, *G<u32>(fr + 0x48));
        t84 = (u32)sub_20BDE8(fr + 0x3c, fr + 0x58);
        t86 = (u32)sub_1FF3A4(fr + 0x3c);
        t87 = *G<u32>(fr + 0x38);
        t89 = (u32)sub_20BDE8(t87, *G<u32>(fr + 0));
        t92 = (u32)sub_20BDE8(*G<u32>(fr + 0x38) + 0xc, fr + 0x3c);
        t93 = xr.r1;
        *G<float>(fr + 0x1c) = f19;
        r2 = 0;
        r0 = t92;
        r1 = t93;
        r3 = 0;
        r14 = 0;
        goto L_12b818;
    }
L_12b9ac:
    *G<u16>(r8 + 0x20) = r11;
L_12b9b0:
    *G<u16>(r8 + 0x22) = r11;
    *G<u8>(r8 + 0x24) = r11;
    return ((r9 == 0) ? 0 : ((r9 != 0) ? 1 : r0));
}
