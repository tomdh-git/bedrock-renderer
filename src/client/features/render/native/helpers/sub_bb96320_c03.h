#pragma once
#include <cstdint>
namespace native {
struct Sub_bb96320_c03_State { void* frame = nullptr; };
struct Sub_bb96320_c03_Frame { std::uint8_t bytes[0xC78]; };
static_assert(sizeof(Sub_bb96320_c03_Frame) == 0xC78, "frame size");
void sub_bb96320_c03_step(Sub_bb96320_c03_State* state);
}
