// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 RTX SuperSampling evaluate (slot 64) - chunk c07 header
// CHUNK 0xe84a240..0xe84ae2b
#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

namespace native {
namespace d3d12 {

// Chunk state for chunk 7 (epilogue): 0xe84a240..0xe84ae2b
// Live state: callee-saved GPRs (rbx, rsi, rdi, r12-r15), stack frame
// XMMs (xmm6-xmm15) are restored before epilogue, so not live across chunk boundary
struct ChunkState_c07 {
    // Frame pointer (not modified by this chunk)
    uintptr_t rbp = 0;                          // +0x00
    
    // Callee-saved GPRs (saved at function entry, restored at epilogue)
    uintptr_t rbx = 0;                          // +0x08
    uintptr_t rsi = 0;                          // +0x10
    uintptr_t rdi = 0;                          // +0x18
    uintptr_t r12 = 0;                          // +0x20
    uintptr_t r13 = 0;                          // +0x28
    uintptr_t r14 = 0;                          // +0x30
    uintptr_t r15 = 0;                          // +0x38
    
    // Arguments (stored in stack frame)
    // RCX (this): RendererContextD3D12* at [rbp+0x9F0]
    void* arg_this = nullptr;                   // +0x40
    // RDX (arg1): pointer to struct at [rbp+0x9D0]
    void* arg_rdx = nullptr;                    // +0x48
    // R8 (arg2): never dereferenced, stored at [rbp+0x9D8]
    uintptr_t arg_r8 = 0;                       // +0x50
    // R9 (arg3): never dereferenced, stored at [rbp+0x9C8]
    uintptr_t arg_r9 = 0;                       // +0x58
    
    // Key stack slots (relative to rbp)
    // [rbp+0x9E0]: temp (result from sub_eec5920)
    uint32_t temp_9e0 = 0;                      // +0x60
    uint32_t _pad1 = 0;                         // +0x64 (padding for pointer alignment)
    // [rbp+0x9E8]: pointer used as r12 in this chunk
    void* ptr_9e8 = nullptr;                    // +0x68
    // [rbp+0x9B0]: rax from [rsi+0x3C56460]
    void* ptr_9b0 = nullptr;                    // +0x70
    // [rbp+0x50..0x68]: buffer/resource descriptors (reused)
    uint64_t desc_50 = 0;                       // +0x78
    uint64_t desc_58 = 0;                       // +0x80
    // [rbp+0x920]: used for various constants
    uint32_t val_920 = 0;                       // +0x88
    uint32_t _pad2 = 0;                         // +0x8C (padding for pointer alignment)
    // [rbp+0x8B8]: pointer used in epilogue
    void* ptr_8b8 = nullptr;                    // +0x90
    
    // XMM save area (xmm6-xmm15 at [rbp+0xA00..rbp+0xA90]) - 16-byte aligned
    // These are restored by the epilogue but we track them for completeness
    __m128 xmm6 = _mm_setzero_ps();             // +0xA0
    __m128 xmm7 = _mm_setzero_ps();             // +0xB0
    __m128 xmm8 = _mm_setzero_ps();             // +0xC0
    __m128 xmm9 = _mm_setzero_ps();             // +0xD0
    __m128 xmm10 = _mm_setzero_ps();            // +0xE0
    __m128 xmm11 = _mm_setzero_ps();            // +0xF0
    __m128 xmm12 = _mm_setzero_ps();            // +0x100
    __m128 xmm13 = _mm_setzero_ps();            // +0x110
    __m128 xmm14 = _mm_setzero_ps();            // +0x120
    __m128 xmm15 = _mm_setzero_ps();            // +0x130
    
    // Stack canary at [rbp+0x9F8]
    int64_t stack_canary = 0;                   // +0x140
};

// Layout assertions
static_assert(offsetof(ChunkState_c07, rbp) == 0x00, "rbp offset");
static_assert(offsetof(ChunkState_c07, rbx) == 0x08, "rbx offset");
static_assert(offsetof(ChunkState_c07, rsi) == 0x10, "rsi offset");
static_assert(offsetof(ChunkState_c07, rdi) == 0x18, "rdi offset");
static_assert(offsetof(ChunkState_c07, r12) == 0x20, "r12 offset");
static_assert(offsetof(ChunkState_c07, r13) == 0x28, "r13 offset");
static_assert(offsetof(ChunkState_c07, r14) == 0x30, "r14 offset");
static_assert(offsetof(ChunkState_c07, r15) == 0x38, "r15 offset");
static_assert(offsetof(ChunkState_c07, arg_this) == 0x40, "arg_this offset");
static_assert(offsetof(ChunkState_c07, arg_rdx) == 0x48, "arg_rdx offset");
static_assert(offsetof(ChunkState_c07, arg_r8) == 0x50, "arg_r8 offset");
static_assert(offsetof(ChunkState_c07, arg_r9) == 0x58, "arg_r9 offset");
static_assert(offsetof(ChunkState_c07, temp_9e0) == 0x60, "temp_9e0 offset");
static_assert(offsetof(ChunkState_c07, ptr_9e8) == 0x68, "ptr_9e8 offset");
static_assert(offsetof(ChunkState_c07, ptr_9b0) == 0x70, "ptr_9b0 offset");
static_assert(offsetof(ChunkState_c07, desc_50) == 0x78, "desc_50 offset");
static_assert(offsetof(ChunkState_c07, desc_58) == 0x80, "desc_58 offset");
static_assert(offsetof(ChunkState_c07, val_920) == 0x88, "val_920 offset");
static_assert(offsetof(ChunkState_c07, ptr_8b8) == 0x90, "ptr_8b8 offset");
static_assert(offsetof(ChunkState_c07, xmm6) == 0xA0, "xmm6 offset");
static_assert(offsetof(ChunkState_c07, xmm15) == 0x130, "xmm15 offset");
static_assert(offsetof(ChunkState_c07, stack_canary) == 0x140, "stack_canary offset");
static_assert(sizeof(ChunkState_c07) >= 0x148, "ChunkState_c07 size");

} // namespace d3d12
} // namespace native
