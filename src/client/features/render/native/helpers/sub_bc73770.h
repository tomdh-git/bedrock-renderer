#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc73770, reverse-engineered from the disassembly
// of [0xbc73770, 0xbc73b94), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_rcx {
    std::uint8_t pad0x00[0x1cfd0c8];   // +0x00..+0x1cfd0c7 padding (no observed access)
    void* f1cfd0c8;   // // +0x1cfd0c8: void* R  (R/W cited: 0xbc73aa3:R)
    std::uint8_t pad0x1cfd0d0[0xf6390];   // +0x1cfd0d0..+0x1df345f padding (no observed access)
    std::uint8_t f1df3460;   // // +0x1df3460: std::uint8_t R  (R/W cited: 0xbc73846:R)
    std::uint8_t pad0x1df3461[0x4017];   // +0x1df3461..+0x1df7477 padding (no observed access)
    std::uint16_t f1df7478;   // // +0x1df7478: std::uint16_t R  (R/W cited: 0xbc73818:R)
    std::uint8_t pad0x1df747a[0x6];   // +0x1df747a..+0x1df747f padding (no observed access)
    std::uint8_t f1df7480;   // // +0x1df7480: std::uint8_t R  (R/W cited: 0xbc7380f:R)
    std::uint8_t pad0x1df7481[0x5e637];   // +0x1df7481..+0x1e55ab7 padding (no observed access)
    std::uint8_t f1e55ab8;   // // +0x1e55ab8: std::uint8_t R  (R/W cited: 0xbc73861:R)
    std::uint8_t pad0x1e55ab9[0x27fff];   // +0x1e55ab9..+0x1e7dab7 padding (no observed access)
    void* f1e7dab8;   // // +0x1e7dab8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc73975:R)
    std::uint64_t f1e7dac0;   // // +0x1e7dac0: std::uint64_t RW  (R/W cited: 0xbc7388d:RW)
    std::uint8_t pad0x1e7dac8[0x8];   // +0x1e7dac8..+0x1e7dacf padding (no observed access)
    std::uint8_t f1e7dad0;   // // +0x1e7dad0: std::uint8_t R  (R/W cited: 0xbc7386c:R, 0xbc738b8:R)
    std::uint8_t pad0x1e7dad1[0x41707];   // +0x1e7dad1..+0x1ebf1d7 padding (no observed access)
    std::uint8_t f1ebf1d8;   // // +0x1ebf1d8: std::uint8_t RW  (R/W cited: 0xbc73a93:RW)
    std::uint8_t pad0x1ebf1d9[0x7];   // +0x1ebf1d9..+0x1ebf1df padding (no observed access)
    std::uint8_t f1ebf1e0;   // // +0x1ebf1e0: std::uint8_t RW  (R/W cited: 0xbc73a9c:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t W  (R/W cited: 0xbc7383c:W, 0xbc73b74:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3799577,slot 3996503  (R/W cited: 0xbc737bb:R, 0xbc738f1:R, 0xbc73924:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xbc737b7:R)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xbc738f4:R, 0xbc73a63:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R/W  (R/W cited: 0xbc73905:R, 0xbc73a67:W)
    // // +0x1c: std::uint16_t W  (R/W cited: 0xbc73a6b:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1e: std::uint8_t W  (R/W cited: 0xbc73a72:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint8_t W  (R/W cited: 0xbc73a76:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbc73a7a:W)
    std::uint8_t pad0x21[0x1];   // +0x21..+0x21 padding (no observed access)
    std::uint8_t f22;   // // +0x22: std::uint8_t W  (R/W cited: 0xbc73a7e:W)
    std::uint8_t pad0x23[0x1];   // +0x23..+0x23 padding (no observed access)
    std::uint8_t f24;   // // +0x24: std::uint8_t W  (R/W cited: 0xbc73a83:W)
    std::uint8_t f25;   // // +0x25: std::uint8_t W  (R/W cited: 0xbc73a88:W)
    std::uint8_t f26;   // // +0x26: std::uint8_t RW  (R/W cited: 0xbc73a8c:RW)
    std::uint8_t pad0x27[0x27fd9];   // +0x27..+0x27fff padding (no observed access)
    void* f28000;   // // +0x28000: void* R // vtable-call slot(s) slot 20480  (R/W cited: 0xbc739c7:R, 0xbc739e0:R, 0xbc739e7:R, 0xbc739ee:R, 0xbc739f5:R, 0xbc739fc:R, 0xbc73a03:R, 0xbc73a0a:R, 0xbc73a18:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 20480  (R/W cited: 0xbc738fd:R, 0xbc7397c:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc73927:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_rbp {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint32_t f4;   // // +0x04: std::uint32_t R/W  (R/W cited: 0xbc73805:R, 0xbc73831:W, 0xbc73a5e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xbc73a5b:R)
    std::uint8_t pad0x0c[0x8];   // +0x0c..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0xbc73838:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0xbc737a3:W, 0xbc73b10:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0xbc737ae:W, 0xbc73b77:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0xbc7379f:W, 0xbc73b35:R)
    std::uint8_t pad0x29[0x3];   // +0x29..+0x2b padding (no observed access)
    std::uint8_t f2c;   // // +0x2c: std::uint8_t R/W  (R/W cited: 0xbc73aaa:W, 0xbc73abf:R)
    std::uint8_t f2d;   // // +0x2d: std::uint8_t R/W  (R/W cited: 0xbc7379b:W, 0xbc73b57:R)
    std::uint16_t f2e;   // // +0x2e: std::uint16_t R/W  (R/W cited: 0xbc73826:W, 0xbc73853:W, 0xbc73aeb:R, 0xbc73b70:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0xbc73787:W)
    std::uint8_t pad0x38[0x58];   // +0x38..+0x8f padding (no observed access)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbc73a41:R)
    std::uint8_t pad0x94[0x4];   // +0x94..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0xbc73a30:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_rbx {
    std::uint8_t pad0x00[0xdc5818];   // +0x00..+0xdc5817 padding (no observed access)
    std::uint32_t fdc5818;   // // +0xdc5818: std::uint32_t R/RW/W  (R/W cited: 0xbc73aae:R, 0xbc73ad6:R, 0xbc73ae2:W, 0xbc73afb:R, 0xbc73b07:W, 0xbc73b20:R, 0xbc73b2c:W, 0xbc73b45:R, 0xbc73b4e:W, 0xbc73b6a:RW)
    std::uint8_t pad0xdc581c[0x4];   // +0xdc581c..+0xdc581f padding (no observed access)
    std::uint8_t fdc5820;   // // +0xdc5820: std::uint8_t R  (R/W cited: 0xbc73acf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc73770_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc737fb:W, 0xbc7393a:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t RW/W  (R/W cited: 0xbc737f1:RW, 0xbc73932:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xbc737f6:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbc737ed:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xbc73800:W)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc7377f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc73770_rcx, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc73770 rcx+0x1cfd0c8 field");
