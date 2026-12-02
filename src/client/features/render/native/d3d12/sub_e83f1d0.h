#pragma once

#include <cstdint>
#include <cstddef>

// sub_e83f1d0 (0xe83f1d0, size 0x107b, 1.26.62.01): RTX GPU skinning (slot 63).
// Lifted function signature matches the original x64 Microsoft ABI:
//   rcx = RendererContextD3D12* (this), rdx = void* param1
// Returns void.

// Layout constants for RendererContextD3D12 (rcx = this)
static constexpr std::uintptr_t kCtx_Flag3C5646C = 0x3C5646C;      // byte, read at 0xe83f206
static constexpr std::uintptr_t kCtx_Value50 = 0x50;                // dword, read at 0xe83f258, written at 0xe83f25b
static constexpr std::uintptr_t kCtx_Ptr9B2178 = 0x9B2178;          // qword, read at 0xe83f44d
static constexpr std::uintptr_t kCtx_PtrC96198 = 0xC96198;          // qword, read at 0xe83f454
static constexpr std::uintptr_t kCtx_Ptr3C964B8 = 0x3C964B8;        // qword, read at 0xe83f216, 0xe83f521
static constexpr std::uintptr_t kCtx_Ptr3C964C0 = 0x3C964C0;        // qword, read at 0xe83f21d, 0xe83f528
static constexpr std::uintptr_t kCtx_Dword415E60C = 0x415E60C;      // dword, read at 0xe83f26b (divisor)
static constexpr std::uintptr_t kCtx_Dword415E614 = 0x415E614;      // dword, read at 0xe83f261, written at 0xe83f271
static constexpr std::uintptr_t kCtx_Dword415E620 = 0x415E620;      // dword, read at 0xe83f258, written at 0xe83f25b
static constexpr std::uintptr_t kCtx_Dword415E61C = 0x415E61C;      // dword, read at 0xe83f48c, 0xe83fbf3, 0xe83fc05, 0xe83fd9b
static constexpr std::uintptr_t kCtx_Dword415E608 = 0x415E608;      // dword, read at 0xe83f492, 0xe83fc0d, 0xe83fd9b
static constexpr std::uintptr_t kCtx_Qword415E628 = 0x415E628;      // qword, read at 0xe83f4a2, 0xe83fc1d, 0xe83fda3
static constexpr std::uintptr_t kCtx_Qword415E638 = 0x415E638;      // qword, read at 0xe83fbf3, 0xe83fc8c
static constexpr std::uintptr_t kCtx_Qword415E590 = 0x415E590;      // qword, read at 0xe83fd1a
static constexpr std::uintptr_t kCtx_Qword415E5E0 = 0x415E5E0;      // qword, read at 0xe83fd25
static constexpr std::uintptr_t kCtx_Qword415E6F0 = 0x415E6F0;      // qword, read at 0xe83fd4e
static constexpr std::uintptr_t kCtx_Qword415E818 = 0x415E818;      // qword, read at 0xe83fd71
static constexpr std::uintptr_t kCtx_Qword415E630 = 0x415E630;      // qword, read at 0xe83fda3
static constexpr std::uintptr_t kCtx_Ptr408 = 0x408;                // qword, read at 0xe83f4d8, 0xe83fc53, 0xe83fcbd
static constexpr std::uintptr_t kCtx_Ptr238 = 0x238;                // qword, read at 0xe83fe19

static_assert(kCtx_Flag3C5646C == 0x3C5646C, "Ctx+0x3C5646C flag byte");
static_assert(kCtx_Value50 == 0x50, "Ctx+0x50 dword");
static_assert(kCtx_Ptr9B2178 == 0x9B2178, "Ctx+0x9B2178 pointer");
static_assert(kCtx_PtrC96198 == 0xC96198, "Ctx+0xC96198 pointer");
static_assert(kCtx_Ptr3C964B8 == 0x3C964B8, "Ctx+0x3C964B8 pointer");
static_assert(kCtx_Ptr3C964C0 == 0x3C964C0, "Ctx+0x3C964C0 pointer");
static_assert(kCtx_Dword415E60C == 0x415E60C, "Ctx+0x415E60C divisor");
static_assert(kCtx_Dword415E614 == 0x415E614, "Ctx+0x415E614 counter");
static_assert(kCtx_Dword415E620 == 0x415E620, "Ctx+0x415E620 value");
static_assert(kCtx_Dword415E61C == 0x415E61C, "Ctx+0x415E61C multiplier");
static_assert(kCtx_Dword415E608 == 0x415E608, "Ctx+0x415E608 base");
static_assert(kCtx_Qword415E628 == 0x415E628, "Ctx+0x415E628 offset");
static_assert(kCtx_Qword415E638 == 0x415E638, "Ctx+0x415E638 pointer");
static_assert(kCtx_Qword415E590 == 0x415E590, "Ctx+0x415E590 pointer");
static_assert(kCtx_Qword415E5E0 == 0x415E5E0, "Ctx+0x415E5E0 pointer");
static_assert(kCtx_Qword415E6F0 == 0x415E6F0, "Ctx+0x415E6F0 pointer");
static_assert(kCtx_Qword415E818 == 0x415E818, "Ctx+0x415E818 pointer");
static_assert(kCtx_Qword415E630 == 0x415E630, "Ctx+0x415E630 offset");
static_assert(kCtx_Ptr408 == 0x408, "Ctx+0x408 pointer");
static_assert(kCtx_Ptr238 == 0x238, "Ctx+0x238 pointer");

// Layout constants for param1 (rdx)
static constexpr std::uintptr_t kParam1_Ptr30 = 0x30;               // qword, read at 0xe83f22d
static_assert(kParam1_Ptr30 == 0x30, "Param1+0x30 pointer");

