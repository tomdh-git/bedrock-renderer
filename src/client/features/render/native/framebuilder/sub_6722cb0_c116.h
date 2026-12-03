// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6727aec..0x6728150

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

// Stack slots referenced in this chunk (from disassembly 0x6727aec..0x6728150):
constexpr uint64_t kStack_6722cb0_c116_slot_827 = 0x827;   // [rbp+0x827] byte (vtable call result)
constexpr uint64_t kStack_6722cb0_c116_slot_2A0 = 0x2A0;   // [rbp+0x2A0] qword (various constants)
constexpr uint64_t kStack_6722cb0_c116_slot_2B0 = 0x2B0;   // [rbp+0x2B0] word
constexpr uint64_t kStack_6722cb0_c116_slot_2B6 = 0x2B6;   // [rbp+0x2B6] word
constexpr uint64_t kStack_6722cb0_c116_slot_2C8 = 0x2C8;   // [rbp+0x2C8] word
constexpr uint64_t kStack_6722cb0_c116_slot_2CC = 0x2CC;   // [rbp+0x2CC] word
constexpr uint64_t kStack_6722cb0_c116_slot_2DA = 0x2DA;   // [rbp+0x2DA] word
constexpr uint64_t kStack_6722cb0_c116_slot_2D8 = 0x2D8;   // [rbp+0x2D8] word
constexpr uint64_t kStack_6722cb0_c116_slot_2E2 = 0x2E2;   // [rbp+0x2E2] word
constexpr uint64_t kStack_6722cb0_c116_slot_2F2 = 0x2F2;   // [rbp+0x2F2] word
constexpr uint64_t kStack_6722cb0_c116_slot_32C = 0x32C;   // [rbp+0x32C] word
constexpr uint64_t kStack_6722cb0_c116_slot_500 = 0x500;   // [rbp+0x500] word
constexpr uint64_t kStack_6722cb0_c116_slot_558 = 0x558;   // [rbp+0x558] qword
constexpr uint64_t kStack_6722cb0_c116_slot_560 = 0x560;   // [rbp+0x560] qword
constexpr uint64_t kStack_6722cb0_c116_slot_570 = 0x570;   // [rbp+0x570] word
constexpr uint64_t kStack_6722cb0_c116_slot_576 = 0x576;   // [rbp+0x576] word
constexpr uint64_t kStack_6722cb0_c116_slot_588 = 0x588;   // [rbp+0x588] word
constexpr uint64_t kStack_6722cb0_c116_slot_58A = 0x58A;   // [rbp+0x58A] word
constexpr uint64_t kStack_6722cb0_c116_slot_58C = 0x58C;   // [rbp+0x58C] word
constexpr uint64_t kStack_6722cb0_c116_slot_598 = 0x598;   // [rbp+0x598] word
constexpr uint64_t kStack_6722cb0_c116_slot_59A = 0x59A;   // [rbp+0x59A] word
constexpr uint64_t kStack_6722cb0_c116_slot_5A2 = 0x5A2;   // [rbp+0x5A2] word
constexpr uint64_t kStack_6722cb0_c116_slot_5B0 = 0x5B0;   // [rbp+0x5B0] (xmm/float area)
constexpr uint64_t kStack_6722cb0_c116_slot_5EC = 0x5EC;   // [rbp+0x5EC] word
constexpr uint64_t kStack_6722cb0_c116_slot_630 = 0x630;   // [rbp+0x630] (xmm/float area)
constexpr uint64_t kStack_6722cb0_c116_slot_688 = 0x688;   // [rbp+0x688] (xmm/float area)
constexpr uint64_t kStack_6722cb0_c116_slot_6D8 = 0x6D8;   // [rbp+0x6D8] (xmm/float area)
constexpr uint64_t kStack_6722cb0_c116_slot_6EC = 0x6EC;   // [rbp+0x6EC] byte
constexpr uint64_t kStack_6722cb0_c116_slot_6F0 = 0x6F0;   // [rbp+0x6F0] float
constexpr uint64_t kStack_6722cb0_c116_slot_6F4 = 0x6F4;   // [rbp+0x6F4] float
constexpr uint64_t kStack_6722cb0_c116_slot_6F8 = 0x6F8;   // [rbp+0x6F8] float
constexpr uint64_t kStack_6722cb0_c116_slot_6FC = 0x6FC;   // [rbp+0x6FC] float
constexpr uint64_t kStack_6722cb0_c116_slot_730 = 0x730;   // [rbp+0x730] r8 arg
constexpr uint64_t kStack_6722cb0_c116_slot_750 = 0x750;   // [rbp+0x750] 
constexpr uint64_t kStack_6722cb0_c116_slot_760 = 0x760;   // [rbp+0x760] qword
constexpr uint64_t kStack_6722cb0_c116_slot_768 = 0x768;   // [rbp+0x768] qword
constexpr uint64_t kStack_6722cb0_c116_slot_770 = 0x770;   // [rbp+0x770] qword
constexpr uint64_t kStack_6722cb0_c116_slot_778 = 0x778;   // [rbp+0x778] qword
constexpr uint64_t kStack_6722cb0_c116_slot_780 = 0x780;   // [rbp+0x780] qword
constexpr uint64_t kStack_6722cb0_c116_slot_788 = 0x788;   // [rbp+0x788] qword
constexpr uint64_t kStack_6722cb0_c116_slot_7A0 = 0x7A0;   // [rbp+0x7A0] qword
constexpr uint64_t kStack_6722cb0_c116_slot_7A8 = 0x7A8;   // [rbp+0x7A8] qword
constexpr uint64_t kStack_6722cb0_c116_slot_7B0 = 0x7B0;   // [rbp+0x7B0] qword
constexpr uint64_t kStack_6722cb0_c116_slot_7E0 = 0x7E0;   // [rbp+0x7E0] qword
constexpr uint64_t kStack_6722cb0_c116_slot_7E8 = 0x7E8;   // [rbp+0x7E8] qword
constexpr uint64_t kStack_6722cb0_c116_slot_808 = 0x808;   // [rbp+0x808] qword
constexpr uint64_t kStack_6722cb0_c116_slot_818 = 0x818;   // [rbp+0x818] qword

