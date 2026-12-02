// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// Chunk 193/207: 0x672a18c..0x672a198
#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

// Forward declaration of callee in lift set
extern "C" uintptr_t sub_67e1840(uintptr_t rcx);

/// Chunk state for 0x672a18c..0x672a198 (12 bytes, 2 instructions)
/// Live-in registers at 0x672a18c: r12, r13, r14, r15, rbp, rbx, rdi, rsi
/// rsp is the stack pointer (implicit, frame-live), not passed in struct.
/// rax, rcx, rdx are dead at entry.
/// Frame: 0x998 bytes below entry rsp; prologue pushes rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80];
/// rbp = rsp + 0x80; stack slots [rbp-0xc0 .. rbp+0x970] live; saved xmm6-xmm15 at [rbp+0x830 .. rbp+0x8c0].
/// This chunk reads no stack slots, writes no memory, calls sub_67e1840(rcx=rbp+0x370).
struct alignas(8) ChunkState_6722cb0_c192 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rbp;  // +0x20
    uintptr_t rbx;  // +0x28
    uintptr_t rdi;  // +0x30
    uintptr_t rsi;  // +0x38
};
static_assert(sizeof(ChunkState_6722cb0_c192) == 0x40, "ChunkState_6722cb0_c192 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c192, r12) == 0x00);
static_assert(offsetof(ChunkState_6722cb0_c192, r13) == 0x08);
static_assert(offsetof(ChunkState_6722cb0_c192, r14) == 0x10);
static_assert(offsetof(ChunkState_6722cb0_c192, r15) == 0x18);
static_assert(offsetof(ChunkState_6722cb0_c192, rbp) == 0x20);
static_assert(offsetof(ChunkState_6722cb0_c192, rbx) == 0x28);
static_assert(offsetof(ChunkState_6722cb0_c192, rdi) == 0x30);
static_assert(offsetof(ChunkState_6722cb0_c192, rsi) == 0x38);

/// Step function for chunk 193/207: 0x672a18c..0x672a198
/// Reads live-in registers from `s`, executes the chunk, writes live-out registers back to `s`.
/// rsp is implicit (frame-live) and unchanged.
static inline void sub_6722cb0_chunk_c192(ChunkState_6722cb0_c192* s);

} // namespace native
