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

constexpr uint32_t kFrame_6722cb0_c180_size = 0x998;        // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_c180_rbp_rsp_off = 0x80;  // rbp = rsp + 0x80 after prologue
constexpr int64_t kStack_6722cb0_c180_slot_lo = -0xc0;  // [rbp-0xc0] lowest stack slot used
constexpr int64_t kStack_6722cb0_c180_slot_hi = 0x970;  // [rbp+0x970] highest stack slot used

// Stack slots addressed by this chunk (rbp-relative, frame-live).
constexpr uint64_t kStack_6722cb0_c180_tmp770 = 0x770;  // 0x6729af6  lea rax,[rbp+0x770]
constexpr uint64_t kStack_6722cb0_c180_arr7A0 = 0x7A0;  // 0x6729b1f  mov r14,[rbp+0x7A0]
constexpr uint64_t kStack_6722cb0_c180_cnt7A8 = 0x7A8;  // 0x6729b26  mov edi,[rbp+0x7A8]

static_assert(static_cast<int64_t>(kStack_6722cb0_c180_tmp770) >= kStack_6722cb0_c180_slot_lo &&
              static_cast<int64_t>(kStack_6722cb0_c180_tmp770) + 8 <= kStack_6722cb0_c180_slot_hi + 8,
              "c180 stack slot [rbp+0x770] outside frame");
static_assert(static_cast<int64_t>(kStack_6722cb0_c180_arr7A0) >= kStack_6722cb0_c180_slot_lo &&
              static_cast<int64_t>(kStack_6722cb0_c180_arr7A0) + 8 <= kStack_6722cb0_c180_slot_hi + 8,
              "c180 stack slot [rbp+0x7A0] outside frame");
static_assert(static_cast<int64_t>(kStack_6722cb0_c180_cnt7A8) >= kStack_6722cb0_c180_slot_lo &&
              static_cast<int64_t>(kStack_6722cb0_c180_cnt7A8) + 4 <= kStack_6722cb0_c180_slot_hi + 8,
              "c180 stack slot [rbp+0x7A8] outside frame");

// Globals / dispatch slots used by this chunk.
constexpr uint64_t kAllocatorGlobal_6722cb0_c180 = 0x1233E1A8;   // 0x6729b02  mov rcx,[0x1233E1A8]
constexpr uint64_t kVirtualCallThunkSlot_6722cb0_c180 = 0xF99FFA0; // 0x6729b18  call qword ptr [0xF99FFA0]
// The thunk slot holds sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506, class vendor);
// the effective callee is rax, the vtable slot loaded below.
constexpr uint64_t kAllocatorVtableFreeSlot_6722cb0_c180 = 0x10; // 0x6729b11  mov rax,[rax+0x10]

// Chunk state passed to the step function of chunk 181/207 (range 0x6729af6..0x6729b40).
// Live-in registers at 0x6729af6 (docs/data/native_chunks/6722cb0.tsv line 181):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   The chunk overwrites r14, rdi, r15, rax, rcx, rdx on its paths; r12, r13, rbx, rbp, rsi pass through.
struct alignas(8) ChunkState_6722cb0_c180 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10  buffer pointer tested/freed at the top of the chunk, then array base
    uintptr_t r15;   // +0x18  zeroed before jumping into the release loop
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28  frame pointer (stack slots +0x770, +0x7A0, +0x7A8)
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40  element count (32-bit load) then count*0x20
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c180) == 0x58, "ChunkState_6722cb0_c180 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, r12) == 0x00, "ChunkState_6722cb0_c180 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, r13) == 0x08, "ChunkState_6722cb0_c180 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, r14) == 0x10, "ChunkState_6722cb0_c180 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, r15) == 0x18, "ChunkState_6722cb0_c180 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rax) == 0x20, "ChunkState_6722cb0_c180 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rbp) == 0x28, "ChunkState_6722cb0_c180 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rbx) == 0x30, "ChunkState_6722cb0_c180 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rcx) == 0x38, "ChunkState_6722cb0_c180 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rdi) == 0x40, "ChunkState_6722cb0_c180 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rdx) == 0x48, "ChunkState_6722cb0_c180 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c180, rsi) == 0x50, "ChunkState_6722cb0_c180 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6729af6, 0x6729b40),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c180(ChunkState_6722cb0_c180& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 181 (0x6729af6..0x6729b40). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
