#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_19932c0_rcx {
    std::uint64_t f0;   // +0x00
    std::uint64_t f8;   // +0x08
    std::uint64_t f10;  // +0x10
    std::uint64_t f18;  // +0x18
};
#pragma pack(pop)

static_assert(offsetof(sub_19932c0_rcx, f0) == 0x0, "sub_0x19932c0 rcx+0x0 field");
static_assert(offsetof(sub_19932c0_rcx, f8) == 0x8, "sub_0x19932c0 rcx+0x8 field");
static_assert(offsetof(sub_19932c0_rcx, f10) == 0x10, "sub_0x19932c0 rcx+0x10 field");
static_assert(offsetof(sub_19932c0_rcx, f18) == 0x18, "sub_0x19932c0 rcx+0x18 field");
static_assert(sizeof(sub_19932c0_rcx) >= 0x20, "sub_0x19932c0 rcx sizeof lower bound");

std::uint64_t sub_19932c0(const void* input, std::size_t length, std::uint64_t seed);

} // namespace native::helpers