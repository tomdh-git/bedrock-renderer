#pragma once

#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_66ea020_rcx {
    void* f0;
    std::uint64_t f8;
    std::uint8_t pad0x10[0x8];
    void* f18;
    std::uint8_t pad0x20[0xb8];
    std::uint8_t fd8;
    std::uint8_t pad0xd9[0xf];
    std::uint64_t fe8;
    std::uint8_t pad0xf0[0x28];
    std::uint8_t f118;
    std::uint8_t pad0x119[0xf];
    void* f128;
    std::uint64_t f130;
    std::uint8_t pad0x138[0x18];
    void* f150;
    std::uint8_t f158;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66ea020_r14 {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66ea020_rax {
    void* f0;
    void* f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66ea020_rbx {
    std::uint8_t pad0x00[0x8];
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66ea020_rdi {
    void* f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66ea020_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_66ea020_rcx, f0) == 0x0, "sub_0x66ea020 rcx+0x0 field");
static_assert(offsetof(sub_66ea020_rcx, f8) == 0x8, "sub_0x66ea020 rcx+0x8 field");
static_assert(offsetof(sub_66ea020_rcx, f18) == 0x18, "sub_0x66ea020 rcx+0x18 field");
static_assert(offsetof(sub_66ea020_rcx, fd8) == 0xd8, "sub_0x66ea020 rcx+0xd8 field");
static_assert(offsetof(sub_66ea020_rcx, fe8) == 0xe8, "sub_0x66ea020 rcx+0xe8 field");
static_assert(offsetof(sub_66ea020_rcx, f118) == 0x118, "sub_0x66ea020 rcx+0x118 field");
static_assert(offsetof(sub_66ea020_rcx, f128) == 0x128, "sub_0x66ea020 rcx+0x128 field");
static_assert(offsetof(sub_66ea020_rcx, f130) == 0x130, "sub_0x66ea020 rcx+0x130 field");
static_assert(offsetof(sub_66ea020_rcx, f150) == 0x150, "sub_0x66ea020 rcx+0x150 field");
static_assert(offsetof(sub_66ea020_rcx, f158) == 0x158, "sub_0x66ea020 rcx+0x158 field");
static_assert(sizeof(sub_66ea020_rcx) >= 0x159, "sub_0x66ea020 rcx sizeof lower bound");

static_assert(offsetof(sub_66ea020_r14, f0) == 0x0, "sub_0x66ea020 r14+0x0 field");
static_assert(offsetof(sub_66ea020_r14, f10) == 0x10, "sub_0x66ea020 r14+0x10 field");
static_assert(sizeof(sub_66ea020_r14) >= 0x18, "sub_0x66ea020 r14 sizeof lower bound");

static_assert(offsetof(sub_66ea020_rax, f0) == 0x0, "sub_0x66ea020 rax+0x0 field");
static_assert(offsetof(sub_66ea020_rax, f8) == 0x8, "sub_0x66ea020 rax+0x8 field");
static_assert(sizeof(sub_66ea020_rax) >= 0x10, "sub_0x66ea020 rax sizeof lower bound");

static_assert(offsetof(sub_66ea020_rbx, f8) == 0x8, "sub_0x66ea020 rbx+0x8 field");
static_assert(offsetof(sub_66ea020_rbx, f18) == 0x18, "sub_0x66ea020 rbx+0x18 field");
static_assert(sizeof(sub_66ea020_rbx) >= 0x19, "sub_0x66ea020 rbx sizeof lower bound");

static_assert(offsetof(sub_66ea020_rdi, f0) == 0x0, "sub_0x66ea020 rdi+0x0 field");
static_assert(offsetof(sub_66ea020_rdi, f10) == 0x10, "sub_0x66ea020 rdi+0x10 field");
static_assert(sizeof(sub_66ea020_rdi) >= 0x18, "sub_0x66ea020 rdi sizeof lower bound");

static_assert(offsetof(sub_66ea020_rsp, f20) == 0x20, "sub_0x66ea020 rsp+0x20 field");
static_assert(sizeof(sub_66ea020_rsp) >= 0x28, "sub_0x66ea020 rsp sizeof lower bound");

void sub_66ea020(void* self);

} // namespace native::helpers
