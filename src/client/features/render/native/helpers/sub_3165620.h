#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_3165620_rcx {
    std::uint8_t pad0x00[0x68];
    void* containerAt68;   // +0x68
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_3165620_rdx {
    std::uint8_t pad0x00[0x4];
    std::int32_t tlsEpoch;   // +0x04
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_3165620_rsp {
    std::uint8_t pad0x00[0x24];
    std::uint16_t keyFirst;    // +0x24
    std::uint16_t keySecond;   // +0x26
};
#pragma pack(pop)

static_assert(offsetof(sub_3165620_rcx, containerAt68) == 0x68, "sub_3165620 rcx+0x68 field");
static_assert(sizeof(sub_3165620_rcx) >= 0x70, "sub_3165620 rcx sizeof lower bound");

static_assert(offsetof(sub_3165620_rdx, tlsEpoch) == 0x04, "sub_3165620 rdx+0x04 field");
static_assert(sizeof(sub_3165620_rdx) >= 0x08, "sub_3165620 rdx sizeof lower bound");

static_assert(offsetof(sub_3165620_rsp, keyFirst) == 0x24, "sub_3165620 rsp+0x24 field");
static_assert(offsetof(sub_3165620_rsp, keySecond) == 0x26, "sub_3165620 rsp+0x26 field");
static_assert(sizeof(sub_3165620_rsp) >= 0x28, "sub_3165620 rsp sizeof lower bound");

uintptr_t sub_3165620(void* self);

} // namespace native::helpers
