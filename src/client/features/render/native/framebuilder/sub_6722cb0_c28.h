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

// Chunk 29/207 (range 0x67250f7..0x6725173) addresses used by the translated body.
constexpr uintptr_t kData_6722cb0_allocator_1233E1B0 = 0x1233E1B0;  // 0x67250f7 / 0x6725133  mov rcx,[0x1233E1B0]  (game global: allocator object; read via imageBase() + rva)
constexpr uint64_t kVtable_6722cb0_slot_0x10 = 0x10;                // 0x6725101 / 0x672513d  mov rax,[rax+0x10]  (allocator vtable slot +0x10)
constexpr uint64_t kStack_6722cb0_c28_slot_0x818 = 0x818;           // 0x6725105  movzx edx,byte ptr [rbp+0x818] ; 0x672514a  mov [rbp+0x818],al  (u8)
constexpr uint64_t kStack_6722cb0_c28_slot_0x13C = 0x13C;           // 0x672512c  mov [rbp+0x13C],ax  (u16)
constexpr uint64_t kObj_6722cb0_c28_off_0x750 = 0x750;              // 0x672511a  sub eax,[r14+0x750]  (u32; vector begin component)
constexpr uint64_t kObj_6722cb0_c28_off_0x758 = 0x758;              // 0x6725113  mov eax,[r14+0x758]  (u32; vector end component)
constexpr uint64_t kObj_6722cb0_c28_off_0x860 = 0x860;              // 0x6725150  mov rdx,[r14+0x860] ; 0x6725167  mov [r14+0x860],rdx  (u64 cursor)
constexpr uint64_t kObj_6722cb0_c28_off_0x868 = 0x868;              // 0x6725157  cmp rdx,[r14+0x868]  (u64 end)
constexpr uint32_t kMul_6722cb0_c28_count_scale = 0xFFFF8BA3u;      // 0x6725124  imul eax,0xFFFF8BA3  (signed multiply, low 32 bits kept)
constexpr uint8_t kGuard_6722cb0_c28_arg_0x4A = 0x4A;               // 0x6725141  mov dl,0x4A  (second boundary call argument, byte)

// Chunk state passed to the step function of chunk 29/207 (range 0x67250f7..0x6725173).
// Live-in registers at 0x67250f7 (docs/data/native_chunks/6722cb0.tsv line 29):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// The range neither reads nor writes rsp; rsp is not part of the passed state.
struct alignas(8) ChunkState_6722cb0_c28 {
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

static_assert(sizeof(ChunkState_6722cb0_c28) == 0x58, "ChunkState_6722cb0_c28 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, r12) == 0x00, "ChunkState_6722cb0_c28 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, r13) == 0x08, "ChunkState_6722cb0_c28 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, r14) == 0x10, "ChunkState_6722cb0_c28 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, r15) == 0x18, "ChunkState_6722cb0_c28 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rax) == 0x20, "ChunkState_6722cb0_c28 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rbp) == 0x28, "ChunkState_6722cb0_c28 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rbx) == 0x30, "ChunkState_6722cb0_c28 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rcx) == 0x38, "ChunkState_6722cb0_c28 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rdi) == 0x40, "ChunkState_6722cb0_c28 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rdx) == 0x48, "ChunkState_6722cb0_c28 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c28, rsi) == 0x50, "ChunkState_6722cb0_c28 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67250f7, 0x6725173),
// writes the live-out registers back into the same struct. rsp is implicit and unchanged by this range.
// Branches leave the chunk: je 0x6725512 (taken; target outside this range, chunk 41 head)
// and jmp 0x672551F (fall-through tail jump; target outside this range, chunk 42 head).
static inline void sub_6722cb0_chunk_c28(ChunkState_6722cb0_c28& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 29 (0x67250f7..0x6725173). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
