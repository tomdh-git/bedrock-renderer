#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_675f3b0_rcx {
    void* f0[2];
    void* f10;
};
struct sub_675f3b0_rdx {
    void* f0[2];
    std::uint64_t f10[2];
    void* f20;
    void* f28;
    void* f30;
    std::uint8_t f38;
    std::uint8_t pad39[7];
    std::uint64_t f40[2];
    void* f50;
};
#pragma pack(pop)

static_assert(offsetof(sub_675f3b0_rcx, f0) == 0x0, "rcx+0");
static_assert(offsetof(sub_675f3b0_rcx, f10) == 0x10, "rcx+10");
static_assert(offsetof(sub_675f3b0_rdx, f0) == 0x0, "rdx+0");
static_assert(offsetof(sub_675f3b0_rdx, f10) == 0x10, "rdx+10");
static_assert(offsetof(sub_675f3b0_rdx, f20) == 0x20, "rdx+20");
static_assert(offsetof(sub_675f3b0_rdx, f28) == 0x28, "rdx+28");
static_assert(offsetof(sub_675f3b0_rdx, f30) == 0x30, "rdx+30");
static_assert(offsetof(sub_675f3b0_rdx, f38) == 0x38, "rdx+38");
static_assert(offsetof(sub_675f3b0_rdx, f40) == 0x40, "rdx+40");
static_assert(offsetof(sub_675f3b0_rdx, f50) == 0x50, "rdx+50");

void* sub_675f3b0(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers
