#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_567b890_rcx {
    std::uint64_t f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_rdx {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_r8 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_r9 {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_r12 {
    float f0;
    float f4;
    float f8;
    float fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_r15 {
    float f0;
    std::uint8_t pad0x04[0x4];
    float f8;
    float fc;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567b890_rsp {
    std::uint8_t pad0x00[0x50];
    std::uint8_t f50;
};
#pragma pack(pop)

static_assert(offsetof(sub_567b890_rcx, f0) == 0x0, "sub_0x567b890 rcx+0x0 field");
static_assert(offsetof(sub_567b890_rcx, f8) == 0x8, "sub_0x567b890 rcx+0x8 field");
static_assert(offsetof(sub_567b890_rcx, f10) == 0x10, "sub_0x567b890 rcx+0x10 field");
static_assert(offsetof(sub_567b890_rcx, f18) == 0x18, "sub_0x567b890 rcx+0x18 field");
static_assert(sizeof(sub_567b890_rcx) >= 0x19, "sub_0x567b890 rcx sizeof lower bound");

static_assert(offsetof(sub_567b890_rdx, f0) == 0x0, "sub_0x567b890 rdx+0x0 field");
static_assert(offsetof(sub_567b890_rdx, f8) == 0x8, "sub_0x567b890 rdx+0x8 field");
static_assert(sizeof(sub_567b890_rdx) >= 0x10, "sub_0x567b890 rdx sizeof lower bound");

static_assert(offsetof(sub_567b890_r8, f0) == 0x0, "sub_0x567b890 r8+0x0 field");
static_assert(sizeof(sub_567b890_r8) >= 0x8, "sub_0x567b890 r8 sizeof lower bound");

static_assert(offsetof(sub_567b890_r9, f0) == 0x0, "sub_0x567b890 r9+0x0 field");
static_assert(sizeof(sub_567b890_r9) >= 0x8, "sub_0x567b890 r9 sizeof lower bound");

static_assert(offsetof(sub_567b890_r12, f0) == 0x0, "sub_0x567b890 r12+0x0 field");
static_assert(offsetof(sub_567b890_r12, f4) == 0x4, "sub_0x567b890 r12+0x4 field");
static_assert(offsetof(sub_567b890_r12, f8) == 0x8, "sub_0x567b890 r12+0x8 field");
static_assert(offsetof(sub_567b890_r12, fc) == 0xc, "sub_0x567b890 r12+0xc field");
static_assert(sizeof(sub_567b890_r12) >= 0x10, "sub_0x567b890 r12 sizeof lower bound");

static_assert(offsetof(sub_567b890_r15, f0) == 0x0, "sub_0x567b890 r15+0x0 field");
static_assert(offsetof(sub_567b890_r15, f8) == 0x8, "sub_0x567b890 r15+0x8 field");
static_assert(offsetof(sub_567b890_r15, fc) == 0xc, "sub_0x567b890 r15+0xc field");
static_assert(sizeof(sub_567b890_r15) >= 0x10, "sub_0x567b890 r15 sizeof lower bound");

static_assert(offsetof(sub_567b890_rbp, f0) == 0x0, "sub_0x567b890 rbp+0x0 field");
static_assert(sizeof(sub_567b890_rbp) >= 0x8, "sub_0x567b890 rbp sizeof lower bound");

static_assert(offsetof(sub_567b890_rsp, f50) == 0x50, "sub_0x567b890 rsp+0x50 field");
static_assert(sizeof(sub_567b890_rsp) >= 0x51, "sub_0x567b890 rsp sizeof lower bound");

void sub_567b890(void* a0, std::uint64_t count, void* srcBase, void* endBase);

} // namespace native::helpers