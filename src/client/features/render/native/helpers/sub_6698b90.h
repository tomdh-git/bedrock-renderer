#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6698b90, reverse-engineered from the disassembly
// of [0x6698b90, 0x6698e2c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6698bcf:R, 0x6698d5f:R, 0x6698dea:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t RW  (R/W cited: 0x6698d6f:RW)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x6698d33:R)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x6698d2f:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x6698ba6:R)
    std::uint8_t pad0x41[0x4b];   // +0x41..+0x8b padding (no observed access)
    std::uint32_t f8c;   // // +0x8c: std::uint32_t R/W  (R/W cited: 0x6698bbf:R, 0x6698e17:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x6698da5:R, 0x6698dbd:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6698d9d:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x6698db5:RW)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_r13 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 5  (R/W cited: 0x6698d4b:R, 0x6698d6c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x6698d59:R, 0x6698d73:R, 0x6698d7a:R, 0x6698d7e:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x6698c16:R)
    std::uint8_t f11;   // // +0x11: std::uint8_t R  (R/W cited: 0x6698c2c:R)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0x6698c38:R)
    std::uint8_t f13;   // // +0x13: std::uint8_t R  (R/W cited: 0x6698c44:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x6698c50:R)
    std::uint8_t f15;   // // +0x15: std::uint8_t R  (R/W cited: 0x6698c5c:R)
    std::uint8_t f16;   // // +0x16: std::uint8_t R  (R/W cited: 0x6698c68:R)
    std::uint8_t f17;   // // +0x17: std::uint8_t R  (R/W cited: 0x6698c74:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x6698c83:R)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0x6698c8f:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x6698cb5:R)
    std::uint8_t f21;   // // +0x21: std::uint8_t R  (R/W cited: 0x6698cc1:R)
    std::uint8_t f22;   // // +0x22: std::uint8_t R  (R/W cited: 0x6698ccd:R)
    std::uint8_t f23;   // // +0x23: std::uint8_t R  (R/W cited: 0x6698cd9:R)
    std::uint8_t f24;   // // +0x24: std::uint8_t R  (R/W cited: 0x6698ce5:R)
    std::uint8_t f25;   // // +0x25: std::uint8_t R  (R/W cited: 0x6698cf1:R)
    std::uint8_t f26;   // // +0x26: std::uint8_t R  (R/W cited: 0x6698cfd:R)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x6698d09:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 1,slot 2,slot 3  (R/W cited: 0x6698bff:R, 0x6698d82:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 5  (R/W cited: 0x6698bf0:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6698d94:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x6698d8b:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6698bd3:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_rbx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x6698d77:W, 0x6698da9:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x6698dc1:R)
    std::uint8_t pad0x10[0x260];   // +0x10..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t R  (R/W cited: 0x6698c06:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6698b90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W  (R/W cited: 0x6698bba:W, 0x6698df3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6698b90_rcx, f8) == 0x8, "sub_0x6698b90 rcx+0x8 field");
static_assert(offsetof(sub_6698b90_rcx, f10) == 0x10, "sub_0x6698b90 rcx+0x10 field");
static_assert(offsetof(sub_6698b90_rcx, f18) == 0x18, "sub_0x6698b90 rcx+0x18 field");
static_assert(offsetof(sub_6698b90_rcx, f30) == 0x30, "sub_0x6698b90 rcx+0x30 field");
static_assert(offsetof(sub_6698b90_rcx, f40) == 0x40, "sub_0x6698b90 rcx+0x40 field");
static_assert(offsetof(sub_6698b90_rcx, f8c) == 0x8c, "sub_0x6698b90 rcx+0x8c field");
static_assert(sizeof(sub_6698b90_rcx) >= 0x90, "sub_0x6698b90 rcx sizeof lower bound");

static_assert(offsetof(sub_6698b90_r12, f0) == 0x0, "sub_0x6698b90 r12+0x0 field");
static_assert(offsetof(sub_6698b90_r12, f8) == 0x8, "sub_0x6698b90 r12+0x8 field");
static_assert(offsetof(sub_6698b90_r12, fc) == 0xc, "sub_0x6698b90 r12+0xc field");
static_assert(sizeof(sub_6698b90_r12) >= 0x10, "sub_0x6698b90 r12 sizeof lower bound");

