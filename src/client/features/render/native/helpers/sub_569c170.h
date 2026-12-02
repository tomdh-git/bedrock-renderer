#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569c170, reverse-engineered from the disassembly
// of [0x569c170, 0x569c5b4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569c1eb:R, 0x569c289:R, 0x569c327:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x569c355:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x569c2f0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569c27c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569c19c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569c1d8:R, 0x569c21a:R, 0x569c2c0:R, 0x569c339:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x569c1d4:R, 0x569c2cd:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569c1d0:R, 0x569c2d1:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569c2da:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x569c2f4:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x569c349:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569c305:W, 0x569c3d9:R, 0x569c3f8:R, 0x569c409:R, 0x569c4ca:W, 0x569c4f8:R, 0x569c51a:R, 0x569c528:R, 0x569c52b:R, 0x569c53d:R, 0x569c57c:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x569c39e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x569c309:W, 0x569c426:R, 0x569c4d1:W, 0x569c522:RW, 0x569c540:R, 0x569c583:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x569c537:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x569c312:W, 0x569c4d8:W, 0x569c550:W, 0x569c58a:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x569c554:W, 0x569c56e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569c4dd:W, 0x569c55c:W, 0x569c58f:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x569c248:R, 0x569c25e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569c241:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569c257:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x569c239:R, 0x569c24b:R, 0x569c2ec:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569c261:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569c40c:W, 0x569c419:R, 0x569c433:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x569c1a7:W, 0x569c4c2:R, 0x569c574:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x569c1ab:W, 0x569c4c6:R, 0x569c578:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x569c1f1:W, 0x569c28c:W, 0x569c3d5:R, 0x569c4cd:R, 0x569c57f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569c18b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569c33d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569c340:R, 0x569c376:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569c406:R, 0x569c423:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569c400:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569c41d:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c170_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x569c183:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_569c170_rdx, f0) == 0x0, "sub_0x569c170 rdx+0x0 field");
static_assert(offsetof(sub_569c170_rdx, f10) == 0x10, "sub_0x569c170 rdx+0x10 field");
static_assert(offsetof(sub_569c170_rdx, f3c) == 0x3c, "sub_0x569c170 rdx+0x3c field");
static_assert(sizeof(sub_569c170_rdx) >= 0x3e, "sub_0x569c170 rdx sizeof lower bound");

static_assert(offsetof(sub_569c170_r8, f0) == 0x0, "sub_0x569c170 r8+0x0 field");
static_assert(offsetof(sub_569c170_r8, f40) == 0x40, "sub_0x569c170 r8+0x40 field");
static_assert(sizeof(sub_569c170_r8) >= 0x48, "sub_0x569c170 r8 sizeof lower bound");

static_assert(offsetof(sub_569c170_r9, f0) == 0x0, "sub_0x569c170 r9+0x0 field");
static_assert(offsetof(sub_569c170_r9, f10) == 0x10, "sub_0x569c170 r9+0x10 field");
static_assert(offsetof(sub_569c170_r9, f18) == 0x18, "sub_0x569c170 r9+0x18 field");
static_assert(offsetof(sub_569c170_r9, f28) == 0x28, "sub_0x569c170 r9+0x28 field");
static_assert(offsetof(sub_569c170_r9, f6a0) == 0x6a0, "sub_0x569c170 r9+0x6a0 field");
static_assert(offsetof(sub_569c170_r9, f8b0) == 0x8b0, "sub_0x569c170 r9+0x8b0 field");
static_assert(sizeof(sub_569c170_r9) >= 0x8b8, "sub_0x569c170 r9 sizeof lower bound");

static_assert(offsetof(sub_569c170_r12, f0) == 0x0, "sub_0x569c170 r12+0x0 field");
static_assert(offsetof(sub_569c170_r12, f8) == 0x8, "sub_0x569c170 r12+0x8 field");
static_assert(offsetof(sub_569c170_r12, f10) == 0x10, "sub_0x569c170 r12+0x10 field");
static_assert(offsetof(sub_569c170_r12, f20) == 0x20, "sub_0x569c170 r12+0x20 field");
static_assert(sizeof(sub_569c170_r12) >= 0x28, "sub_0x569c170 r12 sizeof lower bound");

static_assert(offsetof(sub_569c170_r15, f0) == 0x0, "sub_0x569c170 r15+0x0 field");
static_assert(offsetof(sub_569c170_r15, f8) == 0x8, "sub_0x569c170 r15+0x8 field");
static_assert(offsetof(sub_569c170_r15, fc) == 0xc, "sub_0x569c170 r15+0xc field");
static_assert(sizeof(sub_569c170_r15) >= 0x10, "sub_0x569c170 r15 sizeof lower bound");

static_assert(offsetof(sub_569c170_rax, f0) == 0x0, "sub_0x569c170 rax+0x0 field");
static_assert(offsetof(sub_569c170_rax, f8) == 0x8, "sub_0x569c170 rax+0x8 field");
static_assert(sizeof(sub_569c170_rax) >= 0x10, "sub_0x569c170 rax sizeof lower bound");

static_assert(offsetof(sub_569c170_rbp, f0) == 0x0, "sub_0x569c170 rbp+0x0 field");
static_assert(offsetof(sub_569c170_rbp, f8) == 0x8, "sub_0x569c170 rbp+0x8 field");
static_assert(offsetof(sub_569c170_rbp, f10) == 0x10, "sub_0x569c170 rbp+0x10 field");
static_assert(offsetof(sub_569c170_rbp, f18) == 0x18, "sub_0x569c170 rbp+0x18 field");
static_assert(offsetof(sub_569c170_rbp, f20) == 0x20, "sub_0x569c170 rbp+0x20 field");
static_assert(sizeof(sub_569c170_rbp) >= 0x28, "sub_0x569c170 rbp sizeof lower bound");

static_assert(offsetof(sub_569c170_rdi, f0) == 0x0, "sub_0x569c170 rdi+0x0 field");
static_assert(offsetof(sub_569c170_rdi, f8) == 0x8, "sub_0x569c170 rdi+0x8 field");
static_assert(sizeof(sub_569c170_rdi) >= 0x10, "sub_0x569c170 rdi sizeof lower bound");

static_assert(offsetof(sub_569c170_rsi, f0) == 0x0, "sub_0x569c170 rsi+0x0 field");
static_assert(offsetof(sub_569c170_rsi, f8) == 0x8, "sub_0x569c170 rsi+0x8 field");
static_assert(offsetof(sub_569c170_rsi, fc) == 0xc, "sub_0x569c170 rsi+0xc field");
static_assert(sizeof(sub_569c170_rsi) >= 0x10, "sub_0x569c170 rsi sizeof lower bound");

static_assert(offsetof(sub_569c170_rsp, f80) == 0x80, "sub_0x569c170 rsp+0x80 field");
static_assert(sizeof(sub_569c170_rsp) >= 0x81, "sub_0x569c170 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x569c170  push rbp; 0x569c171  push r15; 0x569c173  push r14; 0x569c175  push r13
void* sub_569c170(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
