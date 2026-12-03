#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Prologue 0x6722cb0..0x6722d12: push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80] -> 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Forward declaration of the callee in the lift set: 0x6760A80 (sub_6760a80, helpers).
// Signature from src/client/features/render/native/helpers/sub_6760a80.h:
//   void* sub_6760a80(void* self, void* a1, void* a2);   // RCX=self, RDX=a1, R8=a2
// Used by chunk 138/207 (range 0x6728ac2..0x6728ad6) as sub_6760a80(rcx=r14+0x750, rdx=live-in insert position, r8=rbp+0x6C8).
void* sub_6760a80(void* self, void* a1, void* a2);

// Chunk state passed to the step function of chunk 138/207 (range 0x6728ac2..0x6728ad6, 20 bytes, four instructions).
// Live-in registers at 0x6728ac2 (docs/data/native_chunks/6722cb0.tsv line 138):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r8 and r9 are dead at entry (not live-in, not members). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access and no memory access.
struct alignas(8) ChunkState_6722cb0_c137 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38 (overwritten in-chunk with r14 + 0x750)
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48 (passed unchanged into the call)
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c137) == 0x58, "ChunkState_6722cb0_c137 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c137, r12) == 0x00, "ChunkState_6722cb0_c137 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c137, rsi) == 0x50, "ChunkState_6722cb0_c137 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers from s, executes [0x6728ac2, 0x6728ad6),
// writes the live-out registers back into s. rsp is not part of the passed state.
// First instruction of the range: 0x6728ac2  lea rcx,[r14+0x750]  // last instruction of the range: 0x6728ad5  nop
static inline void sub_6722cb0_chunk_c137(ChunkState_6722cb0_c137& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; scalar argument types follow the x64
// Microsoft ABI: rcx, rdx, r8d, r9 of the original function at entry).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 138 (0x6728ac2..0x6728ad6). Footprint = nullptr until
// the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
