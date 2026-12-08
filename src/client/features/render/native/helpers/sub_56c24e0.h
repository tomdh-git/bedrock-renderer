#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c24e0, reverse-engineered from [0x56c24e0,
// 0x56c2909), Minecraft Windows 1.26.62.01. Offsets, widths and signedness come
// from the instruction operands; field names describe the observed role.
// Packed so offsetof() matches the observed offsets exactly.

// Container reached through rcx/rsi (a0): a vector of 8-byte elements.
#pragma pack(push, 1)
struct sub_56c24e0_container {
    void* begin;    // +0x0  R 0x56c24f6, W 0x56c2576 0x56c2750 0x56c28b7
    void* end;      // +0x8  R 0x56c25f1 0x56c263b, W 0x56c2576 0x56c2753 0x56c28b7
    void* cap_end;  // +0x10 R 0x56c24f9, W 0x56c2579 0x56c275b
};
#pragma pack(pop)

// Source element buffer reached through rdi (a1): 8-byte elements.
#pragma pack(push, 1)
struct sub_56c24e0_src {
    std::uint64_t f0;  // +0x0  R 0x56c2615 0x56c2658 0x56c26a0
};
#pragma pack(pop)

// Stack scratch touched through rsp on the fail path.
#pragma pack(push, 1)
struct sub_56c24e0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;  // +0x20 W 0x56c28ef
};
#pragma pack(pop)

static_assert(offsetof(sub_56c24e0_container, begin) == 0x0, "sub_56c24e0 container+0x0");
static_assert(offsetof(sub_56c24e0_container, end) == 0x8, "sub_56c24e0 container+0x8");
static_assert(offsetof(sub_56c24e0_container, cap_end) == 0x10, "sub_56c24e0 container+0x10");
static_assert(sizeof(sub_56c24e0_container) >= 0x18, "sub_56c24e0 container size");

static_assert(offsetof(sub_56c24e0_src, f0) == 0x0, "sub_56c24e0 src+0x0");
static_assert(sizeof(sub_56c24e0_src) >= 0x8, "sub_56c24e0 src size");

static_assert(offsetof(sub_56c24e0_rsp, f20) == 0x20, "sub_56c24e0 rsp+0x20");
static_assert(sizeof(sub_56c24e0_rsp) >= 0x28, "sub_56c24e0 rsp size");

// x64 Microsoft ABI:
//   rcx = container* (begin +0x0, end +0x8, cap_end +0x10)
//   rdx = source element pointer
//   r8  = element count
// Return: rax = end pointer after the operation.
std::uintptr_t sub_56c24e0(void* container, void* src, std::uint64_t new_count);

} // namespace native::helpers
