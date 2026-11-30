#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c26c9c0, reverse-engineered from the disassembly
// of [0xc26c9c0, 0xc26ca58), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the `self` object) [proven base, names are decisions]
// +0x00 ptrToF28    R    0xc26c9fb:R  (after add rcx,0x28: [rcx] reads original +0x28)
// +0x08 field30     R    0xc26c9f5:R  (after add rcx,0x28: [rcx+8] reads original +0x30)
// +0x20 somePtr     R    0xc26c9ed:R
// +0x30 flags       R/W  0xc26c9db:R, 0xc26c9e6:W
#pragma pack(push, 1)
struct sub_c26c9c0_rcx {
    void* f0;            // +0x00
    std::uint32_t f8;    // +0x08
    std::uint8_t pad0x0c[0x14];   // +0x0c..+0x1f
    void* f20;           // +0x20
    std::uint8_t pad0x28[0x8];    // +0x28..+0x2f
    std::uint32_t f30;   // +0x30
};
#pragma pack(pop)

// Struct for base register rax (value from rcx->f20) [proven base, names are decisions]
// +0x00 vptr        R    0xc26ca44:R
// +0x20 vtableSlot8 R    0xc26ca47:R  (slot 8 = offset 0x20)
// +0x48 argForAbD50 R    0xc26ca15:R
#pragma pack(push, 1)
struct sub_c26c9c0_rax {
    void* f0;            // +0x00
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f
    std::uint64_t f20;   // +0x20
    std::uint8_t pad0x28[0x20];   // +0x28..+0x47
    std::uint64_t f48;   // +0x48
};
#pragma pack(pop)

// Stack frame layout (rbp-relative) [proven base, names are decisions]
// rbp-0x48: pointer to data_f478950 (stored at [rbp-0x48])
// rbp-0x40: rcx->f0 (original +0x28)
// rbp-0x38: rcx->f8 (original +0x30)
// rbp-0x10: address of [rbp-0x48]
#pragma pack(push, 1)
struct sub_c26c9c0_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f
    std::uint8_t f70;             // +0x70: rbp marker
};
#pragma pack(pop)

// Layout assertions for liftcheck
static_assert(offsetof(sub_c26c9c0_rcx, f0) == 0x0, "sub_0xc26c9c0 rcx+0x0 field");
static_assert(offsetof(sub_c26c9c0_rcx, f8) == 0x8, "sub_0xc26c9c0 rcx+0x8 field");
static_assert(offsetof(sub_c26c9c0_rcx, f20) == 0x20, "sub_0xc26c9c0 rcx+0x20 field");
static_assert(offsetof(sub_c26c9c0_rcx, f30) == 0x30, "sub_0xc26c9c0 rcx+0x30 field");
static_assert(sizeof(sub_c26c9c0_rcx) >= 0x34, "sub_0xc26c9c0 rcx sizeof lower bound");

static_assert(offsetof(sub_c26c9c0_rax, f0) == 0x0, "sub_0xc26c9c0 rax+0x0 field");
static_assert(offsetof(sub_c26c9c0_rax, f20) == 0x20, "sub_0xc26c9c0 rax+0x20 field");
static_assert(offsetof(sub_c26c9c0_rax, f48) == 0x48, "sub_0xc26c9c0 rax+0x48 field");
static_assert(sizeof(sub_c26c9c0_rax) >= 0x50, "sub_0xc26c9c0 rax sizeof lower bound");

static_assert(offsetof(sub_c26c9c0_rsp, f70) == 0x70, "sub_0xc26c9c0 rsp+0x70 field");
static_assert(sizeof(sub_c26c9c0_rsp) >= 0x71, "sub_0xc26c9c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self, return in rax (uintptr_t).
uintptr_t sub_c26c9c0(void* self);

} // namespace native::helpers