// The drawing end of the 3D model library, rewritten for the PC renderer. The library still decides what is drawn, with which material, lights and bones; here a piece of a
// model (a "mesh": one shape with one material) becomes a draw command that reads the vertices and indices straight from the model file.
#ifndef DENPA_ORACLE
#include "sys.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include "../render/render.h"
#include "../render/settings.h"
#include "../platform/platform.h"
#include "portrait.h"
static u32& W(u32 a) { return *G<u32>(a); } static u8& B(u32 a) { return *G<u8>(a); }
static u32 rel(u32 a) { const u32 d = W(a); return d ? a + d : 0; }      // model files store distances instead of addresses
static u32 g_shape; static u32 g_side[0x10000]; static u32 g_at, g_end;
static void aside() { g_at = W(0x54cc90); g_end = W(0x54cc94); W(0x54cc90) = (u32)(uintptr_t)g_side; W(0x54cc94) = (u32)(uintptr_t)g_side + sizeof g_side; }
static void back() { const u32 n = (W(0x54cc90) - (u32)(uintptr_t)g_side) / 4; W(0x54cc90) = g_at; W(0x54cc94) = g_end; render::settings(g_side, n); }
static u32 number_type(u32 t) { return t == 0x1400 ? 0 : t == 0x1401 ? 1 : t == 0x1402 ? 2 : 3; }
// a cloud of particles. set: how they behave (+8 its description, +4c the list with their number, +74 size, +80 turn), streams: their arrays (28 bytes each from +38), two of each
// because one is shown while the other is being filled
static void particles(u32 r0, u32 element, u32 model, u32 shape) {
    const u32 number = W(element + 0x18), ctx = W(r0 + 8), set = W(W(model + 0x22c) + number * 4), streams = W(W(model + 0x240) + number * 4), list = W(set + 0x4c), count = W(list + 0xcc);
    const u32 about = W(set + 8); if (!count || !streams || !about) return;
    W(ctx + 0x20) = W(W(model + 0x164) + W(element + 0x1c) * 4); aside(); fn_call(0x399038, ctx); back();
    const u32 material = W(ctx + 8), side = B(streams + 0x30) ? 4 : 0, camera = W(ctx + 0xa4), world = model + 0x8c; render::program(render::PARTICLE, W(W(streams + 0x24)) & 0xffff, W(material + 0x1c));
    const float move[4] = {*G<float>(shape + 0x20), *G<float>(shape + 0x24), *G<float>(shape + 0x28), 0}; render::constants_xyzw(6, 1, move);
    static const float same[12] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0};
    if (B(about + 0x50)) { render::constants_xyzw(25, 3, G<float>(camera + 0x148)); render::constants_xyzw(28, 3, G<float>(camera + 0x178)); render::constants_xyzw(31, 3, same); render::constants_xyzw(34, 3, same); }      // they live in the world
    else {      // they move along with the model
        static float t[12]; const u32 at = (u32)(uintptr_t)t; fn_call(0x314FE8, at, camera + 0x148, world); render::constants_xyzw(25, 3, t); const u32 inverse = fn_call(0x28904C, model);
        fn_call(0x314FE8, at, inverse, camera + 0x178); render::constants_xyzw(28, 3, t); render::constants_xyzw(31, 3, G<float>(inverse)); render::constants_xyzw(34, 3, G<float>(world));
    }
    const u32 extra = rel(about + 0x44); float v[12]{}; for (u32 k = 0; k < 3; ++k) { if (extra) v[k] = *G<float>(extra + 8 + k * 4); v[4 + k] = *G<float>(set + 0x74 + k * 4); v[8 + k] = *G<float>(set + 0x80 + k * 4); } render::constants_xyzw(37, 3, v);
    render::Mesh m{}; for (render::Attribute& a : m.a) a.fixed[3] = 1;
    for (u32 i = 0; i < W(streams + 0x34) && i < 16; ++i) {
        const u32 s = streams + 0x38 + i * 28, what = W(s), n = B(s + 8); if (what > 8) continue; const u32 data = W(s + 0xc + (B(s + 9) ? side : 0)); if (!data) continue;
        if (B(s + 9)) m.a[what] = {data, n * 4, 3, n, {0, 0, 0, 1}}; else for (u32 k = 0; k < n && k < 4; ++k) m.a[what].fixed[k] = *G<float>(data + k * 4);
    }
    m.wide = 1; m.strip = 3; m.count = count; m.indices = W(streams + 0x1f8 + side) + (extra && !B(extra + 4) ? (W(list + 0xc8) - count) * 2 : 0);
    static int told = 0; if (told++ < 6) platform::log("particles: %u of %u, facing %x", count, W(list + 0xc8), W(W(streams + 0x24)) & 0xffff); render::mesh(m);
}
// r1: element of the drawing queue (+18 shape, +1c material, +28 which index list), r2: model
// Some models (the sea) have a routine of their own that sets their material and adds settings of its own just before they are drawn. Its settings have to come here, too.
static GuestFn g_before;
static u32 before_model(u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12) {
    aside(); const u32 r = g_before(r0, r1, r2, r3, f0, f1, a4, a5, f2, f3, a6, a7, f4, f5, a8, a9, f6, f7, a10, a11, a12);
    back(); return r;
}
void models_ready() { g_before = fn_lookup(0x21A294); static FnReg mine(0x21A294, &before_model, "before_model"); }
SYS(395E1C) {
    UNUSED; if (portrait::on && !portrait::is_mine(r2)) return 0; const u32 shape = rel(rel(W(r2 + 8) + 0xc8) + W(r1 + 0x18) * 4); if (shape && W(shape) == 0x10000002) { particles(r0, r1, r2, shape); return 0; } if (!shape || W(shape) != 0x10000001) return 0;
    { static const char* no = getenv("DENPA_NOT"); const u32 d = W(r2 + 8), nm = d ? rel(d + 0xc) : 0; static const u32 one = getenv("DENPA_NOT_SHAPE") ? atoi(getenv("DENPA_NOT_SHAPE")) : ~0u; if (no && nm && strstr(G<char>(nm), no) && (one == ~0u || one == W(r1 + 0x18))) return 0; }      /*NOT*/
    { static const char* say = getenv("DENPA_MODELS"); static u32 seen[4096], n; const u32 key = r2 + W(r2 + 8) * 31 + (W(r1 + 0x18) << 24);      /*MODELS*/
      if (say) { static u32 twn, other, calls; const u32 dd = W(r2 + 8), nn = dd ? rel(dd + 0xc) : 0; if (nn && strstr(G<char>(nn), "twn_") && !strstr(G<char>(nn), "sky")) twn++; else other++; if (++calls % 500 == 0) { fprintf(stderr, "count town %u other %u list %x\n", twn, other, W(0x54cc90)); twn = other = 0; } }
      if (say) { bool old = false; for (u32 k = 0; k < n; ++k) old |= seen[k] == key; if (!old && n < 4096) { seen[n++] = key; const float* m = G<float>(r2 + 0x8c); const u32 d = W(r2 + 8), nm = d ? rel(d + 0xc) : 0;
        fprintf(stderr, "model %x %s shape %u at %g %g %g size %g\n", r2, nm ? G<char>(nm) : "?", W(r1 + 0x18), m[3], m[7], m[11], m[0]); } } }
    const u32 ctx = W(r0 + 8); g_shape = shape; W(ctx + 0x20) = W(W(r2 + 0x164) + W(r1 + 0x1c) * 4);
    aside(); fn_call(0x2EBFF4, ctx); fn_call(0x3990D8, ctx, r1); fn_call(0x3963E8, r0, r2, shape, W(r1 + 0x28)); back(); return 0;
}
// the camera: r1 + 148: turning and moving the world in front of it (3 rows of 4 numbers), + 1a8: the projection (4 rows)
SYS(3982EC) {
    UNUSED; if (W(r0 + 0x28) == r1 && !r2) return 0; W(r0 + 0x28) = r1; { static const bool say = getenv("DENPA_VIEW") != nullptr; static int n; if (say && ++n % 120 < 3) { const float* m = G<float>(r1 + 0x148); fprintf(stderr, "view %x vt %x: %g %g %g %g | %g %g %g %g | %g %g %g %g\n", r1, W(r1), m[0], m[1], m[2], m[3], m[4], m[5], m[6], m[7], m[8], m[9], m[10], m[11]); } } /*VIEW*/ if (portrait::on) portrait::view(G<float>(r1 + 0x148)); render::constants_xyzw(90, 3, G<float>(r1 + 0x148)); render::constants_xyzw(86, 4, G<float>(r1 + 0x1a8)); return 0;
}
// draws the index lists of one group of triangles; the bones it needs have just been set
SYS(3981FC) {
    UNUSED; back(); const u32 program = W(r0 + 8); render::program(render::MODEL, W(program + 0x14) & 0xffff, (W(program + 0x1c) & 0xff) | (render::bent() ? 0x100 : 0)); render::Mesh m{};
    for (render::Attribute& a : m.a) a.fixed[3] = 1;
    const u32 list = rel(g_shape + 0x3c);
    for (u32 i = 0; i < W(g_shape + 0x38) && list; ++i) {
        const u32 v = rel(list + i * 4); if (!v) continue; const u32 kind = W(v + 8); auto slot = [](u32 x) { return W(x + 4); };      // what it is for: 0 place, 1 normal, 2 tangent, 3 colour, 4..6 texture places, 7 bones, 8 their weights
        if (kind & 1) { const u32 s = slot(v), d = rel(v + 0x1c); if (s < 9) for (u32 k = 0; k < W(v + 0x18) && k < 4; ++k) m.a[s].fixed[k] = *G<float>(d + k * 4); continue; }
        const u32 data = W(v + 0x1c) ? W(v + 0x1c) : rel(v + 0x18);
        if (kind & 2) { const u32 parts = rel(v + 0x2c); for (u32 k = 0; k < W(v + 0x28); ++k) { const u32 p = rel(parts + k * 4), s = slot(p); if (s < 9) m.a[s] = {data + W(p + 0x30), W(v + 0x24), number_type(W(p + 0x24)), B(p + 0x28), {0, 0, 0, 1}}; } }
        else { const u32 s = slot(v), t = number_type(W(v + 0x24)), n = B(v + 0x28); static const u32 size[4] = {1, 1, 2, 4}; if (s < 9) m.a[s] = {data, n * size[t], t, n, {0, 0, 0, 1}}; }
    }
    const u32 lists = rel(r1 + 4);
    for (u32 i = 0; i < W(r1) && lists; ++i) {
        const u32 x = rel(lists + i * 4); if (!x || !B(x + 5)) continue; m.wide = W(x) == 0x1403; m.strip = B(x + 4); m.count = W(x + 8) >> m.wide; m.indices = rel(x + 0xc);
        static int told = 0; if (told++ < 6) platform::log("mesh: %u indices, kind %u, wide %u, at %08x", m.count, m.strip, m.wide, m.indices); render::mesh(m);
    }
    aside(); return 0;
}
#endif
