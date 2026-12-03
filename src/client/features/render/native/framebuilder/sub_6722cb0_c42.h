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

// Offsets addressed by chunk 43/207 (range 0x672567e..0x67257d0).
constexpr uint64_t kStack_6722cb0_c42_slot_818 = 0x818;    // 0x672568c/0x67256ef  movzx edx,byte ptr [rbp+0x818]; 0x67256c7/0x6725772  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c42_slot_126 = 0x126;    // 0x67256aa  mov [rbp+0x126],ax
constexpr uint64_t kStack_6722cb0_c42_slot_152 = 0x152;    // 0x6725716  mov [rbp+0x152],ax
constexpr uint64_t kStack_6722cb0_c42_slot_110 = 0x110;    // 0x6725731  mov qword ptr [rbp+0x110],0x2005009
constexpr uint64_t kStack_6722cb0_c42_slot_138 = 0x138;    // 0x6725755  mov [rbp+0x138],ax
constexpr uint64_t kStack_6722cb0_c42_slot_650 = 0x650;    // 0x67256d4  lea rdx,[rbp+0x650]
constexpr uint64_t kStack_6722cb0_c42_slot_5F8 = 0x5F8;    // 0x6725724  lea rdx,[rbp+0x5F8]
constexpr uint64_t kStack_6722cb0_c42_slot_570 = 0x570;    // 0x672578c  mov rax,[rbp+0x570]
constexpr uint64_t kStack_6722cb0_c42_slot_578 = 0x578;    // 0x672579a  lea rdx,[rbp+0x578]
constexpr uint64_t kStack_6722cb0_c42_slot_5F0 = 0x5F0;    // 0x67257a7  mov rax,[rbp+0x5F0]; 0x67257b5  mov qword ptr [rbp+0x5F0],0

constexpr uint64_t kObj_6722cb0_c42 = 0x1233E1B0;          // 0x672567e/0x67256b1/0x67256e1/0x672575c  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c42 = 0x10;         // 0x6725688/0x67256bb/0x67256eb/0x6725766  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c42 = 0xF99FFA0;      // 0x6725693/0x67256c1/0x67256f6/0x672576c  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)

constexpr uint64_t kOff_6722cb0_c42_858 = 0x858;           // 0x672569a  mov eax,[r14+0x858]
constexpr uint64_t kOff_6722cb0_c42_860 = 0x860;           // 0x67256a3  add eax,[r14+0x860]
constexpr uint64_t kOff_6722cb0_c42_648 = 0x648;           // 0x67256cd  lea rcx,[r14+0x648]
constexpr uint64_t kOff_6722cb0_c42_650 = 0x650;           // 0x67256fd  mov eax,[r14+0x650]
constexpr uint64_t kOff_6722cb0_c42_788 = 0x788;           // 0x672573c  mov eax,[r14+0x788]
constexpr uint64_t kOff_6722cb0_c42_780 = 0x780;           // 0x6725743  sub eax,[r14+0x780]
constexpr uint64_t kOff_6722cb0_c42_770 = 0x770;           // 0x6725778  mov rdi,[r14+0x770]; 0x67257c0  add qword ptr [r14+0x770],0x88
constexpr uint64_t kOff_6722cb0_c42_778 = 0x778;           // 0x672577f  cmp rdi,[r14+0x778]

constexpr uint32_t kConst_6722cb0_c42_4A = 0x4A;           // 0x67256bf/0x672576a  mov dl,0x4A
constexpr uint32_t kConst_6722cb0_c42_2005009 = 0x2005009; // 0x6725731  mov qword ptr [rbp+0x110],0x2005009
constexpr uint32_t kMul_6722cb0_c42_FFFF8E39 = 0xFFFF8E39; // 0x672570e  imul eax,0xFFFF8E39
constexpr uint32_t kMul_6722cb0_c42_FFFF8BA3 = 0xFFFF8BA3; // 0x672574d  imul eax,0xFFFF8BA3
constexpr uint32_t kShr_6722cb0_c42_3 = 3;                 // 0x672570b/0x672574a  shr eax,3
constexpr uint32_t kDec_6722cb0_c42_1 = 1;                 // 0x6725714/0x6725753  dec eax
constexpr uint64_t kAdd_6722cb0_c42_88 = 0x88;             // 0x67257c0  add qword ptr [r14+0x770],0x88

