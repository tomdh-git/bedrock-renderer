#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66a6190, reverse-engineered from the disassembly
// of [0x66a6190, 0x66a63af), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a6190_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a61c1:W, 0x66a6295:R, 0x66a62ae:R, 0x66a6381:R)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] R/RW/W  (R/W cited: 0x66a61da:W, 0x66a6258:RW, 0x66a628f:RW, 0x66a6396:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66a62a4:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x66a61de:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x66a62ec:R)
    std::uint8_t pad0x29[0xf];   // +0x29..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x66a61c4:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint32_t f40;   // // +0x40: std::uint32_t W  (R/W cited: 0x66a61c8:W, 0x66a630f:W, 0x66a6360:W)
    std::uint8_t pad0x44[0x4];   // +0x44..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x66a61cf:W, 0x66a6316:W, 0x66a6367:W)
    void* f50;   // // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a61e2:W, 0x66a6335:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a6190_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a61bb:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a6190_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 10  (R/W cited: 0x66a6243:R, 0x66a637e:R, 0x66a6393:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x66a6378:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x66a638d:RW)
    std::uint8_t pad0x10[0xc];   // +0x10..+0x1b padding (no observed access)
    std::int32_t f1c;   // // +0x1c: std::int32_t R  (R/W cited: 0x66a61e6:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66a61ed:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a61f6:R, 0x66a6223:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1,slot 10  (R/W cited: 0x66a61fa:R, 0x66a6227:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 1,slot 10  (R/W cited: 0x66a62dc:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66a62c7:R, 0x66a62d4:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a6190_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66a61be:R, 0x66a6298:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW  (R/W cited: 0x66a62b1:R, 0x66a62d0:RW)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a6190_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66a61a1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66a6190_rcx, f0) == 0x0, "sub_0x66a6190 rcx+0x0 field");
static_assert(offsetof(sub_66a6190_rcx, f8) == 0x8, "sub_0x66a6190 rcx+0x8 field");
static_assert(offsetof(sub_66a6190_rcx, f18) == 0x18, "sub_0x66a6190 rcx+0x18 field");
static_assert(offsetof(sub_66a6190_rcx, f28) == 0x28, "sub_0x66a6190 rcx+0x28 field");
static_assert(offsetof(sub_66a6190_rcx, f38) == 0x38, "sub_0x66a6190 rcx+0x38 field");
static_assert(offsetof(sub_66a6190_rcx, f40) == 0x40, "sub_0x66a6190 rcx+0x40 field");
static_assert(offsetof(sub_66a6190_rcx, f48) == 0x48, "sub_0x66a6190 rcx+0x48 field");
static_assert(offsetof(sub_66a6190_rcx, f50) == 0x50, "sub_0x66a6190 rcx+0x50 field");
static_assert(sizeof(sub_66a6190_rcx) >= 0x58, "sub_0x66a6190 rcx sizeof lower bound");

static_assert(offsetof(sub_66a6190_rdx, f0) == 0x0, "sub_0x66a6190 rdx+0x0 field");
static_assert(sizeof(sub_66a6190_rdx) >= 0x8, "sub_0x66a6190 rdx sizeof lower bound");

static_assert(offsetof(sub_66a6190_r8, f0) == 0x0, "sub_0x66a6190 r8+0x0 field");
static_assert(offsetof(sub_66a6190_r8, f8) == 0x8, "sub_0x66a6190 r8+0x8 field");
static_assert(offsetof(sub_66a6190_r8, fc) == 0xc, "sub_0x66a6190 r8+0xc field");
static_assert(offsetof(sub_66a6190_r8, f1c) == 0x1c, "sub_0x66a6190 r8+0x1c field");
static_assert(offsetof(sub_66a6190_r8, f20) == 0x20, "sub_0x66a6190 r8+0x20 field");
static_assert(offsetof(sub_66a6190_r8, f28) == 0x28, "sub_0x66a6190 r8+0x28 field");
static_assert(offsetof(sub_66a6190_r8, f30) == 0x30, "sub_0x66a6190 r8+0x30 field");
static_assert(offsetof(sub_66a6190_r8, f40) == 0x40, "sub_0x66a6190 r8+0x40 field");
static_assert(offsetof(sub_66a6190_r8, f48) == 0x48, "sub_0x66a6190 r8+0x48 field");
static_assert(sizeof(sub_66a6190_r8) >= 0x50, "sub_0x66a6190 r8 sizeof lower bound");

static_assert(offsetof(sub_66a6190_rax, f0) == 0x0, "sub_0x66a6190 rax+0x0 field");
static_assert(offsetof(sub_66a6190_rax, f8) == 0x8, "sub_0x66a6190 rax+0x8 field");
static_assert(sizeof(sub_66a6190_rax) >= 0x10, "sub_0x66a6190 rax sizeof lower bound");

static_assert(offsetof(sub_66a6190_rsp, f80) == 0x80, "sub_0x66a6190 rsp+0x80 field");
static_assert(sizeof(sub_66a6190_rsp) >= 0x81, "sub_0x66a6190 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66a6190  push rbp; 0x66a6191  push r15; 0x66a6193  push r14; 0x66a6195  push r12
void* sub_66a6190(void* rcx, void* rdx, void* r8);

} // namespace native::helpers
