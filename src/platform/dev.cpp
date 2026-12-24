#include "dev.h"
namespace dev { const char* saves = "save"; void (*start)() = nullptr; void (*step)() = nullptr; void (*heard)(const s16*, u32, u32) = nullptr; void (*drawn)(u32, u32, int) = nullptr; bool (*command)(int, char**, int*) = nullptr; void (*edits)() = nullptr; u32 (*text)(u32) = nullptr; int stat_cap = 999; }
