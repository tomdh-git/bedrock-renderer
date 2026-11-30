#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6b31510_rcx {
    void* f0;
    void* f8;
    void* f10;
    std::uint8_t pad0x18[0xf];
    std::uint8_t f27;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6b31510_r15 {
    std::uint8_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6b31510_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
};
#pragma pack(pop)

static_assert(offsetof(sub_6b31510_rcx, f0) == 0x0, "sub_0x6b31510 rcx+0x0 field");
static_assert(offsetof(sub_6b31510_rcx, f8) == 0x8, "sub_0x6b31510 rcx+0x8 field");
static_assert(offsetof(sub_6b31510_rcx, f10) == 0x10, "sub_0x6b31510 rcx+0x10 field");
static_assert(offsetof(sub_6b31510_rcx, f27) == 0x27, "sub_0x6b31510 rcx+0x27 field");
static_assert(sizeof(sub_6b31510_rcx) >= 0x28, "sub_0x6b31510 rcx sizeof lower bound");

static_assert(offsetof(sub_6b31510_r15, f0) == 0x0, "sub_0x6b31510 r15+0x0 field");
static_assert(sizeof(sub_6b31510_r15) >= 0x1, "sub_0x6b31510 r15 sizeof lower bound");

static_assert(offsetof(sub_6b31510_rsp, f20) == 0x20, "sub_0x6b31510 rsp+0x20 field");
static_assert(sizeof(sub_6b31510_rsp) >= 0x28, "sub_0x6b31510 rsp sizeof lower bound");

void sub_6b31510(void* self, std::uint64_t count);

} // namespace native::helpers
