#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc5eca0_rcx {
    void* f0;
    void* f8;
    void* f10;
    void* f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_rdx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_r8 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_r9 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_r12 {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_r15 {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eca0_rsp {
    std::uint8_t pad0x00[0x50];
    std::uint8_t f50;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc5eca0_rcx, f0) == 0x0, "sub_0xbc5eca0 rcx+0x0 field");
static_assert(offsetof(sub_bc5eca0_rcx, f8) == 0x8, "sub_0xbc5eca0 rcx+0x8 field");
static_assert(offsetof(sub_bc5eca0_rcx, f10) == 0x10, "sub_0xbc5eca0 rcx+0x10 field");
static_assert(offsetof(sub_bc5eca0_rcx, f18) == 0x18, "sub_0xbc5eca0 rcx+0x18 field");
static_assert(sizeof(sub_bc5eca0_rcx) >= 0x19, "sub_0xbc5eca0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_rdx, f0) == 0x0, "sub_0xbc5eca0 rdx+0x0 field");
static_assert(offsetof(sub_bc5eca0_rdx, f8) == 0x8, "sub_0xbc5eca0 rdx+0x8 field");
static_assert(offsetof(sub_bc5eca0_rdx, fc) == 0xc, "sub_0xbc5eca0 rdx+0xc field");
static_assert(sizeof(sub_bc5eca0_rdx) >= 0x10, "sub_0xbc5eca0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_r8, f0) == 0x0, "sub_0xbc5eca0 r8+0x0 field");
static_assert(sizeof(sub_bc5eca0_r8) >= 0x8, "sub_0xbc5eca0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_r9, f0) == 0x0, "sub_0xbc5eca0 r9+0x0 field");
static_assert(sizeof(sub_bc5eca0_r9) >= 0x8, "sub_0xbc5eca0 r9 sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_r12, f0) == 0x0, "sub_0xbc5eca0 r12+0x0 field");
static_assert(offsetof(sub_bc5eca0_r12, f4) == 0x4, "sub_0xbc5eca0 r12+0x4 field");
static_assert(offsetof(sub_bc5eca0_r12, f8) == 0x8, "sub_0xbc5eca0 r12+0x8 field");
static_assert(offsetof(sub_bc5eca0_r12, fc) == 0xc, "sub_0xbc5eca0 r12+0xc field");
static_assert(offsetof(sub_bc5eca0_r12, f10) == 0x10, "sub_0xbc5eca0 r12+0x10 field");
static_assert(offsetof(sub_bc5eca0_r12, f14) == 0x14, "sub_0xbc5eca0 r12+0x14 field");
static_assert(offsetof(sub_bc5eca0_r12, f18) == 0x18, "sub_0xbc5eca0 r12+0x18 field");
static_assert(offsetof(sub_bc5eca0_r12, f1c) == 0x1c, "sub_0xbc5eca0 r12+0x1c field");
static_assert(offsetof(sub_bc5eca0_r12, f20) == 0x20, "sub_0xbc5eca0 r12+0x20 field");
static_assert(offsetof(sub_bc5eca0_r12, f24) == 0x24, "sub_0xbc5eca0 r12+0x24 field");
static_assert(offsetof(sub_bc5eca0_r12, f28) == 0x28, "sub_0xbc5eca0 r12+0x28 field");
static_assert(offsetof(sub_bc5eca0_r12, f2c) == 0x2c, "sub_0xbc5eca0 r12+0x2c field");
static_assert(offsetof(sub_bc5eca0_r12, f30) == 0x30, "sub_0xbc5eca0 r12+0x30 field");
static_assert(offsetof(sub_bc5eca0_r12, f34) == 0x34, "sub_0xbc5eca0 r12+0x34 field");
static_assert(offsetof(sub_bc5eca0_r12, f38) == 0x38, "sub_0xbc5eca0 r12+0x38 field");
static_assert(offsetof(sub_bc5eca0_r12, f3c) == 0x3c, "sub_0xbc5eca0 r12+0x3c field");
static_assert(sizeof(sub_bc5eca0_r12) >= 0x40, "sub_0xbc5eca0 r12 sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_r15, f0) == 0x0, "sub_0xbc5eca0 r15+0x0 field");
static_assert(offsetof(sub_bc5eca0_r15, f8) == 0x8, "sub_0xbc5eca0 r15+0x8 field");
static_assert(offsetof(sub_bc5eca0_r15, fc) == 0xc, "sub_0xbc5eca0 r15+0xc field");
static_assert(offsetof(sub_bc5eca0_r15, f10) == 0x10, "sub_0xbc5eca0 r15+0x10 field");
static_assert(offsetof(sub_bc5eca0_r15, f14) == 0x14, "sub_0xbc5eca0 r15+0x14 field");
static_assert(offsetof(sub_bc5eca0_r15, f18) == 0x18, "sub_0xbc5eca0 r15+0x18 field");
static_assert(offsetof(sub_bc5eca0_r15, f1c) == 0x1c, "sub_0xbc5eca0 r15+0x1c field");
static_assert(offsetof(sub_bc5eca0_r15, f20) == 0x20, "sub_0xbc5eca0 r15+0x20 field");
static_assert(offsetof(sub_bc5eca0_r15, f24) == 0x24, "sub_0xbc5eca0 r15+0x24 field");
static_assert(offsetof(sub_bc5eca0_r15, f28) == 0x28, "sub_0xbc5eca0 r15+0x28 field");
static_assert(offsetof(sub_bc5eca0_r15, f2c) == 0x2c, "sub_0xbc5eca0 r15+0x2c field");
static_assert(offsetof(sub_bc5eca0_r15, f30) == 0x30, "sub_0xbc5eca0 r15+0x30 field");
static_assert(offsetof(sub_bc5eca0_r15, f34) == 0x34, "sub_0xbc5eca0 r15+0x34 field");
static_assert(offsetof(sub_bc5eca0_r15, f38) == 0x38, "sub_0xbc5eca0 r15+0x38 field");
static_assert(offsetof(sub_bc5eca0_r15, f3c) == 0x3c, "sub_0xbc5eca0 r15+0x3c field");
static_assert(sizeof(sub_bc5eca0_r15) >= 0x40, "sub_0xbc5eca0 r15 sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_rbp, f0) == 0x0, "sub_0xbc5eca0 rbp+0x0 field");
static_assert(sizeof(sub_bc5eca0_rbp) >= 0x8, "sub_0xbc5eca0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc5eca0_rsp, f50) == 0x50, "sub_0xbc5eca0 rsp+0x50 field");
static_assert(sizeof(sub_bc5eca0_rsp) >= 0x51, "sub_0xbc5eca0 rsp sizeof lower bound");

void sub_bc5eca0(void* self, std::size_t count, void* src, void* dst);

} // namespace native::helpers
