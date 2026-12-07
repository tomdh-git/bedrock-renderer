#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c10 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c10 = 0x80;

struct alignas(8) ChunkState_55f1450_c10 {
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

static_assert(sizeof(ChunkState_55f1450_c10) == 0x70, "ChunkState_55f1450_c10 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c10, rbx) == 0x00, "ChunkState_55f1450_c10 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c10, rbp) == 0x08, "ChunkState_55f1450_c10 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c10, rdi) == 0x10, "ChunkState_55f1450_c10 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c10, r10) == 0x68, "ChunkState_55f1450_c10 r10 offset");

// Forward declarations for callees invoked in chunk 0x5600080..0x5601873.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl, 0x9BC830 alloc, 0x9D6D0 stl.
// Lift-set callees: 0x56C4CA0, 0x56C4F80, 0xE935700, 0xA78940, 0xEEC6DE0, 0xEEC6EC0.
// Indirect slot 0xF99FFA0 (compiler guard) is read at call time and its target is called; never called by name.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void* sub_9d6d0(void* rcx, void* rdx, uintptr_t r8);
} // namespace boundary

// Lift-set callees (forward declared with their native symbols)
uintptr_t sub_56c4ca0(void* rcx, void* rdx);
uintptr_t sub_56c4f80(void* rcx, void* rdx, void* r8, void* r9);
void* sub_e935700(void* rcx, uintptr_t rdx);
uintptr_t sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);

// Indirect calls (call qword ptr [0xF99FFA0]): the target is the value the listing
// loads into RAX immediately before each call; call that pointer directly with real
// arguments. Never read 0xF99FFA0 and never call sub_eea6040 by name.

static inline void sub_55f1450_chunk_c10(ChunkState_55f1450_c10& s);

} // namespace passes
} // namespace native
