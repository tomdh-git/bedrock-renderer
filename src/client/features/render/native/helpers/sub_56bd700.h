#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56bd700, reverse-engineered from the disassembly
// of [0x56bd700, 0x56bda6a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bd700_rcx {
    std::uint8_t pad0x00[0x258];   // +0x00..+0x257 padding (no observed access)
    std::uint8_t f258;   // // +0x258: std::uint8_t R  (R/W cited: 0x56bd720:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bd700_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56bd9e0:W, 0x56bd9f7:W, 0x56bda0c:R)
    // // +0x08: std::uint64_t R  (R/W cited: 0x56bda21:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bd700_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 6,slot 7  (R/W cited: 0x56bd790:R, 0x56bd7eb:R, 0x56bd925:R, 0x56bd973:R, 0x56bd998:R, 0x56bd9af:R, 0x56bda09:R, 0x56bda1e:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x56bda03:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bd8e7:RW, 0x56bd8fe:RW, 0x56bd96d:RW, 0x56bda18:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56bd91d:R)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x56bd92d:R, 0x56bd94f:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x56bd932:R, 0x56bd93f:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x56bd947:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f38;   // // +0x38: std::uint32_t R  (R/W cited: 0x56bd95d:R)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x56bd954:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bd700_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56bd7c4:W, 0x56bd80a:W, 0x56bd8a0:R, 0x56bd8a3:R, 0x56bd8b5:R, 0x56bd9b2:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56bd743:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 6,slot 7  (R/W cited: 0x56bd793:R, 0x56bd7b9:W, 0x56bd7ee:R, 0x56bd80f:W, 0x56bd89a:RW, 0x56bd8b8:R, 0x56bd976:R, 0x56bd99b:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bd8af:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint64_t W  (R/W cited: 0x56bd817:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] RW/W  (R/W cited: 0x56bd7d5:W, 0x56bd9d2:RW)
    // // +0x12: std::uint8_t RW  (R/W cited: 0x56bd9d9:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint32_t W  (R/W cited: 0x56bd81f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: std::uint32_t W  (R/W cited: 0x56bd826:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint32_t W  (R/W cited: 0x56bd7dd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x56bd830:W)
    // // +0x28: std::uint8_t W  (R/W cited: 0x56bd881:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x56bd834:W)
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x56bd83c:W)
    std::uint32_t f40;   // // +0x40: std::uint32_t W  (R/W cited: 0x56bd844:W)
    std::uint8_t pad0x44[0x1];   // +0x44..+0x44 padding (no observed access)
    std::uint8_t f45;   // // +0x45: std::uint8_t W  (R/W cited: 0x56bd84b:W)
    std::uint8_t pad0x46[0x22];   // +0x46..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0x56bd84f:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x56bd853:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x56bd865:W)
    std::uint8_t pad0x81[0xf];   // +0x81..+0x8f padding (no observed access)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x56bd86c:W)
    std::uint32_t fa0;   // // +0xa0: std::uint32_t W  (R/W cited: 0x56bd873:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bd700_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56bd929:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56bd921:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56bd93b:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x56bd937:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x56bd961:W)
    std::uint8_t pad0x39[0x3];   // +0x39..+0x3b padding (no observed access)
    std::uint8_t f3c;   // // +0x3c: std::uint8_t W  (R/W cited: 0x56bd959:W)
    std::uint8_t pad0x3d[0x3];   // +0x3d..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x56bd964:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56bd7d9:W, 0x56bd87d:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0x56bd7ce:W, 0x56bd885:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0x56bd985:R, 0x56bd98f:R, 0x56bd9a6:R)
    void* f60;   // // +0x60: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56bd785:W, 0x56bd889:W, 0x56bd8c6:R, 0x56bd8e3:R, 0x56bd9c9:R, 0x56bd9dc:R)
    std::uint64_t f68;   // // +0x68: std::uint64_t R/W  (R/W cited: 0x56bd88d:R, 0x56bd891:W, 0x56bd8da:R, 0x56bd9fa:R)
    std::uint8_t pad0x70[0x8];   // +0x70..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x56bd715:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bd700_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56bda50:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56bd70d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56bd700_rcx, f258) == 0x258, "sub_0x56bd700 rcx+0x258 field");
static_assert(sizeof(sub_56bd700_rcx) >= 0x259, "sub_0x56bd700 rcx sizeof lower bound");

static_assert(offsetof(sub_56bd700_rdx, f0) == 0x0, "sub_0x56bd700 rdx+0x0 field");
static_assert(sizeof(sub_56bd700_rdx) >= 0x10, "sub_0x56bd700 rdx sizeof lower bound");

