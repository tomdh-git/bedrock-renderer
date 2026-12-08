#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66b2b30, reverse-engineered from the disassembly
// of [0x66b2b30, 0x66b2dd8), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands; field names reflect the recovered
// meaning where the bit operations determine it, otherwise they stay at f<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact
// size. Offsetof static_asserts cover every field read or written.

// rcx is the out pointer (returned as the input rcx), treated as a packed output
// object. Offset 0x00 is written as a dword (block 9), offsets 0x34/0x38/0x3c as
// dwords (block 16); single-byte fields at those ranges overlap those writes.
#pragma pack(push, 1)
struct sub_66b2b30_rcx {
    std::uint32_t f0;   // +0x00: u32  (W 0x66b2c11, dword store)
    std::uint8_t f4;   // +0x04: u8  (W 0x66b2d84)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint32_t f8;   // +0x08: u32  (W 0x66b2c34, dword store; bytes 0x08-0x0b)
    std::uint8_t fc;   // +0x0c: u8  (W 0x66b2d8e)
    std::uint8_t fd;   // +0x0d: u8  (W 0x66b2d9f)
    std::uint8_t fe;   // +0x0e: u8  (W 0x66b2b3b = 2, W 0x66b2dbb)
    std::uint8_t pad0x0f[0x1];   // +0x0f..+0x0f padding (no observed access)
    std::uint32_t f10;   // +0x10: u32  (W 0x66b2b3f = 0, W 0x66b2c5d)
    std::uint8_t f14;   // +0x14: u8  (W 0x66b2b46 = 0)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    std::uint8_t f18[28];   // +0x18: u8[28]  (W 0x66b2b4d = 0 via movups at 0x18; W 0x66b2b51 via movups at 0x24; union covers 0x18-0x33)
    std::uint8_t f34;   // +0x34: u8  (W 0x66b2cf5, byte store)
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding (no observed access)
    std::uint32_t f38;   // +0x38: u32  (W 0x66b2cf8, dword store = esi)
    std::uint32_t f3c;   // +0x3c: u32  (W 0x66b2cfb, dword store = edi)
    std::uint32_t f40;   // +0x40: u32  (W 0x66b2cfe, dword store = r11d); +0x40 also R (0x66b2b5e)
    std::uint8_t f44;   // +0x44: u8  (W 0x66b2d6e, low byte of dil)
    std::uint8_t pad0x45[0x3];   // +0x45..+0x47 padding (no observed access)
    std::uint32_t f48;   // +0x48: u32  (W 0x66b2d72, dword store = r10d)
    std::uint32_t f4c;   // +0x4c: u32  (W 0x66b2d76, dword store = r11d)
    std::uint32_t f50;   // +0x50: u32  (W 0x66b2d7a, dword store = esi)
    std::uint16_t f54;   // +0x54: u16  (W 0x66b2b55 = 0; W 0x66b2c67 low byte; W 0x66b2c71 high byte)
    std::uint8_t f56;   // +0x56: u8  (W 0x66b2dc6)
};
#pragma pack(pop)

// rdx is *(rcx+0x40), an object with many single-byte flags read at 0x180..0x1A8.
// f0 is the vtable pointer read at 0x66b2b5b (then dereferenced at +0x40).
#pragma pack(push, 1)
struct sub_66b2b30_rdx {
    void* f0;   // +0x00: void* (R 0x66b2b5b; vtable pointer, dereferenced at +0x40)
    std::uint8_t pad0x08[0x178];   // +0x08..+0x17f padding (no observed access)
    std::uint8_t f180;   // +0x180: u8 (R 0x66b2b72)
    std::uint8_t f181;   // +0x181: u8 (R 0x66b2b79)
    std::uint8_t pad0x182[0x2];   // +0x182..+0x183 padding (no observed access)
    std::uint8_t f184;   // +0x184: u8 (R 0x66b2d7d)
    std::uint8_t f185;   // +0x185: u8 (R 0x66b2b65)
    std::uint8_t pad0x186[0x2];   // +0x186..+0x187 padding (no observed access)
    std::uint8_t f188;   // +0x188: u8 (R 0x66b2d87)
    std::uint8_t f189;   // +0x189: u8 (R 0x66b2c60)
    std::uint8_t f18a;   // +0x18a: u8 (R 0x66b2da3)
    std::uint8_t f18b;   // +0x18b: u8 (R 0x66b2c74)
    std::uint8_t f18c;   // +0x18c: u8 (R 0x66b2c94)
    std::uint8_t f18d;   // +0x18d: u8 (R 0x66b2cd7)
    std::uint8_t f18e;   // +0x18e: u8 (R 0x66b2cbd)
    std::uint8_t f18f;   // +0x18f: u8 (R 0x66b2d18)
    std::uint8_t f190;   // +0x190: u8 (R 0x66b2d02)
    std::uint8_t f191;   // +0x191: u8 (R 0x66b2d3d)
    std::uint8_t f192;   // +0x192: u8 (R 0x66b2d1f)
    std::uint8_t f193;   // +0x193: u8 (R 0x66b2d91)
    std::uint8_t f194;   // +0x194: u8 (R 0x66b2dbf)
    std::uint8_t pad0x195[0x7];   // +0x195..+0x19b padding (no observed access)
    std::uint8_t f19c;   // +0x19c: u8 (R 0x66b2c6a)
    std::uint8_t pad0x19d[0xb];   // +0x19d..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // +0x1a8: u8 (R 0x66b2c14)
};
#pragma pack(pop)

