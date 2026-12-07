#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc7f3d0, reverse-engineered from the disassembly
// of [0xbc7f3d0, 0xbc7f698), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xbc7f4d2:W)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0xbc7f43c:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t W  (R/W cited: 0xbc7f4d5:W)
    std::uint8_t fc;   // // +0x0c: std::uint8_t W  (R/W cited: 0xbc7f4dc:W)
    std::uint8_t pad0x0d[0x63];   // +0x0d..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R/W  (R/W cited: 0xbc7f401:R, 0xbc7f52b:W, 0xbc7f576:W, 0xbc7f64c:R, 0xbc7f675:R)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    void* f78;   // // +0x78: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7f52f:R, 0xbc7f533:W, 0xbc7f57a:W)
    std::uint8_t f80;   // // +0x80: std::uint8_t R/W  (R/W cited: 0xbc7f405:R, 0xbc7f519:R, 0xbc7f57e:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint32_t f88;   // // +0x88: std::uint32_t R/W  (R/W cited: 0xbc7f416:R, 0xbc7f46b:R, 0xbc7f472:W)
    std::uint32_t f8c;   // // +0x8c: std::uint32_t R/W  (R/W cited: 0xbc7f41d:R, 0xbc7f479:W)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0xbc7f480:W)
    std::uint8_t pad0x91[0xf];   // +0x91..+0x9f padding (no observed access)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 15,slot 22  (R/W cited: 0xbc7f486:R, 0xbc7f4b6:R)
    std::uint8_t pad0xa8[0x8];   // +0xa8..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t W  (R/W cited: 0xbc7f4bd:W)
    void* fb8;   // // +0xb8: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7f48d:R)
    std::uint32_t fc0;   // // +0xc0: std::uint32_t W  (R/W cited: 0xbc7f4e0:W)
    std::uint8_t pad0xc4[0x5];   // +0xc4..+0xc8 padding (no observed access)
    std::uint8_t fc9;   // // +0xc9: std::uint8_t W  (R/W cited: 0xbc7f626:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7f590:R, 0xbc7f5a5:R, 0xbc7f5c4:R, 0xbc7f5d9:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7f527:RW, 0xbc7f572:RW, 0xbc7f58a:RW, 0xbc7f5be:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7f59f:RW, 0xbc7f5d3:RW)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W  (R/W cited: 0xbc7f40e:R, 0xbc7f569:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_r15 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t RW  (R/W cited: 0xbc7f448:RW)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0xbc7f44e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7f545:R, 0xbc7f593:R, 0xbc7f5c7:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc7f5f7:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7f55a:R, 0xbc7f5a8:R, 0xbc7f5dc:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xbc7f3eb:W)
    std::uint8_t pad0x08[0x68];   // +0x08..+0x6f padding (no observed access)
    std::uint32_t f70;   // // +0x70: std::uint32_t R  (R/W cited: 0xbc7f468:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7f542:R, 0xbc7f557:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7f53c:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7f551:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7f3d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc7f67e:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc7f3e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc7f3d0_rcx, f0) == 0x0, "sub_0xbc7f3d0 rcx+0x0 field");
