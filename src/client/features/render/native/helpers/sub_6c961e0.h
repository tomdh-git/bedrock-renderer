#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for insert<Editor variant 6> thin clone (Editor tag 6), fully reversed, reverse-engineered from the disassembly
// of [0x6c961e0, 0x6c96319), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6c961e0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 107  (R/W cited: 0x6c96258:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x6c9621a:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6c961e0_rax {
    std::uint8_t pad0x00[0x358];   // +0x00..+0x357 padding (no observed access)
    std::uint64_t f358;   // // +0x358: std::uint64_t R  (R/W cited: 0x6c9625b:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6c961e0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x6c962ba:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x6c962be:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x6c96250:W, 0x6c96262:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x6c96254:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x6c96229:W, 0x6c96276:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x6c9622d:W, 0x6c9624d:W, 0x6c96270:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x6c96231:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x6c96235:W)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0x6c961f3:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6c961e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;   // // +0x20: std::uint32_t W  (R/W cited: 0x6c962dd:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x6c962d8:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x6c961eb:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6c961e0_rcx, f0) == 0x0, "sub_0x6c961e0 rcx+0x0 field");
static_assert(sizeof(sub_6c961e0_rcx) >= 0x8, "sub_0x6c961e0 rcx sizeof lower bound");

static_assert(offsetof(sub_6c961e0_rax, f358) == 0x358, "sub_0x6c961e0 rax+0x358 field");
static_assert(sizeof(sub_6c961e0_rax) >= 0x360, "sub_0x6c961e0 rax sizeof lower bound");

static_assert(offsetof(sub_6c961e0_rbp, f0) == 0x0, "sub_0x6c961e0 rbp+0x0 field");
static_assert(offsetof(sub_6c961e0_rbp, f8) == 0x8, "sub_0x6c961e0 rbp+0x8 field");
static_assert(offsetof(sub_6c961e0_rbp, f10) == 0x10, "sub_0x6c961e0 rbp+0x10 field");
static_assert(offsetof(sub_6c961e0_rbp, f18) == 0x18, "sub_0x6c961e0 rbp+0x18 field");
static_assert(offsetof(sub_6c961e0_rbp, f20) == 0x20, "sub_0x6c961e0 rbp+0x20 field");
static_assert(offsetof(sub_6c961e0_rbp, f28) == 0x28, "sub_0x6c961e0 rbp+0x28 field");
static_assert(offsetof(sub_6c961e0_rbp, f30) == 0x30, "sub_0x6c961e0 rbp+0x30 field");
static_assert(offsetof(sub_6c961e0_rbp, f38) == 0x38, "sub_0x6c961e0 rbp+0x38 field");
static_assert(offsetof(sub_6c961e0_rbp, f40) == 0x40, "sub_0x6c961e0 rbp+0x40 field");
static_assert(sizeof(sub_6c961e0_rbp) >= 0x48, "sub_0x6c961e0 rbp sizeof lower bound");

static_assert(offsetof(sub_6c961e0_rsp, f20) == 0x20, "sub_0x6c961e0 rsp+0x20 field");
static_assert(offsetof(sub_6c961e0_rsp, f28) == 0x28, "sub_0x6c961e0 rsp+0x28 field");
static_assert(offsetof(sub_6c961e0_rsp, f80) == 0x80, "sub_0x6c961e0 rsp+0x80 field");
static_assert(sizeof(sub_6c961e0_rsp) >= 0x81, "sub_0x6c961e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): first argument in rcx (self), second in rdx (arg).
// 0x6c961e0  push rbp; 0x6c961e1  push rsi; 0x6c961e2  push rdi; 0x6c961e3  push rbx
void sub_6c961e0(void* self, void* arg);

} // namespace native::helpers
