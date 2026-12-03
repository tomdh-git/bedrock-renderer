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

// Offsets addressed by chunk 109/207 (range 0x6727128..0x672724e).
constexpr uint64_t kStack_6722cb0_c108_slot_510 = 0x510;    // 0x6727128  lea rcx,[rbp+0x510]
constexpr uint64_t kStack_6722cb0_c108_slot_370 = 0x370;    // 0x672712f/0x672714d  lea rdx/r9,[rbp+0x370]
constexpr uint64_t kStack_6722cb0_c108_slot_560 = 0x560;    // 0x672713c/0x6727220  lea rcx/rdi,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c108_slot_3f8 = 0x3F8;    // 0x6727146  lea r8,[rbp+0x3F8]
constexpr uint64_t kStack_6722cb0_c108_slot_698 = 0x698;    // 0x672715d  lea rcx,[rbp+0x698] (then [rcx+0x10]=0x6A8)
constexpr uint64_t kStack_6722cb0_c108_slot_4b4 = 0x4B4;    // 0x672716e  movzx eax,byte ptr [rbp+0x4B4]
constexpr uint64_t kStack_6722cb0_c108_slot_6ac = 0x6AC;    // 0x6727175  mov [rbp+0x6AC],al
constexpr uint64_t kStack_6722cb0_c108_slot_4b8 = 0x4B8;    // 0x672717b  movups xmm0,[rbp+0x4B8]
constexpr uint64_t kStack_6722cb0_c108_slot_6b0 = 0x6B0;    // 0x6727182  movups [rbp+0x6B0],xmm0
constexpr uint64_t kStack_6722cb0_c108_slot_564 = 0x564;    // 0x672719b  lea rax,[rbp+0x564] (base for 0x15C/0x16C/0x17B)
constexpr uint64_t kStack_6722cb0_c108_slot_4f8 = 0x4F8;    // 0x67271b7  movzx eax,word ptr [rbp+0x4F8]
constexpr uint64_t kStack_6722cb0_c108_slot_6f0 = 0x6F0;    // 0x67271be  mov [rbp+0x6F0],ax
constexpr uint64_t kStack_6722cb0_c108_slot_748 = 0x748;    // 0x67271c5  mov rcx,[rbp+0x748]
constexpr uint64_t kStack_6722cb0_c108_slot_f0 = 0xF0;      // 0x6727212  mov [rbp+0xF0],rcx
constexpr uint64_t kStack_6722cb0_c108_slot_f8 = 0xF8;      // 0x6727219  mov [rbp+0xF8],rax
constexpr uint64_t kStack_6722cb0_c108_slot_808 = 0x808;    // 0x672722c  mov rcx,[rbp+0x808]
constexpr uint64_t kStack_6722cb0_c108_slot_758 = 0x758;    // 0x672723a  mov r8,[rbp+0x758]
constexpr uint64_t kStack_6722cb0_c108_slot_530 = 0x530;    // 0x6727241  lea r9,[rbp+0x530]
constexpr uint64_t kStack_6722cb0_c108_slot_20 = 0x20;      // stack arg: 0x6727227  mov [rsp+0x20],rdi

// Offsets from rbx (r14 in other chunks, but rbx here per live-in)
constexpr uint64_t kOff_6722cb0_c108_rbx_60 = 0x60;         // 0x672715a  mov eax,[rbx+0x60]
constexpr uint64_t kOff_6722cb0_c108_rbx_50 = 0x50;         // 0x6727167  movups xmm0,[rbx+0x50]
constexpr uint64_t kOff_6722cb0_c108_rbx_78 = 0x78;         // 0x6727189  movups xmm0,[rbx+0x78]
constexpr uint64_t kOff_6722cb0_c108_rbx_88 = 0x88;         // 0x672718d  movups xmm1,[rbx+0x88]
constexpr uint64_t kOff_6722cb0_c108_rbx_97 = 0x97;         // 0x6727194  movups xmm2,[rbx+0x97]

// Offsets from object at [rbp+0x748] (loaded into rcx at 0x67271c5)
constexpr uint64_t kOff_6722cb0_c108_obj_480 = 0x480;       // 0x67271cc  mov rax,[rcx+0x480]
constexpr uint64_t kOff_6722cb0_c108_obj_488 = 0x488;       // 0x67271d3  mov rdx,[rcx+0x488]

