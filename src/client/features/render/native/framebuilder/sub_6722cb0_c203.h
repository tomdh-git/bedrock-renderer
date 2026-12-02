#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958; lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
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

// Chunk state passed to the step function of chunk 203/207 (range 0x672a325..0x672a32b).
// Live-in registers at 0x672a325 (docs/data/native_chunks/6722cb0.tsv line 203):
//   r14,rbp,rbx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   rcx,rdx,r8,r9,rax,rdi are dead at 0x672a325 (no register value is available to pass as an argument
//   at the 0x672a325 call site).
// Frame: 0x998-byte frame below entry rsp; rbp = rsp + 0x80; stack slots [rbp-0xc0 .. rbp+0x970] live;
// this chunk performs no stack access and no memory access at all.
struct alignas(8) ChunkState_6722cb0_c203 {
    uintptr_t r14;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rbx;   // +0x10
    uintptr_t rsi;   // +0x18
};

static_assert(sizeof(ChunkState_6722cb0_c203) == 0x20, "ChunkState_6722cb0_c203 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c203, r14) == 0x00, "ChunkState_6722cb0_c203 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c203, rsi) == 0x18, "ChunkState_6722cb0_c203 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672a325, 0x672a32b),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// 0x672a325  call 0xB432E0 is a boundary call (0xb432e0, crt, docs/data/native_boundary.tsv line 173);
// rcx/rdx/r8/r9 are dead at 0x672a325, so the call takes no arguments. 0x672a32a nop has no effect.
static inline void sub_6722cb0_chunk_c203(ChunkState_6722cb0_c203& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 203 (0x672a325..0x672a32b). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
