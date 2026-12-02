#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569a9b0, reverse-engineered from the disassembly
// of [0x569a9b0, 0x569ac55), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are not derivable from static analysis.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings not derivable from static analysis.

// Struct for base register rcx (dereferenced in this function) [proven base, name/meaning not derivable]
#pragma pack(push, 1)
struct sub_569a9b0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x569a9d6:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x569ab86:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11,slot 86,slot 88,slot 89  (R/W cited: 0x569aa54:R, 0x569aa69:RW, 0x569aa72:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x569aa58:R)
    std::uint8_t pad0x19[0x3f];   // +0x19..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x569aa7a:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x569aa6e:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, name/meaning not derivable]
#pragma pack(push, 1)
struct sub_569a9b0_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x569aa30:R, 0x569aa62:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x569aa65:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x569aa22:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x569aa26:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x569a9fe:R)
    std::uint8_t pad0x21[0x247];   // +0x21..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t R  (R/W cited: 0x569a9f7:R)
    std::uint8_t pad0x269[0x3f];   // +0x269..+0x2a7 padding (no observed access)
    std::uint8_t f2a8;   // // +0x2a8: std::uint8_t R  (R/W cited: 0x569ab50:R)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R  (R/W cited: 0x569ab7d:R)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R  (R/W cited: 0x569ab6c:R)
    std::uint64_t f2c8;   // // +0x2c8: std::uint64_t R  (R/W cited: 0x569ab73:R)
    std::uint8_t pad0x2d0[0x8];   // +0x2d0..+0x2d7 padding (no observed access)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t R  (R/W cited: 0x569ab3f:R)
    std::uint8_t pad0x2d9[0x27];   // +0x2d9..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R  (R/W cited: 0x569ab36:R)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint8_t f308;   // // +0x308: std::uint8_t R  (R/W cited: 0x569ab25:R)
    std::uint8_t pad0x309[0x27];   // +0x309..+0x32f padding (no observed access)
    std::uint8_t f330;   // // +0x330: std::uint8_t R  (R/W cited: 0x569ab1c:R)
    std::uint8_t pad0x331[0x7];   // +0x331..+0x337 padding (no observed access)
    std::uint8_t f338;   // // +0x338: std::uint8_t R  (R/W cited: 0x569ab0b:R)
    std::uint8_t pad0x339[0x27];   // +0x339..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t R  (R/W cited: 0x569ab02:R)
    std::uint8_t pad0x361[0x7];   // +0x361..+0x367 padding (no observed access)
    std::uint8_t f368;   // // +0x368: std::uint8_t R  (R/W cited: 0x569aaf1:R)
    std::uint8_t pad0x369[0x27];   // +0x369..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t R  (R/W cited: 0x569aae8:R)
    std::uint8_t pad0x391[0x7];   // +0x391..+0x397 padding (no observed access)
    std::uint8_t f398;   // // +0x398: std::uint8_t R  (R/W cited: 0x569aad7:R)
    std::uint8_t pad0x399[0xf];   // +0x399..+0x3a7 padding (no observed access)
    std::uint8_t f3a8;   // // +0x3a8: std::uint8_t R  (R/W cited: 0x569aace:R)
    std::uint8_t pad0x3a9[0x7];   // +0x3a9..+0x3af padding (no observed access)
    std::uint8_t f3b0;   // // +0x3b0: std::uint8_t R  (R/W cited: 0x569aabd:R)
    std::uint8_t pad0x3b1[0xf];   // +0x3b1..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R  (R/W cited: 0x569aab4:R)
    std::uint8_t pad0x3c1[0x7];   // +0x3c1..+0x3c7 padding (no observed access)
    std::uint8_t f3c8;   // // +0x3c8: std::uint8_t R  (R/W cited: 0x569aaa3:R)
    std::uint8_t pad0x3c9[0xf];   // +0x3c9..+0x3d7 padding (no observed access)
    std::uint8_t f3d8;   // // +0x3d8: std::uint8_t R  (R/W cited: 0x569aa92:R)
    std::uint8_t pad0x3d9[0x17];   // +0x3d9..+0x3ef padding (no observed access)
    std::uint8_t f3f0;   // // +0x3f0: std::uint8_t R  (R/W cited: 0x569aa7e:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, name/meaning not derivable]
