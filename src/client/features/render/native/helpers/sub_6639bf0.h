#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6639bf0, reverse-engineered from the disassembly
// of [0x6639bf0, 0x6639d64), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639bf0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0x6639c3b:R, 0x6639d23:R, 0x6639d38:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6639d1d:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x6639d32:RW)
    std::uint8_t pad0x10[0x148];   // +0x10..+0x157 padding (no observed access)
    void* f158;   // // +0x158: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6639cca:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639bf0_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x6639c29:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0x6639c0a:R, 0x6639c17:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639bf0_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0x6639c61:W, 0x6639c96:R, 0x6639cfc:R, 0x6639d26:R)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0x6639c13:RW, 0x6639c3e:R, 0x6639c64:W, 0x6639c78:RW, 0x6639cab:R, 0x6639d3b:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x6639c6b:W, 0x6639c80:W, 0x6639cba:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6639c7c:R, 0x6639c84:W, 0x6639cbe:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6639cff:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639bf0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0x6639c93:R, 0x6639ca8:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6639c8d:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x6639ca2:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639bf0_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x6639bfa:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6639bf0_rcx, f0) == 0x0, "sub_0x6639bf0 rcx+0x0 field");
static_assert(offsetof(sub_6639bf0_rcx, f8) == 0x8, "sub_0x6639bf0 rcx+0x8 field");
static_assert(offsetof(sub_6639bf0_rcx, fc) == 0xc, "sub_0x6639bf0 rcx+0xc field");
static_assert(offsetof(sub_6639bf0_rcx, f158) == 0x158, "sub_0x6639bf0 rcx+0x158 field");
static_assert(sizeof(sub_6639bf0_rcx) >= 0x160, "sub_0x6639bf0 rcx sizeof lower bound");

static_assert(offsetof(sub_6639bf0_rdx, f0) == 0x0, "sub_0x6639bf0 rdx+0x0 field");
static_assert(offsetof(sub_6639bf0_rdx, f8) == 0x8, "sub_0x6639bf0 rdx+0x8 field");
static_assert(sizeof(sub_6639bf0_rdx) >= 0x10, "sub_0x6639bf0 rdx sizeof lower bound");

static_assert(offsetof(sub_6639bf0_rax, f0) == 0x0, "sub_0x6639bf0 rax+0x0 field");
static_assert(offsetof(sub_6639bf0_rax, f8) == 0x8, "sub_0x6639bf0 rax+0x8 field");
static_assert(offsetof(sub_6639bf0_rax, f10) == 0x10, "sub_0x6639bf0 rax+0x10 field");
static_assert(offsetof(sub_6639bf0_rax, f20) == 0x20, "sub_0x6639bf0 rax+0x20 field");
static_assert(sizeof(sub_6639bf0_rax) >= 0x28, "sub_0x6639bf0 rax sizeof lower bound");

static_assert(offsetof(sub_6639bf0_rbx, f0) == 0x0, "sub_0x6639bf0 rbx+0x0 field");
static_assert(offsetof(sub_6639bf0_rbx, f8) == 0x8, "sub_0x6639bf0 rbx+0x8 field");
static_assert(offsetof(sub_6639bf0_rbx, fc) == 0xc, "sub_0x6639bf0 rbx+0xc field");
static_assert(sizeof(sub_6639bf0_rbx) >= 0x10, "sub_0x6639bf0 rbx sizeof lower bound");

static_assert(offsetof(sub_6639bf0_rsp, f70) == 0x70, "sub_0x6639bf0 rsp+0x70 field");
static_assert(sizeof(sub_6639bf0_rsp) >= 0x71, "sub_0x6639bf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = self (BgfxFrameBuilder*), rdx = input struct pointer
// Returns the allocated object pointer (rdi/rax) or 0 on allocation failure
sub_6639bf0_rax* sub_6639bf0(sub_6639bf0_rcx* self, sub_6639bf0_rdx* input);

} // namespace native::helpers