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

// Chunk 104/207 release of a shared_ptr-style control block addressed by r14.
// The control block carries a strong count at +0x8, a weak count at +0xC and a vtable at +0x0.
constexpr uint64_t kStrongCount_6722cb0_c103_off = 0x8;   // [r14+0x8] strong reference count (lock dec)
constexpr uint64_t kWeakCount_6722cb0_c103_off = 0xC;     // [r14+0xC] weak reference count (lock dec)
constexpr uint64_t kVtableSlot_6722cb0_c103_dispose = 0x0; // vtable slot 0: dispose managed object
constexpr uint64_t kVtableSlot_6722cb0_c103_destroy = 0x8; // vtable slot 1: destroy control block
constexpr uint64_t kCallSlot_6722cb0_c103 = 0xF99FFA0;     // loader-resolved call slot sub_eea6040 (`jmp rax`)

// Chunk state passed to the step function of chunk 104/207 (range 0x6726bbe..0x6726beb).
// Live-in registers at 0x6726bbe (docs/data/native_chunks/6722cb0.tsv line 104):
//   r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rcx and rdx are not live-in for this chunk; rcx is written to r14 before each call.
struct alignas(8) ChunkState_6722cb0_c103 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
};

static_assert(sizeof(ChunkState_6722cb0_c103) == 0x48, "ChunkState_6722cb0_c103 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, r12) == 0x00, "ChunkState_6722cb0_c103 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, r13) == 0x08, "ChunkState_6722cb0_c103 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, r14) == 0x10, "ChunkState_6722cb0_c103 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, r15) == 0x18, "ChunkState_6722cb0_c103 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, rax) == 0x20, "ChunkState_6722cb0_c103 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, rbp) == 0x28, "ChunkState_6722cb0_c103 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, rbx) == 0x30, "ChunkState_6722cb0_c103 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, rdi) == 0x38, "ChunkState_6722cb0_c103 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c103, rsi) == 0x40, "ChunkState_6722cb0_c103 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726bbe, 0x6726beb),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c103(ChunkState_6722cb0_c103& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 104 (0x6726bbe..0x6726beb). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
