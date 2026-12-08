#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c45 {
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

static_assert(sizeof(ChunkState_55f1450_c45) == 0x70, "ChunkState_55f1450_c45 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c45, rbx) == 0x00, "ChunkState_55f1450_c45 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c45, rbp) == 0x08, "ChunkState_55f1450_c45 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c45, r10) == 0x68, "ChunkState_55f1450_c45 r10 offset");

// Indirect virtual call through the compiler guard slot: the value in RAX at
// the call site is the real target (never sub_eea6040 by name).
using GuardCallFn = void (*)(uintptr_t rcx, uintptr_t rdx);

// Boundary callees (docs/data/native_boundary.tsv): 0x9BC830 alloc,
// 0x655CEA0 (lift-set/boundary). Lift-set callees are forward-declared below.
namespace boundary {
void sub_9bc830(uintptr_t rcx);
void sub_655cea0(uintptr_t rcx);
} // namespace boundary

// Lift-set callees (forward-declared; lifted by their own units).
uintptr_t sub_56ba620(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_ab49c0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bcbb090(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bcbb900(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bcba340(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bcbc3a0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_e935700(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bc56990(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_566a450(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_bb66e20(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_bb93c60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bb47e50(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_567c8b0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_5668d90(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
uintptr_t sub_5667860(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_5669ae0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_5667e70(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_566a620(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_bb96320(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
void sub_56b66f0(void* rcx);
void sub_eec6de0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

static inline void sub_55f1450_chunk_c45(ChunkState_55f1450_c45& s);

} // namespace passes
} // namespace native
