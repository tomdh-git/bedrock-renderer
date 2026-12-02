#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_567c6e0_rcx {
    std::uint64_t f0;
    std::uint8_t f8;
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567c6e0_rdx {
    void* f0;
    std::uint64_t f8;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567c6e0_r8 {
    void* f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567c6e0_r9 {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567c6e0_r12 {
    float f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567c6e0_r15 {
    float f0;
    std::uint8_t pad0x04[0x4];
    std::uint32_t f8;
    std::uint32_t fc;
    float f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
};
#pragma pack(pop)

// pad types may break offsets; but original used float fields at 0x04 etc. Keep original floats:
#pragma pack(push, 1)
struct sub_567c6e0_rbp {
    std::uint64_t f0;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_567c6e0_rsp {
    std::uint8_t pad0x00[0x50];
    std::uint8_t f50;
};
#pragma pack(pop)

static_assert(offsetof(sub_567c6e0_rcx, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_rcx, f8) == 0x8, "x");
static_assert(offsetof(sub_567c6e0_rcx, f10) == 0x10, "x");
static_assert(offsetof(sub_567c6e0_rcx, f18) == 0x18, "x");

static_assert(offsetof(sub_567c6e0_rdx, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_rdx, f8) == 0x8, "x");

static_assert(offsetof(sub_567c6e0_r8, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_r9, f0) == 0x0, "x");

static_assert(offsetof(sub_567c6e0_r12, f0) == 0x0, "x");

static_assert(offsetof(sub_567c6e0_r15, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_r15, f8) == 0x8, "x");
static_assert(offsetof(sub_567c6e0_r15, fc) == 0xc, "x");

static_assert(offsetof(sub_567c6e0_rbp, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_rsp, f50) == 0x50, "x");

uintptr_t sub_567c6e0(void* self, std::uint64_t a1, void* a2, void* a3);

} // namespace native::helpers
