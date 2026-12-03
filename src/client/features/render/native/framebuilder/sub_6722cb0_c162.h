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

// Stack slots touched by this chunk (rbp-relative; rbp = rsp + 0x80).
//   [rbp+0x770] inline-storage head of the container whose heap buffer r14 may hold
//               (`lea rax,[rbp+0x770]` at 0x6729346; freeing is skipped when r14 == this address)
//   [rbp+0x7A0] refcounted-element array base (`mov r14,[rbp+0x7A0]` at 0x672936f)
//   [rbp+0x7A8] element count, 32-bit (`mov edi,[rbp+0x7A8]` at 0x6729376)
constexpr uint64_t kStackSlot_6722cb0_inline770 = 0x770;
constexpr uint64_t kStackSlot_6722cb0_array7A0 = 0x7A0;
constexpr uint64_t kStackSlot_6722cb0_count7A8 = 0x7A8;

// Element stride of the release loop entered at 0x6729399: count << 5 at 0x6729381,
// advanced by `add r15,0x20` at 0x6729390.
constexpr uint64_t kElementStride_6722cb0 = 0x20;

// Deallocate idiom at 0x6729352..0x6729368: rcx = *(uintptr_t*)0x1233E1A8 (allocator singleton),
// rax = *(uintptr_t*)rcx (allocator vtable), rax = *(uintptr_t*)(rax + 0x10) (vtable slot 2,
// deallocate), rdx = r14, then `call qword ptr [0xF99FFA0]`.
constexpr uint64_t kAllocatorSingleton_6722cb0 = 0x1233E1A8;
constexpr uint64_t kVtableSlot_6722cb0_deallocate = 0x10;

// Data slot holding sub_eea6040, the `jmp rax` virtual-call thunk used by the
// 0x6729368 call qword ptr [0xF99FFA0] (docs/data/native_boundary.tsv line 506 classifies
// 0xeea6040 vendor; its body at 0xeea6040 is `jmp rax`).
constexpr uint64_t kVirtualCallThunkSlot_6722cb0 = 0xF99FFA0;

// Chunk state passed to the step function of chunk 163/207 (range 0x6729346..0x6729390).
// Live-in registers at 0x6729346 (docs/data/native_chunks/6722cb0.tsv line 163):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r14 is the container's heap buffer pointer (compared against rbp+0x770) and is then
// overwritten with the array base; rdi is overwritten with the 32-bit element count.
struct alignas(8) ChunkState_6722cb0_c162 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10  heap buffer pointer (freed unless == rbp+0x770), then array base
    uintptr_t r15;   // +0x18  running element offset, set to 0 when count != 0
    uintptr_t rax;   // +0x20  inline-storage address, then (call path) allocator vtable slot 2 / call result
    uintptr_t rbp;   // +0x28  frame pointer (rbp = rsp + 0x80)
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38  allocator singleton (call path)
    uintptr_t rdi;   // +0x40  element count (32-bit load at 0x6729376, then << 5)
    uintptr_t rdx;   // +0x48  object pointer passed to the deallocator (call path)
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c162) == 0x58, "ChunkState_6722cb0_c162 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, r12) == 0x00, "ChunkState_6722cb0_c162 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, r14) == 0x10, "ChunkState_6722cb0_c162 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, r15) == 0x18, "ChunkState_6722cb0_c162 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, rax) == 0x20, "ChunkState_6722cb0_c162 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, rbp) == 0x28, "ChunkState_6722cb0_c162 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, rcx) == 0x38, "ChunkState_6722cb0_c162 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, rdi) == 0x40, "ChunkState_6722cb0_c162 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, rdx) == 0x48, "ChunkState_6722cb0_c162 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c162, rsi) == 0x50, "ChunkState_6722cb0_c162 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729346, 0x6729390),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds eighteen instructions: lea rax,[rbp+0x770]; cmp rax,r14; je short 0x672936F;
// mov rcx,[0x1233E1A8]; test r14,r14; je short 0x672936F; mov rax,[rcx]; mov rax,[rax+0x10];
// mov rdx,r14; call qword ptr [0xF99FFA0]; nop; mov r14,[rbp+0x7A0]; mov edi,[rbp+0x7A8];
// test rdi,rdi; je short 0x67293C6; shl rdi,5; xor r15d,r15d; jmp short 0x6729399; nop [rax+rax].
static inline void sub_6722cb0_chunk_c162(ChunkState_6722cb0_c162& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 163 (0x6729346..0x6729390). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
