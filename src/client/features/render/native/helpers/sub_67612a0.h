#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_67612a0_rdx {
    std::uint8_t pad0x00[0x1b0];
    std::uint32_t f1b0;
    std::uint8_t pad0x1b4[0x4];
    std::uint16_t f1b8;
    std::uint8_t pad0x1ba[0x6];
    std::uint16_t f1c0;
    std::uint8_t pad0x1c2[0x6];
    std::uint8_t f1c8;
    std::uint8_t pad0x1c9[0x7];
    std::uint8_t f1d0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67612a0_rbp {
    std::uint8_t pad0x00[0x10];
    std::uint8_t f10;
    std::uint8_t pad0x11[0x47];
    std::uint8_t f58;
    std::uint8_t pad0x59[0x2f];
    std::uint8_t f88;
    std::uint8_t pad0x89[0x87];
    std::uint8_t f110;
    std::uint8_t pad0x111[0x57];
    std::uint32_t f168;
    std::uint8_t pad0x16c[0x4];
    std::uint16_t f170;
    std::uint8_t pad0x172[0x6];
    std::uint16_t f178;
    std::uint8_t pad0x17a[0x6];
    std::uint8_t f180;
    std::uint8_t pad0x181[0x57];
    std::uint8_t f1d8;
    std::uint8_t pad0x1d9[0x47];
    std::uint8_t f220;
    std::uint8_t pad0x221[0x2f];
    std::uint8_t f250;
    std::uint8_t pad0x251[0x87];
    std::uint8_t f2d8;
    std::uint8_t pad0x2d9[0x57];
    std::uint32_t f330;
    std::uint8_t pad0x334[0x4];
    std::uint16_t f338;
    std::uint8_t pad0x33a[0x6];
    std::uint16_t f340;
    std::uint8_t pad0x342[0x6];
    std::uint8_t f348;
    std::uint8_t pad0x349[0x7];
    std::uint8_t f350;
    std::uint8_t pad0x351[0x1af];
    std::uint32_t f500;
    std::uint8_t pad0x504[0x4];
    std::uint16_t f508;
    std::uint8_t pad0x50a[0x6];
    std::uint16_t f510;
    std::uint8_t pad0x512[0x6];
    std::uint8_t f518;
    std::uint8_t pad0x519[0x7];
    std::uint8_t f520;
    std::uint8_t pad0x521[0x7];
    std::uint64_t f528;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67612a0_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;
    std::uint8_t pad0x29[0x57];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_67612a0_rdx, f1b0) == 0x1b0, "r");
static_assert(offsetof(sub_67612a0_rdx, f1b8) == 0x1b8, "r");
static_assert(offsetof(sub_67612a0_rdx, f1c0) == 0x1c0, "r");
static_assert(offsetof(sub_67612a0_rdx, f1c8) == 0x1c8, "r");
static_assert(offsetof(sub_67612a0_rdx, f1d0) == 0x1d0, "r");
static_assert(sizeof(sub_67612a0_rdx) >= 0x1d1, "r");

static_assert(offsetof(sub_67612a0_rbp, f10) == 0x10, "r");
static_assert(offsetof(sub_67612a0_rbp, f58) == 0x58, "r");
static_assert(offsetof(sub_67612a0_rbp, f88) == 0x88, "r");
static_assert(offsetof(sub_67612a0_rbp, f110) == 0x110, "r");
static_assert(offsetof(sub_67612a0_rbp, f168) == 0x168, "r");
static_assert(offsetof(sub_67612a0_rbp, f170) == 0x170, "r");
static_assert(offsetof(sub_67612a0_rbp, f178) == 0x178, "r");
static_assert(offsetof(sub_67612a0_rbp, f180) == 0x180, "r");
static_assert(offsetof(sub_67612a0_rbp, f1d8) == 0x1d8, "r");
static_assert(offsetof(sub_67612a0_rbp, f220) == 0x220, "r");
static_assert(offsetof(sub_67612a0_rbp, f250) == 0x250, "r");
static_assert(offsetof(sub_67612a0_rbp, f2d8) == 0x2d8, "r");
static_assert(offsetof(sub_67612a0_rbp, f330) == 0x330, "r");
static_assert(offsetof(sub_67612a0_rbp, f338) == 0x338, "r");
static_assert(offsetof(sub_67612a0_rbp, f340) == 0x340, "r");
static_assert(offsetof(sub_67612a0_rbp, f348) == 0x348, "r");
static_assert(offsetof(sub_67612a0_rbp, f350) == 0x350, "r");
static_assert(offsetof(sub_67612a0_rbp, f500) == 0x500, "r");
static_assert(offsetof(sub_67612a0_rbp, f508) == 0x508, "r");
static_assert(offsetof(sub_67612a0_rbp, f510) == 0x510, "r");
static_assert(offsetof(sub_67612a0_rbp, f518) == 0x518, "r");
static_assert(offsetof(sub_67612a0_rbp, f520) == 0x520, "r");
static_assert(offsetof(sub_67612a0_rbp, f528) == 0x528, "r");
static_assert(sizeof(sub_67612a0_rbp) >= 0x530, "r");

static_assert(offsetof(sub_67612a0_rsp, f20) == 0x20, "r");
static_assert(offsetof(sub_67612a0_rsp, f28) == 0x28, "r");
static_assert(offsetof(sub_67612a0_rsp, f80) == 0x80, "r");
static_assert(sizeof(sub_67612a0_rsp) >= 0x81, "r");

uintptr_t sub_67612a0(void* self, void* a2, void* a3, void* a4);
} // namespace native::helpers
