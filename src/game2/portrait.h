// Portrait mode: see sys_portrait.cpp.
#pragma once
#include "../ctr/types.h"
#include <string>
namespace portrait { extern std::string folder; void take_frame(); extern volatile bool on; bool is_mine(u32 model); void view(float* games_view); }