static_assert(offsetof(sub_bc7f3d0_rcx, f4) == 0x4, "sub_0xbc7f3d0 rcx+0x4 field");
static_assert(offsetof(sub_bc7f3d0_rcx, f8) == 0x8, "sub_0xbc7f3d0 rcx+0x8 field");
static_assert(offsetof(sub_bc7f3d0_rcx, fc) == 0xc, "sub_0xbc7f3d0 rcx+0xc field");
static_assert(offsetof(sub_bc7f3d0_rcx, f70) == 0x70, "sub_0xbc7f3d0 rcx+0x70 field");
static_assert(offsetof(sub_bc7f3d0_rcx, f78) == 0x78, "sub_0xbc7f3d0 rcx+0x78 field");
static_assert(offsetof(sub_bc7f3d0_rcx, f80) == 0x80, "sub_0xbc7f3d0 rcx+0x80 field");
static_assert(offsetof(sub_bc7f3d0_rcx, f88) == 0x88, "sub_0xbc7f3d0 rcx+0x88 field");
static_assert(offsetof(sub_bc7f3d0_rcx, f8c) == 0x8c, "sub_0xbc7f3d0 rcx+0x8c field");
static_assert(offsetof(sub_bc7f3d0_rcx, f90) == 0x90, "sub_0xbc7f3d0 rcx+0x90 field");
static_assert(offsetof(sub_bc7f3d0_rcx, fa0) == 0xa0, "sub_0xbc7f3d0 rcx+0xa0 field");
static_assert(offsetof(sub_bc7f3d0_rcx, fb0) == 0xb0, "sub_0xbc7f3d0 rcx+0xb0 field");
static_assert(offsetof(sub_bc7f3d0_rcx, fb8) == 0xb8, "sub_0xbc7f3d0 rcx+0xb8 field");
static_assert(offsetof(sub_bc7f3d0_rcx, fc0) == 0xc0, "sub_0xbc7f3d0 rcx+0xc0 field");
static_assert(offsetof(sub_bc7f3d0_rcx, fc9) == 0xc9, "sub_0xbc7f3d0 rcx+0xc9 field");
static_assert(sizeof(sub_bc7f3d0_rcx) >= 0xca, "sub_0xbc7f3d0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_rdx, f0) == 0x0, "sub_0xbc7f3d0 rdx+0x0 field");
static_assert(offsetof(sub_bc7f3d0_rdx, f8) == 0x8, "sub_0xbc7f3d0 rdx+0x8 field");
static_assert(offsetof(sub_bc7f3d0_rdx, fc) == 0xc, "sub_0xbc7f3d0 rdx+0xc field");
static_assert(sizeof(sub_bc7f3d0_rdx) >= 0x10, "sub_0xbc7f3d0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_r8, f0) == 0x0, "sub_0xbc7f3d0 r8+0x0 field");
static_assert(sizeof(sub_bc7f3d0_r8) >= 0x10, "sub_0xbc7f3d0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_r15, f10) == 0x10, "sub_0xbc7f3d0 r15+0x10 field");
static_assert(offsetof(sub_bc7f3d0_r15, f12) == 0x12, "sub_0xbc7f3d0 r15+0x12 field");
static_assert(sizeof(sub_bc7f3d0_r15) >= 0x13, "sub_0xbc7f3d0 r15 sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_rax, f0) == 0x0, "sub_0xbc7f3d0 rax+0x0 field");
static_assert(offsetof(sub_bc7f3d0_rax, f8) == 0x8, "sub_0xbc7f3d0 rax+0x8 field");
static_assert(sizeof(sub_bc7f3d0_rax) >= 0x10, "sub_0xbc7f3d0 rax sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_rbp, f0) == 0x0, "sub_0xbc7f3d0 rbp+0x0 field");
static_assert(offsetof(sub_bc7f3d0_rbp, f70) == 0x70, "sub_0xbc7f3d0 rbp+0x70 field");
static_assert(sizeof(sub_bc7f3d0_rbp) >= 0x74, "sub_0xbc7f3d0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_rbx, f0) == 0x0, "sub_0xbc7f3d0 rbx+0x0 field");
static_assert(offsetof(sub_bc7f3d0_rbx, f8) == 0x8, "sub_0xbc7f3d0 rbx+0x8 field");
static_assert(offsetof(sub_bc7f3d0_rbx, fc) == 0xc, "sub_0xbc7f3d0 rbx+0xc field");
static_assert(sizeof(sub_bc7f3d0_rbx) >= 0x10, "sub_0xbc7f3d0 rbx sizeof lower bound");

static_assert(offsetof(sub_bc7f3d0_rsp, f20) == 0x20, "sub_0xbc7f3d0 rsp+0x20 field");
static_assert(offsetof(sub_bc7f3d0_rsp, f80) == 0x80, "sub_0xbc7f3d0 rsp+0x80 field");
static_assert(sizeof(sub_bc7f3d0_rsp) >= 0x81, "sub_0xbc7f3d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc7f3d0  push rbp; 0xbc7f3d1  push r15; 0xbc7f3d3  push r14; 0xbc7f3d5  push r13
uintptr_t sub_bc7f3d0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
