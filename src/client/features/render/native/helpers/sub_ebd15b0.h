#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_ebd15b0, reverse-engineered from the disassembly
// of [0xebd15b0, 0xebd1859), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ebd15b0_rcx {
    std::uint8_t f0;         // +0x00: written as 32-bit [rbx] = ecx at 0xebd1829
    std::uint8_t pad0x01[0x3]; // +0x01..+0x03 padding
    std::uint8_t f4;         // +0x04: written as 32-bit [rbx+4] = r11d at 0xebd1841
    std::uint8_t pad0x05[0x3]; // +0x05..+0x07 padding
    std::uint8_t f8;         // +0x08: written as 16-bit [rbx+8] = r15w at 0xebd182b
    std::uint8_t pad0x09[0x1]; // +0x09 padding
    std::uint8_t fa;         // +0x0A: written as 16-bit [rbx+0xA] = r12w at 0xebd1830
    std::uint8_t pad0x0b[0x1]; // +0x0B padding
    std::uint8_t fc;         // +0x0C: written as 16-bit [rbx+0xC] = r13w at 0xebd1835
    std::uint8_t pad0x0d[0x1]; // +0x0D padding
    std::uint8_t fe;         // +0x0E: written as 16-bit [rbx+0xE] = ax at 0xebd181a
    std::uint8_t pad0x0f[0x1]; // +0x0F padding
    std::uint8_t f10;        // +0x10: written as 8-bit [rbx+0x10] = bpl at 0xebd183a
    std::uint8_t f11;        // +0x11: written as 8-bit [rbx+0x11] = al at 0xebd1826
    std::uint8_t f12;        // +0x12: written as 8-bit [rbx+0x12] = dl at 0xebd183e
};
#pragma pack(pop)

// Stack frame layout for rsp-relative accesses
#pragma pack(push, 1)
struct sub_ebd15b0_rsp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07
    std::uint8_t f8;             // +0x08: saved rcx (self)
    std::uint8_t pad0x09[0x17];  // +0x09..+0x1f
    std::uint16_t f20;           // +0x20: r14w (tile width)
    std::uint8_t pad0x22[0x2];
    std::uint32_t f24;           // +0x24: r15d initial
    std::uint32_t f28;           // +0x28: r12d
    std::uint32_t f2c;           // +0x2c: r13d
    std::uint64_t f30;           // +0x30: rbp accumulator
    std::uint8_t pad0x38[0x58];
    std::uint64_t f90;           // +0x90: saved rbx (self)
    std::uint8_t f98;            // +0x98: byte at [r10+rcx+3]
    std::uint8_t pad0x99[0x7];
    std::uint8_t fa0;            // +0xA0: byte at [r10+rcx+0]
    std::uint8_t pad0xA1[0x7];
    std::uint16_t fa8;           // +0xA8: word at [r10+rcx+4] (bp)
    std::uint8_t pad0xAA[0x6];
    std::uint8_t fb0;            // +0xB0: arg4
    std::uint8_t pad0xB1[0x7];
    std::uint8_t fb8;            // +0xB8: arg5
    std::uint8_t pad0xB9[0x7];
    std::uint16_t fc0;           // +0xC0: arg6
    std::uint8_t pad0xC2[0x6];
    std::int32_t fc8;            // +0xC8: arg7 (sign-extended index)
    std::uint8_t pad0xCC[0x4];
    std::uint8_t fd0;            // +0xD0: arg8
};
#pragma pack(pop)

