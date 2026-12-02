#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cb180, reverse-engineered from the disassembly
// of [0x56cb180, 0x56cb425), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cb180_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x56cb1a6:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x56cb356:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11,slot 86,slot 88,slot 89  (R/W cited: 0x56cb224:R, 0x56cb239:RW, 0x56cb242:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x56cb228:R)
    std::uint8_t pad0x19[0x3f];   // +0x19..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x56cb24a:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x56cb23e:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cb180_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x56cb200:R, 0x56cb232:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x56cb235:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x56cb1f2:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56cb1f6:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x56cb1ce:R)
    std::uint8_t pad0x21[0x247];   // +0x21..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t R  (R/W cited: 0x56cb1c7:R)
    std::uint8_t pad0x269[0x3f];   // +0x269..+0x2a7 padding (no observed access)
    std::uint8_t f2a8;   // // +0x2a8: std::uint8_t R  (R/W cited: 0x56cb320:R)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R  (R/W cited: 0x56cb34d:R)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R  (R/W cited: 0x56cb33c:R)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R  (R/W cited: 0x56cb343:R)
    std::uint8_t pad0x2d0[0x8];   // +0x2d0..+0x2d7 padding (no observed access)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t R  (R/W cited: 0x56cb30f:R)
    std::uint8_t pad0x2d9[0x27];   // +0x2d9..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R  (R/W cited: 0x56cb306:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint8_t f308;   // // +0x308: std::uint8_t R  (R/W cited: 0x56cb2f5:R)
    std::uint8_t pad0x309[0x27];   // +0x309..+0x32f padding (no observed access)
    std::uint8_t f330;   // // +0x330: std::uint8_t R  (R/W cited: 0x56cb2e4:R)
    std::uint8_t pad0x331[0x27];   // +0x331..+0x357 padding (no observed access)
    std::uint8_t f358;   // // +0x358: std::uint8_t R  (R/W cited: 0x56cb2db:R)
    std::uint8_t pad0x359[0x7];   // +0x359..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t R  (R/W cited: 0x56cb2ca:R)
    std::uint8_t pad0x361[0x27];   // +0x361..+0x387 padding (no observed access)
    std::uint8_t f388;   // // +0x388: std::uint8_t R  (R/W cited: 0x56cb2c1:R)
    std::uint8_t pad0x389[0x7];   // +0x389..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t R  (R/W cited: 0x56cb2b0:R)
    std::uint8_t pad0x391[0x27];   // +0x391..+0x3b7 padding (no observed access)
    std::uint8_t f3b8;   // // +0x3b8: std::uint8_t R  (R/W cited: 0x56cb2a7:R)
    std::uint8_t pad0x3b9[0x7];   // +0x3b9..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R  (R/W cited: 0x56cb296:R)
    std::uint8_t pad0x3c1[0xf];   // +0x3c1..+0x3cf padding (no observed access)
    std::uint8_t f3d0;   // // +0x3d0: std::uint8_t R  (R/W cited: 0x56cb28d:R)
    std::uint8_t pad0x3d1[0x7];   // +0x3d1..+0x3d7 padding (no observed access)
    std::uint8_t f3d8;   // // +0x3d8: std::uint8_t R  (R/W cited: 0x56cb27c:R)
    std::uint8_t pad0x3d9[0xf];   // +0x3d9..+0x3e7 padding (no observed access)
    std::uint8_t f3e8;   // // +0x3e8: std::uint8_t R  (R/W cited: 0x56cb273:R)
    std::uint8_t pad0x3e9[0x7];   // +0x3e9..+0x3ef padding (no observed access)
    std::uint8_t f3f0;   // // +0x3f0: std::uint8_t R  (R/W cited: 0x56cb262:R)
    std::uint8_t pad0x3f1[0xf];   // +0x3f1..+0x3ff padding (no observed access)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x56cb24e:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cb180_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 6,slot 11  (R/W cited: 0x56cb3ee:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cb180_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x56cb1eb:W, 0x56cb37b:R, 0x56cb37e:R, 0x56cb394:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x56cb1a9:R, 0x56cb1dc:W, 0x56cb32f:R, 0x56cb371:RW, 0x56cb397:R, 0x56cb3f1:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56cb38a:RW)   [accessed via raw offset cast, overlaps f8+4]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56cb3b0:R, 0x56cb3d4:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56cb3d8:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 2,slot 6,slot 11  (R/W cited: 0x56cb3b4:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x56cb3f5:W)
    std::uint8_t pad0x38[0x20];   // +0x38..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0x56cb32b:R, 0x56cb401:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cb180_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x56cb191:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cb180_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x56cb18c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cb180_rcx, f0) == 0x0, "sub_0x56cb180 rcx+0x0 field");
static_assert(offsetof(sub_56cb180_rcx, f8) == 0x8, "sub_0x56cb180 rcx+0x8 field");
static_assert(offsetof(sub_56cb180_rcx, f10) == 0x10, "sub_0x56cb180 rcx+0x10 field");
static_assert(offsetof(sub_56cb180_rcx, f18) == 0x18, "sub_0x56cb180 rcx+0x18 field");
static_assert(offsetof(sub_56cb180_rcx, f58) == 0x58, "sub_0x56cb180 rcx+0x58 field");
static_assert(offsetof(sub_56cb180_rcx, f60) == 0x60, "sub_0x56cb180 rcx+0x60 field");
static_assert(sizeof(sub_56cb180_rcx) >= 0x61, "sub_0x56cb180 rcx sizeof lower bound");

