#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5692730, reverse-engineered from the disassembly
// of [0x5692730, 0x5692b70), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 278  (R/W cited: 0x5692798:R, 0x56927da:R, 0x5692807:R, 0x569281c:R, 0x5692884:R, 0x5692912:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0x5692801:RW, 0x5692915:R, 0x5692946:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5692816:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5692794:R, 0x5692891:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5692790:R, 0x5692895:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56928a2:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 278  (R/W cited: 0x56927ab:R, 0x5692841:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0x569283b:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0x569275f:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_r9 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569290f:R, 0x5692a84:W, 0x5692ab2:R, 0x5692b38:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x5692a8b:W, 0x5692b3f:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5692a92:W, 0x5692b0c:W, 0x5692b46:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x5692b10:W, 0x5692b2a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5692a97:W, 0x5692b18:W, 0x5692b4b:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56928cc:W, 0x56929a9:R, 0x56929c8:R, 0x56929d7:R, 0x56929db:R, 0x56929f6:R, 0x5692ad4:R, 0x5692ae6:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x569296e:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x56928d4:W, 0x56929d0:RW, 0x56929fa:R, 0x5692afc:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56929ef:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x56927f9:R, 0x569280a:R, 0x5692ae3:R, 0x5692af9:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x569281f:R, 0x5692adc:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5692af2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5692927:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x569290b:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 278  (R/W cited: 0x5692880:R, 0x569289c:W, 0x5692923:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56929de:W, 0x56929eb:R, 0x5692a07:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x569276a:W, 0x5692a7c:R, 0x5692b30:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x5692857:W, 0x5692a80:R, 0x5692b34:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56927b1:W, 0x5692844:W, 0x56929a5:R, 0x5692a87:R, 0x5692b3b:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x569274b:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56928b0:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_rsi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x56928f8:R, 0x569291e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5692937:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692730_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5692743:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5692730_rcx, f0) == 0x0, "sub_0x5692730 rcx+0x0 field");
static_assert(offsetof(sub_5692730_rcx, f8) == 0x8, "sub_0x5692730 rcx+0x8 field");
static_assert(offsetof(sub_5692730_rcx, f10) == 0x10, "sub_0x5692730 rcx+0x10 field");
static_assert(offsetof(sub_5692730_rcx, f18) == 0x18, "sub_0x5692730 rcx+0x18 field");
static_assert(offsetof(sub_5692730_rcx, f28) == 0x28, "sub_0x5692730 rcx+0x28 field");
static_assert(sizeof(sub_5692730_rcx) >= 0x29, "sub_0x5692730 rcx sizeof lower bound");

static_assert(offsetof(sub_5692730_rdx, f0) == 0x0, "sub_0x5692730 rdx+0x0 field");
static_assert(sizeof(sub_5692730_rdx) >= 0x8, "sub_0x5692730 rdx sizeof lower bound");

static_assert(offsetof(sub_5692730_r8, f0) == 0x0, "sub_0x5692730 r8+0x0 field");
static_assert(offsetof(sub_5692730_r8, f40) == 0x40, "sub_0x5692730 r8+0x40 field");
static_assert(sizeof(sub_5692730_r8) >= 0x48, "sub_0x5692730 r8 sizeof lower bound");

static_assert(offsetof(sub_5692730_r9, f0) == 0x0, "sub_0x5692730 r9+0x0 field");
static_assert(offsetof(sub_5692730_r9, f8) == 0x8, "sub_0x5692730 r9+0x8 field");
static_assert(offsetof(sub_5692730_r9, f10) == 0x10, "sub_0x5692730 r9+0x10 field");
static_assert(offsetof(sub_5692730_r9, f20) == 0x20, "sub_0x5692730 r9+0x20 field");
static_assert(sizeof(sub_5692730_r9) >= 0x28, "sub_0x5692730 r9 sizeof lower bound");

static_assert(offsetof(sub_5692730_r13, f0) == 0x0, "sub_0x5692730 r13+0x0 field");
static_assert(offsetof(sub_5692730_r13, f8) == 0x8, "sub_0x5692730 r13+0x8 field");
static_assert(sizeof(sub_5692730_r13) >= 0x18, "sub_0x5692730 r13 sizeof lower bound");

static_assert(offsetof(sub_5692730_rax, f0) == 0x0, "sub_0x5692730 rax+0x0 field");
static_assert(offsetof(sub_5692730_rax, f8) == 0x8, "sub_0x5692730 rax+0x8 field");
static_assert(offsetof(sub_5692730_rax, f8b0) == 0x8b0, "sub_0x5692730 rax+0x8b0 field");
static_assert(sizeof(sub_5692730_rax) >= 0x8b8, "sub_0x5692730 rax sizeof lower bound");

static_assert(offsetof(sub_5692730_rbp, f0) == 0x0, "sub_0x5692730 rbp+0x0 field");
static_assert(offsetof(sub_5692730_rbp, f8) == 0x8, "sub_0x5692730 rbp+0x8 field");
static_assert(offsetof(sub_5692730_rbp, f10) == 0x10, "sub_0x5692730 rbp+0x10 field");
static_assert(offsetof(sub_5692730_rbp, f18) == 0x18, "sub_0x5692730 rbp+0x18 field");
static_assert(offsetof(sub_5692730_rbp, f20) == 0x20, "sub_0x5692730 rbp+0x20 field");
static_assert(offsetof(sub_5692730_rbp, f28) == 0x28, "sub_0x5692730 rbp+0x28 field");
static_assert(offsetof(sub_5692730_rbp, f30) == 0x30, "sub_0x5692730 rbp+0x30 field");
static_assert(offsetof(sub_5692730_rbp, fa0) == 0xa0, "sub_0x5692730 rbp+0xa0 field");
static_assert(sizeof(sub_5692730_rbp) >= 0xa8, "sub_0x5692730 rbp sizeof lower bound");

static_assert(offsetof(sub_5692730_rsi, f0) == 0x0, "sub_0x5692730 rsi+0x0 field");
static_assert(offsetof(sub_5692730_rsi, f10) == 0x10, "sub_0x5692730 rsi+0x10 field");
static_assert(sizeof(sub_5692730_rsi) >= 0x12, "sub_0x5692730 rsi sizeof lower bound");

static_assert(offsetof(sub_5692730_rsp, f80) == 0x80, "sub_0x5692730 rsp+0x80 field");
static_assert(sizeof(sub_5692730_rsp) >= 0x81, "sub_0x5692730 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, returns self.
// 0x5692730  push rbp; 0x5692731  push r15; 0x5692733  push r14; 0x5692735  push r13
void* sub_5692730(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
