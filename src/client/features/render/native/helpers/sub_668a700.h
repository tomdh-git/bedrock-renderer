#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_668a700, reverse-engineered from the disassembly
// of [0x668a700, 0x668a9a4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a700_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 7  (R/W cited: 0x668a74d:R, 0x668a7ad:R, 0x668a8f0:R, 0x668a905:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x668a88b:RW, 0x668a8ea:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x668a8ff:RW)
    std::uint8_t pad0x10[0x278];   // +0x10..+0x287 padding (no observed access)
    void* f288;   // // +0x288: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x668a720:R, 0x668a84d:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a700_r8 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x668a8ab:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x668a8ae:R, 0x668a8b2:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a700_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 7  (R/W cited: 0x668a787:W, 0x668a7b0:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0x668a750:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint32_t W  (R/W cited: 0x668a78b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x3];   // +0x10..+0x12 padding (no observed access)
    std::uint8_t f13;   // // +0x13: std::uint8_t W  (R/W cited: 0x668a793:W)
    std::uint8_t pad0x14[0x24];   // +0x14..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 81  (R/W cited: 0x668a7a4:R, 0x668a94f:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a700_rbp {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 7,slot 81  (R/W cited: 0x668a742:W, 0x668a76c:W, 0x668a80a:R, 0x668a8c4:R, 0x668a8f3:R, 0x668a92d:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x668a80e:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 7  (R/W cited: 0x668a86a:RW, 0x668a8d9:R, 0x668a908:R, 0x668a942:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x668a73e:W, 0x668a770:W, 0x668a85d:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 7  (R/W cited: 0x668a778:W, 0x668a800:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x668a961:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 7  (R/W cited: 0x668a7ec:R, 0x668a854:R, 0x668a86e:R, 0x668a893:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0x668a861:R, 0x668a872:R, 0x668a91b:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x668a83f:R, 0x668a915:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0,slot 7  (R/W cited: 0x668a737:W, 0x668a7a0:R, 0x668a843:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x668a715:W)
    std::uint8_t pad0x50[0x50];   // +0x50..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x668a7cf:R)
    void* fa8;   // // +0xa8: void* R // vtable-call slot(s) slot 0,slot 81  (R/W cited: 0x668a7c8:R)
    std::uint32_t fb0;   // // +0xb0: std::uint32_t R  (R/W cited: 0x668a7c2:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a700_rsi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 7  (R/W cited: 0x668a8c1:R, 0x668a8d6:R, 0x668a92a:R, 0x668a93f:R, 0x668a95e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x668a8bb:RW, 0x668a924:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x668a8d0:RW, 0x668a939:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668a700_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x668a7e7:W, 0x668a98a:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x668a7df:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x668a7da:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x668a7d6:W)
    std::uint8_t pad0x39[0x47];   // +0x39..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x668a70d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_668a700_rcx, f0) == 0x0, "sub_0x668a700 rcx+0x0 field");
static_assert(offsetof(sub_668a700_rcx, f8) == 0x8, "sub_0x668a700 rcx+0x8 field");
static_assert(offsetof(sub_668a700_rcx, fc) == 0xc, "sub_0x668a700 rcx+0xc field");
static_assert(offsetof(sub_668a700_rcx, f288) == 0x288, "sub_0x668a700 rcx+0x288 field");
static_assert(sizeof(sub_668a700_rcx) >= 0x290, "sub_0x668a700 rcx sizeof lower bound");

static_assert(offsetof(sub_668a700_r8, f0) == 0x0, "sub_0x668a700 r8+0x0 field");
static_assert(offsetof(sub_668a700_r8, f8) == 0x8, "sub_0x668a700 r8+0x8 field");
static_assert(sizeof(sub_668a700_r8) >= 0x10, "sub_0x668a700 r8 sizeof lower bound");

