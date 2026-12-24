// Unpacks the texture formats of the game's files (8x8 blocks in Z order, ETC1) and keeps the results as OpenGL textures.
#ifndef DENPA_ORACLE
#include "render.h"
#include "gl.h"
#include "../ctr/guest.h"
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <cstring>
namespace render {
static u32 z8(u32 x, u32 y) { u32 r = 0; for (int i = 0; i < 3; ++i) r |= ((x >> i & 1) << (2 * i)) | ((y >> i & 1) << (2 * i + 1)); return r; }
static const u8 BITS[14] = {32, 24, 16, 16, 16, 16, 16, 8, 8, 8, 4, 4, 4, 8};      // RGBA8 RGB8 RGB5A1 RGB565 RGBA4 LA8 HILO8 L8 A8 LA4 L4 A4 ETC1 ETC1A4
static void etc1(const u8* p, u8 out[16][3]) {
    static const int MOD[8][2] = {{2, 8}, {5, 17}, {9, 29}, {13, 42}, {18, 60}, {24, 80}, {33, 106}, {47, 183}};
    const u32 lo = p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24, hi = p[4] | p[5] << 8 | p[6] << 16 | (u32)p[7] << 24; const bool flip = hi & 1, diff = hi >> 1 & 1; int c[2][3];
    for (int k = 0; k < 3; ++k) {
        const int b = (int)(hi >> (24 - 8 * k)) & 0xff;
        if (diff) { const int a = b >> 3, d = ((b & 7) ^ 4) - 4, e = std::clamp(a + d, 0, 31); c[0][k] = a << 3 | a >> 2; c[1][k] = e << 3 | e >> 2; } else { c[0][k] = (b >> 4) * 17; c[1][k] = (b & 15) * 17; }
    }
    for (int x = 0; x < 4; ++x) for (int y = 0; y < 4; ++y) {
        const int half = flip ? y >= 2 : x >= 2, k = x * 4 + y, t = hi >> (half ? 2 : 5) & 7; int m = MOD[t][lo >> k & 1]; if (lo >> (16 + k) & 1) m = -m;
        for (int j = 0; j < 3; ++j) out[y * 4 + x][j] = (u8)std::clamp(c[half][j] + m, 0, 255);
    }
}
bool decode(const u8* d, u32 w, u32 h, u32 f, u8* out) {
    if (f > 13) return false;
    auto put = [&](u32 x, u32 y, int r, int g, int b, int a) { u8* o = out + ((size_t)(h - 1 - y) * w + x) * 4; o[0] = (u8)r; o[1] = (u8)g; o[2] = (u8)b; o[3] = (u8)a; };     // OpenGL starts with the bottom row
    if (f >= 12) {
        const u32 size = f == 13 ? 16 : 8;
        for (u32 by = 0; by < h / 4; ++by) for (u32 bx = 0; bx < w / 4; ++bx) {
            const u8* p = d + (((by >> 1) * (w >> 3) + (bx >> 1)) * 4 + (bx & 1) + (by & 1) * 2) * size; u8 c[16][3]; etc1(f == 13 ? p + 8 : p, c);
            for (int i = 0; i < 16; ++i) { const int k = (i & 3) * 4 + (i >> 2); put(bx * 4 + (i & 3), by * 4 + (i >> 2), c[i][0], c[i][1], c[i][2], f == 13 ? (p[k >> 1] >> (k & 1) * 4 & 15) * 17 : 255); }
        }
        return true;
    }
    for (u32 y = 0; y < h; ++y) for (u32 x = 0; x < w; ++x) {
        const u32 i = ((y >> 3) * (w >> 3) + (x >> 3)) * 64 + z8(x & 7, y & 7); const u8* p = d + (size_t)i * BITS[f] / 8; const u32 v = f >= 2 && f <= 4 ? p[0] | p[1] << 8 : p[0], n = f >= 10 ? p[0] >> (i & 1) * 4 & 15 : 0;
        switch (f) {
        case 0: put(x, y, p[3], p[2], p[1], p[0]); break;
        case 1: put(x, y, p[2], p[1], p[0], 255); break;
        case 2: put(x, y, (v >> 11) * 255 / 31, (v >> 6 & 31) * 255 / 31, (v >> 1 & 31) * 255 / 31, (v & 1) * 255); break;
        case 3: put(x, y, (v >> 11) * 255 / 31, (v >> 5 & 63) * 255 / 63, (v & 31) * 255 / 31, 255); break;
        case 4: put(x, y, (v >> 12) * 17, (v >> 8 & 15) * 17, (v >> 4 & 15) * 17, (v & 15) * 17); break;
        case 5: put(x, y, p[1], p[1], p[1], p[0]); break;
        case 6: put(x, y, p[1], p[0], 0, 255); break;
        case 7: put(x, y, v, v, v, 255); break;
        case 8: put(x, y, 255, 255, 255, v); break;
        case 9: put(x, y, (v >> 4) * 17, (v >> 4) * 17, (v >> 4) * 17, (v & 15) * 17); break;
        case 10: put(x, y, n * 17, n * 17, n * 17, 255); break;
        case 11: put(x, y, 255, 255, 255, n * 17); break;
        }
    }
    return true;
}
extern u32 texture_age; u32 texture_age = 1;      // goes up when all kept textures were thrown away
static u32 g_age = 1; void textures_changed() { ++g_age; }
u32 texture_id(const Texture& t) {
    if (!t.address || !t.width || !t.height || t.width > 1024 || t.height > 1024 || t.format > 13) return 0;
    const size_t n = (size_t)t.width * t.height * BITS[t.format] / 8; const u8* d = G<u8>(t.address);
    // the same place is read again only after the game may have changed it (textures_changed)
    struct Seen { u32 address, shape; u64 h; }; static Seen seen[256]; static u32 age; if (age != g_age) { age = g_age; memset(seen, 0, sizeof seen); }
    const u32 shape = t.format << 24 | t.width << 12 | t.height; Seen& e = seen[(t.address >> 7 ^ t.address >> 15) & 255]; u64 h;
    if (e.address == t.address && e.shape == shape) h = e.h;
    else {
        u32 x = 0x811c9dc5 ^ shape, y = 0x9e3779b9; for (size_t i = 0; i + 8 <= n; i += 8) { u32 v[2]; memcpy(v, d + i, 8); x = (x ^ v[0]) * 0x85ebca6b; y = (y ^ v[1]) * 0xc2b2ae35; x ^= x >> 15; y ^= y >> 13; }
        h = (u64)(x + y * 5) << 32 | (y ^ x >> 7); e = {t.address, shape, h};
    }
    static std::unordered_map<u64, GLuint> known; auto f = known.find(h); if (f != known.end()) return f->second;
    if (known.size() > 3000) { for (auto& k : known) glDeleteTextures(1, &k.second); known.clear(); ++texture_age; }
    static std::vector<u8> px; px.resize((size_t)t.width * t.height * 4); if (!decode(d, t.width, t.height, t.format, px.data())) return 0;
    GLuint id; glGenTextures(1, &id); glBindTexture(GL_TEXTURE_2D, id); glPixelStorei(GL_UNPACK_ALIGNMENT, 1); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, t.width, t.height, 0, GL_RGBA, GL_UNSIGNED_BYTE, px.data());
    return known[h] = id;
}
}
#endif
