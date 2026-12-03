// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726ae6..0x6726b1a
#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

// ChunkState_6722cb0_c100: live register state at chunk entry 0x6726ae6
// Live-in registers: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi (rsp implicit)
// rdx, r8, r9 are also live-in (used by call at 0x6726afb but not set in this chunk before the call)
struct alignas(8) ChunkState_6722cb0_c100 {
    uintptr_t r12;  // +0x00
    uintptr_t r13;  // +0x08
    uintptr_t r14;  // +0x10
    uintptr_t r15;  // +0x18
    uintptr_t rax;  // +0x20
    uintptr_t rbp;  // +0x28
    uintptr_t rbx;  // +0x30
    uintptr_t rcx;  // +0x38
    uintptr_t rdi;  // +0x40
    uintptr_t rsi;  // +0x48
    uintptr_t rdx;  // +0x50
    uintptr_t r8;   // +0x58
    uintptr_t r9;   // +0x60
    // rsp is implicit (machine stack pointer), not passed in struct
};

static_assert(sizeof(ChunkState_6722cb0_c100) == 0x68, "ChunkState_6722cb0_c100 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rcx) == 0x38, "rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rdi) == 0x40, "rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rsi) == 0x48, "rsi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, r8) == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c100, r9) == 0x60, "r9 offset mismatch");

// Forward declarations for callees
// 0x67E1660 is in lift set (sub_67e1660)
extern "C" uintptr_t sub_67e1660(uintptr_t rcx);

// 0xEEA6040 (via data slot 0xF99FFA0) - not in lift set or boundary
// Called as function pointer through data slot 0xF99FFA0
using sub_eea6040_fn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// 0x5ABA6D0 is NOT in lift set or native_boundary.tsv
// 0x672A1A0 is a chunk entry point (sub_672a1a0) - will be lifted as separate chunk
// 0x1233E1B0 is a global data pointer (data_1233e1b0)

extern "C" void sub_6722cb0_chunk_c100(ChunkState_6722cb0_c100* s);

} // namespace native