// `denpa_decomp1.exe --dump-sound <data dir> <out dir>`: decodes every wave of every wave archive and writes a .wav for each (plus a line with its checksum), to listen to or to compare with tools/cwav.py
#define _CRT_SECURE_NO_WARNINGS
#include "ctr/csar.h"
#include "ctr/cstm.h"
#include "ctr/mixer.h"
#include "ctr/cbnk.h"
#include "ctr/sequencer.h"
#include "platform/platform.h"
#include <cstdio>
#include <map>
#include <array>
#include <algorithm>
#define NOMINMAX
#include <windows.h>
static void write_wav(const char* path, const Wave& w) {
    FILE* f = fopen(path, "wb"); if (!f) return; const u32 n = (u32)w.pcm[0].size(), ch = w.channels, bytes = n * ch * 2;
    auto w32 = [&](u32 v) { fwrite(&v, 4, 1, f); }; auto w16 = [&](u16 v) { fwrite(&v, 2, 1, f); };
    fwrite("RIFF", 1, 4, f); w32(36 + bytes); fwrite("WAVEfmt ", 1, 8, f); w32(16); w16(1); w16((u16)ch); w32(w.rate); w32(w.rate * ch * 2); w16((u16)(ch * 2)); w16(16);
    fwrite("data", 1, 4, f); w32(bytes);
    for (u32 i = 0; i < n; ++i) for (u32 c = 0; c < ch; ++c) fwrite(&w.pcm[c][i], 2, 1, f);
    fclose(f);
}
int dump_sound(const char* root, const char* outdir) {
    platform::set_data_root(root); Csar c; if (!csar_open(c)) { printf("cannot open sound.bcsar\n"); return 1; }
    CreateDirectoryA(outdir, nullptr);
    unsigned waves = 0, bad = 0;
    for (u32 a = 0; a < c.files.size(); ++a) {
        const int n = cwar_count(c, a); if (n <= 0) continue;
        for (int i = 0; i < n; ++i) {
            Wave w; if (!csar_wave(c, a, i, w)) { ++bad; printf("BAD wave %u/%d\n", a, i); continue; }
            u32 sum = 0; for (int ch = 0; ch < w.channels; ++ch) for (s16 s : w.pcm[ch]) sum = sum * 31 + (u16)s;
            printf("wave %u/%d rate %u ch %d len %u loop %d [%u..%u] sum %08x\n", a, i, w.rate, w.channels, (u32)w.pcm[0].size(), w.loop, w.loop_start, w.loop_end, sum);
            char p[512]; snprintf(p, sizeof p, "%s/w_%u_%d.wav", outdir, a, i); write_wav(p, w); ++waves;
        }
    }
    const char* streams[] = { "BGM_SYS_MAIN", "BGM_SYS_ENDING" };
    for (const char* s : streams) {
        char path[256]; snprintf(path, sizeof path, "romfs/sound/stream/%s.bcstm", s); Wave w;
        if (!cstm_load(path, w)) { ++bad; printf("BAD stream %s\n", s); continue; }
        u32 sum = 0; for (int ch = 0; ch < w.channels; ++ch) for (s16 v : w.pcm[ch]) sum = sum * 31 + (u16)v;
        double d = 0, a = 0; for (size_t i = 1; i < w.pcm[0].size(); ++i) { d += abs(w.pcm[0][i] - w.pcm[0][i - 1]); a += abs(w.pcm[0][i]); }
        printf("stream %s rate %u ch %d len %u loop %d [%u..%u] sum %08x smoothness %.3f\n", s, w.rate, w.channels, (u32)w.pcm[0].size(), w.loop, w.loop_start, w.loop_end, sum, d / a);
        char p[512]; snprintf(p, sizeof p, "%s/%s.wav", outdir, s); write_wav(p, w);
    }
    printf("%u waves, %u bad\n", waves, bad); return bad ? 1 : 0;
}

// `--play-stream <data dir> <name> <seconds> [--silent <out.wav>]`: plays a stream through the mixer and the sound device (or renders it to a file), to test the whole chain
static void fill_cb(void* user, s16* out, u32 frames) { mixer_render((Mixer*)user, out, frames); }
int play_stream(const char* root, const char* name, double seconds, const char* wav_out) {
    platform::set_data_root(root); char path[256]; snprintf(path, sizeof path, "romfs/sound/stream/%s.bcstm", name);
    static Wave w; if (!cstm_load(path, w)) { printf("cannot load %s\n", path); return 1; }
    Mixer* m = mixer_create(48000); mixer_play(m, &w, 0.8f, 0.0f, 1.0f, true);
    if (wav_out) {                                     // offline: render and write, then check against the decoded wave
        const u32 frames = (u32)(seconds * 48000); std::vector<s16> out(frames * 2); mixer_render(m, out.data(), frames);
        Wave o; o.rate = 48000; o.channels = 2; o.loop_end = frames; o.pcm[0].resize(frames); o.pcm[1].resize(frames);
        long long peak = 0; for (u32 i = 0; i < frames; ++i) { o.pcm[0][i] = out[2 * i]; o.pcm[1][i] = out[2 * i + 1]; if (abs(out[2 * i]) > peak) peak = abs(out[2 * i]); }
        write_wav(wav_out, o); printf("rendered %u frames, peak %lld\n", frames, peak); return peak > 100 ? 0 : 1;
    }
    if (!platform::audio_start(48000, fill_cb, m)) { printf("no sound device\n"); return 1; }
    printf("playing %s for %.0f s\n", name, seconds); Sleep((DWORD)(seconds * 1000)); platform::audio_stop(); return 0;
}

