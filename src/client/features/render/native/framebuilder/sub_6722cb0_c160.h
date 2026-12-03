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

// Chunk state passed to the step function of chunk 161/207 (range 0x6729319..0x6729338).
// Live-in registers at 0x6729319 (docs/data/native_chunks/6722cb0.tsv line 161): r12,r13,r14,r15,rax,rbp,
// rbx,rcx,rdi,rdx,rsi; rsp is the stack pointer itself (implicit, frame-live). The chunk also reads r8 and
// r9 as the third and fourth arguments of the indirect call at 0x6729330 (neither is written inside the
// range, so their entry values are part of the passed state).
// The chunk performs no stack access; it reads memory [r14+r15+8], [rcx+0xC], [rcx], [rax+8].
struct alignas(8) ChunkState_6722cb0_c160 {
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
    uintptr_t r8;    // +0x58 (3rd arg of the indirect call at 0x6729330)
    uintptr_t r9;    // +0x60 (4th arg of the indirect call at 0x6729330)
};

static_assert(sizeof(ChunkState_6722cb0_c160) == 0x68, "ChunkState_6722cb0_c160 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c160, r12) == 0x00, "ChunkState_6722cb0_c160 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c160, rbp) == 0x28, "ChunkState_6722cb0_c160 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c160, rsi) == 0x50, "ChunkState_6722cb0_c160 rsi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c160, r8) == 0x58, "ChunkState_6722cb0_c160 r8 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c160, r9) == 0x60, "ChunkState_6722cb0_c160 r9 offset mismatch");

// Chunk 161/207 calls indirectly at 0x6729330 (`call qword ptr [0xF99FFA0]`). The slot holds the
// compiler's control-flow-guard dispatch thunk (`jmp rax`); the value called is the pointer the
// listing loads into RAX at 0x672932c (vtable slot [rax+8] of the object in rcx), so the lifted code
// calls RAX directly with the live-in argument registers (rcx, rdx, r8, r9).

// Signature of the chunk step function: reads the live-in registers, executes [0x6729319, 0x6729338),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds nine instructions: mov rcx,[r14+r15+8]; test rcx,rcx; je short 0x6729310;
// lock dec dword ptr [rcx+0xC]; jne short 0x6729310; mov rax,[rcx]; mov rax,[rax+8];
// call qword ptr [0xF99FFA0]; jmp short 0x6729310.
static inline void sub_6722cb0_chunk_c160(ChunkState_6722cb0_c160& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 161 (0x6729319..0x6729338). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
