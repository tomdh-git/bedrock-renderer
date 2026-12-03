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

// Offsets addressed by chunk 37/207 (range 0x6725337..0x67253b3, docs/data/native_chunks/6722cb0.tsv line 37).
constexpr uint64_t kStack_6722cb0_c36_slot_818 = 0x818;      // 0x6725345 movzx edx,byte ptr [rbp+0x818] ; 0x672538a mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c36_slot_13c = 0x13C;      // 0x672536c mov [rbp+0x13C],ax
constexpr uint64_t kR15_6722cb0_c36_off_758 = 0x758;         // 0x6725353 mov eax,[r15+0x758]
constexpr uint64_t kR15_6722cb0_c36_off_750 = 0x750;         // 0x672535a sub eax,[r15+0x750]
constexpr uint64_t kR15_6722cb0_c36_off_860 = 0x860;         // 0x6725390 mov rdx,[r15+0x860] ; 0x67253a7 mov [r15+0x860],rdx
constexpr uint64_t kR15_6722cb0_c36_off_868 = 0x868;         // 0x6725397 cmp rdx,[r15+0x868]
constexpr uint64_t kData_6722cb0_c36_global_1233e1b0 = 0x1233E1B0ui64;  // 0x6725337 / 0x6725373 mov rcx,[0x1233E1B0]

// Chunk state passed to the step function of chunk 37/207 (range 0x6725337..0x67253b3).
// Live-in registers at 0x6725337 (docs/data/native_chunks/6722cb0.tsv line 37):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]; this chunk
// performs no stack access and no calls through a boundary (both calls are CFG guard dispatches to the
// vtable function pointer held in rax). r14 is live-in but not read or written by this chunk.
struct alignas(8) ChunkState_6722cb0_c36 {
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

static_assert(sizeof(ChunkState_6722cb0_c36) == 0x58, "ChunkState_6722cb0_c36 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, r12) == 0x00, "ChunkState_6722cb0_c36 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, r13) == 0x08, "ChunkState_6722cb0_c36 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, r14) == 0x10, "ChunkState_6722cb0_c36 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, r15) == 0x18, "ChunkState_6722cb0_c36 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rax) == 0x20, "ChunkState_6722cb0_c36 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rbp) == 0x28, "ChunkState_6722cb0_c36 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rbx) == 0x30, "ChunkState_6722cb0_c36 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rcx) == 0x38, "ChunkState_6722cb0_c36 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rdi) == 0x40, "ChunkState_6722cb0_c36 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rdx) == 0x48, "ChunkState_6722cb0_c36 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c36, rsi) == 0x50, "ChunkState_6722cb0_c36 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725337, 0x67253b3),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c36(ChunkState_6722cb0_c36& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 37 (0x6725337..0x67253b3). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
