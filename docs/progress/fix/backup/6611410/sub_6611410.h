#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6611410, reverse-engineered from the disassembly
// of [0x6611410, 0x66115b5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6611410_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x661143c:W, 0x66114a8:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x6611435:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x6611442:W, 0x661146e:R, 0x66114f8:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x6611446:W, 0x6611473:W, 0x66114fd:W)
    // // +0x30: std::uint64_t W  (R/W cited: 0x6611478:W, 0x6611502:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x6611522:W)
    std::uint8_t pad0x39[0x5];   // +0x39..+0x3d padding (no observed access)
    std::uint8_t f3e;   // // +0x3e: std::uint8_t W  (R/W cited: 0x661151d:W)
    std::uint8_t pad0x3f[0x9];   // +0x3f..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x661152f:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x6611535:W)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0x661153f:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x661155c:R)
    std::uint8_t pad0x71[0x37];   // +0x71..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x6611544:W, 0x661157a:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6611410_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x6611439:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6611431:R)
    void* f18;   // // +0x18: void* R  (R/W cited: 0x6611455:R, 0x661145b:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x661144a:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x661144e:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6611515:R)
    // // +0x3e: void* R // vtable-call slot(s) slot 21  (R/W cited: 0x6611519:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R  (R/W cited: 0x6611527:R)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] R  (R/W cited: 0x661152b:R)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x661153b:R)
    std::uint8_t pad0x70[0x38];   // +0x70..+0xa7 padding (no observed access)
    void* fa8;   // // +0xa8: void* R  (R/W cited: 0x6611550:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6611410_r15 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x66114df:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x66114b8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6611410_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6611484:W, 0x6611561:R, 0x6611564:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66114ab:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6611410_rbx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x6611481:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6611410_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x661141e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6611410_rcx, f0) == 0x0, "sub_0x6611410 rcx+0x0 field");
static_assert(offsetof(sub_6611410_rcx, f10) == 0x10, "sub_0x6611410 rcx+0x10 field");
static_assert(offsetof(sub_6611410_rcx, f18) == 0x18, "sub_0x6611410 rcx+0x18 field");
static_assert(offsetof(sub_6611410_rcx, f28) == 0x28, "sub_0x6611410 rcx+0x28 field");
static_assert(offsetof(sub_6611410_rcx, f38) == 0x38, "sub_0x6611410 rcx+0x38 field");
static_assert(offsetof(sub_6611410_rcx, f3e) == 0x3e, "sub_0x6611410 rcx+0x3e field");
static_assert(offsetof(sub_6611410_rcx, f48) == 0x48, "sub_0x6611410 rcx+0x48 field");
static_assert(offsetof(sub_6611410_rcx, f58) == 0x58, "sub_0x6611410 rcx+0x58 field");
static_assert(offsetof(sub_6611410_rcx, f68) == 0x68, "sub_0x6611410 rcx+0x68 field");
static_assert(offsetof(sub_6611410_rcx, f70) == 0x70, "sub_0x6611410 rcx+0x70 field");
static_assert(offsetof(sub_6611410_rcx, fa8) == 0xa8, "sub_0x6611410 rcx+0xa8 field");
static_assert(sizeof(sub_6611410_rcx) >= 0xb0, "sub_0x6611410 rcx sizeof lower bound");

static_assert(offsetof(sub_6611410_rdx, f0) == 0x0, "sub_0x6611410 rdx+0x0 field");
static_assert(offsetof(sub_6611410_rdx, f10) == 0x10, "sub_0x6611410 rdx+0x10 field");
static_assert(offsetof(sub_6611410_rdx, f18) == 0x18, "sub_0x6611410 rdx+0x18 field");
static_assert(offsetof(sub_6611410_rdx, f28) == 0x28, "sub_0x6611410 rdx+0x28 field");
static_assert(offsetof(sub_6611410_rdx, f30) == 0x30, "sub_0x6611410 rdx+0x30 field");
static_assert(offsetof(sub_6611410_rdx, f38) == 0x38, "sub_0x6611410 rdx+0x38 field");
static_assert(offsetof(sub_6611410_rdx, f48) == 0x48, "sub_0x6611410 rdx+0x48 field");
static_assert(offsetof(sub_6611410_rdx, f58) == 0x58, "sub_0x6611410 rdx+0x58 field");
static_assert(offsetof(sub_6611410_rdx, f68) == 0x68, "sub_0x6611410 rdx+0x68 field");
static_assert(offsetof(sub_6611410_rdx, fa8) == 0xa8, "sub_0x6611410 rdx+0xa8 field");
static_assert(sizeof(sub_6611410_rdx) >= 0xb0, "sub_0x6611410 rdx sizeof lower bound");

static_assert(offsetof(sub_6611410_r15, f1) == 0x1, "sub_0x6611410 r15+0x1 field");
static_assert(offsetof(sub_6611410_r15, f28) == 0x28, "sub_0x6611410 r15+0x28 field");
static_assert(sizeof(sub_6611410_r15) >= 0x29, "sub_0x6611410 r15 sizeof lower bound");

static_assert(offsetof(sub_6611410_rax, f0) == 0x0, "sub_0x6611410 rax+0x0 field");
static_assert(sizeof(sub_6611410_rax) >= 0x10, "sub_0x6611410 rax sizeof lower bound");

static_assert(offsetof(sub_6611410_rbx, f0) == 0x0, "sub_0x6611410 rbx+0x0 field");
static_assert(sizeof(sub_6611410_rbx) >= 0x10, "sub_0x6611410 rbx sizeof lower bound");

static_assert(offsetof(sub_6611410_rsp, f40) == 0x40, "sub_0x6611410 rsp+0x40 field");
static_assert(sizeof(sub_6611410_rsp) >= 0x41, "sub_0x6611410 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6611410  push rbp; 0x6611411  push r15; 0x6611413  push r14; 0x6611415  push r12
uintptr_t sub_6611410(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
