#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_678d3f0_rcx {
    void* f0;
    std::uint64_t f8;
    std::uint64_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678d3f0_rdx {
    std::uint64_t f0[2];
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678d3f0_r8 {
    std::uint64_t f0;
    std::uint64_t f8;
    std::uint8_t f10;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678d3f0_r9 {
    std::uint64_t f0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678d3f0_rax {
    void* f0[2];
    std::uint8_t f10;
};
#pragma pack(pop)

static_assert(offsetof(sub_678d3f0_rcx, f0) == 0x0, "sub_0x678d3f0 rcx+0x0 field");
static_assert(offsetof(sub_678d3f0_rcx, f8) == 0x8, "sub_0x678d3f0 rcx+0x8 field");
static_assert(offsetof(sub_678d3f0_rcx, f10) == 0x10, "sub_0x678d3f0 rcx+0x10 field");
static_assert(sizeof(sub_678d3f0_rcx) >= 0x18, "sub_0x678d3f0 rcx sizeof lower bound");

static_assert(offsetof(sub_678d3f0_rdx, f0) == 0x0, "sub_0x678d3f0 rdx+0x0 field");
static_assert(offsetof(sub_678d3f0_rdx, f10) == 0x10, "sub_0x678d3f0 rdx+0x10 field");
static_assert(sizeof(sub_678d3f0_rdx) >= 0x11, "sub_0x678d3f0 rdx sizeof lower bound");

static_assert(offsetof(sub_678d3f0_r8, f0) == 0x0, "sub_0x678d3f0 r8+0x0 field");
static_assert(offsetof(sub_678d3f0_r8, f8) == 0x8, "sub_0x678d3f0 r8+0x8 field");
static_assert(offsetof(sub_678d3f0_r8, f10) == 0x10, "sub_0x678d3f0 r8+0x10 field");
static_assert(sizeof(sub_678d3f0_r8) >= 0x11, "sub_0x678d3f0 r8 sizeof lower bound");

static_assert(offsetof(sub_678d3f0_r9, f0) == 0x0, "sub_0x678d3f0 r9+0x0 field");
static_assert(sizeof(sub_678d3f0_r9) >= 0x10, "sub_0x678d3f0 r9 sizeof lower bound");

static_assert(offsetof(sub_678d3f0_rax, f0) == 0x0, "sub_0x678d3f0 rax+0x0 field");
static_assert(offsetof(sub_678d3f0_rax, f10) == 0x10, "sub_0x678d3f0 rax+0x10 field");
static_assert(sizeof(sub_678d3f0_rax) >= 0x11, "sub_0x678d3f0 rax sizeof lower bound");

uintptr_t sub_678d2e0(void* a0, void* a1, void* a2, void* a3);

uintptr_t sub_678d3f0(void* a0, void* a1, void* a2);

} // namespace native::helpers