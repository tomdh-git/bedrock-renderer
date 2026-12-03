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

// Chunk 157/207 (range 0x67291c2..0x6729257) layout constants.
constexpr uint64_t kObj_6722cb0_c156_global = 0x1233E1B0;       // global object pointer (data slot)
constexpr uint32_t kVtableSlot_6722cb0_c156 = 0x10;             // vtable slot offset for guarded call
constexpr uint64_t kCallSlot_6722cb0_c156 = 0xF99FFA0;          // data slot holding guard thunk (sub_eea6040 -> jmp rax)
constexpr uint32_t kStack_6722cb0_c156_slot_827 = 0x827;        // [rbp+0x827] byte (movzx edx,byte ptr / mov [rbp+0x827],al)
constexpr uint32_t kStack_6722cb0_c156_slot_2da = 0x2DA;        // [rbp+0x2DA] u16 (mov [rbp+0x2DA],ax)
constexpr uint32_t kStack_6722cb0_c156_slot_560 = 0x560;        // [rbp+0x560] source struct passed as rdx to sub_6764990
constexpr uint32_t kOff_6722cb0_c156_6a8 = 0x6A8;               // r14+0x6A8 (u32 load)
constexpr uint32_t kOff_6722cb0_c156_6b0 = 0x6B0;               // r14+0x6B0 (u32 load)
constexpr uint32_t kOff_6722cb0_c156_590 = 0x590;               // r14+0x590 (u64 cursor load/store)
constexpr uint32_t kOff_6722cb0_c156_598 = 0x598;               // r14+0x598 (u64 end load)
constexpr uint8_t kByte_6722cb0_c156 = 0x4A;                    // constant for dl (mov dl,0x4A)
constexpr uint64_t kConst_6722cb0_c156_100000000 = 0x100000000; // constant for [rdx+8] (mov rax,0x100000000)
constexpr uint32_t kElemSize_6722cb0_c156 = 0x30;               // cursor advance (add qword ptr [r14+0x590],0x30)
constexpr uint64_t kBranchJe_6722cb0_c156 = 0x6729963;          // je target (chunk 175/207)
constexpr uint64_t kBranchJmp_6722cb0_c156 = 0x672997A;         // jmp target (chunk 176/207)

// Chunk state passed to the step function of chunk 157/207 (range 0x67291c2..0x6729257).
// Live-in registers at 0x67291c2 (docs/data/native_chunks/6722cb0.tsv line 157):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
struct alignas(8) ChunkState_6722cb0_c156 {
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

static_assert(sizeof(ChunkState_6722cb0_c156) == 0x58, "ChunkState_6722cb0_c156 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c156, r12) == 0x00, "ChunkState_6722cb0_c156 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c156, rsi) == 0x50, "ChunkState_6722cb0_c156 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67291c2, 0x6729257),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c156(ChunkState_6722cb0_c156& s);

} // namespace framebuilder
} // namespace native

// Forward declaration of callee in the lift set: 0x6764990 (sub_6764990, lifted by its own unit).
// Called at 0x6729245 with rcx = cursor (u64 from [r14+0x590]), rdx = rbp + 0x560.
namespace native {
namespace helpers {
uintptr_t sub_6764990(void* a0, void* a1);
}
}

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 156 (0x67291c2..0x6729257). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
