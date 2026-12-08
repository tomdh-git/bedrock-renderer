#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_62f07f0_rcx {
    void* f0;
    std::uint8_t pad0x08[0x8];
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint8_t pad0x20[0x18];
    void* f38;
    std::uint8_t pad0x40[0x8];
    std::uint64_t f48;
    void* f50;
    std::uint8_t pad0x58[0x8];
    std::uint64_t f60;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_62f07f0_rdi {
    std::uint64_t f0[2];
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_62f07f0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_62f07f0_rcx, f0) == 0x0, "sub_0x62f07f0 rcx+0x0 field");
static_assert(offsetof(sub_62f07f0_rcx, f10) == 0x10, "sub_0x62f07f0 rcx+0x10 field");
static_assert(offsetof(sub_62f07f0_rcx, f18) == 0x18, "sub_0x62f07f0 rcx+0x18 field");
static_assert(offsetof(sub_62f07f0_rcx, f38) == 0x38, "sub_0x62f07f0 rcx+0x38 field");
static_assert(offsetof(sub_62f07f0_rcx, f48) == 0x48, "sub_0x62f07f0 rcx+0x48 field");
static_assert(offsetof(sub_62f07f0_rcx, f50) == 0x50, "sub_0x62f07f0 rcx+0x50 field");
static_assert(offsetof(sub_62f07f0_rcx, f60) == 0x60, "sub_0x62f07f0 rcx+0x60 field");
static_assert(sizeof(sub_62f07f0_rcx) >= 0x68, "sub_0x62f07f0 rcx sizeof lower bound");

static_assert(offsetof(sub_62f07f0_rdi, f0) == 0x0, "sub_0x62f07f0 rdi+0x0 field");
static_assert(offsetof(sub_62f07f0_rdi, f10) == 0x10, "sub_0x62f07f0 rdi+0x10 field");
static_assert(sizeof(sub_62f07f0_rdi) >= 0x18, "sub_0x62f07f0 rdi sizeof lower bound");

static_assert(offsetof(sub_62f07f0_rsp, f20) == 0x20, "sub_0x62f07f0 rsp+0x20 field");
static_assert(sizeof(sub_62f07f0_rsp) >= 0x28, "sub_0x62f07f0 rsp sizeof lower bound");

extern "C" void sub_e935700(void* dest, std::uint64_t size, std::uint64_t a3, std::uint64_t a4);

std::uintptr_t sub_62f07f0(void* self);

} // namespace native::helpers