#pragma once
// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac769..0x67ac7f3
//
// Layout constants for chunk 25/50 (range 0x67ac769..0x67ac7f3) of sub_67aa700
// "RenderChunkFogAlpha draw-builder" (framebuilder), extent [0x67aa700, 0x67ad3ae), size 0x2cae
// (docs/data/native_chunks/67aa700.tsv line 27; docs/functions/67aa700.md).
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

// Chunk state for chunk 25/50 (range 0x67ac769..0x67ac7f3). Live-in at 0x67ac769
// (docs/data/native_chunks/67aa700.tsv line 27): body chunk; regs CFG-merged (no fixed entry
// annotation); stack live-in: none. Carries every GP register except rsp because the live-in set
// is CFG-merged; rsp is implicit (frame-live, rbp = rsp + 0x80).
struct alignas(8) ChunkState_67aa700_c25 {
    uint64_t r12;   // +0x00
    uint64_t r13;   // +0x08
    uint64_t r14;   // +0x10 (not read by this chunk; carried for the successor chunk 0x67ac7f3)
    uint64_t r15;   // +0x18
    uint64_t rax;   // +0x20 (written by both vtable calls; on the append path the zero-extended word)
    uint64_t rbp;   // +0x28 (frame base; read for [rbp+0x757], [rbp+0x280], [rbp+0x300], [rbp+0x494])
    uint64_t rbx;   // +0x30
    uint64_t rdi;   // +0x38
    uint64_t rsi;   // +0x40 (read for [rsi+0x360], [rsi+0x368], [rsi+0x698], [rsi+0x6A0])
    uint64_t rcx;   // +0x48 (written twice: `mov rcx,[0x1233E1B0]`)
    uint64_t rdx;   // +0x50 (first call argument; then `mov rdx,[rsi+0x698]`)
    uint64_t r8;    // +0x58 (live-in, not read by this chunk)
    uint64_t r9;    // +0x60 (live-in, not read by this chunk)
};

static_assert(sizeof(ChunkState_67aa700_c25) == 0x68, "ChunkState_67aa700_c25 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, r12) == 0x00, "ChunkState_67aa700_c25 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, r14) == 0x10, "ChunkState_67aa700_c25 r14 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, rax) == 0x20, "ChunkState_67aa700_c25 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, rbp) == 0x28, "ChunkState_67aa700_c25 rbp offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, rdi) == 0x38, "ChunkState_67aa700_c25 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, rsi) == 0x40, "ChunkState_67aa700_c25 rsi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, rcx) == 0x48, "ChunkState_67aa700_c25 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, rdx) == 0x50, "ChunkState_67aa700_c25 rdx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c25, r9) == 0x60, "ChunkState_67aa700_c25 r9 offset mismatch");

// Object reached through the game-data slot [0x1233E1B0]: rcx = *[0x1233E1B0] (render object),
// rax = [rcx] (vtable), rax = [rax+0x10] (slot 2), called with (rcx = object, dl = byte).
static constexpr uintptr_t kData_1233E1B0_c25 = 0x1233E1B0;  // 0x67ac769 / 0x67ac7ab `mov rcx,[0x1233E1B0]`
static constexpr uintptr_t kVtableSlot2Offset_c25 = 0x10;    // 0x67ac773 / 0x67ac7b5 `mov rax,[rax+0x10]`

// Frame-relative offsets used by this chunk (rbp = rsp + 0x80, 0x8C8-byte frame).
static constexpr uintptr_t kFogByte757_c25 = 0x757;   // byte: fog-alpha selector, passed to slot 2 and written back from al
static constexpr uintptr_t kDrawHeader280_c25 = 0x280; // qword: packed draw-header constant written at 0x67ac78f
static constexpr uintptr_t kFogWord300_c25 = 0x300;   // word: ~[rsi+0x360] + [rsi+0x368], stored at 0x67ac7a4
static constexpr uintptr_t kFogBegin360_c25 = 0x360;  // dword: inverted by `not eax`
static constexpr uintptr_t kFogAdd368_c25 = 0x368;    // dword: added to the inverted value
static constexpr uintptr_t kVecEnd698_c25 = 0x698;    // qword: vector write pointer (read, advanced by 2)
static constexpr uintptr_t kVecCap6A0_c25 = 0x6A0;    // qword: vector capacity end (compared)
static constexpr uintptr_t kWord494_c25 = 0x494;      // word: value appended to the vector on the fast path
static constexpr uint64_t kDrawHeaderConst_c25 = 0x0100000002807061ui64; // 0x67ac785 `mov rax,0x100000002807061`
static constexpr uint8_t kFlag4A_c25 = 0x4A;          // 0x67ac7b9 `mov dl,0x4A`
static constexpr uint64_t kVecStep_c25 = 2;           // 0x67ac7e6 `add qword ptr [rsi+0x698],2`

// Step function for chunk 25/50: copies the live-in registers in, executes [0x67ac769, 0x67ac7f3),
// writes the live-out registers back into the same struct. Two exits: 0x67ac7d6 `je 0x67AC8D7`
// (chunk 28/50, range 0x67ac8d7..0x67ac8eb) and 0x67ac7ee `jmp 0x67AC8EB` (chunk 29/50,
// range 0x67ac8eb..0x67ac964). rsp is not part of the passed state.
static inline void sub_67aa700_chunk_c25(ChunkState_67aa700_c25& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 25 (0x67ac769..0x67ac7f3).
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
