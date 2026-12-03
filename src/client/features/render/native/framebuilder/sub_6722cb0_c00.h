#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 1/207: 0x6722cb0..0x6722d79 (0xC9 bytes, 37 instructions, 1 call).
// Frame: eight pushes (rbp,r15,r14,r13,r12,rsi,rdi,rbx) + sub rsp,0x958 + lea rbp,[rsp+0x80];
// 0x998-byte frame below entry rsp, rbp = entry_rsp - 0x918.
// Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0]; guard qword at [rbp+0x828].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_c00_size = 0x998;       // bytes below entry rsp (8 pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_c00_rbp_off = 0x80;     // rbp = post-prologue rsp + 0x80
constexpr uint32_t kFrame_6722cb0_c00_rbp_from_entry = 0x918; // rbp = entry rsp - 0x918

// Push slots relative to entry rsp (0x6722cb0..0x6722cbb).
constexpr uint64_t kPush_6722cb0_c00_rbp = 0x08;          // 0x6722cb0  push rbp
constexpr uint64_t kPush_6722cb0_c00_r15 = 0x10;          // 0x6722cb1  push r15
constexpr uint64_t kPush_6722cb0_c00_r14 = 0x18;          // 0x6722cb3  push r14
constexpr uint64_t kPush_6722cb0_c00_r13 = 0x20;          // 0x6722cb5  push r13
constexpr uint64_t kPush_6722cb0_c00_r12 = 0x28;          // 0x6722cb7  push r12
constexpr uint64_t kPush_6722cb0_c00_rsi = 0x30;          // 0x6722cb9  push rsi
constexpr uint64_t kPush_6722cb0_c00_rdi = 0x38;          // 0x6722cba  push rdi
constexpr uint64_t kPush_6722cb0_c00_rbx = 0x40;          // 0x6722cbb  push rbx

// Saved xmm slots relative to rbp (0x6722ccb..0x6722d12).
constexpr uint64_t kStack_6722cb0_c00_slot_xmm15 = 0x8C0; // 0x6722ccb  movaps [rbp+0x8C0],xmm15
constexpr uint64_t kStack_6722cb0_c00_slot_xmm14 = 0x8B0; // 0x6722cd3  movaps [rbp+0x8B0],xmm14
constexpr uint64_t kStack_6722cb0_c00_slot_xmm13 = 0x8A0; // 0x6722cdb  movaps [rbp+0x8A0],xmm13
constexpr uint64_t kStack_6722cb0_c00_slot_xmm12 = 0x890; // 0x6722ce3  movaps [rbp+0x890],xmm12
constexpr uint64_t kStack_6722cb0_c00_slot_xmm11 = 0x880; // 0x6722ceb  movaps [rbp+0x880],xmm11
constexpr uint64_t kStack_6722cb0_c00_slot_xmm10 = 0x870; // 0x6722cf3  movaps [rbp+0x870],xmm10
constexpr uint64_t kStack_6722cb0_c00_slot_xmm9  = 0x860; // 0x6722cfb  movaps [rbp+0x860],xmm9
constexpr uint64_t kStack_6722cb0_c00_slot_xmm8  = 0x850; // 0x6722d03  movaps [rbp+0x850],xmm8
constexpr uint64_t kStack_6722cb0_c00_slot_xmm7  = 0x840; // 0x6722d0b  movaps [rbp+0x840],xmm7
constexpr uint64_t kStack_6722cb0_c00_slot_xmm6  = 0x830; // 0x6722d12  movaps [rbp+0x830],xmm6

constexpr uint64_t kStack_6722cb0_c00_slot_828 = 0x828;   // 0x6722d19  mov qword ptr [rbp+0x828],0xFFFFFFFFFFFFFFFE
constexpr uint64_t kStack_6722cb0_c00_slot_808 = 0x808;   // 0x6722d2a  mov [rbp+0x808],rdx
constexpr uint64_t kStack_6722cb0_c00_slot_748 = 0x748;   // 0x6722d31  mov [rbp+0x748],rcx
constexpr uint64_t kStack_6722cb0_c00_slot_817 = 0x817;   // 0x6722d4e  mov [rbp+0x817],al

