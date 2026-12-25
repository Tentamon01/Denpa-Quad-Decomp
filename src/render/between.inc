// ---------------------------------------------------------------- 60 pictures a second
// The game moves its world 30 times a second in most places (battles and dungeons run at that rate; the title and the island draw their 3D at it). Its rules count those steps, so they stay
// untouched. Instead this makes the picture between two steps: every drawing order of a step is remembered, paired with the order that drew the same thing one step earlier, and drawn once more
// halfway. That picture is shown first, the step itself one refresh later. (Included by render.cpp.)
struct Order { State s; u32 quads = 0, indices = 0, place = 0, strip = 0; std::vector<float> v; std::vector<u32> idx; int clear = 0; float value[5]{}; };      // clear: 1 colour (value 0-3), 2 depth (value 4) and stencil
struct Step { u32 colour, depth; std::vector<Order> orders; int count = 0, kept = -1; bool whole = false; };      // kept: orders before the game put the 3D picture aside (-1: it did not); whole: a full-screen effect used copies of the picture, which cannot be repeated for a picture in between
bool between_on = true, half_rate = true; static bool g_between; static Surface* g_into; static std::vector<Step> g_steps; static Step g_before[2]; static Surface g_middle[2], g_later[2]; static bool g_pending[2]; static u32 g_made, g_cuts;
static Step& step_of(u32 colour) { for (Step& s : g_steps) if (s.colour == colour) return s; g_steps.push_back({colour, 0}); return g_steps.back(); }
static Order* remember(u32 colour) { if (!between_on || g_between || trace) return nullptr; Step& s = step_of(colour); if (s.count >= 3000) return nullptr; if ((int)s.orders.size() == s.count) s.orders.emplace_back(); Order& o = s.orders[s.count++]; o.clear = 0; o.quads = 0; o.v.clear(); o.idx.clear(); return &o; }

