#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958; lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8C0] (prologue 0x6722cb0..0x6722d12).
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

// Chunk 105/207 (range 0x6726beb..0x6726ce5): release four shared_ptr-style control blocks
// from stack slots [rbp+0x2A8], [rbp+0x7B8], [rbp+0x7A8], [rbp+0x768], then compare
// byte [rbp+0x80] with 3 and branch.
constexpr uint64_t kSlot1_6722cb0_c104_off = 0x2A8;  // [rbp+0x2A8] first control block pointer
constexpr uint64_t kSlot2_6722cb0_c104_off = 0x7B8;  // [rbp+0x7B8] second control block pointer
constexpr uint64_t kSlot3_6722cb0_c104_off = 0x7A8;  // [rbp+0x7A8] third control block pointer
constexpr uint64_t kSlot4_6722cb0_c104_off = 0x768;  // [rbp+0x768] fourth control block pointer
constexpr uint64_t kCmpByte_6722cb0_c104_off = 0x80; // [rbp+0x80] byte compared with 3

// Control block layout (same as chunk 104): strong count at +0x8, weak count at +0xC, vtable at +0x0
constexpr uint64_t kStrongCount_6722cb0_c104_off = 0x8;    // [ptr+0x8] strong reference count (lock dec)
constexpr uint64_t kWeakCount_6722cb0_c104_off = 0xC;      // [ptr+0xC] weak reference count (lock dec)
constexpr uint64_t kVtableSlot_6722cb0_c104_dispose = 0x0; // vtable slot 0: dispose managed object
constexpr uint64_t kVtableSlot_6722cb0_c104_destroy = 0x8; // vtable slot 1: destroy control block
constexpr uint64_t kCallSlot_6722cb0_c104 = 0xF99FFA0;     // loader-resolved call slot sub_eea6040 (`jmp rax`)

// Branch targets (RVAs in the original function)
constexpr uintptr_t kBranch_6722cb0_c104_loc1 = 0x6726C22; // after first control block release
constexpr uintptr_t kBranch_6722cb0_c104_loc2 = 0x6726C59; // after second control block release
constexpr uintptr_t kBranch_6722cb0_c104_loc3 = 0x6726C90; // after third control block release
constexpr uintptr_t kBranch_6722cb0_c104_loc4 = 0x672775C; // after fourth control block release (far jump)
constexpr uintptr_t kBranch_6722cb0_c104_cmp_eq = 0x672A1AE; // je target when [rbp+0x80] == 3
constexpr uintptr_t kBranch_6722cb0_c104_cmp_ne = 0x672A1F0; // jmp target when [rbp+0x80] != 3

// Chunk state passed to the step function of chunk 105/207 (range 0x6726beb..0x6726ce5).
// Live-in registers at 0x6726beb (docs/data/native_chunks/6722cb0.tsv line 105):
//   r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// rcx and rdx are not live-in for this chunk; rcx is written at the end (0x6726ce5: mov rcx,r14).
struct alignas(8) ChunkState_6722cb0_c104 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20
    uintptr_t rbp;   // +0x28
    uintptr_t rbx;   // +0x30
    uintptr_t rdi;   // +0x38
    uintptr_t rsi;   // +0x40
};

static_assert(sizeof(ChunkState_6722cb0_c104) == 0x48, "ChunkState_6722cb0_c104 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, r12) == 0x00, "ChunkState_6722cb0_c104 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, r13) == 0x08, "ChunkState_6722cb0_c104 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, r14) == 0x10, "ChunkState_6722cb0_c104 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, r15) == 0x18, "ChunkState_6722cb0_c104 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, rax) == 0x20, "ChunkState_6722cb0_c104 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, rbp) == 0x28, "ChunkState_6722cb0_c104 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, rbx) == 0x30, "ChunkState_6722cb0_c104 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, rdi) == 0x38, "ChunkState_6722cb0_c104 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c104, rsi) == 0x40, "ChunkState_6722cb0_c104 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6726beb, 0x6726ce5),
// writes the live-out registers back into the same struct plus rcx and rdx (which become live for the next chunk).
// rsp is not part of the passed state (implicit frame-live stack pointer).
static inline void sub_6722cb0_chunk_c104(ChunkState_6722cb0_c104& s, uintptr_t& rcx_out, uintptr_t& rdx_out);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 105 (0x6726beb..0x6726ce5). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native