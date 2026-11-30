#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e905ef0_rdx {
    std::uint8_t pad0x00[0x60];
    std::uint8_t f60;
    std::uint8_t f61;
    std::uint8_t f62;
    std::uint8_t f63;
    std::uint8_t f64;
    std::uint8_t f65;
};
#pragma pack(pop)

static_assert(offsetof(sub_e905ef0_rdx, f60) == 0x60, "sub_0xe905ef0 rdx+0x60 field");
static_assert(offsetof(sub_e905ef0_rdx, f61) == 0x61, "sub_0xe905ef0 rdx+0x61 field");
static_assert(offsetof(sub_e905ef0_rdx, f62) == 0x62, "sub_0xe905ef0 rdx+0x62 field");
static_assert(offsetof(sub_e905ef0_rdx, f63) == 0x63, "sub_0xe905ef0 rdx+0x63 field");
static_assert(offsetof(sub_e905ef0_rdx, f64) == 0x64, "sub_0xe905ef0 rdx+0x64 field");
static_assert(offsetof(sub_e905ef0_rdx, f65) == 0x65, "sub_0xe905ef0 rdx+0x65 field");
static_assert(sizeof(sub_e905ef0_rdx) >= 0x66, "sub_0xe905ef0 rdx sizeof lower bound");

std::uint64_t sub_e905ef0(void*, const std::uint8_t* data);

} // namespace native::helpers
