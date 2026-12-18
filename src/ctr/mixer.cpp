#include "mixer.h"
#include <mutex>
#include <vector>
#include <cmath>
#include <cstring>
struct Voice { u32 id = 0; const Wave* wave = nullptr; double pos = 0; float vol = 1, pan = 0, pitch = 1; bool loop = false; };
struct Source { MixSource fn; void* user; };
struct Mixer { u32 rate; u32 next = 1; std::vector<Voice> voices; std::vector<Source> sources; std::mutex lock; };
Mixer* mixer_create(u32 out_rate) { Mixer* m = new Mixer; m->rate = out_rate; return m; }
void mixer_destroy(Mixer* m) { delete m; }
u32 mixer_play(Mixer* m, const Wave* w, float volume, float pan, float pitch, bool loop) {
    std::lock_guard<std::mutex> g(m->lock); Voice v; v.id = m->next++; if (!m->next) m->next = 1;
    v.wave = w; v.vol = volume; v.pan = pan; v.pitch = pitch; v.loop = loop && w->loop; m->voices.push_back(v); return v.id;
}
static Voice* find(Mixer* m, u32 id) { for (Voice& v : m->voices) if (v.id == id) return &v; return nullptr; }
void mixer_stop(Mixer* m, u32 id) { std::lock_guard<std::mutex> g(m->lock); for (size_t i = 0; i < m->voices.size(); ++i) if (m->voices[i].id == id) { m->voices.erase(m->voices.begin() + i); return; } }
void mixer_set(Mixer* m, u32 id, float volume, float pan, float pitch) { std::lock_guard<std::mutex> g(m->lock); if (Voice* v = find(m, id)) { v->vol = volume; v->pan = pan; v->pitch = pitch; } }
bool mixer_playing(Mixer* m, u32 id) { std::lock_guard<std::mutex> g(m->lock); return find(m, id) != nullptr; }
void mixer_add_source(Mixer* m, MixSource fn, void* user) { std::lock_guard<std::mutex> g(m->lock); m->sources.push_back({ fn, user }); }
void mixer_remove_source(Mixer* m, void* user) { std::lock_guard<std::mutex> g(m->lock); for (size_t i = 0; i < m->sources.size(); ++i) if (m->sources[i].user == user) { m->sources.erase(m->sources.begin() + i); return; } }
void mixer_render(Mixer* m, s16* out, u32 frames) {
    std::lock_guard<std::mutex> g(m->lock);
    std::vector<float> acc(frames * 2, 0.0f);
    for (const Source& s : m->sources) s.fn(s.user, acc.data(), frames, m->rate);
    for (size_t vi = 0; vi < m->voices.size();) {
        Voice& v = m->voices[vi]; const Wave& w = *v.wave; const u32 len = w.loop_end;
        const double step = (double)w.rate / m->rate * v.pitch;
        // equal-power pan; mono waves are placed by pan, stereo waves keep their own sides
        const float ang = (v.pan + 1.0f) * 0.78539816f, gl = std::cos(ang) * v.vol, gr = std::sin(ang) * v.vol;
        bool done = false;
        for (u32 i = 0; i < frames; ++i) {
            u32 p = (u32)v.pos;
            if (p >= len) { if (v.loop) { v.pos = w.loop_start + (v.pos - len); p = (u32)v.pos; if (p >= len) { done = true; break; } } else { done = true; break; } }
            const float f = (float)(v.pos - p); const u32 q = (p + 1 < len) ? p + 1 : (v.loop ? w.loop_start : p);
            if (w.channels == 2) {
                const float l = w.pcm[0][p] + (w.pcm[0][q] - w.pcm[0][p]) * f, r = w.pcm[1][p] + (w.pcm[1][q] - w.pcm[1][p]) * f;
                acc[2 * i] += l * v.vol; acc[2 * i + 1] += r * v.vol;
            } else {
                const float s = w.pcm[0][p] + (w.pcm[0][q] - w.pcm[0][p]) * f;
                acc[2 * i] += s * gl; acc[2 * i + 1] += s * gr;
            }
            v.pos += step;
        }
        if (done) m->voices.erase(m->voices.begin() + vi); else ++vi;
    }
    for (u32 i = 0; i < frames * 2; ++i) { float s = acc[i]; if (s > 32767.f) s = 32767.f; if (s < -32768.f) s = -32768.f; out[i] = (s16)s; }
}
