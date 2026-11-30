#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c82d0, reverse-engineered from the disassembly
// of [0x56c82d0, 0x56c8552), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 34  (R/W cited: 0x56c8316:W, 0x56c833c:R, 0x56c835f:R, 0x56c8486:R)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x56c82fb:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56c82f7:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x56c82ff:W)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x56c8307:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x56c8319:R)
    std::uint8_t pad0x39[0x37];   // +0x39..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x56c831d:W, 0x56c8336:W, 0x56c834c:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56c838f:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56c8387:W)
    // // +0x91: std::uint64_t[2] W  (R/W cited: 0x56c837f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x98[0xa];   // +0x98..+0xa1 padding (no observed access)
    std::uint8_t fa2;   // // +0xa2: std::uint8_t W  (R/W cited: 0x56c8398:W)
    std::uint8_t pad0xa3[0x1];   // +0xa3..+0xa3 padding (no observed access)
    std::uint8_t fa4;   // // +0xa4: std::uint8_t W  (R/W cited: 0x56c83a4:W)
    std::uint8_t pad0xa5[0x1];   // +0xa5..+0xa5 padding (no observed access)
    std::uint8_t fa6;   // // +0xa6: std::uint8_t W  (R/W cited: 0x56c83b0:W)
    std::uint8_t pad0xa7[0x1];   // +0xa7..+0xa7 padding (no observed access)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x56c83c3:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56c83cb:W)
    // // +0xc1: std::uint64_t[2] W  (R/W cited: 0x56c83d3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xc8[0xa];   // +0xc8..+0xd1 padding (no observed access)
    std::uint8_t fd2;   // // +0xd2: std::uint8_t W  (R/W cited: 0x56c83df:W)
    std::uint8_t pad0xd3[0x1];   // +0xd3..+0xd3 padding (no observed access)
    std::uint8_t fd4;   // // +0xd4: std::uint8_t W  (R/W cited: 0x56c83eb:W)
    std::uint8_t pad0xd5[0x1];   // +0xd5..+0xd5 padding (no observed access)
    std::uint8_t fd6;   // // +0xd6: std::uint8_t W  (R/W cited: 0x56c83f7:W)
    std::uint8_t pad0xd7[0x1];   // +0xd7..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0x56c8410:W)
    std::uint8_t pad0xd9[0x1];   // +0xd9..+0xd9 padding (no observed access)
    std::uint8_t fda;   // // +0xda: std::uint8_t W  (R/W cited: 0x56c841c:W)
    std::uint8_t pad0xdb[0x1];   // +0xdb..+0xdb padding (no observed access)
    std::uint8_t fdc;   // // +0xdc: std::uint8_t W  (R/W cited: 0x56c83fe:W, 0x56c8424:W)
    std::uint8_t pad0xdd[0x3];   // +0xdd..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] R/W  (R/W cited: 0x56c8437:W, 0x56c844c:R)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] W  (R/W cited: 0x56c842f:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56c84d5:W)
    std::uint8_t pad0x01[0x37];   // +0x01..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56c8325:R, 0x56c8350:R, 0x56c836c:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56c8453:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56c843f:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56c8374:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56c8377:R)
    // // +0x19: std::uint64_t[2] R  (R/W cited: 0x56c837b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0xa];   // +0x20..+0x29 padding (no observed access)
    std::uint16_t f2a;   // // +0x2a: std::uint16_t R  (R/W cited: 0x56c8394:R)
    std::uint16_t f2c;   // // +0x2c: std::uint16_t R  (R/W cited: 0x56c83a0:R)
    std::uint8_t f2e;   // // +0x2e: std::uint8_t R  (R/W cited: 0x56c83ac:R)
    std::uint8_t pad0x2f[0x1];   // +0x2f..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x56c83b7:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56c83bb:R)
    // // +0x49: std::uint64_t[2] R  (R/W cited: 0x56c83bf:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0xa];   // +0x50..+0x59 padding (no observed access)
    std::uint16_t f5a;   // // +0x5a: std::uint16_t R  (R/W cited: 0x56c83db:R)
    std::uint16_t f5c;   // // +0x5c: std::uint16_t R  (R/W cited: 0x56c83e7:R)
    std::uint8_t f5e;   // // +0x5e: std::uint8_t R  (R/W cited: 0x56c83f3:R)
    std::uint8_t pad0x5f[0x1];   // +0x5f..+0x5f padding (no observed access)
    std::uint16_t f60;   // // +0x60: std::uint16_t R  (R/W cited: 0x56c840c:R)
    std::uint16_t f62;   // // +0x62: std::uint16_t R  (R/W cited: 0x56c8418:R)
    std::uint8_t f64;   // // +0x64: std::uint8_t R  (R/W cited: 0x56c8406:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x56c84be:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56c8496:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 4,slot 34  (R/W cited: 0x56c833f:R, 0x56c8489:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 1,slot 34  (R/W cited: 0x56c8362:R)
    std::uint8_t pad0x28[0xc8];   // +0x28..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t W  (R/W cited: 0x56c84df:W)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0x56c84e6:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint64_t f100[2];   // // +0x100: std::uint64_t[2] W  (R/W cited: 0x56c8502:W)
    std::uint64_t f110;   // // +0x110: std::uint64_t W  (R/W cited: 0x56c850a:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c82d0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x56c82de:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c82d0_rcx, f0) == 0x0, "sub_0x56c82d0 rcx+0x0 field");
