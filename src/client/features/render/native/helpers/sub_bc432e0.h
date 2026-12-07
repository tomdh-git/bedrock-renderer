#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc432e0, reverse-engineered from the disassembly
// of [0xbc432e0, 0xbc4350b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1  (R/W cited: 0xbc43410:R, 0xbc43496:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc4332d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc43492:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xbc434a9:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbc434ad:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbc434b1:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xbc434b5:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbc434bd:W)
    std::uint8_t pad0x39[0x3];   // +0x39..+0x3b padding (no observed access)
    std::uint8_t f3c;   // // +0x3c: std::uint8_t W  (R/W cited: 0xbc434c5:W)
    std::uint8_t pad0x3d[0x3];   // +0x3d..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xbc43337:W, 0xbc434c9:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 3  (R/W cited: 0xbc43309:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_r9 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xbc43342:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc43324:R, 0xbc43331:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xbc43460:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_r13 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xbc43447:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc43420:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] R  (R/W cited: 0xbc43398:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc43390:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc433ac:R, 0xbc433d2:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R  (R/W cited: 0xbc433a1:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0xbc433a5:R)
    std::uint32_t f40;   // // +0x40: std::uint32_t R  (R/W cited: 0xbc434b9:R)
    std::uint16_t f44;   // // +0x44: std::uint16_t R  (R/W cited: 0xbc434c0:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xbc43413:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc43311:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xbc433b5:W, 0xbc4347e:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc43476:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0xbc43482:W, 0xbc43499:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0xbc43486:W, 0xbc4349d:R)
    void* f28;   // // +0x28: void* R/W  (R/W cited: 0xbc4348a:W, 0xbc434a1:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xbc4348e:W, 0xbc434a5:R)
    std::uint8_t pad0x38[0x10];   // +0x38..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0xbc433b8:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0xbc4339d:W, 0xbc4347a:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t R/W  (R/W cited: 0xbc43394:W, 0xbc43472:R)
    std::uint8_t pad0x68[0x8];   // +0x68..+0x6f padding (no observed access)
    void* f70;   // // +0x70: void* R // vtable-call slot(s) slot 3,slot 4,slot 6,slot 7  (R/W cited: 0xbc43362:R, 0xbc4338c:R, 0xbc433b2:R)
    std::uint8_t f78;   // // +0x78: std::uint8_t R  (R/W cited: 0xbc4337b:R)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R/W  (R/W cited: 0xbc4331d:W, 0xbc43346:W, 0xbc43366:R)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xbc4334d:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0xbc432fb:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc433e5:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc433e8:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc432e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbc43354:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xbc43359:W)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc432f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc432e0_rdx, f0) == 0x0, "sub_0xbc432e0 rdx+0x0 field");
