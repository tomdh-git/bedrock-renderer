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

// Stack slots this chunk touches (frame-relative displacements from rbp).
constexpr uint64_t kChunk_6722cb0_c130_slot_558 = 0x558;  // [rbp+0x558] 8-byte read into rax (0x67282b5)
constexpr uint64_t kChunk_6722cb0_c130_slot_818 = 0x818;  // [rbp+0x818] 8-byte read compared with rax (0x67282bc)

// Chunk state passed to the step function of chunk 131/207 (range 0x67282b5..0x67282c9).
// Live-in registers at 0x67282b5 (docs/data/native_chunks/6722cb0.tsv line 131):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c130 {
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

static_assert(sizeof(ChunkState_6722cb0_c130) == 0x58, "ChunkState_6722cb0_c130 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c130, r12) == 0x00, "ChunkState_6722cb0_c130 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c130, rbp) == 0x28, "ChunkState_6722cb0_c130 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c130, rsi) == 0x50, "ChunkState_6722cb0_c130 rsi offset mismatch");
static_assert(static_cast<int64_t>(kChunk_6722cb0_c130_slot_558) >= static_cast<int64_t>(kStack_6722cb0_slot_lo),
              "chunk 130 slot [rbp+0x558] below the frame");
static_assert(kChunk_6722cb0_c130_slot_558 <= kStack_6722cb0_slot_hi, "chunk 130 slot [rbp+0x558] above the frame");
static_assert(static_cast<int64_t>(kChunk_6722cb0_c130_slot_818) >= static_cast<int64_t>(kStack_6722cb0_slot_lo),
              "chunk 130 slot [rbp+0x818] below the frame");
static_assert(kChunk_6722cb0_c130_slot_818 <= kStack_6722cb0_slot_hi, "chunk 130 slot [rbp+0x818] above the frame");

// Signature of the chunk step function: reads the live-in registers, executes [0x67282b5, 0x67282c9),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds three instructions: mov rax,[rbp+0x558]; cmp [rbp+0x818],rax; jne 0x672889B.
static inline void sub_6722cb0_chunk_c130(ChunkState_6722cb0_c130& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 131 (0x67282b5..0x67282c9). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
