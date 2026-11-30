#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67c4470, reverse-engineered from the disassembly
// of [0x67c4470, 0x67c4642), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x67c45f8:R, 0x67c460d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67c45f2:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67c4607:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/RW  (R/W cited: 0x67c450a:R, 0x67c452d:RW, 0x67c455f:R, 0x67c45b7:R, 0x67c45ba:R, 0x67c45cc:R, 0x67c45fb:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67c45b1:RW, 0x67c45f2:RW, 0x67c4500:RW, 0x67c4551:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67c45c6:RW, 0x67c4607:RW, 0x67c4516:RW, 0x67c456b:RW)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_r8 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67c45e8:W)
    // // +0x18: std::uint64_t R  (R/W cited: 0x67c45e4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67c4629:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67c4621:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67c459a:R, 0x67c45a0:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67c45dc:R, 0x67c45e0:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x67c4625:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x67c44d3:R, 0x67c461d:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67c44e7:R, 0x67c44ec:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67c4533:R, 0x67c4539:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x67c44aa:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x67c44a0:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_r13 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67c4543:W)
    // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67c453f:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67c44af:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67c44a6:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x67c4507:R, 0x67c451d:R, 0x67c455c:R, 0x67c4576:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67c4500:RW, 0x67c4551:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67c4516:RW, 0x67c456b:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c4470_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    __m128 f20;   // // +0x20: __m128 R/W  (R/W cited: 0x67c447f:W, 0x67c462d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67c4470_rcx, f0) == 0x0, "sub_0x67c4470 rcx+0x0 field");
static_assert(offsetof(sub_67c4470_rcx, f8) == 0x8, "sub_0x67c4470 rcx+0x8 field");
static_assert(offsetof(sub_67c4470_rcx, fc) == 0xc, "sub_0x67c4470 rcx+0xc field");
static_assert(sizeof(sub_67c4470_rcx) >= 0x10, "sub_0x67c4470 rcx sizeof lower bound");

static_assert(offsetof(sub_67c4470_rdx, f0) == 0x0, "sub_0x67c4470 rdx+0x0 field");
static_assert(offsetof(sub_67c4470_rdx, f8) == 0x8, "sub_0x67c4470 rdx+0x8 field");
static_assert(offsetof(sub_67c4470_rdx, fc) == 0xc, "sub_0x67c4470 rdx+0xc field");
static_assert(sizeof(sub_67c4470_rdx) >= 0x10, "sub_0x67c4470 rdx sizeof lower bound");

static_assert(offsetof(sub_67c4470_r8, f10) == 0x10, "sub_0x67c4470 r8+0x10 field");
static_assert(offsetof(sub_67c4470_r8, f20) == 0x20, "sub_0x67c4470 r8+0x20 field");
static_assert(offsetof(sub_67c4470_r8, f28) == 0x28, "sub_0x67c4470 r8+0x28 field");
static_assert(sizeof(sub_67c4470_r8) >= 0x29, "sub_0x67c4470 r8 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r9, f0) == 0x0, "sub_0x67c4470 r9+0x0 field");
static_assert(offsetof(sub_67c4470_r9, f10) == 0x10, "sub_0x67c4470 r9+0x10 field");
static_assert(offsetof(sub_67c4470_r9, f20) == 0x20, "sub_0x67c4470 r9+0x20 field");
static_assert(offsetof(sub_67c4470_r9, f28) == 0x28, "sub_0x67c4470 r9+0x28 field");
static_assert(sizeof(sub_67c4470_r9) >= 0x29, "sub_0x67c4470 r9 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r12, f0) == 0x0, "sub_0x67c4470 r12+0x0 field");
static_assert(offsetof(sub_67c4470_r12, f10) == 0x10, "sub_0x67c4470 r12+0x10 field");
static_assert(offsetof(sub_67c4470_r12, f20) == 0x20, "sub_0x67c4470 r12+0x20 field");
static_assert(offsetof(sub_67c4470_r12, f28) == 0x28, "sub_0x67c4470 r12+0x28 field");
static_assert(sizeof(sub_67c4470_r12) >= 0x29, "sub_0x67c4470 r12 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r13, f10) == 0x10, "sub_0x67c4470 r13+0x10 field");
static_assert(offsetof(sub_67c4470_r13, f20) == 0x20, "sub_0x67c4470 r13+0x20 field");
static_assert(offsetof(sub_67c4470_r13, f28) == 0x28, "sub_0x67c4470 r13+0x28 field");
static_assert(sizeof(sub_67c4470_r13) >= 0x29, "sub_0x67c4470 r13 sizeof lower bound");

static_assert(offsetof(sub_67c4470_r15, f0) == 0x0, "sub_0x67c4470 r15+0x0 field");
static_assert(offsetof(sub_67c4470_r15, f8) == 0x8, "sub_0x67c4470 r15+0x8 field");
static_assert(offsetof(sub_67c4470_r15, fc) == 0xc, "sub_0x67c4470 r15+0xc field");
static_assert(sizeof(sub_67c4470_r15) >= 0x10, "sub_0x67c4470 r15 sizeof lower bound");

static_assert(offsetof(sub_67c4470_rsp, f20) == 0x20, "sub_0x67c4470 rsp+0x20 field");
static_assert(sizeof(sub_67c4470_rsp) >= 0x30, "sub_0x67c4470 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - 4 arguments in rcx, rdx, r8, r9; returns uintptr_t in rax
uintptr_t sub_67c4470(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers