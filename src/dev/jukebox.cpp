// The corruptor's jukebox: plays the game's sequenced songs without the game, as they are or corrupted, and records them. The song, its instruments and its samples are changed in
// memory after they were read, so no file is touched; the same number (seed) and strength give the same result again.
//   denpa_decomp1.exe --jukebox <game file>                       controlled by lines on its input (see below), answers on its output; ends when the input does
//   denpa_decomp1.exe --jukebox <game file> render <play line>    the same without a sound device, as fast as it goes
//   denpa_decomp1.exe --ogg <in.wav> <out.ogg>                    a quiet recording is made louder
// play <sound> <seed> <strength> <1 notes + 2 instruments + 4 samples> <most seconds, 0: no end> [file.ogg: record it from the first sample]
// song <sounds, with commas> <most seconds> <commands as hex digits> [file.ogg]: a song of the music maker (launcher/Composer.cs); its instrument n is number n % 64 of the (n / 64)th sound
//   denpa_decomp1.exe --jukebox <game file> instruments              lists them: song, instrument, regions, lowest and highest key, long notes possible
// record <file.ogg> (from now on) | save (ends the recording) | stop
#ifndef DENPA_ORACLE
#include "corrupt.h"
#include "ogg.h"
#include "../ctr/cbnk.h"
#include "../ctr/sequencer.h"
#include "../platform/dev.h"
#include "../platform/files.h"
#include "../platform/options.h"
#include "../platform/platform.h"
#include <algorithm>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <thread>
#include <vector>
#define NOMINMAX
#include <windows.h>
#pragma comment(lib, "shell32.lib")
namespace {
const u32 RATE = 48000, TAIL = RATE * 2;
std::wstring wide(const char* s) { wchar_t w[1024]; return MultiByteToWideChar(CP_UTF8, 0, s, -1, w, 1024) ? w : L""; }
std::mutex g_say; void say(const char* f, const char* a = "") { std::lock_guard<std::mutex> l(g_say); printf(f, a); fflush(stdout); }
struct Box {
    Csar arc; Mixer* mixer = mixer_create(RATE); Sequencer* seq = nullptr; std::mutex lock; WavOut wav; std::string to; u32 made = 0, most = 0, quiet = 0; bool on = false; float volume = 1; int loudest = 0; std::vector<std::thread> work;
    void save() {      // the .wav becomes an .ogg behind the scenes
        if (!wav.f) return; const u32 n = wav.frames; wav.close(); const std::string name = to;
        work.emplace_back([name, n] { const std::wstring o = wide(name.c_str()), w = o + L".wav"; const bool ok = n && ogg::from_wav(w.c_str(), o.c_str(), false); if (ok || !n) DeleteFileW(w.c_str()); if (n) say(ok ? "saved %s\n" : "failed %s\n", name.c_str()); });
    }
    bool record(const char* name) { save(); to = name; const bool ok = wav.open((wide(name) + L".wav").c_str(), RATE); say(ok ? "recording %s\n" : "failed %s\n", name); return ok; }
    void stop() { if (seq) { seq_destroy(seq); seq = nullptr; } save(); if (on) { on = false; say("stopped\n"); } }
    void play(const char* line) {
        u32 id = 0, seed = 0; int strength = 0, parts = 7, seconds = 0, used = (int)strlen(line); if (sscanf(line, "%u %u %d %d %d %n", &id, &seed, &strength, &parts, &seconds, &used) < 5) { say("failed (not understood)\n"); return; }
        begin(id, seed, strength, parts, seconds, line[used] ? line + used : "", nullptr);
    }
    void song(const char* line) {
        char list[200]; int seconds = 0, used = 0; if (sscanf(line, "%199s %d %n", list, &seconds, &used) < 2) { say("failed (not understood)\n"); return; } std::vector<u8> own; const char* p = line + used;
        auto digit = [](char c) { return c >= '0' && c <= '9' ? c - '0' : c >= 'a' && c <= 'f' ? c - 'a' + 10 : -1; }; for (; digit(p[0]) >= 0 && digit(p[1]) >= 0; p += 2) own.push_back((u8)(digit(p[0]) << 4 | digit(p[1])));
        if (own.empty()) { say("failed (not understood)\n"); return; } while (*p == ' ') ++p; std::vector<u32> sets; for (char* t = strtok(list, ","); t; t = strtok(nullptr, ",")) sets.push_back((u32)atoi(t));
        begin(sets.empty() ? 0 : sets[0], 0, 0, 0, seconds, p, &own, &sets);
    }
    void begin(u32 id, u32 seed, int strength, int parts, int seconds, const char* file, const std::vector<u8>* own, const std::vector<u32>* sets = nullptr) {
        SeqMess m; m.seed = seed; m.strength = std::min(100, std::max(0, strength)); m.notes = parts & 1; m.instruments = (parts & 2) != 0; m.samples = (parts & 4) != 0;
        std::lock_guard<std::mutex> l(lock); stop(); seq = seq_create(&arc, mixer); if (!seq_start_sound(seq, id, 1, &m, own, sets)) { say("failed (not a sequenced song)\n"); return; }
        made = quiet = 0; loudest = 0; most = seconds > 0 ? (u32)seconds * RATE : 0; on = true; say("playing\n"); if (*file) record(file);
    }
    void fill(s16* out, u32 n) {
        std::lock_guard<std::mutex> l(lock); if (!on) { memset(out, 0, n * 4); return; } mixer_render(mixer, out, n);
        for (u32 i = 0; i < n; ++i) for (int c = 0; c < 2; ++c) { s16& v = out[i * 2 + c]; if (most && made + i + TAIL > most) v = (s16)(v * (made + i < most ? (float)(most - made - i) / TAIL : 0)); loudest = std::max(loudest, abs((int)v)); }      // (fades out at the end)
        wav.add(out, n); made += n; quiet = seq_playing(seq) ? 0 : quiet + n; for (u32 i = 0; i < n * 2; ++i) out[i] = (s16)(out[i] * volume); if ((most && made >= most) || quiet > RATE / 2) stop();
    }
};
void instruments(const Csar& arc) {
    for (u32 i = 0; i < arc.sounds.size(); ++i) {
        SeqSoundInfo si; const char* n = csar_sound_name(arc, i); if ((strncmp(n, "BGM_", 4) && strncmp(n, "ME_", 3)) || !csar_sequence_sound(arc, i, si) || si.bank_files.empty()) continue; u32 size; const u8* f = csar_file(arc, si.bank_files[0], &size); Bank b; if (!f || !bank_parse(f, size, b)) continue;
        for (u32 p = 0; p < b.map.size(); ++p) { int low = 128, high = -1; std::vector<u16> all; for (int k = 0; k < 128; ++k) { if (b.map[p].size() < 128 * 128) break; const u16 r = b.map[p][k * 128 + 100]; if (r == 0xffff) continue; low = std::min(low, k); high = k; if (std::find(all.begin(), all.end(), r) == all.end()) all.push_back(r); }
            if (high >= 0) printf("%u %u %u %u %d %d %d %s\n", i, si.bank_files[0], p, (u32)all.size(), low, high, all.empty() ? 0 : b.regions[all[0]].root_key, n); }
    }
}
int jukebox(int argc, char** argv) {
    static Box b; std::vector<u8> d; if (!files::open_game(argv[2]) || !files::whole(L"sound/sound.bcsar", d) || !csar_open_data(b.arc, std::move(d))) { say("failed (cannot read the game file)\n"); return 1; }
    auto done = [&] { for (std::thread& t : b.work) t.join(); b.work.clear(); };
    if (argc > 4 && !strcmp(argv[3], "render")) {
        if (!strncmp(argv[4], "song ", 5)) b.song(argv[4] + 5); else b.play(argv[4]); s16 out[960]; while (b.on) b.fill(out, 480); done(); char t[80]; snprintf(t, sizeof t, "%.2f seconds, loudest %d", b.made / (double)RATE, b.loudest); say("%s\n", t); return b.made ? 0 : 1;
    }
    for (u32 i = 0; i < b.arc.sounds.size(); ++i) { SoundInfo s; const char* n = csar_sound_name(b.arc, i); if (csar_sound(b.arc, i, s) && s.kind == 0x2203 && (!strncmp(n, "BGM_", 4) || !strncmp(n, "ME_", 3))) { char t[160]; snprintf(t, sizeof t, "song %u %s", i, n); say("%s\n", t); } }
    if (argc > 3 && !strcmp(argv[3], "instruments")) { instruments(b.arc); return 0; }
    options::look(); b.volume = options::music() / 100.0f;      // (not squared as in the game: at a low setting a song on its own could hardly be heard)
     const bool heard = platform::audio_start(RATE, [](void* p, s16* o, u32 n) { ((Box*)p)->fill(o, n); }, &b); say(heard ? "ready\n" : "ready silent\n");
    std::thread([heard] {      // the volume may change; without a sound device this thread takes the sound
        const double t0 = platform::time_seconds(); u64 taken = 0; static s16 o[960];
        for (int k = 0;; ++k) { if (!heard) while (taken < (u64)((platform::time_seconds() - t0) * RATE)) { b.fill(o, 480); taken += 480; } Sleep(10); if (k % 50) continue; options::look(); b.volume = options::music() / 100.0f; if (b.on) { char t[60]; snprintf(t, sizeof t, "at %.1f %d", b.made / (double)RATE, b.loudest); say("%s\n", t); } }
    }).detach();
    static char line[1 << 20];
    while (fgets(line, sizeof line, stdin)) {
        line[strcspn(line, "\r\n")] = 0; if (!strncmp(line, "play ", 5)) b.play(line + 5); else if (!strncmp(line, "song ", 5)) b.song(line + 5); else { std::lock_guard<std::mutex> l(b.lock); if (!strcmp(line, "stop")) b.stop(); else if (!strcmp(line, "save")) b.save(); else if (!strncmp(line, "record ", 7) && b.on) b.record(line + 7); }
    }
    { std::lock_guard<std::mutex> l(b.lock); b.stop(); } done(); TerminateProcess(GetCurrentProcess(), 0); return 0;
}
bool command(int argc, char** argv, int* r) {
    if (argc > 2 && !strcmp(argv[1], "--jukebox")) { platform::audio_patient = true; *r = jukebox(argc, argv); return true; }
    if (argc > 3 && !strcmp(argv[1], "--ogg")) { int n = 0; wchar_t** w = CommandLineToArgvW(GetCommandLineW(), &n); *r = n > 3 && ogg::from_wav(w[2], w[3], true) ? 0 : 1; return true; }
    return false;
}
const bool hooked = [] { dev::command = command; return true; }();
}
#endif
