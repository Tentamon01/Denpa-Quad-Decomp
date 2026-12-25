// The sound of the running game. The game's own sound library (songs, instruments, envelopes, streams, echo) runs as decompiled code. What it would hand to the console's sound
// unit goes to the PC voice mixer (../ctr/voices.*) instead: the functions below take the place of the library's functions that write into the unit's tables. A thread makes one
// step of 160 samples after another, tells the library about it, and lets the library set up the next one.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/platform.h"
#include "../platform/options.h"
#include "../platform/dev.h"
#include "../ctr/voices.h"
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <windows.h>
#include <cstring>
static u32& W(u32 a) { return *G<u32>(a); }
static u32 g_event, g_ready; static u8* g_tables; static int g_asked;
// where each of the library's 15 tables lies (in units of two bytes)
static const u16 TABLES[16] = {15, 0xBFFF, 0x9E92, 0x8680, 0xA792, 0x9430, 0x8400, 0x8540, 0x9492, 0x8710, 0x8410, 0xA912, 0xAA12, 0xAAD2, 0xAC52, 0xAC5C};
static u8* tables() { if (!g_tables) g_tables = (u8*)VirtualAlloc(nullptr, 0x80000, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); return g_tables; }
SYS(335DB0) { UNUSED; return 0; }
SYS(335DE8) { UNUSED; return 0; }
SYS(335E68) { UNUSED; return 0; }
SYS(335EA0) { UNUSED; g_asked = 0; return 0; }
SYS(335E24) { UNUSED; *G<u8>(r2) = 1; return 0; }
SYS(335FFC) { UNUSED; *G<u16>(r2) = 1; return 0; }
SYS(335EE8) { UNUSED; const u32 n = (a4 & 0xffff) / 2; for (u32 i = 0; i < n; ++i) G<u16>(r3)[i] = TABLES[(g_asked + i) & 15]; g_asked += (int)n; *G<u16>(a5) = (u16)a4; return 0; }
SYS(335F50) { UNUSED; if (!g_ready) g_ready = os::make(os::Event, 1); W(r1) = os::dup(g_ready); return 0; }
SYS(335FC0) { UNUSED; W(r2) = (u32)(uintptr_t)tables() + r1 * 2; return 0; }
// ---- the output: the step thread fills a ring, the sound device (or, without one, the clock) empties it ----
static const u32 RING = 8192, AHEAD = 1120, AHEAD_MOST = 3200;              // samples; how much is kept ready for the device: 34 ms, and more (up to 98 ms) on a PC where that has not been enough
static s16 g_ring[RING * 2]; static std::atomic<u32> g_made{0}, g_taken{0}, g_missed{0};
static void take(void*, s16* out, u32 n) {
    const u32 t = g_taken, have = g_made - t, k = have < n ? have : n;
    for (u32 i = 0; i < k * 2; ++i) out[i] = g_ring[(t * 2 + i) % (RING * 2)];
    memset(out + k * 2, 0, (n - k) * 4); g_taken = t + k; if (k < n) g_missed += n - k;
}
static void to_file(const s16* d) {                                         // for tests: everything that would be heard, as a .wav
    static const char* name = getenv("DENPA_WAV"); static FILE* f = name ? fopen(name, "wb") : nullptr; static u32 n = 0; if (!f) return;
    if (n % (32000 / voices::STEP * voices::STEP) == 0) {
        const u32 r = voices::RATE, bytes = n * 4, h[11] = {0x46464952, bytes + 36, 0x45564157, 0x20746d66, 16, 0x00020001, r, r * 4, 0x00100004, 0x61746164, bytes}; fseek(f, 0, SEEK_SET); fwrite(h, 4, 11, f); fseek(f, 0, SEEK_END); fflush(f);
    }
    fwrite(d, 4, voices::STEP, f); n += voices::STEP;
}
static const u32 DRIVER = 0x60113c;                                         // the library's object for the sound unit
static s16 g_last[voices::STEP * 2];
static void step() {                                                        // one piece of sound; runs with the right to run game code
    s16 out[voices::STEP * 2]; const u32 turn = *G<u16>(DRIVER + 0x131c) & 1; const u32 now = DRIVER + 0x12f0 + turn * 8, next = DRIVER + 0x12f0 + (turn ^ 1) * 8;
    static s32 returns[2][4][voices::STEP], sends[2][4][voices::STEP]; memset(sends, 0, sizeof sends);
    for (int b = 0; b < 2; ++b) if (const u32 a = W(now + b * 4)) memcpy(returns[b], G<u8>(a), sizeof returns[b]); else memset(returns[b], 0, sizeof returns[b]);
    voices::step(returns, sends, out);
    for (int b = 0; b < 2; ++b) if (const u32 a = W(next + b * 4)) memcpy(G<u8>(a), sends[b], sizeof sends[b]);
    // "Another buffer plays now" is said until the library has had two turns since. Said only once, it can be missed on a busy PC; the library then takes buffers that have been played for waiting
    // ones, puts one into its list a second time and goes round in that list forever.
    static u16 told[voices::COUNT]; static bool telling[voices::COUNT]; const u16 turns = *G<u16>(DRIVER + 0x131a);
    static const bool lose = getenv("DENPA_LOSE_TURNS") != nullptr;      // for tests: as if the library missed most steps
    for (int v = 0; v < voices::COUNT; ++v) {
        voices::Status s = voices::status(v); if (s.changed) { telling[v] = true; told[v] = turns; } else if (telling[v] && (u16)(turns - told[v]) >= 2) telling[v] = false;
        static const bool once = getenv("DENPA_TELL_ONCE") != nullptr; if (!once) s.changed = telling[v];      // (for tests: the old way)
        for (u32 c = 0; c < 2; ++c) if (const u32 a = W(DRIVER + 0x1170 + c * 0x60 + v * 4)) {
            *G<u8>(a) = s.on; *G<u8>(a + 1) = s.changed; *G<u16>(a + 2) = s.sync; W(a + 4) = s.position << 16 | s.position >> 16; *G<u16>(a + 8) = s.buffer; *G<u16>(a + 10) = s.last_buffer;
        }
    }
    const u16 pass = *G<u16>(DRIVER + 0x131a); if (const u32 a = W(DRIVER + 0x1098 + (1 & ~pass) * 4)) *G<u16>(a) = pass ? pass : 1;       // "a new piece has been played"
    const u32 m = g_made; for (u32 i = 0; i < voices::STEP * 2; ++i) g_ring[(m * 2 + i) % (RING * 2)] = out[i]; g_made = m + voices::STEP; memcpy(g_last, out, sizeof g_last);
    static u32 n = 0; if (g_event && !(lose && ++n % 4)) os_signal(g_event);
}
static DWORD WINAPI step_thread(void*) {
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL); os::urgent_thread();
    const bool device = !platform::test_run() && platform::audio_start(voices::RATE, take, nullptr), report = getenv("DENPA_SOUND_REPORT") != nullptr;
    const double start = platform::time_seconds(); double worst = 0, sum = 0, said = start; u32 steps = 0, late = 0;
    for (;;) {
        if (!device) { const u32 due = (u32)((platform::time_seconds() - start) * voices::RATE); if ((s32)(due - g_taken) > 0) g_taken = (s32)(due - g_made) > 0 ? g_made.load() : due; }
        static u32 ahead = AHEAD, missed = 0; if (g_missed != missed) { if (g_made > voices::RATE && ahead < AHEAD_MOST) ahead += voices::STEP * 2; missed = g_missed; }
        if (g_made - g_taken >= ahead) { Sleep(1); continue; }
        const double t = platform::time_seconds(); os::enter(); const u8 before = *G<u8>(DRIVER + 0x1319); step(); os::leave(); to_file(g_last); if (dev::heard) dev::heard(g_last, voices::STEP, voices::RATE); if (getenv("DENPA_LOSE_TURNS")) continue;
        // The library's turn. It counts here twice: when the step wakes it and when it is done. The next step must not come before that: two steps would wake it only once, and
        // the songs, which go on by one step at every turn, would play too slowly. (The number at 131a will not do: it changes on waking too.)
        while ((u8)(*(volatile u8*)G<u8>(DRIVER + 0x1319) - before) < 2 && platform::time_seconds() - t < 0.02) Sleep(0);
        const double d = platform::time_seconds() - t; sum += d; if (d > worst) worst = d; ++steps; late += d >= 0.02;
        if (report && t - said > 10) { platform::log("sound: %u steps, %.2f ms each, worst %.1f ms, %u without an answer, %u samples missing", steps, sum / steps * 1000, worst * 1000, late, (u32)g_missed); said = t; steps = late = 0; sum = worst = 0; }
    }
}
SYS(335F84) {
    UNUSED; if (!(r2 == 2 && r3 == 2)) return 0; g_event = r1 ? os::dup(r1) : 0; static bool on = false; if (on || !r1) return 0; on = true;
    CreateThread(nullptr, 0, step_thread, nullptr, 0, nullptr); return 0;
}

