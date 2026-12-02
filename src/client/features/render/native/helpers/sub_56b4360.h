#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b4360, reverse-engineered from the disassembly
// of [0x56b4360, 0x56b47f7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56b43db:R, 0x56b447e:R, 0x56b44f7:R, 0x56b4572:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x56b45ac:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x56b44e0:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    float f98;   // // +0x98: float R (subss)  (R/W cited: 0x56b451b:R)
    float f9c;   // // +0x9c: float R (subss)  (R/W cited: 0x56b4513:R)
    float fa0;   // // +0xa0: float R (subss)  (R/W cited: 0x56b4500:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56b4470:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56b4391:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56b4589:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b454c:W, 0x56b4622:R, 0x56b4641:R, 0x56b4652:R, 0x56b475b:R, 0x56b4769:R, 0x56b476c:R, 0x56b477e:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b45e7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56b4550:W, 0x56b466f:R, 0x56b4763:RW, 0x56b4781:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b4778:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56b4559:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56b43c8:R, 0x56b440a:R, 0x56b4438:R, 0x56b444e:R, 0x56b44b0:R, 0x56b4709:W, 0x56b4739:R, 0x56b47b9:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x56b4431:RW, 0x56b4710:W, 0x56b47c0:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b4447:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56b43c4:R, 0x56b44bd:R, 0x56b4718:W, 0x56b4791:W, 0x56b47c8:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56b43c0:R, 0x56b44c1:R, 0x56b4795:W, 0x56b47af:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56b471e:W, 0x56b479d:W, 0x56b47ce:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b44ca:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x56b44e5:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x56b459c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56b4429:R, 0x56b443b:R, 0x56b44ac:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b4451:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56b44ce:W, 0x56b4555:R, 0x56b468c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x56b44d2:W, 0x56b45bb:R, 0x56b46c6:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56b4655:W, 0x56b4662:R, 0x56b467c:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b439c:W, 0x56b4705:R, 0x56b47b5:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x56b43e1:W, 0x56b4481:W, 0x56b461e:R, 0x56b470c:R, 0x56b47bc:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x56b4380:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56b437b:W, 0x56b47d9:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56b44f0:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b458c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b458f:R, 0x56b45bf:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b464f:R, 0x56b466c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56b4649:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b4666:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b4360_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56b4373:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b4360_rdx, f0) == 0x0, "sub_0x56b4360 rdx+0x0 field");
static_assert(offsetof(sub_56b4360_rdx, f10) == 0x10, "sub_0x56b4360 rdx+0x10 field");
static_assert(offsetof(sub_56b4360_rdx, f3e) == 0x3e, "sub_0x56b4360 rdx+0x3e field");
static_assert(offsetof(sub_56b4360_rdx, f98) == 0x98, "sub_0x56b4360 rdx+0x98 field");
static_assert(offsetof(sub_56b4360_rdx, f9c) == 0x9c, "sub_0x56b4360 rdx+0x9c field");
static_assert(offsetof(sub_56b4360_rdx, fa0) == 0xa0, "sub_0x56b4360 rdx+0xa0 field");
static_assert(sizeof(sub_56b4360_rdx) >= 0xa4, "sub_0x56b4360 rdx sizeof lower bound");

static_assert(offsetof(sub_56b4360_r8, f0) == 0x0, "sub_0x56b4360 r8+0x0 field");
static_assert(offsetof(sub_56b4360_r8, f40) == 0x40, "sub_0x56b4360 r8+0x40 field");
static_assert(sizeof(sub_56b4360_r8) >= 0x48, "sub_0x56b4360 r8 sizeof lower bound");

static_assert(offsetof(sub_56b4360_r9, f0) == 0x0, "sub_0x56b4360 r9+0x0 field");
static_assert(sizeof(sub_56b4360_r9) >= 0x8, "sub_0x56b4360 r9 sizeof lower bound");

static_assert(offsetof(sub_56b4360_r13, f0) == 0x0, "sub_0x56b4360 r13+0x0 field");
static_assert(offsetof(sub_56b4360_r13, f8) == 0x8, "sub_0x56b4360 r13+0x8 field");
static_assert(offsetof(sub_56b4360_r13, f10) == 0x10, "sub_0x56b4360 r13+0x10 field");
static_assert(sizeof(sub_56b4360_r13) >= 0x11, "sub_0x56b4360 r13 sizeof lower bound");

