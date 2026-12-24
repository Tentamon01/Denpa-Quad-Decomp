// See side.h. Everything is painted by a thread of its own; the graphics thread only takes finished pictures. The Denpa Men are the game's own models, drawn by a second copy of this
// program in its portrait mode (sys_portrait.cpp), which runs only while a new face is needed.
#include "side.h"
#include "dev.h"
#include "options.h"
#include "platform.h"
#include "../render/render.h"
#define NOMINMAX
#include <windows.h>
#include <objidl.h>
#include <algorithm>
#include <atomic>
namespace Gdiplus { using std::min; using std::max; }
#include <gdiplus.h>
#undef far
#undef near
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <memory>
#include <set>
#include <string>
#include <vector>
#pragma comment(lib, "gdiplus.lib")
using namespace Gdiplus;
namespace {
struct Paper { std::vector<u32> dots; int x = 0, y = 0, w = 0, h = 0; u32 number = 0; struct Hit { int x, y, w, h, code; }; std::vector<Hit> hits; }; std::vector<Paper::Hit> g_hits;
SRWLOCK g_lock = SRWLOCK_INIT, g_shown = SRWLOCK_INIT; HANDLE g_wake; side::State g_state; bool g_told; int g_size[6]; Paper g_paper[7]; std::atomic<int> g_lower{1}; int g_paper_size[6];
const Color INK(255, 255, 255, 255), DARK(255, 38, 24, 18), GOLD(255, 255, 214, 92), SOFT(255, 206, 226, 190), WOOD(255, 132, 80, 40), WOOD2(255, 98, 56, 28);
struct Face { std::unique_ptr<Bitmap> picture; std::vector<u32> on_black; int tries = 0; }; std::map<std::string, Face> g_faces; bool g_arrived;      // the figure without background, three times the original's size
PROCESS_INFORMATION g_helper; std::wstring g_dir; std::string g_asked; double g_since; int g_failures;

void rounded(GraphicsPath& p, float x, float y, float w, float h, float r) { r = std::min(r, std::min(w, h) / 2); const float d = std::max(r * 2, 0.1f); p.AddArc(x, y, d, d, 180, 90); p.AddArc(x + w - d, y, d, d, 270, 90); p.AddArc(x + w - d, y + h - d, d, d, 0, 90); p.AddArc(x, y + h - d, d, d, 90, 90); p.CloseFigure(); }
void box(Graphics& g, Color c, float x, float y, float w, float h, float r) { GraphicsPath p; rounded(p, x, y, w, h, r); SolidBrush b(c); g.FillPath(&b, &p); }
// ---- the game's own lettering: glyphs are enlarged with clean edges and drawn with a dark rim, as on the game's buttons
struct GameFont {
    std::vector<u8> file; std::map<int, std::vector<u8>> sheets; u32 u(u32 a) const { return a + 4 <= file.size() ? *(const u32*)&file[a] : 0; } u32 h(u32 a) const { return a + 2 <= file.size() ? *(const u16*)&file[a] : 0; } u32 b(u32 a) const { return a < file.size() ? file[a] : 0; }
    u32 sheet() const { return u(0x14 + 16) - 8; }      // the section with the pictures: +8 cell width, height, base line, widest; +c bytes of a picture, +10 number, +12 format, +14 columns, rows, +18 width, height, +1c where
    int glyph(wchar_t c) const { for (u32 at = u(0x14 + 24), n = 0; at && n < 200; at = u(at - 8 + 16), ++n) { const u32 s = at - 8, from = h(s + 8), to = h(s + 10), how = h(s + 12); if (c < from || c > to) continue; int r = 0xffff; if (how == 0) r = (int)(c - from + h(s + 20)); else if (how == 1) r = (int)h(s + 20 + (c - from) * 2); else for (u32 i = 0; i < h(s + 20); ++i) if (h(s + 22 + i * 4) == c) r = (int)h(s + 24 + i * 4); if (r != 0xffff) return r; } return -1; }
    void width(int g, int& left, int& ink, int& step) const { left = (s8)b(0x14 + 12); ink = (int)b(0x14 + 13); step = (int)b(0x14 + 14); for (u32 at = u(0x14 + 20), n = 0; at && n < 50; at = u(at - 8 + 12), ++n) { const u32 s = at - 8; if (g < (int)h(s + 8) || g > (int)h(s + 10)) continue; const u32 e = s + 16 + (g - h(s + 8)) * 3; left = (s8)b(e); ink = (int)b(e + 1); step = (int)b(e + 2); return; } }
    int cw() const { return (int)b(sheet() + 8); } int ch() const { return (int)b(sheet() + 9); }
    float alpha(int g, float x, float y) {                       // a point of the glyph's cell
        const u32 s = sheet(), cols = h(s + 20), rows = h(s + 22), w = h(s + 24), hh = h(s + 26), each = cols * rows; const int n = g / (int)each; auto& p = sheets[n];
        if (p.empty()) { std::vector<u8> c((size_t)w * hh * 4); if (!render::decode(&file[u(s + 28) + n * u(s + 12)], w, hh, h(s + 18), c.data())) memset(c.data(), 0, c.size()); p.resize((size_t)w * hh); for (u32 yy = 0; yy < hh; ++yy) for (u32 xx = 0; xx < w; ++xx) p[yy * w + xx] = c[((hh - 1 - yy) * w + xx) * 4 + 3]; }
        const int k = g % (int)each, ox = (k % (int)cols) * (cw() + 1) + 1, oy = (k / (int)cols) * (ch() + 1) + 1; auto at = [&](int xx, int yy) { return xx < 0 || yy < 0 || xx >= cw() || yy >= ch() ? 0.0f : p[(size_t)(oy + yy) * w + ox + xx] / 255.0f; };
        x -= 0.5f; y -= 0.5f; const int ix = (int)floorf(x), iy = (int)floorf(y); const float fx = x - ix, fy = y - iy; return (at(ix, iy) * (1 - fx) + at(ix + 1, iy) * fx) * (1 - fy) + (at(ix, iy + 1) * (1 - fx) + at(ix + 1, iy + 1) * fx) * fy;
    }
};
std::vector<GameFont> g_fonts; bool g_font_new; std::vector<std::vector<u8>> g_font_files;
struct Letter { std::unique_ptr<Bitmap> picture; int x = 0; float step = 0; }; std::map<u64, Letter> g_letters;
const Letter& letter(wchar_t c, int size, Color ink, bool rim) {
    const u64 k = (u64)c << 48 | (u64)(size & 0x7fff) << 33 | (u64)rim << 32 | ink.GetValue(); auto f = g_letters.find(k); if (f != g_letters.end()) return f->second; if (g_letters.size() > 6000) g_letters.clear(); Letter& l = g_letters[k];
    for (GameFont& t : g_fonts) { const int g = t.glyph(c); if (g < 0) continue; int left, w, step; t.width(g, left, w, step); const float z = size / 19.0f * 19.0f / t.ch(); const int r = rim ? std::max(1, (int)(size * 0.085f + 0.5f)) : 0, pw = (int)ceilf(w * z) + 2 * r + 2, ph = (int)ceilf(t.ch() * z) + 2 * r + 2;
        std::vector<float> a((size_t)pw * ph); for (int y = 0; y < ph; ++y) for (int x = 0; x < pw; ++x) { float sum = 0; for (int q = 0; q < 4; ++q) { const float v = t.alpha(g, (x - r - 1 + 0.25f + 0.5f * (q & 1)) / z, (y - r - 1 + 0.25f + 0.5f * (q >> 1)) / z), e = std::min(1.0f, std::max(0.0f, (v - 0.28f) / 0.36f)); sum += e * e * (3 - 2 * e); } a[(size_t)y * pw + x] = sum / 4; }
        l.picture = std::make_unique<Bitmap>(pw, ph, PixelFormat32bppPARGB); BitmapData d; Rect all(0, 0, pw, ph); l.picture->LockBits(&all, ImageLockModeWrite, PixelFormat32bppPARGB, &d);
        for (int y = 0; y < ph; ++y) for (int x = 0; x < pw; ++x) { float o = 0; if (r) for (int yy = -r - 1; yy <= r + 1; ++yy) for (int xx = -r - 1; xx <= r + 1; ++xx) { if (x + xx < 0 || y + yy < 0 || x + xx >= pw || y + yy >= ph) continue; const float far = sqrtf((float)(xx * xx + yy * yy)), v = a[(size_t)(y + yy) * pw + x + xx] * std::min(1.0f, std::max(0.0f, r + 0.7f - far)); if (v > o) o = v; }
            const float i = a[(size_t)y * pw + x], all_ = i + o * (1 - i); auto mix = [&](int c1, int c2) { return (u32)(c1 * i + c2 * o * (1 - i) + 0.5f); }; ((u32*)((u8*)d.Scan0 + y * d.Stride))[x] = (u32)(all_ * 255 + 0.5f) << 24 | mix(ink.GetR(), DARK.GetR()) << 16 | mix(ink.GetG(), DARK.GetG()) << 8 | mix(ink.GetB(), DARK.GetB()); }
        l.picture->UnlockBits(&d); l.x = (int)floorf(left * z + 0.5f) - r - 1; l.step = step * z; break; }
    if (!l.picture && c == L' ') l.step = size * 0.35f; return l;
}
float text(Graphics& g, const wchar_t* t, float size, Color c, float x, float y, float w, StringAlignment a = StringAlignmentNear, bool rim = true) {      // size: the height of a line; returns the width; made narrower than w by a smaller size
    if (g_fonts.empty()) { FontFamily f(L"Arial"); Font font(&f, size * 0.8f, FontStyleBold, UnitPixel); StringFormat s; s.SetAlignment(a); s.SetFormatFlags(StringFormatFlagsNoWrap); SolidBrush b(c); g.DrawString(t, -1, &font, RectF(x, y, w, size * 1.6f), &s, &b); RectF r; g.MeasureString(t, -1, &font, PointF(0, 0), &r); return r.Width; }
    int n = std::max(6, (int)(size + 0.5f)); float all = 0; for (;; --n) { all = 0; for (const wchar_t* p = t; *p; ++p) all += letter(*p, n, c, rim).step; if (all <= w || n <= 6) break; }
    float at = a == StringAlignmentFar ? x + w - all : a == StringAlignmentCenter ? x + (w - all) / 2 : x; const int top = (int)(y + (size - n) / 2 + 0.5f); const InterpolationMode was = g.GetInterpolationMode(); g.SetInterpolationMode(InterpolationModeNearestNeighbor);
    for (const wchar_t* p = t; *p; ++p) { const Letter& l = letter(*p, n, c, rim); if (l.picture) g.DrawImage(l.picture.get(), (int)(at + 0.5f) + l.x, top - (rim ? std::max(1, (int)(n * 0.085f + 0.5f)) : 0) - 1, (int)l.picture->GetWidth(), (int)l.picture->GetHeight()); at += l.step; } g.SetInterpolationMode(was); return all;
}
void bar(Graphics& g, float x, float y, float w, float h, double part, Color c) {
    part = part < 0 ? 0 : part > 1 ? 1 : part; box(g, Color(255, 30, 26, 24), x, y, w, h, h / 2); const float n = (float)(w * part); if (n <= 0) return;
    GraphicsPath p; rounded(p, x, y, w, h, h / 2); Region was; g.GetClip(&was); g.SetClip(&p, CombineModeIntersect); SolidBrush b(c), light(Color(70, 255, 255, 255)); g.FillRectangle(&b, x, y, n, h); g.FillRectangle(&light, x, y, n, h * 0.4f); g.SetClip(&was);
}
Color hp_colour(int hp, int all) { return hp * 4 <= all ? Color(255, 240, 80, 70) : hp * 2 <= all ? Color(255, 250, 190, 50) : Color(255, 100, 210, 90); }

// ---- the background: sky, clouds, radio waves in rainbow colours and hills (own drawing), with the party and some Denpa Men from the house standing on them
std::string key(const side::Look& m) { return std::string((const char*)m.look, sizeof m.look) + (char)m.stage; }      // (the antenna looks different once it has learned something)
bool seen(const side::Look& m) { auto f = g_faces.find(key(m)); return f != g_faces.end() && f->second.picture; }
void little_one(Graphics& g, float x, float foot, float high, const side::Look& m) {
    auto f = g_faces.find(key(m)); if (f == g_faces.end() || !f->second.picture) return; SolidBrush shade(Color(50, 0, 30, 0)); g.FillEllipse(&shade, x - high * 0.22f, foot - high * 0.045f, high * 0.44f, high * 0.09f);
    Bitmap* b = f->second.picture.get(); const float all = (float)b->GetHeight(), z = high / (all * 0.76f), w = all * 0.7f; g.DrawImage(b, RectF(x - w * z / 2, foot - all * 0.87f * z, w * z, all * z), (b->GetWidth() - w) / 2, 0, w, all, UnitPixel);
}
// ---- the audience: every figure plays loops of the game's own animations, recorded by the helper, and reacts to what happens
struct Clip { int w = 0, h = 0, count = 0, mid = 0, ground = 0, tries = 0; std::vector<std::unique_ptr<Bitmap>> frames; }; std::map<std::string, Clip> g_clips; bool g_crowd;
enum { CALM, CHEER, JOY, WORRY, MOODS }; const int CLIPS[MOODS] = {28, 31, 18, 33};
struct Actor { std::string who; int mood = CALM; double since = 0; }; Actor g_actor[10]; double g_joy_until, g_worry_until;
Clip* clip_of(const side::Look& m, int mood) { auto f = g_clips.find(key(m) + (char)('a' + mood)); return f != g_clips.end() && f->second.count ? &f->second : nullptr; }
void feel(const side::State& s, const side::State& was) {
    const double t = platform::time_seconds(); if (!s.battle) { if (was.battle && t > g_worry_until) g_joy_until = t + 3; return; }
    if (was.battle) for (int i = 0; i < s.enemies && i < was.enemies; ++i) if (s.e[i].hp <= 0 && was.e[i].hp > 0) g_joy_until = t + 3;
    for (int i = 0; i < s.members; ++i) if (s.m[i].hp <= 0 && (!was.battle || i >= was.members || was.m[i].hp > 0)) g_worry_until = t + 4;
}
int wish(const side::State& s, int i, double t) {              // what this one feels like now; not all do the same at the same time
    int low = 0; for (int k = 0; k < s.members; ++k) low += s.m[k].hp * 4 <= s.m[k].max_hp; const int turn = (int)(t / 4) + i * 3; if (t < g_worry_until) return WORRY; if (t < g_joy_until) return i % 4 == 3 ? CHEER : JOY;
    if (s.battle) return low * 2 > s.members ? (turn % 3 ? WORRY : CHEER) : turn % 4 == 0 ? CALM : turn % 4 == 2 ? JOY : CHEER; return turn % 9 == 0 ? CHEER : CALM;
}
void crowd(Graphics& g, const side::State& s, int side_, int h, float x0, float wide, bool cards) {
    const float u = h / 100.0f; const int all = s.standing, there = cards ? all : all / 2, n = side_ ? there : all - there, first = side_ ? all - there : 0, front = (n + 1) / 2; if (!n) return; const float step = wide / front; const double t = platform::time_seconds();
    for (int row = 1; row >= 0; --row) { const int k = row ? n - front : front; const float high = std::min(u * (row ? 18 : 22), step * 1.55f); for (int i = 0; i < k; ++i) {
        const int at = first + i + (row ? front : 0); const side::Look& m = s.stand[at]; const float x = step * (row ? i + (k == front ? 0.70f : 1.0f) : i + (n > 1 && k == n - front ? 0.32f : 0.5f)), foot = h * (row ? 0.885f : 0.975f); Actor& a = g_actor[at];
        if (a.who != key(m)) { a.who = key(m); a.mood = CALM; a.since = t - at * 0.37; } Clip* c = clip_of(m, a.mood); int frame = c ? (int)((t - a.since) * 15) : 0;
        if (!c || frame >= c->count) { const int w = wish(s, at, t); if (Clip* other = clip_of(m, w)) { a.mood = w; c = other; } a.since = c ? t : a.since; frame = 0; if (c && frame >= c->count) frame = 0; }
        if (!c) { little_one(g, x, foot, high, m); continue; }
        SolidBrush shade(Color(50, 0, 30, 0)); g.FillEllipse(&shade, x - high * 0.22f, foot - high * 0.045f, high * 0.44f, high * 0.09f); const float z = high / 205; Bitmap* b = c->frames[(size_t)frame].get(); g.DrawImage(b, RectF(x - c->mid * z, foot - c->ground * z, c->w * z, c->h * z), 0, 0, (float)c->w, (float)c->h, UnitPixel); } }
    (void)x0;
}
void background(Graphics& g, int w, int h, int bx, int bw, bool cards, const side::State& party) {
    LinearGradientBrush sky(PointF(0, -1), PointF(0, (float)h), Color(255, 74, 150, 224), Color(255, 214, 242, 252)); g.FillRectangle(&sky, 0, 0, w, h); const float u = h / 100.0f;
    static const Color rain[] = {Color(120, 240, 70, 60), Color(120, 255, 150, 30), Color(120, 250, 210, 40), Color(120, 110, 200, 60), Color(120, 40, 190, 220), Color(120, 90, 110, 230)};
    for (int s = 0; s < 2; ++s) { const float cx = s ? (float)w : 0, cy = h * 0.80f; for (int i = 0; i < 6; ++i) { const float r = u * (58 - i * 3.4f); Pen p(rain[i], u * 2.6f); g.DrawEllipse(&p, cx - r, cy - r, r * 2, r * 2); } }
    u32 seed = 7; auto rnd = [&](float a, float b) { seed = seed * 1103515245 + 12345; return a + (b - a) * ((seed >> 16) & 0x7fff) / 32767.0f; };
    SolidBrush cloud(Color(120, 255, 255, 255)); for (int i = 0; i < 9; ++i) { const float x = rnd(0, (float)w), y = rnd(3, 48) * u, s = rnd(4, 8) * u; g.FillEllipse(&cloud, x - s, y - s * 0.35f, s * 2, s * 0.8f); g.FillEllipse(&cloud, x - s * 0.5f, y - s * 0.8f, s * 1.1f, s); }
    auto hill = [&](float base, float high, float len, float at, Color a, Color b) { std::vector<PointF> p; p.push_back(PointF(-10, (float)h + 10)); for (float x = -10; x <= w + 10; x += 6) p.push_back(PointF(x, h * base - high * u * sinf(x / (len * u) + at))); p.push_back(PointF(w + 10.0f, h + 10.0f));
        LinearGradientBrush f(PointF(0, h * base - high * u - 1), PointF(0, h + 10.0f), a, b); g.FillPolygon(&f, p.data(), (int)p.size()); };
    hill(0.80f, 4, 22, 0.5f, Color(255, 142, 208, 120), Color(255, 96, 176, 92)); hill(0.88f, 3, 15, 2.2f, Color(255, 104, 188, 92), Color(255, 56, 138, 72));
    // on both sides, or all on the right where the panel leaves no room; the first ones in front
    if (g_crowd) return; const int right = bx + bw, all = party.standing, there = cards ? all : all / 2; if (bx < u * 11) { for (int i = 0; i < all && i < 2; ++i) little_one(g, bx + bw * (i ? 0.95f : 0.05f), h * 0.985f, bw * 0.17f, party.stand[i]); return; }
    for (int s = 0; s < 2; ++s) { const int n = s ? there : all - there, first = s ? all - there : 0, front = (n + 1) / 2; if (!n) continue; const float a = s ? (float)right : 0, wide = s ? (float)(w - right) : (float)bx, step = wide / front;
        for (int row = 1; row >= 0; --row) { const int k = row ? n - front : front; const float high = std::min(u * (row ? 18 : 22), step * 1.55f); for (int i = 0; i < k; ++i) little_one(g, a + step * (row ? i + (k == front ? 0.70f : 1.0f) : i + (n > 1 && k == n - front ? 0.32f : 0.5f)), h * (row ? 0.885f : 0.975f), high, party.stand[first + i + (row ? front : 0)]); } }
}
// ---- the two panels in the style of the game's signs and battle menu: a wooden board, a title plate, green cards; one unit is a 1/300th of a panel's width
const float HEAD = 38, ROW = 72, FOE = 52, EDGE = 9;
void board(Graphics& g, float h, float u, const wchar_t* title, float W = 300) {
    const float w = W * u, top = title ? 17 * u : 2 * u; std::vector<PointF> p; const int teeth = std::max(3, (int)((h - top) / (24 * u))); const float step = (h - top - 2 * u) / teeth;      // zigzag sides like the frame of the game's map
    for (int i = 0; i <= teeth; ++i) { p.push_back(PointF(w - 6 * u, top + i * step)); if (i < teeth) p.push_back(PointF(w - 1 * u, top + (i + 0.5f) * step)); } for (int i = teeth; i >= 0; --i) { p.push_back(PointF(6 * u, top + i * step)); if (i) p.push_back(PointF(1 * u, top + (i - 0.5f) * step)); }
    LinearGradientBrush wood(PointF(0, top - 1), PointF(0, h + 1), WOOD, WOOD2); g.FillPolygon(&wood, p.data(), (int)p.size()); Pen grain(Color(46, 60, 28, 10), 1.2f * u); for (float y = top + 9 * u; y < h - 6 * u; y += 13 * u) g.DrawBezier(&grain, 7 * u, y, w / 3, y + 4 * u, w * 0.63f, y - 4 * u, w - 7 * u, y + 2 * u);
    Pen rim(DARK, 2 * u); rim.SetLineJoin(LineJoinRound); g.DrawPolygon(&rim, p.data(), (int)p.size());
    if (!title) return; const float left = (W / 2 - 100) * u; GraphicsPath plate; rounded(plate, left, 2 * u, 200 * u, 31 * u, 15 * u); LinearGradientBrush f(PointF(0, 1 * u), PointF(0, 34 * u), Color(255, 214, 122, 48), Color(255, 166, 82, 28)); g.FillPath(&f, &plate); Pen o(DARK, 4.5f * u), in(Color(255, 255, 226, 180), 2.2f * u); g.DrawPath(&o, &plate); g.DrawPath(&in, &plate); text(g, title, 21 * u, INK, left + 10 * u, 7 * u, 180 * u, StringAlignmentCenter);
}
void card(Graphics& g, float y, float h, float u, bool down) {
    GraphicsPath p; rounded(p, EDGE * u + 3 * u, y, 276 * u, h, 8 * u); LinearGradientBrush f(PointF(0, y - 1), PointF(0, y + h + 1), down ? Color(255, 92, 92, 84) : Color(255, 66, 160, 66), down ? Color(255, 62, 62, 58) : Color(255, 30, 104, 48)); g.FillPath(&f, &p);
    Region was; g.GetClip(&was); g.SetClip(&p, CombineModeIntersect); SolidBrush check(Color(22, 255, 255, 255)); for (float x = 12 * u; x < 290 * u; x += 16 * u) g.FillRectangle(&check, x, y, 8 * u, h); for (float r = y; r < y + h; r += 16 * u) g.FillRectangle(&check, 12 * u, r, 280 * u, 8 * u); g.SetClip(&was);
    Pen o(DARK, 3.4f * u), in(Color(255, 226, 246, 190), 1.4f * u); g.DrawPath(&o, &p); g.DrawPath(&in, &p);
}
bool ailing(int n, const wchar_t*& name, Color& c) {
    switch (n) { case 1: name = L"Poison"; c = Color(255, 150, 70, 190); return true; case 2: name = L"Fatal Poison"; c = Color(255, 110, 30, 130); return true; case 3: name = L"Burn"; c = Color(255, 226, 84, 30); return true; case 4: name = L"Asleep"; c = Color(255, 70, 90, 190); return true;
        case 5: name = L"Paralyzed"; c = Color(255, 196, 150, 20); return true; case 6: name = L"Frozen"; c = Color(255, 40, 150, 210); return true; case 9: name = L"Blind"; c = Color(255, 70, 66, 74); return true; case 10: name = L"Excited"; c = Color(255, 222, 70, 130); return true; } return false;
}
void pill(Graphics& g, const wchar_t* t, Color c, float x, float y, float u) { float w = 0; for (const wchar_t* p = t; *p; ++p) w += g_fonts.empty() ? 7 * u : letter(*p, std::max(6, (int)(12 * u + 0.5f)), INK, true).step; box(g, DARK, x, y, w + 12 * u, 15 * u, 7.5f * u); box(g, c, x + 1.2f * u, y + 1.2f * u, w + 9.6f * u, 12.6f * u, 6.3f * u); text(g, t, 12 * u, INK, x + 6 * u, y + 1.5f * u, w + 4 * u); }
void about(Graphics& g, const side::Member& m, float y, float u) {
    {
        const bool down = m.hp <= 0; card(g, y, 67 * u, u, down); box(g, DARK, 17 * u, y + 5 * u, 54 * u, 57 * u, 8 * u); box(g, down ? Color(255, 150, 146, 136) : Color(255, 250, 234, 194), 18.5f * u, y + 6.5f * u, 51 * u, 54 * u, 7 * u);
        auto f = g_faces.find(key(m)); if (f != g_faces.end() && f->second.picture) { Bitmap* b = f->second.picture.get(); const RectF to(18.5f * u, y + 6.5f * u, 51 * u, 53.5f * u); ImageAttributes a; if (down) { ColorMatrix grey = {{{.25f, .25f, .25f, 0, 0}, {.4f, .4f, .4f, 0, 0}, {.1f, .1f, .1f, 0, 0}, {0, 0, 0, 1, 0}, {0, 0, 0, 0, 1}}}; a.SetColorMatrix(&grey); }
            const float all = (float)b->GetHeight(), ph = all * 0.66f, pw = ph * 51 / 53.5f; g.DrawImage(b, to, (b->GetWidth() - pw) / 2, all * 0.04f, pw, ph, UnitPixel, down ? &a : nullptr); }
        wchar_t t[64]; const float n = text(g, m.name, 17 * u, down ? SOFT : INK, 77 * u, y + 3.5f * u, 92 * u); swprintf(t, 64, L"Lv.%d", m.level); text(g, t, 14 * u, GOLD, 240 * u, y + 5.5f * u, 43 * u, StringAlignmentFar);
        const wchar_t* ill; Color c; const float sx = 77 * u + n + 6 * u; if (down) pill(g, L"Down", Color(255, 170, 40, 36), sx, y + 5 * u, u); else if (ailing(m.ailment, ill, c)) pill(g, ill, c, sx, y + 5 * u, u); else if (m.order[0]) pill(g, m.order, Color(255, 214, 122, 48), sx, y + 5 * u, u); else if (m.skill[0]) text(g, m.skill, 13 * u, SOFT, sx, y + 6 * u, 238 * u - sx);
        auto row = [&](float ry, const wchar_t* what, const wchar_t* value, double part, Color col) { box(g, Color(255, 30, 26, 24), 76 * u, y + ry * u, 208 * u, 13 * u, 6.5f * u); text(g, what, 11.5f * u, INK, 82 * u, y + (ry + 1) * u, 26 * u, StringAlignmentNear, false); bar(g, 109 * u, y + (ry + 3.2f) * u, 88 * u, 6.6f * u, part, col); text(g, value, 11.5f * u, INK, 199 * u, y + (ry + 1) * u, 80 * u, StringAlignmentFar, false); };
        swprintf(t, 64, L"%d/%d", m.hp < 0 ? 0 : m.hp, m.max_hp); row(22, L"HP", t, m.max_hp > 0 ? (double)m.hp / m.max_hp : 0, hp_colour(m.hp, m.max_hp)); swprintf(t, 64, L"%d/%d", m.ap, m.max_ap); row(36, L"AP", t, m.max_ap > 0 ? (double)m.ap / m.max_ap : 0, Color(255, 90, 160, 250));
        if (m.high > m.low) { const u32 e = m.exp < m.low ? m.low : m.exp > m.high ? m.high : m.exp; swprintf(t, 64, L"Next %u", m.high - e); row(50, L"EXP", t, (double)(e - m.low) / (m.high - m.low), Color(255, 240, 150, 60)); } else row(50, L"EXP", L"MAX", 1, Color(255, 240, 150, 60));
    }
}
void party(Graphics& g, const side::State& s, float u) { board(g, (HEAD + s.members * ROW + EDGE) * u, u, L"Party"); for (int i = 0; i < s.members; ++i) about(g, s.m[i], (HEAD + i * ROW) * u, u); }
// ---- the one-screen layout: the party in rows of four on top, items on the left, skills or orders at the bottom
void glow(Graphics& g, float x, float y, float w, float h, float u) { GraphicsPath p; rounded(p, x, y, w, h, 8 * u); Pen o(GOLD, 2.8f * u); g.DrawPath(&o, &p); }
void spot(float x, float y, float w, float h, int code) { g_hits.push_back({(int)x, (int)y, (int)w, (int)h, code}); }
const float ACROSS = 283, LINE_ITEM = 27, DECK = HEAD + 2 * 38 + 30;      // a card's place in a row; a line of the items; the lower board's height
void top_row(Graphics& g, const side::State& s, float u) {
    const int across = std::min(4, s.members), down = (s.members + 3) / 4; board(g, (down * ROW + 2 * EDGE - 3) * u, u, nullptr, across * ACROSS + 17);
    for (int i = 0; i < s.members; ++i) { Matrix was; g.GetTransform(&was); g.TranslateTransform(floorf(i % 4 * ACROSS * u), 0); about(g, s.m[i], (EDGE - 1 + i / 4 * ROW) * u, u); const float y = (EDGE - 1 + i / 4 * ROW) * u; if (s.menu == 1 || s.menu == 3 || !s.battle) { if (s.dress == i + 1) glow(g, 12 * u, y, 276 * u, 67 * u, u); spot(floorf(i % 4 * ACROSS * u) + 12 * u, y, 276 * u, 67 * u, side::CARD + i); if (s.over == side::CARD + i) glow(g, 12 * u, y, 276 * u, 67 * u, u); } g.SetTransform(&was); }
}
void items(Graphics& g, const side::State& s, float u) {
    const int rows = std::max(1, s.items) + (s.pages > 1); board(g, (HEAD + rows * LINE_ITEM + 24 + EDGE) * u, u, s.dress ? L"Wardrobe" : L"Items"); wchar_t t[64]; if (!s.items) text(g, s.dress ? L"Nothing to put on" : L"No items", 15 * u, SOFT, 20 * u, (HEAD + 5) * u, 260 * u, StringAlignmentCenter);
    for (int i = 0; i < s.items; ++i) {
        const side::Item& m = s.item[i]; const float y = (HEAD + i * LINE_ITEM) * u; card(g, y, 24 * u, u, !m.use); text(g, m.name, 15 * u, m.use ? INK : SOFT, 21 * u, y + 4.5f * u, 205 * u); if (m.worn) wcscpy(t, L"on"); else swprintf(t, 64, L"x%d", m.count); text(g, t, 14 * u, GOLD, 236 * u, y + 5 * u, 44 * u, StringAlignmentFar);
        if (m.use) { spot(12 * u, y, 276 * u, 24 * u, side::ITEM + i); if (s.over == side::ITEM + i) glow(g, 12 * u, y, 276 * u, 24 * u, u); }
    }
    if (s.pages > 1) { const float y = (HEAD + s.items * LINE_ITEM) * u; swprintf(t, 64, L"More: page %d of %d", s.page + 1, s.pages); box(g, Color(255, 214, 122, 48), 60 * u, y + 1 * u, 180 * u, 22 * u, 11 * u); text(g, t, 13.5f * u, INK, 66 * u, y + 5 * u, 168 * u, StringAlignmentCenter); spot(60 * u, y, 180 * u, 24 * u, side::PAGE); if (s.over == side::PAGE) glow(g, 60 * u, y + 1 * u, 180 * u, 22 * u, u); }
    swprintf(t, 64, L"%d G", s.gold); text(g, t, 16 * u, GOLD, 20 * u, (HEAD + rows * LINE_ITEM + 4) * u, 260 * u, StringAlignmentFar);
}
void deck(Graphics& g, const side::State& s, float u, float W) {
    board(g, DECK * u, u, s.dress && !s.battle ? s.m[(s.dress - 1) & 7].name : !s.battle ? L"Skills" : s.menu > 1 && s.who < s.members ? s.m[s.who].name : L"Orders", W); const float step = (W - 22) / 4;
    auto button = [&](float x, float y, float w, float h, bool on, int code) { box(g, DARK, x, y, w, h, 8 * u); box(g, on ? Color(255, 48, 134, 58) : Color(255, 84, 84, 78), x + 1.6f * u, y + 1.6f * u, w - 3.2f * u, h - 3.2f * u, 7 * u); if (on) { spot(x, y, w, h, code); if (s.over == code) glow(g, x, y, w, h, u); } };
    if (s.battle) {
        struct { const wchar_t* t; int code; bool on; } b[4]; int n = 0; const wchar_t* hint = L""; auto add = [&](const wchar_t* t, int code, bool on = true) { b[n].t = t; b[n].code = code; b[n++].on = on; };
        if (s.menu <= 1) { add(L"Auto", side::AUTO, s.menu != 0); add(L"No skills", side::NO_SKILLS, s.menu != 0); add(L"Run", side::RUN, s.menu != 0); if (s.menu) hint = L"Or choose a Denpa Man on top to give an order of your own"; }
        else { const side::Member& m = s.m[s.who & 7]; if (s.menu == 2) { add(L"Attack", side::ATTACK); if (m.skill[0]) add(m.skill, side::OWN_SKILL, m.ap >= m.cost); add(L"Use item", side::USE_ITEM); } add(L"Back", side::BACK); hint = s.menu == 3 ? L"For whom? Choose on top" : s.menu == 4 ? L"Which enemy? Choose on the right" : s.menu == 5 ? L"Which item? Choose on the left" : L""; }
        const float w = (W - 22) / std::max(n, 3), from = 11 + (W - 22 - n * w) / 2; for (int i = 0; i < n; ++i) { const float x = (from + i * w) * u; button(x + 3 * u, (HEAD + 8) * u, (w - 6) * u, 56 * u, b[i].on, b[i].code); text(g, b[i].t, 22 * u, b[i].on ? INK : SOFT, x + 8 * u, (HEAD + 25) * u, (w - 16) * u, StringAlignmentCenter); }
        if (hint[0]) text(g, hint, 14 * u, INK, 20 * u, (HEAD + 2 * 38 + 3) * u, (W - 40) * u, StringAlignmentCenter); return;
    }
    else if (s.dress) {
        const wchar_t* what[] = {L"Max HP", L"Max AP", L"Attack", L"Defense", L"Speed", L"Evade"}; const float w = (W - 22) / 6; wchar_t t[16];
        for (int i = 0; i < 6; ++i) { const float x = (11 + i * w) * u; box(g, DARK, x + 3 * u, (HEAD + 8) * u, (w - 6) * u, 56 * u, 8 * u); text(g, what[i], 14 * u, SOFT, x, (HEAD + 15) * u, w * u, StringAlignmentCenter); swprintf(t, 16, L"%d", s.value[i]); text(g, t, 22 * u, INK, x, (HEAD + 34) * u, w * u, StringAlignmentCenter); }
        if (!s.said[0]) text(g, L"Choose clothes and equipment on the left. The card on top again: back to the items", 14 * u, INK, 20 * u, (HEAD + 2 * 38 + 3) * u, (W - 40) * u, StringAlignmentCenter);
    }
    else {
        int n = 0;
        for (int i = 0; i < s.members; ++i) {
            const side::Member& m = s.m[i]; if (!m.skill[0]) continue; const float x = (11 + n % 4 * step) * u, y = (HEAD + n / 4 * 38) * u; ++n; button(x + 2 * u, y, (step - 4) * u, 35 * u, m.use, side::SKILL + i); wchar_t t[32];
            text(g, m.skill, 14 * u, m.use ? INK : SOFT, x + 9 * u, y + 4 * u, (step - 18) * u); text(g, m.name, 11.5f * u, SOFT, x + 9 * u, y + 20 * u, (step - 62) * u, StringAlignmentNear, false); swprintf(t, 32, L"AP %d", m.cost); text(g, t, 11.5f * u, GOLD, x + (step - 60) * u, y + 20 * u, 50 * u, StringAlignmentFar, false);
        }
        if (!n) text(g, L"Nobody has learned a skill yet", 17 * u, SOFT, 20 * u, (HEAD + 26) * u, (W - 40) * u, StringAlignmentCenter);
    }
    if (s.said[0]) text(g, s.said, 14 * u, INK, 20 * u, (HEAD + 2 * 38 + 3) * u, (W - 40) * u, StringAlignmentCenter);
}
const float MAP_W = 270, MAP_H = MAP_W * side::MAP[3] / side::MAP[2], MAP_ALL = HEAD + MAP_H + EDGE + 5; volatile bool g_map;      // the map of a dungeon: the frame; render.cpp puts the game's own map into it
void map_frame(Graphics& g, float u) { board(g, MAP_ALL * u, u, L"Map"); box(g, DARK, 12.5f * u, (HEAD - 0.5f) * u, (MAP_W + 5) * u, (MAP_H + 5) * u, 5 * u); }
void enemies(Graphics& g, const side::State& s, float u) {
    board(g, (HEAD + s.enemies * FOE + EDGE) * u, u, L"Enemies");
    for (int i = 0; i < s.enemies; ++i) {
        const side::Enemy& e = s.e[i]; const float y = (HEAD + i * FOE) * u; const bool down = e.hp <= 0; card(g, y, 47 * u, u, down); if (s.menu == 4 && e.first) { spot(12 * u, y, 276 * u, 47 * u, side::FOE + i); if (s.over == side::FOE + i) glow(g, 12 * u, y, 276 * u, 47 * u, u); } wchar_t t[64];
        const float n = text(g, e.name, 17 * u, down ? SOFT : INK, 22 * u, y + 5 * u, 140 * u); const wchar_t* ill; Color c; if (!down && ailing(e.ailment, ill, c)) pill(g, ill, c, 28 * u + n, y + 6 * u, u); if (e.known) { swprintf(t, 64, L"Lv.%d", e.level); text(g, t, 14 * u, GOLD, 230 * u, y + 7 * u, 53 * u, StringAlignmentFar); }
        box(g, Color(255, 30, 26, 24), 20 * u, y + 27 * u, 264 * u, 14 * u, 7 * u); if (!e.known) { text(g, L"???", 12 * u, INK, 20 * u, y + 28 * u, 264 * u, StringAlignmentCenter); continue; } text(g, L"HP", 12 * u, INK, 27 * u, y + 28 * u, 26 * u, StringAlignmentNear, false); bar(g, 50 * u, y + 30.5f * u, 142 * u, 7 * u, e.max_hp > 0 ? (double)e.hp / e.max_hp : 0, hp_colour(e.hp, e.max_hp)); swprintf(t, 64, L"%d/%d", e.hp < 0 ? 0 : e.hp, e.max_hp); text(g, t, 12 * u, INK, 194 * u, y + 28 * u, 84 * u, StringAlignmentFar, false);
    }
}
// ---- the cheat menu, over the screens; the same units
const float LINE = 31, SLIDE_X = 150, SLIDE_W = 92; cheats::Menu g_menu; int g_menu_size[2]; Paper g_menu_paper; std::atomic<bool> g_menu_there;
float menu_unit(int w, int h, int rows) { return std::min(w * 0.94f / 300, h * 0.92f / (HEAD + rows * LINE + 25)); }
void menu(Graphics& g, const cheats::Menu& m, float u) {
    if (!m.open) { const float x = 4 * u, w = 292 * u; box(g, DARK, x, 2 * u, w, 26 * u, 13 * u); box(g, Color(255, 214, 122, 48), x + 2 * u, 4 * u, w - 4 * u, 22 * u, 11 * u); text(g, m.news, 15 * u, INK, x + 10 * u, 7 * u, w - 20 * u, StringAlignmentCenter); return; }
    board(g, (HEAD + m.count * LINE + 24) * u, u, L"Cheats");
    for (int i = 0; i < m.count; ++i) {
        const cheats::Row& r = m.rows[i]; const float y = (HEAD + i * LINE) * u; card(g, y, (LINE - 4) * u, u, r.state == 0); if (i == m.at) { GraphicsPath p; rounded(p, EDGE * u + 3 * u, y, 276 * u, (LINE - 4) * u, 8 * u); Pen o(GOLD, 2.6f * u); g.DrawPath(&o, &p); }
        text(g, r.state ? r.name : L"???", 13.5f * u, r.state ? INK : SOFT, 20 * u, y + 2 * u, 170 * u); text(g, r.note, 10.5f * u, r.state ? SOFT : INK, 20 * u, y + 15.5f * u, (r.state == 3 ? 120 : 205) * u, StringAlignmentNear, false);
        if (r.state == 3) { wchar_t t[16]; const int v = (int)(r.part * cheats::SLIDE + 0.5f); swprintf(t, 16, v & 1 ? L"x%d.5" : L"x%d", v / 2); text(g, t, 13 * u, GOLD, 246 * u, y + 7 * u, 35 * u, StringAlignmentFar);
            bar(g, SLIDE_X * u, y + 10 * u, SLIDE_W * u, 7 * u, r.part, Color(255, 250, 150, 40)); const float k = (SLIDE_X + SLIDE_W * r.part) * u; box(g, DARK, k - 5.5f * u, y + 5.5f * u, 11 * u, 16 * u, 4 * u); box(g, Color(255, 255, 240, 205), k - 4 * u, y + 7 * u, 8 * u, 13 * u, 3 * u); }
        else if (r.state) { const bool on = r.state == 2; box(g, DARK, 244 * u, y + 5.5f * u, 36 * u, 16 * u, 8 * u); box(g, on ? Color(255, 250, 150, 40) : Color(255, 96, 96, 92), 245.3f * u, y + 6.8f * u, 33.4f * u, 13.4f * u, 6.7f * u); text(g, on ? L"ON" : L"OFF", 11.5f * u, INK, 246 * u, y + 7.8f * u, 32 * u, StringAlignmentCenter); }
        else bar(g, 236 * u, y + 10 * u, 44 * u, 7 * u, r.part, Color(255, 240, 150, 60));
    }
    text(g, L"Z, A or click: on / off     Left, right: more, less     X or B: back", 11 * u, INK, 20 * u, (HEAD + m.count * LINE + 4) * u, 260 * u, StringAlignmentCenter);
}
template <class F> Paper paint(int x, int y, int w, int h, F f) { Paper p; p.x = x; p.y = y; p.w = w; p.h = h; if (w <= 0 || h <= 0) { p.w = p.h = 0; return p; } p.dots.assign((size_t)w * h, 0); g_hits.clear();
    Bitmap b(w, h, w * 4, PixelFormat32bppPARGB, (BYTE*)p.dots.data()); Graphics g(&b); g.SetSmoothingMode(SmoothingModeAntiAlias); g.SetTextRenderingHint(TextRenderingHintAntiAlias); g.SetInterpolationMode(InterpolationModeHighQualityBicubic); g.SetPixelOffsetMode(PixelOffsetModeHalf); f(g); g.Flush(FlushIntentionSync); p.hits = g_hits; return p; }
void put(int n, Paper&& p) { static u32 number = 0; p.number = ++number; AcquireSRWLockExclusive(&g_shown); std::swap(g_paper[n], p); ReleaseSRWLockExclusive(&g_shown); }

// ---- faces
void helper_ends() { if (g_helper.hProcess) { TerminateProcess(g_helper.hProcess, 0); WaitForSingleObject(g_helper.hProcess, 2000); CloseHandle(g_helper.hProcess); CloseHandle(g_helper.hThread); g_helper = {}; } g_asked.clear();
    if (!g_dir.empty()) { for (const wchar_t* n : {L"\\look.txt", L"\\look.tmp", L"\\look.bmp", L"\\clip.raw"}) DeleteFileW((g_dir + n).c_str()); } }
bool helper_starts() {
    if (g_dir.empty()) { wchar_t t[MAX_PATH]; GetTempPathW(MAX_PATH, t); g_dir = std::wstring(t) + L"DenpaMenPC_side_" + std::to_wstring(GetCurrentProcessId()); CreateDirectoryW(g_dir.c_str(), nullptr); }
    wchar_t exe[MAX_PATH]; GetModuleFileNameW(nullptr, exe, MAX_PATH); std::wstring c = L"\"" + std::wstring(exe) + L"\""; auto arg = [&](int n, const char* other) { const char* a = __argc > n ? __argv[n] : other; wchar_t w[MAX_PATH]; MultiByteToWideChar(CP_ACP, 0, a, -1, w, MAX_PATH); c += L" \"" + std::wstring(w) + L"\""; };
    arg(1, "data/1"); arg(2, "data/1/game.cxi"); c += L" --portraits \"" + g_dir + L"\" " + std::to_wstring(GetCurrentProcessId());
    std::vector<wchar_t> env; wchar_t* all = GetEnvironmentStringsW(); for (const wchar_t* e = all; *e; e += wcslen(e) + 1) if (wcsncmp(e, L"DENPA_", 6)) env.insert(env.end(), e, e + wcslen(e) + 1); for (const std::wstring& v : {L"DENPA_PORTRAITS=" + g_dir, std::wstring(L"DENPA_PORTRAIT_SCALE=3"), std::wstring(L"DENPA_SPEED=4")}) env.insert(env.end(), v.c_str(), v.c_str() + v.size() + 1); env.push_back(0); FreeEnvironmentStringsW(all);      // (without a test's settings)
    STARTUPINFOW si{sizeof si}; return CreateProcessW(exe, c.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW | CREATE_UNICODE_ENVIRONMENT | BELOW_NORMAL_PRIORITY_CLASS, env.data(), nullptr, &si, &g_helper) != 0;
}
bool faces(const side::State& s) {                              // true: a new one arrived
    std::string want; int level = 1; for (int i = 0; i < s.members && want.empty(); ++i) { const std::string k = key(s.m[i]); Face& f = g_faces[k]; if (!f.picture && f.tries < 2) { want = k; level = s.m[i].level; } }
    for (int i = 0; i < s.standing && want.empty(); ++i) { const std::string k = key(s.stand[i]); Face& f = g_faces[k]; if (!f.picture && f.tries < 2) { want = k; level = s.stand[i].level; } }
    static std::string moving; static double asked_at; const std::wstring raw = g_dir + L"\\clip.raw";
    if (!moving.empty()) { FILE* f = _wfopen(raw.c_str(), L"rb"); if (f) { int q[5]; Clip& c = g_clips[moving]; if (fread(q, sizeof q, 1, f) == 1 && q[0] > 1 && q[0] < 2000 && q[1] > 1 && q[1] < 2000 && q[2] > 0 && q[2] < 200) { c.w = q[0]; c.h = q[1]; c.mid = q[3]; c.ground = q[4]; c.frames.clear(); for (int i = 0; i < q[2]; ++i) { auto b = std::make_unique<Bitmap>(q[0], q[1], PixelFormat32bppPARGB); BitmapData d; Rect r(0, 0, q[0], q[1]); if (b->LockBits(&r, ImageLockModeWrite, PixelFormat32bppPARGB, &d) != Ok) break; bool ok = true; for (int y = 0; y < q[1]; ++y) ok &= fread((u8*)d.Scan0 + (ptrdiff_t)y * d.Stride, 4, (size_t)q[0], f) == (size_t)q[0]; b->UnlockBits(&d); if (!ok) break; c.frames.push_back(std::move(b)); } c.count = (int)c.frames.size(); } else ++c.tries; fclose(f); DeleteFileW(raw.c_str()); moving.clear(); g_since = platform::time_seconds(); }
        else if (platform::time_seconds() - asked_at > 25 || WaitForSingleObject(g_helper.hProcess, 0) == WAIT_OBJECT_0) { ++g_clips[moving].tries; moving.clear(); ++g_failures; helper_ends(); } return false; }
    if (want.empty() && g_crowd && g_failures <= 2) for (int i = 0; i < s.standing * MOODS; ++i) { const int mood = i / s.standing; const side::Look& m = s.stand[i % s.standing]; const std::string k = key(m), c = k + (char)('a' + mood); if (!seen(m)) continue; Clip& q = g_clips[c]; if (q.count || q.tries > 1) continue;
        if (g_clips.size() > 160) { for (auto it = g_clips.begin(); it != g_clips.end();) { bool here = false; for (int j = 0; j < s.standing; ++j) here |= !it->first.compare(0, it->first.size() - 1, key(s.stand[j])); it = here ? std::next(it) : g_clips.erase(it); } }
        if (!g_helper.hProcess && !helper_starts()) { g_failures = 99; return false; } FILE* f = _wfopen((g_dir + L"\\look.tmp").c_str(), L"w"); if (!f) return false; for (size_t j = 0; j < k.size() && j < 28; ++j) fprintf(f, "%02x", (u8)k[j]); fprintf(f, " 000000 0 %d %d 30 4\n", m.level, CLIPS[mood]); fclose(f); MoveFileExW((g_dir + L"\\look.tmp").c_str(), (g_dir + L"\\look.txt").c_str(), MOVEFILE_REPLACE_EXISTING); moving = c; asked_at = platform::time_seconds(); return false; }
    if (want.empty()) { if (g_helper.hProcess && platform::time_seconds() - g_since > 4) helper_ends(); return false; } if (g_failures > 2) return false;
    if (!g_helper.hProcess) { g_since = platform::time_seconds(); if (!helper_starts()) { g_failures = 99; return false; } }
    if (WaitForSingleObject(g_helper.hProcess, 0) == WAIT_OBJECT_0) { ++g_failures; helper_ends(); return false; }
    if (g_asked.empty()) { FILE* f = _wfopen((g_dir + L"\\look.tmp").c_str(), L"w"); if (!f) return false; for (size_t i = 0; i < want.size() && i < 28; ++i) fprintf(f, "%02x", (u8)want[i]); fprintf(f, " %s %.0f %d\n", g_faces[want].on_black.empty() ? "000000" : "ffffff", 0.0, level); fclose(f); MoveFileExW((g_dir + L"\\look.tmp").c_str(), (g_dir + L"\\look.txt").c_str(), MOVEFILE_REPLACE_EXISTING); g_asked = want; g_since = platform::time_seconds(); return false; }
    const std::wstring pic = g_dir + L"\\look.bmp"; WIN32_FILE_ATTRIBUTE_DATA a; if (GetFileAttributesExW(pic.c_str(), GetFileExInfoStandard, &a) && a.nFileSizeLow > 1000) {
        HANDLE h = CreateFileW(pic.c_str(), GENERIC_READ, 0, nullptr, OPEN_EXISTING, 0, nullptr); if (h == INVALID_HANDLE_VALUE) return false; CloseHandle(h);      // still being written
        Bitmap file(pic.c_str()); const UINT w = file.GetWidth(), high = file.GetHeight(); Face& face = g_faces[g_asked]; BitmapData d; Rect all(0, 0, (INT)w, (INT)high);
        if (file.GetLastStatus() == Ok && file.LockBits(&all, ImageLockModeRead, PixelFormat32bppRGB, &d) == Ok) {      // drawn on black and on white: the difference tells how much of the background shows through
            std::vector<u32> now((size_t)w * high); for (UINT y = 0; y < high; ++y) memcpy(&now[(size_t)y * w], (u8*)d.Scan0 + (ptrdiff_t)y * d.Stride, w * 4); file.UnlockBits(&d);
            if (face.on_black.size() != now.size()) { face.on_black = std::move(now); }
            else { auto b = std::make_unique<Bitmap>((INT)w, (INT)high, PixelFormat32bppPARGB); BitmapData o; b->LockBits(&all, ImageLockModeWrite, PixelFormat32bppPARGB, &o);
                for (UINT y = 0; y < high; ++y) for (UINT x = 0; x < w; ++x) { const u32 k = face.on_black[(size_t)y * w + x], q = now[(size_t)y * w + x]; const int through = std::max(0, (int)(q >> 8 & 255) - (int)(k >> 8 & 255)), a = 255 - through; auto part = [&](int s) { return std::min((u32)a, k >> s & 255); }; ((u32*)((u8*)o.Scan0 + (ptrdiff_t)y * o.Stride))[x] = (u32)a << 24 | part(16) << 16 | part(8) << 8 | part(0); }
                b->UnlockBits(&o); face.picture = std::move(b); std::vector<u32>().swap(face.on_black); g_arrived = true; } }
        else ++g_faces[g_asked].tries; }
    else { if (platform::time_seconds() - g_since > 25) { ++g_faces[g_asked].tries; helper_ends(); } return false; }
    DeleteFileW(pic.c_str()); g_asked.clear(); g_since = platform::time_seconds(); if (g_wake) SetEvent(g_wake); const bool n = g_arrived; g_arrived = false; return n;
}
DWORD WINAPI painter(void*) {
    GdiplusStartupInput in; ULONG_PTR token; if (GdiplusStartup(&token, &in, nullptr) != Ok) return 0; SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_BELOW_NORMAL); side::State was{}; int size[6]{}, sides = -1; bool carded = false;
    for (;;) {
        WaitForSingleObject(g_wake, g_crowd ? 62 : g_helper.hProcess ? 40 : 1000);
        if (g_font_new) { AcquireSRWLockExclusive(&g_lock); g_font_new = false; g_fonts.clear(); for (auto& f : g_font_files) { g_fonts.emplace_back(); g_fonts.back().file = f; } ReleaseSRWLockExclusive(&g_lock); g_letters.clear(); size[0] = 0; }
        { static cheats::Menu drawn; static int at[2]; AcquireSRWLockShared(&g_lock); const cheats::Menu m = g_menu; const int z[2] = {g_menu_size[0], g_menu_size[1]}; ReleaseSRWLockShared(&g_lock); const bool any = m.open || m.news[0];
          if (!any) g_menu_there = false; else if (z[0] > 0 && (!g_menu_there || memcmp(&m, &drawn, sizeof m) || memcmp(z, at, sizeof z))) { drawn = m; memcpy(at, z, sizeof z); const float u = menu_unit(z[0], z[1], cheats::COUNT), high = m.open ? (HEAD + m.count * LINE + 25) * u : 30 * u; const int pw = (int)(300 * u) + 1, ph = (int)high + 1;
            Paper p = paint((z[0] - pw) / 2, m.open ? (z[1] - ph) / 2 : (int)(6 * u), pw, ph, [&](Graphics& g) { menu(g, m, u); }); static u32 number = 0; p.number = ++number; AcquireSRWLockExclusive(&g_shown); std::swap(g_menu_paper, p); ReleaseSRWLockExclusive(&g_shown); g_menu_there = true; } }
        AcquireSRWLockShared(&g_lock); const side::State s = g_state; int z[6]; memcpy(z, g_size, sizeof z); ReleaseSRWLockShared(&g_lock); const int now = options::sides(); if (!now || z[0] <= 0) { helper_ends(); continue; }
        const int w = z[0], h = z[1], bx = z[2], by = z[3], bw = z[4], bh = z[5]; const bool one = platform::boxes(w, h).one, cards = now > 1 && s.members > 4 && !one;
        const bool moves = options::audience() && bx >= h * 0.11f; if (moves != g_crowd) { g_crowd = moves; size[0] = 0; } feel(s, was);
        static std::string stood; std::string stand; for (int i = 0; i < s.standing; ++i) if (seen(s.stand[i])) stand += key(s.stand[i]); if (stand != stood) { stood = stand; size[0] = 0; }      // someone else, or a new picture
        const bool sized = memcmp(z, size, sizeof z) != 0 || sides != now || carded != cards; const double start = platform::time_seconds();
        const float room = (float)std::min(bx, w - bx - bw), pw = std::min(room * 0.92f, h * 0.49f), u = pw / 300; const bool wide = now > 1 && pw >= 150;
        if (sized) { put(0, paint(0, 0, w, h, [&](Graphics& g) { background(g, w, h, bx, bw, wide && cards, s); })); platform::log("side pictures: window %d x %d, panels %d wide, background in %.0f ms", w, h, wide ? (int)pw : 0, (platform::time_seconds() - start) * 1000); }
        if (g_crowd) { static double last; const double t = platform::time_seconds(); if (sized || t - last > 0.055) { last = t; const int top = (int)(h * 0.60f), right = bx + bw; put(5, paint(0, top, bx, h - top, [&](Graphics& g) { g.TranslateTransform(0, (float)-top); crowd(g, s, 0, h, 0, (float)bx, wide && cards); })); put(6, paint(right, top, w - right, h - top, [&](Graphics& g) { g.TranslateTransform(0, (float)-top); crowd(g, s, 1, h, (float)right, (float)(w - right), wide && cards); })); } } else if (sized) { put(5, Paper()); put(6, Paper()); }
        const bool face = faces(s), members = memcmp(s.m, was.m, sizeof s.m) != 0 || s.members != was.members, foes = memcmp(s.e, was.e, sizeof s.e) != 0 || s.enemies != was.enemies || s.battle != was.battle || s.map != was.map;
        const bool turned = s.battle != was.battle || s.menu != was.menu || s.who != was.who || s.dress != was.dress || memcmp(s.value, was.value, sizeof s.value), pointed = s.over != was.over || wcscmp(s.said, was.said) != 0, goods = memcmp(s.item, was.item, sizeof s.item) != 0 || s.items != was.items || s.page != was.page || s.pages != was.pages || s.gold != was.gold;
        if (one) {
            if (sized || face || members || pointed || turned) { const int across = std::min(4, s.members), down = (s.members + 3) / 4; const float W = across * ACROSS + 17, H = down * ROW + 2 * EDGE - 3, v = std::min({by * 0.97f / H, w * 0.98f / W, h / 720.0f}); const int pw2 = s.members ? (int)(W * v) + 1 : 0, ph = (int)(H * v) + 1; put(1, paint((w - pw2) / 2, (by - ph) / 2, pw2, ph, [&](Graphics& g) { top_row(g, s, v); })); }
            if (sized || goods || pointed || turned) { const int rows = std::max(1, s.items) + (s.pages > 1); const float v = std::min(u, (h - by) * 0.98f / (HEAD + 15 * LINE_ITEM + 24 + EDGE)); put(3, paint((int)((bx - 300 * v) / 2), by, wide && s.members ? (int)(300 * v) + 1 : 0, (int)((HEAD + rows * LINE_ITEM + 24 + EDGE) * v) + 1, [&](Graphics& g) { items(g, s, v); })); }
            if (sized || members || pointed || turned) { const float v = (h - by - bh) * 0.96f / DECK; put(4, paint(bx, by + bh + (int)((h - by - bh) * 0.02f), wide && s.members ? bw : 0, (int)(DECK * v) + 1, [&](Graphics& g) { deck(g, s, v, bw / v); })); }
        } else if (sized) { put(3, Paper()); put(4, Paper()); }
        if (!one && (sized || face || members)) { const int ph = wide ? s.members ? (int)((HEAD + s.members * ROW + EDGE) * u) + 1 : 0 : 0; put(1, paint((int)((bx - pw) / 2), std::max(0, (h - ph) / 2), wide ? (int)pw + 1 : 0, ph, [&](Graphics& g) { party(g, s, u); })); }
        if (sized || foes || (one && s.battle && (pointed || turned))) { const float u = one && s.battle && s.enemies ? std::min(pw, (h - by) * 0.98f * 300 / (HEAD + s.enemies * FOE + EDGE)) / 300 : pw / 300; const bool map = s.map && !s.battle; const int ph = wide && map ? (int)(MAP_ALL * u) + 1 : wide && s.battle && s.enemies ? (int)((HEAD + s.enemies * FOE + EDGE) * u) + 1 : 0; g_map = false; put(2, paint(bx + bw + (int)((w - bx - bw - pw) / 2), one ? by : (int)(by + 20 * u), wide ? (int)pw + 1 : 0, ph, [&](Graphics& g) { if (map) map_frame(g, u); else enemies(g, s, u); })); g_map = map && ph > 0; }
        if (sized) { AcquireSRWLockExclusive(&g_shown); memcpy(g_paper_size, z, sizeof z); ReleaseSRWLockExclusive(&g_shown); } was = s; memcpy(size, z, sizeof z); sides = now; carded = cards;
    }
}
std::set<int> g_beaten; bool g_read; std::string beaten_file() { char p[MAX_PATH]; GetModuleFileNameA(nullptr, p, MAX_PATH); std::string s = p; return s.substr(0, s.rfind('\\')) + "\\" + dev::saves + "\\monsters_beaten.txt"; }
void read_beaten() { if (g_read) return; g_read = true; if (FILE* f = fopen(beaten_file().c_str(), "r")) { int n; while (fscanf(f, "%d", &n) == 1) g_beaten.insert(n); fclose(f); } }
}
bool side::beaten(int id) { read_beaten(); return g_beaten.count(id) != 0; }
void side::beat(int id) { read_beaten(); if (!g_beaten.insert(id).second) return; if (FILE* f = fopen(beaten_file().c_str(), "a")) { fprintf(f, "%d\n", id); fclose(f); } }
void side::font(const u8* file, u32 size) { AcquireSRWLockExclusive(&g_lock); g_font_files.emplace_back(file, file + size); g_font_new = true; ReleaseSRWLockExclusive(&g_lock); if (g_wake) SetEvent(g_wake); }
void side::tell(const State& s) { AcquireSRWLockExclusive(&g_lock); const bool other = !g_told || memcmp(&g_state, &s, sizeof s) != 0; if (other) { g_state = s; g_told = true; } ReleaseSRWLockExclusive(&g_lock); if (other && g_wake) SetEvent(g_wake); }
static void starts() { if (!g_wake) { g_wake = CreateEventA(nullptr, FALSE, FALSE, nullptr); CreateThread(nullptr, 0, painter, nullptr, 0, nullptr); } }
void side::menu(const cheats::Menu& m) { AcquireSRWLockExclusive(&g_lock); const bool other = memcmp(&g_menu, &m, sizeof m) != 0; const bool shown = m.open || m.news[0] || g_menu.open || g_menu.news[0]; if (other) g_menu = m; ReleaseSRWLockExclusive(&g_lock); if (other && shown && g_wake) SetEvent(g_wake); }
float side::menu_slide(int x) { AcquireSRWLockShared(&g_lock); const int w = g_menu_size[0], h = g_menu_size[1]; ReleaseSRWLockShared(&g_lock); if (w <= 0) return 0; const float u = menu_unit(w, h, cheats::COUNT), p = ((x - (w - 300 * u) / 2) / u - SLIDE_X) / SLIDE_W; return p < 0 ? 0 : p > 1 ? 1 : p; }
int side::menu_row(int x, int y) {
    AcquireSRWLockShared(&g_lock); const int w = g_menu_size[0], h = g_menu_size[1], n = g_menu.count; ReleaseSRWLockShared(&g_lock); if (w <= 0 || x < 0) return -1; const float u = menu_unit(w, h, cheats::COUNT), high = (HEAD + n * LINE + 25) * u, px = (x - (w - 300 * u) / 2) / u, py = (y - (h - high) / 2) / u;
    if (px < 0 || px > 300 || py < 0 || py * u > high) return -2; const float r = (py - HEAD) / LINE; return r >= 0 && r < n && px > 12 && px < 288 ? (int)r : -1;
}
bool side::take_menu(int w, int h, Layer& o) {
    AcquireSRWLockShared(&g_lock); const bool any = g_menu.open || g_menu.news[0], sized = g_menu_size[0] == w && g_menu_size[1] == h; ReleaseSRWLockShared(&g_lock); if (!any) return false; starts(); if (!sized) { AcquireSRWLockExclusive(&g_lock); g_menu_size[0] = w; g_menu_size[1] = h; ReleaseSRWLockExclusive(&g_lock); SetEvent(g_wake); }
    if (!g_menu_there) { SetEvent(g_wake); return false; } AcquireSRWLockShared(&g_shown); const Paper& p = g_menu_paper; if (p.w <= 0) { ReleaseSRWLockShared(&g_shown); return false; } o = {p.dots.data(), p.x, p.y, p.w, p.h, p.number}; return true;
}
bool side::take(int w, int h, int bx, int by, int bw, int bh, Layer out[7]) {
    if (!options::sides()) { if (g_wake && g_size[0]) { AcquireSRWLockExclusive(&g_lock); g_size[0] = 0; ReleaseSRWLockExclusive(&g_lock); SetEvent(g_wake); } return false; }
    const int z[6] = {w, h, bx, by, bw, bh}; starts();
    if (memcmp(z, g_size, sizeof z)) { AcquireSRWLockExclusive(&g_lock); memcpy(g_size, z, sizeof z); ReleaseSRWLockExclusive(&g_lock); SetEvent(g_wake); }
    AcquireSRWLockShared(&g_shown); if (memcmp(g_paper_size, z, sizeof z)) { ReleaseSRWLockShared(&g_shown); return false; } for (int i = 0; i < 7; ++i) { const Paper& p = g_paper[i]; out[i] = {p.dots.data(), p.x, p.y, p.w, p.h, p.number}; } return true;
}
bool side::map_hole(float o[4]) { if (!g_map) return false; o[0] = 15.0f / 300; o[1] = (HEAD + 2) / MAP_ALL; o[2] = MAP_W / 300; o[3] = MAP_H / MAP_ALL; return true; }
int side::hit(int x, int y) { AcquireSRWLockShared(&g_shown); int code = 0; for (const Paper& p : g_paper) for (const auto& h : p.hits) if (x >= p.x + h.x && y >= p.y + h.y && x < p.x + h.x + h.w && y < p.y + h.y + h.h) code = h.code; ReleaseSRWLockShared(&g_shown); return code; }
int side::next(int code, int dx, int dy) {
    AcquireSRWLockShared(&g_shown); struct Q { int x, y, w, h, code; }; std::vector<Q> q; for (const Paper& p : g_paper) for (const auto& h : p.hits) q.push_back({p.x + h.x, p.y + h.y, h.w, h.h, h.code}); const int deck_y = g_paper[4].y; ReleaseSRWLockShared(&g_shown);
    const Q* at = nullptr; for (const Q& a : q) if (a.code == code) at = &a; int best = code; double least = 1e18;
    if (!at) { best = 0; for (const Q& a : q) { const double d = (a.y >= deck_y ? 0 : 1e6) + a.y * 4.0 + a.x; if (a.code != side::BACK && d < least) { least = d; best = a.code; } } return best ? best : q.empty() ? 0 : q[0].code; }
    if (!dx && !dy) return code; const double cx = at->x + at->w / 2.0, cy = at->y + at->h / 2.0;
    for (const Q& a : q) { if (&a == at) continue; const double x = a.x + a.w / 2.0 - cx, y = a.y + a.h / 2.0 - cy, along = x * dx + y * dy, off = fabs(dx ? y : x); const bool beyond = dx > 0 ? a.x >= at->x + at->w - 2 : dx < 0 ? a.x + a.w <= at->x + 2 : dy > 0 ? a.y >= at->y + at->h - 2 : a.y + a.h <= at->y + 2; if (beyond && along + off * 2 < least) { least = along + off * 2; best = a.code; } }
    return best;
}
int side::lower_needed() { return g_lower; }
void side::lower_needed(int n) { g_lower = n; }
void side::give_back() { ReleaseSRWLockShared(&g_shown); }
