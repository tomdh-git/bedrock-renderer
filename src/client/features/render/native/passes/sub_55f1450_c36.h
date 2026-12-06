#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk 37/54 of sub_55f1450 (VV frame-graph builder), range [0x5626201, 0x56278ed).
struct alignas(8) ChunkState_55f1450_c36 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rcx;   // +0x48
    uintptr_t rdx;   // +0x50
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
    uintptr_t r10;   // +0x68
};

static_assert(sizeof(ChunkState_55f1450_c36) == 0x70, "ChunkState_55f1450_c36 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c36, rbx) == 0x00, "ChunkState_55f1450_c36 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c36, r10) == 0x68, "ChunkState_55f1450_c36 r10 offset");

namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_9d6d0(void* rcx, void* rdx, uint32_t r8, void* r9);
void sub_e935700(void* rcx, void* rdx);
}
void sub_569a9b0(void* rcx, void* rdx);
void sub_5669ae0(void* rcx);
void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, void* s30);
void sub_569d160(void* rcx, void* rdx, void* r8, void* r9, void* s20, void* s28, uint8_t s30);

static inline void sub_55f1450_chunk_c36(ChunkState_55f1450_c36& s);

} // namespace passes
} // namespace native