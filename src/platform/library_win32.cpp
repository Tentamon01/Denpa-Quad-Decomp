#include "library.h"
#include "platform.h"
#include <windows.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <set>
namespace library {
static std::string beside(const char* what) { char p[MAX_PATH]; GetModuleFileNameA(nullptr, p, MAX_PATH); *strrchr(p, '\\') = 0; return std::string(p) + "\\" + what; }
static std::wstring folder() { wchar_t p[MAX_PATH]; GetModuleFileNameW(nullptr, p, MAX_PATH); *wcsrchr(p, L'\\') = 0; return std::wstring(p) + L"\\library\\"; }
static std::string hex(const u8* g) { char t[41]; for (int i = 0; i < 20; ++i) snprintf(t + i * 2, 3, "%02x", g[i]); return t; }
static u64 written(const WIN32_FIND_DATAW& d) { return (u64)d.ftLastWriteTime.dwHighDateTime << 32 | d.ftLastWriteTime.dwLowDateTime; }
template <class F> static void each(F f) { WIN32_FIND_DATAW d; const HANDLE h = FindFirstFileW((folder() + L"*.denpa").c_str(), &d); if (h == INVALID_HANDLE_VALUE) return; do f(d); while (FindNextFileW(h, &d)); FindClose(h); }
bool changed() { static u64 was = 1; u64 sum = 0; each([&](const WIN32_FIND_DATAW& d) { sum = sum * 31 + written(d) + d.nFileSizeLow; }); const bool c = sum != was; was = sum; return c; }
std::vector<Made> all() {
    std::vector<Made> r;
    each([&](const WIN32_FIND_DATAW& d) {
        FILE* f = _wfopen((folder() + d.cFileName).c_str(), L"rb"); if (!f) return; char l[256]; int game = 1; Made m{}; bool have = false;
        while (fgets(l, sizeof l, f)) {
            l[strcspn(l, "\r\n")] = 0;
            if (!strncmp(l, "name=", 5)) m.name = l + 5; else if (!strncmp(l, "game=", 5)) game = atoi(l + 5);
            else if (!strncmp(l, "genome=", 7) && strlen(l + 7) == 40) { have = true; for (int i = 0; i < 20; ++i) { unsigned v; if (sscanf(l + 7 + i * 2, "%2x", &v) != 1) have = false; else m.genome[i] = (u8)v; } }
        }
        fclose(f); if (have && game == 1) r.push_back(m);
    });
    return r;
}
static std::set<std::string>& past() {
    static std::set<std::string> s; static bool read = false; if (read) return s; read = true;
    if (FILE* f = fopen(beside("save\\moved_in.txt").c_str(), "r")) { char a[64], b[64]; while (fscanf(f, "%63s %63s", a, b) == 2) s.insert(std::string(a) + " " + b); fclose(f); } return s;
}
bool has_been(const std::string& game, const u8* g) { return past().count(game + " " + hex(g)) != 0; }
void remember(const std::string& game, const u8* g) {
    const std::string k = game + " " + hex(g); if (!past().insert(k).second) return; if (FILE* f = fopen(beside("save\\moved_in.txt").c_str(), "a")) { fprintf(f, "%s\n", k.c_str()); fclose(f); }
}
unsigned long long saved() {
    WIN32_FIND_DATAA d; u64 last = 0; const std::string s = beside("save\\"); const HANDLE h = FindFirstFileA((s + "*").c_str(), &d); if (h == INVALID_HANDLE_VALUE) return 0;
    do { WIN32_FILE_ATTRIBUTE_DATA a; if (d.cFileName[0] != '.' && GetFileAttributesExA((s + d.cFileName + "\\savedata.bin").c_str(), GetFileExInfoStandard, &a)) { const u64 t = (u64)a.ftLastWriteTime.dwHighDateTime << 32 | a.ftLastWriteTime.dwLowDateTime; if (t > last) last = t; } } while (FindNextFileA(h, &d)); FindClose(h); return last;
}
}