// Constants
constexpr uint64_t kConst_6722cb0_c108_cmp_val = 0xFFFFFFFFFFFFFFD0ui64; // 0x67271e0  cmp rcx,0xFFFFFFFFFFFFFFD0
constexpr uint64_t kConst_6722cb0_c108_div_magic = 0xAAAAAAAAAAAAAAABui64; // 0x6727204  mov rdx,0xAAAAAAAAAAAAAAAB (divide by 3)

// Callee addresses (in lift set per docs/data/native_functions.tsv callees_in_set)
constexpr uintptr_t kCallee_6722cb0_c108_67a75d0 = 0x67A75D0; // 0x6727136  call 0x67A75D0 (sub_67a75d0)
constexpr uintptr_t kCallee_6722cb0_c108_678f640 = 0x678F640; // 0x6727154  call 0x678F640 (sub_678f640)
constexpr uintptr_t kCallee_6722cb0_c108_67e4280 = 0x67E4280; // 0x6727248  call 0x67E4280 (sub_67e4280)

// Branch targets
constexpr uintptr_t kBranch_6722cb0_c108_exit = 0x672A30F;    // 0x67271e4/0x67271fa  je 0x672A30F (chunk 200, exit)

// Chunk state passed to the step function of chunk 109/207 (range 0x6727128..0x672724e).
// Live-in registers at 0x6727128 (docs/data/native_chunks/6722cb0.tsv line 109):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi,rsp ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// This chunk reads: [rbp+0x510], [rbp+0x370], [rbp+0x560], [rbp+0x3F8], [rbp+0x698], [rbp+0x4B4], [rbp+0x4B8],
//                   [rbp+0x564], [rbp+0x4F8], [rbp+0x748], [rbp+0x808], [rbp+0x758], [rbp+0x530],
//                   [rbx+0x60], [rbx+0x50], [rbx+0x78], [rbx+0x88], [rbx+0x97],
//                   [rcx+0x480], [rcx+0x488] (where rcx=[rbp+0x748]).
// Writes: [rbp+0x6A8] (via [rcx+0x10] where rcx=[rbp+0x698]), [rbp+0x6AC], [rbp+0x6B0], [rbp+0x6B0+0x15C/0x16C/0x17B],
//         [rbp+0x6F0], [rbp+0xF0], [rbp+0xF8], [rsp+0x20], [rbp+0x560] (via rdi).
// Calls:  sub_67a75d0, sub_678f640, sub_67e4280.
// Branches: je 0x672A30F x2 (exit chunk).
// Live-out: rax (from sub_67e4280), rcx (=rdi), rdx, r8, r9, rdi, rbp, r12,r13,r14,r15,rbx,rsi.
struct alignas(8) ChunkState_6722cb0_c108 {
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
    uintptr_t rdx;   // +0x50
    // rsp implicit (frame-live, not stored)
};

static_assert(sizeof(ChunkState_6722cb0_c108) == 0x58, "ChunkState_6722cb0_c108 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, r12) == 0x00, "ChunkState_6722cb0_c108 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, r13) == 0x08, "ChunkState_6722cb0_c108 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, r14) == 0x10, "ChunkState_6722cb0_c108 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, r15) == 0x18, "ChunkState_6722cb0_c108 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rax) == 0x20, "ChunkState_6722cb0_c108 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rbp) == 0x28, "ChunkState_6722cb0_c108 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rbx) == 0x30, "ChunkState_6722cb0_c108 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rcx) == 0x38, "ChunkState_6722cb0_c108 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rdi) == 0x40, "ChunkState_6722cb0_c108 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rsi) == 0x48, "ChunkState_6722cb0_c108 rsi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c108, rdx) == 0x50, "ChunkState_6722cb0_c108 rdx offset mismatch");

// Forward declarations for callees in the lift set (not yet lifted, will be linked at milestone gate).
// 0x67A75D0 - in lift set (docs/data/native_functions.tsv callees_in_set)
void sub_67a75d0(void* rcx, void* rdx);
// 0x678F640 - in lift set
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9);
// 0x67E4280 - in lift set
void sub_67e4280(void* rcx, void* rdx, void* r8, void* r9);

// Signature of the chunk step function: reads the live-in registers, executes [0x6727128, 0x672724e],
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Returns the next RVA (0x672724E for fallthrough, 0x672A30F for exit branch).
static inline uintptr_t sub_6722cb0_chunk_c108(ChunkState_6722cb0_c108& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 109 (0x6727128..0x672724e). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
