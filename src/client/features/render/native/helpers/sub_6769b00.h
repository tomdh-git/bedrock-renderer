#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_6769b00, reverse-engineered from [0x6769b00, 0x6769e4f).

#pragma pack(push, 1)
struct sub_6769b00_r9 {
    std::uint64_t f0[2];       // +0x00: R (0x6769b89)
    std::uint64_t f10[2];      // +0x10: R (0x6769b92)
    std::uint64_t f20[2];      // +0x20: R (0x6769b9c)
    std::uint64_t f30[2];      // +0x30: R (0x6769ba6)
    std::uint8_t pad0x40[0x40];
    std::uint64_t f80[2];      // +0x80: R (0x6769b6e)
    double f90;                // +0x90: R (0x6769b76)
    std::uint8_t f98;          // +0x98: R (0x6769b60)
    std::uint8_t pad0x99[0x3];
    std::uint64_t f9c[2];      // +0x9c: R (0x6769b81)
    std::uint8_t pad0xac[0xcc];
    std::uint16_t f178;        // +0x178: R (0x6769b4c)
    std::uint8_t pad0x17a[0x52];
    std::uint16_t f1cc;        // +0x1cc: R (0x6769b54)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6769b00_rax {
    std::uint64_t f0[2];       // +0x00: R (0x6769bbf)
    std::uint32_t f10;         // +0x10: R (0x6769bc6)
    std::uint8_t f14;          // +0x14: R (0x6769bcc)
    std::uint8_t pad0x15[0x3];
    float f18;                 // +0x18: R (0x6769bd3)
    float f1c;                 // +0x1c: R (0x6769bdd)
    float f20;                 // +0x20: R (0x6769be7)
    float f24;                 // +0x24: R (0x6769bf1)
    std::uint64_t f28[2];      // +0x28: R (0x6769bfb)
    std::uint64_t f38[2];      // +0x38: R (0x6769bff)
    std::uint8_t pad0x48[0xf]; // +0x47..+0x56 read via movups at +0x47 (0x6769c03)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6769b00_rbx {
    std::uint64_t f0;          // +0x00: R (0x6769c13)
    std::uint8_t f8[0x78];     // +0x08: R via sub_e869ff0 (0x6769c1e)
    std::uint64_t f80;         // +0x80: R/W (0x6769c28, 0x6769c36)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6769b00_rdi {
    std::uint64_t f0;          // +0x00: R (0x6769c92)
    std::uint64_t f8;          // +0x08: R/W (0x6769c92, 0x6769c95)
    std::uint64_t f10[2];      // +0x10: R/W (0x6769ca4, 0x6769cab)
    std::uint64_t f20;         // +0x20: R (0x6769cb6)
    std::uint64_t f28;         // +0x28: R (0x6769cdd, 0x6769d3c, 0x6769e13)
    void* f30;                 // +0x30: R (0x6769d27, 0x6769d3c)
    std::uint8_t f38;          // +0x38: R (0x6769cc8)
    std::uint8_t pad0x39[0x7];
    std::uint64_t f40[2];      // +0x40: R (0x6769d06, 0x6769d4e, 0x6769dd9)
    std::uint64_t f50;         // +0x50: R (0x6769d11, 0x6769d59, 0x6769dce)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6769b00_rcx {
    sub_6769b00_rdi* f0;       // +0x00: R (0x6769bb4)
    sub_6769b00_r9** f8;       // +0x08: R (0x6769b41)
    sub_6769b00_rbx* f10;      // +0x10: R (0x6769b45)
    sub_6769b00_rax* f18;      // +0x18: R (0x6769b5c)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6769b00_rdx {
    std::uint16_t f0;          // +0x00: W (0x6769bb7)
    std::uint8_t pad0x02[0x4];
    std::uint16_t f6;          // +0x06: W (0x6769bba)
    std::uint64_t f8[2];       // +0x08: W (0x6769bc2)
    std::uint32_t f18;         // +0x18: W (0x6769bc9)
    std::uint8_t f1c;          // +0x1c: W (0x6769bd0)
    std::uint8_t pad0x1d[0x3];
    float f20;                 // +0x20: W (0x6769bd8)
    float f24;                 // +0x24: W (0x6769be2)
    float f28;                 // +0x28: W (0x6769bec)
    float f2c;                 // +0x2c: W (0x6769bf6)
    std::uint64_t f30[2];      // +0x30: W (0x6769c07)
    std::uint64_t f40[2];      // +0x40: W (0x6769c0b, 0x6769c0f at +0x4f)
    std::uint8_t pad0x50[0x10];
    std::uint64_t f60;         // +0x60: W (0x6769c16)
    std::uint8_t f68[0x78];    // +0x68: W via sub_e869ff0 (0x6769c1a)
    std::uint64_t fe0;         // +0xe0: W (0x6769c2f)
    std::uint64_t fe8[2];      // +0xe8: W (0x6769c4e)
    std::uint64_t ff8;         // +0xf8: W (0x6769c55)
    std::uint8_t f100;         // +0x100: W (0x6769c41, 0x6769c5c)
    std::uint8_t pad0x101[0x3];
    std::uint64_t f104[2];     // +0x104: W (0x6769c63)
    std::uint8_t pad0x114[0x4];
    std::uint64_t f118[2];     // +0x118: W (0x6769c6b)
    std::uint64_t f128[2];     // +0x128: W (0x6769c73)
    std::uint64_t f138[2];     // +0x138: W (0x6769c7b)
    std::uint64_t f148[2];     // +0x148: W (0x6769c83)
    std::uint8_t f158;         // +0x158: W (0x6769c8b)
    std::uint8_t pad0x159[0x7];
    std::uint64_t f160[2];     // +0x160: W (0x6769c9d)
    std::uint64_t f170[2];     // +0x170: W (0x6769caf)
    std::uint64_t f180;        // +0x180: W (0x6769cba)
    std::uint64_t f188;        // +0x188: W (0x6769cf5, 0x6769cfa, 0x6769d40, 0x6769e17)
    std::uint64_t f190;        // +0x190: W (0x6769cfa, 0x6769d40, 0x6769e1e)
    std::uint8_t f198;         // +0x198: W (0x6769cc1, 0x6769d00, 0x6769d47, 0x6769e29)
    std::uint8_t pad0x199[0x7];
    std::uint64_t f1a0[2];     // +0x1a0: W (0x6769d0a, 0x6769d52, 0x6769ddd)
    std::uint64_t f1b0;        // +0x1b0: W (0x6769d15, 0x6769d5d, 0x6769dd2)
};
#pragma pack(pop)