// Data slot constants
inline constexpr std::uintptr_t kDataSlot_F99FFA0 = 0xF99FFA0;      // sub_eea6040 (vendor thunk)
inline constexpr std::uintptr_t kDataSlot_F9A8C78 = 0xF9A8C78;      // boundary call at 0xe840231
inline constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8;        // allocator global, read at 0xe83f274, 0xe83f323, 0xe83f362, 0xe83f3b1, 0xe83f603, 0xe83f635
inline constexpr std::uintptr_t kData_F4ED580 = 0xF4ED580;          // read at 0xe83f237
inline constexpr std::uintptr_t kData_F441700 = 0xF441700;          // "L88888888@@@@@@@@", read at 0xe83f45f
inline constexpr std::uintptr_t kData_F4EE860 = 0xF4EE860;          // read at 0xe83f467
inline constexpr std::uintptr_t kData_F5602AD = 0xF5602AD;          // "Type Mismatch..." string, read at 0xe83fafe
inline constexpr std::uintptr_t kData_F7F9F9D = 0xF7F9F9D;          // "Our skinning vertex buffer..." string, read at 0xe83fbb0
inline constexpr std::uintptr_t kData_F847A07 = 0xF847A07;          // read at 0xe840080
inline constexpr std::uintptr_t kData_12ADF800 = 0x12ADF800;        // read at 0xe840012, 0xe8400aa

static_assert(kDataSlot_F99FFA0 == 0xF99FFA0, "data slot 0xF99FFA0");
static_assert(kDataSlot_F9A8C78 == 0xF9A8C78, "data slot 0xF9A8C78");
static_assert(kData_1233E1A8 == 0x1233E1A8, "global allocator at 0x1233E1A8");
static_assert(kData_F4ED580 == 0xF4ED580, "data 0xF4ED580");
static_assert(kData_F441700 == 0xF441700, "data 0xF441700");
static_assert(kData_F4EE860 == 0xF4EE860, "data 0xF4EE860");
static_assert(kData_F5602AD == 0xF5602AD, "string at 0xF5602AD");
static_assert(kData_F7F9F9D == 0xF7F9F9D, "string at 0xF7F9F9D");
static_assert(kData_F847A07 == 0xF847A07, "data 0xF847A07");
static_assert(kData_12ADF800 == 0x12ADF800, "data 0x12ADF800");

// Constants used in the function
static constexpr std::uint64_t kMagicDivisor = 0xAAAAAAAAAAAAAAAB;  // at 0xe83f2a0, 0xe83f53f
static constexpr std::uint64_t kMagicLimit1 = 0x75075075075075;      // at 0xe83f2d0, 0xe83f5a6
static constexpr std::uint64_t kMagicLimit2 = 0x75075075075076;      // at 0xe83f2be, 0xe83f5c7
static constexpr std::uint64_t kAlignMask = 0xFFFFFFFFFFFFFFFE;     // at 0xe83f28e (actually FFFFFFFE for alignment)
static constexpr std::uint64_t kAlignMask2 = 0xFFFFFFFFFFFFFFE0;    // at 0xe83f31c, 0xe83f62a
static constexpr std::uint64_t kHashConst1 = 0xBF29CE484222325;     // at 0xe83f740, 0xe83f90b
static constexpr std::uint64_t kHashConst2 = 0x100000001B3;         // at 0xe83f74d, 0xe83f918
static constexpr std::uint64_t kHashConst3 = 0x8A97B0004E7FEAB;     // at 0xe83f758, 0xe83f929
static constexpr std::uint64_t kSentinel = 0xAC300000AC3;           // at 0xe83fef2
static constexpr std::uint32_t kMaxEntries = 0xFFF;                 // at 0xe83f7d3, 0xe83f9a3
static constexpr std::uint32_t kSpecialValue = 0xAC3;               // at 0xe83ff86, 0xe83ffc1

// Forward declarations for lifted callees
namespace native::bgfx {
    void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1, std::uintptr_t varg2);
}
namespace native::d3d12 {
    void* sub_e8360f0(void* ring, void* out, std::size_t size, std::uint32_t alignOrFlags);
    void sub_e84d900(void* self, std::uint64_t size);
}
namespace native::helpers {
    void* sub_e84dc70(void* self, void* out, void* key);
    // sub_e84df40 uses opaque pointer types for its struct arguments
    struct sub_e84df40_rcx;
    struct sub_e84df40_rdx;
    void* sub_e84df40(sub_e84df40_rcx* self, sub_e84df40_rdx* out, const void* key);
    void* sub_e935700(void* a0);
    void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
    void* sub_eec6ec0(void* dst, const void* src, size_t n);
    void* sub_eec6ed0(void* dst, std::uint8_t val, std::uint64_t size);
}

// Boundary declarations (from native_boundary.tsv)
namespace native::d3d12 {
    // 0x75740: stl - takes size argument
    inline native::Boundary<void, std::uintptr_t> g_boundary_75740{"sub_75740"};
    // 0x75b60: stl - takes size argument
    inline native::Boundary<void, std::uintptr_t> g_boundary_75b60{"sub_75b60"};
    // 0x9bc830: alloc - takes size argument
    inline native::Boundary<void, std::uintptr_t> g_boundary_9bc830{"sub_9bc830"};
    // 0xeea6040: vendor thunk via data slot 0xF99FFA0 (called indirectly)
    // 0xeec6ed0: crt (memset-like) - called via data slot 0xF99FFA0
}

// Lifted function signature
namespace native::d3d12 {
    extern "C" void sub_e83f1d0(void* ctx, void* param1);
}

// LIFT_FN registry entry placeholder
// LIFT_FN(0xe83f1d0, sub_e83f1d0)