static_assert(offsetof(sub_56c82d0_rcx, f8) == 0x8, "sub_0x56c82d0 rcx+0x8 field");
static_assert(offsetof(sub_56c82d0_rcx, f18) == 0x18, "sub_0x56c82d0 rcx+0x18 field");
static_assert(offsetof(sub_56c82d0_rcx, f28) == 0x28, "sub_0x56c82d0 rcx+0x28 field");
static_assert(offsetof(sub_56c82d0_rcx, f30) == 0x30, "sub_0x56c82d0 rcx+0x30 field");
static_assert(offsetof(sub_56c82d0_rcx, f38) == 0x38, "sub_0x56c82d0 rcx+0x38 field");
static_assert(offsetof(sub_56c82d0_rcx, f70) == 0x70, "sub_0x56c82d0 rcx+0x70 field");
static_assert(offsetof(sub_56c82d0_rcx, f78) == 0x78, "sub_0x56c82d0 rcx+0x78 field");
static_assert(offsetof(sub_56c82d0_rcx, f88) == 0x88, "sub_0x56c82d0 rcx+0x88 field");
static_assert(offsetof(sub_56c82d0_rcx, fa2) == 0xa2, "sub_0x56c82d0 rcx+0xa2 field");
static_assert(offsetof(sub_56c82d0_rcx, fa4) == 0xa4, "sub_0x56c82d0 rcx+0xa4 field");
static_assert(offsetof(sub_56c82d0_rcx, fa6) == 0xa6, "sub_0x56c82d0 rcx+0xa6 field");
static_assert(offsetof(sub_56c82d0_rcx, fa8) == 0xa8, "sub_0x56c82d0 rcx+0xa8 field");
static_assert(offsetof(sub_56c82d0_rcx, fb8) == 0xb8, "sub_0x56c82d0 rcx+0xb8 field");
static_assert(offsetof(sub_56c82d0_rcx, fd2) == 0xd2, "sub_0x56c82d0 rcx+0xd2 field");
static_assert(offsetof(sub_56c82d0_rcx, fd4) == 0xd4, "sub_0x56c82d0 rcx+0xd4 field");
static_assert(offsetof(sub_56c82d0_rcx, fd6) == 0xd6, "sub_0x56c82d0 rcx+0xd6 field");
static_assert(offsetof(sub_56c82d0_rcx, fd8) == 0xd8, "sub_0x56c82d0 rcx+0xd8 field");
static_assert(offsetof(sub_56c82d0_rcx, fda) == 0xda, "sub_0x56c82d0 rcx+0xda field");
static_assert(offsetof(sub_56c82d0_rcx, fdc) == 0xdc, "sub_0x56c82d0 rcx+0xdc field");
static_assert(offsetof(sub_56c82d0_rcx, fe0) == 0xe0, "sub_0x56c82d0 rcx+0xe0 field");
static_assert(offsetof(sub_56c82d0_rcx, ff0) == 0xf0, "sub_0x56c82d0 rcx+0xf0 field");
static_assert(sizeof(sub_56c82d0_rcx) >= 0x100, "sub_0x56c82d0 rcx sizeof lower bound");

