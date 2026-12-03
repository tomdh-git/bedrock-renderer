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

// Offsets addressed by chunk 71/207 (range 0x672623a..0x67262b5).
constexpr uintptr_t kData_6722cb0_allocator_1233E1B0 = 0x1233E1B0;  // 0x672623a / 0x672626f  mov rcx,[0x1233E1B0]  (game global: allocator object; read via imageBase() + rva)
constexpr uint64_t kVtable_6722cb0_slot_0x10 = 0x10;                // 0x6726244 / 0x6726279  mov rax,[rax+0x10]  (allocator vtable slot +0x10)
constexpr uint64_t kStack_6722cb0_c70_slot_0x818 = 0x818;           // 0x6726248  movzx edx,byte ptr [rbp+0x818] ; 0x6726286  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c70_slot_0x14C = 0x14C;           // 0x6726268  mov [rbp+0x14C],ax
constexpr uint64_t kStack_6722cb0_c70_slot_0x598 = 0x598;           // 0x67262a0  mov eax,[rbp+0x598]
constexpr uint64_t kObj_6722cb0_c70_off_0x638 = 0x638;              // 0x672628c  mov rdx,[r15+0x638] ; 0x67262a8  add qword ptr [r15+0x638],4  (u64 cursor)
constexpr uint64_t kObj_6722cb0_c70_off_0x640 = 0x640;              // 0x6726293  cmp rdx,[r15+0x640]  (u64 end)
constexpr uint64_t kObj_6722cb0_c70_off_0x690 = 0x690;              // 0x672625d  sub eax,[r15+0x690]  (u32)
constexpr uint64_t kObj_6722cb0_c70_off_0x698 = 0x698;              // 0x6726256  mov eax,[r15+0x698]  (u32)

// Chunk state passed to the step function of chunk 71/207 (range 0x672623a..0x67262b5).
// Live-in registers at 0x672623a (docs/data/native_chunks/6722cb0.tsv line 71):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c70 {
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

static_assert(sizeof(ChunkState_6722cb0_c70) == 0x58, "ChunkState_6722cb0_c70 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, r12) == 0x00, "ChunkState_6722cb0_c70 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, r13) == 0x08, "ChunkState_6722cb0_c70 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, r14) == 0x10, "ChunkState_6722cb0_c70 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, r15) == 0x18, "ChunkState_6722cb0_c70 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rax) == 0x20, "ChunkState_6722cb0_c70 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rbp) == 0x28, "ChunkState_6722cb0_c70 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rbx) == 0x30, "ChunkState_6722cb0_c70 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rcx) == 0x38, "ChunkState_6722cb0_c70 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rdi) == 0x40, "ChunkState_6722cb0_c70 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rdx) == 0x48, "ChunkState_6722cb0_c70 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c70, rsi) == 0x50, "ChunkState_6722cb0_c70 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672623a, 0x67262b5),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Branches leave the chunk: je 0x672653F (taken; target outside this range) and jmp 0x6726553
// (fall-through tail jump; target outside this range). Register state-out is identical on both paths.
static inline void sub_6722cb0_chunk_c70(ChunkState_6722cb0_c70& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 71 (0x672623a..0x67262b5). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
