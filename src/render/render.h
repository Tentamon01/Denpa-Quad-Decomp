// The PC renderer (OpenGL 3.3). The game's drawing functions (src/game1/gfx_*.cpp) describe each step with one of the small commands below; the commands are kept in the
// buffers the game already has for that purpose, because the game records some lists once and shows them again every frame. render::run() carries out a finished list.
#pragma once
#include <vector>
#include "../ctr/types.h"
namespace render {
enum Program : u32 { LAYOUT, WORDS, POSITION, COLOUR, TEXTURED, LIT, WINDOW, MODEL, PARTICLE, PROGRAMS };
// compare functions (never, always, equal, not equal, less, less or equal, greater, greater or equal), blend factors and combiner sources are numbered as in the game's material files
struct Target { u32 colour, depth, width, height; };
struct Rect { s32 on, x, y, w, h; };
struct Texture { u32 unit, on, address, width, height, format, wrap_s, wrap_t, linear, border; };     // wrap: 0 clamp, 1 border colour, 2 repeat, 3 mirror; linear: 1 near, 2 far
struct Stage { u32 source, operand, function, colour, scale; };                                      // one step of the texture combiner
struct Blend { u32 on, equation, factors, colour; };                                                // equation: colour | alpha << 8; factors: 4 bits each: colour source, destination, alpha source, destination
struct Alpha { u32 on, function, reference; };
struct Depth { u32 test, function, write, colour_mask; };
struct Attribute { u32 address, stride, type, count; float fixed[4]; };                              // type: 0 s8, 1 u8, 2 s16, 3 float; address 0: the fixed value
struct Mesh { u32 indices, wide, count, strip, vertices; u32 pad; Attribute a[9]; u32 pad2; };        // indices 0: vertices in order; strip: 0 triangles, 1 strip, 2 fan, 3 a square around every vertex
// recording
void textures_changed();      // the game may have written new textures: look at them again
void target(const Target&); void viewport(int x, int y, int w, int h); void scissor(const Rect&); void program(u32 id, u32 bools, u32 loops); void texture(const Texture&);
void stages(int first, int count, const Stage*); void combiner_buffer(u32 update, u32 colour); void fog(u32 colour, const u32* table /* 128 entries */); void blend(const Blend&); void alpha(const Alpha&); void depth(const Depth&); void stencil(u32 test, u32 actions); void lights(const u32* settings /* 160, from number 0x140 */); void light_table(u32 number, const u32* values /* 256 */); void noise(const u32* settings /* 8 */); void noise_tables(const u32* values /* 3 * 128, 2 * 256 */); void cull(u32 mode);
void constants(int first, int count, const void* wzyx); void constants_xyzw(int first, int count, const float* xyzw); void light(bool on); void quads(int count, u32 loops); void mesh(const Mesh&);
// playing (only on the thread that owns the window)
bool init(); void run(const u8* list, u32 bytes); void clear_colour(u32 address, u32 rgba); void clear_depth(u32 address, float value, u32 mask); void show(u32 address, int screen, u32 width = 0); void save(u32 from, u32 to, u32 bytes, u32 line, u32 gap); void present(int w, int h);
bool save_picture(const char* path);
int size_limit(int wanted); void keep_size_limit(int wanted, int most);      // special.inc: the picture size the graphics card could keep up with, kept from one start to the next
extern u32 only_background;     // not 0: the picture shows models only, on this colour (portrait mode)
extern bool sharp_textures;     // sharpen.inc: larger copies of the game's textures
extern bool between_on, half_rate; void next_picture();     // between.inc: pictures between the game's steps; half_rate: the game makes 30 steps a second
void set_scale(u32 times);      // how many points the pictures have for one of the original's, in both directions
void tick(); bool top_is_empty(); bool save_top(const char* path); bool read_top(std::vector<u32>& to, int& w, int& h);     // the upper screen as a .bmp
extern bool trace;     // for tests: writes every step down
extern u32 drawn;      // draws since the start
// textures.cpp
void store(u32 from, u32 to, u32 bytes, u32 from_line, u32 from_gap, u32 line, u32 gap); void put_part_aside(u32 from, u32 to, u32 bytes, u32 from_line, u32 from_gap); bool halve(u32 from, u32 to); bool halve_kept(u32 from, u32 to, u32 w, u32 h); bool part_waits(u32 from, u32 bytes); bool fetch(u32 from, u32 w, u32 h, u32 to); u32 texture_id(const Texture&); bool decode(const u8* data, u32 w, u32 h, u32 format, u8* rgba);
}