static_assert(offsetof(sub_6698b90_r13, f0) == 0x0, "sub_0x6698b90 r13+0x0 field");
static_assert(offsetof(sub_6698b90_r13, f8) == 0x8, "sub_0x6698b90 r13+0x8 field");
static_assert(offsetof(sub_6698b90_r13, f10) == 0x10, "sub_0x6698b90 r13+0x10 field");
static_assert(offsetof(sub_6698b90_r13, f11) == 0x11, "sub_0x6698b90 r13+0x11 field");
static_assert(offsetof(sub_6698b90_r13, f12) == 0x12, "sub_0x6698b90 r13+0x12 field");
static_assert(offsetof(sub_6698b90_r13, f13) == 0x13, "sub_0x6698b90 r13+0x13 field");
static_assert(offsetof(sub_6698b90_r13, f14) == 0x14, "sub_0x6698b90 r13+0x14 field");
static_assert(offsetof(sub_6698b90_r13, f15) == 0x15, "sub_0x6698b90 r13+0x15 field");
static_assert(offsetof(sub_6698b90_r13, f16) == 0x16, "sub_0x6698b90 r13+0x16 field");
static_assert(offsetof(sub_6698b90_r13, f17) == 0x17, "sub_0x6698b90 r13+0x17 field");
static_assert(offsetof(sub_6698b90_r13, f18) == 0x18, "sub_0x6698b90 r13+0x18 field");
static_assert(offsetof(sub_6698b90_r13, f19) == 0x19, "sub_0x6698b90 r13+0x19 field");
static_assert(offsetof(sub_6698b90_r13, f20) == 0x20, "sub_0x6698b90 r13+0x20 field");
static_assert(offsetof(sub_6698b90_r13, f21) == 0x21, "sub_0x6698b90 r13+0x21 field");
static_assert(offsetof(sub_6698b90_r13, f22) == 0x22, "sub_0x6698b90 r13+0x22 field");
static_assert(offsetof(sub_6698b90_r13, f23) == 0x23, "sub_0x6698b90 r13+0x23 field");
static_assert(offsetof(sub_6698b90_r13, f24) == 0x24, "sub_0x6698b90 r13+0x24 field");
static_assert(offsetof(sub_6698b90_r13, f25) == 0x25, "sub_0x6698b90 r13+0x25 field");
static_assert(offsetof(sub_6698b90_r13, f26) == 0x26, "sub_0x6698b90 r13+0x26 field");
static_assert(offsetof(sub_6698b90_r13, f27) == 0x27, "sub_0x6698b90 r13+0x27 field");
static_assert(offsetof(sub_6698b90_r13, f28) == 0x28, "sub_0x6698b90 r13+0x28 field");
static_assert(sizeof(sub_6698b90_r13) >= 0x30, "sub_0x6698b90 r13 sizeof lower bound");

static_assert(offsetof(sub_6698b90_r14, f0) == 0x0, "sub_0x6698b90 r14+0x0 field");
static_assert(sizeof(sub_6698b90_r14) >= 0x8, "sub_0x6698b90 r14 sizeof lower bound");

static_assert(offsetof(sub_6698b90_r15, f8) == 0x8, "sub_0x6698b90 r15+0x8 field");
static_assert(offsetof(sub_6698b90_r15, f10) == 0x10, "sub_0x6698b90 r15+0x10 field");
static_assert(sizeof(sub_6698b90_r15) >= 0x11, "sub_0x6698b90 r15 sizeof lower bound");

static_assert(offsetof(sub_6698b90_rax, f0) == 0x0, "sub_0x6698b90 rax+0x0 field");
static_assert(sizeof(sub_6698b90_rax) >= 0x8, "sub_0x6698b90 rax sizeof lower bound");

static_assert(offsetof(sub_6698b90_rbx, f0) == 0x0, "sub_0x6698b90 rbx+0x0 field");
static_assert(offsetof(sub_6698b90_rbx, f8) == 0x8, "sub_0x6698b90 rbx+0x8 field");
static_assert(offsetof(sub_6698b90_rbx, f270) == 0x270, "sub_0x6698b90 rbx+0x270 field");
static_assert(sizeof(sub_6698b90_rbx) >= 0x271, "sub_0x6698b90 rbx sizeof lower bound");

static_assert(offsetof(sub_6698b90_rsp, f20) == 0x20, "sub_0x6698b90 rsp+0x20 field");
static_assert(sizeof(sub_6698b90_rsp) >= 0x28, "sub_0x6698b90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6698b90  push r15; 0x6698b92  push r14; 0x6698b94  push r13; 0x6698b96  push r12
uintptr_t sub_6698b90(void* a0, void* a1);

} // namespace native::helpers
