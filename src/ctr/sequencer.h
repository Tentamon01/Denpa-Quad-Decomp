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
Sequencer* seq_create(const Csar* archive, Mixer* mixer);
void  seq_destroy(Sequencer*);
bool  seq_start_sound(Sequencer*, u32 sound_id, float volume);     // starts a sequence sound (from the archive's INFO); false if it is not one or a file cannot be read
void  seq_stop_all(Sequencer*);
bool  seq_playing(Sequencer*);
float seq_seconds(Sequencer*);                                      // time since the first start
