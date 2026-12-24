// The sequencer: plays a CSEQ sequence through its instrument banks. Tracks run the sequence commands tick by tick (tempo and ticks per beat from the
// sequence), notes become voices that play the bank's waves with pitch, envelope, volume and pan, and the result is mixed into the Mixer as a source.
//   Sequence commands: notes (key, velocity, length), wait, program, open track, jump/call/return, loops, volume/pan/transpose/pitch bend, envelope
//   overrides, tempo, ticks per beat, variables (f0), and the a0/a1/a2/a3 prefixes (random, variable, if, time). The format was checked by walking all
//   32 sequences of game 1 (tools/cseq_walk.py): every byte is decoded and every label lands on a command.
// NOTE: the envelope time curves and the modulation (vibrato) commands are approximations, not yet matched to the original sound library.
#pragma once
#include "csar.h"
#include "mixer.h"
struct Sequencer;
// for the jukebox of the corruptor: the song is changed after it was read, in a way that depends on `seed` alone. Strength 0 to 100; 0 changes nothing.
struct SeqMess { u32 seed = 0; int strength = 0; bool notes = true, instruments = true, samples = true; };
Sequencer* seq_create(const Csar* archive, Mixer* mixer);
void  seq_destroy(Sequencer*);
bool  seq_start_sound(Sequencer*, u32 sound_id, float volume, const SeqMess* mess = nullptr, const std::vector<u8>* own = nullptr, const std::vector<u32>* sets = nullptr);     // starts a sequence sound (from the archive's INFO); false if it is not one or a file cannot be read. own: sequence commands to play in place of the song's, with its instruments; with sets (sounds): instrument n is number n % 64 of the sound sets[n / 64]
void  seq_stop_all(Sequencer*);
bool  seq_playing(Sequencer*);
float seq_seconds(Sequencer*);                                      // time since the first start
