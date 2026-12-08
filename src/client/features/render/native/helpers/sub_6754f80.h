#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6754f80, reverse-engineered from the disassembly
// of [0x6754f80, 0x6755274), Minecraft Windows 1.26.62.01. Packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset.
struct alignas(1) f150_t { std::uint8_t data[6]; };

#pragma pack(push, 1)
struct sub_6754f80_rcx {
    void* f0[2];   // +0x00: void*[2] R/W
    std::uint16_t f10;   // +0x10: std::uint16_t W
    std::uint8_t pad0x12[0x2];   // +0x12..+0x13
    std::uint32_t f14;   // +0x14: std::uint32_t W
    std::uint32_t f18;   // +0x18: std::uint32_t W
    std::uint8_t f1c;   // +0x1c: std::uint8_t W
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f
    std::uint8_t f20;   // +0x20: std::uint8_t R
    std::uint8_t pad0x21[0x37];   // +0x21..+0x57
    void* f58;   // +0x58: void* W (8 bytes, ends at 0x60)
    std::uint8_t f60;   // +0x60: std::uint8_t W
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67
    std::uint64_t f68[2];   // +0x68: std::uint64_t[2] W
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] W
    std::uint32_t f88;   // +0x88: std::uint32_t W
    std::uint8_t pad0x8c[0x4];   // +0x8c..+0x8f
    std::uint8_t f90;   // +0x90: std::uint8_t W
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97
    std::uint8_t f98;   // +0x98: std::uint8_t R
    std::uint8_t pad0x99[0x37];   // +0x99..+0xcf
    void* fd0;   // +0xd0: void* W
    std::uint8_t fd8;   // +0xd8: std::uint8_t R
    std::uint8_t pad0xd9[0x37];   // +0xd9..+0x10f
    void* f110;   // +0x110: void* W
    std::uint64_t f118[2];   // +0x118: std::uint64_t[2] W
    void* f128;   // +0x128: void* W
    std::uint64_t f130[2];   // +0x130: std::uint64_t[2] W
    std::uint64_t f140[2];   // +0x140: std::uint64_t[2] W
    f150_t f150;   // +0x150: 6-byte field
    std::uint64_t f156;   // +0x156: std::uint64_t W
    std::uint8_t pad0x15e[0x2];   // +0x15e..+0x15f
    std::uint64_t f160[2];   // +0x160: std::uint64_t[2] W
    std::uint64_t f170[2];   // +0x170: std::uint64_t[2] W
    std::uint64_t f180;   // +0x180: std::uint64_t W
    std::uint8_t f188;   // +0x188: std::uint8_t R
    std::uint8_t pad0x189[0x37];   // +0x189..+0x1bf
    void* f1c0;   // +0x1c0: void* W
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6754f80_rdx {
    void* f0[2];   // +0x00: void*[2] R
    std::uint16_t f10;   // +0x10: std::uint16_t R
    std::uint8_t pad0x12[0x2];   // +0x12..+0x13
    std::uint32_t f14;   // +0x14: std::uint32_t R
    std::uint32_t f18;   // +0x18: std::uint32_t R
    std::uint8_t f1c;   // +0x1c: std::uint8_t R
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f
    std::uint8_t f20;   // +0x20: std::uint8_t R
    std::uint8_t pad0x21[0x37];   // +0x21..+0x57
    void* f58;   // +0x58: void* R/W
    std::uint8_t f60;   // +0x60: std::uint8_t R
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67
    std::uint64_t f68[2];   // +0x68: std::uint64_t[2] R
    std::uint64_t f78[2];   // +0x78: std::uint64_t[2] R
    std::uint32_t f88;   // +0x88: std::uint32_t R
    std::uint8_t pad0x8c[0x4];   // +0x8c..+0x8f
    std::uint8_t f90;   // +0x90: std::uint8_t R
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97
    std::uint8_t f98;   // +0x98: std::uint8_t R
    std::uint8_t pad0x99[0x37];   // +0x99..+0xcf
    void* fd0;   // +0xd0: void* R/W
    std::uint8_t fd8;   // +0xd8: std::uint8_t R
    std::uint8_t pad0xd9[0x37];   // +0xd9..+0x10f
    void* f110;   // +0x110: void* R/W
    std::uint64_t f118[2];   // +0x118: std::uint64_t[2] R
    void* f128;   // +0x128: void* R
    std::uint64_t f130[2];   // +0x130: std::uint64_t[2] R
    std::uint64_t f140[2];   // +0x140: std::uint64_t[2] R
    f150_t f150;   // +0x150: 6-byte field
    void* f156;   // +0x156: void* R
    std::uint8_t pad0x15e[0x2];   // +0x15e..+0x15f
    std::uint64_t f160[2];   // +0x160: std::uint64_t[2] R
    std::uint64_t f170[2];   // +0x170: std::uint64_t[2] R
    void* f180;   // +0x180: void* R
    std::uint8_t f188;   // +0x188: std::uint8_t R
    std::uint8_t pad0x189[0x37];   // +0x189..+0x1bf
    void* f1c0;   // +0x1c0: void* R/W
};
#pragma pack(pop)

