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

// Offsets addressed by chunk 53/207 (range 0x6725c99..0x6725d20).
constexpr uint64_t kStack_6722cb0_c52_slot_818 = 0x818;    // 0x6725ca7  movzx edx,byte ptr [rbp+0x818] / 0x6725cf7  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c52_slot_110 = 0x110;    // 0x6725cb5  mov qword ptr [rbp+0x110],0x2007009
constexpr uint64_t kStack_6722cb0_c52_slot_13a = 0x13A;    // 0x6725cd9  mov [rbp+0x13A],ax
constexpr uint64_t kObj_6722cb0_c52 = 0x1233E1B0;          // 0x6725c99/0x6725ce0  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c52 = 0x10;         // 0x6725ca3/0x6725cea  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c52 = 0xF99FFA0;     // 0x6725cae/0x6725cf0  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kOff_6722cb0_c52_770 = 0x770;           // 0x6725cc0  mov eax,[r14+0x770]
constexpr uint64_t kOff_6722cb0_c52_768 = 0x768;           // 0x6725cc7  sub eax,[r14+0x768]
constexpr uint64_t kOff_6722cb0_c52_818 = 0x818;           // 0x6725cfd  mov rdx,[r14+0x818] / 0x6725d14  mov [r14+0x818],rdx
constexpr uint64_t kOff_6722cb0_c52_820 = 0x820;           // 0x6725d04  cmp rdx,[r14+0x820]
constexpr uint32_t kMul_6722cb0_c52 = 0xFFFFF0F1u;         // 0x6725cd1  imul eax,0xFFFFF0F1
constexpr uint8_t  kByte_6722cb0_c52 = 0x4A;               // 0x6725cee  mov dl,0x4A
constexpr uint64_t kConst_6722cb0_c52_2007009 = 0x2007009; // 0x6725cb5  mov qword ptr [rbp+0x110],0x2007009
constexpr uintptr_t kBranchJe_6722cb0_c52 = 0x6726079;     // 0x6725d0b  je 0x6726079  (chunk 63, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c52 = 0x6726086;    // 0x6725d1b  jmp 0x6726086  (chunk 64, outside this chunk)

// Chunk state passed to the step function of chunk 53/207 (range 0x6725c99..0x6725d20).
// Live-in registers at 0x6725c99 (docs/data/native_chunks/6722cb0.tsv line 53):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [r14+0x770], [r14+0x768], [r14+0x818], [r14+0x820] and writes [rbp+0x110], [rbp+0x13A], [rbp+0x818], [r14+0x818].
struct alignas(8) ChunkState_6722cb0_c52 {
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

static_assert(sizeof(ChunkState_6722cb0_c52) == 0x58, "ChunkState_6722cb0_c52 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, r12) == 0x00, "ChunkState_6722cb0_c52 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, r13) == 0x08, "ChunkState_6722cb0_c52 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, r14) == 0x10, "ChunkState_6722cb0_c52 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, r15) == 0x18, "ChunkState_6722cb0_c52 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rax) == 0x20, "ChunkState_6722cb0_c52 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rbp) == 0x28, "ChunkState_6722cb0_c52 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rbx) == 0x30, "ChunkState_6722cb0_c52 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rcx) == 0x38, "ChunkState_6722cb0_c52 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rdi) == 0x40, "ChunkState_6722cb0_c52 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rdx) == 0x48, "ChunkState_6722cb0_c52 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c52, rsi) == 0x50, "ChunkState_6722cb0_c52 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725c99, 0x6725d20),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c52(ChunkState_6722cb0_c52& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 53 (0x6725c99..0x6725d20). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
