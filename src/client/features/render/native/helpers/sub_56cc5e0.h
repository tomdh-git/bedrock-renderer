#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cc5e0, reverse-engineered from the disassembly
// of [0x56cc5e0, 0x56cc9c6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56cc64b:R, 0x56cc6fb:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212  (R/W cited: 0x56cc6ee:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212  (R/W cited: 0x56cc607:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_r9 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56cc67c:R, 0x56cc7ee:R, 0x56cc909:R, 0x56cc996:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x56cc999:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56cc967:W, 0x56cc9a0:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x56cc96b:W, 0x56cc988:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56cc973:W, 0x56cc9a4:W)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_r10 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 3,slot 212  (R/W cited: 0x56cc638:R, 0x56cc730:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56cc634:R, 0x56cc73d:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56cc630:R, 0x56cc741:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56cc74a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x56cc78a:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cc760:W, 0x56cc80d:R, 0x56cc81e:R, 0x56cc8e0:W, 0x56cc92b:R, 0x56cc93a:R, 0x56cc93d:R, 0x56cc950:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56cc7b7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56cc763:W, 0x56cc83b:R, 0x56cc8e3:W, 0x56cc933:RW, 0x56cc953:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56cc949:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56cc767:W, 0x56cc8ea:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56cc8ee:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56cc6ad:R, 0x56cc6c6:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56cc6a6:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56cc6bf:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56cc69b:R, 0x56cc6b0:R, 0x56cc75c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56cc6c9:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x56cc70c:W, 0x56cc733:R)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x56cc821:W, 0x56cc82e:R, 0x56cc848:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56cc612:W, 0x56cc8dc:R, 0x56cc992:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x56cc603:W, 0x56cc8d8:R, 0x56cc963:R, 0x56cc98e:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56cc5fb:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56cc81b:R, 0x56cc838:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56cc815:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56cc832:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56cc77b:R)
    std::uint8_t pad0x08[0x34];   // +0x08..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x56cc786:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc5e0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56cc5f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cc5e0_rdx, f0) == 0x0, "sub_0x56cc5e0 rdx+0x0 field");
static_assert(sizeof(sub_56cc5e0_rdx) >= 0x8, "sub_0x56cc5e0 rdx sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_r8, f0) == 0x0, "sub_0x56cc5e0 r8+0x0 field");
static_assert(offsetof(sub_56cc5e0_r8, f40) == 0x40, "sub_0x56cc5e0 r8+0x40 field");
static_assert(sizeof(sub_56cc5e0_r8) >= 0x48, "sub_0x56cc5e0 r8 sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_r9, f0) == 0x0, "sub_0x56cc5e0 r9+0x0 field");
static_assert(offsetof(sub_56cc5e0_r9, f8) == 0x8, "sub_0x56cc5e0 r9+0x8 field");
static_assert(offsetof(sub_56cc5e0_r9, f10) == 0x10, "sub_0x56cc5e0 r9+0x10 field");
static_assert(offsetof(sub_56cc5e0_r9, f20) == 0x20, "sub_0x56cc5e0 r9+0x20 field");
static_assert(sizeof(sub_56cc5e0_r9) >= 0x28, "sub_0x56cc5e0 r9 sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_r10, f0) == 0x0, "sub_0x56cc5e0 r10+0x0 field");
static_assert(offsetof(sub_56cc5e0_r10, f10) == 0x10, "sub_0x56cc5e0 r10+0x10 field");
static_assert(offsetof(sub_56cc5e0_r10, f18) == 0x18, "sub_0x56cc5e0 r10+0x18 field");
static_assert(offsetof(sub_56cc5e0_r10, f28) == 0x28, "sub_0x56cc5e0 r10+0x28 field");
static_assert(offsetof(sub_56cc5e0_r10, f6a0) == 0x6a0, "sub_0x56cc5e0 r10+0x6a0 field");
static_assert(sizeof(sub_56cc5e0_r10) >= 0x6a8, "sub_0x56cc5e0 r10 sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_r13, f0) == 0x0, "sub_0x56cc5e0 r13+0x0 field");
static_assert(offsetof(sub_56cc5e0_r13, f8) == 0x8, "sub_0x56cc5e0 r13+0x8 field");
static_assert(offsetof(sub_56cc5e0_r13, f10) == 0x10, "sub_0x56cc5e0 r13+0x10 field");
static_assert(offsetof(sub_56cc5e0_r13, f20) == 0x20, "sub_0x56cc5e0 r13+0x20 field");
static_assert(sizeof(sub_56cc5e0_r13) >= 0x28, "sub_0x56cc5e0 r13 sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_r15, f0) == 0x0, "sub_0x56cc5e0 r15+0x0 field");
static_assert(offsetof(sub_56cc5e0_r15, f8) == 0x8, "sub_0x56cc5e0 r15+0x8 field");
static_assert(offsetof(sub_56cc5e0_r15, fc) == 0xc, "sub_0x56cc5e0 r15+0xc field");
static_assert(sizeof(sub_56cc5e0_r15) >= 0x10, "sub_0x56cc5e0 r15 sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_rax, f0) == 0x0, "sub_0x56cc5e0 rax+0x0 field");
static_assert(offsetof(sub_56cc5e0_rax, f8) == 0x8, "sub_0x56cc5e0 rax+0x8 field");
static_assert(sizeof(sub_56cc5e0_rax) >= 0x10, "sub_0x56cc5e0 rax sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_rbp, f0) == 0x0, "sub_0x56cc5e0 rbp+0x0 field");
static_assert(offsetof(sub_56cc5e0_rbp, f8) == 0x8, "sub_0x56cc5e0 rbp+0x8 field");
static_assert(offsetof(sub_56cc5e0_rbp, f10) == 0x10, "sub_0x56cc5e0 rbp+0x10 field");
static_assert(offsetof(sub_56cc5e0_rbp, f18) == 0x18, "sub_0x56cc5e0 rbp+0x18 field");
static_assert(offsetof(sub_56cc5e0_rbp, f20) == 0x20, "sub_0x56cc5e0 rbp+0x20 field");
static_assert(sizeof(sub_56cc5e0_rbp) >= 0x28, "sub_0x56cc5e0 rbp sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_rdi, f0) == 0x0, "sub_0x56cc5e0 rdi+0x0 field");
static_assert(offsetof(sub_56cc5e0_rdi, f8) == 0x8, "sub_0x56cc5e0 rdi+0x8 field");
static_assert(offsetof(sub_56cc5e0_rdi, fc) == 0xc, "sub_0x56cc5e0 rdi+0xc field");
static_assert(sizeof(sub_56cc5e0_rdi) >= 0x10, "sub_0x56cc5e0 rdi sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_rsi, f0) == 0x0, "sub_0x56cc5e0 rsi+0x0 field");
static_assert(offsetof(sub_56cc5e0_rsi, f3c) == 0x3c, "sub_0x56cc5e0 rsi+0x3c field");
static_assert(sizeof(sub_56cc5e0_rsi) >= 0x3e, "sub_0x56cc5e0 rsi sizeof lower bound");

static_assert(offsetof(sub_56cc5e0_rsp, f80) == 0x80, "sub_0x56cc5e0 rsp+0x80 field");
static_assert(sizeof(sub_56cc5e0_rsp) >= 0x81, "sub_0x56cc5e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self (out struct), rdx=a1, r8=a2; returns self in rax.
// 0x56cc5e0  push rbp; 0x56cc5e1  push r15; 0x56cc5e3  push r14; 0x56cc5e5  push r13
void* sub_56cc5e0(void* self, void* a1, void* a2);

} // namespace native::helpers
