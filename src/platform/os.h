// Threads, events, locks and memory for the game, on Windows. One game thread runs at a time (the console's application core works like that): a thread gives way when it waits.
#pragma once
#include "../ctr/types.h"
namespace os {
void enter(); void leave();                                     // take or give up the right to run game code
const s32 NOBODY = 0x7fffffff; extern volatile s32 best_waiting;         // how important the most important waiting thread is
void give_way_to_better();                                      // lets a more important thread go first
void urgent_thread();                                           // the calling thread stands for the machine itself (sound unit, graphics unit, screen): before all others
enum Kind : u8 { None, Event, Mutex, Semaphore, Thread, Other };
u32 make(Kind k, s32 value = 0, u32 mode = 0);                  // mode for events: 0 one waiter is let through and the event clears itself, 1 stays set
u32 dup(u32 handle);
bool valid(u32 handle);
u32 thread_start(u32 entry, u32 arg, s32 priority);
u32 current_thread();
u32 thread_id(u32 handle); s32 priority(u32 handle);
u32 wait(const u32* handles, int n, bool all, s64 ns, s32* which);   // 0, or RESULT_TIMEOUT
u32 semaphore_release(u32 h, s32 n, s32* before);
void watch_holds();
void changed();                                                 // something another thread may be waiting for has changed
bool sleep_until_changed(s64 ns);                               // gives way until changed() or the time is over (false)
const u32 RESULT_TIMEOUT = 0x09401BFE, RESULT_BAD_HANDLE = 0xD8E007F7;
}
