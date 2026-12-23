// The drawing end of the 2D layout library (screens, menus, the title logo), rewritten for the PC renderer. The library collects rectangles in three arrays of its drawing
// context (which matrix, size, texture area and colours each one uses) and sends them off together; its materials choose the textures, the combiner and the blending.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../render/render.h"
#include "../render/settings.h"
#include <algorithm>
static u32& W(u32 a) { return *G<u32>(a); } static u8& B(u32 a) { return *G<u8>(a); }
// lets a function of the library write its settings to the side, and turns them into render commands
template <class F> static void converted(F f) {
    static u32 side[1024]; u32 &at = W(0x2f01a8), &end = W(0x2f01ac); const u32 was = at, was_end = end; at = (u32)(uintptr_t)side; end = at + sizeof side; f(); const u32 n = (at - (u32)(uintptr_t)side) / 4; at = was; end = was_end;
    render::settings(side, n);
}

// draws what the context has collected
SYS(1BED88) {
    UNUSED; const int n = B(r0 + 0x24), colours = B(r0 + 0x25), sizes = B(r0 + 0x26); if (!n) return 0;
    render::program(render::LAYOUT, 0, W(r0 + 0x690)); render::constants(6, n, G<u8>(W(r0 + 0x668))); render::constants(32, colours, G<u8>(W(r0 + 0x66c))); render::constants(64, sizes, G<u8>(W(r0 + 0x670)));
    render::quads(n, W(r0 + 0x690)); B(r0 + 0x24) = B(r0 + 0x25) = B(r0 + 0x26) = 0; return 0;
}
static void flush(u32 c) { if (B(c + 0x24)) fn_call(0x1BED88, c); }
// textures of a material: 32 bytes each: +4 address, +14 border colour or how to sample, +18 size, +1c format
SYS(1BEB4C) {
    UNUSED; if (!r1) { if (r2) for (u32 i = 0; i < 3; ++i) render::texture({i, 0}); return 0; }
    flush(r0); const u32 n = std::min(W(r1 + 0x30) & 3, 3u); static const u32 BASE[3] = {0x81, 0x91, 0x99}, FORMAT[3] = {0x8e, 0x96, 0x9e}; u32 rec[2];
    for (u32 i = 0; i < n; ++i) { const u32 t = W(r1 + 0x34) + i * 32, b = BASE[i]; render::set_setting(b + 1, W(t + 0x18)); render::set_setting(b + 4, W(t + 4) >> 3); render::set_setting(FORMAT[i], W(t + 0x1c)); render::set_setting(b + 2, W(t + 0x14)); }
    rec[0] = ((1u << n) - 1) | 0x11000; rec[1] = 0xf0080; render::settings(rec, 2); return 0;
}
// everything else of a material: r0 context, r1 material: +10 seven colours, +2c and +30 what it contains
SYS(1B04E8) {
    UNUSED; const u32 flags = W(r1 + 0x2c), count = W(r1 + 0x30); if (!(count & 3) && (B(r1 + 0x4d) & 2)) return 0; flush(r0);
    if (flags & 0x200) { const u32 a = fn_call(0x2A8694, r1); render::alpha({1, W(0x2d7f38 + B(a) * 4), (u32)std::clamp(*G<float>(a + 4) * 255.0f + 0.5f, 0.0f, 255.0f)}); } else render::alpha({0, 1, 0});
    if (flags & 0x400) converted([&] { fn_call(0x260018, 0, r1); }); else render::blend({1, 0, 0x7676, 0});      // the usual one: over what is there, by alpha
    if (count & 0x1c0) { converted([&] { fn_call(0x2603E8, 0, r1); }); return 0; }
    const u32 white = W(r1 + 0x14), black = W(r1 + 0x10); render::Stage s[6]; for (render::Stage& x : s) x = {0x0fff0fff, 0, 0, 0xffffffff, 0};      // steps that change nothing
    switch (count & 3) {
    case 0: s[5] = {0x0ee00ee0, 0, 0x10001, white, 0}; break;                                       // colour of the corner x the material's colour
    case 1: s[3] = {0x0e3e0e3e, W(0x2fd450), W(0x2fd454), black, 0}; s[4] = {0x0f3e0f3e, W(0x2fd468), W(0x2fd46c), white, 0}; s[5] = {0x0ff00ff0, 0, 0x10001, 0, 0}; break;
    case 2: converted([&] { fn_call(0x26013C, r0, r1); }); return 0;
    case 3: converted([&] { fn_call(0x260270, r0, r1); }); return 0;
    }
    render::stages(0, 6, s); return 0;
}
static void textures_off() { for (u32 i = 0; i < 3; ++i) render::texture({i, 0}); }
SYS(270F60) { UNUSED; textures_off(); return W(0x2f01a8); }
// start of a layout: nothing of what was drawn before may show through its settings
SYS(271774) {
    UNUSED; W(r0 + 0x68c) = W(r0 + 0x690) = W(r0 + 0x688) = 0; B(r0 + 0x696) = 6; B(r0 + 0x694) = 1; textures_off();
    render::depth({0, 1, 0, 15}); render::cull(0); render::light(false); render::combiner_buffer(0, 0); if (!(r1 & 1)) return fn_call(0x1D7C1C, r0 + 4); return r0;
}
// the layout's projection (r1 + 4: a 4x4 matrix) and the three numbers for depth in 3D pictures (context + 74)
SYS(271654) { UNUSED; vcall(r0, 3); fn_call(0x1F9968, r0 + 0x34, r1 + 4); render::constants(0, 5, G<u8>(r0 + 0x34)); return W(0x2f01a8); }
#endif
