// LIFT 0xbc98310 size 0x1b2a 1.26.62.01 sub_bc98310
// CHUNK 0xbc98310..0xbc99adb

#pragma once
#include <cstdint>
#include <cstddef>

namespace native::bgfx {

// Layout constants for the sub_bc98310 stack frame (rbp-relative).
static constexpr std::uintptr_t kFrameSize         = 0x1098;  // mov eax,0x1098 ; sub rsp,rax
static constexpr std::uintptr_t kRbpFromRsp        = 0x80;    // lea rbp,[rsp+0x80]
static constexpr std::uintptr_t kRspFromRbp        = -0x80;   // rsp = rbp - 0x80

// Saved GPR spill slots (rbp+offset).
static constexpr std::uintptr_t kSpillRdi          = 0xF88;   // [rbp+0xF88] = rdi (arg0 copy)
static constexpr std::uintptr_t kSpillR9           = 0xEC0;   // [rbp+0xEC0] = r9
static constexpr std::uintptr_t kSpillR8           = 0xF28;   // [rbp+0xF28] = r8
static constexpr std::uintptr_t kSpillRdx          = 0xF20;   // [rbp+0xF20] = rdx
static constexpr std::uintptr_t kSpillXmm6         = 0xFA0;   // [rbp+0xFA0] xmm6
static constexpr std::uintptr_t kSpillXmm7         = 0xFB0;   // [rbp+0xFB0] xmm7
static constexpr std::uintptr_t kSpillXmm8         = 0xFC0;   // [rbp+0xFC0] xmm8
static constexpr std::uintptr_t kSpillXmm9         = 0xFD0;   // [rbp+0xFD0] xmm9
static constexpr std::uintptr_t kSpillXmm10        = 0xFE0;   // [rbp+0xFE0] xmm10
static constexpr std::uintptr_t kSpillXmm11        = 0xFF0;   // [rbp+0xFF0] xmm11
static constexpr std::uintptr_t kSpillXmm12        = 0x1000;  // [rbp+0x1000] xmm12
static constexpr std::uintptr_t kSentinel          = 0xF98;   // [rbp+0xF98] = -2

// Stack frame locals (rbp+offset).
static constexpr std::uintptr_t kLocalRsi          = 0xF68;   // [rbp+0xF68] shared_ptr rsi
static constexpr std::uintptr_t kLocalRax          = 0xF60;   // [rbp+0xF60] rax
static constexpr std::uintptr_t kLocalR13b         = 0xE7A;   // [rbp+0xE7A] r13b
static constexpr std::uintptr_t kLocalR13d         = 0xF84;   // [rbp+0xF84] r13d (cx)
static constexpr std::uintptr_t kLocalVec4         = 0x680;   // [rbp+0x680] 16-byte vec4
static constexpr std::uintptr_t kLocalVec4Ptr      = 0x2D0;   // [rbp+0x2D0] ptr to vec4
static constexpr std::uintptr_t kLocalStrPtr       = 0x2C8;   // [rbp+0x2C8] string ptr
static constexpr std::uintptr_t kLocalStrLen       = 0xE7A;   // [rbp+0xE7A] etc.

// Arguments to lifted callees (reg conventions per x64 ABI).
static constexpr std::uintptr_t kArgRcxOffset      = 0xF40;   // rcx (this) saved at [rbp+0xF40] in some chunks

// Live state passed between chunks of sub_bc98310.
struct ChunkState_bc98310_c00 {
    std::uint64_t rax;
    std::uint64_t rcx;
    std::uint64_t rdx;
    std::uint64_t r8;
    std::uint64_t r9;
    std::uint64_t r10;
    std::uint64_t r11;
    void* rbx;
    void* rsi;
    void* rdi;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
    void* rbp;
    std::uint8_t stack[0x1098];
};

static_assert(sizeof(ChunkState_bc98310_c00) == 0x1110, "ChunkState_bc98310_c00 size mismatch");
static_assert(offsetof(ChunkState_bc98310_c00, rax) == 0x00, "rax at +0x00");
static_assert(offsetof(ChunkState_bc98310_c00, rcx) == 0x08, "rcx at +0x08");
static_assert(offsetof(ChunkState_bc98310_c00, rdx) == 0x10, "rdx at +0x10");
static_assert(offsetof(ChunkState_bc98310_c00, r8) == 0x18, "r8 at +0x18");
static_assert(offsetof(ChunkState_bc98310_c00, r9) == 0x20, "r9 at +0x20");
static_assert(offsetof(ChunkState_bc98310_c00, r10) == 0x28, "r10 at +0x28");
static_assert(offsetof(ChunkState_bc98310_c00, r11) == 0x30, "r11 at +0x30");
static_assert(offsetof(ChunkState_bc98310_c00, rbx) == 0x38, "rbx at +0x38");
static_assert(offsetof(ChunkState_bc98310_c00, rsi) == 0x40, "rsi at +0x40");
static_assert(offsetof(ChunkState_bc98310_c00, rdi) == 0x48, "rdi at +0x48");
static_assert(offsetof(ChunkState_bc98310_c00, r12) == 0x50, "r12 at +0x50");
static_assert(offsetof(ChunkState_bc98310_c00, r13) == 0x58, "r13 at +0x58");
static_assert(offsetof(ChunkState_bc98310_c00, r14) == 0x60, "r14 at +0x60");
static_assert(offsetof(ChunkState_bc98310_c00, r15) == 0x68, "r15 at +0x68");
static_assert(offsetof(ChunkState_bc98310_c00, rbp) == 0x70, "rbp at +0x70");
static_assert(offsetof(ChunkState_bc98310_c00, stack) == 0x78, "stack at +0x78");

// Signature of the step function implemented in sub_bc98310_chunk_c00.cpp
static inline void sub_bc98310_chunk00(ChunkState_bc98310_c00& s);

} // namespace native::bgfx