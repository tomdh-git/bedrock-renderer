#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 4/50 (range 0x67aaa3c..0x67aaab0, part 5/50)
// plus the layout constants, static_asserts, the assembled-function signature and the LIFT_FN entry.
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

// Chunk state passed to the step function of chunk 4/50 (range 0x67aaa3c..0x67aaab0).
// Live-in registers at 0x67aaa3c (docs/data/native_chunks/67aa700.tsv line 6): loop-tail chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk reads rsi
// ([rsi+0x40], [rsi+0x38], [rsi+0x78]) and rbp (frame base for the stack accesses at
// [rbp+0x420]/[rbp+0x428] and the lea bases), writes rdi, rax (dead at 0x67aaab0: overwritten
// by 0x67aaa4f before any later read), r13, r15, rbx, and two stack qwords at [rbp+0x420] and
// [rbp+0x428]. It also loads xmm7, xmm8, xmm9, xmm10, xmm11, xmm13, xmm14 from game-data
// constants (0xEEC8060, 0xEFD32F0, 0xF0A4080, 0xEFC13A4, 0xF0B8740); xmm registers are not
// part of the chunk state (GP-only convention shared with chunks c03/c05). The chunk ends with
// 0x67aaaab `jmp short 0x67AAAB4` (control transfer to the loop test at 0x67aaab4; no state
// change) followed by a nop; rsp is implicit (frame-live, rbp = rsp + 0x80).
struct alignas(8) ChunkState_67aa700_c04 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08 (written by 0x67aaaa4 `lea r13,[rbp+0xE0]`)
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18 (written by 0x67aaa5a `lea r15,[rbp+0x360]`)
    uintptr_t rax;   // +0x20 (written by 0x67aaa40/0x67aaa45/0x67aaa4f; dead at 0x67aaab0)
    uintptr_t rbp;   // +0x28 (frame base, read for all stack accesses)
    uintptr_t rbx;   // +0x30 (written by 0x67aaa61 `lea rbx,[rbp+0x220]`)
    uintptr_t rdi;   // +0x38 (written by 0x67aaa3c `mov rdi,[rsi+0x40]`)
    uintptr_t rsi;   // +0x40 (read by 0x67aaa3c, 0x67aaa40, 0x67aaa4f)
    // rsp implicit: frame-live, rbp = rsp + 0x80
};

static_assert(sizeof(ChunkState_67aa700_c04) == 0x48, "ChunkState_67aa700_c04 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c04, r12) == 0x00, "ChunkState_67aa700_c04 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c04, rdi) == 0x38, "ChunkState_67aa700_c04 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c04, rsi) == 0x40, "ChunkState_67aa700_c04 rsi offset mismatch");

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67aaa3c, 0x67aaab0), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c04(ChunkState_67aa700_c04& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 4 (0x67aaa3c..0x67aaab0). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
