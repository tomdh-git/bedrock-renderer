#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6693320, reverse-engineered from the disassembly
// of [0x6693320, 0x669381f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x6693512:R, 0x6693531:R, 0x66935ce:W, 0x669365f:W)
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x66934d8:R, 0x66934ec:R, 0x6693508:RW, 0x66935ca:R, 0x669365b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x6693527:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x18];   // +0x10..+0x27 padding (no observed access)
    std::int8_t f28;   // // +0x28: std::int8_t R  (R/W cited: 0x66935a7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_rdx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66934cd:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x6693424:R, 0x6693460:R, 0x669354b:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x66934b6:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x669346c:R, 0x669347d:R)
    std::uint8_t pad0x10[0x1a0];   // +0x10..+0x1af padding (no observed access)
    void* f1b0;   // // +0x1b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x669333b:R, 0x6693383:R, 0x66933ae:R)
    void* f1b8;   // // +0x1b8: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x6693393:R, 0x66933a3:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_r10 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x6693365:R, 0x6693446:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x66933d5:R, 0x6693515:R, 0x669356e:R, 0x66935e7:R, 0x6693671:R, 0x66936a5:R, 0x66936d9:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x669339f:RW, 0x6693402:R, 0x6693479:RW, 0x66934e8:RW, 0x6693534:R, 0x6693589:R, 0x6693600:R, 0x6693686:R, 0x66936ba:R, 0x66936ee:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x669338f:R, 0x6693468:R)
    std::uint8_t pad0x12[0x6];   // +0x12..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66933ba:R, 0x6693553:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6693490:R, 0x66934f4:R, 0x669361f:R)
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27 padding (no observed access)
    std::int8_t f28;   // // +0x28: std::int8_t R  (R/W cited: 0x6693488:R, 0x66935a2:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_rsi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3  (R/W cited: 0x66933d2:R, 0x66933ff:R, 0x669356b:R, 0x6693586:R, 0x66935e4:R, 0x66935fd:R, 0x669366e:R, 0x6693683:R, 0x66936a2:R, 0x66936b7:R, 0x66936d6:R, 0x66936eb:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x66933cc:RW, 0x6693565:RW, 0x66935da:RW, 0x6693668:RW, 0x669369c:RW, 0x66936d0:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x66933f9:RW, 0x6693580:RW, 0x66935f3:RW, 0x669367d:RW, 0x66936b1:RW, 0x66936e5:RW)
    std::uint16_t f10;   // // +0x10: std::uint16_t R/RW  (R/W cited: 0x6693372:RW, 0x6693453:RW, 0x66934c3:R)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0x6693377:R, 0x6693458:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6693320_rsp {
    std::uint8_t pad0x00[0x60];   // +0x00..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x669332e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6693320_rcx, f0) == 0x0, "sub_0x6693320 rcx+0x0 field");
static_assert(offsetof(sub_6693320_rcx, f28) == 0x28, "sub_0x6693320 rcx+0x28 field");
static_assert(sizeof(sub_6693320_rcx) >= 0x29, "sub_0x6693320 rcx sizeof lower bound");

static_assert(offsetof(sub_6693320_rdx, f38) == 0x38, "sub_0x6693320 rdx+0x38 field");
static_assert(sizeof(sub_6693320_rdx) >= 0x40, "sub_0x6693320 rdx sizeof lower bound");

static_assert(offsetof(sub_6693320_r8, f0) == 0x0, "sub_0x6693320 r8+0x0 field");
static_assert(offsetof(sub_6693320_r8, f8) == 0x8, "sub_0x6693320 r8+0x8 field");
static_assert(offsetof(sub_6693320_r8, f1b0) == 0x1b0, "sub_0x6693320 r8+0x1b0 field");
static_assert(offsetof(sub_6693320_r8, f1b8) == 0x1b8, "sub_0x6693320 r8+0x1b8 field");
static_assert(sizeof(sub_6693320_r8) >= 0x1c0, "sub_0x6693320 r8 sizeof lower bound");

static_assert(offsetof(sub_6693320_r10, f4) == 0x4, "sub_0x6693320 r10+0x4 field");
static_assert(sizeof(sub_6693320_r10) >= 0x5, "sub_0x6693320 r10 sizeof lower bound");

static_assert(offsetof(sub_6693320_rax, f0) == 0x0, "sub_0x6693320 rax+0x0 field");
static_assert(offsetof(sub_6693320_rax, f8) == 0x8, "sub_0x6693320 rax+0x8 field");
static_assert(offsetof(sub_6693320_rax, f10) == 0x10, "sub_0x6693320 rax+0x10 field");
static_assert(offsetof(sub_6693320_rax, f18) == 0x18, "sub_0x6693320 rax+0x18 field");
static_assert(sizeof(sub_6693320_rax) >= 0x20, "sub_0x6693320 rax sizeof lower bound");

static_assert(offsetof(sub_6693320_rbx, f0) == 0x0, "sub_0x6693320 rbx+0x0 field");
static_assert(offsetof(sub_6693320_rbx, f28) == 0x28, "sub_0x6693320 rbx+0x28 field");
static_assert(sizeof(sub_6693320_rbx) >= 0x29, "sub_0x6693320 rbx sizeof lower bound");

static_assert(offsetof(sub_6693320_rsi, f0) == 0x0, "sub_0x6693320 rsi+0x0 field");
static_assert(offsetof(sub_6693320_rsi, f8) == 0x8, "sub_0x6693320 rsi+0x8 field");
static_assert(offsetof(sub_6693320_rsi, fc) == 0xc, "sub_0x6693320 rsi+0xc field");
static_assert(offsetof(sub_6693320_rsi, f10) == 0x10, "sub_0x6693320 rsi+0x10 field");
static_assert(offsetof(sub_6693320_rsi, f12) == 0x12, "sub_0x6693320 rsi+0x12 field");
static_assert(sizeof(sub_6693320_rsi) >= 0x13, "sub_0x6693320 rsi sizeof lower bound");

static_assert(offsetof(sub_6693320_rsp, f60) == 0x60, "sub_0x6693320 rsp+0x60 field");
static_assert(sizeof(sub_6693320_rsp) >= 0x61, "sub_0x6693320 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6693320  push rbp; 0x6693321  push r15; 0x6693323  push r14; 0x6693325  push r12
uintptr_t sub_6693320(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
