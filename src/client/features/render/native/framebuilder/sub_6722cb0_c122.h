#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include <atomic>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;     // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Offsets used by chunk 123/207 (range 0x67281d9..0x67281f8): no stack slots; all accesses are through
// pointer-derived addresses:
//   0x67281d9  mov rcx,[r14+r15+8]            (read qword at r14 + r15 + 0x8)
//   0x67281e3  lock dec dword ptr [rcx+0xC]   (read+write dword at rcx + 0xC)
//   0x67281e9  mov rax,[rcx]                  (read qword at rcx + 0x0)
//   0x67281ec  mov rax,[rax+8]                (read qword at rax + 0x8)
constexpr uint64_t kOff_6722cb0_c122_base_ptr = 0x8;   // 0x67281d9  mov rcx,[r14+r15+8]
constexpr uint64_t kOff_6722cb0_c122_refcount = 0xC;   // 0x67281e3  lock dec dword ptr [rcx+0xC]
constexpr uint64_t kOff_6722cb0_c122_next_ptr = 0x0;   // 0x67281e9  mov rax,[rcx]
constexpr uint64_t kOff_6722cb0_c122_field_8 = 0x8;    // 0x67281ec  mov rax,[rax+8]

// Chunk state passed to the step function of chunk 123/207 (range 0x67281d9..0x67281f8).
// Live-in registers at 0x67281d9 (docs/data/native_chunks/6722cb0.tsv line 123):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// r8 and r9 are dead at entry (not in the live-in set); the indirect call passes 0 in those argument
// registers. The chunk reads [r14+r15+8], [rcx+0xC] (dword), [rcx] and [rax+8], writes [rcx+0xC]
// (locked dword decrement), calls through data slot 0xF99FFA0 (result -> rax) and ends with
// jmp short 0x67281D0; every path branches to 0x67281D0 (chunk 122/207 entry).
struct alignas(8) ChunkState_6722cb0_c122 {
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

static_assert(sizeof(ChunkState_6722cb0_c122) == 0x58, "ChunkState_6722cb0_c122 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, r12) == 0x00, "ChunkState_6722cb0_c122 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, r13) == 0x08, "ChunkState_6722cb0_c122 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, r14) == 0x10, "ChunkState_6722cb0_c122 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, r15) == 0x18, "ChunkState_6722cb0_c122 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rax) == 0x20, "ChunkState_6722cb0_c122 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rbp) == 0x28, "ChunkState_6722cb0_c122 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rbx) == 0x30, "ChunkState_6722cb0_c122 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rcx) == 0x38, "ChunkState_6722cb0_c122 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rdi) == 0x40, "ChunkState_6722cb0_c122 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rdx) == 0x48, "ChunkState_6722cb0_c122 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c122, rsi) == 0x50, "ChunkState_6722cb0_c122 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67281d9, 0x67281f8),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds nine instructions:
//   mov rcx,[r14+r15+8]; test rcx,rcx; je short 0x67281D0; lock dec dword ptr [rcx+0xC];
//   jne short 0x67281D0; mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]; jmp short 0x67281D0.
static inline void sub_6722cb0_chunk_c122(ChunkState_6722cb0_c122& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 123 (0x67281d9..0x67281f8). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native

// 0x67281f0 call qword ptr [0xF99FFA0]: the data slot holds the compiler's indirect-call guard
// (sub_eea6040, `jmp rax`), so the real callee is the function pointer loaded into rax at 0x67281ec
// (vtable slot 1 of the object at [rcx]). Lifted code calls that pointer directly, never the slot.
// Argument registers live at the call: RCX = [r14+r15+8], RDX = live-in; R8/R9 dead at entry -> 0.
// Result comes back in RAX. Nothing declares or defines the guard thunk itself.
namespace native {
namespace framebuilder {

using DispatchFn_6722cb0_c122 = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

} // namespace framebuilder
} // namespace native
