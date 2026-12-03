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

// Stack slots addressed by this chunk (frame-live, rbp = rsp + 0x80):
constexpr uint64_t kChunk55_stack_slot_818 = 0x818;    // 0x6725d45/0x6725d8a byte flag at [rbp+0x818]
constexpr uint64_t kChunk55_stack_slot_13A = 0x13A;    // 0x6725d6c u16 result at [rbp+0x13A]
constexpr uint64_t kChunk55_stack_slot_564 = 0x564;    // 0x6725da4 float at [rbp+0x564]
constexpr uint64_t kChunk55_stack_slot_568 = 0x568;    // 0x6725db0 float at [rbp+0x568]
constexpr uint64_t kChunk55_stack_slot_56C = 0x56C;    // 0x6725dbc float at [rbp+0x56C]

// r14-relative offsets accessed by this chunk:
constexpr uint64_t kChunk55_r14_off_770 = 0x770;       // 0x6725d53 u32 at [r14+0x770]
constexpr uint64_t kChunk55_r14_off_768 = 0x768;       // 0x6725d5a u32 at [r14+0x768]
constexpr uint64_t kChunk55_r14_off_680 = 0x680;       // 0x6725d90/0x6725dca u64 at [r14+0x680]
constexpr uint64_t kChunk55_r14_off_688 = 0x688;       // 0x6725d97 u64 at [r14+0x688]

// Global data slots:
constexpr uint64_t kChunk55_global_obj = 0x1233E1B0;   // 0x6725d37/0x6725d73 object pointer
constexpr uint64_t kChunk55_vtable_slot = 0x10;        // vtable offset for the call target
constexpr uint64_t kChunk55_cfg_slot = 0xF99FFA0;      // 0x6725d4c/0x6725d83 CFG guard dispatch slot

// Constants used in this chunk:
constexpr uint32_t kChunk55_mul = 0xFFFFF0F1;          // 0x6725d64 imul constant
constexpr uint8_t  kChunk55_call_byte = 0x4A;          // 0x6725d81 dl for second call

// Branch targets (outside this chunk):
constexpr uint64_t kChunk55_branch_je = 0x67260F9;     // 0x6725d9e je target
constexpr uint64_t kChunk55_branch_jmp = 0x672610D;    // 0x6725dd2 jmp target

// Chunk state passed to the step function of chunk 55/207 (range 0x6725d37..0x6725dd7).
// Live-in registers at 0x6725d37 (docs/data/native_chunks/6722cb0.tsv line 55):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c54 {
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

static_assert(sizeof(ChunkState_6722cb0_c54) == 0x58, "ChunkState_6722cb0_c54 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c54, r12) == 0x00, "ChunkState_6722cb0_c54 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c54, r14) == 0x10, "ChunkState_6722cb0_c54 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c54, rax) == 0x20, "ChunkState_6722cb0_c54 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c54, rbp) == 0x28, "ChunkState_6722cb0_c54 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c54, rdi) == 0x40, "ChunkState_6722cb0_c54 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c54, rsi) == 0x50, "ChunkState_6722cb0_c54 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725d37, 0x6725dd7),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c54(ChunkState_6722cb0_c54& s);

// Forward declaration of the CFG guard thunk (vendor boundary row 0xeea6040, jmp rax).
// The real target is the vtable slot +0x10 loaded into RAX at each call site.
namespace native {
namespace boundary {
void cfg_guard_dispatch_eea6040(void* rcx, uintptr_t rdx);
}
}

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 55 (0x6725d37..0x6725dd7). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
