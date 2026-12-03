#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Chunk state passed to the step function of chunk 170/207 (range 0x6729419..0x6729437).
// Live-in registers at 0x6729419 (docs/data/native_chunks/6722cb0.tsv line 170):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c169 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c169) == 0x58, "ChunkState_6722cb0_c169 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, r12) == 0x00, "ChunkState_6722cb0_c169 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, r13) == 0x08, "ChunkState_6722cb0_c169 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, r14) == 0x10, "ChunkState_6722cb0_c169 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, r15) == 0x18, "ChunkState_6722cb0_c169 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rax) == 0x20, "ChunkState_6722cb0_c169 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rbp) == 0x28, "ChunkState_6722cb0_c169 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rbx) == 0x30, "ChunkState_6722cb0_c169 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rcx) == 0x38, "ChunkState_6722cb0_c169 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rdi) == 0x40, "ChunkState_6722cb0_c169 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rdx) == 0x48, "ChunkState_6722cb0_c169 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c169, rsi) == 0x50, "ChunkState_6722cb0_c169 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729419, 0x6729437),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c169(ChunkState_6722cb0_c169& s);

} // namespace framebuilder
} // namespace native

// Indirect call at 0x672942f (call qword ptr [0xF99FFA0]): the slot holds the compiler's indirect-call
// guard, so the callee is the pointer the exe has in RAX = *(*[rcx] + 8) (virtual slot 1). The step
// function calls that pointer directly with the live arguments RCX and RDX.

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 170 (0x6729419..0x6729437). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
