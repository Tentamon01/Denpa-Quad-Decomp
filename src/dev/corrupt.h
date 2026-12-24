// The real-time corruptor (not part of the original game): changes the game's data while it runs, in the spirit of RTC by Ircluzar.
// Only in a game started with DENPA_CORRUPT=1; such a game plays on a copy of the saves (save_corrupted), never on the player's own.
#pragma once
#include "../ctr/types.h"
#include <cstdio>
namespace corrupt {
enum Engine { Nightmare, Hellgenie, Freeze, Distortion, Pipe, Vector, Engines };
struct Unit { u32 engine, address, value, extra; };      // one change; address on a multiple of 4. Pipe: extra = where it copies from; Distortion: extra = steps until the old value returns
const u32 MOST = 8192;
// what the launcher and the game share (mapping "Local\DenpaCorruptor"); the launcher writes the first part, the game the second
struct Shared {
    u32 size, on, engine, amount, every, areas, careful, most;      // amount: changes per burst; every: steps between bursts; areas: 1 variables, 2 heaps, 4 the console's own graphics memory, 8 (alone) the textures and models being drawn; most: lasting changes at a time
    u32 burst, stop, undo, replay;                                  // counted up to ask for: one burst now, end lasting changes, put the last burst's old values back, the units in `units` again
    u32 steps, done, lasting, count; Unit units[MOST];              // count, units: the last burst
    u32 record, recorded; wchar_t record_to[260];                   // record: 1 while the sound is to be written to record_to (a .wav); recorded: samples so far
};
void start();       // before the game: copies the saves
void step();        // from the game's own thread, once a step
}
// a .wav that is written as the sound comes; it stays usable when the program breaks down
struct WavOut { FILE* f = nullptr; u32 frames = 0; bool open(const wchar_t* path, u32 rate); void add(const s16* stereo, u32 n); void close(); };
