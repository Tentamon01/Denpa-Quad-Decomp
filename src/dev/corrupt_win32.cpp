#ifndef DENPA_ORACLE
#include "corrupt.h"
#include "../platform/platform.h"
#include "../platform/dev.h"
#include "../render/render.h"
#include <map>
#include <mutex>
#define NOMINMAX
#include <windows.h>
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <filesystem>
#include <vector>
namespace corrupt {
namespace {
struct Range { u32 at, size; }; std::vector<Range> g_ranges; u64 g_total; Shared* g; struct Live { Unit u; u32 left; }; std::deque<Live> g_live; std::vector<Unit> g_old;
u32 g_seed; u32 dice() { g_seed ^= g_seed << 13; g_seed ^= g_seed >> 17; g_seed ^= g_seed << 5; return g_seed; }
volatile u32& word(u32 a) { return *(volatile u32*)(uintptr_t)a; }
// the parts of the game's memory in use now, of the areas asked for
void look(u32 areas) {
    static const Range all[3] = {{0x2e8000, 0x4aae4 + 0x16000}, {0x08000000, 0x04000000}, {0x1F000000, 0x600000}}; g_ranges.clear(); g_total = 0;
    for (int i = 0; i < 3; ++i) if (areas >> i & 1) for (u32 a = all[i].at, end = all[i].at + all[i].size; a < end;) {
        MEMORY_BASIC_INFORMATION m; if (!VirtualQuery((void*)(uintptr_t)a, &m, sizeof m)) break; u32 to = (u32)((uintptr_t)m.BaseAddress + m.RegionSize); if (to > end || to <= a) to = end;
        if (m.State == MEM_COMMIT && m.Protect == PAGE_READWRITE) { g_ranges.push_back({a, to - a}); g_total += to - a; } a = to;
    }
}
bool usable(u32 a) { if (a & 3) return false; for (const Range& r : g_ranges) if (a >= r.at && a - r.at < r.size) return true; return false; }
// a number that could be an address: changing one of those mostly just ends the game
bool address_like(u32 v) { return (v >= 0x100000 && v < 0x350000) || (v >= 0x08000000 && v < 0x0C000000) || (v >= 0x1F000000 && v < 0x1F600000); }
u32 place() { u64 n = (((u64)dice() << 32) | dice()) % g_total; for (const Range& r : g_ranges) { if (n < r.size) return (r.at + (u32)n) & ~3u; n -= r.size; } return g_ranges[0].at; }
const float NICE[] = {0.125f, 0.25f, 0.5f, 0.75f, 1, 1.5f, 2, 3, 4, 8, 16, 32, 64, -0.5f, -1, -2, -4};
bool nice(u32 v) { float f; memcpy(&f, &v, 4); for (float n : NICE) if (f == n) return true; return false; }
bool make(Unit& u, u32 engine, bool careful) {
    for (int tries = 0; tries < (engine == Vector ? 4000 : 64); ++tries) {
        const u32 a = place(), v = word(a); if (careful && (address_like(v) || (v == 0 && tries < 48))) continue; u = {engine, a, v, 0}; const u32 shift = (dice() & 3) * 8;      // (empty memory is mostly unused)
        if (engine == Nightmare || engine == Hellgenie) { const u32 b = v >> shift & 0xff, k = dice() % 3, n = k == 0 ? dice() & 0xff : k == 1 ? (b + 1) & 0xff : (b - 1) & 0xff; u.value = (v & ~(0xffu << shift)) | n << shift; }
        else if (engine == Distortion) u.extra = 30 + dice() % 90;
        else if (engine == Pipe) { u.extra = place(); if (careful && address_like(word(u.extra))) continue; }
        else if (engine == Vector) { if (!nice(v)) continue; const float f = NICE[dice() % (sizeof NICE / sizeof *NICE)]; memcpy(&u.value, &f, 4); }
        if (careful && address_like(u.value)) continue; return true;
    }
    return false;
}
void apply(const Unit& u) {
    if (u.engine >= Engines || !usable(u.address) || (u.engine == Pipe && !usable(u.extra))) return; g_old.push_back({0, u.address, word(u.address), 0}); ++g->done;
    if (u.engine == Nightmare || u.engine == Vector) { word(u.address) = u.value; return; }
    g_live.push_back({u, u.extra}); const u32 most = g->most < 1 ? 1 : g->most > 4096 ? 4096 : g->most; while (g_live.size() > most) g_live.pop_front();
}
// ---- the textures and models on the screen ----
struct Seen { u32 bytes; int kind; double at; }; std::map<u32, Seen> g_seen; std::mutex g_seeing;
void drawn(u32 a, u32 bytes, int kind) { if (bytes < 16) return; std::lock_guard<std::mutex> l(g_seeing); g_seen[a] = {bytes, kind, platform::time_seconds()}; }
void graphics_burst() {      // whole pieces change: a piece of a texture moves, repeats or gets other colours, a group of a model's points moves
    struct Thing { u32 at, words; int kind; }; std::vector<Thing> t[2]; static std::vector<Unit> made; made.clear(); g_old.clear(); look(7); const double now = platform::time_seconds();
    { std::lock_guard<std::mutex> l(g_seeing); for (auto i = g_seen.begin(); i != g_seen.end();) if (now - i->second.at > 1) i = g_seen.erase(i); else { const u32 a = (i->first + 3) & ~3u, w = i->second.bytes / 4 - 1; if (usable(a) && usable(a + w * 4 - 4)) t[i->second.kind >= 0].push_back({a, w, i->second.kind}); ++i; } }
    for (u32 n = 0; n < g->amount && made.size() < MOST; ++n) {
        const int m = t[1].empty() ? 0 : t[0].empty() ? 1 : dice() % 3 == 0; if (t[m].empty()) return; const Thing& x = t[m][dice() % t[m].size()]; u32 run = 4u << dice() % 7; run = std::min({run, x.words, MOST - (u32)made.size()});
        const u32 to = dice() % (x.words - run + 1), from = dice() % (x.words - run + 1), how = dice() % 4, flip = dice() & (dice() % 2 ? 0x0f0f0f0f : 0xffffffff), same = dice(); const float by = NICE[dice() % 13], add = ((int)(dice() % 200) - 100) / 100.0f;
        for (u32 i = 0; i < run; ++i) {
            const u32 a = x.at + (to + i) * 4, v = word(a); u32 w = v;
            if (x.kind < 0) w = how == 0 ? word(x.at + (from + i) * 4) : how == 1 ? word(x.at + (from + i % 8) * 4) : how == 2 ? v ^ flip : same;
            else if (x.kind == 3) { float f; memcpy(&f, &v, 4); if (!(f > -1e6f && f < 1e6f)) continue; f = how < 2 ? f * by : f + add * (f < 0 ? -f : f); if (i % 3 != to % 3 && how != 1) continue; memcpy(&w, &f, 4); }
            else if (i % 3 == to % 3) w = v ^ (flip & 0x1f1f1f1f);
            if (w != v) made.push_back({Nightmare, a, w, 0});
        }
    }
    for (const Unit& u : made) apply(u); memcpy(g->units, made.data(), made.size() * sizeof(Unit)); g->count = (u32)made.size(); render::textures_changed();
}
void burst() {
    if (g->areas & 8) { graphics_burst(); return; }
    static Unit made[MOST]; const u32 n = g->amount > MOST ? MOST : g->amount; u32 k = 0; g_old.clear(); look(g->areas); if (!g_total) return;
    for (u32 i = 0; i < n; ++i) if (make(made[k], g->engine % Engines, g->careful != 0)) apply(made[k++]);
    memcpy(g->units, made, k * sizeof(Unit)); g->count = k;
}
}
void start() {
    namespace fs = std::filesystem; wchar_t b[MAX_PATH]; GetModuleFileNameW(nullptr, b, MAX_PATH); const fs::path here = fs::path(b).parent_path(); std::error_code e;
    if (fs::exists(here / "save", e)) {      // and a dated back-up of the player's own saves first; the newest ten stay
        SYSTEMTIME t; GetLocalTime(&t); wchar_t n[40]; swprintf(n, 40, L"%04d-%02d-%02d %02d.%02d.%02d", t.wYear, t.wMonth, t.wDay, t.wHour, t.wMinute, t.wSecond); const fs::path all = here / "save_backups"; std::error_code b1; fs::create_directories(all, b1);
        fs::copy(here / "save", all / n, fs::copy_options::recursive | fs::copy_options::overwrite_existing, b1); platform::log("corruptor: back-up of the saves %s", b1 ? "FAILED" : "made");
        std::vector<fs::path> v; for (const auto& x : fs::directory_iterator(all, b1)) if (x.is_directory() && x.path().filename().wstring().size() == 19) v.push_back(x.path()); std::sort(v.begin(), v.end()); for (size_t i = 0; i + 10 < v.size(); ++i) fs::remove_all(v[i], b1);
    }
    fs::remove_all(here / "save_corrupted", e); fs::create_directories(here / "save_corrupted", e); if (fs::exists(here / "save", e)) fs::copy(here / "save", here / "save_corrupted", fs::copy_options::recursive | fs::copy_options::overwrite_existing, e);
    platform::log("corruptor: playing on a copy of the saves%s", e ? " (the copy failed)" : "");
    const HANDLE h = CreateFileMappingA(INVALID_HANDLE_VALUE, nullptr, PAGE_READWRITE, 0, sizeof(Shared), "Local\\DenpaCorruptor"); const bool there = GetLastError() == ERROR_ALREADY_EXISTS;
    if (h) g = (Shared*)MapViewOfFile(h, FILE_MAP_ALL_ACCESS, 0, 0, sizeof(Shared)); if (!g) return; if (!there || g->size != sizeof(Shared)) { memset(g, 0, sizeof *g); g->amount = 10; g->every = 30; g->areas = 3; g->careful = 1; g->most = 100; g->size = sizeof(Shared); }
    g->steps = g->done = g->lasting = 0; LARGE_INTEGER t; QueryPerformanceCounter(&t); g_seed = (u32)t.QuadPart | 1; if (const char* s = getenv("DENPA_CORRUPT_SEED")) g_seed = (u32)atoi(s) | 1;
}
void step() {
    if (!g) return; static u32 asked[4]; static bool first = true; if (first) { first = false; asked[0] = g->burst; asked[1] = g->stop; asked[2] = g->undo; asked[3] = g->replay; } ++g->steps;
    if (asked[1] != g->stop) { asked[1] = g->stop; g_live.clear(); }
    if (asked[2] != g->undo) { asked[2] = g->undo; g_live.clear(); look(7); for (size_t i = g_old.size(); i--;) if (usable(g_old[i].address)) word(g_old[i].address) = g_old[i].value; g_old.clear(); render::textures_changed(); }
    if (asked[3] != g->replay) { asked[3] = g->replay; g_old.clear(); look(7); const u32 n = g->count > MOST ? MOST : g->count; for (u32 i = 0; i < n; ++i) { const Unit u = g->units[i]; apply(u); } render::textures_changed(); }
    if (asked[0] != g->burst) { asked[0] = g->burst; burst(); } else if (g->on && g->steps % (g->every ? g->every : 1) == 0) burst();
    if (g_live.empty()) { g->lasting = 0; return; } if (g->steps % 60 == 0) look(7);
    for (size_t i = 0; i < g_live.size();) { Live& l = g_live[i]; const Unit& u = l.u; if (!usable(u.address)) { g_live.erase(g_live.begin() + i); continue; }
        if (u.engine == Distortion) { if (l.left) { --l.left; ++i; continue; } if (!g->careful || !address_like(word(u.address))) word(u.address) = u.value; g_live.erase(g_live.begin() + i); continue; }
        const u32 v = u.engine == Pipe ? usable(u.extra) ? word(u.extra) : word(u.address) : u.value; if (!g->careful || (!address_like(v) && !address_like(word(u.address)))) word(u.address) = v; ++i; }      // (the place may hold something else by now)
    g->lasting = (u32)g_live.size();
}
static void heard(const s16* d, u32 n, u32 rate) {      // records what the game plays, while the launcher asks for it
    static WavOut w; static u32 was = 0; if (!g) return; const u32 now = g->record; if (now != was) { was = now; w.close(); if (now) { g->recorded = 0; g->record_to[259] = 0; w.open(g->record_to, rate); } } if (w.f) { w.add(d, n); g->recorded = w.frames; }
}
static const bool hooked = [] { const char* e = getenv("DENPA_CORRUPT"); if (!e || !atoi(e)) return false; dev::saves = "save_corrupted"; dev::start = start; dev::step = step; dev::heard = heard; dev::drawn = drawn; return true; }();
}
bool WavOut::open(const wchar_t* path, u32 rate) { close(); f = _wfopen(path, L"wb"); if (!f) return false; frames = 0; const u32 h[11] = {0x46464952, 0x7fffffff, 0x45564157, 0x20746d66, 16, 0x00020001, rate, rate * 4, 0x00100004, 0x61746164, 0x7fffffdb}; fwrite(h, 4, 11, f); return true; }
void WavOut::add(const s16* d, u32 n) { if (f) { fwrite(d, 4, n, f); frames += n; } }
void WavOut::close() { if (!f) return; const u32 b = frames * 4, r = b + 36; fseek(f, 4, SEEK_SET); fwrite(&r, 4, 1, f); fseek(f, 40, SEEK_SET); fwrite(&b, 4, 1, f); fclose(f); f = nullptr; }
#endif
