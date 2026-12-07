#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_aa710, reverse-engineered from the disassembly
// of [0xaa710, 0xaa7ff), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_aa710_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xaa733:W, 0xaa743:R)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] R/W  (R/W cited: 0xaa738:W, 0xaa75e:R, 0xaa76d:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0xaa771:R, 0xaa775:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xaa779:W)
    void* f30;   // // +0x30: void* W  (R/W cited: 0xaa785:W)
    void* f38;   // // +0x38: void* W  (R/W cited: 0xaa78d:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_aa710_rdx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xaa731:R)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xaa7aa:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R  (R/W cited: 0xaa795:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xaa791:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 1,slot 4,slot 7  (R/W cited: 0xaa781:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0xaa789:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_aa710_r14 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xaa7d0:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0xaa7c0:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_aa710_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xaa766:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R/W  (R/W cited: 0xaa746:R, 0xaa769:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_aa710_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xaa7ae:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_aa710_rsp {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0xaa71a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_aa710_rcx, f0) == 0x0, "sub_0xaa710 rcx+0x0 field");
static_assert(offsetof(sub_aa710_rcx, f8) == 0x8, "sub_0xaa710 rcx+0x8 field");
static_assert(offsetof(sub_aa710_rcx, f18) == 0x18, "sub_0xaa710 rcx+0x18 field");
static_assert(offsetof(sub_aa710_rcx, f28) == 0x28, "sub_0xaa710 rcx+0x28 field");
static_assert(offsetof(sub_aa710_rcx, f30) == 0x30, "sub_0xaa710 rcx+0x30 field");
static_assert(offsetof(sub_aa710_rcx, f38) == 0x38, "sub_0xaa710 rcx+0x38 field");
static_assert(sizeof(sub_aa710_rcx) >= 0x40, "sub_0xaa710 rcx sizeof lower bound");

static_assert(offsetof(sub_aa710_rdx, f0) == 0x0, "sub_0xaa710 rdx+0x0 field");
static_assert(offsetof(sub_aa710_rdx, f8) == 0x8, "sub_0xaa710 rdx+0x8 field");
static_assert(offsetof(sub_aa710_rdx, f18) == 0x18, "sub_0xaa710 rdx+0x18 field");
static_assert(offsetof(sub_aa710_rdx, f20) == 0x20, "sub_0xaa710 rdx+0x20 field");
static_assert(offsetof(sub_aa710_rdx, f30) == 0x30, "sub_0xaa710 rdx+0x30 field");
static_assert(offsetof(sub_aa710_rdx, f38) == 0x38, "sub_0xaa710 rdx+0x38 field");
static_assert(sizeof(sub_aa710_rdx) >= 0x40, "sub_0xaa710 rdx sizeof lower bound");

static_assert(offsetof(sub_aa710_r14, f0) == 0x0, "sub_0xaa710 r14+0x0 field");
static_assert(offsetof(sub_aa710_r14, f10) == 0x10, "sub_0xaa710 r14+0x10 field");
static_assert(sizeof(sub_aa710_r14) >= 0x11, "sub_0xaa710 r14 sizeof lower bound");

static_assert(offsetof(sub_aa710_rax, f0) == 0x0, "sub_0xaa710 rax+0x0 field");
static_assert(offsetof(sub_aa710_rax, f8) == 0x8, "sub_0xaa710 rax+0x8 field");
static_assert(sizeof(sub_aa710_rax) >= 0x10, "sub_0xaa710 rax sizeof lower bound");

static_assert(offsetof(sub_aa710_rbx, f0) == 0x0, "sub_0xaa710 rbx+0x0 field");
static_assert(sizeof(sub_aa710_rbx) >= 0x8, "sub_0xaa710 rbx sizeof lower bound");

static_assert(offsetof(sub_aa710_rsp, f60) == 0x60, "sub_0xaa710 rsp+0x60 field");
static_assert(sizeof(sub_aa710_rsp) >= 0x61, "sub_0xaa710 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - sub_aa710(void* a0_dest, void* a1_src) returns void*.
// 0xaa710  push rbp; 0xaa711  push r14; 0xaa713  push rsi; 0xaa714  push rdi
// 0xaa72b  mov rdi,rdx; 0xaa72e  mov rsi,rcx  (a1 -> rdi, a0 -> rsi)
// Returns rax (= rsi, the destination a0).
void* sub_aa710(void* a0_dest, void* a1_src);

} // namespace native::helpers
