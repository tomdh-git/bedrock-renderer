#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8C0] (prologue 0x6722cb0..0x6722d12).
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

// Vector field offsets used by chunk c23 on the object in r15 (vector<uint16_t>):
//   begin +0x8A0, end +0x8A8, capacity +0x8B0  [V: 0x6724844 mov rdx,[r15+0x8A8];
//   0x672484b cmp rdx,[r15+0x8B0]; 0x6724862 add qword ptr [r15+0x8A8],2]
constexpr uint64_t kVec16_6722cb0_begin = 0x8A0;
constexpr uint64_t kVec16_6722cb0_end = 0x8A8;
constexpr uint64_t kVec16_6722cb0_cap = 0x8B0;

// Chunk state passed to the step function of chunk 23/207 (range 0x6724f48..0x6724f5c).
// Live-in registers at 0x6724f48 (docs/data/native_chunks/6722cb0.tsv line 24):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   rcx is overwritten by the first instruction (0x6724f48 lea rcx,[r15+0x8A0]); rax is not read by this chunk.
//   rdx is read by the call (0x6724f56 call 0x1EF6F90) and is clobbered by it; r8 is defined here (lea).
//   After the call only the callee-saved registers keep their values: rbx,rbp,rdi,rsi,r12-r15.
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c23 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rdx;   // +0x20  vector end pointer consumed by the boundary call
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
};

static_assert(sizeof(ChunkState_6722cb0_c23) == 0x48, "ChunkState_6722cb0_c23 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c23, r12) == 0x00, "ChunkState_6722cb0_c23 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c23, r15) == 0x18, "ChunkState_6722cb0_c23 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c23, rdx) == 0x20, "ChunkState_6722cb0_c23 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c23, rbp) == 0x28, "ChunkState_6722cb0_c23 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c23, rsi) == 0x40, "ChunkState_6722cb0_c23 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6724f48, 0x6724f5c),
// writes the live-out (callee-saved) registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c23(ChunkState_6722cb0_c23& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 23 (0x6724f48..0x6724f5c). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
