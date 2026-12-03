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

// Offsets addressed by chunk 69/207 (range 0x672619f..0x6726226).
constexpr uint64_t kStack_6722cb0_c68_slot_818 = 0x818;    // 0x67261ad  movzx edx,byte ptr [rbp+0x818] / 0x67261fd  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c68_slot_110 = 0x110;    // 0x67261bb  mov qword ptr [rbp+0x110],0x2807009
constexpr uint64_t kStack_6722cb0_c68_slot_14e = 0x14E;    // 0x67261df  mov [rbp+0x14E],ax
constexpr uint64_t kObj_6722cb0_c68 = 0x1233E1B0;          // 0x672619f/0x67261e6  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c68 = 0x10;         // 0x67261a9/0x67261f0  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c68 = 0xF99FFA0;     // 0x67261b4/0x67261f6  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kOff_6722cb0_c68_680 = 0x680;           // 0x67261c6  mov eax,[r14+0x680]
constexpr uint64_t kOff_6722cb0_c68_678 = 0x678;           // 0x67261cd  sub eax,[r14+0x678]
constexpr uint64_t kOff_6722cb0_c68_818 = 0x818;           // 0x6726203  mov rdx,[r14+0x818] / 0x672621a  mov [r14+0x818],rdx
constexpr uint64_t kOff_6722cb0_c68_820 = 0x820;           // 0x672620a  cmp rdx,[r14+0x820]
constexpr uint32_t kMul_6722cb0_c68 = 0xFFFFAAABU;         // 0x67261d7  imul eax,0xFFFFAAAB
constexpr uint8_t  kByte_6722cb0_c68 = 0x4A;               // 0x67261f4  mov dl,0x4A
constexpr uintptr_t kBranchJe_6722cb0_c68 = 0x67264BF;     // 0x6726211  je 0x67264BF  (outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c68 = 0x67264CC;    // 0x6726221  jmp 0x67264CC  (outside this chunk)

// Chunk state passed to the step function of chunk 69/207 (range 0x672619f..0x6726226).
// Live-in registers at 0x672619f (docs/data/native_chunks/6722cb0.tsv line 69):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [r14+0x680], [r14+0x678], [r14+0x818], [r14+0x820] and writes [rbp+0x110], [rbp+0x14E], [rbp+0x818], [r14+0x818].
struct alignas(8) ChunkState_6722cb0_c68 {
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

static_assert(sizeof(ChunkState_6722cb0_c68) == 0x58, "ChunkState_6722cb0_c68 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, r12) == 0x00, "ChunkState_6722cb0_c68 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, r13) == 0x08, "ChunkState_6722cb0_c68 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, r14) == 0x10, "ChunkState_6722cb0_c68 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, r15) == 0x18, "ChunkState_6722cb0_c68 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rax) == 0x20, "ChunkState_6722cb0_c68 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rbp) == 0x28, "ChunkState_6722cb0_c68 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rbx) == 0x30, "ChunkState_6722cb0_c68 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rcx) == 0x38, "ChunkState_6722cb0_c68 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rdi) == 0x40, "ChunkState_6722cb0_c68 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rdx) == 0x48, "ChunkState_6722cb0_c68 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c68, rsi) == 0x50, "ChunkState_6722cb0_c68 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672619f, 0x6726226),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c68(ChunkState_6722cb0_c68& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 69 (0x672619f..0x6726226). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
