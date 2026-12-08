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

// Chunk state passed to the step function of chunk 206/207 (range 0x672a337..0x672a350).
// Live-in registers at 0x672a337 (docs/data/native_chunks/6722cb0.tsv line 206):
//   r14,rbp,rbx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   rcx,rdx,r8,r9,rax are dead at entry (this chunk sets them); the indirect call's return is dead.
// Frame: 0x998-byte frame below entry rsp; rbp = rsp + 0x80; slots [rbp-0xc0 .. rbp+0x970].
// This chunk writes one stack slot [rsp+0x20] = [rbp-0x60] (zeroed) and performs one indirect call.
constexpr uint64_t kStack_6722cb0_c205b_slot_60 = 0x60; // [rbp-0x60] == [rsp+0x20] (0x672a337  mov qword ptr [rsp+0x20],0)
constexpr uint64_t kSlot_6722cb0_c205b_F9A8C78 = 0xF9A8C78; // 0x672a34a  call qword ptr [0xF9A8C78]  ; [data_f9a8c78]

struct alignas(8) ChunkState_6722cb0_c205b {
    uintptr_t r14;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rbx;   // +0x10
    uintptr_t rsi;   // +0x18
    // rsp is implicit (machine stack pointer); not part of the passed state
};

static_assert(sizeof(ChunkState_6722cb0_c205b) == 0x20, "ChunkState_6722cb0_c205b size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c205b, r14) == 0x00, "ChunkState_6722cb0_c205b r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c205b, rbp) == 0x08, "ChunkState_6722cb0_c205b rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c205b, rbx) == 0x10, "ChunkState_6722cb0_c205b rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c205b, rsi) == 0x18, "ChunkState_6722cb0_c205b rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672a337, 0x672a350),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds six instructions: 0x672a337 mov qword ptr [rsp+0x20],0 (stack slot zeroed via [rbp-0x60]);
// 0x672a340 xor ecx,ecx; 0x672a342 xor edx,edx; 0x672a344 xor r8d,r8d; 0x672a347 xor r9d,r9d;
// 0x672a34a call qword ptr [0xF9A8C78] (indirect call through data slot 0xF9A8C78, args all zero, return dead).
// No branch; fall-through successor is 0x672a350 (chunk 207). Live-ins r14,rbp,rbx,rsi pass through unchanged.
static inline void sub_6722cb0_chunk_c205b(ChunkState_6722cb0_c205b& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 206 (0x672a337..0x672a350). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native