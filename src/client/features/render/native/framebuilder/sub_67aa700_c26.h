#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 26/50 (range 0x67ac7f3..0x67ac807) plus the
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

// Chunk state passed to the step function of chunk 26/50 (range 0x67ac7f3..0x67ac807).
// Live-in registers at 0x67ac7f3 (docs/data/native_chunks/67aa700.tsv line 28): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk reads r14
// (0x67ac7f3 `lea rcx,[r14+0x630]`), rbp (0x67ac7fa `lea r8,[rbp+0x4C8]`), rdx and r9 (call
// arguments of 0x67ac801 `call 0x14db710`, stl boundary); writes rax via the call return;
// rcx and r8 are written as call arguments and dead at 0x67ac807 (0x67ac807 `mov rcx,[0x1233E1B0]`
// overwrites rcx). No memory read, no memory write. All other GP registers are untouched, but
// the state carries every GP register except rsp because the live-in set is CFG-merged. rsp is
// the stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
struct alignas(8) ChunkState_67aa700_c26 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10 (read by 0x67ac7f3 `lea rcx,[r14+0x630]`)
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by 0x67ac801 `call 0x14db710` return value)
    uintptr_t rbp;   // +0x28 (read by 0x67ac7fa `lea r8,[rbp+0x4C8]`)
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
    uintptr_t rcx;   // +0x48 (call argument 1 of 0x67ac801 `call 0x14db710`; written 0x67ac7f3)
    uintptr_t rdx;   // +0x50 (call argument 2 of 0x67ac801 `call 0x14db710`)
    uintptr_t r8;    // +0x58 (call argument 3 of 0x67ac801 `call 0x14db710`; written 0x67ac7fa)
    uintptr_t r9;    // +0x60 (call argument 4 of 0x67ac801 `call 0x14db710`)
};

static_assert(sizeof(ChunkState_67aa700_c26) == 0x68, "ChunkState_67aa700_c26 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, r12) == 0x00, "ChunkState_67aa700_c26 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, r14) == 0x10, "ChunkState_67aa700_c26 r14 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, rax) == 0x20, "ChunkState_67aa700_c26 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, rbp) == 0x28, "ChunkState_67aa700_c26 rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, rdi) == 0x38, "ChunkState_67aa700_c26 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, rsi) == 0x40, "ChunkState_67aa700_c26 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, rdx) == 0x50, "ChunkState_67aa700_c26 rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c26, r9) == 0x60, "ChunkState_67aa700_c26 r9 offset mismatch");

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67ac7f3, 0x67ac807), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c26(ChunkState_67aa700_c26& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 26 (0x67ac7f3..0x67ac807). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
