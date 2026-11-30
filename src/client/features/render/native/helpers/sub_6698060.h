#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6698060_rcx {
    std::uint64_t f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6698060_rdx {
    std::uint32_t f0;
    std::uint64_t f4[2];
    std::uint32_t f14;
    std::uint64_t f18[2];
    std::uint32_t f28;
    std::uint64_t f2c[2];
    std::uint32_t f3c;
    std::uint8_t pad0x40[4];
    std::uint64_t f44[2];
    std::uint32_t f54;
    std::uint64_t f58[2];
    std::uint32_t f68;
    std::uint64_t f6c[2];
    std::uint32_t f7c;
};
#pragma pack(pop)

static_assert(offsetof(sub_6698060_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6698060_rcx, f8) == 0x8, "rcx+0x8");
static_assert(sizeof(sub_6698060_rcx) >= 0x10, "rcx sizeof");

static_assert(offsetof(sub_6698060_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_6698060_rdx, f4) == 0x4, "rdx+0x4");
static_assert(offsetof(sub_6698060_rdx, f14) == 0x14, "rdx+0x14");
static_assert(offsetof(sub_6698060_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_6698060_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_6698060_rdx, f2c) == 0x2c, "rdx+0x2c");
static_assert(offsetof(sub_6698060_rdx, f3c) == 0x3c, "rdx+0x3c");
static_assert(offsetof(sub_6698060_rdx, f44) == 0x44, "rdx+0x44");
static_assert(offsetof(sub_6698060_rdx, f54) == 0x54, "rdx+0x54");
static_assert(offsetof(sub_6698060_rdx, f58) == 0x58, "rdx+0x58");
static_assert(offsetof(sub_6698060_rdx, f68) == 0x68, "rdx+0x68");
static_assert(offsetof(sub_6698060_rdx, f6c) == 0x6c, "rdx+0x6c");
static_assert(offsetof(sub_6698060_rdx, f7c) == 0x7c, "rdx+0x7c");
static_assert(sizeof(sub_6698060_rdx) >= 0x80, "rdx sizeof");

void sub_6698060(void* a0, void* a1);

} // namespace native::helpers