#pragma pack(push, 1)
struct sub_569a9b0_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 6,slot 11  (R/W cited: 0x569ac1e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, name/meaning not derivable]
#pragma pack(push, 1)
struct sub_569a9b0_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x569aa1b:W, 0x569abab:R, 0x569abae:R, 0x569abc4:R)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 6,slot 11  (R/W cited: 0x569a9d9:R, 0x569aa0c:W, 0x569ab5f:R, 0x569aba1:RW, 0x569abc7:R, 0x569ac21:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x569abba:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x569abe0:R, 0x569ac04:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x569ac08:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 2,slot 6,slot 11  (R/W cited: 0x569abe4:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x569ac25:W)
    std::uint8_t pad0x38[0x20];   // +0x38..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0x569ab5b:R, 0x569ac31:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, name/meaning not derivable]
#pragma pack(push, 1)
struct sub_569a9b0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x569a9c1:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, name/meaning not derivable]
#pragma pack(push, 1)
struct sub_569a9b0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x569a9bc:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_569a9b0_rcx, f0) == 0x0, "sub_0x569a9b0 rcx+0x0 field");
static_assert(offsetof(sub_569a9b0_rcx, f8) == 0x8, "sub_0x569a9b0 rcx+0x8 field");
static_assert(offsetof(sub_569a9b0_rcx, f10) == 0x10, "sub_0x569a9b0 rcx+0x10 field");
static_assert(offsetof(sub_569a9b0_rcx, f18) == 0x18, "sub_0x569a9b0 rcx+0x18 field");
static_assert(offsetof(sub_569a9b0_rcx, f58) == 0x58, "sub_0x569a9b0 rcx+0x58 field");
static_assert(offsetof(sub_569a9b0_rcx, f60) == 0x60, "sub_0x569a9b0 rcx+0x60 field");
static_assert(sizeof(sub_569a9b0_rcx) >= 0x61, "sub_0x569a9b0 rcx sizeof lower bound");

static_assert(offsetof(sub_569a9b0_rdx, f0) == 0x0, "sub_0x569a9b0 rdx+0x0 field");
static_assert(offsetof(sub_569a9b0_rdx, f8) == 0x8, "sub_0x569a9b0 rdx+0x8 field");
static_assert(offsetof(sub_569a9b0_rdx, f10) == 0x10, "sub_0x569a9b0 rdx+0x10 field");
static_assert(offsetof(sub_569a9b0_rdx, f18) == 0x18, "sub_0x569a9b0 rdx+0x18 field");
static_assert(offsetof(sub_569a9b0_rdx, f20) == 0x20, "sub_0x569a9b0 rdx+0x20 field");
static_assert(offsetof(sub_569a9b0_rdx, f268) == 0x268, "sub_0x569a9b0 rdx+0x268 field");
static_assert(offsetof(sub_569a9b0_rdx, f2a8) == 0x2a8, "sub_0x569a9b0 rdx+0x2a8 field");
static_assert(offsetof(sub_569a9b0_rdx, f2b0) == 0x2b0, "sub_0x569a9b0 rdx+0x2b0 field");
static_assert(offsetof(sub_569a9b0_rdx, f2c0) == 0x2c0, "sub_0x569a9b0 rdx+0x2c0 field");
static_assert(offsetof(sub_569a9b0_rdx, f2c8) == 0x2c8, "sub_0x569a9b0 rdx+0x2c8 field");
static_assert(offsetof(sub_569a9b0_rdx, f2d8) == 0x2d8, "sub_0x569a9b0 rdx+0x2d8 field");
static_assert(offsetof(sub_569a9b0_rdx, f300) == 0x300, "sub_0x569a9b0 rdx+0x300 field");
static_assert(offsetof(sub_569a9b0_rdx, f308) == 0x308, "sub_0x569a9b0 rdx+0x308 field");
static_assert(offsetof(sub_569a9b0_rdx, f330) == 0x330, "sub_0x569a9b0 rdx+0x330 field");
static_assert(offsetof(sub_569a9b0_rdx, f338) == 0x338, "sub_0x569a9b0 rdx+0x338 field");
static_assert(offsetof(sub_569a9b0_rdx, f360) == 0x360, "sub_0x569a9b0 rdx+0x360 field");
static_assert(offsetof(sub_569a9b0_rdx, f368) == 0x368, "sub_0x569a9b0 rdx+0x368 field");
static_assert(offsetof(sub_569a9b0_rdx, f390) == 0x390, "sub_0x569a9b0 rdx+0x390 field");
static_assert(offsetof(sub_569a9b0_rdx, f398) == 0x398, "sub_0x569a9b0 rdx+0x398 field");
static_assert(offsetof(sub_569a9b0_rdx, f3a8) == 0x3a8, "sub_0x569a9b0 rdx+0x3a8 field");
static_assert(offsetof(sub_569a9b0_rdx, f3b0) == 0x3b0, "sub_0x569a9b0 rdx+0x3b0 field");
static_assert(offsetof(sub_569a9b0_rdx, f3c0) == 0x3c0, "sub_0x569a9b0 rdx+0x3c0 field");
static_assert(offsetof(sub_569a9b0_rdx, f3c8) == 0x3c8, "sub_0x569a9b0 rdx+0x3c8 field");
static_assert(offsetof(sub_569a9b0_rdx, f3d8) == 0x3d8, "sub_0x569a9b0 rdx+0x3d8 field");
static_assert(offsetof(sub_569a9b0_rdx, f3f0) == 0x3f0, "sub_0x569a9b0 rdx+0x3f0 field");
static_assert(sizeof(sub_569a9b0_rdx) >= 0x3f1, "sub_0x569a9b0 rdx sizeof lower bound");

