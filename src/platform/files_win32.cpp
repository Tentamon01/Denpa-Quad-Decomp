#ifndef DENPA_ORACLE
#include "files.h"
#include "dev.h"
#include "os.h"
#include "options.h"
#include "platform.h"
#include <cstdio>
#include <cstring>
#include <vector>
#include <string>
#include <filesystem>
#include <windows.h>
namespace { struct F { FILE* f; u64 base, size; bool saved; }; std::vector<F> g_files(1); FILE* g_rom; u64 g_base, g_size; }
static const u32 FIRST = 0x46000000;      // file numbers start here, so that they are never mistaken for a thread's or an event's
static u64 size_of(FILE* f) { _fseeki64(f, 0, SEEK_END); return (u64)_ftelli64(f); }
// Replacements: a file in the folder `replacements` next to the program is read in place of the game's file of the same path (replacements\sound\sound.bcsar for the sound archive).
// The game looks files up in the tables of its file tree and then reads by position, so the tables get changed in memory: a replaced file seems to lie behind the end of the tree.
namespace {
struct Swap { u64 at; std::vector<u8> data; }; std::vector<Swap> g_swaps; std::vector<u8> g_table; u64 g_table_at;
bool part(u64 at, void* to, u32 n) { _fseeki64(g_rom, (s64)(g_base + at), SEEK_SET); return fread(to, 1, n, g_rom) == n; }
void find_replacements() {
    wchar_t b[MAX_PATH]; GetModuleFileNameW(nullptr, b, MAX_PATH); namespace fs = std::filesystem; const fs::path top = fs::path(b).parent_path() / "replacements"; std::error_code ec;
    if (!options::replacements() || !fs::is_directory(top, ec)) return; u32 h[10]; if (!part(0, h, sizeof h) || h[0] != 0x28 || h[4] > 1 << 24 || h[8] > 1 << 24) return;
    std::vector<u8> dirs(h[4]); g_table.resize(h[8]); g_table_at = h[7]; if (!part(h[3], dirs.data(), h[4]) || !part(h[7], g_table.data(), h[8])) { g_table.clear(); return; }
    auto w = [](const std::vector<u8>& t, u32 o) { u32 v = 0xffffffff; if (o + 4 <= t.size()) memcpy(&v, &t[o], 4); return v; };
    auto name = [&](const std::vector<u8>& t, u32 o) { const u32 n = w(t, o); return o + 4 + (u64)n <= t.size() ? std::wstring((const wchar_t*)&t[o + 4], n / 2) : std::wstring(); };
    for (u32 f = 0; f + 0x20 <= g_table.size(); f += 0x20 + ((w(g_table, f + 0x1c) + 3) & ~3u)) {
        fs::path rel = name(g_table, f + 0x1c); for (u32 d = w(g_table, f), deep = 0; d && d + 0x18 <= dirs.size() && deep < 16; d = w(dirs, d), ++deep) rel = fs::path(name(dirs, d + 0x14)) / rel;
        FILE* const n = rel.empty() ? nullptr : _wfopen((top / rel).c_str(), L"rb"); if (!n) continue; Swap s; s.at = (g_size + 0xfff) & ~0xfffull; s.data.resize((size_t)size_of(n)); _fseeki64(n, 0, SEEK_SET);
        const bool all = fread(s.data.data(), 1, s.data.size(), n) == s.data.size(); fclose(n); if (!all) continue;
        const u64 where = s.at - h[9], length = s.data.size(); memcpy(&g_table[f + 8], &where, 8); memcpy(&g_table[f + 16], &length, 8); g_size = s.at + length;
        platform::log("replaced: %s (%u bytes)", rel.string().c_str(), (u32)length); g_swaps.push_back(std::move(s));
    }
}
// lays the replaced parts over what was read from the game file
void replace(u64 off, u8* to, u32 size) {
    auto lay = [&](u64 at, const std::vector<u8>& d) { const u64 a = off > at ? off : at, e = off + size < at + d.size() ? off + size : at + d.size(); if (a < e) memcpy(to + (a - off), &d[(size_t)(a - at)], (size_t)(e - a)); };
    lay(g_table_at, g_table); for (const Swap& s : g_swaps) lay(s.at, s.data);
}
}
bool files::open_game(const char* path) {
    g_rom = fopen(path, "rb"); if (!g_rom) return false;
    u8 h[0x200]; u64 ncch = 0; if (fread(h, 1, sizeof h, g_rom) != sizeof h) return false;
    auto w = [&](u32 o) { u32 v; memcpy(&v, h + o, 4); return v; };
    if (!memcmp(h + 0x100, "NCSD", 4)) { ncch = (u64)w(0x120) * 0x200; _fseeki64(g_rom, (s64)ncch, SEEK_SET); if (fread(h, 1, sizeof h, g_rom) != sizeof h) return false; }
    if (memcmp(h + 0x100, "NCCH", 4) || !w(0x1b0)) return false;
    const u64 rom = ncch + (u64)w(0x1b0) * 0x200, all = (u64)w(0x1b4) * 0x200;
    _fseeki64(g_rom, (s64)rom, SEEK_SET); if (fread(h, 1, sizeof h, g_rom) != sizeof h || memcmp(h, "IVFC", 4)) return false;      // (still encrypted)
    g_base = rom + 0x1000; g_size = all - 0x1000; find_replacements(); return true;                            // the file tree itself; the first page holds the check sums' header
}
bool files::whole(const wchar_t* path, std::vector<u8>& out) {
    u32 h[10]; if (!g_rom || !part(0, h, sizeof h) || h[4] > 1 << 24 || h[8] > 1 << 24) return false; std::vector<u8> dirs(h[4]), t(h[8]); if (!part(h[3], dirs.data(), h[4]) || !part(h[7], t.data(), h[8])) return false; if (!g_table.empty()) t = g_table;
    auto w = [](const std::vector<u8>& v, u32 o) { u32 x = 0; if (o + 4 <= v.size()) memcpy(&x, &v[o], 4); return x; }; auto name = [&](const std::vector<u8>& v, u32 o) { const u32 n = w(v, o); return o + 4 + (u64)n <= v.size() ? std::wstring((const wchar_t*)&v[o + 4], n / 2) : std::wstring(); };
    for (u32 f = 0; f + 0x20 <= t.size(); f += 0x20 + ((w(t, f + 0x1c) + 3) & ~3u)) {
        std::wstring n = name(t, f + 0x1c); for (u32 d = w(t, f), deep = 0; d && d + 0x18 <= dirs.size() && deep < 16; d = w(dirs, d), ++deep) n = name(dirs, d + 0x14) + L"/" + n; if (n != path) continue;
        const u64 at = h[9] + (w(t, f + 8) | (u64)w(t, f + 12) << 32); const u32 size = w(t, f + 16); if (w(t, f + 20) || size > 1u << 28) return false; out.assign(size, 0); part(at, out.data(), size); replace(at, out.data(), size); return true;
    }
    return false;
}
u32 files::open_container() { if (!g_rom || !g_size) return 0; g_files.push_back({g_rom, g_base, g_size, false}); return FIRST + (u32)g_files.size() - 1; }
volatile double files::last_read;
static SRWLOCK g_reading = SRWLOCK_INIT;
u32 files::read(u32 n, u64 off, void* to, u32 size) { n -= FIRST;
    if (n && n < g_files.size() && g_files[n].saved) g_files[n].size = size_of(g_files[n].f);
    if (!n || n >= g_files.size() || off >= g_files[n].size) return 0; F& f = g_files[n]; if (size > f.size - off) size = (u32)(f.size - off);
    FILE* const from = f.f; const s64 at = (s64)(f.base + off); if (f.saved) { _fseeki64(from, at, SEEK_SET); return (u32)fread(to, 1, size, from); }
    os::leave(); AcquireSRWLockExclusive(&g_reading); _fseeki64(from, at, SEEK_SET); const u32 got = (u32)fread(to, 1, size, from); ReleaseSRWLockExclusive(&g_reading); os::enter(); last_read = platform::time_seconds();
    if (g_swaps.empty()) return got; if (got < size) memset((u8*)to + got, 0, size - got); replace(off, (u8*)to, size); return size;      // the game file stays open: other threads go on meanwhile
}
u64 files::size(u32 n) { n -= FIRST; return n && n < g_files.size() ? g_files[n].saved ? size_of(g_files[n].f) : g_files[n].size : 0; }
namespace {
namespace fs = std::filesystem; std::vector<fs::path> g_archives(1); std::vector<bool> g_shut(1);      // shut: only to be read
fs::path root(int game = GAME) { if (const wchar_t* p = _wgetenv(L"DENPA_PORTRAITS")) return fs::path(p) / "save"; wchar_t b[MAX_PATH]; GetModuleFileNameW(nullptr, b, MAX_PATH); const fs::path all = fs::path(b).parent_path() / dev::saves; return game == 1 ? all : all / ("game" + std::to_string(game)); }      // each game has its own folder: they use the same names inside
// the four ways the game writes a path (1 nothing, 2 bytes, 3 text, 4 wide text), as one relative path; nothing that could leave the save folder
fs::path rel(u32 type, const void* p, u32 n) {
    std::wstring w; const u8* b = (const u8*)p;
    if (type == 2) for (u32 i = 0; i < n; ++i) { wchar_t h[3]; swprintf(h, 3, L"%02x", b[i]); w += h; }
    else if (type == 3) for (u32 i = 0; i < n && b[i]; ++i) w += (wchar_t)b[i];
    else if (type == 4) for (u32 i = 0; i + 1 < n && (b[i] | b[i + 1]); i += 2) w += (wchar_t)(b[i] | b[i + 1] << 8);
    while (!w.empty() && w[0] == L'/') w.erase(0, 1);
    if (w.find(L"..") != std::wstring::npos || w.find(L':') != std::wstring::npos) w = L"refused"; return w;
}
fs::path at(u32 a, u32 t, const void* p, u32 n) { return (a < g_archives.size() ? g_archives[a] : root()) / rel(t, p, n); }
bool shut(u32 a) { return a < g_shut.size() && g_shut[a]; }
}
u32 files::open_archive(u32 id, u32 t, const void* p, u32 n) {
    std::error_code ec; fs::path d = root() / std::to_string(id);
    // the save of an older game: games 2 and 3 can go on with its hero. The path says which game (its number); the older save is only ever read.
    if (id == 0x567890B4 && n >= 8) {
        static const struct { u32 number; int game; } G4[] = {{0xa31, 1}, {0xc33, 2}, {0x11de, 3}}; const u32 which = ((const u32*)p)[1];
        for (const auto& x : G4) if (x.number == which && x.game != GAME) { d = root(x.game) / "4"; const bool there = fs::is_regular_file(d / "savedata.bin", ec); platform::log("the save of game %d: %s", x.game, there ? "found" : "none"); if (!there) return 0; g_archives.push_back(d); g_shut.push_back(true); return (u32)g_archives.size() - 1; }
        return 0;      // (the save of a demo: there is none)
    }
    if (id == 6 || id == 7) { d /= rel(t, p, n); if (!fs::exists(d, ec)) return 0; } else fs::create_directories(d, ec);
    g_archives.push_back(d); g_shut.push_back(false); return (u32)g_archives.size() - 1;
}
void files::make_extra(u32 media, u32 lo, u32 hi) { const u32 b[3] = {media & 0xff, lo, hi}; std::error_code ec; fs::create_directories(root() / "6" / rel(2, b, 12), ec); }
u32 files::open_file(u32 a, u32 t, const void* p, u32 n, u32 flags) {
    const fs::path f = at(a, t, p, n); std::error_code ec; if (fs::is_directory(f, ec)) return 0; if (shut(a)) flags &= ~6u; FILE* h = _wfopen(f.c_str(), flags & 2 ? L"r+b" : L"rb");
    if (!h && flags & 4) { fs::create_directories(f.parent_path(), ec); h = _wfopen(f.c_str(), L"w+b"); }
    if (!h) return 0; g_files.push_back({h, 0, size_of(h), true}); return FIRST + (u32)g_files.size() - 1;
}
void files::make_file(u32 a, u32 t, const void* p, u32 n, u64 size) {
    if (shut(a)) return; const fs::path f = at(a, t, p, n); std::error_code ec; fs::create_directories(f.parent_path(), ec); if (FILE* h = _wfopen(f.c_str(), L"wb")) { fclose(h); fs::resize_file(f, size, ec); }
}
bool files::remove_file(u32 a, u32 t, const void* p, u32 n) { std::error_code ec; const fs::path f = at(a, t, p, n); return !shut(a) && fs::is_regular_file(f, ec) && fs::remove(f, ec); }
u32 files::write(u32 n, u64 off, const void* from, u32 size) { n -= FIRST;
    if (!n || n >= g_files.size() || !g_files[n].saved || !g_files[n].f) return 0; FILE* f = g_files[n].f; _fseeki64(f, (s64)off, SEEK_SET); const u32 k = (u32)fwrite(from, 1, size, f); fflush(f); return k;
}
u32 files::link(u32 n) { n -= FIRST; if (!n || n >= g_files.size()) return 0; g_files.push_back(F(g_files[n])); return FIRST + (u32)g_files.size() - 1; }
void files::close(u32 n) { n -= FIRST;
    if (!n || n >= g_files.size() || !g_files[n].saved || !g_files[n].f) return; FILE* f = g_files[n].f; g_files[n] = {}; for (const F& x : g_files) if (x.f == f) return; fclose(f);
}
#endif
