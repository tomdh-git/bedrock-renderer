#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_1999390_rcx {
    float f0[2]; std::uint8_t p0[8];
    float f10[2]; std::uint8_t p1[8];
    float f20[2]; std::uint8_t p2[8];
    float f30[2]; std::uint8_t p3[8];
    float f40[2]; std::uint8_t p4[8];
    float f50[2]; std::uint8_t p5[8];
    std::uint64_t f60[2];
    std::uint64_t f70[2];
    std::uint64_t f80[2];
    std::uint64_t f90[2];
    std::uint64_t fa0[2];
    std::uint64_t fb0[2];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_1999390_rdx {
    std::uint8_t f0; std::uint8_t pad0x01[0x3];
    std::uint8_t f4; std::uint8_t pad0x05[0x3];
    std::uint8_t f8; std::uint8_t pad0x09[0x3];
    float fc;
    std::uint8_t f10; std::uint8_t pad0x11[0x3];
    std::uint8_t f14; std::uint8_t pad0x15[0x3];
    std::uint8_t f18; std::uint8_t pad0x19[0x3];
    float f1c;
    std::uint8_t f20; std::uint8_t pad0x21[0x3];
    std::uint8_t f24; std::uint8_t pad0x25[0x3];
    std::uint8_t f28; std::uint8_t pad0x29[0x3];
    float f2c;
    std::uint8_t f30; std::uint8_t pad0x31[0x3];
    std::uint8_t f34; std::uint8_t pad0x35[0x3];
    std::uint8_t f38; std::uint8_t pad0x39[0x3];
    float f3c;
};
#pragma pack(pop)

static_assert(offsetof(sub_1999390_rcx, f0) == 0x0, "ok");
static_assert(offsetof(sub_1999390_rcx, f10) == 0x10, "ok");
static_assert(offsetof(sub_1999390_rcx, f20) == 0x20, "ok");
static_assert(offsetof(sub_1999390_rcx, f30) == 0x30, "ok");
static_assert(offsetof(sub_1999390_rcx, f40) == 0x40, "ok");
static_assert(offsetof(sub_1999390_rcx, f50) == 0x50, "ok");
static_assert(offsetof(sub_1999390_rcx, f60) == 0x60, "ok");
static_assert(offsetof(sub_1999390_rcx, f70) == 0x70, "ok");
static_assert(offsetof(sub_1999390_rcx, f80) == 0x80, "ok");
static_assert(offsetof(sub_1999390_rcx, f90) == 0x90, "ok");
static_assert(offsetof(sub_1999390_rcx, fa0) == 0xa0, "ok");
static_assert(offsetof(sub_1999390_rcx, fb0) == 0xb0, "ok");
static_assert(offsetof(sub_1999390_rdx, f0) == 0x0, "ok");
static_assert(offsetof(sub_1999390_rdx, f4) == 0x4, "ok");
static_assert(offsetof(sub_1999390_rdx, f8) == 0x8, "ok");
static_assert(offsetof(sub_1999390_rdx, fc) == 0xc, "ok");
static_assert(offsetof(sub_1999390_rdx, f10) == 0x10, "ok");
static_assert(offsetof(sub_1999390_rdx, f14) == 0x14, "ok");
static_assert(offsetof(sub_1999390_rdx, f18) == 0x18, "ok");
static_assert(offsetof(sub_1999390_rdx, f1c) == 0x1c, "ok");
static_assert(offsetof(sub_1999390_rdx, f20) == 0x20, "ok");
static_assert(offsetof(sub_1999390_rdx, f24) == 0x24, "ok");
static_assert(offsetof(sub_1999390_rdx, f28) == 0x28, "ok");
static_assert(offsetof(sub_1999390_rdx, f2c) == 0x2c, "ok");
static_assert(offsetof(sub_1999390_rdx, f30) == 0x30, "ok");
static_assert(offsetof(sub_1999390_rdx, f34) == 0x34, "ok");
static_assert(offsetof(sub_1999390_rdx, f38) == 0x38, "ok");
static_assert(offsetof(sub_1999390_rdx, f3c) == 0x3c, "ok");

uintptr_t sub_1999390(void* rcx, void* rdx);

} // namespace native::helpers