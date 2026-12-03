#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {

// Callee used by chunk 6/207: sub_e86b370 (0xe86b370, lift set, class lift; docs/functions/e86b370.md).
// Three arguments, from its prologue 0xe86b38d mov r15,r8 / 0xe86b390 mov rdi,rdx / 0xe86b393 mov rsi,rcx /
// 0xe86b396 mov [rcx],r8: rcx is the state pointer the callee writes through (the caller passes rbp-0x38),
// rdx and r8 are the two value arguments. The call site ignores the return value.
void sub_e86b370(void* ctx, void* a2, void* a3);

namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;         // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;   // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;                  // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                     // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                     // [rbp+0x8c0] last saved xmm slot (xmm15)

// Stack slots addressed by chunk 6/207 (range 0x6722e34..0x6722ef2; negative slots are named m<abs offset>).
constexpr uint64_t kStack_6722cb0_c05_slot_m40 = 0x40;   // 0x6722e3e  mov [rbp-0x40],rax
constexpr uint64_t kStack_6722cb0_c05_slot_m38 = 0x38;   // 0x6722e42  lea rcx,[rbp-0x38]   (callee state pointer)
constexpr uint64_t kStack_6722cb0_c05_slot_40 = 0x40;    // 0x6722e57  mov qword ptr [rbp+0x40],0
constexpr uint64_t kStack_6722cb0_c05_slot_368 = 0x368;  // 0x6722e4a  mov rdx,[rbp+0x368]
constexpr uint64_t kStack_6722cb0_c05_slot_540 = 0x540;  // 0x6722e62  movaps [rbp+0x540],xmm6   (16 zero bytes)
constexpr uint64_t kStack_6722cb0_c05_slot_754 = 0x754;  // 0x6722e70  mov dword ptr [rbp+0x754],0
constexpr uint64_t kStack_6722cb0_c05_slot_7fc = 0x7FC;  // 0x6722e8f / 0x6722ebb  dword at [rbp+0x7FC]
constexpr uint64_t kStack_6722cb0_c05_slot_800 = 0x800;  // 0x6722e99 / 0x6722eaf  dword at [rbp+0x800]
constexpr uint64_t kStack_6722cb0_c05_slot_808 = 0x808;  // 0x6722ec1  mov rax,[rbp+0x808]
constexpr uint64_t kStack_6722cb0_c05_slot_815 = 0x815;  // 0x6722e7a  mov [rbp+0x815],al
constexpr uint64_t kStack_6722cb0_c05_slot_948 = 0x948;  // 0x6722e34  mov rdx,[rbp+0x948]

// Object fields and globals addressed by chunk 6/207.
constexpr uint64_t kOff_6722cb0_c05_48 = 0x48;           // 0x6722ec8  mov r14,[rax+0x48]
constexpr uint64_t kOff_6722cb0_c05_b8 = 0xB8;           // 0x6722e88  cmp byte ptr [rsi+0xB8],0
constexpr uint64_t kOff_6722cb0_c05_c0 = 0xC0;           // 0x6722ea9  mov eax,[rsi+0xC0]
constexpr uint64_t kOff_6722cb0_c05_c4 = 0xC4;           // 0x6722eb5  mov eax,[rsi+0xC4]
constexpr uint64_t kOff_6722cb0_c05_d8 = 0xD8;           // 0x6722e69  movzx eax,byte ptr [rsi+0xD8]
constexpr uint64_t kObj_6722cb0_c05 = 0x1233E1A8;        // 0x6722ecc  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
constexpr uint64_t kVtableSlot_6722cb0_c05 = 0x8;        // 0x6722ed6  mov rax,[rax+8]
constexpr uint64_t kCallSlot_6722cb0_c05 = 0xF99FFA0;    // 0x6722edf  call qword ptr [0xF99FFA0]   (CFG guard dispatch slot)
constexpr uint64_t kAllocSize_6722cb0_c05 = 0x30;        // 0x6722eda  mov edx,0x30

// Exit targets of the three conditional branches (all outside this chunk).
constexpr uintptr_t kBranchJne_6722cb0_c05_FDC = 0x6722FDC;    // 0x6722e82  jne 0x6722FDC  (chunk 8)
constexpr uintptr_t kBranchJe_6722cb0_c05_FF0 = 0x6722FF0;     // 0x6722ea3  je 0x6722FF0   (chunk 9)
constexpr uintptr_t kBranchJe_6722cb0_c05_A315 = 0x672A315;    // 0x6722eec  je 0x672A315   (outside chunk 6)

// Chunk state passed to the step function of chunk 6/207 (range 0x6722e34..0x6722ef2).
// Live-in registers at 0x6722e34 (docs/data/native_chunks/6722cb0.tsv line 6):
//   r14,rax,rbp,rbx,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Live-out registers at 0x6722ef2 (tsv line 7): r14,r15,rax,rbp,rbx,rsi,rsp. r15 is written by this chunk
// (0x6722ee6 mov r15,rax) and read by chunk 7 ([r15+0x10]); r14 is written at 0x6722ec8.
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x948], [rbp+0x368], [rbp+0x808] and writes [rbp-0x40], [rbp+0x40], [rbp+0x540] (16 bytes),
// [rbp+0x754], [rbp+0x7FC], [rbp+0x800], [rbp+0x815]; it also passes rbp-0x38 to sub_e86b370, which writes
// its state through that pointer (the out region [rbp-0x38..rbp+0x38] stays inside the frame).
struct alignas(8) ChunkState_6722cb0_c05 {
    uintptr_t r14;   // +0x00
    uintptr_t rax;   // +0x08
    uintptr_t rbp;   // +0x10
    uintptr_t rbx;   // +0x18
    uintptr_t rdx;   // +0x20
    uintptr_t rsi;   // +0x28
    uintptr_t r15;   // +0x30  output: [rax] from the slot call at 0x6722edf (0x6722ee6 mov r15,rax)
};

static_assert(sizeof(ChunkState_6722cb0_c05) == 0x38, "ChunkState_6722cb0_c05 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, r14) == 0x00, "ChunkState_6722cb0_c05 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, rax) == 0x08, "ChunkState_6722cb0_c05 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, rbp) == 0x10, "ChunkState_6722cb0_c05 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, rbx) == 0x18, "ChunkState_6722cb0_c05 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, rdx) == 0x20, "ChunkState_6722cb0_c05 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, rsi) == 0x28, "ChunkState_6722cb0_c05 rsi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c05, r15) == 0x30, "ChunkState_6722cb0_c05 r15 offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6722e34, 0x6722ef2),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c05(ChunkState_6722cb0_c05& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 6 (0x6722e34..0x6722ef2). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
