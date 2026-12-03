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

// Data slot and vtable slot used by the CFG-guarded dispatches in this chunk:
//   0x67278c4  call qword ptr [0xF99FFA0]  (object from [0x1233E1B0], vtable slot +0x10, DL=0x4A)
//   0x6727aa0  call qword ptr [0xF99FFA0]  (object from [0x1233E1B0], vtable slot +0x10, DL=0x4A)
// The data slot 0xF99FFA0 holds the vendor boundary thunk sub_eea6040 (docs/data/native_boundary.tsv),
// whose body is `jmp rax`; the effective callee is the vtable entry in rax.
constexpr uint64_t kObj_6722cb0_c114 = 0x1233E1B0;
constexpr uint64_t kVtableSlot_6722cb0_c114 = 0x10;
constexpr uint64_t kCallSlot_6722cb0_c114 = 0xF99FFA0;

// Stack slots (rbp-relative) touched by this chunk [0x672776e, 0x6727ad8).
constexpr uint64_t kStack_6722cb0_c114_slot_198 = 0x198;   // used in call to 0x678F640 (r8)
constexpr uint64_t kStack_6722cb0_c114_slot_254 = 0x254;   // byte flag copied to [rbp+0x4BC]
constexpr uint64_t kStack_6722cb0_c114_slot_258 = 0x258;   // xmm source copied to [rbp+0x4C0]
constexpr uint64_t kStack_6722cb0_c114_slot_298 = 0x298;   // word copied to [rbp+0x500]
constexpr uint64_t kStack_6722cb0_c114_slot_370 = 0x370;   // base for call to 0x678F640 (rcx)
constexpr uint64_t kStack_6722cb0_c114_slot_378 = 0x378;   // used in call to 0x6792160 (r9)
constexpr uint64_t kStack_6722cb0_c114_slot_400 = 0x400;   // used in call to 0x6792160 (r8)
constexpr uint64_t kStack_6722cb0_c114_slot_458 = 0x458;   // used in call to 0x6792160 (rdx)
constexpr uint64_t kStack_6722cb0_c114_slot_4A8 = 0x4A8;   // xmm/qword source for [rbp+0x6D0]
constexpr uint64_t kStack_6722cb0_c114_slot_4BC = 0x4BC;   // byte flag from [rbp+0x254]
constexpr uint64_t kStack_6722cb0_c114_slot_4C0 = 0x4C0;   // xmm from [rbp+0x258]
constexpr uint64_t kStack_6722cb0_c114_slot_500 = 0x500;   // word from [rbp+0x298]
constexpr uint64_t kStack_6722cb0_c114_slot_510 = 0x510;   // buffer for call to 0x67A75D0 (rcx)
constexpr uint64_t kStack_6722cb0_c114_slot_530 = 0x530;   // buffer for call to 0x6769EE0 (r9)
constexpr uint64_t kStack_6722cb0_c114_slot_558 = 0x558;   // qword from [rbp+0x7E8]
constexpr uint64_t kStack_6722cb0_c114_slot_560 = 0x560;   // buffer for call to 0x676A670 (rdx)
constexpr uint64_t kStack_6722cb0_c114_slot_564 = 0x564;   // base for xmm stores to [rax+...]
constexpr uint64_t kStack_6722cb0_c114_slot_6D0 = 0x6D0;   // dest for xmm/qword from [rbp+0x4A8]
constexpr uint64_t kStack_6722cb0_c114_slot_6E4 = 0x6E4;   // byte from [rbp+0x4BC]
constexpr uint64_t kStack_6722cb0_c114_slot_6E8 = 0x6E8;   // xmm from [rbp+0x4C0]
constexpr uint64_t kStack_6722cb0_c114_slot_6D8 = 0x6D8;   // source for record writes (rcx+0x10, xmm)
constexpr uint64_t kStack_6722cb0_c114_slot_6EC = 0x6EC;   // byte for record write (rdx+0x14)
constexpr uint64_t kStack_6722cb0_c114_slot_6F0 = 0x6F0;   // ss for record write (rdx+0x18)
constexpr uint64_t kStack_6722cb0_c114_slot_6F4 = 0x6F4;   // ss for record write (rdx+0x1C)
constexpr uint64_t kStack_6722cb0_c114_slot_6F8 = 0x6F8;   // ss for record write (rdx+0x20)
constexpr uint64_t kStack_6722cb0_c114_slot_6FC = 0x6FC;   // ss for record write (rdx+0x24)
constexpr uint64_t kStack_6722cb0_c114_slot_728 = 0x728;   // word from [rbp+0x500] written to [rdx]
constexpr uint64_t kStack_6722cb0_c114_slot_730 = 0x730;   // used in call to 0x1EF6F90 (r8)
constexpr uint64_t kStack_6722cb0_c114_slot_760 = 0x760;   // buffer base for call to 0x6764990
constexpr uint64_t kStack_6722cb0_c114_slot_768 = 0x768;   // qword 0x100000000
constexpr uint64_t kStack_6722cb0_c114_slot_770 = 0x770;   // buffer cursor for call to 0x6764990
constexpr uint64_t kStack_6722cb0_c114_slot_7A0 = 0x7A0;   // buffer cursor (r14 loop)
constexpr uint64_t kStack_6722cb0_c114_slot_7A8 = 0x7A8;   // qword 0x100000000
constexpr uint64_t kStack_6722cb0_c114_slot_7B0 = 0x7B0;   // lea target for [rbp+0x7A0]
constexpr uint64_t kStack_6722cb0_c114_slot_7E0 = 0x7E0;   // qword from [rbp+0x7E0] -> r14
constexpr uint64_t kStack_6722cb0_c114_slot_7E8 = 0x7E8;   // qword from [rbp+0x7E8] -> rdi
constexpr uint64_t kStack_6722cb0_c114_slot_818 = 0x818;   // byte result from CFG dispatch
constexpr uint64_t kStack_6722cb0_c114_slot_827 = 0x827;   // byte result from CFG dispatch (AL)
constexpr uint64_t kStack_6722cb0_c114_slot_2A0 = 0x2A0;   // qword 1 / 0x4009
constexpr uint64_t kStack_6722cb0_c114_slot_2A4 = 0x2A4;   // base for xmm6 stores
constexpr uint64_t kStack_6722cb0_c114_slot_2B0 = 0x2B0;   // uint16 interval from ([r14+0x8A8]-[r14+0x8A0])>>1 - 1
constexpr uint64_t kStack_6722cb0_c114_slot_2B6 = 0x2B6;   // uint16 interval from (~[r14+0x858]+[r14+0x860])
constexpr uint64_t kStack_6722cb0_c114_slot_2C8 = 0x2C8;   // uint16 interval from ([r14+0x788]-[r14+0x780])>>3 * 0xFFFF8BA3 - 1
constexpr uint64_t kStack_6722cb0_c114_slot_2CC = 0x2CC;   // uint16 interval from ([r14+0x758]-[r14+0x750])>>3 * 0xFFFF8BA3 - 1
constexpr uint64_t kStack_6722cb0_c114_slot_2E2 = 0x2E2;   // uint16 interval from ([r14+0x650]-[r14+0x648])>>3 * 0xFFFF8E39 - 1

