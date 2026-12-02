#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67a75d0_rcx {
    void* f0;
    void* f8;
    std::uint64_t f10;
    void* f18;
    std::uint8_t pad0x20[0xc2];
    std::uint8_t fe2;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67a75d0_rdx {
    void* f0;
    std::uint64_t f8;
    std::uint8_t pad0x10[0x120];
    std::uint64_t f130[2];
    std::uint8_t f140;
    std::uint8_t pad0x141[0x3];
    std::uint8_t f144;
    std::uint8_t pad0x145[0x3];
    std::uint64_t f148[2];
    std::uint64_t f158[2];
    std::uint64_t f168[2];
    std::uint8_t pad0x178[0x10];
    std::uint8_t f188;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67a75d0_rax {
    void* f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
    std::uint8_t pad0x40[0x7];
    std::uint64_t f47[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67a75d0_rbp {
    std::uint8_t pad0x00[0x30];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x57];
    std::uint8_t f88;
    std::uint8_t pad0x89[0x47];
    std::uint8_t fd0;
    std::uint8_t pad0xd1[0x7];
    std::uint8_t fd8;
    std::uint8_t pad0xd9[0x77];
    std::uint64_t f150;
    std::uint8_t pad0x158[0x4];
    std::uint64_t f15c[2];
    std::uint8_t f16c;
    std::uint8_t pad0x16d[0x3];
    std::uint8_t f170;
    std::uint8_t pad0x171[0xf];
    std::uint8_t f180;
    std::uint8_t pad0x181[0xe];
    std::uint64_t f18f[2];
    std::uint8_t pad0x19f[0x1];
    std::uint64_t f1a0;
    std::uint8_t pad0x1a8[0x8];
    void* f1b0;
    std::uint8_t pad0x1b8[0x8];
    std::uint8_t f1c0;
    std::uint8_t pad0x1c1[0xf];
    std::uint8_t f1d0;
    std::uint8_t pad0x1d1[0xf];
    std::uint8_t f1e0;
    std::uint8_t pad0x1e1[0x7];
    std::uint64_t f1e8;
    std::uint8_t f1f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67a75d0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_67a75d0_rcx, f0) == 0x0, "sub_0x67a75d0 rcx+0x0 field");
static_assert(offsetof(sub_67a75d0_rcx, f8) == 0x8, "sub_0x67a75d0 rcx+0x8 field");
static_assert(offsetof(sub_67a75d0_rcx, f10) == 0x10, "sub_0x67a75d0 rcx+0x10 field");
static_assert(offsetof(sub_67a75d0_rcx, f18) == 0x18, "sub_0x67a75d0 rcx+0x18 field");
static_assert(offsetof(sub_67a75d0_rcx, fe2) == 0xe2, "sub_0x67a75d0 rcx+0xe2 field");
static_assert(sizeof(sub_67a75d0_rcx) >= 0xe3, "sub_0x67a75d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67a75d0_rdx, f0) == 0x0, "sub_0x67a75d0 rdx+0x0 field");
static_assert(offsetof(sub_67a75d0_rdx, f8) == 0x8, "sub_0x67a75d0 rdx+0x8 field");
static_assert(offsetof(sub_67a75d0_rdx, f130) == 0x130, "sub_0x67a75d0 rdx+0x130 field");
static_assert(offsetof(sub_67a75d0_rdx, f140) == 0x140, "sub_0x67a75d0 rdx+0x140 field");
static_assert(offsetof(sub_67a75d0_rdx, f144) == 0x144, "sub_0x67a75d0 rdx+0x144 field");
static_assert(offsetof(sub_67a75d0_rdx, f148) == 0x148, "sub_0x67a75d0 rdx+0x148 field");
static_assert(offsetof(sub_67a75d0_rdx, f158) == 0x158, "sub_0x67a75d0 rdx+0x158 field");
static_assert(offsetof(sub_67a75d0_rdx, f168) == 0x168, "sub_0x67a75d0 rdx+0x168 field");
static_assert(offsetof(sub_67a75d0_rdx, f188) == 0x188, "sub_0x67a75d0 rdx+0x188 field");
static_assert(sizeof(sub_67a75d0_rdx) >= 0x189, "sub_0x67a75d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67a75d0_rax, f0) == 0x0, "sub_0x67a75d0 rax+0x0 field");
static_assert(offsetof(sub_67a75d0_rax, f10) == 0x10, "sub_0x67a75d0 rax+0x10 field");
static_assert(offsetof(sub_67a75d0_rax, f20) == 0x20, "sub_0x67a75d0 rax+0x20 field");
static_assert(offsetof(sub_67a75d0_rax, f30) == 0x30, "sub_0x67a75d0 rax+0x30 field");
static_assert(offsetof(sub_67a75d0_rax, f47) == 0x47, "sub_0x67a75d0 rax+0x47 field");
static_assert(sizeof(sub_67a75d0_rax) >= 0x57, "sub_0x67a75d0 rax sizeof lower bound");

static_assert(offsetof(sub_67a75d0_rbp, f30) == 0x30, "sub_0x67a75d0 rbp+0x30 field");
static_assert(offsetof(sub_67a75d0_rbp, f88) == 0x88, "sub_0x67a75d0 rbp+0x88 field");
static_assert(offsetof(sub_67a75d0_rbp, fd0) == 0xd0, "sub_0x67a75d0 rbp+0xd0 field");
static_assert(offsetof(sub_67a75d0_rbp, fd8) == 0xd8, "sub_0x67a75d0 rbp+0xd8 field");
static_assert(offsetof(sub_67a75d0_rbp, f150) == 0x150, "sub_0x67a75d0 rbp+0x150 field");
static_assert(offsetof(sub_67a75d0_rbp, f15c) == 0x15c, "sub_0x67a75d0 rbp+0x15c field");
static_assert(offsetof(sub_67a75d0_rbp, f16c) == 0x16c, "sub_0x67a75d0 rbp+0x16c field");
static_assert(offsetof(sub_67a75d0_rbp, f170) == 0x170, "sub_0x67a75d0 rbp+0x170 field");
static_assert(offsetof(sub_67a75d0_rbp, f180) == 0x180, "sub_0x67a75d0 rbp+0x180 field");
static_assert(offsetof(sub_67a75d0_rbp, f18f) == 0x18f, "sub_0x67a75d0 rbp+0x18f field");
static_assert(offsetof(sub_67a75d0_rbp, f1a0) == 0x1a0, "sub_0x67a75d0 rbp+0x1a0 field");
static_assert(offsetof(sub_67a75d0_rbp, f1b0) == 0x1b0, "sub_0x67a75d0 rbp+0x1b0 field");
static_assert(offsetof(sub_67a75d0_rbp, f1c0) == 0x1c0, "sub_0x67a75d0 rbp+0x1c0 field");
static_assert(offsetof(sub_67a75d0_rbp, f1d0) == 0x1d0, "sub_0x67a75d0 rbp+0x1d0 field");
static_assert(offsetof(sub_67a75d0_rbp, f1e0) == 0x1e0, "sub_0x67a75d0 rbp+0x1e0 field");
static_assert(offsetof(sub_67a75d0_rbp, f1e8) == 0x1e8, "sub_0x67a75d0 rbp+0x1e8 field");
static_assert(offsetof(sub_67a75d0_rbp, f1f0) == 0x1f0, "sub_0x67a75d0 rbp+0x1f0 field");
static_assert(sizeof(sub_67a75d0_rbp) >= 0x1f1, "sub_0x67a75d0 rbp sizeof lower bound");

static_assert(offsetof(sub_67a75d0_rsp, f20) == 0x20, "sub_0x67a75d0 rsp+0x20 field");
static_assert(offsetof(sub_67a75d0_rsp, f80) == 0x80, "sub_0x67a75d0 rsp+0x80 field");
static_assert(sizeof(sub_67a75d0_rsp) >= 0x81, "sub_0x67a75d0 rsp sizeof lower bound");

void sub_67a75d0(void* a0, void* a1);

} // namespace native::helpers
