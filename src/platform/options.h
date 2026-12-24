// The player's settings: settings.ini next to the program. The launcher will write the same file.
#pragma once
namespace options {
bool smooth();                                 // 60 pictures a second everywhere (the game's own rate is 30 in most places)
int detail();                                  // 0: as many points as the window needs, else so many times the original's 400x240
bool smooth_edges(); bool sharp_textures();
int music(); int effects();                    // volumes, 0 to 100
void look();                                   // reads the file again if it changed; call it now and then
void change_music(int by); void change_effects(int by);   // and write the file
}
