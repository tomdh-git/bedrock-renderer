#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c27efb0, reverse-engineered from the disassembly
// of [0xc27efb0, 0xc27f7f8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9/r10/r11/r14/rax and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_rcx {
    std::uint8_t f0;   // +0x00: std::uint8_t R/W
    std::uint8_t f1;   // +0x01: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_rdx {
    std::uint8_t f0;   // +0x00: std::uint8_t RW
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_r9 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_r10 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_r11 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_r14 {
    void* f0;   // +0x00: void* R/RW/W // vtable-call slot(s) slot 0
    // +0x01: std::uint8_t R  [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_c27efb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c27efb0_rcx, f0) == 0x0, "sub_0xc27efb0 rcx+0x0 field");
static_assert(offsetof(sub_c27efb0_rcx, f1) == 0x1, "sub_0xc27efb0 rcx+0x1 field");
static_assert(sizeof(sub_c27efb0_rcx) >= 0x2, "sub_0xc27efb0 rcx sizeof lower bound");

static_assert(offsetof(sub_c27efb0_rdx, f0) == 0x0, "sub_0xc27efb0 rdx+0x0 field");
static_assert(sizeof(sub_c27efb0_rdx) >= 0x1, "sub_0xc27efb0 rdx sizeof lower bound");

static_assert(offsetof(sub_c27efb0_r9, f0) == 0x0, "sub_0xc27efb0 r9+0x0 field");
static_assert(sizeof(sub_c27efb0_r9) >= 0x8, "sub_0xc27efb0 r9 sizeof lower bound");

static_assert(offsetof(sub_c27efb0_r10, f0) == 0x0, "sub_0xc27efb0 r10+0x0 field");
static_assert(sizeof(sub_c27efb0_r10) >= 0x8, "sub_0xc27efb0 r10 sizeof lower bound");

static_assert(offsetof(sub_c27efb0_r11, f0) == 0x0, "sub_0xc27efb0 r11+0x0 field");
static_assert(sizeof(sub_c27efb0_r11) >= 0x8, "sub_0xc27efb0 r11 sizeof lower bound");

static_assert(offsetof(sub_c27efb0_r14, f0) == 0x0, "sub_0xc27efb0 r14+0x0 field");
static_assert(sizeof(sub_c27efb0_r14) >= 0x8, "sub_0xc27efb0 r14 sizeof lower bound");

static_assert(offsetof(sub_c27efb0_rax, f0) == 0x0, "sub_0xc27efb0 rax+0x0 field");
static_assert(sizeof(sub_c27efb0_rax) >= 0x8, "sub_0xc27efb0 rax sizeof lower bound");

static_assert(offsetof(sub_c27efb0_rsp, f20) == 0x20, "sub_0xc27efb0 rsp+0x20 field");
static_assert(sizeof(sub_c27efb0_rsp) >= 0x28, "sub_0xc27efb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// Args: rcx=start (uint8_t*), rdx=end (uint8_t*), r8=int64_t, r9=comparator object (void*)
// Return: uintptr_t (rax value at ret; callers ignore it).
void sub_c27efb0(uint8_t* a0, uint8_t* a1, int64_t a2, void* a3);

} // namespace native::helpers
