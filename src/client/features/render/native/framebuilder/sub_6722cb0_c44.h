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

// Chunk state passed to the step function of chunk 45/207 (range 0x67257dd..0x672592f).
// Live-in registers at 0x67257dd (docs/data/native_chunks/6722cb0.tsv line 46):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c44 {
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

static_assert(sizeof(ChunkState_6722cb0_c44) == 0x50, "ChunkState_6722cb0_c44 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c44, r12) == 0x00, "ChunkState_6722cb0_c44 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c44, rsi) == 0x48, "ChunkState_6722cb0_c44 rsi offset mismatch");

// Stack slots used in this chunk (rbp-relative):
constexpr uint32_t kStack_6722cb0_c44_slot_818 = 0x818;  // byte flag
constexpr uint32_t kStack_6722cb0_c44_slot_126 = 0x126;  // word
constexpr uint32_t kStack_6722cb0_c44_slot_660 = 0x660;  // buffer for sub_675fb30
constexpr uint32_t kStack_6722cb0_c44_slot_152 = 0x152;  // word
constexpr uint32_t kStack_6722cb0_c44_slot_608 = 0x608;  // buffer for sub_675f3b0
constexpr uint32_t kStack_6722cb0_c44_slot_110 = 0x110;  // qword constant
constexpr uint32_t kStack_6722cb0_c44_slot_138 = 0x138;  // word
constexpr uint32_t kStack_6722cb0_c44_slot_580 = 0x580;  // qword
constexpr uint32_t kStack_6722cb0_c44_slot_588 = 0x588;  // buffer for sub_e869ff0
constexpr uint32_t kStack_6722cb0_c44_slot_600 = 0x600;  // qword
constexpr uint32_t kStack_6722cb0_c44_slot_770 = 0x770;  // qword (r14+0x770 cursor)
constexpr uint32_t kStack_6722cb0_c44_slot_778 = 0x778;  // qword (r14+0x778 end)

// r14-relative offsets used in this chunk:
constexpr uint32_t kOff_6722cb0_c44_r14_858 = 0x858;
constexpr uint32_t kOff_6722cb0_c44_r14_860 = 0x860;
constexpr uint32_t kOff_6722cb0_c44_r14_648 = 0x648;
constexpr uint32_t kOff_6722cb0_c44_r14_650 = 0x650;
constexpr uint32_t kOff_6722cb0_c44_r14_780 = 0x780;
constexpr uint32_t kOff_6722cb0_c44_r14_788 = 0x788;
constexpr uint32_t kOff_6722cb0_c44_r14_770 = 0x770;
constexpr uint32_t kOff_6722cb0_c44_r14_778 = 0x778;

// Global data slots:
constexpr uint64_t kGlobal_6722cb0_c44_1233E1B0 = 0x1233E1B0;  // object pointer
constexpr uint64_t kGlobal_6722cb0_c44_F99FFA0 = 0xF99FFA0;    // vendor thunk slot (sub_eea6040)

// Immediate constants:
constexpr uint8_t kConst_6722cb0_c44_4A = 0x4A;
constexpr uint32_t kConst_6722cb0_c44_2005009 = 0x2005009;
constexpr uint32_t kConst_6722cb0_c44_FFFF8E39 = 0xFFFF8E39;
constexpr uint32_t kConst_6722cb0_c44_FFFF8BA3 = 0xFFFF8BA3;
constexpr uint32_t kConst_6722cb0_c44_88 = 0x88;
constexpr uint32_t kConst_6722cb0_c44_3 = 3;

// Branch targets (outside this chunk):
constexpr uint64_t kBranch_6722cb0_c44_dd7 = 0x6725DD7;  // je target
constexpr uint64_t kBranch_6722cb0_c44_dee = 0x6725DEE;  // jmp target

// Signature of the chunk step function: reads the live-in registers, executes [0x67257dd, 0x672592f),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c44(ChunkState_6722cb0_c44& s);

} // namespace framebuilder
} // namespace native

// Forward declarations of callees in the lift set used by this chunk:
namespace native {
namespace framebuilder {
void sub_675fb30(void* rcx, void* rdx);  // 0x675FB30
void sub_675f3b0(void* rcx, void* rdx);  // 0x675F3B0
}
void sub_e869ff0(void* rcx, void* rdx);  // 0xE869FF0
}

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 45 (0x67257dd..0x672592f). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