// ---- the voices: r1 is the voice (0 to 23) ----
static bool ready() { return *G<s8>(0x54d199) != 0; }
#define VOICE(...) { UNUSED; if (!ready()) return 0; const int v = (int)(r1 % voices::COUNT); __VA_ARGS__; return 1; }
static voices::Buffer buffer(u32 p, int channels, int encoding) {
    voices::Buffer b; const u32 a = W(p), n = W(p + 4), bytes = encoding == 2 ? (n + 13) / 14 * 8 : n * channels * (encoding == 1 ? 2 : 1);
    if (!a || !n || IsBadReadPtr(G<u8>(a), bytes)) { static int said = 0; if (said++ < 5) platform::log("sound: a buffer without data (%08x, %u samples)", a, n); return b; }
    b.data = G<u8>(a); b.samples = n; b.id = *G<u16>(p + 0x12); b.loop = *G<s8>(p + 0x10) != 0;
    if (const u32 c = W(p + 8)) { b.has_context = true; memcpy(b.context, G<u8>(c), 6); }
    return b;
}
static struct { int channels = 1, encoding = 1; } g_format[voices::COUNT];
SYS(37CDE8) VOICE(voices::reset(v))
SYS(37C868) VOICE(voices::enable(v, true))
SYS(37C4FC) VOICE(voices::enable(v, false))
SYS(37C8BC) VOICE(voices::sync(v, (u16)r2))
SYS(37CA08) VOICE(voices::clear_queue(v))
SYS(37C94C) VOICE(voices::coefficients(v, G<s16>(r2)))
SYS(37C400) VOICE(voices::rate(v, f0))
SYS(37C398) VOICE(voices::interpolation(v, (int)(r2 & 0xff)))
SYS(37CBC0) VOICE(voices::filters(v, (int)(r2 & 3)))
SYS(37CCBC) VOICE(voices::one_pole(v, (s16)r2, (s16)r3))
SYS(37CD1C) VOICE(voices::biquad(v, (s16)r2, (s16)r3, (s16)a4, (s16)a5, (s16)a6))
SYS(37C2D4) VOICE(voices::volumes(v, G<float>(r2)))
SYS(37D048) VOICE(auto& f = g_format[v]; f.channels = (r3 & 3) == 2 ? 2 : 1; f.encoding = (int)(r3 >> 2 & 3); voices::format(v, f.channels, f.encoding); voices::first(v, buffer(r2, f.channels, f.encoding)))
SYS(37CA58) VOICE(voices::queue(v, buffer(r2, g_format[v].channels, g_format[v].encoding)))
SYS(37CC18) VOICE(voices::change(v, *G<u16>(r2 + 0x12), W(r2 + 4), *G<s8>(r2 + 0x10) != 0))
// ---- everything together ----
SYS(291064) { UNUSED; if (ready()) voices::master(f0); return 1; }
SYS(290FF4) { UNUSED; if (ready()) voices::bus_volume((int)(r1 & 1), f0); return 1; }
SYS(290F88) { UNUSED; if (ready()) voices::bus_effect((int)(r1 & 1), (r2 & 0xffff) != 0); return 1; }

