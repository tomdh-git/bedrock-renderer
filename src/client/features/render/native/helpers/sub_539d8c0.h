#pragma once

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

extern "C" uintptr_t sub_3165a70(void*);
extern "C" uintptr_t sub_5c5a8b0(uintptr_t, void*, void*);
extern "C" uintptr_t sub_5c59cd0(uintptr_t, void*, void*);
extern "C" __m128 sub_eec75a0(__m128);
extern "C" uintptr_t sub_5c5a430(uintptr_t, void*, void*, __m128i*);
extern "C" uintptr_t sub_5c5a100(uintptr_t, void*);

namespace native::helpers {

#pragma pack(push, 1)
struct sub_539d8c0_a1 {
    double pos_x;       // +0x00: double R
    float time_delta;   // +0x08: float R
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_539d8c0_a2 {
    float bounds_min_x;   // +0x00
    float bounds_min_y;   // +0x04
    float bounds_min_z;   // +0x08
    float bounds_min_w;   // +0x0c
    float bounds_max_x;   // +0x10
    float bounds_max_y;   // +0x14
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_539d8c0_a3 {
    std::uint32_t coord_x;   // +0x00
    std::uint32_t coord_y;   // +0x04
    std::uint32_t coord_z;   // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_539d8c0_out {
    std::uint8_t flags;          // +0x00
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07
    float result_val;            // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_539d8c0_out2 {
    std::uint32_t val_x;   // +0x00
    std::uint32_t val_y;   // +0x04
    std::uint32_t val_z;   // +0x08
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_539d8c0_stack {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20_lo;
    std::uint64_t f20_hi;
    double scratch_double;    // +0x30
    std::uint32_t scratch_uint; // +0x38
    std::uint8_t pad0x3c[0x4];
    double max_val;           // +0x40
    std::uint64_t cookie;     // +0x48
    std::uint8_t xmm6_save[0x10];
    std::uint8_t xmm7_save[0x10];
    std::uint8_t xmm8_save[0x10];
    std::uint8_t xmm9_save[0x10];
    std::uint8_t xmm10_save[0x10];
    std::uint8_t xmm11_save[0x10];
    std::uint8_t xmm12_save[0x10];
    std::uint8_t pad0xc0[0x60];
    void* arg1_ptr;   // +0x120
    void* arg2_ptr;   // +0x128
};
#pragma pack(pop)

static_assert(offsetof(sub_539d8c0_a1, pos_x) == 0x0, "a1+0x0");
static_assert(offsetof(sub_539d8c0_a1, time_delta) == 0x8, "a1+0x8");
static_assert(sizeof(sub_539d8c0_a1) >= 0xc, "a1 size");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_x) == 0x0, "a2+0x0");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_y) == 0x4, "a2+0x4");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_z) == 0x8, "a2+0x8");
static_assert(offsetof(sub_539d8c0_a2, bounds_min_w) == 0xc, "a2+0xc");
static_assert(offsetof(sub_539d8c0_a2, bounds_max_x) == 0x10, "a2+0x10");
static_assert(offsetof(sub_539d8c0_a2, bounds_max_y) == 0x14, "a2+0x14");
static_assert(sizeof(sub_539d8c0_a2) >= 0x18, "a2 size");
static_assert(offsetof(sub_539d8c0_a3, coord_x) == 0x0, "a3+0x0");
static_assert(offsetof(sub_539d8c0_a3, coord_y) == 0x4, "a3+0x4");
static_assert(offsetof(sub_539d8c0_a3, coord_z) == 0x8, "a3+0x8");
static_assert(sizeof(sub_539d8c0_a3) >= 0xc, "a3 size");
static_assert(offsetof(sub_539d8c0_out, flags) == 0x0, "out+0x0");
static_assert(offsetof(sub_539d8c0_out, result_val) == 0x8, "out+0x8");
static_assert(sizeof(sub_539d8c0_out) >= 0xc, "out size");
static_assert(offsetof(sub_539d8c0_out2, val_x) == 0x0, "out2+0x0");
static_assert(offsetof(sub_539d8c0_out2, val_y) == 0x4, "out2+0x4");
static_assert(offsetof(sub_539d8c0_out2, val_z) == 0x8, "out2+0x8");
static_assert(sizeof(sub_539d8c0_out2) >= 0xc, "out2 size");
static_assert(offsetof(sub_539d8c0_stack, f20_lo) == 0x20, "stack+0x20");
static_assert(offsetof(sub_539d8c0_stack, f20_hi) == 0x28, "stack+0x28");
static_assert(offsetof(sub_539d8c0_stack, scratch_double) == 0x30, "stack+0x30");
static_assert(offsetof(sub_539d8c0_stack, scratch_uint) == 0x38, "stack+0x38");
static_assert(offsetof(sub_539d8c0_stack, max_val) == 0x40, "stack+0x40");
static_assert(offsetof(sub_539d8c0_stack, cookie) == 0x48, "stack+0x48");
static_assert(offsetof(sub_539d8c0_stack, arg1_ptr) == 0x120, "stack+0x120");
static_assert(offsetof(sub_539d8c0_stack, arg2_ptr) == 0x128, "stack+0x128");
static_assert(sizeof(sub_539d8c0_stack) >= 0x130, "stack size");


uintptr_t sub_539d8c0(void* self, sub_539d8c0_a1* a1, sub_539d8c0_a2* a2, sub_539d8c0_a3* a3,
                      sub_539d8c0_out* out, sub_539d8c0_out2* out2, void* arg1, void* arg2);

} // namespace native::helpers
