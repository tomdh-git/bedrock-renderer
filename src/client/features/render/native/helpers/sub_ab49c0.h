#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_ab49c0_rcx {
    std::uint64_t f0[2];
    std::uint64_t f10[2];
    std::uint64_t f20[2];
    std::uint64_t f30[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_ab49c0_rdx {
    std::uint64_t f0[2];
    double f10;
    double f18;
    double f20;
    double f28;
    double f30;
    double f38;
};
#pragma pack(pop)

static_assert(offsetof(sub_ab49c0_rcx, f0) == 0x0, "sub_0xab49c0 rcx+0x0 field");
static_assert(offsetof(sub_ab49c0_rcx, f10) == 0x10, "sub_0xab49c0 rcx+0x10 field");
static_assert(offsetof(sub_ab49c0_rcx, f20) == 0x20, "sub_0xab49c0 rcx+0x20 field");
static_assert(offsetof(sub_ab49c0_rcx, f30) == 0x30, "sub_0xab49c0 rcx+0x30 field");
static_assert(sizeof(sub_ab49c0_rcx) >= 0x40, "sub_0xab49c0 rcx sizeof lower bound");

static_assert(offsetof(sub_ab49c0_rdx, f0) == 0x0, "sub_0xab49c0 rdx+0x0 field");
static_assert(offsetof(sub_ab49c0_rdx, f10) == 0x10, "sub_0xab49c0 rdx+0x10 field");
static_assert(offsetof(sub_ab49c0_rdx, f18) == 0x18, "sub_0xab49c0 rdx+0x18 field");
static_assert(offsetof(sub_ab49c0_rdx, f20) == 0x20, "sub_0xab49c0 rdx+0x20 field");
static_assert(offsetof(sub_ab49c0_rdx, f28) == 0x28, "sub_0xab49c0 rdx+0x28 field");
static_assert(offsetof(sub_ab49c0_rdx, f30) == 0x30, "sub_0xab49c0 rdx+0x30 field");
static_assert(offsetof(sub_ab49c0_rdx, f38) == 0x38, "sub_0xab49c0 rdx+0x38 field");
static_assert(sizeof(sub_ab49c0_rdx) >= 0x40, "sub_0xab49c0 rdx sizeof lower bound");

void sub_ab49c0(sub_ab49c0_rcx* out, const sub_ab49c0_rdx* in);

} // namespace native::helpers