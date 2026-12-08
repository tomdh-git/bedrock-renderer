#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_567c6e0_rcx {
    void* f0;
    std::uint64_t f8;
    std::uint64_t f10;
    std::uint64_t f18;
};
#pragma pack(pop)

static_assert(offsetof(sub_567c6e0_rcx, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_rcx, f8) == 0x8, "x");
static_assert(offsetof(sub_567c6e0_rcx, f10) == 0x10, "x");
static_assert(offsetof(sub_567c6e0_rcx, f18) == 0x18, "x");

#pragma pack(push, 1)
struct sub_567c6e0_r8 {
    void* f0;
};
#pragma pack(pop)

static_assert(offsetof(sub_567c6e0_r8, f0) == 0x0, "x");

#pragma pack(push, 1)
struct sub_567c6e0_r9 {
    void* f0;
};
#pragma pack(pop)

static_assert(offsetof(sub_567c6e0_r9, f0) == 0x0, "x");

#pragma pack(push, 1)
struct sub_567c6e0_r15 {
    void* f0;
    std::uint32_t f8;
    std::uint32_t fc;
};
#pragma pack(pop)

static_assert(offsetof(sub_567c6e0_r15, f0) == 0x0, "x");
static_assert(offsetof(sub_567c6e0_r15, f8) == 0x8, "x");
static_assert(offsetof(sub_567c6e0_r15, fc) == 0xc, "x");

void sub_567c6e0(void* self, std::uint64_t a1, void* a2, void* a3);

} // namespace native::helpers
