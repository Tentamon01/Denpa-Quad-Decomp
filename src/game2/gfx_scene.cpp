// Pictures and screens: which picture is drawn into, its visible part, and the settings every picture starts with.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../render/render.h"
#include <cstring>
static u32& W(u32 a) { return *G<u32>(a); } static u8& B(u32 a) { return *G<u8>(a); }
SYS(3F27F0) {
    UNUSED; for (u32 i = 0; i < 3; ++i) render::texture({i, 0}); render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0}; s[0].source = 0; render::stages(0, 6, s);
    render::combiner_buffer(0, 0); render::blend({0, 0, 0x7676, 0}); render::alpha({0, 1, 0}); render::depth({0, 1, 1, 15}); render::cull(0); render::light(false); return 0;
}
void models_ready();
SYS(2BB114) { UNUSED; static const bool once = (models_ready(), true); (void)once; W(r0 + 0xe8) = r1; W(r0 + 0xec) = r2; W(r0 + 0xf0) = r3; W(r0 + 0xf4) = a4; render::viewport(r1, r2, r3, a4); return 0; }
SYS(2F35F0) { UNUSED; W(r0 + 0xfc) = r1; W(r0 + 0x100) = r2; W(r0 + 0x104) = r3; W(r0 + 0x108) = a4; render::scissor({*G<u8>(r0 + 0xf8), (s32)r1, (s32)r2, (s32)r3, (s32)a4}); return 0; }
// adds finished settings to the drawing list. A page with its own cut-out (the shop's list: a ninth row is only there for scrolling) sends its rectangle this way:
// words: 3 or 0 (inside only, off), 802f0065, first point, last point (y << 16 | x)
SYS(2D0B78) {
    UNUSED; const u32 to = W(0x54cc90), n = r1 & ~3u; memcpy(G<u8>(to), G<u8>(r0), n); W(0x54cc90) = to + n;
    if (n >= 16 && W(r0 + 4) == 0x802f0065) { const u32 a = W(r0 + 8), b = W(r0 + 12); render::scissor({W(r0) == 3, (s32)(a & 0xffff), (s32)(a >> 16), (s32)((b & 0xffff) - (a & 0xffff)) + 1, (s32)((b >> 16) - (a >> 16)) + 1}); }
    return to + n;
}
// r1: 0 top screen, 1 bottom, others keep the size and background; r2: what to clear (1 colour, 2 depth, 4 stencil)
// +4: 4: the picture has a second buffer (+168, +170); +cc: 0: the upper screen is drawn twice as high
SYS(2BAF88) {
    UNUSED; W(r0 + 0x154) = 240; W(r0 + 0x158) = r1 ? 320 : 400;
    if (W(r0 + 4) & 4) {      // (else: into the same picture as before)
        const bool high = !B(r0 + 0xcc); if (high && !r1) W(r0 + 0x154) = 480; W(r0 + 0x10c) = W(r0 + 0x11c) = W(r0 + 0x140) = W(r0 + 0x154); W(r0 + 0x110) = W(r0 + 0x120);
        W(r0 + 0x114) = W(r0 + (high ? 0x168 : 0x164)); W(r0 + 0x138) = W(r0 + (high ? 0x170 : 0x16c));
    }
    if (r1 < 2) for (u32 k = 0; k < 16; k += 4) W(r0 + 0x124 + k) = W(r0 + 0x1c0 + r1 * 16 + k);
    const u32 p = r0 + 0x114; render::target({fn_call(0x31CC30, W(p)), fn_call(0x31CC30, W(p + 0x24)), W(p + 8), W(p + 0xc)}); return r2 ? fn_call(0x3313E0, p, r2, 1) : 0;
}
// Flat coloured rectangles over the whole picture (the screen fading out and in): +4 width, +8 height, +0x14 corners collected so far, +0x7d8 which of the two buffers is in use,
// +0x7c0 their places (two floats, in screen points), +0x7c8 their colours (four floats)
SYS(3F9938) {
    UNUSED; const u32 n = W(r0 + 0x14); if (!n) return 0; W(r0 + 0x14) = 0; const u32 k = *G<u8>(r0 + 0x7d8) * 4; const float w = *G<float>(r0 + 4), h = *G<float>(r0 + 8);
    render::viewport(0, 0, (int)h, (int)w); render::scissor({0, 0, 0, 0, 0}); render::program(render::COLOUR, 0, 0);
    const float m[8][4] = {{0, -2 / h, 0, 1}, {-2 / w, 0, 0, 1}, {0, 0, 0, -0.5f}, {0, 0, 0, 1}, {1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}}; render::constants_xyzw(0, 8, m[0]);      // (the screens stand on their side)
    render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0}; s[0].source = 0; render::stages(0, 6, s);
    render::blend({1, 0, 0x7676, 0}); render::alpha({0, 1, 0}); render::depth({0, 1, 0, 15}); render::cull(0); render::light(false);
    render::Mesh q{}; q.count = n; q.a[0] = {W(r0 + 0x7c0 + k), 8, 3, 2}; q.a[1] = {W(r0 + 0x7c8 + k), 16, 3, 4}; render::mesh(q); return 0;
}
// The console's graphics unit sees memory at other addresses than the program does; on the PC there is only one kind of address.
SYS(12FBAC) { UNUSED; return r0; }
SYS(12FBB0) { UNUSED; return r0; }
// Pictures drawn as flat rectangles, by many parts of the game. The object: +c its corners (two sets, used in turns), +14 rectangles per set, +f44 how many are in use,
// +f50 and +f54 length and height of the screen, +f60 which set.
// start: r1 screen, r2 projection, r3 place of the camera, a4 colour, a5: use the transparency of the texture, a6: add to what is there
SYS(314F84) {
    UNUSED; static u32 unused_commands[0x400]; W(r0 + 0xf50) = W(r0 + 0xf54) = (u32)(uintptr_t)unused_commands;
    const u32 app = W(0x540af8); const s16* size = G<s16>(app + 0xc + r1 * 4); *G<float>(r0 + 0xf50) = size[0]; *G<float>(r0 + 0xf54) = size[1];
    const int high = !r1 && !*G<u8>(app + 0xcc) && W(app + 4) & 4 ? size[1] * 2 : size[1];      // the upper screen is drawn twice as high
    render::viewport(0, 0, high, size[0]); render::scissor({1, 0, 0, high, size[0]});
    render::blend({1, 0, a6 ? 0x8686u : 0x7676u, 0}); render::depth({0, 1, 0, 15}); render::cull(0); render::light(false); render::alpha({0, 1, 0}); render::combiner_buffer(0, 0);
    render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0}; s[0] = {0x003e003e, 0, a5 ? 0x10001u : 1u, W(a4), 0}; render::stages(0, 6, s);
    render::program(render::TEXTURED, 0, 0); render::constants_xyzw(0, 4, G<float>(r2)); render::constants_xyzw(4, 3, G<float>(r3)); for (u32 i = 1; i < 3; ++i) render::texture({i, 0}); return 0;
}
// the texture: r1 where, r2 width, r3 height, a4 format
// a4 format, a5 and a6 how it is enlarged and made smaller, a7 and a8 what lies beyond its edges (below, beside)
SYS(314F10) { UNUSED; render::texture({0, 1, r1, r2 & 0xffff, r3 & 0xffff, a4 & 0xff, a8 & 0xff, a7 & 0xff, (a5 & 0xff ? 1u : 0u) | ((a6 & 0xff) >= 3 ? 2u : 0u), 0}); return 0; }
// one rectangle: r1 corner, r2 size, r3 how to move the places in the texture (0: as they are)
SYS(314CF4) {
    UNUSED; const u32 v = W(r0 + 0xc) + (B(r0 + 0xf58) * W(r0 + 0x14) + W(r0 + 0xf44)) * 0xc0; const float x = *G<float>(r1), y = *G<float>(r1 + 4), w = *G<float>(r2), h = *G<float>(r2 + 4);
    const float corner[6][2] = {{x, y + h}, {x, y}, {x + w, y}, {x + w, y}, {x + w, y + h}, {x, y + h}}; for (u32 i = 0; i < 6; ++i) memcpy(G<u8>(v + i * 32), corner[i], 8);
    fn_call(0x12D8E4, r0, r3, v); render::Mesh m{}; for (render::Attribute& a : m.a) a.fixed[3] = 1; m.count = 6; m.a[0] = {v, 32, 3, 2, {0, 0, 0, 1}}; m.a[2] = {v + 8, 32, 3, 2, {0, 0, 0, 1}};
    render::mesh(m); ++W(r0 + 0xf44); return 0;
}
// the end: r1: change to the other set of corners
SYS(314BF4) { UNUSED; W(r0 + 0xf50) = W(r0 + 0xf54) = W(r0 + 0xf48) = 0; if (r1) { W(r0 + 0xf44) = 0; B(r0 + 0xf58) = !B(r0 + 0xf58); } return 0; }
// Full-screen effects (what is out of focus gets blurred in close-up scenes): they fill in blocks of settings and hand them to these routines.
// r1 is the place in the game's own list of commands, which has to come back; nothing is written there.
// six steps of the texture combiner, 24 bytes each: 0 what to do, 1 three operands, 4 three sources, 9, a, d the same for the transparency, 7 and 10 scale, 12 colour
SYS(310954) {
    UNUSED; render::Stage s[6]; u32 update = 0; static const u8 colour_bit[4] = {8, 9, 10, 11};
    for (u32 i = 0; i < 6; ++i) {
        const u32 b = r0 + i * 24; auto at = [&](u32 o) { return (u32)B(b + o); }; u32 colour; memcpy(&colour, G<u8>(b + 0x12), 4);
        s[i] = {at(4) | at(5) << 4 | at(6) << 8 | at(13) << 16 | at(14) << 20 | at(15) << 24, at(1) | at(2) << 4 | at(3) << 8 | at(10) << 12 | at(11) << 16 | at(12) << 20, at(0) | at(9) << 16, colour, at(7) | at(16) << 16};
    }
    for (u32 i = 0; i < 4; ++i) update |= (u32)B(r0 + 0x20 + i * 24) << colour_bit[i] | (u32)B(r0 + 0x29 + i * 24) << (colour_bit[i] + 4);
    render::stages(0, 6, s); render::combiner_buffer(update, W(r0 + 0x90)); return r1;
}
// how to draw: +0 blending, +30 test of the transparency, +54 depth, +58 which colours are written, +5c which sides are left out
SYS(310CC4) {
    UNUSED; auto at = [&](u32 o) { return (u32)B(r0 + o); }; u32 colour; memcpy(&colour, G<u8>(r0 + 7), 4);
    render::blend({at(0) != 0, at(1) | at(2) << 8, at(0) ? at(3) | at(5) << 4 | at(4) << 8 | at(6) << 12 : 0u, colour}); render::alpha({at(0x30) != 0, at(0x32), at(0x31)});
    render::depth({at(0x54) != 0, at(0x56), at(0x55) != 0, (u32)B(W(r0 + 0x58) + 0x50) & 15}); render::cull(!at(0x5c) ? 0 : (at(0x5d) ? at(0x5e) == 1 : !at(0x5e)) ? 2 : 1); render::light(false); return r1;
}
// three textures: +0 where, +4 width, +6 height, +8 format, +9 and +a beyond the edges (below, beside), +b near, +c far; the second one starts at 3c, the third at 60
SYS(137604) {
    UNUSED; static const u32 start[3] = {0, 0x3c, 0x60}; const bool on[3] = {B(r0 + 0x1c) != 5, B(r0 + 0x58) != 0, B(r0 + 0x7c) != 0};
    for (u32 i = 0; i < 3; ++i) {
        const u32 t = r0 + start[i]; u32 border; memcpy(&border, G<u8>(t + 0x16), 4);
        if (on[i]) render::texture({i, 1, W(t), *G<u16>(t + 4), *G<u16>(t + 6), B(t + 8), B(t + 10), B(t + 9), (B(t + 11) ? 1u : 0u) | (B(t + 12) >= 3 ? 2u : 0u), border}); else render::texture({i, 0});
    }
    return r1;
}
// both ways to start a pass: the game's own routine prepares the blocks above; the picture's size, projection and camera come here
static void whole_screen(u32 screen, u32 projection, u32 camera) {
    const u32 app = W(0x540af8); const s16* size = G<s16>(app + 0xc + screen * 4); const int high = !screen && !B(app + 0xcc) && W(app + 4) & 4 ? size[1] * 2 : size[1];
    render::viewport(0, 0, high, size[0]); render::scissor({1, 0, 0, high, size[0]}); render::program(render::TEXTURED, 0, 0);
    render::constants_xyzw(0, 4, G<float>(projection)); render::constants_xyzw(4, 3, G<float>(camera)); for (u32 i = 0; i < 3; ++i) render::texture({i, 0});
}
static u32 g_unused[0x1000];      // (the commands for the original's graphics chip go to a place nobody reads)
// r1 screen, r2 projection, r3 camera, then the values of the pass
SYS(122110) {
    UNUSED; const u32 to = (u32)(uintptr_t)g_unused; whole_screen(r1, r2, r3); static const GuestFn blocks = fn_lookup(0x12DE64); W(r0 + 0xf54) = to;
    return W(r0 + 0xf50) = blocks(r0, to, r1, r2, 0, 0, r3, a4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
SYS(1220AC) {
    UNUSED; const u32 to = (u32)(uintptr_t)g_unused; whole_screen(r1, r2, r3); static const GuestFn blocks = fn_lookup(0x12DA78); W(r0 + 0xf54) = to;
    return W(r0 + 0xf50) = blocks(r0, to, r1, r2, 0, 0, r3, a4, 0, 0, a5, a6, 0, 0, a7, 0, 0, 0, 0, 0, 0);
}
#endif
