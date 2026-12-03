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

// Chunk 32/207 (range 0x6725217..0x6725293) addresses used by the translated body.
constexpr uintptr_t kData_6722cb0_c32_object_1233E1B0 = 0x1233E1B0; // 0x6725217 / 0x6725253  mov rcx,[0x1233E1B0]  (game global: object pointer; read via imageBase() + rva)
constexpr uint64_t kVtable_6722cb0_c32_slot_0x10 = 0x10;            // 0x6725221 / 0x672525d  mov rax,[rax+0x10]  (virtual function slot)
constexpr uint64_t kStack_6722cb0_c32_slot_0x818 = 0x818;           // 0x6725225  movzx edx,byte ptr [rbp+0x818] ; 0x672526a  mov [rbp+0x818],al  (u8)
constexpr uint64_t kStack_6722cb0_c32_slot_0x13C = 0x13C;           // 0x672524c  mov [rbp+0x13C],ax  (u16)
constexpr uint64_t kObj_6722cb0_c32_off_0x750 = 0x750;              // 0x672523a  sub eax,[r14+0x750]  (u32; vector begin component)
constexpr uint64_t kObj_6722cb0_c32_off_0x758 = 0x758;              // 0x6725233  mov eax,[r14+0x758]  (u32; vector end component)
constexpr uint64_t kObj_6722cb0_c32_off_0x860 = 0x860;              // 0x6725270  mov rdx,[r14+0x860] ; 0x6725287  mov [r14+0x860],rdx  (u64 cursor)
constexpr uint64_t kObj_6722cb0_c32_off_0x868 = 0x868;              // 0x6725277  cmp rdx,[r14+0x868]  (u64 end)
constexpr uint32_t kMul_6722cb0_c32_count_scale = 0xFFFF8BA3u;      // 0x6725244  imul eax,0xFFFF8BA3  (signed multiply, low 32 bits kept)
constexpr uint8_t kGuard_6722cb0_c32_arg_0x4A = 0x4A;               // 0x6725261  mov dl,0x4A  (second virtual call argument, byte)
constexpr uintptr_t kGuard_6722cb0_c32_dispatch_slot = 0xF99FFA0;   // 0x672522c / 0x6725263  call qword ptr [0xF99FFA0]  (slot value 0xEEA6040 = `jmp rax`, vendor thunk, native_boundary.tsv line 506)

// The two indirect calls at 0x672522c and 0x6725263 go through the compiler's CFG guard dispatch slot
// 0xF99FFA0, whose value is the vendor thunk 0xEEA6040 (`jmp rax`, docs/data/native_boundary.tsv line 506).
// The real target is the virtual function pointer loaded into rax from [vtable+0x10]; the step function
// calls that pointer directly with (rcx = object at data_1233e1b0, rdx = the byte argument).

// Chunk state passed to the step function of chunk 32/207 (range 0x6725217..0x6725293).
// Live-in registers at 0x6725217 (docs/data/native_chunks/6722cb0.tsv line 33):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// The range neither reads nor writes rsp; rsp is not part of the passed state.
struct alignas(8) ChunkState_6722cb0_c32 {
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

static_assert(sizeof(ChunkState_6722cb0_c32) == 0x58, "ChunkState_6722cb0_c32 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, r12) == 0x00, "ChunkState_6722cb0_c32 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, r13) == 0x08, "ChunkState_6722cb0_c32 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, r14) == 0x10, "ChunkState_6722cb0_c32 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, r15) == 0x18, "ChunkState_6722cb0_c32 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rax) == 0x20, "ChunkState_6722cb0_c32 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rbp) == 0x28, "ChunkState_6722cb0_c32 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rbx) == 0x30, "ChunkState_6722cb0_c32 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rcx) == 0x38, "ChunkState_6722cb0_c32 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rdi) == 0x40, "ChunkState_6722cb0_c32 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rdx) == 0x48, "ChunkState_6722cb0_c32 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c32, rsi) == 0x50, "ChunkState_6722cb0_c32 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6725217, 0x6725293),
// writes the live-out registers back into the same struct. rsp is implicit and unchanged by this range.
// Branches leave the chunk: je 0x67257D0 (taken; target outside this range) and jmp 0x67257DD
// (fall-through tail jump; target outside this range).
static inline void sub_6722cb0_chunk_c32(ChunkState_6722cb0_c32& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 32 (0x6725217..0x6725293). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
