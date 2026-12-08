#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_c260a60_rcx {
    std::uint64_t f0;
    std::uint32_t f8;
    std::uint8_t pad0x0c[0x4];
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    std::uintptr_t f30;
    std::uint64_t f38;
    std::uint64_t f40;
    std::uintptr_t f48;
    std::uint64_t f50;
    std::uint32_t f58;
    std::uint8_t pad0x5c[0x4];
    std::uint64_t f60;
    std::uint32_t f68;
    std::uint8_t pad0x6c[0x4];
    std::uint64_t f70;
    std::uint32_t f78;
    std::uint8_t pad0x7c[0x4];
    std::uint64_t f80;
    std::uint32_t f88;
    std::uint8_t pad0x8c[0x4];
    std::uint64_t f90;
    std::uint32_t f98;
    std::uint8_t pad0x9c[0x4];
    std::uint64_t fa0;
    std::uint32_t fa8;
    std::uint8_t pad0xac[0x4];
    std::uint64_t fb0;
    std::uint32_t fb8;
    std::uint8_t pad0xbc[0x4];
    std::uint64_t fc0;
    std::uint32_t fc8;
    std::uint8_t pad0xcc[0x4];
    std::uint64_t fd0;
    std::uint32_t fd8;
    std::uint8_t pad0xdc[0x4];
    std::uint64_t fe0;
    std::uint32_t fe8;
    std::uint8_t pad0xec[0x4];
    std::uint64_t ff0;
    std::uint32_t ff8;
    std::uint8_t pad0xfc[0x4];
    std::uint64_t f100;
    std::uint32_t f108;
    std::uint8_t pad0x10c[0x4];
    std::uint64_t f110;
    std::uint32_t f118;
    std::uint8_t pad0x11c[0x4];
    std::uint64_t f120;
    std::uint32_t f128;
    std::uint8_t pad0x12c[0x4];
    std::uint64_t f130;
    std::uint32_t f138;
    std::uint8_t pad0x13c[0x4];
    std::uint64_t f140;
    std::uint32_t f148;
    std::uint8_t pad0x14c[0x4];
    std::uint64_t f150;
    std::uint32_t f158;
    std::uint8_t pad0x15c[0x4];
    std::uint64_t f160;
    std::uint32_t f168;
    std::uint8_t pad0x16c[0x4];
    std::uint64_t f170;
    std::uint32_t f178;
    std::uint8_t pad0x17c[0x4];
    std::uint64_t f180;
    std::uint32_t f188;
    std::uint8_t pad0x18c[0x4];
    std::uint64_t f190;
    std::uint32_t f198;
    std::uint8_t pad0x19c[0x4];
    std::uint64_t f1a0;
    std::uint32_t f1a8;
    std::uint8_t pad0x1ac[0x4];
    std::uint64_t f1b0;
    std::uint32_t f1b8;
    std::uint8_t pad0x1bc[0x4];
    std::uint64_t f1c0;
    std::uint32_t f1c8;
    std::uint8_t pad0x1cc[0x4];
    std::uint64_t f1d0;
    std::uint32_t f1d8;
    std::uint8_t pad0x1dc[0x4];
    std::uint64_t f1e0;
    std::uint32_t f1e8;
    std::uint8_t pad0x1ec[0x4];
    std::uint64_t f1f0;
    std::uint32_t f1f8;
    std::uint8_t pad0x1fc[0x4];
    std::uint64_t f200;
    std::uint32_t f208;
    std::uint8_t pad0x20c[0x4];
    std::uint64_t f210;
    std::uint32_t f218;
    std::uint8_t pad0x21c[0x4];
    std::uint64_t f220;
    std::uint32_t f228;
    std::uint8_t pad0x22c[0x4];
    std::uint64_t f230;
    std::uint32_t f238;
    std::uint8_t pad0x23c[0x4];
    std::uint64_t f240;
    std::uint32_t f248;
    std::uint8_t pad0x24c[0x4];
    std::uint64_t f250[2];
    std::uint32_t f260;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c260a60_rdx {
    std::uint8_t f0;
    std::uint8_t pad0x01[0x7];
    std::uint64_t f8;
    std::uint8_t pad0x10[0x908];
    std::uint8_t f918;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_c260a60_r8 {
    std::uint8_t f0;
};
#pragma pack(pop)

static_assert(offsetof(sub_c260a60_rcx, f0) == 0x0, "sub_0xc260a60 rcx+0x0 field");
static_assert(offsetof(sub_c260a60_rcx, f30) == 0x30, "sub_0xc260a60 rcx+0x30 field");
static_assert(offsetof(sub_c260a60_rcx, f38) == 0x38, "sub_0xc260a60 rcx+0x38 field");
static_assert(offsetof(sub_c260a60_rcx, f40) == 0x40, "sub_0xc260a60 rcx+0x40 field");
static_assert(offsetof(sub_c260a60_rcx, f48) == 0x48, "sub_0xc260a60 rcx+0x48 field");
static_assert(offsetof(sub_c260a60_rcx, f50) == 0x50, "sub_0xc260a60 rcx+0x50 field");
static_assert(offsetof(sub_c260a60_rcx, f58) == 0x58, "sub_0xc260a60 rcx+0x58 field");
static_assert(offsetof(sub_c260a60_rcx, f60) == 0x60, "sub_0xc260a60 rcx+0x60 field");
static_assert(offsetof(sub_c260a60_rcx, f248) == 0x248, "sub_0xc260a60 rcx+0x248 field");
static_assert(offsetof(sub_c260a60_rcx, f250) == 0x250, "sub_0xc260a60 rcx+0x250 field");
static_assert(offsetof(sub_c260a60_rcx, f260) == 0x260, "sub_0xc260a60 rcx+0x260 field");

static_assert(sizeof(sub_c260a60_rcx) >= 0x264, "sub_0xc260a60 rcx sizeof lower bound");
static_assert(offsetof(sub_c260a60_rdx, f0) == 0x0, "sub_0xc260a60 rdx+0x0 field");
static_assert(offsetof(sub_c260a60_rdx, f8) == 0x8, "sub_0xc260a60 rdx+0x8 field");
static_assert(offsetof(sub_c260a60_rdx, f918) == 0x918, "sub_0xc260a60 rdx+0x918 field");
static_assert(sizeof(sub_c260a60_rdx) >= 0x919, "sub_0xc260a60 rdx sizeof lower bound");
static_assert(offsetof(sub_c260a60_r8, f0) == 0x0, "sub_0xc260a60 r8+0x0 field");
static_assert(sizeof(sub_c260a60_r8) >= 0x1, "sub_0xc260a60 r8 sizeof lower bound");

void* sub_c260a60(void* self, std::size_t count);

} // namespace native::helpers
