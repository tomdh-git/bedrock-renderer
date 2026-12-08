#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bb682b0, reverse-engineered from the disassembly
// of [0xbb682b0, 0xbb6864f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb682b0_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xbb68390:R, 0xbb683cf:R, 0xbb683d2:W)
    // // +0x04: std::uint8_t R  (R/W cited: 0xbb682f2:R, 0xbb68317:R, 0xbb683b8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f8;   // // +0x08: std::uint16_t W  (R/W cited: 0xbb683d5:W)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint32_t fc;   // // +0x0c: std::uint32_t W  (R/W cited: 0xbb683db:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbb683e2:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xbb683e6:W)
    std::uint8_t pad0x19[0x9];   // +0x19..+0x21 padding (no observed access)
    std::uint8_t f22;   // // +0x22: std::uint8_t W  (R/W cited: 0xbb683ea:W)
    std::uint8_t pad0x23[0x5];   // +0x23..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbb683ee:W, 0xbb683f4:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb682b0_r9 {
    std::uint8_t pad0x00[0x9a8];   // +0x00..+0x9a7 padding (no observed access)
    std::uint8_t f9a8;   // // +0x9a8: std::uint8_t R  (R/W cited: 0xbb682ce:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb682b0_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0xbb6838c:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb682b0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbb6857b:R)
    std::uint8_t pad0x08[0x6];   // +0x08..+0x0d padding (no observed access)
    std::uint8_t fe;   // // +0x0e: std::uint8_t R  (R/W cited: 0xbb68333:R)
    std::uint8_t ff;   // // +0x0f: std::uint8_t R/W  (R/W cited: 0xbb682d6:W, 0xbb6833b:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xbb682c3:W)
    std::uint8_t pad0x18[0x48];   // +0x18..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0xbb6832b:R)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0xbb68327:R)
    void* f70;   // // +0x70: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbb68323:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb682b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbb6836b:W, 0xbb68531:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbb68366:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbb682bb:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb682b0_rcx, f0) == 0x0, "sub_0xbb682b0 rcx+0x0 field");
static_assert(offsetof(sub_bb682b0_rcx, f8) == 0x8, "sub_0xbb682b0 rcx+0x8 field");
static_assert(offsetof(sub_bb682b0_rcx, fc) == 0xc, "sub_0xbb682b0 rcx+0xc field");
static_assert(offsetof(sub_bb682b0_rcx, f10) == 0x10, "sub_0xbb682b0 rcx+0x10 field");
static_assert(offsetof(sub_bb682b0_rcx, f18) == 0x18, "sub_0xbb682b0 rcx+0x18 field");
static_assert(offsetof(sub_bb682b0_rcx, f22) == 0x22, "sub_0xbb682b0 rcx+0x22 field");
static_assert(offsetof(sub_bb682b0_rcx, f28) == 0x28, "sub_0xbb682b0 rcx+0x28 field");
static_assert(sizeof(sub_bb682b0_rcx) >= 0x29, "sub_0xbb682b0 rcx sizeof lower bound");

static_assert(offsetof(sub_bb682b0_r9, f9a8) == 0x9a8, "sub_0xbb682b0 r9+0x9a8 field");
static_assert(sizeof(sub_bb682b0_r9) >= 0x9a9, "sub_0xbb682b0 r9 sizeof lower bound");

static_assert(offsetof(sub_bb682b0_rax, f0) == 0x0, "sub_0xbb682b0 rax+0x0 field");
static_assert(sizeof(sub_bb682b0_rax) >= 0x1, "sub_0xbb682b0 rax sizeof lower bound");

static_assert(offsetof(sub_bb682b0_rbp, f0) == 0x0, "sub_0xbb682b0 rbp+0x0 field");
static_assert(offsetof(sub_bb682b0_rbp, fe) == 0xe, "sub_0xbb682b0 rbp+0xe field");
static_assert(offsetof(sub_bb682b0_rbp, ff) == 0xf, "sub_0xbb682b0 rbp+0xf field");
static_assert(offsetof(sub_bb682b0_rbp, f10) == 0x10, "sub_0xbb682b0 rbp+0x10 field");
static_assert(offsetof(sub_bb682b0_rbp, f60) == 0x60, "sub_0xbb682b0 rbp+0x60 field");
static_assert(offsetof(sub_bb682b0_rbp, f68) == 0x68, "sub_0xbb682b0 rbp+0x68 field");
static_assert(offsetof(sub_bb682b0_rbp, f70) == 0x70, "sub_0xbb682b0 rbp+0x70 field");
static_assert(sizeof(sub_bb682b0_rbp) >= 0x78, "sub_0xbb682b0 rbp sizeof lower bound");

static_assert(offsetof(sub_bb682b0_rsp, f20) == 0x20, "sub_0xbb682b0 rsp+0x20 field");
static_assert(offsetof(sub_bb682b0_rsp, f28) == 0x28, "sub_0xbb682b0 rsp+0x28 field");
static_assert(offsetof(sub_bb682b0_rsp, f80) == 0x80, "sub_0xbb682b0 rsp+0x80 field");
static_assert(sizeof(sub_bb682b0_rsp) >= 0x81, "sub_0xbb682b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self (object written at [rsi+...]), RDX/R8/R9
// are live-in arguments read before being written (saved to stack at 0xbb6832f/0xbb6834b,
// byte read at [r9+0x9A8] at 0xbb682ce). Return value is rsi (0xbb6842e: mov rax,rsi).
uintptr_t sub_bb682b0(void* self, uintptr_t a2, void* a3, void* a4, uintptr_t a5, uintptr_t a6, uintptr_t a7, uintptr_t a8);

} // namespace native::helpers
