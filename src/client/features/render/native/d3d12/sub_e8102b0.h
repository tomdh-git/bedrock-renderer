// LIFT 0xe8102b0 size 0x1924 1.26.62.01 device-lost / TDR handler (slot 7)
#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

// Full layout of RendererContextD3D12 (fields + padding to exact offsets).
#pragma pack(push, 1)
struct RendererContextD3D12 {
    unsigned char pad_0x0000[0x2D8];
    void* field_2D8;                 // 0x2D8
    unsigned char pad_0x02E0[0x120];
    void* field_400;                // 0x400 (device pointer)
    unsigned char pad_0x0408[0x19F85 - 0x0408];
    unsigned char field_19F85;       // 0x19F85
    unsigned char pad_0x19F86[2];
    std::uint32_t field_19F88;       // 0x19F88
    std::uint32_t field_19F8C;       // 0x19F8C
    unsigned char pad_0x19F90[0xC9C6D0 - 0x19F90];
    std::uint32_t field_C9C6D0;      // 0xC9C6D0
    unsigned char pad_0xC9C6D4[0xCC9268 - 0xC9C6D4];
    void* field_CC9268;             // 0xCC9268
    unsigned char pad_0xCC9270[0x3C563B0 - 0xCC9270];
    void* field_3C563B0;            // 0x3C563B0
};
#pragma pack(pop)

static_assert(sizeof(RendererContextD3D12) == 0x3C563B8, "RendererContextD3D12 size");
static_assert(offsetof(RendererContextD3D12, field_2D8) == 0x2D8, "field_2D8");
static_assert(offsetof(RendererContextD3D12, field_400) == 0x400, "field_400");
static_assert(offsetof(RendererContextD3D12, field_19F85) == 0x19F85, "field_19F85");
static_assert(offsetof(RendererContextD3D12, field_19F88) == 0x19F88, "field_19F88");
static_assert(offsetof(RendererContextD3D12, field_19F8C) == 0x19F8C, "field_19F8C");
static_assert(offsetof(RendererContextD3D12, field_C9C6D0) == 0xC9C6D0, "field_C9C6D0");
static_assert(offsetof(RendererContextD3D12, field_CC9268) == 0xCC9268, "field_CC9268");
static_assert(offsetof(RendererContextD3D12, field_3C563B0) == 0x3C563B0, "field_3C563B0");

// Boundary function declarations (from native_boundary.tsv)
extern "C" void* boundary_alloc(void* context, size_t size); // 0x9BC830
extern "C" void boundary_free(void* context, void* ptr, size_t size); // 0x11D530
extern "C" void boundary_stl_string_throw_length(void); // 0x75720
extern "C" void boundary_stl_bad_array_new_length(void); // 0x75740
extern "C" void boundary_stl_vector_emplace_back(void); // 0xA0850
extern "C" void boundary_crt_memcpy(void); // 0x123110
extern "C" uintptr_t boundary_unresolved_eec7570(void* rcx); // 0xEEC7570 (external)

// Lifted function declarations (callees in the lift set)
extern "C" void sub_113ea0(void* ctx); // 0x113EA0
extern "C" void sub_336380(void* str, int max, const char* fmt, ...); // 0x336380
extern "C" void sub_5e2270(void* str); // 0x5E2270
extern "C" void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9, void* stack_arg); // 0xBC5F110
extern "C" void sub_e80f820(void* rcx, void* rdx); // 0xE80F820
extern "C" void sub_e81b3b0(void* ctx); // 0xE81B3B0
extern "C" void sub_e834c50(void* ctx); // 0xE834C50
extern "C" void sub_e835490(void* ctx); // 0xE835490
extern "C" void sub_e935700(void* ctx); // 0xE935700
extern "C" void sub_eec6de0(void* rcx, void* rdx); // 0xEEC6DE0
extern "C" void sub_eec6ec0(void* rcx, void* rdx); // 0xEEC6EC0
extern "C" uintptr_t sub_eec7570(void* rcx); // 0xEEC7570 (external)
extern "C" void sub_eec59e0(void* rcx); // 0xEEC59E0

// Global data addresses
namespace GlobalData {
    constexpr uintptr_t kByte_12AE16F0 = 0x12AE16F0;
    constexpr uintptr_t kVec1_Begin_12AE16F8 = 0x12AE16F8;
    constexpr uintptr_t kVec1_End_12AE1700 = 0x12AE1700;
    constexpr uintptr_t kVec1_Cap_12AE1708 = 0x12AE1708;
    constexpr uintptr_t kVec2_Begin_12AE1710 = 0x12AE1710;
    constexpr uintptr_t kVec2_End_12AE1718 = 0x12AE1718;
    constexpr uintptr_t kVec2_Cap_12AE1720 = 0x12AE1720;
    constexpr uintptr_t kData_12AE1728 = 0x12AE1728;
    constexpr uintptr_t kData_12AE1730 = 0x12AE1730;
    constexpr uintptr_t kAllocContext_1233E1A8 = 0x1233E1A8;
}

namespace native {
extern "C" void sub_e8102b0(RendererContextD3D12* ctx);
}