// Object offsets from r14 (draw builder context):
constexpr uint64_t kObj_6722cb0_c116_off_8 = 0x8;       // [r14+0x8] cursor
constexpr uint64_t kObj_6722cb0_c116_off_10 = 0x10;     // [r14+0x10] end
constexpr uint64_t kObj_6722cb0_c116_off_588 = 0x588;   // [r14+0x588]
constexpr uint64_t kObj_6722cb0_c116_off_590 = 0x590;   // [r14+0x590]
constexpr uint64_t kObj_6722cb0_c116_off_598 = 0x598;   // [r14+0x598]
constexpr uint64_t kObj_6722cb0_c116_off_648 = 0x648;   // [r14+0x648]
constexpr uint64_t kObj_6722cb0_c116_off_650 = 0x650;   // [r14+0x650]
constexpr uint64_t kObj_6722cb0_c116_off_6A8 = 0x6A8;   // [r14+0x6A8]
constexpr uint64_t kObj_6722cb0_c116_off_6B0 = 0x6B0;   // [r14+0x6B0]
constexpr uint64_t kObj_6722cb0_c116_off_6B8 = 0x6B8;   // [r14+0x6B8]
constexpr uint64_t kObj_6722cb0_c116_off_6C0 = 0x6C0;   // [r14+0x6C0]
constexpr uint64_t kObj_6722cb0_c116_off_6C8 = 0x6C8;   // [r14+0x6C8]
constexpr uint64_t kObj_6722cb0_c116_off_6D0 = 0x6D0;   // [r14+0x6D0]
constexpr uint64_t kObj_6722cb0_c116_off_750 = 0x750;   // [r14+0x750]
constexpr uint64_t kObj_6722cb0_c116_off_758 = 0x758;   // [r14+0x758]
constexpr uint64_t kObj_6722cb0_c116_off_760 = 0x760;   // [r14+0x760]
constexpr uint64_t kObj_6722cb0_c116_off_768 = 0x768;   // [r14+0x768]
constexpr uint64_t kObj_6722cb0_c116_off_770 = 0x770;   // [r14+0x770]
constexpr uint64_t kObj_6722cb0_c116_off_778 = 0x778;   // [r14+0x778]
constexpr uint64_t kObj_6722cb0_c116_off_780 = 0x780;   // [r14+0x780]
constexpr uint64_t kObj_6722cb0_c116_off_788 = 0x788;   // [r14+0x788]
constexpr uint64_t kObj_6722cb0_c116_off_858 = 0x858;   // [r14+0x858]
constexpr uint64_t kObj_6722cb0_c116_off_860 = 0x860;   // [r14+0x860]
constexpr uint64_t kObj_6722cb0_c116_off_868 = 0x868;   // [r14+0x868]
constexpr uint64_t kObj_6722cb0_c116_off_8A0 = 0x8A0;   // [r14+0x8A0]
constexpr uint64_t kObj_6722cb0_c116_off_8A8 = 0x8A8;   // [r14+0x8A8] cursor
constexpr uint64_t kObj_6722cb0_c116_off_8B0 = 0x8B0;   // [r14+0x8B0] end

