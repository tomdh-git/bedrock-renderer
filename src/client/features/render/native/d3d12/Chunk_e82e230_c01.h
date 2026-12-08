// LIFT 0xe82e230 size 0x4d91 1.26.62.01 RendererContextD3D12::submit chunk c01 executor_draw_loop
// CHUNK 0xe82fa30..0xe831230

#pragma once

#include <cstdint>
#include <emmintrin.h>

namespace native {

// Forward declarations
struct RendererContextD3D12;
struct Frame;

// Chunk state for c01 (executor_draw_loop)
// Live registers at chunk entry: rbx, rsi, rdi, r12-r15, rbp, xmm6, xmm7
// Per plan: rcx=this, rdx=frame, rbx=rsi=rdi=r12-r15 live, rbp frame ptr, xmm6/xmm7 preserved
struct ChunkState_e82e230_c01 {
    // Integer registers at chunk entry
    RendererContextD3D12* rcx;  // this
    Frame* rdx;                  // frame
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t rbp;                // frame base (stack + 0x80)

    // XMM6/XMM7 (128-bit each) - preserved from c00
    __m128i xmm6;
    __m128i xmm7;

    // Resume RVA for branches that leave the chunk (0 = fall through to c02)
    uint32_t next_rva;

    // Stack frame backing (0x1778 bytes, 16-byte aligned)
    // The original function uses rbp = stack + 0x80
    // We don't embed the full stack here; the dispatcher owns it
};

// Static assertions for layout
static_assert(sizeof(ChunkState_e82e230_c01) == 0x70, "ChunkState_e82e230_c01 size mismatch");
static_assert(offsetof(ChunkState_e82e230_c01, rcx) == 0x00, "rcx offset");
static_assert(offsetof(ChunkState_e82e230_c01, rdx) == 0x08, "rdx offset");
static_assert(offsetof(ChunkState_e82e230_c01, rbx) == 0x10, "rbx offset");
static_assert(offsetof(ChunkState_e82e230_c01, rsi) == 0x18, "rsi offset");
static_assert(offsetof(ChunkState_e82e230_c01, rdi) == 0x20, "rdi offset");
static_assert(offsetof(ChunkState_e82e230_c01, r12) == 0x28, "r12 offset");
static_assert(offsetof(ChunkState_e82e230_c01, r13) == 0x30, "r13 offset");
static_assert(offsetof(ChunkState_e82e230_c01, r14) == 0x38, "r14 offset");
static_assert(offsetof(ChunkState_e82e230_c01, r15) == 0x40, "r15 offset");
static_assert(offsetof(ChunkState_e82e230_c01, rbp) == 0x48, "rbp offset");
static_assert(offsetof(ChunkState_e82e230_c01, xmm6) == 0x50, "xmm6 offset");
static_assert(offsetof(ChunkState_e82e230_c01, xmm7) == 0x60, "xmm7 offset");
static_assert(offsetof(ChunkState_e82e230_c01, next_rva) == 0x70, "next_rva offset");

// Step function declaration
void chunk_e82e230_c01_step(ChunkState_e82e230_c01* state);

} // namespace native
