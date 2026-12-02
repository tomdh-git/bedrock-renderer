#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c2080, reverse-engineered from the disassembly
// of [0x56c2080, 0x56c2449), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c20d8:R, 0x56c21d4:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56c20d4:R, 0x56c21e1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56c20d0:R, 0x56c21e5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56c21f2:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c20eb:R, 0x56c211a:R, 0x56c219a:R, 0x56c2280:R, 0x56c2397:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c218d:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56c20a9:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56c2200:W, 0x56c229f:R, 0x56c22b0:R, 0x56c236d:W, 0x56c23b9:R, 0x56c23c8:R, 0x56c23cb:R, 0x56c23de:R, 0x56c2415:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56c2246:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56c2207:W, 0x56c22cd:R, 0x56c2370:W, 0x56c23c1:RW, 0x56c23e1:R, 0x56c2418:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56c23d7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56c220b:W, 0x56c2377:W, 0x56c23f1:W, 0x56c241f:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x56c23f5:W, 0x56c240f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56c237c:W, 0x56c23fd:W, 0x56c2424:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c214b:R, 0x56c2164:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56c2144:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56c215d:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56c20cd:RW, 0x56c2139:R, 0x56c214e:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56c2167:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56c22b3:W, 0x56c22c0:R, 0x56c22da:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56c20b4:W, 0x56c2189:R, 0x56c21d7:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x56c209b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56c22ad:R, 0x56c22ca:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56c22a7:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56c22c4:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rsi {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x56c221f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2080_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56c2093:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c2080_rcx, f0) == 0x0, "sub_0x56c2080 rcx+0x0 field");
static_assert(offsetof(sub_56c2080_rcx, f10) == 0x10, "sub_0x56c2080 rcx+0x10 field");
static_assert(offsetof(sub_56c2080_rcx, f18) == 0x18, "sub_0x56c2080 rcx+0x18 field");
static_assert(offsetof(sub_56c2080_rcx, f28) == 0x28, "sub_0x56c2080 rcx+0x28 field");
static_assert(sizeof(sub_56c2080_rcx) >= 0x29, "sub_0x56c2080 rcx sizeof lower bound");

static_assert(offsetof(sub_56c2080_rdx, f0) == 0x0, "sub_0x56c2080 rdx+0x0 field");
static_assert(sizeof(sub_56c2080_rdx) >= 0x8, "sub_0x56c2080 rdx sizeof lower bound");

static_assert(offsetof(sub_56c2080_r8, f0) == 0x0, "sub_0x56c2080 r8+0x0 field");
static_assert(offsetof(sub_56c2080_r8, f40) == 0x40, "sub_0x56c2080 r8+0x40 field");
static_assert(sizeof(sub_56c2080_r8) >= 0x48, "sub_0x56c2080 r8 sizeof lower bound");

static_assert(offsetof(sub_56c2080_r13, f0) == 0x0, "sub_0x56c2080 r13+0x0 field");
static_assert(offsetof(sub_56c2080_r13, f8) == 0x8, "sub_0x56c2080 r13+0x8 field");
static_assert(offsetof(sub_56c2080_r13, f10) == 0x10, "sub_0x56c2080 r13+0x10 field");
static_assert(offsetof(sub_56c2080_r13, f20) == 0x20, "sub_0x56c2080 r13+0x20 field");
static_assert(sizeof(sub_56c2080_r13) >= 0x28, "sub_0x56c2080 r13 sizeof lower bound");

static_assert(offsetof(sub_56c2080_r15, f0) == 0x0, "sub_0x56c2080 r15+0x0 field");
static_assert(offsetof(sub_56c2080_r15, f8) == 0x8, "sub_0x56c2080 r15+0x8 field");
static_assert(offsetof(sub_56c2080_r15, fc) == 0xc, "sub_0x56c2080 r15+0xc field");
static_assert(sizeof(sub_56c2080_r15) >= 0x10, "sub_0x56c2080 r15 sizeof lower bound");

static_assert(offsetof(sub_56c2080_rax, f0) == 0x0, "sub_0x56c2080 rax+0x0 field");
static_assert(offsetof(sub_56c2080_rax, f8) == 0x8, "sub_0x56c2080 rax+0x8 field");
static_assert(sizeof(sub_56c2080_rax) >= 0x10, "sub_0x56c2080 rax sizeof lower bound");

static_assert(offsetof(sub_56c2080_rbp, f0) == 0x0, "sub_0x56c2080 rbp+0x0 field");
static_assert(offsetof(sub_56c2080_rbp, f8) == 0x8, "sub_0x56c2080 rbp+0x8 field");
static_assert(offsetof(sub_56c2080_rbp, f10) == 0x10, "sub_0x56c2080 rbp+0x10 field");
static_assert(sizeof(sub_56c2080_rbp) >= 0x18, "sub_0x56c2080 rbp sizeof lower bound");

static_assert(offsetof(sub_56c2080_rdi, f0) == 0x0, "sub_0x56c2080 rdi+0x0 field");
static_assert(offsetof(sub_56c2080_rdi, f8) == 0x8, "sub_0x56c2080 rdi+0x8 field");
static_assert(offsetof(sub_56c2080_rdi, fc) == 0xc, "sub_0x56c2080 rdi+0xc field");
static_assert(sizeof(sub_56c2080_rdi) >= 0x10, "sub_0x56c2080 rdi sizeof lower bound");

static_assert(offsetof(sub_56c2080_rsi, f4) == 0x4, "sub_0x56c2080 rsi+0x4 field");
static_assert(sizeof(sub_56c2080_rsi) >= 0x5, "sub_0x56c2080 rsi sizeof lower bound");

static_assert(offsetof(sub_56c2080_rsp, f80) == 0x80, "sub_0x56c2080 rsp+0x80 field");
static_assert(sizeof(sub_56c2080_rsp) >= 0x81, "sub_0x56c2080 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2; returns self (r14).
// 0x56c2080  push rbp; 0x56c2081  push r15; 0x56c2083  push r14; 0x56c2085  push r13
void* sub_56c2080(void* self, void* a1, void* a2);

} // namespace native::helpers
