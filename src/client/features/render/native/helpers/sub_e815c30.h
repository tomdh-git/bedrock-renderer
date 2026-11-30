#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e815c30, reverse-engineered from the disassembly
// of [0xe815c30, 0xe815d6c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands. Field names are chosen to match the
// access evidence (a guarded paged-heap backed array of 0xB8-byte elements).
// One struct per base register that is dereferenced. Field <name> sits at the
// cited offset; the struct is packed so offsetof() matches the observed offset.
// sizeof is a lower bound, not the exact size of the real object.

// Base register rcx (this / a0). The object holds an inline element array at
// +0xBDE178, a page-directory pointer at +0xC96178 and a guard flag at +0xC96190.
#pragma pack(push, 1)
struct sub_e815c30_rcx {
    std::uint8_t pad0x00[0xbde178];   // +0x00..+0xbde177 padding (no observed access)
    std::uint8_t inlineArrayBase;     // +0xbde178: std::uint8_t R  address taken (lea rdi,[rcx+0xBDE178]) cited 0xe815c46:R
    std::uint8_t pad0xbde179[0xb7fff];// +0xbde179..+0xc96177 padding (no observed access)
    void* pageDir;                    // +0xc96178: void* R  page-directory pointer cited 0xe815ca0:R
    std::uint8_t pad0xc96180[0x10];   // +0xc96180..+0xc9618f padding (no observed access)
    std::uint8_t guarded;             // +0xc96190: std::uint8_t R  guard flag cited 0xe815c65:R
};
#pragma pack(pop)

// Derived pointer register r8: page-table node reached by the index math.
#pragma pack(push, 1)
struct sub_e815c30_r8 {
    std::uint8_t firstByte;           // +0x00: std::uint8_t RW cited 0xe815cfc:RW (nop [rax] reads the node base)
    std::uint8_t pad0x01[0xb7fff];    // +0x01..+0xb7fff padding (no observed access)
    std::uint64_t pageNext;           // +0xb8000: std::uint64_t R  cited 0xe815d07/0xe815d0e/0xe815d15/0xe815d1c/0xe815d23/0xe815d2a/0xe815d38:R
};
#pragma pack(pop)

// Derived pointer register rax: first qword of the page-directory head.
#pragma pack(push, 1)
struct sub_e815c30_rax {
    std::uint64_t firstQword;         // +0x00: std::uint64_t R  cited 0xe815ca7:R
};
#pragma pack(pop)

// Derived pointer register rdi: the resolved element (inline or paged).
#pragma pack(push, 1)
struct sub_e815c30_rdi {
    void* value;                      // +0x00: void* W  element value pointer cited 0xe815d5f:W
    std::uint8_t pad0x08[0x93];       // +0x08..+0x9a padding (no observed access)
    std::uint8_t flags;               // +0x9b: std::uint8_t RW  flag byte cited 0xe815d58:RW
    std::uint8_t pad0x9c[0xb7f64];    // +0x9c..+0xb7fff padding (no observed access)
    std::uint64_t pageNext;           // +0xb8000: std::uint64_t R  cited 0xe815ce7:R, 0xe815d00:R
};
#pragma pack(pop)

static_assert(offsetof(sub_e815c30_rcx, inlineArrayBase) == 0xbde178, "sub_0xe815c30 rcx+0xbde178 field");
static_assert(offsetof(sub_e815c30_rcx, pageDir) == 0xc96178, "sub_0xe815c30 rcx+0xc96178 field");
static_assert(offsetof(sub_e815c30_rcx, guarded) == 0xc96190, "sub_0xe815c30 rcx+0xc96190 field");
static_assert(sizeof(sub_e815c30_rcx) >= 0xc96191, "sub_0xe815c30 rcx sizeof lower bound");

static_assert(offsetof(sub_e815c30_r8, firstByte) == 0x0, "sub_0xe815c30 r8+0x0 field");
static_assert(offsetof(sub_e815c30_r8, pageNext) == 0xb8000, "sub_0xe815c30 r8+0xb8000 field");
static_assert(sizeof(sub_e815c30_r8) >= 0xb8008, "sub_0xe815c30 r8 sizeof lower bound");

static_assert(offsetof(sub_e815c30_rax, firstQword) == 0x0, "sub_0xe815c30 rax+0x0 field");
static_assert(sizeof(sub_e815c30_rax) >= 0x8, "sub_0xe815c30 rax sizeof lower bound");

static_assert(offsetof(sub_e815c30_rdi, value) == 0x0, "sub_0xe815c30 rdi+0x0 field");
static_assert(offsetof(sub_e815c30_rdi, flags) == 0x9b, "sub_0xe815c30 rdi+0x9b field");
static_assert(offsetof(sub_e815c30_rdi, pageNext) == 0xb8000, "sub_0xe815c30 rdi+0xb8000 field");
static_assert(sizeof(sub_e815c30_rdi) >= 0xb8008, "sub_0xe815c30 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = self (a0, the renderer-context object),
//   rdx = index (movzx r14d,dx  -> 16-bit element index),
//   r8  = value (stored at element+0x00).
// Return value is rax, which holds the result of sub_e80f290 at the ret.
uintptr_t sub_e815c30(void* self, std::uint16_t index, void* value);

} // namespace native::helpers