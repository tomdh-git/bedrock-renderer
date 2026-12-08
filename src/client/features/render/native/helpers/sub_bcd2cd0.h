#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_bcd2cd0_rcx {
    std::uint64_t f0;
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd2cd0_rdx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd2cd0_r9 {
    void* f0;
    void* f8;
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;
    std::uint64_t f20;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd2cd0_r10 {
    std::uint64_t f0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd2cd0_rax {
    void* f0[2];
    std::uint8_t pad0x10[0x8];
    std::uint64_t f18;
    void* f20;
    void* f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd2cd0_rbp {
    std::uint64_t f0;
    void* f8;
    void* f10;
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    std::uint8_t f30;
    std::uint8_t pad0x31[0xf];
    std::uint8_t f40;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_bcd2cd0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_bcd2cd0_rcx, f0) == 0x0, "rcx+0");
static_assert(offsetof(sub_bcd2cd0_rcx, f8) == 0x8, "rcx+8");
static_assert(offsetof(sub_bcd2cd0_rcx, f18) == 0x18, "rcx+18");
static_assert(sizeof(sub_bcd2cd0_rcx) >= 0x20, "rcx sz");

static_assert(offsetof(sub_bcd2cd0_rdx, f0) == 0x0, "rdx+0");
static_assert(offsetof(sub_bcd2cd0_rdx, f8) == 0x8, "rdx+8");
static_assert(offsetof(sub_bcd2cd0_rdx, fc) == 0xc, "rdx+c");
static_assert(offsetof(sub_bcd2cd0_rdx, f10) == 0x10, "rdx+10");
static_assert(sizeof(sub_bcd2cd0_rdx) >= 0x11, "rdx sz");

static_assert(offsetof(sub_bcd2cd0_r9, f0) == 0x0, "r9+0");
static_assert(offsetof(sub_bcd2cd0_r9, f8) == 0x8, "r9+8");
static_assert(offsetof(sub_bcd2cd0_r9, f18) == 0x18, "r9+18");
static_assert(offsetof(sub_bcd2cd0_r9, f20) == 0x20, "r9+20");
static_assert(sizeof(sub_bcd2cd0_r9) >= 0x28, "r9 sz");

static_assert(offsetof(sub_bcd2cd0_r10, f0) == 0x0, "r10+0");
static_assert(sizeof(sub_bcd2cd0_r10) >= 0x10, "r10 sz");

static_assert(offsetof(sub_bcd2cd0_rax, f0) == 0x0, "rax+0");
static_assert(offsetof(sub_bcd2cd0_rax, f18) == 0x18, "rax+18");
static_assert(offsetof(sub_bcd2cd0_rax, f20) == 0x20, "rax+20");
static_assert(offsetof(sub_bcd2cd0_rax, f28) == 0x28, "rax+28");
static_assert(sizeof(sub_bcd2cd0_rax) >= 0x30, "rax sz");

static_assert(offsetof(sub_bcd2cd0_rbp, f0) == 0x0, "rbp+0");
static_assert(offsetof(sub_bcd2cd0_rbp, f8) == 0x8, "rbp+8");
static_assert(offsetof(sub_bcd2cd0_rbp, f10) == 0x10, "rbp+10");
static_assert(offsetof(sub_bcd2cd0_rbp, f18) == 0x18, "rbp+18");
static_assert(offsetof(sub_bcd2cd0_rbp, f20) == 0x20, "rbp+20");
static_assert(offsetof(sub_bcd2cd0_rbp, f28) == 0x28, "rbp+28");
static_assert(offsetof(sub_bcd2cd0_rbp, f30) == 0x30, "rbp+30");
static_assert(offsetof(sub_bcd2cd0_rbp, f40) == 0x40, "rbp+40");
static_assert(sizeof(sub_bcd2cd0_rbp) >= 0x41, "rbp sz");

static_assert(offsetof(sub_bcd2cd0_rsp, f20) == 0x20, "rsp+20");
static_assert(offsetof(sub_bcd2cd0_rsp, f80) == 0x80, "rsp+80");
static_assert(sizeof(sub_bcd2cd0_rsp) >= 0x81, "rsp sz");

void* sub_bcd2cd0(void* self, void* arg1, void* arg2, void* arg3);

} // namespace native::helpers