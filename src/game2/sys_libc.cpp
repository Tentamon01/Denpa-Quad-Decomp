// The C library functions game 2 has as Thumb code (0x100040-0x103c08 and some more places), written for the PC. Addresses are cut to a multiple of four (10061e, 10079e, 2a28be, 307736, 30ecd2).
#ifndef DENPA_ORACLE
#include "sys.h"
#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>
static u32& W(u32 a) { return *G<u32>(a); }
static u16* S(u32 a) { return G<u16>(a); }
static u32 g_errno;
// ---- printf. The arguments: whole words; 64-bit ones begin at an even place, counted from r0
struct Args { const u32* w; u32 at; u32 one() { return w[at++]; } u64 two() { at = (at + 1) & ~1u; const u64 v = w[at] | (u64)w[at + 1] << 32; at += 2; return v; } };
template <class C> static std::vector<u32> format(const C* f, Args a) {
    std::vector<u32> out; auto put = [&](const char* s) { for (; *s; ++s) out.push_back((u8)*s); };
    while (*f) {
        if (*f != '%') { out.push_back(*f++); continue; }
        const C* start = f++; if (*f == '%') { out.push_back('%'); ++f; continue; }
        std::string flags; while (*f && strchr("-+ #0", (int)*f)) flags += (char)*f++;
        int width = 0, prec = -1; if (*f == '*') { width = (int)a.one(); ++f; if (width < 0) { flags += '-'; width = -width; } } else while (*f >= '0' && *f <= '9') width = width * 10 + (*f++ - '0');
        if (*f == '.') { ++f; prec = 0; if (*f == '*') { prec = (int)a.one(); ++f; } else while (*f >= '0' && *f <= '9') prec = prec * 10 + (*f++ - '0'); }
        int l = 0, h = 0; for (;; ++f) { if (*f == 'l') ++l; else if (*f == 'h') ++h; else if (*f == 'j' || *f == 'L') l = 2; else if (*f != 'z' && *f != 't') break; }
        const char c = (char)*f; if (!c) break; ++f; const std::string head = "%" + flags + (width ? std::to_string(width) : "") + (prec >= 0 ? "." + std::to_string(prec) : ""); char b[512];
        if (c == 'd' || c == 'i') { const s64 v = l > 1 ? (s64)a.two() : h > 1 ? (s8)a.one() : h ? (s16)a.one() : (s32)a.one(); snprintf(b, sizeof b, (head + "lld").c_str(), v); put(b); }
        else if (c == 'u' || c == 'x' || c == 'X' || c == 'o') { const u64 v = l > 1 ? a.two() : h > 1 ? (u8)a.one() : h ? (u16)a.one() : a.one(); snprintf(b, sizeof b, (head + "ll" + c).c_str(), v); put(b); }
        else if (c == 'p') { snprintf(b, sizeof b, "%08x", a.one()); put(b); }
        else if (strchr("fFeEgGaA", c)) { const u64 v = a.two(); double d; memcpy(&d, &v, 8); snprintf(b, sizeof b, (head + c).c_str(), d); put(b); }
        else if (c == 's' || c == 'c') {
            std::vector<u32> t; if (c == 'c') t.push_back(l ? (u16)a.one() : (u8)a.one());
            else { const u32 p = a.one(); if (!p) t = {'(', 'n', 'u', 'l', 'l', ')'}; else for (u32 i = 0; prec < 0 || (int)i < prec; ++i) { const u32 x = l ? S(p)[i] : G<u8>(p)[i]; if (!x) break; t.push_back(x); } }
            const size_t gap = (int)t.size() < width ? width - t.size() : 0; const bool left = flags.find('-') != std::string::npos; if (!left) out.insert(out.end(), gap, ' '); out.insert(out.end(), t.begin(), t.end()); if (left) out.insert(out.end(), gap, ' ');
        }
        else if (c == 'n') W(a.one()) = (u32)out.size();
        else for (; start < f; ++start) out.push_back(*start);
    }
    return out;
}
// test only: DENPA_TEXT=1 prints the texts the game puts together
static void told(const char* what, u32 from, const u16* t) { static const bool on = getenv("DENPA_TEXT"); if (!on) return; char b[80]; u32 i = 0; for (; i < 79 && t[i]; ++i) b[i] = t[i] < 128 ? (char)t[i] : '?'; b[i] = 0; fprintf(stderr, "text %s %08x '%s'\n", what, from, b); }
static u32 narrow(u32 to, u32 room, const std::vector<u32>& t) { if (room) { u32 n = std::min((u32)t.size(), room - 1); for (u32 i = 0; i < n; ++i) G<u8>(to)[i] = (u8)t[i]; G<u8>(to)[n] = 0; static const bool on = getenv("DENPA_TEXT"); if (on) fprintf(stderr, "text plain %08x '%s'\n", to, G<char>(to)); } return (u32)t.size(); }
static u32 wide(u32 to, u32 room, const std::vector<u32>& t) { if (!room) return ~0u; const u32 n = std::min((u32)t.size(), room - 1); for (u32 i = 0; i < n; ++i) S(to)[i] = (u16)t[i]; S(to)[n] = 0; told("made", to, S(to)); return t.size() < room ? (u32)t.size() : ~0u; }
#define ALL_ARGS const u32 all[] = {r0, r1, r2, r3, a4, a5, a6, a7, a8, a9, a10, a11, 0, 0, 0, 0}
SYS(276D04) { UNUSED; ALL_ARGS; return narrow(r0, 0x7fffffff, format(G<u8>(r1), {all, 2})); }               // sprintf
SYS(100168) { UNUSED; ALL_ARGS; return narrow(r0, r1, format(G<u8>(r2), {all, 3})); }                       // snprintf
SYS(1001EC) { UNUSED; ALL_ARGS; return narrow(r0, r1, format(G<u8>(r2), {all, 3})); }
SYS(2A5C4C) { UNUSED; ALL_ARGS; return wide(r0, r1, format(S(r2), {all, 3})); }                             // swprintf
SYS(1001A4) { UNUSED; return wide(r0, r1, format(S(r2), {G<u32>(r3 & ~7u), (r3 >> 2) & 1})); }              // vswprintf
// ---- text of 16-bit characters
SYS(316FE0) { UNUSED; u32 n = 0; while (S(r0)[n]) ++n; return n; }                                          // wcslen
SYS(2FF2E4) { UNUSED; u32 i = 0; do S(r0)[i] = S(r1)[i]; while (S(r1)[i++]); told("copied", r1, S(r0)); return r0; }                    // wcscpy
SYS(2FF2BC) { UNUSED; u32 i = 0; for (; i < r2 && S(r1)[i]; ++i) S(r0)[i] = S(r1)[i]; for (; i < r2; ++i) S(r0)[i] = 0; if (r2) told("part", r1, S(r1)); return r0; }      // wcsncpy
SYS(2A21B8) { UNUSED; u32 n = 0; while (S(r0)[n]) ++n; u32 i = 0; do S(r0)[n + i] = S(r1)[i]; while (S(r1)[i++]); return r0; }              // wcscat
SYS(2A741C) { UNUSED; u32 i = 0; while (S(r0)[i] && S(r0)[i] == S(r1)[i]) ++i; return (u32)S(r0)[i] - S(r1)[i]; }                           // wcscmp
SYS(2919C8) { UNUSED; for (u32 i = 0; i < r2; ++i) if (!S(r0)[i] || S(r0)[i] != S(r1)[i]) return (u32)S(r0)[i] - S(r1)[i]; return 0; }      // wcsncmp
static u32 low(u32 c) { return c < 0x80 && c >= 'A' && c <= 'Z' ? c + 32 : c; }
SYS(10081C) { UNUSED; for (u32 i = 0;; ++i) { const u32 a = low(S(r0)[i]), b = low(S(r1)[i]); if (a != b || !S(r0)[i]) return a - b; } }     // wcscasecmp
SYS(2A74C8) { UNUSED; for (;; r0 += 2) { u32 i = 0; while (S(r1)[i] && S(r0)[i] == S(r1)[i]) ++i; if (!S(r1)[i]) return r0; if (!S(r0)[i]) return 0; } }      // wcsstr
SYS(100794) { UNUSED; memmove(S(r0), S(r1), r2 * 2); return r0; }                                           // wmemmove
SYS(10079C) {      // wcstok: r2 where to go on next time
    UNUSED; auto stop = [&](u16 c) { for (u32 i = 0; S(r1)[i]; ++i) if (S(r1)[i] == c) return true; return false; };
    u32 p = r0 ? r0 : W(r2); if (!p) return 0; while (*S(p) && stop(*S(p))) p += 2; if (!*S(p)) { W(r2) = 0; return 0; }
    u32 e = p; while (*S(e) && !stop(*S(e))) e += 2; if (*S(e)) { *S(e) = 0; W(r2) = e + 2; } else W(r2) = 0; return p;
}
SYS(100694) { UNUSED; wchar_t* e; const long v = wcstol((const wchar_t*)S(r0), &e, (int)r2); if (r1) W(r1) = (u32)(uintptr_t)e; return (u32)v; }      // wcstol
SYS(100708) { UNUSED; u32 n = 0; for (; !r0 || n < r2; ++n) { const u8 c = G<u8>(r1)[n]; if (r0) S(r0)[n] = c; if (!c) break; } return n; }           // mbstowcs (plain characters)
SYS(3227D0) { UNUSED; if (!r1) return 0; if (!r2) return (u32)-2; const u8 c = *G<u8>(r1); if (r0) *S(r0) = c; return c != 0; }                        // mbrtowc
SYS(2A28A0) { UNUSED; if (!r0) return 0; if (!r1) return (u32)-2; return *G<u8>(r0) != 0; }                 // mbrlen
SYS(2A28BC) { UNUSED; return !r0 || !W(r0); }                                                               // mbsinit
// ---- the rest
SYS(2FF23C) { UNUSED; return (u32)memcmp(G<u8>(r0), G<u8>(r1), r2); }
SYS(100758) { UNUSED; char* d = G<char>(r0); d += strlen(d); u32 i = 0; for (; i < r2 && G<char>(r1)[i]; ++i) d[i] = G<char>(r1)[i]; d[i] = 0; return r0; }      // strncat
SYS(100130) { UNUSED; strcat(G<char>(r0), G<char>(r1)); return r0; }                                       // strcat
SYS(10008C) { UNUSED; const u32 p = fn_call(0x322AB8, 0x88); if (p) *G<u8>(p) = 0; return p; }                 // a mark of the thread for exceptions: none under way
SYS(100054) { UNUSED; fprintf(stderr, "the game gave up: std::terminate\n"); std::_Exit(3); }
SYS(100148) { UNUSED; return r0 >= 'a' && r0 <= 'z' ? r0 - 32 : r0; }
SYS(322784) { UNUSED; return low(r0); }
SYS(100604) { UNUSED; return (u32)strtol(G<char>(r0), nullptr, 10); }                                       // atoi
SYS(10061C) { UNUSED; char* e; const long v = strtol(G<char>(r0), &e, (int)r2); if (r1) W(r1) = (u32)(uintptr_t)e; return (u32)v; }      // strtol
SYS(30ECD0) { UNUSED; g_errno = r0; return 0; }
SYS(321408) { UNUSED; if (W(r0)) return 0; W(r0) = 1; return 1; }                                           // is this static variable still to be made?
SYS(321A40) { UNUSED; return r0; }                                                                          // a message for the developer
// lists of objects: r1 what to call for each, r2 their size
SYS(31F1A0) { UNUSED; if (r1) for (u32 i = 0; i < r3; ++i) fn_call(r1, r0 + i * r2); return r0; }
SYS(322B24) { UNUSED; for (u32 i = r3; i-- > 0;) fn_call(r1, r0 + i * r2); return r0 - 8; }
SYS(100070) { UNUSED; return r0 ? sub_322B24(r0, r1, W(r0 - 8), W(r0 - 4)) : 0; }
SYS(3218DC) { UNUSED; return fn_call(0x322B4C, sub_100070(r0, r1)); }
SYS(307734) {      // qsort: r3 compares. Kept in order when equal; the game's own comes to another order then
    UNUSED; if (r1 < 2 || !r2) return 0; std::vector<u32> at(r1); const std::vector<u8> old(G<u8>(r0), G<u8>(r0) + (size_t)r1 * r2); for (u32 i = 0; i < r1; ++i) at[i] = r0 + i * r2;
    std::vector<u32> t(r1); for (u32 n = 1; n < r1; n *= 2) { for (u32 l = 0; l < r1; l += 2 * n) { u32 i = l, m = std::min(l + n, r1), j = m, e = std::min(l + 2 * n, r1), k = l; while (i < m || j < e) t[k++] = i < m && (j >= e || (s32)fn_call(r3, at[i], at[j]) <= 0) ? at[i++] : at[j++]; } at.swap(t); }
    for (u32 i = 0; i < r1; ++i) memcpy(G<u8>(r0) + (size_t)i * r2, &old[at[i] - r0], r2); return 0;
}
// their entries for ARM code, eight bytes before
SYS(2FF2B4) { UNUSED; return sub_2FF2BC(r0, r1, r2, r3, f0, f1, a4, a5); }
SYS(2FF2DC) { UNUSED; return sub_2FF2E4(r0, r1, r2, r3, f0, f1, a4, a5); }
SYS(316FD8) { UNUSED; return sub_316FE0(r0, r1, r2, r3, f0, f1, a4, a5); }
SYS(31F198) { UNUSED; return sub_31F1A0(r0, r1, r2, r3, f0, f1, a4, a5); }
SYS(3218D4) { UNUSED; return sub_3218DC(r0, r1, r2, r3, f0, f1, a4, a5); }
SYS(322B1C) { UNUSED; return sub_322B24(r0, r1, r2, r3, f0, f1, a4, a5); }
#endif
