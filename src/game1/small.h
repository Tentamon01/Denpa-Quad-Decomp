#pragma once
#include "../ctr/types.h"
u32 Table_EntryAddr(u32 obj, u32 index);
u32 Forward_2ef990(u32 unused, u32 arg);
u32 ClearPendingSlot();
u32 App_Field2d(u32);
u32 App_Field25(u32);
u32 App_FlagBit(u32 unused, u32 id);
u32 App_Counter(u32 n);
u32 App_FlagPair(u32 app, u32 id);
u32 SmallList_Init(u32 obj);
u32 Object_SetAndNotify(u32 obj, u32 v0, u32 v1);
u32 Cursor_ElementAddr(u32 cursor, s32 index);
u32 Object_Lookup(u32 obj, u32 index);
u32 Range_Valid(u32 obj, u32 mode);
u32 BitTable_Read(u32 obj, u32 index, u32 bitpos);
void Table_ReadWords(u32 obj, u32 index, u32 entry, u32 out);
void Table_ReadBytes(u32 obj, u32 index, u32 entry, u32 out);
void Bgm_Update(u32 mode, float seconds);
u32 Game_Alloc(u32 size);
u32 HandlePool_CallSlot10(u32 pool, u32 handle);
void Heap_Init();
