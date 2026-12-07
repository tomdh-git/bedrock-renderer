#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc74120, reverse-engineered from the disassembly
// of [0xbc74120, 0xbc7436e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc74120_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc741d7:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc74120_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0xbc74214:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xbc741da:R, 0xbc74208:W, 0xbc742c5:R)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0xbc74210:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc74120_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xbc74177:W, 0xbc741e6:W, 0xbc7433d:W)
    std::uint32_t f28;   // +0x28: std::uint32_t RW/W  (R/W cited: 0xbc74172:W, 0xbc741de:W, 0xbc74338:RW)
    std::uint8_t pad0x2c[0xe];   // +0x2c..+0x39 padding (no observed access)
    std::uint16_t f3a;   // +0x3a: std::uint16_t R  (R/W cited: 0xbc74345:R, 0xbc74355:R)
    std::uint32_t f3c;   // +0x3c: std::uint32_t R/W  (R/W cited: 0xbc74266:W, 0xbc7427f:R)
    std::uint8_t f40;   // +0x40: std::uint8_t R/W  (R/W cited: 0xbc742e4:W, 0xbc74315:R)
    std::uint8_t pad0x41[0x3];   // +0x41..+0x43 padding (no observed access)
    std::uint8_t f44;   // +0x44: std::uint8_t W  (R/W cited: 0xbc742c9:W)
    std::uint8_t pad0x45[0x1];   // +0x45..+0x45 padding (no observed access)
    std::uint8_t f46;   // +0x46: std::uint8_t W  (R/W cited: 0xbc742ce:W)
    std::uint8_t pad0x47[0x1];   // +0x47..+0x47 padding (no observed access)
    std::uint16_t f48;   // +0x48: std::uint16_t W  (R/W cited: 0xbc742d3:W)
    std::uint8_t f4a;   // +0x4a: std::uint8_t W  (R/W cited: 0xbc742da:W)
    std::uint8_t pad0x4b[0x1];   // +0x4b..+0x4b padding (no observed access)
    std::uint8_t f4c;   // +0x4c: std::uint8_t W  (R/W cited: 0xbc742df:W)
    std::uint8_t f4d;   // +0x4d: std::uint8_t W  (R/W cited: 0xbc742e8:W)
    std::uint8_t pad0x4e[0x2];   // +0x4e..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t W  (R/W cited: 0xbc742ed:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    void* f58;   // +0x58: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xbc74233:W, 0xbc7428f:R, 0xbc74310:R)
    std::uint8_t f60;   // +0x60: std::uint8_t W  (R/W cited: 0xbc7423f:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // +0x68: std::uint8_t W  (R/W cited: 0xbc7421f:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t W  (R/W cited: 0xbc7426e:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] R/W  (R/W cited: 0xbc74227:W, 0xbc74294:R, 0xbc7429d:W)
    // +0x80: std::uint64_t R/W  (R/W cited: 0xbc742a2:R, 0xbc742b1:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f88;   // +0x88: std::uint64_t W  (R/W cited: 0xbc74273:W)
    std::uint8_t f90;   // +0x90: std::uint8_t R/W  (R/W cited: 0xbc74217:R, 0xbc7424b:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // +0x98: std::uint8_t W  (R/W cited: 0xbc74253:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint32_t fa0;   // +0xa0: std::uint32_t W  (R/W cited: 0xbc7425b:W)
    std::uint8_t pad0xa4[0x4];   // +0xa4..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // +0xa8: std::uint8_t R/W  (R/W cited: 0xbc7414c:W, 0xbc7416a:R)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint32_t fb0;   // +0xb0: std::uint32_t W  (R/W cited: 0xbc74154:W)
    std::uint8_t pad0xb4[0x4];   // +0xb4..+0xb7 padding (no observed access)
    std::uint32_t fb8;   // +0xb8: std::uint32_t W  (R/W cited: 0xbc7415f:W)
    std::uint8_t pad0xbc[0x4];   // +0xbc..+0xbf padding (no observed access)
    std::uint8_t fc0;   // +0xc0: std::uint8_t R/W  (R/W cited: 0xbc742f2:W, 0xbc7431a:R)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint32_t fc8;   // +0xc8: std::uint32_t W  (R/W cited: 0xbc742fa:W)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint32_t fd0;   // +0xd0: std::uint32_t W  (R/W cited: 0xbc74305:W)
    std::uint8_t pad0xd4[0x6c];   // +0xd4..+0x13f padding (no observed access)
    std::uint32_t f140;   // +0x140: std::uint32_t R  (R/W cited: 0xbc7413e:R)
    std::uint8_t pad0x144[0x4];   // +0x144..+0x147 padding (no observed access)
    std::uint64_t f148;   // +0x148: std::uint64_t R  (R/W cited: 0xbc741c3:R)
    std::uint8_t f150;   // +0x150: std::uint8_t R  (R/W cited: 0xbc7418c:R);
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc74120_rcx, f0) == 0x0, "sub_0xbc74120 rcx+0x0 field");
static_assert(sizeof(sub_bc74120_rcx) >= 0x8, "sub_0xbc74120 rcx sizeof lower bound");

