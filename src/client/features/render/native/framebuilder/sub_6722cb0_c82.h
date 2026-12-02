#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 82/207: range 0x672653f..0x6726553 (0x14 bytes, four instructions; see docs/data/native_chunks/6722cb0.tsv line 82).
// Frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Chunk state passed to the step function of chunk 82/207 (range 0x672653f..0x6726553).
// Live-in registers at 0x672653f (docs/data/native_chunks/6722cb0.tsv line 82):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r8 and r9 are NOT live-in at 0x672653f (dead at entry): r8 is written by the chunk itself
// (lea r8,[rbp+0x598] at 0x6726546) and r9 is passed as 0. rax is live-in and is overwritten
// by the boundary call's result. Struct: 11 registers * 8 bytes = 0x58 bytes, offsets +0x00..+0x50.
struct alignas(8) ChunkState_6722cb0_c82 {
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
    // rsp is implicit (machine stack pointer); not part of the passed state
};

static_assert(sizeof(ChunkState_6722cb0_c82) == 0x58, "ChunkState_6722cb0_c82 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c82, r12) == 0x00, "ChunkState_6722cb0_c82 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c82, rbp) == 0x28, "ChunkState_6722cb0_c82 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c82, rsi) == 0x50, "ChunkState_6722cb0_c82 rsi offset mismatch");

// Boundary callee: sub_14db710 is classified `stl` (docs/data/native_boundary.tsv line 192).
// Called at 0x672654d with rcx = r15 + 0x630, rdx = live-in 2nd argument, r8 = rbp + 0x598,
// r9 dead at entry -> 0; the result is returned in rax.
uintptr_t boundary_sub_14db710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Step function signature: reads the live-in registers, executes [0x672653f, 0x6726553),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c82(ChunkState_6722cb0_c82& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; a1=rcx, a2=rdx, a3=r8d, a4=r9
// of the x64 Microsoft ABI; dominant exit is a loop back-jump, see dossier).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 82 (0x672653f..0x6726553). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
