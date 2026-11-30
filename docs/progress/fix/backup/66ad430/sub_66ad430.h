#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66ad430, reverse-engineered from the disassembly
// of [0x66ad430, 0x66ad56c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad430_rcx {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x66ad525:R)
    std::uint8_t pad0x20[0x18];   // +0x20..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 3  (R/W cited: 0x66ad509:R)
    std::uint8_t pad0x40[0x18];   // +0x40..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 3,slot 7  (R/W cited: 0x66ad4ed:R)
    std::uint8_t pad0x60[0x18];   // +0x60..+0x77 padding (no observed access)
    void* f78;   // // +0x78: void* R // vtable-call slot(s) slot 3,slot 7,slot 11  (R/W cited: 0x66ad4d1:R)
    std::uint8_t pad0x80[0x18];   // +0x80..+0x97 padding (no observed access)
    void* f98;   // // +0x98: void* R // vtable-call slot(s) slot 3,slot 7,slot 11,slot 15  (R/W cited: 0x66ad4b2:R)
    std::uint8_t pad0xa0[0x18];   // +0xa0..+0xb7 padding (no observed access)
    void* fb8;   // // +0xb8: void* R // vtable-call slot(s) slot 3,slot 7,slot 11,slot 15,slot 19  (R/W cited: 0x66ad493:R)
    std::uint8_t pad0xc0[0x28];   // +0xc0..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R  (R/W cited: 0x66ad442:R)
    std::uint8_t pad0xe9[0xf];   // +0xe9..+0xf7 padding (no observed access)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x66ad451:R)
    std::uint8_t pad0x100[0x28];   // +0x100..+0x127 padding (no observed access)
    std::uint8_t f128;   // // +0x128: std::uint8_t R  (R/W cited: 0x66ad439:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad430_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66ad4a5:R, 0x66ad4c4:R, 0x66ad4e0:R, 0x66ad4fc:R, 0x66ad518:R, 0x66ad534:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x66ad4a8:R, 0x66ad4c7:R, 0x66ad4e3:R, 0x66ad4ff:R, 0x66ad51b:R, 0x66ad537:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66ad49f:RW, 0x66ad4be:RW, 0x66ad4da:RW, 0x66ad4f6:RW, 0x66ad512:RW, 0x66ad52e:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad430_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 3,slot 7,slot 11,slot 15,slot 19,slot 23,slot 31  (R/W cited: 0x66ad449:R, 0x66ad488:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x66ad48b:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ad430_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x66ad552:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66ad430_rcx, f18) == 0x18, "sub_0x66ad430 rcx+0x18 field");
static_assert(offsetof(sub_66ad430_rcx, f38) == 0x38, "sub_0x66ad430 rcx+0x38 field");
static_assert(offsetof(sub_66ad430_rcx, f58) == 0x58, "sub_0x66ad430 rcx+0x58 field");
static_assert(offsetof(sub_66ad430_rcx, f78) == 0x78, "sub_0x66ad430 rcx+0x78 field");
static_assert(offsetof(sub_66ad430_rcx, f98) == 0x98, "sub_0x66ad430 rcx+0x98 field");
static_assert(offsetof(sub_66ad430_rcx, fb8) == 0xb8, "sub_0x66ad430 rcx+0xb8 field");
static_assert(offsetof(sub_66ad430_rcx, fe8) == 0xe8, "sub_0x66ad430 rcx+0xe8 field");
static_assert(offsetof(sub_66ad430_rcx, ff8) == 0xf8, "sub_0x66ad430 rcx+0xf8 field");
static_assert(offsetof(sub_66ad430_rcx, f128) == 0x128, "sub_0x66ad430 rcx+0x128 field");
static_assert(sizeof(sub_66ad430_rcx) >= 0x129, "sub_0x66ad430 rcx sizeof lower bound");

static_assert(offsetof(sub_66ad430_rax, f0) == 0x0, "sub_0x66ad430 rax+0x0 field");
static_assert(offsetof(sub_66ad430_rax, f8) == 0x8, "sub_0x66ad430 rax+0x8 field");
static_assert(sizeof(sub_66ad430_rax) >= 0x10, "sub_0x66ad430 rax sizeof lower bound");

static_assert(offsetof(sub_66ad430_rdi, f0) == 0x0, "sub_0x66ad430 rdi+0x0 field");
static_assert(offsetof(sub_66ad430_rdi, f10) == 0x10, "sub_0x66ad430 rdi+0x10 field");
static_assert(sizeof(sub_66ad430_rdi) >= 0x18, "sub_0x66ad430 rdi sizeof lower bound");

static_assert(offsetof(sub_66ad430_rsp, f20) == 0x20, "sub_0x66ad430 rsp+0x20 field");
static_assert(sizeof(sub_66ad430_rsp) >= 0x28, "sub_0x66ad430 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66ad430  push rsi; 0x66ad431  push rdi; 0x66ad432  sub rsp,0x28; 0x66ad436  mov rsi,rcx
uintptr_t sub_66ad430(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
