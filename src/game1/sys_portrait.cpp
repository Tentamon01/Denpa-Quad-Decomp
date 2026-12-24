// Portrait mode (denpa_decomp1.exe <data> <game file> --portraits <folder> [process]): the program stays out of sight and draws single Denpa Men for the launcher. It builds them
// with the game's own code, from the 20 bytes that describe a Denpa Man's looks, while the title screen runs behind; nothing else of the picture is drawn.
// The launcher writes <folder>\look.txt: "<40 hex digits> <background rrggbb> <turn in degrees> [level]" (or 56 digits: the first 28 bytes of the looks as the game keeps them for a party member), and gets <folder>\look.bmp (400x240).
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
#include <windows.h>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#undef FAR
static u32& W(u32 a) { return *G<u32>(a); }
std::string portrait::folder; volatile bool portrait::on; static float g_view[12]; static float g_eye[3], g_ahead[3], g_place[3]; static bool g_seen; static u32 g_model; static float g_turn, g_yaw; static bool g_party, g_same; static int g_level = 1;
struct Kept { float* at; float was[12]; }; static Kept g_kept[4];      // the game's own view of each camera, given back after drawing: by it the game decides what is visible
static const float FAR = 200.0f;
void portrait_shot(const char* path);                          // gfx.cpp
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
    const float w[12] = {c, 0, -s, -(c * x - s * z), 0, 1, 0, -y, s, 0, c, -(s * x + c * z) - near_}; memcpy(g_view, w, sizeof w); if (!g_model) return;
    for (Kept& k : g_kept) if (!k.at || k.at == v) { if (!k.at) { k.at = v; memcpy(k.was, v, sizeof k.was); } break; } memcpy(v, w, sizeof w);
}
static double g_built; static int g_wait, g_calm; alignas(8) static u32 g_look[32]; alignas(8) static u8 g_genome[32]; alignas(8) static float g_v[4];
static u32 ptr(const void* p) { return (u32)(uintptr_t)p; }
static bool g_turned; static void face() { g_v[0] = g_v[2] = 0; g_v[1] = g_yaw - g_turn * 3.14159265f / 180; sub_2035F4(g_model, ptr(g_v)); }      // the figure turns, not the camera: the light stays in front
static bool order() {                                           // is there something new to draw?
    const std::string p = portrait::folder + "/look.txt"; FILE* f = fopen(p.c_str(), "r"); if (!f) return false; char h[64] = ""; unsigned back = 0; float turn = 0; static char last[64]; static float last_turn; g_level = 1; const int n = fscanf(f, "%60s %x %f %d", h, &back, &turn, &g_level); fclose(f); remove(p.c_str());
    const int bytes = (int)strlen(h) / 2; g_party = bytes == 28; if (n < 2 || bytes != 20 && bytes != 28) return false; for (int i = 0; i < bytes; ++i) { unsigned b = 0; if (sscanf(h + i * 2, "%2x", &b) != 1) return false; g_genome[i] = (u8)b; }
    render::only_background = back << 8 | 0xff; g_turn = turn; g_same = g_model && !strcmp(h, last); g_turned = turn != last_turn; strcpy(last, h); last_turn = turn; return true;
}
static void every_frame() {
    for (Kept& k : g_kept) if (k.at) { memcpy(k.at, k.was, sizeof k.was); k.at = nullptr; }
    if (!render::only_background) render::only_background = 0xffffffff;
    const u32 scenes = W(0x2ef7a8); if (!scenes || !W(scenes) || W(scenes + 0x28) != 4 || !g_seen) { g_calm = 0; return; } if (g_calm < 20) { ++g_calm; return; }      // a scene is up and running
    if (g_model) face();
    if (g_wait) {
        // a new figure is complete when its parts are read, its light has come up and its antenna stands: that takes real time, however many pictures a second there are
        if (g_wait == 1 && g_built != 0) { const double t = platform::time_seconds(); if (t - g_built < 3 && (t - g_built < 0.08 || t - files::last_read < 0.08)) return; g_built = 0; }
        if (!--g_wait) portrait_shot((portrait::folder + "/look.bmp").c_str()); return;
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
