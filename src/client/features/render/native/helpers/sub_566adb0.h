#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_566adb0, reverse-engineered from the disassembly
// of [0x566adb0, 0x566af8c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566adb0_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x566ae44:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566adb0_rdx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566adb0_r8 {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566adb0_r9 {
    std::uint8_t pad0x00[0x9d0];   // +0x00..+0x9cf padding (no observed access)
    std::uint8_t f9d0;   // // +0x9d0: std::uint8_t R  (R/W cited: 0x566ade1:R)
    std::uint8_t pad0x9d1[0xa7];   // +0x9d1..+0xa77 padding (no observed access)
    void* fa78;   // // +0xa78: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x566adda:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566adb0_r15 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint32_t f4;   // // +0x04: std::uint32_t R  (R/W cited: 0x566ae3c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566adb0_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x566ade8:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566adb0_rbp {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x566adfc:R, 0x566ae08:W, 0x566ae13:R, 0x566ae48:W, 0x566ae60:R, 0x566aea7:R, 0x566aebf:R, 0x566af72:R)
    void* f20;   // // +0x20: void* W  (R/W cited: 0x566ae4c:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/W  (R/W cited: 0x566ae54:W, 0x566aeb8:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x566ae58:W)
    std::uint8_t pad0x39[0xe];   // +0x39..+0x46 padding (no observed access)
    std::uint8_t f47;   // // +0x47: std::uint8_t R  (R/W cited: 0x566ae17:R, 0x566ae5c:R)
    std::int64_t f48;   // // +0x48: std::int64_t W  (R/W cited: 0x566adc9:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_566adb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* W  (R/W cited: 0x566adf3:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x566adc1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_566adb0_rcx, f28) == 0x28, "sub_0x566adb0 rcx+0x28 field");
static_assert(sizeof(sub_566adb0_rcx) >= 0x29, "sub_0x566adb0 rcx sizeof lower bound");

static_assert(sizeof(sub_566adb0_rdx) >= 0x28, "sub_0x566adb0 rdx sizeof lower bound");

static_assert(sizeof(sub_566adb0_r8) >= 0x28, "sub_0x566adb0 r8 sizeof lower bound");

static_assert(offsetof(sub_566adb0_r9, f9d0) == 0x9d0, "sub_0x566adb0 r9+0x9d0 field");
static_assert(offsetof(sub_566adb0_r9, fa78) == 0xa78, "sub_0x566adb0 r9+0xa78 field");
static_assert(sizeof(sub_566adb0_r9) >= 0xa80, "sub_0x566adb0 r9 sizeof lower bound");

static_assert(offsetof(sub_566adb0_r15, f4) == 0x4, "sub_0x566adb0 r15+0x4 field");
static_assert(sizeof(sub_566adb0_r15) >= 0x8, "sub_0x566adb0 r15 sizeof lower bound");

static_assert(offsetof(sub_566adb0_rax, f0) == 0x0, "sub_0x566adb0 rax+0x0 field");
static_assert(sizeof(sub_566adb0_rax) >= 0x8, "sub_0x566adb0 rax sizeof lower bound");

static_assert(offsetof(sub_566adb0_rbp, f18) == 0x18, "sub_0x566adb0 rbp+0x18 field");
static_assert(offsetof(sub_566adb0_rbp, f20) == 0x20, "sub_0x566adb0 rbp+0x20 field");
static_assert(offsetof(sub_566adb0_rbp, f30) == 0x30, "sub_0x566adb0 rbp+0x30 field");
static_assert(offsetof(sub_566adb0_rbp, f38) == 0x38, "sub_0x566adb0 rbp+0x38 field");
static_assert(offsetof(sub_566adb0_rbp, f47) == 0x47, "sub_0x566adb0 rbp+0x47 field");
static_assert(offsetof(sub_566adb0_rbp, f48) == 0x48, "sub_0x566adb0 rbp+0x48 field");
static_assert(sizeof(sub_566adb0_rbp) >= 0x50, "sub_0x566adb0 rbp sizeof lower bound");

static_assert(offsetof(sub_566adb0_rsp, f20) == 0x20, "sub_0x566adb0 rsp+0x20 field");
static_assert(offsetof(sub_566adb0_rsp, f80) == 0x80, "sub_0x566adb0 rsp+0x80 field");
static_assert(sizeof(sub_566adb0_rsp) >= 0x81, "sub_0x566adb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = a0 (frame graph builder context), rdx = a1, r8 = a2, r9 = a3
// Return: rax = a0 (frame graph builder context)
void* sub_566adb0(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers