#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcac390, reverse-engineered from the disassembly
// of [0xbcac390, 0xbcac556), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_rcx {
    void* f0;   // +0x00: void* R // vtable pointer  (R/W cited: 0xbcac41f:R)
    std::uint8_t pad0x08[0x50];   // +0x08..+0x57 padding (no observed access)
    void* items;   // +0x58: void* R // pointer to item array  (R/W cited: 0xbcac3b7:R)
    std::uint8_t pad0x60[0x2];   // +0x60..+0x61 padding (no observed access)
    std::uint16_t itemCount;   // +0x62: std::uint16_t R  (R/W cited: 0xbcac3bb:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_rdx {
    std::uint32_t resultValue;   // +0x00: std::uint32_t R/W  (R/W cited: 0xbcac4a0:R, 0xbcac4dd:W)
    // +0x02: std::uint8_t W  (R/W cited: 0xbcac4e2:W, 0xbcac51b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x04[0x6c];   // +0x04..+0x6f padding (no observed access)
    std::uint32_t compareValue;   // +0x70: std::uint32_t R  (R/W cited: 0xbcac476:R)
    std::uint8_t pad0x74[0x3b4];   // +0x74..+0x427 padding (no observed access)
    void* tablePtr;   // +0x428: void* R  (R/W cited: 0xbcac426:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_r8 {
    std::uint64_t searchKey;   // +0x00: std::uint64_t R  (R/W cited: 0xbcac3d6:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_r9 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 3  (R/W cited: 0xbcac455:R, 0xbcac46b:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access at byte level)
    std::uint32_t f10;   // +0x10: std::uint32_t R  (R/W cited: 0xbcac47d:R via [r9+8])
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R  (R/W cited: 0xbcac462:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t RW  (R/W cited: 0xbcac3dc:RW)
    std::uint8_t pad0x01[0x31];   // +0x01..+0x31 padding (no observed access)
    std::uint32_t flags;   // +0x32: std::uint32_t R  (R/W cited: 0xbcac500:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_rbp {
    std::uint8_t pad0x00[0xc0];   // +0x00..+0xbf padding (no observed access)
    std::uint32_t callArg1;   // +0xc0: std::uint32_t R/W  (R/W cited: 0xbcac492:W, 0xbcac4ca:R)
    std::uint8_t pad0xc4[0xc];   // +0xc4..+0xcf padding (no observed access)
    std::uint8_t callArg2;   // +0xd0: std::uint8_t W  (R/W cited: 0xbcac499:W)
    std::uint8_t pad0xd1[0xd];   // +0xd1..+0xdd padding (no observed access)
    std::uint16_t indexValue;   // +0xde: std::uint16_t R/W  (R/W cited: 0xbcac44d:W, 0xbcac4c3:R, 0xbcac4d6:R)
    std::uint64_t frameCookie;   // +0xe0: std::uint64_t W  (R/W cited: 0xbcac3a3:W)
    std::uint8_t pad0xe8[0x48];   // +0xe8..+0x12f padding (no observed access)
    std::uint8_t inputByte;   // +0x130: std::uint8_t R  (R/W cited: 0xbcac4b0:R)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding (no observed access)
    std::uint32_t inputDword;   // +0x138: std::uint32_t R  (R/W cited: 0xbcac3b1:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_rbx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t matchByte;   // +0x28: std::uint8_t R  (R/W cited: 0xbcac3e3:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcac390_rdi {
    void* itemArray;   // +0x00: void* R  (R/W cited: 0xbcac3e0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcac390_rcx, f0) == 0x0, "sub_0xbcac390 rcx+0x0 field");
static_assert(offsetof(sub_bcac390_rcx, items) == 0x58, "sub_0xbcac390 rcx+0x58 field");
static_assert(offsetof(sub_bcac390_rcx, itemCount) == 0x62, "sub_0xbcac390 rcx+0x62 field");
static_assert(sizeof(sub_bcac390_rcx) >= 0x64, "sub_0xbcac390 rcx sizeof lower bound");

static_assert(offsetof(sub_bcac390_rdx, resultValue) == 0x0, "sub_0xbcac390 rdx+0x0 field");
static_assert(offsetof(sub_bcac390_rdx, compareValue) == 0x70, "sub_0xbcac390 rdx+0x70 field");
static_assert(offsetof(sub_bcac390_rdx, tablePtr) == 0x428, "sub_0xbcac390 rdx+0x428 field");
static_assert(sizeof(sub_bcac390_rdx) >= 0x430, "sub_0xbcac390 rdx sizeof lower bound");

static_assert(offsetof(sub_bcac390_r8, searchKey) == 0x0, "sub_0xbcac390 r8+0x0 field");
static_assert(sizeof(sub_bcac390_r8) >= 0x8, "sub_0xbcac390 r8 sizeof lower bound");

static_assert(offsetof(sub_bcac390_r9, f0) == 0x0, "sub_0xbcac390 r9+0x0 field");
static_assert(offsetof(sub_bcac390_r9, f10) == 0x10, "sub_0xbcac390 r9+0x10 field (accessed via +8 as dword)");
static_assert(offsetof(sub_bcac390_r9, f18) == 0x18, "sub_0xbcac390 r9+0x18 field");
static_assert(sizeof(sub_bcac390_r9) >= 0x20, "sub_0xbcac390 r9 sizeof lower bound");

static_assert(offsetof(sub_bcac390_rax, f0) == 0x0, "sub_0xbcac390 rax+0x0 field");
static_assert(offsetof(sub_bcac390_rax, flags) == 0x32, "sub_0xbcac390 rax+0x32 field");
static_assert(sizeof(sub_bcac390_rax) >= 0x36, "sub_0xbcac390 rax sizeof lower bound");

static_assert(offsetof(sub_bcac390_rbp, callArg1) == 0xc0, "sub_0xbcac390 rbp+0xc0 field");
static_assert(offsetof(sub_bcac390_rbp, callArg2) == 0xd0, "sub_0xbcac390 rbp+0xd0 field");
static_assert(offsetof(sub_bcac390_rbp, indexValue) == 0xde, "sub_0xbcac390 rbp+0xde field");
static_assert(offsetof(sub_bcac390_rbp, frameCookie) == 0xe0, "sub_0xbcac390 rbp+0xe0 field");
static_assert(offsetof(sub_bcac390_rbp, inputByte) == 0x130, "sub_0xbcac390 rbp+0x130 field");
static_assert(offsetof(sub_bcac390_rbp, inputDword) == 0x138, "sub_0xbcac390 rbp+0x138 field");
static_assert(sizeof(sub_bcac390_rbp) >= 0x13c, "sub_0xbcac390 rbp sizeof lower bound");

static_assert(offsetof(sub_bcac390_rbx, matchByte) == 0x28, "sub_0xbcac390 rbx+0x28 field");
static_assert(sizeof(sub_bcac390_rbx) >= 0x29, "sub_0xbcac390 rbx sizeof lower bound");

static_assert(offsetof(sub_bcac390_rdi, itemArray) == 0x0, "sub_0xbcac390 rdi+0x0 field");
static_assert(sizeof(sub_bcac390_rdi) >= 0x8, "sub_0xbcac390 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI)
// RCX = a1 (this), RDX = a2 (output), R8 = a3 (search key ptr), R9 = a4 (context ptr)
// Returns a2 (output pointer) in RAX
void* sub_bcac390(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers