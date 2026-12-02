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

// Chunk 32/207 (range 0x6725203..0x6725217) addresses used by the translated body.
constexpr uint64_t kChunk31_vector_off = 0x750;  // 0x6725203  lea rcx,[r14+0x750]   (vector self = r14 + 0x750)
constexpr uint64_t kChunk31_elem_off = 0x6B0;    // 0x672520a  lea r8,[rbp+0x6B0]    (source element on the stack frame)

// Chunk state passed to the step function of chunk 32/207 (range 0x6725203..0x6725217).
// Live-in registers at 0x6725203 (docs/data/native_chunks/6722cb0.tsv line 32):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r8 and r9 are NOT live-in at 0x6725203 (dead at entry): r8 is written by the chunk itself and r9 is not
// passed as a call argument (same convention as chunk 26/207 at 0x6725053 and chunk 28/207 at 0x67250e3).
struct alignas(8) ChunkState_6722cb0_c31 {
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

static_assert(sizeof(ChunkState_6722cb0_c31) == 0x58, "ChunkState_6722cb0_c31 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, r12) == 0x00, "ChunkState_6722cb0_c31 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, r13) == 0x08, "ChunkState_6722cb0_c31 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, r14) == 0x10, "ChunkState_6722cb0_c31 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, r15) == 0x18, "ChunkState_6722cb0_c31 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rax) == 0x20, "ChunkState_6722cb0_c31 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rbp) == 0x28, "ChunkState_6722cb0_c31 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rbx) == 0x30, "ChunkState_6722cb0_c31 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rcx) == 0x38, "ChunkState_6722cb0_c31 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rdi) == 0x40, "ChunkState_6722cb0_c31 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rdx) == 0x48, "ChunkState_6722cb0_c31 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c31, rsi) == 0x50, "ChunkState_6722cb0_c31 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725203, 0x6725217),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c31(ChunkState_6722cb0_c31& s);

} // namespace framebuilder
} // namespace native

// Forward declaration of callee in the lift set: 0x6760A80 (sub_6760a80, helpers).
// Signature from src/client/features/render/native/helpers/sub_6760a80.h:
//   void* sub_6760a80(void* self, void* a1, void* a2);   -> RCX=self, RDX=insert position, R8=source element
namespace native {
namespace helpers {
void* sub_6760a80(void* self, void* a1, void* a2);
}
}

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 32 (0x6725203..0x6725217). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
