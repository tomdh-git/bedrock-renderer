#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_1751bf0, reverse-engineered from the disassembly
// of [0x1751bf0, 0x1751dc9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx = destination object (returned in rax). f0[0]/f0[1] = buffer begin/end pair,
// f10 = end pointer after allocation.
#pragma pack(push, 1)
struct sub_1751bf0_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x1751c1e:W, 0x1751cb0:W)
    // // +0x08: std::uint8_t W  (R/W cited: 0x1751cb4:W, 0x1751cd9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x1751c21:W, 0x1751cbc:W)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x1751cea:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x1751ce1:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x1751cef:W, 0x1751d6e:R)
    // // +0x30: std::uint64_t R/RW  (R/W cited: 0x1751d15:R, 0x1751d53:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x1751cf5:W, 0x1751d1a:R)
    // // +0x40: std::uint8_t R/W  (R/W cited: 0x1751d22:W, 0x1751d5e:W, 0x1751d73:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x1751cfb:W, 0x1751d2b:W, 0x1751d67:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx = source object. f0 = buffer begin, f8 = buffer end (exclusive).
#pragma pack(push, 1)
struct sub_1751bf0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 3,slot 6,slot 9  (R/W cited: 0x1751c2d:R, 0x1751cc1:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x1751c29:R, 0x1751cc4:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x1751ce6:R)
    std::uint32_t f20;   // // +0x20: std::uint32_t R  (R/W cited: 0x1751cde:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// r8 = arg2. Passed to sub_1770680 as its 3rd argument.
#pragma pack(push, 1)
struct sub_1751bf0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x1751d45:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x1751d38:R, 0x1751d4b:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// r9 = arg3. f8 is non-zero -> refcounted object (lock inc at [f8+8]).
#pragma pack(push, 1)
struct sub_1751bf0_r9 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x1751d1f:R, 0x1751d5b:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x1751d04:R, 0x1751d27:R, 0x1751d63:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 = running size value (size = src->f8 - src->f0). f27 observed as byte at +0x27.
#pragma pack(push, 1)
struct sub_1751bf0_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x1751c63:R, 0x1751c94:R, 0x1751d35:W, 0x1751d48:W)
    // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x1751c66:R, 0x1751c97:R, 0x1751d11:RW, 0x1751d41:RW, 0x1751d4f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x1751c58:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_1751bf0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x1751bfe:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_1751bf0_rcx, f0) == 0x0, "sub_0x1751bf0 rcx+0x0 field");
static_assert(offsetof(sub_1751bf0_rcx, f10) == 0x10, "sub_0x1751bf0 rcx+0x10 field");
static_assert(offsetof(sub_1751bf0_rcx, f18) == 0x18, "sub_0x1751bf0 rcx+0x18 field");
static_assert(offsetof(sub_1751bf0_rcx, f20) == 0x20, "sub_0x1751bf0 rcx+0x20 field");
static_assert(offsetof(sub_1751bf0_rcx, f28) == 0x28, "sub_0x1751bf0 rcx+0x28 field");
static_assert(offsetof(sub_1751bf0_rcx, f38) == 0x38, "sub_0x1751bf0 rcx+0x38 field");
static_assert(offsetof(sub_1751bf0_rcx, f48) == 0x48, "sub_0x1751bf0 rcx+0x48 field");
static_assert(sizeof(sub_1751bf0_rcx) >= 0x50, "sub_0x1751bf0 rcx sizeof lower bound");

static_assert(offsetof(sub_1751bf0_rdx, f0) == 0x0, "sub_0x1751bf0 rdx+0x0 field");
static_assert(offsetof(sub_1751bf0_rdx, f8) == 0x8, "sub_0x1751bf0 rdx+0x8 field");
static_assert(offsetof(sub_1751bf0_rdx, f18) == 0x18, "sub_0x1751bf0 rdx+0x18 field");
static_assert(offsetof(sub_1751bf0_rdx, f20) == 0x20, "sub_0x1751bf0 rdx+0x20 field");
static_assert(sizeof(sub_1751bf0_rdx) >= 0x24, "sub_0x1751bf0 rdx sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r8, f0) == 0x0, "sub_0x1751bf0 r8+0x0 field");
static_assert(offsetof(sub_1751bf0_r8, f8) == 0x8, "sub_0x1751bf0 r8+0x8 field");
static_assert(sizeof(sub_1751bf0_r8) >= 0x10, "sub_0x1751bf0 r8 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r9, f0) == 0x0, "sub_0x1751bf0 r9+0x0 field");
static_assert(offsetof(sub_1751bf0_r9, f8) == 0x8, "sub_0x1751bf0 r9+0x8 field");
static_assert(sizeof(sub_1751bf0_r9) >= 0x10, "sub_0x1751bf0 r9 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r14, f0) == 0x0, "sub_0x1751bf0 r14+0x0 field");
static_assert(offsetof(sub_1751bf0_r14, f27) == 0x27, "sub_0x1751bf0 r14+0x27 field");
static_assert(sizeof(sub_1751bf0_r14) >= 0x28, "sub_0x1751bf0 r14 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_rsp, f50) == 0x50, "sub_0x1751bf0 rsp+0x50 field");
static_assert(sizeof(sub_1751bf0_rsp) >= 0x51, "sub_0x1751bf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = dest, rdx = src, r8 = arg2, r9 = arg3; return value = dest.
// 0x1751bf0  push rbp; 0x1751bf1  push r15; 0x1751bf3  push r14; 0x1751bf5  push r12
sub_1751bf0_rcx* sub_1751bf0(sub_1751bf0_rcx* dest, sub_1751bf0_rdx* src,
                             sub_1751bf0_r8* arg2, sub_1751bf0_r9* arg3);

} // namespace native::helpers
