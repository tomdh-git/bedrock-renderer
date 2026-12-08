#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e815590_rcx {
    std::uint8_t pad0x00[0x55];
    std::uint8_t f55;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e815590_rdx {
    std::uint64_t f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e815590_rdi {
    std::uint8_t pad0x00[0x28];
    std::uint32_t f28;
    std::uint8_t pad0x2c[0x2c];
    void* f58;
    std::uint8_t pad0x60[0x3a0];
    void* f400;
    std::uint8_t pad0x408[0x19b80];
    std::uint32_t f19f88;
    std::uint8_t f19f8c;
};
#pragma pack(pop)

static_assert(offsetof(sub_e815590_rcx, f55) == 0x55, "sub_0xe815590 rcx+0x55 field");
static_assert(sizeof(sub_e815590_rcx) >= 0x56, "sub_0xe815590 rcx sizeof lower bound");

static_assert(offsetof(sub_e815590_rdx, f0) == 0x0, "sub_0xe815590 rdx+0x0 field");
static_assert(offsetof(sub_e815590_rdx, f8) == 0x8, "sub_0xe815590 rdx+0x8 field");
static_assert(offsetof(sub_e815590_rdx, f10) == 0x10, "sub_0xe815590 rdx+0x10 field");
static_assert(sizeof(sub_e815590_rdx) >= 0x11, "sub_0xe815590 rdx sizeof lower bound");

static_assert(offsetof(sub_e815590_rdi, f28) == 0x28, "sub_0xe815590 rdi+0x28 field");
static_assert(offsetof(sub_e815590_rdi, f58) == 0x58, "sub_0xe815590 rdi+0x58 field");
static_assert(offsetof(sub_e815590_rdi, f400) == 0x400, "sub_0xe815590 rdi+0x400 field");
static_assert(offsetof(sub_e815590_rdi, f19f88) == 0x19f88, "sub_0xe815590 rdi+0x19f88 field");
static_assert(offsetof(sub_e815590_rdi, f19f8c) == 0x19f8c, "sub_0xe815590 rdi+0x19f8c field");
static_assert(sizeof(sub_e815590_rdi) >= 0x19f8d, "sub_0xe815590 rdi sizeof lower bound");

uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx, void* a4, int a5, int a6);

} // namespace native::helpers