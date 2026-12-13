#pragma once

#include "client/features/render/native/Lift.h"

namespace native::bgfx {

// sub_bc5e1f0 (0xbc5e1f0, size 0x130, 1.26.62.01, "lift").
// x64 Microsoft ABI: RCX = a0 (dst container), RDX = a1 (src container). Returns void.
void sub_bc5e1f0(void* a0, void* a1);

static constexpr std::size_t kSubBc5e1f0VecBaseOff = 0x8;
static constexpr std::size_t kSubBc5e1f0VecBeginOff = 0x8;
static constexpr std::size_t kSubBc5e1f0VecEndOff = 0x10;
static constexpr std::size_t kSubBc5e1f0VecCapOff = 0x18;
static constexpr std::size_t kSubBc5e1f0ElementSize = 0x48;
static constexpr std::size_t kSubBc5e1f0TagOff = 0x8;
static constexpr std::size_t kSubBc5e1f0IndexOff = 0x30;
static constexpr std::size_t kSubBc5e1f0PtrOff = 0x38;
static constexpr std::size_t kSubBc5e1f0ByteOff = 0x40;

static_assert(kSubBc5e1f0VecBeginOff == 0x8, "sub_bc5e1f0: vector begin +0x8");
static_assert(kSubBc5e1f0VecEndOff == 0x10, "sub_bc5e1f0: vector end +0x10");
static_assert(kSubBc5e1f0VecCapOff == 0x18, "sub_bc5e1f0: vector capacity +0x18");
static_assert(kSubBc5e1f0TagOff == 0x8, "sub_bc5e1f0: element tag +0x8");
static_assert(kSubBc5e1f0IndexOff == 0x30, "sub_bc5e1f0: element index +0x30");
static_assert(kSubBc5e1f0PtrOff == 0x38, "sub_bc5e1f0: element pointer +0x38");
static_assert(kSubBc5e1f0ByteOff == 0x40, "sub_bc5e1f0: element byte +0x40");
static_assert(kSubBc5e1f0ElementSize == 0x48, "sub_bc5e1f0: element size 0x48");
static_assert(sizeof(void*) == 8, "sub_bc5e1f0: x64 pointers are 8 bytes");

} // namespace native::bgfx