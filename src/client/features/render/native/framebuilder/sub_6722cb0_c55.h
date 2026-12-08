#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 56/207: 0x6725dd7..0x6725dee (0x17 bytes, 5 instructions, 1 call to helpers::sub_6760710).
// Stack = frame-live, 0x998-byte frame; prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80];
// rbp = rsp + 0x80 after prologue; stack slots [rbp-0xc0 .. rbp+0x970].
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760710.h"

namespace native {
namespace framebuilder {

constexpr uint64_t kChunk56_r14_off_768 = 0x768; // 0x6725dd7  lea rcx,[r14+0x768]
constexpr uint64_t kChunk56_rbp_off_580 = 0x580; // 0x6725de1  lea r8,[rbp+0x580]

// Chunk state passed to the step function of chunk 56/207 (range 0x6725dd7..0x6725dee).
// Live-in registers at 0x6725dd7 (docs/data/native_chunks/6722cb0.tsv line 56):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp implicit (frame-live).
// The step function reads r14/rdi/rbp to build the three x64 ABI arguments of
// helpers::sub_6760710(VecBase* self, Element* where, Element* value), calls it, and writes back all registers.
struct alignas(8) ChunkState_6722cb0_c55 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10  base of the `self` argument (+0x768)
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20  receives the call return value (Element*)
    uintptr_t rbp;   // +0x28  frame base of the `value` argument (+0x580)
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38  holds `self` at the call site
    uintptr_t rdi;   // +0x40  holds `where` at the call site
    uintptr_t rdx;   // +0x48  holds `where` at the call site
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c55) == 0x58, "ChunkState_6722cb0_c55 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c55, r12) == 0x00, "ChunkState_6722cb0_c55 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c55, r14) == 0x10, "ChunkState_6722cb0_c55 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c55, rax) == 0x20, "ChunkState_6722cb0_c55 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c55, rbp) == 0x28, "ChunkState_6722cb0_c55 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c55, rdi) == 0x40, "ChunkState_6722cb0_c55 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c55, rsi) == 0x50, "ChunkState_6722cb0_c55 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725dd7, 0x6725dee),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c55(ChunkState_6722cb0_c55& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 1..207; this unit provides chunk 56 (0x6725dd7..0x6725dee). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
