#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c26c9c0, reverse-engineered from the disassembly
// of [0xc26c9c0, 0xc26ca58), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the `self` object) [proven base, names are decisions]
// +0x20 f20   R   0xc26c9ed:R   (-> rax object)
// +0x28 f28   R   0xc26c9fb:R   (after add rcx,0x28: [rcx] reads original +0x28)
// +0x30 f30   R/W 0xc26c9db:R, 0xc26c9e6:W, 0xc26c9f5:R (after add rcx,0x28: [rcx+8] reads original +0x30)
#pragma pack(push, 1)
struct sub_c26c9c0_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;                    // +0x20: void* R 0xc26c9ed:R
    void* f28;                    // +0x28: void* R 0xc26c9fb:R
    std::uint32_t f30;            // +0x30: std::uint32_t R/W 0xc26c9db:R, 0xc26c9e6:W, 0xc26c9f5:R
};
#pragma pack(pop)

// Struct for base register rax (value of rcx->f20) [proven base, names are decisions]
// +0x48 f48   R   0xc26ca15:R  (argument passed to sub_abd50)
#pragma pack(push, 1)
struct sub_c26c9c0_rax {
    std::uint8_t pad0x00[0x48];   // +0x00..+0x47 padding (no observed access)
    void* f48;                    // +0x48: void* R 0xc26ca15:R
};
#pragma pack(pop)

// Struct for base register rax of the guarded indirect call (game data pointer
// [rbp-0x48] = imageBase()+0xF478950) [proven base, names are decisions]
// +0x00 f0    R   0xc26ca44:R  (loaded as the indirect-call object base)
// +0x20 f20   R   0xc26ca47:R  (function pointer called via [0xF99FFA0] veneer)
#pragma pack(push, 1)
struct sub_c26c9c0_gd {
    void* f0;                     // +0x00: void* R 0xc26ca44:R
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;                    // +0x20: void* R 0xc26ca47:R
};
#pragma pack(pop)

// Layout assertions for liftcheck
static_assert(offsetof(sub_c26c9c0_rcx, f20) == 0x20, "sub_0xc26c9c0 rcx+0x20 field");
static_assert(offsetof(sub_c26c9c0_rcx, f28) == 0x28, "sub_0xc26c9c0 rcx+0x28 field");
static_assert(offsetof(sub_c26c9c0_rcx, f30) == 0x30, "sub_0xc26c9c0 rcx+0x30 field");
static_assert(sizeof(sub_c26c9c0_rcx) >= 0x34, "sub_0xc26c9c0 rcx sizeof lower bound");

static_assert(offsetof(sub_c26c9c0_rax, f48) == 0x48, "sub_0xc26c9c0 rax+0x48 field");
static_assert(sizeof(sub_c26c9c0_rax) >= 0x50, "sub_0xc26c9c0 rax sizeof lower bound");

static_assert(offsetof(sub_c26c9c0_gd, f0) == 0x0, "sub_0xc26c9c0 gd+0x0 field");
static_assert(offsetof(sub_c26c9c0_gd, f20) == 0x20, "sub_0xc26c9c0 gd+0x20 field");
static_assert(sizeof(sub_c26c9c0_gd) >= 0x28, "sub_0xc26c9c0 gd sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self, return void (caller ignores rax).
void sub_c26c9c0(void* self);

} // namespace native::helpers
