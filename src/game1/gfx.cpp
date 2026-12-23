// Carries out the requests the game leaves for the graphics unit and tells it when they are done.
// The shared block holds two lists: finished signals (byte 0 first entry, 1 count, 12.. ids) and, from 0x800, requests (byte 0 first, 1 count, entries of 32 bytes from 0x820).
#ifndef DENPA_ORACLE
#include "stubs.h"
#include "../ctr/autolib.h"
#include "../platform/os.h"
#include "../platform/platform.h"
#include "../render/render.h"
#include <cstring>
#include <cstdlib>
#include <cstdio>
#include <windows.h>
extern u32 g_gfx_memory, g_gfx_event; u32 shared_addr(u32 h);
enum { SIG_FILL0 = 0, SIG_FILL1 = 1, SIG_TOP = 2, SIG_BOTTOM = 3, SIG_COPY = 4, SIG_DRAWN = 5, SIG_DMA = 6 };
static void done(u32 q, int id) { u8* b = G<u8>(q); if (b[1] < 0x34) { b[12 + (b[0] + b[1]) % 0x34] = (u8)id; ++b[1]; } os_signal(g_gfx_event); }
static u32 g_count[5];
void pc_graphics_requests() {
    const u32 q = shared_addr(g_gfx_memory); if (!q) return; u8* h = G<u8>(q + 0x800);
    for (int n = 0; n < 15 && h[1] && !(h[3] & 1); ++n) {
        const u32* e = G<u32>(q + 0x820 + (h[0] % 15) * 32); const u32 kind = e[0] & 0xff; --h[1]; h[0] = (u8)((h[0] + 1) % 15); if (kind < 5) ++g_count[kind];
        static int shown = 0; if (shown++ < 40 || render::trace) platform::log("graphics request %u: %08x %08x %08x %08x %08x %08x %08x", kind, e[1], e[2], e[3], e[4], e[5], e[6], e[7]);
        switch (kind) {
        case 0: memcpy(G<u8>(e[2]), G<u8>(e[1]), e[3]); done(q, SIG_DMA); break;
        case 1: platform::gl_take(); render::run(G<u8>(e[1]), e[2]); platform::gl_release(); done(q, SIG_DRAWN); break;
        case 2: platform::gl_take(); for (int k = 1; k < 7; k += 3) if (e[k]) { render::clear_colour(e[k], e[k + 1]); render::clear_depth(e[k], (e[k + 1] & 0xffffff) / 16777215.0f); } platform::gl_release();
                if (e[1]) done(q, SIG_FILL0); if (e[4]) done(q, SIG_FILL1); break;
        case 3: platform::gl_take(); render::show(e[1], (e[3] >> 16) == 320); platform::gl_release(); done(q, SIG_COPY); break;
        case 4: platform::gl_take(); render::save(e[1], e[2], e[3], (e[5] & 0xffff) * 16, (e[5] >> 16) * 16); platform::gl_release(); done(q, SIG_COPY); break;
        default: break;
        }
    }
}
// 60 times a second: both screens have been shown
void pc_vblank() {
    const u32 q = shared_addr(g_gfx_memory); static u32 frame = 0; ++frame;
    int w, h; platform::window_size(&w, &h); platform::gl_take(); render::present(w, h); platform::present();
    static const char* pic = getenv("DENPA_PICTURE"); static const u32 every = getenv("DENPA_EVERY") ? (u32)atoi(getenv("DENPA_EVERY")) : 60;      // for tests: pictures of the window
    if (pic && frame % every == 0) { char n[300]; snprintf(n, sizeof n, "%s_%05u.bmp", pic, frame); render::save_picture(n); } platform::gl_release();
    static const char* heap = getenv("DENPA_HEAP");      // for tests: DENPA_HEAP=<file>, written at frame DENPA_HEAP_AT
    if (heap && frame == (u32)atoi(getenv("DENPA_HEAP_AT"))) if (FILE* f = fopen(heap, "wb")) {
        static const u8 zero[4096] = {}; for (u32 page = 0x08000000; page < 0x0C000000; page += 4096) { MEMORY_BASIC_INFORMATION m; fwrite(VirtualQuery(G<u8>(page), &m, sizeof m) && m.State == MEM_COMMIT ? G<u8>(page) : zero, 1, 4096, f); } fclose(f);
    }
    static const u32 traced = getenv("DENPA_TRACE") ? (u32)atoi(getenv("DENPA_TRACE")) : 0; if (traced) render::trace = frame >= traced && frame < traced + 3;
    if (frame % 300 == 0) platform::log("frame %u: %u copies, %u lists, %u fills, %u transfers, %u draws", frame, g_count[0], g_count[1], g_count[2], g_count[3], render::drawn);
    void pc_pad(); pc_pad();
    if (q && g_gfx_event) { done(q, SIG_TOP); done(q, SIG_BOTTOM); }
}
#endif
