#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 7/207: 0x6722ef2..0x6722fdc (0xEA bytes, ~50 instructions, 2 calls).
// Frame: 0x998-byte frame, rbp = rsp + 0x80 (established in chunk 0). This chunk reads/writes frame slots and r15.
// Live-in at 0x6722ef2 (docs/data/native_chunks/6722cb0.tsv line 7): r14,r15,rax,rbp,rbx,rsi,rsp; stack=frame-live.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5ab9970.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_c06_size = 0x998;           // bytes below entry rsp (same frame as chunk 0)
constexpr uint32_t kFrame_6722cb0_c06_rbp_off = 0x80;         // rbp = post-prologue rsp + 0x80

// Data addresses read in this chunk.
constexpr uint64_t kData_6722cb0_c06_eCaptureTex = 0xF5C6AE8;     // 0x6722ef2  movups xmm0,[0xF5C6AE8]  ; "eCapture texture"
constexpr uint64_t kData_6722cb0_c06_UIStructVolCapTex = 0xF5C6AD8; // 0x6722efe  movups xmm0,[0xF5C6AD8] ; "UIStructureVolumeCapture texture"
constexpr uint64_t kData_6722cb0_c06_f275e70 = 0xF275E70;         // 0x6722f26  movaps xmm0,[0xF275E70]

// Stack frame slots relative to rbp (read/written in this chunk).
constexpr uint64_t kStack_6722cb0_c06_slot_800 = 0x800;   // 0x6722f0e  mov eax,[rbp+0x800]
constexpr uint64_t kStack_6722cb0_c06_slot_7FC = 0x7FC;   // 0x6722f1a  mov eax,[rbp+0x7FC] / 0x6722fdc  mov dword ptr [rbp+0x7FC],0
constexpr uint64_t kStack_6722cb0_c06_slot_560 = 0x560;   // 0x6722f14/0x6722f20/0x6722f8b/0x6723115/0x67231bf/0x6723293
constexpr uint64_t kStack_6722cb0_c06_slot_564 = 0x564;   // 0x6722f20  mov [rbp+0x564],eax
constexpr uint64_t kStack_6722cb0_c06_slot_568 = 0x568;   // 0x6722f2d  movups [rbp+0x568],xmm0
constexpr uint64_t kStack_6722cb0_c06_slot_578 = 0x578;   // 0x6722f34  mov [rbp+0x578],r15
constexpr uint64_t kStack_6722cb0_c06_slot_580 = 0x580;   // 0x6722f3b  mov qword ptr [rbp+0x580],0
constexpr uint64_t kStack_6722cb0_c06_slot_588 = 0x588;   // 0x6722f46  mov qword ptr [rbp+0x588],0x20
constexpr uint64_t kStack_6722cb0_c06_slot_590 = 0x590;   // 0x6722f51  mov qword ptr [rbp+0x590],0x2F
constexpr uint64_t kStack_6722cb0_c06_slot_370 = 0x370;   // 0x6722f5c/0x6722f73/0x6722f7d/0x6722f84/0x67231fd/0x672320d
constexpr uint64_t kStack_6722cb0_c06_slot_540 = 0x540;   // 0x6722f84  movaps [rbp+0x540],xmm0
constexpr uint64_t kStack_6722cb0_c06_slot_754 = 0x754;   // 0x6722fd0  mov dword ptr [rbp+0x754],0x1C
constexpr uint64_t kStack_6722cb0_c06_slot_800_w = 0x800; // 0x6722fe6  mov dword ptr [rbp+0x800],0

// r15-relative offsets (this chunk reads/writes through r15).
constexpr uint64_t kOff_6722cb0_c06_r15_0  = 0x0;   // 0x6722f05  movups [r15],xmm0
constexpr uint64_t kOff_6722cb0_c06_r15_10 = 0x10;  // 0x6722ef9  movups [r15+0x10],xmm0
constexpr uint64_t kOff_6722cb0_c06_r15_20 = 0x20;  // 0x6722f09  mov byte ptr [r15+0x20],0

