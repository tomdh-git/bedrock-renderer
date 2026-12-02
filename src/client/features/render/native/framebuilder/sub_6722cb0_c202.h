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

// Chunk state passed to the step function of chunk 202/207 (range 0x672a315..0x672a325).
// Live-in registers at 0x672a315 (docs/data/native_chunks/6722cb0.tsv line 202):
//   r14,r15,rbp,rbx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   rcx,rdx,r8,r9,rax,rdi are dead at entry (rcx is written by 0x672a315 mov ecx,0x30 before any use;
//   rax receives the 0x672a31a call 0x9BC830 result but is dead at the jump target 0x6722EF2: the first
//   touch of rax there is 0x6722f0e mov eax,[rbp+0x800] which overwrites it before any read).
// Frame: 0x998-byte frame below entry rsp; rbp = rsp + 0x80; stack slots [rbp-0xc0 .. rbp+0x970] live;
// this chunk performs no stack access and no memory access (the call may allocate via the boundary).
struct alignas(8) ChunkState_6722cb0_c202 {
    uintptr_t r14;   // +0x00
    uintptr_t r15;   // +0x08
    uintptr_t rbp;   // +0x10
    uintptr_t rbx;   // +0x18
    uintptr_t rsi;   // +0x20
};

static_assert(sizeof(ChunkState_6722cb0_c202) == 0x28, "ChunkState_6722cb0_c202 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c202, r14) == 0x00, "ChunkState_6722cb0_c202 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c202, rsi) == 0x20, "ChunkState_6722cb0_c202 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672a315, 0x672a325),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// 0x672a315  mov ecx,0x30                ecx = 0x30 (allocation size argument)
// 0x672a31a  call 0x9BC830               rax = sub_9bc830(ecx); boundary alloc (native_boundary.tsv row 149), result dead at target
// 0x672a31f  nop                         no architectural effect
// 0x672a320  jmp 0x6722EF2               tail jump into the same lifted function at 0x6722EF2 (chunk entry);
//   control transfer is handled by the assembled dispatcher; rax result is dead there (overwritten at 0x6722f0e before any read).
// State out: r14,r15,rbp,rbx,rsi unchanged; rsp unchanged.
// No memory read, no memory write (the call may allocate). One call: 0x672a31a  call 0x9BC830 (boundary alloc).
static inline void sub_6722cb0_chunk_c202(ChunkState_6722cb0_c202& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 202 (0x672a315..0x672a325). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