static_assert(offsetof(sub_56bd700_r8, f0) == 0x0, "sub_0x56bd700 r8+0x0 field");
static_assert(offsetof(sub_56bd700_r8, f10) == 0x10, "sub_0x56bd700 r8+0x10 field");
static_assert(offsetof(sub_56bd700_r8, f18) == 0x18, "sub_0x56bd700 r8+0x18 field");
static_assert(offsetof(sub_56bd700_r8, f28) == 0x28, "sub_0x56bd700 r8+0x28 field");
static_assert(offsetof(sub_56bd700_r8, f38) == 0x38, "sub_0x56bd700 r8+0x38 field");
static_assert(offsetof(sub_56bd700_r8, f3c) == 0x3c, "sub_0x56bd700 r8+0x3c field");
static_assert(sizeof(sub_56bd700_r8) >= 0x3e, "sub_0x56bd700 r8 sizeof lower bound");

static_assert(offsetof(sub_56bd700_rax, f0) == 0x0, "sub_0x56bd700 rax+0x0 field");
static_assert(offsetof(sub_56bd700_rax, f8) == 0x8, "sub_0x56bd700 rax+0x8 field");
static_assert(offsetof(sub_56bd700_rax, f10) == 0x10, "sub_0x56bd700 rax+0x10 field");
static_assert(offsetof(sub_56bd700_rax, f20) == 0x20, "sub_0x56bd700 rax+0x20 field");
static_assert(offsetof(sub_56bd700_rax, f30) == 0x30, "sub_0x56bd700 rax+0x30 field");
static_assert(offsetof(sub_56bd700_rax, f38) == 0x38, "sub_0x56bd700 rax+0x38 field");
static_assert(offsetof(sub_56bd700_rax, f40) == 0x40, "sub_0x56bd700 rax+0x40 field");
static_assert(offsetof(sub_56bd700_rax, f45) == 0x45, "sub_0x56bd700 rax+0x45 field");
static_assert(offsetof(sub_56bd700_rax, f68) == 0x68, "sub_0x56bd700 rax+0x68 field");
static_assert(offsetof(sub_56bd700_rax, f70) == 0x70, "sub_0x56bd700 rax+0x70 field");
static_assert(offsetof(sub_56bd700_rax, f80) == 0x80, "sub_0x56bd700 rax+0x80 field");
static_assert(offsetof(sub_56bd700_rax, f90) == 0x90, "sub_0x56bd700 rax+0x90 field");
static_assert(offsetof(sub_56bd700_rax, fa0) == 0xa0, "sub_0x56bd700 rax+0xa0 field");
static_assert(sizeof(sub_56bd700_rax) >= 0xa4, "sub_0x56bd700 rax sizeof lower bound");

static_assert(offsetof(sub_56bd700_rbp, f0) == 0x0, "sub_0x56bd700 rbp+0x0 field");
static_assert(offsetof(sub_56bd700_rbp, f10) == 0x10, "sub_0x56bd700 rbp+0x10 field");
static_assert(offsetof(sub_56bd700_rbp, f18) == 0x18, "sub_0x56bd700 rbp+0x18 field");
static_assert(offsetof(sub_56bd700_rbp, f28) == 0x28, "sub_0x56bd700 rbp+0x28 field");
static_assert(offsetof(sub_56bd700_rbp, f38) == 0x38, "sub_0x56bd700 rbp+0x38 field");
static_assert(offsetof(sub_56bd700_rbp, f3c) == 0x3c, "sub_0x56bd700 rbp+0x3c field");
static_assert(offsetof(sub_56bd700_rbp, f40) == 0x40, "sub_0x56bd700 rbp+0x40 field");
static_assert(offsetof(sub_56bd700_rbp, f48) == 0x48, "sub_0x56bd700 rbp+0x48 field");
static_assert(offsetof(sub_56bd700_rbp, f50) == 0x50, "sub_0x56bd700 rbp+0x50 field");
static_assert(offsetof(sub_56bd700_rbp, f58) == 0x58, "sub_0x56bd700 rbp+0x58 field");
static_assert(offsetof(sub_56bd700_rbp, f60) == 0x60, "sub_0x56bd700 rbp+0x60 field");
static_assert(offsetof(sub_56bd700_rbp, f68) == 0x68, "sub_0x56bd700 rbp+0x68 field");
static_assert(offsetof(sub_56bd700_rbp, f78) == 0x78, "sub_0x56bd700 rbp+0x78 field");
static_assert(sizeof(sub_56bd700_rbp) >= 0x80, "sub_0x56bd700 rbp sizeof lower bound");

static_assert(offsetof(sub_56bd700_rsp, f20) == 0x20, "sub_0x56bd700 rsp+0x20 field");
static_assert(offsetof(sub_56bd700_rsp, f80) == 0x80, "sub_0x56bd700 rsp+0x80 field");
static_assert(sizeof(sub_56bd700_rsp) >= 0x81, "sub_0x56bd700 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56bd700  push rbp; 0x56bd701  push r14; 0x56bd703  push rsi; 0x56bd704  push rdi
uintptr_t sub_56bd700(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
