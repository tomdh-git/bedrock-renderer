#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66a0ec0, reverse-engineered from the disassembly
// of [0x66a0ec0, 0x66a0f5f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0ec0_rcx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* elements;               // +0x38: void* R  (R/W cited: 0x66a0ee4:R)
    std::uint8_t pad0x40[0x2];    // +0x40..+0x41 padding (no observed access)
    std::uint16_t elementCount;   // +0x42: std::uint16_t R  (R/W cited: 0x66a0ee8:R)
};
#pragma pack(pop)

// Struct for base register rdx (initial value = arg2, output buffer) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0ec0_rdx {
    std::uint16_t index;          // +0x00: std::uint16_t W  (R/W cited: 0x66a0f38:W)
    std::uint8_t found;           // +0x02: std::uint8_t W  (R/W cited: 0x66a0f3c:W, 0x66a0f55:W)
    std::uint8_t pad0x03[0x5];    // +0x03..+0x07 padding to 8 bytes (original void* size)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0ec0_r8 {
    std::uint64_t searchKey;      // +0x00: std::uint64_t R  (R/W cited: 0x66a0efc:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0ec0_r9 {
    std::uint64_t data[2];        // +0x00: std::uint64_t[2] R  (R/W cited: 0x66a0ec8:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in loop) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0ec0_rsi {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint64_t key;            // +0x28: std::uint64_t R  (R/W cited: 0x66a0f13:R)
};
#pragma pack(pop)

// Struct for stack frame at rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66a0ec0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t count;          // +0x20: std::uint64_t R/W  (R/W cited: 0x66a0ed1:W, 0x66a0f40:R)
    std::uint64_t dataPtr;        // +0x28: std::uint64_t W  (R/W cited: 0x66a0edf:W)
    std::uint64_t data[2];        // +0x30: std::uint64_t[2] R/W  (R/W cited: 0x66a0ecc:W, 0x66a0eda:R)
};
#pragma pack(pop)

// Array entry struct (pointed to by r9 during loop iteration)
// Each entry is 16 bytes; first 8 bytes is a pointer to Element (sub_66a0ec0_rsi)
#pragma pack(push, 1)
struct sub_66a0ec0_array_entry {
    sub_66a0ec0_rsi* element;     // +0x00: pointer to element
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0f padding (stride 0x10)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_66a0ec0_rcx, elements) == 0x38, "sub_0x66a0ec0 rcx+0x38 field");
static_assert(offsetof(sub_66a0ec0_rcx, elementCount) == 0x42, "sub_0x66a0ec0 rcx+0x42 field");
static_assert(sizeof(sub_66a0ec0_rcx) >= 0x44, "sub_0x66a0ec0 rcx sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_rdx, index) == 0x0, "sub_0x66a0ec0 rdx+0x0 field");
static_assert(offsetof(sub_66a0ec0_rdx, found) == 0x2, "sub_0x66a0ec0 rdx+0x2 field");
static_assert(sizeof(sub_66a0ec0_rdx) >= 0x8, "sub_0x66a0ec0 rdx sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_r8, searchKey) == 0x0, "sub_0x66a0ec0 r8+0x0 field");
static_assert(sizeof(sub_66a0ec0_r8) >= 0x8, "sub_0x66a0ec0 r8 sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_r9, data) == 0x0, "sub_0x66a0ec0 r9+0x0 field");
static_assert(sizeof(sub_66a0ec0_r9) >= 0x10, "sub_0x66a0ec0 r9 sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_rsi, key) == 0x28, "sub_0x66a0ec0 rsi+0x28 field");
static_assert(sizeof(sub_66a0ec0_rsi) >= 0x30, "sub_0x66a0ec0 rsi sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_rsp, count) == 0x20, "sub_0x66a0ec0 rsp+0x20 field");
static_assert(offsetof(sub_66a0ec0_rsp, dataPtr) == 0x28, "sub_0x66a0ec0 rsp+0x28 field");
static_assert(offsetof(sub_66a0ec0_rsp, data) == 0x30, "sub_0x66a0ec0 rsp+0x30 field");
static_assert(sizeof(sub_66a0ec0_rsp) >= 0x40, "sub_0x66a0ec0 rsp sizeof lower bound");

static_assert(offsetof(sub_66a0ec0_array_entry, element) == 0x0, "sub_0x66a0ec0 array_entry+0x0 field");
static_assert(sizeof(sub_66a0ec0_array_entry) == 0x10, "sub_0x66a0ec0 array_entry sizeof");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// RCX = context (sub_66a0ec0_rcx*), RDX = output (sub_66a0ec0_rdx*), R8 = searchKey (sub_66a0ec0_r8*), R9 = data (sub_66a0ec0_r9*)
// Returns output pointer (RAX = original RDX)
sub_66a0ec0_rdx* sub_66a0ec0(sub_66a0ec0_rcx* context, sub_66a0ec0_rdx* output, const sub_66a0ec0_r8* searchKey, const sub_66a0ec0_r9* data);

} // namespace native::helpers