static_assert(offsetof(sub_668a700_rax, f0) == 0x0, "sub_0x668a700 rax+0x0 field");
static_assert(offsetof(sub_668a700_rax, f13) == 0x13, "sub_0x668a700 rax+0x13 field");
static_assert(offsetof(sub_668a700_rax, f38) == 0x38, "sub_0x668a700 rax+0x38 field");
static_assert(sizeof(sub_668a700_rax) >= 0x40, "sub_0x668a700 rax sizeof lower bound");

static_assert(offsetof(sub_668a700_rbp, f0) == 0x0, "sub_0x668a700 rbp+0x0 field");
static_assert(offsetof(sub_668a700_rbp, f8) == 0x8, "sub_0x668a700 rbp+0x8 field");
static_assert(offsetof(sub_668a700_rbp, f10) == 0x10, "sub_0x668a700 rbp+0x10 field");
static_assert(offsetof(sub_668a700_rbp, f18) == 0x18, "sub_0x668a700 rbp+0x18 field");
static_assert(offsetof(sub_668a700_rbp, f20) == 0x20, "sub_0x668a700 rbp+0x20 field");
static_assert(offsetof(sub_668a700_rbp, f28) == 0x28, "sub_0x668a700 rbp+0x28 field");
static_assert(offsetof(sub_668a700_rbp, f30) == 0x30, "sub_0x668a700 rbp+0x30 field");
static_assert(offsetof(sub_668a700_rbp, f38) == 0x38, "sub_0x668a700 rbp+0x38 field");
static_assert(offsetof(sub_668a700_rbp, f40) == 0x40, "sub_0x668a700 rbp+0x40 field");
static_assert(offsetof(sub_668a700_rbp, f48) == 0x48, "sub_0x668a700 rbp+0x48 field");
static_assert(offsetof(sub_668a700_rbp, fa0) == 0xa0, "sub_0x668a700 rbp+0xa0 field");
static_assert(offsetof(sub_668a700_rbp, fa8) == 0xa8, "sub_0x668a700 rbp+0xa8 field");
static_assert(offsetof(sub_668a700_rbp, fb0) == 0xb0, "sub_0x668a700 rbp+0xb0 field");
static_assert(sizeof(sub_668a700_rbp) >= 0xb4, "sub_0x668a700 rbp sizeof lower bound");

static_assert(offsetof(sub_668a700_rsi, f0) == 0x0, "sub_0x668a700 rsi+0x0 field");
static_assert(offsetof(sub_668a700_rsi, f8) == 0x8, "sub_0x668a700 rsi+0x8 field");
static_assert(offsetof(sub_668a700_rsi, fc) == 0xc, "sub_0x668a700 rsi+0xc field");
static_assert(sizeof(sub_668a700_rsi) >= 0x10, "sub_0x668a700 rsi sizeof lower bound");

static_assert(offsetof(sub_668a700_rsp, f20) == 0x20, "sub_0x668a700 rsp+0x20 field");
static_assert(offsetof(sub_668a700_rsp, f28) == 0x28, "sub_0x668a700 rsp+0x28 field");
static_assert(offsetof(sub_668a700_rsp, f30) == 0x30, "sub_0x668a700 rsp+0x30 field");
static_assert(offsetof(sub_668a700_rsp, f38) == 0x38, "sub_0x668a700 rsp+0x38 field");
static_assert(offsetof(sub_668a700_rsp, f80) == 0x80, "sub_0x668a700 rsp+0x80 field");
static_assert(sizeof(sub_668a700_rsp) >= 0x81, "sub_0x668a700 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=this, rdx, r8, r9d, then stack qword arg4,
// stack qword arg5 and stack dword arg6 read at rbp+0xA0/+0xA8/+0xB0
// (rbp = entry_rsp-0x78, so those are the first three stack arguments). Returns void.
// 0x668a700  push rbp; 0x668a701  push r14; 0x668a703  push rsi; 0x668a704  push rdi
void sub_668a700(sub_668a700_rcx* self, void* a1, void* a2, std::uint32_t a3,
                 std::uint64_t a4, std::uint64_t a5, std::uint32_t a6);

} // namespace native::helpers
