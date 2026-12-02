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

// Chunk state passed to the step function of chunk 70/207 (range 0x6726226..0x672623a, 0x14 bytes, four instructions).
// Live-in registers at 0x6726226 (docs/data/native_chunks/6722cb0.tsv line 70):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r8 and r9 are NOT live-in at 0x6726226; the chunk forms r8 = rbp + 0x5A0 itself and passes 0 for r9 at the call.
struct alignas(8) ChunkState_6722cb0_c69 {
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
    // rsp is implicit (machine stack pointer), not part of the passed state.
};

static_assert(sizeof(ChunkState_6722cb0_c69) == 0x58, "ChunkState_6722cb0_c69 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, r12) == 0x00, "ChunkState_6722cb0_c69 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, r13) == 0x08, "ChunkState_6722cb0_c69 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, r14) == 0x10, "ChunkState_6722cb0_c69 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, r15) == 0x18, "ChunkState_6722cb0_c69 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rax) == 0x20, "ChunkState_6722cb0_c69 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rbp) == 0x28, "ChunkState_6722cb0_c69 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rbx) == 0x30, "ChunkState_6722cb0_c69 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rcx) == 0x38, "ChunkState_6722cb0_c69 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rdi) == 0x40, "ChunkState_6722cb0_c69 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rdx) == 0x48, "ChunkState_6722cb0_c69 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c69, rsi) == 0x50, "ChunkState_6722cb0_c69 rsi offset mismatch");

// Layout constants used by this chunk (addresses only, no memory access by the chunk itself).
constexpr uint64_t kChunk_6722cb0_c69_self_off = 0x690;  // lea rcx,[r15+0x690]: vector object inside the r15 record
constexpr uint64_t kChunk_6722cb0_c69_src_off  = 0x5A0;  // lea r8,[rbp+0x5A0]: source value in the stack frame
static_assert(kChunk_6722cb0_c69_self_off == 0x690, "kChunk_6722cb0_c69_self_off mismatch");
static_assert(kChunk_6722cb0_c69_src_off  == 0x5A0, "kChunk_6722cb0_c69_src_off mismatch");
static_assert(static_cast<int64_t>(kStack_6722cb0_slot_lo) <=
              static_cast<int64_t>(kChunk_6722cb0_c69_src_off) &&
              kChunk_6722cb0_c69_src_off <= kStack_6722cb0_slot_hi,
              "kChunk_6722cb0_c69_src_off outside the live stack frame [rbp-0xc0 .. rbp+0x970]");

// Signature of the chunk step function: reads the live-in registers from `s`, executes [0x6726226, 0x672623a),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c69(ChunkState_6722cb0_c69& s);

} // namespace framebuilder
} // namespace native

// Forward declaration of the boundary callee: 0x1EF6F90 (class stl, docs/data/native_boundary.tsv line 210),
// called through the native::boundary wrapper (address resolved from Sigs.json at install, symbol "sub_1ef6f90").
namespace native {
namespace boundary {
uintptr_t sub_1ef6f90(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
} // namespace boundary
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 70/207 (0x6726226..0x672623a). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