static_assert(offsetof(sub_bc73770_rcx, f1df3460) == 0x1df3460, "sub_0xbc73770 rcx+0x1df3460 field");
static_assert(offsetof(sub_bc73770_rcx, f1df7478) == 0x1df7478, "sub_0xbc73770 rcx+0x1df7478 field");
static_assert(offsetof(sub_bc73770_rcx, f1df7480) == 0x1df7480, "sub_0xbc73770 rcx+0x1df7480 field");
static_assert(offsetof(sub_bc73770_rcx, f1e55ab8) == 0x1e55ab8, "sub_0xbc73770 rcx+0x1e55ab8 field");
static_assert(offsetof(sub_bc73770_rcx, f1e7dab8) == 0x1e7dab8, "sub_0xbc73770 rcx+0x1e7dab8 field");
static_assert(offsetof(sub_bc73770_rcx, f1e7dac0) == 0x1e7dac0, "sub_0xbc73770 rcx+0x1e7dac0 field");
static_assert(offsetof(sub_bc73770_rcx, f1e7dad0) == 0x1e7dad0, "sub_0xbc73770 rcx+0x1e7dad0 field");
static_assert(offsetof(sub_bc73770_rcx, f1ebf1d8) == 0x1ebf1d8, "sub_0xbc73770 rcx+0x1ebf1d8 field");
static_assert(offsetof(sub_bc73770_rcx, f1ebf1e0) == 0x1ebf1e0, "sub_0xbc73770 rcx+0x1ebf1e0 field");
static_assert(sizeof(sub_bc73770_rcx) >= 0x1ebf1e1, "sub_0xbc73770 rcx sizeof lower bound");

static_assert(offsetof(sub_bc73770_rdx, f0) == 0x0, "sub_0xbc73770 rdx+0x0 field");
static_assert(sizeof(sub_bc73770_rdx) >= 0x2, "sub_0xbc73770 rdx sizeof lower bound");

