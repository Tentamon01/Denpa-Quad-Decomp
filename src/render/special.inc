// ---------------------------------------------------------------- shaders made to measure
// The shader in render.cpp can do everything the console's colour steps can and asks for every point what it has to do. Most surfaces need very little of it. For each set of settings that the
// game uses this makes a shader of its own: the same text, with the settings written in as fixed numbers, so the graphics driver leaves out all that is not needed. The driver makes them beside
// the game; until one is ready the general shader draws, so nothing waits and nothing is missing. (Included by render.cpp.)
struct Names { GLint at[15]; bool known = false; GLint light[5]; bool light_known = false; };
struct Special { GLuint p = 0; int state = 0; u32 asked = 0, checked = 0; Names names; };      // state: 0 being made, 1 ready, 2 the driver refused it
static Names g_names[PROGRAMS]; static std::unordered_map<std::string, Special> g_special; static Special* g_used; static bool g_general_only; static int g_starts;
static bool pattern_used() { bool used = false; for (const Stage& x : S.stage) for (int i = 0; i < 6; ++i) used |= (x.source >> (i < 3 ? i * 4 : 4 + i * 4) & 15) == 6; return used && S.patterns; }
static void change(std::string& s, const std::string& a, const std::string& b) { for (size_t i = 0; (i = s.find(a, i)) != std::string::npos; i += b.size()) s.replace(i, a.size(), b); }
// v: what the text below writes in, in this order: on (3), stages (24), update, atest (4), lit, pattern, how (4), the lights' settings (7) and each light's own (8)
static const int WORDS_ = 53; static const u32 LIGHT_WORDS[7] = {0x82, 0x83, 0x84, 0x90, 0x91, 0x92, 0x99};
static std::string special_text(const u32* v) {
    std::string s = FRAGMENT; auto list = [&](int from, int n) { std::string t; for (int i = 0; i < n; ++i) t += (i ? ", int(" : "int(") + std::to_string(v[from + i]) + "u)"; return t; };
    std::string st; for (int i = 0; i < 6; ++i) st += (i ? ", ivec4(" : "ivec4(") + list(3 + i * 4, 4) + ")";
    change(s, "uniform int on[3];", "const int on[3] = int[3](" + list(0, 3) + ");"); change(s, "uniform ivec4 st[6];", "const ivec4 st[6] = ivec4[6](" + st + ");");
    change(s, "uniform int update;", "const int update = " + list(27, 1) + ";"); change(s, "uniform ivec4 atest;", "const ivec4 atest = ivec4(" + list(28, 4) + ");"); change(s, "uniform int lit;", "const int lit = " + list(32, 1) + ";");
    change(s, "uniform int pattern;", "const int pattern = " + list(33, 1) + ";"); change(s, "uniform ivec4 how;", "const ivec4 how = ivec4(" + list(34, 4) + ");");
    if (v[32]) {
        static const char* N[7] = {"ls[0x82]", "ls[0x83]", "ls[0x84]", "ls[0x90]", "ls[0x91]", "ls[0x92]", "ls[0x99]"}; for (int i = 0; i < 7; ++i) change(s, N[i], std::to_string(v[38 + i]) + "u");
        std::string t; for (int i = 0; i < 8; ++i) t += (i ? ", " : "") + std::to_string(v[45 + i]) + "u"; change(s, "uniform uint ls[160];", "uniform uint ls[160]; const uint own[8] = uint[8](" + t + ");"); change(s, "ls[a + 9]", "own[i]");
    }
    return s;
}
// Finished shaders are kept in the folder shader_cache beside the program, in the graphics driver's own form, so the next start has them at once. The file begins with a number made from the shader texts
// and the driver's name and version: after a change of either it is begun anew. Beside it stands the picture size the graphics card could keep up with.
typedef void(APIENTRY * Give)(GLuint, GLsizei, GLsizei*, GLenum*, void*); typedef void(APIENTRY * Take)(GLuint, GLenum, const void*, GLsizei); typedef void(APIENTRY * Hint)(GLuint, GLenum, GLint);
static Give g_give; static Take g_take; static Hint g_hint; static std::unordered_map<std::string, std::vector<u8>> g_kept; static const size_t KEY = (1 + WORDS_) * 4;      // g_kept: form (4 bytes), then the driver's data
static std::wstring kept_file(const wchar_t* ending) {
    wchar_t b[MAX_PATH]; GetModuleFileNameW(nullptr, b, MAX_PATH); std::wstring f = b; const size_t cut = f.rfind(L'\\'), dot = f.rfind(L'.'); const std::wstring folder = f.substr(0, cut) + L"\\shader_cache"; CreateDirectoryW(folder.c_str(), nullptr); return folder + f.substr(cut, dot - cut) + ending;
}
static u64 texts_number() {
    static u64 h = 0; if (h) return h; h = 14695981039346656037ull; auto add = [](const char* t) { for (; t && *t; ++t) h = (h ^ (u8)*t) * 1099511628211ull; }; add(FRAGMENT); add(shaders::HEAD); for (const char* v : g_vertex) add(v);
    for (GLenum e : {(GLenum)0x1F00, (GLenum)GL_RENDERER, (GLenum)0x1F02}) add((const char*)glGetString(e)); add(std::to_string(WORDS_).c_str()); return h;
}
static void read_kept() {
    g_give = (Give)wglGetProcAddress("glGetProgramBinary"); g_take = (Take)wglGetProcAddress("glProgramBinary"); g_hint = (Hint)wglGetProcAddress("glProgramParameteri"); if (!g_give || !g_take || !g_hint) { g_give = nullptr; return; }
    const std::wstring name = kept_file(L".shaders"); u64 number_ = 0; bool whole = false;
    if (FILE* f = _wfopen(name.c_str(), L"rb")) {
        if (fread(&number_, 8, 1, f) == 1 && number_ == texts_number()) {
            whole = true; for (;;) {
                std::string key(KEY, 0); u32 n = 0; const size_t got = fread(&key[0], 1, KEY, f); if (!got) break; std::vector<u8> d; if (got != KEY || fread(&n, 4, 1, f) != 1 || n < 5 || n > (4u << 20)) { whole = false; break; }
                d.resize(n); if (fread(d.data(), 1, n, f) != n) { whole = false; break; } g_kept[key] = std::move(d); }
        }
        fclose(f);
    }
    if (!whole) if (FILE* f = _wfopen(name.c_str(), L"wb")) {      // none, an old one, or one that breaks off: what is good is written again
        const u64 h = texts_number(); fwrite(&h, 8, 1, f); for (auto& k : g_kept) { const u32 n = (u32)k.second.size(); fwrite(k.first.data(), 1, KEY, f); fwrite(&n, 4, 1, f); fwrite(k.second.data(), 1, n, f); } fclose(f); }
    platform::log("shaders kept from before: %u", (u32)g_kept.size());
}
static void keep(const std::string& key, GLuint p) {
    if (!g_give) return; GLint n = 0; glGetProgramiv(p, 0x8741 /* its length */, &n); if (n <= 0 || n > (4 << 20) - 4) return; std::vector<u8> d(4 + (size_t)n); GLenum form = 0; GLsizei got = 0; g_give(p, n, &got, &form, d.data() + 4); if (got <= 0) return;
    memcpy(d.data(), &form, 4); d.resize(4 + (size_t)got); if (FILE* f = _wfopen(kept_file(L".shaders").c_str(), L"ab")) { const u32 all = (u32)d.size(); fwrite(key.data(), 1, KEY, f); fwrite(&all, 4, 1, f); fwrite(d.data(), 1, all, f); fclose(f); }
}
// the largest picture size that this card managed when that size was wanted (8: no limit known)
int size_limit(int wanted) {
    if (!g_ready) return 8; int most = 8; if (FILE* f = _wfopen(kept_file(L".size").c_str(), L"rb")) { unsigned long long h = 0; int w = 0, m = 0; while (fscanf(f, "%llx %d %d", &h, &w, &m) == 3) if (h == texts_number() && w == wanted && m >= 1) most = m; fclose(f); } return most;
}
void keep_size_limit(int wanted, int most) { if (FILE* f = _wfopen(kept_file(L".size").c_str(), L"ab")) { fprintf(f, "%llx %d %d\n", (unsigned long long)texts_number(), wanted, most); fclose(f); } }
// the shader for the present settings (on: which textures are there), or nullptr: use the general one
static Special* special(const GLint* on) {
    typedef void(APIENTRY * Threads)(GLuint); static const bool off = getenv("DENPA_GENERAL") != nullptr;
    static const bool beside = [] { Threads f = (Threads)wglGetProcAddress("glMaxShaderCompilerThreadsARB"); if (!f) f = (Threads)wglGetProcAddress("glMaxShaderCompilerThreadsKHR"); if (f) f(4); platform::log("shaders are made %s", f ? "beside the game" : "one at a time"); read_kept(); return f != nullptr; }();
    if (off || g_general_only) return nullptr;
    u32 v[1 + WORDS_]{}; v[0] = S.program; u32* w = v + 1; for (int i = 0; i < 3; ++i) w[i] = (u32)on[i];
    for (int i = 0; i < 6; ++i) { const Stage& x = S.stage[i]; const u32 q[4] = {(u32)x.source, (u32)x.operand, (u32)x.function, (u32)x.scale}; memcpy(w + 3 + i * 4, q, 16); }
    w[27] = S.buffer_update; if (S.alpha.on) w[28] = 1, w[29] = (u32)S.alpha.function, w[30] = (u32)S.alpha.reference; w[32] = S.light; w[33] = pattern_used();
    if (w[33]) { const u32* n = S.noise; w[34] = n[0]; w[35] = n[4] >> 11 & 255; w[36] = n[4] & 1; w[37] = n[5] & 255; }
    if (S.light) { for (int i = 0; i < 7; ++i) w[38 + i] = S.lights[LIGHT_WORDS[i]]; for (int i = 0; i < 8; ++i) w[45 + i] = S.lights[i * 16 + 9]; }
    const std::string key((const char*)v, sizeof v); auto f = g_special.find(key);
    if (f == g_special.end()) {
        const auto k = g_kept.find(key); if (k != g_kept.end()) {
            Special& n = g_special[key]; n.p = glCreateProgram(); GLenum form; memcpy(&form, k->second.data(), 4); g_take(n.p, form, k->second.data() + 4, (GLsizei)k->second.size() - 4); GLint ok = 0; glGetProgramiv(n.p, GL_LINK_STATUS_, &ok); g_kept.erase(k);
            if (ok) { n.state = 1; return &n; } while (glGetError()) {} g_special.erase(key);      // (the driver does not want it any more: made anew)
        }
        if (g_starts <= 0 || g_special.size() >= 3000) return nullptr; --g_starts; Special& n = g_special[key]; n.p = glCreateProgram(); n.asked = drawn; const std::string text = special_text(w);
        for (int k = 0; k < 2; ++k) { const char* src[2] = {k ? text.c_str() : shaders::HEAD, k ? "" : g_vertex[S.program]}; const GLuint s = glCreateShader(k ? GL_FRAGMENT_SHADER_ : GL_VERTEX_SHADER_); glShaderSource(s, 2, src, nullptr); glCompileShader(s); glAttachShader(n.p, s); }
        if (g_give) g_hint(n.p, 0x8257 /* it will be asked for */, 1); glLinkProgram(n.p); return nullptr;
    }
    Special& n = f->second; if (n.state == 0 && drawn - n.asked > 60) {
        n.asked = drawn; GLint done = 1, ok = 0; if (beside) glGetProgramiv(n.p, 0x91B1 /* finished? */, &done); if (!done) return nullptr;
        glGetProgramiv(n.p, GL_LINK_STATUS_, &ok); n.state = ok ? 1 : 2; if (!ok) { char log[1024] = ""; glGetProgramInfoLog(n.p, sizeof log, nullptr, log); platform::log("a shader of its own was refused: %s", log); } else keep(key, n.p);
        static u32 ready = 0; ++ready; static const bool tell = getenv("DENPA_SHOWS") != nullptr; if (tell) platform::log("shaders ready: %u of %u", ready, (u32)g_special.size());
    }
    return n.state == 1 ? &n : nullptr;
}
static bool prepare();
// For tests (DENPA_SHADER_CHECK): what was just drawn is drawn twice more beside the picture, with the general shader and with its own, and compared point by point.
template <class F> static void check_special(F draw) {
    static const bool on = getenv("DENPA_SHADER_CHECK") != nullptr; if (!on || !g_used || g_general_only || g_used->checked >= 3) return; Special* const mine = g_used; const Surface* s = surface(S.target); if (!s) return;
    static Surface t; static u32 at = 0; if (t.w != s->w || t.h != s->h || at != g_scale) { if (t.fbo) { glDeleteFramebuffers(1, &t.fbo); glDeleteTextures(1, &t.tex); } t = Surface(); make(t, s->w, s->h, false); at = g_scale; }
    static std::vector<u8> a[2]; const u32 W = t.w * g_scale, H = t.h * g_scale; size_t lit = 0, differ = 0; int most = 0;
    for (int k = 0; k < 2; ++k) {
        g_general_only = k == 0; if (!prepare()) break; glBindFramebuffer(GL_FRAMEBUFFER_, t.fbo); for (GLenum e : {(GLenum)GL_DEPTH_TEST, (GLenum)GL_STENCIL_TEST, (GLenum)GL_BLEND, (GLenum)GL_SCISSOR_TEST}) glDisable(e); glColorMask(1, 1, 1, 1);
        glClearColor(0, 0, 0, 0); glClear(GL_COLOR_BUFFER_BIT); draw(); a[k].resize((size_t)W * H * 4); glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, W, H, GL_RGBA, GL_UNSIGNED_BYTE, a[k].data());
    }
    g_general_only = false; for (size_t i = 0; i < a[0].size() && i < a[1].size(); ++i) { lit += a[0][i] != 0; const int d = abs(a[0][i] - a[1][i]); differ += d > 0; most = std::max(most, d); }
    if (lit) ++mine->checked; static u32 done = 0, wrong = 0; if (lit) { ++done; if (most > 1) { ++wrong; platform::log("SHADER DIFFERS: program %u, light %d, pattern %d: %u values, by up to %d", S.program, (int)S.light, (int)pattern_used(), (u32)differ, most); } if (done % 10 == 0) platform::log("shader check: %u drawings compared, %u differ by more than one step", done, wrong); }
}