// Callee addresses.
constexpr uintptr_t kCallee_6722cb0_c06_5ab9970 = 0x5AB9970; // 0x6722f6d  call 0x5AB9970 (lift-set: native::helpers::sub_5ab9970)
constexpr uintptr_t kCallee_6722cb0_c06_e935700 = 0xE935700; // 0x6722fcb  call 0xE935700 (lift-set: native::helpers::sub_e935700)

// Branch targets within/from this chunk.
constexpr uintptr_t kBranch_6722cb0_c06_fd0 = 0x6722FD0;   // 0x6722f96  jb short 0x6722FD0
constexpr uintptr_t kBranch_6722cb0_c06_fcb = 0x6722FCB;   // 0x6722faa  jb short 0x6722FCB
constexpr uintptr_t kBranch_6722cb0_c06_ff0 = 0x6722FF0;   // 0x6722fda  jmp short 0x6722FF0
constexpr uintptr_t kBranch_6722cb0_c06_a337 = 0x672A337;  // 0x6722fbb  jae 0x672A337 (function exit chunk 203)

// Immediate constants.
constexpr uint32_t kConst_6722cb0_c06_1C = 0x1C;       // 0x6722fd0
constexpr uint64_t kConst_6722cb0_c06_20 = 0x20;       // 0x6722f46
constexpr uint64_t kConst_6722cb0_c06_2F = 0x2F;       // 0x6722f51
constexpr uint64_t kCmp_6722cb0_c06_10 = 0x10;         // 0x6722f92  cmp rax,0x10
constexpr uint64_t kCmp_6722cb0_c06_1000 = 0x1000;     // 0x6722fa3  cmp rdx,0x1000
constexpr uint64_t kCmp_6722cb0_c06_20_2 = 0x20;       // 0x6722fb7  cmp rcx,0x20
constexpr uint32_t kAdd_6722cb0_c06_28 = 0x28;         // 0x6722fc1  add rax,0x28

// One 128-bit xmm value, stored exactly as the original movaps/movups writes it.
struct alignas(16) Xmm128_6722cb0_c06 {
    uint64_t lo;
    uint64_t hi;
};

// Chunk state passed to the step function of chunk 7/207 (range 0x6722ef2..0x6722fdc).
// Live-in at 0x6722ef2 (docs/data/native_chunks/6722cb0.tsv line 7): r14,r15,rax,rbp,rbx,rsi,rsp.
// The frame is the same 0x998-byte frame established in chunk 0; rbp = frame + 0x80.
// This chunk reads/writes frame slots and r15, and calls two lift-set functions.
struct alignas(16) ChunkState_6722cb0_c06 {
    uintptr_t r14;   // +0x00
    uintptr_t r15;   // +0x08
    uintptr_t rax;   // +0x10
    uintptr_t rbp;   // +0x18
    uintptr_t rbx;   // +0x20
    uintptr_t rsi;   // +0x28
    // rsp is implicit (frame-live); the frame buffer is at a fixed offset from rbp.
    alignas(16) uint8_t frame[0x998]; // +0x30  post-prologue rsp .. entry rsp (rbp - 0x80 = frame start)
};

static_assert(sizeof(Xmm128_6722cb0_c06) == 16, "Xmm128_6722cb0_c06 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c06, rsi) == 0x28, "ChunkState_6722cb0_c06 rsi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c06, frame) == 0x30, "ChunkState_6722cb0_c06 frame offset mismatch");
static_assert((offsetof(ChunkState_6722cb0_c06, frame) % 16) == 0, "ChunkState_6722cb0_c06 frame alignment mismatch");
static_assert(sizeof(ChunkState_6722cb0_c06) == 0x9D0, "ChunkState_6722cb0_c06 size mismatch");

// Chunk step: reads the live-in registers, executes [0x6722ef2, 0x6722fdc], writes the live-out registers back.
// Returns the successor RVA: one of kBranch_6722cb0_c06_fd0, kBranch_6722cb0_c06_fcb, kBranch_6722cb0_c06_ff0, kBranch_6722cb0_c06_a337.
static inline uintptr_t sub_6722cb0_chunk_c06(ChunkState_6722cb0_c06& s);

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9).
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..207; this unit provides chunk 7.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
