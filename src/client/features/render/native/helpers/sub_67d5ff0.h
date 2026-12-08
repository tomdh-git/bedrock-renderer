#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_67d5ff0. packed(1) so every declared field sits
// exactly at its observed offset and offsetof() matches it. sizeof is a lower bound only.

// rcx: framebuilder state object at [0x1233E1B0].
#pragma pack(push, 1)
struct sub_67d5ff0_rcx {
    void* f0;   // +0x00: R/W, vtable slot 2
    void* f8;   // +0x08: R/W, vtable slots 0/1/2
    void* f10;  // +0x10: R/W
};
#pragma pack(pop)

// rdx: 0x40-byte block.
#pragma pack(push, 1)
struct sub_67d5ff0_rdx {
    std::uint64_t f0[2];   // +0x00: R/W
    std::uint64_t f10[2];  // +0x10: R/W
    std::uint64_t f20;     // +0x20: R
    std::uint64_t f28[2];  // +0x28: R/W
    std::uint64_t f38;     // +0x38: R/W
};
#pragma pack(pop)

// r13: cursor state (the current write position within the buffer).
#pragma pack(push, 1)
struct sub_67d5ff0_r13 {
    std::uint64_t f0[2];   // +0x00: R/W
    std::uint64_t f10[2];  // +0x10: R/W
    std::uint8_t f20;      // +0x20: W
    std::uint8_t pad0x21[0x7];
    std::uint64_t f28[2];  // +0x28: W
    std::uint8_t f38;      // +0x38: W
};
#pragma pack(pop)

// rax: vtable object (f10 at slot 0x10, f8 at slot 0x8 observed).
#pragma pack(push, 1)
struct sub_67d5ff0_rax {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;      // +0x08: R, vtable-call slot 1
    std::uint64_t f10;     // +0x10: R, vtable-call slot 2
};
#pragma pack(pop)

// rsi: framebuilder state (buffer base f0, cursor f8, end f10).
#pragma pack(push, 1)
struct sub_67d5ff0_rsi {
    std::uint64_t f0;   // +0x00: R/W, buffer base
    std::uint64_t f8;   // +0x08: R/W, write cursor
    std::uint64_t f10;  // +0x10: R/W, buffer end
};
#pragma pack(pop)

static_assert(offsetof(sub_67d5ff0_rcx, f0) == 0x0);
static_assert(offsetof(sub_67d5ff0_rcx, f8) == 0x8);
static_assert(offsetof(sub_67d5ff0_rcx, f10) == 0x10);
static_assert(sizeof(sub_67d5ff0_rcx) >= 0x18);

static_assert(offsetof(sub_67d5ff0_rdx, f0) == 0x0);
static_assert(offsetof(sub_67d5ff0_rdx, f10) == 0x10);
static_assert(offsetof(sub_67d5ff0_rdx, f20) == 0x20);
static_assert(offsetof(sub_67d5ff0_rdx, f28) == 0x28);
static_assert(offsetof(sub_67d5ff0_rdx, f38) == 0x38);
static_assert(sizeof(sub_67d5ff0_rdx) >= 0x40);

static_assert(offsetof(sub_67d5ff0_r13, f0) == 0x0);
static_assert(offsetof(sub_67d5ff0_r13, f10) == 0x10);
static_assert(offsetof(sub_67d5ff0_r13, f20) == 0x20);
static_assert(offsetof(sub_67d5ff0_r13, f28) == 0x28);
static_assert(offsetof(sub_67d5ff0_r13, f38) == 0x38);
static_assert(sizeof(sub_67d5ff0_r13) >= 0x39);

static_assert(offsetof(sub_67d5ff0_rax, f10) == 0x10);
static_assert(sizeof(sub_67d5ff0_rax) >= 0x18);

static_assert(offsetof(sub_67d5ff0_rsi, f0) == 0x0);
static_assert(offsetof(sub_67d5ff0_rsi, f8) == 0x8);
static_assert(offsetof(sub_67d5ff0_rsi, f10) == 0x10);
static_assert(sizeof(sub_67d5ff0_rsi) >= 0x18);

// Signature (x64 Microsoft ABI). rcx = framebuilder state, rdx = 0x40-byte block.
// Return value unused by callers.
std::uintptr_t sub_67d5ff0(sub_67d5ff0_rsi* state, sub_67d5ff0_rdx* block);

} // namespace native::helpers
