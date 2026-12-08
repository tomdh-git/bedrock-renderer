#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State object addressed through rdx (a1).
#pragma pack(push, 1)
struct sub_5ad70c0_rdx {
    std::uint8_t f0;                  // 0x000 single byte cleared by the reset sequence
    std::uint8_t pad0x01[0x7];
    std::uint8_t f8;                  // 0x008 first byte of the embedded sub-object
    std::uint8_t pad0x09[0x15f];
    std::uint8_t f168;                // 0x168
    std::uint8_t pad0x169[0x7];
    std::uint64_t f170;               // 0x170
    std::uint8_t pad0x178[0x10];
    std::uint8_t f188;                // 0x188
    std::uint8_t pad0x189[0xb];
    std::uint8_t f194;                // 0x194
    std::uint8_t pad0x195[0xb];
    std::uint8_t f1a0;                // 0x1a0
    std::uint8_t pad0x1a1[0xb];
    std::uint8_t f1ac;                // 0x1ac
    std::uint8_t pad0x1ad[0x7];
    std::uint8_t f1b4;                // 0x1b4
    std::uint8_t pad0x1b5[0x5];
    std::uint8_t f1ba;                // 0x1ba
    std::uint8_t pad0x1bb[0x3];
    std::uint8_t f1be;                // 0x1be
    std::uint8_t pad0x1bf[0xa];
    std::uint8_t f1c9;                // 0x1c9
    std::uint8_t f1ca;                // 0x1ca
    std::uint8_t pad0x1cb[0x8a];
    std::uint8_t f255;                // 0x255 re-entrancy flag tested at entry
    std::uint8_t pad0x256[0x42];
    std::uint32_t f298;               // 0x298
    std::uint8_t pad0x29c[0x4];
    std::uint8_t f2a0;                // 0x2a0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ad70c0_r15 {
    std::uint8_t pad0x00[0x38];
    std::uint64_t f38;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ad70c0_rax {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ad70c0_rbp {
    std::uint8_t pad0x00[0x210];
    std::uint8_t f210;
    std::uint8_t pad0x211[0x7];
    std::uint64_t f218;
    std::uint64_t f220;
    std::uint8_t pad0x228[0x58];
    std::uint16_t f280;
    std::uint8_t pad0x282[0x6];
    void* f288;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_5ad70c0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x5f];
    std::uint8_t f80;
};
#pragma pack(pop)

// {name, length} pair handed to sub_5418de0 (rbp+0x210 / rbp+0x218).
#pragma pack(push, 1)
struct sub_5ad70c0_desc {
    const char* text;                 // 0x00
    std::uint64_t len;                // 0x08
};
#pragma pack(pop)

// Size of the local marker object constructed by sub_5418de0 (rbp-0x50..rbp+0x210).
constexpr std::size_t sub_5ad70c0_marker_size = 0x260;

static_assert(offsetof(sub_5ad70c0_rdx, f0) == 0x0, "sub_0x5ad70c0 rdx+0x0 field");
static_assert(offsetof(sub_5ad70c0_rdx, f8) == 0x8, "sub_0x5ad70c0 rdx+0x8 field");
static_assert(offsetof(sub_5ad70c0_rdx, f168) == 0x168, "sub_0x5ad70c0 rdx+0x168 field");
static_assert(offsetof(sub_5ad70c0_rdx, f170) == 0x170, "sub_0x5ad70c0 rdx+0x170 field");
static_assert(offsetof(sub_5ad70c0_rdx, f188) == 0x188, "sub_0x5ad70c0 rdx+0x188 field");
static_assert(offsetof(sub_5ad70c0_rdx, f194) == 0x194, "sub_0x5ad70c0 rdx+0x194 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1a0) == 0x1a0, "sub_0x5ad70c0 rdx+0x1a0 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1ac) == 0x1ac, "sub_0x5ad70c0 rdx+0x1ac field");
static_assert(offsetof(sub_5ad70c0_rdx, f1b4) == 0x1b4, "sub_0x5ad70c0 rdx+0x1b4 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1ba) == 0x1ba, "sub_0x5ad70c0 rdx+0x1ba field");
static_assert(offsetof(sub_5ad70c0_rdx, f1be) == 0x1be, "sub_0x5ad70c0 rdx+0x1be field");
static_assert(offsetof(sub_5ad70c0_rdx, f1c9) == 0x1c9, "sub_0x5ad70c0 rdx+0x1c9 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1ca) == 0x1ca, "sub_0x5ad70c0 rdx+0x1ca field");
static_assert(offsetof(sub_5ad70c0_rdx, f255) == 0x255, "sub_0x5ad70c0 rdx+0x255 field");
static_assert(offsetof(sub_5ad70c0_rdx, f298) == 0x298, "sub_0x5ad70c0 rdx+0x298 field");
static_assert(offsetof(sub_5ad70c0_rdx, f2a0) == 0x2a0, "sub_0x5ad70c0 rdx+0x2a0 field");
static_assert(sizeof(sub_5ad70c0_rdx) >= 0x2a1, "sub_0x5ad70c0 rdx sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_r15, f38) == 0x38, "sub_0x5ad70c0 r15+0x38 field");
static_assert(sizeof(sub_5ad70c0_r15) >= 0x40, "sub_0x5ad70c0 r15 sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_rax, f10) == 0x10, "sub_0x5ad70c0 rax+0x10 field");
static_assert(sizeof(sub_5ad70c0_rax) >= 0x18, "sub_0x5ad70c0 rax sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_rbp, f210) == 0x210, "sub_0x5ad70c0 rbp+0x210 field");
static_assert(offsetof(sub_5ad70c0_rbp, f218) == 0x218, "sub_0x5ad70c0 rbp+0x218 field");
static_assert(offsetof(sub_5ad70c0_rbp, f220) == 0x220, "sub_0x5ad70c0 rbp+0x220 field");
static_assert(offsetof(sub_5ad70c0_rbp, f280) == 0x280, "sub_0x5ad70c0 rbp+0x280 field");
static_assert(offsetof(sub_5ad70c0_rbp, f288) == 0x288, "sub_0x5ad70c0 rbp+0x288 field");
static_assert(sizeof(sub_5ad70c0_rbp) >= 0x290, "sub_0x5ad70c0 rbp sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_rsp, f20) == 0x20, "sub_0x5ad70c0 rsp+0x20 field");
static_assert(offsetof(sub_5ad70c0_rsp, f80) == 0x80, "sub_0x5ad70c0 rsp+0x80 field");
static_assert(sizeof(sub_5ad70c0_rsp) >= 0x81, "sub_0x5ad70c0 rsp sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_desc, text) == 0x0, "sub_0x5ad70c0 desc+0x0 field");
static_assert(offsetof(sub_5ad70c0_desc, len) == 0x8, "sub_0x5ad70c0 desc+0x8 field");
static_assert(sizeof(sub_5ad70c0_desc) == 0x10, "sub_0x5ad70c0 descriptor size");

uintptr_t sub_5ad70c0(void* self, void* a1, void* a2, void* a3, std::uint16_t p5, void* p6);

} // namespace native::helpers
