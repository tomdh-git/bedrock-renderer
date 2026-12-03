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
constexpr uint64_t kObj_6722cb0_c111 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c111 = 0x10;

// Stack slots (rbp-relative) touched by this chunk [0x6727276, 0x6727750).
constexpr uint64_t kStack_6722cb0_c111_slot_110 = 0x110;   // qword constant / magic value
constexpr uint64_t kStack_6722cb0_c111_slot_120 = 0x120;   // word interval value
constexpr uint64_t kStack_6722cb0_c111_slot_126 = 0x126;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_138 = 0x138;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_13A = 0x13A;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_13C = 0x13C;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_14E = 0x14E;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_152 = 0x152;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_16C = 0x16C;   // word value
constexpr uint64_t kStack_6722cb0_c111_slot_4BC = 0x4BC;   // byte flag
constexpr uint64_t kStack_6722cb0_c111_slot_560 = 0x560;   // dest base for loop / call args
constexpr uint64_t kStack_6722cb0_c111_slot_564 = 0x564;   // xmm source / dest base
constexpr uint64_t kStack_6722cb0_c111_slot_568 = 0x568;   // xmm source
constexpr uint64_t kStack_6722cb0_c111_slot_56C = 0x56C;   // xmm source
constexpr uint64_t kStack_6722cb0_c111_slot_570 = 0x570;   // ptr source
constexpr uint64_t kStack_6722cb0_c111_slot_578 = 0x578;   // xmm / ptr source
constexpr uint64_t kStack_6722cb0_c111_slot_5F0 = 0x5F0;   // ptr source / zeroed
constexpr uint64_t kStack_6722cb0_c111_slot_5F8 = 0x5F8;   // dest base for call
constexpr uint64_t kStack_6722cb0_c111_slot_648 = 0x648;   // field offset in r14 record
constexpr uint64_t kStack_6722cb0_c111_slot_650 = 0x650;   // field offset in r14 record
constexpr uint64_t kStack_6722cb0_c111_slot_698 = 0x698;   // dest for movups
constexpr uint64_t kStack_6722cb0_c111_slot_6A0 = 0x6A0;   // dest for movups / call arg
constexpr uint64_t kStack_6722cb0_c111_slot_6AC = 0x6AC;   // byte source
constexpr uint64_t kStack_6722cb0_c111_slot_6B0 = 0x6B0;   // movss source
constexpr uint64_t kStack_6722cb0_c111_slot_6B4 = 0x6B4;   // byte source
constexpr uint64_t kStack_6722cb0_c111_slot_6B8 = 0x6B8;   // movss source
constexpr uint64_t kStack_6722cb0_c111_slot_6BC = 0x6BC;   // movss source
constexpr uint64_t kStack_6722cb0_c111_slot_6C0 = 0x6C0;   // movss source
constexpr uint64_t kStack_6722cb0_c111_slot_6C4 = 0x6C4;   // movss source
constexpr uint64_t kStack_6722cb0_c111_slot_6C8 = 0x6C8;   // movups source base
constexpr uint64_t kStack_6722cb0_c111_slot_6D0 = 0x6D0;   // dest for movups
constexpr uint64_t kStack_6722cb0_c111_slot_6E4 = 0x6E4;   // byte dest
constexpr uint64_t kStack_6722cb0_c111_slot_6E8 = 0x6E8;   // xmm dest
constexpr uint64_t kStack_6722cb0_c111_slot_728 = 0x728;   // word dest
constexpr uint64_t kStack_6722cb0_c111_slot_730 = 0x730;   // word dest
constexpr uint64_t kStack_6722cb0_c111_slot_758 = 0x758;   // field in record ptr (from [rbp+0x748]+0x480)
constexpr uint64_t kStack_6722cb0_c111_slot_758_field = 0x480;
constexpr uint64_t kStack_6722cb0_c111_slot_758_field2 = 0x488;
constexpr uint64_t kStack_6722cb0_c111_slot_760 = 0x760;   // lea target
constexpr uint64_t kStack_6722cb0_c111_slot_768 = 0x768;   // 0x100000000 / field
constexpr uint64_t kStack_6722cb0_c111_slot_770 = 0x770;   // lea target
constexpr uint64_t kStack_6722cb0_c111_slot_780 = 0x780;   // field in r14 record
constexpr uint64_t kStack_6722cb0_c111_slot_788 = 0x788;   // field in r14 record
constexpr uint64_t kStack_6722cb0_c111_slot_7B0 = 0x7B0;   // lea target
constexpr uint64_t kStack_6722cb0_c111_slot_7A0 = 0x7A0;   // lea target
constexpr uint64_t kStack_6722cb0_c111_slot_7A8 = 0x7A8;   // 0x100000000
constexpr uint64_t kStack_6722cb0_c111_slot_808 = 0x808;   // pointer source for call
constexpr uint64_t kStack_6722cb0_c111_slot_818 = 0x818;   // byte flag/result (used by all CFG guards)

// rsp-relative slots touched by this chunk.
constexpr uint64_t kStack_6722cb0_c111_rsp_20 = 0x20;   // [rsp+0x20] saved rdi / scratch

