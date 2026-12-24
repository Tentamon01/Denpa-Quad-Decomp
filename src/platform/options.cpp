#include "options.h"
#include <windows.h>
#include <atomic>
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
static void change(const char* key, int by) { const int v = clamp(value(key) + by); value(key) = v; char t[8]; snprintf(t, sizeof t, "%d", v); WritePrivateProfileStringA("sound", key, t, path()); }
int music() { return value("music"); }
int effects() { return value("effects"); }
void change_music(int by) { change("music", by); }
void change_effects(int by) { change("effects", by); }
}
