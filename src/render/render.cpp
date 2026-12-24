#ifndef DENPA_ORACLE
#include "render.h"
#include "gl.h"
#include "shaders.h"
#include "../ctr/guest.h"
#include "../platform/platform.h"
#include <vector>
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
enum : u32 { MARK = 0x9C4D0000, TARGET = 1, VIEWPORT, SCISSOR, PROGRAM, TEXTURE, STAGES, BUFFER, BLEND, ALPHA, DEPTH, CULL, CONSTANTS, LIGHT, QUADS, MESH, FOG };
// Data of more than 8 bytes is kept outside the list, which only holds its number: the game sizes its lists for its own commands, some of them tightly, and ours would not always fit.
// A place in a list owns its data until something else is recorded there, so lists that the game keeps and draws again stay valid.
static std::unordered_map<u32, std::vector<u8>> g_data; static SRWLOCK g_data_lock = SRWLOCK_INIT; enum : u32 { OUTSIDE = 0x80000000 };
static void put(u32 kind, const void* a, u32 na, const void* b = nullptr, u32 nb = 0) {
    u32& at = *G<u32>(0x2f01a8); if (!at) return; const u32 n = (na + nb + 7) & ~7u, need = n > 8 ? 16 : 8 + n; const u32 end = *G<u32>(0x2f01ac);
    if (end && at <= end && at + need > end) { static int told = 0; if (told++ < 5) platform::log("a drawing list is full (%u bytes more)", need); return; }
    u32* p = G<u32>(at); p[0] = MARK | kind; p[1] = n; u8* d = (u8*)(p + 2);
    if (n > 8) { p[1] = n | OUTSIDE; p[2] = at; p[3] = 0; AcquireSRWLockExclusive(&g_data_lock); std::vector<u8>& v = g_data[at]; v.assign(n, 0); d = v.data(); } else if (n) p[2] = p[3] = 0;
    memcpy(d, a, na); if (nb) memcpy(d + na, b, nb); if (n > 8) ReleaseSRWLockExclusive(&g_data_lock); at += need;
}
void target(const Target& t) { put(TARGET, &t, sizeof t); }
void viewport(int x, int y, int w, int h) { const s32 v[4] = {x, y, w, h}; put(VIEWPORT, v, sizeof v); }
void scissor(const Rect& r) { put(SCISSOR, &r, sizeof r); }
void program(u32 id, u32 bools, u32 loops) { const u32 v[4] = {id, bools, loops, 0}; put(PROGRAM, v, sizeof v); }
void texture(const Texture& t) { put(TEXTURE, &t, sizeof t); }
void stages(int first, int count, const Stage* s) { const s32 v[2] = {first, count}; put(STAGES, v, 8, s, count * sizeof *s); }
void combiner_buffer(u32 update, u32 colour) { const u32 v[2] = {update, colour}; put(BUFFER, v, 8); }
void fog(u32 colour, const u32* table) { const u32 v[2] = {colour, 0}; put(FOG, v, 8, table, 512); }
void blend(const Blend& b) { put(BLEND, &b, sizeof b); }
void alpha(const Alpha& a) { put(ALPHA, &a, sizeof a); }
void depth(const Depth& d) { put(DEPTH, &d, sizeof d); }
void cull(u32 m) { const u32 v[2] = {m, 0}; put(CULL, v, 8); }
void light(bool on) { const u32 v[2] = {on, 0}; put(LIGHT, v, 8); }
void constants(int first, int count, const void* d) { if (count <= 0) return; const s32 v[2] = {first, count}; put(CONSTANTS, v, 8, d, count * 16); }     // the game stores each constant's w first
void constants_xyzw(int first, int count, const float* d) { std::vector<float> t(count * 4); for (int i = 0; i < count; ++i) for (int k = 0; k < 4; ++k) t[i * 4 + k] = d[i * 4 + 3 - k]; constants(first, count, t.data()); }
void quads(int count, u32 loops) { const u32 v[2] = {(u32)count, loops}; put(QUADS, v, 8); }
void mesh(const Mesh& m) { put(MESH, &m, sizeof m); }

