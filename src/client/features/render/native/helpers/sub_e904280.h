#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e904280, reverse-engineered from the disassembly
// of [0xe904280, 0xe9044a4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904280_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904456:R, 0xe90446b:R)
    void* f8;   // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 19  (R/W cited: 0xe9042e0:R, 0xe904450:RW)
    // +0x0c: std::uint32_t RW  (R/W cited: 0xe904465:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 2,slot 19  (R/W cited: 0xe9042bc:R, 0xe9042e4:R, 0xe904334:R, 0xe90434e:R)
    void* f18;   // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe9042a1:R, 0xe9042aa:R)
    std::uint8_t pad0x20[0x38];   // +0x20..+0x57 padding (no observed access)
    std::uint8_t f58;   // +0x58: std::uint8_t R  (R/W cited: 0xe9042ae:R)
    std::uint8_t pad0x59[0x3f];   // +0x59..+0x97 padding (no observed access)
    std::uint64_t f98;   // +0x98: std::uint64_t R  (R/W cited: 0xe904391:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904280_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0xe904440:W)
    std::uint32_t f8;   // +0x08: std::uint32_t R/RW  (R/W cited: 0xe9042c5:R, 0xe9042d8:RW)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904280_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904302:R, 0xe904360:R, 0xe904459:R)
    // +0x01: std::uint8_t R  (R/W cited: 0xe9042d4:R, 0xe904344:R, 0xe9043ce:R, 0xe904413:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904317:R, 0xe904375:R, 0xe90446e:R)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe9042b2:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904280_rbp {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe904405:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R/W  (R/W cited: 0xe90438d:W, 0xe9043ff:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0xe9042f1:W, 0xe904328:W, 0xe904382:R, 0xe9043a0:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W  (R/W cited: 0xe9042f5:W, 0xe90432c:W, 0xe904447:R)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe904293:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904280_rbx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe9042ff:R, 0xe904314:R, 0xe90435d:R, 0xe904372:R)
    std::uint32_t f8;   // +0x08: std::uint32_t R/RW  (R/W cited: 0xe9042ed:RW, 0xe9042f9:RW, 0xe90433d:R, 0xe904347:RW, 0xe904357:RW)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (R/W cited: 0xe90430e:RW, 0xe90436c:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e904280_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe90448a:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xe90428b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e904280_rcx, f0) == 0x0, "sub_0xe904280 rcx+0x0 field");
static_assert(offsetof(sub_e904280_rcx, f8) == 0x8, "sub_0xe904280 rcx+0x8 field");
static_assert(offsetof(sub_e904280_rcx, f10) == 0x10, "sub_0xe904280 rcx+0x10 field");
static_assert(offsetof(sub_e904280_rcx, f18) == 0x18, "sub_0xe904280 rcx+0x18 field");
static_assert(offsetof(sub_e904280_rcx, f58) == 0x58, "sub_0xe904280 rcx+0x58 field");
static_assert(offsetof(sub_e904280_rcx, f98) == 0x98, "sub_0xe904280 rcx+0x98 field");
static_assert(sizeof(sub_e904280_rcx) >= 0xa0, "sub_0xe904280 rcx sizeof lower bound");

static_assert(offsetof(sub_e904280_rdx, f0) == 0x0, "sub_0xe904280 rdx+0x0 field");
static_assert(offsetof(sub_e904280_rdx, f8) == 0x8, "sub_0xe904280 rdx+0x8 field");
static_assert(sizeof(sub_e904280_rdx) >= 0xc, "sub_0xe904280 rdx sizeof lower bound");

static_assert(offsetof(sub_e904280_rax, f0) == 0x0, "sub_0xe904280 rax+0x0 field");
static_assert(offsetof(sub_e904280_rax, f8) == 0x8, "sub_0xe904280 rax+0x8 field");
static_assert(offsetof(sub_e904280_rax, f10) == 0x10, "sub_0xe904280 rax+0x10 field");
static_assert(sizeof(sub_e904280_rax) >= 0x18, "sub_0xe904280 rax sizeof lower bound");

static_assert(offsetof(sub_e904280_rbp, f0) == 0x0, "sub_0xe904280 rbp+0x0 field");
static_assert(offsetof(sub_e904280_rbp, f8) == 0x8, "sub_0xe904280 rbp+0x8 field");
static_assert(offsetof(sub_e904280_rbp, f10) == 0x10, "sub_0xe904280 rbp+0x10 field");
static_assert(offsetof(sub_e904280_rbp, f18) == 0x18, "sub_0xe904280 rbp+0x18 field");
static_assert(offsetof(sub_e904280_rbp, f20) == 0x20, "sub_0xe904280 rbp+0x20 field");
static_assert(sizeof(sub_e904280_rbp) >= 0x28, "sub_0xe904280 rbp sizeof lower bound");

static_assert(offsetof(sub_e904280_rbx, f0) == 0x0, "sub_0xe904280 rbx+0x0 field");
static_assert(offsetof(sub_e904280_rbx, f8) == 0x8, "sub_0xe904280 rbx+0x8 field");
static_assert(offsetof(sub_e904280_rbx, fc) == 0xc, "sub_0xe904280 rbx+0xc field");
static_assert(sizeof(sub_e904280_rbx) >= 0x10, "sub_0xe904280 rbx sizeof lower bound");

static_assert(offsetof(sub_e904280_rsp, f20) == 0x20, "sub_0xe904280 rsp+0x20 field");
static_assert(offsetof(sub_e904280_rsp, f80) == 0x80, "sub_0xe904280 rsp+0x80 field");
static_assert(sizeof(sub_e904280_rsp) >= 0x81, "sub_0xe904280 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
void sub_8b9e5f0(void* rcx, void* rdx, void* r8, void* r9);
void sub_1b9a30(void* rcx, void* rdx);
void sub_e935700(void* rcx, std::uint64_t rdx, void* r8, void* r9);

// Signature (x64 Microsoft ABI) - first two args in rcx, rdx; returns rax
uintptr_t sub_e904280(void* self, void* out);

} // namespace native::helpers