static_assert(offsetof(sub_6769b00_rcx, f0) == 0x0, "sub_0x6769b00 rcx+0x0 field");
static_assert(offsetof(sub_6769b00_rcx, f8) == 0x8, "sub_0x6769b00 rcx+0x8 field");
static_assert(offsetof(sub_6769b00_rcx, f10) == 0x10, "sub_0x6769b00 rcx+0x10 field");
static_assert(offsetof(sub_6769b00_rcx, f18) == 0x18, "sub_0x6769b00 rcx+0x18 field");
static_assert(sizeof(sub_6769b00_rcx) >= 0x20, "sub_0x6769b00 rcx sizeof lower bound");

static_assert(offsetof(sub_6769b00_rdx, f0) == 0x0, "sub_0x6769b00 rdx+0x0 field");
static_assert(offsetof(sub_6769b00_rdx, f6) == 0x6, "sub_0x6769b00 rdx+0x6 field");
static_assert(offsetof(sub_6769b00_rdx, f8) == 0x8, "sub_0x6769b00 rdx+0x8 field");
static_assert(offsetof(sub_6769b00_rdx, f18) == 0x18, "sub_0x6769b00 rdx+0x18 field");
static_assert(offsetof(sub_6769b00_rdx, f1c) == 0x1c, "sub_0x6769b00 rdx+0x1c field");
static_assert(offsetof(sub_6769b00_rdx, f20) == 0x20, "sub_0x6769b00 rdx+0x20 field");
static_assert(offsetof(sub_6769b00_rdx, f24) == 0x24, "sub_0x6769b00 rdx+0x24 field");
static_assert(offsetof(sub_6769b00_rdx, f28) == 0x28, "sub_0x6769b00 rdx+0x28 field");
static_assert(offsetof(sub_6769b00_rdx, f2c) == 0x2c, "sub_0x6769b00 rdx+0x2c field");
static_assert(offsetof(sub_6769b00_rdx, f30) == 0x30, "sub_0x6769b00 rdx+0x30 field");
static_assert(offsetof(sub_6769b00_rdx, f40) == 0x40, "sub_0x6769b00 rdx+0x40 field");
static_assert(offsetof(sub_6769b00_rdx, f60) == 0x60, "sub_0x6769b00 rdx+0x60 field");
static_assert(offsetof(sub_6769b00_rdx, f68) == 0x68, "sub_0x6769b00 rdx+0x68 field");
static_assert(offsetof(sub_6769b00_rdx, fe0) == 0xe0, "sub_0x6769b00 rdx+0xe0 field");
static_assert(offsetof(sub_6769b00_rdx, fe8) == 0xe8, "sub_0x6769b00 rdx+0xe8 field");
static_assert(offsetof(sub_6769b00_rdx, ff8) == 0xf8, "sub_0x6769b00 rdx+0xf8 field");
static_assert(offsetof(sub_6769b00_rdx, f100) == 0x100, "sub_0x6769b00 rdx+0x100 field");
static_assert(offsetof(sub_6769b00_rdx, f104) == 0x104, "sub_0x6769b00 rdx+0x104 field");
static_assert(offsetof(sub_6769b00_rdx, f118) == 0x118, "sub_0x6769b00 rdx+0x118 field");
static_assert(offsetof(sub_6769b00_rdx, f128) == 0x128, "sub_0x6769b00 rdx+0x128 field");
static_assert(offsetof(sub_6769b00_rdx, f138) == 0x138, "sub_0x6769b00 rdx+0x138 field");
static_assert(offsetof(sub_6769b00_rdx, f148) == 0x148, "sub_0x6769b00 rdx+0x148 field");
static_assert(offsetof(sub_6769b00_rdx, f158) == 0x158, "sub_0x6769b00 rdx+0x158 field");
static_assert(offsetof(sub_6769b00_rdx, f160) == 0x160, "sub_0x6769b00 rdx+0x160 field");
static_assert(offsetof(sub_6769b00_rdx, f170) == 0x170, "sub_0x6769b00 rdx+0x170 field");
static_assert(offsetof(sub_6769b00_rdx, f180) == 0x180, "sub_0x6769b00 rdx+0x180 field");
static_assert(offsetof(sub_6769b00_rdx, f188) == 0x188, "sub_0x6769b00 rdx+0x188 field");
static_assert(offsetof(sub_6769b00_rdx, f190) == 0x190, "sub_0x6769b00 rdx+0x190 field");
static_assert(offsetof(sub_6769b00_rdx, f198) == 0x198, "sub_0x6769b00 rdx+0x198 field");
static_assert(offsetof(sub_6769b00_rdx, f1a0) == 0x1a0, "sub_0x6769b00 rdx+0x1a0 field");
static_assert(offsetof(sub_6769b00_rdx, f1b0) == 0x1b0, "sub_0x6769b00 rdx+0x1b0 field");
static_assert(sizeof(sub_6769b00_rdx) >= 0x1b8, "sub_0x6769b00 rdx sizeof lower bound");

