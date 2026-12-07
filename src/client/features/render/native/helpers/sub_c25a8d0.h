#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c25a8d0, reverse-engineered from the disassembly
// of [0xc25a8d0, 0xc25acc1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 7  (R/W cited: 0xc25a91b:R, 0xc25a9a7:R, 0xc25aa80:R, 0xc25ab68:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xc25a95b:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xc25a940:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xc25a944:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0xc25ab59:R, 0xc25ab75:W)
    std::uint8_t pad0x40[0x228];   // +0x40..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t RW  (R/W cited: 0xc25a8fe:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc25aa9f:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xc25aab1:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_r14 {
    std::uint8_t pad0x00[0x48];   // +0x00..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xc25aa1f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc25abc6:R, 0xc25abc9:R, 0xc25abdb:R, 0xc25ac2b:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc25a9ff:R, 0xc25abc0:RW, 0xc25abde:R, 0xc25ac19:R, 0xc25ac40:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc25abd5:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc25a9c9:R, 0xc25ab6b:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xc25a9cd:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0xc25a8eb:W, 0xc25ac83:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc25aa5a:W, 0xc25aa61:W, 0xc25ac28:R, 0xc25ac3d:R)
    // // +0x08: std::uint32_t RW/W  (R/W cited: 0xc25aa68:W, 0xc25ac22:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc25ac37:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25a8d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc25aca0:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc25a8e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c25a8d0_rcx, f0) == 0x0, "sub_0xc25a8d0 rcx+0x0 field");
static_assert(offsetof(sub_c25a8d0_rcx, f8) == 0x8, "sub_0xc25a8d0 rcx+0x8 field");
static_assert(offsetof(sub_c25a8d0_rcx, f20) == 0x20, "sub_0xc25a8d0 rcx+0x20 field");
static_assert(offsetof(sub_c25a8d0_rcx, f28) == 0x28, "sub_0xc25a8d0 rcx+0x28 field");
static_assert(offsetof(sub_c25a8d0_rcx, f38) == 0x38, "sub_0xc25a8d0 rcx+0x38 field");
static_assert(offsetof(sub_c25a8d0_rcx, f268) == 0x268, "sub_0xc25a8d0 rcx+0x268 field");
static_assert(sizeof(sub_c25a8d0_rcx) >= 0x269, "sub_0xc25a8d0 rcx sizeof lower bound");

static_assert(offsetof(sub_c25a8d0_rdx, f8) == 0x8, "sub_0xc25a8d0 rdx+0x8 field");
static_assert(offsetof(sub_c25a8d0_rdx, f48) == 0x48, "sub_0xc25a8d0 rdx+0x48 field");
static_assert(sizeof(sub_c25a8d0_rdx) >= 0x49, "sub_0xc25a8d0 rdx sizeof lower bound");

static_assert(offsetof(sub_c25a8d0_r14, f48) == 0x48, "sub_0xc25a8d0 r14+0x48 field");
static_assert(sizeof(sub_c25a8d0_r14) >= 0x49, "sub_0xc25a8d0 r14 sizeof lower bound");

static_assert(offsetof(sub_c25a8d0_rax, f0) == 0x0, "sub_0xc25a8d0 rax+0x0 field");
static_assert(offsetof(sub_c25a8d0_rax, f8) == 0x8, "sub_0xc25a8d0 rax+0x8 field");
static_assert(offsetof(sub_c25a8d0_rax, f20) == 0x20, "sub_0xc25a8d0 rax+0x20 field");
static_assert(offsetof(sub_c25a8d0_rax, f28) == 0x28, "sub_0xc25a8d0 rax+0x28 field");
static_assert(sizeof(sub_c25a8d0_rax) >= 0x30, "sub_0xc25a8d0 rax sizeof lower bound");

static_assert(offsetof(sub_c25a8d0_rbp, f0) == 0x0, "sub_0xc25a8d0 rbp+0x0 field");
static_assert(sizeof(sub_c25a8d0_rbp) >= 0x1, "sub_0xc25a8d0 rbp sizeof lower bound");

static_assert(offsetof(sub_c25a8d0_rdi, f0) == 0x0, "sub_0xc25a8d0 rdi+0x0 field");
static_assert(sizeof(sub_c25a8d0_rdi) >= 0x10, "sub_0xc25a8d0 rdi sizeof lower bound");

static_assert(offsetof(sub_c25a8d0_rsp, f20) == 0x20, "sub_0xc25a8d0 rsp+0x20 field");
static_assert(offsetof(sub_c25a8d0_rsp, f80) == 0x80, "sub_0xc25a8d0 rsp+0x80 field");
static_assert(sizeof(sub_c25a8d0_rsp) >= 0x81, "sub_0xc25a8d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self object. This function returns no value.
// 0xc25a8d0  push rbp; 0xc25a8d1  push r15; 0xc25a8d3  push r14; 0xc25a8d5  push r13
void sub_c25a8d0(void* self);

} // namespace native::helpers
