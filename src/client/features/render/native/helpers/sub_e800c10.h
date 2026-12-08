#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_e800c10_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
    std::uint8_t pad0x29[0xf];
    std::uint8_t f38;
    std::uint8_t pad0x39[0x7];
    std::uint64_t f40;
    std::uint8_t pad0x48[0x28];
    std::uint64_t f70;
    std::uint8_t f78;
};
#pragma pack(pop)

static_assert(offsetof(sub_e800c10_rsp, f20) == 0x20, "sub_0xe800c10 rsp+0x20 field");
static_assert(offsetof(sub_e800c10_rsp, f28) == 0x28, "sub_0xe800c10 rsp+0x28 field");
static_assert(offsetof(sub_e800c10_rsp, f38) == 0x38, "sub_0xe800c10 rsp+0x38 field");
static_assert(offsetof(sub_e800c10_rsp, f40) == 0x40, "sub_0xe800c10 rsp+0x40 field");
static_assert(offsetof(sub_e800c10_rsp, f70) == 0x70, "sub_0xe800c10 rsp+0x70 field");
static_assert(offsetof(sub_e800c10_rsp, f78) == 0x78, "sub_0xe800c10 rsp+0x78 field");
static_assert(sizeof(sub_e800c10_rsp) >= 0x79, "sub_0xe800c10 rsp sizeof lower bound");

using sub_bc5f630_fn = uint32_t(*)(void*, uint64_t, uint64_t, uint64_t, void*, void*);

uintptr_t sub_e800c10(void* self, uint64_t a1, uint64_t a2, uint64_t a3,
                      void* a4, void* a5);

} // namespace native::helpers
