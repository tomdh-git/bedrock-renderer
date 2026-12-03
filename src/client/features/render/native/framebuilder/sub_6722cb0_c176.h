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

// Offsets addressed by chunk 177/207 (range 0x672997a..0x6729ac0).
constexpr uint64_t kStack_6722cb0_c176_slot_827 = 0x827;    // 0x6729988  movzx edx,byte ptr [rbp+0x827] / 0x67299de  mov [rbp+0x827],al / 0x6729a2b  movzx edx,byte ptr [rbp+0x827]
constexpr uint64_t kStack_6722cb0_c176_slot_2A0 = 0x2A0;    // 0x67299a0  mov [rbp+0x2A0],rax / 0x67299f7  lea rdx,[rbp+0x2A0] / 0x6729a10  lea r8,[rbp+0x2A0]
constexpr uint64_t kStack_6722cb0_c176_slot_2F2 = 0x2F2;    // 0x67299c0  mov [rbp+0x2F2],ax
constexpr uint64_t kStack_6722cb0_c176_slot_6C0 = 0x6C0;    // 0x6729a39  cmp byte ptr [rbp+0x6C0],1
constexpr uint64_t kStack_6722cb0_c176_slot_680 = 0x680;    // 0x6729a42  mov rcx,[rbp+0x680]
constexpr uint64_t kStack_6722cb0_c176_slot_690 = 0x690;    // 0x6729a4e  mov rdx,[rbp+0x690]
constexpr uint64_t kStack_6722cb0_c176_slot_560 = 0x560;    // 0x6729a94  lea rcx,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c176_slot_760 = 0x760;    // 0x6729aa0  mov r14,[rbp+0x760]
constexpr uint64_t kStack_6722cb0_c176_slot_768 = 0x768;    // 0x6729aa7  mov edi,[rbp+0x768]
constexpr uint64_t kObj_6722cb0_c176 = 0x1233E1B0;          // 0x672997a/0x67299c7/0x6729a1d  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c176 = 0x10;         // 0x6729984/0x67299d1/0x6729a27  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c176 = 0xF99FFA0;      // 0x672998f/0x67299d7/0x6729a32  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kOff_6722cb0_c176_590 = 0x590;           // 0x67299a7  mov eax,[r14+0x590]
constexpr uint64_t kOff_6722cb0_c176_588 = 0x588;           // 0x67299ae  sub eax,[r14+0x588]
constexpr uint64_t kOff_6722cb0_c176_8 = 0x8;               // 0x67299e4  mov rdx,[r14+8] / 0x6729a03  add qword ptr [r14+8],0xC8
constexpr uint64_t kOff_6722cb0_c176_10 = 0x10;             // 0x67299e8  cmp rdx,[r14+0x10]
constexpr uint64_t kConst_6722cb0_c176_4000000202207009 = 0x4000000202207009; // 0x6729996  mov rax,0x4000000202207009
constexpr uint32_t kMul_6722cb0_c176_FFFFAAAB = 0xFFFFAAAB; // 0x67299b8  imul eax,0xFFFFAAAB
constexpr uint8_t  kByte_6722cb0_c176_4A = 0x4A;            // 0x67299d5  mov dl,0x4A
constexpr uint32_t kImm_6722cb0_c176_C8 = 0xC8;             // 0x67299ee  mov r8d,0xC8 / 0x6729a03  add qword ptr [r14+8],0xC8
constexpr uint32_t kShr_6722cb0_c176_4 = 4;                 // 0x67299b5  shr eax,4
constexpr uint32_t kDec_6722cb0_c176_1 = 1;                 // 0x67299be  dec eax
constexpr uint8_t  kCmpByte_6722cb0_c176_1 = 1;             // 0x6729a39  cmp byte ptr [rbp+0x6C0],1
constexpr uint64_t kCmp_6722cb0_c176_1000 = 0x1000;         // 0x6729a58  cmp rdx,0x1000
constexpr uint64_t kCmp_6722cb0_c176_20 = 0x20;             // 0x6729a6c  cmp rcx,0x20
constexpr uint64_t kSub_6722cb0_c176_8 = 0xFFFFFFFFFFFFFFF8ui64; // 0x6729a65  add rcx,0xFFFFFFFFFFFFFFF8
constexpr uint8_t  kOr_6722cb0_c176_27 = 0x27;              // 0x6729a76  or rdx,0x27
constexpr uint32_t kShl_6722cb0_c176_5 = 5;                 // 0x6729ab2  shl rdi,5
constexpr uint64_t kAdd_6722cb0_c176_20 = 0x20;             // 0x6729ac0  add r15,0x20
constexpr uintptr_t kCallee_6722cb0_c176_eec6ec0 = 0xEEC6EC0;   // 0x67299fe  call 0xEEC6EC0 (sub_eec6ec0, classified lift)
constexpr uintptr_t kCallee_6722cb0_c176_5aba6d0 = 0x5ABA6D0;   // 0x6729a17  call 0x5ABA6D0 (sub_5aba6d0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c176_e935700 = 0xE935700;   // 0x6729a7d  call 0xE935700 (sub_e935700, in lift set)
constexpr uintptr_t kCallee_6722cb0_c176_6792400 = 0x6792400;   // 0x6729a9b  call 0x6792400 (sub_6792400, in lift set)
constexpr uintptr_t kBranchJe_6722cb0_c176_a0d = 0x6729A0D;     // 0x67299ec  je short 0x6729A0D
constexpr uintptr_t kBranchJmp_6722cb0_c176_a1d = 0x6729A1D;    // 0x6729a0b  jmp short 0x6729A1D
constexpr uintptr_t kBranchJne_6722cb0_c176_a94 = 0x6729A94;    // 0x6729a40  jne short 0x6729A94
constexpr uintptr_t kBranchJe_6722cb0_c176_a94 = 0x6729A94;     // 0x6729a4c  je short 0x6729A94
constexpr uintptr_t kBranchJb_6722cb0_c176_a7d = 0x6729A7D;     // 0x6729a5f  jb short 0x6729A7D
constexpr uintptr_t kBranchJae_6722cb0_c176_a337 = 0x672A337;  // 0x6729a70  jae 0x672A337
constexpr uintptr_t kBranchJe_6722cb0_c176_af6 = 0x6729AF6;     // 0x6729ab0  je short 0x6729AF6
constexpr uintptr_t kBranchJmp_6722cb0_c176_ac9 = 0x6729AC9;    // 0x6729ab9  jmp short 0x6729AC9