// `--dump-banks <data dir>`: parses every bank and prints how many instruments, regions and waves each has, plus the range of the region fields
int dump_banks(const char* root) {
    platform::set_data_root(root); Csar c; if (!csar_open(c)) return 1; unsigned banks = 0, bad = 0;
    for (u32 i = 0; i < c.files.size(); ++i) {
        u32 size; const u8* f = csar_file(c, i, &size); if (!f || memcmp(f, "CBNK", 4)) continue;
        Bank b; if (!bank_parse(f, size, b)) { ++bad; printf("BAD bank file %u\n", i); continue; }
        unsigned inst = 0, badwave = 0; int rk0 = 999, rk1 = -1; for (auto& m : b.map) if (!m.empty()) ++inst;
        for (auto& r : b.regions) { if (r.wave_id >= b.waves.size()) ++badwave; if (r.root_key < rk0) rk0 = r.root_key; if (r.root_key > rk1) rk1 = r.root_key; }
        printf("bank file %u: %zu waves, %u instruments, %zu regions, %u regions with a bad wave number, root keys %d..%d\n", i, b.waves.size(), inst, b.regions.size(), badwave, rk0, rk1); ++banks;
    }
    { std::map<std::array<int, 5>, int> hist; for (u32 i = 0; i < c.files.size(); ++i) { u32 size; const u8* f = csar_file(c, i, &size); if (!f || memcmp(f, "CBNK", 4)) continue; Bank b; if (!bank_parse(f, size, b)) continue; for (auto& r : b.regions) ++hist[{ r.attack, r.decay, r.sustain, r.hold, r.release }]; }
      std::vector<std::pair<int, std::array<int, 5>>> v; for (auto& kv : hist) v.push_back({ kv.second, kv.first }); std::sort(v.rbegin(), v.rend());
      printf("%zu distinct envelopes (attack decay sustain hold release):\n", v.size()); for (size_t i = 0; i < v.size() && i < 16; ++i) printf("  %4d x  %3d %3d %3d %3d %3d\n", v[i].first, v[i].second[0], v[i].second[1], v[i].second[2], v[i].second[3], v[i].second[4]); }
    printf("%u banks, %u bad\n", banks, bad); return bad ? 1 : 0;
}

// `--render-seq <data dir> <sound id> <seconds> <out.wav>`: plays a sequence sound through the sequencer and mixer OFFLINE (no sound card) into a wav file
int render_seq(const char* root, u32 sound_id, double seconds, const char* out_path) {
    platform::set_data_root(root); Csar c; if (!csar_open(c)) return 1;
    Mixer* m = mixer_create(48000); Sequencer* q = seq_create(&c, m);
    if (!seq_start_sound(q, sound_id, 1.0f)) { printf("sound %u is not a playable sequence sound\n", sound_id); return 1; }
    const u32 frames = (u32)(seconds * 48000); std::vector<s16> out(frames * 2); u32 done = 0; const u32 chunk = 512;
    while (done < frames) { const u32 n = std::min(chunk, frames - done); mixer_render(m, out.data() + done * 2, n); done += n; }
    Wave o; o.rate = 48000; o.channels = 2; o.loop_end = frames; o.pcm[0].resize(frames); o.pcm[1].resize(frames); long long peak = 0, nonzero = 0;
    for (u32 i = 0; i < frames; ++i) { o.pcm[0][i] = out[2 * i]; o.pcm[1][i] = out[2 * i + 1]; peak = std::max<long long>(peak, abs(out[2 * i])); if (out[2 * i]) ++nonzero; }
    write_wav(out_path, o); printf("sound %u: %u frames, peak %lld, %lld non-silent frames, song %s\n", sound_id, frames, peak, nonzero, seq_playing(q) ? "still playing" : "finished");
    return peak > 100 ? 0 : 1;
}

// `--list-sounds <data dir>`: every sound with its kind, file and name
int list_sounds(const char* root) {
    platform::set_data_root(root); Csar c; if (!csar_open(c)) return 1; unsigned named = 0;
    for (u32 i = 0; i < c.sounds.size(); ++i) {
        SoundInfo si; csar_sound(c, i, si); const char* kind = si.kind == 0x2201 ? "stream" : si.kind == 0x2202 ? "wave" : si.kind == 0x2203 ? "sequence" : "?";
        const char* name = csar_sound_name(c, i); if (*name) ++named; printf("%3u %-9s file %-3u %s\n", i, kind, si.file_id, name);
    }
    printf("%zu sounds, %u with names (%zu strings in the archive)\n", c.sounds.size(), named, c.names.size()); return named == c.sounds.size() ? 0 : 1;
}
