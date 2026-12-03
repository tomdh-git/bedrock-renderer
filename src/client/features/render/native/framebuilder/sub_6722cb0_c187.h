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

// Release-loop element layout used by chunk 188/207 (range 0x6729bc9..0x6729be7):
// r14 walks 0x20-byte elements (stride added by chunk 187/207 at 0x6729bc0) and this chunk reads the
// refcounted object pointer at element+0x8, decrements the count at object+0xC, and on zero calls the
// object's vtable[1] (byte offset 0x8) through the loader-resolved call slot 0xF99FFA0.
constexpr uint64_t kChunk188_6722cb0_elementControlOff = 0x8;   // [r14+8]: refcounted object pointer
constexpr uint64_t kChunk188_6722cb0_refCountOff = 0xC;         // [obj+0xC]: decremented dword count
constexpr uint64_t kChunk188_6722cb0_vtableSlotOff = 0x8;       // [vtable+8]: release entry (vtable slot 1)
constexpr uint32_t kChunk188_6722cb0_callSlotRva = 0xF99FFA0;   // call qword ptr [0xF99FFA0] (= sub_eea6040, `jmp rax`)

// Chunk state passed to the step function of chunk 188/207 (range 0x6729bc9..0x6729be7).
// Live-in registers at 0x6729bc9 (docs/data/native_chunks/6722cb0.tsv line 188):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c187 {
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

static_assert(sizeof(ChunkState_6722cb0_c187) == 0x58, "ChunkState_6722cb0_c187 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c187, r12) == 0x00, "ChunkState_6722cb0_c187 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c187, r14) == 0x10, "ChunkState_6722cb0_c187 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c187, rsi) == 0x50, "ChunkState_6722cb0_c187 rsi offset mismatch");
static_assert(kChunk188_6722cb0_elementControlOff == 0x8, "element control pointer offset mismatch");
static_assert(kChunk188_6722cb0_refCountOff == 0xC, "refcount offset mismatch");
static_assert(kChunk188_6722cb0_vtableSlotOff == 0x8, "vtable slot 1 byte offset mismatch");
static_assert(kChunk188_6722cb0_callSlotRva == 0xF99FFA0, "call slot rva mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729bc9, 0x6729be7),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c187(ChunkState_6722cb0_c187& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 188 (0x6729bc9..0x6729be7). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
