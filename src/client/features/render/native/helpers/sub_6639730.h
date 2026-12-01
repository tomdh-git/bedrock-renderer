#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6639730_rcx {
    std::uint8_t pad0x00[0x28];
    std::uint64_t f28;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6639730_rsp {
    std::uint8_t pad0x00[0x28];
    std::uint8_t f28;
    std::uint8_t pad0x29[0xff];
    std::uint8_t f128;
    std::uint8_t pad0x129[0x7];
    std::uint64_t f130;
};
#pragma pack(pop)

static_assert(offsetof(sub_6639730_rcx, f28) == 0x28, "sub_0x6639730 rcx+0x28 field");
static_assert(sizeof(sub_6639730_rcx) >= 0x30, "sub_0x6639730 rcx sizeof lower bound");

static_assert(offsetof(sub_6639730_rsp, f28) == 0x28, "sub_0x6639730 rsp+0x28 field");
static_assert(offsetof(sub_6639730_rsp, f128) == 0x128, "sub_0x6639730 rsp+0x128 field");
static_assert(offsetof(sub_6639730_rsp, f130) == 0x130, "sub_0x6639730 rsp+0x130 field");
static_assert(sizeof(sub_6639730_rsp) >= 0x138, "sub_0x6639730 rsp sizeof lower bound");

std::uint8_t sub_6639730(void* self);

} // namespace native::helpers
