#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8C0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;         // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;   // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;      // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;         // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;         // [rbp+0x8c0] last saved xmm slot (xmm15)

// Constants of chunk 167/207 (range 0x67293c6..0x67293f6).
constexpr uint64_t kStack_6722cb0_self_head = 0x7B0;    // [rbp+0x7B0] address compared with r14 (inline-storage head)
constexpr uint64_t kStack_6722cb0_r14_reload = 0x7E0;   // [rbp+0x7E0] pointer reloaded into r14 at 0x67293ef
constexpr uintptr_t kData_1233e1a8 = 0x1233E1A8;        // allocator singleton pointer read at 0x67293d2
constexpr uintptr_t kAllocator_vtbl_free = 0x10;        // vtable slot [vtable+0x10] = deallocate(rcx, rdx)
constexpr uintptr_t kSlot_f99ffa0 = 0xF99FFA0;          // loader-resolved dispatch slot, value sub_eea6040 (jmp rax)

// Chunk state passed to the step function of chunk 167/207 (range 0x67293c6..0x67293f6).
// Live-in registers at 0x67293c6 (docs/data/native_chunks/6722cb0.tsv line 167):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c166 {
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

static_assert(sizeof(ChunkState_6722cb0_c166) == 0x58, "ChunkState_6722cb0_c166 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c166, r12) == 0x00, "ChunkState_6722cb0_c166 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c166, r14) == 0x10, "ChunkState_6722cb0_c166 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c166, rbp) == 0x28, "ChunkState_6722cb0_c166 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c166, rsi) == 0x50, "ChunkState_6722cb0_c166 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67293c6, 0x67293f6),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds twelve instructions and one indirect call through data slot 0xF99FFA0.
static inline void sub_6722cb0_chunk_c166(ChunkState_6722cb0_c166& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 167 (0x67293c6..0x67293f6). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