static_assert(offsetof(sub_bc74120_rax, f0) == 0x0, "sub_0xbc74120 rax+0x0 field");
static_assert(offsetof(sub_bc74120_rax, f8) == 0x8, "sub_0xbc74120 rax+0x8 field");
static_assert(offsetof(sub_bc74120_rax, f10) == 0x10, "sub_0xbc74120 rax+0x10 field");
static_assert(sizeof(sub_bc74120_rax) >= 0x11, "sub_0xbc74120 rax sizeof lower bound");

static_assert(offsetof(sub_bc74120_rsp, f20) == 0x20, "sub_0xbc74120 rsp+0x20 field");
static_assert(offsetof(sub_bc74120_rsp, f28) == 0x28, "sub_0xbc74120 rsp+0x28 field");
static_assert(offsetof(sub_bc74120_rsp, f3a) == 0x3a, "sub_0xbc74120 rsp+0x3a field");
static_assert(offsetof(sub_bc74120_rsp, f3c) == 0x3c, "sub_0xbc74120 rsp+0x3c field");
static_assert(offsetof(sub_bc74120_rsp, f40) == 0x40, "sub_0xbc74120 rsp+0x40 field");
static_assert(offsetof(sub_bc74120_rsp, f44) == 0x44, "sub_0xbc74120 rsp+0x44 field");
static_assert(offsetof(sub_bc74120_rsp, f46) == 0x46, "sub_0xbc74120 rsp+0x46 field");
static_assert(offsetof(sub_bc74120_rsp, f48) == 0x48, "sub_0xbc74120 rsp+0x48 field");
static_assert(offsetof(sub_bc74120_rsp, f4a) == 0x4a, "sub_0xbc74120 rsp+0x4a field");
static_assert(offsetof(sub_bc74120_rsp, f4c) == 0x4c, "sub_0xbc74120 rsp+0x4c field");
static_assert(offsetof(sub_bc74120_rsp, f4d) == 0x4d, "sub_0xbc74120 rsp+0x4d field");
static_assert(offsetof(sub_bc74120_rsp, f50) == 0x50, "sub_0xbc74120 rsp+0x50 field");
static_assert(offsetof(sub_bc74120_rsp, f58) == 0x58, "sub_0xbc74120 rsp+0x58 field");
static_assert(offsetof(sub_bc74120_rsp, f60) == 0x60, "sub_0xbc74120 rsp+0x60 field");
static_assert(offsetof(sub_bc74120_rsp, f68) == 0x68, "sub_0xbc74120 rsp+0x68 field");
static_assert(offsetof(sub_bc74120_rsp, f70) == 0x70, "sub_0xbc74120 rsp+0x70 field");
static_assert(offsetof(sub_bc74120_rsp, f78) == 0x78, "sub_0xbc74120 rsp+0x78 field");
static_assert(offsetof(sub_bc74120_rsp, f88) == 0x88, "sub_0xbc74120 rsp+0x88 field");
static_assert(offsetof(sub_bc74120_rsp, f90) == 0x90, "sub_0xbc74120 rsp+0x90 field");
static_assert(offsetof(sub_bc74120_rsp, f98) == 0x98, "sub_0xbc74120 rsp+0x98 field");
static_assert(offsetof(sub_bc74120_rsp, fa0) == 0xa0, "sub_0xbc74120 rsp+0xa0 field");
static_assert(offsetof(sub_bc74120_rsp, fa8) == 0xa8, "sub_0xbc74120 rsp+0xa8 field");
static_assert(offsetof(sub_bc74120_rsp, fb0) == 0xb0, "sub_0xbc74120 rsp+0xb0 field");
static_assert(offsetof(sub_bc74120_rsp, fb8) == 0xb8, "sub_0xbc74120 rsp+0xb8 field");
static_assert(offsetof(sub_bc74120_rsp, fc0) == 0xc0, "sub_0xbc74120 rsp+0xc0 field");
static_assert(offsetof(sub_bc74120_rsp, fc8) == 0xc8, "sub_0xbc74120 rsp+0xc8 field");
static_assert(offsetof(sub_bc74120_rsp, fd0) == 0xd0, "sub_0xbc74120 rsp+0xd0 field");
static_assert(offsetof(sub_bc74120_rsp, f140) == 0x140, "sub_0xbc74120 rsp+0x140 field");
static_assert(offsetof(sub_bc74120_rsp, f148) == 0x148, "sub_0xbc74120 rsp+0x148 field");
static_assert(offsetof(sub_bc74120_rsp, f150) == 0x150, "sub_0xbc74120 rsp+0x150 field");
static_assert(sizeof(sub_bc74120_rsp) >= 0x151, "sub_0xbc74120 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc74120  push r15; 0xbc74122  push r14; 0xbc74124  push r13; 0xbc74126  push r12
uintptr_t sub_bc74120(void* self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint64_t a5, std::uint8_t a6);

} // namespace native::helpers