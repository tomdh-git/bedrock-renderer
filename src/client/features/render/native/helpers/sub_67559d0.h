#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_67559d0, reverse-engineered from the disassembly
// of [0x67559d0, 0x6755b50). Offsets and widths come straight from the
// instruction operands; field names are reverse-engineered interpretations and
// offsets are fixed. The struct is packed (#pragma pack(1)) so every declared
// field sits exactly at its observed offset and offsetof() matches it. The real
// object may have compiler-inserted alignment padding, so sizeof is a lower
// bound, not an exact size.

#pragma pack(push, 1)
struct sub_67559d0_state {
    void* vtable;                   // +0x00: void* R/W — vfptr; byte 0 also written
    std::uint8_t pad0x08[0x8];      // +0x08..+0x0f padding (no observed access)
    std::uint64_t size_a;           // +0x10: std::uint64_t W — reset to 0
    std::uint64_t count_a;          // +0x18: std::uint64_t R/W — compared with 0x10, reset to 0xF
    std::uint8_t pad0x20[0x8];      // +0x20..+0x27 padding (no observed access)
    std::uint8_t mode_a;            // +0x28: std::uint8_t R — compared with 1
    std::uint8_t pad0x29[0x7];      // +0x29..+0x2f padding (no observed access)
    std::uint8_t limit_a;           // +0x30: std::uint8_t — address only (lea)
    std::uint8_t pad0x31[0x37];     // +0x31..+0x67 padding (no observed access)
    void* object_b;                 // +0x68: void* R/W — refcounted object pointer
    std::uint8_t limit_b;           // +0x70: std::uint8_t — address only (lea)
    std::uint8_t pad0x71[0x37];     // +0x71..+0xa7 padding (no observed access)
    void* object_c;                 // +0xa8: void* R/W — refcounted object pointer
    std::uint8_t pad0xb0[0x18];     // +0xb0..+0xc7 padding (no observed access)
    void* buffer_c;                 // +0xc8: void* R/W — buffer pointer; byte 0 also written
    std::uint8_t pad0xd0[0x8];      // +0xd0..+0xd7 padding (no observed access)
    std::uint64_t size_c;           // +0xd8: std::uint64_t W — reset to 0
    std::uint64_t count_c;          // +0xe0: std::uint64_t R/W — compared with 0x10/0x1000, reset to 0xF
    std::uint8_t pad0xe8[0x38];     // +0xe8..+0x11f padding (no observed access)
    std::uint8_t limit_d;           // +0x120: std::uint8_t — address only (lea)
    std::uint8_t pad0x121[0x37];    // +0x121..+0x157 padding (no observed access)
    void* object_d;                 // +0x158: void* R/W — refcounted object pointer
    std::uint8_t slot11;            // +0x160: std::uint8_t R — address passed to sub_6755b50 as container
    std::uint8_t pad0x161[0x3f];    // +0x161..+0x19f padding (no observed access)
    std::int8_t delta;              // +0x1a0: std::int8_t R — sign-extended, +1, passed to sub_6755b50
};
#pragma pack(pop)

static_assert(offsetof(sub_67559d0_state, vtable) == 0x0, "sub_0x67559d0 state+0x0 field");
static_assert(offsetof(sub_67559d0_state, size_a) == 0x10, "sub_0x67559d0 state+0x10 field");
static_assert(offsetof(sub_67559d0_state, count_a) == 0x18, "sub_0x67559d0 state+0x18 field");
static_assert(offsetof(sub_67559d0_state, mode_a) == 0x28, "sub_0x67559d0 state+0x28 field");
static_assert(offsetof(sub_67559d0_state, limit_a) == 0x30, "sub_0x67559d0 state+0x30 field");
static_assert(offsetof(sub_67559d0_state, object_b) == 0x68, "sub_0x67559d0 state+0x68 field");
static_assert(offsetof(sub_67559d0_state, limit_b) == 0x70, "sub_0x67559d0 state+0x70 field");
static_assert(offsetof(sub_67559d0_state, object_c) == 0xa8, "sub_0x67559d0 state+0xa8 field");
static_assert(offsetof(sub_67559d0_state, buffer_c) == 0xc8, "sub_0x67559d0 state+0xc8 field");
static_assert(offsetof(sub_67559d0_state, size_c) == 0xd8, "sub_0x67559d0 state+0xd8 field");
static_assert(offsetof(sub_67559d0_state, count_c) == 0xe0, "sub_0x67559d0 state+0xe0 field");
static_assert(offsetof(sub_67559d0_state, limit_d) == 0x120, "sub_0x67559d0 state+0x120 field");
static_assert(offsetof(sub_67559d0_state, object_d) == 0x158, "sub_0x67559d0 state+0x158 field");
static_assert(offsetof(sub_67559d0_state, slot11) == 0x160, "sub_0x67559d0 state+0x160 field");
static_assert(offsetof(sub_67559d0_state, delta) == 0x1a0, "sub_0x67559d0 state+0x1a0 field");
static_assert(sizeof(sub_67559d0_state) >= 0x1a1, "sub_0x67559d0 state sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self pointer, return value in RAX.
// 0x67559d0  push rsi; 0x67559d1  sub rsp,0x30; 0x67559d5  mov rsi,rcx; 0x67559d8  lea r8,[rcx+0x160]
uintptr_t sub_67559d0(void* self);

} // namespace native::helpers
