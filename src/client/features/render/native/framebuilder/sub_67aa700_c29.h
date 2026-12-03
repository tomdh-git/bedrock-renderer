#pragma once
// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac8eb..0x67ac964
//
// Layout constants for chunk 29/50 (range 0x67ac8eb..0x67ac964) of sub_67aa700
// "RenderChunkFogAlpha draw-builder" (framebuilder), extent [0x67aa700, 0x67ad3ae), size 0x2cae
// (docs/data/native_chunks/67aa700.tsv line 31; docs/functions/67aa700.md).
// Frame facts (dossier, verified against the prologue): 0x8C8-byte frame, rbp = rsp + 0x80;
// argument spills rcx->[rbp+0x740], rdx->[rbp+0x730], r8->[rbp+0x430]; r9 -> rsi at 0x67aa774.

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {

// Signature of the assembled function sub_67aa700 (exact x64 Microsoft ABI). Declared at native
// scope so the LIFT_FN entry below (`native::sub_67aa700`) resolves from within namespace
// framebuilder; the sibling chunk headers declare the same signature (parallel units never edit a
// shared header).
void sub_67aa700(void* rcx, void* rdx, void* r8, uintptr_t r9);

namespace framebuilder {

// Chunk state for chunk 29/50 (range 0x67ac8eb..0x67ac964). Live-in at 0x67ac8eb
// (docs/data/native_chunks/67aa700.tsv line 31): body chunk; regs CFG-merged (no fixed entry
// annotation); stack live-in: none. Carries every GP register except rsp because the live-in set
// is CFG-merged; rsp is implicit (frame-live, rbp = rsp + 0x80).
struct alignas(8) ChunkState_67aa700_c29 {
    uint64_t r12;   // +0x00
    uint64_t r13;   // +0x08
    uint64_t r14;   // +0x10
    uint64_t r15;   // +0x18
    uint64_t rax;   // +0x20 (written by both vtable calls and by `mov eax,[rbp+0x490]`)
    uint64_t rbp;   // +0x28 (frame base; read for [rbp+0x757], [rbp+0x2BC], [rbp+0x490])
    uint64_t rbx;   // +0x30
    uint64_t rdi;   // +0x38
    uint64_t rsi;   // +0x40 (read for [rsi+0x698], [rsi+0x690], [rsi+0x638], [rsi+0x640])
    uint64_t rcx;   // +0x48 (written twice: `mov rcx,[0x1233E1B0]`)
    uint64_t rdx;   // +0x50 (call argument / `mov rdx,[rsi+0x638]`)
    uint64_t r8;    // +0x58 (live-in, not read by this chunk)
    uint64_t r9;    // +0x60 (live-in, not read by this chunk)
};

static_assert(sizeof(ChunkState_67aa700_c29) == 0x68, "ChunkState_67aa700_c29 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, r12) == 0x00, "ChunkState_67aa700_c29 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, rax) == 0x20, "ChunkState_67aa700_c29 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, rbp) == 0x28, "ChunkState_67aa700_c29 rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, rdi) == 0x38, "ChunkState_67aa700_c29 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, rsi) == 0x40, "ChunkState_67aa700_c29 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, rcx) == 0x48, "ChunkState_67aa700_c29 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, rdx) == 0x50, "ChunkState_67aa700_c29 rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c29, r9) == 0x60, "ChunkState_67aa700_c29 r9 offset mismatch");

// Object reached through the game-data slot [0x1233E1B0]: rcx = *[0x1233E1B0] (render object),
// rax = [rcx] (vtable), rax = [rax+0x10] (slot 2), called with (rcx = object, dl = byte).
static constexpr uintptr_t kData_1233E1B0_c29 = 0x1233E1B0;
static constexpr uintptr_t kVtableSlot2Offset_c29 = 0x10;

// Frame-relative offsets used by this chunk (rbp = rsp + 0x80, 0x8C8-byte frame).
static constexpr uintptr_t kFogByte757_c29 = 0x757;   // byte: fog-alpha selector, written back from al
static constexpr uintptr_t kHalfCount2BC_c29 = 0x2BC; // word: (count698 - count690)/2 - 1
static constexpr uintptr_t kCount698_c29 = 0x698;     // dword end of a range
static constexpr uintptr_t kCount690_c29 = 0x690;     // dword begin of a range
static constexpr uintptr_t kVecEnd638_c29 = 0x638;    // qword vector end pointer
static constexpr uintptr_t kVecCap640_c29 = 0x640;    // qword vector capacity pointer
static constexpr uintptr_t kWord490_c29 = 0x490;      // dword value appended to the vector

// Step function for chunk 29/50: copies the live-in registers in, executes [0x67ac8eb, 0x67ac964),
// writes the live-out registers back into the same struct. Two exits: 0x67ac949 `je 0x67ACB1C`
// (chunk 34/50) and 0x67ac95f `jmp 0x67ACB33` (chunk 35/50). rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c29(ChunkState_67aa700_c29& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 29 (0x67ac8eb..0x67ac964).
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
