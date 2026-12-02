#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56939c0, reverse-engineered from the disassembly
// of [0x56939c0, 0x5693a51), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names state the role the code
// proves. One struct per base register that is dereferenced (rcx/rdx/rax/rsp).
// Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_56939c0_rcx {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint64_t f58;   // +0x58: std::uint64_t R  (R/W cited: 0x56939e1:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56939c0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R  (R/W cited: 0x56939d6:R, 0x56939d2:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56939c0_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x5693a03:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function).
#pragma pack(push, 1)
struct sub_56939c0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x5693a37:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t R  (R/W cited: 0x56939c5:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56939c0_rcx, f58) == 0x58, "sub_0x56939c0 rcx+0x58 field");
static_assert(sizeof(sub_56939c0_rcx) >= 0x60, "sub_0x56939c0 rcx sizeof lower bound");

static_assert(offsetof(sub_56939c0_rdx, f0) == 0x0, "sub_0x56939c0 rdx+0x0 field");
static_assert(sizeof(sub_56939c0_rdx) >= 0x10, "sub_0x56939c0 rdx sizeof lower bound");

static_assert(offsetof(sub_56939c0_rax, f1) == 0x1, "sub_0x56939c0 rax+0x1 field");
static_assert(sizeof(sub_56939c0_rax) >= 0x2, "sub_0x56939c0 rax sizeof lower bound");

static_assert(offsetof(sub_56939c0_rsp, f20) == 0x20, "sub_0x56939c0 rsp+0x20 field");
static_assert(offsetof(sub_56939c0_rsp, f70) == 0x70, "sub_0x56939c0 rsp+0x70 field");
static_assert(sizeof(sub_56939c0_rsp) >= 0x71, "sub_0x56939c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self (object with the value at +0x58),
// rdx = input (two qwords; the second is the callee key and the first 16 bytes
// are copied into the variant scratch). r8/r9 are overwritten before the call.
// 0x56939c0  push rbp; 0x56939c1  sub rsp,0x70; 0x56939c5  lea rbp,[rsp+0x70];
// 0x56939ca  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
void sub_56939c0(void* self, const void* input);

} // namespace native::helpers
