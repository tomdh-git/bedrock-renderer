#pragma once

#include "client/features/render/native/helpers/sub_567bce0.h"

namespace native::passes {

// Layout constants for sub_567c3f0 (0x567c3f0..0x567c698), Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_567c3f0.cpp.
// The vector at a0+0x08 is sub_567bce0_vector from helpers/sub_567bce0.h.

#pragma pack(push, 1)
// Input struct (a1).
struct sub_567c3f0_input {
    void* ptr;       // +0x00  match pointer / hash seed
    std::uint8_t disc; // +0x08  discriminant
    std::uint8_t pad09[7];
};
#pragma pack(pop)

#pragma pack(push, 1)
// Hash source struct (a2).
struct sub_567c3f0_hashsrc {
    std::uint64_t count; // +0x00  number of 64-byte blocks
    void* data;          // +0x08  pointer to blocks
};
#pragma pack(pop)

#pragma pack(push, 1)
// Stack frame block (0x30 bytes at [rbp]).
struct sub_567c3f0_frame {
    void* f0;          // +0x00  **a0 (vtable slot 0)
    std::uint64_t f8;  // +0x08
    std::uint64_t f10; // +0x10
    std::uint64_t f18; // +0x18
    void* f20;         // +0x20
    void* f28;         // +0x28
};
#pragma pack(pop)

static_assert(offsetof(sub_567c3f0_input, ptr) == 0x00, "sub_567c3f0 input ptr");
static_assert(offsetof(sub_567c3f0_input, disc) == 0x08, "sub_567c3f0 input disc");
static_assert(sizeof(sub_567c3f0_input) == 0x10, "sub_567c3f0 input size");

static_assert(offsetof(sub_567c3f0_hashsrc, count) == 0x00, "sub_567c3f0 hashsrc count");
static_assert(offsetof(sub_567c3f0_hashsrc, data) == 0x08, "sub_567c3f0 hashsrc data");
static_assert(sizeof(sub_567c3f0_hashsrc) == 0x10, "sub_567c3f0 hashsrc size");

static_assert(offsetof(sub_567c3f0_frame, f0) == 0x00, "sub_567c3f0 frame f0");
static_assert(offsetof(sub_567c3f0_frame, f8) == 0x08, "sub_567c3f0 frame f8");
static_assert(offsetof(sub_567c3f0_frame, f10) == 0x10, "sub_567c3f0 frame f10");
static_assert(offsetof(sub_567c3f0_frame, f18) == 0x18, "sub_567c3f0 frame f18");
static_assert(offsetof(sub_567c3f0_frame, f20) == 0x20, "sub_567c3f0 frame f20");
static_assert(offsetof(sub_567c3f0_frame, f28) == 0x28, "sub_567c3f0 frame f28");
static_assert(sizeof(sub_567c3f0_frame) == 0x30, "sub_567c3f0 frame size");

// sub_567c3f0 (0x567c3f0, size 0x2a8).
// x64 Microsoft ABI: RCX=a0 (frame-graph context), RDX=a1 (input), R8=a2 (hashsrc).
// Returns void. No null guards, no SEH: none exist in the original.
void sub_567c3f0(void* a0, const sub_567c3f0_input* a1, const sub_567c3f0_hashsrc* a2);

} // namespace native::passes