// Global data addresses:
constexpr uintptr_t kGlobal_6722cb0_data_1233E1B0 = 0x1233E1B0;  // global object pointer
constexpr uintptr_t kGlobal_6722cb0_data_1233E1A8 = 0x1233E1A8;  // global object pointer
constexpr uintptr_t kGlobal_6722cb0_slot_F99FFA0 = 0xF99FFA0;    // CFG guard slot (holds sub_eea6040)

// Callees in the lift set (called directly by native symbol):
constexpr uintptr_t kCallee_6722cb0_c116_6760A80 = 0x6760A80;  // sub_6760a80
constexpr uintptr_t kCallee_6722cb0_c116_6760E60 = 0x6760E60;  // sub_6760e60
constexpr uintptr_t kCallee_6722cb0_c116_675FB30 = 0x675FB30;  // sub_675fb30
constexpr uintptr_t kCallee_6722cb0_c116_675F3B0 = 0x675F3B0;  // sub_675f3b0
constexpr uintptr_t kCallee_6722cb0_c116_E869FF0 = 0xE869FF0;  // sub_e869ff0
constexpr uintptr_t kCallee_6722cb0_c116_6760710 = 0x6760710;  // sub_6760710
constexpr uintptr_t kCallee_6722cb0_c116_6764990 = 0x6764990;  // sub_6764990
constexpr uintptr_t kCallee_6722cb0_c116_6765870 = 0x6765870;  // sub_6765870
constexpr uintptr_t kCallee_6722cb0_c116_6792810 = 0x6792810;  // sub_6792810

// Callees outside the lift set (boundary):
constexpr uintptr_t kCallee_6722cb0_c116_EEC6EC0 = 0xEEC6EC0;  // sub_eec6ec0 (memcpy thunk)
constexpr uintptr_t kCallee_6722cb0_c116_5ABA6D0 = 0x5ABA6D0;  // sub_5aba6d0 (boundary)
constexpr uintptr_t kCallee_6722cb0_c116_E935700 = 0xE935700;  // sub_e935700 (boundary)

// Constants used in this chunk:
constexpr uint64_t kConst_6722cb0_c116_1 = 1;
constexpr uint64_t kConst_6722cb0_c116_4A = 0x4A;
constexpr uint64_t kConst_6722cb0_c116_4009 = 0x4009;
constexpr uint64_t kConst_6722cb0_c116_2007009 = 0x2007009;
constexpr uint64_t kConst_6722cb0_c116_2005009 = 0x2005009;
constexpr uint64_t kConst_6722cb0_c116_4000000002107009 = 0x4000000002107009;
constexpr uint64_t kConst_6722cb0_c116_4000000202307009 = 0x4000000202307009;
constexpr uint64_t kConst_6722cb0_c116_100000000 = 0x100000000;
constexpr uint64_t kConst_6722cb0_c116_30 = 0x30;
constexpr uint64_t kConst_6722cb0_c116_C8 = 0xC8;
constexpr uint64_t kConst_6722cb0_c116_1000 = 0x1000;
constexpr uint64_t kConst_6722cb0_c116_20 = 0x20;
constexpr uint64_t kConst_6722cb0_c116_27 = 0x27;
constexpr uint64_t kConst_6722cb0_c116_FFFFFFF8 = 0xFFFFFFFFFFFFFFF8ui64;
constexpr uint32_t kConst_6722cb0_c116_FFFF8BA3 = 0xFFFF8BA3;
constexpr uint32_t kConst_6722cb0_c116_FFFF8E39 = 0xFFFF8E39;
constexpr uint32_t kConst_6722cb0_c116_FFFFF0F1 = 0xFFFFF0F1;
constexpr uint32_t kConst_6722cb0_c116_FFFFAAAB = 0xFFFFAAAB;

