#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_77a2500, reverse-engineered from the disassembly
// of [0x77a2500, 0x77a2859), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a2500_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x77a252c:R, 0x77a260b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a2500_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 13,slot 30  (R/W cited: 0x77a2701:R)
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R  (R/W cited: 0x77a260f:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x77a2601:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a2500_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0x77a269c:RW, 0x77a2770:W, 0x77a2807:R, 0x77a280a:W, 0x77a2817:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 13,slot 30  (R/W cited: 0x77a26a5:R, 0x77a2704:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x77a2693:R, 0x77a26a9:R, 0x77a2723:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x77a26b3:R, 0x77a2782:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x77a272b:W, 0x77a277e:R)
    // // +0x28: std::uint64_t[2] W  (R/W cited: 0x77a278a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x77a2727:W)
    // // +0x38: std::uint64_t[2] W  (R/W cited: 0x77a278e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x77a272f:W)
    // // +0x48: std::uint64_t[2] W  (R/W cited: 0x77a2792:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x77a2733:W)
    // // +0x58: std::uint64_t[2] W  (R/W cited: 0x77a2796:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x77a2737:W)
    // // +0x68: std::uint64_t W  (R/W cited: 0x77a279a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x77a276c:W, 0x77a27ac:W)
    // // +0x78: std::uint64_t[2] W  (R/W cited: 0x77a27e1:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x77a2765:W)
    // // +0x88: std::uint64_t[2] W  (R/W cited: 0x77a27e5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x77a275e:W)
    // // +0x98: std::uint64_t[2] W  (R/W cited: 0x77a27ec:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fa0[2];   // // +0xa0: std::uint64_t[2] W  (R/W cited: 0x77a2757:W)
    // // +0xa8: std::uint32_t W  (R/W cited: 0x77a27f3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] W  (R/W cited: 0x77a2750:W, 0x77a27ba:W)
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0x77a2749:W, 0x77a27c1:W)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x77a2742:W, 0x77a27c8:W)
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x77a273b:W, 0x77a27cf:W)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t W  (R/W cited: 0x77a2773:W, 0x77a27d6:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a2500_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x77a2508:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_77a2500_rdx, f8) == 0x8, "sub_0x77a2500 rdx+0x8 field");
static_assert(sizeof(sub_77a2500_rdx) >= 0x10, "sub_0x77a2500 rdx sizeof lower bound");

static_assert(offsetof(sub_77a2500_r8, f0) == 0x0, "sub_0x77a2500 r8+0x0 field");
static_assert(offsetof(sub_77a2500_r8, f18) == 0x18, "sub_0x77a2500 r8+0x18 field");
static_assert(offsetof(sub_77a2500_r8, f28) == 0x28, "sub_0x77a2500 r8+0x28 field");
static_assert(sizeof(sub_77a2500_r8) >= 0x29, "sub_0x77a2500 r8 sizeof lower bound");

static_assert(offsetof(sub_77a2500_rax, f0) == 0x0, "sub_0x77a2500 rax+0x0 field");
static_assert(offsetof(sub_77a2500_rax, f10) == 0x10, "sub_0x77a2500 rax+0x10 field");
static_assert(offsetof(sub_77a2500_rax, f20) == 0x20, "sub_0x77a2500 rax+0x20 field");
static_assert(offsetof(sub_77a2500_rax, f30) == 0x30, "sub_0x77a2500 rax+0x30 field");
static_assert(offsetof(sub_77a2500_rax, f40) == 0x40, "sub_0x77a2500 rax+0x40 field");
static_assert(offsetof(sub_77a2500_rax, f50) == 0x50, "sub_0x77a2500 rax+0x50 field");
static_assert(offsetof(sub_77a2500_rax, f60) == 0x60, "sub_0x77a2500 rax+0x60 field");
static_assert(offsetof(sub_77a2500_rax, f70) == 0x70, "sub_0x77a2500 rax+0x70 field");
static_assert(offsetof(sub_77a2500_rax, f80) == 0x80, "sub_0x77a2500 rax+0x80 field");
static_assert(offsetof(sub_77a2500_rax, f90) == 0x90, "sub_0x77a2500 rax+0x90 field");
static_assert(offsetof(sub_77a2500_rax, fa0) == 0xa0, "sub_0x77a2500 rax+0xa0 field");
static_assert(offsetof(sub_77a2500_rax, fb0) == 0xb0, "sub_0x77a2500 rax+0xb0 field");
static_assert(offsetof(sub_77a2500_rax, fc0) == 0xc0, "sub_0x77a2500 rax+0xc0 field");
static_assert(offsetof(sub_77a2500_rax, fd0) == 0xd0, "sub_0x77a2500 rax+0xd0 field");
static_assert(offsetof(sub_77a2500_rax, fe0) == 0xe0, "sub_0x77a2500 rax+0xe0 field");
static_assert(offsetof(sub_77a2500_rax, ff0) == 0xf0, "sub_0x77a2500 rax+0xf0 field");
static_assert(sizeof(sub_77a2500_rax) >= 0xf8, "sub_0x77a2500 rax sizeof lower bound");

static_assert(offsetof(sub_77a2500_rsp, f50) == 0x50, "sub_0x77a2500 rsp+0x50 field");
static_assert(sizeof(sub_77a2500_rsp) >= 0x51, "sub_0x77a2500 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x77a2500  push rbp; 0x77a2501  push rsi; 0x77a2502  push rdi; 0x77a2503  push rbx
uintptr_t sub_77a2500(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
