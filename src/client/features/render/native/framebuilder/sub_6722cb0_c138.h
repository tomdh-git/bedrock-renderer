#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// All facts from the disassembly of the function (docs/functions/6722cb0.md; docs/data/native_chunks/6722cb0.tsv).
// Prologue 0x6722cb0..0x6722d12: push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x958 + lea rbp,[rsp+0x80] -> 0x998-byte frame below entry rsp.
// Stack slots referenced: [rbp-0xc0 .. rbp+0x970]. Saved xmm6..xmm15 at [rbp+0x830 .. rbp+0x8c0] (prologue 0x6722cb0..0x6722d12).
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"

namespace native {
namespace framebuilder {

constexpr uint32_t kFrame_6722cb0_size = 0x998;           // bytes below entry rsp (pushes + sub rsp,0x958)
constexpr uint32_t kFrame_6722cb0_rbp_rsp_off = 0x80;     // rbp = rsp + 0x80 after prologue
constexpr uint64_t kStack_6722cb0_slot_lo = 0xffffffffffffff40ui64; // [rbp-0xc0] lowest stack slot used
constexpr uint64_t kStack_6722cb0_slot_hi = 0x970;              // [rbp+0x970] highest stack slot used
constexpr uint64_t kXmmSave_6722cb0_lo = 0x830;                 // [rbp+0x830] first saved xmm slot
constexpr uint64_t kXmmSave_6722cb0_hi = 0x8c0;                 // [rbp+0x8c0] last saved xmm slot (xmm15)

// Chunk 139/207 (range 0x6728ad6..0x6728b52) addresses and constants used by the translated body.
constexpr uint64_t kChunk138_global_1233e1b0 = 0x1233E1B0;  // 0x6728ad6  mov rcx,[0x1233E1B0] (object pointer global)
constexpr uint64_t kChunk138_slot_f99ffa0 = 0xF99FFA0;       // 0x6728aeb  call qword ptr [0xF99FFA0] (vendor CFG thunk sub_eea6040, jmp rax)
constexpr uint64_t kChunk138_vtable_off_10 = 0x10;           // 0x6728ae0  mov rax,[rax+0x10] (vtable entry for the slot call)
constexpr uint64_t kChunk138_frame_flag = 0x827;             // [rbp+0x827] byte flag read at 0x6728ae4, written at 0x6728b29
constexpr uint64_t kChunk138_frame_word = 0x2CC;             // [rbp+0x2CC] 16-bit result written at 0x6728b0b
constexpr uint64_t kChunk138_off_750 = 0x750;                // [r14+0x750] vector begin read at 0x6728af9
constexpr uint64_t kChunk138_off_758 = 0x758;                // [r14+0x758] vector end read at 0x6728af2
constexpr uint64_t kChunk138_off_860 = 0x860;                // [r14+0x860] append end pointer read/written at 0x6728b2f/0x6728b46
constexpr uint64_t kChunk138_off_868 = 0x868;                // [r14+0x868] append capacity end read at 0x6728b36
constexpr uint32_t kChunk138_count_scale = 0xFFFF8BA3u;      // 0x6728b03  imul eax,0xFFFF8BA3
constexpr uint8_t kChunk138_flag_4a = 0x4A;                  // 0x6728b20  mov dl,0x4A

// Chunk state passed to the step function of chunk 139/207 (range 0x6728ad6..0x6728b52, 124 bytes, 25 instructions).
// Live-in registers at 0x6728ad6 (docs/data/native_chunks/6722cb0.tsv line 139):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c138 {
    uintptr_t r12;   // +0x00
    uintptr_t r13;   // +0x08
    uintptr_t r14;   // +0x10
    uintptr_t r15;   // +0x18
    uintptr_t rax;   // +0x20 (written by the two vtable calls; unused live-in value overwritten first)
    uintptr_t rbp;   // +0x28 (base of the live stack frame)
    uintptr_t rbx;   // +0x30
    uintptr_t rcx;   // +0x38 (object pointer, reloaded from the global before each call)
    uintptr_t rdi;   // +0x40
    uintptr_t rdx;   // +0x48 (byte argument of the first call; then append position of the r14 vector)
    uintptr_t rsi;   // +0x50
};

static_assert(sizeof(ChunkState_6722cb0_c138) == 0x58, "ChunkState_6722cb0_c138 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, r12) == 0x00, "ChunkState_6722cb0_c138 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, r13) == 0x08, "ChunkState_6722cb0_c138 r13 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, r14) == 0x10, "ChunkState_6722cb0_c138 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, r15) == 0x18, "ChunkState_6722cb0_c138 r15 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rax) == 0x20, "ChunkState_6722cb0_c138 rax offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rbp) == 0x28, "ChunkState_6722cb0_c138 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rbx) == 0x30, "ChunkState_6722cb0_c138 rbx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rcx) == 0x38, "ChunkState_6722cb0_c138 rcx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rdi) == 0x40, "ChunkState_6722cb0_c138 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rdx) == 0x48, "ChunkState_6722cb0_c138 rdx offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c138, rsi) == 0x50, "ChunkState_6722cb0_c138 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers from s, executes [0x6728ad6, 0x6728b52),
// writes the live-out registers back into s. rsp is not part of the passed state.
// First instruction of the range: 0x6728ad6  mov rcx,[0x1233E1B0]  // last instruction of the range: 0x6728b4d  jmp 0x6728BEF
static inline void sub_6722cb0_chunk_c138(ChunkState_6722cb0_c138& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; scalar argument types follow the x64
// Microsoft ABI: rcx, rdx, r8d, r9 of the original function at entry).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 139 (0x6728ad6..0x6728b52). Footprint = nullptr until
// the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native