// ---------------------------------------------------------------- playing
static struct State {
    Target target{}; s32 view[4]{0, 0, 240, 400}; Rect scissor{}; u32 program = 0, bools = 0, loops = 0; Texture tex[3]{}; Stage stage[6]{}; u32 buffer_update = 0, buffer = 0; Blend blend{}; Alpha alpha{};
    Depth depth{0, 1, 1, 15}; u32 cull = 0; bool light = false; float c[96][4]{}; float fog[128][2]{}, fog_colour[4]{};
} S;
struct Surface { u32 colour = 0, depth = 0, w = 0, h = 0; GLuint fbo = 0, tex = 0, zbuf = 0; };
static std::vector<Surface> g_surface; static Surface g_screen[2];
static GLuint g_program[PROGRAMS], g_present, g_vao, g_vbo, g_ebo; static bool g_ready;
static const char* FRAGMENT = R"(#version 330 core
in vec4 col; in vec4 quat; in vec4 view; in vec3 uv0; in vec2 uv1; in vec2 uv2; out vec4 frag;
uniform sampler2D tex0, tex1, tex2; uniform int on[3]; uniform ivec4 st[6]; uniform vec4 fixedc[6]; uniform vec4 buffer0; uniform int update; uniform ivec4 atest; uniform int lit; uniform vec2 fog[128]; uniform vec4 fogc;
vec4 pick(int s, int n, vec4 t[3], vec4 buf, vec4 prev) {
    if (s == 0) return col; if (s == 1) return lit != 0 ? vec4(1) : vec4(0); if (s == 2) return vec4(0); if (s >= 3 && s <= 5) return t[s - 3]; if (s == 13) return buf; if (s == 14) return fixedc[n]; if (s == 15) return prev; return vec4(0); }
vec3 rgb(int m, vec4 c) { vec3 v = m < 2 ? c.rgb : m < 4 ? c.aaa : m < 6 ? c.rrr : m == 8 || m == 9 ? c.ggg : c.bbb; return (m & 1) != 0 ? 1.0 - v : v; }
float one(int m, vec4 c) { float v = m < 2 ? c.a : m < 4 ? c.r : m < 6 ? c.g : c.b; return (m & 1) != 0 ? 1.0 - v : v; }
vec3 join(int f, vec3 a, vec3 b, vec3 c) {
    if (f == 0) return a; if (f == 1) return a * b; if (f == 2) return min(a + b, 1.0); if (f == 3) return clamp(a + b - 0.5, 0.0, 1.0); if (f == 4) return a * c + b * (1.0 - c); if (f == 5) return max(a - b, 0.0);
    if (f == 6 || f == 7) return vec3(clamp(4.0 * dot(a - 0.5, b - 0.5), 0.0, 1.0)); if (f == 8) return clamp(a * b + c, 0.0, 1.0); return min(a + b, 1.0) * c; }
