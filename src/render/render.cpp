#ifndef DENPA_ORACLE
#include "../game.h"
#include "../platform/dev.h"
#include "render.h"
#include "gl.h"
#include "shaders.h"
#include "../ctr/guest.h"
#include "../platform/platform.h"
#include "../platform/side.h"
#include <cmath>
#include <vector>
#include <memory>
#include <string>
#include <unordered_map>
#include <windows.h>
#include <cstring>
#include <cstdio>
#include <algorithm>
#define X(r, n, a) r(APIENTRY* n) a;
GL_LIST(X)
#undef X
namespace render {
u32 drawn = 0; bool trace = false; static u32 lit_pixels(u32 w, u32 h);
// ---------------------------------------------------------------- recording: [mark | kind][bytes of data] data, in units of 8 bytes, at the game's current list position (0x2f01a8)
enum : u32 { MARK = 0x9C4D0000, TARGET = 1, VIEWPORT, SCISSOR, PROGRAM, TEXTURE, STAGES, BUFFER, BLEND, ALPHA, DEPTH, CULL, CONSTANTS, LIGHT, QUADS, MESH, FOG, STENCIL, LIGHTS, TABLE, NOISE, NOISE_TABLES };
// Data of more than 8 bytes is kept outside the list, which only holds its number: the game sizes its lists for its own commands, some of them tightly, and ours would not always fit.
// A place in a list owns its data until something else is recorded there, so lists that the game keeps and draws again stay valid.
static std::unordered_map<u32, std::vector<u8>> g_data; static SRWLOCK g_data_lock = SRWLOCK_INIT; enum : u32 { OUTSIDE = 0x80000000 };
static void put(u32 kind, const void* a, u32 na, const void* b = nullptr, u32 nb = 0) {
    u32& at = *G<u32>(game::LIST); if (!at) return; const u32 n = (na + nb + 7) & ~7u, need = n > 8 ? 16 : 8 + n; const u32 end = *G<u32>(game::LIST_END);
    if (end && at <= end && at + need > end) { static int told = 0; if (told++ < 5) platform::log("a drawing list is full (%u bytes more)", need); return; }
    u32* p = G<u32>(at); p[0] = MARK | kind; p[1] = n; u8* d = (u8*)(p + 2);
    if (n > 8) { p[1] = n | OUTSIDE; p[2] = at; p[3] = 0; AcquireSRWLockExclusive(&g_data_lock); std::vector<u8>& v = g_data[at]; v.assign(n, 0); d = v.data(); } else if (n) p[2] = p[3] = 0;
    memcpy(d, a, na); if (nb) memcpy(d + na, b, nb); if (n > 8) ReleaseSRWLockExclusive(&g_data_lock); at += need;
}
void target(const Target& t) { put(TARGET, &t, sizeof t); }
void viewport(int x, int y, int w, int h) { const s32 v[4] = {x, y, w, h}; put(VIEWPORT, v, sizeof v); }
void scissor(const Rect& r) { put(SCISSOR, &r, sizeof r); }
u32 only_background; static u32 g_recording;
void program(u32 id, u32 bools, u32 loops) { g_recording = id; const u32 v[4] = {id, bools, loops, 0}; put(PROGRAM, v, sizeof v); }
void texture(const Texture& t) { put(TEXTURE, &t, sizeof t); }
void stages(int first, int count, const Stage* s) { const s32 v[2] = {first, count}; put(STAGES, v, 8, s, count * sizeof *s); }
void combiner_buffer(u32 update, u32 colour) { const u32 v[2] = {update, colour}; put(BUFFER, v, 8); }
// the mask with which shadows are drawn. test: bit 0 on, 4-6 comparison, 8-15 bits that may be written, 16-23 value, 24-31 bits compared; actions: 0-2 test failed, 4-6 hidden, 8-10 drawn
void stencil(u32 test, u32 actions) { const u32 v[2] = {test, actions}; put(STENCIL, v, 8); }
void lights(const u32* v) { put(LIGHTS, v, 640); }
void noise(const u32* v) { put(NOISE, v, 32); }
void noise_tables(const u32* v) { put(NOISE_TABLES, v, 896 * 4); }
void light_table(u32 n, const u32* v) { const u32 k[2] = {n, 0}; put(TABLE, k, 8, v, 1024); }
void fog(u32 colour, const u32* table) { const u32 v[2] = {colour, 0}; put(FOG, v, 8, table, 512); }
void blend(const Blend& b) { put(BLEND, &b, sizeof b); }
void alpha(const Alpha& a) { put(ALPHA, &a, sizeof a); }
void depth(const Depth& d) { put(DEPTH, &d, sizeof d); }
void cull(u32 m) { const u32 v[2] = {m, 0}; put(CULL, v, 8); }
void light(bool on) { const u32 v[2] = {on, 0}; put(LIGHT, v, 8); }
void constants(int first, int count, const void* d) { if (count <= 0) return; const s32 v[2] = {first, count}; put(CONSTANTS, v, 8, d, count * 16); }     // the game stores each constant's w first
void constants_xyzw(int first, int count, const float* d) { std::vector<float> t(count * 4); for (int i = 0; i < count; ++i) for (int k = 0; k < 4; ++k) t[i * 4 + k] = d[i * 4 + 3 - k]; constants(first, count, t.data()); }
void quads(int count, u32 loops) { if (only_background) return; const u32 v[2] = {(u32)count, loops}; put(QUADS, v, 8); }
void mesh(const Mesh& m) { if (only_background && g_recording != MODEL) return; put(MESH, &m, sizeof m); }

// ---------------------------------------------------------------- playing
static struct State {
    Target target{}; s32 view[4]{0, 0, 240, 400}; Rect scissor{}; u32 program = 0, bools = 0, loops = 0; Texture tex[3]{}; Stage stage[6]{}; u32 buffer_update = 0, buffer = 0; Blend blend{}; Alpha alpha{};
    Depth depth{0, 1, 1, 15}; u32 cull = 0; bool light = false; u32 tables = 0, noise[8]{}, patterns = 0; float c[96][4]{}; u32 stencil = 0, stencil_actions = 0, lights[160]{}; float fog[128][2]{}, fog_colour[4]{};
} S;
struct Surface { u32 colour = 0, depth = 0, w = 0, h = 0; GLuint fbo = 0, tex = 0, zbuf = 0; };
static std::vector<Surface> g_surface; static Surface g_screen[2];
static GLuint g_program[PROGRAMS], g_present, g_vao, g_vbo, g_ebo; static bool g_ready;
static const char* FRAGMENT = R"(#version 330 core
in vec4 col; in vec4 quat; in vec4 view; in vec3 uv0; in vec2 uv1; in vec2 uv2; out vec4 frag;
uniform sampler2D tex0, tex1, tex2; uniform int on[3]; uniform ivec4 st[6]; uniform vec4 fixedc[6]; uniform vec4 buffer0; uniform int update; uniform ivec4 atest; uniform int lit; uniform vec2 fog[128]; uniform vec4 fogc;
// light for every point: up to eight lights, each with a plain part (depends on the angle to the surface) and a shining part (tables that the game supplies)
uniform sampler2D tables; uniform uint ls[160]; uniform vec4 lpos[8]; uniform vec4 lspot[8]; uniform vec2 lfall[8]; vec4 plain = vec4(1), shine = vec4(1);
vec3 tint(uint v) { return vec3(float((v >> 20) & 255u), float((v >> 10) & 255u), float(v & 255u)) / 255.0; }
vec3 spin(vec4 q, vec3 v) { return v + 2.0 * cross(q.xyz, cross(q.xyz, v) + q.w * v); }
float table(int n, float x, bool whole, bool both) {      // whole: 0..1 over the whole table; otherwise -1..1, the second half of the table is for the numbers below zero
    int i; float d; if (whole) { x = both ? abs(x) : max(x, 0.0); x *= 256.0; i = int(clamp(floor(x), 0.0, 255.0)); d = x - float(i); } else { x *= 128.0; float f = clamp(floor(x), -128.0, 127.0); d = x - f; i = int(f) & 255; }
    vec2 e = texelFetch(tables, ivec2(i, n), 0).rg; return e.x + e.y * clamp(d, 0.0, 1.0); }
void light_up(vec4 t[3]) {
    uint cfg = ls[0x83], off = ls[0x84]; int mode = int(cfg >> 4) & 15, count = int(ls[0x82] & 7u) + 1; vec4 q = normalize(quat); vec3 N = vec3(0, 0, 1), T = vec3(1, 0, 0);
    int bump = int(cfg >> 28) & 3; if (bump != 0) { vec3 m = t[min(int(cfg >> 22) & 3, 2)].rgb * 2.0 - 1.0; if (bump == 1) { if (((cfg >> 30) & 1u) == 0u) m.z = sqrt(max(0.0, 1.0 - dot(m.xy, m.xy))); N = m; } else T = m; }
    N = spin(q, N); T = spin(q, T); vec3 V = normalize(view.xyz); plain = vec4(0, 0, 0, 1); shine = vec4(0, 0, 0, 1);
    bool hasD1 = mode == 2 || mode == 3 || mode == 4 || mode == 6 || mode == 8, hasSpot = mode != 2 && mode != 3, hasFr = mode == 1 || mode == 3 || mode == 5 || mode == 6 || mode == 8, hasGB = mode == 4 || mode == 5 || mode == 8;
    for (int k = 0; k < count; ++k) {
        int i = int(ls[0x99] >> (4 * k)) & 7, a = i * 16; uint how = ls[a + 9]; bool both = (how & 2u) != 0u; vec3 way = lpos[i].xyz + (lpos[i].w != 0.0 ? vec3(0) : view.xyz), D = normalize(way), H = V + D, h = normalize(H);
        float nl = dot(N, D), near = 1.0; float facing = both ? abs(nl) : max(nl, 0.0), geo = dot(H, H); geo = geo == 0.0 ? 0.0 : min(facing / geo, 1.0);
        float in_[6]; in_[0] = dot(N, h); in_[1] = dot(V, h); in_[2] = dot(N, V); in_[3] = nl; in_[4] = dot(D, lspot[i].xyz); in_[5] = mode == 8 ? dot(h - N * dot(N, h), T) : 0.0;
        #define LOOK(n, place) (table(n, in_[min(int(ls[0x91] >> place) & 7, 5)], ((ls[0x90] >> (place + 1)) & 1u) == 0u, both) * size[int(ls[0x92] >> place) & 7])
        const float size[8] = float[8](1.0, 2.0, 4.0, 8.0, 0.0, 0.0, 0.25, 0.5);
        if (((off >> (24 + i)) & 1u) == 0u) near *= table(16 + i, clamp(lfall[i].x + lfall[i].y * length(way), 0.0, 1.0), true, false);
        if (hasSpot && ((off >> (8 + i)) & 1u) == 0u) near *= LOOK(8 + i, 8);
        float d0 = mode != 1 && ((off >> 16) & 1u) == 0u ? LOOK(0, 0) : 1.0, d1 = hasD1 && ((off >> 17) & 1u) == 0u ? LOOK(1, 4) : 1.0;
        vec3 r = vec3(1); if (mode != 3 && ((off >> 22) & 1u) == 0u) r = vec3(LOOK(6, 24)); if (hasGB) { r.g = ((off >> 21) & 1u) == 0u ? LOOK(5, 20) : r.r; r.b = ((off >> 20) & 1u) == 0u ? LOOK(4, 16) : r.r; }
        vec3 s = d0 * tint(ls[a]) * ((how & 4u) != 0u ? geo : 1.0) + d1 * r * tint(ls[a + 1]) * ((how & 8u) != 0u ? geo : 1.0);
        if (((cfg >> 27) & 1u) != 0u && facing <= 0.0) s = vec3(0);
        if (k == count - 1 && hasFr && ((off >> 19) & 1u) == 0u) { float f = LOOK(3, 12); if ((cfg & 4u) != 0u) plain.a = f; if ((cfg & 8u) != 0u) shine.a = f; }
        plain.rgb += (tint(ls[a + 2]) * facing + tint(ls[a + 3])) * near; shine.rgb += s * near;
    }
    plain.rgb += tint(ls[0x80]); plain = clamp(plain, 0.0, 1.0); shine = clamp(shine, 0.0, 1.0); }
// the computed pattern: a place is moved by noise, brought into 0..1, turned into one number and that into a colour. how: settings, number of colours, smooth, first colour; wave: height, start, speed, which place / the same for the other direction
uniform int pattern; uniform sampler2D patterns; uniform ivec4 how; uniform vec4 wave[2]; vec4 woven = vec4(0);
int mix1(int v) { const int T[16] = int[16](0, 4, 10, 8, 4, 9, 7, 12, 5, 15, 13, 14, 11, 15, 2, 11); return ((v % 9 + 2) * 3 & 15) ^ T[(v / 9) & 15]; }
float mix2(ivec2 p) { const int T[16] = int[16](10, 2, 15, 8, 0, 7, 4, 5, 5, 13, 2, 6, 13, 9, 3, 14); int u = mix1(p.x), v = mix1(p.y); v += (u & 3) == 1 ? 4 : 0; v ^= (u & 1) * 6; v += 10 + u; v &= 15; v ^= T[u]; return -1.0 + float(v) * 2.0 / 15.0; }
float along(int row, float x) { x = clamp(x, 0.0, 1.0) * 128.0; int i = min(int(x), 127); vec4 e = texelFetch(patterns, ivec2(i, row), 0); return e.x + e.y * (x - float(i)); }
float fold(float x, int m) { if (m == 0) return x > 1.0 ? 0.0 : x; if (m == 1) return min(x, 1.0); if (m == 2) return fract(x); if (m == 3) return int(x) % 2 == 0 ? fract(x) : 1.0 - fract(x); return x > 0.5 ? 1.0 : 0.0; }
float shifted(float other, int m, int f) { float s = f == 3 ? 1.0 : 0.5; return m == 1 ? s * float((int(other) / 2) % 2) : m == 2 ? s * float(((int(other) + 1) / 2) % 2) : 0.0; }
float number(vec2 p, int f) { float l = length(p); return f == 0 ? p.x : f == 1 ? p.x * p.x : f == 2 ? p.y : f == 3 ? p.y * p.y : f == 4 ? (p.x + p.y) * 0.5 : f == 5 ? (p.x * p.x + p.y * p.y) * 0.5 : f == 6 ? min(l, 1.0) : f == 7 ? min(p.x, p.y) : f == 8 ? max(p.x, p.y) : min(((p.x + p.y) * 0.5 + l) * 0.5, 1.0); }
vec4 weave(vec2 p) {
    int h = how.x, cu = h & 7, cv = (h >> 3) & 7; p = abs(p); vec2 move = vec2(shifted(p.y, (h >> 16) & 3, cu), shifted(p.x, (h >> 18) & 3, cv));
    if (((h >> 15) & 1) != 0) {
        vec2 q = 9.0 * vec2(wave[0].z, wave[1].z) * abs(p + vec2(wave[0].y, wave[1].y)), f = fract(q); ivec2 i = ivec2(q);
        float a = mix2(i) * (f.x + f.y), b = mix2(i + ivec2(1, 0)) * (f.x + f.y - 1.0), c = mix2(i + ivec2(0, 1)) * (f.x + f.y - 1.0), d = mix2(i + ivec2(1, 1)) * (f.x + f.y - 2.0), x = along(0, f.x), y = along(0, f.y);
        p = abs(p + mix(mix(a, b, x), mix(c, d, x), y) * vec2(wave[0].x, wave[1].x)); }
    p += move; p = vec2(fold(p.x, cu), fold(p.y, cv)); float at = along(1, number(p, (h >> 6) & 15)) * float(max(how.y - 1, 0)); int i = int(at); vec4 r = texelFetch(patterns, ivec2((how.w + i) & 255, 3), 0);
    if (how.z != 0) r += texelFetch(patterns, ivec2((how.w + i) & 255, 4), 0) * (at - float(i)); if (((h >> 14) & 1) != 0) r.a = along(2, number(p, (h >> 10) & 15)); return clamp(r, 0.0, 1.0); }
vec4 pick(int s, int n, vec4 t[3], vec4 buf, vec4 prev) {
    if (s == 6) return woven; if (s == 0) return col; if (s == 1) return lit != 0 ? plain : vec4(0); if (s == 2) return lit != 0 ? shine : vec4(0); if (s >= 3 && s <= 5) return t[s - 3]; if (s == 13) return buf; if (s == 14) return fixedc[n]; if (s == 15) return prev; return vec4(0); }
vec3 rgb(int m, vec4 c) { vec3 v = m < 2 ? c.rgb : m < 4 ? c.aaa : m < 6 ? c.rrr : m == 8 || m == 9 ? c.ggg : c.bbb; return (m & 1) != 0 ? 1.0 - v : v; }
float one(int m, vec4 c) { float v = m < 2 ? c.a : m < 4 ? c.r : m < 6 ? c.g : c.b; return (m & 1) != 0 ? 1.0 - v : v; }
vec3 join(int f, vec3 a, vec3 b, vec3 c) {
    if (f == 0) return a; if (f == 1) return a * b; if (f == 2) return min(a + b, 1.0); if (f == 3) return clamp(a + b - 0.5, 0.0, 1.0); if (f == 4) return a * c + b * (1.0 - c); if (f == 5) return max(a - b, 0.0);
    if (f == 6 || f == 7) return vec3(clamp(4.0 * dot(a - 0.5, b - 0.5), 0.0, 1.0)); if (f == 8) return clamp(a * b + c, 0.0, 1.0); return min(a + b, 1.0) * c; }
void main() {
    vec4 t[3]; t[0] = on[0] != 0 ? texture(tex0, uv0.xy) : vec4(1); t[1] = on[1] != 0 ? texture(tex1, uv1) : vec4(1); t[2] = on[2] != 0 ? texture(tex2, on[2] == 2 ? uv1 : uv2) : vec4(1);
    if (pattern != 0) woven = weave(wave[0].w == 1.0 ? uv1 : wave[0].w == 2.0 ? uv2 : uv0.xy); if (lit != 0) light_up(t); vec4 buf = buffer0, later = buffer0, prev = vec4(0);
    for (int n = 0; n < 6; ++n) {
        int s = st[n].x, o = st[n].y, f = st[n].z, k = st[n].w; vec3 a[3]; float b[3];
        for (int i = 0; i < 3; ++i) { a[i] = rgb((o >> (4 * i)) & 15, pick((s >> (4 * i)) & 15, n, t, buf, prev)); b[i] = one((o >> (12 + 4 * i)) & 7, pick((s >> (16 + 4 * i)) & 15, n, t, buf, prev)); }
        vec3 c = join(f & 15, a[0], a[1], a[2]); float d = (f & 15) == 7 ? c.r : join((f >> 16) & 15, vec3(b[0]), vec3(b[1]), vec3(b[2])).r;
        vec4 r = clamp(vec4(c * float(1 << (k & 3)), d * float(1 << ((k >> 16) & 3))), 0.0, 1.0);
        buf = later; if (n < 4) { if (((update >> (8 + n)) & 1) != 0) later.rgb = r.rgb; if (((update >> (12 + n)) & 1) != 0) later.a = r.a; } prev = r;
    }
    if (atest.x != 0) { int a = int(prev.a * 255.0 + 0.5), r = atest.z, f = atest.y; if (!(f == 1 || f == 2 && a == r || f == 3 && a != r || f == 4 && a < r || f == 5 && a <= r || f == 6 && a > r || f == 7 && a >= r)) discard; }
    if ((update & 7) == 5) {      // fog: a table says how clear things still are at each distance
        float z = ((update >> 16) & 1) != 0 ? 1.0 - gl_FragCoord.z : gl_FragCoord.z, x = clamp(z * 128.0, 0.0, 127.99); vec2 e = fog[int(x)]; prev.rgb = mix(fogc.rgb, prev.rgb, clamp(e.x + e.y * fract(x), 0.0, 1.0)); }
    frag = prev; }
)";
static const char* g_vertex[PROGRAMS];
static GLuint build(const char* a, const char* b, const char* fs, const char* name) {
    GLuint p = glCreateProgram(); GLint ok = 0; char log[2048];
    for (int k = 0; k < 2; ++k) {
        const char* src[2] = {k ? fs : a, k ? "" : b}; GLuint s = glCreateShader(k ? GL_FRAGMENT_SHADER_ : GL_VERTEX_SHADER_); glShaderSource(s, 2, src, nullptr); glCompileShader(s); glGetShaderiv(s, GL_COMPILE_STATUS_, &ok);
        if (!ok) { glGetShaderInfoLog(s, sizeof log, nullptr, log); platform::log("shader %s: %s", name, log); return 0; } glAttachShader(p, s);
    }
    glLinkProgram(p); glGetProgramiv(p, GL_LINK_STATUS_, &ok); if (!ok) { glGetProgramInfoLog(p, sizeof log, nullptr, log); platform::log("program %s: %s", name, log); return 0; }
    return p;
}
bool init() {
#define X(r, n, a) n = (r(APIENTRY*) a)wglGetProcAddress(#n); if (!n) { platform::log("this graphics driver has no %s", #n); return false; }
    GL_LIST(X)
#undef X
    using namespace shaders; const char* vs[PROGRAMS] = {shaders::LAYOUT, shaders::WORDS, shaders::POSITION, shaders::COLOUR, shaders::TEXTURED, shaders::LIT, shaders::WINDOW, shaders::MODEL, shaders::PARTICLE};
    static const char* names[PROGRAMS] = {"layout", "text", "position", "colour", "textured", "lit", "window", "model", "particle"};
    for (u32 i = 0; i < PROGRAMS; ++i) { g_vertex[i] = vs[i]; if (!(g_program[i] = build(HEAD, vs[i], FRAGMENT, names[i]))) return false; }
    // both screens lie on their side in the original's memory: turn them upright
    g_present = build("#version 330 core\nout vec2 uv; uniform vec4 box; void main() { vec2 p = vec2(gl_VertexID & 1, gl_VertexID >> 1); gl_Position = vec4(box.xy + p * box.zw, 0, 1); uv = vec2(p.y, 1.0 - p.x); }", "",
                      "#version 330 core\nin vec2 uv; out vec4 c; uniform sampler2D t; uniform float shrink;\n"
                      "void main() {\n"      // shrink > 0: the picture has more points than the window: the exact average of those that one point of the window covers
                      "    if (shrink <= 0.0) { c = vec4(texture(t, uv).rgb, 1); return; } vec2 size = vec2(textureSize(t, 0)), half_ = vec2(shrink * 0.5), a = uv * size - half_, b = uv * size + half_; vec3 sum = vec3(0); float all = 0.0;\n"
                      "    for (int y = int(floor(a.y)); y < int(ceil(b.y)); ++y) for (int x = int(floor(a.x)); x < int(ceil(b.x)); ++x) {\n"
                      "        vec2 k = max(min(vec2(x + 1, y + 1), b) - max(vec2(x, y), a), 0.0); sum += texelFetch(t, clamp(ivec2(x, y), ivec2(0), ivec2(size) - 1), 0).rgb * k.x * k.y; all += k.x * k.y; }\n"
                      "    c = vec4(sum / all, 1); }", "present"); if (!g_present) return false;
    glGenVertexArrays(1, &g_vao); glBindVertexArray(g_vao); glGenBuffers(1, &g_vbo); glGenBuffers(1, &g_ebo);
    platform::log("OpenGL: %s", (const char*)glGetString(GL_RENDERER)); return g_ready = true;
}
// Sizes and places are the game's own everywhere; the pictures behind them have g_scale times as many points in both directions.
static u32 g_scale = 1;
static void make(Surface& s, u32 w, u32 h, bool with_depth = true) {
    s.w = w; s.h = h; glGenTextures(1, &s.tex); glBindTexture(GL_TEXTURE_2D, s.tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, w * g_scale, h * g_scale, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    if (with_depth) { glGenRenderbuffers(1, &s.zbuf); glBindRenderbuffer(GL_RENDERBUFFER_, s.zbuf); glRenderbufferStorage(GL_RENDERBUFFER_, GL_DEPTH24_STENCIL8_, w * g_scale, h * g_scale); } glGenFramebuffers(1, &s.fbo); glBindFramebuffer(GL_FRAMEBUFFER_, s.fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER_, GL_COLOR_ATTACHMENT0_, GL_TEXTURE_2D, s.tex, 0); if (with_depth) glFramebufferRenderbuffer(GL_FRAMEBUFFER_, GL_DEPTH_STENCIL_ATTACHMENT_, GL_RENDERBUFFER_, s.zbuf); glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}
static Surface* middle_surface(); static void put_aside(u32 colour);
static Surface* surface(const Target& t) {
    if (Surface* m = middle_surface()) return m;
    if (!t.width || !t.height) return nullptr; for (Surface& s : g_surface) if (s.colour == t.colour && s.w == t.width && s.h == t.height) { if (t.depth) s.depth = t.depth; return &s; }
    Surface s; s.colour = t.colour; s.depth = t.depth; make(s, t.width, t.height); platform::log("picture %ux%u at %08x, depth %08x", t.width, t.height, t.colour, t.depth); g_surface.push_back(s); return &g_surface.back();
}
// pictures the game has put aside to use as textures later (the title draws its island at half the rate and shows it twice)
struct Saved { u32 address, line, w, h; GLuint tex, fbo; u32 depth, mark; }; static std::vector<Saved> g_saved;          // line: bytes from one row of 8x8 blocks to the next
struct Part { u32 address, w, h; GLuint tex, fbo; u32 mark; }; static std::vector<Part> g_parts;                   // textures that have such a picture somewhere inside
static void sheet(GLuint& tex, GLuint& fbo, u32 w, u32 h) {
    if (!tex) { glGenTextures(1, &tex); glGenFramebuffers(1, &fbo); } glBindTexture(GL_TEXTURE_2D, tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, w * g_scale, h * g_scale, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER_, fbo); glFramebufferTexture2D(GL_FRAMEBUFFER_, GL_COLOR_ATTACHMENT0_, GL_TEXTURE_2D, tex, 0);
}
static void blit(GLuint from, GLuint to, u32 w, u32 h, u32 from_y, u32 to_y) {
    glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glBindFramebuffer(GL_READ_FRAMEBUFFER_, from); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, to); const u32 k = g_scale; glBlitFramebuffer(0, from_y * k, w * k, (from_y + h) * k, 0, to_y * k, w * k, (to_y + h) * k, GL_COLOR_BUFFER_BIT, GL_NEAREST);
}
// The game's memory never gets these pictures. When something else is written where one would lie, the picture kept here is out of date.
static u32 mark_of(u32 address) { u32 m = 1; for (u32 i = 0; i < 32; ++i) m = m * 31 + *(const u32*)(uintptr_t)(address + i * 64); return m; }
// the depth of a drawn picture as a texture of three bytes: the highest one is its red
static bool save_depth(u32 from, u32 to, u32 bytes, u32 line, u32 gap) {
    const u32 w = line / 24, h = w ? bytes / line * 8 : 0; const Surface* s = nullptr; for (const Surface& x : g_surface) if (x.depth == from && x.w == w && x.h == h && x.zbuf) s = &x; if (!s) return false;
    static GLuint tex, fbo, prog; static u32 tw, th; const u32 k = g_scale;
    if (!prog) prog = build("#version 330 core\nvoid main() { gl_Position = vec4((gl_VertexID & 1) * 4 - 1, (gl_VertexID >> 1) * 4 - 1, 0, 1); }", "",
        "#version 330 core\nout vec4 c; uniform sampler2D t; void main() { uint d = uint(texelFetch(t, ivec2(gl_FragCoord.xy), 0).r * 16777215.0 + 0.5); c = vec4(d >> 16, d >> 8 & 255u, d & 255u, 255u) / 255.0; }", "depth");
    if (!prog) return false; glActiveTexture(GL_TEXTURE0_);
    if (tw != w * k || th != h * k) {
        if (!tex) { glGenTextures(1, &tex); glGenFramebuffers(1, &fbo); } tw = w * k; th = h * k; glBindTexture(GL_TEXTURE_2D, tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_DEPTH24_STENCIL8_, tw, th, 0, 0x84F9 /* depth and stencil */, 0x84FA /* 24 and 8 bits */, nullptr);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glBindFramebuffer(GL_FRAMEBUFFER_, fbo); glFramebufferTexture2D(GL_FRAMEBUFFER_, GL_DEPTH_STENCIL_ATTACHMENT_, GL_TEXTURE_2D, tex, 0);
    }
    Saved* t = nullptr; for (Saved& x : g_saved) if (x.address == to) t = &x; if (!t) { g_saved.push_back({to, 0, 0, 0, 0, 0, 0, 0}); t = &g_saved.back(); }
    if (t->w != w || t->h != h) { t->w = w; t->h = h; sheet(t->tex, t->fbo, w, h); } t->line = line + gap; t->depth = 1; t->mark = mark_of(to);
    glDisable(GL_SCISSOR_TEST); glBindFramebuffer(GL_READ_FRAMEBUFFER_, s->fbo); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, fbo); glBlitFramebuffer(0, 0, tw, th, 0, 0, tw, th, GL_DEPTH_BUFFER_BIT, GL_NEAREST);
    glBindFramebuffer(GL_FRAMEBUFFER_, t->fbo); glViewport(0, 0, tw, th); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glDisable(GL_CULL_FACE); glDisable(GL_STENCIL_TEST); glColorMask(1, 1, 1, 1);
    glUseProgram(prog); glBindTexture(GL_TEXTURE_2D, tex); glUniform1i(glGetUniformLocation(prog, "t"), 0); for (int i = 0; i < 9; ++i) glDisableVertexAttribArray(i); glDrawArrays(GL_TRIANGLES, 0, 3); return true;
}
// a picture that was put aside comes back to the screen it is from
static void effect_seen(u32 colour);
static bool put_back(u32 from, u32 to, u32 bytes, u32 line) {
    const u32 w = line / 32, h = w ? bytes / line * 8 : 0; for (const Saved& x : g_saved) if (x.address == from && !x.depth && x.w == w && x.h == h)
        for (const Surface& s : g_surface) if (s.colour == to && s.w == w && s.h >= h) { blit(x.fbo, s.fbo, w, h, 0, s.h - h); effect_seen(to); return true; }
    return false;
}
void save(u32 from, u32 to, u32 bytes, u32 line, u32 gap) {      // line, gap: bytes per eight rows that are written and left out
    if (!g_ready || !line || save_depth(from, to, bytes, line, gap)) return; const u32 w = line / 32, h = bytes / line * 8; const Surface* s = nullptr;
    for (const Surface& x : g_surface) if (x.colour == from && x.w == w && x.h >= h && (!s || x.h < s->h)) s = &x; if (!s) return; if (h >= 384) put_aside(from);
    Saved* t = nullptr; for (Saved& x : g_saved) if (x.address == to) t = &x; if (!t) { g_saved.push_back({to, 0, 0, 0, 0, 0, 0, 0}); t = &g_saved.back(); }
    t->depth = 0; t->mark = mark_of(to); if (t->w != w || t->h != h) { t->w = w; t->h = h; sheet(t->tex, t->fbo, w, h); } t->line = line + gap; blit(s->fbo, t->fbo, w, h, h == 320 && s->h == 400 ? 0 : s->h - h, 0);      // (the lower screen's picture is drawn in the first 320 of the 400 lines, where show() takes it)
}
// a small picture drawn in a part of the screen (the faces of the Denpa Men, their portraits) becomes a texture, or a part of one: its points go to the game's memory in the order textures have
// there. line, gap: bytes per eight rows that belong to the picture and that are passed over, on both sides
static void read_small(const Surface& s, u32 x0, u32 y0, u32 w, u32 h, std::vector<u8>& out) {      // a part of a picture at the game's own size: the average of the points
    const u32 k = g_scale; static std::vector<u8> px; px.resize((size_t)w * h * k * k * 4); out.resize((size_t)w * h * 4); glBindFramebuffer(GL_FRAMEBUFFER_, s.fbo); glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glReadPixels(x0 * k, y0 * k, w * k, h * k, GL_RGBA, GL_UNSIGNED_BYTE, px.data()); if (k == 1) { out = px; return; }
    for (u32 y = 0; y < h; ++y) for (u32 x = 0; x < w; ++x) {
        u32 c[3]{}, plain[3]{}, a = 0; for (u32 j = 0; j < k; ++j) for (u32 i = 0; i < k; ++i) { const u8* p = &px[((size_t)(y * k + j) * w * k + x * k + i) * 4]; for (int n = 0; n < 3; ++n) { c[n] += p[n] * p[3]; plain[n] += p[n]; } a += p[3]; }
        u8* o = &out[((size_t)y * w + x) * 4]; for (int n = 0; n < 3; ++n) o[n] = (u8)(a ? (c[n] + a / 2) / a : plain[n] / (k * k)); o[3] = (u8)((a + k * k / 2) / (k * k));
    }
}
// Game 2 draws its portraits twice as large into a corner of the screen, moves that corner elsewhere, shrinks it by half and only then puts it into its place in a texture
static struct { u32 address, w, h; std::vector<u8> px; } g_part;
void put_part_aside(u32 from, u32 to, u32 bytes, u32 from_line, u32 from_gap) {
    if (!g_ready || from_line < 256 || put_back(from, to, bytes, from_line)) return; const u32 w = from_line / 32, h = bytes / from_line * 8, wide = (from_line + from_gap) / 32;
    for (const Surface& s : g_surface) {
        if (from < s.colour || from >= s.colour + s.w * s.h * 4 || s.w != wide) continue; const u32 x0 = (from - s.colour) % (wide * 32) / 32, y0 = (from - s.colour) / (wide * 32) * 8; if (x0 + w > s.w || y0 + h > s.h) return;
        read_small(s, x0, s.h - y0 - h, w, h, g_part.px); g_part.address = to; g_part.w = w; g_part.h = h; return;
    }
}
bool halve(u32 from, u32 to) {
    if (!g_part.address || g_part.address != from) return false; const u32 w = g_part.w / 2, h = g_part.h / 2; std::vector<u8> out((size_t)w * h * 4);
    for (u32 y = 0; y < h; ++y) for (u32 x = 0; x < w; ++x) for (int n = 0; n < 4; ++n) {
        u32 sum = 2; for (u32 j = 0; j < 4; ++j) sum += g_part.px[((size_t)(y * 2 + (j >> 1)) * g_part.w + x * 2 + (j & 1)) * 4 + n]; out[((size_t)y * w + x) * 4 + n] = (u8)(sum / 4);
    }
    g_part.px.swap(out); g_part.w = w; g_part.h = h; g_part.address = to; return true;
}
bool part_waits(u32 from, u32 bytes) { return g_part.address && g_part.address == from && bytes == g_part.w * g_part.h * 4; }
bool fetch(u32 from, u32 w, u32 h, u32 to) {      // a drawn picture into memory, line by line, four bits per colour
    if (!g_ready) return false; for (const Surface& s : g_surface) if (s.colour == from && s.w >= w && s.h >= h) {
        std::vector<u8> px; read_small(s, 0, s.h - h, w, h, px); u16* d = G<u16>(to);
        for (u32 y = 0; y < h; ++y) for (u32 x = 0; x < w; ++x) { const u8* p = &px[((size_t)(h - 1 - y) * w + x) * 4]; d[y * w + x] = (u16)(p[0] >> 4 << 12 | p[1] >> 4 << 8 | p[2] >> 4 << 4 | p[3] >> 4); }
        return true;
    }
    return false;
}
static void into_texture(const std::vector<u8>& px, u32 w, u32 h, u32 to, u32 line, u32 gap) {
    u8* d = G<u8>(to); u32 left = line;
    for (u32 by = 0; by < h; by += 8) for (u32 bx = 0; bx < w; bx += 8) {
        for (u32 i = 0; i < 64; ++i) {      // 8x8 points in Z order
            const u32 x = bx + (i & 1) + (i >> 1 & 2) + (i >> 2 & 4), y = by + (i >> 1 & 1) + (i >> 2 & 2) + (i >> 3 & 4); const u8* p = &px[((size_t)(h - 1 - y) * w + x) * 4]; d[i * 4] = p[3]; d[i * 4 + 1] = p[2]; d[i * 4 + 2] = p[1]; d[i * 4 + 3] = p[0];
        }
        d += 256; left -= 256; if (left < 256) { d += left + gap; left = line; }
    }
    textures_changed();
}
void store(u32 from, u32 to, u32 bytes, u32 from_line, u32 from_gap, u32 line, u32 gap) {
    if (!from_gap && line >= 256 && part_waits(from, bytes)) { into_texture(g_part.px, g_part.w, g_part.h, to, line, gap); g_part.address = 0; return; }
    if (!g_ready || from_line < 256 || line < 256) return; const u32 w = from_line / 32, h = bytes / from_line * 8, wide = (from_line + from_gap) / 32;
    for (const Surface& s : g_surface) {
        if (from < s.colour || from >= s.colour + s.w * s.h * 4 || s.w != wide) continue; const u32 x0 = (from - s.colour) % (wide * 32) / 32, y0 = (from - s.colour) / (wide * 32) * 8; if (x0 + w > s.w || y0 + h > s.h) return;
        static std::vector<u8> px; read_small(s, x0, s.h - y0 - h, w, h, px);
        into_texture(px, w, h, to, line, gap); return;
    }
}
// a texture is about to be used: put the saved picture where it lies in it (the first row in memory is the top one)
static const Part* part(const Texture& x) { for (const Part& p : g_parts) if (p.address == x.address && p.w == x.width && p.h == x.height) return &p; return nullptr; }
static void fetch_saved(const Texture& x) {
    if (!x.on || x.format > 1) return; const u32 line = x.width * (x.format ? 24 : 32);
    for (const Saved& s : g_saved) {
        const u32 at = s.address - x.address; if (s.address < x.address || s.depth != x.format || s.line != line || s.mark != mark_of(s.address) || at % line || at / line * 8 + s.h > x.height) continue;
        const Part* p = part(x); if (!p) { Part n = {x.address, x.width, x.height, 0, 0, 0}; sheet(n.tex, n.fbo, n.w, n.h); g_parts.push_back(n); p = &g_parts.back(); } const_cast<Part*>(p)->mark = mark_of(x.address);
        blit(s.fbo, p->fbo, s.w, s.h, 0, x.height - at / line * 8 - s.h); return;
    }
}
static u32 saved_texture(const Texture& x) { const Part* p = x.format < 2 ? part(x) : nullptr; return p && p->mark == mark_of(x.address) ? p->tex : 0; }
// a texture with such a picture in it, made half as large
bool halve_kept(u32 from, u32 to, u32 w, u32 h) {
    if (!g_ready) return false; const Texture whole = {0, 1, from, w, h, 0, 0, 0, 0, 0}, half = {0, 1, to, w / 2, h / 2, 0, 0, 0, 0, 0}; fetch_saved(whole); if (!saved_texture(whole)) return false;
    if (!part(half)) { Part n = {to, w / 2, h / 2, 0, 0, 0}; sheet(n.tex, n.fbo, n.w, n.h); g_parts.push_back(n); } const Part *a = part(whole), *b = part(half); const u32 k = g_scale;
    glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glBindFramebuffer(GL_READ_FRAMEBUFFER_, a->fbo); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, b->fbo); glBlitFramebuffer(0, 0, w * k, h * k, 0, 0, w / 2 * k, h / 2 * k, GL_COLOR_BUFFER_BIT, GL_LINEAR);
    const_cast<Part*>(b)->mark = mark_of(to); return true;
}
static GLenum factor(u32 f) {
    static const GLenum t[16] = {GL_ZERO, GL_ONE, GL_SRC_COLOR, GL_ONE_MINUS_SRC_COLOR, GL_DST_COLOR, GL_ONE_MINUS_DST_COLOR, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_DST_ALPHA, GL_ONE_MINUS_DST_ALPHA, 0x8001, 0x8002, 0x8003, 0x8004, GL_SRC_ALPHA_SATURATE, GL_ONE}; return t[f & 15];
}
static GLenum equation(u32 e) { static const GLenum t[8] = {0x8006, 0x800A, 0x800B, 0x8007, 0x8008, 0x8006, 0x8006, 0x8006}; return t[e & 7]; }
static GLenum compare(u32 f) { static const GLenum t[8] = {GL_NEVER, GL_ALWAYS, GL_EQUAL, GL_NOTEQUAL, GL_LESS, GL_LEQUAL, GL_GREATER, GL_GEQUAL}; return t[f & 7]; }
static void colour4(float* o, u32 c) { for (int i = 0; i < 4; ++i) o[i] = (c >> i * 8 & 255) / 255.0f; }
// a number of the lights' settings: sign, exponent, fraction
static float number(u32 v, int exponent, int fraction) { const u32 e = v >> fraction & ((1u << exponent) - 1), f = v & ((1u << fraction) - 1); if (!e && !f) return 0; const float x = ldexpf(1.0f + (float)f / (float)(1u << fraction), (int)e - (1 << (exponent - 1)) + 1); return v >> (exponent + fraction) & 1 ? -x : x; }
// The lights' tables. A step can use several sets one after the other (the island: one for the houses, one for the sky), and the picture between two steps draws its orders again when all of them
// have come, so every different set is kept and each order knows its own (State::tables).
struct Tables { float v[24][256][2]; GLuint tex = 0; u32 used = 0; };
static float g_table[24][256][2]; static bool g_table_new = true; static std::vector<std::unique_ptr<Tables>> g_tables; static u32 g_tables_now;
static void settle_tables() {
    static u32 clock = 0; ++clock;
    if (g_table_new || g_tables.empty()) {
        g_table_new = false; size_t k = 0; while (k < g_tables.size() && memcmp(g_tables[k]->v, g_table, sizeof g_table)) ++k;
        if (k == g_tables.size()) {
            if (k < 64) g_tables.push_back(std::make_unique<Tables>()); else { k = 0; for (size_t i = 1; i < g_tables.size(); ++i) if (g_tables[i]->used < g_tables[k]->used) k = i; }
            Tables& t = *g_tables[k]; memcpy(t.v, g_table, sizeof g_table); if (!t.tex) glGenTextures(1, &t.tex);
            glActiveTexture(GL_TEXTURE0_ + 3); glBindTexture(GL_TEXTURE_2D, t.tex); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
            glTexImage2D(GL_TEXTURE_2D, 0, 0x8230 /* RG32F */, 256, 24, 0, 0x8227 /* RG */, GL_FLOAT, t.v);
        }
        g_tables_now = (u32)k;
    }
    g_tables[g_tables_now]->used = clock; S.tables = g_tables_now;
}
// The computed pattern's tables as a picture of 256 x 5: noise, meaning of a place, the same for clearness (value and step), colours, steps between the colours. Few different sets exist.
static std::vector<std::pair<std::vector<u32>, GLuint>> g_patterns;
static void keep_patterns(const u32* v) {
    for (size_t i = 0; i < g_patterns.size(); ++i) if (!memcmp(g_patterns[i].first.data(), v, 896 * 4)) { S.patterns = (u32)i + 1; return; }
    if (g_patterns.size() >= 256) { S.patterns = 256; return; }
    static float t[5][256][4]; memset(t, 0, sizeof t); auto step = [](u32 x) { return (float)((s32)(x << 8) >> 20) * 2.0f / 4095.0f; };
    for (int k = 0; k < 3; ++k) for (int i = 0; i < 128; ++i) { const u32 x = v[k * 128 + i]; t[k][i][0] = (x & 0xfff) / 4095.0f; t[k][i][1] = step(x); }
    for (int i = 0; i < 256; ++i) for (int c = 0; c < 4; ++c) { t[3][i][c] = (v[384 + i] >> c * 8 & 255) / 255.0f; t[4][i][c] = (float)(s8)(v[640 + i] >> c * 8) * 2.0f / 255.0f; }
    GLuint id; glGenTextures(1, &id); glActiveTexture(GL_TEXTURE0_ + 4); glBindTexture(GL_TEXTURE_2D, id); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, 0x8814 /* RGBA32F */, 256, 5, 0, GL_RGBA, GL_FLOAT, t); g_patterns.push_back({std::vector<u32>(v, v + 896), id}); S.patterns = (u32)g_patterns.size();
}
static void set_noise(GLuint p) {
    bool used = false; for (const Stage& x : S.stage) for (int i = 0; i < 6; ++i) used |= (x.source >> (i < 3 ? i * 4 : 4 + i * 4) & 15) == 6;
    used = used && S.patterns; glUniform1i(glGetUniformLocation(p, "pattern"), used); if (!used) return;
    const u32* n = S.noise; const GLint how[4] = {(GLint)n[0], (GLint)(n[4] >> 11 & 255), (GLint)(n[4] & 1), (GLint)(n[5] & 255)}; auto half = [](u32 x) { return number(x & 0xffff, 5, 10); };
    const float wave[8] = {(float)(s16)n[1] / 4095.0f, half(n[1] >> 16), half(n[3]), (float)n[6], (float)(s16)n[2] / 4095.0f, half(n[2] >> 16), half(n[3] >> 16), 0};
    glActiveTexture(GL_TEXTURE0_ + 4); glBindTexture(GL_TEXTURE_2D, g_patterns[S.patterns - 1].second); glUniform1i(glGetUniformLocation(p, "patterns"), 4); glUniform4iv(glGetUniformLocation(p, "how"), 1, how); glUniform4fv(glGetUniformLocation(p, "wave"), 2, wave);
}
struct Names; static GLint* light_names(Names& n, GLuint p);
static void set_lights(GLuint p, Names& names) {
    const GLint* const U = light_names(names, p);
    glActiveTexture(GL_TEXTURE0_ + 3); glBindTexture(GL_TEXTURE_2D, g_tables[S.tables]->tex);
    float pos[8][4], spot[8][4], fall[8][2]; for (int i = 0; i < 8; ++i) {
        const u32* v = &S.lights[i * 16]; auto s13 = [](u32 x) { return (float)((s32)(x << 19) >> 19) / 2047.0f; };
        pos[i][0] = number(v[4] & 0xffff, 5, 10); pos[i][1] = number(v[4] >> 16, 5, 10); pos[i][2] = number(v[5] & 0xffff, 5, 10); pos[i][3] = (float)(v[9] & 1);
        spot[i][0] = s13(v[6]); spot[i][1] = s13(v[6] >> 16); spot[i][2] = s13(v[7]); spot[i][3] = 0; fall[i][0] = number(v[10], 7, 12); fall[i][1] = number(v[11], 7, 12);
    }
    glUniform1i(U[0], 3); glUniform1uiv(U[1], 160, S.lights); glUniform4fv(U[2], 8, &pos[0][0]); glUniform4fv(U[3], 8, &spot[0][0]); glUniform2fv(U[4], 8, &fall[0][0]);
}
#include "sharpen.inc"
#include "special.inc"
static GLint* light_names(Names& n, GLuint p) { if (!n.light_known) { static const char* N[5] = {"tables", "ls", "lpos", "lspot", "lfall"}; for (int i = 0; i < 5; ++i) n.light[i] = glGetUniformLocation(p, N[i]); n.light_known = true; } return n.light; }
static bool prepare() {
    if (sharp_textures) sharpen_textures();
    Surface* t = surface(S.target); if (!t || S.program >= PROGRAMS) return false; 
    enum { TEX0, TEX1, TEX2, ON, ST, FIXED, BUFFER0, UPDATE, ATEST, LIT, C_, B_, LOOPS, FOGT, FOGC, NAMES };
    glBindFramebuffer(GL_FRAMEBUFFER_, t->fbo); { const int k = (int)g_scale; glViewport(S.view[0] * k, S.view[1] * k, S.view[2] * k, S.view[3] * k); } if (S.scissor.on) { glEnable(GL_SCISSOR_TEST); const int k = (int)g_scale; glScissor(S.scissor.x * k, S.scissor.y * k, S.scissor.w * k, S.scissor.h * k); } else glDisable(GL_SCISSOR_TEST);
    if (S.cull) { glEnable(GL_CULL_FACE); glFrontFace(GL_CCW); glCullFace(S.cull == 1 ? GL_FRONT : GL_BACK); } else glDisable(GL_CULL_FACE);
    if (S.depth.test) glEnable(GL_DEPTH_TEST); else glDisable(GL_DEPTH_TEST); glDepthFunc(compare(S.depth.function)); glDepthMask(S.depth.write ? GL_TRUE : GL_FALSE);
    if (S.stencil & 1) {
        static const GLenum act[8] = {GL_KEEP, GL_ZERO, GL_REPLACE, GL_INCR, GL_DECR, GL_INVERT, 0x8507, 0x8508}; const u32 t = S.stencil, o = S.stencil_actions;
        glEnable(GL_STENCIL_TEST); glStencilFunc(compare(t >> 4), t >> 16 & 255, t >> 24); glStencilMask(t >> 8 & 255); glStencilOp(act[o & 7], act[o >> 4 & 7], act[o >> 8 & 7]);
    } else glDisable(GL_STENCIL_TEST);
    const u32 m = S.depth.colour_mask; glColorMask(m & 1, m >> 1 & 1, m >> 2 & 1, m >> 3 & 1);
    if (S.blend.on) { float c[4]; colour4(c, S.blend.colour); glEnable(GL_BLEND); glBlendEquationSeparate(equation(S.blend.equation), equation(S.blend.equation >> 8)); const u32 f = S.blend.factors; glBlendFuncSeparate(factor(f), factor(f >> 4), factor(f >> 8), factor(f >> 12)); glBlendColor(c[0], c[1], c[2], c[3]); }
    else glDisable(GL_BLEND);
    GLint on[3], st[24], b[16]; float fx[24];
    for (int i = 0; i < 3; ++i) {
        const Texture& x = S.tex[i]; u32 id = x.on ? saved_texture(x) : 0; bool sharp = false; if (x.on && !id) { id = texture_id(x); if (id && sharp_textures) if (const GLuint better = sharpened(x, id)) { id = better; sharp = true; } } on[i] = id ? (int)x.on : 0; glActiveTexture(GL_TEXTURE0_ + i); glBindTexture(GL_TEXTURE_2D, id); if (!id) continue;
        auto wrap = [](u32 w) { static const GLint t[4] = {(GLint)GL_CLAMP_TO_EDGE_, (GLint)GL_CLAMP_TO_BORDER_, GL_REPEAT, (GLint)GL_MIRRORED_REPEAT_}; return t[w & 3]; }; float e[4]; colour4(e, x.border);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, wrap(x.wrap_s)); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, wrap(x.wrap_t)); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, x.linear & 1 ? GL_LINEAR : GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, x.linear & 2 ? GL_LINEAR : GL_NEAREST); glTexParameterfv(GL_TEXTURE_2D, 0x1004, e);
        if (sharp) { glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR); glTexParameterf(GL_TEXTURE_2D, 0x84FE /* seen at a slant */, S.program == MODEL ? 8.0f : 1.0f); }
    }
    g_used = special(on); const GLuint p = g_used ? g_used->p : g_program[S.program]; Names& names = g_used ? g_used->names : g_names[S.program]; GLint* const U = names.at; glUseProgram(p);
    if (!names.known) { static const char* N[NAMES] = {"tex0", "tex1", "tex2", "on", "st", "fixedc", "buffer0", "update", "atest", "lit", "c", "b", "loops", "fog", "fogc"}; for (int i = 0; i < NAMES; ++i) U[i] = glGetUniformLocation(p, N[i]); names.known = true; }
    glUniform1i(U[TEX0], 0); glUniform1i(U[TEX1], 1); glUniform1i(U[TEX2], 2); glUniform1iv(U[ON], 3, on);
    for (int i = 0; i < 6; ++i) { const Stage& x = S.stage[i]; const GLint v[4] = {(GLint)x.source, (GLint)x.operand, (GLint)x.function, (GLint)x.scale}; memcpy(st + i * 4, v, 16); colour4(fx + i * 4, x.colour); }
    glUniform4iv(U[ST], 6, st); glUniform4fv(U[FIXED], 6, fx); float e[4]; colour4(e, S.buffer); glUniform4fv(U[BUFFER0], 1, e); glUniform1i(U[UPDATE], S.buffer_update);
    const GLint a[4] = {(GLint)S.alpha.on, (GLint)S.alpha.function, (GLint)S.alpha.reference, 0}; glUniform4iv(U[ATEST], 1, a); glUniform1i(U[LIT], S.light); set_noise(p); if (S.light) set_lights(p, names);
    for (int i = 0; i < 16; ++i) b[i] = S.bools >> i & 1; glUniform4fv(U[C_], 96, &S.c[0][0]); glUniform1iv(U[B_], 16, b); const GLint l[4] = {(GLint)(S.loops & 255), (GLint)(S.loops >> 8 & 1), 0, 0}; glUniform4iv(U[LOOPS], 1, l); if ((S.buffer_update & 7) == 5) { glUniform2fv(U[FOGT], 128, &S.fog[0][0]); glUniform4fv(U[FOGC], 1, S.fog_colour); } ++drawn; return true;
}
static void clear(Surface& s, GLbitfield what) { glBindFramebuffer(GL_FRAMEBUFFER_, s.fbo); glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glDepthMask(GL_TRUE); glStencilMask(255); glClear(what); }
static std::string g_why;
#include "between.inc"
static Surface* middle_surface() { return g_between ? g_into : nullptr; }
static void effect_seen(u32 colour) { step_of(colour).whole = true; }
static void put_aside(u32 colour) { Step& now = step_of(colour); if (now.kept < 0) now.kept = now.count; }
static void draw_quads(int n) { settle_tables(); if (S.target.width) if (Order* o = remember(S.target.colour)) { o->s = S; o->quads = n; o->indices = o->place = o->strip = 0; } submit_quads(n); }
static void submit_quads(int n) {
    if (!prepare()) return; static std::vector<float> v; v.clear(); static const int order[6] = {0, 1, 2, 2, 1, 3};
    for (int q = 0; q < n; ++q) for (int k : order) { const float p[4] = {(float)q, 0, (float)(k & 1), -(float)(k >> 1)}      /* (rectangles hang down from their upper edge) */; v.insert(v.end(), p, p + 4); }
    for (int i = 1; i < 9; ++i) glDisableVertexAttribArray(i); glBindBuffer(GL_ARRAY_BUFFER_, g_vbo); glBufferData(GL_ARRAY_BUFFER_, v.size() * 4, v.data(), GL_STREAM_DRAW_); glEnableVertexAttribArray(0); glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 0, nullptr);
    auto draw = [&] { glDrawArrays(GL_TRIANGLES, 0, (GLsizei)v.size() / 4); }; draw(); check_special(draw);
}
static void draw_mesh(const Mesh& m) {
    settle_tables();
    if (!m.count) return; static std::vector<u32> idx; idx.resize(m.count); u32 hi = 0, lo = ~0u;
    for (u32 i = 0; i < m.count; ++i) { const u32 k = !m.indices ? i : m.wide ? G<u16>(m.indices)[i] : G<u8>(m.indices)[i]; idx[i] = k; hi = std::max(hi, k); lo = std::min(lo, k); } const u32 n = hi - lo + 1; for (u32& k : idx) k -= lo;
    static std::vector<float> v; v.resize((size_t)n * 9 * 4);
    for (int a = 0; a < 9; ++a) {
        const Attribute& A = m.a[a]; float* d = &v[a * 4]; const u32 count = std::min(A.count, 4u);
        if (!A.address) { for (u32 i = 0; i < n; ++i, d += 36) memcpy(d, A.fixed, 16); continue; }
        if (dev::drawn) dev::drawn(A.address + lo * A.stride, n * A.stride, (int)(A.type & 3));
        auto copy = [&](auto kind) { typedef decltype(kind) K; const u8* s = G<u8>(A.address + lo * A.stride); for (u32 i = 0; i < n; ++i, d += 36, s += A.stride) { d[0] = d[1] = d[2] = 0; d[3] = 1; for (u32 k = 0; k < count; ++k) d[k] = (float)((const K*)s)[k]; } };
        switch (A.type & 3) { case 0: copy(s8()); break; case 1: copy(u8()); break; case 2: copy(s16()); break; default: copy(float()); }
    }
    if (m.strip == 3) {      // squares: four corners for every index, in the order of the list
        static std::vector<float> w; w.resize(idx.size() * 4 * 36); std::vector<u32> q; q.reserve(idx.size() * 6);
        for (u32 i = 0; i < idx.size(); ++i) { for (u32 k = 0; k < 4; ++k) memcpy(&w[(size_t)(i * 4 + k) * 36], &v[(size_t)idx[i] * 36], 144); for (u32 k : {0, 1, 2, 1, 3, 2}) q.push_back(i * 4 + k); }
        v.swap(w); idx.swap(q);
    }
    if (S.target.width) if (Order* o = remember(S.target.colour)) { o->s = S; o->indices = m.indices; o->place = m.a[0].address; o->strip = m.strip; o->v = v; o->idx = idx; }
    if (trace && S.program == COLOUR && !idx.empty()) for (u32 i = 0; i < 4 && (size_t)i * 36 + 36 <= v.size(); ++i) platform::log("   corner %g %g | %g %g %g %g | %g %g %g %g", v[i * 36], v[i * 36 + 1], v[i * 36 + 4], v[i * 36 + 5], v[i * 36 + 6], v[i * 36 + 7], v[i * 36 + 8], v[i * 36 + 9], v[i * 36 + 10], v[i * 36 + 11]);
    submit_mesh(v, idx, m.strip);
}
static void submit_mesh(const std::vector<float>& v, const std::vector<u32>& idx, u32 strip) {
    if (!prepare()) return;
    glBindBuffer(GL_ARRAY_BUFFER_, g_vbo); glBufferData(GL_ARRAY_BUFFER_, v.size() * 4, v.data(), GL_STREAM_DRAW_); for (int a = 0; a < 9; ++a) { glEnableVertexAttribArray(a); glVertexAttribPointer(a, 4, GL_FLOAT, GL_FALSE, 9 * 16, (void*)(size_t)(a * 16)); }
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER_, g_ebo); glBufferData(GL_ELEMENT_ARRAY_BUFFER_, idx.size() * 4, idx.data(), GL_STREAM_DRAW_); auto draw = [&] { glDrawElements(strip == 1 ? GL_TRIANGLE_STRIP : strip == 2 ? GL_TRIANGLE_FAN : GL_TRIANGLES, (GLsizei)idx.size(), GL_UNSIGNED_INT, nullptr); }; draw(); check_special(draw);
}
void run(const u8* p, u32 bytes) {
    if (!g_ready) return; const u8* end = p + bytes; if (trace) platform::log("list %08x, %x bytes", (u32)(uintptr_t)p, bytes); u32 skipped = 0;
    while (p + 8 <= end) {
        const u32* q = (const u32*)p; const bool outside = q[1] & OUTSIDE; const u32 size = q[1] & ~OUTSIDE, here = outside ? 8 : size;
        if ((q[0] & 0xffff0000) != MARK || here > (u32)(end - p) - 8) { p += 8; skipped += 8; continue; }      // (anything else in the buffer is not for this renderer)
        static std::vector<u32> h; h.resize(2 + std::max(size, 8u) / 4); h[0] = q[0]; h[1] = size;
        if (outside) { AcquireSRWLockExclusive(&g_data_lock); const auto x = g_data.find(q[2]); const bool ok = x != g_data.end() && x->second.size() == size; if (ok) memcpy(&h[2], x->second.data(), size); ReleaseSRWLockExclusive(&g_data_lock); if (!ok) { p += 16; continue; } }
        else memcpy(&h[2], q + 2, size);
        const u32* d = &h[2]; if (trace) {
            static const char* N[] = {"", "target", "viewport", "scissor", "program", "texture", "stages", "buffer", "blend", "alpha", "depth", "cull", "constants", "light", "quads", "mesh", "fog", "stencil", "lights", "table", "noise", "noise tables"}; char b[400]; int n = snprintf(b, sizeof b, "  %s", N[h[0] & 31]);
            for (u32 i = 0; i < h[1] / 4 && i < 16; ++i) { const float f = *(const float*)&d[i]; n += (h[0] & 15) == CONSTANTS && i > 1 ? snprintf(b + n, sizeof b - n, " %g", f) : snprintf(b + n, sizeof b - n, " %x", d[i]); } platform::log("%s", b);
        }
        switch (h[0] & 0xffff) {
        case TARGET: memcpy(&S.target, d, sizeof S.target); break;
        case VIEWPORT: memcpy(S.view, d, 16); break;
        case SCISSOR: memcpy(&S.scissor, d, sizeof S.scissor); break;
        case PROGRAM: S.program = d[0]; S.bools = d[1]; S.loops = d[2]; break;
        case TEXTURE: if (trace && d[2]) { u32 n = 0; const u8* t = (const u8*)(uintptr_t)d[2]; for (u32 i = 0; i < 1024; ++i) n += t[i] != 0; platform::log("   texture %08x: %u of the first 1024 bytes set", d[2], n); } if (d[0] < 3) memcpy(&S.tex[d[0]], d, sizeof S.tex[0]); fetch_saved(*(const Texture*)d); if (dev::drawn && d[1] && d[2] && d[3] <= 1024 && d[4] <= 1024) dev::drawn(d[2], d[3] * d[4] / 2, -1); break;
        case STAGES: if (d[0] + d[1] <= 6) memcpy(&S.stage[d[0]], d + 2, d[1] * sizeof(Stage)); break;
        case LIGHTS: memcpy(S.lights, d, sizeof S.lights); if (trace) for (u32 i = 0; i < 160; i += 8) { u32 any = 0; for (u32 k = 0; k < 8; ++k) any |= d[i + k]; if (any) platform::log("   %x: %x %x %x %x %x %x %x %x", 0x140 + i, d[i], d[i + 1], d[i + 2], d[i + 3], d[i + 4], d[i + 5], d[i + 6], d[i + 7]); } break;
        case TABLE: if (d[0] < 24) for (int i = 0; i < 256; ++i) { const u32 v = d[2 + i]; g_table[d[0]][i][0] = (v & 0xfff) / 4095.0f; g_table[d[0]][i][1] = (v >> 23 & 1 ? -1 : 1) * (float)(v >> 12 & 0x7ff) / 2047.0f; } g_table_new = true; break;
        case NOISE: memcpy(S.noise, d, sizeof S.noise); break;
        case NOISE_TABLES: keep_patterns(d); break;
        case STENCIL: S.stencil = d[0]; S.stencil_actions = d[1]; break;
        case FOG: colour4(S.fog_colour, d[0]); for (int i = 0; i < 128; ++i) { const u32 v = d[2 + i]; S.fog[i][0] = (v >> 13 & 0x7ff) / 2047.0f; S.fog[i][1] = (float)((s32)(v << 19) >> 19) / 2047.0f; } break;
        case BUFFER: S.buffer_update = d[0]; S.buffer = d[1]; break;
        case BLEND: memcpy(&S.blend, d, sizeof S.blend); break;
        case ALPHA: memcpy(&S.alpha, d, sizeof S.alpha); break;
        case DEPTH: memcpy(&S.depth, d, sizeof S.depth); break;
        case CULL: S.cull = d[0]; break;
        case LIGHT: S.light = d[0] != 0; break;
        case CONSTANTS: for (u32 i = 0; i < d[1] && d[0] + i < 96; ++i) for (int k = 0; k < 4; ++k) memcpy(&S.c[d[0] + i][k], d + 2 + i * 4 + 3 - k, 4); break;
        case QUADS: S.loops = d[1]; draw_quads((int)d[0]); if (trace) platform::log("   -> %u lit, error %x", lit_pixels(240, 400), glGetError()); break;
        case MESH: if (trace) { const Mesh& m = *(const Mesh*)d; const float* f = (const float*)(uintptr_t)m.a[0].address; platform::log("   place at %08x step %u type %u x%u: %g %g %g, fixed %g %g; texture place at %08x", m.a[0].address, m.a[0].stride, m.a[0].type, m.a[0].count, f ? f[0] : 0, f ? f[1] : 0, f ? f[2] : 0, m.a[0].fixed[0], m.a[0].fixed[3], m.a[4].address); }
            draw_mesh(*(const Mesh*)d); if (trace) platform::log("   -> %u lit, error %x", lit_pixels(240, 400), glGetError()); break;
        }
        p += 8 + here;
    }
    if (trace && skipped) platform::log("  (%x bytes of the original's own commands)", skipped);
    static int errors = 0; if (const GLenum e = glGetError()) if (errors++ < 8) platform::log("OpenGL error %04x", e);
}
void clear_colour(u32 at, u32 c) { if (!g_ready) return; if (only_background) c = only_background; if (Order* o = remember(at)) { o->clear = 1; for (int i = 0; i < 4; ++i) o->value[i] = (c >> (24 - i * 8) & 255) / 255.0f; } glClearColor((c >> 24) / 255.0f, (c >> 16 & 255) / 255.0f, (c >> 8 & 255) / 255.0f, (c & 255) / 255.0f); for (Surface& s : g_surface) if (s.colour == at) clear(s, GL_COLOR_BUFFER_BIT); }
void clear_depth(u32 at, float v, u32 mask) { if (!g_ready) return; for (const Surface& s : g_surface) if (s.depth == at) { if (Order* o = remember(s.colour)) { o->clear = 2; o->value[4] = v; o->quads = mask; } break; } glClearDepth(v); glClearStencil((GLint)mask); for (Surface& s : g_surface) if (s.depth == at) clear(s, GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT); }
static u32 lit_pixels(u32 w, u32 h) {      // for the trace: how much of the picture bound for reading is not black
    static const bool light = getenv("DENPA_TRACE_LIGHT") != nullptr; if (light) return 0;      // (reading the picture back would change the timing)
    static u32 px[400 * 400]; glReadPixels(0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, px); u32 n = 0; for (u32 i = 0; i < w * h; ++i) n += (px[i] & 0xffffff) != 0;
    static u32 last[400 * 400]; u32 c = 0; for (u32 i = 0; i < w * h; ++i) c += px[i] != last[i]; memcpy(last, px, w * h * 4); platform::log("   changed %u", c); return n;
}
static std::string g_rhythm; void tick() { static const bool on = getenv("DENPA_SHOWS"); g_rhythm += g_why; g_why.clear(); if (!on) { g_rhythm.clear(); return; } g_rhythm += " |"; if (g_rhythm.size() > 500) { platform::log("shows%s", g_rhythm.c_str()); g_rhythm.clear(); } }      // for tests: DENPA_SHOWS lists the pictures (screen:draws) between two refreshes
// width: of the picture it is taken from, if two at one place differ in it (0: any). One of 480 is made half as high: smoother edges
void show(u32 at, int n, u32 width) {
    { static u32 last = 0; char b[40]; snprintf(b, sizeof b, " %d:%u", n, drawn - last); last = drawn; if (g_rhythm.size() < 600) g_rhythm += b; }
    if (!g_ready) return; const u32 h = n ? 320 : 400; if (!g_screen[n].fbo) make(g_screen[n], 240, h, false);
    const Surface* s = nullptr; for (const Surface& x : g_surface) if (x.colour == at && (width ? x.w == width : x.w >= 240) && x.h >= h && (!s || x.h < s->h)) s = &x; if (!s) return;
    if (trace) { glBindFramebuffer(GL_READ_FRAMEBUFFER_, s->fbo); platform::log("  shown on screen %d: %u of %u points lit, surface %ux%u", n, lit_pixels(240, h), 240 * h, s->w, s->h); }
    show_step(at, n, *s, h);
}
static GLuint g_window;      // where present() draws: 0 the window
static void over(int w, int h);
// the drawn background and the panels beside the screens (platform/side.h)
static int g_sides = -1;      // -1: yes, but in tests only in pictures of a wide window
static float g_hole[4];      // where the small map goes (window points, from the top); width 0: nowhere
static void sides(int w, int h, int bx, int by, int bw, int bh) {
    static GLuint prog = 0, tex[7]; static u32 has[7]; static int size[7][2]; side::Layer l[7]; if (g_sides < 0 ? platform::test_run() : !g_sides) return; if (w <= 0 || h <= 0 || !side::take(w, h, bx, by, bw, bh, l)) return;
    if (!prog) { prog = build("#version 330 core\nout vec2 uv; uniform vec4 box; void main() { vec2 p = vec2(gl_VertexID & 1, gl_VertexID >> 1); gl_Position = vec4(box.xy + p * box.zw, 0, 1); uv = p; }", "", "#version 330 core\nin vec2 uv; out vec4 c; uniform sampler2D t; void main() { c = texture(t, uv); }", "sides"); glGenTextures(7, tex); }
    glUseProgram(prog); glUniform1i(glGetUniformLocation(prog, "t"), 0); glActiveTexture(GL_TEXTURE0_); glViewport(0, 0, w, h); glEnable(GL_BLEND); glBlendFuncSeparate(GL_ONE, GL_ONE_MINUS_SRC_ALPHA, GL_ONE, GL_ONE_MINUS_SRC_ALPHA); glBlendEquationSeparate(0x8006, 0x8006);
    for (int i : {0, 5, 6, 1, 2, 3, 4}) if (l[i].w > 0) {
        glBindTexture(GL_TEXTURE_2D, tex[i]);
        if (has[i] != l[i].number) { has[i] = l[i].number; glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
            if (size[i][0] == l[i].w && size[i][1] == l[i].h) glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, l[i].w, l[i].h, 0x80E1, GL_UNSIGNED_BYTE, l[i].bgra);
            else { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, l[i].w, l[i].h, 0, 0x80E1, GL_UNSIGNED_BYTE, l[i].bgra); for (GLenum p : {GL_TEXTURE_MAG_FILTER, GL_TEXTURE_MIN_FILTER}) glTexParameteri(GL_TEXTURE_2D, p, GL_NEAREST); for (GLenum p : {GL_TEXTURE_WRAP_S, GL_TEXTURE_WRAP_T}) glTexParameteri(GL_TEXTURE_2D, p, GL_CLAMP_TO_EDGE_); size[i][0] = l[i].w; size[i][1] = l[i].h; } }
        glUniform4f(glGetUniformLocation(prog, "box"), 2.0f * l[i].x / w - 1, 1 - 2.0f * l[i].y / h, 2.0f * l[i].w / w, -2.0f * l[i].h / h); glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    }
    g_hole[2] = 0; if (float o[4]; l[2].w > 0 && side::map_hole(o)) g_hole[0] = l[2].x + o[0] * l[2].w, g_hole[1] = l[2].y + o[1] * l[2].h, g_hole[2] = o[2] * l[2].w, g_hole[3] = o[3] * l[2].h;
    side::give_back(); glDisable(GL_BLEND);
}
void present(int w, int h) {
    g_starts = 8;
    if (!g_ready) return; const platform::Boxes b = platform::boxes(w, h); const int high[2] = {b.uh, b.lh}; auto small_ = [&](int n) { return (int)(240 * g_scale) > high[n]; }; if (b.uh <= 0) return;
    for (int n = 0; n < 2; ++n) if (g_screen[n].tex) {      // more points than the window has: averaged; fewer: the nearest one when it fits evenly
        const bool exact = high[n] > 0 && !small_(n) && high[n] % (int)(240 * g_scale) == 0; glBindTexture(GL_TEXTURE_2D, g_screen[n].tex); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, exact ? GL_NEAREST : GL_LINEAR); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE_); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE_);
    }
    glBindFramebuffer(GL_FRAMEBUFFER_, g_window); glViewport(0, 0, w, h); glDisable(GL_SCISSOR_TEST); glDisable(GL_STENCIL_TEST); glDisable(GL_BLEND); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE); glColorMask(1, 1, 1, 1); glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT); g_hole[2] = 0; sides(w, h, b.mx, b.my, b.mw, b.one ? b.mh : b.mh * 2);
    glUseProgram(g_present); glUniform1i(glGetUniformLocation(g_present, "t"), 0); glActiveTexture(GL_TEXTURE0_); const GLint box = glGetUniformLocation(g_present, "box");
    for (int n = 0; n < 2; ++n) if (g_screen[n].fbo && high[n] > 0) { glBindTexture(GL_TEXTURE_2D, g_screen[n].tex); glUniform1f(glGetUniformLocation(g_present, "shrink"), small_(n) ? 240.0f * g_scale / high[n] : 0.0f); const int x = n ? b.lx : b.ux, y = n ? b.ly : b.uy, bw = n ? b.lw : b.uw, bh = high[n]; glUniform4f(box, 2.0f * x / w - 1, 1 - 2.0f * (y + bh) / h, 2.0f * bw / w, 2.0f * bh / h); glDrawArrays(GL_TRIANGLE_STRIP, 0, 4); }
    if (g_hole[2] > 0 && g_screen[1].fbo) {      // the map part of the lower screen, once more in the right panel
        const float k = g_hole[2] / side::MAP[2], x = g_hole[0] - side::MAP[0] * k, y = g_hole[1] - side::MAP[1] * k; glViewport(0, 0, w, h); glEnable(GL_SCISSOR_TEST); glScissor((int)g_hole[0], (int)(h - g_hole[1] - g_hole[3]), (int)g_hole[2], (int)g_hole[3]);
        glBindTexture(GL_TEXTURE_2D, g_screen[1].tex); glUniform1f(glGetUniformLocation(g_present, "shrink"), g_scale > k ? g_scale / k : 0.0f); glUniform4f(box, 2 * x / w - 1, 1 - 2 * (y + 240 * k) / h, 640 * k / w, 480 * k / h); glDrawArrays(GL_TRIANGLE_STRIP, 0, 4); glDisable(GL_SCISSOR_TEST);
    }
    over(w, h);
}
// the cheat menu over everything
static void over(int w, int h) {
    static GLuint prog = 0, tex = 0; static u32 has = 0; side::Layer l; if ((g_sides < 0 ? platform::test_run() : !g_sides) || w <= 0 || h <= 0 || !side::take_menu(w, h, l)) return;
    if (!prog) { prog = build("#version 330 core\nout vec2 uv; uniform vec4 box; void main() { vec2 p = vec2(gl_VertexID & 1, gl_VertexID >> 1); gl_Position = vec4(box.xy + p * box.zw, 0, 1); uv = p; }", "", "#version 330 core\nin vec2 uv; out vec4 c; uniform sampler2D t; void main() { c = texture(t, uv); }", "menu"); glGenTextures(1, &tex); }
    glUseProgram(prog); glUniform1i(glGetUniformLocation(prog, "t"), 0); glActiveTexture(GL_TEXTURE0_); glViewport(0, 0, w, h); glEnable(GL_BLEND); glBlendFuncSeparate(GL_ONE, GL_ONE_MINUS_SRC_ALPHA, GL_ONE, GL_ONE_MINUS_SRC_ALPHA); glBlendEquationSeparate(0x8006, 0x8006); glBindTexture(GL_TEXTURE_2D, tex);
    if (has != l.number) { has = l.number; glPixelStorei(GL_UNPACK_ALIGNMENT, 4); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, l.w, l.h, 0, 0x80E1, GL_UNSIGNED_BYTE, l.bgra); for (GLenum p : {GL_TEXTURE_MAG_FILTER, GL_TEXTURE_MIN_FILTER}) glTexParameteri(GL_TEXTURE_2D, p, GL_NEAREST); for (GLenum p : {GL_TEXTURE_WRAP_S, GL_TEXTURE_WRAP_T}) glTexParameteri(GL_TEXTURE_2D, p, GL_CLAMP_TO_EDGE_); }
    glUniform4f(glGetUniformLocation(prog, "box"), 2.0f * l.x / w - 1, 1 - 2.0f * l.y / h, 2.0f * l.w / w, -2.0f * l.h / h); glDrawArrays(GL_TRIANGLE_STRIP, 0, 4); side::give_back(); glDisable(GL_BLEND);
}
// another number of points: every picture is made anew and keeps what it shows
void set_scale(u32 k) {
    if (!g_ready || k < 1 || k == g_scale) return; const u32 old = g_scale;
    auto copy = [&](GLuint from, GLuint to, u32 w, u32 h) { glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glBindFramebuffer(GL_READ_FRAMEBUFFER_, from); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, to); glBlitFramebuffer(0, 0, w * old, h * old, 0, 0, w * k, h * k, GL_COLOR_BUFFER_BIT, GL_LINEAR); };
    auto again = [&](Surface& s) { if (!s.fbo) return; Surface n = s; n.zbuf = 0; make(n, s.w, s.h, s.zbuf != 0); copy(s.fbo, n.fbo, s.w, s.h); glDeleteFramebuffers(1, &s.fbo); glDeleteTextures(1, &s.tex); if (s.zbuf) glDeleteRenderbuffers(1, &s.zbuf); s = n; };
    auto sheet_again = [&](GLuint& tex, GLuint& fbo, u32 w, u32 h) { GLuint t = 0, f = 0; sheet(t, f, w, h); copy(fbo, f, w, h); glDeleteFramebuffers(1, &fbo); glDeleteTextures(1, &tex); tex = t; fbo = f; };
    g_scale = k; for (Surface& s : g_surface) again(s); for (int n = 0; n < 2; ++n) { again(g_screen[n]); again(g_later[n]); again(g_middle[n]); }
    for (Saved& s : g_saved) sheet_again(s.tex, s.fbo, s.w, s.h); for (Part& p : g_parts) sheet_again(p.tex, p.fbo, p.w, p.h);
    platform::log("pictures: %u times the original size (%ux%u for the upper screen)", k, 400 * k, 240 * k);
}
bool top_is_empty() {      // nothing but background?
    const Surface& s = g_screen[0]; if (!s.fbo) return true; std::vector<u32> t(240 * 400 * g_scale * g_scale); glBindTexture(GL_TEXTURE_2D, s.tex); glPixelStorei(GL_PACK_ALIGNMENT, 1); glGetTexImage(GL_TEXTURE_2D, 0, 0x80E1, GL_UNSIGNED_BYTE, t.data());
    for (u32 v : t) if (v != t[0]) return false; return true;
}
bool save_top(const char* path) {
    const Surface& s = g_screen[0]; if (!s.fbo) return false; const u32 W = 400 * g_scale, H = 240 * g_scale; std::vector<u8> t((size_t)W * H * 4), px(t.size()); glBindTexture(GL_TEXTURE_2D, s.tex); glPixelStorei(GL_PACK_ALIGNMENT, 1); glGetTexImage(GL_TEXTURE_2D, 0, 0x80E1, GL_UNSIGNED_BYTE, t.data());
    for (u32 x = 0; x < W; ++x) for (u32 y = 0; y < H; ++y) memcpy(&px[((size_t)y * W + W - 1 - x) * 4], &t[((size_t)x * H + y) * 4], 4);      // (the screens lie on their side)
    const std::string part = std::string(path) + ".part"; FILE* f = fopen(part.c_str(), "wb"); if (!f) return false; BITMAPFILEHEADER a{}; BITMAPINFOHEADER b{}; a.bfType = 0x4D42; a.bfOffBits = sizeof a + sizeof b; a.bfSize = a.bfOffBits + (DWORD)px.size();
    b.biSize = sizeof b; b.biWidth = (LONG)W; b.biHeight = (LONG)H; b.biPlanes = 1; b.biBitCount = 32; fwrite(&a, sizeof a, 1, f); fwrite(&b, sizeof b, 1, f); fwrite(px.data(), 1, px.size(), f); fclose(f); return MoveFileExA(part.c_str(), path, MOVEFILE_REPLACE_EXISTING) != 0;
}
bool read_top(std::vector<u32>& to, int& w, int& h) {      // the middle 56 % of the upper screen at half its size, first line at the top
    const Surface& s = g_screen[0]; if (!s.fbo) return false; const int W = 400 * g_scale, H = 240 * g_scale, from = W * 22 / 100; std::vector<u8> t((size_t)W * H * 4); glBindTexture(GL_TEXTURE_2D, s.tex); glPixelStorei(GL_PACK_ALIGNMENT, 1); glGetTexImage(GL_TEXTURE_2D, 0, 0x80E1, GL_UNSIGNED_BYTE, t.data());
    w = (W - 2 * from) / 2; h = H / 2; to.resize((size_t)w * h); auto at = [&](int x, int y, int c) { return (int)t[((size_t)(W - 1 - x) * H + (H - 1 - y)) * 4 + c]; };
    for (int y = 0; y < h; ++y) for (int x = 0; x < w; ++x) { u32 o = 0; const int X = from + x * 2, Y = y * 2; for (int c = 0; c < 4; ++c) o |= (u32)((at(X, Y, c) + at(X + 1, Y, c) + at(X, Y + 1, c) + at(X + 1, Y + 1, c) + 2) / 4) << (c * 8); to[(size_t)y * w + x] = o; }
    return true;
}
bool save_picture(const char* path) {      // for tests: the window's picture as a .bmp, 400x480 or DENPA_SHOT times that
    static const int z = getenv("DENPA_SHOT") ? atoi(getenv("DENPA_SHOT")) : 1; static int w = 400 * z, h = 480 * z; static GLuint tex = 0, fbo = 0; static const char* const wide = getenv("DENPA_SHOT_SIZE");      // DENPA_SHOT_SIZE=2560x1417: a window of that size with what is beside the screens
    if (!fbo) { const u32 k = g_scale; if (wide && sscanf(wide, "%dx%d", &w, &h) == 2) g_scale = 1; else { w = 400 * z; h = 480 * z; g_scale = z; } sheet(tex, fbo, wide ? w : 400, wide ? h : 480); g_scale = k; }
    std::vector<u8> px((size_t)w * h * 4); g_window = fbo; g_sides = wide != nullptr; present(w, h); g_sides = -1; g_window = 0; glBindFramebuffer(GL_FRAMEBUFFER_, fbo); glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, w, h, 0x80E1, GL_UNSIGNED_BYTE, px.data()); FILE* f = fopen(path, "wb"); if (!f) return false;
    BITMAPFILEHEADER a{}; BITMAPINFOHEADER b{}; a.bfType = 0x4D42; a.bfOffBits = sizeof a + sizeof b; a.bfSize = a.bfOffBits + (DWORD)px.size(); b.biSize = sizeof b; b.biWidth = w; b.biHeight = h; b.biPlanes = 1; b.biBitCount = 32;
    fwrite(&a, sizeof a, 1, f); fwrite(&b, sizeof b, 1, f); fwrite(px.data(), 1, px.size(), f); fclose(f); return true;
}
}
#endif
