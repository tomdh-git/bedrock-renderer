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

// Data slots and vtable slot used by the CFG-guarded dispatches in this chunk:
constexpr uint64_t kObj_6722cb0_c12 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c12 = 0x10;

// Stack slots (rbp-relative) touched by this chunk [0x6724872, 0x6724a2f).
constexpr uint64_t kStack_6722cb0_c12_slot_2A0 = 0x2A0;   // lea base
constexpr uint64_t kStack_6722cb0_c12_slot_2A4 = 0x2A4;   // lea base
constexpr uint64_t kStack_6722cb0_c12_slot_2B0 = 0x2B0;   // dest of rcx
constexpr uint64_t kStack_6722cb0_c12_slot_2B8 = 0x2B8;   // dest of r14
constexpr uint64_t kStack_6722cb0_c12_slot_2C0 = 0x2C0;   // dest of xmm0
constexpr uint64_t kStack_6722cb0_c12_slot_2D0 = 0x2D0;   // dest of rcx (via r8+0x2C)
constexpr uint64_t kStack_6722cb0_c12_slot_2D8 = 0x2D8;   // dest of ecx
constexpr uint64_t kStack_6722cb0_c12_slot_2E0 = 0x2E0;   // dest of ax (live-in)
constexpr uint64_t kStack_6722cb0_c12_slot_4B4 = 0x4B4;   // byte source
constexpr uint64_t kStack_6722cb0_c12_slot_4B8 = 0x4B8;   // xmm source
constexpr uint64_t kStack_6722cb0_c12_slot_450 = 0x450;   // rdx for call
constexpr uint64_t kStack_6722cb0_c12_slot_3F8 = 0x3F8;   // r8 for call
constexpr uint64_t kStack_6722cb0_c12_slot_4EC = 0x6EC;   // byte dest
constexpr uint64_t kStack_6722cb0_c12_slot_4F0 = 0x6F0;   // xmm dest
constexpr uint64_t kStack_6722cb0_c12_slot_4F8 = 0x4F8;   // word source
constexpr uint64_t kStack_6722cb0_c12_slot_370 = 0x370;   // rdi/rdx for call
constexpr uint64_t kStack_6722cb0_c12_slot_510 = 0x510;   // rcx for call
constexpr uint64_t kStack_6722cb0_c12_slot_560 = 0x560;   // rcx for call
constexpr uint64_t kStack_6722cb0_c12_slot_564 = 0x564;   // xmm dest base
constexpr uint64_t kStack_6722cb0_c12_slot_6D8 = 0x6D8;   // dest for movups
constexpr uint64_t kStack_6722cb0_c12_slot_730 = 0x730;   // word dest
constexpr uint64_t kStack_6722cb0_c12_slot_79C = 0x79C;   // ecx source
constexpr uint64_t kStack_6722cb0_c12_slot_7B0 = 0x7B0;   // rcx source / lea base
constexpr uint64_t kStack_6722cb0_c12_slot_808 = 0x808;   // pointer source for call
constexpr uint64_t kStack_6722cb0_c12_slot_818 = 0x818;   // CFG guard byte result

// rsp-relative slots touched by this chunk.
constexpr uint64_t kStack_6722cb0_c12_rsp_20 = 0x20;   // [rsp+0x20] saved rax
constexpr uint64_t kStack_6722cb0_c12_rsp_28 = 0x28;   // [rsp+0x28] saved rax
constexpr uint64_t kStack_6722cb0_c12_rsp_30 = 0x30;   // [rsp+0x30] saved rax

// Fields of the r15 record used by this chunk (ret@5aba5c0+...):
constexpr uint64_t kOff_6722cb0_c12_r15_8A8 = 0x8A8;   // cursor
constexpr uint64_t kOff_6722cb0_c12_r15_8B0 = 0x8B0;   // end

// Fields of the r14 record used by this chunk:
constexpr uint64_t kOff_6722cb0_c12_r14_8A0 = 0x8A0;   // start (used after chunk boundary)

// Constants and immediates.
constexpr uint8_t kByte_6722cb0_c12_4A = 0x4A;          // mov dl,0x4A
constexpr uint64_t kImm_6722cb0_c12_9D0 = 0x9D0;        // add rcx,0x9D0

// Branch targets (external jumps out of this chunk).
constexpr uint64_t kBranchJe_6722cb0_c12_6724E3D = 0x6724E3D; // je 0x6724E3D
constexpr uint64_t kBranchJmp_6722cb0_c12_6724E51 = 0x6724E51; // jmp 0x6724E51

// Chunk state passed to the step function of chunk 13/207 (range 0x6724872..0x6724a2f).
// Live-in registers at 0x6724872 (docs/data/native_chunks/6722cb0.tsv line 13):
//   r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c12 {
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

// ChunkState must hold rsp implicitly? No - rsp is not part of passed state.
// We compute rsp from rbp: rsp = rbp - 0x80.

static_assert(sizeof(ChunkState_6722cb0_c12) == 0x50, "ChunkState_6722cb0_c12 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c12, r12) == 0x00, "ChunkState_6722cb0_c12 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c12, rsi) == 0x48, "ChunkState_6722cb0_c12 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6724872, 0x6724a2f),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c12(ChunkState_6722cb0_c12& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 13 (0x6724872..0x6724a2f). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native

// Forward declarations for callees in the lift set used by this chunk.
namespace native {
namespace framebuilder {
void sub_67a75d0(void* rcx, void* rdx);                              // 0x67A75D0
void sub_6791af0(void* rcx, void* rdx, void* r8, void* r9);          // 0x6791AF0
void* sub_5aba5c0(void* rcx);                                        // 0x5ABA5C0
}
}
