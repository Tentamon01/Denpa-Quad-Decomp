// PC platform layer: everything the game needs from the machine. The decompiled game code calls these instead of 3DS system services.
#pragma once
#include "../ctr/types.h"
namespace platform {
struct Input { u32 buttons = 0; bool touch = false; int touch_x = 0, touch_y = 0; int stick_x = 0, stick_y = 0; float look_x = 0, look_y = 0; int mouse_x = -1, mouse_y = -1; bool click = false; };      // mouse: in points of the window   // look: degrees the player turned right and up since the last time; buttons: 3DS pad bit order (A=1, B=2, Select=4, Start=8, Right=0x10 ...); stick: -156..156, up and right positive
bool init(const char* title, int width, int height);   // window + OpenGL context
bool pump();                                           // handle window messages; false when the window was closed
void gl_take(); void gl_release();                     // OpenGL belongs to one thread at a time
void window_size(int* w, int* h);
struct Boxes { int ux, uy, uw, uh, lx, ly, lw, lh; int mx, my, mw, mh; bool one; };      // the upper and the lower screen in the window, from its top left; one: the layout with a large upper screen
Boxes boxes(int w, int h);                             // for a window of this size (option [picture] layout; a narrow window has the original's layout)
void present(); bool card_late();                                        // swap buffers
Input input();
bool test_run();                                       // started by a test: no keyboard, no sound device
double time_seconds();                                 // monotonic clock
struct Display { double last, period; unsigned long long count; };      // when the monitor last began a picture (time_seconds), seconds between two, how many so far
bool display_clock(Display* d);
bool read_file(const char* relative_path, void** data, u32* size);   // a file from the game's data folder (decomp\data\<game>\romfs\...)
void set_data_root(const char* dir);
void log(const char* fmt, ...);
// Sound output: calls fill(out, frames) from an audio thread for 16-bit stereo at `rate`. Returns false if there is no sound device.
extern bool audio_patient;      // set before audio_start: a longer queue of sound, for players of music that answer to nobody
bool audio_start(u32 rate, void (*fill)(void* user, s16* out_stereo, u32 frames), void* user);
void audio_stop();
}