void main() {
    vec4 t[3]; t[0] = on[0] != 0 ? texture(tex0, uv0.xy) : vec4(1); t[1] = on[1] != 0 ? texture(tex1, uv1) : vec4(1); t[2] = on[2] != 0 ? texture(tex2, on[2] == 2 ? uv1 : uv2) : vec4(1);
    vec4 buf = buffer0, later = buffer0, prev = vec4(0);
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
    for (u32 i = 0; i < PROGRAMS; ++i) if (!(g_program[i] = build(HEAD, vs[i], FRAGMENT, names[i]))) return false;
    // both screens lie on their side in the original's memory: turn them upright
    g_present = build("#version 330 core\nout vec2 uv; uniform vec4 box; void main() { vec2 p = vec2(gl_VertexID & 1, gl_VertexID >> 1); gl_Position = vec4(box.xy + p * box.zw, 0, 1); uv = vec2(p.y, 1.0 - p.x); }", "",
                      "#version 330 core\nin vec2 uv; out vec4 c; uniform sampler2D t; void main() { c = vec4(texture(t, uv).rgb, 1); }", "present"); if (!g_present) return false;
    glGenVertexArrays(1, &g_vao); glBindVertexArray(g_vao); glGenBuffers(1, &g_vbo); glGenBuffers(1, &g_ebo);
    platform::log("OpenGL: %s", (const char*)glGetString(GL_RENDERER)); return g_ready = true;
}
static void make(Surface& s, u32 w, u32 h) {
    s.w = w; s.h = h; glGenTextures(1, &s.tex); glBindTexture(GL_TEXTURE_2D, s.tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glGenRenderbuffers(1, &s.zbuf); glBindRenderbuffer(GL_RENDERBUFFER_, s.zbuf); glRenderbufferStorage(GL_RENDERBUFFER_, GL_DEPTH24_STENCIL8_, w, h); glGenFramebuffers(1, &s.fbo); glBindFramebuffer(GL_FRAMEBUFFER_, s.fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER_, GL_COLOR_ATTACHMENT0_, GL_TEXTURE_2D, s.tex, 0); glFramebufferRenderbuffer(GL_FRAMEBUFFER_, GL_DEPTH_STENCIL_ATTACHMENT_, GL_RENDERBUFFER_, s.zbuf); glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}
static Surface* surface(const Target& t) {
    if (!t.width || !t.height) return nullptr; for (Surface& s : g_surface) if (s.colour == t.colour && s.w == t.width && s.h == t.height) { if (t.depth) s.depth = t.depth; return &s; }
    Surface s; s.colour = t.colour; s.depth = t.depth; make(s, t.width, t.height); platform::log("picture %ux%u at %08x, depth %08x", t.width, t.height, t.colour, t.depth); g_surface.push_back(s); return &g_surface.back();
}
// pictures the game has put aside to use as textures later (the title draws its island at half the rate and shows it twice)
struct Saved { u32 address, line, w, h; GLuint tex, fbo; }; static std::vector<Saved> g_saved;          // line: bytes from one row of 8x8 blocks to the next
struct Part { u32 address, w, h; GLuint tex, fbo; }; static std::vector<Part> g_parts;                   // textures that have such a picture somewhere inside
static void sheet(GLuint& tex, GLuint& fbo, u32 w, u32 h) {
    if (!tex) { glGenTextures(1, &tex); glGenFramebuffers(1, &fbo); } glBindTexture(GL_TEXTURE_2D, tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER_, fbo); glFramebufferTexture2D(GL_FRAMEBUFFER_, GL_COLOR_ATTACHMENT0_, GL_TEXTURE_2D, tex, 0);
}
static void blit(GLuint from, GLuint to, u32 w, u32 h, u32 from_y, u32 to_y) {
    glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glBindFramebuffer(GL_READ_FRAMEBUFFER_, from); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, to); glBlitFramebuffer(0, from_y, w, from_y + h, 0, to_y, w, to_y + h, GL_COLOR_BUFFER_BIT, GL_NEAREST);
}
void save(u32 from, u32 to, u32 bytes, u32 line, u32 gap) {      // line, gap: bytes per eight rows that are written and left out
    if (!g_ready || !line) return; const u32 w = line / 32, h = bytes / line * 8; const Surface* s = nullptr;
    for (const Surface& x : g_surface) if (x.colour == from && x.w == w && x.h >= h && (!s || x.h < s->h)) s = &x; if (!s) return;
    Saved* t = nullptr; for (Saved& x : g_saved) if (x.address == to) t = &x; if (!t) { g_saved.push_back({to, 0, 0, 0, 0, 0}); t = &g_saved.back(); }
    if (t->w != w || t->h != h) { t->w = w; t->h = h; sheet(t->tex, t->fbo, w, h); } t->line = line + gap; blit(s->fbo, t->fbo, w, h, s->h - h, 0);
}
// a small picture drawn in a part of the screen (the faces of the Denpa Men, their portraits) becomes a texture, or a part of one: its points go to the game's memory in the order textures have
// there. line, gap: bytes per eight rows that belong to the picture and that are passed over, on both sides
void store(u32 from, u32 to, u32 bytes, u32 from_line, u32 from_gap, u32 line, u32 gap) {
    if (!g_ready || from_line < 256 || line < 256) return; const u32 w = from_line / 32, h = bytes / from_line * 8, wide = (from_line + from_gap) / 32;
    for (const Surface& s : g_surface) {
        if (from < s.colour || from >= s.colour + s.w * s.h * 4 || s.w != wide) continue; const u32 x0 = (from - s.colour) % (wide * 32) / 32, y0 = (from - s.colour) / (wide * 32) * 8; if (x0 + w > s.w || y0 + h > s.h) return;
        static std::vector<u8> px; px.resize((size_t)w * h * 4); glBindFramebuffer(GL_FRAMEBUFFER_, s.fbo); glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(x0, s.h - y0 - h, w, h, GL_RGBA, GL_UNSIGNED_BYTE, px.data());
        u8* d = G<u8>(to); u32 left = line;
        for (u32 by = 0; by < h; by += 8) for (u32 bx = 0; bx < w; bx += 8) {
            for (u32 i = 0; i < 64; ++i) {      // 8x8 points in Z order
                const u32 x = bx + (i & 1) + (i >> 1 & 2) + (i >> 2 & 4), y = by + (i >> 1 & 1) + (i >> 2 & 2) + (i >> 3 & 4); const u8* p = &px[((size_t)(h - 1 - y) * w + x) * 4]; d[i * 4] = p[3]; d[i * 4 + 1] = p[2]; d[i * 4 + 2] = p[1]; d[i * 4 + 3] = p[0];
            }
            d += 256; left -= 256; if (left < 256) { d += left + gap; left = line; }
        }
        textures_changed(); return;
    }
}
// a texture is about to be used: put the saved picture where it lies in it (the first row in memory is the top one)
static const Part* part(const Texture& x) { for (const Part& p : g_parts) if (p.address == x.address && p.w == x.width && p.h == x.height) return &p; return nullptr; }
static void fetch_saved(const Texture& x) {
    if (!x.on || x.format != 0) return; const u32 line = x.width * 32;
    for (const Saved& s : g_saved) {
        const u32 at = s.address - x.address; if (s.address < x.address || s.line != line || at % line || at / line * 8 + s.h > x.height) continue;
        const Part* p = part(x); if (!p) { Part n = {x.address, x.width, x.height, 0, 0}; sheet(n.tex, n.fbo, n.w, n.h); g_parts.push_back(n); p = &g_parts.back(); }
        blit(s.fbo, p->fbo, s.w, s.h, 0, x.height - at / line * 8 - s.h); return;
    }
}
static u32 saved_texture(const Texture& x) { const Part* p = x.format == 0 ? part(x) : nullptr; return p ? p->tex : 0; }
static GLenum factor(u32 f) {
    static const GLenum t[16] = {GL_ZERO, GL_ONE, GL_SRC_COLOR, GL_ONE_MINUS_SRC_COLOR, GL_DST_COLOR, GL_ONE_MINUS_DST_COLOR, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_DST_ALPHA, GL_ONE_MINUS_DST_ALPHA, 0x8001, 0x8002, 0x8003, 0x8004, GL_SRC_ALPHA_SATURATE, GL_ONE}; return t[f & 15];
}
static GLenum equation(u32 e) { static const GLenum t[8] = {0x8006, 0x800A, 0x800B, 0x8007, 0x8008, 0x8006, 0x8006, 0x8006}; return t[e & 7]; }
static GLenum compare(u32 f) { static const GLenum t[8] = {GL_NEVER, GL_ALWAYS, GL_EQUAL, GL_NOTEQUAL, GL_LESS, GL_LEQUAL, GL_GREATER, GL_GEQUAL}; return t[f & 7]; }
static void colour4(float* o, u32 c) { for (int i = 0; i < 4; ++i) o[i] = (c >> i * 8 & 255) / 255.0f; }
static bool prepare() {
    Surface* t = surface(S.target); if (!t || S.program >= PROGRAMS) return false; const GLuint p = g_program[S.program]; 
    enum { TEX0, TEX1, TEX2, ON, ST, FIXED, BUFFER0, UPDATE, ATEST, LIT, C_, B_, LOOPS, FOGT, FOGC, NAMES }; static GLint at[PROGRAMS][NAMES]; static bool known[PROGRAMS]; GLint* const U = at[S.program];
    if (!known[S.program]) { static const char* N[NAMES] = {"tex0", "tex1", "tex2", "on", "st", "fixedc", "buffer0", "update", "atest", "lit", "c", "b", "loops", "fog", "fogc"}; for (int i = 0; i < NAMES; ++i) U[i] = glGetUniformLocation(p, N[i]); known[S.program] = true; }
    glBindFramebuffer(GL_FRAMEBUFFER_, t->fbo); glViewport(S.view[0], S.view[1], S.view[2], S.view[3]); if (S.scissor.on) { glEnable(GL_SCISSOR_TEST); glScissor(S.scissor.x, S.scissor.y, S.scissor.w, S.scissor.h); } else glDisable(GL_SCISSOR_TEST);
    if (S.cull) { glEnable(GL_CULL_FACE); glFrontFace(GL_CCW); glCullFace(S.cull == 1 ? GL_FRONT : GL_BACK); } else glDisable(GL_CULL_FACE);
    if (S.depth.test) glEnable(GL_DEPTH_TEST); else glDisable(GL_DEPTH_TEST); glDepthFunc(compare(S.depth.function)); glDepthMask(S.depth.write ? GL_TRUE : GL_FALSE);
    const u32 m = S.depth.colour_mask; glColorMask(m & 1, m >> 1 & 1, m >> 2 & 1, m >> 3 & 1);
    if (S.blend.on) { float c[4]; colour4(c, S.blend.colour); glEnable(GL_BLEND); glBlendEquationSeparate(equation(S.blend.equation), equation(S.blend.equation >> 8)); const u32 f = S.blend.factors; glBlendFuncSeparate(factor(f), factor(f >> 4), factor(f >> 8), factor(f >> 12)); glBlendColor(c[0], c[1], c[2], c[3]); }
    else glDisable(GL_BLEND);
    glUseProgram(p); GLint on[3], st[24], b[16]; float fx[24];
    for (int i = 0; i < 3; ++i) {
        const Texture& x = S.tex[i]; u32 id = x.on ? saved_texture(x) : 0; if (x.on && !id) id = texture_id(x); on[i] = id ? (int)x.on : 0; glActiveTexture(GL_TEXTURE0_ + i); glBindTexture(GL_TEXTURE_2D, id); if (!id) continue;
        auto wrap = [](u32 w) { static const GLint t[4] = {(GLint)GL_CLAMP_TO_EDGE_, (GLint)GL_CLAMP_TO_BORDER_, GL_REPEAT, (GLint)GL_MIRRORED_REPEAT_}; return t[w & 3]; }; float e[4]; colour4(e, x.border);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, wrap(x.wrap_s)); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, wrap(x.wrap_t)); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, x.linear & 1 ? GL_LINEAR : GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, x.linear & 2 ? GL_LINEAR : GL_NEAREST); glTexParameterfv(GL_TEXTURE_2D, 0x1004, e);
    }
    glUniform1i(U[TEX0], 0); glUniform1i(U[TEX1], 1); glUniform1i(U[TEX2], 2); glUniform1iv(U[ON], 3, on);
    for (int i = 0; i < 6; ++i) { const Stage& x = S.stage[i]; const GLint v[4] = {(GLint)x.source, (GLint)x.operand, (GLint)x.function, (GLint)x.scale}; memcpy(st + i * 4, v, 16); colour4(fx + i * 4, x.colour); }
    glUniform4iv(U[ST], 6, st); glUniform4fv(U[FIXED], 6, fx); float e[4]; colour4(e, S.buffer); glUniform4fv(U[BUFFER0], 1, e); glUniform1i(U[UPDATE], S.buffer_update);
    const GLint a[4] = {(GLint)S.alpha.on, (GLint)S.alpha.function, (GLint)S.alpha.reference, 0}; glUniform4iv(U[ATEST], 1, a); glUniform1i(U[LIT], S.light);
    for (int i = 0; i < 16; ++i) b[i] = S.bools >> i & 1; glUniform4fv(U[C_], 96, &S.c[0][0]); glUniform1iv(U[B_], 16, b); const GLint l[4] = {(GLint)(S.loops & 255), (GLint)(S.loops >> 8 & 1), 0, 0}; glUniform4iv(U[LOOPS], 1, l); if ((S.buffer_update & 7) == 5) { glUniform2fv(U[FOGT], 128, &S.fog[0][0]); glUniform4fv(U[FOGC], 1, S.fog_colour); } ++drawn; return true;
}
static void draw_quads(int n) {
    if (!prepare()) return; static std::vector<float> v; v.clear(); static const int order[6] = {0, 1, 2, 2, 1, 3};
    for (int q = 0; q < n; ++q) for (int k : order) { const float p[4] = {(float)q, 0, (float)(k & 1), -(float)(k >> 1)}      /* (rectangles hang down from their upper edge) */; v.insert(v.end(), p, p + 4); }
    for (int i = 1; i < 9; ++i) glDisableVertexAttribArray(i); glBindBuffer(GL_ARRAY_BUFFER_, g_vbo); glBufferData(GL_ARRAY_BUFFER_, v.size() * 4, v.data(), GL_STREAM_DRAW_); glEnableVertexAttribArray(0); glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 0, nullptr);
    glDrawArrays(GL_TRIANGLES, 0, (GLsizei)v.size() / 4);
}
static void draw_mesh(const Mesh& m) {
    if (!m.count || !prepare()) return; static std::vector<u32> idx; idx.resize(m.count); u32 hi = 0, lo = ~0u;
    for (u32 i = 0; i < m.count; ++i) { const u32 k = !m.indices ? i : m.wide ? G<u16>(m.indices)[i] : G<u8>(m.indices)[i]; idx[i] = k; hi = std::max(hi, k); lo = std::min(lo, k); } const u32 n = hi - lo + 1; for (u32& k : idx) k -= lo;
    static std::vector<float> v; v.resize((size_t)n * 9 * 4);
    for (int a = 0; a < 9; ++a) {
        const Attribute& A = m.a[a]; float* d = &v[a * 4]; const u32 count = std::min(A.count, 4u);
        if (!A.address) { for (u32 i = 0; i < n; ++i, d += 36) memcpy(d, A.fixed, 16); continue; }
        auto copy = [&](auto kind) { typedef decltype(kind) K; const u8* s = G<u8>(A.address + lo * A.stride); for (u32 i = 0; i < n; ++i, d += 36, s += A.stride) { d[0] = d[1] = d[2] = 0; d[3] = 1; for (u32 k = 0; k < count; ++k) d[k] = (float)((const K*)s)[k]; } };
        switch (A.type & 3) { case 0: copy(s8()); break; case 1: copy(u8()); break; case 2: copy(s16()); break; default: copy(float()); }
    }
    if (m.strip == 3) {      // squares: four corners for every index, in the order of the list
        static std::vector<float> w; w.resize(idx.size() * 4 * 36); std::vector<u32> q; q.reserve(idx.size() * 6);
        for (u32 i = 0; i < idx.size(); ++i) { for (u32 k = 0; k < 4; ++k) memcpy(&w[(size_t)(i * 4 + k) * 36], &v[(size_t)idx[i] * 36], 144); for (u32 k : {0, 1, 2, 1, 3, 2}) q.push_back(i * 4 + k); }
        v.swap(w); idx.swap(q);
    }
    glBindBuffer(GL_ARRAY_BUFFER_, g_vbo); glBufferData(GL_ARRAY_BUFFER_, v.size() * 4, v.data(), GL_STREAM_DRAW_); for (int a = 0; a < 9; ++a) { glEnableVertexAttribArray(a); glVertexAttribPointer(a, 4, GL_FLOAT, GL_FALSE, 9 * 16, (void*)(size_t)(a * 16)); }
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER_, g_ebo); glBufferData(GL_ELEMENT_ARRAY_BUFFER_, idx.size() * 4, idx.data(), GL_STREAM_DRAW_); glDrawElements(m.strip == 1 ? GL_TRIANGLE_STRIP : m.strip == 2 ? GL_TRIANGLE_FAN : GL_TRIANGLES, (GLsizei)idx.size(), GL_UNSIGNED_INT, nullptr);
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
            static const char* N[] = {"", "target", "viewport", "scissor", "program", "texture", "stages", "buffer", "blend", "alpha", "depth", "cull", "constants", "light", "quads", "mesh", "fog"}; char b[400]; int n = snprintf(b, sizeof b, "  %s", N[h[0] & 31]);
            for (u32 i = 0; i < h[1] / 4 && i < 16; ++i) { const float f = *(const float*)&d[i]; n += (h[0] & 15) == CONSTANTS && i > 1 ? snprintf(b + n, sizeof b - n, " %g", f) : snprintf(b + n, sizeof b - n, " %x", d[i]); } platform::log("%s", b);
        }
        switch (h[0] & 0xffff) {
        case TARGET: memcpy(&S.target, d, sizeof S.target); break;
        case VIEWPORT: memcpy(S.view, d, 16); break;
        case SCISSOR: memcpy(&S.scissor, d, sizeof S.scissor); break;
        case PROGRAM: S.program = d[0]; S.bools = d[1]; S.loops = d[2]; break;
        case TEXTURE: if (trace && d[2]) { u32 n = 0; const u8* t = (const u8*)(uintptr_t)d[2]; for (u32 i = 0; i < 1024; ++i) n += t[i] != 0; platform::log("   texture %08x: %u of the first 1024 bytes set", d[2], n); } if (d[0] < 3) memcpy(&S.tex[d[0]], d, sizeof S.tex[0]); fetch_saved(*(const Texture*)d); break;
        case STAGES: if (d[0] + d[1] <= 6) memcpy(&S.stage[d[0]], d + 2, d[1] * sizeof(Stage)); break;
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
static void clear(Surface& s, GLbitfield what) { glBindFramebuffer(GL_FRAMEBUFFER_, s.fbo); glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glDepthMask(GL_TRUE); glClear(what); }
void clear_colour(u32 at, u32 c) { if (!g_ready) return; glClearColor((c >> 24) / 255.0f, (c >> 16 & 255) / 255.0f, (c >> 8 & 255) / 255.0f, (c & 255) / 255.0f); for (Surface& s : g_surface) if (s.colour == at) clear(s, GL_COLOR_BUFFER_BIT); }
void clear_depth(u32 at, float v) { if (!g_ready) return; glClearDepth(v); for (Surface& s : g_surface) if (s.depth == at) clear(s, GL_DEPTH_BUFFER_BIT); }
static u32 lit_pixels(u32 w, u32 h) {      // for the trace: how much of the picture bound for reading is not black
    static u32 px[400 * 400]; glReadPixels(0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, px); u32 n = 0; for (u32 i = 0; i < w * h; ++i) n += (px[i] & 0xffffff) != 0;
    static u32 last[400 * 400]; u32 c = 0; for (u32 i = 0; i < w * h; ++i) c += px[i] != last[i]; memcpy(last, px, w * h * 4); platform::log("   changed %u", c); return n;
}
void show(u32 at, int n) {      // a finished picture goes to screen 0 (top, 400 long) or 1 (bottom, 320 long)
    if (!g_ready) return; const u32 h = n ? 320 : 400; if (!g_screen[n].fbo) make(g_screen[n], 240, h);
    const Surface* s = nullptr; for (const Surface& x : g_surface) if (x.colour == at && x.w >= 240 && x.h >= h && (!s || x.h < s->h)) s = &x; if (!s) return;
    glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glBindFramebuffer(GL_READ_FRAMEBUFFER_, s->fbo); if (trace) platform::log("  shown on screen %d: %u of %u points lit, surface %ux%u", n, lit_pixels(240, h), 240 * h, s->w, s->h); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, g_screen[n].fbo); glBlitFramebuffer(0, 0, 240, h, 0, 0, 240, h, GL_COLOR_BUFFER_BIT, GL_NEAREST);
}
void present(int w, int h) {
    if (!g_ready) return; glBindFramebuffer(GL_FRAMEBUFFER_, 0); glViewport(0, 0, w, h); glDisable(GL_SCISSOR_TEST); glDisable(GL_BLEND); glDisable(GL_DEPTH_TEST); glDisable(GL_CULL_FACE); glColorMask(1, 1, 1, 1); glClearColor(0, 0, 0, 1); glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(g_present); glUniform1i(glGetUniformLocation(g_present, "t"), 0); glActiveTexture(GL_TEXTURE0_); const GLint box = glGetUniformLocation(g_present, "box");
    for (int n = 0; n < 2; ++n) if (g_screen[n].fbo) { glBindTexture(GL_TEXTURE_2D, g_screen[n].tex); if (n) glUniform4f(box, -0.8f, -1, 1.6f, 1); else glUniform4f(box, -1, 0, 2, 1); glDrawArrays(GL_TRIANGLE_STRIP, 0, 4); }
}
bool save_picture(const char* path) {      // for tests: the window's 400x480 picture as a .bmp
    std::vector<u8> px(400 * 480 * 4); present(400, 480); glReadBuffer(GL_BACK); glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, 400, 480, 0x80E1, GL_UNSIGNED_BYTE, px.data()); FILE* f = fopen(path, "wb"); if (!f) return false;
    BITMAPFILEHEADER a{}; BITMAPINFOHEADER b{}; a.bfType = 0x4D42; a.bfOffBits = sizeof a + sizeof b; a.bfSize = a.bfOffBits + (DWORD)px.size(); b.biSize = sizeof b; b.biWidth = 400; b.biHeight = 480; b.biPlanes = 1; b.biBitCount = 32;
    fwrite(&a, sizeof a, 1, f); fwrite(&b, sizeof b, 1, f); fwrite(px.data(), 1, px.size(), f); fclose(f); return true;
}
}
#endif
