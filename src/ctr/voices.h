// The voice mixer of the running game: 24 voices, each playing a queue of wave buffers (8-bit, 16-bit or ADPCM) with its own pitch, filters and volumes, mixed into a stereo
// output and two effect buses. The game's sound library (sequencer, instruments, envelopes, streams, effects) runs as decompiled code and tells the voices what to play through
// the calls below; audio is made in steps of 160 samples at 32728 Hz, because the library counts its time in these steps.
#pragma once
#include "types.h"
namespace voices {
const int COUNT = 24, STEP = 160; const u32 RATE = 32728;
struct Buffer { const u8* data = nullptr; u32 samples = 0; u16 id = 0; bool loop = false, has_context = false; u16 context[3] = {}; };   // context: ADPCM state at the first sample (header, last two samples)
struct Status { bool on, changed; u16 sync; u32 position; u16 buffer, last_buffer; };                                                     // what the library asks back
void reset(int v);                                     // silent, nothing queued, all settings at their defaults
void enable(int v, bool on);
void sync(int v, u16 count);                           // a number the library gets back in Status, to tell old answers from new ones
void clear_queue(int v);                               // forgets waiting buffers; the one that plays goes on
void format(int v, int channels, int encoding);        // encoding: 0 8-bit, 1 16-bit, 2 ADPCM
void first(int v, const Buffer& b);                    // drops everything queued or playing and starts with this buffer
void queue(int v, const Buffer& b);
void change(int v, u16 id, u32 samples, bool loop);    // new length and loop setting for the buffer that plays, if it is this one
void coefficients(int v, const s16* c16);              // ADPCM predictor table
void rate(int v, float r);                             // input samples per output sample
void interpolation(int v, int kind);                   // 0 smooth, 1 linear, 2 none
void filters(int v, int mask);                         // 1 one-pole, 2 biquad
void one_pole(int v, s16 b0, s16 a1);
void biquad(int v, s16 b0, s16 b1, s16 b2, s16 a1, s16 a2);
void volumes(int v, const float* v12);                 // main, bus A, bus B: front left, front right, rear left, rear right each
void master(float volume); void bus_volume(int bus, float volume); void bus_effect(int bus, bool has_effect);
Status status(int v);                                  // `changed` is cleared by step()
// one step: `sends` gets what the voices sent to the two buses ([bus][channel][sample]); `returns` is what the effects made of an earlier step (null: nothing); out: stereo
void step(const s32 (*returns)[4][STEP], s32 (*sends)[4][STEP], s16* out_stereo);
}
