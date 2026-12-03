#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All frame facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8C0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_c136_size = 0x998;          // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_c136_rbp_rsp_off = 0x80;    // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_c136_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_c136_slot_hi = 0x970;       // [rbp+0x970] highest stack slot used

// Data slots and vtable slot used by the two CFG-guarded dispatches:
//   0x67289cb  mov rcx,[0x1233E1B0] ; 0x67289d2  mov rax,[rcx] ; 0x67289d5  mov rax,[rax+0x10] ; 0x67289e0  call qword ptr [0xF99FFA0]
//   0x6728a0b  mov rcx,[0x1233E1B0] ; 0x6728a12  mov rax,[rcx] ; 0x6728a15  mov rax,[rax+0x10] ; 0x6728a1b  call qword ptr [0xF99FFA0]
// The data slot 0xF99FFA0 holds the vendor boundary thunk sub_eea6040 (docs/data/native_boundary.tsv),
// whose body is `jmp rax`; the effective callee is the vtable entry in rax.
constexpr uint64_t kObj_6722cb0_c136 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c136 = 0x10;
constexpr uint64_t kCallSlot_6722cb0_c136 = 0xF99FFA0;

// Stack slots (rbp-relative) touched by this chunk [0x67289cb, 0x6728ac2).
constexpr uint64_t kStack_6722cb0_c136_slot_827 = 0x827;   // byte flag/result of the dispatches
constexpr uint64_t kStack_6722cb0_c136_slot_2A0 = 0x2A0;   // qword 1 written before the vector-interval store
constexpr uint64_t kStack_6722cb0_c136_slot_2B0 = 0x2B0;   // uint16 interval value
constexpr uint64_t kStack_6722cb0_c136_slot_6D0 = 0x6D0;   // source record copied to [rdx]
constexpr uint64_t kStack_6722cb0_c136_slot_6E0 = 0x6E0;   // [rbp+0x6D0]+0x10, dword copied to [rdx+0x10]
constexpr uint64_t kStack_6722cb0_c136_slot_6E4 = 0x6E4;   // [rbp+0x6D0]+0x14, byte copied to [rdx+0x14]
constexpr uint64_t kStack_6722cb0_c136_slot_6E8 = 0x6E8;   // [rbp+0x6D0]+0x18, dword (movss) copied to [rdx+0x18]
constexpr uint64_t kStack_6722cb0_c136_slot_6EC = 0x6EC;   // [rbp+0x6D0]+0x1C, dword (movss) copied to [rdx+0x1C]
constexpr uint64_t kStack_6722cb0_c136_slot_6F0 = 0x6F0;   // [rbp+0x6D0]+0x20, dword (movss) copied to [rdx+0x20]
constexpr uint64_t kStack_6722cb0_c136_slot_6F4 = 0x6F4;   // [rbp+0x6D0]+0x24, dword (movss) copied to [rdx+0x24]
constexpr uint64_t kStack_6722cb0_c136_slot_564 = 0x564;   // base of the three 16-byte runs copied to [rdx+0x28/0x38/0x47]
constexpr uint64_t kSrc_6722cb0_c136_194 = 0x194;          // [rbp+0x564]+0x194 = [rbp+0x6F8]
constexpr uint64_t kSrc_6722cb0_c136_1A4 = 0x1A4;          // [rbp+0x564]+0x1A4 = [rbp+0x708]
constexpr uint64_t kSrc_6722cb0_c136_1B3 = 0x1B3;          // [rbp+0x564]+0x1B3 = [rbp+0x717]

// Fields of the r14 record used by this chunk.
constexpr uint64_t kOff_6722cb0_c136_8A0 = 0x8A0;          // interval start
constexpr uint64_t kOff_6722cb0_c136_8A8 = 0x8A8;          // interval end (cursor)
constexpr uint64_t kOff_6722cb0_c136_758 = 0x758;          // destination cursor
constexpr uint64_t kOff_6722cb0_c136_760 = 0x760;          // destination end

