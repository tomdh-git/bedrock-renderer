#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cb0 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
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

// Offsets addressed by chunk 61/207 (range 0x6725f4b..0x6725feb).
constexpr uint64_t kStack_6722cb0_c60_slot_818 = 0x818;    // 0x6725f59  movzx edx,byte ptr [rbp+0x818] / 0x6725f9e  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c60_slot_13a = 0x13A;    // 0x6725f80  mov [rbp+0x13A],ax
constexpr uint64_t kStack_6722cb0_c60_slot_5a8 = 0x5A8;    // 0x6725fb8  movss xmm0,[rbp+0x5A8]
constexpr uint64_t kStack_6722cb0_c60_slot_5ac = 0x5AC;    // 0x6725fc4  movss xmm0,[rbp+0x5AC]
constexpr uint64_t kStack_6722cb0_c60_slot_5b0 = 0x5B0;    // 0x6725fd1  movss xmm0,[rbp+0x5B0]
constexpr uint64_t kObj_6722cb0_c60 = 0x1233E1B0;          // 0x6725f4b/0x6725f87  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c60 = 0x10;         // 0x6725f55/0x6725f91  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c60 = 0xF99FFA0;     // 0x6725f60/0x6725f97  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kOff_6722cb0_c60_770 = 0x770;           // 0x6725f67  mov eax,[r15+0x770]
constexpr uint64_t kOff_6722cb0_c60_768 = 0x768;           // 0x6725f6e  sub eax,[r15+0x768]
constexpr uint64_t kOff_6722cb0_c60_680 = 0x680;           // 0x6725fa4  mov rdx,[r15+0x680] / 0x6725fde  add qword ptr [r15+0x680],0xC
constexpr uint64_t kOff_6722cb0_c60_688 = 0x688;           // 0x6725fab  cmp rdx,[r15+0x688]
constexpr uint32_t kMul_6722cb0_c60 = 0xFFFFF0F1u;         // 0x6725f78  imul eax,0xFFFFF0F1
constexpr uint8_t  kByte_6722cb0_c60 = 0x4A;               // 0x6725f95  mov dl,0x4A
constexpr uint64_t kElemSize_6722cb0_c60 = 0xC;            // 0x6725fde  add qword ptr [r15+0x680],0xC (three floats)
constexpr uintptr_t kBranchJe_6722cb0_c60 = 0x67262B5;     // 0x6725fb2  je 0x67262B5  (chunk 72/207, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c60 = 0x67262C9;    // 0x6725fe6  jmp 0x67262C9 (chunk 73/207, outside this chunk)

// Chunk state passed to the step function of chunk 61/207 (range 0x6725f4b..0x6725feb).
// Live-in registers at 0x6725f4b (docs/data/native_chunks/6722cb0.tsv line 61):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x5A8], [rbp+0x5AC], [rbp+0x5B0], [r15+0x770], [r15+0x768], [r15+0x680], [r15+0x688]
// and writes [rbp+0x13A], [rbp+0x818], [rdx] (0xC bytes), [r15+0x680].
struct alignas(8) ChunkState_6722cb0_c60 {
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

static_assert(sizeof(ChunkState_6722cb0_c60) == 0x58, "ChunkState_6722cb0_c60 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, r12) == 0x00, "ChunkState_6722cb0_c60 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, r13) == 0x08, "ChunkState_6722cb0_c60 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, r14) == 0x10, "ChunkState_6722cb0_c60 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, r15) == 0x18, "ChunkState_6722cb0_c60 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rax) == 0x20, "ChunkState_6722cb0_c60 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rbp) == 0x28, "ChunkState_6722cb0_c60 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rbx) == 0x30, "ChunkState_6722cb0_c60 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rcx) == 0x38, "ChunkState_6722cb0_c60 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rdi) == 0x40, "ChunkState_6722cb0_c60 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rdx) == 0x48, "ChunkState_6722cb0_c60 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c60, rsi) == 0x50, "ChunkState_6722cb0_c60 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725f4b, 0x6725feb),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c60(ChunkState_6722cb0_c60& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 61 (0x6725f4b..0x6725feb). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
