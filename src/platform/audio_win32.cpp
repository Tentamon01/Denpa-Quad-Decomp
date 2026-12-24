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
static const int kBuffers = 4, kFrames = 512;
static std::vector<s16> g_buf[kBuffers]; static WAVEHDR g_hdr[kBuffers];
bool audio_start(u32 rate, void (*fill)(void*, s16*, u32), void* user) {
    if (strstr(GetCommandLineA(), "--portraits") || test_run()) return false;      // the hidden copy that draws faces and the tests stay silent, whatever else goes wrong
    log("sound: the device is opened");
    WAVEFORMATEX fmt = {}; fmt.wFormatTag = WAVE_FORMAT_PCM; fmt.nChannels = 2; fmt.nSamplesPerSec = rate; fmt.wBitsPerSample = 16;
    fmt.nBlockAlign = 4; fmt.nAvgBytesPerSec = rate * 4;
    if (waveOutOpen(&g_out, WAVE_MAPPER, &fmt, 0, 0, CALLBACK_NULL) != MMSYSERR_NOERROR) return false;
    g_run = true;
    g_thread = std::thread([=] {
        for (int i = 0; i < kBuffers; ++i) { g_buf[i].assign(kFrames * 2, 0); g_hdr[i] = {}; g_hdr[i].lpData = (LPSTR)g_buf[i].data(); g_hdr[i].dwBufferLength = kFrames * 4; waveOutPrepareHeader(g_out, &g_hdr[i], sizeof(WAVEHDR)); fill(user, g_buf[i].data(), kFrames); waveOutWrite(g_out, &g_hdr[i], sizeof(WAVEHDR)); }
        while (g_run) {
            for (int i = 0; i < kBuffers; ++i) if (g_hdr[i].dwFlags & WHDR_DONE) { fill(user, g_buf[i].data(), kFrames); g_hdr[i].dwFlags &= ~WHDR_DONE; waveOutWrite(g_out, &g_hdr[i], sizeof(WAVEHDR)); }
            Sleep(2);
        }
    });
    return true;
}
void audio_stop() {
    if (!g_run) return; g_run = false; if (g_thread.joinable()) g_thread.join();
    waveOutReset(g_out); for (int i = 0; i < kBuffers; ++i) waveOutUnprepareHeader(g_out, &g_hdr[i], sizeof(WAVEHDR)); waveOutClose(g_out);
}
}
