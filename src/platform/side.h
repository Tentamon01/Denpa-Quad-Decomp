// The areas beside the two screens: a drawn background and, on it, the party (left) and the enemies of a battle (right). Not part of the original game; option [picture] sides.
#pragma once
#include "../ctr/types.h"
#include "cheats.h"
namespace side {
// skill: empty when there is no antenna or it has not learned anything yet; ailment: the game's number of a condition (1 poison, 2 fatal poison, 3 burn, ..), 0 none
struct Look { int stage, level; u8 look[28]; };                                // how a Denpa Man looks; stage: what the antenna has learned
struct Member : Look { wchar_t name[14], skill[28]; int ailment, hp, max_hp, ap, max_ap; u32 exp, low, high; int cost; bool use; wchar_t order[28]; };      // low, high: all the EXP needed for this level and for the next one (0: there is none)
struct Enemy { wchar_t name[30]; int ailment, id, level, hp, max_hp; bool known, first; };                                    // known: one like it was beaten before
struct Item { wchar_t name[26]; int id, count; bool use, worn; };                      // use: it would do something now
struct State { int members, battle, enemies, standing, map; Look stand[10];      // stand: the ones in the scenery: the party, then others from the house
    Member m[8]; Enemy e[8];
    int menu, who, dress, value[6]; int items, page, pages, gold, over; Item item[14]; wchar_t said[64]; };      // dress: 1 + the member whose wardrobe is open, value: that one's greatest HP and AP, attack, defense, speed, evade; the one-screen layout: a page of the items, what the mouse is on, the last thing that was done
void font(const u8* file, u32 size);                            // one of the game's own fonts, as it lies in its memory
void tell(const State&);                                        // from the game's thread
bool beaten(int id); void beat(int id);                         // which monsters were beaten so far; kept in save\monsters_beaten.txt, not in the game's own save
struct Layer { const void* bgra; int x, y, w, h; u32 number; }; // premultiplied, first line at the top; number changes with the contents
bool take(int w, int h, int bx, int by, int bw, int bh, Layer out[7]);      // from the graphics thread: the newest finished pictures for a window of this size (background, party, right, items, skills; 5 and 6: the audience on the left and right, to be drawn right after the background); must be followed by give_back
void give_back();
// menu: what a fight waits for: 0 nothing, 1 orders, 2 what one member (who) should do, 3 for whom, 4 against whom, 5 with which item
enum { SKILL = 100, ITEM = 200, PAGE = 300, AUTO = 400, NO_SKILLS, RUN, ATTACK, OWN_SKILL, USE_ITEM, BACK, CARD = 500, FOE = 600 };      // what can be clicked: + the member's or the row's number
int hit(int x, int y);                                          // what is at this point of the window; 0 nothing
int next(int code, int dx, int dy);                             // the nearest one in that direction; code 0: where to begin
int lower_needed(); void lower_needed(int);                     // the one-screen layout: something can only be done on the lower screen: see platform::boxes
void menu(const cheats::Menu&);                                  // the cheat menu as it should look now
float menu_slide(int x);                                         // where a slider of the menu is pulled to, 0 to 1
int menu_row(int x, int y);                                      // what is at this point of the window: a row of the menu, -1 the menu between them, -2 beside it
bool take_menu(int w, int h, Layer& out);                         // like take, for the menu or a message, over the screens; true: must be followed by give_back
bool map_hole(float out[4]);                                    // while the right panel is the map: where in that layer it goes (parts of the layer: x, y, width, height)
const float MAP[4] = {34, 37, 252, 201};                         // the part of the lower screen (320x240) that is the map of a dungeon
}
