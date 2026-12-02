#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 42/50 (range 0x67ad25f..0x67ad26f) plus the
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

// Chunk state passed to the step function of chunk 42/50 (range 0x67ad25f..0x67ad26f).
// Live-in registers at 0x67ad25f (docs/data/native_chunks/67aa700.tsv line 43): loop-tail chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk writes rcx = 0x30
// (call argument consumed by the next chunk's 0x67ad26f `call 0xB432E0`) and writes rax with the
// 0x67ad264 `call 0x9BC830` return; reads no live-in register; ends with the unconditional
// jmp 0x67AA937 to the loop header (control transfer only, no state change). All other GP
// registers are untouched; rsp is the stack pointer (implicit, frame-live). Stack = 0x8C8-byte
// frame, rbp = rsp + 0x80.
// Layout mirrors ChunkState_67aa700_c42 (offsets 0x48..0x60 hold rcx, rdx, r8, r9) so the rcx
// written here at +0x48 is read by the next chunk at the same offset.
struct alignas(8) ChunkState_67aa700_c41 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by 0x67ad264 `call 0x9BC830` return value)
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
    uintptr_t rcx;   // +0x48 (= 0x30 after 0x67ad25f `mov ecx,0x30`)
    uintptr_t rdx;   // +0x50 (untouched, passed through)
    uintptr_t r8;    // +0x58 (untouched, passed through)
    uintptr_t r9;    // +0x60 (untouched, passed through)
};

static_assert(sizeof(ChunkState_67aa700_c41) == 0x68, "ChunkState_67aa700_c41 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c41, r12) == 0x00, "ChunkState_67aa700_c41 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c41, rax) == 0x20, "ChunkState_67aa700_c41 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c41, rdi) == 0x38, "ChunkState_67aa700_c41 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c41, rcx) == 0x48, "ChunkState_67aa700_c41 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c41, r9) == 0x60, "ChunkState_67aa700_c41 r9 offset mismatch");

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67ad25f, 0x67ad26f), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c41(ChunkState_67aa700_c41& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 42 (0x67ad25f..0x67ad26f). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
