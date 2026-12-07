#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size_c12 = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off_c12 = 0x80;

struct alignas(8) ChunkState_55f1450_c12 {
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

static_assert(sizeof(ChunkState_55f1450_c12) == 0x70, "ChunkState_55f1450_c12 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c12, rbx) == 0x00, "ChunkState_55f1450_c12 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c12, rbp) == 0x08, "ChunkState_55f1450_c12 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c12, rdi) == 0x10, "ChunkState_55f1450_c12 rdi offset");
static_assert(offsetof(ChunkState_55f1450_c12, r10) == 0x68, "ChunkState_55f1450_c12 r10 offset");

// Chunk 12/54 of sub_55f1450 (VV frame-graph builder), range 0x5602ffd..0x56047f8.
// Live-in: full register file in ChunkState_55f1450_c12; memory addressed through the
// rbp frame base (rbp = rsp + 0x80, frame 0x3398 bytes; prologue 0x55f1450..0x55f14cd).
// The step function copies the register file into locals at entry and writes them back
// at exit; out-of-chunk gotos land on labels defined at the end of the step function.
//
// Callees invoked in this chunk:
//   Boundary (docs/data/native_boundary.tsv): sub_76a8a0 (stl), sub_655cea0 (stl),
//   sub_9bc830 (alloc), sub_9d6d0 (stl)  -> native::boundary:: wrappers.
//   Lift-set (already lifted): sub_56c4ca0, sub_e935700, sub_56c5950, sub_a78940,
//   sub_eec6de0, sub_eec6ec0 -> native::passes:: symbols declared below.
//   Indirect slot 0xF99FFA0 (compiler guard): real target is the pointer loaded into
//   RAX just before each call (vtable slot of the object); called directly, never by
//   name and never through sub_eea6040 (docs/OPENCODE_BRIEF.md rule).
//
// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md):
//   // LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);

namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void* sub_9d6d0(void* rcx, void* rdx, uintptr_t r8);
} // namespace boundary

uintptr_t sub_56c4ca0(void* rcx, void* rdx);
void* sub_e935700(void* rcx, uintptr_t rdx);
void* sub_56c5950(void* rcx, void* rdx, void* r8, void* r9, void* a5);
uintptr_t sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);
void* sub_eec6de0(void* rcx, const void* rdx, uint64_t r8);
void* sub_eec6ec0(void* rcx, void* rdx, uintptr_t r8);

static inline void sub_55f1450_chunk_c12(ChunkState_55f1450_c12& s);

} // namespace passes
} // namespace native
