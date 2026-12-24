// What catching needs from the console, made on the PC: the outer camera, the colour converter behind it, the motion sensors and the list of nearby
// wireless networks. There is no real camera or radio behind this: the camera sees a drawn dome with grid lines, and holding the right mouse button and
// moving the mouse (or the right stick of a game pad) turns the player. The networks are made up from the date, so each day has its own.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/platform.h"
#define NOMINMAX
#include <windows.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <vector>
#define W(a) (*G<u32>(a))
u32 shared_addr(u32 handle); extern u32 g_pad_memory;
// ---------------------------------------------------------------- where the player looks, in degrees
static float g_yaw, g_pitch, g_want_yaw, g_want_pitch;
// ---------------------------------------------------------------- the dome: a table with 8 samples for each degree, brightness and two colour parts (Y, U, V)
static const int PER = 8, DOME_W = 360 * PER, LOW = -64, HIGH = 90, DOME_H = (HIGH - LOW) * PER;
static const std::vector<u8>& dome() {
    static std::vector<u8> d; if (!d.empty()) return d;
    d.resize((size_t)DOME_W * DOME_H * 3);
    const auto line = [](float deg, float step, float scale, float half) { const float m = std::fmod(deg + 3600.0f, step), away = std::min(m, step - m) * scale; return std::clamp(1.0f - (away - half) / 0.25f, 0.0f, 1.0f); };
    for (int y = 0; y < DOME_H; ++y) {
        const float up = HIGH - (y + 0.5f) / PER, narrow = std::cos(up * 0.0174533f), light = 1.0f - std::min(std::fabs(up) / 70.0f, 1.0f);
        const float across = line(up, 15.0f, 1.0f, 0.25f) * 0.75f, horizon = line(up, 360.0f, 1.0f, 0.4f);
        for (int x = 0; x < DOME_W; ++x) {
            const float down = narrow > 0.05f ? line((x + 0.5f) / PER, 15.0f, narrow, 0.25f) * 0.75f : 0.0f, k = std::max({across, down, horizon});
            float r = 34 + 16 * light, g = 16 + 8 * light, b = 52 + 22 * light; r += (150 - r) * k; g += (110 - g) * k; b += (220 - b) * k;
            u8* o = &d[((size_t)y * DOME_W + x) * 3];
            o[0] = (u8)(16 + 0.257f * r + 0.504f * g + 0.098f * b); o[1] = (u8)(128 - 0.148f * r - 0.291f * g + 0.439f * b); o[2] = (u8)(128 + 0.439f * r - 0.368f * g - 0.071f * b);
        }
    }
    return d;
}
// ---------------------------------------------------------------- the camera. Pictures: two pixels in four bytes (Y0 U Y1 V)
struct Port { u32 to = 0, size = 0, done = 0, frame = 0, fault = 0, unit = 0; bool wanted = false, on = false; };
static Port g_port[2]; static u32 g_cam_w = 640, g_cam_h = 480, g_active;
static int port_of(u32 mask) { return (mask & 3) == 2 ? 1 : 0; }
static void picture(u8* to, u32 size) {
    const std::vector<u8>& d = dome(); const u32 w = g_cam_w, h = std::min(g_cam_h, size / (w * 2)); const float wide = 64.0f, tall = wide * g_cam_h / w;
    static std::vector<int> col; col.resize(w);
    for (u32 x = 0; x < w; ++x) { float a = g_yaw + ((x + 0.5f) / w - 0.5f) * wide; a -= 360.0f * std::floor(a / 360.0f); col[x] = std::min((int)(a * PER), DOME_W - 1) * 3; }
    for (u32 y = 0; y < h; ++y) {
        const int row = std::clamp((int)((HIGH - (g_pitch + (0.5f - (y + 0.5f) / g_cam_h) * tall)) * PER), 0, DOME_H - 1); const u8* s = &d[(size_t)row * DOME_W * 3];
        for (u32 x = 0; x + 1 < w; x += 2, to += 4) { const u8 *a = s + col[x], *b = s + col[x + 1]; to[0] = a[0]; to[1] = (u8)((a[1] + b[1]) >> 1); to[2] = b[0]; to[3] = (u8)((a[2] + b[2]) >> 1); }
    }
}
SYS(13073C) { UNUSED; return 0; }                                                                    // camera on, off
SYS(38C7C8) { UNUSED; return 0; }
SYS(38C7F8) { UNUSED; return 0; }
SYS(13076C) { UNUSED; *G<u8>(r0) = 0; return 0; }                                                    // which cameras run while the console sleeps: none
SYS(1307A8) { UNUSED; return 0; }
SYS(130830) { UNUSED; *G<u8>(r0) = (u8)g_active; return 0; }                                         // which cameras are chosen
SYS(3122C4) { UNUSED; g_active = r0 & 0xff; return 0; }
SYS(130700) { UNUSED; for (int i = 0; i < 2; ++i) if (r0 >> i & 1) g_port[i].on = true; return 0; }
SYS(134E20) { UNUSED; for (int i = 0; i < 2; ++i) if (r0 >> i & 1) g_port[i].on = g_port[i].wanted = false; return 0; }
SYS(13065C) { UNUSED; return 0; }                                                                    // forget what is on its way
static u32 event_of(u32& e) { if (!e) e = os::make(os::Event); return os::dup(e); }
SYS(38C88C) { UNUSED; W(r0) = event_of(g_port[port_of(r1)].frame); return 0; }                       // signalled with each picture
SYS(38C8D8) { UNUSED; W(r0) = event_of(g_port[port_of(r1)].fault); return 0; }                       // transfer faults: never
SYS(130698) { UNUSED; Port& p = g_port[port_of(r3)]; p.to = r2; p.size = a4; W(r0) = event_of(p.done); os_clear(p.done); p.wanted = true; return 0; }   // the next picture goes to r2; r0 gets the event
SYS(38C834) { UNUSED; for (int i = 0; i < 2; ++i) if (r0 >> i & 1) g_port[i].unit = r1; return 0; }  // bytes moved at once
SYS(1307E4) { UNUSED; W(r0) = g_port[port_of(r1)].unit; return 0; }
SYS(38C66C) { UNUSED; const u32 w = std::max(r1 & 0xffff, 1u), h = std::max(r2 & 0xffff, 1u); u32 n = h; while (n > 1 && (n * w * 2 > 10240 || h % n)) --n; *G<u16>(r0) = (u16)n; return 0; }     // lines moved at once
SYS(38C708) { UNUSED; g_cam_w = std::clamp(r1 & 0xffff, 2u, 640u); g_cam_h = std::clamp(r2 & 0xffff, 1u, 480u); return 0; }                                                                     // size of the pictures
SYS(38C780) { UNUSED; return 0; }                                                                    // mirrored, pictures for each second
SYS(38C6C0) { UNUSED; return 0; }
// ---------------------------------------------------------------- the colour converter: Y U V pictures to red, green, blue, in the 8x8 blocks textures are kept in
static struct { u32 from, from_size, to, to_size, in, out, blocks, w, h, alpha = 0x80, event; } g_conv;
SYS(12560C) { UNUSED; g_conv.in = r0; return 0; }
SYS(125648) { UNUSED; g_conv.out = r0; return 0; }
SYS(1254DC) { UNUSED; return 0; }                                                                    // turned pictures: not used by the game
SYS(1256B4) { UNUSED; g_conv.blocks = r0; return 0; }
SYS(1255B0) { UNUSED; g_conv.from = r1; g_conv.from_size = r2; return 0; }
SYS(125518) { UNUSED; g_conv.to = r1; g_conv.to_size = r2; return 0; }
SYS(1256F0) { UNUSED; g_conv.w = r0 & 0xffff; return 0; }
SYS(125574) { UNUSED; g_conv.h = r0 & 0xffff; return 0; }
SYS(12572C) { UNUSED; return 0; }                                                                    // which set of factors
SYS(1257A4) { UNUSED; g_conv.alpha = r0 & 0xff; return 0; }
SYS(12FA78) { UNUSED; return 0; }                                                                    // stop
SYS(37E894) { UNUSED; W(r0) = event_of(g_conv.event); return 0; }                                    // signalled when a picture is finished
static void pc_conversion_done() { if (g_conv.event) os_signal(g_conv.event); }
SYS(125684) {                                                                                        // start: done at once
    UNUSED; const auto& c = g_conv; const u32 bytes = c.out == 0 ? 4 : c.out == 1 ? 3 : 2;
    if (c.in != 4 || !c.w || !c.h || (c.w | c.h) & 7 || c.from_size < c.w * c.h * 2 || c.to_size < c.w * c.h * bytes) { platform::log("picture conversion not known: in %u out %u, %u x %u, %u -> %u bytes", c.in, c.out, c.w, c.h, c.from_size, c.to_size); pc_conversion_done(); return 0; }
    const u8* s = G<u8>(c.from); u8* const to = G<u8>(c.to); u32 n = 0;
    for (u32 by = 0; by < c.h; by += 8) for (u32 bx = 0; bx < c.w; bx += 8) for (u32 m = 0; m < 64; ++m, ++n) {
        const u32 x = bx + ((m & 1) | (m >> 1 & 2) | (m >> 2 & 4)), y = by + ((m >> 1 & 1) | (m >> 2 & 2) | (m >> 3 & 4)); const u8* q = s + ((size_t)y * c.w + (x & ~1u)) * 2;
        const int l = 298 * (q[(x & 1) * 2] - 16) + 128, u = q[1] - 128, v = q[3] - 128;
        const int r = std::clamp((l + 409 * v) >> 8, 0, 255), g = std::clamp((l - 100 * u - 208 * v) >> 8, 0, 255), b = std::clamp((l + 516 * u) >> 8, 0, 255);
        u8* o = to + (size_t)(c.blocks ? n : y * c.w + x) * bytes;
        if (bytes == 3) { o[0] = (u8)b; o[1] = (u8)g; o[2] = (u8)r; }
        else if (bytes == 4) { o[0] = (u8)c.alpha; o[1] = (u8)b; o[2] = (u8)g; o[3] = (u8)r; }
        else { const u16 t = (u16)(c.out == 3 ? (r >> 3) << 11 | (g >> 2) << 5 | b >> 3 : (r >> 3) << 11 | (g >> 3) << 6 | (b >> 3) << 1 | c.alpha >> 7); memcpy(o, &t, 2); }
    }
    pc_conversion_done(); return 0;
}
// ---------------------------------------------------------------- motion sensors on, off
SYS(1253AC) { UNUSED; return 0; }
SYS(117724) { UNUSED; return 0; }
// the turning sensor's factory settings: rest value 0 for each axis, and 6700 for the test speed of 936 / 2 degrees a second; 14.375 steps for one degree a second
SYS(33653C) {
    UNUSED; const float step = 14.375f; const double fit = (double)step / (13400 * (1.0 / 936.0)); const u32 p = r0 + 0x800;
    for (u32 i = 0; i < 3; ++i) { *G<float>(p + 0x7c + i * 4) = 0; *G<float>(p + 0x38 + i * 4) = 1.0f / (step * 360.0f); *G<double>(p + 0x88 + i * 8) = fit; }
    return p;
}
// ---------------------------------------------------------------- nearby networks: r0 number found, r1 list, r2 its size. Entry: +0 length of the name, +4 name, +36 address, +44 channel, +46 strength, +47 kind of lock
SYS(12F9C4) { UNUSED; return 0; }                                                                    // begin and end the use of the wireless part
SYS(12FA08) { UNUSED; return 0; }
SYS(123900) {
    UNUSED; const time_t now = time(nullptr); tm t; localtime_s(&t, &now);
    u32 seed = (u32)((t.tm_year + 1900) * 10000 + (t.tm_mon + 1) * 100 + t.tm_mday) * 2654435761u + 0x9E3779B9u; const auto next = [&] { seed ^= seed << 13; seed ^= seed >> 17; seed ^= seed << 5; return seed; };
    static const char* const names[] = {"Home", "Cafe", "Library", "Station", "Office", "Park", "School", "Shop", "Hotel", "Arcade", "Bakery", "Museum"};
    const u32 n = std::min(8u, (r2 & 0xffff) / 52);
    for (u32 i = 0; i < n; ++i) {
        u8* e = G<u8>(r1 + i * 52); memset(e, 0, 52); const char* name = names[next() % 12]; const u32 len = (u32)snprintf((char*)e + 4, 32, "%s-%04X", name, next() & 0xffff); memcpy(e, &len, 4);
        const u32 a = next(), b = next(); memcpy(e + 36, &a, 4); memcpy(e + 40, &b, 2); e[36] &= 0xfc;
        e[44] = (u8)(1 + next() % 11); e[46] = (u8)(1 + next() % 3); e[47] = (u8)(next() % 4);
    }
    *G<u8>(r0) = (u8)n; os::leave(); Sleep(1500); os::enter(); return 0;                              // a real search takes this long, and the game throws away answers that come too soon
}
// ---------------------------------------------------------------- 60 times a second, after the buttons
extern float g_test_look[2];      // (sys.cpp, for tests)
void pc_look() {
    const platform::Input in = platform::input(); static u32 frame = 0; ++frame;
    static const char* const test = getenv("DENPA_TURN"); float turn = 0, tilt = 0;                   // for tests: DENPA_TURN=<from frame>:<to frame>:<degrees right in each>:<degrees up>,...
    if (test) for (const char* t = test; t;) { unsigned from = 0, to = 0; float x = 0, y = 0; if (sscanf(t, "%u:%u:%f:%f", &from, &to, &x, &y) >= 3 && frame >= from && frame < to) { turn += x; tilt += y; } t = strchr(t, ','); if (t) ++t; }
    turn += g_test_look[0]; tilt += g_test_look[1]; g_want_yaw += in.look_x + turn; g_want_pitch = std::clamp(g_want_pitch + in.look_y + tilt, -60.0f, 80.0f);
    const float was_yaw = g_yaw, was_pitch = g_pitch;
    const auto follow = [](float& v, float to) { v = std::fabs(to - v) < 0.01f ? to : v + std::clamp((to - v) * 0.25f, -6.0f, 6.0f); }; follow(g_yaw, g_want_yaw); follow(g_pitch, g_want_pitch);
    if (const u32 p = shared_addr(g_pad_memory)) {
        // Axes: x right, y out of the back, z up along the screen. The acceleration list (+108) has 8 entries 104 times a second, the turning list (+158) 32 entries 101 times a second.
        const float up = g_pitch * 0.0174533f, s = std::sin(up), c = std::cos(up), dy = -(g_yaw - was_yaw) * 60 * 14.375f, dp = -(g_pitch - was_pitch) * 60 * 14.375f;
        const float v[2][3] = {{0, 512 * s, 512 * c}, {dp, dy * s, dy * c}}; const bool moving = std::fabs(dy) + std::fabs(dp) > 7;
        static u32 seed = 12345; const auto noise = [&] { seed = seed * 1664525u + 1013904223u; return (seed >> 8 & 0xffff) / 32768.0f - 1.0f; };      // a real sensor is never quite steady; without this the game takes a steady turn for a fault of the sensor
        struct List { u32 at, n; double rate, due; u32 k; }; static List lists[2] = {{0x108, 8, 104.0, 0, 7}, {0x158, 32, 101.0, 0, 31}};
        const double now = platform::time_seconds(); const u64 tick = (u64)(now * 268111856.0);
        for (int i = 0; i < 2; ++i) {
            List& l = lists[i]; if (now - l.due > 0.25) l.due = now;
            for (; l.due <= now; l.due += 1.0 / l.rate) {
                l.k = (l.k + 1) % l.n; const u32 b = p + l.at; if (!l.k) { W(b + 8) = W(b); W(b + 12) = W(b + 4); W(b) = (u32)tick; W(b + 4) = (u32)(tick >> 32); }
                for (u32 j = 0; j < 3; ++j) { const s16 x = (s16)std::clamp(v[i][j] + (moving ? noise() * (i ? 200.0f : 10.0f) : 0.0f), -32000.0f, 32000.0f); *G<s16>(b + 0x20 + l.k * 6 + j * 2) = x; *G<s16>(b + 0x18 + j * 2) = x; }
                W(b + 0x10) = l.k;
            }
        }
    }
    if (frame & 1) for (Port& o : g_port) if (o.on) {                                                // 30 pictures a second
        if (o.frame) os_signal(o.frame);
        if (o.wanted && o.to) { picture(G<u8>(o.to), o.size); o.wanted = false; os_signal(o.done); }
    }
}
#endif
