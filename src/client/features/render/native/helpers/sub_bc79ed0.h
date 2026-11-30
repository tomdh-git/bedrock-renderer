#pragma once

#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bc79ed0_rcx {
    std::uint8_t pad0x00[0x1cfd0c8];
    void* f1cfd0c8;
    std::uint8_t pad0x1cfd0d0[0x1589e8];
    std::uint8_t f1e55ab8;
    std::uint8_t pad0x1e55ab9[0x27fff];
    void* f1e7dab8;
    std::uint64_t f1e7dac0;
    std::uint8_t pad0x1e7dac8[0x8];
    std::uint8_t f1e7dad0;
    std::uint8_t pad0x1e7dad1[0x41707];
    std::uint8_t f1ebf1d8;
    std::uint8_t pad0x1ebf1d9[0x7];
    std::uint8_t f1ebf1e0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_rdx { std::uint8_t f0; };
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_r8 {
    void* f0;
    std::uint8_t pad0x08[0x1ff8];
    std::uint64_t f2000;
    std::uint8_t pad0x2008[0x25ff8];
    void* f28000;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_r14 {
    std::uint8_t pad0x00[0xe05820];
    std::uint32_t fe05820;
    std::uint8_t pad0xe05824[0x47094];
    std::uint8_t fe4c8b8;
    std::uint8_t pad0xe4c8b9[0x1fff];
    void* fe4e8b8;
    std::uint64_t fe4e8c0;
    void* fe4e8c8;
    std::uint8_t fe4e8d0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_rax { void* f0; };
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_rbp { void* f0; };
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_rbx {
    std::uint64_t f0[2];
    void* f10;
    std::uint32_t f18;
    std::uint16_t f1c;
    std::uint8_t pad0x1e[0x8];
    std::uint8_t f26;
    std::uint8_t pad0x27[0x1fd9];
    std::uint8_t f2000;
    std::uint8_t pad0x2001[0x25fff];
    void* f28000;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bc79ed0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint32_t f28;
    std::uint8_t pad0x2c[0x10];
    std::uint8_t f3c;
    std::uint8_t pad0x3d[0x2];
    std::uint8_t f3f;
    std::uint64_t f40;
};
#pragma pack(pop)

static_assert(offsetof(sub_bc79ed0_rcx, f1cfd0c8) == 0x1cfd0c8, "sub_0xbc79ed0 rcx+0x1cfd0c8 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1e55ab8) == 0x1e55ab8, "sub_0xbc79ed0 rcx+0x1e55ab8 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1e7dab8) == 0x1e7dab8, "sub_0xbc79ed0 rcx+0x1e7dab8 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1e7dac0) == 0x1e7dac0, "sub_0xbc79ed0 rcx+0x1e7dac0 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1e7dad0) == 0x1e7dad0, "sub_0xbc79ed0 rcx+0x1e7dad0 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1ebf1d8) == 0x1ebf1d8, "sub_0xbc79ed0 rcx+0x1ebf1d8 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1ebf1e0) == 0x1ebf1e0, "sub_0xbc79ed0 rcx+0x1ebf1e0 field");
static_assert(sizeof(sub_bc79ed0_rcx) >= 0x1ebf1e1, "sub_0xbc79ed0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_rdx, f0) == 0x0, "sub_0xbc79ed0 rdx+0x0 field");
static_assert(sizeof(sub_bc79ed0_rdx) >= 0x1, "sub_0xbc79ed0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_r8, f0) == 0x0, "sub_0xbc79ed0 r8+0x0 field");
static_assert(offsetof(sub_bc79ed0_r8, f2000) == 0x2000, "sub_0xbc79ed0 r8+0x2000 field");
static_assert(offsetof(sub_bc79ed0_r8, f28000) == 0x28000, "sub_0xbc79ed0 r8+0x28000 field");
static_assert(sizeof(sub_bc79ed0_r8) >= 0x28008, "sub_0xbc79ed0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_r14, fe05820) == 0xe05820, "sub_0xbc79ed0 r14+0xe05820 field");
static_assert(offsetof(sub_bc79ed0_r14, fe4c8b8) == 0xe4c8b8, "sub_0xbc79ed0 r14+0xe4c8b8 field");
static_assert(offsetof(sub_bc79ed0_r14, fe4e8b8) == 0xe4e8b8, "sub_0xbc79ed0 r14+0xe4e8b8 field");
static_assert(offsetof(sub_bc79ed0_r14, fe4e8c0) == 0xe4e8c0, "sub_0xbc79ed0 r14+0xe4e8c0 field");
static_assert(offsetof(sub_bc79ed0_r14, fe4e8c8) == 0xe4e8c8, "sub_0xbc79ed0 r14+0xe4e8c8 field");
static_assert(offsetof(sub_bc79ed0_r14, fe4e8d0) == 0xe4e8d0, "sub_0xbc79ed0 r14+0xe4e8d0 field");
static_assert(sizeof(sub_bc79ed0_r14) >= 0xe4e8d1, "sub_0xbc79ed0 r14 sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_rax, f0) == 0x0, "sub_0xbc79ed0 rax+0x0 field");
static_assert(sizeof(sub_bc79ed0_rax) >= 0x8, "sub_0xbc79ed0 rax sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_rbp, f0) == 0x0, "sub_0xbc79ed0 rbp+0x0 field");
static_assert(sizeof(sub_bc79ed0_rbp) >= 0x8, "sub_0xbc79ed0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_rbx, f0) == 0x0, "sub_0xbc79ed0 rbx+0x0 field");
static_assert(offsetof(sub_bc79ed0_rbx, f10) == 0x10, "sub_0xbc79ed0 rbx+0x10 field");
static_assert(offsetof(sub_bc79ed0_rbx, f18) == 0x18, "sub_0xbc79ed0 rbx+0x18 field");
static_assert(offsetof(sub_bc79ed0_rbx, f1c) == 0x1c, "sub_0xbc79ed0 rbx+0x1c field");
static_assert(offsetof(sub_bc79ed0_rbx, f26) == 0x26, "sub_0xbc79ed0 rbx+0x26 field");
static_assert(offsetof(sub_bc79ed0_rbx, f2000) == 0x2000, "sub_0xbc79ed0 rbx+0x2000 field");
static_assert(offsetof(sub_bc79ed0_rbx, f28000) == 0x28000, "sub_0xbc79ed0 rbx+0x28000 field");
static_assert(sizeof(sub_bc79ed0_rbx) >= 0x28008, "sub_0xbc79ed0 rbx sizeof lower bound");

static_assert(offsetof(sub_bc79ed0_rsp, f20) == 0x20, "sub_0xbc79ed0 rsp+0x20 field");
static_assert(offsetof(sub_bc79ed0_rsp, f28) == 0x28, "sub_0xbc79ed0 rsp+0x28 field");
static_assert(offsetof(sub_bc79ed0_rsp, f3c) == 0x3c, "sub_0xbc79ed0 rsp+0x3c field");
static_assert(offsetof(sub_bc79ed0_rsp, f3f) == 0x3f, "sub_0xbc79ed0 rsp+0x3f field");
static_assert(offsetof(sub_bc79ed0_rsp, f40) == 0x40, "sub_0xbc79ed0 rsp+0x40 field");
static_assert(sizeof(sub_bc79ed0_rsp) >= 0x48, "sub_0xbc79ed0 rsp sizeof lower bound");

void sub_bc79ed0(void* self, std::uint32_t arg);

} // namespace native::helpers
