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

// Offsets addressed by chunk 103/207 (range 0x6726b2a..0x6726bbe).
constexpr uint64_t kStack_6722cb0_c102_slot_818 = 0x818;    // 0x6726b38  movzx edx,byte ptr [rbp+0x818]
constexpr uint64_t kStack_6722cb0_c102_slot_6d8 = 0x6D8;    // 0x6726b46  cmp byte ptr [rbp+0x6D8],1
constexpr uint64_t kStack_6722cb0_c102_slot_698 = 0x698;    // 0x6726b4f  mov rcx,[rbp+0x698] / 0x6726b8f  lea rax,[rbp+0x698]
constexpr uint64_t kStack_6722cb0_c102_slot_6a0 = 0x6A0;    // 0x6726b96  movups [rax],xmm6  (second qword of the 16 zero bytes)
constexpr uint64_t kStack_6722cb0_c102_slot_6a8 = 0x6A8;    // 0x6726b5b  mov rdx,[rbp+0x6A8] / 0x6726b99  mov qword ptr [rax+0x10],0
constexpr uint64_t kStack_6722cb0_c102_slot_560 = 0x560;    // 0x6726ba1  lea rcx,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c102_slot_370 = 0x370;    // 0x6726bad  lea rcx,[rbp+0x370]
constexpr uint64_t kObj_6722cb0_c102 = 0x1233E1B0;          // 0x6726b2a  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c102 = 0x10;         // 0x6726b34  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c102 = 0xF99FFA0;      // 0x6726b3f  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kBigBlock_6722cb0_c102 = 0x1000;         // 0x6726b65  cmp rdx,0x1000
constexpr uint64_t kAlignCheck_6722cb0_c102 = 0x20;         // 0x6726b79  cmp rcx,0x20
constexpr uint64_t kOrMask_6722cb0_c102 = 0x27;             // 0x6726b83  or rdx,0x27
constexpr uintptr_t kBranchJae_6722cb0_c102 = 0x672A337;    // 0x6726b7d  jae 0x672A337  (chunk 206, outside this chunk)
constexpr uintptr_t kBranchJe_6722cb0_c102 = 0x6726BEB;     // 0x6726bbc  je short 0x6726BEB  (chunk 105, outside this chunk)

// Chunk state passed to the step function of chunk 103/207 (range 0x6726b2a..0x6726bbe).
// Live-in registers at 0x6726b2a (docs/data/native_chunks/6722cb0.tsv line 103):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rdx is not live-in for this chunk (it is defined at 0x6726b38 / 0x6726b5b before any read).
// xmm6 is not passed in: the prologue sets it to all-zero bytes at 0x6722e5f (xorps xmm6,xmm6) and this chunk
// only stores it (0x6726b96  movups [rax],xmm6), so the 16 zero bytes are a constant, not live state.
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x6D8], [rbp+0x698], [rbp+0x6A8] and writes [rbp+0x698 .. rbp+0x6B0).
struct alignas(8) ChunkState_6722cb0_c102 {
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

static_assert(sizeof(ChunkState_6722cb0_c102) == 0x50, "ChunkState_6722cb0_c102 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, r12) == 0x00, "ChunkState_6722cb0_c102 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, r13) == 0x08, "ChunkState_6722cb0_c102 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, r14) == 0x10, "ChunkState_6722cb0_c102 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, r15) == 0x18, "ChunkState_6722cb0_c102 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, rax) == 0x20, "ChunkState_6722cb0_c102 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, rbp) == 0x28, "ChunkState_6722cb0_c102 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, rbx) == 0x30, "ChunkState_6722cb0_c102 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, rcx) == 0x38, "ChunkState_6722cb0_c102 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, rdi) == 0x40, "ChunkState_6722cb0_c102 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c102, rsi) == 0x48, "ChunkState_6722cb0_c102 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726b2a, 0x6726bbe),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c102(ChunkState_6722cb0_c102& s);

// Forward declarations of callees in the lift set (not yet lifted; exact one-pointer ABI):
//   0x6791730 (native_functions.tsv line 789, framebuilder, D0, size 0x147) -- prologue
//     0x6791730 push r15; ...; mov rsi,rcx; cmp byte ptr [rcx+0x118],3 : rcx = object pointer, void return.
//   0x67E1660 (native_functions.tsv line 893, framebuilder, D0, size 0x147) -- prologue
//     0x67e1660 push r14; ...; mov rsi,rcx; cmp byte ptr [rcx+0x130],1 : rcx = object pointer, void return.
void sub_6791730(void* rcx);
void sub_67e1660(void* rcx);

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
// Full body = chunks 0..206; this unit provides chunk 103 (0x6726b2a..0x6726bbe). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
