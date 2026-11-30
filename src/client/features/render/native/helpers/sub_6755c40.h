#pragma once

namespace native::helpers {

// Typed state layout for sub_6755c40 (0x6755c40, size 0x164), reverse-engineered
// from the disassembly of [0x6755c40, 0x6755da4), Minecraft Windows 1.26.62.01.
// The function is the destructor of the frame-builder object passed in RCX: it
// releases three small-buffer-optimized container members through a virtual
// slot-4 call and clears two MSVC std::string members (union _Bx at +0, _Mysize
// at +0x10, _Myres at +0x18 relative to each string's base). Field names below
// reflect those roles; offsets and widths come straight from the instruction
// operands. The struct is packed so every field sits at its observed offset.
#pragma pack(push, 1)
struct sub_6755c40_rcx {
    void*        f0;    // +0x00: std::string A _Bx (data pointer / inline buffer)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint64_t f10;   // +0x10: std::string A _Mysize
    std::uint64_t f18;   // +0x18: std::string A _Myres (capacity)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding
    std::uint8_t f28;    // +0x28: release-string-A flag (compared with 1)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    std::uint8_t f30;    // +0x30: inline storage base for member at +0x68
    std::uint8_t pad0x31[0x37];  // +0x31..+0x67 padding
    void*        f68;    // +0x68: small-buffer container member C
    std::uint8_t f70;    // +0x70: inline storage base for member at +0xa8
    std::uint8_t pad0x71[0x37];  // +0x71..+0xa7 padding
    void*        fa8;    // +0xa8: small-buffer container member D
    std::uint8_t pad0xb0[0x18];  // +0xb0..+0xc7 padding
    void*        fc8;    // +0xc8: std::string B _Bx (data pointer / inline buffer)
    std::uint8_t pad0xd0[0x8];   // +0xd0..+0xd7 padding
    std::uint64_t fd8;   // +0xd8: std::string B _Mysize
    std::uint64_t fe0;   // +0xe0: std::string B _Myres (capacity)
    std::uint8_t pad0xe8[0x38];  // +0xe8..+0x11f padding
    std::uint8_t f120;   // +0x120: inline storage base for member at +0x158
    std::uint8_t pad0x121[0x37]; // +0x121..+0x157 padding
    void*        f158;   // +0x158: small-buffer container member E
};
#pragma pack(pop)

static_assert(offsetof(sub_6755c40_rcx, f0) == 0x0, "sub_6755c40 +0x0 string A _Bx");
static_assert(offsetof(sub_6755c40_rcx, f10) == 0x10, "sub_6755c40 +0x10 string A _Mysize");
static_assert(offsetof(sub_6755c40_rcx, f18) == 0x18, "sub_6755c40 +0x18 string A _Myres");
static_assert(offsetof(sub_6755c40_rcx, f28) == 0x28, "sub_6755c40 +0x28 release flag");
static_assert(offsetof(sub_6755c40_rcx, f30) == 0x30, "sub_6755c40 +0x30 inline base C");
static_assert(offsetof(sub_6755c40_rcx, f68) == 0x68, "sub_6755c40 +0x68 member C");
static_assert(offsetof(sub_6755c40_rcx, f70) == 0x70, "sub_6755c40 +0x70 inline base D");
static_assert(offsetof(sub_6755c40_rcx, fa8) == 0xa8, "sub_6755c40 +0xa8 member D");
static_assert(offsetof(sub_6755c40_rcx, fc8) == 0xc8, "sub_6755c40 +0xc8 string B _Bx");
static_assert(offsetof(sub_6755c40_rcx, fd8) == 0xd8, "sub_6755c40 +0xd8 string B _Mysize");
static_assert(offsetof(sub_6755c40_rcx, fe0) == 0xe0, "sub_6755c40 +0xe0 string B _Myres");
static_assert(offsetof(sub_6755c40_rcx, f120) == 0x120, "sub_6755c40 +0x120 inline base E");
static_assert(offsetof(sub_6755c40_rcx, f158) == 0x158, "sub_6755c40 +0x158 member E");
static_assert(sizeof(sub_6755c40_rcx) >= 0x160, "sub_6755c40 sizeof lower bound");

// x64 Microsoft ABI: single input in RCX (the object), no return value (destructor).
void sub_6755c40(void* self);

} // namespace native::helpers