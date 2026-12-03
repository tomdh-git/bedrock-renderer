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

// Chunk 51/207 (range 0x6725c04..0x6725c82) addresses used by the translated body.
constexpr uintptr_t kChunk50_global_1233E1B0 = 0x1233E1B0;  // 0x6725c04 / 0x6725c4b  mov rcx,[0x1233E1B0]  (game global object; read via imageBase() + rva)
constexpr uint64_t kChunk50_vtable_slot_0x10 = 0x10;        // 0x6725c0e / 0x6725c55  mov rax,[rax+0x10]  (object vtable slot +0x10)
constexpr uint64_t kChunk50_stack_byte_0x818 = 0x818;       // 0x6725c12  movzx edx,byte ptr [rbp+0x818] ; 0x6725c62  mov [rbp+0x818],al  (u8)
constexpr uint64_t kChunk50_stack_qword_0x110 = 0x110;      // 0x6725c20  mov qword ptr [rbp+0x110],0x2007009  (u64)
constexpr uint64_t kChunk50_stack_word_0x13A = 0x13A;       // 0x6725c44  mov [rbp+0x13A],ax  (u16)
constexpr uint64_t kChunk50_obj_0x768 = 0x768;              // 0x6725c32  sub eax,[r14+0x768]  (u32; vector begin component, 8-byte elements)
constexpr uint64_t kChunk50_obj_0x770 = 0x770;              // 0x6725c2b  mov eax,[r14+0x770]  (u32; vector end component)
constexpr uint64_t kChunk50_obj_0x68 = 0x68;                // 0x6725c68  mov rdx,[r14+0x68] ; 0x6725c79  mov [r14+0x68],rdx  (u64 cursor)
constexpr uint64_t kChunk50_obj_0x70 = 0x70;                // 0x6725c6c  cmp rdx,[r14+0x70]  (u64 end)
constexpr uint64_t kChunk50_store_imm_0x2007009 = 0x2007009; // 0x6725c20  mov qword ptr [rbp+0x110],0x2007009  (stored immediate)
constexpr uint32_t kChunk50_mul_0xFFFFF0F1 = 0xFFFFF0F1u;   // 0x6725c3c  imul eax,0xFFFFF0F1  (signed multiply, low 32 bits kept)
constexpr uint8_t kChunk50_arg_0x4A = 0x4A;                 // 0x6725c59  mov dl,0x4A  (second guarded call argument, byte)

// Chunk state passed to the step function of chunk 51/207 (range 0x6725c04..0x6725c82).
// Live-in registers at 0x6725c04 (docs/data/native_chunks/6722cb0.tsv line 51):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// The range neither reads nor writes rsp; rsp is not part of the passed state.
struct alignas(8) ChunkState_6722cb0_c50 {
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

static_assert(sizeof(ChunkState_6722cb0_c50) == 0x58, "ChunkState_6722cb0_c50 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, r12) == 0x00, "ChunkState_6722cb0_c50 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, r13) == 0x08, "ChunkState_6722cb0_c50 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, r14) == 0x10, "ChunkState_6722cb0_c50 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, r15) == 0x18, "ChunkState_6722cb0_c50 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rax) == 0x20, "ChunkState_6722cb0_c50 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rbp) == 0x28, "ChunkState_6722cb0_c50 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rbx) == 0x30, "ChunkState_6722cb0_c50 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rcx) == 0x38, "ChunkState_6722cb0_c50 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rdi) == 0x40, "ChunkState_6722cb0_c50 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rdx) == 0x48, "ChunkState_6722cb0_c50 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c50, rsi) == 0x50, "ChunkState_6722cb0_c50 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725c04, 0x6725c82),
// writes the live-out registers back into the same struct. rsp is implicit and unchanged by this range.
// Branches leave the chunk: je 0x6725FEB (target outside this range, chunk 62 head)
// and jmp 0x6725FF8 (fall-through tail jump; target outside this range, chunk 63 head).
static inline void sub_6722cb0_chunk_c50(ChunkState_6722cb0_c50& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 51 (0x6725c04..0x6725c82). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