// Fields of the r14 record used by this chunk (return value from 0x5ABA5C0).
constexpr uint64_t kOff_6722cb0_c114_648 = 0x648;          // for sub_675FB30
constexpr uint64_t kOff_6722cb0_c114_650 = 0x650;          // for sub_675F3B0 / interval calc
constexpr uint64_t kOff_6722cb0_c114_750 = 0x750;          // interval start for third calc
constexpr uint64_t kOff_6722cb0_c114_758 = 0x758;          // interval end for third calc / record cursor
constexpr uint64_t kOff_6722cb0_c114_760 = 0x760;          // record end
constexpr uint64_t kOff_6722cb0_c114_780 = 0x780;          // interval start for fourth calc
constexpr uint64_t kOff_6722cb0_c114_788 = 0x788;          // interval end for fourth calc
constexpr uint64_t kOff_6722cb0_c114_858 = 0x858;          // interval start (not eax)
constexpr uint64_t kOff_6722cb0_c114_860 = 0x860;          // interval end / counter
constexpr uint64_t kOff_6722cb0_c114_868 = 0x868;          // counter end
constexpr uint64_t kOff_6722cb0_c114_8A0 = 0x8A0;          // record cursor for word writes
constexpr uint64_t kOff_6722cb0_c114_8A8 = 0x8A8;          // record cursor for word writes (end)
constexpr uint64_t kOff_6722cb0_c114_8B0 = 0x8B0;          // record end for word writes

