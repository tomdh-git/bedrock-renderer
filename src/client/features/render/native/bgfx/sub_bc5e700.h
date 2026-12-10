#pragma once


#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"

// Layout constants for sub_bc5e700 (0xbc5e700, size 0x244, 1.26.62.01, "vector grow / reallocate").
//
// Vector-like object at a0 (this): offsets 0x8, 0x10, 0x18 are begin/end/capacity-end pointers.
static constexpr std::size_t kVecBeginOff = 0x8;
static constexpr std::size_t kVecEndOff = 0x10;
static constexpr std::size_t kVecCapOff = 0x18;

// Source record at a2 (src): offsets 0x00, 0x10, 0x30, 0x38, 0x40.
static constexpr std::size_t kSrcField0x00 = 0x00;
static constexpr std::size_t kSrcField0x10 = 0x10;
static constexpr std::size_t kSrcField0x30 = 0x30;
static constexpr std::size_t kSrcField0x38 = 0x38;
static constexpr std::size_t kSrcField0x40 = 0x40;

static_assert(sizeof(void*) == 8, "sub_bc5e700: x64 pointers are 8 bytes");

namespace native {

// sub_bc5e700 (0xbc5e700, size 0x244, 1.26.62.01, "vector grow / reallocate").
//
// x64 Microsoft ABI: RCX = a0 (this), RDX = a1 (dst), R8 = a2 (src).
// Return: RAX = dst - orig_begin + new_begin + offset.
//
// Callees: 0xA78940 sub_a78940 (alloc helper), 0xBC5E9F0 sub_bc5e9f0,
// 0x567BFE0 sub_567bfe0 (three calls), 0xF99FFA0 data slot (shared_ptr release thunk).

void* sub_bc5e700(void* a0, void* a1, void* a2);

} // namespace native