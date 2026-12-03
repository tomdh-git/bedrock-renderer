#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0].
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

// Stack slots touched by this chunk (0x6726364..0x6726398).
constexpr uint64_t kStack_6722cb0_c74_flag_byte = 0x818;   // byte read at [rbp+0x818]
constexpr uint64_t kStack_6722cb0_c74_arg_5560 = 0x560;    // address handed to 0x67E1840
constexpr uint64_t kStack_6722cb0_c74_arg_7370 = 0x370;    // address carried to 0x672a1a0 (chunk 195)

// Global read by this chunk (rip-relative operand `[0x1233E1B0]`).
constexpr uintptr_t kGlobal_6722cb0_c74_1233E1B0 = 0x1233E1B0;

// Data slot whose qword is the indirect call target (`call qword ptr [0xF99FFA0]`);
// the slot holds sub_eea6040, a `jmp rax` thunk (docs/data/native_boundary.tsv, vendor).
constexpr uintptr_t kSlot_6722cb0_c74_F99FFA0 = 0xF99FFA0;

// Chunk state passed to the step function of chunk 75/207 (range 0x6726364..0x6726398).
// Live-in registers at 0x6726364 (docs/data/native_chunks/6722cb0.tsv line 75):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c74 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rsi;   // +0x48
};

static_assert(sizeof(ChunkState_6722cb0_c74) == 0x50, "ChunkState_6722cb0_c74 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, r12) == 0x00, "ChunkState_6722cb0_c74 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, r13) == 0x08, "ChunkState_6722cb0_c74 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, r14) == 0x10, "ChunkState_6722cb0_c74 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, r15) == 0x18, "ChunkState_6722cb0_c74 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, rax) == 0x20, "ChunkState_6722cb0_c74 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, rbp) == 0x28, "ChunkState_6722cb0_c74 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, rbx) == 0x30, "ChunkState_6722cb0_c74 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, rcx) == 0x38, "ChunkState_6722cb0_c74 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, rdi) == 0x40, "ChunkState_6722cb0_c74 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c74, rsi) == 0x48, "ChunkState_6722cb0_c74 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726364, 0x6726398),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds 10 instructions, two calls and a tail jump to 0x672a1a0 (chunk 195).
static inline void sub_6722cb0_chunk_c74(ChunkState_6722cb0_c74& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 75 (0x6726364..0x6726398). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
