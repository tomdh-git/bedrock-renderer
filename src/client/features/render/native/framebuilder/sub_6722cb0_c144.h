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

constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;                    // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                     // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                     // [rbp+0x8c0] last saved xmm slot (xmm15)

// Offsets addressed by chunk 145/207 (range 0x6728d4e..0x6728ea0).
constexpr uint64_t kStack_6722cb0_c144_slot_827 = 0x827;    // 0x6728d5c/0x6728dbf  movzx edx,byte ptr [rbp+0x827]; 0x6728d97/0x6728e42  mov [rbp+0x827],al
constexpr uint64_t kStack_6722cb0_c144_slot_2B6 = 0x2B6;    // 0x6728d7a  mov [rbp+0x2B6],ax
constexpr uint64_t kStack_6722cb0_c144_slot_680 = 0x680;    // 0x6728da4  lea rdx,[rbp+0x680]
constexpr uint64_t kStack_6722cb0_c144_slot_2E2 = 0x2E2;    // 0x6728de6  mov [rbp+0x2E2],ax
constexpr uint64_t kStack_6722cb0_c144_slot_628 = 0x628;    // 0x6728df4  lea rdx,[rbp+0x628]
constexpr uint64_t kStack_6722cb0_c144_slot_2A0 = 0x2A0;    // 0x6728e01  mov qword ptr [rbp+0x2A0],0x2005009
constexpr uint64_t kStack_6722cb0_c144_slot_2C8 = 0x2C8;    // 0x6728e25  mov [rbp+0x2C8],ax
constexpr uint64_t kStack_6722cb0_c144_slot_5A0 = 0x5A0;    // 0x6728e5c  mov rax,[rbp+0x5A0]
constexpr uint64_t kStack_6722cb0_c144_slot_5A8 = 0x5A8;    // 0x6728e6a  lea rdx,[rbp+0x5A8]
constexpr uint64_t kStack_6722cb0_c144_slot_620 = 0x620;    // 0x6728e77  mov rax,[rbp+0x620]; 0x6728e85  mov [rbp+0x620],0
constexpr uint64_t kStack_6722cb0_c144_slot_598 = 0x598;    // 0x6728eb1  lea r8,[rbp+0x598] (next chunk)

constexpr uint64_t kObj_6722cb0_c144 = 0x1233E1B0;          // 0x6728d4e/0x6728d81/0x6728db1/0x6728e2c  mov rcx,[0x1233E1B0]
constexpr uint64_t kVtableSlot_6722cb0_c144 = 0x10;         // 0x6728d58/0x6728d8b/0x6728dbb/0x6728e36  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c144 = 0xF99FFA0;      // 0x6728d63/0x6728d91/0x6728dc6/0x6728e3c  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)

constexpr uint64_t kOff_6722cb0_c144_858 = 0x858;           // 0x6728d6a  mov eax,[r14+0x858]
constexpr uint64_t kOff_6722cb0_c144_860 = 0x860;           // 0x6728d73  add eax,[r14+0x860]
constexpr uint64_t kOff_6722cb0_c144_648 = 0x648;           // 0x6728d9d  lea rcx,[r14+0x648]; 0x6728dd4  sub eax,[r14+0x648]
constexpr uint64_t kOff_6722cb0_c144_650 = 0x650;           // 0x6728dcd  mov eax,[r14+0x650]
constexpr uint64_t kOff_6722cb0_c144_780 = 0x780;           // 0x6728ded  lea rcx,[r14+0x780]; 0x6728e13  sub eax,[r14+0x780]
constexpr uint64_t kOff_6722cb0_c144_788 = 0x788;           // 0x6728e0c  mov eax,[r14+0x788]
constexpr uint64_t kOff_6722cb0_c144_770 = 0x770;           // 0x6728e48  mov rdi,[r14+0x770]; 0x6728e90  add qword ptr [r14+0x770],0x88
constexpr uint64_t kOff_6722cb0_c144_778 = 0x778;           // 0x6728e4f  cmp rdi,[r14+0x778]
constexpr uint64_t kOff_6722cb0_c144_768 = 0x768;           // 0x6728ea0  lea rcx,[r14+0x768] (next chunk)

constexpr uint8_t kByte_6722cb0_c144_4A = 0x4A;             // 0x6728d8f/0x6728e3a  mov dl,0x4A
constexpr uint32_t kImm_6722cb0_c144_8E39 = 0xFFFF8E39;     // 0x6728dde  imul eax,0xFFFF8E39
constexpr uint32_t kImm_6722cb0_c144_8BA3 = 0xFFFF8BA3;     // 0x6728e1d  imul eax,0xFFFF8BA3
constexpr uint32_t kConst_6722cb0_c144_2005009 = 0x2005009; // 0x6728e01  mov qword ptr [rbp+0x2A0],0x2005009
constexpr uint32_t kShr_6722cb0_c144_3 = 3;                 // 0x6728ddb/0x6728e1a  shr eax,3
constexpr uint32_t kDec_6722cb0_c144_1 = 1;                 // 0x6728de4/0x6728e23  dec eax
constexpr uint64_t kAdd_6722cb0_c144_88 = 0x88;             // 0x6728e90  add qword ptr [r14+0x770],0x88

