// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// Chunk 31/50: range 0x67AC974..0x67ACB1C

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {

// ChunkState_67aa700_c31 carries the full GP register set across the chunk boundary
// at 0x67AC974 (CFG-merged from fallthrough of chunk 30 and jmp from chunk 27).
// Layout matches the frame-relative offsets used by the function.
struct alignas(8) ChunkState_67aa700_c31 {
    uint64_t r12;  // +0x00
    uint64_t r13;  // +0x08
    uint64_t r14;  // +0x10
    uint64_t r15;  // +0x18
    uint64_t rax;  // +0x20
    uint64_t rbp;  // +0x28 (frame base: rsp + 0x80)
    uint64_t rbx;  // +0x30
    uint64_t rdi;  // +0x38
    uint64_t rsi;  // +0x40
    uint64_t rcx;  // +0x48
    uint64_t rdx;  // +0x50
    uint64_t r8;   // +0x58
    uint64_t r9;   // +0x60
    // rsp is implicit (frame-live, rbp = rsp + 0x80)
};

static_assert(sizeof(ChunkState_67aa700_c31) == 0x68, "ChunkState_67aa700_c31 size");
static_assert(offsetof(ChunkState_67aa700_c31, r12) == 0x00, "r12 offset");
static_assert(offsetof(ChunkState_67aa700_c31, r13) == 0x08, "r13 offset");
static_assert(offsetof(ChunkState_67aa700_c31, r14) == 0x10, "r14 offset");
static_assert(offsetof(ChunkState_67aa700_c31, r15) == 0x18, "r15 offset");
static_assert(offsetof(ChunkState_67aa700_c31, rax) == 0x20, "rax offset");
static_assert(offsetof(ChunkState_67aa700_c31, rbp) == 0x28, "rbp offset");
static_assert(offsetof(ChunkState_67aa700_c31, rbx) == 0x30, "rbx offset");
static_assert(offsetof(ChunkState_67aa700_c31, rdi) == 0x38, "rdi offset");
static_assert(offsetof(ChunkState_67aa700_c31, rsi) == 0x40, "rsi offset");
static_assert(offsetof(ChunkState_67aa700_c31, rcx) == 0x48, "rcx offset");
static_assert(offsetof(ChunkState_67aa700_c31, rdx) == 0x50, "rdx offset");
static_assert(offsetof(ChunkState_67aa700_c31, r8) == 0x58, "r8 offset");
static_assert(offsetof(ChunkState_67aa700_c31, r9) == 0x60, "r9 offset");

// Forward declarations for lift-set callees
uintptr_t sub_e935700(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_6791730(uintptr_t rcx);
uintptr_t sub_67e1660(uintptr_t rcx);

// CFG guard dispatch thunk slot (0xF99FFA0 = sub_eea6040, vendor boundary)
// The real callee is the vtable slot loaded into rax before each call.
// We call that rax value directly as a function pointer.
using VCallSlotFn = uintptr_t(*)(void*, uint8_t);

// Game data access
template <typename T>
T& gameData(uintptr_t rva);

} // namespace native
