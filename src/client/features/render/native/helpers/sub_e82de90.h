#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e82de90, reverse-engineered from the disassembly
// of [0xe82de90, 0xe82e229), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Variable-length arrays (f128 at 0x128, f24 at 0x24, f26 at 0x26, f228 at 0x228,
// f230 at 0x230, f240 at 0x240) are accessed via pointer casts in the .cpp since
// their sizes are not known from this function alone.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// f124 (u32 at 0x124) and f126 (u16 at 0x126) overlap: f126 reads the high 16 bits of f124.
#pragma pack(push, 1)
struct sub_e82de90_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;            // +0x08: std::uint64_t R  (R/W cited: 0xe82e01e:R)  hash table base pointer
    std::uint64_t f10;           // +0x10: std::uint64_t R  (R/W cited: 0xe82e022:R)  hash table end pointer
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint16_t f20;           // +0x20: std::uint16_t R/W  (R/W cited: 0xe82def3:R, 0xe82df9c:W, 0xe82dfbb:W, 0xe82e15d:R, 0xe82e206:W)
    std::uint16_t f22;           // +0x22: std::uint16_t R/W  (R/W cited: 0xe82df3e:R, 0xe82dfac:W, 0xe82dfc7:W, 0xe82e214:W)
    std::uint8_t pad0x24[0x100]; // +0x24..+0x123 padding (f24 u32 array and f26 u16 array accessed via cast)
    std::uint32_t f124;          // +0x124: std::uint32_t R/W  (R/W cited: 0xe82dea8:R, 0xe82deca:W, 0xe82dfe5:R, 0xe82dfef:W, 0xe82e10e:R, 0xe82e132:W)  element count
    // +0x126: std::uint16_t R  (R/W cited: 0xe82deb0:R, 0xe82dfd4:R, 0xe82e116:R)  mask = high 16 bits of f124, accessed via pointer cast
    // +0x128: f128 array of std::uint16_t hash slots (accessed via pointer cast)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e82de90_r8 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R  (R/W cited: 0xe82e1b7:R)  16-byte source block copied to f230
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e82de90_r9 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0xe82dec6:R, 0xe82e12e:R)  low byte of count+1
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e82de90_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t R  (R/W cited: 0xe82e0e0:R)  hash table node key byte 0
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (R/W cited: 0xe82e0e5:R)  hash table node next pointer
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e82de90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R  (R/W cited: 0xe82e1d9:R)  address-of stack slot passed to sub_e805e50
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R/W  (R/W cited: 0xe82e1cf:W, 0xe82e1de:R)  holds RDX argument value
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // +0x38: std::uint8_t W  (R/W cited: 0xe82e1d4:W)  holds low 16 bits of return value
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t R/W  (R/W cited: 0xe82dea3:W, 0xe82e1e8:R, 0xe82e21b:R)  stack cookie slot
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e82de90_rcx, f8) == 0x8, "sub_0xe82de90 rcx+0x8 field");
static_assert(offsetof(sub_e82de90_rcx, f10) == 0x10, "sub_0xe82de90 rcx+0x10 field");
static_assert(offsetof(sub_e82de90_rcx, f20) == 0x20, "sub_0xe82de90 rcx+0x20 field");
static_assert(offsetof(sub_e82de90_rcx, f22) == 0x22, "sub_0xe82de90 rcx+0x22 field");
static_assert(offsetof(sub_e82de90_rcx, f124) == 0x124, "sub_0xe82de90 rcx+0x124 field");
static_assert(sizeof(sub_e82de90_rcx) >= 0x128, "sub_0xe82de90 rcx sizeof lower bound");

static_assert(offsetof(sub_e82de90_r8, f0) == 0x0, "sub_0xe82de90 r8+0x0 field");
static_assert(sizeof(sub_e82de90_r8) >= 0x10, "sub_0xe82de90 r8 sizeof lower bound");

static_assert(offsetof(sub_e82de90_r9, f1) == 0x1, "sub_0xe82de90 r9+0x1 field");
static_assert(sizeof(sub_e82de90_r9) >= 0x2, "sub_0xe82de90 r9 sizeof lower bound");

static_assert(offsetof(sub_e82de90_rax, f0) == 0x0, "sub_0xe82de90 rax+0x0 field");
static_assert(offsetof(sub_e82de90_rax, f10) == 0x10, "sub_0xe82de90 rax+0x10 field");
static_assert(sizeof(sub_e82de90_rax) >= 0x18, "sub_0xe82de90 rax sizeof lower bound");

static_assert(offsetof(sub_e82de90_rsp, f20) == 0x20, "sub_0xe82de90 rsp+0x20 field");
static_assert(offsetof(sub_e82de90_rsp, f30) == 0x30, "sub_0xe82de90 rsp+0x30 field");
static_assert(offsetof(sub_e82de90_rsp, f38) == 0x38, "sub_0xe82de90 rsp+0x38 field");
static_assert(offsetof(sub_e82de90_rsp, f40) == 0x40, "sub_0xe82de90 rsp+0x40 field");
static_assert(sizeof(sub_e82de90_rsp) >= 0x48, "sub_0xe82de90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// RCX = self (state object). RDX and R8 are input arguments used without being set:
//   RDX is stored at f228[handle*32] and at rsp+0x30, then passed by pointer to sub_e805e50.
//   R8 is copied as 16 bytes to f230[handle*32] and its address is used as a source for movups.
// Return: uintptr_t, zero-extended u16 (0xFFFF on failure paths, f128[handle] on success paths).
uintptr_t sub_e82de90(void* self, void* arg_rdx, void* arg_r8);

} // namespace native::helpers
