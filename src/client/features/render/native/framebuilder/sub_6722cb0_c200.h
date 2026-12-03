#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cb0..0x6722d12 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80];
// 0x998-byte frame below entry rsp; rbp = rsp + 0x80. Stack slots referenced: [rbp-0xc0 .. rbp+0x970].
// Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue), restored by this chunk's epilogue.
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;         // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;   // rbp = rsp + 0x80 after prologue

// Offsets addressed by chunk 200/207 (range 0x672a25a..0x672a30f).
constexpr uint64_t kStack_6722cb0_c200_slot_548 = 0x548;  // 0x672a25a  mov rsi,[rbp+0x548]
constexpr uint64_t kStack_6722cb0_c200_slot_817 = 0x817;  // 0x672a29f  movzx edx,byte ptr [rbp+0x817]
constexpr uint64_t kObj_6722cb0_c200 = 0x1233E1B0;        // 0x672a291  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c200 = 0x10;       // 0x672a29b  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c200 = 0xF99FFA0;    // 0x672a275/0x672a28b/0x672a2a6  call qword ptr [0xF99FFA0]

// Control-block refcounts and vtable slots used by the shared_ptr release at 0x672a25a..0x672a28b.
constexpr uint64_t kRefStrong_6722cb0_c200 = 0x8;   // 0x672a266  lock dec dword ptr [rsi+8]
constexpr uint64_t kRefWeak_6722cb0_c200 = 0xC;     // 0x672a27b  lock dec dword ptr [rsi+0xC]
constexpr uint64_t kCbSlotDestroy_6722cb0_c200 = 0x0;   // 0x672a26f  mov rax,[rax]      (control-block vtable slot 0)
constexpr uint64_t kCbSlotRelease_6722cb0_c200 = 0x8;   // 0x672a284  mov rax,[rax+8]    (control-block vtable slot 1)

// Saved callee XMM slots: movaps xmm6..xmm15 at [rbp+0x830], step 0x10 (0x672a2ad..0x672a2f3).
constexpr uint64_t kXmmSave_6722cb0_c200_first = 0x830;  // 0x672a2ad  movaps xmm6,[rbp+0x830]
constexpr uint64_t kXmmSave_6722cb0_c200_stride = 0x10;  // one 16-byte slot per XMM register
constexpr uint64_t kXmmSave_6722cb0_c200_last = 0x8C0;   // 0x672a2f3  movaps xmm15,[rbp+0x8C0]
constexpr uint64_t kFrameRelease_6722cb0_c200 = 0x958;   // 0x672a2fb  add rsp,0x958

static_assert(kXmmSave_6722cb0_c200_first + 9 * kXmmSave_6722cb0_c200_stride == kXmmSave_6722cb0_c200_last,
              "xmm save slot range mismatch (xmm6..xmm15)");
static_assert(kFrameRelease_6722cb0_c200 + 8 * 8 == kFrame_6722cb0_size,
              "add rsp,0x958 plus eight pops must equal the 0x998-byte frame");

// Chunk state passed to the step function of chunk 200/207 (range 0x672a25a..0x672a30f).
// Live-in registers at 0x672a25a (docs/data/native_chunks/6722cb0.tsv line 200):
//   r14,r15,rax,rbp,rbx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x548], [rbp+0x817] and the ten saved XMM slots [rbp+0x830 .. rbp+0x8c0]; it writes nothing to the frame.
struct alignas(8) ChunkState_6722cb0_c200 {
    uintptr_t r14;   // +0x00
    uintptr_t r15;   // +0x08
    uintptr_t rax;   // +0x10
    uintptr_t rbp;   // +0x18
    uintptr_t rbx;   // +0x20
    uintptr_t rsi;   // +0x28
};

static_assert(sizeof(ChunkState_6722cb0_c200) == 0x30, "ChunkState_6722cb0_c200 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c200, r14) == 0x00, "ChunkState_6722cb0_c200 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c200, r15) == 0x08, "ChunkState_6722cb0_c200 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c200, rax) == 0x10, "ChunkState_6722cb0_c200 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c200, rbp) == 0x18, "ChunkState_6722cb0_c200 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c200, rbx) == 0x20, "ChunkState_6722cb0_c200 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c200, rsi) == 0x28, "ChunkState_6722cb0_c200 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672a25a, 0x672a30f),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c200(ChunkState_6722cb0_c200& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8, a4=r9;
// dossier: no return value; the dominant exit is the epilogue in this chunk, 0x672a2fb..0x672a30e).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 200 (0x672a25a..0x672a30f). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