constexpr uint64_t kObj_6722cb0_c00 = 0x1233E1B0;         // 0x6722d38  mov rcx,[0x1233E1B0]  ; [data_1233e1b0]
constexpr uint64_t kVtableSlot_6722cb0_c00 = 0x10;        // 0x6722d42  mov rax,[rax+0x10]
constexpr uint64_t kCallSlot_6722cb0_c00 = 0xF99FFA0;     // 0x6722d48  call qword ptr [0xF99FFA0] (CFG dispatch slot; holds sub_eea6040 `jmp rax`)
constexpr uint64_t kGlobal_6722cb0_c00_129FB3A8 = 0x129FB3A8; // 0x6722d54  mov eax,[0x129FB3A8]  ; [data_129fb3a8]
constexpr uint64_t kTlsIndex_6722cb0_c00_128767C8 = 0x128767C8; // 0x6722d5a  mov ecx,[0x128767C8]  ; [data_128767c8]
constexpr uint64_t kGsTlsArray_6722cb0_c00 = 0x58;        // 0x6722d60  mov rdx,gs:[0x58]
constexpr uint64_t kTlsEntryOff_6722cb0_c00 = 0x4;        // 0x6722d6d  cmp eax,[rcx+4]
constexpr uint64_t kConst_6722cb0_c00_FE = 0xFFFFFFFFFFFFFFFEull; // 0x6722d19
constexpr uint8_t  kByte_6722cb0_c00_3E = 0x3E;           // 0x6722d46  mov dl,0x3E
constexpr uintptr_t kBranch_6722cb0_c00_exit = 0x672A350; // 0x6722d73  jg 0x672A350  (function exit chunk 207, outside this chunk)
constexpr uintptr_t kNext_6722cb0_c00 = 0x6722D79;        // fallthrough successor (chunk 2, outside this chunk)

// One 128-bit xmm value, stored exactly as the original movaps writes it.
struct alignas(16) Xmm128_6722cb0_c00 {
    uint64_t lo;
    uint64_t hi;
};

// Chunk state passed to the step function of chunk 1/207 (range 0x6722cb0..0x6722d79).
// Live-in at 0x6722cb0 (docs/data/native_chunks/6722cb0.tsv line 1): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp,
// plus the argument registers r8/r9 and the callee-saved xmm6..xmm15.
// The step function models the 0x998-byte frame as `frame` (the post-`sub rsp,0x958` rsp). It writes the eight
// pushes at entry_rsp-8..entry_rsp-0x40 inside that frame, sets rbp = frame + 0x80, and returns the next RVA
// (0x672A350 when the final `jg` is taken, 0x6722D79 otherwise).
struct alignas(16) ChunkState_6722cb0_c00 {
    uintptr_t rbp;   // +0x00  incoming rbp, then rbp = frame + 0x80
    uintptr_t rbx;   // +0x08
    uintptr_t rsi;   // +0x10
    uintptr_t rdi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rcx;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t r8;    // +0x50
    uintptr_t r9;    // +0x58
    uintptr_t rax;   // +0x60
    Xmm128_6722cb0_c00 xmm6;   // +0x70
    Xmm128_6722cb0_c00 xmm7;   // +0x80
    Xmm128_6722cb0_c00 xmm8;   // +0x90
    Xmm128_6722cb0_c00 xmm9;   // +0xA0
    Xmm128_6722cb0_c00 xmm10;  // +0xB0
    Xmm128_6722cb0_c00 xmm11;  // +0xC0
    Xmm128_6722cb0_c00 xmm12;  // +0xD0
    Xmm128_6722cb0_c00 xmm13;  // +0xE0
    Xmm128_6722cb0_c00 xmm14;  // +0xF0
    Xmm128_6722cb0_c00 xmm15;  // +0x100
    alignas(16) uint8_t frame[0x998]; // +0x110  post-prologue rsp .. entry rsp
};

static_assert(sizeof(Xmm128_6722cb0_c00) == 16, "Xmm128_6722cb0_c00 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c00, xmm15) == 0x100, "ChunkState_6722cb0_c00 xmm15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c00, frame) == 0x110, "ChunkState_6722cb0_c00 frame offset mismatch");
static_assert((offsetof(ChunkState_6722cb0_c00, frame) % 16) == 0, "ChunkState_6722cb0_c00 frame alignment mismatch");
static_assert(sizeof(ChunkState_6722cb0_c00) == 0xAB0, "ChunkState_6722cb0_c00 size mismatch");

// Chunk step: reads the live-in registers, executes [0x6722cb0, 0x6722d79), writes the live-out registers back.
// Returns the successor RVA of the final conditional jump.
static inline uintptr_t sub_6722cb0_chunk_c00(ChunkState_6722cb0_c00& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9).
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN). Full body = chunks 1..207; this unit provides chunk 1.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
