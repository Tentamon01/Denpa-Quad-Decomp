#include "ogg.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <queue>
namespace {
const int N = 1024, H = N / 2, PART = 32, PARTS = H / PART, CLASSES = 7, RANGE = 128, CLIP = 480; const double PI = 3.14159265358979323846;
struct Bits {
    std::vector<u8> d; int used = 8;
    void put(u32 v, int n) { for (int i = 0; i < n; ++i) { if (used == 8) { d.push_back(0); used = 0; } d.back() |= (u8)((v >> i & 1) << used++); } }
};
int ilog(u32 v) { int n = 0; while (v) { ++n; v >>= 1; } return n; }
// ---- codebooks: entries with a code each; with `step` they stand for `dim` numbers from `low` up in equal steps ----
struct Book {
    int entries, dim, values, low, step; std::vector<u32> count, code; std::vector<u8> length;
    Book(int e, int d, int v = 0, int l = 0, int s = 0) : entries(e), dim(d), values(v), low(l), step(s), count(e, 1) {}
    void fit() {                                                    // Huffman lengths from the counts, then the codes in the order the format prescribes
        for (std::vector<u64> c(count.begin(), count.end());;) {
            typedef std::pair<u64, int> P; std::priority_queue<P, std::vector<P>, std::greater<P>> q; std::vector<int> up(entries * 2, -1); int n = entries; for (int i = 0; i < entries; ++i) q.push({c[i], i});
            while (q.size() > 1) { const P a = q.top(); q.pop(); const P b = q.top(); q.pop(); up[a.second] = up[b.second] = n; q.push({a.first + b.first, n++}); }
            length.assign(entries, 0); int most = 0; for (int i = 0; i < entries; ++i) { int l = 0; for (int k = i; up[k] >= 0; k = up[k]) ++l; length[i] = (u8)l; most = std::max(most, l); }
            if (most <= 24) break; for (u64& x : c) x = x / 2 + 1;
        }
        code.assign(entries, 0); u32 free_[33] = {}; bool first = true;       // free_[l]: the one free branch at depth l, its bits from the top
        for (int i = 0; i < entries; ++i) {
            const int l = length[i]; u32 c = 0;
            if (first) { first = false; for (int k = 1; k <= l; ++k) free_[k] = 1u << (32 - k); }
            else { int z = l; while (z > 0 && !free_[z]) --z; c = free_[z]; free_[z] = 0; for (int k = l; k > z; --k) free_[k] = c + (1u << (32 - k)); }
            u32 r = 0; for (int k = 0; k < 32; ++k) r |= (c >> k & 1) << (31 - k); code[i] = r;
        }
    }
    void put(Bits& b, int e) const { b.put(code[e], length[e]); }
    static u32 number(int v) { return (v < 0 ? 0x80000000u : 0) | 788u << 21 | (u32)abs(v); }
    void header(Bits& b) const {
        b.put(0x564342, 24); b.put(dim, 16); b.put(entries, 24); b.put(0, 2); for (u8 l : length) b.put(l - 1u, 5); b.put(step ? 1 : 0, 4);
        if (step) { b.put(number(low), 32); b.put(number(step), 32); const int n = ilog(values - 1); b.put(n - 1, 4); b.put(0, 1); for (int i = 0; i < values; ++i) b.put(i, n); }
    }
};
// ---- the floor: a curve through 30 points that says how coarsely each frequency is kept ----
const int POSTS = 30, XS[POSTS] = {0, H, 64, 16, 256, 8, 32, 128, 384, 4, 12, 24, 48, 96, 192, 320, 448, 2, 6, 20, 40, 80, 160, 224, 288, 28, 56, 112, 144, 176};
struct Floor {
    int low[POSTS], high[POSTS], order[POSTS]; double level[256];
    Floor() {
        for (int i = 0; i < 256; ++i) level[i] = std::pow(10.0, 0.05 * 0.546875 * (i - 255)); for (int i = 0; i < POSTS; ++i) order[i] = i; std::sort(order, order + POSTS, [](int a, int b) { return XS[a] < XS[b]; });
        for (int i = 2; i < POSTS; ++i) { low[i] = 0; high[i] = 1; for (int k = 0; k < i; ++k) { if (XS[k] < XS[i] && XS[k] > XS[low[i]]) low[i] = k; if (XS[k] > XS[i] && XS[k] < XS[high[i]]) high[i] = k; } }
    }
    // want: the wished heights (0 to 127) at the points; code: what is written; curve: what the player will use
    void run(const int* want, int* code, float* curve) const {
        int y[POSTS]; bool set[POSTS] = {true, true}; code[0] = y[0] = want[0]; code[1] = y[1] = want[1];
        for (int i = 2; i < POSTS; ++i) {
            const int a = low[i], b = high[i], dy = y[b] - y[a], off = abs(dy) * (XS[i] - XS[a]) / (XS[b] - XS[a]), p = dy < 0 ? y[a] - off : y[a] + off, up = RANGE - p, room = 2 * std::min(up, p); int d = want[i] - p; if (abs(d) < 2) d = 0;
            y[i] = p + d; set[i] = d != 0; if (!d) { code[i] = 0; continue; } set[a] = set[b] = true; const int v = d > 0 ? 2 * d : -2 * d - 1; code[i] = v < room ? v : up > p ? d + p : up - 1 - d;
        }
        int x0 = 0, y0 = y[0] * 2;
        for (int k = 1; k < POSTS; ++k) {
            const int i = order[k]; if (!set[i]) continue; const int x1 = XS[i], y1 = y[i] * 2, dy = y1 - y0, dx = x1 - x0, base = dy / dx, step = dy < 0 ? base - 1 : base + 1, rest = abs(dy) - abs(base) * dx; int v = y0, e = 0; curve[x0] = (float)level[v];
            for (int x = x0 + 1; x < x1; ++x) { e += rest; if (e >= dx) { e -= dx; v += step; } else v += base; curve[x] = (float)level[v]; } x0 = x1; y0 = y1;
        }
    }
};
// ---- time to frequencies ----
struct Transform {
    float window[N]; struct C { float r, i; } pre[N], post[H], turn[N / 2]; int back[N];
    Transform() {
        for (int i = 0; i < N; ++i) { const double s = std::sin((i + 0.5) / N * PI); window[i] = (float)std::sin(PI / 2 * s * s); pre[i] = {(float)std::cos(PI * i / N), (float)-std::sin(PI * i / N)}; int r = 0; for (int k = 0; 1 << k < N; ++k) if (i >> k & 1) r |= N >> 1 >> k; back[i] = r; }
        for (int k = 0; k < H; ++k) { const double a = 2 * PI * (0.5 + N / 4) * (k + 0.5) / N; post[k] = {(float)(std::cos(a) * 4 / N), (float)(-std::sin(a) * 4 / N)}; } for (int i = 0; i < N / 2; ++i) turn[i] = {(float)std::cos(2 * PI * i / N), (float)-std::sin(2 * PI * i / N)};
    }
    void run(const float* in, float* out) const {
        C a[N]; for (int i = 0; i < N; ++i) { const float v = in[i] * window[i]; a[back[i]] = {v * pre[i].r, v * pre[i].i}; }
        for (int s = 1; s < N; s *= 2) for (int g = 0; g < N; g += 2 * s) for (int k = 0; k < s; ++k) { const C w = turn[k * (N / 2 / s)]; C &x = a[g + k], &y = a[g + k + s]; const C t{y.r * w.r - y.i * w.i, y.r * w.i + y.i * w.r}; y = {x.r - t.r, x.i - t.i}; x = {x.r + t.r, x.i + t.i}; }
        for (int k = 0; k < H; ++k) out[k] = a[k].r * post[k].r - a[k].i * post[k].i;
    }
};
// how coarse each point may be: a share of the sound around it, and never finer than what can be heard
void wishes(const float* f, u32 rate, int quality, int* want) {
    double sum[H + 1]; sum[0] = 0; for (int i = 0; i < H; ++i) sum[i + 1] = sum[i] + (double)f[i] * f[i];
    auto around = [&](int x, int w) { const int a = std::max(0, x - w), b = std::min(H, x + w + 1); return (sum[b] - sum[a]) / (b - a); };
    for (int i = 0; i < POSTS; ++i) {
        const int x = std::min(XS[i], H - 1), w = 1 + x / 10; const double khz = (x + 0.5) * rate / N / 1000;
        double e = std::max(around(x, w), std::max(around(std::max(0, x - 2 * w), w) * 0.03, around(std::min(H - 1, x + 2 * w), w) * 0.003));
        const double share = std::pow(10.0, -(4 + quality * 1.6 + 8 / (1 + khz / 2)) / 20), quiet = std::pow(10.0, (-104 + 3.6 * std::pow(std::max(khz, 0.1), -0.8) - 6.5 * std::exp(-0.6 * (khz - 3.3) * (khz - 3.3)) + 0.002 * std::pow(khz, 4)) / 20);
        const double v = std::max(std::sqrt(e) * share, quiet); want[i] = std::min(RANGE - 1, std::max(0, (int)std::lround((20 * std::log10(v) / 0.546875 + 255) / 2)));
    }
}
// ---- the container ----
struct Pages {
    std::vector<u8> out; u32 number = 0, table[256]; std::vector<u8> sizes, body; u64 at = 0; bool goes_on = false;
    Pages() { for (u32 i = 0; i < 256; ++i) { u32 r = i << 24; for (int k = 0; k < 8; ++k) r = r << 1 ^ (r >> 31 ? 0x04c11db7 : 0); table[i] = r; } }
    void page(bool last) {
        std::vector<u8> p = {'O', 'g', 'g', 'S', 0, (u8)((goes_on ? 1 : 0) | (number ? 0 : 2) | (last ? 4 : 0))}; auto w = [&](u64 v, int n) { while (n--) { p.push_back((u8)v); v >>= 8; } };
        w(at, 8); w(0x504E4544, 4); w(number++, 4); w(0, 4); w(sizes.size(), 1); p.insert(p.end(), sizes.begin(), sizes.end()); p.insert(p.end(), body.begin(), body.end()); u32 c = 0; for (u8 b : p) c = c << 8 ^ table[c >> 24 ^ b]; memcpy(&p[22], &c, 4);
        out.insert(out.end(), p.begin(), p.end()); goes_on = !sizes.empty() && sizes.back() == 255; sizes.clear(); body.clear();
    }
    void packet(const std::vector<u8>& d, u64 sample, bool last, bool own_page) {
        size_t i = 0; for (;;) {
            if (sizes.size() == 255) { const u64 keep = at; if (goes_on_only()) at = ~0ull; page(false); at = keep; } const size_t n = std::min<size_t>(255, d.size() - i); sizes.push_back((u8)n); body.insert(body.end(), d.begin() + i, d.begin() + i + n); i += n; if (n < 255) break;
        }
        at = sample; if (own_page || last || sizes.size() > 200) page(last);
    }
    bool goes_on_only() const { for (u8 s : sizes) if (s < 255) return false; return true; }      // no packet ends on this page
};
}
std::vector<u8> ogg::encode(const s16* pcm, u32 frames, int channels, u32 rate, float gain, int quality) {
    static const Floor fl; static const Transform tr; const int packets = (int)((frames + H - 1) / H) + 1;
    struct Frame { bool on; u8 floor[2][POSTS]; }; std::vector<Frame> fr(packets); std::vector<s16> res((size_t)packets * channels * H);
    // books: the floor's heights, the classes of two parts, then the parts' numbers by class; class 6 has a coarse and a fine step
    std::vector<Book> books = {Book(RANGE, 1), Book(CLASSES * CLASSES, 2), Book(81, 4, 3, -1, 1), Book(625, 4, 5, -2, 1), Book(81, 2, 9, -4, 1), Book(225, 2, 15, -7, 1), Book(961, 2, 31, -15, 1), Book(63, 1, 63, -31 * 31, 31), Book(31, 1, 31, -15, 1)};
    std::vector<float> in(N), spec(H), curve(H);
    for (int p = 0; p < packets; ++p) {
        Frame& f = fr[p]; f.on = false; s16* const r = &res[(size_t)p * channels * H];
        for (int c = 0; c < channels; ++c) {
            const s64 from = ((s64)p - 1) * H; for (int i = 0; i < N; ++i) { const s64 k = from + i; const float v = k >= 0 && k < frames ? pcm[k * channels + c] / 32768.0f * gain : 0; if (v != 0) f.on = true; in[i] = v; }
            int want[POSTS], code[POSTS]; tr.run(in.data(), spec.data()); wishes(spec.data(), rate, quality, want); fl.run(want, code, curve.data()); for (int i = 0; i < POSTS; ++i) f.floor[c][i] = (u8)code[i];
            for (int i = 0; i < H; ++i) r[c * H + i] = (s16)std::min(CLIP, std::max(-CLIP, (int)std::lround(spec[i] / curve[i])));
        }
        if (channels == 2) for (int i = 0; i < H; ++i) { const int L = r[i], R = r[H + i], big = abs(L) > abs(R) ? L : R, a = abs(L) > abs(R) ? (L > 0 ? L - R : R - L) : (R > 0 ? L - R : R - L); r[i] = (s16)big; r[H + i] = (s16)a; }
    }
    auto kind = [](const s16* v) { int m = 0; for (int i = 0; i < PART; ++i) m = std::max(m, abs(v[i])); return m == 0 ? 0 : m <= 1 ? 1 : m <= 2 ? 2 : m <= 4 ? 3 : m <= 7 ? 4 : m <= 15 ? 5 : 6; };
    // walks everything in the order the format asks for; the first time to count, the second to write
    auto walk = [&](int p, auto put, auto raw) {
        const Frame& f = fr[p]; raw(0, 1); for (int c = 0; c < channels; ++c) { raw(f.on, 1); if (!f.on) continue; raw(f.floor[c][0], 7); raw(f.floor[c][1], 7); for (int i = 2; i < POSTS; ++i) put(0, f.floor[c][i]); } if (!f.on) return;
        const s16* const r = &res[(size_t)p * channels * H]; int k[2][PARTS]; for (int c = 0; c < channels; ++c) for (int q = 0; q < PARTS; ++q) k[c][q] = kind(r + c * H + q * PART);
        for (int pass = 0; pass < 2; ++pass) for (int q = 0; q < PARTS; q += 2) {
            if (!pass) for (int c = 0; c < channels; ++c) put(1, k[c][q] * CLASSES + k[c][q + 1]);
            for (int s = q; s < q + 2; ++s) for (int c = 0; c < channels; ++c) {
                const int g = k[c][s]; if (!g || (pass && g != 6)) continue; const int b = g + 1 + pass; const Book& B = books[b]; const s16* v = r + c * H + s * PART;
                for (int i = 0; i < PART; i += B.dim) {
                    int e = 0; for (int j = B.dim - 1; j >= 0; --j) { int x = v[i + j]; if (g == 6) { const int big = (x + 31 * 31 + 15) / 31 - 31; x = pass ? x - big * 31 : big * 31; } e = e * B.values + (x - B.low) / B.step; }
                    put(b, e);
                }
            }
        }
    };
    for (int p = 0; p < packets; ++p) walk(p, [&](int b, int e) { ++books[b].count[e]; }, [](u32, int) {}); for (Book& b : books) b.fit();
    Pages out; auto start = [](Bits& b, int type) { b.put(type, 8); for (char c : {'v', 'o', 'r', 'b', 'i', 's'}) b.put((u8)c, 8); };
    { Bits b; start(b, 1); b.put(0, 32); b.put(channels, 8); b.put(rate, 32); b.put(0, 32); b.put(0, 32); b.put(0, 32); b.put(10, 4); b.put(10, 4); b.put(1, 1); out.packet(b.d, 0, false, true); }
    { Bits b; start(b, 3); const char* who = "Denpa Men PC"; b.put((u32)strlen(who), 32); for (const char* c = who; *c; ++c) b.put((u8)*c, 8); b.put(0, 32); b.put(1, 1); out.packet(b.d, 0, false, false); }
    { Bits b; start(b, 5); b.put((u32)books.size() - 1, 8); for (const Book& k : books) k.header(b); b.put(0, 6); b.put(0, 16);
      b.put(0, 6); b.put(1, 16); b.put((POSTS - 2) / 4, 5); for (int i = 0; i < (POSTS - 2) / 4; ++i) b.put(0, 4); b.put(3, 3); b.put(0, 2); b.put(1, 8); b.put(1, 2); b.put(9, 4); for (int i = 2; i < POSTS; ++i) b.put(XS[i], 9);
      b.put(0, 6); b.put(1, 16); b.put(0, 24); b.put(H, 24); b.put(PART - 1, 24); b.put(CLASSES - 1, 6); b.put(1, 8); for (int c = 0; c < CLASSES; ++c) { b.put(c == 0 ? 0 : c == 6 ? 3 : 1, 3); b.put(0, 1); } for (int c = 1; c < CLASSES; ++c) { b.put(c + 1, 8); if (c == 6) b.put(8, 8); }
      b.put(0, 6); b.put(0, 16); b.put(0, 1); b.put(channels == 2, 1); if (channels == 2) { b.put(0, 8); b.put(0, 1); b.put(1, 1); } b.put(0, 2); b.put(0, 8); b.put(0, 8); b.put(0, 8);
      b.put(0, 6); b.put(0, 1); b.put(0, 16); b.put(0, 16); b.put(0, 8); b.put(1, 1); out.packet(b.d, 0, false, true); }
    for (int p = 0; p < packets; ++p) { Bits b; walk(p, [&](int k, int e) { books[k].put(b, e); }, [&](u32 v, int n) { b.put(v, n); }); out.packet(b.d, std::min<u64>((u64)p * H, frames), p == packets - 1, false); }
    return out.out;
}
bool ogg::from_wav(const wchar_t* wav, const wchar_t* to, bool louder) {
    FILE* f = _wfopen(wav, L"rb"); if (!f) return false; u8 h[44]; std::vector<s16> d; const bool good = fread(h, 1, 44, f) == 44 && !memcmp(h, "RIFF", 4); u32 rate = 0; memcpy(&rate, h + 24, 4); const int ch = h[22];
    if (good) { _fseeki64(f, 0, SEEK_END); d.resize((size_t)(_ftelli64(f) - 44) / 2); fseek(f, 44, SEEK_SET); d.resize(fread(d.data(), 2, d.size(), f)); } fclose(f); if (!good || ch < 1 || ch > 2 || !rate || d.size() < (size_t)ch) return false;
    float gain = 1; if (louder) { int m = 1; for (s16 v : d) m = std::max(m, abs((int)v)); gain = std::min(64.0f, std::max(1.0f, 29000.0f / m)); }
    const std::vector<u8> o = encode(d.data(), (u32)(d.size() / ch), ch, rate, gain); f = _wfopen(to, L"wb"); if (!f) return false; const bool all = fwrite(o.data(), 1, o.size(), f) == o.size(); return !fclose(f) && all;
}
