#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e32f300, reverse-engineered from the disassembly
// of [0xe32f300, 0xe32f9e8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0xe32f323:R, 0xe32f38c:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_rdx {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9  (R/W cited: 0xe32f579:R, 0xe32f5dd:W, 0xe32f66e:R, 0xe32f6a4:R, 0xe32f70c:R, 0xe32f71e:R, 0xe32f78e:RW, 0xe32f799:R, 0xe32f7d5:W, 0xe32f83b:R, 0xe32f869:R, 0xe32f893:W, 0xe32f8f2:R, 0xe32f8f5:R, 0xe32f907:R, 0xe32f91b:RW, 0xe32f927:R, 0xe32f937:RW, 0xe32f94c:RW, 0xe32f955:R, 0xe32f965:RW)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe32f600:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9  (R/W cited: 0xe32f4f0:R, 0xe32f575:R, 0xe32f671:R, 0xe32f6a7:R, 0xe32f79c:R, 0xe32f7ca:W, 0xe32f84e:R, 0xe32f86c:R, 0xe32f888:W, 0xe32f8b3:RW, 0xe32f8ec:RW, 0xe32f90a:R, 0xe32f93f:R, 0xe32f96d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xe32f901:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe32f57c:R, 0xe32f807:W, 0xe32f81a:R, 0xe32f8a4:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0xe32f80b:W, 0xe32f8ab:W, 0xe32f8b7:W)
    // // +0x20: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7,slot 9,slot 11  (R/W cited: 0xe32f50d:R, 0xe32f539:R, 0xe32f812:W, 0xe32f826:W, 0xe32f844:R, 0xe32f8bb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f28;   // // +0x28: std::uint8_t RW/W  (R/W cited: 0xe32f56b:RW, 0xe32f82e:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 7,slot 9,slot 11  (R/W cited: 0xe32f515:R, 0xe32f533:RW)
    void* f38;   // // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xe32f511:R, 0xe32f548:RW)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xe32f506:R, 0xe32f7ff:W, 0xe32f832:W)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xe32f571:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_r14 {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5  (R/W cited: 0xe32f326:R, 0xe32f3ee:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11  (R/W cited: 0xe32f476:R, 0xe32f4a2:R)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11  (R/W cited: 0xe32f47e:R, 0xe32f49c:RW)
    void* f38;   // // +0x38: void* R/RW // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xe32f47a:R, 0xe32f4b5:RW)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0xe32f46f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xe32f3bf:W, 0xe32f4bc:RW, 0xe32f5f6:R, 0xe32f952:R, 0xe32f96a:R)
    void* f8;   // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5  (R/W cited: 0xe32f36b:R, 0xe32f38f:R, 0xe32f3b4:W, 0xe32f44f:R, 0xe32f78a:R, 0xe32f816:RW)
    // // +0x0c: std::uint8_t R  (R/W cited: 0xe32f961:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9  (R/W cited: 0xe32f3cc:W, 0xe32f4d9:R, 0xe32f6de:R, 0xe32f758:W)
    // // +0x18: std::uint64_t R/RW/W  (R/W cited: 0xe32f5cf:R, 0xe32f5e1:RW, 0xe32f6d1:R, 0xe32f6f0:R, 0xe32f763:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint8_t R  (R/W cited: 0xe32f592:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 9  (R/W cited: 0xe32f350:R, 0xe32f3d0:W, 0xe32f419:R, 0xe32f5d3:R, 0xe32f727:R, 0xe32f76e:W)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 9,slot 11  (R/W cited: 0xe32f354:R, 0xe32f41d:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xe32f381:W, 0xe32f8c7:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0xe32f675:W, 0xe32f77b:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xe32f4c3:R, 0xe32f553:R, 0xe32f5bf:W, 0xe32f5d9:R, 0xe32f6c7:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xe32f3e4:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe32f7a7:W, 0xe32f99e:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe32f642:W, 0xe32f6ba:R, 0xe32f767:R, 0xe32f85e:W, 0xe32f933:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0xe32f3d8:W, 0xe32f5f2:R, 0xe32f702:R, 0xe32f708:R, 0xe32f7eb:R, 0xe32f852:W, 0xe32f917:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 9  (R/W cited: 0xe32f3ea:W, 0xe32f4d5:R, 0xe32f5e6:R, 0xe32f772:R, 0xe32f7e3:R, 0xe32f856:W, 0xe32f8af:R, 0xe32f91e:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xe32f31b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe32f924:R, 0xe32f93c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e32f300_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe32f9ce:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe32f313:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e32f300_rcx, f0) == 0x0, "sub_0xe32f300 rcx+0x0 field");
static_assert(sizeof(sub_e32f300_rcx) >= 0x8, "sub_0xe32f300 rcx sizeof lower bound");

