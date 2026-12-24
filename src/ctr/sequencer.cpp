#include "sequencer.h"
#include "cbnk.h"
#include <algorithm>
#include <map>
#include <memory>
#include <mutex>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <cstdio>
static u32 rd32(const u8* p) { u32 v; memcpy(&v, p, 4); return v; }
static u16 rd16(const u8* p) { u16 v; memcpy(&v, p, 2); return v; }
// ---- envelope (approximate curves) ----
static float time_attack(int a) { return a >= 127 ? 0.001f : 0.001f + std::pow((127 - a) / 127.0f, 2.0f) * 3.0f; }
static float time_decay(int d) { return d >= 127 ? 1e9f : 0.02f + std::pow((127 - d) / 127.0f, 2.0f) * 8.0f; }
static float time_release(int r) { return r >= 127 ? 0.003f : 0.003f + std::pow((127 - r) / 127.0f, 2.0f) * 4.0f; }
struct NoteVoice {
    std::shared_ptr<void> song_keep; const void* song = nullptr; float vel = 1, rvol = 1, rpan = 0, rpitch = 1; int root = 60, k = 60; double base_step = 0; int refresh = 0;
    const Wave* wave = nullptr; double pos = 0, step = 0; float gl = 0, gr = 0; bool loop = false, gate = true, dead = false;
    int track = 0, key = 0; u32 age = 0;
    float env = 0; int stage = 0; /* 0 attack 1 hold 2 decay 3 sustain 4 release */ float hold_left = 0, a_rate = 0, d_rate = 0, r_rate = 0, sustain = 1;
    u32 samples_left = 0;                                           // note length counted in output samples (0 = until released by the track)
};
struct Track {
    bool active = false; u32 pc = 0; s64 wait = 0; int prg = 0;
    float vol = 127, expr = 127, main_vol = 127, pan = 64, bend = 0;                   // live values; a timed (a3) command ramps them tick by tick
    struct Ramp { float target = 0; s64 ticks = 0; } ramp[5];                          // 0 vol, 1 expr, 2 main volume, 3 pan, 4 bend
    int transpose = 0, bend_range = 2, prio = 64;
    bool notewait = true, tie = false; int atk = -1, dec = -1, sus = -1, rel = -1; int vars[16]{};
    struct Loop { u32 pc; int count; }; std::vector<Loop> loops; std::vector<u32> calls;
    bool cond = true; bool skip_next = false; int notes = 0;
};
struct Sequencer {
    const Csar* arc; Mixer* mixer; std::mutex lock;
    struct Song : std::enable_shared_from_this<Song> { std::vector<u8> data; bool sets = false; std::vector<Bank> banks; std::vector<u32> bank_files; std::vector<u32> start_tracks; Track tracks[16]; float tempo = 120, tpb = 48; double tick_acc = 0; bool running = false; float volume = 1; };
    std::vector<std::shared_ptr<Song>> songs; std::vector<NoteVoice> voices;
    std::map<u64, std::unique_ptr<Wave>> waves; std::map<u32, std::unique_ptr<Bank>> bankcache;
    double elapsed = 0; u32 age = 0; SeqMess mess;
};
struct Dice {      // numbers that depend on the seed alone
    u32 s; Dice(u32 seed, u32 what) { s = (seed * 0x9E3779B1u) ^ (what * 0x85EBCA6Bu + 0x5bd1e995u); if (!s) s = 1; for (int i = 0; i < 4; ++i) next(); }
    u32 next() { s ^= s << 13; s ^= s >> 17; s ^= s << 5; return s; } int below(int n) { return n > 0 ? (int)(next() % (u32)n) : 0; } bool chance(double p) { return next() / 4294967296.0 < p; }
};
static u32 g_random = 1; static int random_number() { g_random = g_random * 1103515245u + 12345u; return (int)(g_random >> 16 & 0x7fff); }
static void mess_wave(Wave& w, const SeqMess& m, u32 which) {
    Dice d(m.seed, which); const double k = m.strength / 100.0; if (!d.chance(0.1 + 0.9 * k)) return; const int n = (int)w.loop_end; if (n < 64) return; const int how = d.below(6);
    const int piece = 32 << d.below(7), bits = 1 + d.below(3 + (int)(k * 9)), mask = d.next() & 0x7fff; const double part = 0.1 + 0.8 * k; const u32 from = d.next();
    for (int c = 0; c < w.channels; ++c) {
        std::vector<s16>& p = w.pcm[c]; if ((int)p.size() < n) continue; Dice e(from, 7);
        if (how == 0) for (int i = 0; i < n; ++i) p[i] = (s16)((p[i] >> bits) * (1 << bits));                                            // fewer bits
        else if (how == 1) std::reverse(p.begin(), p.begin() + n);
        else for (int a = 0; a + piece <= n; a += piece) { if (!e.chance(part)) { e.next(); continue; } const int b = e.below(n - piece + 1);
            if (how == 2) for (int i = 0; i < piece; ++i) p[a + i] = p[b + i];                                                          // pieces from elsewhere
            else if (how == 3) for (int i = 0; i < piece; ++i) p[a + i] = (s16)(p[a + i] ^ (mask >> (11 - bits)));                      // flipped bits
            else if (how == 4) { const s16 h = p[a]; for (int i = 0; i < piece; ++i) p[a + i] = i % (bits + 2) ? p[a + i - i % (bits + 2)] : p[a + i]; (void)h; }      // steps
            else std::reverse(p.begin() + a, p.begin() + a + piece); }
    }
    if (w.loop && d.chance(k * 0.6)) { const u32 len = 64u << d.below(6); if (w.loop_start + len < w.loop_end) w.loop_start = w.loop_end - len; }      // a short loop buzzes
}
static void mess_banks(std::vector<Bank>& banks, const SeqMess& m) {
    Dice d(m.seed, 0x62616e6b); const double k = m.strength / 100.0;
    for (Bank& b : banks) for (Region& r : b.regions) {
        if (!d.chance(0.05 + 0.75 * k)) continue; switch (d.below(6)) {
        case 0: case 1: if (!b.waves.empty()) r.wave_id = (u32)d.below((int)b.waves.size()); break; case 2: r.root_key = std::min(127, std::max(0, (int)r.root_key + (d.below(2) ? 1 : -1) * (d.below(3) ? 12 * (1 + d.below(2)) : 1 + d.below(11)))); break;
        case 3: r.attack = d.below(128); break; case 4: r.release = d.below(128); r.decay = d.below(128); r.sustain = d.below(128); break; default: r.pitch *= 0.5f + d.below(1000) / 667.0f; break; }
    }
}
// finds every command of the song and changes some: other notes, lengths, instruments, speeds, and with much strength other places to go on at. What a command is stays.
static void mess_song(std::vector<u8>& d, u32 start, const SeqMess& m) {
    std::vector<u32> todo{start}, notes, params, jumps, at; std::vector<bool> seen(d.size()); std::vector<u8> programs; const u32 n = (u32)d.size() - 16;
    while (!todo.empty()) {
        u32 p = todo.back(); todo.pop_back();
        while (p < n && !seen[p]) {
            seen[p] = true; at.push_back(p); const u32 s = p; const u8 op = d[p++]; auto number = [&] { while (p < n && d[p] & 0x80) ++p; ++p; }; auto place = [&](u32 q) { return (u32)(d[q] << 16 | d[q + 1] << 8 | d[q + 2]); };
            if (op < 0x80) { ++p; number(); notes.push_back(s); }
            else if (op == 0x80) { number(); params.push_back(s); } else if (op == 0x81) { if (d[p] < 0x80) { programs.push_back(d[p]); params.push_back(s); } number(); }
            else if (op == 0x88) { todo.push_back(place(p + 1)); p += 4; } else if (op == 0x89) { todo.push_back(place(p)); jumps.push_back(s); break; } else if (op == 0x8a) { todo.push_back(place(p)); jumps.push_back(s); p += 3; }
            else if (op >= 0xa0 && op <= 0xa3) { if (op == 0xa2) continue; const u8 c = d[p++]; p += op == 0xa0 ? 4 : op == 0xa1 ? 1 : (c >= 0xe0 && c <= 0xe3 ? 4 : 3); }
            else if ((op >= 0xb0 && op <= 0xbf) || (op >= 0xc0 && op <= 0xdf)) { ++p; params.push_back(s); } else if (op >= 0xe0 && op <= 0xe3) { p += 2; if (op == 0xe1) params.push_back(s); }
            else if (op == 0xf0) p += 4; else if (op == 0xfe) p += 2; else if (op == 0xff || op == 0xfd) break;
        }
    }
    Dice r(m.seed, 0x6e6f7465); const double k = m.strength / 100.0, some = 0.01 + 0.7 * k * k + 0.1 * k; const int way = r.below(4);
    for (u32 p : notes) {
        if (!r.chance(some)) continue; const int how = r.below(way == 0 ? 2 : 5); static const int STEPS[] = {12, -12, 7, -5, 3, -3, 1, -1};
        if (how <= 1) d[p] = (u8)std::min(127, std::max(0, d[p] + (how ? STEPS[r.below(8)] : r.below(way == 1 ? 49 : 13) - (way == 1 ? 24 : 6)))); else if (how == 2) d[p + 1] = (u8)(1 + r.below(127));
        else if (d[p + 2] < 0x80) d[p + 2] = (u8)std::min(127, std::max(1, how == 3 ? d[p + 2] * 2 : d[p + 2] / 2));
    }
    for (u32 p : params) {
        if (!r.chance(some * 0.7)) continue; const u8 op = d[p]; u8& v = d[p + 1];
        if (op == 0x81 && !programs.empty()) v = programs[r.below((int)programs.size())]; else if (op == 0x80) { if (v < 0x80) v = (u8)std::min(127, std::max(1, r.below(2) ? v * 2 : v / 2)); } else if (op == 0xe1) { const int t = std::min(400, std::max(30, (d[p + 1] << 8 | d[p + 2]) * (50 + r.below(150)) / 100)); d[p + 1] = (u8)(t >> 8); d[p + 2] = (u8)t; }
        else if (op == 0xc3) v = (u8)(s8)(r.below(25) - 12); else if (op == 0xc4) v = (u8)r.below(256); else if (op == 0xc0 || (op >= 0xd0 && op <= 0xd3)) v = (u8)r.below(128); else if (op == 0xc1 || op == 0xd5) v = (u8)(50 + r.below(78)); else if (op == 0xc5) v = (u8)r.below(25); else if (op == 0xb0) v = (u8)std::max(12, v / 2 + r.below(v + 1));
    }
    if (k > 0.5) for (u32 p : jumps) if (r.chance((k - 0.5) * 0.5) && !at.empty()) { const u32 t = at[r.below((int)at.size())]; d[p + 1] = (u8)(t >> 16); d[p + 2] = (u8)(t >> 8); d[p + 3] = (u8)t; }
}
static const Wave* get_wave(Sequencer* s, u32 archive_item, u32 index) {
    u32 file; if (!csar_archive_file(*s->arc, archive_item, &file)) return nullptr;
    const u64 key = ((u64)file << 32) | index; auto it = s->waves.find(key); if (it != s->waves.end()) return it->second.get();
    std::unique_ptr<Wave> w(new Wave); if (!csar_wave(*s->arc, file, index, *w)) { s->waves[key] = nullptr; return nullptr; }
    if (s->mess.strength && s->mess.samples) mess_wave(*w, s->mess, file << 12 ^ index);
    return (s->waves[key] = std::move(w)).get();
}
Sequencer* seq_create(const Csar* a, Mixer* m) { Sequencer* s = new Sequencer; s->arc = a; s->mixer = m; return s; }
static void seq_source(void* user, float* acc, u32 frames, u32 rate);
void seq_destroy(Sequencer* s) { mixer_remove_source(s->mixer, s); delete s; }
// ---- command interpretation ----
static u32 varint(const std::vector<u8>& d, u32& p) { u32 v = 0; for (;;) { if (p >= d.size()) return v; const u8 c = d[p++]; v = (v << 7) | (c & 0x7f); if (!(c & 0x80)) return v; } }
static void note_on(Sequencer* s, Sequencer::Song& song, int ti, int key, int vel, u32 len_ticks, u32 rate) {
    Track& t = song.tracks[ti]; int k = key + t.transpose; if (k < 0 || k > 127) return;
    const Bank* b = nullptr; const Region* r = nullptr;
    if (song.sets) { const u32 n = (u32)t.prg / 64; if (n < song.banks.size() && (r = bank_find(song.banks[n], t.prg % 64, k, vel))) b = &song.banks[n]; }
    else for (const Bank& bk : song.banks) if ((r = bank_find(bk, t.prg, k, vel))) { b = &bk; break; }
    static const bool dbg = getenv("DENPA_DEBUG_SEQ") != nullptr;
    if (!r || r->wave_id >= b->waves.size()) { if (dbg) printf("note lost: track %d program %d key %d velocity %d: no region\n", ti, t.prg, k, vel); return; }
    const Wave* w = get_wave(s, b->waves[r->wave_id].archive_item, b->waves[r->wave_id].index);
    if (!w) { if (dbg) printf("note lost: track %d program %d key %d: wave %08x/%u not found\n", ti, t.prg, k, b->waves[r->wave_id].archive_item, b->waves[r->wave_id].index); return; }
    NoteVoice v; v.wave = w; v.track = ti; v.key = key; v.age = s->age++;
    v.song_keep = song.shared_from_this(); v.song = &song; v.vel = vel / 127.0f; v.rvol = r->volume / 127.0f; v.rpan = (float)(r->pan - 64); v.rpitch = r->pitch; v.root = r->root_key; v.k = k;
    v.base_step = (double)w->rate / rate; v.loop = w->loop; v.refresh = 0;
    const int atk = t.atk >= 0 ? t.atk : r->attack, dec = t.dec >= 0 ? t.dec : r->decay, sus = t.sus >= 0 ? t.sus : r->sustain, rel = t.rel >= 0 ? t.rel : r->release;
    v.a_rate = 1.0f / (time_attack(atk) * rate); v.d_rate = 1.0f / (time_decay(dec) * rate); v.r_rate = 1.0f / (time_release(rel) * rate);
    v.sustain = sus / 127.0f; v.hold_left = r->hold * 0.01f * rate;
    const double sec_per_tick = 60.0 / (song.tempo * song.tpb); v.samples_left = (u32)std::max(1.0, std::max<u32>(len_ticks, 1) * sec_per_tick * rate);
    if (s->voices.size() >= 64) { size_t oldest = 0; for (size_t i = 1; i < s->voices.size(); ++i) if (s->voices[i].age < s->voices[oldest].age) oldest = i; s->voices.erase(s->voices.begin() + oldest); }
    s->voices.push_back(v);
}
static void voice_refresh(NoteVoice& v, const Sequencer::Song& song) {                 // re-reads the track's live volume, pan and pitch bend
    const Track& t = song.tracks[v.track];
    v.step = std::pow(2.0, ((v.k - v.root) + t.bend / 128.0 * t.bend_range) / 12.0) * v.rpitch * v.base_step;
    const float g = song.volume * v.vel * (t.vol / 127.0f) * (t.expr / 127.0f) * (t.main_vol / 127.0f) * v.rvol * 0.22f;
    const float pan = std::min(1.0f, std::max(-1.0f, ((t.pan - 64) + v.rpan) / 63.0f)), ang = (pan + 1.0f) * 0.78539816f;
    v.gl = std::cos(ang) * g; v.gr = std::sin(ang) * g;
}
static void set_param(Track& t, int which, float& cur, int target, int ticks) { if (ticks > 0) { t.ramp[which].target = (float)target; t.ramp[which].ticks = ticks; } else { cur = (float)target; t.ramp[which].ticks = 0; } }
static void step_ramps(Track& t) {
    float* p[5] = { &t.vol, &t.expr, &t.main_vol, &t.pan, &t.bend };
    for (int i = 0; i < 5; ++i) if (t.ramp[i].ticks > 0) { *p[i] += (t.ramp[i].target - *p[i]) / t.ramp[i].ticks; --t.ramp[i].ticks; }
}
// runs track `ti` until it waits, ends or has run too many commands
static void run_track(Sequencer* s, Sequencer::Song& song, int ti, u32 rate) {
    Track& t = song.tracks[ti]; const std::vector<u8>& d = song.data;
    for (int guard = 0; guard < 100000 && t.active && t.wait <= 0; ++guard) {
        if (t.pc + 16 > d.size()) { t.active = false; return; }
        u8 op = d[t.pc++]; int prefix = 0; int ramp_time = 0;
        if (op >= 0xa0 && op <= 0xa3) {                                        // prefixes
            prefix = op;
            if (op == 0xa2) { t.skip_next = !t.cond; op = d[t.pc++]; if (t.skip_next) { t.skip_next = false; /* skip this command: decode its length by running it with effects off */ } }
            else op = d[t.pc++];
        }
        auto operand8 = [&](bool is_signed) -> int {                           // a one byte operand, replaced by a random value / variable under a prefix
            if (prefix == 0xa0) { const int lo = (s16)rd16(&d[t.pc]), hi = (s16)rd16(&d[t.pc + 2]); /* big endian below */ (void)lo; (void)hi; }
            (void)is_signed; return 0; };
        (void)operand8;
        // operands are big endian
        auto be16 = [&](u32 at) { return (int)(s16)((d[at] << 8) | d[at + 1]); };
        auto value8 = [&](bool sgn) -> int {
            int v;
            if (prefix == 0xa0) { const int lo = be16(t.pc), hi = be16(t.pc + 2); t.pc += 4; v = lo + (hi > lo ? random_number() % (hi - lo + 1) : 0); }
            else if (prefix == 0xa1) { v = t.vars[d[t.pc++] & 15]; }
            else if (prefix == 0xa3) { v = sgn ? (int)(s8)d[t.pc] : d[t.pc]; t.pc += 1; ramp_time = (int)(u16)((d[t.pc] << 8) | d[t.pc + 1]); t.pc += 2; }       // value, then a ramp time in ticks
            else { v = sgn ? (int)(s8)d[t.pc] : d[t.pc]; t.pc += 1; }
            return v; };
        auto value16 = [&]() -> int { const int v = (int)(u16)((d[t.pc] << 8) | d[t.pc + 1]); t.pc += 2; if (prefix == 0xa3) t.pc += 2; return v; };
        const bool run = !(prefix == 0xa2 && t.skip_next);
        if (op < 0x80) {
            const int vel = d[t.pc++]; const u32 len = varint(d, t.pc);
            if (run) { ++t.notes; note_on(s, song, ti, op, vel, len, rate); if (t.notewait) t.wait = len; }
            continue;
        }
        switch (op) {
        case 0x80: t.wait = varint(d, t.pc); break;
        case 0x81: t.prg = (int)varint(d, t.pc); break;
        case 0x88: { const int tr = d[t.pc]; const u32 off = (d[t.pc + 1] << 16) | (d[t.pc + 2] << 8) | d[t.pc + 3]; t.pc += 4;
                     if (getenv("DENPA_DEBUG_SEQ")) printf("track %d opens track %d at %u (%.2f s)\n", ti, tr, off, s->elapsed);
                     if (tr < 16 && run) { Track& n = song.tracks[tr]; n = Track(); n.active = true; n.pc = off; n.prg = 0; } break; }
        case 0x89: { const u32 off = (d[t.pc] << 16) | (d[t.pc + 1] << 8) | d[t.pc + 2]; t.pc += 3; if (run) t.pc = off; break; }
        case 0x8a: { const u32 off = (d[t.pc] << 16) | (d[t.pc + 1] << 8) | d[t.pc + 2]; t.pc += 3; if (run && t.calls.size() < 64) { t.calls.push_back(t.pc); t.pc = off; } break; }
        case 0xfd: if (t.calls.empty()) t.active = false; else { t.pc = t.calls.back(); t.calls.pop_back(); } break;
        case 0xd4: { const int n = d[t.pc++]; if (t.loops.size() < 64) t.loops.push_back({ t.pc, n }); break; }
        case 0xfc: if (!t.loops.empty()) { Track::Loop& l = t.loops.back(); if (l.count == 0 || --l.count > 0) t.pc = l.pc; else t.loops.pop_back(); } break;
        case 0xfe: t.pc += 2; break;
        case 0xff: t.active = false; if (getenv("DENPA_DEBUG_SEQ")) printf("track %d ended at %.2f s (%d notes)\n", ti, s->elapsed, t.notes); break;
        case 0xb0: song.tpb = (float)std::max<int>(1, d[t.pc++]); break;
        case 0xe1: song.tempo = (float)std::max<int>(1, value16()); break;
        case 0xe0: value16(); break;
        case 0xe3: value16(); break;
        case 0xc0: { const int v = value8(false); if (run) set_param(t, 3, t.pan, v, ramp_time); break; }
        case 0xc1: { const int v = value8(false); if (run) set_param(t, 0, t.vol, v, ramp_time); break; }
        case 0xc2: { const int v = value8(false); if (run) set_param(t, 2, t.main_vol, v, ramp_time); break; }
        case 0xc3: { const int v = value8(true); if (run) t.transpose = v; break; }
        case 0xc4: { const int v = value8(true); if (run) set_param(t, 4, t.bend, v, ramp_time); break; }
        case 0xc5: { const int v = value8(false); if (run) t.bend_range = v; break; }
        case 0xc6: { const int v = value8(false); if (run) t.prio = v; break; }
        case 0xc7: { const int v = value8(false); if (run) t.notewait = v != 0; break; }
        case 0xc8: { const int v = value8(false); if (run) t.tie = v != 0; break; }
        case 0xd0: { const int v = value8(false); if (run) t.atk = v; break; }
        case 0xd1: { const int v = value8(false); if (run) t.dec = v; break; }
        case 0xd2: { const int v = value8(false); if (run) t.sus = v; break; }
        case 0xd3: { const int v = value8(false); if (run) t.rel = v; break; }
        case 0xd5: { const int v = value8(false); if (run) set_param(t, 1, t.expr, v, ramp_time); break; }
        case 0xf0: { const int sub = d[t.pc++]; const int var = d[t.pc++] & 15; const int val = be16(t.pc); t.pc += 2; int& x = t.vars[var];
            switch (sub) { case 0x80: x = val; break; case 0x81: x += val; break; case 0x82: x -= val; break; case 0x83: x *= val; break;
                case 0x84: if (val) x = (int)((s64)x / val); break; case 0x85: x = val >= 0 ? x << (val & 31) : x >> (-val & 31); break; case 0x86: x = val > 0 ? random_number() % (val + 1) : 0; break;
                case 0x87: x &= val; break; case 0x88: x |= val; break; case 0x89: x ^= val; break; case 0x8a: x = ~val; break; case 0x8b: if (val) x = (int)((s64)x % val); break;
                case 0x90: t.cond = x == val; break; case 0x91: t.cond = x >= val; break; case 0x92: t.cond = x > val; break;
                case 0x93: t.cond = x <= val; break; case 0x94: t.cond = x < val; break; case 0x95: t.cond = x != val; break; }
            break; }
        default:                                                                // every other command takes one byte (verified over all sequences)
            if ((op >= 0xb1 && op <= 0xbf) || (op >= 0xc9 && op <= 0xdf)) value8(false);
            break;
        }
    }
    if (t.wait <= 0) t.active = false;                                           // it only goes round in a circle (a corrupted song)
}
bool seq_start_sound(Sequencer* s, u32 sound_id, float volume, const SeqMess* mess, const std::vector<u8>* own, const std::vector<u32>* sets) {
    SeqSoundInfo si; if (!csar_sequence_sound(*s->arc, sound_id, si)) return false;
    u32 size; const u8* f = csar_file(*s->arc, si.file_id, &size); if (!f || memcmp(f, "CSEQ", 4)) return false;
    const u8* data = nullptr; u32 dsz = 0;
    for (u32 i = 0, n = rd16(f + 0x10); i < n; ++i) { const u8* e = f + 0x14 + 12 * i; if (rd16(e) == 0x5000) { data = f + rd32(e + 4) + 8; dsz = rd32(e + 8) - 8; } }
    if (!data) return false;
    std::shared_ptr<Sequencer::Song> song = std::make_shared<Sequencer::Song>(); song->data.assign(data, data + dsz); song->data.resize(dsz + 16, 0xff); song->volume = volume;
    if (own) { song->data = *own; song->data.resize(own->size() + 16, 0xff); si.start_offset = 0; }
    if (sets) { si.bank_files.clear(); song->sets = true; for (u32 id : *sets) { SeqSoundInfo o; if (!csar_sequence_sound(*s->arc, id, o) || o.bank_files.empty()) return false; si.bank_files.push_back(o.bank_files[0]); } }
    for (u32 bf : si.bank_files) { u32 bs; const u8* bd = csar_file(*s->arc, bf, &bs); Bank b; if (!bd || !bank_parse(bd, bs, b)) return false; song->banks.push_back(std::move(b)); }
    s->mess = mess ? *mess : SeqMess(); g_random = s->mess.seed | 1; if (s->mess.strength > 0) { if (s->mess.notes) mess_song(song->data, si.start_offset, s->mess); if (s->mess.instruments) mess_banks(song->banks, s->mess); }
    Track& t0 = song->tracks[0]; t0.active = true; t0.pc = si.start_offset;
    std::lock_guard<std::mutex> g(s->lock);
    const bool first = s->songs.empty() && s->voices.empty(); s->songs.push_back(song);
    if (first) mixer_add_source(s->mixer, seq_source, s);
    return true;
}
void seq_stop_all(Sequencer* s) { std::lock_guard<std::mutex> g(s->lock); s->songs.clear(); s->voices.clear(); }
bool seq_playing(Sequencer* s) { std::lock_guard<std::mutex> g(s->lock); return !s->songs.empty() || !s->voices.empty(); }
float seq_seconds(Sequencer* s) { return (float)s->elapsed; }
// ---- audio ----
static void seq_source(void* user, float* acc, u32 frames, u32 rate) {
    Sequencer* s = (Sequencer*)user; std::lock_guard<std::mutex> g(s->lock);
    for (u32 i = 0; i < frames; ++i) {
        for (size_t si = 0; si < s->songs.size();) {                           // advance the song clock
            Sequencer::Song& song = *s->songs[si]; bool any = false;
            song.tick_acc += song.tempo * song.tpb / 60.0 / rate;
            while (song.tick_acc >= 1.0) { song.tick_acc -= 1.0; for (int t = 0; t < 16; ++t) if (song.tracks[t].active) { if (song.tracks[t].wait > 0) --song.tracks[t].wait; step_ramps(song.tracks[t]); } }
            for (int t = 0; t < 16; ++t) { Track& tr = song.tracks[t]; if (tr.active && tr.wait <= 0) run_track(s, song, t, rate); if (tr.active) any = true; }
            if (!any) s->songs.erase(s->songs.begin() + si); else ++si;
        }
        float l = 0, r = 0;
        for (size_t vi = 0; vi < s->voices.size();) {
            NoteVoice& v = s->voices[vi];
            if (v.refresh-- <= 0) { v.refresh = 48; if (v.song) voice_refresh(v, *(const Sequencer::Song*)v.song); }
            if (v.samples_left && --v.samples_left == 0) { v.gate = false; v.stage = 4; }
            switch (v.stage) {
            case 0: v.env += v.a_rate; if (v.env >= 1) { v.env = 1; v.stage = v.hold_left > 0 ? 1 : 2; } break;
            case 1: if (--v.hold_left <= 0) v.stage = 2; break;
            case 2: v.env -= v.d_rate; if (v.env <= v.sustain) { v.env = v.sustain; v.stage = 3; } break;
            case 3: break;
            case 4: v.env -= v.r_rate; if (v.env <= 0) { v.dead = true; } break;
            }
            u32 p = (u32)v.pos; const u32 len = v.wave->loop_end;
            if (p >= len) { if (v.loop && v.wave->loop_start < len) { v.pos = v.wave->loop_start + std::fmod(v.pos - len, (double)(len - v.wave->loop_start)); p = (u32)v.pos; } else v.dead = true; }
            if (!v.dead) {
                const u32 q = p + 1 < len ? p + 1 : (v.loop ? v.wave->loop_start : p); const float f = (float)(v.pos - p);
                float sl, sr;
                if (v.wave->channels == 2) { sl = v.wave->pcm[0][p] + (v.wave->pcm[0][q] - v.wave->pcm[0][p]) * f; sr = v.wave->pcm[1][p] + (v.wave->pcm[1][q] - v.wave->pcm[1][p]) * f; l += sl * v.env * (v.gl + v.gr) * 0.7071f; r += sr * v.env * (v.gl + v.gr) * 0.7071f; }
                else { sl = v.wave->pcm[0][p] + (v.wave->pcm[0][q] - v.wave->pcm[0][p]) * f; l += sl * v.env * v.gl; r += sl * v.env * v.gr; }
                v.pos += v.step;
            }
            if (v.dead) s->voices.erase(s->voices.begin() + vi); else ++vi;
        }
        acc[2 * i] += l; acc[2 * i + 1] += r; s->elapsed += 1.0 / rate;
        if (getenv("DENPA_DEBUG_SEQ") && (u32)(s->elapsed * rate) % (rate * 5) == 0) { int st[5] = {0}, lp = 0; for (auto& vv : s->voices) { ++st[vv.stage]; lp += vv.loop; } printf("%.0f s: %zu voices (attack %d hold %d decay %d sustain %d release %d; looping waves %d)\n", s->elapsed, s->voices.size(), st[0], st[1], st[2], st[3], st[4], lp); }
    }
}
