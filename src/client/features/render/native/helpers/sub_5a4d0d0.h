#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_5a4d0d0_descriptor {
    std::uint8_t pad0[8];
    std::uint64_t data;
    std::uint64_t count;
    std::uint8_t pad18[4];
    std::uint32_t stride;
};
#pragma pack(pop)
static_assert(offsetof(sub_5a4d0d0_descriptor, data) == 0x8);
static_assert(offsetof(sub_5a4d0d0_descriptor, count) == 0x10);
static_assert(offsetof(sub_5a4d0d0_descriptor, stride) == 0x1c);
void sub_5a4d0d0(sub_5a4d0d0_descriptor* self);
}
