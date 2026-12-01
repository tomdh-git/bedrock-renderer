#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_675f3b0_rcx {
    void* f0[2];
    void* f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_rdx {
    void* f0[2];
    std::uint64_t f10[2];
    void* f20;
    void* f28;
    void* f30;
    std::uint8_t f38;
    std::uint8_t pad0x39[0x7];
    std::uint64_t f40[2];
    void* f50;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_r9 {
    void* f0[2];
    std::uint8_t pad0x10[0x30];
    std::uint64_t f40[2];
    void* f50;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_r10 {
    std::uint64_t f0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_r11 {
    std::uint64_t f0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_r12 {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;
    std::uint8_t pad0x10[0x8];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_r13 {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;
    std::uint8_t pad0x39[0x7];
    std::uint64_t f40[2];
    std::uint8_t f50;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_rax {
    std::uint8_t pad0x00[0x10];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_rdi {
    std::uint64_t f0[2];
    std::uint8_t pad0x10[0x30];
    std::uint64_t f40[2];
    std::uint64_t f50;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_675f3b0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x38];
    std::uint8_t f60;
};
#pragma pack(pop)

static_assert(offsetof(sub_675f3b0_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_675f3b0_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_675f3b0_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_675f3b0_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_675f3b0_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_675f3b0_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_675f3b0_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_675f3b0_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_675f3b0_rdx, f40) == 0x40, "rdx+0x40");
static_assert(offsetof(sub_675f3b0_rdx, f50) == 0x50, "rdx+0x50");
static_assert(offsetof(sub_675f3b0_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_675f3b0_r9, f40) == 0x40, "r9+0x40");
static_assert(offsetof(sub_675f3b0_r9, f50) == 0x50, "r9+0x50");
static_assert(offsetof(sub_675f3b0_r10, f0) == 0x0, "r10+0x0");
static_assert(offsetof(sub_675f3b0_r11, f0) == 0x0, "r11+0x0");
static_assert(offsetof(sub_675f3b0_r12, f8) == 0x8, "r12+0x8");
static_assert(offsetof(sub_675f3b0_r12, f18) == 0x18, "r12+0x18");
static_assert(offsetof(sub_675f3b0_r13, f0) == 0x0, "r13+0x0");
static_assert(offsetof(sub_675f3b0_r13, f10) == 0x10, "r13+0x10");
static_assert(offsetof(sub_675f3b0_r13, f20) == 0x20, "r13+0x20");
static_assert(offsetof(sub_675f3b0_r13, f28) == 0x28, "r13+0x28");
static_assert(offsetof(sub_675f3b0_r13, f30) == 0x30, "r13+0x30");
static_assert(offsetof(sub_675f3b0_r13, f38) == 0x38, "r13+0x38");
static_assert(offsetof(sub_675f3b0_r13, f40) == 0x40, "r13+0x40");
static_assert(offsetof(sub_675f3b0_r13, f50) == 0x50, "r13+0x50");
static_assert(offsetof(sub_675f3b0_rax, f10) == 0x10, "rax+0x10");
static_assert(offsetof(sub_675f3b0_rdi, f0) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_675f3b0_rdi, f40) == 0x40, "rdi+0x40");
static_assert(offsetof(sub_675f3b0_rdi, f50) == 0x50, "rdi+0x50");
static_assert(offsetof(sub_675f3b0_rsp, f20) == 0x20, "rsp+0x20");
static_assert(offsetof(sub_675f3b0_rsp, f60) == 0x60, "rsp+0x60");

void* sub_675f3b0(void* a0, void* a1);

} // namespace native::helpers