constexpr uintptr_t kCallee_6722cb0_c42_675fb30 = 0x675FB30;   // 0x67256db  call 0x675FB30 (sub_675fb30, in lift set)
constexpr uintptr_t kCallee_6722cb0_c42_675f3b0 = 0x675F3B0;   // 0x672572b  call 0x675F3B0 (sub_675f3b0, in lift set)
constexpr uintptr_t kCallee_6722cb0_c42_e869ff0 = 0xE869FF0;   // 0x67257a1  call 0xE869FF0 (sub_e869ff0, in lift set)

constexpr uintptr_t kBranchJe_6722cb0_c42_d20 = 0x6725D20;     // 0x6725786  je 0x6725D20
constexpr uintptr_t kBranchJmp_6722cb0_c42_d37 = 0x6725D37;    // 0x67257cb  jmp 0x6725D37

// Chunk state passed to the step function of chunk 43/207 (range 0x672567e..0x67257d0).
// Live-in registers at 0x672567e (docs/data/native_chunks/6722cb0.tsv line 43):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x110], [rbp+0x126], [rbp+0x138], [rbp+0x152], [rbp+0x570], [rbp+0x578], [rbp+0x5F0], [rbp+0x5F8], [rbp+0x650],
// [r14+0x858], [r14+0x860], [r14+0x648], [r14+0x650], [r14+0x788], [r14+0x780], [r14+0x770], [r14+0x778]
// and writes [rbp+0x818], [rbp+0x110], [rbp+0x126], [rbp+0x138], [rbp+0x152], [rbp+0x5F0], [r14+0x770], rdi.
// Calls: vtable slot +0x10 x4 (guarded via CFG slot 0xF99FFA0), sub_675fb30, sub_675f3b0, sub_e869ff0.
// Branches: je 0x6725D20, jmp 0x6725D37.
struct alignas(8) ChunkState_6722cb0_c42 {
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

static_assert(sizeof(ChunkState_6722cb0_c42) == 0x58, "ChunkState_6722cb0_c42 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, r12) == 0x00, "ChunkState_6722cb0_c42 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, r13) == 0x08, "ChunkState_6722cb0_c42 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, r14) == 0x10, "ChunkState_6722cb0_c42 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, r15) == 0x18, "ChunkState_6722cb0_c42 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rax) == 0x20, "ChunkState_6722cb0_c42 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rbp) == 0x28, "ChunkState_6722cb0_c42 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rbx) == 0x30, "ChunkState_6722cb0_c42 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rcx) == 0x38, "ChunkState_6722cb0_c42 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rdi) == 0x40, "ChunkState_6722cb0_c42 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rdx) == 0x48, "ChunkState_6722cb0_c42 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c42, rsi) == 0x50, "ChunkState_6722cb0_c42 rsi offset mismatch");

// Forward declarations for callees in the lift set (not yet lifted, will be linked at milestone gate).
// 0x675FB30 - in lift set (docs/data/native_functions.tsv)
void sub_675fb30(void* rcx, void* rdx);
// 0x675F3B0 - in lift set (docs/data/native_functions.tsv)
void sub_675f3b0(void* rcx, void* rdx);
// 0xE869FF0 - in lift set (docs/data/native_functions.tsv)
void sub_e869ff0(void* rcx, void* rdx);

// Signature of the chunk step function: reads the live-in registers, executes [0x672567e, 0x67257d0),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Returns the successor RVA (one of the branch targets or 0 for fallthrough to next chunk 0x67257d0).
static inline uintptr_t sub_6722cb0_chunk_c42(ChunkState_6722cb0_c42& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 42 (0x672567e..0x67257d0). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
