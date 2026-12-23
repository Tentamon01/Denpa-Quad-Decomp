// Pictures and screens: which picture is drawn into, its visible part, and the settings every picture starts with.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../render/render.h"
#include <cstring>
static u32& W(u32 a) { return *G<u32>(a); } static u8& B(u32 a) { return *G<u8>(a); }
SYS(28CA14) {
    UNUSED; for (u32 i = 0; i < 3; ++i) render::texture({i, 0}); render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0}; s[0].source = 0; render::stages(0, 6, s);
    render::combiner_buffer(0, 0); render::blend({0, 0, 0x7676, 0}); render::alpha({0, 1, 0}); render::depth({0, 1, 1, 15}); render::cull(0); render::light(false); return 0;
}
SYS(1B5428) { UNUSED; W(r0 + 0x138) = r1; W(r0 + 0x13c) = r2; W(r0 + 0x140) = r3; W(r0 + 0x144) = a4; render::viewport(r1, r2, r3, a4); return 0; }
SYS(1E316C) { UNUSED; W(r0 + 0x14c) = r1; W(r0 + 0x150) = r2; W(r0 + 0x154) = r3; W(r0 + 0x158) = a4; render::scissor({*G<u8>(r0 + 0x148), (s32)r1, (s32)r2, (s32)r3, (s32)a4}); return 0; }
// r1: 0 top screen, 1 bottom, others keep the size and background; r2: what to clear (1 colour, 2 depth, 4 stencil)
SYS(1B531C) {
    UNUSED; W(r0 + 0x1a4) = 240; W(r0 + 0x1a8) = r1 ? 320 : 400; if (r1 < 2) for (u32 k = 0; k < 16; k += 4) W(r0 + 0x174 + k) = W(r0 + 0x208 + r1 * 16 + k);
    const u32 p = r0 + 0x164; render::target({fn_call(0x20A9E4, W(p)), fn_call(0x20A9E4, W(p + 0x24)), W(p + 8), W(p + 0xc)}); return r2 ? fn_call(0x239DD8, p, r2, 1) : 0;
}
// Flat coloured rectangles over the whole picture (the screen fading out and in): +4 width, +8 height, +0x14 corners collected so far, +0x7d8 which of the two buffers is in use,
// +0x7c0 their places (two floats, in screen points), +0x7c8 their colours (four floats)
SYS(28DFD8) {
    UNUSED; const u32 n = W(r0 + 0x14); if (!n) return 0; W(r0 + 0x14) = 0; const u32 k = *G<u8>(r0 + 0x7d8) * 4; const float w = *G<float>(r0 + 4), h = *G<float>(r0 + 8);
    render::viewport(0, 0, (int)h, (int)w); render::scissor({0, 0, 0, 0, 0}); render::program(render::COLOUR, 0, 0);
    const float m[8][4] = {{0, -2 / h, 0, 1}, {-2 / w, 0, 0, 1}, {0, 0, 0, -0.5f}, {0, 0, 0, 1}, {1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}}; render::constants_xyzw(0, 8, m[0]);      // (the screens stand on their side)
    render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0}; s[0].source = 0; render::stages(0, 6, s);
    render::blend({1, 0, 0x7676, 0}); render::alpha({0, 1, 0}); render::depth({0, 1, 0, 15}); render::cull(0); render::light(false);
    render::Mesh q{}; q.count = n; q.a[0] = {W(r0 + 0x7c0 + k), 8, 3, 2}; q.a[1] = {W(r0 + 0x7c8 + k), 16, 3, 4}; render::mesh(q); return 0;
}
// The console's graphics unit sees memory at other addresses than the program does; on the PC there is only one kind of address.
SYS(128DB4) { UNUSED; return r0; }
SYS(128DB8) { UNUSED; return r0; }
// Pictures drawn as flat rectangles, by many parts of the game. The object: +c its corners (two sets, used in turns), +14 rectangles per set, +f44 how many are in use,
// +f50 and +f54 length and height of the screen, +f60 which set.
// start: r1 screen, r2 projection, r3 place of the camera, a4 colour, a5: use the transparency of the texture, a6: add to what is there
SYS(2033E8) {
    UNUSED; static u32 unused_commands[0x400]; W(r0 + 0xf58) = W(r0 + 0xf5c) = (u32)(uintptr_t)unused_commands;
    const s16* size = G<s16>(W(0x2ef870) + 8 + r1 * 4); *G<float>(r0 + 0xf50) = size[0]; *G<float>(r0 + 0xf54) = size[1];
    render::viewport(0, 0, size[1], size[0]); render::scissor({1, 0, 0, size[1], size[0]});
    render::blend({1, 0, a6 ? 0x8686u : 0x7676u, 0}); render::depth({0, 1, 0, 15}); render::cull(0); render::light(false); render::alpha({0, 1, 0}); render::combiner_buffer(0, 0);
    render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0}; s[0] = {0x003e003e, 0, a5 ? 0x10001u : 1u, W(a4), 0}; render::stages(0, 6, s);
    render::program(render::TEXTURED, 0, 0); render::constants_xyzw(0, 4, G<float>(r2)); render::constants_xyzw(4, 3, G<float>(r3)); for (u32 i = 1; i < 3; ++i) render::texture({i, 0}); return 0;
}
// the texture: r1 where, r2 width, r3 height, a4 format
SYS(203380) { UNUSED; render::texture({0, 1, r1, r2 & 0xffff, r3 & 0xffff, a4 & 0xff, 0, 0, 3, 0}); return 0; }
// one rectangle: r1 corner, r2 size, r3 how to move the places in the texture (0: as they are)
SYS(203168) {
    UNUSED; const u32 v = W(r0 + 0xc) + (B(r0 + 0xf60) * W(r0 + 0x14) + W(r0 + 0xf44)) * 0xc0; const float x = *G<float>(r1), y = *G<float>(r1 + 4), w = *G<float>(r2), h = *G<float>(r2 + 4);
    const float corner[6][2] = {{x, y + h}, {x, y}, {x + w, y}, {x + w, y}, {x + w, y + h}, {x, y + h}}; for (u32 i = 0; i < 6; ++i) memcpy(G<u8>(v + i * 32), corner[i], 8);
    fn_call(0x127A3C, r0, r3, v); render::Mesh m{}; for (render::Attribute& a : m.a) a.fixed[3] = 1; m.count = 6; m.a[0] = {v, 32, 3, 2, {0, 0, 0, 1}}; m.a[2] = {v + 8, 32, 3, 2, {0, 0, 0, 1}};
    render::mesh(m); ++W(r0 + 0xf44); return 0;
}
// the end: r1: change to the other set of corners
SYS(203068) { UNUSED; W(r0 + 0xf58) = W(r0 + 0xf5c) = W(r0 + 0xf48) = 0; if (r1) { W(r0 + 0xf44) = 0; B(r0 + 0xf60) = !B(r0 + 0xf60); } return 0; }
#endif
