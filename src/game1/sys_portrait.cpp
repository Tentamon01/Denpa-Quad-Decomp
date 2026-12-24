// Portrait mode (denpa_decomp1.exe <data> <game file> --portraits <folder> [process]): the program stays out of sight and draws single Denpa Men for the launcher. It builds them
// with the game's own code, from the 20 bytes that describe a Denpa Man's looks, while the title screen runs behind; nothing else of the picture is drawn.
// The launcher writes <folder>\look.txt: "<40 hex digits> <background rrggbb> <turn in degrees> [level]" (or 56 digits: the first 28 bytes of the looks as the game keeps them for a party member), and gets <folder>\look.bmp (400x240).
// With "<clip> <pictures> <steps between them>" behind the level the figure moves: the game's own animation of that number, as a loop without background in <folder>\clip.raw: width, height, number of frames, x of the middle, y of the ground, then the frames (premultiplied, first line at the top). It is seen from farther away, for jumps.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "portrait.h"
#include "side_watch.h"
#include "sys_cheats.h"
#include "small.h"
#include "../ctr/autolib.h"
#include "../render/render.h"
#include "../platform/platform.h"
#include "../platform/files.h"
#define NOMINMAX
#include <windows.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#undef FAR
static u32& W(u32 a) { return *G<u32>(a); }
std::string portrait::folder; volatile bool portrait::on; static float g_view[12]; static float g_eye[3], g_ahead[3], g_place[3]; static bool g_seen; static u32 g_model; static float g_turn, g_yaw; static bool g_far, g_still; static int g_pass; static std::vector<std::vector<u32>> g_frames[2]; static int g_fw, g_fh; static int g_clip, g_shots, g_every, g_tick; static bool g_party, g_same; static int g_level = 1;
struct Kept { float* at; float was[12]; }; static Kept g_kept[4];      // the game's own view of each camera, given back after drawing: by it the game decides what is visible
static const float FAR = 200.0f;
void portrait_shot(const char* path); bool portrait_waits();                          // gfx.cpp
bool portrait::is_mine(u32 model) {                             // by where it stands (+8c: its place in the world, 3 rows of 4 numbers)
    const float* m = G<float>(model + 0x8c); const float x = m[3] - g_place[0], y = m[7] - g_place[1], z = m[11] - g_place[2]; return x * x + z * z < 2500.0f && y > -60 && y < 260;
}
// The game's camera only decides where the Denpa Man is put (in front of it, so that it counts as visible); it is seen through a camera of its own.
void portrait::view(float* v) {
    for (int i = 0; i < 3; ++i) { g_eye[i] = -(v[i] * v[3] + v[4 + i] * v[7] + v[8 + i] * v[11]); g_ahead[i] = -v[8 + i]; }
    // The title screen's camera circles all the time, and the light, the antenna and the layers of the face are made for the way it looks: this camera looks the same way, and the figure faces it.
    g_seen = true;
    static const float near_ = getenv("DENPA_PORTRAIT_FAR") ? (float)atof(getenv("DENPA_PORTRAIT_FAR")) : 300.0f, high = getenv("DENPA_PORTRAIT_HIGH") ? (float)atof(getenv("DENPA_PORTRAIT_HIGH")) : 78.0f;
    g_yaw = atan2f(-g_ahead[0], -g_ahead[2]); const float c = cosf(g_yaw), s = sinf(g_yaw), x = g_place[0], y = g_place[1] + high, z = g_place[2];
    const float up = g_far ? 112 - high : 0, back = g_far ? 400 : near_; const float w[12] = {c, 0, -s, -(c * x - s * z), 0, 1, 0, -y - up, s, 0, c, -(s * x + c * z) - back}; memcpy(g_view, w, sizeof w); if (!g_model) return;
    for (Kept& k : g_kept) if (!k.at || k.at == v) { if (!k.at) { k.at = v; memcpy(k.was, v, sizeof k.was); } break; } memcpy(v, w, sizeof w);
}
static double g_built; static int g_wait, g_calm; alignas(8) static u32 g_look[32]; alignas(8) static u8 g_genome[32]; alignas(8) static float g_v[4];
static u32 ptr(const void* p) { return (u32)(uintptr_t)p; }
static bool g_moving; static bool g_turned; static void face() { g_v[0] = g_v[2] = 0; g_v[1] = g_yaw - g_turn * 3.14159265f / 180; sub_2035F4(g_model, ptr(g_v)); }      // the figure turns, not the camera: the light stays in front
static bool order() {                                           // is there something new to draw?
    const std::string p = portrait::folder + "/look.txt"; FILE* f = fopen(p.c_str(), "r"); if (!f) return false; char h[64] = ""; unsigned back = 0; float turn = 0; static char last[64]; static float last_turn; g_level = 1; g_clip = -1; g_shots = 0; g_every = 6; const int n = fscanf(f, "%60s %x %f %d %d %d %d", h, &back, &turn, &g_level, &g_clip, &g_shots, &g_every); fclose(f); remove(p.c_str());
    const int bytes = (int)strlen(h) / 2; g_party = bytes == 28; if (n < 2 || bytes != 20 && bytes != 28) return false; for (int i = 0; i < bytes; ++i) { unsigned b = 0; if (sscanf(h + i * 2, "%2x", &b) != 1) return false; g_genome[i] = (u8)b; }
    render::only_background = back << 8 | 0xff; g_turn = turn; g_same = g_model && !strcmp(h, last); g_turned = turn != last_turn; strcpy(last, h); last_turn = turn; return true;
}
void portrait::take_frame() { std::vector<u32> f; if (render::read_top(f, g_fw, g_fh)) g_frames[g_pass].push_back(std::move(f)); }
static void loop_ready() {                                      // where does the movement come back to its start? else it goes forth and back
    const auto& k = g_frames[0]; const auto& q = g_frames[1]; const int all = (int)k.size(), n = g_fw * g_fh; auto differ = [&](const std::vector<u32>& a, const std::vector<u32>& b) { double d = 0; for (int i = 0; i < n; i += 3) d += abs((int)(a[i] & 255) - (int)(b[i] & 255)) + abs((int)(a[i] >> 8 & 255) - (int)(b[i] >> 8 & 255)); return d; };
    double most = 1, least = 1e18; int first = 0, end = all; for (int i = 1; i < all; ++i) most = std::max(most, differ(k[0], k[i])); for (int s = 0; s < all / 3; ++s) for (int i = s + 8; i < all; ++i) { const double d = differ(k[s], k[i]); if (d < least * 0.98) { least = d; first = s; end = i; } }
    std::vector<int> play; if (least < most * 0.25) for (int i = first; i < end; ++i) play.push_back(i); else { for (int i = 0; i < all; ++i) play.push_back(i); for (int i = all - 2; i > 0; --i) play.push_back(i); }
    std::vector<std::vector<u32>> out; int x0 = g_fw, x1 = 0, y0 = g_fh, y1 = 0; for (int f = 0; f < all; ++f) { std::vector<u32> o((size_t)n); for (int i = 0; i < n; ++i) { const u32 b = k[f][i], w = q[f][i]; const int through = std::max({0, (int)(w >> 8 & 255) - (int)(b >> 8 & 255), (int)(w & 255) - (int)(b & 255)}), a = 255 - through; if (a < 6) continue; auto part = [&](int c) { return std::min((u32)a, b >> c & 255); }; o[i] = (u32)a << 24 | part(16) << 16 | part(8) << 8 | part(0); const int x = i % g_fw, y = i / g_fw; x0 = std::min(x0, x); x1 = std::max(x1, x + 1); y0 = std::min(y0, y); y1 = std::max(y1, y + 1); } out.push_back(std::move(o)); }
    if (x1 <= x0) { x0 = y0 = 0; x1 = y1 = 1; } const std::string to = portrait::folder + "/clip.raw", part = to + ".part"; FILE* f = fopen(part.c_str(), "wb"); if (!f) return; const int head[5] = {x1 - x0, y1 - y0, (int)play.size(), g_fw / 2 - x0, (int)(g_fh * 0.8986f) - y0}; fwrite(head, sizeof head, 1, f);
    for (int i : play) for (int y = y0; y < y1; ++y) fwrite(&out[i][(size_t)y * g_fw + x0], 4, (size_t)head[0], f); fclose(f); MoveFileExA(part.c_str(), to.c_str(), MOVEFILE_REPLACE_EXISTING);
    platform::log("portrait: clip %d, %d of %d pictures from %d, %s, %d x %d", g_clip, (int)play.size(), all, first, least < most * 0.25 ? "a loop" : "forth and back", head[0], head[1]); for (auto& v : g_frames) v.clear();
}
static void pace(float f) { sub_1DFEC8(g_model, 0, 0, 0, f, 0.0f); for (u32 o : {0x78u, 0x7cu, 0x80u, 0xa4u, 0xacu, 0xb0u}) if (const u32 m = W(g_model + o)) sub_1DFEC8(m, 0, 0, 0, f, 0.0f); }      // how fast the figure and its parts move
static void every_frame() {
    for (Kept& k : g_kept) if (k.at) { memcpy(k.at, k.was, sizeof k.was); k.at = nullptr; }
    if (!render::only_background) render::only_background = 0xffffffff;
    const u32 scenes = W(0x2ef7a8); if (!scenes || !W(scenes) || W(scenes + 0x28) != 4 || !g_seen) { g_calm = 0; return; } if (g_calm < 20) { ++g_calm; return; }      // a scene is up and running
    if (g_model) face();
    if (g_wait) {
        // a new figure is complete when its parts are read, its light has come up and its antenna stands: that takes real time, however many pictures a second there are
        if (g_wait == 1 && g_built != 0) { const double t = platform::time_seconds(); if (t - g_built < 3 && (t - g_built < 0.08 || t - files::last_read < 0.08)) return; g_built = 0; }
        if (--g_wait) return; if (g_clip < 0 || g_shots < 1) { portrait_shot((portrait::folder + "/look.bmp").c_str()); return; }
        g_moving = true; g_far = true; g_still = false; g_pass = 0; pace(1); for (auto& f : g_frames) f.clear(); g_tick = -1; return;
    }
    if (g_moving) {      // every pose stands still while it is taken on black and on white: the difference tells what shows through
        if (portrait_waits()) return; if (g_tick < 0) { render::only_background = 0x000000ff; sub_1F30B0(g_model, (u32)g_clip, 2, 0, 1.0f, 0.0f); g_tick = 40; return; }
        if (g_tick > 0) { if (--g_tick) return; if (g_pass == 0 && render::only_background == 0x000000ff && !g_still) { g_still = true; pace(0); g_tick = 6; return; } portrait_shot(""); return; }
        if (g_pass == 0) { g_pass = 1; render::only_background = 0xffffffff; g_tick = 6; return; }
        g_pass = 0; g_still = false; render::only_background = 0x000000ff; if ((int)g_frames[1].size() >= g_shots) { loop_ready(); g_moving = g_far = false; pace(1); } else { pace(1); g_tick = g_every; } return;
    }
    if (!order()) { Sleep(4); return; }      // nothing to do: spare the processor
    if (g_same) { if (g_turned) face(); g_wait = g_turned ? 3 : 5; return; }      // only turned, or another background
    if (g_model) { sub_1D7050(W(0x2ef708), W(g_model + 8)); g_model = 0; }
    memset(g_look, 0, sizeof g_look); if (g_party) memcpy(g_look, g_genome, 28); else sub_1ED98C(ptr(g_look), 0, 0, ptr(g_genome)); g_model = sub_1F3520(ptr(g_look), (u32)g_level, 0, 7, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0xff, 1, 0.0f, 0.0f, 2);
    for (int i = 0; i < 3; ++i) g_place[i] = g_v[i] = g_eye[i] + g_ahead[i] * FAR; sub_1F3C04(g_model, ptr(g_v)); face(); sub_1F34A4(g_model, 0, 0, 0, 1.0f);
    g_wait = 12; g_built = platform::time_seconds(); platform::log("portrait: model %08x at %.1f %.1f %.1f", g_model, g_place[0], g_place[1], g_place[2]);
}
// a small step of the main loop
SYS(1044FC) { UNUSED; if (portrait::on) every_frame(); else { cheats_step(); side_watch(); } const u32 x = W(0x2efab8); return x ? fn_call(0x10C7B8, x) : x; }
#endif
