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

// Chunk 185/207 (0-indexed c184) range 0x6729b76..0x6729ba6.
// Stack slots read/written in this chunk (all inside [rbp-0xc0 .. rbp+0x970]):
constexpr uint64_t kChunk185_6722cb0_slot_rbp_7B0 = 0x7B0;  // 8-byte read: rax = [rbp+0x7B0] (lea then cmp)
constexpr uint64_t kChunk185_6722cb0_slot_rbp_7E0 = 0x7E0;  // 8-byte read: r14 = [rbp+0x7E0] (at 0x6729b9f)
constexpr uint64_t kChunk185_6722cb0_global_1233E1A8 = 0x1233E1A8; // allocator-object slot read at 0x6729b82

// Chunk state passed to the step function of chunk 185/207 (range 0x6729b76..0x6729ba6).
// Live-in registers at 0x6729b76 (docs/data/native_chunks/6722cb0.tsv line 185):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Struct: 11 registers * 8 bytes = 0x58 bytes, offsets +0x00..+0x50.
struct alignas(8) ChunkState_6722cb0_c184 {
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

static_assert(sizeof(ChunkState_6722cb0_c184) == 0x58, "ChunkState_6722cb0_c184 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c184, r12) == 0x00, "ChunkState_6722cb0_c184 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c184, r14) == 0x10, "ChunkState_6722cb0_c184 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c184, r15) == 0x18, "ChunkState_6722cb0_c184 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c184, rbp) == 0x28, "ChunkState_6722cb0_c184 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c184, rsi) == 0x50, "ChunkState_6722cb0_c184 rsi offset mismatch");

// Function-pointer type for the call at 0x6729b98: the listing has already loaded the real target
// into rax (allocator vtable slot [rax+0x10], 0x6729b91), so the step calls that pointer directly
// with the allocator object (rcx) and r14 (rdx); the 0xF99FFA0 guard dispatch is never read.
using deallocate_fn = uintptr_t (*)(void*, uintptr_t);

// Signature of the chunk step function: reads the live-in registers, executes [0x6729b76, 0x6729ba6),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c184(ChunkState_6722cb0_c184& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 185 (0x6729b76..0x6729ba6). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native