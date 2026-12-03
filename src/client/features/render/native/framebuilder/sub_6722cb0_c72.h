// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67262c9..0x6726358

#pragma once

#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder),
// range [0x6722cb0, 0x672a464), size 0x77b4.
// Frame facts from the disassembly (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv):
// prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80];
// 0x998-byte frame below entry rsp; stack slots [rbp-0xc0 .. rbp+0x970]; rbp = rsp + 0x80.
constexpr uint32_t kFrame_6722cb0_size = 0x998;       // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80; // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used

// Offsets addressed by chunk 73/207 (range 0x67262c9..0x6726358).
constexpr uintptr_t kData_6722cb0_c72_allocator_1233E1B0 = 0x1233E1B0; // 0x67262c9 / 0x6726310  mov rcx,[0x1233E1B0]
constexpr uint64_t kVtable_6722cb0_c72_slot_0x10 = 0x10;               // 0x67262d3 / 0x672631a  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c72 = 0xF99FFA0;                  // 0x67262de / 0x6726320  call qword ptr [0xF99FFA0] (thunk = jmp rax)
constexpr uint64_t kStack_6722cb0_c72_slot_0x818 = 0x818;              // 0x67262d7 movzx edx,byte ptr [rbp+0x818] ; 0x6726327 mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c72_slot_0x110 = 0x110;              // 0x67262e5 mov qword ptr [rbp+0x110],0x2807009
constexpr uint64_t kStack_6722cb0_c72_slot_0x14E = 0x14E;              // 0x6726309 mov [rbp+0x14E],ax
constexpr uint64_t kStack_6722cb0_c72_slot_0x5A0 = 0x5A0;              // 0x6726341 movzx eax,word ptr [rbp+0x5A0]
constexpr uint64_t kObj_6722cb0_c72_off_0x678 = 0x678;                 // 0x67262f7 sub eax,[r15+0x678] (u32)
constexpr uint64_t kObj_6722cb0_c72_off_0x680 = 0x680;                 // 0x67262f0 mov eax,[r15+0x680] (u32)
constexpr uint64_t kObj_6722cb0_c72_off_0x698 = 0x698;                 // 0x672632d mov rdx,[r15+0x698] ; 0x672634b add qword ptr [r15+0x698],2 (cursor)
constexpr uint64_t kObj_6722cb0_c72_off_0x6A0 = 0x6A0;                 // 0x6726334 cmp rdx,[r15+0x6A0] (end)
constexpr uint32_t kConst_6722cb0_c72_0x2807009 = 0x2807009;           // 0x67262e5 immediate
constexpr uint32_t kMul_6722cb0_c72 = 0xFFFFAAAB;                      // 0x6726301 imul eax,0xFFFFAAAB
constexpr uint8_t kByte_6722cb0_c72 = 0x4A;                            // 0x672631e mov dl,0x4A
constexpr uint64_t kElemSize_6722cb0_c72 = 2;                          // 0x672634b add qword ptr [r15+0x698],2

// Chunk state passed to the step function of chunk 73/207 (range 0x67262c9..0x6726358).
// Live-in registers at 0x67262c9 (docs/data/native_chunks/6722cb0.tsv line 73):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c72 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18  object base for this chunk (offsets 0x678,0x680,0x698,0x6A0)
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28  frame pointer (stack slots 0x110,0x14E,0x5A0,0x818)
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rsi;   // +0x50
    // rsp implicit (machine stack pointer)
};

static_assert(sizeof(ChunkState_6722cb0_c72) == 0x58, "ChunkState_6722cb0_c72 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, r12) == 0x00, "ChunkState_6722cb0_c72 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, r13) == 0x08, "ChunkState_6722cb0_c72 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, r14) == 0x10, "ChunkState_6722cb0_c72 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, r15) == 0x18, "ChunkState_6722cb0_c72 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rax) == 0x20, "ChunkState_6722cb0_c72 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rbp) == 0x28, "ChunkState_6722cb0_c72 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rbx) == 0x30, "ChunkState_6722cb0_c72 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rcx) == 0x38, "ChunkState_6722cb0_c72 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rdi) == 0x40, "ChunkState_6722cb0_c72 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rdx) == 0x48, "ChunkState_6722cb0_c72 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c72, rsi) == 0x50, "ChunkState_6722cb0_c72 rsi offset mismatch");

// Step function for chunk 0x67262c9..0x6726358 (runtime-dispatched chunk 73/207).
// Reads the live-in registers from the state struct, executes [0x67262c9, 0x6726358),
// writes the live-out registers back into the same struct; rsp is not part of the passed state.
// Two exits: je 0x6726623 (equal cursor/end; cursor not advanced, element not stored) and
// jmp 0x6726637 (element stored, cursor += 2); both targets are outside this range.
static inline void sub_6722cb0_chunk_c72(ChunkState_6722cb0_c72& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 73 (0x67262c9..0x6726358). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
