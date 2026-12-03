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

// Data slot holding sub_eea6040, the `jmp rax` virtual-call thunk used by the
// 0x67293b0 call qword ptr [0xF99FFA0] (docs/data/native_boundary.tsv line 506 classifies
// 0xeea6040 vendor; its body at 0xeea6040 is `jmp rax`).
constexpr uint64_t kVirtualCallThunkSlot_6722cb0 = 0xF99FFA0;

// Refcount word decremented by the chunk (lock dec dword ptr [rcx+0xC] at 0x67293a3)
// and the vtable slot loaded before the call (mov rax,[rax+8] at 0x67293ac).
constexpr uint64_t kRefCount_6722cb0_off = 0xC;
constexpr uint64_t kVtableSlot_6722cb0_dtor = 0x8;

// Chunk state passed to the step function of chunk 165/207 (range 0x6729399..0x67293b8).
// Live-in registers at 0x6729399 (docs/data/native_chunks/6722cb0.tsv line 165):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   rcx and rax are written by the chunk before they are read; r14 and r15 are the ones it reads.
struct alignas(8) ChunkState_6722cb0_c164 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10  array base (r14+r15+8 is the slot read at 0x6729399)
    uintptr_t r15;   // +0x18  running offset (0x20 stride, advanced by chunk 163 at 0x6729390)
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c164) == 0x58, "ChunkState_6722cb0_c164 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, r12) == 0x00, "ChunkState_6722cb0_c164 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, r14) == 0x10, "ChunkState_6722cb0_c164 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, r15) == 0x18, "ChunkState_6722cb0_c164 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, rax) == 0x20, "ChunkState_6722cb0_c164 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, rbp) == 0x28, "ChunkState_6722cb0_c164 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, rcx) == 0x38, "ChunkState_6722cb0_c164 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c164, rsi) == 0x50, "ChunkState_6722cb0_c164 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729399, 0x67293b8),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds nine instructions: mov rcx,[r14+r15+8]; test rcx,rcx; je short 0x6729390;
// lock dec [rcx+0xC]; jne short 0x6729390; mov rax,[rcx]; mov rax,[rax+8];
// call qword ptr [0xF99FFA0]; jmp short 0x6729390.
static inline void sub_6722cb0_chunk_c164(ChunkState_6722cb0_c164& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 165 (0x6729399..0x67293b8). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