// Constants and immediates.
constexpr uint8_t kByte_6722cb0_c114_4A = 0x4A;            // mov dl,0x4A
constexpr uint32_t kImm_6722cb0_c114_FFFFFFFD0 = 0xFFFFFFFFFFFFFFD0ui64; // cmp rdx, -0x30
constexpr uint64_t kImm_6722cb0_c114_AAAAAAAAAAAAAAAB = 0xAAAAAAAAAAAAAAAB; // imul rdx, 0xAAAAAAAAAAAAAAAB
constexpr uint32_t kImm_6722cb0_c114_41800000 = 0x41800000; // mov dword ptr [rsp+0x20], 0x41800000
constexpr uint64_t kImm_6722cb0_c114_100000000 = 0x100000000; // mov [rbp+0x768/0x7A8], 0x100000000
constexpr uint32_t kImm_6722cb0_c114_9D0 = 0x9D0;          // add rcx, 0x9D0 before call 0x5ABA5C0
constexpr uint32_t kImm_6722cb0_c114_FFFFFFFE0 = 0xFFFFFFFFFFFFFFE0ui64; // cmp rax, -0x20
constexpr uint32_t kImm_6722cb0_c114_FFFF8E39 = 0xFFFF8E39; // imul eax, 0xFFFF8E39
constexpr uint32_t kImm_6722cb0_c114_FFFF8BA3 = 0xFFFF8BA3; // imul eax, 0xFFFF8BA3
constexpr uint64_t kConst_6722cb0_c114_1 = 1;              // mov qword ptr [rbp+0x2A0], 1
constexpr uint64_t kConst_6722cb0_c114_4009 = 0x4009;      // mov qword ptr [rbp+0x2A0], 0x4009

// Callee addresses (lift set).
constexpr uint64_t kCallee_6722cb0_c114_67a75d0 = 0x67A75D0; // sub_67a75d0
constexpr uint64_t kCallee_6722cb0_c114_678f640 = 0x678F640; // sub_678f640
constexpr uint64_t kCallee_6722cb0_c114_6769ee0 = 0x6769EE0; // sub_6769ee0
constexpr uint64_t kCallee_6722cb0_c114_676a670 = 0x676A670; // sub_676a670
constexpr uint64_t kCallee_6722cb0_c114_6764990 = 0x6764990; // sub_6764990
constexpr uint64_t kCallee_6722cb0_c114_6792160 = 0x6792160; // sub_6792160
constexpr uint64_t kCallee_6722cb0_c114_5aba5c0 = 0x5ABA5C0; // sub_5aba5c0
constexpr uint64_t kCallee_6722cb0_c114_675fb30 = 0x675FB30; // sub_675fb30
constexpr uint64_t kCallee_6722cb0_c114_675f3b0 = 0x675F3B0; // sub_675f3b0
constexpr uint64_t kCallee_6722cb0_c114_6760a80 = 0x6760A80; // sub_6760a80
constexpr uint64_t kCallee_6722cb0_c114_6760e60 = 0x6760E60; // sub_6760e60
constexpr uint64_t kCallee_6722cb0_c114_1ef6f90 = 0x1EF6F90; // sub_1ef6f90

