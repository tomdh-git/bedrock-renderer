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

// Data slots and vtable slots used by the CFG-guarded dispatches in this chunk:
//   - slot +0x10: used at 0x67270ea (second CFG guard, byte arg 0x4A, returns byte)
//   - slot +0x48: used at 0x6726f0d (first CFG guard, pointer arg, return ignored)
constexpr uint64_t kObj_6722cb0_c107 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c107_0x10 = 0x10;
constexpr uint64_t kVtableSlot_6722cb0_c107_0x48 = 0x48;

// Stack slots (rbp-relative) touched by this chunk [0x6726dbe, 0x6727128).
constexpr uint64_t kStack_6722cb0_c107_slot_198 = 0x198;   // r8 dest base
constexpr uint64_t kStack_6722cb0_c107_slot_7E0 = 0x7E0;   // sub_6769ee0 out (loop start)
constexpr uint64_t kStack_6722cb0_c107_slot_7E8 = 0x7E8;   // sub_6769ee0 out (loop end)
constexpr uint64_t kStack_6722cb0_c107_slot_1F0 = 0x1F0;   // rdx dest base
constexpr uint64_t kStack_6722cb0_c107_slot_254 = 0x254;   // byte flag
constexpr uint64_t kStack_6722cb0_c107_slot_258 = 0x258;   // xmm vector
constexpr uint64_t kStack_6722cb0_c107_slot_298 = 0x298;   // word value
constexpr uint64_t kStack_6722cb0_c107_slot_2A0 = 0x2A0;   // rdx arg for CFG guard
constexpr uint64_t kStack_6722cb0_c107_slot_2A4 = 0x2A4;   // xmm6 zeroing target
constexpr uint64_t kStack_6722cb0_c107_slot_370 = 0x370;   // rcx / rdx dest base
constexpr uint64_t kStack_6722cb0_c107_slot_378 = 0x378;   // r9 arg
constexpr uint64_t kStack_6722cb0_c107_slot_400 = 0x400;   // r8 arg
constexpr uint64_t kStack_6722cb0_c107_slot_458 = 0x458;   // rdx arg
constexpr uint64_t kStack_6722cb0_c107_slot_4A8 = 0x4A8;   // rcx dest base
constexpr uint64_t kStack_6722cb0_c107_slot_4BC = 0x4BC;   // byte flag
constexpr uint64_t kStack_6722cb0_c107_slot_4C0 = 0x4C0;   // xmm vector
constexpr uint64_t kStack_6722cb0_c107_slot_500 = 0x500;   // word value
constexpr uint64_t kStack_6722cb0_c107_slot_510 = 0x510;   // rcx dest base
constexpr uint64_t kStack_6722cb0_c107_slot_530 = 0x530;   // r9 arg
constexpr uint64_t kStack_6722cb0_c107_slot_558 = 0x558;   // rcx saved
constexpr uint64_t kStack_6722cb0_c107_slot_560 = 0x560;   // loop iter dest base
constexpr uint64_t kStack_6722cb0_c107_slot_6D8 = 0x6D8;   // rdx dest base
constexpr uint64_t kStack_6722cb0_c107_slot_6EC = 0x6EC;   // byte flag
constexpr uint64_t kStack_6722cb0_c107_slot_6F0 = 0x6F0;   // xmm vector
constexpr uint64_t kStack_6722cb0_c107_slot_730 = 0x730;   // word value
constexpr uint64_t kStack_6722cb0_c107_slot_748 = 0x748;   // pointer to record (r14 source)
constexpr uint64_t kStack_6722cb0_c107_slot_758 = 0x758;   // field offset in record (from [rbp+0x748]+0x480)
constexpr uint64_t kStack_6722cb0_c107_slot_758_field = 0x480; // field offset within record ptr
constexpr uint64_t kStack_6722cb0_c107_slot_758_field2 = 0x488; // field offset within record ptr
constexpr uint64_t kStack_6722cb0_c107_slot_760 = 0x760;   // lea target
constexpr uint64_t kStack_6722cb0_c107_slot_768 = 0x768;   // lea target
constexpr uint64_t kStack_6722cb0_c107_slot_770 = 0x770;   // lea target
constexpr uint64_t kStack_6722cb0_c107_slot_7A0 = 0x7A0;   // lea target
constexpr uint64_t kStack_6722cb0_c107_slot_7A8 = 0x7A8;   // 0x100000000
constexpr uint64_t kStack_6722cb0_c107_slot_7B0 = 0x7B0;   // lea target
constexpr uint64_t kStack_6722cb0_c107_slot_808 = 0x808;   // ptr for sub_5aba5c0 arg
constexpr uint64_t kStack_6722cb0_c107_slot_818 = 0x818;   // byte flag/result
constexpr uint64_t kStack_6722cb0_c107_slot_827 = 0x827;   // byte result from CFG guard

