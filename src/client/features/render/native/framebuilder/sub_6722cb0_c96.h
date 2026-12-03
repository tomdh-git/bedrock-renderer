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

// ---- layout/constant anchors used by chunk 97/207 (range 0x67269bb..0x6726a4b) ----
constexpr uint32_t kData_1233E1B0 = 0x1233E1B0;   // global qword: pointer to the CFG-dispatched interface object
constexpr uint32_t kSlot_F99FFA0  = 0xF99FFA0;    // data slot holding the CFG dispatch thunk (sub_eea6040, `jmp rax`)
constexpr uint64_t kVtable_off_0x10 = 0x10;       // interface vtable byte offset: slot 2 (target of the dispatch)
constexpr uint64_t kR14_off_0x638 = 0x638;        // r14+0x638: u32 read for the 16-bit stack value (minuend)
constexpr uint64_t kR14_off_0x630 = 0x630;        // r14+0x630: u32 subtracted from r14+0x638
constexpr uint64_t kR14_off_0x08  = 0x08;         // r14+0x08: vector cursor / destination pointer
constexpr uint64_t kR14_off_0x10  = 0x10;         // r14+0x10: vector end / capacity pointer (loop bound)
constexpr uint64_t kStack_off_0x110 = 0x110;      // [rbp+0x110]: u64 constant 0x100000006407049
constexpr uint64_t kStack_off_0x154 = 0x154;      // [rbp+0x154]: u16 value written by this chunk
constexpr uint64_t kStack_off_0x818 = 0x818;      // [rbp+0x818]: u8 event argument / byte result
constexpr uint64_t kConst_0x100000006407049 = 0x100000006407049;  // u64 stored to [rbp+0x110]
constexpr uint8_t  kEventByte_0x4A = 0x4A;        // dl argument of the second dispatch call
constexpr uint64_t kElementSize_0xC8 = 0xC8;      // append element size (memcpy length, cursor increment)

// CFG dispatch: `call qword ptr [0xF99FFA0]` enters sub_eea6040 (0xeea6040, boundary row
// "0xeea6040 vendor thunk via data slot 0xF99FFA0 (loader-resolved)", docs/data/native_boundary.tsv
// line 506). Its body is `jmp rax`, so the value the caller left in RAX (the interface vtable
// qword at byte offset 0x10) is the real target; RCX = interface object, RDX = byte argument.
// The net effect is *RAX(RCX, RDX) with the low byte of RAX returned (stored by 0x6726a19).
using RenderChunkFogAlpha_dispatch_fn = std::uint8_t (*)(void* self, std::uint8_t arg);

// Chunk state passed to the step function of chunk 97/207 (range 0x67269bb..0x6726a4b).
// Live-in registers at 0x67269bb (docs/data/native_chunks/6722cb0.tsv line 97):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp; rsp is the stack pointer itself (implicit, frame-live).
// r8 is written (mov r8d,0xC8) before its only use and is therefore not part of the passed state.
struct alignas(8) ChunkState_6722cb0_c96 {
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

static_assert(sizeof(ChunkState_6722cb0_c96) == 0x58, "ChunkState_6722cb0_c96 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, r12) == 0x00, "ChunkState_6722cb0_c96 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, r13) == 0x08, "ChunkState_6722cb0_c96 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, r14) == 0x10, "ChunkState_6722cb0_c96 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, r15) == 0x18, "ChunkState_6722cb0_c96 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rax) == 0x20, "ChunkState_6722cb0_c96 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rbp) == 0x28, "ChunkState_6722cb0_c96 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rbx) == 0x30, "ChunkState_6722cb0_c96 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rcx) == 0x38, "ChunkState_6722cb0_c96 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rdi) == 0x40, "ChunkState_6722cb0_c96 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rdx) == 0x48, "ChunkState_6722cb0_c96 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c96, rsi) == 0x50, "ChunkState_6722cb0_c96 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67269bb, 0x6726a4b),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c96(ChunkState_6722cb0_c96& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 97 (0x67269bb..0x6726a4b). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native