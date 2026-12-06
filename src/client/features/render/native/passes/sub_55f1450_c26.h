#pragma once
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

// Chunk 26/54 of sub_55f1450 (VV frame-graph builder), range [0x56175fc, 0x5618dbc).
// rbp = rsp + 0x80; the frame is kFrame_55f1450_c26_size bytes (prologue at 0x55f1450).
constexpr uint32_t kFrame_55f1450_c26_size = 0x3398;
constexpr uint32_t kFrame_55f1450_c26_rbp_rsp_off = 0x80;

// Live state crossing the chunk boundary. The 14 GPRs follow chunk 25's layout; xmm6 is
// the scalar double factor applied to the squared node distance at 0x56184f4. xmm15 is
// zero for the whole function (set before this chunk) and its stores are emitted as zero
// stores; it therefore needs no state field.
struct alignas(8) ChunkState_55f1450_c26 {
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
    double xmm6;     // +0x70
};

static_assert(sizeof(ChunkState_55f1450_c26) == 0x78, "ChunkState_55f1450_c26 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c26, rbx) == 0x00, "ChunkState_55f1450_c26 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c26, r10) == 0x68, "ChunkState_55f1450_c26 r10 offset");
static_assert(offsetof(ChunkState_55f1450_c26, xmm6) == 0x70, "ChunkState_55f1450_c26 xmm6 offset");

// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl,
// 0x9BC830 alloc, 0x9D6D0 stl. Lift-set callees: 0x5694A50, 0xA78940, 0xE935700,
// 0xE93B480, 0xEEC6DE0, 0xEEC6EC0, 0x5689800 (each has its own native_functions.tsv row).
// Indirect slot 0xF99FFA0 (= sub_eea6040 vendor thunk) is read at call time, never called
// by name: the pointer the listing loads into rax is called with the listed arguments.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_9d6d0(void* rcx, void* rdx);
} // namespace boundary

void sub_5694a50(void* rcx, void* rdx, uintptr_t r8);
void sub_a78940(void* rcx, void* rdx, uintptr_t r8, uintptr_t r9);
void sub_e935700(void* rcx, uintptr_t rdx);
uintptr_t sub_e93b480(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
void sub_eec6de0(void* rcx, const void* rdx, std::size_t r8);
void sub_eec6ec0(void* rcx, const void* rdx, std::size_t r8);
void sub_5689800(void* rcx, void* rdx, std::size_t r8);

static inline void sub_55f1450_chunk_c26(ChunkState_55f1450_c26& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 26 (0x56175fc..0x5618dbc).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
