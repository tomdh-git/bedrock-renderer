#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"
// Lifted callee 0x5679db0 UniformBlock::setUniform (vec4 array, dirty bit, running hash):
// home header of the callee's lift, declares native::passes::sub_5679db0 with its exact x64 ABI.
#include "client/features/render/native/passes/UniformBlock_setUniform_vec4array.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Stack slots read/written by chunk 4/207 (range 0x6722df5..0x6722e2d).
// [rbp+0x368] holds the UniformBlock pointer of the current description:
//   0x6722d79  mov rcx,[rbp+0x948] / 0x6722d80  lea rax,[rcx+8] / 0x6722d84  mov [rbp+0x368],rax.
// [rbp+0x370] holds the Vec4Span {count=1, data=rbp+0x560}:
//   0x6722d95  mov qword ptr [rbp+0x370],1 / 0x6722da7  mov [rbp+0x378],rax.
// [rbp+0x7F8] is the u16 slot index and [rbp+0x7FA] its byte flag:
//   0x6722e02  mov [rbp+0x7F8],cx / 0x6722e09  mov byte ptr [rbp+0x7FA],1 (also 0x6722e2d writes 0).
constexpr uint64_t kStack_6722cb0_c03_block = 0x368;      // UniformBlock* (read)
constexpr uint64_t kStack_6722cb0_c03_span = 0x370;       // Vec4Span {u64 count, const void* data} (read via r8)
constexpr uint64_t kStack_6722cb0_c03_slot_index = 0x7F8; // u16 slot index (write, then read via rdx)
constexpr uint64_t kStack_6722cb0_c03_slot_flag = 0x7FA;  // u8 flag (write)
static_assert(kStack_6722cb0_c03_block + sizeof(uintptr_t) <= kStack_6722cb0_slot_hi,
              "chunk c03 UniformBlock pointer slot outside the frame slot range");
static_assert(kStack_6722cb0_c03_span + 0x10 <= kStack_6722cb0_slot_hi,
              "chunk c03 Vec4Span slot outside the frame slot range");
static_assert(kStack_6722cb0_c03_slot_index + sizeof(uint16_t) <= kStack_6722cb0_slot_hi,
              "chunk c03 u16 slot index outside the frame slot range");
static_assert(kStack_6722cb0_c03_slot_flag + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c03 u8 flag outside the frame slot range");
// [rbp+0x7F8]/[rbp+0x7FA] are the two halves of one 4-byte record handed to setUniform
// (first argument word = index at +0x00, flag byte at +0x02), so they cannot overlap.
static_assert(kStack_6722cb0_c03_slot_index + sizeof(uint16_t) <= kStack_6722cb0_c03_slot_flag,
              "chunk c03 slot index overlaps the flag byte");

// Chunk state passed to the step function of chunk 4/207 (range 0x6722df5..0x6722e2d).
// Live-in registers at 0x6722df5 (docs/data/native_chunks/6722cb0.tsv line 4):
//   r14,rax,rbp,rbx,rcx,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rcx = current 16-byte record, rdx = byte size of the record array, rax = array base
// (chunk 0x6722d79..0x6722de0 sets rax = [rbp+0x948]+0x38, rdx = (u16)[[rbp+0x948]+0x42] << 4).
// rcx and rdx are dead after this chunk: the 0x6722e2d successor only writes [rbp+0x7FA]=0, and the
// 0x6722e34 successor overwrites rdx with `mov rdx,[rbp+0x948]` before reading it.
struct alignas(8) ChunkState_6722cb0_c03 {
    uintptr_t r14;   // +0x00
    uintptr_t rax;   // +0x08
    uintptr_t rbp;   // +0x10
    uintptr_t rbx;   // +0x18
    uintptr_t rcx;   // +0x20
    uintptr_t rdx;   // +0x28
    uintptr_t rsi;   // +0x30
};

static_assert(sizeof(ChunkState_6722cb0_c03) == 0x38, "ChunkState_6722cb0_c03 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, r14) == 0x00, "ChunkState_6722cb0_c03 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, rax) == 0x08, "ChunkState_6722cb0_c03 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, rbp) == 0x10, "ChunkState_6722cb0_c03 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, rbx) == 0x18, "ChunkState_6722cb0_c03 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, rcx) == 0x20, "ChunkState_6722cb0_c03 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, rdx) == 0x28, "ChunkState_6722cb0_c03 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c03, rsi) == 0x30, "ChunkState_6722cb0_c03 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6722df5, 0x6722e2d),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c03(ChunkState_6722cb0_c03& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 4 (0x6722df5..0x6722e2d). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
