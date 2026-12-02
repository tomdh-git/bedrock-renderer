#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56bd2a0, reverse-engineered from the disassembly
// of [0x56bd2a0, 0x56bd669), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are .
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bd2f8:R, 0x56bd3f4:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56bd2f4:R, 0x56bd401:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56bd2f0:R, 0x56bd405:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56bd412:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bd30b:R, 0x56bd33a:R, 0x56bd3ba:R, 0x56bd4a0:R, 0x56bd5b7:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bd3ad:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56bd2c9:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56bd420:W, 0x56bd4bf:R, 0x56bd4d0:R, 0x56bd58d:W, 0x56bd5d9:R, 0x56bd5e8:R, 0x56bd5eb:R, 0x56bd5fe:R, 0x56bd635:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56bd466:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56bd427:W, 0x56bd4ed:R, 0x56bd590:W, 0x56bd5e1:RW, 0x56bd601:R, 0x56bd638:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bd5f7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x56bd42b:W, 0x56bd597:W, 0x56bd611:W, 0x56bd63f:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x56bd615:W, 0x56bd62f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56bd59c:W, 0x56bd61d:W, 0x56bd644:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56bd36b:R, 0x56bd384:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56bd364:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bd37d:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56bd2ed:RW, 0x56bd359:R, 0x56bd36e:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56bd387:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56bd4d3:W, 0x56bd4e0:R, 0x56bd4fa:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56bd2d4:W, 0x56bd3a9:R, 0x56bd3f7:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x56bd2bb:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56bd4cd:R, 0x56bd4ea:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56bd4c7:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56bd4e4:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rsi {
    std::uint8_t pad0x00[0x5];   // +0x00..+0x04 padding (no observed access)
    std::uint8_t f5;   // // +0x05: std::uint8_t R  (R/W cited: 0x56bd43f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base,  name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.  field meanings.
#pragma pack(push, 1)
struct sub_56bd2a0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56bd2b3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56bd2a0_rcx, f0) == 0x0, "sub_0x56bd2a0 rcx+0x0 field");
static_assert(offsetof(sub_56bd2a0_rcx, f10) == 0x10, "sub_0x56bd2a0 rcx+0x10 field");
static_assert(offsetof(sub_56bd2a0_rcx, f18) == 0x18, "sub_0x56bd2a0 rcx+0x18 field");
static_assert(offsetof(sub_56bd2a0_rcx, f28) == 0x28, "sub_0x56bd2a0 rcx+0x28 field");
static_assert(sizeof(sub_56bd2a0_rcx) >= 0x29, "sub_0x56bd2a0 rcx sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_rdx, f0) == 0x0, "sub_0x56bd2a0 rdx+0x0 field");
static_assert(sizeof(sub_56bd2a0_rdx) >= 0x8, "sub_0x56bd2a0 rdx sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_r8, f0) == 0x0, "sub_0x56bd2a0 r8+0x0 field");
static_assert(offsetof(sub_56bd2a0_r8, f40) == 0x40, "sub_0x56bd2a0 r8+0x40 field");
static_assert(sizeof(sub_56bd2a0_r8) >= 0x48, "sub_0x56bd2a0 r8 sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_r13, f0) == 0x0, "sub_0x56bd2a0 r13+0x0 field");
static_assert(offsetof(sub_56bd2a0_r13, f8) == 0x8, "sub_0x56bd2a0 r13+0x8 field");
static_assert(offsetof(sub_56bd2a0_r13, f10) == 0x10, "sub_0x56bd2a0 r13+0x10 field");
static_assert(offsetof(sub_56bd2a0_r13, f20) == 0x20, "sub_0x56bd2a0 r13+0x20 field");
static_assert(sizeof(sub_56bd2a0_r13) >= 0x28, "sub_0x56bd2a0 r13 sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_r15, f0) == 0x0, "sub_0x56bd2a0 r15+0x0 field");
static_assert(offsetof(sub_56bd2a0_r15, f8) == 0x8, "sub_0x56bd2a0 r15+0x8 field");
static_assert(offsetof(sub_56bd2a0_r15, fc) == 0xc, "sub_0x56bd2a0 r15+0xc field");
static_assert(sizeof(sub_56bd2a0_r15) >= 0x10, "sub_0x56bd2a0 r15 sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_rax, f0) == 0x0, "sub_0x56bd2a0 rax+0x0 field");
static_assert(offsetof(sub_56bd2a0_rax, f8) == 0x8, "sub_0x56bd2a0 rax+0x8 field");
static_assert(sizeof(sub_56bd2a0_rax) >= 0x10, "sub_0x56bd2a0 rax sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_rbp, f0) == 0x0, "sub_0x56bd2a0 rbp+0x0 field");
static_assert(offsetof(sub_56bd2a0_rbp, f8) == 0x8, "sub_0x56bd2a0 rbp+0x8 field");
static_assert(offsetof(sub_56bd2a0_rbp, f10) == 0x10, "sub_0x56bd2a0 rbp+0x10 field");
static_assert(sizeof(sub_56bd2a0_rbp) >= 0x18, "sub_0x56bd2a0 rbp sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_rdi, f0) == 0x0, "sub_0x56bd2a0 rdi+0x0 field");
static_assert(offsetof(sub_56bd2a0_rdi, f8) == 0x8, "sub_0x56bd2a0 rdi+0x8 field");
static_assert(offsetof(sub_56bd2a0_rdi, fc) == 0xc, "sub_0x56bd2a0 rdi+0xc field");
static_assert(sizeof(sub_56bd2a0_rdi) >= 0x10, "sub_0x56bd2a0 rdi sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_rsi, f5) == 0x5, "sub_0x56bd2a0 rsi+0x5 field");
static_assert(sizeof(sub_56bd2a0_rsi) >= 0x6, "sub_0x56bd2a0 rsi sizeof lower bound");

static_assert(offsetof(sub_56bd2a0_rsp, f80) == 0x80, "sub_0x56bd2a0 rsp+0x80 field");
static_assert(sizeof(sub_56bd2a0_rsp) >= 0x81, "sub_0x56bd2a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - : exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56bd2a0  push rbp; 0x56bd2a1  push r15; 0x56bd2a3  push r14; 0x56bd2a5  push r13
void* sub_56bd2a0(void* self, void* a1, void* a2);

} // namespace native::helpers


