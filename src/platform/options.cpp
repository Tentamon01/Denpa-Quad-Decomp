#include "options.h"
#include "../ctr/types.h"
#include <windows.h>
#include <atomic>
#include <initializer_list>
#include <cstdio>
#include <cstring>
namespace options {
static const char* path() {
    static char p[MAX_PATH]; if (!p[0]) { GetModuleFileNameA(nullptr, p, MAX_PATH); char* e = strrchr(p, '\\'); strcpy_s(e + 1, MAX_PATH - (e + 1 - p), "settings.ini"); } return p;
}
static int clamp(int v) { return v < 0 ? 0 : v > 100 ? 100 : v; }
static std::atomic<int>& value(const char* key) {
    static std::atomic<int> m{clamp((int)GetPrivateProfileIntA("sound", "music", 100, path()))}, e{clamp((int)GetPrivateProfileIntA("sound", "effects", 100, path()))};
    return key[0] == 'm' ? m : e;
}
static std::atomic<int> g_detail{(int)GetPrivateProfileIntA("picture", "detail", 0, path())}; static std::atomic<bool> g_sharp{GetPrivateProfileIntA("picture", "textures", 1, path()) != 0}, g_edges{GetPrivateProfileIntA("picture", "edges", 1, path()) != 0};
static std::atomic<bool> g_smooth{GetPrivateProfileIntA("picture", "smooth", 1, path()) != 0};
static std::atomic<bool> g_repairs{GetPrivateProfileIntA("game", "repairs", 1, path()) != 0};
static std::atomic<int> g_layout{(int)GetPrivateProfileIntA("picture", "layout", 1, path())};
int layout() { static const bool alone = GetEnvironmentVariableA("DENPA_PORTRAITS", nullptr, 0) != 0; return GAME != 1 || alone || sides() < 2 ? 0 : (int)g_layout; }      // (the panels know only game 1 so far)
static std::atomic<int> g_sides{(int)GetPrivateProfileIntA("picture", "sides", 2, path())};
static void change(const char* key, int by) { const int v = clamp(value(key) + by); value(key) = v; char t[8]; snprintf(t, sizeof t, "%d", v); WritePrivateProfileStringA("sound", key, t, path()); }
static std::atomic<bool>& cheats_flag(); static std::atomic<bool> g_audience{GetPrivateProfileIntA("picture", "audience", 1, path()) != 0}; bool audience() { return g_audience; }
void look() {                                                               // the launcher may have changed the file
    static u64 seen = 0; WIN32_FILE_ATTRIBUTE_DATA a; if (!GetFileAttributesExA(path(), GetFileExInfoStandard, &a)) return;
    const u64 t = (u64)a.ftLastWriteTime.dwHighDateTime << 32 | a.ftLastWriteTime.dwLowDateTime; if (t == seen) return; seen = t;
    for (const char* k : {"music", "effects"}) value(k) = clamp((int)GetPrivateProfileIntA("sound", k, 100, path()));
    g_sharp = GetPrivateProfileIntA("picture", "textures", 1, path()) != 0; g_detail = (int)GetPrivateProfileIntA("picture", "detail", 0, path()); g_edges = GetPrivateProfileIntA("picture", "edges", 1, path()) != 0;
    g_repairs = GetPrivateProfileIntA("game", "repairs", 1, path()) != 0;
    g_layout = (int)GetPrivateProfileIntA("picture", "layout", 1, path()); g_audience = GetPrivateProfileIntA("picture", "audience", 1, path()) != 0; cheats_flag() = GetPrivateProfileIntA("game", "cheats", 1, path()) != 0; g_sides = (int)GetPrivateProfileIntA("picture", "sides", 2, path()); g_smooth = GetPrivateProfileIntA("picture", "smooth", 1, path()) != 0;
}
int detail() { const int v = g_detail; return v < 0 ? 0 : v > 8 ? 8 : v; }
int sides() { static const bool alone = GetEnvironmentVariableA("DENPA_PORTRAITS", nullptr, 0) != 0; const int v = g_sides; return alone || v < 0 ? 0 : v > 2 ? 2 : v; }
bool sharp_textures() { return g_sharp; }
bool smooth_edges() { return g_edges; }
bool smooth() { return g_smooth; }
bool repairs() { return g_repairs; }
bool replacements() { return GetPrivateProfileIntA("game", "replacements", 1, path()) != 0; }
static std::atomic<bool> g_cheats{GetPrivateProfileIntA("game", "cheats", 1, path()) != 0};
bool cheats() { return g_cheats; }
bool library() { return GetPrivateProfileIntA("game", "library", 1, path()) != 0; }
std::atomic<bool>& cheats_flag() { return g_cheats; }
int music() { return value("music"); }
int effects() { return value("effects"); }
void change_music(int by) { change("music", by); }
void change_effects(int by) { change("effects", by); }
}
