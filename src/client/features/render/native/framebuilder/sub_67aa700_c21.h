#pragma once
// Layout constants for sub_67aa700 "RenderChunkFogAlpha draw-builder" (draw-builder, framebuilder),
// range [0x67aa700, 0x67ad3ae), size 0x2cae (docs/data/native_chunks/67aa700.tsv;
// docs/functions/67aa700.md). Frame facts from the disassembly of the function:
//   prologue 0x67aa70c..0x67aa769: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x888;
//   lea rbp,[rsp+0x80] (0x67aa713) -> 0x8C8-byte frame below entry rsp;
//   saved xmm6..xmm15 at [rbp+0x760..0x7F0]; argument spills rcx->[rbp+0x740], rdx->[rbp+0x730],
//   r8->[rbp+0x430]; r9 copied to rsi (0x67aa774);
//   stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.
// This header owns the chunk-state struct for chunk 22/50 (range 0x67ac6a4..0x67ac71f) plus the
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

// Game data / object layout used by this chunk.
// rcx = [imageBase + 0x1233E1B0] (render object), rax = [rcx] (vtable), rax = [rax+0x10] (slot 2).
constexpr uintptr_t kData_1233E1B0_c21 = 0x1233E1B0;   // 0x67ac6a4 / 0x67ac6d9 `mov rcx,[0x1233E1B0]`
constexpr uintptr_t kVtableSlot2Offset_c21 = 0x10;     // 0x67ac6ae / 0x67ac6e3 `mov rax,[rax+0x10]`
// r14 points at the per-draw state block: a vector<u32> at r14+0x638 (end) / r14+0x640 (capacity)
// and two dwords at r14+0x690 / r14+0x698.
constexpr uintptr_t kVecEnd_r14_c21 = 0x638;           // 0x67ac6f6 `mov rdx,[r14+0x638]`
constexpr uintptr_t kVecCap_r14_c21 = 0x640;           // 0x67ac6fd `cmp rdx,[r14+0x640]`
constexpr uintptr_t kDword_r14_690_c21 = 0x690;        // 0x67ac6c7 `sub eax,[r14+0x690]`
constexpr uintptr_t kDword_r14_698_c21 = 0x698;        // 0x67ac6c0 `mov eax,[r14+0x698]`
// rbp-relative frame slots touched by this chunk.
constexpr uintptr_t kWord_rbp_2BC_c21 = 0x2BC;         // 0x67ac6d2 `mov [rbp+0x2BC],ax`
constexpr uintptr_t kDword_rbp_4C8_c21 = 0x4C8;        // 0x67ac70a `mov eax,[rbp+0x4C8]`
constexpr uintptr_t kByte_rbp_757_c21 = 0x757;         // 0x67ac6b2 read, 0x67ac6f0 write

// Chunk state passed to the step function of chunk 22/50 (range 0x67ac6a4..0x67ac71f).
// Live-in registers at 0x67ac6a4 (docs/data/native_chunks/67aa700.tsv line 23): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. The chunk reads r14
// ([r14+0x638], [r14+0x640], [r14+0x690], [r14+0x698]) and rbp ([rbp+0x757], [rbp+0x2BC],
// [rbp+0x4C8]); the two `call qword ptr [0xF99FFA0]` sites use rcx/rdx as their arguments. It
// writes rcx, rax (call returns and `mov eax,[rbp+0x4C8]`), rdx (vector end pointer; live out on
// the `je 0x67AC7F3` path) and four memory locations. All other GP registers are untouched. rsp is
// the stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
struct alignas(8) ChunkState_67aa700_c21 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10 (read by 0x67ac6c0..0x67ac712)
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by the two vtable calls and `mov eax,[rbp+0x4C8]`)
    uintptr_t rbp;   // +0x28 (frame base; [rbp+0x2BC], [rbp+0x4C8], [rbp+0x757])
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
    uintptr_t rcx;   // +0x48 (written 0x67ac6a4 / 0x67ac6d9; call argument 1)
    uintptr_t rdx;   // +0x50 (call argument 2; vector end pointer on the je path)
    uintptr_t r8;    // +0x58
    uintptr_t r9;    // +0x60
};

static_assert(sizeof(ChunkState_67aa700_c21) == 0x68, "ChunkState_67aa700_c21 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, r12) == 0x00, "ChunkState_67aa700_c21 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, r14) == 0x10, "ChunkState_67aa700_c21 r14 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, rax) == 0x20, "ChunkState_67aa700_c21 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, rbp) == 0x28, "ChunkState_67aa700_c21 rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, rdi) == 0x38, "ChunkState_67aa700_c21 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, rsi) == 0x40, "ChunkState_67aa700_c21 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, rcx) == 0x48, "ChunkState_67aa700_c21 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, rdx) == 0x50, "ChunkState_67aa700_c21 rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c21, r9) == 0x60, "ChunkState_67aa700_c21 r9 offset mismatch");

// Signature of the chunk step function: copies the live-in registers in, executes
// [0x67ac6a4, 0x67ac71f), writes the live-out registers back into the same struct.
// rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c21(ChunkState_67aa700_c21& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 22 (0x67ac6a4..0x67ac71f). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
