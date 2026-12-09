#pragma once
#include "client/features/render/native/Lift.h"

namespace native::d3d12 {
static_assert(sizeof(void*) == 8);

// Layout constants for 0xe84e210
constexpr std::size_t kFrameSize_e84e210 = 0xAC8;
constexpr std::size_t kRbpBase_e84e210 = 0x80;
constexpr std::uint64_t kCookie_e84e210 = 0xFFFFFFFFFFFFFFFEULL; // -2

void sub_e84e210(void* rcx, void* rdx, void* r8, std::uint32_t* r9);
} // namespace native::d3d12