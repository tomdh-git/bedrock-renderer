#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. 0x8C0] (prologue 0x6722cb0..0x6722d12).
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

// Chunk 35/207 (range 0x67252a7..0x6725323) addresses and constants used by the translated body.
constexpr uint64_t kChunk34_singleton_global = 0x1233E1B0; // 0x67252a7/0x67252e3  mov rcx,[0x1233E1B0]  (object pointer slot)
constexpr uint64_t kChunk34_vtable_off = 0x10;             // 0x67252b1/0x67252ed  mov rax,[rax+0x10]    (vtable slot of the virtual call)
constexpr uint64_t kChunk34_state_byte_off = 0x818;        // 0x67252b5 read / 0x67252fa write  byte state on the frame
constexpr uint64_t kChunk34_vec_begin_off = 0x750;         // 0x67252ca  sub eax,[r15+0x750]   (vector begin, u32)
constexpr uint64_t kChunk34_vec_end_off = 0x758;           // 0x67252c3  mov eax,[r15+0x758]   (vector end, u32)
constexpr uint64_t kChunk34_tmp_off = 0x13C;               // 0x67252dc  mov [rbp+0x13C],ax     (u16 scratch slot)
constexpr uint64_t kChunk34_count_off = 0x860;             // 0x6725300 read / 0x6725317 write (u64 count)
constexpr uint64_t kChunk34_capacity_off = 0x868;          // 0x6725307  cmp rdx,[r15+0x868]    (u64 capacity)
constexpr uint64_t kChunk34_second_arg = 0x4A;             // 0x67252f1  mov dl,0x4A            (byte argument of the 2nd virtual call)
constexpr uint64_t kChunk34_dispatch_slot = 0xF99FFA0;     // 0x67252bc/0x67252f3  call qword ptr [0xF99FFA0] (CFG guard; slot value sub_eea6040 = jmp rax)

// The two indirect calls at 0x67252bc and 0x67252f3 go through the compiler's CFG guard dispatch slot
// 0xF99FFA0, whose value is 0xEEA6040 (`jmp rax`, docs/data/native_boundary.tsv line 506, vendor).
// The real target is the virtual function pointer loaded into rax from [vtable+0x10]; the step function
// calls that pointer directly with (rcx = object at data_1233e1b0, rdx = the byte argument).

// Chunk state passed to the step function of chunk 35/207 (range 0x67252a7..0x6725323).
// Live-in registers at 0x67252a7 (docs/data/native_chunks/6722cb0.tsv line 35):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c34 {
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

static_assert(sizeof(ChunkState_6722cb0_c34) == 0x58, "ChunkState_6722cb0_c34 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, r12) == 0x00, "ChunkState_6722cb0_c34 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, r13) == 0x08, "ChunkState_6722cb0_c34 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, r14) == 0x10, "ChunkState_6722cb0_c34 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, r15) == 0x18, "ChunkState_6722cb0_c34 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rax) == 0x20, "ChunkState_6722cb0_c34 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rbp) == 0x28, "ChunkState_6722cb0_c34 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rbx) == 0x30, "ChunkState_6722cb0_c34 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rcx) == 0x38, "ChunkState_6722cb0_c34 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rdi) == 0x40, "ChunkState_6722cb0_c34 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rdx) == 0x48, "ChunkState_6722cb0_c34 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c34, rsi) == 0x50, "ChunkState_6722cb0_c34 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67252a7, 0x6725323),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c34(ChunkState_6722cb0_c34& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 35 (0x67252a7..0x6725323). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
