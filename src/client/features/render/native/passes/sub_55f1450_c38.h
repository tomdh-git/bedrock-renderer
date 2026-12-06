#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 38/54: range [0x56290d3, 0x562a895).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// rbp = rsp + 0x80; every stack slot in this chunk is addressed through rbp.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;

// Chunk state passed to the step function of chunk 38/54 (range 0x56290d3..0x562a895).
// Live-in registers at 0x56290d3: rbx, rbp, r9 and the zero vector xmm15; the
// remaining GPR fields are carried so that every out-of-chunk edge (goto target)
// leaves the register file exactly as the original block would.
// rsp is implicit (frame-live through rbp). The chunk reads/writes the full GPR
// file and xmm0..xmm15 scratch.
struct alignas(8) ChunkState_55f1450_c38 {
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

static_assert(sizeof(ChunkState_55f1450_c38) == 0x70, "ChunkState_55f1450_c38 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c38, rbx) == 0x00, "ChunkState_55f1450_c38 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c38, rbp) == 0x08, "ChunkState_55f1450_c38 rbp offset");
static_assert(offsetof(ChunkState_55f1450_c38, r10) == 0x68, "ChunkState_55f1450_c38 r10 offset");

// Forward declarations for callees invoked in chunk 0x56290d3..0x562a895.
// Boundary callees (docs/data/native_boundary.tsv): 0x76A8A0 stl, 0x655CEA0 stl,
// 0x9BC830 alloc, 0x9D6D0 stl.
// Lift-set callees (docs/data/native_functions.tsv): 0xE935700, 0xEEC6DE0,
// 0xEEC6EC0, 0x569A9B0, 0x569CBF0, 0xA78940.
// The indirect-call guard slot 0xF99FFA0 is never called by name: each site calls
// the pointer the listing loads into rax (allocator vtable entry or object vtable
// slot), at the same arguments.
namespace boundary {
void sub_76a8a0(void* rcx, void* rdx);
void sub_655cea0(void* rcx);
void sub_9bc830(void* rcx);
void sub_9d6d0(void* rcx, uint64_t rdx, void* r8, const void* r9);
} // namespace boundary

void sub_e935700(void* rcx, void* rdx);
void sub_eec6de0(void* rcx, const void* rdx, uintptr_t r8);
void sub_eec6ec0(void* rcx, const void* rdx, uintptr_t r8);
void sub_569a9b0(void* rcx, void* rdx);
void sub_569cbf0(void* rcx, void* rdx, void* r8, void* r9, void* s0);
void sub_a78940(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Signature of the chunk step function: reads live-in registers, executes
// [0x56290d3, 0x562a895), writes live-out registers back into the same struct.
static inline void sub_55f1450_chunk_c38(ChunkState_55f1450_c38& s);

} // namespace passes

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 38 (0x56290d3..0x562a895).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);
