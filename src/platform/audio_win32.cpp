// Sound output through the Windows waveOut API: a few buffers filled by a thread that asks the game's mixer for more samples.
#include "platform.h"
#include <windows.h>
#include <cstring>
#include <mmsystem.h>
#include <atomic>
#include <thread>
#include <vector>
#pragma comment(lib, "winmm.lib")
namespace platform {
static HWAVEOUT g_out; static std::thread g_thread; static std::atomic<bool> g_run{false};
static const int kMost = 8;
static int g_buffers = 4; static const int kFrames = 512; static HANDLE g_done;      // the jukebox and the music maker take more buffers: nothing there has to answer at once
static std::vector<s16> g_buf[kMost]; static WAVEHDR g_hdr[kMost];
bool audio_start(u32 rate, void (*fill)(void*, s16*, u32), void* user) {
    if (strstr(GetCommandLineA(), "--portraits") || test_run()) return false;      // the hidden copy that draws faces and the tests stay silent, whatever else goes wrong
    log("sound: the device is opened");
    WAVEFORMATEX fmt = {}; fmt.wFormatTag = WAVE_FORMAT_PCM; fmt.nChannels = 2; fmt.nSamplesPerSec = rate; fmt.wBitsPerSample = 16;
    fmt.nBlockAlign = 4; fmt.nAvgBytesPerSec = rate * 4;
    if (strstr(GetCommandLineA(), "--jukebox")) g_buffers = kMost;
    g_done = CreateEventW(nullptr, FALSE, FALSE, nullptr);      // set by Windows whenever a buffer has been played
    if (waveOutOpen(&g_out, WAVE_MAPPER, &fmt, (DWORD_PTR)g_done, 0, CALLBACK_EVENT) != MMSYSERR_NOERROR) return false;
    // A process without a window of its own is slowed down by Windows (longer naps, a slower processor): the sound must not be.
    { PROCESS_POWER_THROTTLING_STATE t{1, 0x1 /* speed */ | 0x4 /* timer */, 0}; SetProcessInformation(GetCurrentProcess(), ProcessPowerThrottling, &t, sizeof t); }
    timeBeginPeriod(1);
    g_run = true;
    const bool probe = getenv("DENPA_AUDIO_PROBE") != nullptr;      // for tests: the device gets silence only; how often it ran dry is logged
    g_thread = std::thread([=] {
        SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
        auto put = [&](int i) { fill(user, g_buf[i].data(), kFrames); if (probe) memset(g_buf[i].data(), 0, kFrames * 4); g_hdr[i].dwFlags &= ~WHDR_DONE; waveOutWrite(g_out, &g_hdr[i], sizeof(WAVEHDR)); };
        for (int i = 0; i < g_buffers; ++i) { g_buf[i].assign(kFrames * 2, 0); g_hdr[i] = {}; g_hdr[i].lpData = (LPSTR)g_buf[i].data(); g_hdr[i].dwBufferLength = kFrames * 4; waveOutPrepareHeader(g_out, &g_hdr[i], sizeof(WAVEHDR)); put(i); }
        u32 dry = 0, filled = 0; const DWORD began = GetTickCount();
        for (int next = 0; g_run;) {      // the buffers come back in the order they were written
            WaitForSingleObject(g_done, 100);
            int waiting = 0; for (int i = 0; i < g_buffers; ++i) if (g_hdr[i].dwFlags & WHDR_DONE) ++waiting; if (waiting == g_buffers) ++dry;
            while (g_run && (g_hdr[next].dwFlags & WHDR_DONE)) { put(next); next = (next + 1) % g_buffers; ++filled; if (probe && filled % 400 == 0) log("sound probe: %u buffers in %u ms (should be %u), ran dry %u times", filled, (unsigned)(GetTickCount() - began), (unsigned)((unsigned long long)filled * kFrames * 1000 / rate), dry); }
        }
    });
    return true;
}
void audio_stop() {
    if (!g_run) return; g_run = false; if (g_thread.joinable()) g_thread.join();
    waveOutReset(g_out); for (int i = 0; i < g_buffers; ++i) waveOutUnprepareHeader(g_out, &g_hdr[i], sizeof(WAVEHDR)); waveOutClose(g_out);
}
}
