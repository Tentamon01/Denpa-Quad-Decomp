#include <cmath>
// Standalone decompiled Denpa Men (game 1). No translated code, no 3DS emulation: this is plain C++ for the PC.
#include "platform/dev.h"
#include "platform/platform.h"
#include "platform/image.h"
#include "platform/files.h"
#include "platform/os.h"
#include "render/render.h"
#include "platform/options.h"
#include "ctr/guest.h"
#include "game1/portrait.h"
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <windows.h>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")

void pc_refresh(); void pc_vblank(); static double g_off = 9;
int dump_sound(const char* root, const char* outdir);
int verify_packs(const char* root, bool print_crc);
int dump_banks(const char* root);
int list_sounds(const char* root);
int render_seq(const char* root, u32 sound_id, double seconds, const char* out_path);
int play_stream(const char* root, const char* name, double seconds, const char* wav_out);
// the compiler's optimiser can get this wrong (see build.ps1); the game's code is full of it
__declspec(noinline) static bool shifted_sign(u32 x) { return (s32)(x << 1) < 0; }
__declspec(noinline) static bool shifted_twice(u32 x) { return (s32)((x << 1) << 30) > 0; }
int main(int argc, char** argv) {
    if (!shifted_sign(0x40000000) || shifted_sign(0x80000000) || shifted_twice(1)) { fprintf(stderr, "This program was built with a compiler setting that breaks it (see build.ps1).\n"); return 2; }
    if (argc > 4 && !strcmp(argv[1], "--play-stream")) return play_stream(argv[2], argv[3], atof(argv[4]), argc > 6 && !strcmp(argv[5], "--silent") ? argv[6] : nullptr);
    if (argc > 5 && !strcmp(argv[1], "--render-seq")) return render_seq(argv[2], (u32)atoi(argv[3]), atof(argv[4]), argv[5]);
    if (argc > 2 && !strcmp(argv[1], "--list-sounds")) return list_sounds(argv[2]);
    if (argc > 2 && !strcmp(argv[1], "--dump-banks")) return dump_banks(argv[2]);
    if (argc > 3 && !strcmp(argv[1], "--dump-sound")) return dump_sound(argv[2], argv[3]);
    if (argc > 2 && !strcmp(argv[1], "--verify-packs")) return verify_packs(argv[2], argc > 3 && !strcmp(argv[3], "--crc"));
    if (int r = 0; dev::command && dev::command(argc, argv, &r)) return r;
    if (argc > 4 && !strcmp(argv[3], "--portraits")) {      // see sys_portrait.cpp; ends together with the launcher that started it
        _putenv_s("DENPA_PORTRAITS", argv[4]); portrait::folder = argv[4]; portrait::on = true; if (argc > 5) if (HANDLE h = OpenProcess(SYNCHRONIZE, FALSE, (DWORD)atoi(argv[5]))) CreateThread(nullptr, 0, [](void* p) -> DWORD { WaitForSingleObject(p, INFINITE); TerminateProcess(GetCurrentProcess(), 0); return 0; }, h, 0, nullptr);
    }
    // the game: denpa_decomp1.exe [folder with code.bin] [the game's .cxi]
    if (!image::reserve()) {                        // Windows put something where the game's data must be: another start gets another layout
        const char* t = getenv("DENPA_START"); const int n = t ? atoi(t) : 0; if (n > 30) { platform::log("the address range of the game's data is not free"); return 1; }
        char v[8]; snprintf(v, sizeof v, "%d", n + 1); SetEnvironmentVariableA("DENPA_START", v); char exe[MAX_PATH]; GetModuleFileNameA(nullptr, exe, MAX_PATH);
        STARTUPINFOA si{sizeof si}; PROCESS_INFORMATION pi; if (!CreateProcessA(exe, GetCommandLineA(), nullptr, nullptr, TRUE, 0, nullptr, nullptr, &si, &pi)) return 1;
        WaitForSingleObject(pi.hProcess, INFINITE); DWORD e = 0; GetExitCodeProcess(pi.hProcess, &e); return (int)e;
    }
    SetPriorityClass(GetCurrentProcess(), portrait::on ? BELOW_NORMAL_PRIORITY_CLASS : ABOVE_NORMAL_PRIORITY_CLASS); image::install_crash_report(); if (dev::start) dev::start();
    const std::string dir = argc > 1 ? argv[1] : "data/1"; const std::string rom = argc > 2 ? argv[2] : "data/1/game.cxi";
    if (!image::load((dir + "/code.bin").c_str())) { platform::log("cannot read %s/code.bin", dir.c_str()); return 1; }
    if (!files::open_game(rom.c_str())) { platform::log("cannot read the game file %s (it must be a decrypted copy)", rom.c_str()); return 1; }
    if (!platform::init("The Denpa Men: They Came By Wave", 400, 480)) { platform::log("could not open a window"); return 1; }
    if (!render::init()) { platform::log("OpenGL 3.3 is needed"); return 1; } platform::gl_release();
    CreateThread(nullptr, 16 << 20, [](void*) -> DWORD {
        os::watch_holds(); os::enter(); for (u32 f : {0x1001b0u, 0x100394u, 0x2cf368u, 0x10017cu, 0x1001fcu, 0x100114u}) fn_call(f);      // what the original start-up code runs, in its order
        platform::log("the program ended"); os::leave(); ExitProcess(0);
    }, nullptr, STACK_SIZE_PARAM_IS_A_RESERVATION, nullptr);
    CreateThread(nullptr, 0, [](void*) -> DWORD {      // the screen: 59.83 pictures a second
        os::urgent_thread(); timeBeginPeriod(1);
        const HANDLE timer = CreateWaitableTimerExW(nullptr, nullptr, 0x2 /* high resolution */, TIMER_ALL_ACCESS);
        { PROCESS_POWER_THROTTLING_STATE t{1, 0x4 /* keep exact timing while the window is minimised or covered */, 0}; SetProcessInformation(GetCurrentProcess(), ProcessPowerThrottling, &t, sizeof t); } const char* fast = getenv("DENPA_SPEED"); const double step = 1 / 59.831 / (fast ? atof(fast) : 1);      // (for tests: DENPA_SPEED=2 runs twice as fast)
        double next = platform::time_seconds();
        // On a monitor of about 60 pictures a second the game keeps the monitor's own time, a little after each of its pictures begins. With two unrelated clocks two pictures
        // now and then fall into one of the monitor's for seconds on end: every second one is never seen.
        static const bool align = (!fast || atof(fast) == 1) && !getenv("DENPA_NO_ALIGN");
        for (;;) {
            platform::Display s; double pace = step;
            if (align && platform::display_clock(&s) && s.period > step * 0.98 && s.period < step * 1.02) {
                pace = s.period; double off = (next + pace - s.last - 0.002) / s.period; off -= floor(off + 0.5); g_off = off; const double most = 0.0004; const double by = -off * s.period * 0.1; next += by > most ? most : by < -most ? -most : by;
            }
            next += pace; const double d = next - platform::time_seconds(); if (d > 0) { LARGE_INTEGER w; w.QuadPart = -(LONGLONG)(d * 1e7); if (timer && SetWaitableTimer(timer, &w, 0, nullptr, nullptr, FALSE)) WaitForSingleObject(timer, INFINITE); else Sleep((DWORD)(d * 1000)); } else if (d < -0.25) next = platform::time_seconds(); static double w[4]; const double t0 = platform::time_seconds(); pc_refresh(); os::enter(); const double t1 = platform::time_seconds(); pc_vblank(); os::leave(); const double t2 = platform::time_seconds(); w[0] += t0 - next; w[1] += t1 - t0; w[2] += t2 - t1; if (t1 - t0 > w[3]) w[3] = t1 - t0; static int n = 0; if (++n % 300 == 0) { static const bool tell = getenv("DENPA_SHOWS"); if (tell) platform::log("screen: late %.2f lock %.2f (longest %.2f) work %.2f ms; off %.3f", w[0] / 0.3, w[1] / 0.3, w[3] * 1000, w[2] / 0.3, g_off); w[0] = w[1] = w[2] = w[3] = 0; } }
    }, nullptr, 0, nullptr);
    const char* limit = getenv("DENPA_SECONDS"); const double end = limit ? platform::time_seconds() + atof(limit) : 0;      // for tests: stop by itself
    while (platform::pump() && (!limit || platform::time_seconds() < end)) { static int n = 0; if (++n % 100 == 0) options::look(); Sleep(5); }
    if (getenv("DENPA_STACKS")) image::report_threads();
    TerminateProcess(GetCurrentProcess(), 0); return 0;
}