// Chunk state passed to the step function of chunk 177/207 (range 0x672997a..0x6729ac0).
// Live-in registers at 0x672997a (docs/data/native_chunks/6722cb0.tsv line 177):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x827], [rbp+0x2A0], [rbp+0x2F2], [rbp+0x6C0], [rbp+0x680], [rbp+0x690], [rbp+0x560], [rbp+0x760], [rbp+0x768],
// [r14+0x590], [r14+0x588], [r14+8], [r14+0x10] and writes
// [rbp+0x827], [rbp+0x2A0], [rbp+0x2F2], [r14+8].
// Calls: vtable slot +0x10 x3 (guarded via CFG slot 0xF99FFA0), sub_eec6ec0, sub_5aba6d0, sub_e935700, sub_6792400.
// Branches: je 0x6729A0D, jmp 0x6729A1D, jne/je 0x6729A94, jb 0x6729A7D, jae 0x672A337, je 0x6729AF6, jmp 0x6729AC9.
struct alignas(8) ChunkState_6722cb0_c176 {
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

static_assert(sizeof(ChunkState_6722cb0_c176) == 0x58, "ChunkState_6722cb0_c176 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, r12) == 0x00, "ChunkState_6722cb0_c176 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, r13) == 0x08, "ChunkState_6722cb0_c176 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, r14) == 0x10, "ChunkState_6722cb0_c176 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, r15) == 0x18, "ChunkState_6722cb0_c176 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rax) == 0x20, "ChunkState_6722cb0_c176 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rbp) == 0x28, "ChunkState_6722cb0_c176 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rbx) == 0x30, "ChunkState_6722cb0_c176 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rcx) == 0x38, "ChunkState_6722cb0_c176 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rdi) == 0x40, "ChunkState_6722cb0_c176 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rdx) == 0x48, "ChunkState_6722cb0_c176 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c176, rsi) == 0x50, "ChunkState_6722cb0_c176 rsi offset mismatch");

// Forward declarations for callees in the lift set (not yet lifted, will be linked at milestone gate).
// 0xEEC6EC0 - classified lift (docs/data/native_boundary.tsv line 512)
void sub_eec6ec0(void* rcx, void* rdx, uint32_t r8d);
// 0x5ABA6D0 - in lift set (docs/data/native_functions.tsv)
void sub_5aba6d0(void* rcx, void* r8);
// 0xE935700 - in lift set (docs/data/native_functions.tsv)
void sub_e935700(void* rcx);
// 0x6792400 - in lift set (docs/data/native_functions.tsv)
void sub_6792400(void* rcx);

// Signature of the chunk step function: reads the live-in registers, executes [0x672997a, 0x6729ac0),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Returns the successor RVA (one of the branch targets or 0 for fallthrough to next chunk 0x6729ac0).
static inline uintptr_t sub_6722cb0_chunk_c176(ChunkState_6722cb0_c176& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 176 (0x672997a..0x6729ac0). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
