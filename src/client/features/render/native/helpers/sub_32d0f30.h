#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_32d0f30_rcx {
    void* f0;
    std::uint8_t pad0x08[0x30];
    std::int16_t f38;
    std::int16_t f3a;
    std::uint8_t pad0x3c[0xac];
    std::uint16_t fe8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_32d0f30_rdx {
    std::uint8_t f0;
    std::uint8_t f1;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_32d0f30_r8 {
    std::uint32_t f0;
    std::uint32_t f4;
    std::uint32_t f8;
    std::uint8_t pad0x0c[0x4];
    std::uint64_t f10;
    std::uint8_t pad0x18[0x4];
    std::uint8_t f1c;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_32d0f30_rax {
    std::uint8_t pad0x00[0x148];
    void* f148;
    std::uint8_t pad0x150[0x78];
    void* f1c8;
    std::uint64_t f1d0;
    std::uint8_t pad0x1d8[0x1340];
    std::uint16_t f1518;
};
#pragma pack(pop)

static_assert(offsetof(sub_32d0f30_rcx, f0) == 0x0, "sub_0x32d0f30 rcx+0x0 field");
static_assert(offsetof(sub_32d0f30_rcx, f38) == 0x38, "sub_0x32d0f30 rcx+0x38 field");
static_assert(offsetof(sub_32d0f30_rcx, f3a) == 0x3a, "sub_0x32d0f30 rcx+0x3a field");
static_assert(offsetof(sub_32d0f30_rcx, fe8) == 0xe8, "sub_0x32d0f30 rcx+0xe8 field");
static_assert(sizeof(sub_32d0f30_rcx) >= 0xea, "sub_0x32d0f30 rcx sizeof lower bound");

static_assert(offsetof(sub_32d0f30_rdx, f0) == 0x0, "sub_0x32d0f30 rdx+0x0 field");
static_assert(offsetof(sub_32d0f30_rdx, f1) == 0x1, "sub_0x32d0f30 rdx+0x1 field");
static_assert(sizeof(sub_32d0f30_rdx) >= 0x2, "sub_0x32d0f30 rdx sizeof lower bound");

static_assert(offsetof(sub_32d0f30_r8, f0) == 0x0, "sub_0x32d0f30 r8+0x0 field");
static_assert(offsetof(sub_32d0f30_r8, f4) == 0x4, "sub_0x32d0f30 r8+0x4 field");
static_assert(offsetof(sub_32d0f30_r8, f8) == 0x8, "sub_0x32d0f30 r8+0x8 field");
static_assert(offsetof(sub_32d0f30_r8, f10) == 0x10, "sub_0x32d0f30 r8+0x10 field");
static_assert(offsetof(sub_32d0f30_r8, f1c) == 0x1c, "sub_0x32d0f30 r8+0x1c field");
static_assert(sizeof(sub_32d0f30_r8) >= 0x1d, "sub_0x32d0f30 r8 sizeof lower bound");

static_assert(offsetof(sub_32d0f30_rax, f148) == 0x148, "sub_0x32d0f30 rax+0x148 field");
static_assert(offsetof(sub_32d0f30_rax, f1c8) == 0x1c8, "sub_0x32d0f30 rax+0x1c8 field");
static_assert(offsetof(sub_32d0f30_rax, f1d0) == 0x1d0, "sub_0x32d0f30 rax+0x1d0 field");
static_assert(offsetof(sub_32d0f30_rax, f1518) == 0x1518, "sub_0x32d0f30 rax+0x1518 field");
static_assert(sizeof(sub_32d0f30_rax) >= 0x151a, "sub_0x32d0f30 rax sizeof lower bound");

uintptr_t sub_32d0f30(void* a0, void* a1, void* a2, std::uint32_t a3);

} // namespace native::helpers
