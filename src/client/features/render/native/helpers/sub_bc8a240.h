#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc8a240, reverse-engineered from the disassembly
// of [0xbc8a240, 0xbc8a32e), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES are chosen by the lifter; offsets/widths/signedness come straight from
// the instruction operands.

// Struct for base register rbp (dereferenced in this function).
#pragma pack(push, 1)
struct sub_bc8a240_rbp {
    std::uint32_t f0;          // +0x00: std::uint32_t W (R/W cited: 0xbc8a285:W)
    std::uint64_t f4[2];       // +0x04: std::uint64_t[2] W (R/W cited: 0xbc8a28c:W)
    std::uint32_t f14;         // +0x14: std::uint32_t W (R/W cited: 0xbc8a290:W)
    std::uint8_t f18;          // +0x18: std::uint8_t R/W (R/W cited: 0xbc8a297:W, 0xbc8a2cd:R)
    std::uint8_t pad0x19[0x7]; // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;         // +0x20: std::uint64_t W (R/W cited: 0xbc8a251:W)
    std::uint8_t pad0x28[0x38];// +0x28..+0x5f padding (no observed access)
    std::uint64_t f60;         // +0x60: std::uint64_t R (R/W cited: 0xbc8a260:R)
    std::uint64_t f68;         // +0x68: std::uint64_t R (R/W cited: 0xbc8a25c:R)
    std::uint64_t f70;         // +0x70: std::uint64_t R (R/W cited: 0xbc8a264:R)
    std::uint64_t f78;         // +0x78: std::uint64_t R (R/W cited: 0xbc8a268:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function).
#pragma pack(push, 1)
struct sub_bc8a240_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;          // +0x20: std::uint64_t W (R/W cited: 0xbc8a2bb:W, 0xbc8a314:W)
    std::uint8_t f28;           // +0x28: std::uint8_t W (R/W cited: 0xbc8a2b6:W)
    std::uint8_t pad0x29[0x7];  // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;           // +0x30: std::uint8_t W (R/W cited: 0xbc8a2aa:W)
    std::uint8_t pad0x31[0x7];  // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;           // +0x38: std::uint8_t W (R/W cited: 0xbc8a2a5:W)
    std::uint8_t pad0x39[0x7];  // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;           // +0x40: std::uint8_t W (R/W cited: 0xbc8a2a0:W)
    std::uint8_t pad0x41[0x7];  // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;           // +0x48: std::uint8_t W (R/W cited: 0xbc8a29b:W)
    std::uint8_t pad0x49[0x37]; // +0x49..+0x7f padding (no observed access)
    std::uint8_t f80;           // +0x80: std::uint8_t R (R/W cited: 0xbc8a249:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_bc8a240_rbp, f0) == 0x0, "sub_0xbc8a240 rbp+0x0 field");
static_assert(offsetof(sub_bc8a240_rbp, f4) == 0x4, "sub_0xbc8a240 rbp+0x4 field");
static_assert(offsetof(sub_bc8a240_rbp, f14) == 0x14, "sub_0xbc8a240 rbp+0x14 field");
static_assert(offsetof(sub_bc8a240_rbp, f18) == 0x18, "sub_0xbc8a240 rbp+0x18 field");
static_assert(offsetof(sub_bc8a240_rbp, f20) == 0x20, "sub_0xbc8a240 rbp+0x20 field");
static_assert(offsetof(sub_bc8a240_rbp, f60) == 0x60, "sub_0xbc8a240 rbp+0x60 field");
static_assert(offsetof(sub_bc8a240_rbp, f68) == 0x68, "sub_0xbc8a240 rbp+0x68 field");
static_assert(offsetof(sub_bc8a240_rbp, f70) == 0x70, "sub_0xbc8a240 rbp+0x70 field");
static_assert(offsetof(sub_bc8a240_rbp, f78) == 0x78, "sub_0xbc8a240 rbp+0x78 field");
static_assert(sizeof(sub_bc8a240_rbp) >= 0x80, "sub_0xbc8a240 rbp sizeof lower bound");

static_assert(offsetof(sub_bc8a240_rsp, f20) == 0x20, "sub_0xbc8a240 rsp+0x20 field");
static_assert(offsetof(sub_bc8a240_rsp, f28) == 0x28, "sub_0xbc8a240 rsp+0x28 field");
static_assert(offsetof(sub_bc8a240_rsp, f30) == 0x30, "sub_0xbc8a240 rsp+0x30 field");
static_assert(offsetof(sub_bc8a240_rsp, f38) == 0x38, "sub_0xbc8a240 rsp+0x38 field");
static_assert(offsetof(sub_bc8a240_rsp, f40) == 0x40, "sub_0xbc8a240 rsp+0x40 field");
static_assert(offsetof(sub_bc8a240_rsp, f48) == 0x48, "sub_0xbc8a240 rsp+0x48 field");
static_assert(offsetof(sub_bc8a240_rsp, f80) == 0x80, "sub_0xbc8a240 rsp+0x80 field");
static_assert(sizeof(sub_bc8a240_rsp) >= 0x81, "sub_0xbc8a240 rsp sizeof lower bound");

uintptr_t sub_bc8a240(uint64_t arg0_rcx, uint64_t arg1_rdx, uint64_t arg2_r8, uint64_t arg3_r9,
                      uint64_t arg4_stack0x20, uint64_t arg5_stack0x28, uint64_t arg6_stack0x30,
                      uint64_t arg7_stack0x38, uint64_t arg8_stack0x40, uint64_t arg9_stack0x48);

} // namespace native::helpers