// Branch targets within this chunk:
constexpr uintptr_t kBranch_6722cb0_c116_6727BE0 = 0x6727BE0;
constexpr uintptr_t kBranch_6722cb0_c116_6727BF4 = 0x6727BF4;
constexpr uintptr_t kBranch_6722cb0_c116_6727C69 = 0x6727C69;
constexpr uintptr_t kBranch_6722cb0_c116_6727C76 = 0x6727C76;
constexpr uintptr_t kBranch_6722cb0_c116_6727DC1 = 0x6727DC1;
constexpr uintptr_t kBranch_6722cb0_c116_6727DD8 = 0x6727DD8;
constexpr uintptr_t kBranch_6722cb0_c116_6727E58 = 0x6727E58;
constexpr uintptr_t kBranch_6722cb0_c116_6727E65 = 0x6727E65;
constexpr uintptr_t kBranch_6722cb0_c116_6727ED1 = 0x6727ED1;
constexpr uintptr_t kBranch_6722cb0_c116_6727EDE = 0x6727EDE;
constexpr uintptr_t kBranch_6722cb0_c116_6727F5B = 0x6727F5B;
constexpr uintptr_t kBranch_6722cb0_c116_6727F68 = 0x6727F68;
constexpr uintptr_t kBranch_6722cb0_c116_6727FF6 = 0x6727FF6;
constexpr uintptr_t kBranch_6722cb0_c116_672800D = 0x672800D;
constexpr uintptr_t kBranch_6722cb0_c116_67280A0 = 0x67280A0;
constexpr uintptr_t kBranch_6722cb0_c116_67280B0 = 0x67280B0;
constexpr uintptr_t kBranch_6722cb0_c116_6728110 = 0x6728110;
constexpr uintptr_t kBranch_6722cb0_c116_6728127 = 0x6728127;
constexpr uintptr_t kBranch_6722cb0_c116_6728150 = 0x6728150; // chunk end (next chunk starts here)
constexpr uintptr_t kBranch_6722cb0_c116_6728159 = 0x6728159;
constexpr uintptr_t kBranch_6722cb0_c116_6728178 = 0x6728178;
constexpr uintptr_t kBranch_6722cb0_c116_6728186 = 0x6728186;
constexpr uintptr_t kBranch_6722cb0_c116_67281AF = 0x67281AF;
constexpr uintptr_t kBranch_6722cb0_c116_67281D0 = 0x67281D0;
constexpr uintptr_t kBranch_6722cb0_c116_67281D9 = 0x67281D9;
constexpr uintptr_t kBranch_6722cb0_c116_67281F8 = 0x67281F8;
constexpr uintptr_t kBranch_6722cb0_c116_6728206 = 0x6728206;
constexpr uintptr_t kBranch_6722cb0_c116_672822F = 0x672822F;
constexpr uintptr_t kBranch_6722cb0_c116_6728250 = 0x6728250;
constexpr uintptr_t kBranch_6722cb0_c116_6728259 = 0x6728259;
constexpr uintptr_t kBranch_6722cb0_c116_6728277 = 0x6728277;
constexpr uintptr_t kBranch_6722cb0_c116_672827E = 0x672827E;
constexpr uintptr_t kBranch_6722cb0_c116_67282AD = 0x67282AD;
constexpr uintptr_t kBranch_6722cb0_c116_67282B5 = 0x67282B5;
constexpr uintptr_t kBranch_6722cb0_c116_6728337 = 0x6728337; // outside but vtable calls
constexpr uintptr_t kBranch_6722cb0_c116_672A337 = 0x672A337; // exit to sub_672a337

// Chunk state passed to the step function of chunk c116/207 (part 117/207, range 0x6727aec..0x6728150, docs/data/native_chunks/6722cb0.tsv line 117).
// Live-in registers at 0x6727aec (docs/data/native_chunks/6722cb0.tsv line 117):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c116 {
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

static_assert(sizeof(ChunkState_6722cb0_c116) == 0x58, "ChunkState_6722cb0_c116 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, r12) == 0x00, "ChunkState_6722cb0_c116 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, r14) == 0x10, "ChunkState_6722cb0_c116 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rax) == 0x20, "ChunkState_6722cb0_c116 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rbp) == 0x28, "ChunkState_6722cb0_c116 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rbx) == 0x30, "ChunkState_6722cb0_c116 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rcx) == 0x38, "ChunkState_6722cb0_c116 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rdi) == 0x40, "ChunkState_6722cb0_c116 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rdx) == 0x48, "ChunkState_6722cb0_c116 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c116, rsi) == 0x50, "ChunkState_6722cb0_c116 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6727aec, 0x6728150),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_6722cb0_chunk_c116(ChunkState_6722cb0_c116& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk c116/207 (0x6727aec..0x6728150). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