// Fields of the r14 record used by this chunk:
constexpr uint64_t kOff_6722cb0_c111_r14_648 = 0x648;   // field (call arg rcx)
constexpr uint64_t kOff_6722cb0_c111_r14_650 = 0x650;   // field (call arg rdx)
constexpr uint64_t kOff_6722cb0_c111_r14_678 = 0x678;   // field (cursor/start)
constexpr uint64_t kOff_6722cb0_c111_r14_680 = 0x680;   // field (cursor/end)
constexpr uint64_t kOff_6722cb0_c111_r14_688 = 0x688;   // field (end)
constexpr uint64_t kOff_6722cb0_c111_r14_750 = 0x750;   // field (start)
constexpr uint64_t kOff_6722cb0_c111_r14_758 = 0x758;   // field (cursor)
constexpr uint64_t kOff_6722cb0_c111_r14_760 = 0x760;   // field (end)
constexpr uint64_t kOff_6722cb0_c111_r14_768 = 0x768;   // field (start/end)
constexpr uint64_t kOff_6722cb0_c111_r14_770 = 0x770;   // field (cursor)
constexpr uint64_t kOff_6722cb0_c111_r14_778 = 0x778;   // field (end)
constexpr uint64_t kOff_6722cb0_c111_r14_858 = 0x858;   // field (start)
constexpr uint64_t kOff_6722cb0_c111_r14_860 = 0x860;   // field (cursor)
constexpr uint64_t kOff_6722cb0_c111_r14_868 = 0x868;   // field (end)
constexpr uint64_t kOff_6722cb0_c111_r14_8A0 = 0x8A0;   // field (start)
constexpr uint64_t kOff_6722cb0_c111_r14_8A8 = 0x8A8;   // field (cursor)
constexpr uint64_t kOff_6722cb0_c111_r14_8B0 = 0x8B0;   // field (end)

// Fields of r15:
constexpr uint64_t kOff_6722cb0_c111_r15_8 = 0x8;    // field (cursor/ptr)
constexpr uint64_t kOff_6722cb0_c111_r15_10 = 0x10;  // field (end)

// Constants and immediates.
constexpr uint8_t kByte_6722cb0_c111_4A = 0x4A;          // mov dl,0x4A
constexpr uint64_t kImm_6722cb0_c111_4002807009 = 0x4002807009ui64; // mov rax,0x4002807009
constexpr uint64_t kImm_6722cb0_c111_2007009 = 0x2007009ui64;  // mov qword ptr [rbp+0x110],0x2007009
constexpr uint64_t kImm_6722cb0_c111_4009 = 0x4009ui64;     // mov qword ptr [rbp+0x110],0x4009
constexpr uint64_t kImm_6722cb0_c111_C8 = 0xC8;             // mov r8d,0xC8 / add 0xC8
constexpr uint64_t kImm_6722cb0_c111_9D0 = 0x9D0;           // add rcx,0x9D0
constexpr uint64_t kImm_6722cb0_c111_88 = 0x88;             // add qword ptr [r14+0x770],0x88
constexpr uint64_t kImm_6722cb0_c111_58 = 0x58;             // add qword ptr [r14+0x758],0x58
constexpr uint64_t kImm_6722cb0_c111_C = 0xC;               // add qword ptr [r14+0x680],0xC
constexpr uint64_t kImm_6722cb0_c111_100000000 = 0x100000000ui64;

// Branch targets (external jumps out of this chunk).
constexpr uint64_t kBranchJe_6722cb0_c111_672A30F = 0x672A30F; // not in c111 range but referenced
// Actually, checking c111 range: no je 0x672A30F in this chunk.

// Local branch targets within this chunk:
constexpr uint64_t kLabel_6722cb0_c111_loc_672735c = 0x672735C;
constexpr uint64_t kLabel_6722cb0_c111_loc_6727370 = 0x6727370;
constexpr uint64_t kLabel_6722cb0_c111_loc_67273e5 = 0x67273E5;
constexpr uint64_t kLabel_6722cb0_c111_loc_67273f2 = 0x67273F2;
constexpr uint64_t kLabel_6722cb0_c111_loc_672753d = 0x672753D;
constexpr uint64_t kLabel_6722cb0_c111_loc_6727554 = 0x6727554;
constexpr uint64_t kLabel_6722cb0_c111_loc_67275f8 = 0x67275F8;
constexpr uint64_t kLabel_6722cb0_c111_loc_672760c = 0x672760C;
constexpr uint64_t kLabel_6722cb0_c111_loc_6727681 = 0x6727681;
constexpr uint64_t kLabel_6722cb0_c111_loc_6727691 = 0x6727691;
constexpr uint64_t kLabel_6722cb0_c111_loc_6727717 = 0x6727717;
constexpr uint64_t kLabel_6722cb0_c111_loc_6727723 = 0x6727723;

// Chunk state passed to the step function of chunk 112/207 (range 0x6727276..0x6727750).
// Live-in registers at 0x6727276 (docs/data/native_chunks/6722cb0.tsv line 112):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c111 {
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

// ChunkState must hold rsp implicitly? No - rsp is not part of passed state.
// We compute rsp from rbp: rsp = rbp - 0x80.

static_assert(sizeof(ChunkState_6722cb0_c111) == 0x58, "ChunkState_6722cb0_c111 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c111, r12) == 0x00, "ChunkState_6722cb0_c111 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c111, rsi) == 0x50, "ChunkState_6722cb0_c111 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6727276, 0x6727750),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c111(ChunkState_6722cb0_c111& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 112 (0x6727276..0x6727750). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
