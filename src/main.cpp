// Standalone decompiled Denpa Men (game 1). No translated code, no 3DS emulation: this is plain C++ for the PC.
#include "platform/platform.h"
#include "game1/engine.h"
#include "game1/small.h"
#include <cstring>
#include <windows.h>

int dump_sound(const char* root, const char* outdir);
int verify_packs(const char* root, bool print_crc);
int dump_banks(const char* root);
int list_sounds(const char* root);
int render_seq(const char* root, u32 sound_id, double seconds, const char* out_path);
int play_stream(const char* root, const char* name, double seconds, const char* wav_out);
int main(int argc, char** argv) {
    if (argc > 4 && !strcmp(argv[1], "--play-stream")) return play_stream(argv[2], argv[3], atof(argv[4]), argc > 6 && !strcmp(argv[5], "--silent") ? argv[6] : nullptr);
    if (argc > 5 && !strcmp(argv[1], "--render-seq")) return render_seq(argv[2], (u32)atoi(argv[3]), atof(argv[4]), argv[5]);
    if (argc > 2 && !strcmp(argv[1], "--list-sounds")) return list_sounds(argv[2]);
    if (argc > 2 && !strcmp(argv[1], "--dump-banks")) return dump_banks(argv[2]);
    if (argc > 3 && !strcmp(argv[1], "--dump-sound")) return dump_sound(argv[2], argv[3]);
    if (argc > 2 && !strcmp(argv[1], "--verify-packs")) return verify_packs(argv[2], argc > 3 && !strcmp(argv[3], "--crc"));
    if (argc > 1) platform::set_data_root(argv[1]);
    if (!platform::init("Denpa Men (standalone decompilation)", 400, 480)) { platform::log("could not open a window"); return 1; }
    Heap_Init();
    App app; memset(&app, 0, sizeof app);
    app.active = 1; app.has_rate_override = 1; app.target_fps = 60; app.nominal_frame_time = 1.0f / 60.0f;
    platform::log("FrameRateIs60 -> %d", FrameRateIs60(&app));
    double next = platform::time_seconds();
    while (platform::pump()) {
        // game update and render go here as functions get decompiled
        platform::present();
        next += app.nominal_frame_time; double now = platform::time_seconds();
        if (next > now) Sleep((DWORD)((next - now) * 1000.0)); else next = now;
    }
    return 0;
}
