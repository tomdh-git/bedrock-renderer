#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568f030, reverse-engineered from the disassembly
// of [0x568f030, 0x568f444), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568f09b:R, 0x568f13e:R, 0x568f1d7:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x568f205:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x568f1a0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x568f130:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x568f05c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568f1ea:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568f1b5:W, 0x568f277:R, 0x568f296:R, 0x568f2a7:R, 0x568f3ae:R, 0x568f3bc:R, 0x568f3bf:R, 0x568f3d1:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x568f23c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x568f1b9:W, 0x568f2c4:R, 0x568f3b6:RW, 0x568f3d4:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568f3cb:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x568f1c2:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 212,slot 278  (R/W cited: 0x568f088:R, 0x568f0ca:R, 0x568f0f8:R, 0x568f10e:R, 0x568f170:R, 0x568f35e:W, 0x568f38c:R, 0x568f40c:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x568f0f1:RW, 0x568f365:W, 0x568f413:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568f107:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x568f084:R, 0x568f17d:R, 0x568f36c:W, 0x568f3e4:W, 0x568f41a:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568f080:R, 0x568f181:R, 0x568f3e8:W, 0x568f402:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568f371:W, 0x568f3f0:W, 0x568f41f:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x568f18a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x568f1a5:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x568f1f9:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568f0e9:R, 0x568f0fb:R, 0x568f19c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568f111:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x568f192:W, 0x568f214:R, 0x568f31b:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x568f2aa:W, 0x568f2b7:R, 0x568f2d1:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x568f067:W, 0x568f35a:R, 0x568f408:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x568f0a1:W, 0x568f141:W, 0x568f273:R, 0x568f361:R, 0x568f40f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568f04b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568f1ed:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568f1f0:R, 0x568f218:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568f2a4:R, 0x568f2c1:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x568f29e:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568f2bb:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568f030_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x568f043:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568f030_rdx, f0) == 0x0, "sub_0x568f030 rdx+0x0 field");
static_assert(offsetof(sub_568f030_rdx, f10) == 0x10, "sub_0x568f030 rdx+0x10 field");
static_assert(offsetof(sub_568f030_rdx, f3c) == 0x3c, "sub_0x568f030 rdx+0x3c field");
static_assert(sizeof(sub_568f030_rdx) >= 0x3e, "sub_0x568f030 rdx sizeof lower bound");

static_assert(offsetof(sub_568f030_r8, f0) == 0x0, "sub_0x568f030 r8+0x0 field");
static_assert(offsetof(sub_568f030_r8, f40) == 0x40, "sub_0x568f030 r8+0x40 field");
static_assert(sizeof(sub_568f030_r8) >= 0x48, "sub_0x568f030 r8 sizeof lower bound");

static_assert(offsetof(sub_568f030_r9, f0) == 0x0, "sub_0x568f030 r9+0x0 field");
static_assert(sizeof(sub_568f030_r9) >= 0x8, "sub_0x568f030 r9 sizeof lower bound");

static_assert(offsetof(sub_568f030_r13, f0) == 0x0, "sub_0x568f030 r13+0x0 field");
static_assert(offsetof(sub_568f030_r13, f8) == 0x8, "sub_0x568f030 r13+0x8 field");
static_assert(offsetof(sub_568f030_r13, f10) == 0x10, "sub_0x568f030 r13+0x10 field");
static_assert(sizeof(sub_568f030_r13) >= 0x11, "sub_0x568f030 r13 sizeof lower bound");

static_assert(offsetof(sub_568f030_r15, f0) == 0x0, "sub_0x568f030 r15+0x0 field");
static_assert(offsetof(sub_568f030_r15, f8) == 0x8, "sub_0x568f030 r15+0x8 field");
static_assert(offsetof(sub_568f030_r15, fc) == 0xc, "sub_0x568f030 r15+0xc field");
static_assert(offsetof(sub_568f030_r15, f10) == 0x10, "sub_0x568f030 r15+0x10 field");
static_assert(offsetof(sub_568f030_r15, f20) == 0x20, "sub_0x568f030 r15+0x20 field");
static_assert(offsetof(sub_568f030_r15, f28) == 0x28, "sub_0x568f030 r15+0x28 field");
static_assert(offsetof(sub_568f030_r15, f6a0) == 0x6a0, "sub_0x568f030 r15+0x6a0 field");
static_assert(offsetof(sub_568f030_r15, f8b0) == 0x8b0, "sub_0x568f030 r15+0x8b0 field");
static_assert(sizeof(sub_568f030_r15) >= 0x8b8, "sub_0x568f030 r15 sizeof lower bound");

static_assert(offsetof(sub_568f030_rax, f0) == 0x0, "sub_0x568f030 rax+0x0 field");
static_assert(offsetof(sub_568f030_rax, f8) == 0x8, "sub_0x568f030 rax+0x8 field");
static_assert(sizeof(sub_568f030_rax) >= 0x10, "sub_0x568f030 rax sizeof lower bound");

static_assert(offsetof(sub_568f030_rbp, f0) == 0x0, "sub_0x568f030 rbp+0x0 field");
static_assert(offsetof(sub_568f030_rbp, f8) == 0x8, "sub_0x568f030 rbp+0x8 field");
static_assert(offsetof(sub_568f030_rbp, f10) == 0x10, "sub_0x568f030 rbp+0x10 field");
static_assert(offsetof(sub_568f030_rbp, f18) == 0x18, "sub_0x568f030 rbp+0x18 field");
static_assert(offsetof(sub_568f030_rbp, f20) == 0x20, "sub_0x568f030 rbp+0x20 field");
static_assert(sizeof(sub_568f030_rbp) >= 0x28, "sub_0x568f030 rbp sizeof lower bound");

static_assert(offsetof(sub_568f030_rdi, f0) == 0x0, "sub_0x568f030 rdi+0x0 field");
static_assert(offsetof(sub_568f030_rdi, f8) == 0x8, "sub_0x568f030 rdi+0x8 field");
static_assert(sizeof(sub_568f030_rdi) >= 0x10, "sub_0x568f030 rdi sizeof lower bound");

static_assert(offsetof(sub_568f030_rsi, f0) == 0x0, "sub_0x568f030 rsi+0x0 field");
static_assert(offsetof(sub_568f030_rsi, f8) == 0x8, "sub_0x568f030 rsi+0x8 field");
static_assert(offsetof(sub_568f030_rsi, fc) == 0xc, "sub_0x568f030 rsi+0xc field");
static_assert(sizeof(sub_568f030_rsi) >= 0x10, "sub_0x568f030 rsi sizeof lower bound");

static_assert(offsetof(sub_568f030_rsp, f80) == 0x80, "sub_0x568f030 rsp+0x80 field");
static_assert(sizeof(sub_568f030_rsp) >= 0x81, "sub_0x568f030 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x568f030  push rbp; 0x568f031  push r15; 0x568f033  push r14; 0x568f035  push r13
void* sub_568f030(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
