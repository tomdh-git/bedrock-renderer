#pragma once

#include <cstddef>
#include <cstdint>

namespace native {
namespace framebuilder {

// Assembled function signature (Microsoft x64): RCX=this, RDX=arg1, R8=arg2.
using Sub_6664a00_Fn = void (*)(void* self, void* arg1, void* arg2);

// Live state for chunk c00 (entry + dispatch) of sub_6664a00.
// The eight GPRs are the callee-saved registers live at 0x6664a00; the four
// XMM fields are the incoming callee-saved XMM registers which the prologue
// spills to [rbp+0x530..0x560].
struct ChunkState_6664a00_c00 {
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rsi;
    void* rdi;
    void* rbx;
    alignas(16) float xmm6[4];
    alignas(16) float xmm7[4];
    alignas(16) float xmm8[4];
    alignas(16) float xmm9[4];
    void* rcx;   // incoming arg0 (this)
    void* rdx;   // incoming arg1
    void* r8;    // incoming arg2 (descriptor)
};

static_assert(sizeof(ChunkState_6664a00_c00) == 160,
              "ChunkState_6664a00_c00 size mismatch");
static_assert(offsetof(ChunkState_6664a00_c00, rcx) == 8 * 8 + 4 * 16,
              "ChunkState_6664a00_c00 rcx offset");
static_assert(offsetof(ChunkState_6664a00_c00, rdx) == 8 * 8 + 4 * 16 + 8,
              "ChunkState_6664a00_c00 rdx offset");
static_assert(offsetof(ChunkState_6664a00_c00, r8) == 8 * 8 + 4 * 16 + 16,
              "ChunkState_6664a00_c00 r8 offset");
static_assert(offsetof(ChunkState_6664a00_c00, rbp) == 0,
              "ChunkState_6664a00_c00 rbp offset");
static_assert(offsetof(ChunkState_6664a00_c00, rbx) == 7 * 8,
              "ChunkState_6664a00_c00 rbx offset");
static_assert(offsetof(ChunkState_6664a00_c00, xmm6) == 8 * 8,
              "ChunkState_6664a00_c00 xmm6 offset");
static_assert(offsetof(ChunkState_6664a00_c00, xmm9) == 8 * 8 + 3 * 16,
              "ChunkState_6664a00_c00 xmm9 offset");

// Frame layout of sub_6664a00: prologue does sub rsp,0x5F8; rbp = rsp + 0x80.
inline constexpr std::uintptr_t kFrameAlloc   = 0x5F8;
inline constexpr std::uintptr_t kRbpBias      = 0x80;
inline constexpr std::uintptr_t kXmm6Save     = 0x530;
inline constexpr std::uintptr_t kXmm7Save     = 0x540;
inline constexpr std::uintptr_t kXmm8Save     = 0x550;
inline constexpr std::uintptr_t kXmm9Save     = 0x560;
inline constexpr std::uintptr_t kCookie       = 0x528;
inline constexpr std::uintptr_t kDispatchDesc = 0x520;
inline constexpr std::uintptr_t kCase1Out     = 0x4D0;
inline constexpr std::uintptr_t kCase2Out     = 0x390;
inline constexpr std::uintptr_t kTmp0         = 0x1E0;
inline constexpr std::uintptr_t kStr          = 0x400;
inline constexpr std::uintptr_t kCount        = 0x258;
inline constexpr std::uintptr_t kConv         = 0x3A0;
inline constexpr std::uintptr_t kFlag         = 0x3E0;

static_assert(kXmm6Save + 16 <= kFrameAlloc - kRbpBias,
              "xmm6 slot inside frame");
static_assert(kXmm9Save + 16 <= kFrameAlloc - kRbpBias,
              "xmm9 slot inside frame");
static_assert(kCookie + 8 <= kFrameAlloc - kRbpBias,
              "cookie slot inside frame");
static_assert(kDispatchDesc + 8 <= kFrameAlloc - kRbpBias,
              "dispatch slot inside frame");
static_assert(kStr + 0x10 <= kFrameAlloc - kRbpBias,
              "string temp inside frame");
static_assert(kTmp0 + 0x20 <= kFrameAlloc - kRbpBias,
              "temp inside frame");
static_assert(kCase1Out + 0x10 <= kFrameAlloc - kRbpBias,
              "case1 out inside frame");
static_assert(kCase2Out + 0x10 <= kFrameAlloc - kRbpBias,
              "case2 out inside frame");

} // namespace framebuilder
} // namespace native
