#pragma once

#include "client/features/render/native/bgfx/sub_bc5dfe0.h"
#include "client/features/render/native/helpers/sub_567bce0.h"
#include "client/features/render/native/helpers/sub_567c6e0.h"

namespace native::passes {

// sub_567c3f0 - VV frame-graph builder. Lifted from [0x567c3f0, 0x567c698), size 0x2a8,
// Minecraft Windows 1.26.62.01.
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_567c3f0.cpp.

// The element and vector layouts match helpers::sub_567bce0_element and helpers::sub_567bce0_vector.
// We re-assert the layout here per the "every function its own static_assert" rule.
static_assert(offsetof(native::helpers::sub_567bce0_element, f0) == 0x00, "sub_567c3f0 element f0");
static_assert(offsetof(native::helpers::sub_567bce0_element, f10) == 0x10, "sub_567c3f0 element f10");
static_assert(offsetof(native::helpers::sub_567bce0_element, f18) == 0x18, "sub_567c3f0 element f18");
static_assert(offsetof(native::helpers::sub_567bce0_element, f20) == 0x20, "sub_567c3f0 element f20");
static_assert(offsetof(native::helpers::sub_567bce0_element, f28) == 0x28, "sub_567c3f0 element f28");
static_assert(offsetof(native::helpers::sub_567bce0_element, f30) == 0x30, "sub_567c3f0 element f30");
static_assert(offsetof(native::helpers::sub_567bce0_element, f38) == 0x38, "sub_567c3f0 element f38");
static_assert(offsetof(native::helpers::sub_567bce0_element, f40) == 0x40, "sub_567c3f0 element f40");
static_assert(sizeof(native::helpers::sub_567bce0_element) == 0x48, "sub_567c3f0 element size");

static_assert(offsetof(native::helpers::sub_567bce0_vector, f0) == 0x00, "sub_567c3f0 vector f0");
static_assert(offsetof(native::helpers::sub_567bce0_vector, f8) == 0x08, "sub_567c3f0 vector f8");
static_assert(offsetof(native::helpers::sub_567bce0_vector, f10) == 0x10, "sub_567c3f0 vector f10");
static_assert(offsetof(native::helpers::sub_567bce0_vector, f18) == 0x18, "sub_567c3f0 vector f18");
static_assert(sizeof(native::helpers::sub_567bce0_vector) == 0x20, "sub_567c3f0 vector size");

// Input struct at a1 (rdx): ptr +0x00, disc +0x08.
#pragma pack(push, 1)
struct sub_567c3f0_input {
    void* ptr;            // +0x00
    std::uint8_t disc;    // +0x08
    std::uint8_t pad[7];
};
#pragma pack(pop)

// Hash source struct at a2 (r8): count +0x00, data +0x08.
#pragma pack(push, 1)
struct sub_567c3f0_hashsrc {
    std::uint64_t count;  // +0x00
    void* data;           // +0x08
};
#pragma pack(pop)

// Frame struct on stack at rbp (0x30 bytes).
#pragma pack(push, 1)
struct sub_567c3f0_frame {
    void* f0;             // +0x00
    std::uint64_t f8;     // +0x08
    std::uint64_t f10;    // +0x10
    void* f18;            // +0x18
    void* f20;            // +0x20
    void* f28;            // +0x28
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
// x64 Microsoft ABI: RCX=a0 (frame-graph context), RDX=a1 (input), R8=a2 (hash source).
// Returns void.
// a0+0x00: vtable; a0+0x08: vector pointer.
// a1+0x00: match pointer; a1+0x08: discriminant byte.
// a2+0x00: block count (u64); a2+0x08: data pointer.
// No null guards, no SEH: none exist in the original.
void sub_567c3f0(void* a0, const sub_567c3f0_input* a1, const sub_567c3f0_hashsrc* a2);

} // namespace native::passes