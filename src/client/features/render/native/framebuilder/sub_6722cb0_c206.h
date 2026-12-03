#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 207/207 (c206): range 0x672a350..0x672a464 (0x114 bytes; docs/data/native_chunks/6722cb0.tsv line 207).
// Frame: prologue 0x6722cbc push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80]; 0x998-byte frame below entry rsp.
// Stack slots referenced in this chunk: [rbp+0x560], [rbp+0x570], [rbp+0x578].
// Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = rsp + 0x80 after prologue

// Offsets addressed by chunk 207/207 (range 0x672a350..0x672a464).
constexpr uint64_t kStack_6722cb0_c206_slot_560 = 0x560;      // 0x672a370  lea r14,[rbp+0x560] / 0x672a391  mov r14,[rbp+0x560] / 0x672a447  lea rcx,[rbp+0x560]
constexpr uint64_t kStack_6722cb0_c206_slot_570 = 0x570;      // 0x672a380  mov r8,[rbp+0x570]
constexpr uint64_t kStack_6722cb0_c206_slot_578 = 0x578;      // 0x672a387  cmp qword ptr [rbp+0x578],0x10

constexpr uint64_t kGlobal_6722cb0_c206_129FB3A8 = 0x129FB3A8;    // 0x672a350  lea rcx,[0x129FB3A8] / 0x672a35c  cmp dword ptr [0x129FB3A8],0xFFFFFFFF / 0x672a453  lea rcx,[0x129FB3A8]
constexpr uint64_t kGlobal_6722cb0_c206_129FB3A0 = 0x129FB3A0;    // 0x672a440  mov [0x129FB3A0],rdx
constexpr uint64_t kStr_6722cb0_c206_RenderChunkFogAlpha = 0xF60E1A3; // 0x672a369  lea rdx,[0xF60E1A3] "RenderChunkFogAlpha"

constexpr uintptr_t kCallee_6722cb0_c206_e938cb0 = 0xE938CB0;    // 0x672a357  call 0xE938CB0
constexpr uintptr_t kCallee_6722cb0_c206_79580 = 0x79580;         // 0x672a37a  call 0x79580
constexpr uintptr_t kCallee_6722cb0_c206_73150 = 0x73150;         // 0x672a44e  call 0x73150
constexpr uintptr_t kCallee_6722cb0_c206_e938d70 = 0xE938D70;     // 0x672a45a  call 0xE938D70

constexpr uint64_t kConst_6722cb0_c206_FFFFFFFF = 0xFFFFFFFFull;  // 0x672a35c  cmp dword ptr [0x129FB3A8],0xFFFFFFFF
constexpr uint64_t kConst_6722cb0_c206_10 = 0x10;                 // 0x672a387  cmp qword ptr [rbp+0x578],0x10
constexpr uint64_t kConst_6722cb0_c206_4 = 0x4;                   // 0x672a3ad  cmp r8,4
constexpr uint64_t kConst_6722cb0_c206_FNV_prime = 0x100000001B3ull; // 0x672a3a3  mov rcx,0x100000001B3
constexpr uint64_t kConst_6722cb0_c206_FNV_offset = 0xCBF29CE484222325ull; // 0x672a3b3/0x3c2/0x3dc  mov rdx,0xCBF29CE484222325
constexpr uint64_t kConst_6722cb0_c206_3 = 0x3;                   // 0x672a3a0  and eax,3
constexpr uint64_t kConst_6722cb0_c206_FFFFFFFC = 0xFFFFFFFFFFFFFFFCull; // 0x672a3ce  and r8,0xFFFFFFFFFFFFFFFC

constexpr uintptr_t kBranch_6722cb0_c206_reentry = 0x6722D79;     // 0x672a363  jne 0x6722D79 / 0x672a45f  jmp 0x6722D79
constexpr uintptr_t kBranch_6722cb0_c206_398 = 0x672A398;         // 0x672a38f  jb 0x672A398
constexpr uintptr_t kBranch_6722cb0_c206_3c2 = 0x672A3C2;         // 0x672a39b  je 0x672A3C2
constexpr uintptr_t kBranch_6722cb0_c206_3ce = 0x672A3CE;         // 0x672a3b1  jae 0x672A3CE
constexpr uintptr_t kBranch_6722cb0_c206_3df = 0x672A3DF;         // 0x672a3df  loop head
constexpr uintptr_t kBranch_6722cb0_c206_420 = 0x672A420;         // 0x672a3c0  jmp 0x672A420 / 0x672a419  jne 0x672A3DF
constexpr uintptr_t kBranch_6722cb0_c206_440 = 0x672A440;         // 0x672a3cc  jmp 0x672A440 / 0x672a41e  je 0x672A440

// Chunk state passed to the step function of chunk 207/207 (range 0x672a350..0x672a464).
// Live-in registers at 0x672a350 (docs/data/native_chunks/6722cb0.tsv line 207):
//   r14,rbp,rbx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// This chunk reads [rbp+0x560], [rbp+0x570], [rbp+0x578] and writes [0x129FB3A0].
// rsp is not part of the passed state (implicit machine stack).
struct alignas(8) ChunkState_6722cb0_c206 {
    uintptr_t r14;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rbx;   // +0x10
    uintptr_t rsi;   // +0x18
    // rsp is implicit (machine stack pointer); not part of the passed state
};

static_assert(sizeof(ChunkState_6722cb0_c206) == 0x20, "ChunkState_6722cb0_c206 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c206, r14) == 0x00, "ChunkState_6722cb0_c206 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c206, rbp) == 0x08, "ChunkState_6722cb0_c206 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c206, rbx) == 0x10, "ChunkState_6722cb0_c206 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c206, rsi) == 0x18, "ChunkState_6722cb0_c206 rsi offset mismatch");

// Step function signature: reads the live-in registers, executes [0x672a350, 0x672a464),
// writes the live-out registers back into the same struct. Returns the successor RVA.
// rsp is not part of the passed state.
static inline uintptr_t sub_6722cb0_chunk_c206(ChunkState_6722cb0_c206& s);

} // namespace framebuilder
} // namespace native

// Forward declarations for callees:
// - 0xE938CB0 (sub_e938cb0): lift-set callee (not yet lifted). Called with rcx = &0x129FB3A8.
// - 0x79580 (sub_79580): boundary (STL). Called with rcx = rbp+0x560, rdx = "RenderChunkFogAlpha".
// - 0x73150 (sub_73150): boundary (STL). Called with rcx = rbp+0x560.
// - 0xE938D70 (sub_e938d70): lift-set callee (not yet lifted). Called with rcx = &0x129FB3A8.
namespace native {
uint8_t sub_e938cb0(void* rcx);
void sub_79580(void* rcx, const char* rdx);
void sub_73150(void* rcx);
uint8_t sub_e938d70(void* rcx);
}
