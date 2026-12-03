#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 20/207: range 0x6724d3c..0x6724e3d (0xFC bytes; docs/data/native_chunks/6722cb0.tsv line 20).
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md).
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

// Offsets addressed by chunk 20/207 (range 0x6724d3c..0x6724e3d).
constexpr uint64_t kObj_6722cb0_c19 = 0x1233E1B0;          // 0x6724d50/0x6724d90  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c19 = 0x10;         // 0x6724d5a/0x6724d9a  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c19 = 0xF99FFA0;      // 0x6724d65/0x6724da0  call qword ptr [0xF99FFA0] (CFG guard dispatch slot)
constexpr uint64_t kLiftCallee_6722cb0_c19 = 0x1EF6F90;    // 0x6724d4a  call 0x1EF6F90 -> sub_1ef6f90
constexpr uint64_t kStack_6722cb0_c19_slot_708 = 0x708;    // 0x6724d43  lea r8,[rbp+0x708]
constexpr uint64_t kStack_6722cb0_c19_slot_818 = 0x818;    // 0x6724d5e  movzx edx,byte ptr [rbp+0x818] / 0x6724da7  mov [rbp+0x818],al
constexpr uint64_t kStack_6722cb0_c19_slot_110 = 0x110;    // 0x6724d6c  mov qword ptr [rbp+0x110],1
constexpr uint64_t kStack_6722cb0_c19_slot_120 = 0x120;    // 0x6724d89  mov [rbp+0x120],ax
constexpr uint64_t kStack_6722cb0_c19_slot_6B0 = 0x6B0;    // 0x6724dc1  lea rcx,[rbp+0x6B0] (source for movups copies)
constexpr uint64_t kStack_6722cb0_c19_slot_6C4 = 0x6C4;    // 0x6724dd4  movzx eax,byte ptr [rbp+0x6C4]
constexpr uint64_t kStack_6722cb0_c19_slot_6C8 = 0x6C8;    // 0x6724dde  movss xmm0,[rbp+0x6C8]
constexpr uint64_t kStack_6722cb0_c19_slot_6CC = 0x6CC;    // 0x6724deb  movss xmm0,[rbp+0x6CC]
constexpr uint64_t kStack_6722cb0_c19_slot_6D0 = 0x6D0;    // 0x6724df8  movss xmm0,[rbp+0x6D0]
constexpr uint64_t kStack_6722cb0_c19_slot_6D4 = 0x6D4;    // 0x6724e05  movss xmm0,[rbp+0x6D4]
constexpr uint64_t kStack_6722cb0_c19_slot_6D8 = 0x6D8;    // 0x6724e12  lea rax,[rbp+0x6D8] (three xmm regs: 0x6D8, 0x6E8, 0x6F7)
constexpr uint64_t kOff_6722cb0_c14_8A8 = 0x8A8;           // 0x6724d77  mov eax,[r14+0x8A8]
constexpr uint64_t kOff_6722cb0_c14_8A0 = 0x8A0;           // 0x6724d3c/0x6724d7e  lea rcx,[r14+0x8A0] / sub eax,[r14+0x8A0]
constexpr uint64_t kOff_6722cb0_c14_758 = 0x758;           // 0x6724dad  mov rdx,[r14+0x758] / 0x6724e30  add qword ptr [r14+0x758],0x58
constexpr uint64_t kOff_6722cb0_c14_760 = 0x760;           // 0x6724db4  cmp rdx,[r14+0x760]
constexpr uint8_t  kByte_6722cb0_c19_4A = 0x4A;            // 0x6724d9e  mov dl,0x4A
constexpr uint32_t kConst_6722cb0_c19_1 = 1;               // 0x6724d6c  mov qword ptr [rbp+0x110],1
constexpr uint32_t kAdd_6722cb0_c19_58 = 0x58;             // 0x6724e30  add qword ptr [r14+0x758],0x58
constexpr uintptr_t kBranchJe_6722cb0_c19 = 0x6725203;     // 0x6724dbb  je 0x6725203  (chunk outside this range)
constexpr uintptr_t kBranchJmp_6722cb0_c19 = 0x6725217;    // 0x6724e38  jmp 0x6725217  (chunk outside this range)

// Chunk state passed to the step function of chunk 20/207 (range 0x6724d3c..0x6724e3d).
// Live-in registers at 0x6724d3c (docs/data/native_chunks/6722cb0.tsv line 20):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]: this chunk reads
// [rbp+0x818], [rbp+0x708], [rbp+0x6B0..0x6F7], [rbp+0x6C4], [rbp+0x6C8], [rbp+0x6CC], [rbp+0x6D0], [rbp+0x6D4], [rbp+0x6D8..0x6F7]
// [r14+0x8A8], [r14+0x8A0], [r14+0x758], [r14+0x760]
// and writes [rbp+0x110], [rbp+0x120], [rbp+0x818], [r14+0x758], and memory at [rdx] (dst = [r14+0x758]).
struct alignas(8) ChunkState_6722cb0_c19 {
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
    // rsp is implicit (machine stack pointer); not part of the passed state
};

static_assert(sizeof(ChunkState_6722cb0_c19) == 0x58, "ChunkState_6722cb0_c19 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, r12) == 0x00, "ChunkState_6722cb0_c19 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, r13) == 0x08, "ChunkState_6722cb0_c19 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, r14) == 0x10, "ChunkState_6722cb0_c19 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, r15) == 0x18, "ChunkState_6722cb0_c19 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rax) == 0x20, "ChunkState_6722cb0_c19 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rbp) == 0x28, "ChunkState_6722cb0_c19 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rbx) == 0x30, "ChunkState_6722cb0_c19 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rcx) == 0x38, "ChunkState_6722cb0_c19 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rdi) == 0x40, "ChunkState_6722cb0_c19 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rdx) == 0x48, "ChunkState_6722cb0_c19 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c19, rsi) == 0x50, "ChunkState_6722cb0_c19 rsi offset mismatch");

// Step function signature: reads the live-in registers, executes [0x6724d3c, 0x6724e3d),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c19(ChunkState_6722cb0_c19& s);

} // namespace framebuilder
} // namespace native

// Forward declaration of the boundary callee: the CFG guard dispatch slot 0xF99FFA0 holds sub_eea6040 (vendor boundary thunk, `jmp rax`).
// The effective callee is the vtable function pointer at [object+0x10], called with rcx = object, dl = byte argument.
// We model this as a direct call through the function pointer in rax with signature uint8_t (*)(uintptr_t self, uint8_t value).
namespace native {
namespace boundary {
    // This is the vendor thunk at 0xeea6040; the real target is the vtable slot +0x10 function.
    // Called indirectly through data slot 0xF99FFA0.
    // Forward declaration for documentation; the call is made via the function pointer in rax.
}

// Lift-set callee: 0x1EF6F90 (classified `stl` in docs/data/native_boundary.tsv, called at 0x6724d4a).
// Signature: void sub_1ef6f90(uintptr_t* rcx, uintptr_t* r8);
void sub_1ef6f90(uintptr_t*, uintptr_t*);

} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 20/207 (0x6724d3c..0x6724e3d). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