static_assert(offsetof(sub_6769b00_r9, f0) == 0x0, "sub_0x6769b00 r9+0x0 field");
static_assert(offsetof(sub_6769b00_r9, f10) == 0x10, "sub_0x6769b00 r9+0x10 field");
static_assert(offsetof(sub_6769b00_r9, f20) == 0x20, "sub_0x6769b00 r9+0x20 field");
static_assert(offsetof(sub_6769b00_r9, f30) == 0x30, "sub_0x6769b00 r9+0x30 field");
static_assert(offsetof(sub_6769b00_r9, f80) == 0x80, "sub_0x6769b00 r9+0x80 field");
static_assert(offsetof(sub_6769b00_r9, f90) == 0x90, "sub_0x6769b00 r9+0x90 field");
static_assert(offsetof(sub_6769b00_r9, f98) == 0x98, "sub_0x6769b00 r9+0x98 field");
static_assert(offsetof(sub_6769b00_r9, f9c) == 0x9c, "sub_0x6769b00 r9+0x9c field");
static_assert(offsetof(sub_6769b00_r9, f178) == 0x178, "sub_0x6769b00 r9+0x178 field");
static_assert(offsetof(sub_6769b00_r9, f1cc) == 0x1cc, "sub_0x6769b00 r9+0x1cc field");
static_assert(sizeof(sub_6769b00_r9) >= 0x1ce, "sub_0x6769b00 r9 sizeof lower bound");

