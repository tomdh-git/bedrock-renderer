#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c11 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c11 = 0x80;

struct alignas(8) ChunkState_55f1450_c11 {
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

static_assert(sizeof(ChunkState_55f1450_c11) == 0x70, "ChunkState_55f1450_c11 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c11, rbx) == 0x00, "ChunkState_55f1450_c11 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c11, rbp) == 0x08, "ChunkState_55f1450_c11 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c11, rdi) == 0x10, "ChunkState_55f1450_c11 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c11, r10) == 0x68, "ChunkState_55f1450_c11 r10 offset");

// Forward declarations for callees invoked in chunk 0x5601873..0x5602ffd.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl, 0x9BC830 alloc, 0x9D6D0 stl.
// Lift-set callees: 0x56C4CA0, 0xE935700, 0x56C5470, 0xA78940, 0xEEC6DE0.
// Indirect slot 0xF99FFA0 (vendor thunk) is read at call time and its rax target is
// called; never called by name.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void* sub_9d6d0(void* rcx, void* rdx, uintptr_t r8);
} // namespace boundary

uintptr_t sub_56c4ca0(void* rcx, void* rdx);
void* sub_e935700(void* rcx, uintptr_t rdx);
void* sub_56c5470(void* rcx, void* rdx, void* r8, void* r9);
uintptr_t sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);

static inline void sub_55f1450_chunk_c11(ChunkState_55f1450_c11& s);

} // namespace passes
} // namespace native