static_assert(offsetof(sub_56cb180_rdx, f0) == 0x0, "sub_0x56cb180 rdx+0x0 field");
static_assert(offsetof(sub_56cb180_rdx, f8) == 0x8, "sub_0x56cb180 rdx+0x8 field");
static_assert(offsetof(sub_56cb180_rdx, f10) == 0x10, "sub_0x56cb180 rdx+0x10 field");
static_assert(offsetof(sub_56cb180_rdx, f18) == 0x18, "sub_0x56cb180 rdx+0x18 field");
static_assert(offsetof(sub_56cb180_rdx, f20) == 0x20, "sub_0x56cb180 rdx+0x20 field");
static_assert(offsetof(sub_56cb180_rdx, f268) == 0x268, "sub_0x56cb180 rdx+0x268 field");
static_assert(offsetof(sub_56cb180_rdx, f2a8) == 0x2a8, "sub_0x56cb180 rdx+0x2a8 field");
static_assert(offsetof(sub_56cb180_rdx, f2b0) == 0x2b0, "sub_0x56cb180 rdx+0x2b0 field");
static_assert(offsetof(sub_56cb180_rdx, f2c0) == 0x2c0, "sub_0x56cb180 rdx+0x2c0 field");
static_assert(offsetof(sub_56cb180_rdx, f2c8) == 0x2c8, "sub_0x56cb180 rdx+0x2c8 field");
static_assert(offsetof(sub_56cb180_rdx, f2d8) == 0x2d8, "sub_0x56cb180 rdx+0x2d8 field");
static_assert(offsetof(sub_56cb180_rdx, f300) == 0x300, "sub_0x56cb180 rdx+0x300 field");
static_assert(offsetof(sub_56cb180_rdx, f308) == 0x308, "sub_0x56cb180 rdx+0x308 field");
static_assert(offsetof(sub_56cb180_rdx, f330) == 0x330, "sub_0x56cb180 rdx+0x330 field");
static_assert(offsetof(sub_56cb180_rdx, f358) == 0x358, "sub_0x56cb180 rdx+0x358 field");
static_assert(offsetof(sub_56cb180_rdx, f360) == 0x360, "sub_0x56cb180 rdx+0x360 field");
static_assert(offsetof(sub_56cb180_rdx, f388) == 0x388, "sub_0x56cb180 rdx+0x388 field");
static_assert(offsetof(sub_56cb180_rdx, f390) == 0x390, "sub_0x56cb180 rdx+0x390 field");
static_assert(offsetof(sub_56cb180_rdx, f3b8) == 0x3b8, "sub_0x56cb180 rdx+0x3b8 field");
static_assert(offsetof(sub_56cb180_rdx, f3c0) == 0x3c0, "sub_0x56cb180 rdx+0x3c0 field");
static_assert(offsetof(sub_56cb180_rdx, f3d0) == 0x3d0, "sub_0x56cb180 rdx+0x3d0 field");
static_assert(offsetof(sub_56cb180_rdx, f3d8) == 0x3d8, "sub_0x56cb180 rdx+0x3d8 field");
static_assert(offsetof(sub_56cb180_rdx, f3e8) == 0x3e8, "sub_0x56cb180 rdx+0x3e8 field");
static_assert(offsetof(sub_56cb180_rdx, f3f0) == 0x3f0, "sub_0x56cb180 rdx+0x3f0 field");
static_assert(offsetof(sub_56cb180_rdx, f400) == 0x400, "sub_0x56cb180 rdx+0x400 field");
static_assert(sizeof(sub_56cb180_rdx) >= 0x401, "sub_0x56cb180 rdx sizeof lower bound");

static_assert(offsetof(sub_56cb180_r15, f0) == 0x0, "sub_0x56cb180 r15+0x0 field");
static_assert(sizeof(sub_56cb180_r15) >= 0x8, "sub_0x56cb180 r15 sizeof lower bound");

static_assert(offsetof(sub_56cb180_rax, f0) == 0x0, "sub_0x56cb180 rax+0x0 field");
static_assert(offsetof(sub_56cb180_rax, f8) == 0x8, "sub_0x56cb180 rax+0x8 field");
static_assert(offsetof(sub_56cb180_rax, f10) == 0x10, "sub_0x56cb180 rax+0x10 field");
static_assert(offsetof(sub_56cb180_rax, f20) == 0x20, "sub_0x56cb180 rax+0x20 field");
static_assert(offsetof(sub_56cb180_rax, f28) == 0x28, "sub_0x56cb180 rax+0x28 field");
static_assert(offsetof(sub_56cb180_rax, f30) == 0x30, "sub_0x56cb180 rax+0x30 field");
static_assert(offsetof(sub_56cb180_rax, f58) == 0x58, "sub_0x56cb180 rax+0x58 field");
static_assert(sizeof(sub_56cb180_rax) >= 0x60, "sub_0x56cb180 rax sizeof lower bound");

static_assert(offsetof(sub_56cb180_rbp, f0) == 0x0, "sub_0x56cb180 rbp+0x0 field");
static_assert(sizeof(sub_56cb180_rbp) >= 0x8, "sub_0x56cb180 rbp sizeof lower bound");

static_assert(offsetof(sub_56cb180_rsp, f50) == 0x50, "sub_0x56cb180 rsp+0x50 field");
static_assert(sizeof(sub_56cb180_rsp) >= 0x51, "sub_0x56cb180 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56cb180  push rbp; 0x56cb181  push r15; 0x56cb183  push r14; 0x56cb185  push rsi
uintptr_t sub_56cb180(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
