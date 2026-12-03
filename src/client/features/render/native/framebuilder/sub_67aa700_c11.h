#pragma once
// Layout constants for chunk 11/50 (range 0x67ac3ca..0x67ac446) of sub_67aa700
// "RenderChunkFogAlpha draw-builder" (framebuilder), extent [0x67aa700, 0x67ad3ae), size 0x2cae
// (docs/data/native_chunks/67aa700.tsv line 13; docs/functions/67aa700.md).
// Frame facts (dossier, verified against the prologue): 0x8C8-byte frame, rbp = rsp + 0x80
// (0x67aa713); argument spills rcx->[rbp+0x740], rdx->[rbp+0x730], r8->[rbp+0x430]; r9 -> rsi at
// 0x67aa774. Stack slots (rdis sum, rsp-relative): stores/loads -0x1130 .. -0x858.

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

// Chunk state for chunk 11/50 (range 0x67ac3ca..0x67ac446). Live-in at 0x67ac3ca
// (docs/data/native_chunks/67aa700.tsv line 13): body chunk; regs CFG-merged (no fixed entry
// annotation); stack live-in: none. Carries every GP register except rsp because the live-in set
// is CFG-merged; rsp is implicit (frame-live, rbp = rsp + 0x80).
// The chunk itself reads rsi ([rsi+0x680], [rsi+0x678], [rsi+0x68], [rsi+0x70]) and rbp
// ([rbp+0x757]); writes [rbp+0x280], [rbp+0x2BE], [rbp+0x757] and [rsi+0x68]; performs two
// indirect calls through data slot 0xF99FFA0 whose real target is the vtable slot-2 pointer
// loaded into rax (called as (object, byte), exactly as the CFG guard would dispatch -- the
// pattern of chunks 23/50 and 29/50); reads rdx as call argument 2 of the first call and carries
// r8/r9 as live-in call arguments (they are not read by this chunk); writes rax (second call
// return) and rcx (dead at 0x67ac446). Two exits leave the chunk:
//   0x67ac434  je 0x67AC582   (rdx == [rsi+0x70]: end pointer == capacity, transfer to chunk 18/50,
//                               rdx = [rsi+0x68] untouched)
//   0x67ac441  jmp 0x67AC58F   (otherwise: [rsi+0x68] = [rsi+0x68] + 1, transfer to chunk 19/50)
// The last instruction of the range is the jmp itself, so there is no fallthrough successor.
struct alignas(8) ChunkState_67aa700_c11 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by the second vtable call's return)
    uintptr_t rbp;   // +0x28 (frame base)
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40 (read/written for the [rsi+0x68..0x70] vector)
    uintptr_t rcx;   // +0x48 (= render object from slot [0x1233E1B0], dead at chunk end)
    uintptr_t rdx;   // +0x50 (call argument 2 of call 1; end pointer on the not-equal path)
    uintptr_t r8;    // +0x58 (live-in call argument, not read by this chunk)
    uintptr_t r9;    // +0x60 (live-in call argument, not read by this chunk)
};

static_assert(sizeof(ChunkState_67aa700_c11) == 0x68, "ChunkState_67aa700_c11 size mismatch");
static_assert(offsetof(ChunkState_67aa700_c11, r12) == 0x00, "ChunkState_67aa700_c11 r12 offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c11, rax) == 0x20, "ChunkState_67aa700_c11 rax offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c11, rdi) == 0x38, "ChunkState_67aa700_c11 rdi offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c11, rcx) == 0x48, "ChunkState_67aa700_c11 rcx offset mismatch");
static_assert(offsetof(ChunkState_67aa700_c11, r9) == 0x60, "ChunkState_67aa700_c11 r9 offset mismatch");

// Object reached through the game-data slot [0x1233E1B0]: rcx = *[0x1233E1B0] (render object),
// rax = [rcx] (vtable), rax = [rax+0x10] (slot 2), called with (rcx = object, dl = byte).
static constexpr uintptr_t kData_1233E1B0_c11 = 0x1233E1B0;
static constexpr uintptr_t kVtableSlot2Offset_c11 = 0x10;

// Frame-relative offsets used by this chunk (rbp = rsp + 0x80, 0x8C8-byte frame).
static constexpr uintptr_t kFogByte757_c11   = 0x757; // byte: fog-alpha selector arg / written back from al
static constexpr uintptr_t kPacked280_c11    = 0x280; // qword: [rbp+0x280] = 0x2807021
static constexpr uintptr_t kHalfCount2BE_c11 = 0x2BE; // word: (([rsi+0x680]-[rsi+0x678]) >> 2) * 0xFFFFAAAB - 1, truncated to 16 bits
static constexpr uintptr_t kVecEnd68_c11     = 0x68;  // qword: [rsi+0x68] vector end pointer (read, incremented, written)
static constexpr uintptr_t kVecCap70_c11     = 0x70;  // qword: [rsi+0x70] vector capacity pointer (read)

// Step function for chunk 11/50: copies the live-in registers in, executes
// [0x67ac3ca, 0x67ac446), writes the live-out registers back into the same struct. rsp is not
// part of the passed state.
static inline void sub_67aa700_chunk_c11(ChunkState_67aa700_c11& s);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..49; this unit provides chunk 11 (0x67ac3ca..0x67ac446). Footprint =
// nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace framebuilder
} // namespace native
