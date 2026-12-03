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

// Offsets addressed by chunk 95/207 (range 0x67268d4..0x67269a4).
constexpr uint64_t kStack_6722cb0_c94_slot_818 = 0x818;    // 0x67268e2  movzx edx,byte ptr [rbp+0x818] / 0x672696e  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c94_slot_110 = 0x110;    // 0x67268f0  mov qword ptr [rbp+0x110],0x6C07009
constexpr uint64_t kStack_6722cb0_c94_slot_154 = 0x154;    // 0x672690e  mov [rbp+0x154],ax
constexpr uint64_t kStack_6722cb0_c94_slot_118 = 0x118;    // 0x672692c  mov qword ptr [rbp+0x118],0x20000
constexpr uint64_t kStack_6722cb0_c94_slot_1c2 = 0x1C2;    // 0x6726950  mov [rbp+0x1C2],ax
constexpr uint64_t kStack_6722cb0_c94_slot_560 = 0x560;    // 0x672691f  lea rdx,[rbp+0x560]
constexpr uint64_t kObj_6722cb0_c94 = 0x1233E1B0;          // 0x67268d4/0x6726957  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c94 = 0x10;         // 0x67268de/0x6726961  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c94 = 0xF99FFA0;      // 0x67268e9/0x6726967  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kOff_6722cb0_c94_638 = 0x638;           // 0x67268fb  mov eax,[r15+0x638]
constexpr uint64_t kOff_6722cb0_c94_630 = 0x630;           // 0x6726902  sub eax,[r15+0x630]
constexpr uint64_t kOff_6722cb0_c94_108 = 0x108;           // 0x6726918  add rcx,0x108 / 0x672693e  sub eax,[r15+0x108]
constexpr uint64_t kOff_6722cb0_c94_110 = 0x110;           // 0x6726937  mov eax,[r15+0x110]
constexpr uint64_t kOff_6722cb0_c94_8 = 0x8;               // 0x6726974  mov rdx,[r15+8] / 0x6726997  add qword ptr [r15+8],0xC8
constexpr uint64_t kOff_6722cb0_c94_10 = 0x10;             // 0x6726978  cmp rdx,[r15+0x10]
constexpr uint32_t kConst_6722cb0_c94_6C07009 = 0x6C07009; // 0x67268f0  mov qword ptr [rbp+0x110],0x6C07009
constexpr uint32_t kConst_6722cb0_c94_20000 = 0x20000;     // 0x672692c  mov qword ptr [rbp+0x118],0x20000
constexpr uint8_t  kByte_6722cb0_c94_4A = 0x4A;            // 0x6726965  mov dl,0x4A
constexpr uint32_t kImm_6722cb0_c94_C8 = 0xC8;             // 0x6726982  mov r8d,0xC8 / 0x6726997  add qword ptr [r15+8],0xC8
constexpr uint32_t kMul_6722cb0_c94_6DB7 = 0x6DB7;         // 0x6726948  imul eax,0x6DB7
constexpr uintptr_t kCallee_6722cb0_c94_67693f0 = 0x67693F0; // 0x6726926  call 0x67693F0 (sub_67693f0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c94_eec6ec0 = 0xEEC6EC0; // 0x6726992  call 0xEEC6EC0 (sub_eec6ec0, classified lift)
constexpr uintptr_t kBranchJe_6722cb0_c94 = 0x6726B1A;     // 0x672697c  je 0x6726B1A  (chunk 101, outside this chunk)
constexpr uintptr_t kBranchJmp_6722cb0_c94 = 0x6726B2A;    // 0x672699f  jmp 0x6726B2A  (chunk 102, outside this chunk)

// Chunk state passed to the step function of chunk 95/207 (range 0x67268d4..0x67269a4).
// Live-in registers at 0x67268d4 (docs/data/native_chunks/6722cb0.tsv line 95):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x560], [r15+0x638], [r15+0x630], [r15+0x110], [r15+0x108], [r15+8], [r15+0x10] and writes
// [rbp+0x110], [rbp+0x154], [rbp+0x118], [rbp+0x1C2], [rbp+0x818], [r15+8].
struct alignas(8) ChunkState_6722cb0_c94 {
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

static_assert(sizeof(ChunkState_6722cb0_c94) == 0x58, "ChunkState_6722cb0_c94 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, r12) == 0x00, "ChunkState_6722cb0_c94 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, r13) == 0x08, "ChunkState_6722cb0_c94 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, r14) == 0x10, "ChunkState_6722cb0_c94 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, r15) == 0x18, "ChunkState_6722cb0_c94 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rax) == 0x20, "ChunkState_6722cb0_c94 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rbp) == 0x28, "ChunkState_6722cb0_c94 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rbx) == 0x30, "ChunkState_6722cb0_c94 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rcx) == 0x38, "ChunkState_6722cb0_c94 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rdi) == 0x40, "ChunkState_6722cb0_c94 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rdx) == 0x48, "ChunkState_6722cb0_c94 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c94, rsi) == 0x50, "ChunkState_6722cb0_c94 rsi offset mismatch");

// Forward declarations for callees in the lift set (not yet lifted, will be linked at milestone gate).
// 0x67693F0 - in lift set (docs/data/native_functions.tsv)
void sub_67693f0(void* rcx, void* rdx);
// 0xEEC6EC0 - classified lift (docs/data/native_boundary.tsv line 512)
void sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d);

// Signature of the chunk step function: reads the live-in registers, executes [0x67268d4, 0x67269a4),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c94(ChunkState_6722cb0_c94& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 95 (0x67268d4..0x67269a4). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
