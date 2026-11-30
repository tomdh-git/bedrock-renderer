#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6691440_rcx {
    void* f0;
    void* f8;
    std::uint64_t f10[2];
    void* f20;
    std::uint64_t f28[2];
    std::uint64_t f38[2];
    std::uint32_t f48;
    std::uint16_t f4c;
    std::uint8_t pad0x4e[0x2];
    std::uint8_t f50;
    std::uint8_t pad0x51[0x3];
    std::uint64_t f54[2];
    std::uint64_t f64[2];
    std::uint64_t f74[2];
    std::uint8_t pad0x84[0xc];
    std::uint64_t f90[2];
    std::uint64_t fa0[2];
    std::uint64_t fb0[2];
    std::uint64_t fc0[2];
    double fd0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6691440_rdx {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6691440_rax {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6691440_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t pad0x28[0x8];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    std::uint64_t f38;
    std::uint8_t f40;
    std::uint8_t pad0x41[0xf];
    std::uint8_t f50;
    std::uint8_t pad0x51[0x7];
    std::uint64_t f58[2];
    std::uint64_t f68[2];
    std::uint8_t f78;
    std::uint8_t pad0x79[0x3];
    std::uint8_t f7c;
    std::uint8_t pad0x7d[0x3];
    std::uint8_t f80;
    std::uint8_t pad0x81[0x3];
    std::uint64_t f84[2];
    std::uint64_t f94[2];
    std::uint64_t fa4[2];
    std::uint8_t pad0xb4[0xc];
    std::uint8_t fc0;
    std::uint8_t pad0xc1[0xf];
    std::uint8_t fd0;
    std::uint8_t pad0xd1[0xf];
    std::uint8_t fe0;
    std::uint8_t pad0xe1[0xf];
    std::uint8_t ff0;
    std::uint8_t pad0xf1[0xf];
    double f100;
};
#pragma pack(pop)

static_assert(offsetof(sub_6691440_rcx, f0) == 0x0, "x");
static_assert(offsetof(sub_6691440_rcx, f8) == 0x8, "x");
static_assert(offsetof(sub_6691440_rcx, f10) == 0x10, "x");
static_assert(offsetof(sub_6691440_rcx, f20) == 0x20, "x");
static_assert(offsetof(sub_6691440_rcx, f28) == 0x28, "x");
static_assert(offsetof(sub_6691440_rcx, f38) == 0x38, "x");
static_assert(offsetof(sub_6691440_rcx, f48) == 0x48, "x");
static_assert(offsetof(sub_6691440_rcx, f4c) == 0x4c, "x");
static_assert(offsetof(sub_6691440_rcx, f50) == 0x50, "x");
static_assert(offsetof(sub_6691440_rcx, f54) == 0x54, "x");
static_assert(offsetof(sub_6691440_rcx, f64) == 0x64, "x");
static_assert(offsetof(sub_6691440_rcx, f74) == 0x74, "x");
static_assert(offsetof(sub_6691440_rcx, f90) == 0x90, "x");
static_assert(offsetof(sub_6691440_rcx, fa0) == 0xa0, "x");
static_assert(offsetof(sub_6691440_rcx, fb0) == 0xb0, "x");
static_assert(offsetof(sub_6691440_rcx, fc0) == 0xc0, "x");
static_assert(offsetof(sub_6691440_rcx, fd0) == 0xd0, "x");
static_assert(sizeof(sub_6691440_rcx) >= 0xd8, "x");

static_assert(offsetof(sub_6691440_rdx, f0) == 0x0, "x");
static_assert(offsetof(sub_6691440_rdx, f8) == 0x8, "x");
static_assert(offsetof(sub_6691440_rdx, fc) == 0xc, "x");
static_assert(sizeof(sub_6691440_rdx) >= 0x10, "x");

static_assert(offsetof(sub_6691440_rax, f0) == 0x0, "x");
static_assert(offsetof(sub_6691440_rax, f8) == 0x8, "x");
static_assert(sizeof(sub_6691440_rax) >= 0x10, "x");

static_assert(offsetof(sub_6691440_rsp, f20) == 0x20, "x");
static_assert(offsetof(sub_6691440_rsp, f30) == 0x30, "x");
static_assert(offsetof(sub_6691440_rsp, f38) == 0x38, "x");
static_assert(offsetof(sub_6691440_rsp, f40) == 0x40, "x");
static_assert(offsetof(sub_6691440_rsp, f50) == 0x50, "x");
static_assert(offsetof(sub_6691440_rsp, f58) == 0x58, "x");
static_assert(offsetof(sub_6691440_rsp, f68) == 0x68, "x");
static_assert(offsetof(sub_6691440_rsp, f78) == 0x78, "x");
static_assert(offsetof(sub_6691440_rsp, f7c) == 0x7c, "x");
static_assert(offsetof(sub_6691440_rsp, f80) == 0x80, "x");
static_assert(offsetof(sub_6691440_rsp, f84) == 0x84, "x");
static_assert(offsetof(sub_6691440_rsp, f94) == 0x94, "x");
static_assert(offsetof(sub_6691440_rsp, fa4) == 0xa4, "x");
static_assert(offsetof(sub_6691440_rsp, fc0) == 0xc0, "x");
static_assert(offsetof(sub_6691440_rsp, fd0) == 0xd0, "x");
static_assert(offsetof(sub_6691440_rsp, fe0) == 0xe0, "x");
static_assert(offsetof(sub_6691440_rsp, ff0) == 0xf0, "x");
static_assert(offsetof(sub_6691440_rsp, f100) == 0x100, "x");
static_assert(sizeof(sub_6691440_rsp) >= 0x108, "x");

void sub_6691440(void* a0, void* a1);

} // namespace native::helpers
