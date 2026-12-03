#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 16/50 (range 0x67ac4f3..0x67ac582) plus the
// layout constants, static_asserts, the assembled-function signature and the LIFT_FN entry.
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_67aa700 (exact x64 Microsoft ABI; argument types from
// the caller analysis in the dossier: rcx, rdx, r8, r9 of a0..a3). Declared at native scope so
// that the LIFT_FN entry below (`native::sub_67aa700`) resolves from within namespace framebuilder.
// The single return at 0x67ad25e takes rax from the call at 0x67ad1f6; declared void here to
// match the lifted-function convention used by the sibling chunks of this function.
void sub_67aa700(void* rcx, void* rdx, void* r8, uintptr_t r9);

namespace framebuilder {

constexpr uint32_t kFrame_67aa700_size = 0x8C8;        // 8 pushed regs (0x40) + sub rsp,0x888
constexpr uint32_t kFrame_67aa700_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after the prologue
constexpr uint64_t kStack_67aa700_slot_lo =
    0xffffffffffffeef0ui64; // -0x1130 (lowest stack slot used, rsp-relative, rdis sum)
constexpr uint64_t kStack_67aa700_slot_hi =
    0xfffffffffffff7a8ui64; // -0x858 (highest stack slot used, rsp-relative, rdis sum)
constexpr uint32_t kXmmSave_67aa700_lo = 0x760; // [rbp+0x760] first saved xmm slot (xmm6)
constexpr uint32_t kXmmSave_67aa700_hi = 0x7f0; // [rbp+0x7f0] last saved xmm slot (xmm15)

// Global data symbols referenced by this chunk (addresses from the exe image base).
// data_1233e1b0 at 0x1233E1B0: object pointer whose vtable slot 2 is cached in data_f99ffa0.
// data_f99ffa0 at 0xF99FFA0: function pointer (== sub_eea6040) for the virtual call at slot 2.
extern uintptr_t data_1233e1b0;
extern uintptr_t data_f99ffa0;

// Chunk state passed to the step function of chunk 16/50 (range 0x67ac4f3..0x67ac582).
// Live-in registers at 0x67ac4f3 (docs/data/native_chunks/67aa700.tsv line 17): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk reads r14
// (0x67ac51a `mov eax,[r14+0x680]`, 0x67ac521 `sub eax,[r14+0x678]`, 0x67ac557 `mov rdx,[r14+0x698]`,
// 0x67ac55e `cmp rdx,[r14+0x6A0]`, 0x67ac575 `add qword ptr [r14+0x698],2`), rbp
// (0x67ac501 `movzx edx,byte ptr [rbp+0x757]`, 0x67ac50f `mov qword ptr [rbp+0x280],0x2807021`,
// 0x67ac533 `mov [rbp+0x2BE],ax`, 0x67ac551 `mov [rbp+0x757],al`, 0x67ac56b `movzx eax,word ptr [rbp+0x4D0]`),
// reads memory at data_1233e1b0 (0x67ac4f3, 0x67ac53a) and data_f99ffa0 (0x67ac508, 0x67ac54a).
// Writes rax via the two vcall returns (0x67ac508, 0x67ac54a), writes rcx, rdx as call arguments,
// writes stack slots [rbp+0x280], [rbp+0x2BE], [rbp+0x757], [r14+0x698], and memory at [rdx].
// All other GP registers are untouched. rsp is the stack pointer (implicit, frame-live).
// Stack = 0x8C8-byte frame, rbp = rsp + 0x80. Stack live-in: none.
struct alignas(8) ChunkState_67aa700_c15 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10 (read by 0x67ac51a, 0x67ac521, 0x67ac557, 0x67ac55e, 0x67ac575)
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by 0x67ac508 and 0x67ac54a vcall returns)
    uintptr_t rbp;   // +0x28 (read by 0x67ac501, 0x67ac50f, 0x67ac533, 0x67ac551, 0x67ac56b)
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
};

static_assert(sizeof(ChunkState_67aa700_c15) == 0x48, "ChunkState_67aa700_c15 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c15, r12) == 0x00, "ChunkState_67aa700_c15 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c15, rdi) == 0x38, "ChunkState_67aa700_c15 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c15, rsi) == 0x40, "ChunkState_67aa700_c15 rsi offset mismatch");

// Function pointer type for the virtual call at slot 2 of data_1233e1b0 (cached in data_f99ffa0).
// Signature observed: rcx = this (data_1233e1b0), edx/dl = 8-bit argument, returns uintptr_t in rax (al used).
using VCallSlot2Fn = uintptr_t(*)(void* this_ptr, uint8_t arg);

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67ac4f3, 0x67ac582), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c15(ChunkState_67aa700_c15& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 16/50 (0x67ac4f3..0x67ac582). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
