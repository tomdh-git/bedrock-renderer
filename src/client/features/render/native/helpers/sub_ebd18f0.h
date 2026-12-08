// LIFT 0xebd18f0 size 0x133 1.26.62.01 sub_ebd18f0
#pragma once

#include <cstdint>

namespace native {

// Layout constants for data referenced by sub_ebd18f0
// Verified from exe: .rdata section at RVAs 0xEECB5D0 and 0xEF40D90
inline constexpr std::uintptr_t kShuffleMaskHighBytes_RVA = 0xEECB5D0; // 0xFF00FF00 per dword
inline constexpr std::uintptr_t kShuffleMaskLowBytes_RVA  = 0xEF40D90; // 0x00FF00FF per dword

// Static assertions for the shuffle masks (loaded at runtime from exe image base)
static_assert(sizeof(__m128i) == 16, "__m128i must be 16 bytes");

// Function signature matching the x64 Microsoft ABI
// void sub_ebd18f0(
//     void* dest,        // RCX
//     int dest_stride,   // RDX
//     uint32_t inner_count, // R8
//     uint32_t outer_count, // R9
//     const void* src,   // stack arg5 [rsp+0x38] after prologue pushes
//     int src_stride     // stack arg6 [rsp+0x40] after prologue pushes
// );
using sub_ebd18f0_fn = void(*)(
    void* dest,
    int dest_stride,
    uint32_t inner_count,
    uint32_t outer_count,
    const void* src,
    int src_stride
) noexcept;

} // namespace native