static bool still_same(const float (*a)[4], const float (*b)[4], int from, int to) { return !memcmp(a[from], b[from], (to - from) * 16); }
static float apart(const float (*a)[4], const float (*b)[4], int row) { float d = 0; for (int i = 0; i < 3; ++i) { const float x = a[row + i][3] - b[row + i][3]; d += x * x; } return sqrtf(d); }      // how far a matrix moved
static void middle(float (*o)[4], const float (*a)[4], int from, int to) { for (int i = from; i < to; ++i) for (int k = 0; k < 4; ++k) o[i][k] = (o[i][k] + a[i][k]) * 0.5f; }
static float turned(const float (*a)[4], const float (*b)[4], int row) {      // the cosine of the angle between two matrices' directions (rows of any length)
    float worst = 1; for (int i = 0; i < 3; ++i) { float d = 0, x = 0, y = 0; for (int k = 0; k < 3; ++k) { d += a[row + i][k] * b[row + i][k]; x += a[row + i][k] * a[row + i][k]; y += b[row + i][k] * b[row + i][k]; } if (x > 0 && y > 0) worst = std::min(worst, d / sqrtf(x * y)); } return worst;
}
static bool is_3d(const Order& o) { return o.s.program == MODEL || o.s.program == PARTICLE; }
static bool alike(const Order& a, const Order& b) {
    return !a.clear && !b.clear && a.s.program == b.s.program && a.s.bools == b.s.bools && a.quads == b.quads && a.indices == b.indices && a.idx.size() == b.idx.size() && a.v.size() == b.v.size() && a.s.tex[0].address == b.s.tex[0].address
        && (a.s.program != MODEL || a.place == b.place) && (a.s.program != LAYOUT || still_same(a.s.c, b.s.c, 6, 32));
}
// how differently two 2D orders are placed (0: exactly the same): the same box's pieces are drawn by orders that are alike in all else
static float placed_apart(const Order& a, const Order& b) {
    float d = 0; const int rows[2][2] = {{0, 7}, {32, a.s.program == LAYOUT ? 64 : 32}}; for (auto& r : rows) for (int i = r[0]; i < r[1]; ++i) for (int k = 0; k < 4; ++k) d += fabsf(a.s.c[i][k] - b.s.c[i][k]); return d;
}
static const float FAR_AWAY = 120;      // a thing that moves farther than this in one step was put somewhere else
static bool camera_cut(const Order& a, const Order& b) {
    if (turned(a.s.c, b.s.c, 90) < 0.94f) return true; float d = 0;
    for (int i = 0; i < 3; ++i) { float x = 0, y = 0; for (int k = 0; k < 3; ++k) { x += a.s.c[90 + k][i] * a.s.c[90 + k][3]; y += b.s.c[90 + k][i] * b.s.c[90 + k][3]; } d += (x - y) * (x - y); } return d > FAR_AWAY * FAR_AWAY;
}
// makes o (an order of the new step) the middle between itself and a, the same order one step earlier
static void to_the_middle(Order& o, const Order& a) {
    float(*c)[4] = o.s.c; const float(*b)[4] = a.s.c;
    auto corners = [&](std::initializer_list<int> which, float limit) {      // points the program itself moved
        for (size_t i = 0; i + 36 <= o.v.size(); i += 36) { const float x = o.v[i] - a.v[i], y = o.v[i + 1] - a.v[i + 1], z = o.v[i + 2] - a.v[i + 2]; if (x * x + y * y + z * z > limit * limit) continue; for (int w : which) for (int k = 0; k < 4; ++k) o.v[i + w * 4 + k] = (o.v[i + w * 4 + k] + a.v[i + w * 4 + k]) * 0.5f; } };
    switch (o.s.program) {
    case MODEL: {
        middle(c, b, 86, 93); const bool skin = o.s.bools & 6; if (apart(c, b, 0) > FAR_AWAY || turned(c, b, 25) < 0) break;
        middle(c, b, 0, 7); middle(c, b, 20, 25); for (int r = 25; r < (skin ? 79 : 28); r += 3) if (apart(c, b, r) < FAR_AWAY) middle(c, b, r, r + 3);
        for (int r = 11; r < 20; ++r) { bool near_ = true; for (int k = 0; k < 4; ++k) near_ = near_ && fabsf(c[r][k] - b[r][k]) < 0.06f; if (near_) middle(c, b, r, r + 1); } break;      // (moving textures creep; a jump is another picture on the same sheet, such as a face)
    }
    case PARTICLE: if (apart(c, b, 34) > FAR_AWAY) { middle(c, b, 86, 93); break; } middle(c, b, 25, 40); middle(c, b, 86, 93); corners({0, 1, 3, 4, 8}, 25); break;
    case LAYOUT: for (int r = 0; r < 6; ++r) { bool near_ = true; for (int k = 0; k < 4; ++k) near_ = near_ && fabsf(c[r][k] - b[r][k]) < 80; if (near_) middle(c, b, r, r + 1); } for (int r = 32; r < 64; ++r) { bool near_ = true; for (int k = 0; k < 4; ++k) near_ = near_ && fabsf(c[r][k] - b[r][k]) < 40; if (near_) middle(c, b, r, r + 1); } break;
    case WORDS: if (apart(c, b, 4) < 40) middle(c, b, 0, 7); break;
    default: middle(c, b, 0, 4); if (apart(c, b, 4) < 40) middle(c, b, 4, 7); if (o.s.program != WINDOW && o.s.program != LIT) corners({0, 1}, 24); break;
    }
}
static void submit_mesh(const std::vector<float>& v, const std::vector<u32>& idx, u32 strip); static void submit_quads(int n);
// all orders of a step have arrived: draw the picture between it and the one before. False: there is none (first step, a cut, nothing moved)
static bool make_between(int n, const Step& now, const Step& old, const Surface& real) {
    if (now.whole || old.whole) return false; int last = now.count; const bool only_3d = !half_rate; if (only_3d) { if (n || now.kept < 0 || old.kept < 0) return false; }
    if (!now.count || !old.count) return false; static std::vector<u8> used; used.assign(old.count, 0); static std::vector<int> pair; pair.assign(now.count, -1); int pairs = 0;
    // first every model that stands where it stood is paired with itself: the map is made of many copies of the same tile, and one that has just come into view would otherwise take its
    // neighbour's partner and be drawn halfway over to it, leaving its own place open (the sea shows through as a blue line)
    for (int i = 0; i < (only_3d ? now.kept : last); ++i) {
        const Order& o = now.orders[i]; if (o.clear) continue;
        if (o.s.program != MODEL) { for (int k = 0; k < (only_3d ? old.kept : old.count); ++k) if (!used[k] && alike(o, old.orders[k]) && placed_apart(o, old.orders[k]) == 0) { used[k] = 1; pair[i] = k; ++pairs; break; } continue; }
        for (int k = 0; k < (only_3d ? old.kept : old.count); ++k) if (!used[k] && alike(o, old.orders[k]) && apart(o.s.c, old.orders[k].s.c, 0) + apart(o.s.c, old.orders[k].s.c, 25) < 0.5f) { used[k] = 1; pair[i] = k; ++pairs; break; }
    }
    for (int i = 0; i < (only_3d ? now.kept : last); ++i) {
        const Order& o = now.orders[i]; if (o.clear || pair[i] >= 0) continue; int best = -1; float near_ = 0;
        for (int k = 0; k < (only_3d ? old.kept : old.count); ++k) if (!used[k] && alike(o, old.orders[k])) { const float d = o.s.program != MODEL ? placed_apart(o, old.orders[k]) : apart(o.s.c, old.orders[k].s.c, 0) + apart(o.s.c, old.orders[k].s.c, 25); if (best < 0 || d < near_) best = k, near_ = d; }
        static const bool told = getenv("DENPA_PAIR") != nullptr;      // (for tests: where "the first alike" would have been another order)
        if (told && best >= 0 && o.s.program != MODEL) for (int k = 0; k < best; ++k) if (!used[k] && alike(o, old.orders[k])) { fprintf(stderr, "PAIR program %d order %d: %d instead of the first %d, apart %.1f against %.1f\n", (int)o.s.program, i, best, k, placed_apart(o, old.orders[best]), placed_apart(o, old.orders[k])); break; }
        if (best >= 0) { used[best] = 1; pair[i] = best; ++pairs; }
    }
    bool cut = false, any = false; for (int i = 0; i < now.count; ++i) if (pair[i] >= 0 && now.orders[i].s.program == MODEL) { any = true; if (camera_cut(now.orders[i], old.orders[pair[i]])) cut = true; }
    if (n == 0) g_why += " [" + std::to_string(pairs) + "/" + std::to_string(now.count) + (cut ? " cut" : "") + "]";      // (for tests: DENPA_SHOWS)
    if (cut) ++g_cuts; if (!pairs || (cut && only_3d)) return false; (void)any;
    Surface& m = g_middle[n]; if (m.w != real.w || m.h != real.h) make(m, real.w, real.h);
    static State keep; keep = S; const u32 count = drawn; g_between = true; g_into = &m; static Order o;
    for (int i = 0; i < now.count; ++i) {
        o = now.orders[i]; if (o.clear) { glClearColor(o.value[0], o.value[1], o.value[2], o.value[3]); glClearDepth(o.value[4]); glClearStencil((GLint)o.quads); clear(m, o.clear == 1 ? GL_COLOR_BUFFER_BIT : GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT); continue; }
        if (pair[i] >= 0 && !(cut && is_3d(o))) to_the_middle(o, old.orders[pair[i]]); S = o.s; if (o.v.empty()) submit_quads((int)o.quads); else submit_mesh(o.v, o.idx, o.strip);
    }
    g_between = false; drawn = count; S = keep; ++g_made; return true;
}
// a step's picture s is ready for screen n: what is shown now, and what one refresh later
static void show_step(u32 colour, int n, const Surface& s, u32 h) {
    Step& now = step_of(colour); if (!now.count && between_on) return;      // (shown once more without anything new)
    auto copy = [&](const Surface& from, Surface& to) { if (!to.fbo) make(to, 240, h, false); glDisable(GL_SCISSOR_TEST); glColorMask(1, 1, 1, 1); glBindFramebuffer(GL_READ_FRAMEBUFFER_, from.fbo); glBindFramebuffer(GL_DRAW_FRAMEBUFFER_, to.fbo); glBlitFramebuffer(0, 0, from.w * g_scale, h * g_scale, 0, 0, 240 * g_scale, h * g_scale, GL_COLOR_BUFFER_BIT, from.w == 240 ? GL_NEAREST : GL_LINEAR); };
    if (!between_on) g_before[n].count = 0;
    g_pending[n] = false; if (between_on && make_between(n, now, g_before[n], s)) { copy(g_middle[n], g_screen[n]); copy(s, g_later[n]); g_pending[n] = true; } else copy(s, g_screen[n]);
    if (between_on && (half_rate || (n == 0 && now.kept >= 0))) { std::swap(now, g_before[n]); now.colour = colour; }      // (at the full rate only the steps that draw the 3D anew count)
    for (Step& x : g_steps) { x.count = 0; x.kept = -1; x.whole = false; } step_of(colour).colour = colour;
}
// after the window has been filled: the picture that waits is next
void next_picture() { g_sharp_now = 0; for (int n = 0; n < 2; ++n) if (g_pending[n]) { std::swap(g_screen[n], g_later[n]); g_pending[n] = false; } }
