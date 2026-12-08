#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_ebcf580_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t unit;
    std::uint8_t pad0x21[0x7];
    std::uint8_t unit_infix;
    std::uint8_t pad0x29[0x7];
    std::uint32_t unit_end;
};
#pragma pack(pop)

static_assert(offsetof(sub_ebcf580_rsp, unit) == 0x20, "sub_0xebcf580 rsp+0x20 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_infix) == 0x28, "sub_0xebcf580 rsp+0x28 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_end) == 0x30, "sub_0xebcf580 rsp+0x30 field");
static_assert(sizeof(sub_ebcf580_rsp) >= 0x34, "sub_0xebcf580 rsp sizeof lower bound");

uintptr_t sub_ebcf580(void* self, int32_t a2, int64_t a3, int32_t a4);

} // namespace native::helpers