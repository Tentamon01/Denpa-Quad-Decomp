// The sound mixer: plays decoded waves as voices (volume, pan, pitch, loop) and mixes them to 16-bit stereo. Pure PC code; the platform layer feeds
// its output to the sound card, and tests can render it offline.
#pragma once
#include "csar.h"
struct Mixer;
Mixer* mixer_create(u32 out_rate);
void   mixer_destroy(Mixer*);
// start a voice on a wave (the wave must stay alive while it plays); returns a voice id (never 0)
u32  mixer_play(Mixer*, const Wave* wave, float volume, float pan /* -1 left .. +1 right */, float pitch /* 1 = normal */, bool loop);
void mixer_stop(Mixer*, u32 voice);
void mixer_set(Mixer*, u32 voice, float volume, float pan, float pitch);
bool mixer_playing(Mixer*, u32 voice);
// a generator (the sequencer): called from the audio thread, adds `frames` stereo float frames (interleaved, 16-bit scale) into acc
typedef void (*MixSource)(void* user, float* acc, u32 frames, u32 rate);
void mixer_add_source(Mixer*, MixSource fn, void* user);
void mixer_remove_source(Mixer*, void* user);
void mixer_render(Mixer*, s16* out_stereo, u32 frames);   // mix `frames` stereo frames (thread safe against the calls above)
