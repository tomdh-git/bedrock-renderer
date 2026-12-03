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

// Offsets addressed by chunk 159/207 (range 0x6729267..0x6729310).
constexpr uint64_t kStack_6722cb0_c158_slot_827 = 0x827;    // 0x6729275  movzx edx,byte ptr [rbp+0x827]
constexpr uint64_t kStack_6722cb0_c158_slot_6b8 = 0x6B8;    // 0x6729283  cmp byte ptr [rbp+0x6B8],1
constexpr uint64_t kStack_6722cb0_c158_slot_678 = 0x678;    // 0x672928c  mov rcx,[rbp+0x678] / 0x67292cc  lea rax,[rbp+0x678]
constexpr uint64_t kStack_6722cb0_c158_slot_680 = 0x680;    // 0x67292d3  movups [rax],xmm6  (second qword of the 16 zero bytes)
constexpr uint64_t kStack_6722cb0_c158_slot_688 = 0x688;    // 0x6729298  mov rdx,[rbp+0x688] / 0x67292d6  mov qword ptr [rax+0x10],0
constexpr uint64_t kStack_6722cb0_c158_slot_560 = 0x560;    // 0x67292de  lea rcx,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c158_slot_760 = 0x760;    // 0x67292ea  mov r14,[rbp+0x760]
constexpr uint64_t kStack_6722cb0_c158_slot_768 = 0x768;    // 0x67292f1  mov edi,[rbp+0x768]
constexpr uint64_t kObj_6722cb0_c158 = 0x1233E1B0;          // 0x6729267  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c158 = 0x10;         // 0x6729271  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c158 = 0xF99FFA0;      // 0x672927c  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kBigBlock_6722cb0_c158 = 0x1000;         // 0x67292a2  cmp rdx,0x1000
constexpr uint64_t kAlignCheck_6722cb0_c158 = 0x20;         // 0x67292b6  cmp rcx,0x20
constexpr uint64_t kOrMask_6722cb0_c158 = 0x27;             // 0x67292c0  or rdx,0x27
constexpr uint64_t kElementShift_6722cb0_c158 = 5;          // 0x67292fc  shl rdi,5
constexpr uintptr_t kBranchJae_6722cb0_c158 = 0x672A337;    // 0x67292ba  jae 0x672A337  (chunk 206, outside this chunk)
constexpr uintptr_t kBranchJe_6722cb0_c158 = 0x6729346;     // 0x67292fa  je short 0x6729346  (chunk 163, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c158 = 0x6729319;    // 0x6729303  jmp short 0x6729319  (chunk 161, outside this chunk)

// Chunk state passed to the step function of chunk 159/207 (range 0x6729267..0x6729310).
// Live-in registers at 0x6729267 (docs/data/native_chunks/6722cb0.tsv line 159):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rdx is not live-in at 0x6729267, but it is live-out at 0x6729310 (tsv line 160 lists rdx); the chunk defines
// it on the vector-release path (0x6729298  mov rdx,[rbp+0x688]) and the call at 0x67292e5 clobbers the register,
// so the struct carries rdx out to the successor chunk. r8 and r9 are not part of the state.
// xmm6 is not passed in: the prologue sets it to all-zero bytes at 0x6722e5f (xorps xmm6,xmm6), and a scan of
// [0x6722e5f, 0x67292d3) finds no write to xmm6 (the only read is 0x6723131  mulps xmm0,xmm6), so the
// 0x67292d3  movups [rax],xmm6 stores 16 zero bytes, not live state.
struct alignas(8) ChunkState_6722cb0_c158 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48  (not live-in; written by this chunk, live-out)
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c158) == 0x58, "ChunkState_6722cb0_c158 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c158, r12) == 0x00, "ChunkState_6722cb0_c158 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c158, rbp) == 0x28, "ChunkState_6722cb0_c158 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c158, rcx) == 0x38, "ChunkState_6722cb0_c158 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c158, rdi) == 0x40, "ChunkState_6722cb0_c158 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c158, rdx) == 0x48, "ChunkState_6722cb0_c158 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c158, rsi) == 0x50, "ChunkState_6722cb0_c158 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729267, 0x6729310),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c158(ChunkState_6722cb0_c158& s);

} // namespace framebuilder
} // namespace native

// Forward declaration of the callee 0xE935700 (docs/data/native_boundary.tsv line 505, class lift).
// Exact lifted ABI (src/client/features/render/native/helpers/sub_e935700.h): void* sub_e935700(void* a0).
// The 5-byte body `jmp 0x392960` tail-jumps to sub_392960, which reads only RCX; the original call site's
// rdx (byte count) is not consumed by the callee, so the lifted call passes only the pointer.
namespace native {
void* sub_e935700(void* a0);
}

// Forward declaration of the callee 0x6792C20 (lift set; lifted at
// src/client/features/render/native/helpers/sub_6792c20.cpp). ABI: rcx = object pointer, void return.
namespace native {
namespace helpers {
void sub_6792c20(void* self);
}
}

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 159 (0x6729267..0x6729310). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
