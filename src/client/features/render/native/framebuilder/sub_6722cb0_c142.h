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

constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;                    // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                     // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                     // [rbp+0x8c0] last saved xmm slot (xmm15)

// Data slots and vtable slot used by the four CFG-guarded dispatches in this chunk:
//   0x6728bef..  mov rcx,[0x1233E1B0] ; mov rax,[rcx] ; mov rax,[rax+0x10] ; movzx edx,byte ptr [rbp+0x827] ; call qword ptr [0xF99FFA0]
//   0x6728c2d..  mov rcx,[0x1233E1B0] ; mov rax,[rcx] ; mov rax,[rax+0x10] ; mov dl,0x4A ; call qword ptr [0xF99FFA0]
//   0x6728c5d..  mov rcx,[0x1233E1B0] ; mov rax,[rcx] ; mov rax,[rax+0x10] ; movzx edx,byte ptr [rbp+0x827] ; call qword ptr [0xF99FFA0]
//   0x6728ccd..  mov rcx,[0x1233E1B0] ; mov rax,[rcx] ; mov rax,[rax+0x10] ; mov dl,0x4A ; call qword ptr [0xF99FFA0]
// The data slot 0xF99FFA0 holds the vendor boundary thunk sub_eea6040 (docs/data/native_boundary.tsv),
// whose body is `jmp rax`; the effective callee is the vtable entry in rax.
constexpr uint64_t kObj_6722cb0_c142 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c142 = 0x10;
constexpr uint64_t kCallSlot_6722cb0_c142 = 0xF99FFA0;

// Stack slots (rbp-relative) touched by this chunk [0x6728bef, 0x6728d41).
constexpr uint64_t kStack_6722cb0_c142_slot_827 = 0x827;   // byte flag/result of the dispatches
constexpr uint64_t kStack_6722cb0_c142_slot_2A0 = 0x2A0;   // qword 0x4009 written before interval stores
constexpr uint64_t kStack_6722cb0_c142_slot_2B6 = 0x2B6;   // uint16 interval value from (~[r14+0x858] + [r14+0x860])
constexpr uint64_t kStack_6722cb0_c142_slot_678 = 0x678;   // qword arg to sub_675fb30 (rdx)
constexpr uint64_t kStack_6722cb0_c142_slot_2E2 = 0x2E2;   // uint16 interval value from ([r14+0x650] - [r14+0x648]) >> 3 * 0xFFFF8E39 - 1
constexpr uint64_t kStack_6722cb0_c142_slot_620 = 0x620;   // qword arg to sub_675f3b0 (rdx)
constexpr uint64_t kStack_6722cb0_c142_slot_2C8 = 0x2C8;   // uint16 interval value from ([r14+0x788] - [r14+0x780]) >> 3 * 0xFFFF8BA3 - 1
constexpr uint64_t kStack_6722cb0_c142_slot_598 = 0x598;   // qword source for first record copy to [rdi]
constexpr uint64_t kStack_6722cb0_c142_slot_5A0 = 0x5A0;   // qword source for second record copy to [rdi+8] via sub_e869ff0
constexpr uint64_t kStack_6722cb0_c142_slot_618 = 0x618;   // qword source for [rdi+0x80], then zeroed

// Fields of the r14 record used by this chunk.
constexpr uint64_t kOff_6722cb0_c142_858 = 0x858;          // interval start (not eax)
constexpr uint64_t kOff_6722cb0_c142_860 = 0x860;          // interval end
constexpr uint64_t kOff_6722cb0_c142_648 = 0x648;          // interval start for second calc
constexpr uint64_t kOff_6722cb0_c142_650 = 0x650;          // interval end for second calc
constexpr uint64_t kOff_6722cb0_c142_780 = 0x780;          // interval start for third calc
constexpr uint64_t kOff_6722cb0_c142_788 = 0x788;          // interval end for third calc
constexpr uint64_t kOff_6722cb0_c142_770 = 0x770;          // destination cursor
constexpr uint64_t kOff_6722cb0_c142_778 = 0x778;          // destination end

// Constants and immediates.
constexpr uint64_t kConst_6722cb0_c142_4009 = 0x4009;      // mov qword ptr [rbp+0x2A0],0x4009
constexpr uint8_t kByte_6722cb0_c142_4A = 0x4A;            // mov dl,0x4A
constexpr uint32_t kImm_6722cb0_c142_8E39 = 0xFFFF8E39;    // imul eax,0xFFFF8E39
constexpr uint32_t kImm_6722cb0_c142_8BA3 = 0xFFFF8BA3;    // imul eax,0xFFFF8BA3
constexpr uint64_t kAdd_6722cb0_c142_88 = 0x88;            // add qword ptr [r14+0x770],0x88

// Callee addresses (lift set).
constexpr uint64_t kCallee_6722cb0_c142_675fb30 = 0x675FB30;  // sub_675fb30
constexpr uint64_t kCallee_6722cb0_c142_675f3b0 = 0x675F3B0;  // sub_675f3b0
constexpr uint64_t kCallee_6722cb0_c142_e869ff0 = 0xE869FF0;  // sub_e869ff0

// Branch targets.
constexpr uint64_t kBranchJe_6722cb0_c142 = 0x6728EA0;     // 0x6728cf7  je 0x6728EA0 (cursor == end -> chunk 149)
constexpr uint64_t kBranchJmp_6722cb0_c142 = 0x6728EB7;    // 0x6728d3c  jmp 0x6728EB7 (record written -> chunk 150)
constexpr uint64_t kBranchNext_6722cb0_c142 = 0x6728d41;   // fallthrough to next chunk (chunk 144)

// Chunk state passed to the step function of chunk 143/207 (range 0x6728bef..0x6728d41).
// Live-in registers at 0x6728bef (docs/data/native_chunks/6722cb0.tsv line 143):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   r14 is the record base, rbp the frame pointer.
//   Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c142 {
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

static_assert(sizeof(ChunkState_6722cb0_c142) == 0x50, "ChunkState_6722cb0_c142 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, r12) == 0x00, "ChunkState_6722cb0_c142 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, r13) == 0x08, "ChunkState_6722cb0_c142 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, r14) == 0x10, "ChunkState_6722cb0_c142 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, r15) == 0x18, "ChunkState_6722cb0_c142 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, rax) == 0x20, "ChunkState_6722cb0_c142 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, rbp) == 0x28, "ChunkState_6722cb0_c142 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, rbx) == 0x30, "ChunkState_6722cb0_c142 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, rcx) == 0x38, "ChunkState_6722cb0_c142 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, rdi) == 0x40, "ChunkState_6722cb0_c142 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c142, rsi) == 0x48, "ChunkState_6722cb0_c142 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6728bef, 0x6728d41),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c142(ChunkState_6722cb0_c142& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 143 (0x6728bef..0x6728d41). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native

// Forward declarations for callees in the lift set used by this chunk.
namespace native {
namespace helpers {
void sub_675fb30(void* rcx, void* rdx);     // 0x675FB30
void sub_675f3b0(void* rcx, void* rdx);     // 0x675F3B0
}
namespace framebuilder {
void sub_e869ff0(void* rcx, void* rdx);     // 0xE869FF0
}
}