static_assert(offsetof(sub_569a9b0_r15, f0) == 0x0, "sub_0x569a9b0 r15+0x0 field");
static_assert(sizeof(sub_569a9b0_r15) >= 0x8, "sub_0x569a9b0 r15 sizeof lower bound");

static_assert(offsetof(sub_569a9b0_rax, f0) == 0x0, "sub_0x569a9b0 rax+0x0 field");
static_assert(offsetof(sub_569a9b0_rax, f8) == 0x8, "sub_0x569a9b0 rax+0x8 field");
static_assert(offsetof(sub_569a9b0_rax, f10) == 0x10, "sub_0x569a9b0 rax+0x10 field");
static_assert(offsetof(sub_569a9b0_rax, f20) == 0x20, "sub_0x569a9b0 rax+0x20 field");
static_assert(offsetof(sub_569a9b0_rax, f28) == 0x28, "sub_0x569a9b0 rax+0x28 field");
static_assert(offsetof(sub_569a9b0_rax, f30) == 0x30, "sub_0x569a9b0 rax+0x30 field");
static_assert(offsetof(sub_569a9b0_rax, f58) == 0x58, "sub_0x569a9b0 rax+0x58 field");
static_assert(sizeof(sub_569a9b0_rax) >= 0x60, "sub_0x569a9b0 rax sizeof lower bound");

static_assert(offsetof(sub_569a9b0_rbp, f0) == 0x0, "sub_0x569a9b0 rbp+0x0 field");
static_assert(sizeof(sub_569a9b0_rbp) >= 0x8, "sub_0x569a9b0 rbp sizeof lower bound");

static_assert(offsetof(sub_569a9b0_rsp, f50) == 0x50, "sub_0x569a9b0 rsp+0x50 field");
static_assert(sizeof(sub_569a9b0_rsp) >= 0x51, "sub_0x569a9b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - not derivable from static analysis; the first instructions of the prologue are cited.
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x569a9b0  push rbp; 0x569a9b1  push r15; 0x569a9b3  push r14; 0x569a9b5  push rsi
uintptr_t sub_569a9b0(void* a0, void* a1);   // signature: rcx=a0 (vector/buffer), rdx=a1 (source), returns *(a1+0x2A8)

} // namespace native::helpers