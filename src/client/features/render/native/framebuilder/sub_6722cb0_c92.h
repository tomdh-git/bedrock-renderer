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

// Offsets addressed by chunk 93/207 (range 0x6726823..0x67268c0).
constexpr uint64_t kStack_6722cb0_c92_slot_818 = 0x818;    // 0x6726831  movzx edx,byte ptr [rbp+0x818]
constexpr uint64_t kStack_6722cb0_c92_slot_6c8 = 0x6C8;    // 0x672683f  cmp byte ptr [rbp+0x6C8],1
constexpr uint64_t kStack_6722cb0_c92_slot_688 = 0x688;    // 0x6726848  mov rcx,[rbp+0x688] / 0x6726888  lea rax,[rbp+0x688]
constexpr uint64_t kStack_6722cb0_c92_slot_690 = 0x690;    // 0x672688f  movups [rax],xmm6  (second qword of the 16 zero bytes)
constexpr uint64_t kStack_6722cb0_c92_slot_698 = 0x698;    // 0x6726854  mov rdx,[rbp+0x698] / 0x6726892  mov qword ptr [rax+0x10],0
constexpr uint64_t kStack_6722cb0_c92_slot_560 = 0x560;    // 0x672689a  lea rcx,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c92_slot_370 = 0x370;    // 0x67268a6  lea rcx,[rbp+0x370]
constexpr uint64_t kObj_6722cb0_c92 = 0x1233E1B0;          // 0x6726823  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c92 = 0x10;         // 0x672682d  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c92 = 0xF99FFA0;      // 0x6726838  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kBigBlock_6722cb0_c92 = 0x1000;         // 0x672685e  cmp rdx,0x1000
constexpr uint64_t kAlignCheck_6722cb0_c92 = 0x20;         // 0x6726872  cmp rcx,0x20
constexpr uint64_t kOrMask_6722cb0_c92 = 0x27;             // 0x672687c  or rdx,0x27
constexpr uintptr_t kBranchJae_6722cb0_c92 = 0x672A337;    // 0x6726876  jae 0x672A337  (chunk 206, outside this chunk)
constexpr uintptr_t kBranchJne_6722cb0_c92 = 0x6726BBE;    // 0x67268b5  jne 0x6726BBE  (chunk 104, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c92 = 0x6726BEB;    // 0x67268bb  jmp 0x6726BEB  (chunk 105, outside this chunk)

// Chunk state passed to the step function of chunk 93/207 (range 0x6726823..0x67268c0).
// Live-in registers at 0x6726823 (docs/data/native_chunks/6722cb0.tsv line 93):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rdx is not live-in for this chunk (it is defined at 0x6726831 / 0x6726854 / 0x672685b before any read).
// xmm6 is not passed in: the prologue sets it to all-zero bytes at 0x6722e5f (xorps xmm6,xmm6) and this chunk
// only stores it (0x672688f  movups [rax],xmm6), so the 16 zero bytes are a constant, not live state.
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x6C8], [rbp+0x688], [rbp+0x698] and writes [rbp+0x688 .. rbp+0x6A0).
struct alignas(8) ChunkState_6722cb0_c92 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rsi;   // +0x48
};

static_assert(sizeof(ChunkState_6722cb0_c92) == 0x50, "ChunkState_6722cb0_c92 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, r12) == 0x00, "ChunkState_6722cb0_c92 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, r13) == 0x08, "ChunkState_6722cb0_c92 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, r14) == 0x10, "ChunkState_6722cb0_c92 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, r15) == 0x18, "ChunkState_6722cb0_c92 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, rax) == 0x20, "ChunkState_6722cb0_c92 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, rbp) == 0x28, "ChunkState_6722cb0_c92 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, rbx) == 0x30, "ChunkState_6722cb0_c92 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, rcx) == 0x38, "ChunkState_6722cb0_c92 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, rdi) == 0x40, "ChunkState_6722cb0_c92 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c92, rsi) == 0x48, "ChunkState_6722cb0_c92 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726823, 0x67268c0),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c92(ChunkState_6722cb0_c92& s);

// Forward declarations of callees in the lift set (not yet lifted; exact one-pointer ABI):
//   0x6791dd0 (native_functions.tsv line 792, framebuilder, D0, size 0x147) -- prologue
//     0x6791dd0 push r15; ...; mov rsi,rcx; cmp byte ptr [rcx+0x108],3 : rcx = object pointer, void return.
//   0x67E23F0 (native_functions.tsv line 897, framebuilder, D0, size 0x147) -- prologue
//     0x67e23f0 push r14; ...; mov rsi,rcx; cmp byte ptr [rcx+0x120],1 : rcx = object pointer, void return.
void sub_6791dd0(void* rcx);
void sub_67e23f0(void* rcx);

} // namespace framebuilder
} // namespace native

// Forward declaration of the callee 0xE935700 (docs/data/native_boundary.tsv line 505, class lift).
// ABI: rcx = first argument (pointer to release), rdx = second argument (byte count); same signature as the
// pre-existing declaration in bgfx/MaterialInstance_initFromMaterial.cpp
// (`extern "C" void sub_e935700(void* ptr, std::uint64_t size)`). The 5-byte body `jmp 0x392960` forwards to the
// allocator's sized free, which uses rcx as the pointer and does not consume the size.
namespace native {
void sub_e935700(void* ptr, std::uint64_t size);
}

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 93 (0x6726823..0x67268c0). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
