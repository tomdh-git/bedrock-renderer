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

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Stack slot referenced by this chunk: [rbp+0x80] flag byte compared with 3 (0x672a1a5).
constexpr uint64_t kStack_6722cb0_c194_slot_80 = 0x80;
// Immediate compared against [rbp+0x80] (0x672a1a5: cmp byte ptr [rbp+0x80],3).
constexpr uint8_t kImm_6722cb0_c194_3 = 3;

// Chunk state passed to the step function of chunk 195/207 (range 0x672a1a0..0x672a1ae).
// Live-in registers at 0x672a1a0 (docs/data/native_chunks/6722cb0.tsv line 195):
//   r12,r13,r14,r15,rbp,rbx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   rax,rcx,rdx,r8,r9 are dead at entry (volatile call-arg regs, not part of the passed state).
//   The previous chunk (0x672a198  mov rcx,r15) leaves rcx = r15, so the call below passes r15 as the
//   sub_67e23f0 object argument.
struct alignas(8) ChunkState_6722cb0_c194 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rbp;   // +0x20
    uintptr_t rbx;   // +0x28
    uintptr_t rdi;   // +0x30
    uintptr_t rsi;   // +0x38
};

static_assert(sizeof(ChunkState_6722cb0_c194) == 0x40, "ChunkState_6722cb0_c194 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c194, r12) == 0x00, "ChunkState_6722cb0_c194 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c194, rsi) == 0x38, "ChunkState_6722cb0_c194 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672a1a0, 0x672a1ae),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c194(ChunkState_6722cb0_c194& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Forward declaration of callee in the lift set: 0x67E23F0 (sub_67e23f0; in lift set per dossier, not boundary).
void sub_67e23f0(void* rcx);                                        // 0x67E23F0

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 195 (0x672a1a0..0x672a1ae). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
