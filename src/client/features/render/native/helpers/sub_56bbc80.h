#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56bbc80, reverse-engineered from the disassembly
// of [0x56bbc80, 0x56bc048), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bbcd8:R, 0x56bbdd4:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56bbcd4:R, 0x56bbde1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56bbcd0:R, 0x56bbde5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56bbdf2:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bbceb:R, 0x56bbd1a:R, 0x56bbd9a:R, 0x56bbe7f:R, 0x56bbf96:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bbd8d:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bbca9:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56bbe00:W, 0x56bbe9e:R, 0x56bbeaf:R, 0x56bbf6c:W, 0x56bbfb8:R, 0x56bbfc7:R, 0x56bbfca:R, 0x56bbfdd:R, 0x56bc014:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56bbe45:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56bbe07:W, 0x56bbecc:R, 0x56bbf6f:W, 0x56bbfc0:RW, 0x56bbfe0:R, 0x56bc017:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bbfd6:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56bbe0b:W, 0x56bbf76:W, 0x56bbff0:W, 0x56bc01e:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x56bbff4:W, 0x56bc00e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56bbf7b:W, 0x56bbffc:W, 0x56bc023:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56bbd4b:R, 0x56bbd64:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56bbd44:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bbd5d:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56bbccd:RW, 0x56bbd39:R, 0x56bbd4e:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56bbd67:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56bbeb2:W, 0x56bbebf:R, 0x56bbed9:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56bbcb4:W, 0x56bbd89:R, 0x56bbdd7:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x56bbc9b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56bbeac:R, 0x56bbec9:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56bbea6:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bbec3:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rsi {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0x56bbe1f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56bbc80_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56bbc93:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56bbc80_rcx, f0) == 0x0, "sub_0x56bbc80 rcx+0x0 field");
static_assert(offsetof(sub_56bbc80_rcx, f10) == 0x10, "sub_0x56bbc80 rcx+0x10 field");
static_assert(offsetof(sub_56bbc80_rcx, f18) == 0x18, "sub_0x56bbc80 rcx+0x18 field");
static_assert(offsetof(sub_56bbc80_rcx, f28) == 0x28, "sub_0x56bbc80 rcx+0x28 field");
static_assert(sizeof(sub_56bbc80_rcx) >= 0x29, "sub_0x56bbc80 rcx sizeof lower bound");

static_assert(offsetof(sub_56bbc80_rdx, f0) == 0x0, "sub_0x56bbc80 rdx+0x0 field");
static_assert(sizeof(sub_56bbc80_rdx) >= 0x8, "sub_0x56bbc80 rdx sizeof lower bound");

static_assert(offsetof(sub_56bbc80_r8, f0) == 0x0, "sub_0x56bbc80 r8+0x0 field");
static_assert(offsetof(sub_56bbc80_r8, f40) == 0x40, "sub_0x56bbc80 r8+0x40 field");
static_assert(sizeof(sub_56bbc80_r8) >= 0x48, "sub_0x56bbc80 r8 sizeof lower bound");

static_assert(offsetof(sub_56bbc80_r13, f0) == 0x0, "sub_0x56bbc80 r13+0x0 field");
static_assert(offsetof(sub_56bbc80_r13, f8) == 0x8, "sub_0x56bbc80 r13+0x8 field");
static_assert(offsetof(sub_56bbc80_r13, f10) == 0x10, "sub_0x56bbc80 r13+0x10 field");
static_assert(offsetof(sub_56bbc80_r13, f20) == 0x20, "sub_0x56bbc80 r13+0x20 field");
static_assert(sizeof(sub_56bbc80_r13) >= 0x28, "sub_0x56bbc80 r13 sizeof lower bound");

static_assert(offsetof(sub_56bbc80_r15, f0) == 0x0, "sub_0x56bbc80 r15+0x0 field");
static_assert(offsetof(sub_56bbc80_r15, f8) == 0x8, "sub_0x56bbc80 r15+0x8 field");
static_assert(offsetof(sub_56bbc80_r15, fc) == 0xc, "sub_0x56bbc80 r15+0xc field");
static_assert(sizeof(sub_56bbc80_r15) >= 0x10, "sub_0x56bbc80 r15 sizeof lower bound");

static_assert(offsetof(sub_56bbc80_rax, f0) == 0x0, "sub_0x56bbc80 rax+0x0 field");
static_assert(offsetof(sub_56bbc80_rax, f8) == 0x8, "sub_0x56bbc80 rax+0x8 field");
static_assert(sizeof(sub_56bbc80_rax) >= 0x10, "sub_0x56bbc80 rax sizeof lower bound");

static_assert(offsetof(sub_56bbc80_rbp, f0) == 0x0, "sub_0x56bbc80 rbp+0x0 field");
static_assert(offsetof(sub_56bbc80_rbp, f8) == 0x8, "sub_0x56bbc80 rbp+0x8 field");
static_assert(offsetof(sub_56bbc80_rbp, f10) == 0x10, "sub_0x56bbc80 rbp+0x10 field");
static_assert(sizeof(sub_56bbc80_rbp) >= 0x18, "sub_0x56bbc80 rbp sizeof lower bound");

static_assert(offsetof(sub_56bbc80_rdi, f0) == 0x0, "sub_0x56bbc80 rdi+0x0 field");
static_assert(offsetof(sub_56bbc80_rdi, f8) == 0x8, "sub_0x56bbc80 rdi+0x8 field");
static_assert(offsetof(sub_56bbc80_rdi, fc) == 0xc, "sub_0x56bbc80 rdi+0xc field");
static_assert(sizeof(sub_56bbc80_rdi) >= 0x10, "sub_0x56bbc80 rdi sizeof lower bound");

static_assert(offsetof(sub_56bbc80_rsi, f0) == 0x0, "sub_0x56bbc80 rsi+0x0 field");
static_assert(sizeof(sub_56bbc80_rsi) >= 0x1, "sub_0x56bbc80 rsi sizeof lower bound");

static_assert(offsetof(sub_56bbc80_rsp, f80) == 0x80, "sub_0x56bbc80 rsp+0x80 field");
static_assert(sizeof(sub_56bbc80_rsp) >= 0x81, "sub_0x56bbc80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56bbc80  push rbp; 0x56bbc81  push r15; 0x56bbc83  push r14; 0x56bbc85  push r13
void* sub_56bbc80(void* self, void* a1, void* a2);   // rcx=self, rdx=a1, r8=a2; returns self/r14

} // namespace native::helpers
