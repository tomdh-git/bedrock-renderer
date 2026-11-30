#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_663a530, reverse-engineered from the disassembly
// of [0x663a530, 0x663a9b5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 70  (R/W cited: 0x663a553:R)
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x663a560:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 91,slot 92  (R/W cited: 0x663a574:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x663a556:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x663a578:R)
    std::uint8_t pad0x08[0x11];   // +0x08..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0x663a5ad:R, 0x663a5d7:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x663a5c3:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x663a7b4:R, 0x663a82c:W, 0x663a85c:R, 0x663a899:R, 0x663a8d4:W, 0x663a8e6:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x663a8af:W, 0x663a921:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x663a7e0:R, 0x663a826:R, 0x663a865:W, 0x663a871:W, 0x663a90b:R, 0x663a93b:W, 0x663a945:W, 0x663a94f:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_r9 {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x663a780:W, 0x663a8c0:R, 0x663a8d1:W, 0x663a938:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0x663a80d:W, 0x663a820:R, 0x663a83f:W, 0x663a852:R, 0x663a86b:W, 0x663a8a7:W, 0x663a8e0:W, 0x663a919:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x663a8c5:W, 0x663a932:R, 0x663a94b:W)
    std::uint8_t pad0x11[0x8];   // +0x11..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0x663a806:R, 0x663a838:R, 0x663a8a0:R, 0x663a912:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_r10 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0x663a8ba:R, 0x663a8cb:W, 0x663a92c:R, 0x663a941:W)
    std::uint8_t pad0x09[0xf];   // +0x09..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0x663a784:W, 0x663a7bc:R, 0x663a7e4:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_r13 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x663a6d7:W, 0x663a722:W, 0x663a73a:R, 0x663a73f:W, 0x663a742:R, 0x663a789:R, 0x663a794:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x663a62e:R, 0x663a6b3:R, 0x663a6da:W, 0x663a6f6:W, 0x663a725:W, 0x663a74b:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x663a6de:W, 0x663a716:R, 0x663a71c:W, 0x663a729:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint16_t f18;   // // +0x18: std::uint16_t W  (R/W cited: 0x663a6e2:W, 0x663a72d:W, 0x663a74f:W)
    // // +0x19: std::uint8_t R  (R/W cited: 0x663a682:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0x663a688:R, 0x663a6cf:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x663a6d3:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x663a5b9:RW, 0x663a5ee:R, 0x663a60d:W, 0x663a6b0:R, 0x663a737:W, 0x663a7c3:R, 0x663a803:W, 0x663a831:R, 0x663a8e9:W, 0x663a908:R, 0x663a90f:W)
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x663a5a9:R, 0x663a5f1:R, 0x663a613:W, 0x663a78c:R, 0x663a797:R, 0x663a79e:R, 0x663a7a2:R, 0x663a7b0:R, 0x663a811:R, 0x663a815:W, 0x663a843:R, 0x663a847:W, 0x663a879:W, 0x663a881:R, 0x663a885:R, 0x663a88d:R, 0x663a891:R, 0x663a8ab:R, 0x663a8d7:W, 0x663a8ec:W, 0x663a8f4:R, 0x663a8f8:R, 0x663a900:R, 0x663a904:R, 0x663a91d:R)
    // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x663a712:W, 0x663a7eb:R, 0x663a7ff:R, 0x663a834:W, 0x663a875:W, 0x663a895:R, 0x663a89c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x663a617:W, 0x663a745:R, 0x663a76b:R, 0x663a790:W, 0x663a7a6:R, 0x663a7aa:R, 0x663a87d:W, 0x663a889:W, 0x663a8f0:W, 0x663a8fc:W)
    // // +0x19: std::uint8_t R  (R/W cited: 0x663a5dd:R, 0x663a635:R, 0x663a67c:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x20: std::uint8_t R  (R/W cited: 0x663a648:R, 0x663a666:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x663a61b:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x663a61f:W)
    std::uint8_t pad0x39[0x1f7];   // +0x39..+0x22f padding (no observed access)
    void* f230;   // // +0x230: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x663a564:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x663a545:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_rbx {
    std::uint8_t pad0x00[0x2d8];   // +0x00..+0x2d7 padding (no observed access)
    void* f2d8;   // // +0x2d8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x663a5a2:R, 0x663a627:R, 0x663a6ef:R, 0x663a819:R, 0x663a84b:R, 0x663a8b3:R, 0x663a925:R)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/RW  (R/W cited: 0x663a69c:R, 0x663a6e8:RW)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t R  (R/W cited: 0x663a57b:R, 0x663a709:R)
    std::uint8_t pad0x2e9[0x4b];   // +0x2e9..+0x333 padding (no observed access)
    std::uint32_t f334;   // // +0x334: std::uint32_t R/W  (R/W cited: 0x663a592:R, 0x663a97f:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663a530_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x663a540:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663a530_rcx, f0) == 0x0, "sub_0x663a530 rcx+0x0 field");
static_assert(offsetof(sub_663a530_rcx, f18) == 0x18, "sub_0x663a530 rcx+0x18 field");
static_assert(offsetof(sub_663a530_rcx, f20) == 0x20, "sub_0x663a530 rcx+0x20 field");
static_assert(offsetof(sub_663a530_rcx, f28) == 0x28, "sub_0x663a530 rcx+0x28 field");
static_assert(sizeof(sub_663a530_rcx) >= 0x30, "sub_0x663a530 rcx sizeof lower bound");

