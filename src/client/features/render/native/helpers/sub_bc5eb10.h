#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc5eb10_rcx {
    void* f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_r8 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_r9 {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_r12 {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_r15 {
    void* f0;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_rax {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc5eb10_rsp {
    std::uint8_t pad0x00[0x50];
    std::uint8_t f50;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc5eb10_rcx, f0) == 0x0, "sub_0xbc5eb10 rcx+0x0 field");
static_assert(offsetof(sub_bc5eb10_rcx, f8) == 0x8, "sub_0xbc5eb10 rcx+0x8 field");
static_assert(offsetof(sub_bc5eb10_rcx, f10) == 0x10, "sub_0xbc5eb10 rcx+0x10 field");
static_assert(offsetof(sub_bc5eb10_rcx, f18) == 0x18, "sub_0xbc5eb10 rcx+0x18 field");
static_assert(sizeof(sub_bc5eb10_rcx) >= 0x19, "sub_0xbc5eb10 rcx sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_r8, f0) == 0x0, "sub_0xbc5eb10 r8+0x0 field");
static_assert(sizeof(sub_bc5eb10_r8) >= 0x8, "sub_0xbc5eb10 r8 sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_r9, f0) == 0x0, "sub_0xbc5eb10 r9+0x0 field");
static_assert(sizeof(sub_bc5eb10_r9) >= 0x8, "sub_0xbc5eb10 r9 sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_r12, f0) == 0x0, "sub_0xbc5eb10 r12+0x0 field");
static_assert(offsetof(sub_bc5eb10_r12, f4) == 0x4, "sub_0xbc5eb10 r12+0x4 field");
static_assert(offsetof(sub_bc5eb10_r12, f8) == 0x8, "sub_0xbc5eb10 r12+0x8 field");
static_assert(offsetof(sub_bc5eb10_r12, fc) == 0xc, "sub_0xbc5eb10 r12+0xc field");
static_assert(offsetof(sub_bc5eb10_r12, f10) == 0x10, "sub_0xbc5eb10 r12+0x10 field");
static_assert(offsetof(sub_bc5eb10_r12, f14) == 0x14, "sub_0xbc5eb10 r12+0x14 field");
static_assert(offsetof(sub_bc5eb10_r12, f18) == 0x18, "sub_0xbc5eb10 r12+0x18 field");
static_assert(offsetof(sub_bc5eb10_r12, f1c) == 0x1c, "sub_0xbc5eb10 r12+0x1c field");
static_assert(offsetof(sub_bc5eb10_r12, f20) == 0x20, "sub_0xbc5eb10 r12+0x20 field");
static_assert(sizeof(sub_bc5eb10_r12) >= 0x24, "sub_0xbc5eb10 r12 sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_r15, f0) == 0x0, "sub_0xbc5eb10 r15+0x0 field");
static_assert(offsetof(sub_bc5eb10_r15, f8) == 0x8, "sub_0xbc5eb10 r15+0x8 field");
static_assert(offsetof(sub_bc5eb10_r15, fc) == 0xc, "sub_0xbc5eb10 r15+0xc field");
static_assert(offsetof(sub_bc5eb10_r15, f10) == 0x10, "sub_0xbc5eb10 r15+0x10 field");
static_assert(offsetof(sub_bc5eb10_r15, f14) == 0x14, "sub_0xbc5eb10 r15+0x14 field");
static_assert(offsetof(sub_bc5eb10_r15, f18) == 0x18, "sub_0xbc5eb10 r15+0x18 field");
static_assert(offsetof(sub_bc5eb10_r15, f1c) == 0x1c, "sub_0xbc5eb10 r15+0x1c field");
static_assert(offsetof(sub_bc5eb10_r15, f20) == 0x20, "sub_0xbc5eb10 r15+0x20 field");
static_assert(sizeof(sub_bc5eb10_r15) >= 0x24, "sub_0xbc5eb10 r15 sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_rax, f0) == 0x0, "sub_0xbc5eb10 rax+0x0 field");
static_assert(offsetof(sub_bc5eb10_rax, f8) == 0x8, "sub_0xbc5eb10 rax+0x8 field");
static_assert(sizeof(sub_bc5eb10_rax) >= 0x10, "sub_0xbc5eb10 rax sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_rbp, f0) == 0x0, "sub_0xbc5eb10 rbp+0x0 field");
static_assert(sizeof(sub_bc5eb10_rbp) >= 0x8, "sub_0xbc5eb10 rbp sizeof lower bound");

static_assert(offsetof(sub_bc5eb10_rsp, f50) == 0x50, "sub_0xbc5eb10 rsp+0x50 field");
static_assert(sizeof(sub_bc5eb10_rsp) >= 0x51, "sub_0xbc5eb10 rsp sizeof lower bound");

void sub_bc5eb10(void* self, std::size_t count, void* a2, void* a3);

} // namespace native::helpers