static_assert(offsetof(sub_bc432e0_rdx, f10) == 0x10, "sub_0xbc432e0 rdx+0x10 field");
static_assert(offsetof(sub_bc432e0_rdx, f18) == 0x18, "sub_0xbc432e0 rdx+0x18 field");
static_assert(offsetof(sub_bc432e0_rdx, f20) == 0x20, "sub_0xbc432e0 rdx+0x20 field");
static_assert(offsetof(sub_bc432e0_rdx, f28) == 0x28, "sub_0xbc432e0 rdx+0x28 field");
static_assert(offsetof(sub_bc432e0_rdx, f30) == 0x30, "sub_0xbc432e0 rdx+0x30 field");
static_assert(offsetof(sub_bc432e0_rdx, f38) == 0x38, "sub_0xbc432e0 rdx+0x38 field");
static_assert(offsetof(sub_bc432e0_rdx, f3c) == 0x3c, "sub_0xbc432e0 rdx+0x3c field");
static_assert(offsetof(sub_bc432e0_rdx, f40) == 0x40, "sub_0xbc432e0 rdx+0x40 field");
static_assert(sizeof(sub_bc432e0_rdx) >= 0x41, "sub_0xbc432e0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc432e0_r8, f0) == 0x0, "sub_0xbc432e0 r8+0x0 field");
static_assert(sizeof(sub_bc432e0_r8) >= 0x8, "sub_0xbc432e0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc432e0_r9, f10) == 0x10, "sub_0xbc432e0 r9+0x10 field");
static_assert(offsetof(sub_bc432e0_r9, f18) == 0x18, "sub_0xbc432e0 r9+0x18 field");
static_assert(sizeof(sub_bc432e0_r9) >= 0x20, "sub_0xbc432e0 r9 sizeof lower bound");

static_assert(offsetof(sub_bc432e0_r12, f1) == 0x1, "sub_0xbc432e0 r12+0x1 field");
static_assert(sizeof(sub_bc432e0_r12) >= 0x2, "sub_0xbc432e0 r12 sizeof lower bound");

static_assert(offsetof(sub_bc432e0_r13, f1) == 0x1, "sub_0xbc432e0 r13+0x1 field");
static_assert(offsetof(sub_bc432e0_r13, f28) == 0x28, "sub_0xbc432e0 r13+0x28 field");
static_assert(sizeof(sub_bc432e0_r13) >= 0x29, "sub_0xbc432e0 r13 sizeof lower bound");

static_assert(offsetof(sub_bc432e0_r15, f8) == 0x8, "sub_0xbc432e0 r15+0x8 field");
static_assert(offsetof(sub_bc432e0_r15, f18) == 0x18, "sub_0xbc432e0 r15+0x18 field");
static_assert(offsetof(sub_bc432e0_r15, f20) == 0x20, "sub_0xbc432e0 r15+0x20 field");
static_assert(offsetof(sub_bc432e0_r15, f30) == 0x30, "sub_0xbc432e0 r15+0x30 field");
static_assert(offsetof(sub_bc432e0_r15, f38) == 0x38, "sub_0xbc432e0 r15+0x38 field");
static_assert(offsetof(sub_bc432e0_r15, f40) == 0x40, "sub_0xbc432e0 r15+0x40 field");
static_assert(offsetof(sub_bc432e0_r15, f44) == 0x44, "sub_0xbc432e0 r15+0x44 field");
static_assert(sizeof(sub_bc432e0_r15) >= 0x46, "sub_0xbc432e0 r15 sizeof lower bound");

static_assert(offsetof(sub_bc432e0_rax, f8) == 0x8, "sub_0xbc432e0 rax+0x8 field");
static_assert(offsetof(sub_bc432e0_rax, f18) == 0x18, "sub_0xbc432e0 rax+0x18 field");
static_assert(sizeof(sub_bc432e0_rax) >= 0x20, "sub_0xbc432e0 rax sizeof lower bound");

static_assert(offsetof(sub_bc432e0_rbp, f0) == 0x0, "sub_0xbc432e0 rbp+0x0 field");
static_assert(offsetof(sub_bc432e0_rbp, f10) == 0x10, "sub_0xbc432e0 rbp+0x10 field");
static_assert(offsetof(sub_bc432e0_rbp, f18) == 0x18, "sub_0xbc432e0 rbp+0x18 field");
static_assert(offsetof(sub_bc432e0_rbp, f20) == 0x20, "sub_0xbc432e0 rbp+0x20 field");
static_assert(offsetof(sub_bc432e0_rbp, f28) == 0x28, "sub_0xbc432e0 rbp+0x28 field");
static_assert(offsetof(sub_bc432e0_rbp, f30) == 0x30, "sub_0xbc432e0 rbp+0x30 field");
static_assert(offsetof(sub_bc432e0_rbp, f48) == 0x48, "sub_0xbc432e0 rbp+0x48 field");
static_assert(offsetof(sub_bc432e0_rbp, f50) == 0x50, "sub_0xbc432e0 rbp+0x50 field");
static_assert(offsetof(sub_bc432e0_rbp, f60) == 0x60, "sub_0xbc432e0 rbp+0x60 field");
static_assert(offsetof(sub_bc432e0_rbp, f70) == 0x70, "sub_0xbc432e0 rbp+0x70 field");
static_assert(offsetof(sub_bc432e0_rbp, f78) == 0x78, "sub_0xbc432e0 rbp+0x78 field");
static_assert(offsetof(sub_bc432e0_rbp, f80) == 0x80, "sub_0xbc432e0 rbp+0x80 field");
static_assert(offsetof(sub_bc432e0_rbp, f88) == 0x88, "sub_0xbc432e0 rbp+0x88 field");
static_assert(offsetof(sub_bc432e0_rbp, f90) == 0x90, "sub_0xbc432e0 rbp+0x90 field");
static_assert(sizeof(sub_bc432e0_rbp) >= 0x98, "sub_0xbc432e0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc432e0_rdi, f0) == 0x0, "sub_0xbc432e0 rdi+0x0 field");
static_assert(offsetof(sub_bc432e0_rdi, f8) == 0x8, "sub_0xbc432e0 rdi+0x8 field");
static_assert(sizeof(sub_bc432e0_rdi) >= 0x10, "sub_0xbc432e0 rdi sizeof lower bound");

static_assert(offsetof(sub_bc432e0_rsp, f20) == 0x20, "sub_0xbc432e0 rsp+0x20 field");
static_assert(offsetof(sub_bc432e0_rsp, f28) == 0x28, "sub_0xbc432e0 rsp+0x28 field");
static_assert(offsetof(sub_bc432e0_rsp, f80) == 0x80, "sub_0xbc432e0 rsp+0x80 field");
static_assert(sizeof(sub_bc432e0_rsp) >= 0x81, "sub_0xbc432e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc432e0  push rbp; 0xbc432e1  push r15; 0xbc432e3  push r14; 0xbc432e5  push r13
void* sub_bc432e0(void* a1, sub_bc432e0_rdx* a2, sub_bc432e0_r8* a3, sub_bc432e0_r9* a4);

} // namespace native::helpers
