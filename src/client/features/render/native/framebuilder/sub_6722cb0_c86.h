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

// Chunk state passed to the step function of chunk 87/207 (range 0x67266c6..0x6726741).
// Live-in registers at 0x67266c6 (docs/data/native_chunks/6722cb0.tsv line 87):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r8 and r9 are NOT live-in at 0x67266c6 (dead at entry); the chunk passes 0 for both at its two calls.
struct alignas(8) ChunkState_6722cb0_c86 {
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
    // rsp is implicit (machine stack pointer), not part of the passed state.
};

static_assert(sizeof(ChunkState_6722cb0_c86) == 0x58, "ChunkState_6722cb0_c86 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, r12) == 0x00, "ChunkState_6722cb0_c86 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, r13) == 0x08, "ChunkState_6722cb0_c86 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, r14) == 0x10, "ChunkState_6722cb0_c86 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, r15) == 0x18, "ChunkState_6722cb0_c86 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rax) == 0x20, "ChunkState_6722cb0_c86 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rbp) == 0x28, "ChunkState_6722cb0_c86 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rbx) == 0x30, "ChunkState_6722cb0_c86 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rcx) == 0x38, "ChunkState_6722cb0_c86 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rdi) == 0x40, "ChunkState_6722cb0_c86 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rdx) == 0x48, "ChunkState_6722cb0_c86 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c86, rsi) == 0x50, "ChunkState_6722cb0_c86 rsi offset mismatch");

// Frame-relative fields touched by this chunk (rbp-relative; rbp = rsp + 0x80).
constexpr uint64_t kChunk_6722cb0_c86_flag_off  = 0x818; // u8  [rbp+0x818] read by call 1, written by call 2's AL
constexpr uint64_t kChunk_6722cb0_c86_count_off = 0x14C; // u16 [rbp+0x14C] (end - begin) / 2 - 1
constexpr uint64_t kChunk_6722cb0_c86_value_off = 0x560; // u32 [rbp+0x560] value appended to the r14 array
// r14-relative fields touched by this chunk (record fields, not stack slots).
constexpr uint64_t kChunk_6722cb0_c86_array_begin_off = 0x638; // u64 [r14+0x638] write cursor (begin of live part)
constexpr uint64_t kChunk_6722cb0_c86_array_end_off   = 0x640; // u64 [r14+0x640] capacity end
constexpr uint64_t kChunk_6722cb0_c86_record_first_off = 0x690; // u32 [r14+0x690] first element of another array
constexpr uint64_t kChunk_6722cb0_c86_record_last_off  = 0x698; // u32 [r14+0x698] one past the last element
// CFG-guard dispatch slot for the two indirect calls. It holds sub_eea6040, body `jmp rax` (boundary,
// docs/data/native_boundary.tsv line 506, class vendor); the real callee is the vtable method in rax.
constexpr uint64_t kChunk_6722cb0_c86_dispatch_slot = 0xF99FFA0;

static_assert(kChunk_6722cb0_c86_flag_off  == 0x818, "kChunk_6722cb0_c86_flag_off mismatch");
static_assert(kChunk_6722cb0_c86_count_off == 0x14C, "kChunk_6722cb0_c86_count_off mismatch");
static_assert(kChunk_6722cb0_c86_value_off == 0x560, "kChunk_6722cb0_c86_value_off mismatch");
static_assert(kChunk_6722cb0_c86_array_begin_off == 0x638, "kChunk_6722cb0_c86_array_begin_off mismatch");
static_assert(kChunk_6722cb0_c86_array_end_off   == 0x640, "kChunk_6722cb0_c86_array_end_off mismatch");
static_assert(kChunk_6722cb0_c86_record_first_off == 0x690, "kChunk_6722cb0_c86_record_first_off mismatch");
static_assert(kChunk_6722cb0_c86_record_last_off  == 0x698, "kChunk_6722cb0_c86_record_last_off mismatch");
static_assert(kChunk_6722cb0_c86_dispatch_slot == 0xF99FFA0, "kChunk_6722cb0_c86_dispatch_slot mismatch");
static_assert(static_cast<int64_t>(kStack_6722cb0_slot_lo) <=
              static_cast<int64_t>(kChunk_6722cb0_c86_count_off) &&
              kChunk_6722cb0_c86_count_off <= kStack_6722cb0_slot_hi,
              "kChunk_6722cb0_c86_count_off outside the live stack frame [rbp-0xc0 .. rbp+0x970]");
static_assert(static_cast<int64_t>(kStack_6722cb0_slot_lo) <=
              static_cast<int64_t>(kChunk_6722cb0_c86_value_off) &&
              kChunk_6722cb0_c86_value_off <= kStack_6722cb0_slot_hi,
              "kChunk_6722cb0_c86_value_off outside the live stack frame [rbp-0xc0 .. rbp+0x970]");
static_assert(static_cast<int64_t>(kStack_6722cb0_slot_lo) <=
              static_cast<int64_t>(kChunk_6722cb0_c86_flag_off) &&
              kChunk_6722cb0_c86_flag_off <= kStack_6722cb0_slot_hi,
              "kChunk_6722cb0_c86_flag_off outside the live stack frame [rbp-0xc0 .. rbp+0x970]");

// Signature of the chunk step function: reads the live-in registers from `s`, executes [0x67266c6, 0x6726741),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds 25 instructions including two calls through data slot 0xF99FFA0,
// one conditional branch (je 0x67269A4, chunk 96/207) and one unconditional branch (jmp 0x67269BB, chunk 97/207).
static inline void sub_6722cb0_chunk_c86(ChunkState_6722cb0_c86& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 87/207 (0x67266c6..0x6726741). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);
