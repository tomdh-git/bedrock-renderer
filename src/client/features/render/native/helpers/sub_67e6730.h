#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e6730, reverse-engineered from the disassembly
// of [0x67e6730, 0x67e6944), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6730_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 277  (R/W cited: 0x67e67a1:R)
};
#pragma pack(pop)

// Struct for base register r8 (a3) (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e6730_r8 {
    std::uint16_t f0;   // +0x00: std::uint16_t R  (R/W cited: 0x67e6846:R)
};
#pragma pack(pop)

// Struct for base register r9 (a4) (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e6730_r9 {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0x67e6849:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e6730_r15 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 277  (R/W cited: 0x67e67c6:R, 0x67e6824:R, 0x67e686d:R)
};
#pragma pack(pop)

// Struct for base register rax (return value from sub_5aba5c0, per-thread frame data) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e6730_rax {
    void* f0;           // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67e68d3:R, 0x67e6922:R)
    void* f8;           // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67e68e5:R, 0x67e6901:RW)
    void* f10;          // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 277  (R/W cited: 0x67e67a4:R, 0x67e67c9:R, 0x67e6827:R, 0x67e6870:R, 0x67e68d6:R, 0x67e68e9:R, 0x67e6925:R)
    std::uint8_t pad0x18[0x5b8];   // +0x18..+0x5cf padding
    std::uint8_t f5d0;   // +0x5d0: std::uint8_t R  (R/W cited: 0x67e68b7:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding
    std::uint32_t f5d8;   // +0x5d8: std::uint32_t R  (R/W cited: 0x67e68b1:R)
    std::uint8_t pad0x5dc[0x6c];   // +0x5dc..+0x647 padding
    std::uint32_t f648;   // +0x648: std::uint32_t R  (R/W cited: 0x67e6793:R, 0x67e67de:R)
    std::uint8_t pad0x64c[0x4];   // +0x64c..+0x64f padding
    std::uint32_t f650;   // +0x650: std::uint32_t R  (R/W cited: 0x67e67d8:R)
    std::uint8_t pad0x654[0x12c];   // +0x654..+0x77f padding
    std::uint32_t f780;   // +0x780: std::uint32_t R  (R/W cited: 0x67e67f3:R, 0x67e6808:R)
    std::uint8_t pad0x784[0x4];   // +0x784..+0x787 padding
    std::uint32_t f788;   // +0x788: std::uint32_t R  (R/W cited: 0x67e6802:R)
    std::uint8_t pad0x78c[0x114];   // +0x78c..+0x89f padding
    std::uint64_t f8a0;   // +0x8a0: std::uint64_t R  (R/W cited: 0x67e6856:R, 0x67e688c:R)
    std::uint64_t f8a8;   // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67e6836:R, 0x67e684c:RW, 0x67e6886:R)
    std::uint64_t f8b0;   // +0x8b0: std::uint64_t R  (R/W cited: 0x67e683d:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e6730_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    std::uint64_t f8[2];   // +0x08: std::uint64_t[2] W  (R/W cited: 0x67e6777:W)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] W  (R/W cited: 0x67e6773:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e676f:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e676b:W)
    std::uint64_t f48[2];   // +0x48: std::uint64_t[2] W  (R/W cited: 0x67e6767:W)
    std::uint64_t f58[2];   // +0x58: std::uint64_t[2] W  (R/W cited: 0x67e6763:W)
    std::uint8_t pad0x68[0x7];   // +0x68..+0x6e padding
    std::uint8_t f6f;   // +0x6f: std::uint8_t R/W  (R/W cited: 0x67e67b0:W, 0x67e67cd:R, 0x67e6833:W, 0x67e6874:R, 0x67e68e2:W, 0x67e6929:R)
    std::uint64_t f70;   // +0x70: std::uint64_t W  (R/W cited: 0x67e6747:W)
    std::uint8_t pad0x78[0x58];   // +0x78..+0xcf padding
    std::uint64_t fd0;   // +0xd0: std::uint64_t R  (R/W cited: 0x67e687f:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67e6730_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x67e673f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e6730_rcx, f0) == 0x0, "sub_0x67e6730 rcx+0x0 field");
static_assert(sizeof(sub_67e6730_rcx) >= 0x8, "sub_0x67e6730 rcx sizeof lower bound");

