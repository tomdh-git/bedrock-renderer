#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 34/50 (range 0x67acb33..0x67acbfb) plus the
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

// Function pointer type for the virtual call at slot 2 of data_1233e1b0 (cached in data_f99ffa0).
// Signature observed: rcx = this (data_1233e1b0), edx/dl = 8-bit argument, returns uintptr_t in rax (al used).
using VCallSlot2Fn = uintptr_t(*)(void* this_ptr, uint8_t arg);

// Forward declarations for lift-set callees called from this chunk.
uintptr_t sub_eec6ec0(void* rcx, void* rdx, void* r8);      // 0xEEC6EC0, lift-set callee
uintptr_t sub_67e40a0(void* rcx);                            // 0x67E40A0, lift-set callee

// Chunk state passed to the step function of chunk 34/50 (range 0x67acb33..0x67acbfb).
// Live-in registers at 0x67acb33 (docs/data/native_chunks/67aa700.tsv line 35): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk reads rsi
// (0x67acb95 `mov rdx,[rsi+8]`, 0x67acb99 `cmp rdx,[rsi+0x10]`, 0x67acbb4 `add qword ptr [rsi+8],0xC8`,
// 0x67acbbe `mov rcx,rsi`), rbp (0x67acb41 `movzx edx,byte ptr [rbp+0x757]`,
// 0x67acb59 `mov [rbp+0x280],rax`, 0x67acb71 `mov [rbp+0x2C4],ax`,
// 0x67acb8f `mov [rbp+0x757],al`, 0x67acbdc `movzx edx,byte ptr [rbp+0x757]`,
// 0x67acba8 `lea rdx,[rbp+0x280]`, 0x67acbc1 `lea r8,[rbp+0x280]`),
// reads memory at data_1233e1b0 (0x67acb33, 0x67acb78, 0x67acbce) and data_f99ffa0 (0x67acb48, 0x67acb88, 0x67acbe3).
// Writes rax via the three vcall returns (0x67acb48, 0x67acb88, 0x67acbe3) and the lift-set call returns
// (0x67acbaf sub_eec6ec0, 0x67acbc8 boundary::sub_5aba6d0, 0x67acbf1 sub_67e40a0),
// writes rcx, rdx, r8, r9 as call arguments, writes stack slots [rbp+0x280], [rbp+0x2C4], [rbp+0x757],
// writes memory at [rsi+8] (0x67acbb4).
// Control flow: je 0x67ACBBE at 0x67acb9d, jmp 0x67ACBCE at 0x67acbbc, fallthrough to 0x67ACBFB (next chunk).
// All other GP registers are untouched. rsp is the stack pointer (implicit, frame-live).
// Stack = 0x8C8-byte frame, rbp = rsp + 0x80. Stack live-in: none.
struct alignas(8) ChunkState_67aa700_c33 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by vcall returns at 0x67acb48, 0x67acb88, 0x67acbe3 and call returns at 0x67acbaf, 0x67acbc8, 0x67acbf1)
    uintptr_t rbp;   // +0x28 (read by 0x67acb41, 0x67acb59, 0x67acb71, 0x67acb8f, 0x67acbdc, 0x67acba8, 0x67acbc1)
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40 (read by 0x67acb95, 0x67acb99, 0x67acbb4, 0x67acbbe)
    uintptr_t rcx;   // +0x48 (call argument 1 for multiple calls; written at 0x67acb33, 0x67acb78, 0x67acb9f, 0x67acba5, 0x67acbbe, 0x67acbce, 0x67acbea)
    uintptr_t rdx;   // +0x50 (call argument 2 for 0x67acbaf, 0x67acbc8; written at 0x67acb41, 0x67acb86, 0x67acba8, 0x67acbdc)
    uintptr_t r8;    // +0x58 (call argument 3 for 0x67acbaf, 0x67acbc8; written at 0x67acb9f, 0x67acbc1)
    uintptr_t r9;    // +0x60 (call argument 4 for 0x67acbc8; live-in)
};

static_assert(sizeof(ChunkState_67aa700_c33) == 0x68, "ChunkState_67aa700_c33 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c33, r12) == 0x00, "ChunkState_67aa700_c33 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c33, rax) == 0x20, "ChunkState_67aa700_c33 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c33, rdi) == 0x38, "ChunkState_67aa700_c33 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c33, rsi) == 0x40, "ChunkState_67aa700_c33 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c33, rcx) == 0x48, "ChunkState_67aa700_c33 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c33, r9) == 0x60, "ChunkState_67aa700_c33 r9 offset mismatch");

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67acb33, 0x67acbfb), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c33(ChunkState_67aa700_c33& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 34 (0x67acb33..0x67acbfb). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
