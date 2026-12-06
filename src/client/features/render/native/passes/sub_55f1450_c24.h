#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

struct alignas(8) ChunkState_55f1450_c24 {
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

static_assert(sizeof(ChunkState_55f1450_c24) == 0x70, "ChunkState_55f1450_c24 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c24, rbx) == 0x00, "ChunkState_55f1450_c24 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c24, r10) == 0x68, "ChunkState_55f1450_c24 r10 offset");

// Forward declarations for callees invoked in chunk 0x5614a5c..0x561605c.
// Boundary callees (native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl,
// 0x9BC830 alloc, 0x9D6D0 stl. Lift-set callees: 0x5694A50, 0xE935700,
// 0xA78940, 0x5695F00, 0xEEC6DE0, 0xEEC6EC0. Indirect slot 0xF99FFA0
// (= sub_eea6040 vendor thunk) is read at call time, never called by name.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_9d6d0(void* rcx, void* rdx);
} // namespace boundary

// Lift-set callees (forward declarations; lifted by their own units, called through
// the x64 ABI the chunk uses). sub_eec6de0 / sub_eec6ec0 are NOT boundary: they are
// in the lift set (docs/data/native_functions.tsv callees_in_set).
void sub_5694a50(void* rcx, void* rdx);
void sub_e935700(void* rcx, void* rdx);
void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
void sub_5695f00(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6de0(void* rcx, void* rdx);
void sub_eec6ec0(void* rcx, void* rdx);

static inline void sub_55f1450_chunk_c24(ChunkState_55f1450_c24& s);

} // namespace passes
} // namespace native
