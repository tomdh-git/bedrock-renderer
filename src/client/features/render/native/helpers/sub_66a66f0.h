#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_66a66f0_rcx {
    std::uint8_t pad0x00[0xf0];
    std::uint8_t f_f0;   // +0xf0
    std::uint8_t pad0xf1[0xf];
    std::uint64_t f_100;   // +0x100
    std::uint8_t pad0x108[0x28];
    std::uint8_t f_130;   // +0x130
    std::uint8_t pad0x131[0xf];
    void* f_140;   // +0x140
    std::uint64_t f_148;   // +0x148
    std::uint8_t pad0x150[0x18];
    void* f_168;   // +0x168
    std::uint8_t f_170;   // +0x170
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a66f0_r14 {
    std::uint64_t f_0[2];   // +0x00
    std::uint64_t f_10;   // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a66f0_rax {
    void* f_0;   // +0x00
    void* f_8;   // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a66f0_rbx {
    std::uint8_t pad0x00[0x8];
    void* f_8;   // +0x08
    std::uint8_t pad0x10[0x8];
    std::uint8_t f_18;   // +0x18
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a66f0_rdi {
    void* f_0[2];   // +0x00
    std::uint64_t f_10;   // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_66a66f0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f_20;   // +0x20
};
#pragma pack(pop)

static_assert(offsetof(sub_66a66f0_rcx, f_f0) == 0xf0, "rcx+0xf0");
static_assert(offsetof(sub_66a66f0_rcx, f_100) == 0x100, "rcx+0x100");
static_assert(offsetof(sub_66a66f0_rcx, f_130) == 0x130, "rcx+0x130");
static_assert(offsetof(sub_66a66f0_rcx, f_140) == 0x140, "rcx+0x140");
static_assert(offsetof(sub_66a66f0_rcx, f_148) == 0x148, "rcx+0x148");
static_assert(offsetof(sub_66a66f0_rcx, f_168) == 0x168, "rcx+0x168");
static_assert(offsetof(sub_66a66f0_rcx, f_170) == 0x170, "rcx+0x170");
static_assert(sizeof(sub_66a66f0_rcx) >= 0x171, "rcx sizeof");

static_assert(offsetof(sub_66a66f0_r14, f_0) == 0x0, "r14+0x0");
static_assert(offsetof(sub_66a66f0_r14, f_10) == 0x10, "r14+0x10");
static_assert(sizeof(sub_66a66f0_r14) >= 0x18, "r14 sizeof");

static_assert(offsetof(sub_66a66f0_rax, f_0) == 0x0, "rax+0x0");
static_assert(offsetof(sub_66a66f0_rax, f_8) == 0x8, "rax+0x8");
static_assert(sizeof(sub_66a66f0_rax) >= 0x10, "rax sizeof");

static_assert(offsetof(sub_66a66f0_rbx, f_8) == 0x8, "rbx+0x8");
static_assert(offsetof(sub_66a66f0_rbx, f_18) == 0x18, "rbx+0x18");
static_assert(sizeof(sub_66a66f0_rbx) >= 0x19, "rbx sizeof");

static_assert(offsetof(sub_66a66f0_rdi, f_0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_66a66f0_rdi, f_10) == 0x10, "rdi+0x10");
static_assert(sizeof(sub_66a66f0_rdi) >= 0x18, "rdi sizeof");

static_assert(offsetof(sub_66a66f0_rsp, f_20) == 0x20, "rsp+0x20");
static_assert(sizeof(sub_66a66f0_rsp) >= 0x28, "rsp sizeof");

void sub_66a66f0(void* self);

} // namespace native::helpers
