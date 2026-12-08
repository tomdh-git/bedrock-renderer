#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_14a0c0_rcx {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_14a0c0_rdx {
    void* f0;
    std::uint32_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_14a0c0_r8 {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
    std::uint8_t pad0x10[0x20];
    std::uint8_t f30;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_14a0c0_rax {
    void* f0[2];
    std::uint8_t pad0x10[0x8];
    void* f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_14a0c0_rbp {
    std::uint8_t pad0x00[0x40];
    std::uint8_t f40;
    std::uint8_t pad0x41[0x7];
    void* f48;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_14a0c0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x5f];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_14a0c0_rcx, f0) == 0x0, "sub_0x14a0c0 rcx+0x0 field");
static_assert(offsetof(sub_14a0c0_rcx, f8) == 0x8, "sub_0x14a0c0 rcx+0x8 field");
static_assert(sizeof(sub_14a0c0_rcx) >= 0x10, "sub_0x14a0c0 rcx sizeof lower bound");

static_assert(offsetof(sub_14a0c0_rdx, f0) == 0x0, "sub_0x14a0c0 rdx+0x0 field");
static_assert(offsetof(sub_14a0c0_rdx, f8) == 0x8, "sub_0x14a0c0 rdx+0x8 field");
static_assert(sizeof(sub_14a0c0_rdx) >= 0xc, "sub_0x14a0c0 rdx sizeof lower bound");

static_assert(offsetof(sub_14a0c0_r8, f0) == 0x0, "sub_0x14a0c0 r8+0x0 field");
static_assert(offsetof(sub_14a0c0_r8, f8) == 0x8, "sub_0x14a0c0 r8+0x8 field");
static_assert(offsetof(sub_14a0c0_r8, fc) == 0xc, "sub_0x14a0c0 r8+0xc field");
static_assert(offsetof(sub_14a0c0_r8, f30) == 0x30, "sub_0x14a0c0 r8+0x30 field");
static_assert(sizeof(sub_14a0c0_r8) >= 0x31, "sub_0x14a0c0 r8 sizeof lower bound");

static_assert(offsetof(sub_14a0c0_rax, f0) == 0x0, "sub_0x14a0c0 rax+0x0 field");
static_assert(offsetof(sub_14a0c0_rax, f18) == 0x18, "sub_0x14a0c0 rax+0x18 field");
static_assert(sizeof(sub_14a0c0_rax) >= 0x20, "sub_0x14a0c0 rax sizeof lower bound");

static_assert(offsetof(sub_14a0c0_rbp, f40) == 0x40, "sub_0x14a0c0 rbp+0x40 field");
static_assert(offsetof(sub_14a0c0_rbp, f48) == 0x48, "sub_0x14a0c0 rbp+0x48 field");
static_assert(sizeof(sub_14a0c0_rbp) >= 0x50, "sub_0x14a0c0 rbp sizeof lower bound");

static_assert(offsetof(sub_14a0c0_rsp, f20) == 0x20, "sub_0x14a0c0 rsp+0x20 field");
static_assert(offsetof(sub_14a0c0_rsp, f80) == 0x80, "sub_0x14a0c0 rsp+0x80 field");
static_assert(sizeof(sub_14a0c0_rsp) >= 0x81, "sub_0x14a0c0 rsp sizeof lower bound");

uintptr_t sub_14a0c0(void* self, sub_14a0c0_rdx* a1, sub_14a0c0_r8* a2, void* a3, std::uint8_t frame_f40, void* frame_f48);

} // namespace native::helpers