static_assert(offsetof(sub_6769b00_rax, f0) == 0x0, "sub_0x6769b00 rax+0x0 field");
static_assert(offsetof(sub_6769b00_rax, f10) == 0x10, "sub_0x6769b00 rax+0x10 field");
static_assert(offsetof(sub_6769b00_rax, f14) == 0x14, "sub_0x6769b00 rax+0x14 field");
static_assert(offsetof(sub_6769b00_rax, f18) == 0x18, "sub_0x6769b00 rax+0x18 field");
static_assert(offsetof(sub_6769b00_rax, f1c) == 0x1c, "sub_0x6769b00 rax+0x1c field");
static_assert(offsetof(sub_6769b00_rax, f20) == 0x20, "sub_0x6769b00 rax+0x20 field");
static_assert(offsetof(sub_6769b00_rax, f24) == 0x24, "sub_0x6769b00 rax+0x24 field");
static_assert(offsetof(sub_6769b00_rax, f28) == 0x28, "sub_0x6769b00 rax+0x28 field");
static_assert(offsetof(sub_6769b00_rax, f38) == 0x38, "sub_0x6769b00 rax+0x38 field");
static_assert(sizeof(sub_6769b00_rax) >= 0x57, "sub_0x6769b00 rax sizeof lower bound");

static_assert(offsetof(sub_6769b00_rbx, f0) == 0x0, "sub_0x6769b00 rbx+0x0 field");
static_assert(offsetof(sub_6769b00_rbx, f8) == 0x8, "sub_0x6769b00 rbx+0x8 field");
static_assert(offsetof(sub_6769b00_rbx, f80) == 0x80, "sub_0x6769b00 rbx+0x80 field");
static_assert(sizeof(sub_6769b00_rbx) >= 0x88, "sub_0x6769b00 rbx sizeof lower bound");

static_assert(offsetof(sub_6769b00_rdi, f0) == 0x0, "sub_0x6769b00 rdi+0x0 field");
static_assert(offsetof(sub_6769b00_rdi, f8) == 0x8, "sub_0x6769b00 rdi+0x8 field");
static_assert(offsetof(sub_6769b00_rdi, f10) == 0x10, "sub_0x6769b00 rdi+0x10 field");
static_assert(offsetof(sub_6769b00_rdi, f20) == 0x20, "sub_0x6769b00 rdi+0x20 field");
static_assert(offsetof(sub_6769b00_rdi, f28) == 0x28, "sub_0x6769b00 rdi+0x28 field");
static_assert(offsetof(sub_6769b00_rdi, f30) == 0x30, "sub_0x6769b00 rdi+0x30 field");
static_assert(offsetof(sub_6769b00_rdi, f38) == 0x38, "sub_0x6769b00 rdi+0x38 field");
static_assert(offsetof(sub_6769b00_rdi, f40) == 0x40, "sub_0x6769b00 rdi+0x40 field");
static_assert(offsetof(sub_6769b00_rdi, f50) == 0x50, "sub_0x6769b00 rdi+0x50 field");
static_assert(sizeof(sub_6769b00_rdi) >= 0x58, "sub_0x6769b00 rdi sizeof lower bound");

void sub_6769b00(sub_6769b00_rcx* src, sub_6769b00_rdx* dst);

} // namespace native::helpers
