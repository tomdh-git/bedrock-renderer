#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56c2910, reverse-engineered from the disassembly
// of [0x56c2910, 0x56c2b1f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2910_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56c2930:W, 0x56c2947:W, 0x56c2980:W)
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2940:R, 0x56c2983:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56c298e:W, 0x56c29a8:W, 0x56c29e3:W, 0x56c2a1e:R)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c29a0:R, 0x56c29e7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56c29f3:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x56c29fa:W, 0x56c2aa0:W)
    // // +0x30: std::uint8_t W  (R/W cited: 0x56c2aa4:W, 0x56c2aeb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x56c29ff:W, 0x56c2aab:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2910_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2944:R, 0x56c297d:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2933:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56c29a4:R, 0x56c29df:R)
    // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2993:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56c29ef:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x56c2a0b:R, 0x56c2aaf:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2a07:R, 0x56c2ab3:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2910_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2959:R, 0x56c29bb:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c293c:RW, 0x56c296e:R, 0x56c299c:RW, 0x56c29d0:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2910_rdi {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56c2956:R, 0x56c296b:R, 0x56c29b8:R, 0x56c29cd:R, 0x56c2a4e:R, 0x56c2a83:R, 0x56c2abc:RW, 0x56c2ac0:R, 0x56c2ac3:W)
    // // +0x02: std::uint16_t R/W  (R/W cited: 0x56c2ac6:R, 0x56c2aca:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint16_t R/W  (R/W cited: 0x56c2ace:R, 0x56c2ad2:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint16_t R/W  (R/W cited: 0x56c2ad6:R, 0x56c2ada:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0x56c2950:RW, 0x56c29b2:RW, 0x56c2a51:R, 0x56c2a86:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56c2965:RW, 0x56c29c7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x56c2a43:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c2910_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x56c291a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c2910_rcx, f0) == 0x0, "sub_0x56c2910 rcx+0x0 field");
static_assert(offsetof(sub_56c2910_rcx, f10) == 0x10, "sub_0x56c2910 rcx+0x10 field");
static_assert(offsetof(sub_56c2910_rcx, f20) == 0x20, "sub_0x56c2910 rcx+0x20 field");
static_assert(offsetof(sub_56c2910_rcx, f28) == 0x28, "sub_0x56c2910 rcx+0x28 field");
static_assert(offsetof(sub_56c2910_rcx, f38) == 0x38, "sub_0x56c2910 rcx+0x38 field");
static_assert(sizeof(sub_56c2910_rcx) >= 0x40, "sub_0x56c2910 rcx sizeof lower bound");

static_assert(offsetof(sub_56c2910_rdx, f0) == 0x0, "sub_0x56c2910 rdx+0x0 field");
static_assert(offsetof(sub_56c2910_rdx, f10) == 0x10, "sub_0x56c2910 rdx+0x10 field");
static_assert(offsetof(sub_56c2910_rdx, f20) == 0x20, "sub_0x56c2910 rdx+0x20 field");
static_assert(offsetof(sub_56c2910_rdx, f28) == 0x28, "sub_0x56c2910 rdx+0x28 field");
static_assert(offsetof(sub_56c2910_rdx, f30) == 0x30, "sub_0x56c2910 rdx+0x30 field");
static_assert(sizeof(sub_56c2910_rdx) >= 0x38, "sub_0x56c2910 rdx sizeof lower bound");

static_assert(offsetof(sub_56c2910_rax, f0) == 0x0, "sub_0x56c2910 rax+0x0 field");
static_assert(offsetof(sub_56c2910_rax, f8) == 0x8, "sub_0x56c2910 rax+0x8 field");
static_assert(sizeof(sub_56c2910_rax) >= 0x10, "sub_0x56c2910 rax sizeof lower bound");

static_assert(offsetof(sub_56c2910_rdi, f0) == 0x0, "sub_0x56c2910 rdi+0x0 field");
static_assert(offsetof(sub_56c2910_rdi, f8) == 0x8, "sub_0x56c2910 rdi+0x8 field");
static_assert(offsetof(sub_56c2910_rdi, f27) == 0x27, "sub_0x56c2910 rdi+0x27 field");
static_assert(sizeof(sub_56c2910_rdi) >= 0x28, "sub_0x56c2910 rdi sizeof lower bound");

static_assert(offsetof(sub_56c2910_rsp, f40) == 0x40, "sub_0x56c2910 rsp+0x40 field");
static_assert(sizeof(sub_56c2910_rsp) >= 0x41, "sub_0x56c2910 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56c2910  push rbp; 0x56c2911  push r14; 0x56c2913  push rsi; 0x56c2914  push rdi
// Parameter names retained as recovered:
//   self  -> rcx (this object, written at +0x00/+0x08/+0x10/+0x18/+0x20/+0x28/+0x30/+0x38)
//   other -> rdx (source object read at +0x00/+0x08/+0x10/+0x18/+0x20/+0x28/+0x30)
// The function returns self (rcx/r14 copy) in rax.
uintptr_t sub_56c2910(uintptr_t self, uintptr_t other);

} // namespace native::helpers