static_assert(offsetof(sub_56c82d0_rdx, f0) == 0x0, "sub_0x56c82d0 rdx+0x0 field");
static_assert(offsetof(sub_56c82d0_rdx, f38) == 0x38, "sub_0x56c82d0 rdx+0x38 field");
static_assert(sizeof(sub_56c82d0_rdx) >= 0x40, "sub_0x56c82d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56c82d0_r8, f0) == 0x0, "sub_0x56c82d0 r8+0x0 field");
static_assert(offsetof(sub_56c82d0_r8, f8) == 0x8, "sub_0x56c82d0 r8+0x8 field");
static_assert(sizeof(sub_56c82d0_r8) >= 0x10, "sub_0x56c82d0 r8 sizeof lower bound");

static_assert(offsetof(sub_56c82d0_r9, f0) == 0x0, "sub_0x56c82d0 r9+0x0 field");
static_assert(offsetof(sub_56c82d0_r9, f10) == 0x10, "sub_0x56c82d0 r9+0x10 field");
static_assert(offsetof(sub_56c82d0_r9, f2a) == 0x2a, "sub_0x56c82d0 r9+0x2a field");
static_assert(offsetof(sub_56c82d0_r9, f2c) == 0x2c, "sub_0x56c82d0 r9+0x2c field");
static_assert(offsetof(sub_56c82d0_r9, f2e) == 0x2e, "sub_0x56c82d0 r9+0x2e field");
static_assert(offsetof(sub_56c82d0_r9, f30) == 0x30, "sub_0x56c82d0 r9+0x30 field");
static_assert(offsetof(sub_56c82d0_r9, f40) == 0x40, "sub_0x56c82d0 r9+0x40 field");
static_assert(offsetof(sub_56c82d0_r9, f5a) == 0x5a, "sub_0x56c82d0 r9+0x5a field");
static_assert(offsetof(sub_56c82d0_r9, f5c) == 0x5c, "sub_0x56c82d0 r9+0x5c field");
static_assert(offsetof(sub_56c82d0_r9, f5e) == 0x5e, "sub_0x56c82d0 r9+0x5e field");
static_assert(offsetof(sub_56c82d0_r9, f60) == 0x60, "sub_0x56c82d0 r9+0x60 field");
static_assert(offsetof(sub_56c82d0_r9, f62) == 0x62, "sub_0x56c82d0 r9+0x62 field");
static_assert(offsetof(sub_56c82d0_r9, f64) == 0x64, "sub_0x56c82d0 r9+0x64 field");
static_assert(sizeof(sub_56c82d0_r9) >= 0x65, "sub_0x56c82d0 r9 sizeof lower bound");

static_assert(offsetof(sub_56c82d0_r12, f1) == 0x1, "sub_0x56c82d0 r12+0x1 field");
static_assert(offsetof(sub_56c82d0_r12, f28) == 0x28, "sub_0x56c82d0 r12+0x28 field");
static_assert(sizeof(sub_56c82d0_r12) >= 0x29, "sub_0x56c82d0 r12 sizeof lower bound");

static_assert(offsetof(sub_56c82d0_rax, f8) == 0x8, "sub_0x56c82d0 rax+0x8 field");
static_assert(offsetof(sub_56c82d0_rax, f20) == 0x20, "sub_0x56c82d0 rax+0x20 field");
static_assert(offsetof(sub_56c82d0_rax, ff0) == 0xf0, "sub_0x56c82d0 rax+0xf0 field");
static_assert(offsetof(sub_56c82d0_rax, ff8) == 0xf8, "sub_0x56c82d0 rax+0xf8 field");
static_assert(offsetof(sub_56c82d0_rax, f100) == 0x100, "sub_0x56c82d0 rax+0x100 field");
static_assert(offsetof(sub_56c82d0_rax, f110) == 0x110, "sub_0x56c82d0 rax+0x110 field");
static_assert(sizeof(sub_56c82d0_rax) >= 0x118, "sub_0x56c82d0 rax sizeof lower bound");

static_assert(offsetof(sub_56c82d0_rsp, f40) == 0x40, "sub_0x56c82d0 rsp+0x40 field");
static_assert(sizeof(sub_56c82d0_rsp) >= 0x41, "sub_0x56c82d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - proven from the prologue and register usage:
// rcx = self (this), rdx = a1 (handle object), r8 = a2 (string source: ptr at +0x00, length at +0x08),
// r9 = a3 (value object copied into self); return value = self (rax).
void* sub_56c82d0(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
