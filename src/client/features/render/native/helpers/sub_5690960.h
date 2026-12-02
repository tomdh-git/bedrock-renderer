#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5690960, reverse-engineered from the disassembly
// of [0x5690960, 0x5690d7f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x56909cb:R, 0x5690a60:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56909b8:R, 0x56909fa:R, 0x5690a5a:R, 0x5690a94:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x56909b4:R, 0x5690aa1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56909b0:R, 0x5690aa5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5690ab2:R)
    std::uint8_t pad0x29[0x17];   // +0x29..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x569098c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_r9 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5690b1e:R, 0x5690c93:W, 0x5690cc1:R, 0x5690d47:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x5690c9a:W, 0x5690d4e:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5690ca1:W, 0x5690d1b:W, 0x5690d55:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x5690d1f:W, 0x5690d39:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5690ca6:W, 0x5690d27:W, 0x5690d5a:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x5690adc:W, 0x5690bb8:R, 0x5690bd7:R, 0x5690be6:R, 0x5690bea:R, 0x5690c05:R, 0x5690ce3:R, 0x5690cf5:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5690b7d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x5690ae4:W, 0x5690bdf:RW, 0x5690c09:R, 0x5690d0b:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5690bfe:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x5690a19:R, 0x5690a2a:R, 0x5690cf2:R, 0x5690d08:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x5690a3f:R, 0x5690ceb:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5690d01:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5690b36:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5690aba:W, 0x5690aee:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 278  (R/W cited: 0x5690a90:R, 0x5690aac:W, 0x5690b32:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x5690bed:W, 0x5690bfa:R, 0x5690c16:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5690997:W, 0x5690c8b:R, 0x5690d3f:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x5690a6c:W, 0x5690c8f:R, 0x5690d43:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56909d1:W, 0x5690a63:W, 0x5690bb4:R, 0x5690c96:R, 0x5690d4a:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x569097b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x5690ac0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rbx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x5690afe:R, 0x5690b2d:R)
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x5690b09:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5690b46:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x5690a27:R, 0x5690a3c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5690a21:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5690a36:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5690b21:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5690b24:R, 0x5690b55:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5690960_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5690973:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5690960_rdx, f0) == 0x0, "sub_0x5690960 rdx+0x0 field");
static_assert(sizeof(sub_5690960_rdx) >= 0x8, "sub_0x5690960 rdx sizeof lower bound");

static_assert(offsetof(sub_5690960_r8, f0) == 0x0, "sub_0x5690960 r8+0x0 field");
static_assert(offsetof(sub_5690960_r8, f10) == 0x10, "sub_0x5690960 r8+0x10 field");
static_assert(offsetof(sub_5690960_r8, f18) == 0x18, "sub_0x5690960 r8+0x18 field");
static_assert(offsetof(sub_5690960_r8, f28) == 0x28, "sub_0x5690960 r8+0x28 field");
static_assert(offsetof(sub_5690960_r8, f40) == 0x40, "sub_0x5690960 r8+0x40 field");
static_assert(sizeof(sub_5690960_r8) >= 0x48, "sub_0x5690960 r8 sizeof lower bound");

static_assert(offsetof(sub_5690960_r9, f0) == 0x0, "sub_0x5690960 r9+0x0 field");
static_assert(offsetof(sub_5690960_r9, f8) == 0x8, "sub_0x5690960 r9+0x8 field");
static_assert(offsetof(sub_5690960_r9, f10) == 0x10, "sub_0x5690960 r9+0x10 field");
static_assert(offsetof(sub_5690960_r9, f20) == 0x20, "sub_0x5690960 r9+0x20 field");
static_assert(sizeof(sub_5690960_r9) >= 0x28, "sub_0x5690960 r9 sizeof lower bound");

