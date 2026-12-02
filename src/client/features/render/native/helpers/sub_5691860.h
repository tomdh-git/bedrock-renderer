#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5691860, reverse-engineered from the disassembly
// of [0x5691860, 0x5691c6e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x56918cb:R, 0x5691960:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56918b8:R, 0x56918fa:R, 0x569195a:R, 0x5691994:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56918b4:R, 0x56919a1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56918b0:R, 0x56919a5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56919b2:R)
    std::uint8_t pad0x29[0x17];   // +0x29..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x569188c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_r9 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5691a11:R, 0x5691b82:W, 0x5691bb0:R, 0x5691c36:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x5691b89:W, 0x5691c3d:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5691b90:W, 0x5691c0a:W, 0x5691c44:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x5691c0e:W, 0x5691c28:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5691b95:W, 0x5691c16:W, 0x5691c49:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56919d8:W, 0x5691aa7:R, 0x5691ac6:R, 0x5691ad5:R, 0x5691ad9:R, 0x5691af4:R, 0x5691bd2:R, 0x5691be4:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5691a6c:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x56919e0:W, 0x5691ace:RW, 0x5691af8:R, 0x5691bfa:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5691aed:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x5691919:R, 0x569192a:R, 0x5691be1:R, 0x5691bf7:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x569193f:R, 0x5691bda:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5691bf0:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5691a29:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56919ba:W, 0x56919ea:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 278  (R/W cited: 0x5691990:R, 0x56919ac:W, 0x5691a25:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x5691adc:W, 0x5691ae9:R, 0x5691b05:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5691897:W, 0x5691b7a:R, 0x5691c2e:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x569196c:W, 0x5691b7e:R, 0x5691c32:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56918d1:W, 0x5691963:W, 0x5691aa3:R, 0x5691b85:R, 0x5691c39:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x569187b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x56919c0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rbx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x56919fa:R, 0x5691a20:R)
    std::uint8_t pad0x04[0xc];   // +0x04..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5691a35:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x5691927:R, 0x569193c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5691921:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5691936:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5691a14:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5691a17:R, 0x5691a44:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5691860_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5691873:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5691860_rdx, f0) == 0x0, "sub_0x5691860 rdx+0x0 field");
static_assert(sizeof(sub_5691860_rdx) >= 0x8, "sub_0x5691860 rdx sizeof lower bound");

static_assert(offsetof(sub_5691860_r8, f0) == 0x0, "sub_0x5691860 r8+0x0 field");
static_assert(offsetof(sub_5691860_r8, f10) == 0x10, "sub_0x5691860 r8+0x10 field");
static_assert(offsetof(sub_5691860_r8, f18) == 0x18, "sub_0x5691860 r8+0x18 field");
static_assert(offsetof(sub_5691860_r8, f28) == 0x28, "sub_0x5691860 r8+0x28 field");
static_assert(offsetof(sub_5691860_r8, f40) == 0x40, "sub_0x5691860 r8+0x40 field");
static_assert(sizeof(sub_5691860_r8) >= 0x48, "sub_0x5691860 r8 sizeof lower bound");

static_assert(offsetof(sub_5691860_r9, f0) == 0x0, "sub_0x5691860 r9+0x0 field");
static_assert(offsetof(sub_5691860_r9, f8) == 0x8, "sub_0x5691860 r9+0x8 field");
static_assert(offsetof(sub_5691860_r9, f10) == 0x10, "sub_0x5691860 r9+0x10 field");
static_assert(offsetof(sub_5691860_r9, f20) == 0x20, "sub_0x5691860 r9+0x20 field");
static_assert(sizeof(sub_5691860_r9) >= 0x28, "sub_0x5691860 r9 sizeof lower bound");

static_assert(offsetof(sub_5691860_r13, f0) == 0x0, "sub_0x5691860 r13+0x0 field");
static_assert(offsetof(sub_5691860_r13, f8) == 0x8, "sub_0x5691860 r13+0x8 field");
static_assert(sizeof(sub_5691860_r13) >= 0x18, "sub_0x5691860 r13 sizeof lower bound");

static_assert(offsetof(sub_5691860_rax, f0) == 0x0, "sub_0x5691860 rax+0x0 field");
static_assert(offsetof(sub_5691860_rax, f8) == 0x8, "sub_0x5691860 rax+0x8 field");
static_assert(offsetof(sub_5691860_rax, f8b0) == 0x8b0, "sub_0x5691860 rax+0x8b0 field");
static_assert(sizeof(sub_5691860_rax) >= 0x8b8, "sub_0x5691860 rax sizeof lower bound");

static_assert(offsetof(sub_5691860_rbp, f0) == 0x0, "sub_0x5691860 rbp+0x0 field");
static_assert(offsetof(sub_5691860_rbp, f8) == 0x8, "sub_0x5691860 rbp+0x8 field");
static_assert(offsetof(sub_5691860_rbp, f10) == 0x10, "sub_0x5691860 rbp+0x10 field");
static_assert(offsetof(sub_5691860_rbp, f18) == 0x18, "sub_0x5691860 rbp+0x18 field");
static_assert(offsetof(sub_5691860_rbp, f20) == 0x20, "sub_0x5691860 rbp+0x20 field");
static_assert(offsetof(sub_5691860_rbp, f28) == 0x28, "sub_0x5691860 rbp+0x28 field");
static_assert(offsetof(sub_5691860_rbp, f30) == 0x30, "sub_0x5691860 rbp+0x30 field");
static_assert(offsetof(sub_5691860_rbp, fa0) == 0xa0, "sub_0x5691860 rbp+0xa0 field");
static_assert(sizeof(sub_5691860_rbp) >= 0xa8, "sub_0x5691860 rbp sizeof lower bound");

static_assert(offsetof(sub_5691860_rbx, f0) == 0x0, "sub_0x5691860 rbx+0x0 field");
static_assert(offsetof(sub_5691860_rbx, f10) == 0x10, "sub_0x5691860 rbx+0x10 field");
static_assert(sizeof(sub_5691860_rbx) >= 0x12, "sub_0x5691860 rbx sizeof lower bound");

static_assert(offsetof(sub_5691860_rdi, f0) == 0x0, "sub_0x5691860 rdi+0x0 field");
static_assert(offsetof(sub_5691860_rdi, f8) == 0x8, "sub_0x5691860 rdi+0x8 field");
static_assert(offsetof(sub_5691860_rdi, fc) == 0xc, "sub_0x5691860 rdi+0xc field");
static_assert(sizeof(sub_5691860_rdi) >= 0x10, "sub_0x5691860 rdi sizeof lower bound");

static_assert(offsetof(sub_5691860_rsi, f0) == 0x0, "sub_0x5691860 rsi+0x0 field");
static_assert(offsetof(sub_5691860_rsi, f8) == 0x8, "sub_0x5691860 rsi+0x8 field");
static_assert(sizeof(sub_5691860_rsi) >= 0x10, "sub_0x5691860 rsi sizeof lower bound");

static_assert(offsetof(sub_5691860_rsp, f80) == 0x80, "sub_0x5691860 rsp+0x80 field");
static_assert(sizeof(sub_5691860_rsp) >= 0x81, "sub_0x5691860 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5691860  push rbp; 0x5691861  push r15; 0x5691863  push r14; 0x5691865  push r13
void* sub_5691860(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
