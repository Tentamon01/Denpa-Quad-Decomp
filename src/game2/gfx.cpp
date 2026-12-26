// Carries out the requests the game leaves for the graphics unit and tells it when they are done.
// The shared block holds two lists: finished signals (byte 0 first entry, 1 count, 12.. ids) and, from 0x800, requests (byte 0 first, 1 count, entries of 32 bytes from 0x820).
#ifndef DENPA_ORACLE
#include "portrait.h"
#include "../platform/options.h"
#include "stubs.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/platform.h"
#include "../render/render.h"
#include <cstring>

#include <cstdlib>
#include <cstdio>
#include <string>
#include <windows.h>
extern u32 g_gfx_memory, g_gfx_event; u32 shared_addr(u32 h);
enum { SIG_FILL0 = 0, SIG_FILL1 = 1, SIG_TOP = 2, SIG_BOTTOM = 3, SIG_COPY = 4, SIG_DRAWN = 5, SIG_DMA = 6 };
// The queue has 52 places. The two signals of every screen refresh are only added while it is less than half full: when the game is busy for long they would fill it, and a lost
// "finished" makes the game wait forever.
static void done(u32 q, int id) {
    u8* b = G<u8>(q); const bool refresh = id == SIG_TOP || id == SIG_BOTTOM; if (refresh && b[1] >= 24) { static int told = 0; if (told++ < 3) platform::log("the game is busy: a refresh signal is left out"); return; }
    if (b[1] >= 0x34) platform::log("graphics signal %d is lost: the queue is full", id); else { b[12 + (b[0] + b[1]) % 0x34] = (u8)id; ++b[1]; } os_signal(g_gfx_event); }
