#pragma once
#include <cstddef>
#include <cstdint>

namespace native::dragon {

struct SubC287b30Layout {
    std::uint8_t bytes[0x1578];
};
static_assert(offsetof(SubC287b30Layout, bytes) == 0);
static_assert(sizeof(SubC287b30Layout) == 0x1578);

inline constexpr std::size_t kC287b30VectorBegin = 0x1558;
inline constexpr std::size_t kC287b30VectorSize = 0x1568;
inline constexpr std::size_t kC287b30VectorCapacity = 0x1570;
inline constexpr std::size_t kC287b30ListA = 0x14c8;
inline constexpr std::size_t kC287b30ListB = 0x1420;
inline constexpr std::size_t kC287b30ListC = 0x1378;
inline constexpr std::size_t kC287b30ListD = 0x10c0;
inline constexpr std::size_t kC287b30ListE = 0x958;
inline constexpr std::size_t kC287b30ListF = 0x4c8;
inline constexpr std::size_t kC287b30ListG = 0x28;
static_assert(kC287b30VectorBegin + sizeof(void*) == kC287b30VectorSize);
static_assert(kC287b30VectorSize + sizeof(void*) == kC287b30VectorCapacity);
static_assert(kC287b30ListA == 0x14c8);
static_assert(kC287b30ListB == 0x1420);
static_assert(kC287b30ListC == 0x1378);
static_assert(kC287b30ListD == 0x10c0);
static_assert(kC287b30ListE == 0x958);
static_assert(kC287b30ListF == 0x4c8);
static_assert(kC287b30ListG == 0x28);

void sub_c287b30(void* a0);

}
inline constexpr std::size_t kC287b30F00 = 0x00;
inline constexpr std::size_t kC287b30F20 = 0x20;
inline constexpr std::size_t kC287b30F28 = 0x28;
inline constexpr std::size_t kC287b30F38 = 0x38;
inline constexpr std::size_t kC287b30F40 = 0x40;
inline constexpr std::size_t kC287b30F1D0 = 0x1d0;
inline constexpr std::size_t kC287b30F2D8 = 0x2d8;
inline constexpr std::size_t kC287b30F498 = 0x498;
inline constexpr std::size_t kC287b30F4A8 = 0x4a8;
inline constexpr std::size_t kC287b30F4C8 = 0x4c8;
inline constexpr std::size_t kC287b30F710 = 0x710;
inline constexpr std::size_t kC287b30F958 = 0x958;
inline constexpr std::size_t kC287b30F960 = 0x960;
inline constexpr std::size_t kC287b30F970 = 0x970;
inline constexpr std::size_t kC287b30F980 = 0x980;
inline constexpr std::size_t kC287b30FBA8 = 0xba8;
inline constexpr std::size_t kC287b30FBE0 = 0xbe0;
inline constexpr std::size_t kC287b30FBE8 = 0xbe8;
inline constexpr std::size_t kC287b30FE18 = 0xe18;
inline constexpr std::size_t kC287b30FE50 = 0xe50;
inline constexpr std::size_t kC287b30FE60 = 0xe60;
inline constexpr std::size_t kC287b30F1090 = 0x1090;
inline constexpr std::size_t kC287b30F10A0 = 0x10a0;
inline constexpr std::size_t kC287b30F10C0 = 0x10c0;
inline constexpr std::size_t kC287b30F10C8 = 0x10c8;
inline constexpr std::size_t kC287b30F10D8 = 0x10d8;
inline constexpr std::size_t kC287b30F10E8 = 0x10e8;
inline constexpr std::size_t kC287b30F1308 = 0x1308;
inline constexpr std::size_t kC287b30F1310 = 0x1310;
inline constexpr std::size_t kC287b30F1318 = 0x1318;
inline constexpr std::size_t kC287b30F1320 = 0x1320;
inline constexpr std::size_t kC287b30F1338 = 0x1338;
inline constexpr std::size_t kC287b30F1370 = 0x1370;
inline constexpr std::size_t kC287b30F1378 = 0x1378;
inline constexpr std::size_t kC287b30F1380 = 0x1380;
inline constexpr std::size_t kC287b30F1388 = 0x1388;
inline constexpr std::size_t kC287b30F13D4 = 0x13d4;
inline constexpr std::size_t kC287b30F13D8 = 0x13d8;
inline constexpr std::size_t kC287b30F13E0 = 0x13e0;
inline constexpr std::size_t kC287b30F1418 = 0x1418;
inline constexpr std::size_t kC287b30F1420 = 0x1420;
inline constexpr std::size_t kC287b30F1428 = 0x1428;
inline constexpr std::size_t kC287b30F1430 = 0x1430;
inline constexpr std::size_t kC287b30F147C = 0x147c;
inline constexpr std::size_t kC287b30F1480 = 0x1480;
inline constexpr std::size_t kC287b30F1488 = 0x1488;
inline constexpr std::size_t kC287b30F14C0 = 0x14c0;
inline constexpr std::size_t kC287b30F14C8 = 0x14c8;
inline constexpr std::size_t kC287b30F14D0 = 0x14d0;
inline constexpr std::size_t kC287b30F14D8 = 0x14d8;
inline constexpr std::size_t kC287b30F1524 = 0x1524;
inline constexpr std::size_t kC287b30F1528 = 0x1528;
inline constexpr std::size_t kC287b30F1558 = 0x1558;
inline constexpr std::size_t kC287b30F1568 = 0x1568;
inline constexpr std::size_t kC287b30F1570 = 0x1570;