// ---- music and effects have a volume each. Songs and jingles are numbers 0 to 50 of the main archive; the voices are in an archive of their own with the same numbers.
// The players of the main archive lie in one array ----
static float player_volume(u32 sound) {
    const u32 id = W(sound + 0x9c); if (id == 0xFFFFFFFF) return 1.0f; const u32 n = id & 0xffff; const u32 all = W(0x540C78), player = W(sound + 0x10);
    const bool main = all && player >= W(all + 0x244) && player < W(all + 0x248); const float v = (main && n <= 50 ? options::music() : options::effects()) / 100.0f; return v * v;
}
// a sound's values for the next step, from its own settings, its fades and its group
SYS(3B2B08) {
    UNUSED; f1 = f2 = f3 = 0;
    u32 r4{}, r6{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f18{}, f19{}, f20{}, f22{}, f23{}, f24{};
    u32 t12{}, t13{}, t2{}, t29{}, t3{}, t31{}, t33{}, t4{}, t42{}, t44{}, t48{}, t8{}, t9{};
    float t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0 + 0xb0);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xac);
    t4 = *G<u32>(r0 + 0xa8);
    t5 = *G<float>(t2 + 0x2c);
    t6 = *G<float>(r0 + 0xa4);
    r4 = r0;
    f0 = t6;
    r1 = t3;
    r2 = t4;
    f1 = t5 * t1;
    r0 = t2;
    if ((s32)t3 < (s32)t4) {
        t7 = *G<float>(r4 + 0xa0);
        f3 = (f0 - t7) * (float)(s32)r1;
        f2 = t7;
        f4 = (float)(s32)r2;
        f0 = (((f0 - t7) * (float)(s32)r1) / (float)(s32)r2) + t7;
    }
    t8 = *G<u32>(r4 + 0x70);
    t9 = *G<u32>(r4 + 0x6c);
    t10 = *G<float>(r4 + 0x68);
    r1 = t8;
    r2 = t9;
    f1 = f0 * f1;
    f0 = t10;
    if ((s32)t8 < (s32)t9) {
        t11 = *G<float>(r4 + 0x64);
        f3 = (float)(s32)r2;
        f2 = t11;
        f4 = (f0 - t11) * (float)(s32)r1;
        f5 = (float)(s32)r1;
        f0 = (((f0 - t11) * (float)(s32)r1) / (float)(s32)r2) + t11;
    }
    t12 = *G<u32>(r4 + 0x7c);
    t13 = *G<u32>(r4 + 0x80);
    t14 = *G<float>(r4 + 0x78);
    r1 = t12;
    r2 = t13;
    f5 = f0 * f1;
    f1 = t14;
    if ((s32)t13 < (s32)t12) {
        t15 = *G<float>(r4 + 0x74);
        f2 = (float)(s32)r1;
        f0 = t15;
        f3 = (f1 - t15) * (float)(s32)r2;
        f4 = (float)(s32)r2;
        f1 = (((f1 - t15) * (float)(s32)r2) / (float)(s32)r1) + t15;
    }
    t16 = *G<float>(r4 + 0xb8);
    t17 = *G<float>(r4 + 0x30);
    t18 = *G<float>(r4 + 0x34);
    t19 = *G<float>(r4 + 0xb4);
    t20 = *G<float>(r4 + 0x38);
    t21 = *G<float>(r4 + 0x44);
    t22 = *G<float>(r4 + 0xd0);
    t23 = *G<float>(r4 + 0xbc);
    t24 = *G<float>(r0 + 0x30);
    t25 = *G<float>(r4 + 0x58);
    t26 = *G<float>(r4 + 0x60);
    t27 = *G<float>(r4 + 0x3c);
    t28 = *G<float>(r4 + 0x5c);
    t29 = *G<u8>(r4 + 0x99);
    t30 = *G<float>(r4 + 0xc0);
    f2 = t18 * t16;
    f14 = t17;
    f13 = t18;
    f4 = t20 + t19;
    f12 = t20;
    f11 = t21;
    f3 = t22;
    f8 = t24;
    f7 = t25;
    f10 = t26;
    f9 = t27;
    f6 = t28;
    f19 = t26 + (t20 + t19);
    f20 = t27 + t22;
    f22 = t28 * (t18 * t16);
    r6 = t29;
    f0 = 0.0f;
    f23 = t24 + (t21 + t23);
    f24 = t30;
    f18 = t25 * (t17 * (f1 * f5));
    f5 = t17 * (f1 * f5);
    f1 = t21 + t23;
    if (t29 == 0) {
        t31 = *G<u32>(r0 + 0x34);
        t32 = *G<float>(r0 + 0x38);
        if (t31 == 0) { t33 = *G<u32>(r4 + 0x4c); }
        if (t31 == 0) { t34 = *G<float>(r4 + 0x48); }
        r6 = ((t31 == 0) ? t33 : t31);
        f24 = ((t31 == 0) ? t34 : t32);
    }
    t35 = *G<float>(r4 + 0xc4);
    t36 = *G<float>(r0 + 0x3c);
    t37 = *G<float>(r4 + 0xc8);
    t38 = *G<float>(r4 + 0xcc);
    t39 = *G<float>(r0 + 0x40);
    t40 = *G<float>(r0 + 0x44);
    t41 = *G<float>(r4 + 0x40);
    t42 = (u32)sub_319714();
    t44 = (u32)sub_311F1C(t42, 0xf);
    *G<u32>(t44 + 0xc) = *G<u32>(t42 + 0x184);
    *G<u8>(t44 + 4) = 8;
    t48 = vcall(r4, 8);
    *G<u32>(t44 + 0x10) = t48;
    *G<float>(t44 + 0x14) = f18 * player_volume(r4);
    *G<float>(t44 + 0x18) = f22;
    *G<float>(t44 + 0x24) = f23;
    *G<float>(t44 + 0x1c) = f19;
    *G<float>(t44 + 0x20) = f20;
    *G<u32>(t44 + 0x28) = r6;
    *G<float>(t44 + 0x2c) = f24;
    *G<float>(t44 + 0x30) = t36 + t35;
    *G<float>(t44 + 0x34) = ((f0 + t37) + t39) + t41;
    *G<float>(t44 + 0x38) = (f0 + t38) + t40;
    return sub_311EF8(t42, t44);
}
SYS(336D74) { UNUSED; return 0; }
SYS(336DA4) { UNUSED; return 0; }
SYS(125418) { UNUSED; return 0; }
#endif
