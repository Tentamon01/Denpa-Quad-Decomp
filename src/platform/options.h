// The player's settings: settings.ini next to the program. The launcher will write the same file.
#pragma once
namespace options {
bool smooth();                                 // 60 pictures a second everywhere (the game's own rate is 30 in most places)
bool repairs();                                // small glitches of the original game are repaired
int detail();                                  // 0: as many points as the window needs, else so many times the original's 400x240
int layout();                                  // 0: the original's two screens, 1: a large upper screen with panels around it
int sides();                                   // beside the screens: 0 black, 1 a drawn background, 2 also the party and the enemies
bool smooth_edges(); bool sharp_textures();
bool replacements();                           // files in the folder `replacements` are read in place of the game's
bool library();                                // the Denpa Men made in the launcher move into the Denpa Men House
bool audience();                               // the Denpa Men beside the screens move and react to the game
bool cheats();                                 // the cheats of the game, once unlocked (cheats.h)
int music(); int effects();                    // volumes, 0 to 100
void look();                                   // reads the file again if it changed; call it now and then
void change_music(int by); void change_effects(int by);   // and write the file
}
