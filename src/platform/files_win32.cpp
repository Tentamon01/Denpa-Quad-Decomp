#ifndef DENPA_ORACLE
#include "files.h"
#include "os.h"
#include <cstdio>
#include <cstring>
#include <vector>
#include <string>
#include <filesystem>
#include <windows.h>
namespace { struct F { FILE* f; u64 base, size; bool saved; }; std::vector<F> g_files(1); FILE* g_rom; u64 g_base, g_size; }
static const u32 FIRST = 0x46000000;      // file numbers start here, so that they are never mistaken for a thread's or an event's
static u64 size_of(FILE* f) { _fseeki64(f, 0, SEEK_END); return (u64)_ftelli64(f); }
bool files::open_game(const char* path) {
    g_rom = fopen(path, "rb"); if (!g_rom) return false;
    u8 h[0x200]; u64 ncch = 0; if (fread(h, 1, sizeof h, g_rom) != sizeof h) return false;
    auto w = [&](u32 o) { u32 v; memcpy(&v, h + o, 4); return v; };
    if (!memcmp(h + 0x100, "NCSD", 4)) { ncch = (u64)w(0x120) * 0x200; _fseeki64(g_rom, (s64)ncch, SEEK_SET); if (fread(h, 1, sizeof h, g_rom) != sizeof h) return false; }
    if (memcmp(h + 0x100, "NCCH", 4) || !w(0x1b0)) return false;
    const u64 rom = ncch + (u64)w(0x1b0) * 0x200, all = (u64)w(0x1b4) * 0x200;
    _fseeki64(g_rom, (s64)rom, SEEK_SET); if (fread(h, 1, sizeof h, g_rom) != sizeof h || memcmp(h, "IVFC", 4)) return false;      // (still encrypted)
    g_base = rom + 0x1000; g_size = all - 0x1000; return true;                            // the file tree itself; the first page holds the check sums' header
}
u32 files::open_container() { if (!g_rom || !g_size) return 0; g_files.push_back({g_rom, g_base, g_size, false}); return FIRST + (u32)g_files.size() - 1; }
static SRWLOCK g_reading = SRWLOCK_INIT;
u32 files::read(u32 n, u64 off, void* to, u32 size) { n -= FIRST;
    if (n && n < g_files.size() && g_files[n].saved) g_files[n].size = size_of(g_files[n].f);
    if (!n || n >= g_files.size() || off >= g_files[n].size) return 0; F& f = g_files[n]; if (size > f.size - off) size = (u32)(f.size - off);
    FILE* const from = f.f; const s64 at = (s64)(f.base + off); if (f.saved) { _fseeki64(from, at, SEEK_SET); return (u32)fread(to, 1, size, from); }
    os::leave(); AcquireSRWLockExclusive(&g_reading); _fseeki64(from, at, SEEK_SET); const u32 got = (u32)fread(to, 1, size, from); ReleaseSRWLockExclusive(&g_reading); os::enter(); return got;      // the game file stays open: other threads go on meanwhile
}
u64 files::size(u32 n) { n -= FIRST; return n && n < g_files.size() ? g_files[n].saved ? size_of(g_files[n].f) : g_files[n].size : 0; }
namespace {
namespace fs = std::filesystem; std::vector<fs::path> g_archives(1);
fs::path root() { if (const wchar_t* p = _wgetenv(L"DENPA_PORTRAITS")) return fs::path(p) / "save"; wchar_t b[MAX_PATH]; GetModuleFileNameW(nullptr, b, MAX_PATH); return fs::path(b).parent_path() / "save"; }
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
}
u32 files::open_archive(u32 id, u32 t, const void* p, u32 n) {
    std::error_code ec; fs::path d = root() / std::to_string(id);
    if (id == 6 || id == 7) { d /= rel(t, p, n); if (!fs::exists(d, ec)) return 0; } else fs::create_directories(d, ec);
    g_archives.push_back(d); return (u32)g_archives.size() - 1;
}
void files::make_extra(u32 media, u32 lo, u32 hi) { const u32 b[3] = {media & 0xff, lo, hi}; std::error_code ec; fs::create_directories(root() / "6" / rel(2, b, 12), ec); }
u32 files::open_file(u32 a, u32 t, const void* p, u32 n, u32 flags) {
    const fs::path f = at(a, t, p, n); std::error_code ec; if (fs::is_directory(f, ec)) return 0; FILE* h = _wfopen(f.c_str(), flags & 2 ? L"r+b" : L"rb");
    if (!h && flags & 4) { fs::create_directories(f.parent_path(), ec); h = _wfopen(f.c_str(), L"w+b"); }
    if (!h) return 0; g_files.push_back({h, 0, size_of(h), true}); return FIRST + (u32)g_files.size() - 1;
}
void files::make_file(u32 a, u32 t, const void* p, u32 n, u64 size) {
    const fs::path f = at(a, t, p, n); std::error_code ec; fs::create_directories(f.parent_path(), ec); if (FILE* h = _wfopen(f.c_str(), L"wb")) { fclose(h); fs::resize_file(f, size, ec); }
}
bool files::remove_file(u32 a, u32 t, const void* p, u32 n) { std::error_code ec; const fs::path f = at(a, t, p, n); return fs::is_regular_file(f, ec) && fs::remove(f, ec); }
u32 files::write(u32 n, u64 off, const void* from, u32 size) { n -= FIRST;
    if (!n || n >= g_files.size() || !g_files[n].saved || !g_files[n].f) return 0; FILE* f = g_files[n].f; _fseeki64(f, (s64)off, SEEK_SET); const u32 k = (u32)fwrite(from, 1, size, f); fflush(f); return k;
}
u32 files::link(u32 n) { n -= FIRST; if (!n || n >= g_files.size()) return 0; g_files.push_back(F(g_files[n])); return FIRST + (u32)g_files.size() - 1; }
void files::close(u32 n) { n -= FIRST;
    if (!n || n >= g_files.size() || !g_files[n].saved || !g_files[n].f) return; FILE* f = g_files[n].f; g_files[n] = {}; for (const F& x : g_files) if (x.f == f) return; fclose(f);
}
#endif