static_assert(offsetof(sub_bc73770_r8, f0) == 0x0, "sub_0xbc73770 r8+0x0 field");
static_assert(offsetof(sub_bc73770_r8, f8) == 0x8, "sub_0xbc73770 r8+0x8 field");
static_assert(offsetof(sub_bc73770_r8, f10) == 0x10, "sub_0xbc73770 r8+0x10 field");
static_assert(offsetof(sub_bc73770_r8, f18) == 0x18, "sub_0xbc73770 r8+0x18 field");
static_assert(offsetof(sub_bc73770_r8, f20) == 0x20, "sub_0xbc73770 r8+0x20 field");
static_assert(offsetof(sub_bc73770_r8, f22) == 0x22, "sub_0xbc73770 r8+0x22 field");
static_assert(offsetof(sub_bc73770_r8, f24) == 0x24, "sub_0xbc73770 r8+0x24 field");
static_assert(offsetof(sub_bc73770_r8, f25) == 0x25, "sub_0xbc73770 r8+0x25 field");
static_assert(offsetof(sub_bc73770_r8, f26) == 0x26, "sub_0xbc73770 r8+0x26 field");
static_assert(offsetof(sub_bc73770_r8, f28000) == 0x28000, "sub_0xbc73770 r8+0x28000 field");
static_assert(sizeof(sub_bc73770_r8) >= 0x28008, "sub_0xbc73770 r8 sizeof lower bound");

static_assert(offsetof(sub_bc73770_rax, f0) == 0x0, "sub_0xbc73770 rax+0x0 field");
static_assert(offsetof(sub_bc73770_rax, f8) == 0x8, "sub_0xbc73770 rax+0x8 field");
static_assert(sizeof(sub_bc73770_rax) >= 0x10, "sub_0xbc73770 rax sizeof lower bound");

static_assert(offsetof(sub_bc73770_rbp, f4) == 0x4, "sub_0xbc73770 rbp+0x4 field");
static_assert(offsetof(sub_bc73770_rbp, f8) == 0x8, "sub_0xbc73770 rbp+0x8 field");
static_assert(offsetof(sub_bc73770_rbp, f14) == 0x14, "sub_0xbc73770 rbp+0x14 field");
static_assert(offsetof(sub_bc73770_rbp, f18) == 0x18, "sub_0xbc73770 rbp+0x18 field");
static_assert(offsetof(sub_bc73770_rbp, f20) == 0x20, "sub_0xbc73770 rbp+0x20 field");
static_assert(offsetof(sub_bc73770_rbp, f28) == 0x28, "sub_0xbc73770 rbp+0x28 field");
static_assert(offsetof(sub_bc73770_rbp, f2c) == 0x2c, "sub_0xbc73770 rbp+0x2c field");
static_assert(offsetof(sub_bc73770_rbp, f2d) == 0x2d, "sub_0xbc73770 rbp+0x2d field");
static_assert(offsetof(sub_bc73770_rbp, f2e) == 0x2e, "sub_0xbc73770 rbp+0x2e field");
static_assert(offsetof(sub_bc73770_rbp, f30) == 0x30, "sub_0xbc73770 rbp+0x30 field");
static_assert(offsetof(sub_bc73770_rbp, f90) == 0x90, "sub_0xbc73770 rbp+0x90 field");
static_assert(offsetof(sub_bc73770_rbp, f98) == 0x98, "sub_0xbc73770 rbp+0x98 field");
static_assert(sizeof(sub_bc73770_rbp) >= 0x99, "sub_0xbc73770 rbp sizeof lower bound");

static_assert(offsetof(sub_bc73770_rbx, fdc5818) == 0xdc5818, "sub_0xbc73770 rbx+0xdc5818 field");
static_assert(offsetof(sub_bc73770_rbx, fdc5820) == 0xdc5820, "sub_0xbc73770 rbx+0xdc5820 field");
static_assert(sizeof(sub_bc73770_rbx) >= 0xdc5821, "sub_0xbc73770 rbx sizeof lower bound");

static_assert(offsetof(sub_bc73770_rsp, f20) == 0x20, "sub_0xbc73770 rsp+0x20 field");
static_assert(offsetof(sub_bc73770_rsp, f28) == 0x28, "sub_0xbc73770 rsp+0x28 field");
static_assert(offsetof(sub_bc73770_rsp, f30) == 0x30, "sub_0xbc73770 rsp+0x30 field");
static_assert(offsetof(sub_bc73770_rsp, f38) == 0x38, "sub_0xbc73770 rsp+0x38 field");
static_assert(offsetof(sub_bc73770_rsp, f40) == 0x40, "sub_0xbc73770 rsp+0x40 field");
static_assert(offsetof(sub_bc73770_rsp, f80) == 0x80, "sub_0xbc73770 rsp+0x80 field");
static_assert(sizeof(sub_bc73770_rsp) >= 0x81, "sub_0xbc73770 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc73770  push rbp; 0xbc73771  push r15; 0xbc73773  push r14; 0xbc73775  push rsi
uintptr_t sub_bc73770(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
