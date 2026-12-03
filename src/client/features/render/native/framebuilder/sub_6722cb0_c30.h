// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725187..0x6725203

#pragma once

#include <cstdint>
#include <cstddef>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Chunk state for range 0x6725187..0x6725203 (chunk 31/207).
// Live-in registers at 0x6725187 (docs/data/native_chunks/6722cb0.tsv line 31):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself
//   (implicit, frame-live). Frame: 0x998 bytes below entry rsp, rbp = rsp + 0x80,
//   stack slots [rbp-0xc0 .. rbp+0x970] live.
struct alignas(8) ChunkState_6722cb0_c30 {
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

static_assert(sizeof(ChunkState_6722cb0_c30) == 0x58, "ChunkState_6722cb0_c30 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, r12) == 0x00, "ChunkState_6722cb0_c30 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, r13) == 0x08, "ChunkState_6722cb0_c30 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, r14) == 0x10, "ChunkState_6722cb0_c30 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, r15) == 0x18, "ChunkState_6722cb0_c30 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rax) == 0x20, "ChunkState_6722cb0_c30 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rbp) == 0x28, "ChunkState_6722cb0_c30 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rbx) == 0x30, "ChunkState_6722cb0_c30 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rcx) == 0x38, "ChunkState_6722cb0_c30 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rdi) == 0x40, "ChunkState_6722cb0_c30 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rdx) == 0x48, "ChunkState_6722cb0_c30 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c30, rsi) == 0x50, "ChunkState_6722cb0_c30 rsi offset mismatch");

// Frame layout constants (docs/functions/6722cb0.md 'Frame').
constexpr uint32_t kFrame_6722cb0_c30_size = 0x998;
constexpr uint32_t kFrame_6722cb0_c30_rbp_rsp_off = 0x80;
constexpr uint32_t kStack_6722cb0_c30_slot_13C = 0x13C;
constexpr uint32_t kStack_6722cb0_c30_slot_818 = 0x818;

// Record offsets used by the translated body.
constexpr uint32_t kRecord_6722cb0_c30_off_750 = 0x750;  // 0x67251aa  sub eax,[r14+0x750]
constexpr uint32_t kRecord_6722cb0_c30_off_758 = 0x758;  // 0x67251a3  mov eax,[r14+0x758]
constexpr uint32_t kRecord_6722cb0_c30_off_860 = 0x860;  // 0x67251e0  mov rdx,[r14+0x860]
constexpr uint32_t kRecord_6722cb0_c30_off_868 = 0x868;  // 0x67251e7  cmp rdx,[r14+0x868]

// Global data slot 0x1233E1B0 holds the allocator object pointer; its vtable slot +0x10 is
// the target of both CFG-guarded calls. 0xF99FFA0 is the compiler's CFG guard dispatch slot,
// which holds the boundary thunk sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506).
constexpr uintptr_t kDataSlot_6722cb0_c30_alloc = 0x1233E1B0;
constexpr uintptr_t kDataSlot_6722cb0_c30_cfg = 0xF99FFA0;

// The two indirect calls at 0x672519c and 0x67251d3 go through the CFG guard dispatch slot:
// the real target is the function pointer loaded into rax from [[0x1233E1B0]]+0x10.
using cfg_target_fn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// Step function: reads the live-in registers from the struct, executes
// [0x6725187, 0x6725203), writes the live-out registers back. rsp is implicit.
static inline void sub_6722cb0_chunk_c30(ChunkState_6722cb0_c30& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: rcx, rdx, r8d, r9).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// This unit provides chunk 31/207 (0x6725187..0x6725203).
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
