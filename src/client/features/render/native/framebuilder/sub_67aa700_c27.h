#pragma once

// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac807..0x67ac8d7

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk 27/50: range 0x67ac807..0x67ac8d7
// regs: CFG-merged (no fixed entry annotation); stack live-in: (none live across boundary)
// State struct carries all GP registers except rsp (frame-live, rbp = rsp + 0x80)
struct alignas(8) ChunkState_67aa700_c27 {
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
    // rsp implicit (rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c27) == 0x68, "ChunkState_67aa700_c27 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, r12) == 0x00, "r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, r13) == 0x08, "r13 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, r14) == 0x10, "r14 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, r15) == 0x18, "r15 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rax) == 0x20, "rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rbp) == 0x28, "rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rbx) == 0x30, "rbx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rdi) == 0x38, "rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rsi) == 0x40, "rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rcx) == 0x48, "rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, rdx) == 0x50, "rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, r8) == 0x58, "r8 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c27, r9) == 0x60, "r9 offset mismatch");

// Forward declarations for lift-set callees
uint64_t sub_67693f0(uint64_t rcx, uint64_t rdx);
uint64_t sub_eec6ec0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);

// Vcall through data slot 0xF99FFA0 (data_f99ffa0 -> sub_eea6040, vendor boundary)
// Signature: uint64_t(uint64_t rcx, uint8_t dl) -> returns in rax, al used
using VCallSlot2Fn = uint64_t(*)(uint64_t, uint8_t);
extern VCallSlot2Fn data_f99ffa0;

// Global data symbol
extern uint64_t data_1233e1b0;

} // namespace native