// Callee addresses (lift set).
constexpr uintptr_t kCallee_6722cb0_c144_675fb30 = 0x675FB30;  // 0x6728dab  call 0x675FB30 (sub_675fb30, in lift set)
constexpr uintptr_t kCallee_6722cb0_c144_675f3b0 = 0x675F3B0;  // 0x6728dfb  call 0x675F3B0 (sub_675f3b0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c144_e869ff0 = 0xE869FF0;  // 0x6728e71  call 0xE869FF0 (sub_e869ff0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c144_6760710 = 0x6760710;  // 0x6728eb1  call 0x6760710 (sub_6760710, in lift set; next chunk)

// Branch targets.
constexpr uintptr_t kBranchJe_6722cb0_c144_f3e = 0x6728F3E;     // 0x6728e56  je 0x6728F3E (cursor == end)
constexpr uintptr_t kBranchJmp_6722cb0_c144_f55 = 0x6728F55;    // 0x6728e9b  jmp 0x6728F55 (record written)
constexpr uintptr_t kBranchNext_6722cb0_c144 = 0x6728EA0;       // fallthrough to next chunk (0x6728ea0)

// Chunk state passed to the step function of chunk 145/207 (range 0x6728d4e..0x6728ea0).
// Live-in registers at 0x6728d4e (docs/data/native_chunks/6722cb0.tsv line 145):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   r14 is the record base, rbp the frame pointer.
//   Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   This chunk reads [rbp+0x827], [rbp+0x680], [rbp+0x628], [rbp+0x5A0], [rbp+0x5A8], [rbp+0x620],
//   [r14+0x858], [r14+0x860], [r14+0x648], [r14+0x650], [r14+0x780], [r14+0x788], [r14+0x770], [r14+0x778]
//   and writes [rbp+0x827], [rbp+0x2B6], [rbp+0x2E2], [rbp+0x2A0], [rbp+0x2C8], [rbp+0x620], [r14+0x770], rdi.
// Calls: vtable slot +0x10 x4 (guarded via CFG slot 0xF99FFA0), sub_675fb30, sub_675f3b0, sub_e869ff0.
// Branches: je 0x6728F3E, jmp 0x6728F55, fallthrough to 0x6728EA0.
struct alignas(8) ChunkState_6722cb0_c144 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38
    uintptr_t rdi;   // +0x40
    uintptr_t rsi;   // +0x48
};

static_assert(sizeof(ChunkState_6722cb0_c144) == 0x50, "ChunkState_6722cb0_c144 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, r12) == 0x00, "ChunkState_6722cb0_c144 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, r13) == 0x08, "ChunkState_6722cb0_c144 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, r14) == 0x10, "ChunkState_6722cb0_c144 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, r15) == 0x18, "ChunkState_6722cb0_c144 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, rax) == 0x20, "ChunkState_6722cb0_c144 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, rbp) == 0x28, "ChunkState_6722cb0_c144 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, rbx) == 0x30, "ChunkState_6722cb0_c144 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, rcx) == 0x38, "ChunkState_6722cb0_c144 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, rdi) == 0x40, "ChunkState_6722cb0_c144 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c144, rsi) == 0x48, "ChunkState_6722cb0_c144 rsi offset mismatch");

// Forward declarations for callees in the lift set (not yet lifted, will be linked at milestone gate).
// 0x675FB30 - in lift set (docs/data/native_functions.tsv)
void sub_675fb30(void* rcx, void* rdx);
// 0x675F3B0 - in lift set (docs/data/native_functions.tsv)
void sub_675f3b0(void* rcx, void* rdx);
// 0xE869FF0 - in lift set (docs/data/native_functions.tsv)
void sub_e869ff0(void* rcx, void* rdx);
// 0x6760710 - in lift set (docs/data/native_functions.tsv)
void sub_6760710(void* rcx, void* rdx, void* r8);

// Vtable slot +0x10 function type (CFG-guarded dispatch through slot 0xF99FFA0 -> sub_eea6040 -> jmp rax).
using VtableSlot10Fn = uint8_t(*)(uintptr_t, uint32_t);

// Signature of the chunk step function: reads the live-in registers, executes [0x6728d4e, 0x6728ea0),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Returns the successor RVA (one of the branch targets or 0 for fallthrough to next chunk 0x6728ea0).
static inline uintptr_t sub_6722cb0_chunk_c144(ChunkState_6722cb0_c144& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 144 (0x6728d4e..0x6728ea0). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
