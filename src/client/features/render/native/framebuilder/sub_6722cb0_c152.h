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

// Stack slots read/written by this chunk (range 0x6729080..0x6729104).
constexpr uint64_t kStack_6722cb0_c152_byte_827 = 0x827;        // [rbp+0x827] byte read/written
constexpr uint64_t kStack_6722cb0_c152_const_2A0 = 0x2A0;       // [rbp+0x2A0] constant written
constexpr uint64_t kStack_6722cb0_c152_word_32C = 0x32C;        // [rbp+0x32C] 16-bit written

// r14-relative offsets used by this chunk.
constexpr uint64_t kR14_6722cb0_c152_off_2D0 = 0x2D0;           // [r14+0x2D0] dword read
constexpr uint64_t kR14_6722cb0_c152_off_2D8 = 0x2D8;           // [r14+0x2D8] dword read
constexpr uint64_t kR14_6722cb0_c152_off_6B0 = 0x6B0;           // [r14+0x6B0] qword read/written
constexpr uint64_t kR14_6722cb0_c152_off_6B8 = 0x6B8;           // [r14+0x6B8] qword read

// Global data address used by this chunk.
constexpr uintptr_t kData_6722cb0_c152_global_1233E1B0 = 0x1233E1B0; // data_1233e1b0

// CFG guard dispatch slot (holds sub_eea6040).
constexpr uintptr_t kCfgGuard_6722cb0_slot = 0xF99FFA0;

// Chunk state passed to the step function of chunk 153/207 (range 0x6729080..0x6729104).
// Live-in registers at 0x6729080 (docs/data/native_chunks/6722cb0.tsv line 153):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c152 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c152) == 0x58, "ChunkState_6722cb0_c152 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, r12) == 0x00, "ChunkState_6722cb0_c152 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, r13) == 0x08, "ChunkState_6722cb0_c152 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, r14) == 0x10, "ChunkState_6722cb0_c152 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, r15) == 0x18, "ChunkState_6722cb0_c152 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rax) == 0x20, "ChunkState_6722cb0_c152 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rbp) == 0x28, "ChunkState_6722cb0_c152 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rbx) == 0x30, "ChunkState_6722cb0_c152 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rcx) == 0x38, "ChunkState_6722cb0_c152 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rdi) == 0x40, "ChunkState_6722cb0_c152 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rdx) == 0x48, "ChunkState_6722cb0_c152 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c152, rsi) == 0x50, "ChunkState_6722cb0_c152 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729080, 0x6729104),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c152(ChunkState_6722cb0_c152& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 153 (0x6729080..0x6729104). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