static_assert(offsetof(sub_5690960_r13, f0) == 0x0, "sub_0x5690960 r13+0x0 field");
static_assert(offsetof(sub_5690960_r13, f8) == 0x8, "sub_0x5690960 r13+0x8 field");
static_assert(sizeof(sub_5690960_r13) >= 0x18, "sub_0x5690960 r13 sizeof lower bound");

static_assert(offsetof(sub_5690960_rax, f0) == 0x0, "sub_0x5690960 rax+0x0 field");
static_assert(offsetof(sub_5690960_rax, f8) == 0x8, "sub_0x5690960 rax+0x8 field");
static_assert(offsetof(sub_5690960_rax, f8b0) == 0x8b0, "sub_0x5690960 rax+0x8b0 field");
static_assert(sizeof(sub_5690960_rax) >= 0x8b8, "sub_0x5690960 rax sizeof lower bound");

static_assert(offsetof(sub_5690960_rbp, f0) == 0x0, "sub_0x5690960 rbp+0x0 field");
static_assert(offsetof(sub_5690960_rbp, f8) == 0x8, "sub_0x5690960 rbp+0x8 field");
static_assert(offsetof(sub_5690960_rbp, f10) == 0x10, "sub_0x5690960 rbp+0x10 field");
static_assert(offsetof(sub_5690960_rbp, f18) == 0x18, "sub_0x5690960 rbp+0x18 field");
static_assert(offsetof(sub_5690960_rbp, f20) == 0x20, "sub_0x5690960 rbp+0x20 field");
static_assert(offsetof(sub_5690960_rbp, f28) == 0x28, "sub_0x5690960 rbp+0x28 field");
static_assert(offsetof(sub_5690960_rbp, f30) == 0x30, "sub_0x5690960 rbp+0x30 field");
static_assert(offsetof(sub_5690960_rbp, fa0) == 0xa0, "sub_0x5690960 rbp+0xa0 field");
static_assert(sizeof(sub_5690960_rbp) >= 0xa8, "sub_0x5690960 rbp sizeof lower bound");

static_assert(offsetof(sub_5690960_rbx, f0) == 0x0, "sub_0x5690960 rbx+0x0 field");
static_assert(offsetof(sub_5690960_rbx, f8) == 0x8, "sub_0x5690960 rbx+0x8 field");
static_assert(offsetof(sub_5690960_rbx, f10) == 0x10, "sub_0x5690960 rbx+0x10 field");
static_assert(sizeof(sub_5690960_rbx) >= 0x12, "sub_0x5690960 rbx sizeof lower bound");

static_assert(offsetof(sub_5690960_rdi, f0) == 0x0, "sub_0x5690960 rdi+0x0 field");
static_assert(offsetof(sub_5690960_rdi, f8) == 0x8, "sub_0x5690960 rdi+0x8 field");
static_assert(offsetof(sub_5690960_rdi, fc) == 0xc, "sub_0x5690960 rdi+0xc field");
static_assert(sizeof(sub_5690960_rdi) >= 0x10, "sub_0x5690960 rdi sizeof lower bound");

static_assert(offsetof(sub_5690960_rsi, f0) == 0x0, "sub_0x5690960 rsi+0x0 field");
static_assert(offsetof(sub_5690960_rsi, f8) == 0x8, "sub_0x5690960 rsi+0x8 field");
static_assert(sizeof(sub_5690960_rsi) >= 0x10, "sub_0x5690960 rsi sizeof lower bound");

static_assert(offsetof(sub_5690960_rsp, f80) == 0x80, "sub_0x5690960 rsp+0x80 field");
static_assert(sizeof(sub_5690960_rsp) >= 0x81, "sub_0x5690960 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), recovered from the prologue and argument setup:
// rcx = out (result object, returned in rax), rdx = a1, r8 = a2, r9 = a3,
// the fifth argument is read from the caller stack at [rbp+0xA0].
// 0x5690960  push rbp; 0x5690961  push r15; 0x5690963  push r14; 0x5690965  push r13
void* sub_5690960(void* out, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
