#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c2635e0, reverse-engineered from the disassembly
// of [0xc2635e0, 0xc2639b9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2635e0_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW  (R/W cited: 0xc2636f3:R, 0xc263836:R, 0xc2638ef:R, 0xc26390f:RW)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (R/W cited: 0xc2638eb:RW)
    std::uint8_t pad0x0c[0x24];   // +0x0c..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xc26361f:R, 0xc2636b2:R, 0xc263783:W, 0xc2637b9:R)
    std::uint64_t f38;   // +0x38: std::uint64_t RW  (R/W cited: 0xc263673:RW, 0xc26397c:RW)
    std::uint8_t pad0x40[0x218];   // +0x40..+0x257 padding (no observed access)
    std::uint32_t f258;   // +0x258: std::uint32_t RW/W  (R/W cited: 0xc2636a4:RW, 0xc263787:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2635e0_r15 {
    std::uint8_t f0;   // +0x00: std::uint8_t RW/W  (R/W cited: 0xc2638d0:W, 0xc263939:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0xc263886:R, 0xc2638a1:W, 0xc263900:R, 0xc26390b:W, 0xc263989:W)
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0xc2638a9:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] W  (R/W cited: 0xc2638b1:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W  (R/W cited: 0xc2638b6:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W  (R/W cited: 0xc2638bb:W)
    std::uint8_t f48;   // +0x48: std::uint8_t W  (R/W cited: 0xc2638c0:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t W  (R/W cited: 0xc2638c5:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t f58;   // +0x58: std::uint64_t W  (R/W cited: 0xc2638d3:W)
    std::uint64_t f60;   // +0x60: std::uint64_t W  (R/W cited: 0xc2638db:W)
    std::uint8_t f68;   // +0x68: std::uint8_t R/W  (R/W cited: 0xc263916:R, 0xc263921:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t W  (R/W cited: 0xc263925:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2635e0_rdi {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc26362b:R, 0xc263690:R, 0xc2636b6:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 6,slot 7  (R/W cited: 0xc26362e:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0xc26365f:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2635e0_rsi {
    void* f0;   // +0x00: void* R/RW/W // vtable-call slot(s) slot 1,slot 11,slot 12  (R/W cited: 0xc2636cd:RW, 0xc26370f:W, 0xc2637a0:R, 0xc2637df:R, 0xc263827:R, 0xc263883:R, 0xc26392e:R, 0xc26396d:R)
    void* f8;   // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 6,slot 7  (R/W cited: 0xc2636f6:R, 0xc263722:W, 0xc263730:R, 0xc263744:R, 0xc26374f:R, 0xc263764:R, 0xc2637d2:R, 0xc2637e6:R, 0xc263805:R, 0xc26382a:R, 0xc263850:R, 0xc263935:R, 0xc263953:R, 0xc263970:R, 0xc263985:R, 0xc2639a1:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R/RW/W  (R/W cited: 0xc26377f:W, 0xc26385d:R, 0xc26386f:RW)
    std::uint8_t f18;   // +0x18: std::uint8_t R  (R/W cited: 0xc263712:R)
    std::uint8_t pad0x19[0x2f];   // +0x19..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R  (R/W cited: 0xc263866:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2635e0_rsp {
    std::uint8_t pad0x00[0x2c];   // +0x00..+0x2b padding (no observed access)
    std::uint32_t f2c;   // +0x2c: std::uint32_t R/W  (R/W cited: 0xc263668:W, 0xc26383c:R)
    std::uint64_t f30;   // +0x30: std::uint64_t R/W  (R/W cited: 0xc2636c8:W, 0xc26377a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c2635e0_rcx, f0) == 0x0, "sub_0xc2635e0 rcx+0x0 field");
static_assert(offsetof(sub_c2635e0_rcx, f8) == 0x8, "sub_0xc2635e0 rcx+0x8 field");
static_assert(offsetof(sub_c2635e0_rcx, f30) == 0x30, "sub_0xc2635e0 rcx+0x30 field");
static_assert(offsetof(sub_c2635e0_rcx, f38) == 0x38, "sub_0xc2635e0 rcx+0x38 field");
static_assert(offsetof(sub_c2635e0_rcx, f258) == 0x258, "sub_0xc2635e0 rcx+0x258 field");
static_assert(sizeof(sub_c2635e0_rcx) >= 0x25c, "sub_0xc2635e0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2635e0_r15, f0) == 0x0, "sub_0xc2635e0 r15+0x0 field");
static_assert(offsetof(sub_c2635e0_r15, f8) == 0x8, "sub_0xc2635e0 r15+0x8 field");
static_assert(offsetof(sub_c2635e0_r15, f10) == 0x10, "sub_0xc2635e0 r15+0x10 field");
static_assert(offsetof(sub_c2635e0_r15, f18) == 0x18, "sub_0xc2635e0 r15+0x18 field");
static_assert(offsetof(sub_c2635e0_r15, f28) == 0x28, "sub_0xc2635e0 r15+0x28 field");
static_assert(offsetof(sub_c2635e0_r15, f38) == 0x38, "sub_0xc2635e0 r15+0x38 field");
static_assert(offsetof(sub_c2635e0_r15, f48) == 0x48, "sub_0xc2635e0 r15+0x48 field");
static_assert(offsetof(sub_c2635e0_r15, f50) == 0x50, "sub_0xc2635e0 r15+0x50 field");
static_assert(offsetof(sub_c2635e0_r15, f58) == 0x58, "sub_0xc2635e0 r15+0x58 field");
static_assert(offsetof(sub_c2635e0_r15, f60) == 0x60, "sub_0xc2635e0 r15+0x60 field");
static_assert(offsetof(sub_c2635e0_r15, f68) == 0x68, "sub_0xc2635e0 r15+0x68 field");
static_assert(offsetof(sub_c2635e0_r15, f70) == 0x70, "sub_0xc2635e0 r15+0x70 field");
static_assert(sizeof(sub_c2635e0_r15) >= 0x71, "sub_0xc2635e0 r15 sizeof lower bound");

static_assert(offsetof(sub_c2635e0_rdi, f0) == 0x0, "sub_0xc2635e0 rdi+0x0 field");
static_assert(offsetof(sub_c2635e0_rdi, f8) == 0x8, "sub_0xc2635e0 rdi+0x8 field");
static_assert(offsetof(sub_c2635e0_rdi, f10) == 0x10, "sub_0xc2635e0 rdi+0x10 field");
static_assert(sizeof(sub_c2635e0_rdi) >= 0x18, "sub_0xc2635e0 rdi sizeof lower bound");

static_assert(offsetof(sub_c2635e0_rsi, f0) == 0x0, "sub_0xc2635e0 rsi+0x0 field");
static_assert(offsetof(sub_c2635e0_rsi, f8) == 0x8, "sub_0xc2635e0 rsi+0x8 field");
static_assert(offsetof(sub_c2635e0_rsi, f10) == 0x10, "sub_0xc2635e0 rsi+0x10 field");
static_assert(offsetof(sub_c2635e0_rsi, f18) == 0x18, "sub_0xc2635e0 rsi+0x18 field");
static_assert(offsetof(sub_c2635e0_rsi, f48) == 0x48, "sub_0xc2635e0 rsi+0x48 field");
static_assert(sizeof(sub_c2635e0_rsi) >= 0x49, "sub_0xc2635e0 rsi sizeof lower bound");

static_assert(offsetof(sub_c2635e0_rsp, f2c) == 0x2c, "sub_0xc2635e0 rsp+0x2c field");
static_assert(offsetof(sub_c2635e0_rsp, f30) == 0x30, "sub_0xc2635e0 rsp+0x30 field");
static_assert(sizeof(sub_c2635e0_rsp) >= 0x38, "sub_0xc2635e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc2635e0  push r15; 0xc2635e2  push r14; 0xc2635e4  push r13; 0xc2635e6  push r12
uintptr_t sub_c2635e0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
