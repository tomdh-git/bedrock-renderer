#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67c7140_rcx {
    std::uint8_t pad0x00[0x250];
    std::uint64_t f250;
    std::uint64_t f258;
    std::uint64_t f260;
    std::uint64_t f268;
    std::uint64_t f270;
    std::uint64_t f278;
    std::uint64_t f280;
    std::uint64_t f288;
    std::uint64_t f290;
    void* f298;
    std::uint64_t f2a0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67c7140_rax {
    std::uint8_t pad0x00[0x8];
    std::uint32_t f8;
};
#pragma pack(pop)

static_assert(offsetof(sub_67c7140_rcx, f250) == 0x250, "sub_0x67c7140 rcx+0x250 field");
static_assert(offsetof(sub_67c7140_rcx, f258) == 0x258, "sub_0x67c7140 rcx+0x258 field");
static_assert(offsetof(sub_67c7140_rcx, f260) == 0x260, "sub_0x67c7140 rcx+0x260 field");
static_assert(offsetof(sub_67c7140_rcx, f268) == 0x268, "sub_0x67c7140 rcx+0x268 field");
static_assert(offsetof(sub_67c7140_rcx, f270) == 0x270, "sub_0x67c7140 rcx+0x270 field");
static_assert(offsetof(sub_67c7140_rcx, f278) == 0x278, "sub_0x67c7140 rcx+0x278 field");
static_assert(offsetof(sub_67c7140_rcx, f280) == 0x280, "sub_0x67c7140 rcx+0x280 field");
static_assert(offsetof(sub_67c7140_rcx, f288) == 0x288, "sub_0x67c7140 rcx+0x288 field");
static_assert(offsetof(sub_67c7140_rcx, f290) == 0x290, "sub_0x67c7140 rcx+0x290 field");
static_assert(offsetof(sub_67c7140_rcx, f298) == 0x298, "sub_0x67c7140 rcx+0x298 field");
static_assert(offsetof(sub_67c7140_rcx, f2a0) == 0x2a0, "sub_0x67c7140 rcx+0x2a0 field");
static_assert(sizeof(sub_67c7140_rcx) >= 0x2b0, "sub_0x67c7140 rcx sizeof lower bound");

static_assert(offsetof(sub_67c7140_rax, f8) == 0x8, "sub_0x67c7140 rax+0x8 field");
static_assert(sizeof(sub_67c7140_rax) >= 0xc, "sub_0x67c7140 rax sizeof lower bound");

void sub_67c7140(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers
