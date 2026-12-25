#ifndef DENPA_ORACLE
#include "settings.h"
#include "render.h"
#include <cstring>
namespace render {
static u32 V[0x130];
u32 setting(u32 n) { return n < 0x130 ? V[n] : 0; } void set_setting(u32 n, u32 v) { if (n < 0x130) V[n] = v; }
// constants: their number (bit 31: ordinary floats; otherwise 24-bit ones, four in three words), then their values
static u32 K_at, K_n, K[4]; static bool K_wide;
static float small_float(u32 v) { v &= 0xffffff; if (!(v & 0x7fffff)) return 0; const u32 b = (v >> 23) << 31 | ((v >> 16 & 0x7f) + 64) << 23 | (v & 0xffff) << 7; float f; memcpy(&f, &b, 4); return f; }
// The game has two shaders for models: the ordinary one and one that bends the ground down around the party (outdoor dungeons). It sends a shader's fixed numbers when it changes
// to it: 3, 4, 5, 6 in the last constant for the ordinary one, 3, 4, 3000, 6 in number 84 for the bent one.
static u32 g_text; static bool g_bent; bool bent() { return g_bent; }
static void constant(u32 v) {
    K[K_n++] = v; if (K_n < (K_wide ? 4u : 3u)) return; K_n = 0;
    float f[4]; if (K_wide) memcpy(f, K, 16); else { f[0] = small_float(K[0] >> 8); f[1] = small_float(K[0] << 16 | K[1] >> 16); f[2] = small_float(K[1] << 8 | K[2] >> 24); f[3] = small_float(K[2]); }
    constants(K_at, 1, f); const bool by_length = g_text == 481 || g_text == 496; if (by_length) {} else if (K_at == 95) g_bent = false; else if (K_at == 84 && f[0] == 6 && f[1] == 3000 && f[2] == 4 && f[3] == 3) g_bent = true;
    ++K_at;
}
// In game 2 both shaders have the same fixed numbers; there the length of the program tells them apart: 481 instructions for the ordinary one, 496 for the bent one.
static void shader_text(u32 n, u32 v) {
    if (n == 0x2cb) g_text = v; else if (n >= 0x2cc) ++g_text;
    else { if (g_text == 496) g_bent = true; else if (g_text == 481) g_bent = false; }
}
// lights: their settings (0x140-0x1df), and the 24 tables that say how shine depends on an angle and brightness on distance
static u32 L[0xa0], TABLE[24][256]; static bool L_new, T_new[24];
// the pattern that is computed instead of read from a picture (game 2: the sea): settings 0xa8-0xad and its five tables (0 noise, 2 what a place means, 3 the same for clearness, 4 colours, 5 steps between them)
static u32 P[3 * 128 + 2 * 256]; static bool P_new; static void pattern(u32 at, u32 v) { static const s32 FROM[6] = {0, -1, 128, 256, 384, 640}; const u32 t = at >> 8 & 15; if (t > 5 || FROM[t] < 0) return; u32& x = P[FROM[t] + (at & (t < 4 ? 127 : 255))]; if (x != v) { x = v; P_new = true; } }
static u32 FOG[128], FOG_at;      // how clear things are at 128 distances: value (11 bits) and step to the next (13 bits)
static void send_texture(u32 i) {
    static const u32 BASE[3] = {0x81, 0x91, 0x99}, FORMAT[3] = {0x8e, 0x96, 0x9e}; const u32 b = BASE[i], size = V[b + 1], how = V[b + 2]; const u32 use = V[0x80];
    texture({i, (use >> i & 1) ? (i == 2 && (use >> 13 & 1) ? 2u : 1u) : 0u, V[b + 4] * 8, size >> 16 & 0x7ff, size & 0x7ff, V[FORMAT[i]] & 15, how >> 12 & 3, how >> 8 & 3, how >> 1 & 3, V[b]});
}
void settings(const u32* w, u32 count) {
    bool tex[3]{}, stage[6]{}, buf = false, bl = false, al = false, de = false, cu = false, li = false, fo = false, sn = false, no = false; static const u32 STAGE[6] = {0xc0, 0xc8, 0xd0, 0xd8, 0xf0, 0xf8};
    for (u32 i = 0; i + 1 < count;) {
        const u32 h = w[i + 1], more = h >> 20 & 0xff, bytes = h >> 16 & 15; u32 mask = 0; for (int k = 0; k < 4; ++k) if (bytes >> k & 1) mask |= 0xffu << k * 8;
        for (u32 k = 0; k <= more && i + 1 + k < count + (k == 0); ++k) {
            const u32 n = (h & 0xffff) + (h >> 31 ? k : 0), v = k ? w[i + 1 + k] : w[i]; if (n == 0x2c0) { K_at = v & 0xff; K_wide = v >> 31; K_n = 0; } else if (n > 0x2c0 && n <= 0x2c8) constant(v); else if (n >= 0x2bf && n <= 0x2d3) shader_text(n, v); if (n == 0xe6) FOG_at = v & 127; else if (n >= 0xe8 && n <= 0xef) { FOG[FOG_at++ & 127] = v; fo = true; } else if (n == 0xe1) fo = true; if (n >= 0x140 && n < 0x1e0) {
                u32& x = L[n - 0x140]; if (n >= 0x1c8 && n <= 0x1cf) { u32& at = L[0x85]; const u32 t = at >> 8 & 31; if (t < 24) { TABLE[t][at & 255] = v; T_new[t] = true; } at = (at & ~255u) | ((at + 1) & 255); }
                else { const u32 y = (x & ~mask) | (v & mask); if (y != x && n != 0x1c5) L_new = true; x = y; } }
            if (n >= 0xb0 && n <= 0xb7) { pattern(V[0xaf], v); V[0xaf] = (V[0xaf] & ~255u) | ((V[0xaf] + 1) & 255); continue; } if (n >= 0xa8 && n <= 0xad) no = true;
            if (n >= 0x130) continue; V[n] = (V[n] & ~mask) | (v & mask);
            if (n == 0x80) tex[0] = tex[1] = tex[2] = true; else if (n > 0x80 && n <= 0x8e) tex[0] = true; else if (n >= 0x91 && n <= 0x96) tex[1] = true; else if (n >= 0x99 && n <= 0x9e) tex[2] = true;
            if (n == 0x8f) li = true; if (n == 0x40) cu = true; if (n == 0xe0 || n == 0xfd) buf = true; if (n >= 0x100 && n <= 0x103) bl = true; if (n == 0x104) al = true; if (n == 0x105 || n == 0x106) sn = true; if (n == 0x107) de = true;
            for (int s = 0; s < 6; ++s) if (n >= STAGE[s] && n < STAGE[s] + 5) stage[s] = true;
        }
        i += 2 + more; if (i & 1) ++i;
    }
    for (u32 i = 0; i < 3; ++i) if (tex[i]) send_texture(i);
    for (int s = 0; s < 6; ++s) if (stage[s]) { const u32* r = &V[STAGE[s]]; const Stage x{r[0], r[1], r[2], r[3], r[4]}; stages(s, 1, &x); }
    for (u32 t = 0; t < 24; ++t) if (T_new[t]) { light_table(t, TABLE[t]); T_new[t] = false; }
    if (L_new) { lights(L); L_new = false; }
    if (no) { const u32 v[8] = {V[0xa8], V[0xa9], V[0xaa], V[0xab], V[0xac], V[0xad], V[0x80] >> 8 & 3, 0}; noise(v); } if (P_new) { noise_tables(P); P_new = false; }
    if (sn) stencil(V[0x105], V[0x106]); if (fo) fog(V[0xe1], FOG); if (buf) combiner_buffer(V[0xe0], V[0xfd]); if (li) light(V[0x8f] & 1); if (cu) cull(V[0x40] & 3);
    if (bl) blend({V[0x100] >> 8 & 1, V[0x101] & 0x707, V[0x101] >> 16, V[0x103]}); if (al) alpha({V[0x104] & 1, V[0x104] >> 4 & 7, V[0x104] >> 8 & 0xff});
    if (de) depth({V[0x107] & 1, V[0x107] >> 4 & 7, V[0x107] >> 12 & 1, V[0x107] >> 8 & 15});
}
}
#endif
