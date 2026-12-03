// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ACC0F..0x67AD0F0
#pragma once
#include <cstdint>
#include <cstddef>

namespace native {

struct ChunkState_67aa700_c35 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
};

static_assert(sizeof(ChunkState_67aa700_c35) == 0x68, "ChunkState_67aa700_c35 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c35, r12) == 0x00, "ChunkState_67aa700_c35 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c35, rax) == 0x20, "ChunkState_67aa700_c35 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c35, rdi) == 0x38, "ChunkState_67aa700_c35 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c35, rsi) == 0x40, "ChunkState_67aa700_c35 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c35, rcx) == 0x48, "ChunkState_67aa700_c35 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c35, r9) == 0x60, "ChunkState_67aa700_c35 r9 offset mismatch");

// Forward declarations for lift-set callees used in this chunk
uint64_t sub_6760a80(void* rcx, void* rdx, void* r8);
uint64_t sub_6760e60(void* rcx);
uint64_t sub_675fb30(void* rcx, void* rdx);
uint64_t sub_675f3b0(void* rcx, void* rdx);
uint64_t sub_6760710(void* rcx, void* rdx, void* r8);
uint64_t sub_67e1660(void* rcx);
uint64_t sub_5aba6d0(void* rcx, void* rdx, void* r8, void* r9);

// Chunk step function
static inline void sub_67aa700_chunk_c35(ChunkState_67aa700_c35& s);

// Vcall through data_f99ffa0 (slot 2 of data_1233e1b0 vtable): each `call qword ptr [0xF99FFA0]`
// in this chunk calls sub_eea6040 through that slot; RAX holds vtable[2] at each call site (loaded
// from *[0x1233E1B0]+0x10 by the preceding mov rax,[rax+0x10]). Lift calls data_f99ffa0 (resolved
// at link time to imageBase + 0xF99FFA0) with the real (rcx, dl) arguments; never read 0xF99FFA0
// itself: that slot is the compiler's guard dispatch (`jmp rax`), calling it crashes.
using VCallSlot2Fn = uintptr_t(*)(void* rcx, uint8_t dl);
extern "C" VCallSlot2Fn data_f99ffa0; // resolved at link time to imageBase + 0xF99FFA0

} // namespace native