static_assert(offsetof(sub_67e6730_r8, f0) == 0x0, "sub_0x67e6730 r8+0x0 field");
static_assert(sizeof(sub_67e6730_r8) >= 0x2, "sub_0x67e6730 r8 sizeof lower bound");

static_assert(offsetof(sub_67e6730_r9, f0) == 0x0, "sub_0x67e6730 r9+0x0 field");
static_assert(sizeof(sub_67e6730_r9) >= 0x1, "sub_0x67e6730 r9 sizeof lower bound");

static_assert(offsetof(sub_67e6730_r15, f0) == 0x0, "sub_0x67e6730 r15+0x0 field");
static_assert(sizeof(sub_67e6730_r15) >= 0x8, "sub_0x67e6730 r15 sizeof lower bound");

static_assert(offsetof(sub_67e6730_rax, f0) == 0x0, "sub_0x67e6730 rax+0x0 field");
static_assert(offsetof(sub_67e6730_rax, f8) == 0x8, "sub_0x67e6730 rax+0x8 field");
static_assert(offsetof(sub_67e6730_rax, f10) == 0x10, "sub_0x67e6730 rax+0x10 field");
static_assert(offsetof(sub_67e6730_rax, f5d0) == 0x5d0, "sub_0x67e6730 rax+0x5d0 field");
static_assert(offsetof(sub_67e6730_rax, f5d8) == 0x5d8, "sub_0x67e6730 rax+0x5d8 field");
static_assert(offsetof(sub_67e6730_rax, f648) == 0x648, "sub_0x67e6730 rax+0x648 field");
static_assert(offsetof(sub_67e6730_rax, f650) == 0x650, "sub_0x67e6730 rax+0x650 field");
static_assert(offsetof(sub_67e6730_rax, f780) == 0x780, "sub_0x67e6730 rax+0x780 field");
static_assert(offsetof(sub_67e6730_rax, f788) == 0x788, "sub_0x67e6730 rax+0x788 field");
static_assert(offsetof(sub_67e6730_rax, f8a0) == 0x8a0, "sub_0x67e6730 rax+0x8a0 field");
static_assert(offsetof(sub_67e6730_rax, f8a8) == 0x8a8, "sub_0x67e6730 rax+0x8a8 field");
static_assert(offsetof(sub_67e6730_rax, f8b0) == 0x8b0, "sub_0x67e6730 rax+0x8b0 field");
static_assert(sizeof(sub_67e6730_rax) >= 0x8b8, "sub_0x67e6730 rax sizeof lower bound");

static_assert(offsetof(sub_67e6730_rbp, f8) == 0x8, "sub_0x67e6730 rbp+0x8 field");
static_assert(offsetof(sub_67e6730_rbp, f18) == 0x18, "sub_0x67e6730 rbp+0x18 field");
static_assert(offsetof(sub_67e6730_rbp, f28) == 0x28, "sub_0x67e6730 rbp+0x28 field");
static_assert(offsetof(sub_67e6730_rbp, f38) == 0x38, "sub_0x67e6730 rbp+0x38 field");
static_assert(offsetof(sub_67e6730_rbp, f48) == 0x48, "sub_0x67e6730 rbp+0x48 field");
static_assert(offsetof(sub_67e6730_rbp, f58) == 0x58, "sub_0x67e6730 rbp+0x58 field");
static_assert(offsetof(sub_67e6730_rbp, f6f) == 0x6f, "sub_0x67e6730 rbp+0x6f field");
static_assert(offsetof(sub_67e6730_rbp, f70) == 0x70, "sub_0x67e6730 rbp+0x70 field");
static_assert(offsetof(sub_67e6730_rbp, fd0) == 0xd0, "sub_0x67e6730 rbp+0xd0 field");
static_assert(sizeof(sub_67e6730_rbp) >= 0xd8, "sub_0x67e6730 rbp sizeof lower bound");

static_assert(offsetof(sub_67e6730_rsp, f80) == 0x80, "sub_0x67e6730 rsp+0x80 field");
static_assert(sizeof(sub_67e6730_rsp) >= 0x81, "sub_0x67e6730 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - derived from prologue and register usage:
// rcx = self (unused), rdx = a2, r8 = a3, r9 = a4
uintptr_t sub_67e6730(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers