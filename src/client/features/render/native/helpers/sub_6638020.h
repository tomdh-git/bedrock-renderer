#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_6638020_rcx {
    float f0;
    std::uint8_t pad0x04[0x4];
    std::uint8_t f8;
    std::uint8_t pad0x09[0x3];
    std::uint8_t fc;
    std::uint8_t pad0x0d[0x3];
    float f10;
    std::uint8_t pad0x18[0x8];
    std::uint64_t f20;
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x63f];
    double f670;
    void* f678;
    void* f680;
    void* f688;
    std::uint8_t f690;
    std::uint8_t pad0x691[0x3f];
    void* f6d0;
    float f6d8;
    std::uint8_t pad0x6dc[0x8];
    float f6e4;
    std::uint8_t pad0x6e8[0x4];
    float f6ec;
    float f6f0;
    float f6f4;
    std::uint8_t f6f8;
    std::uint8_t pad0x6f9[0x3];
    std::uint8_t f6fc;
    std::uint8_t pad0x6fd[0x3];
    std::uint8_t f700;
    std::uint8_t pad0x701[0x3];
    std::uint8_t f704;
    std::uint8_t pad0x705[0x7];
    float f70c;
    std::uint8_t f710;
    std::uint8_t pad0x711[0x3];
    std::uint32_t f714;
    std::uint8_t f718;
    std::uint8_t pad0x719[0xb];
    std::uint8_t f724;
    std::uint8_t pad0x725[0x3];
    std::int32_t f728;
    std::uint8_t pad0x729[0x3];
    std::uint8_t f72c;
    std::uint8_t f72d;
    std::uint8_t pad0x72e[0x2];
    float f730;
    float f734;
    float f738;
    float f73c;
    std::uint8_t pad0x740[0x4];
    float f744;
    std::uint8_t f748;
    std::uint8_t pad0x749[0x3];
    float f74c;
    float f750;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6638020_rbp {
    std::uint8_t f0;
    std::uint8_t pad0x01[0xf];
    std::uint8_t f10;
    std::uint8_t pad0x11[0xf];
    std::uint8_t f20;
    std::uint8_t pad0x21[0xf];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7f];
    std::uint8_t fb0;
    std::uint8_t pad0xb1[0x7];
    float fb8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6638020_rbx { float f0; };
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6638020_rdi { float f0; };
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6638020_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;
};
#pragma pack(pop)

static_assert(offsetof(sub_6638020_rcx, f0) == 0x0, "x");
static_assert(offsetof(sub_6638020_rcx, f8) == 0x8, "x");
static_assert(offsetof(sub_6638020_rcx, fc) == 0xc, "x");
static_assert(offsetof(sub_6638020_rcx, f10) == 0x10, "x");
static_assert(offsetof(sub_6638020_rcx, f20) == 0x20, "x");
static_assert(offsetof(sub_6638020_rcx, f28) == 0x28, "x");
static_assert(offsetof(sub_6638020_rcx, f30) == 0x30, "x");
static_assert(offsetof(sub_6638020_rcx, f670) == 0x670, "x");
static_assert(offsetof(sub_6638020_rcx, f678) == 0x678, "x");
static_assert(offsetof(sub_6638020_rcx, f680) == 0x680, "x");
static_assert(offsetof(sub_6638020_rcx, f688) == 0x688, "x");
static_assert(offsetof(sub_6638020_rcx, f690) == 0x690, "x");
static_assert(offsetof(sub_6638020_rcx, f6d0) == 0x6d0, "x");
static_assert(offsetof(sub_6638020_rcx, f6d8) == 0x6d8, "x");
static_assert(offsetof(sub_6638020_rcx, f6e4) == 0x6e4, "x");
static_assert(offsetof(sub_6638020_rcx, f6ec) == 0x6ec, "x");
static_assert(offsetof(sub_6638020_rcx, f6f0) == 0x6f0, "x");
static_assert(offsetof(sub_6638020_rcx, f6f4) == 0x6f4, "x");
static_assert(offsetof(sub_6638020_rcx, f6f8) == 0x6f8, "x");
static_assert(offsetof(sub_6638020_rcx, f6fc) == 0x6fc, "x");
static_assert(offsetof(sub_6638020_rcx, f700) == 0x700, "x");
static_assert(offsetof(sub_6638020_rcx, f704) == 0x704, "x");
static_assert(offsetof(sub_6638020_rcx, f70c) == 0x70c, "x");
static_assert(offsetof(sub_6638020_rcx, f710) == 0x710, "x");
static_assert(offsetof(sub_6638020_rcx, f714) == 0x714, "x");
static_assert(offsetof(sub_6638020_rcx, f718) == 0x718, "x");
static_assert(offsetof(sub_6638020_rcx, f724) == 0x724, "x");
static_assert(offsetof(sub_6638020_rcx, f728) == 0x728, "x");
static_assert(offsetof(sub_6638020_rcx, f72c) == 0x72c, "x");
static_assert(offsetof(sub_6638020_rcx, f72d) == 0x72d, "x");
static_assert(offsetof(sub_6638020_rcx, f730) == 0x730, "x");
static_assert(offsetof(sub_6638020_rcx, f734) == 0x734, "x");
static_assert(offsetof(sub_6638020_rcx, f738) == 0x738, "x");
static_assert(offsetof(sub_6638020_rcx, f73c) == 0x73c, "x");
static_assert(offsetof(sub_6638020_rcx, f744) == 0x744, "x");
static_assert(offsetof(sub_6638020_rcx, f748) == 0x748, "x");
static_assert(offsetof(sub_6638020_rcx, f74c) == 0x74c, "x");
static_assert(offsetof(sub_6638020_rcx, f750) == 0x750, "x");

static_assert(offsetof(sub_6638020_rbp, f0) == 0x0, "x");
static_assert(offsetof(sub_6638020_rbp, f10) == 0x10, "x");
static_assert(offsetof(sub_6638020_rbp, f20) == 0x20, "x");
static_assert(offsetof(sub_6638020_rbp, f30) == 0x30, "x");
static_assert(offsetof(sub_6638020_rbp, fb0) == 0xb0, "x");
static_assert(offsetof(sub_6638020_rbp, fb8) == 0xb8, "x");

static_assert(offsetof(sub_6638020_rbx, f0) == 0x0, "x");
static_assert(offsetof(sub_6638020_rdi, f0) == 0x0, "x");
static_assert(offsetof(sub_6638020_rsp, f80) == 0x80, "x");

void sub_6638020(sub_6638020_rcx* self, float a1, float a2, float a3);

} // namespace native::helpers
