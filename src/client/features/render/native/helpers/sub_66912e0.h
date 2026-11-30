#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66912e0, reverse-engineered from the disassembly
// of [0x66912e0, 0x6691438), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66912e0_rcx {
    std::uint8_t pad0x00[0xe0];   // +0x00..+0xdf padding (no observed access)
    std::uint8_t fe0;   // +0xe0: std::uint8_t (address taken, passed to sub_6691440)
    std::uint8_t pad0xe1[0x4f];   // +0xe1..+0x12f padding (no observed access)
    std::uint8_t f130;   // +0x130: std::uint8_t R  (0x6691334)
    std::uint8_t pad0x131[0x3];   // +0x131..+0x133 padding
    float f134[4];   // +0x134: float[4] R  (0x6691341 movups)
    std::uint8_t pad0x144[0x10];   // +0x144..+0x153 padding
    std::uint32_t f154;   // +0x154: std::uint32_t R  (0x6691381)
    std::uint8_t pad0x158[0x14];   // +0x158..+0x16b padding
    std::uint8_t f16c;   // +0x16c: std::uint8_t R  (0x66913aa)
    std::uint8_t pad0x16d[0x3];   // +0x16d..+0x16f padding
    float f170;   // +0x170: float R  (0x66913cf movss)
    double f174;   // +0x174: double R  (0x66913b9 movsd)
    std::uint8_t pad0x17c[0x3c];   // +0x17c..+0x1b7 padding
    std::uint8_t f1b8;   // +0x1b8: std::uint8_t (address taken, passed to sub_6691440)
    std::uint8_t pad0x1b9[0x53];   // +0x1b9..+0x20b padding
    float f20c[4];   // +0x20c: float[4] R  (0x6691348 movups)
    std::uint8_t pad0x21c[0x10];   // +0x21c..+0x22b padding
    std::uint32_t f22c;   // +0x22c: std::uint32_t R  (0x6691387 sub eax, [rsi+0x22C])
    std::uint8_t pad0x230[0x14];   // +0x230..+0x243 padding
    std::uint8_t f244;   // +0x244: std::uint8_t R  (0x66913b1)
    std::uint8_t pad0x245[0x3];   // +0x245..+0x247 padding
    float f248;   // +0x248: float R  (0x66913d7 subss)
    double f24c;   // +0x24c: double R  (0x66913c1 movsd) -- immediately follows f248
    std::uint8_t pad0x254[0x3c];   // +0x254..+0x28f padding
    std::uint8_t f290;   // +0x290: std::uint8_t R/W  (0x669130f R, 0x6691324 W)
    std::uint8_t f291;   // +0x291: std::uint8_t R  (0x6691318)
    std::uint8_t pad0x292[0x16];   // +0x292..+0x2a7 padding
    std::uint32_t f2a8;   // +0x2a8: std::uint32_t W  (0x669132a)
    std::uint32_t f2ac;   // +0x2ac: std::uint32_t W  (0x66913f9, 0x6691405, 0x6691411, 0x669141d)
    std::uint8_t pad0x2b0[0xb0];   // +0x2b0..+0x35f padding
    std::uint16_t f360;   // +0x360: std::uint16_t W  (0x6691427)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66912e0_rdx {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding
    std::uint32_t f4;   // +0x04: std::uint32_t R  (0x669139f cvtsi2sd)
    float f8;   // +0x08: float R  (0x66913f3 ucomiss) -- FIXED: was uint8_t, ucomiss reads 4 bytes
    double fc;   // +0x0c: double R  (0x669135d movsd) -- immediately follows f8
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66912e0_rcx, fe0) == 0xe0, "sub_0x66912e0 rcx+0xe0 field");
static_assert(offsetof(sub_66912e0_rcx, f130) == 0x130, "sub_0x66912e0 rcx+0x130 field");
static_assert(offsetof(sub_66912e0_rcx, f134) == 0x134, "sub_0x66912e0 rcx+0x134 field");
static_assert(offsetof(sub_66912e0_rcx, f154) == 0x154, "sub_0x66912e0 rcx+0x154 field");
static_assert(offsetof(sub_66912e0_rcx, f16c) == 0x16c, "sub_0x66912e0 rcx+0x16c field");
static_assert(offsetof(sub_66912e0_rcx, f170) == 0x170, "sub_0x66912e0 rcx+0x170 field");
static_assert(offsetof(sub_66912e0_rcx, f174) == 0x174, "sub_0x66912e0 rcx+0x174 field");
static_assert(offsetof(sub_66912e0_rcx, f1b8) == 0x1b8, "sub_0x66912e0 rcx+0x1b8 field");
static_assert(offsetof(sub_66912e0_rcx, f20c) == 0x20c, "sub_0x66912e0 rcx+0x20c field");
static_assert(offsetof(sub_66912e0_rcx, f22c) == 0x22c, "sub_0x66912e0 rcx+0x22c field");
static_assert(offsetof(sub_66912e0_rcx, f244) == 0x244, "sub_0x66912e0 rcx+0x244 field");
static_assert(offsetof(sub_66912e0_rcx, f248) == 0x248, "sub_0x66912e0 rcx+0x248 field");
static_assert(offsetof(sub_66912e0_rcx, f24c) == 0x24c, "sub_0x66912e0 rcx+0x24c field");
static_assert(offsetof(sub_66912e0_rcx, f290) == 0x290, "sub_0x66912e0 rcx+0x290 field");
static_assert(offsetof(sub_66912e0_rcx, f291) == 0x291, "sub_0x66912e0 rcx+0x291 field");
static_assert(offsetof(sub_66912e0_rcx, f2a8) == 0x2a8, "sub_0x66912e0 rcx+0x2a8 field");
static_assert(offsetof(sub_66912e0_rcx, f2ac) == 0x2ac, "sub_0x66912e0 rcx+0x2ac field");
static_assert(offsetof(sub_66912e0_rcx, f360) == 0x360, "sub_0x66912e0 rcx+0x360 field");
static_assert(sizeof(sub_66912e0_rcx) >= 0x362, "sub_0x66912e0 rcx sizeof lower bound");

static_assert(offsetof(sub_66912e0_rdx, f4) == 0x4, "sub_0x66912e0 rdx+0x4 field");
static_assert(offsetof(sub_66912e0_rdx, f8) == 0x8, "sub_0x66912e0 rdx+0x8 field");
static_assert(offsetof(sub_66912e0_rdx, fc) == 0xc, "sub_0x66912e0 rdx+0xc field");
static_assert(sizeof(sub_66912e0_rdx) >= 0x14, "sub_0x66912e0 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI)
void sub_66912e0(void* a0, void* a1);

} // namespace native::helpers