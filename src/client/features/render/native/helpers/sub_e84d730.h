#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e84d730, reverse-engineered from the disassembly
// of [0xe84d730, 0xe84d878), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands.

#pragma pack(push, 1)
struct sub_e84d730_rcx {
    void* vtable;            // +0x00: void* R  (0xe84d761:R, 0xe84d797:R, 0xe84d822:R)
    std::uint64_t end_ptr;   // +0x08: std::uint64_t R  (0xe84d79a:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84d730_r15 {
    uintptr_t list_head_0;   // +0x00: uintptr_t W  (0xe84d7a6:W)
    uintptr_t list_head_1;   // +0x08: uintptr_t W  (0xe84d7a9:W)
    uintptr_t list_head_2;   // +0x10: uintptr_t W  (0xe84d7ad:W)
    std::uint16_t flags;     // +0x18: std::uint16_t W  (0xe84d7b1:W)
    std::uint8_t pad0x1a[0x2]; // +0x1a..+0x1b padding
    std::uint32_t element_value; // +0x1c: std::uint32_t W  (0xe84d7a2:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84d730_rax {
    uintptr_t next;          // +0x00: uintptr_t W  (0xe84d77f:W)
    uintptr_t prev;          // +0x08: uintptr_t R/W  (0xe84d764:R, 0xe84d782:W, 0xe84d825:R)
    uintptr_t ptr3;          // +0x10: uintptr_t W  (0xe84d786:W)
    std::uint16_t flags;     // +0x18: std::uint16_t W  (0xe84d78a:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84d730_rbp {
    std::uint64_t cookie;    // +0x00: std::uint64_t W  (0xe84d745:W)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84d730_rdi {
    std::uint32_t value;     // +0x00: std::uint32_t R  (0xe84d7a0:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e84d730_rsp {
    std::uint8_t pad0x00[0x40]; // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;        // +0x40: std::uint8_t R  (0xe84d740:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_e84d730_rcx, vtable) == 0x0, "sub_0xe84d730 rcx+0x0 field");
static_assert(offsetof(sub_e84d730_rcx, end_ptr) == 0x8, "sub_0xe84d730 rcx+0x8 field");
static_assert(sizeof(sub_e84d730_rcx) >= 0x10, "sub_0xe84d730 rcx sizeof lower bound");

static_assert(offsetof(sub_e84d730_r15, list_head_0) == 0x0, "sub_0xe84d730 r15+0x0 field");
static_assert(offsetof(sub_e84d730_r15, list_head_1) == 0x8, "sub_0xe84d730 r15+0x8 field");
static_assert(offsetof(sub_e84d730_r15, list_head_2) == 0x10, "sub_0xe84d730 r15+0x10 field");
static_assert(offsetof(sub_e84d730_r15, flags) == 0x18, "sub_0xe84d730 r15+0x18 field");
static_assert(offsetof(sub_e84d730_r15, element_value) == 0x1c, "sub_0xe84d730 r15+0x1c field");
static_assert(sizeof(sub_e84d730_r15) >= 0x20, "sub_0xe84d730 r15 sizeof lower bound");

static_assert(offsetof(sub_e84d730_rax, next) == 0x0, "sub_0xe84d730 rax+0x0 field");
static_assert(offsetof(sub_e84d730_rax, prev) == 0x8, "sub_0xe84d730 rax+0x8 field");
static_assert(offsetof(sub_e84d730_rax, ptr3) == 0x10, "sub_0xe84d730 rax+0x10 field");
static_assert(offsetof(sub_e84d730_rax, flags) == 0x18, "sub_0xe84d730 rax+0x18 field");
static_assert(sizeof(sub_e84d730_rax) >= 0x1a, "sub_0xe84d730 rax sizeof lower bound");

static_assert(offsetof(sub_e84d730_rbp, cookie) == 0x0, "sub_0xe84d730 rbp+0x0 field");
static_assert(sizeof(sub_e84d730_rbp) >= 0x8, "sub_0xe84d730 rbp sizeof lower bound");

static_assert(offsetof(sub_e84d730_rdi, value) == 0x0, "sub_0xe84d730 rdi+0x0 field");
static_assert(sizeof(sub_e84d730_rdi) >= 0x4, "sub_0xe84d730 rdi sizeof lower bound");

static_assert(offsetof(sub_e84d730_rsp, f40) == 0x40, "sub_0xe84d730 rsp+0x40 field");
static_assert(sizeof(sub_e84d730_rsp) >= 0x41, "sub_0xe84d730 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage.
uintptr_t sub_e84d730(sub_e84d730_rcx* self);

} // namespace native::helpers
