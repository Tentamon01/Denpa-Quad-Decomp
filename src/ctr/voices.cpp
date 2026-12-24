// The voice mixer: see voices.h.
#include "voices.h"
#include <cmath>
#include <cstring>
#include <deque>
namespace voices {
struct Voice {
    bool on = false, playing = false, changed = false; int channels = 1, encoding = 1; std::deque<Buffer> waiting; Buffer cur; u32 pos = 0; u16 last = 0, sync = 0;
    s16 coef[16] = {}; int h1[2] = {}, h2[2] = {};                         // ADPCM: table, last two samples
    float rate = 1.0f, frac = 0.0f; int smooth = 0; float tap[2][4] = {};  // resampler: the last four input samples of each channel
    int filters = 0; float op_b0 = 1, op_a1 = 0, bq[5] = {1, 0, 0, 0, 0}, op_y[2] = {}, bx[2][2] = {}, by[2][2] = {};
    float want[12] = {}, have[12] = {}; bool fresh = true;                  // volumes: the target and where the ramp stands
};
static Voice g[COUNT]; static float g_master = 1.0f, g_bus[2] = {1.0f, 1.0f}; static bool g_effect[2];
void reset(int v) { g[v] = Voice(); }
void enable(int v, bool on) { g[v].on = on; }
void sync(int v, u16 c) { g[v].sync = c; }
void clear_queue(int v) { g[v].waiting.clear(); }
void format(int v, int channels, int encoding) { g[v].channels = channels == 2 ? 2 : 1; g[v].encoding = encoding; }
void queue(int v, const Buffer& b) { if (b.data && b.samples) g[v].waiting.push_back(b); }
void first(int v, const Buffer& b) { Voice& s = g[v]; s.waiting.clear(); s.playing = false; s.pos = 0; s.frac = 0; memset(s.tap, 0, sizeof s.tap); s.h1[0] = s.h2[0] = 0; queue(v, b); }
void change(int v, u16 id, u32 samples, bool loop) { Voice& s = g[v]; if (s.playing && s.cur.id == id) { s.cur.samples = samples; s.cur.loop = loop; } }
void coefficients(int v, const s16* c) { memcpy(g[v].coef, c, 32); }
void rate(int v, float r) { g[v].rate = r > 0 ? r : 0; }
void interpolation(int v, int k) { g[v].smooth = k; }
void filters(int v, int m) { g[v].filters = m; }
void one_pole(int v, s16 b0, s16 a1) { g[v].op_b0 = b0 / 32768.0f; g[v].op_a1 = a1 / 32768.0f; }
void biquad(int v, s16 b0, s16 b1, s16 b2, s16 a1, s16 a2) { const s16 c[5] = {b0, b1, b2, a1, a2}; for (int i = 0; i < 5; ++i) g[v].bq[i] = c[i] / 16384.0f; }
void volumes(int v, const float* p) { memcpy(g[v].want, p, sizeof g[v].want); }
void master(float v) { g_master = v; }
void bus_volume(int b, float v) { g_bus[b & 1] = v; }
void bus_effect(int b, bool on) { g_effect[b & 1] = on; }
Status status(int v) { const Voice& s = g[v]; return {s.on, s.changed, s.sync, s.playing ? s.pos : 0, (u16)(s.playing ? s.cur.id : 0), s.last}; }

static void begin(Voice& s) {                                               // the start of a buffer, or of another round of its loop
    s.pos = 0; if (s.encoding == 2 && s.cur.has_context) { s.h1[0] = (s16)s.cur.context[1]; s.h2[0] = (s16)s.cur.context[2]; }
}
static bool next_buffer(Voice& s) {
    if (s.playing) s.last = s.cur.id;
    if (s.waiting.empty()) { s.playing = false; return false; }
    s.cur = s.waiting.front(); s.waiting.pop_front(); s.playing = true; s.changed = true; begin(s); return true;
}
static int clamp16(int v) { return v < -32768 ? -32768 : v > 32767 ? 32767 : v; }
static bool sample(Voice& s, float* out) {                                  // the next input sample (left, right); false: nothing left to play
    if (!s.playing && !next_buffer(s)) return false;
    while (s.pos >= s.cur.samples) { if (s.cur.loop) begin(s); else if (!next_buffer(s)) { s.changed = true; return false; } }
    const u8* d = s.cur.data;
    if (s.encoding == 2) {
        const u8* f = d + s.pos / 14 * 8; const int i = s.pos % 14, h = f[0], n = (f[1 + i / 2] >> (i & 1 ? 0 : 4)) & 15, x = n >= 8 ? n - 16 : n, c = (h >> 4) & 7;
        const int y = clamp16(((x << (h & 15) << 11) + 1024 + s.coef[c * 2] * s.h1[0] + s.coef[c * 2 + 1] * s.h2[0]) >> 11);
        s.h2[0] = s.h1[0]; s.h1[0] = y; out[0] = out[1] = (float)y;
    } else for (int c = 0; c < 2; ++c) {
        const u32 at = s.pos * s.channels + (s.channels == 2 ? c : 0); if (s.encoding == 1) { s16 y; memcpy(&y, d + at * 2, 2); out[c] = y; } else out[c] = (float)((s8)d[at] * 256);
    }
    ++s.pos; return true;
}
static float between(const Voice& s, int c) {
    const float* t = s.tap[c]; const float x = s.frac;
    if (s.smooth == 2) return t[1];
    if (s.smooth == 1) return t[1] + (t[2] - t[1]) * x;
    const float a = -0.5f * t[0] + 1.5f * t[1] - 1.5f * t[2] + 0.5f * t[3], b = t[0] - 2.5f * t[1] + 2.0f * t[2] - 0.5f * t[3], k = -0.5f * t[0] + 0.5f * t[2]; return ((a * x + b) * x + k) * x + t[1];
}
void step(const s32 (*ret)[4][STEP], s32 (*sends)[4][STEP], s16* out) {
    static float bus[3][4][STEP]; memset(bus, 0, sizeof bus);
    for (Voice& s : g) {
        s.changed = false; if (!s.on) continue;
        if (s.fresh) { memcpy(s.have, s.want, sizeof s.have); s.fresh = false; }
        float d[12]; for (int i = 0; i < 12; ++i) d[i] = (s.want[i] - s.have[i]) / STEP;
        for (int n = 0; n < STEP; ++n) {
            float in[2];
            for (s.frac += s.rate; s.frac >= 1.0f; s.frac -= 1.0f) {
                if (!sample(s, in)) { s.on = false; break; }
                for (int c = 0; c < 2; ++c) { float* t = s.tap[c]; t[0] = t[1]; t[1] = t[2]; t[2] = t[3]; t[3] = in[c]; }
            }
            if (!s.on) { s.frac = 0; memset(s.tap, 0, sizeof s.tap); break; }
            float y[2]; for (int c = 0; c < s.channels; ++c) {
                y[c] = between(s, c);
                if (s.filters & 1) y[c] = s.op_y[c] = s.op_b0 * y[c] + s.op_a1 * s.op_y[c];
                if (s.filters & 2) { const float x = y[c]; float* p = s.bx[c]; float* q = s.by[c]; y[c] = s.bq[0] * x + s.bq[1] * p[0] + s.bq[2] * p[1] + s.bq[3] * q[0] + s.bq[4] * q[1]; p[1] = p[0]; p[0] = x; q[1] = q[0]; q[0] = y[c]; }
            }
            if (s.channels == 1) y[1] = y[0];
            for (int i = 0; i < 12; ++i) { s.have[i] += d[i]; bus[i >> 2][i & 3][n] += y[i & 1] * s.have[i]; }
        }
        memcpy(s.have, s.want, sizeof s.have);
    }
    for (int b = 0; b < 2; ++b) for (int c = 0; c < 4; ++c) for (int n = 0; n < STEP; ++n) {
        const float v = bus[b + 1][c][n]; if (g_effect[b]) sends[b][c][n] = (s32)v;
        bus[0][c][n] += g_bus[b] * (g_effect[b] ? (ret ? (float)ret[b][c][n] : 0.0f) : v);
    }
    for (int n = 0; n < STEP; ++n) for (int c = 0; c < 2; ++c) out[n * 2 + c] = (s16)clamp16((int)lrintf((bus[0][c][n] + bus[0][c + 2][n]) * g_master));
}
}
