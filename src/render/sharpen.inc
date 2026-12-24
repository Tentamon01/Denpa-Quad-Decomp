// ---------------------------------------------------------------- sharper textures
// The game's textures were made for a screen of 400x240 points. This makes a copy of a texture with four (large ones: two) times as many points each way when it is first used, on the graphics card: a smooth
// curve through the original points, and where the original has an edge (a line, a letter) that edge drawn narrower, so it stays an edge. Soft shading has no edges and stays soft. No point gets a
// colour outside the range of the four original ones around it, so neighbours in a sheet of pictures do not leak into each other. The originals stay what they are; nothing is stored. (Included by render.cpp.)
bool sharp_textures = true;
static const char* SHARPEN = R"(#version 330 core
in vec2 uv; out vec4 frag; uniform sampler2D t; uniform vec2 size;
vec4 at(vec2 cell, int x, int y) { return textureLod(t, (cell + vec2(x, y) + 0.5) / size, 0.0); }
vec4 curve(vec4 a, vec4 b, vec4 c, vec4 d, float f) { return b + 0.5 * f * (c - a + f * (2.0 * a - 5.0 * b + 4.0 * c - d + f * (3.0 * (b - c) + d - a))); }
void main() {
    vec2 p = uv * size - 0.5, cell = floor(p), f = p - cell; vec4 q[16]; vec4 row[4];
    for (int y = 0; y < 4; ++y) { for (int x = 0; x < 4; ++x) q[y * 4 + x] = at(cell, x - 1, y - 1); row[y] = curve(q[y * 4], q[y * 4 + 1], q[y * 4 + 2], q[y * 4 + 3], f.x); }
    vec4 v = curve(row[0], row[1], row[2], row[3], f.y);
    vec4 lo = min(min(q[5], q[6]), min(q[9], q[10])), hi = max(max(q[5], q[6]), max(q[9], q[10])), LO = lo, HI = hi;
    for (int i = 0; i < 16; ++i) { LO = min(LO, q[i]); HI = max(HI, q[i]); }
    vec4 range = hi - lo, edge = smoothstep(vec4(0.5), vec4(0.9), range / max(HI - LO, vec4(1e-4))) * smoothstep(vec4(0.04), vec4(0.2), range);
    vec4 s = clamp((v - lo) / max(range, vec4(1e-4)), 0.0, 1.0); s = clamp((s - 0.5) * mix(vec4(1.0), vec4(2.4), edge) + 0.5, 0.0, 1.0); s = mix(s, s * s * (3.0 - 2.0 * s), edge * 0.5);
    frag = lo + range * s;
})";
struct Sharp { GLuint tex; u32 wrap; }; static std::unordered_map<u64, GLuint> g_sharp; static size_t g_sharp_bytes, g_sharp_now; static u32 g_sharp_age;
// g_sharp_now: bytes made since the last refresh; the rest waits for the next one, so that a new place does not stutter
static GLuint sharpened(const Texture& x, GLuint from) {
    const u64 key = (u64)from << 8 | x.wrap_s << 4 | x.wrap_t; const auto f = g_sharp.find(key); if (f != g_sharp.end()) return f->second;
    const u32 k = std::max(x.width, x.height) <= 256 ? 4 : std::max(x.width, x.height) <= 512 ? 2 : 0; if (!k || x.width < 8 || x.height < 8) return g_sharp[key] = 0;
    if (g_sharp_now > (24u << 20)) return 0; g_sharp_now += (size_t)x.width * x.height * k * k * 4;
    static GLuint program = 0, fbo = 0, sampler_[2]; if (!program) {
        program = build("#version 330 core\nout vec2 uv; void main() { uv = vec2(gl_VertexID & 1, gl_VertexID >> 1) * 2.0; gl_Position = vec4(uv * 2.0 - 1.0, 0, 1); }", "", SHARPEN, "sharpen"); glGenFramebuffers(1, &fbo); if (!program) { sharp_textures = false; return 0; }
        sampler_[0] = (GLuint)glGetUniformLocation(program, "t"); sampler_[1] = (GLuint)glGetUniformLocation(program, "size");
    }
    const u32 w = x.width * k, h = x.height * k; GLuint to; glActiveTexture(GL_TEXTURE0_); glGenTextures(1, &to); glBindTexture(GL_TEXTURE_2D, to); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8_, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    static const GLint wrap[4] = {GL_CLAMP_TO_EDGE_, GL_CLAMP_TO_BORDER_, GL_REPEAT, GL_MIRRORED_REPEAT_}; glBindFramebuffer(GL_FRAMEBUFFER_, fbo); glFramebufferTexture2D(GL_FRAMEBUFFER_, GL_COLOR_ATTACHMENT0_, GL_TEXTURE_2D, to, 0);
    glBindTexture(GL_TEXTURE_2D, from); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, x.wrap_s == 1 ? GL_CLAMP_TO_EDGE_ : wrap[x.wrap_s & 3]); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, x.wrap_t == 1 ? GL_CLAMP_TO_EDGE_ : wrap[x.wrap_t & 3]);
    glViewport(0, 0, w, h); for (GLenum e : {(GLenum)GL_SCISSOR_TEST, (GLenum)GL_STENCIL_TEST, (GLenum)GL_BLEND, (GLenum)GL_DEPTH_TEST, (GLenum)GL_CULL_FACE}) glDisable(e); glColorMask(1, 1, 1, 1);
    glUseProgram(program); glUniform1i((GLint)sampler_[0], 0); glUniform2f((GLint)sampler_[1], (float)x.width, (float)x.height); glDrawArrays(GL_TRIANGLES, 0, 3);
    glBindTexture(GL_TEXTURE_2D, to); glTexParameteri(GL_TEXTURE_2D, 0x813D /* GL_TEXTURE_MAX_LEVEL */, k == 4 ? 4 : 3); glGenerateMipmap(GL_TEXTURE_2D); g_sharp_bytes += (size_t)w * h * 16 / 3; return g_sharp[key] = to;
}
// before a draw touches anything: the copies its textures need
static void sharpen_textures() {
    extern u32 texture_age; if (g_sharp_age != texture_age || g_sharp_bytes > (640u << 20)) { for (auto& k : g_sharp) if (k.second) glDeleteTextures(1, &k.second); g_sharp.clear(); g_sharp_bytes = 0; g_sharp_age = texture_age; }
    for (const Texture& x : S.tex) if (x.on && !saved_texture(x)) if (const GLuint id = texture_id(x)) sharpened(x, id);
}
