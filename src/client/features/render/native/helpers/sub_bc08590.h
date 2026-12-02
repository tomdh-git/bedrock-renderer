#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc08590, reverse-engineered from the disassembly
// of [0xbc08590, 0xbc089d4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reviewed.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc0860b:R, 0xbc086a9:R, 0xbc08747:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0xbc08775:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0xbc08710:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0xbc0869c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0xbc085bc:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0xbc085f8:R, 0xbc0863a:R, 0xbc086e0:R, 0xbc08759:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xbc085f4:R, 0xbc086ed:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc085f0:R, 0xbc086f1:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc086fa:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0xbc08714:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0xbc08769:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xbc08725:W, 0xbc087f9:R, 0xbc08818:R, 0xbc08829:R, 0xbc088ea:W, 0xbc08918:R, 0xbc0893a:R, 0xbc08948:R, 0xbc0894b:R, 0xbc0895d:R, 0xbc0899c:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc087be:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xbc08729:W, 0xbc08846:R, 0xbc088f1:W, 0xbc08942:RW, 0xbc08960:R, 0xbc089a3:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc08957:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xbc08732:W, 0xbc088f8:W, 0xbc08970:W, 0xbc089aa:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0xbc08974:W, 0xbc0898e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc088fd:W, 0xbc0897c:W, 0xbc089af:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc08668:R, 0xbc0867e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc08661:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc08677:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xbc08659:R, 0xbc0866b:R, 0xbc0870c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xbc08681:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xbc0882c:W, 0xbc08839:R, 0xbc08853:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0xbc085c7:W, 0xbc088e2:R, 0xbc08994:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xbc085cb:W, 0xbc088e6:R, 0xbc08998:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0xbc08611:W, 0xbc086ac:W, 0xbc087f5:R, 0xbc088ed:R, 0xbc0899f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc085ab:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc0875d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xbc08760:R, 0xbc08796:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc08826:R, 0xbc08843:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc08820:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc0883d:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, reviewed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. reviewed field meanings.
#pragma pack(push, 1)
struct sub_bc08590_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc085a3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc08590_rdx, f0) == 0x0, "sub_0xbc08590 rdx+0x0 field");
static_assert(offsetof(sub_bc08590_rdx, f10) == 0x10, "sub_0xbc08590 rdx+0x10 field");
static_assert(offsetof(sub_bc08590_rdx, f3c) == 0x3c, "sub_0xbc08590 rdx+0x3c field");
static_assert(sizeof(sub_bc08590_rdx) >= 0x3e, "sub_0xbc08590 rdx sizeof lower bound");

static_assert(offsetof(sub_bc08590_r8, f0) == 0x0, "sub_0xbc08590 r8+0x0 field");
static_assert(offsetof(sub_bc08590_r8, f40) == 0x40, "sub_0xbc08590 r8+0x40 field");
static_assert(sizeof(sub_bc08590_r8) >= 0x48, "sub_0xbc08590 r8 sizeof lower bound");

static_assert(offsetof(sub_bc08590_r9, f0) == 0x0, "sub_0xbc08590 r9+0x0 field");
static_assert(offsetof(sub_bc08590_r9, f10) == 0x10, "sub_0xbc08590 r9+0x10 field");
static_assert(offsetof(sub_bc08590_r9, f18) == 0x18, "sub_0xbc08590 r9+0x18 field");
static_assert(offsetof(sub_bc08590_r9, f28) == 0x28, "sub_0xbc08590 r9+0x28 field");
static_assert(offsetof(sub_bc08590_r9, f6a0) == 0x6a0, "sub_0xbc08590 r9+0x6a0 field");
static_assert(offsetof(sub_bc08590_r9, f8b0) == 0x8b0, "sub_0xbc08590 r9+0x8b0 field");
static_assert(sizeof(sub_bc08590_r9) >= 0x8b8, "sub_0xbc08590 r9 sizeof lower bound");

static_assert(offsetof(sub_bc08590_r12, f0) == 0x0, "sub_0xbc08590 r12+0x0 field");
static_assert(offsetof(sub_bc08590_r12, f8) == 0x8, "sub_0xbc08590 r12+0x8 field");
static_assert(offsetof(sub_bc08590_r12, f10) == 0x10, "sub_0xbc08590 r12+0x10 field");
static_assert(offsetof(sub_bc08590_r12, f20) == 0x20, "sub_0xbc08590 r12+0x20 field");
static_assert(sizeof(sub_bc08590_r12) >= 0x28, "sub_0xbc08590 r12 sizeof lower bound");

static_assert(offsetof(sub_bc08590_r15, f0) == 0x0, "sub_0xbc08590 r15+0x0 field");
static_assert(offsetof(sub_bc08590_r15, f8) == 0x8, "sub_0xbc08590 r15+0x8 field");
static_assert(offsetof(sub_bc08590_r15, fc) == 0xc, "sub_0xbc08590 r15+0xc field");
static_assert(sizeof(sub_bc08590_r15) >= 0x10, "sub_0xbc08590 r15 sizeof lower bound");

static_assert(offsetof(sub_bc08590_rax, f0) == 0x0, "sub_0xbc08590 rax+0x0 field");
static_assert(offsetof(sub_bc08590_rax, f8) == 0x8, "sub_0xbc08590 rax+0x8 field");
static_assert(sizeof(sub_bc08590_rax) >= 0x10, "sub_0xbc08590 rax sizeof lower bound");

static_assert(offsetof(sub_bc08590_rbp, f0) == 0x0, "sub_0xbc08590 rbp+0x0 field");
static_assert(offsetof(sub_bc08590_rbp, f8) == 0x8, "sub_0xbc08590 rbp+0x8 field");
static_assert(offsetof(sub_bc08590_rbp, f10) == 0x10, "sub_0xbc08590 rbp+0x10 field");
static_assert(offsetof(sub_bc08590_rbp, f18) == 0x18, "sub_0xbc08590 rbp+0x18 field");
static_assert(offsetof(sub_bc08590_rbp, f20) == 0x20, "sub_0xbc08590 rbp+0x20 field");
static_assert(sizeof(sub_bc08590_rbp) >= 0x28, "sub_0xbc08590 rbp sizeof lower bound");

static_assert(offsetof(sub_bc08590_rdi, f0) == 0x0, "sub_0xbc08590 rdi+0x0 field");
static_assert(offsetof(sub_bc08590_rdi, f8) == 0x8, "sub_0xbc08590 rdi+0x8 field");
static_assert(sizeof(sub_bc08590_rdi) >= 0x10, "sub_0xbc08590 rdi sizeof lower bound");

static_assert(offsetof(sub_bc08590_rsi, f0) == 0x0, "sub_0xbc08590 rsi+0x0 field");
static_assert(offsetof(sub_bc08590_rsi, f8) == 0x8, "sub_0xbc08590 rsi+0x8 field");
static_assert(offsetof(sub_bc08590_rsi, fc) == 0xc, "sub_0xbc08590 rsi+0xc field");
static_assert(sizeof(sub_bc08590_rsi) >= 0x10, "sub_0xbc08590 rsi sizeof lower bound");

static_assert(offsetof(sub_bc08590_rsp, f80) == 0x80, "sub_0xbc08590 rsp+0x80 field");
static_assert(sizeof(sub_bc08590_rsp) >= 0x81, "sub_0xbc08590 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - reviewed: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc08590  push rbp; 0xbc08591  push r15; 0xbc08593  push r14; 0xbc08595  push r13
void* sub_bc08590(void* self, void* source, void* graph, void* descriptor);

} // namespace native::helpers