// Destination record at rdx: 0x58 bytes written by the copy path [0x6728a3c, 0x6728ab5).
constexpr uint64_t kRecord_6722cb0_c136_dst_q0 = 0x00;     // [rdx]        = 16 bytes from [rbp+0x6D0]
constexpr uint64_t kRecord_6722cb0_c136_dst_d10 = 0x10;    // [rdx+0x10]   = dword from [rbp+0x6E0]
constexpr uint64_t kRecord_6722cb0_c136_dst_b14 = 0x14;    // [rdx+0x14]   = byte from [rbp+0x6E4]
constexpr uint64_t kRecord_6722cb0_c136_dst_f18 = 0x18;    // [rdx+0x18]   = dword (movss) from [rbp+0x6E8]
constexpr uint64_t kRecord_6722cb0_c136_dst_f1c = 0x1C;    // [rdx+0x1C]   = dword (movss) from [rbp+0x6EC]
constexpr uint64_t kRecord_6722cb0_c136_dst_f20 = 0x20;    // [rdx+0x20]   = dword (movss) from [rbp+0x6F0]
constexpr uint64_t kRecord_6722cb0_c136_dst_f24 = 0x24;    // [rdx+0x24]   = dword (movss) from [rbp+0x6F4]
constexpr uint64_t kRecord_6722cb0_c136_dst_q28 = 0x28;    // [rdx+0x28]   = 16 bytes from [rbp+0x6F8]
constexpr uint64_t kRecord_6722cb0_c136_dst_q38 = 0x38;    // [rdx+0x38]   = 16 bytes from [rbp+0x708]
constexpr uint64_t kRecord_6722cb0_c136_dst_q47 = 0x47;    // [rdx+0x47]   = 16 bytes from [rbp+0x717] (overlaps 0x38..0x47)
constexpr uint64_t kRecord_6722cb0_c136_size = 0x58;       // add qword ptr [r14+0x758],0x58

constexpr uint64_t kConst_6722cb0_c136_one = 1;            // mov qword ptr [rbp+0x2A0],1
constexpr uint8_t kByte_6722cb0_c136_4A = 0x4A;            // mov dl,0x4A
constexpr uint64_t kBranchJe_6722cb0_c136 = 0x6728B52;     // 0x6728a36  je 0x6728B52 (exit)
constexpr uint64_t kBranchJmp_6722cb0_c136 = 0x6728B66;    // 0x6728abd  jmp 0x6728B66 (exit)

static_assert(kRecord_6722cb0_c136_dst_q47 + 16 <= kRecord_6722cb0_c136_size, "c136 record tail out of range");
static_assert(kRecord_6722cb0_c136_dst_f18 + 4 <= kRecord_6722cb0_c136_size, "c136 record f18 out of range");
static_assert(kRecord_6722cb0_c136_dst_f24 + 4 <= kRecord_6722cb0_c136_size, "c136 record f24 out of range");
static_assert(kSrc_6722cb0_c136_1B3 + 16 == kSrc_6722cb0_c136_194 + 0x2F, "c136 source run overlap mismatch");

// Chunk state passed to the step function of chunk 137/207 (range 0x67289cb..0x6728ac2).
// Live-in registers at 0x67289cb (docs/data/native_chunks/6722cb0.tsv line 137):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   r14 is the record base, rbp the frame pointer; rcx, rax, rdx are overwritten by the dispatches.
//   r12,r13,r15,rbx,rdi,rsi are not read by this chunk.
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c136 {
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

static_assert(sizeof(ChunkState_6722cb0_c136) == 0x58, "ChunkState_6722cb0_c136 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c136, r12) == 0x00, "ChunkState_6722cb0_c136 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c136, r14) == 0x10, "ChunkState_6722cb0_c136 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c136, rdx) == 0x48, "ChunkState_6722cb0_c136 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c136, rsi) == 0x50, "ChunkState_6722cb0_c136 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x67289cb, 0x6728ac2),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c136(ChunkState_6722cb0_c136& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 137 (0x67289cb..0x6728ac2). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