// Branch targets.
constexpr uint64_t kBranchJe_6722cb0_c114_672a30f = 0x672A30F; // multiple je to exit chunk
constexpr uint64_t kBranchJe_6722cb0_c114_6729c39 = 0x6729C39; // je to another chunk
constexpr uint64_t kBranchJe_6722cb0_c114_6729ba6 = 0x6729BA6; // je to another chunk
constexpr uint64_t kBranchJe_6722cb0_c114_67289b7 = 0x67289B7; // je 0x67289B7 (cursor == end)
constexpr uint64_t kBranchJmp_6722cb0_c114_67289cb = 0x67289CB; // jmp 0x67289CB (record written)
constexpr uint64_t kBranchJe_6722cb0_c114_6727be0 = 0x6727BE0; // je short 0x6727BE0
constexpr uint64_t kBranchJmp_6722cb0_c114_6727bf4 = 0x6727BF4; // jmp short 0x6727BF4
constexpr uint64_t kBranchJe_6722cb0_c114_6727c69 = 0x6727C69; // je short 0x6727C69
constexpr uint64_t kBranchJmp_6722cb0_c114_6727c76 = 0x6727C76; // jmp short 0x6727C76
constexpr uint64_t kBranchNext_6722cb0_c114 = 0x6727AD8;       // fallthrough to next chunk (0x6727ad8)

// Chunk state passed to the step function of chunk 115/207 (range 0x672776e..0x6727ad8).
// Live-in registers at 0x672776e (docs/data/native_chunks/6722cb0.tsv line 115):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
//   r14 is the record base (from 0x5ABA5C0), rbp the frame pointer, rbx preserved across calls.
//   Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c114 {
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

static_assert(sizeof(ChunkState_6722cb0_c114) == 0x58, "ChunkState_6722cb0_c114 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, r12) == 0x00, "ChunkState_6722cb0_c114 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, r13) == 0x08, "ChunkState_6722cb0_c114 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, r14) == 0x10, "ChunkState_6722cb0_c114 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, r15) == 0x18, "ChunkState_6722cb0_c114 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rax) == 0x20, "ChunkState_6722cb0_c114 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rbp) == 0x28, "ChunkState_6722cb0_c114 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rbx) == 0x30, "ChunkState_6722cb0_c114 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rcx) == 0x38, "ChunkState_6722cb0_c114 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rdi) == 0x40, "ChunkState_6722cb0_c114 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rdx) == 0x48, "ChunkState_6722cb0_c114 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c114, rsi) == 0x50, "ChunkState_6722cb0_c114 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x672776e, 0x6727ad8),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// Returns the branch target RVA (one of the kBranch* constants) or 0 for fallthrough.
static inline uint64_t sub_6722cb0_chunk_c114(ChunkState_6722cb0_c114& s);

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 114 (0x672776e..0x6727ad8). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native

// Forward declarations for callees in the lift set used by this chunk.
namespace native {
namespace framebuilder {
void sub_67a75d0(void* rcx, void* rdx);          // 0x67A75D0
void sub_678f640(void* rcx, void* rdx, void* r8, void* r9); // 0x678F640
void sub_6769ee0(void* rcx, void* r9);           // 0x6769EE0
void sub_676a670(void* rcx, void* rdx, void* r8); // 0x676A670
void sub_6764990(void* rcx, void* rdx);          // 0x6764990
void sub_6792160(void* rcx, void* rdx, void* r8, void* r9); // 0x6792160
void sub_5aba5c0(void* rcx);                     // 0x5ABA5C0
void sub_675fb30(void* rcx, void* rdx);          // 0x675FB30
void sub_675f3b0(void* rcx, void* rdx);          // 0x675F3B0
void sub_6760a80(void* rcx, void* r8);           // 0x6760A80
void sub_6760e60(void* rcx);                     // 0x6760E60
}
namespace helpers {
void sub_1ef6f90(void* rcx, void* r8);           // 0x1EF6F90
}
}
