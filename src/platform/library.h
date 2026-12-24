// The Denpa Men made in the launcher (library\*.denpa next to the program): they live in the Denpa Men House the next time the player is on the island.
#pragma once
#include "../ctr/types.h"
#include <string>
#include <vector>
namespace library {
struct Made { u8 genome[20]; std::string name; };
bool changed();                                                      // since the last call (also true the first time)
std::vector<Made> all();                                             // those for this game
bool has_been(const std::string& game, const u8* genome);            // this playthrough had this one before: it was let go, so it does not come back
void remember(const std::string& game, const u8* genome);
unsigned long long saved();                                          // when the game was last saved
}
