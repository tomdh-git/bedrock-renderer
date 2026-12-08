#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_567e2b0 (string object), reverse-engineered from the disassembly
// of [0x567e2b0, 0x567e3f1), Minecraft Windows 1.26.62.01.
// Fields are named by their observed role; offsetof static_asserts pin layout.

#pragma pack(push, 1)
struct StringObject {
    // +0x00: SSO buffer / heap pointer (16 bytes)
    //   SSO: holds up to 15 chars + null in f0[0]..f0[1]
    //   Heap: f0[0] = data pointer, f0[1] = unused
    void* f0[2];           // W at 0x567e2d8, 0x567e30c, 0x567e37a; R at 0x567e2e9, 0x567e309
    std::uint64_t f10;     // +0x10: size          W at 0x567e2d4, 0x567e2fb, 0x567e37e
    std::uint64_t f18;     // +0x18: capacity      W at 0x567e300, 0x567e383; R at 0x567e2df
    std::uint8_t f20;      // +0x20: byte          R at 0x567e396, W at 0x567e3b5 (via rax)
    std::uint8_t pad0x21[0x3F]; // +0x21..0x5F padding
    std::uint64_t f60[2];  // +0x60: 16 bytes      R at 0x567e3b9, W at 0x567e3bd (movups 16B)
    std::uint64_t f70;     // +0x70: 8 bytes       R at 0x567e3ad, W at 0x567e3b5 (mov 8B)
};
#pragma pack(pop)

static_assert(offsetof(StringObject, f0) == 0x00, "StringObject+0x0 field");
static_assert(offsetof(StringObject, f10) == 0x10, "StringObject+0x10 field");
static_assert(offsetof(StringObject, f18) == 0x18, "StringObject+0x18 field");
static_assert(offsetof(StringObject, f20) == 0x20, "StringObject+0x20 field");
static_assert(offsetof(StringObject, f60) == 0x60, "StringObject+0x60 field");
static_assert(offsetof(StringObject, f70) == 0x70, "StringObject+0x70 field");
static_assert(sizeof(StringObject) >= 0x78, "StringObject sizeof lower bound");

// Signature (x64 Microsoft ABI). a0=rcx (dest), a1=rdx (src).
uintptr_t sub_567e2b0(void* a0, void* a1);

} // namespace native::helpers
