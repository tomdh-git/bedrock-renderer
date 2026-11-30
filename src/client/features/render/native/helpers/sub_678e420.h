#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678e420, reverse-engineered from the disassembly
// of [0x678e420, 0x678e66c), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names/types are the lift
// author's interpretation of the access evidence. The structs are packed so
// every declared field sits exactly at its observed offset. sizeof is a lower
// bound, not an exact object size. Pad fields occupy unaccessed bytes only.

#pragma pack(push, 1)
// a0 / rcx : destination object, returned from rax
struct sub_678e420_rcx {
    std::uint8_t pad0x00[4];   // +0x00 unaccessed
    float f4;       // +0x004 W (0x678e43e)
    float f8;       // +0x008 W (0x678e448)
    float f0c;      // +0x00c W (0x678e452)
    std::uint64_t f10;   // +0x010 W (0x678e45a)
    std::uint8_t pad0x18[0x78]; // +0x018 unaccessed (written by sub_e869ff0, not read here)
    std::uint64_t f90;   // +0x090 W (0x678e472)
    std::uint64_t f98[2]; // +0x098 W (0x678e49a, 16 bytes)
    std::uint64_t fa8[2]; // +0x0a8 W (0x678e4a1, 16 bytes)
    std::uint64_t fb8;   // +0x0b8 W (0x678e4ac)
    std::uint64_t fc0;   // +0x0c0 W (0x678e4e3, 0x678e4eb, 0x678e507)
    std::uint64_t fc8;   // +0x0c8 W (0x678e4eb, 0x678e512)
    std::uint8_t fd0;    // +0x0d0 W (0x678e4b3, 0x678e519)
    std::uint8_t pad0xd1[7]; // +0x0d1 unaccessed
    std::uint64_t fd8[2]; // +0x0d8 W (0x678e52e, 16 bytes)
    std::uint64_t fe8;   // +0x0e8 W (0x678e523)
    float f0f0;   // +0x0f0 W (0x678e558, 0x678e62d, 0x678e64b)
    float f0f4;   // +0x0f4 W (0x678e565, 0x678e64b)
    float f0f8;   // +0x0f8 W (0x678e572, 0x678e64b)
    float f0fc;   // +0x0fc W (0x678e57f, 0x678e64b)
    float f100;   // +0x100 W (0x678e58c, 0x678e652)
    float f104;   // +0x104 W (0x678e599)
    float f108;   // +0x108 W (0x678e5a6)
    float f10c;   // +0x10c W (0x678e5b3)
    float f110;   // +0x110 W (0x678e5c0)
    float f114;   // +0x114 W (0x678e5cd)
    float f118;   // +0x118 W (0x678e5da)
    float f11c;   // +0x11c W (0x678e5e7)
    float f120;   // +0x120 W (0x678e5f4)
    float f124;   // +0x124 W (0x678e601)
    float f128;   // +0x128 W (0x678e60e)
    float f12c;   // +0x12c W (0x678e61b)
    std::uint8_t f130; // +0x130 W (0x678e535, 0x678e659)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a1 / rdx : source object (rdi at entry). f0..f0c are separate floats;
// f10 (0x10, u64) subsumes the float at 0x14 (accessed via cast, no field).
struct sub_678e420_rdx {
    float f0;    // +0x000 R (0x678e554, 0x678e62a, 0x678e642)
    float f4;    // +0x004 R (0x678e560)
    float f8;    // +0x008 R (0x678e56d)
    float f0c;   // +0x00c R (0x678e57a)
    std::uint64_t f10;   // +0x010 R/W (0x678e587, 0x678e636, 0x678e63a)
    float f18;   // +0x018 R (0x678e5a1)
    float f1c;   // +0x01c R (0x678e5ae)
    float f20;   // +0x020 R (0x678e5bb)
    float f24;   // +0x024 R (0x678e5c8)
    float f28;   // +0x028 R (0x678e5d5)
    float f2c;   // +0x02c R (0x678e5e2)
    float f30;   // +0x030 R (0x678e5ef)
    float f34;   // +0x034 R (0x678e5fc)
    float f38;   // +0x038 R (0x678e609)
    float f3c;   // +0x03c R (0x678e616)
    std::uint8_t f40; // +0x040 R (0x678e53c)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a2 / r8 : source object (rbx at entry)
struct sub_678e420_r8 {
    std::uint64_t f0[2];   // +0x000 R (0x678e484, 16 bytes) / W (0x678e48b)
    std::uint64_t f10[2];  // +0x010 R/W (0x678e487, 0x678e496)
    std::uint64_t f20;     // +0x020 R (0x678e4a8)
    std::uint64_t f28;     // +0x028 R (0x678e4cb, 0x678e503)
    std::uint64_t f30;     // +0x030 R (0x678e4f6, 0x678e50e)
    std::uint8_t f38;      // +0x038 R (0x678e4ba)
    std::uint8_t pad0x39[7]; // +0x039 unaccessed
    std::uint64_t f40[2];  // +0x040 R (0x678e52a, 16 bytes)
    std::uint64_t f50;     // +0x050 R (0x678e51f)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a3 / r9 : source object (r14 at entry)
struct sub_678e420_r9 {
    std::uint64_t f0;   // +0x000 R (0x678e457)
    std::uint8_t f8;    // +0x008 R (address only, 0x678e462)
    std::uint8_t pad0x09[0x77]; // +0x009 unaccessed
    std::uint64_t f80;  // +0x080 R/W (0x678e46b, 0x678e479)
};
#pragma pack(pop)

#pragma pack(push, 1)
// a4 / rax : pointer to 3 floats ([rsp+0x70])
struct sub_678e420_rax {
    float f0;   // +0x000 R (0x678e43a)
    float f4;   // +0x004 R (0x678e443)
    float f8;   // +0x008 R (0x678e44d)
};
#pragma pack(pop)

static_assert(offsetof(sub_678e420_rcx, f4) == 0x4, "sub_678e420 rcx+0x4 field");
static_assert(offsetof(sub_678e420_rcx, f8) == 0x8, "sub_678e420 rcx+0x8 field");
static_assert(offsetof(sub_678e420_rcx, f0c) == 0xc, "sub_678e420 rcx+0xc field");
static_assert(offsetof(sub_678e420_rcx, f10) == 0x10, "sub_678e420 rcx+0x10 field");
static_assert(offsetof(sub_678e420_rcx, f90) == 0x90, "sub_678e420 rcx+0x90 field");
static_assert(offsetof(sub_678e420_rcx, f98) == 0x98, "sub_678e420 rcx+0x98 field");
static_assert(offsetof(sub_678e420_rcx, fa8) == 0xa8, "sub_678e420 rcx+0xa8 field");
static_assert(offsetof(sub_678e420_rcx, fb8) == 0xb8, "sub_678e420 rcx+0xb8 field");
static_assert(offsetof(sub_678e420_rcx, fc0) == 0xc0, "sub_678e420 rcx+0xc0 field");
static_assert(offsetof(sub_678e420_rcx, fc8) == 0xc8, "sub_678e420 rcx+0xc8 field");
static_assert(offsetof(sub_678e420_rcx, fd0) == 0xd0, "sub_678e420 rcx+0xd0 field");
static_assert(offsetof(sub_678e420_rcx, fd8) == 0xd8, "sub_678e420 rcx+0xd8 field");
static_assert(offsetof(sub_678e420_rcx, fe8) == 0xe8, "sub_678e420 rcx+0xe8 field");
static_assert(offsetof(sub_678e420_rcx, f0f0) == 0xf0, "sub_678e420 rcx+0xf0 field");
static_assert(offsetof(sub_678e420_rcx, f0f4) == 0xf4, "sub_678e420 rcx+0xf4 field");
static_assert(offsetof(sub_678e420_rcx, f0f8) == 0xf8, "sub_678e420 rcx+0xf8 field");
static_assert(offsetof(sub_678e420_rcx, f0fc) == 0xfc, "sub_678e420 rcx+0xfc field");
static_assert(offsetof(sub_678e420_rcx, f100) == 0x100, "sub_678e420 rcx+0x100 field");
static_assert(offsetof(sub_678e420_rcx, f104) == 0x104, "sub_678e420 rcx+0x104 field");
static_assert(offsetof(sub_678e420_rcx, f108) == 0x108, "sub_678e420 rcx+0x108 field");
static_assert(offsetof(sub_678e420_rcx, f10c) == 0x10c, "sub_678e420 rcx+0x10c field");
static_assert(offsetof(sub_678e420_rcx, f110) == 0x110, "sub_678e420 rcx+0x110 field");
static_assert(offsetof(sub_678e420_rcx, f114) == 0x114, "sub_678e420 rcx+0x114 field");
static_assert(offsetof(sub_678e420_rcx, f118) == 0x118, "sub_678e420 rcx+0x118 field");
static_assert(offsetof(sub_678e420_rcx, f11c) == 0x11c, "sub_678e420 rcx+0x11c field");
static_assert(offsetof(sub_678e420_rcx, f120) == 0x120, "sub_678e420 rcx+0x120 field");
static_assert(offsetof(sub_678e420_rcx, f124) == 0x124, "sub_678e420 rcx+0x124 field");
static_assert(offsetof(sub_678e420_rcx, f128) == 0x128, "sub_678e420 rcx+0x128 field");
static_assert(offsetof(sub_678e420_rcx, f12c) == 0x12c, "sub_678e420 rcx+0x12c field");
static_assert(offsetof(sub_678e420_rcx, f130) == 0x130, "sub_678e420 rcx+0x130 field");
static_assert(sizeof(sub_678e420_rcx) >= 0x131, "sub_678e420 rcx sizeof lower bound");

static_assert(offsetof(sub_678e420_rdx, f0) == 0x0, "sub_678e420 rdx+0x0 field");
static_assert(offsetof(sub_678e420_rdx, f4) == 0x4, "sub_678e420 rdx+0x4 field");
static_assert(offsetof(sub_678e420_rdx, f8) == 0x8, "sub_678e420 rdx+0x8 field");
static_assert(offsetof(sub_678e420_rdx, f0c) == 0xc, "sub_678e420 rdx+0xc field");
static_assert(offsetof(sub_678e420_rdx, f10) == 0x10, "sub_678e420 rdx+0x10 field");
static_assert(offsetof(sub_678e420_rdx, f18) == 0x18, "sub_678e420 rdx+0x18 field");
static_assert(offsetof(sub_678e420_rdx, f1c) == 0x1c, "sub_678e420 rdx+0x1c field");
static_assert(offsetof(sub_678e420_rdx, f20) == 0x20, "sub_678e420 rdx+0x20 field");
static_assert(offsetof(sub_678e420_rdx, f24) == 0x24, "sub_678e420 rdx+0x24 field");
static_assert(offsetof(sub_678e420_rdx, f28) == 0x28, "sub_678e420 rdx+0x28 field");
static_assert(offsetof(sub_678e420_rdx, f2c) == 0x2c, "sub_678e420 rdx+0x2c field");
static_assert(offsetof(sub_678e420_rdx, f30) == 0x30, "sub_678e420 rdx+0x30 field");
static_assert(offsetof(sub_678e420_rdx, f34) == 0x34, "sub_678e420 rdx+0x34 field");
static_assert(offsetof(sub_678e420_rdx, f38) == 0x38, "sub_678e420 rdx+0x38 field");
static_assert(offsetof(sub_678e420_rdx, f3c) == 0x3c, "sub_678e420 rdx+0x3c field");
static_assert(offsetof(sub_678e420_rdx, f40) == 0x40, "sub_678e420 rdx+0x40 field");
static_assert(sizeof(sub_678e420_rdx) >= 0x41, "sub_678e420 rdx sizeof lower bound");

static_assert(offsetof(sub_678e420_r8, f0) == 0x0, "sub_678e420 r8+0x0 field");
static_assert(offsetof(sub_678e420_r8, f10) == 0x10, "sub_678e420 r8+0x10 field");
static_assert(offsetof(sub_678e420_r8, f20) == 0x20, "sub_678e420 r8+0x20 field");
static_assert(offsetof(sub_678e420_r8, f28) == 0x28, "sub_678e420 r8+0x28 field");
static_assert(offsetof(sub_678e420_r8, f30) == 0x30, "sub_678e420 r8+0x30 field");
static_assert(offsetof(sub_678e420_r8, f38) == 0x38, "sub_678e420 r8+0x38 field");
static_assert(offsetof(sub_678e420_r8, f40) == 0x40, "sub_678e420 r8+0x40 field");
static_assert(offsetof(sub_678e420_r8, f50) == 0x50, "sub_678e420 r8+0x50 field");
static_assert(sizeof(sub_678e420_r8) >= 0x58, "sub_678e420 r8 sizeof lower bound");

static_assert(offsetof(sub_678e420_r9, f0) == 0x0, "sub_678e420 r9+0x0 field");
static_assert(offsetof(sub_678e420_r9, f8) == 0x8, "sub_678e420 r9+0x8 field");
static_assert(offsetof(sub_678e420_r9, f80) == 0x80, "sub_678e420 r9+0x80 field");
static_assert(sizeof(sub_678e420_r9) >= 0x88, "sub_678e420 r9 sizeof lower bound");

static_assert(offsetof(sub_678e420_rax, f0) == 0x0, "sub_678e420 rax+0x0 field");
static_assert(offsetof(sub_678e420_rax, f4) == 0x4, "sub_678e420 rax+0x4 field");
static_assert(offsetof(sub_678e420_rax, f8) == 0x8, "sub_678e420 rax+0x8 field");
static_assert(sizeof(sub_678e420_rax) >= 0xc, "sub_678e420 rax sizeof lower bound");

// Signature (x64 Microsoft ABI).
// a0=rcx destination (returned), a1=rdx, a2=r8, a3=r9, a4=stack pointer to 3 floats.
sub_678e420_rcx* sub_678e420(sub_678e420_rcx* a0, sub_678e420_rdx* a1, sub_678e420_r8* a2, sub_678e420_r9* a3, const sub_678e420_rax* a4);

} // namespace native::helpers