static_assert(offsetof(sub_6754f80_rcx, f0) == 0x0, "sub_0x6754f80 rcx+0x0 field");
static_assert(offsetof(sub_6754f80_rcx, f10) == 0x10, "sub_0x6754f80 rcx+0x10 field");
static_assert(offsetof(sub_6754f80_rcx, f14) == 0x14, "sub_0x6754f80 rcx+0x14 field");
static_assert(offsetof(sub_6754f80_rcx, f18) == 0x18, "sub_0x6754f80 rcx+0x18 field");
static_assert(offsetof(sub_6754f80_rcx, f1c) == 0x1c, "sub_0x6754f80 rcx+0x1c field");
static_assert(offsetof(sub_6754f80_rcx, f20) == 0x20, "sub_0x6754f80 rcx+0x20 field");
static_assert(offsetof(sub_6754f80_rcx, f58) == 0x58, "sub_0x6754f80 rcx+0x58 field");
static_assert(offsetof(sub_6754f80_rcx, f60) == 0x60, "sub_0x6754f80 rcx+0x60 field");
static_assert(offsetof(sub_6754f80_rcx, f68) == 0x68, "sub_0x6754f80 rcx+0x68 field");
static_assert(offsetof(sub_6754f80_rcx, f78) == 0x78, "sub_0x6754f80 rcx+0x78 field");
static_assert(offsetof(sub_6754f80_rcx, f88) == 0x88, "sub_0x6754f80 rcx+0x88 field");
static_assert(offsetof(sub_6754f80_rcx, f90) == 0x90, "sub_0x6754f80 rcx+0x90 field");
static_assert(offsetof(sub_6754f80_rcx, f98) == 0x98, "sub_0x6754f80 rcx+0x98 field");
static_assert(offsetof(sub_6754f80_rcx, fd0) == 0xd0, "sub_0x6754f80 rcx+0xd0 field");
static_assert(offsetof(sub_6754f80_rcx, fd8) == 0xd8, "sub_0x6754f80 rcx+0xd8 field");
static_assert(offsetof(sub_6754f80_rcx, f110) == 0x110, "sub_0x6754f80 rcx+0x110 field");
static_assert(offsetof(sub_6754f80_rcx, f118) == 0x118, "sub_0x6754f80 rcx+0x118 field");
static_assert(offsetof(sub_6754f80_rcx, f128) == 0x128, "sub_0x6754f80 rcx+0x128 field");
static_assert(offsetof(sub_6754f80_rcx, f130) == 0x130, "sub_0x6754f80 rcx+0x130 field");
static_assert(offsetof(sub_6754f80_rcx, f140) == 0x140, "sub_0x6754f80 rcx+0x140 field");
static_assert(offsetof(sub_6754f80_rcx, f150) == 0x150, "sub_0x6754f80 rcx+0x150 field");
static_assert(offsetof(sub_6754f80_rcx, f156) == 0x156, "sub_0x6754f80 rcx+0x156 field");
static_assert(offsetof(sub_6754f80_rcx, f160) == 0x160, "sub_0x6754f80 rcx+0x160 field");
static_assert(offsetof(sub_6754f80_rcx, f170) == 0x170, "sub_0x6754f80 rcx+0x170 field");
static_assert(offsetof(sub_6754f80_rcx, f180) == 0x180, "sub_0x6754f80 rcx+0x180 field");
static_assert(offsetof(sub_6754f80_rcx, f188) == 0x188, "sub_0x6754f80 rcx+0x188 field");
static_assert(offsetof(sub_6754f80_rcx, f1c0) == 0x1c0, "sub_0x6754f80 rcx+0x1c0 field");
static_assert(sizeof(sub_6754f80_rcx) >= 0x1c8, "sub_0x6754f80 rcx sizeof lower bound");

