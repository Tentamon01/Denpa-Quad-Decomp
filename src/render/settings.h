// The models and layouts of the game store their drawing settings (textures, combiner, blending, depth test) as numbered records: a value, then a word with the setting's number
// (bits 0-15), which bytes of it count (16-19), how many more values follow (20-27) and whether those go to the next settings (31). settings() turns such records into render commands.
#pragma once
#include "../ctr/types.h"
namespace render { void settings(const u32* words, u32 count); u32 setting(u32 number); void set_setting(u32 number, u32 value); bool bent(); }