static_assert(offsetof(sub_663a530_rdx, f0) == 0x0, "sub_0x663a530 rdx+0x0 field");
static_assert(offsetof(sub_663a530_rdx, f19) == 0x19, "sub_0x663a530 rdx+0x19 field");
static_assert(offsetof(sub_663a530_rdx, f20) == 0x20, "sub_0x663a530 rdx+0x20 field");
static_assert(sizeof(sub_663a530_rdx) >= 0x21, "sub_0x663a530 rdx sizeof lower bound");

static_assert(offsetof(sub_663a530_r8, f0) == 0x0, "sub_0x663a530 r8+0x0 field");
static_assert(offsetof(sub_663a530_r8, f8) == 0x8, "sub_0x663a530 r8+0x8 field");
static_assert(offsetof(sub_663a530_r8, f10) == 0x10, "sub_0x663a530 r8+0x10 field");
static_assert(sizeof(sub_663a530_r8) >= 0x18, "sub_0x663a530 r8 sizeof lower bound");

static_assert(offsetof(sub_663a530_r9, f0) == 0x0, "sub_0x663a530 r9+0x0 field");
static_assert(offsetof(sub_663a530_r9, f8) == 0x8, "sub_0x663a530 r9+0x8 field");
static_assert(offsetof(sub_663a530_r9, f10) == 0x10, "sub_0x663a530 r9+0x10 field");
static_assert(offsetof(sub_663a530_r9, f19) == 0x19, "sub_0x663a530 r9+0x19 field");
static_assert(sizeof(sub_663a530_r9) >= 0x1a, "sub_0x663a530 r9 sizeof lower bound");

static_assert(offsetof(sub_663a530_r10, f8) == 0x8, "sub_0x663a530 r10+0x8 field");
static_assert(offsetof(sub_663a530_r10, f18) == 0x18, "sub_0x663a530 r10+0x18 field");
static_assert(sizeof(sub_663a530_r10) >= 0x19, "sub_0x663a530 r10 sizeof lower bound");

static_assert(offsetof(sub_663a530_r13, f0) == 0x0, "sub_0x663a530 r13+0x0 field");
static_assert(offsetof(sub_663a530_r13, f8) == 0x8, "sub_0x663a530 r13+0x8 field");
static_assert(offsetof(sub_663a530_r13, f10) == 0x10, "sub_0x663a530 r13+0x10 field");
static_assert(offsetof(sub_663a530_r13, f18) == 0x18, "sub_0x663a530 r13+0x18 field");
static_assert(offsetof(sub_663a530_r13, f20) == 0x20, "sub_0x663a530 r13+0x20 field");
static_assert(offsetof(sub_663a530_r13, f28) == 0x28, "sub_0x663a530 r13+0x28 field");
static_assert(sizeof(sub_663a530_r13) >= 0x29, "sub_0x663a530 r13 sizeof lower bound");

static_assert(offsetof(sub_663a530_rax, f0) == 0x0, "sub_0x663a530 rax+0x0 field");
static_assert(offsetof(sub_663a530_rax, f8) == 0x8, "sub_0x663a530 rax+0x8 field");
static_assert(offsetof(sub_663a530_rax, f18) == 0x18, "sub_0x663a530 rax+0x18 field");
static_assert(offsetof(sub_663a530_rax, f28) == 0x28, "sub_0x663a530 rax+0x28 field");
static_assert(offsetof(sub_663a530_rax, f38) == 0x38, "sub_0x663a530 rax+0x38 field");
static_assert(offsetof(sub_663a530_rax, f230) == 0x230, "sub_0x663a530 rax+0x230 field");
static_assert(sizeof(sub_663a530_rax) >= 0x238, "sub_0x663a530 rax sizeof lower bound");

static_assert(offsetof(sub_663a530_rbp, f0) == 0x0, "sub_0x663a530 rbp+0x0 field");
static_assert(sizeof(sub_663a530_rbp) >= 0x8, "sub_0x663a530 rbp sizeof lower bound");

static_assert(offsetof(sub_663a530_rbx, f2d8) == 0x2d8, "sub_0x663a530 rbx+0x2d8 field");
static_assert(offsetof(sub_663a530_rbx, f2e0) == 0x2e0, "sub_0x663a530 rbx+0x2e0 field");
static_assert(offsetof(sub_663a530_rbx, f2e8) == 0x2e8, "sub_0x663a530 rbx+0x2e8 field");
static_assert(offsetof(sub_663a530_rbx, f334) == 0x334, "sub_0x663a530 rbx+0x334 field");
static_assert(sizeof(sub_663a530_rbx) >= 0x338, "sub_0x663a530 rbx sizeof lower bound");

static_assert(offsetof(sub_663a530_rsp, f30) == 0x30, "sub_0x663a530 rsp+0x30 field");
static_assert(sizeof(sub_663a530_rsp) >= 0x31, "sub_0x663a530 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x663a530  push rbp; 0x663a531  push r15; 0x663a533  push r14; 0x663a535  push r13
uintptr_t sub_663a530(void* self, void* arg1);   // lifted signature

} // namespace native::helpers
