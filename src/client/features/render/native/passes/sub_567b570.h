#pragma once


#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc5dfe0.h"
#include "client/features/render/native/helpers/sub_567b890.h"
#include "client/features/render/native/helpers/sub_567bce0.h"

namespace native {

// sub_567b570 (0x567b570, size 0x2d6, 1.26.62.01, "VV frame-graph builder").
// Every offset below is read or written by the function [V]; per-instruction address cites
// live in sub_567b570.cpp.

// The 0x48-byte element record stored in the vector. Same layout as
// helpers::sub_567bce0_element (see helpers/sub_567bce0.h), reused here.
using sub_567b570_element = helpers::sub_567bce0_element;

// The vector header reached through *(a0+0x08): a0+0x08 is a POINTER to this object
// (0x567b5a5 mov r8,[rsi+8]); begin/end/capacity are at +0x08/+0x10/+0x18.
#pragma pack(push, 1)
struct sub_567b570_vector {
    void** f0;                      // +0x00  allocator holder
    sub_567b570_element* f8;       // +0x08  begin
    sub_567b570_element* f10;      // +0x10  end
    sub_567b570_element* f18;      // +0x18  capacity end
};
#pragma pack(pop)

// The scratch record the function keeps at [rbp+0x08]..[rbp+0x30] and hands to
// sub_567b890 as (rcx=&s1, rdx=count, r8=&s5, r9=&s0). s2..s4 are zeroed before the
// call; s1 starts at [[a0]]. The 0x48-byte temp record is a separate local.
#pragma pack(push, 1)
struct sub_567b570_scratch {
    std::uint64_t s0;       // +0x00  hash end  (input, [rbp+0x08])
    std::uint64_t s1;       // +0x08  [[a0]]    (output, [rbp+0x10])
    std::uint64_t s2;       // +0x10             [rbp+0x18]
    std::uint64_t s3;       // +0x18             [rbp+0x20]
    std::uint64_t s4;       // +0x20             [rbp+0x28]
    std::uint64_t s5;       // +0x28  hash base (input, [rbp+0x30])
};
#pragma pack(pop)

static_assert(offsetof(sub_567b570_element, f0) == 0x00, "sub_567b570_element f0");
static_assert(offsetof(sub_567b570_element, f10) == 0x10, "sub_567b570_element f10");
static_assert(offsetof(sub_567b570_element, f18) == 0x18, "sub_567b570_element f18");
static_assert(offsetof(sub_567b570_element, f20) == 0x20, "sub_567b570_element f20");
static_assert(offsetof(sub_567b570_element, f28) == 0x28, "sub_567b570_element f28");
static_assert(offsetof(sub_567b570_element, f30) == 0x30, "sub_567b570_element f30");
static_assert(offsetof(sub_567b570_element, f38) == 0x38, "sub_567b570_element f38");
static_assert(offsetof(sub_567b570_element, f40) == 0x40, "sub_567b570_element f40");
static_assert(sizeof(sub_567b570_element) == 0x48, "sub_567b570_element size");

static_assert(offsetof(sub_567b570_vector, f8) == 0x08, "sub_567b570_vector f8");
static_assert(offsetof(sub_567b570_vector, f10) == 0x10, "sub_567b570_vector f10");
static_assert(offsetof(sub_567b570_vector, f18) == 0x18, "sub_567b570_vector f18");
static_assert(sizeof(sub_567b570_vector) == 0x20, "sub_567b570_vector size");

static_assert(offsetof(sub_567b570_scratch, s1) == 0x08, "sub_567b570_scratch s1");
static_assert(offsetof(sub_567b570_scratch, s5) == 0x28, "sub_567b570_scratch s5");
static_assert(sizeof(sub_567b570_scratch) == 0x30, "sub_567b570_scratch size");

// sub_567b570 (0x567b570, size 0x2d6).
// x64 Microsoft ABI: RCX=a0 (void*), RDX=a1 (void*), R8=a2 (void*). Returns void.
// a0+0x08: pointer to the vector; a1+0x00: search key pointer, a1+0x08: key byte;
// a2+0x00: count, a2+0x08: 0x10-byte record array.
// No null guards, no SEH: none exist in the original.
void sub_567b570(void* a0, void* a1, void* a2);

} // namespace native
