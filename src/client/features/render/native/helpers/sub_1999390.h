#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_1999390_rcx {
    float f0[4];
    float f10[4];
    float f20[4];
    float f30[4];
    float f40[4];
    float f50[4];
    float f60[4];
    float f70[4];
    float f80[4];
    float f90[4];
    float fa0[4];
    float fb0[4];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_1999390_rdx {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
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
