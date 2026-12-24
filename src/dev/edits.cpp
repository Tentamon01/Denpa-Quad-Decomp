// The editor's changes (launcher/Editor.cs), laid over the game's own tables in memory. No file of the game is changed: without edits\changes.txt, or with "off" in it, everything is as the game has it. The file is
// read again whenever it changes, so that a running game follows the editor.
//   set <table> <row> <first bit> <bits> <value>        text <number> <words, \n for a new line>        cap <greatest HP, AP, attack, defense, speed>
#ifndef DENPA_ORACLE
#include "../platform/dev.h"
#include "../platform/platform.h"
#define NOMINMAX
#include <windows.h>
#include <cstring>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>
namespace {
u32& W(u32 a) { return *(u32*)(uintptr_t)a; }
bool heap(u32 a) { return a >= 0x8000000 && a < 0x20000000 && !(a & 3); }
// where the game keeps each table: a list of cursors, 0x1c bytes each, in the object at 0x2ec8d0
const std::map<std::string, u32> TABLES = {{"skillData", 0xe4}, {"skillGroup", 0x100}, {"itemData", 0x138}, {"clothData", 0x154}, {"equipData", 0x170}, {"levelData", 0x18c}, {"bodyData", 0x1a8}, {"bodyColorData", 0x1c4}, {"conditionData", 0x218},
    {"denpaPersonality", 0x234}, {"itemGroup", 0x384}, {"monsterAttackSkill", 0x4f0}, {"monsterBattleParameter", 0x50c}, {"monsterFixGroup", 0x528}, {"monsterGroup", 0x544}, {"shopItemData", 0x5d0}, {"shopItemGroup", 0x5ec}};
struct Set { std::string table; u32 row, bit, bits, value; }; std::vector<Set> g_sets; std::map<u32, std::wstring> g_texts; int g_cap;
struct Old { u32 at; u8 value; }; std::vector<Old> g_old; FILETIME g_time; bool g_waiting;
std::map<u32, std::vector<u16>> g_words;
std::wstring file() { wchar_t p[MAX_PATH]; GetModuleFileNameW(nullptr, p, MAX_PATH); *wcsrchr(p, L'\\') = 0; return std::wstring(p) + L"\\edits\\changes.txt"; }
void read() {
    g_sets.clear(); g_texts.clear(); g_cap = 999; std::ifstream f(file().c_str()); std::string l;
    while (std::getline(f, l)) {
        if (!l.empty() && l.back() == '\r') l.pop_back(); std::istringstream s(l); std::string what; s >> what; if (what == "off") { g_sets.clear(); g_texts.clear(); g_cap = 999; return; }
        if (what == "cap") { if (!(s >> g_cap) || g_cap < 1 || g_cap > 9999) g_cap = 999; }
        else if (what == "set") { Set c; if (s >> c.table >> c.row >> c.bit >> c.bits >> c.value && c.bits >= 1 && c.bits <= 32) g_sets.push_back(c); }
        else if (what == "text") { u32 n; if (!(s >> n) || n > 60000) continue; s.get(); std::string t; std::getline(s, t); wchar_t w[1024]; const int k = MultiByteToWideChar(CP_UTF8, 0, t.c_str(), -1, w, 1024); if (k < 1) continue;
            std::wstring o; for (int i = 0; w[i]; ++i) if (w[i] == L'\\' && w[i + 1] == L'n') { o += L'\n'; ++i; } else o += w[i]; g_texts[n] = o; }
    }
}
void undo() {
    for (size_t i = g_old.size(); i--;) *(u8*)(uintptr_t)g_old[i].at = g_old[i].value; g_old.clear();
    g_words.clear();
}
bool ready(u32 all) { for (const auto& t : TABLES) { const u32 p = W(all + t.second); if (!heap(p) || !W(p) || !heap(W(p + 16))) return false; } return true; }
u32 text(u32 n) { const auto t = g_words.find(n); return t == g_words.end() ? 0 : (u32)(uintptr_t)(t->second.data() + 1); }
void lay() {
    const u32 all = W(0x2ec8d0); int done = 0, refused = 0;
    for (const Set& c : g_sets) {
        const auto t = TABLES.find(c.table); if (t == TABLES.end()) { ++refused; continue; } const u32 p = W(all + t->second); if (c.row >= W(p) || (c.bit + c.bits + 7) / 8 > W(p + 4)) { ++refused; continue; }
        const u32 at = W(p + 16) + c.row * W(p + 4); ++done;
        for (u32 i = 0; i < c.bits; ++i) { const u32 b = c.bit + i; u8& x = *(u8*)(uintptr_t)(at + b / 8); if (i == 0 || b % 8 == 0) g_old.push_back({at + b / 8, x}); x = (u8)((x & ~(1 << b % 8)) | ((c.value >> i & 1) << b % 8)); }
    }
    for (const auto& t : g_texts) { std::vector<u16>& w = g_words[t.first]; w.push_back(1); for (wchar_t c : t.second) w.push_back((u16)c); w.push_back(0); w.push_back(0); }      // (every text starts with a mark)
    dev::stat_cap = g_cap; platform::log("edits: %d changes, %d texts, cap %d%s", done, (int)g_texts.size(), g_cap, refused ? " (some do not fit the tables)" : "");
}
void step() {
    static int wait = 0; static u32 last = 0; const u32 all = W(0x2ec8d0); if (all != last) { g_old.clear(); g_waiting = true; last = all; }      // (the tables were loaded anew: nothing to undo)
    if (--wait < 0) { wait = 30; WIN32_FILE_ATTRIBUTE_DATA a{}; const FILETIME t = GetFileAttributesExW(file().c_str(), GetFileExInfoStandard, &a) ? a.ftLastWriteTime : FILETIME{}; if (CompareFileTime(&t, &g_time)) { g_time = t; read(); g_waiting = true; } }
    if (!g_waiting || !heap(all) || !ready(all)) return; g_waiting = false; undo(); lay();
}
const bool hooked = [] { read(); dev::edits = step; dev::text = text; return true; }();
}
#endif
