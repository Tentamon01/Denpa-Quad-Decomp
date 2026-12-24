// The player's settings: settings.ini next to the program. The launcher will write the same file.
#pragma once
namespace options {
int music(); int effects();                    // volumes, 0 to 100
void change_music(int by); void change_effects(int by);   // and write the file
}