static_assert(offsetof(sub_56b4360_r15, f0) == 0x0, "sub_0x56b4360 r15+0x0 field");
static_assert(offsetof(sub_56b4360_r15, f8) == 0x8, "sub_0x56b4360 r15+0x8 field");
static_assert(offsetof(sub_56b4360_r15, fc) == 0xc, "sub_0x56b4360 r15+0xc field");
static_assert(offsetof(sub_56b4360_r15, f10) == 0x10, "sub_0x56b4360 r15+0x10 field");
static_assert(offsetof(sub_56b4360_r15, f20) == 0x20, "sub_0x56b4360 r15+0x20 field");
static_assert(offsetof(sub_56b4360_r15, f28) == 0x28, "sub_0x56b4360 r15+0x28 field");
static_assert(offsetof(sub_56b4360_r15, f688) == 0x688, "sub_0x56b4360 r15+0x688 field");
static_assert(offsetof(sub_56b4360_r15, f8b0) == 0x8b0, "sub_0x56b4360 r15+0x8b0 field");
static_assert(sizeof(sub_56b4360_r15) >= 0x8b8, "sub_0x56b4360 r15 sizeof lower bound");

static_assert(offsetof(sub_56b4360_rax, f0) == 0x0, "sub_0x56b4360 rax+0x0 field");
static_assert(offsetof(sub_56b4360_rax, f8) == 0x8, "sub_0x56b4360 rax+0x8 field");
static_assert(sizeof(sub_56b4360_rax) >= 0x10, "sub_0x56b4360 rax sizeof lower bound");

static_assert(offsetof(sub_56b4360_rbp, f0) == 0x0, "sub_0x56b4360 rbp+0x0 field");
static_assert(offsetof(sub_56b4360_rbp, f8) == 0x8, "sub_0x56b4360 rbp+0x8 field");
static_assert(offsetof(sub_56b4360_rbp, f10) == 0x10, "sub_0x56b4360 rbp+0x10 field");
static_assert(offsetof(sub_56b4360_rbp, f18) == 0x18, "sub_0x56b4360 rbp+0x18 field");
static_assert(offsetof(sub_56b4360_rbp, f20) == 0x20, "sub_0x56b4360 rbp+0x20 field");
static_assert(offsetof(sub_56b4360_rbp, f28) == 0x28, "sub_0x56b4360 rbp+0x28 field");
static_assert(offsetof(sub_56b4360_rbp, f30) == 0x30, "sub_0x56b4360 rbp+0x30 field");
static_assert(offsetof(sub_56b4360_rbp, fb0) == 0xb0, "sub_0x56b4360 rbp+0xb0 field");
static_assert(sizeof(sub_56b4360_rbp) >= 0xb8, "sub_0x56b4360 rbp sizeof lower bound");

static_assert(offsetof(sub_56b4360_rdi, f0) == 0x0, "sub_0x56b4360 rdi+0x0 field");
static_assert(offsetof(sub_56b4360_rdi, f8) == 0x8, "sub_0x56b4360 rdi+0x8 field");
static_assert(sizeof(sub_56b4360_rdi) >= 0x10, "sub_0x56b4360 rdi sizeof lower bound");

static_assert(offsetof(sub_56b4360_rsi, f0) == 0x0, "sub_0x56b4360 rsi+0x0 field");
static_assert(offsetof(sub_56b4360_rsi, f8) == 0x8, "sub_0x56b4360 rsi+0x8 field");
static_assert(offsetof(sub_56b4360_rsi, fc) == 0xc, "sub_0x56b4360 rsi+0xc field");
static_assert(sizeof(sub_56b4360_rsi) >= 0x10, "sub_0x56b4360 rsi sizeof lower bound");

static_assert(offsetof(sub_56b4360_rsp, f80) == 0x80, "sub_0x56b4360 rsp+0x80 field");
static_assert(sizeof(sub_56b4360_rsp) >= 0x81, "sub_0x56b4360 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4; returns self (r15).
// 0x56b4360  push rbp; 0x56b4361  push r15; 0x56b4363  push r14; 0x56b4365  push r13
void* sub_56b4360(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