static volatile double g_asked;      // when the last refresh was asked for
static u32 g_unseen, g_held;      // pictures replaced before the monitor showed them; pictures of the monitor without a new one
static u32 g_count[5]; static double g_time[2], g_longest;      // seconds spent drawing: the game's requests, showing the window
// Like the console's graphics unit this runs beside the program: a thread that draws while the game goes on, and reports what is finished. The game leaves the memory it gave alone until then.
extern char g_picture[300];
static const HANDLE g_work = CreateEventA(nullptr, FALSE, FALSE, nullptr); static volatile LONG g_refresh, g_save; static char g_save_as[300];      // (a picture asked for: written by the screen's thread, done by the drawing thread)
static volatile LONG g_portrait; bool portrait_waits() { return g_portrait != 0; } static char g_portrait_as[600];
void portrait_shot(const char* path) { snprintf(g_portrait_as, sizeof g_portrait_as, "%s", path); InterlockedExchange(&g_portrait, 1); }
static void carry_out(const u32* e) {
    switch (e[0] & 0xff) {
    case 0: memcpy(G<u8>(e[2]), G<u8>(e[1]), e[3]); render::textures_changed(); break;
    case 1: render::run(G<u8>(e[1]), e[2]); break;
    case 2: for (int k = 1; k < 7; k += 3) if (e[k]) { render::clear_colour(e[k], e[k + 1]); render::clear_depth(e[k], (e[k + 1] & 0xffffff) / 16777215.0f, e[k + 1] >> 24); } break;
    case 3:
        if (e[3] >> 16 != 400) {      // not a screen: a small picture is made half as large, or goes to the game's memory
            if (e[5] >> 24 & 3 || e[1] == e[2]) { if (!render::halve(e[1], e[2])) render::halve_kept(e[1], e[2], e[3] & 0xffff, e[3] >> 16); } else if ((e[5] >> 12 & 7) == 4 && !(e[5] & 0x22)) render::fetch(e[1], e[3] & 0xffff, e[3] >> 16, e[2]); break;
        }
        { const u32 app = *G<u32>(0x540af8); render::half_rate = app && *G<u8>(app + 0x11a) != 60; } render::sharp_textures = options::sharp_textures() && !getenv("DENPA_PORTRAITS"); render::between_on = options::smooth() && !getenv("DENPA_PORTRAITS"); render::textures_changed(); render::show(e[1], (e[4] >> 16) == 320, e[3] & 0xffff); break;      // (both screens are drawn 400 lines high here; the lower one is cut to 320)
    case 4: if (e[4] >> 16 && e[2] >= 0x1f000000 && e[2] < 0x1f600000) render::put_part_aside(e[1], e[2], e[3], (e[4] & 0xffff) * 16, (e[4] >> 16) * 16);
            else if (e[4] >> 16 || render::part_waits(e[1], e[3])) render::store(e[1], e[2], e[3], (e[4] & 0xffff) * 16, (e[4] >> 16) * 16, (e[5] & 0xffff) * 16, (e[5] >> 16) * 16);
            else render::save(e[1], e[2], e[3], (e[5] & 0xffff) * 16, (e[5] >> 16) * 16); break;
    default: break;
    }
}
static void refresh() {                                         // shows both screens in the window
    int w, h; platform::window_size(&w, &h); static const char* const times = getenv("DENPA_PORTRAIT_SCALE"); if (times && getenv("DENPA_PORTRAITS")) render::set_scale((u32)atoi(times));      // portrait mode for the panels beside the screens
    {   // the pictures' size: as many times the original as the window needs, or what the player chose; smooth edges: twice that
        static int seen = 0, same = 0, most = 8, now = 0, want = 0; same = h == seen ? same + 1 : 0; seen = h; if (platform::card_late() && !options::detail() && now > 2) { most = now / 2 < 2 ? 2 : now / 2; same = 20; render::keep_size_limit(want, most); platform::log("the graphics card is late: pictures at most %d times the original size", most); }      // (a size the player chose stays)
        if (same == 0 || same == 20 || same % 60 == 0) if (!getenv("DENPA_PORTRAITS") && (h > 0 || options::detail()) && (same >= 20 || options::detail())) {
            int k = options::detail() ? options::detail() : (platform::boxes(w, h).mh + 239) / 240; if (options::smooth_edges()) k = k * 2 > 8 && k < 8 ? 8 : k * 2; if (!options::detail() && k != want) { want = k; most = render::size_limit(want); } if (!options::detail() && k > most) k = most; now = k < 1 ? 1 : k > 8 ? 8 : k; render::set_scale((u32)now);
        }
    }
    render::present(w, h); platform::present();
    { static unsigned long long was; platform::Display d; if (platform::display_clock(&d)) { const unsigned long long k = d.count; static const bool tell = getenv("DENPA_SHOWS"); if (tell) { static u32 bin[2][10], n; const double t1 = platform::time_seconds(); ++bin[0][(int)((g_asked - d.last) / d.period * 10 + 100) % 10]; ++bin[1][(int)((t1 - d.last) / d.period * 10 + 100) % 10]; if (++n % 300 == 0) { char b[300]; int m = 0; for (auto& r : bin) { for (u32& x : r) { m += snprintf(b + m, sizeof b - m, " %u", x); x = 0; } m += snprintf(b + m, sizeof b - m, " ;"); } platform::log("phase asked/shown:%s period %.3f", b, d.period * 1000); } } if (was && k == was) ++g_unseen; else if (was && k > was + 1) g_held += (u32)(k - was - 1); was = k; } }
    static u32 frame = 0; ++frame; render::tick();
    static const char* pic = getenv("DENPA_PICTURE"); static const u32 every = getenv("DENPA_EVERY") ? (u32)atoi(getenv("DENPA_EVERY")) : 60;      // for tests: pictures of the window
    if (pic && frame % every == 0) { char n[300]; snprintf(n, sizeof n, "%s_%05u.bmp", pic, frame); render::save_picture(n); }
    if (g_portrait && !render::top_is_empty()) { if (g_portrait_as[0]) render::save_top(g_portrait_as); else portrait::take_frame(); InterlockedExchange(&g_portrait, 0); }      // (every second picture of the title screen is a stored copy of the one before, which portrait mode leaves out)
    if (InterlockedExchange(&g_save, 0)) render::save_picture(g_save_as);
    render::next_picture();
}
static DWORD WINAPI graphics_thread(void*) {
    platform::gl_take(); os::urgent_thread();
    for (;;) {
        WaitForSingleObject(g_work, INFINITE);
        for (;;) {
            if (InterlockedExchange(&g_refresh, 0)) { const double t = platform::time_seconds(); refresh(); g_time[1] += platform::time_seconds() - t; }
            u32 e[8]; os::enter(); const u32 q = shared_addr(g_gfx_memory); u8* h = q ? G<u8>(q + 0x800) : nullptr; const bool got = h && h[1] && !(h[3] & 1);
            if (got) { memcpy(e, G<u8>(q + 0x820 + (h[0] % 15) * 32), sizeof e); --h[1]; h[0] = (u8)((h[0] + 1) % 15); }
            os::leave(); if (!got) break;
            const u32 kind = e[0] & 0xff; if (kind < 5) ++g_count[kind];
            static int shown = 0; static const int list = getenv("DENPA_REQUESTS") ? atoi(getenv("DENPA_REQUESTS")) : 1 << 30;      // for tests: the 200 requests from the one with this number on
            static const bool copies = getenv("DENPA_COPIES"); if (copies && (kind == 4 || (kind == 3 && e[5]))) platform::log("copy %u: %08x %08x %08x %08x %08x %08x %08x", kind, e[1], e[2], e[3], e[4], e[5], e[6], e[7]);      // for tests
            if (shown++ < 40 || render::trace || (shown > list && shown < list + 200)) platform::log("%u graphics request %u: %08x %08x %08x %08x %08x %08x %08x", render::drawn, kind, e[1], e[2], e[3], e[4], e[5], e[6], e[7]);
            const double t = platform::time_seconds(); carry_out(e); const double d = platform::time_seconds() - t; g_time[0] += d; if (d > g_longest) g_longest = d;
            os::enter();
            if (kind == 0) done(q, SIG_DMA); else if (kind == 1) done(q, SIG_DRAWN); else if (kind == 2) done(q, e[1] ? SIG_FILL0 : SIG_FILL1);      // one signal, also for two areas: the game counts signals to know how far its list is
            else if (kind < 5) done(q, SIG_COPY);
            os::leave();
        }
    }
}
void pc_graphics_requests() { static const HANDLE t = CreateThread(nullptr, 16 << 20, graphics_thread, nullptr, STACK_SIZE_PARAM_IS_A_RESERVATION, nullptr); (void)t; SetEvent(g_work); }
// 60 times a second: both screens have been shown
#ifdef DENPA_CALLS_BUILD
extern "C" void calls_frame(u32);      // test build that counts calls
#else
static void calls_frame(u32) {}
#endif
// shows the next picture; before and without the game's lock, which its threads can hold for most of a picture's time
void pc_refresh() {
    if (g_picture[0] && !g_save) { memcpy(g_save_as, g_picture, sizeof g_save_as); InterlockedExchange(&g_save, 1); }
    g_asked = platform::time_seconds(); InterlockedExchange(&g_refresh, 1); pc_graphics_requests();
}
void pc_vblank() {
    const u32 q = shared_addr(g_gfx_memory); static u32 frame = 0; ++frame;  calls_frame(frame);
    static const char* heap = getenv("DENPA_HEAP");      // for tests: DENPA_HEAP=<file>, written at frame DENPA_HEAP_AT
    if (heap && frame == (u32)atoi(getenv("DENPA_HEAP_AT"))) if (FILE* f = fopen(heap, "wb")) {
        static const u8 zero[4096] = {}; for (u32 page = 0x08000000; page < 0x0C000000; page += 4096) { MEMORY_BASIC_INFORMATION m; fwrite(VirtualQuery(G<u8>(page), &m, sizeof m) && m.State == MEM_COMMIT ? G<u8>(page) : zero, 1, 4096, f); } fclose(f);
    }
    // for tests: DENPA_TRACE=<frame>[:<last frame>:<step>] lists everything drawn in that frame and the next two, or in every <step>th frame up to the last
    static u32 trace[3]; static const int traced = getenv("DENPA_TRACE") ? sscanf(getenv("DENPA_TRACE"), "%u:%u:%u", &trace[0], &trace[1], &trace[2]) : 0;
    static const char* switch_file = getenv("DENPA_TRACE_FILE");      // (for tests: everything is listed while this file exists)
    if (switch_file) { const bool was = render::trace; FILE* f = fopen(switch_file, "rb"); render::trace = f != nullptr; if (f) fclose(f); if (render::trace && !was) platform::log("== frame %u", frame); }
    if (traced) { const bool was = render::trace; render::trace = frame >= trace[0] && (traced < 3 ? frame < trace[0] + 3 : frame <= trace[1] && (frame - trace[0]) % (trace[2] ? trace[2] : 1) == 0); if (render::trace && !was) platform::log("== frame %u", frame); }
    if (frame % 300 == 0) { platform::log("frame %u: %u copies, %u lists, %u fills, %u transfers, %u draws; %.1f ms drawing, %.1f ms showing, longest %.1f; %u never seen, %u shown twice", frame, g_count[0], g_count[1], g_count[2], g_count[3], render::drawn, g_time[0] / 0.3, g_time[1] / 0.3, g_longest * 1000, g_unseen, g_held); g_unseen = g_held = 0; g_time[0] = g_time[1] = g_longest = 0; }
    void pc_pad(); pc_pad(); void pc_look(); pc_look();
    if (q && g_gfx_event) { done(q, SIG_TOP); done(q, SIG_BOTTOM); }
}
#endif
