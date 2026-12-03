// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aa7cd..0x67aa937

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// Chunk 1/50 state at loop header 0x67aa7cd
// Live GP registers merged from prologue (chunk 0) and back-edges
struct alignas(8) ChunkState_67aa700_c01 {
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
    // rsp implicit: frame-live, rbp = rsp + 0x80 after prologue
};

static_assert(sizeof(ChunkState_67aa700_c01) == 0x68, "ChunkState_67aa700_c01 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c01, r12) == 0x00, "r12 offset");
static_assert(offsetof(ChunkState_67aa700_c01, r13) == 0x08, "r13 offset");
static_assert(offsetof(ChunkState_67aa700_c01, r14) == 0x10, "r14 offset");
static_assert(offsetof(ChunkState_67aa700_c01, r15) == 0x18, "r15 offset");
static_assert(offsetof(ChunkState_67aa700_c01, rax) == 0x20, "rax offset");
static_assert(offsetof(ChunkState_67aa700_c01, rbp) == 0x28, "rbp offset");
static_assert(offsetof(ChunkState_67aa700_c01, rbx) == 0x30, "rbx offset");
static_assert(offsetof(ChunkState_67aa700_c01, rdi) == 0x38, "rdi offset");
static_assert(offsetof(ChunkState_67aa700_c01, rsi) == 0x40, "rsi offset");
static_assert(offsetof(ChunkState_67aa700_c01, rcx) == 0x48, "rcx offset");
static_assert(offsetof(ChunkState_67aa700_c01, rdx) == 0x50, "rdx offset");
static_assert(offsetof(ChunkState_67aa700_c01, r8) == 0x58, "r8 offset");
static_assert(offsetof(ChunkState_67aa700_c01, r9) == 0x60, "r9 offset");

// Forward declarations for lift-set callees
void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
// VCall through data_f99ffa0 (sub_eea6040) - slot 2 of data_1233e1b0 vtable
using VCallSlot2Fn = uint64_t(*)(void* rcx, uint8_t dl);
extern uint64_t data_f99ffa0;  // 0xF99FFA0 = sub_eea6040 (CFG dispatch thunk)
extern uint64_t data_1233e1b0; // global pointer
extern uint64_t data_1233e1a8; // global pointer
extern uint64_t data_129fb230; // global pointer
extern uint64_t data_f5c6ae8;  // "eCapture texture" string data
extern uint64_t data_f5c6ad8;  // "UIStructureVolumeCapture texture" string data
extern uint64_t data_eec8060;
extern uint64_t data_efd32f0;
extern uint64_t data_f0a4080;
extern uint64_t data_efc13a4;
extern uint64_t data_f0b8740;
extern uint64_t data_f275e70;

// Step function for chunk 1/50 (range 0x67aa7cd..0x67aa937)
static inline void sub_67aa700_chunk_c01(ChunkState_67aa700_c01& s);

} // namespace native