static_assert(offsetof(sub_ebd15b0_rcx, f0) == 0x0, "sub_0xebd15b0 rcx+0x0 field");
static_assert(offsetof(sub_ebd15b0_rcx, f4) == 0x4, "sub_0xebd15b0 rcx+0x4 field");
static_assert(offsetof(sub_ebd15b0_rcx, f8) == 0x8, "sub_0xebd15b0 rcx+0x8 field");
static_assert(offsetof(sub_ebd15b0_rcx, fa) == 0xA, "sub_0xebd15b0 rcx+0xA field");
static_assert(offsetof(sub_ebd15b0_rcx, fc) == 0xC, "sub_0xebd15b0 rcx+0xC field");
static_assert(offsetof(sub_ebd15b0_rcx, fe) == 0xE, "sub_0xebd15b0 rcx+0xE field");
static_assert(offsetof(sub_ebd15b0_rcx, f10) == 0x10, "sub_0xebd15b0 rcx+0x10 field");
static_assert(offsetof(sub_ebd15b0_rcx, f11) == 0x11, "sub_0xebd15b0 rcx+0x11 field");
static_assert(offsetof(sub_ebd15b0_rcx, f12) == 0x12, "sub_0xebd15b0 rcx+0x12 field");
static_assert(sizeof(sub_ebd15b0_rcx) >= 0x13, "sub_0xebd15b0 rcx sizeof lower bound");

static_assert(offsetof(sub_ebd15b0_rsp, f8) == 0x8, "sub_0xebd15b0 rsp+0x8 field");
static_assert(offsetof(sub_ebd15b0_rsp, f20) == 0x20, "sub_0xebd15b0 rsp+0x20 field");
static_assert(offsetof(sub_ebd15b0_rsp, f24) == 0x24, "sub_0xebd15b0 rsp+0x24 field");
static_assert(offsetof(sub_ebd15b0_rsp, f28) == 0x28, "sub_0xebd15b0 rsp+0x28 field");
static_assert(offsetof(sub_ebd15b0_rsp, f2c) == 0x2C, "sub_0xebd15b0 rsp+0x2C field");
static_assert(offsetof(sub_ebd15b0_rsp, f30) == 0x30, "sub_0xebd15b0 rsp+0x30 field");
static_assert(offsetof(sub_ebd15b0_rsp, f90) == 0x90, "sub_0xebd15b0 rsp+0x90 field");
static_assert(offsetof(sub_ebd15b0_rsp, f98) == 0x98, "sub_0xebd15b0 rsp+0x98 field");
static_assert(offsetof(sub_ebd15b0_rsp, fa0) == 0xA0, "sub_0xebd15b0 rsp+0xA0 field");
static_assert(offsetof(sub_ebd15b0_rsp, fa8) == 0xA8, "sub_0xebd15b0 rsp+0xA8 field");
static_assert(offsetof(sub_ebd15b0_rsp, fb0) == 0xB0, "sub_0xebd15b0 rsp+0xB0 field");
static_assert(offsetof(sub_ebd15b0_rsp, fb8) == 0xB8, "sub_0xebd15b0 rsp+0xB8 field");
static_assert(offsetof(sub_ebd15b0_rsp, fc0) == 0xC0, "sub_0xebd15b0 rsp+0xC0 field");
static_assert(offsetof(sub_ebd15b0_rsp, fc8) == 0xC8, "sub_0xebd15b0 rsp+0xC8 field");
static_assert(offsetof(sub_ebd15b0_rsp, fd0) == 0xD0, "sub_0xebd15b0 rsp+0xD0 field");
static_assert(sizeof(sub_ebd15b0_rsp) >= 0xD1, "sub_0xebd15b0 rsp sizeof lower bound");

// External data references
extern const std::uint8_t data_ef3f0e0[];  // at imageBase + 0xEF3F0E0
extern const float data_ef3ef9c;           // at imageBase + 0xEF3EF9C

// Callee signature (boundary function)
using sub_ebcd6f0_t = float(*)(float);
extern sub_ebcd6f0_t sub_ebcd6f0;

// Signature: rcx = self, r8 = arg2, r9 = arg3, [rsp+0xB0] = arg4, [rsp+0xB8] = arg5, [rsp+0xC0] = arg6, [rsp+0xC8] = arg7, [rsp+0xD0] = arg8
std::uint32_t sub_ebd15b0(void* self, std::uint16_t arg2, std::uint16_t arg3, std::uint8_t arg4, std::uint8_t arg5, std::uint16_t arg6, std::int32_t arg7, std::uint8_t arg8);

} // namespace native::helpers