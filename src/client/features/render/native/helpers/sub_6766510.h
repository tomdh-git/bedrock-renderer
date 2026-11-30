#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6766510, reverse-engineered from the disassembly
// of [0x6766510, 0x67667b0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6766510_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x676657e:R, 0x6766597:R, 0x67665d1:W, 0x67665e5:R, 0x6766643:R, 0x67666e7:R, 0x6766728:R, 0x6766751:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t R/W  (R/W cited: 0x676652d:R, 0x67665d4:W, 0x67665e8:R, 0x6766646:R, 0x67666e3:R, 0x676675b:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t R/W  (R/W cited: 0x6766547:R, 0x6766758:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67665e1:W, 0x676672b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6766510_r8 {
    void* f0;   // // +0x00: void* R  (R/W cited: 0x67665ce:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x67665c5:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x67665dc:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6766510_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x6766719:R, 0x6766740:R)
    std::uint8_t pad0x08[0x4];   // +0x08..+0x0b padding (no observed access)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67665d8:RW, 0x6766713:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6766510_rax {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0x6766609:RW, 0x6766669:RW, 0x67666ad:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x676659a:R, 0x676671c:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x6766743:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6766510_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x6766525:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6766510_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x6766520:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6766510_rcx, f0) == 0x0, "sub_0x6766510 rcx+0x0 field");
static_assert(offsetof(sub_6766510_rcx, f8) == 0x8, "sub_0x6766510 rcx+0x8 field");
static_assert(offsetof(sub_6766510_rcx, fc) == 0xc, "sub_0x6766510 rcx+0xc field");
static_assert(offsetof(sub_6766510_rcx, f10) == 0x10, "sub_0x6766510 rcx+0x10 field");
static_assert(sizeof(sub_6766510_rcx) >= 0x20, "sub_0x6766510 rcx sizeof lower bound");

static_assert(offsetof(sub_6766510_r8, f0) == 0x0, "sub_0x6766510 r8+0x0 field");
static_assert(offsetof(sub_6766510_r8, f8) == 0x8, "sub_0x6766510 r8+0x8 field");
static_assert(offsetof(sub_6766510_r8, f10) == 0x10, "sub_0x6766510 r8+0x10 field");
static_assert(sizeof(sub_6766510_r8) >= 0x20, "sub_0x6766510 r8 sizeof lower bound");

static_assert(offsetof(sub_6766510_r15, f0) == 0x0, "sub_0x6766510 r15+0x0 field");
static_assert(offsetof(sub_6766510_r15, fc) == 0xc, "sub_0x6766510 r15+0xc field");
static_assert(sizeof(sub_6766510_r15) >= 0x10, "sub_0x6766510 r15 sizeof lower bound");

static_assert(offsetof(sub_6766510_rax, f0) == 0x0, "sub_0x6766510 rax+0x0 field");
static_assert(offsetof(sub_6766510_rax, f8) == 0x8, "sub_0x6766510 rax+0x8 field");
static_assert(offsetof(sub_6766510_rax, f10) == 0x10, "sub_0x6766510 rax+0x10 field");
static_assert(sizeof(sub_6766510_rax) >= 0x18, "sub_0x6766510 rax sizeof lower bound");

static_assert(offsetof(sub_6766510_rbp, f0) == 0x0, "sub_0x6766510 rbp+0x0 field");
static_assert(sizeof(sub_6766510_rbp) >= 0x8, "sub_0x6766510 rbp sizeof lower bound");

static_assert(offsetof(sub_6766510_rsp, f40) == 0x40, "sub_0x6766510 rsp+0x40 field");
static_assert(sizeof(sub_6766510_rsp) >= 0x41, "sub_0x6766510 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6766510  push rbp; 0x6766511  push r15; 0x6766513  push r14; 0x6766515  push r13
uintptr_t sub_6766510(void* self, void* a1, void* a2);

} // namespace native::helpers