// rsp-relative slots touched by this chunk.
constexpr uint64_t kStack_6722cb0_c107_rsp_20 = 0x20;   // [rsp+0x20] scratch / saved rdi

// Fields of the record pointed to by [rbp+0x748] (+0x480, +0x488):
//   0x6726e5c mov r8,[rax+0x480]
//   0x6726e63 mov rax,[rax+0x488]

// Fields of the r14 record used by this chunk (ret@5aba5c0+...):
constexpr uint64_t kOff_6722cb0_c107_r14_8A8 = 0x8A8;   // cursor
constexpr uint64_t kOff_6722cb0_c107_r14_8A0 = 0x8A0;   // start
constexpr uint64_t kOff_6722cb0_c107_r14_8B0 = 0x8B0;   // end

// Fields of fields from [rbp+0x560] etc. (output record fields):
//   0x67270fd mov rdx,[r14+0x8A8]  ; cursor
//   0x6727104 cmp rdx,[r14+0x8B0]  ; end
//   0x6727118 mov [rdx],ax         ; write word to *cursor
//   0x672711b add qword ptr [r14+0x8A8],2   ; advance cursor

// Constants and immediates.
constexpr uint64_t kImm_6722cb0_c107_FFFFFFFF_D0 = 0xFFFFFFFFFFFFFFD0ui64; // cmp threshold
constexpr uint64_t kImm_6722cb0_c107_FFFFFFFF_E0 = 0xFFFFFFFFFFFFFFE0ui64; // cmp threshold
constexpr uint64_t kImm_6722cb0_c107_AAAAAAAAB = 0xAAAAAAAAAAAAAAABui64;   // magic multiply
constexpr uint64_t kImm_6722cb0_c107_41800000 = 0x41800000;               // float 7.0f as bits
constexpr uint64_t kImm_6722cb0_c107_100000000 = 0x100000000ui64;         // 0x100000000
constexpr uint64_t kImm_6722cb0_c107_9D0 = 0x9D0;                           // add immediate
constexpr uint8_t kByte_6722cb0_c107_4A = 0x4A;                            // mov dl,0x4A

// Branch targets (external jumps out of this chunk).
constexpr uint64_t kBranchJe_6722cb0_c107_672A30F = 0x672A30F; // je 0x672A30F (multiple sites)
constexpr uint64_t kBranchJe_6722cb0_c107_67282C9 = 0x67282C9; // je 0x67282C9 (multiple sites)
constexpr uint64_t kBranchJe_6722cb0_c107_6728236 = 0x6728236; // je 0x6728236
constexpr uint64_t kBranchJe_6722cb0_c107_6727AD8 = 0x6727AD8; // je 0x6727AD8
constexpr uint64_t kBranchJmp_6722cb0_c107_6727AEC = 0x6727AEC; // jmp 0x6727AEC

// Local branch targets within this chunk:
//   0x6726f87 je short 0x6726FB0 (forward branch)
//   0x6726fae jne short 0x6726F90 (loop back branch)
constexpr uint64_t kLabel_6722cb0_c107_loc_6726f90 = 0x6726F90;
constexpr uint64_t kLabel_6722cb0_c107_loc_6726fb0 = 0x6726FB0;

// Chunk state passed to the step function of chunk 108/207 (range 0x6726dbe..0x6727128).
// Live-in registers at 0x6726dbe (docs/data/native_chunks/6722cb0.tsv line 108):
//   r12,r13,r14,r15,r8,rax,rbp,rbx,rcx,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c107 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t r8;    // +0x20
    uintptr_t rax;   // +0x28
    uintptr_t rbp;   // +0x30
    uintptr_t rbx;   // +0x38
    uintptr_t rcx;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

// ChunkState must hold rsp implicitly? No - rsp is not part of passed state.
// We compute rsp from rbp: rsp = rbp - 0x80.

static_assert(sizeof(ChunkState_6722cb0_c107) == 0x58, "ChunkState_6722cb0_c107 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c107, r12) == 0x00, "ChunkState_6722cb0_c107 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c107, rsi) == 0x50, "ChunkState_6722cb0_c107 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726dbe, 0x6727128),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c107(ChunkState_6722cb0_c107& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 108 (0x6726dbe..0x6727128). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