static_assert(offsetof(sub_e32f300_rdx, f0) == 0x0, "sub_0xe32f300 rdx+0x0 field");
static_assert(offsetof(sub_e32f300_rdx, f10) == 0x10, "sub_0xe32f300 rdx+0x10 field");
static_assert(offsetof(sub_e32f300_rdx, f18) == 0x18, "sub_0xe32f300 rdx+0x18 field");
static_assert(offsetof(sub_e32f300_rdx, f28) == 0x28, "sub_0xe32f300 rdx+0x28 field");
static_assert(offsetof(sub_e32f300_rdx, f30) == 0x30, "sub_0xe32f300 rdx+0x30 field");
static_assert(offsetof(sub_e32f300_rdx, f38) == 0x38, "sub_0xe32f300 rdx+0x38 field");
static_assert(offsetof(sub_e32f300_rdx, f48) == 0x48, "sub_0xe32f300 rdx+0x48 field");
static_assert(offsetof(sub_e32f300_rdx, f58) == 0x58, "sub_0xe32f300 rdx+0x58 field");
static_assert(sizeof(sub_e32f300_rdx) >= 0x60, "sub_0xe32f300 rdx sizeof lower bound");

static_assert(offsetof(sub_e32f300_r14, f10) == 0x10, "sub_0xe32f300 r14+0x10 field");
static_assert(offsetof(sub_e32f300_r14, f20) == 0x20, "sub_0xe32f300 r14+0x20 field");
static_assert(offsetof(sub_e32f300_r14, f30) == 0x30, "sub_0xe32f300 r14+0x30 field");
static_assert(offsetof(sub_e32f300_r14, f38) == 0x38, "sub_0xe32f300 r14+0x38 field");
static_assert(offsetof(sub_e32f300_r14, f48) == 0x48, "sub_0xe32f300 r14+0x48 field");
static_assert(sizeof(sub_e32f300_r14) >= 0x49, "sub_0xe32f300 r14 sizeof lower bound");

static_assert(offsetof(sub_e32f300_rax, f0) == 0x0, "sub_0xe32f300 rax+0x0 field");
static_assert(offsetof(sub_e32f300_rax, f8) == 0x8, "sub_0xe32f300 rax+0x8 field");
static_assert(offsetof(sub_e32f300_rax, f10) == 0x10, "sub_0xe32f300 rax+0x10 field");
static_assert(offsetof(sub_e32f300_rax, f20) == 0x20, "sub_0xe32f300 rax+0x20 field");
static_assert(offsetof(sub_e32f300_rax, f28) == 0x28, "sub_0xe32f300 rax+0x28 field");
static_assert(sizeof(sub_e32f300_rax) >= 0x30, "sub_0xe32f300 rax sizeof lower bound");

static_assert(offsetof(sub_e32f300_rbp, f0) == 0x0, "sub_0xe32f300 rbp+0x0 field");
static_assert(offsetof(sub_e32f300_rbp, f8) == 0x8, "sub_0xe32f300 rbp+0x8 field");
static_assert(offsetof(sub_e32f300_rbp, f10) == 0x10, "sub_0xe32f300 rbp+0x10 field");
static_assert(offsetof(sub_e32f300_rbp, f18) == 0x18, "sub_0xe32f300 rbp+0x18 field");
static_assert(offsetof(sub_e32f300_rbp, f20) == 0x20, "sub_0xe32f300 rbp+0x20 field");
static_assert(offsetof(sub_e32f300_rbp, f28) == 0x28, "sub_0xe32f300 rbp+0x28 field");
static_assert(offsetof(sub_e32f300_rbp, f30) == 0x30, "sub_0xe32f300 rbp+0x30 field");
static_assert(offsetof(sub_e32f300_rbp, f38) == 0x38, "sub_0xe32f300 rbp+0x38 field");
static_assert(offsetof(sub_e32f300_rbp, f40) == 0x40, "sub_0xe32f300 rbp+0x40 field");
static_assert(sizeof(sub_e32f300_rbp) >= 0x48, "sub_0xe32f300 rbp sizeof lower bound");

static_assert(offsetof(sub_e32f300_rdi, f0) == 0x0, "sub_0xe32f300 rdi+0x0 field");
static_assert(sizeof(sub_e32f300_rdi) >= 0x8, "sub_0xe32f300 rdi sizeof lower bound");

static_assert(offsetof(sub_e32f300_rsp, f20) == 0x20, "sub_0xe32f300 rsp+0x20 field");
static_assert(offsetof(sub_e32f300_rsp, f80) == 0x80, "sub_0xe32f300 rsp+0x80 field");
static_assert(sizeof(sub_e32f300_rsp) >= 0x81, "sub_0xe32f300 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe32f300  push rbp; 0xe32f301  push r15; 0xe32f303  push r14; 0xe32f305  push r13
uintptr_t sub_e32f300(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