static_assert(offsetof(sub_66b2b30_rcx, f0) == 0x0, "sub_0x66b2b30 rcx+0x0 field");
static_assert(offsetof(sub_66b2b30_rcx, f4) == 0x4, "sub_0x66b2b30 rcx+0x4 field");
static_assert(offsetof(sub_66b2b30_rcx, f8) == 0x8, "sub_0x66b2b30 rcx+0x8 field");
static_assert(offsetof(sub_66b2b30_rcx, fc) == 0xc, "sub_0x66b2b30 rcx+0xc field");
static_assert(offsetof(sub_66b2b30_rcx, fd) == 0xd, "sub_0x66b2b30 rcx+0xd field");
static_assert(offsetof(sub_66b2b30_rcx, fe) == 0xe, "sub_0x66b2b30 rcx+0xe field");
static_assert(offsetof(sub_66b2b30_rcx, f10) == 0x10, "sub_0x66b2b30 rcx+0x10 field");
static_assert(offsetof(sub_66b2b30_rcx, f14) == 0x14, "sub_0x66b2b30 rcx+0x14 field");
static_assert(offsetof(sub_66b2b30_rcx, f18) == 0x18, "sub_0x66b2b30 rcx+0x18 field");
static_assert(offsetof(sub_66b2b30_rcx, f34) == 0x34, "sub_0x66b2b30 rcx+0x34 field");
static_assert(offsetof(sub_66b2b30_rcx, f38) == 0x38, "sub_0x66b2b30 rcx+0x38 field");
static_assert(offsetof(sub_66b2b30_rcx, f3c) == 0x3c, "sub_0x66b2b30 rcx+0x3c field");
static_assert(offsetof(sub_66b2b30_rcx, f40) == 0x40, "sub_0x66b2b30 rcx+0x40 field");
static_assert(offsetof(sub_66b2b30_rcx, f44) == 0x44, "sub_0x66b2b30 rcx+0x44 field");
static_assert(offsetof(sub_66b2b30_rcx, f48) == 0x48, "sub_0x66b2b30 rcx+0x48 field");
static_assert(offsetof(sub_66b2b30_rcx, f4c) == 0x4c, "sub_0x66b2b30 rcx+0x4c field");
static_assert(offsetof(sub_66b2b30_rcx, f50) == 0x50, "sub_0x66b2b30 rcx+0x50 field");
static_assert(offsetof(sub_66b2b30_rcx, f54) == 0x54, "sub_0x66b2b30 rcx+0x54 field");
static_assert(offsetof(sub_66b2b30_rcx, f56) == 0x56, "sub_0x66b2b30 rcx+0x56 field");
static_assert(sizeof(sub_66b2b30_rcx) >= 0x57, "sub_0x66b2b30 rcx sizeof lower bound");

static_assert(offsetof(sub_66b2b30_rdx, f0) == 0x0, "sub_0x66b2b30 rdx+0x0 field");
static_assert(offsetof(sub_66b2b30_rdx, f180) == 0x180, "sub_0x66b2b30 rdx+0x180 field");
static_assert(offsetof(sub_66b2b30_rdx, f181) == 0x181, "sub_0x66b2b30 rdx+0x181 field");
static_assert(offsetof(sub_66b2b30_rdx, f184) == 0x184, "sub_0x66b2b30 rdx+0x184 field");
static_assert(offsetof(sub_66b2b30_rdx, f185) == 0x185, "sub_0x66b2b30 rdx+0x185 field");
static_assert(offsetof(sub_66b2b30_rdx, f188) == 0x188, "sub_0x66b2b30 rdx+0x188 field");
static_assert(offsetof(sub_66b2b30_rdx, f189) == 0x189, "sub_0x66b2b30 rdx+0x189 field");
static_assert(offsetof(sub_66b2b30_rdx, f18a) == 0x18a, "sub_0x66b2b30 rdx+0x18a field");
static_assert(offsetof(sub_66b2b30_rdx, f18b) == 0x18b, "sub_0x66b2b30 rdx+0x18b field");
static_assert(offsetof(sub_66b2b30_rdx, f18c) == 0x18c, "sub_0x66b2b30 rdx+0x18c field");
static_assert(offsetof(sub_66b2b30_rdx, f18d) == 0x18d, "sub_0x66b2b30 rdx+0x18d field");
static_assert(offsetof(sub_66b2b30_rdx, f18e) == 0x18e, "sub_0x66b2b30 rdx+0x18e field");
static_assert(offsetof(sub_66b2b30_rdx, f18f) == 0x18f, "sub_0x66b2b30 rdx+0x18f field");
static_assert(offsetof(sub_66b2b30_rdx, f190) == 0x190, "sub_0x66b2b30 rdx+0x190 field");
static_assert(offsetof(sub_66b2b30_rdx, f191) == 0x191, "sub_0x66b2b30 rdx+0x191 field");
static_assert(offsetof(sub_66b2b30_rdx, f192) == 0x192, "sub_0x66b2b30 rdx+0x192 field");
static_assert(offsetof(sub_66b2b30_rdx, f193) == 0x193, "sub_0x66b2b30 rdx+0x193 field");
static_assert(offsetof(sub_66b2b30_rdx, f194) == 0x194, "sub_0x66b2b30 rdx+0x194 field");
static_assert(offsetof(sub_66b2b30_rdx, f19c) == 0x19c, "sub_0x66b2b30 rdx+0x19c field");
static_assert(offsetof(sub_66b2b30_rdx, f1a8) == 0x1a8, "sub_0x66b2b30 rdx+0x1a8 field");
static_assert(sizeof(sub_66b2b30_rdx) >= 0x1a9, "sub_0x66b2b30 rdx sizeof lower bound");

// x64 Microsoft ABI signature. rcx = output object, rdx = flags object (vtable at +0x0,
// flags at +0x180..+0x1a8), r8b = selector (1..5 to continue, else the crt abort path).
// Returns rcx.
void* sub_66b2b30(void* rcx, void* rdx, std::uint8_t r8b);

} // namespace native::helpers