static_assert(offsetof(sub_6754f80_rdx, f0) == 0x0, "sub_0x6754f80 rdx+0x0 field");
static_assert(offsetof(sub_6754f80_rdx, f10) == 0x10, "sub_0x6754f80 rdx+0x10 field");
static_assert(offsetof(sub_6754f80_rdx, f14) == 0x14, "sub_0x6754f80 rdx+0x14 field");
static_assert(offsetof(sub_6754f80_rdx, f18) == 0x18, "sub_0x6754f80 rdx+0x18 field");
static_assert(offsetof(sub_6754f80_rdx, f1c) == 0x1c, "sub_0x6754f80 rdx+0x1c field");
static_assert(offsetof(sub_6754f80_rdx, f20) == 0x20, "sub_0x6754f80 rdx+0x20 field");
static_assert(offsetof(sub_6754f80_rdx, f58) == 0x58, "sub_0x6754f80 rdx+0x58 field");
static_assert(offsetof(sub_6754f80_rdx, f60) == 0x60, "sub_0x6754f80 rdx+0x60 field");
static_assert(offsetof(sub_6754f80_rdx, f68) == 0x68, "sub_0x6754f80 rdx+0x68 field");
static_assert(offsetof(sub_6754f80_rdx, f78) == 0x78, "sub_0x6754f80 rdx+0x78 field");
static_assert(offsetof(sub_6754f80_rdx, f88) == 0x88, "sub_0x6754f80 rdx+0x88 field");
static_assert(offsetof(sub_6754f80_rdx, f90) == 0x90, "sub_0x6754f80 rdx+0x90 field");
static_assert(offsetof(sub_6754f80_rdx, f98) == 0x98, "sub_0x6754f80 rdx+0x98 field");
static_assert(offsetof(sub_6754f80_rdx, fd0) == 0xd0, "sub_0x6754f80 rdx+0xd0 field");
static_assert(offsetof(sub_6754f80_rdx, fd8) == 0xd8, "sub_0x6754f80 rdx+0xd8 field");
static_assert(offsetof(sub_6754f80_rdx, f110) == 0x110, "sub_0x6754f80 rdx+0x110 field");
static_assert(offsetof(sub_6754f80_rdx, f118) == 0x118, "sub_0x6754f80 rdx+0x118 field");
static_assert(offsetof(sub_6754f80_rdx, f128) == 0x128, "sub_0x6754f80 rdx+0x128 field");
static_assert(offsetof(sub_6754f80_rdx, f130) == 0x130, "sub_0x6754f80 rdx+0x130 field");
static_assert(offsetof(sub_6754f80_rdx, f140) == 0x140, "sub_0x6754f80 rdx+0x140 field");
static_assert(offsetof(sub_6754f80_rdx, f150) == 0x150, "sub_0x6754f80 rdx+0x150 field");
static_assert(offsetof(sub_6754f80_rdx, f156) == 0x156, "sub_0x6754f80 rdx+0x156 field");
static_assert(offsetof(sub_6754f80_rdx, f160) == 0x160, "sub_0x6754f80 rdx+0x160 field");
static_assert(offsetof(sub_6754f80_rdx, f170) == 0x170, "sub_0x6754f80 rdx+0x170 field");
static_assert(offsetof(sub_6754f80_rdx, f180) == 0x180, "sub_0x6754f80 rdx+0x180 field");
static_assert(offsetof(sub_6754f80_rdx, f188) == 0x188, "sub_0x6754f80 rdx+0x188 field");
static_assert(offsetof(sub_6754f80_rdx, f1c0) == 0x1c0, "sub_0x6754f80 rdx+0x1c0 field");
static_assert(sizeof(sub_6754f80_rdx) >= 0x1c8, "sub_0x6754f80 rdx sizeof lower bound");

sub_6754f80_rcx* sub_6754f80(sub_6754f80_rcx* dst, const sub_6754f80_rdx* src);

} // namespace native::helpers