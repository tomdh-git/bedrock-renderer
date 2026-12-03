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

// Offsets addressed by chunk 150/207 (range 0x6728fde..0x6729073).
constexpr uint64_t kStack_6722cb0_c149_slot_827 = 0x827;    // 0x6728fec  movzx edx,byte ptr [rbp+0x827] / 0x6729028  mov [rbp+0x827],al
constexpr uint64_t kStack_6722cb0_c149_slot_2da = 0x2DA;    // 0x672900a  mov [rbp+0x2DA],ax
constexpr uint64_t kStack_6722cb0_c149_slot_560 = 0x560;    // 0x672905a  lea rdx,[rbp+0x560]
constexpr uint64_t kObj_6722cb0_c149 = 0x1233E1B0;          // 0x6728fde/0x6729011  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c149 = 0x10;         // 0x6728fe8/0x672901b  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c149 = 0xF99FFA0;      // 0x6728ff3/0x6729021  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kOff_6722cb0_c149_6a8 = 0x6A8;           // 0x6728ffa  mov eax,[r14+0x6A8]
constexpr uint64_t kOff_6722cb0_c149_6b0 = 0x6B0;           // 0x6729003  add eax,[r14+0x6B0]
constexpr uint64_t kOff_6722cb0_c149_590 = 0x590;           // 0x672902e  mov rdx,[r14+0x590] / 0x6729066  add qword ptr [r14+0x590],0x30
constexpr uint64_t kOff_6722cb0_c149_598 = 0x598;           // 0x6729035  cmp rdx,[r14+0x598]
constexpr uint32_t kByte_6722cb0_c149 = 0x4A;               // 0x672901f  mov dl,0x4A
constexpr uintptr_t kBranchJe_6722cb0_c149 = 0x6729104;     // 0x672903c  je 0x6729104  (chunk 154, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c149 = 0x672911B;    // 0x672906e  jmp 0x672911B  (chunk 155, outside this chunk)

// Callee: sub_6764990 at 0x6764990 (in lift set, from function row callees_in_set)
constexpr uintptr_t kCallee_6722cb0_c149_6764990 = 0x6764990;

static_assert(kStack_6722cb0_c149_slot_827 == 0x827, "slot 0x827 mismatch");
static_assert(kStack_6722cb0_c149_slot_2da == 0x2DA, "slot 0x2DA mismatch");
static_assert(kStack_6722cb0_c149_slot_560 == 0x560, "slot 0x560 mismatch");
static_assert(kObj_6722cb0_c149 == 0x1233E1B0, "object slot mismatch");
static_assert(kVtableSlot_6722cb0_c149 == 0x10, "vtable slot mismatch");
static_assert(kCallSlot_6722cb0_c149 == 0xF99FFA0, "call slot mismatch");
static_assert(kOff_6722cb0_c149_6a8 == 0x6A8, "offset 0x6A8 mismatch");
static_assert(kOff_6722cb0_c149_6b0 == 0x6B0, "offset 0x6B0 mismatch");
static_assert(kOff_6722cb0_c149_590 == 0x590, "offset 0x590 mismatch");
static_assert(kOff_6722cb0_c149_598 == 0x598, "offset 0x598 mismatch");
static_assert(kByte_6722cb0_c149 == 0x4A, "byte argument mismatch");
static_assert(kBranchJe_6722cb0_c149 == 0x6729104, "je target mismatch");
static_assert(kBranchJmp_6722cb0_c149 == 0x672911B, "jmp target mismatch");
static_assert(kCallee_6722cb0_c149_6764990 == 0x6764990, "callee 0x6764990 mismatch");

// Chunk state passed to the step function of chunk 150/207 (range 0x6728fde..0x6729073).
// Live-in registers at 0x6728fde (docs/data/native_chunks/6722cb0.tsv line 151):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x827], [r14+0x6A8], [r14+0x6B0], [r14+0x590], [r14+0x598], [rbp+0x560] (via lea) and writes
// [rbp+0x2DA], [rbp+0x827], [*(uintptr_t*)(r14+0x590)] (8 bytes at cursor), [*(uintptr_t*)(r14+0x590)+8] (8 bytes), [r14+0x590].
struct alignas(8) ChunkState_6722cb0_c149 {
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

static_assert(sizeof(ChunkState_6722cb0_c149) == 0x58, "ChunkState_6722cb0_c149 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, r12) == 0x00, "ChunkState_6722cb0_c149 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, r13) == 0x08, "ChunkState_6722cb0_c149 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, r14) == 0x10, "ChunkState_6722cb0_c149 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, r15) == 0x18, "ChunkState_6722cb0_c149 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rax) == 0x20, "ChunkState_6722cb0_c149 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rbp) == 0x28, "ChunkState_6722cb0_c149 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rbx) == 0x30, "ChunkState_6722cb0_c149 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rcx) == 0x38, "ChunkState_6722cb0_c149 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rdi) == 0x40, "ChunkState_6722cb0_c149 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rdx) == 0x48, "ChunkState_6722cb0_c149 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c149, rsi) == 0x50, "ChunkState_6722cb0_c149 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6728fde, 0x6729073),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c149(ChunkState_6722cb0_c149& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 150 (0x6728fde..0x6729073). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
