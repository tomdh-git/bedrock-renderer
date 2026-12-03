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

// Chunk 17/207 (0x6724b4e..0x6724c3b): stack slots accessed in this range.
constexpr uint32_t kStack_6722cb0_c16_slot_818 = 0x818;  // [rbp+0x818] byte read/written
constexpr uint32_t kStack_6722cb0_c16_slot_110 = 0x110;  // [rbp+0x110] qword written
constexpr uint32_t kStack_6722cb0_c16_slot_120 = 0x120;  // [rbp+0x120] word written
constexpr uint32_t kStack_6722cb0_c16_slot_6a0 = 0x6a0;  // [rbp+0x6a0] xmm/word reads (16+ bytes)
constexpr uint32_t kStack_6722cb0_c16_slot_6b4 = 0x6b4;  // [rbp+0x6b4] byte read
constexpr uint32_t kStack_6722cb0_c16_slot_6b8 = 0x6b8;  // [rbp+0x6b8] float read
constexpr uint32_t kStack_6722cb0_c16_slot_6bc = 0x6bc;  // [rbp+0x6bc] float read
constexpr uint32_t kStack_6722cb0_c16_slot_6c0 = 0x6c0;  // [rbp+0x6c0] float read
constexpr uint32_t kStack_6722cb0_c16_slot_6c4 = 0x6c4;  // [rbp+0x6c4] float read
constexpr uint32_t kStack_6722cb0_c16_slot_6c8 = 0x6c8;  // [rbp+0x6c8] xmm reads (32+ bytes)

// Offsets into r14 object (observed in this chunk).
constexpr uint32_t kOff_6722cb0_c16_758 = 0x758;  // [r14+0x758] qword read/written
constexpr uint32_t kOff_6722cb0_c16_760 = 0x760;  // [r14+0x760] qword read (limit)
constexpr uint32_t kOff_6722cb0_c16_8a0 = 0x8a0;  // [r14+0x8a0] dword read
constexpr uint32_t kOff_6722cb0_c16_8a8 = 0x8a8;  // [r14+0x8a8] dword read

// Global object pointer and vtable slot (same as chunk 0 and 83).
constexpr uintptr_t kObj_6722cb0_c16 = 0x1233E1B0;
constexpr uint32_t kVtableSlot_6722cb0_c16 = 0x10;

// Data slot for vendor boundary thunk (holds sub_eea6040, jmp rax).
constexpr uintptr_t kCallSlot_6722cb0_c16 = 0xF99FFA0;

// Byte constants used in the calls.
constexpr uint8_t kByte_6722cb0_c16_first = 0x00;  // read from [rbp+0x818] for first call
constexpr uint8_t kByte_6722cb0_c16_second = 0x4A; // dl = 0x4A for second call
constexpr uint64_t kConst_6722cb0_c16_1 = 1;       // written to [rbp+0x110]

// Branch targets.
constexpr uintptr_t kBranch_6722cb0_c16_je = 0x67250E3;  // je target from 0x6724bb9
constexpr uintptr_t kBranch_6722cb0_c16_jmp = 0x67250F7; // jmp target from 0x6724c36
constexpr uintptr_t kNext_6722cb0_c16 = 0x6724C3B;       // fallthrough (start of next chunk)

// Chunk state passed to the step function of chunk 17/207 (range 0x6724b4e..0x6724c3b).
// Live-in registers at 0x6724b4e (docs/data/native_chunks/6722cb0.tsv line 17): r12,r13,r14,r15,rax,rbp,
// rbx,rcx,rdi,rdx,rsi,rsp; rsp is the stack pointer itself (implicit, frame-live).
// The chunk reads [rbp+0x818], [r14+0x8A8], [r14+0x8A0], [r14+0x758], [r14+0x760],
// [rbp+0x6A0..0x6E7] and writes [rbp+0x110], [rbp+0x120], [rbp+0x818], [r14+0x758].
// It also reads stack region [rbp+0x6A0..0x6E7] for the memcopy to [rdx].
struct alignas(8) ChunkState_6722cb0_c16 {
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

static_assert(sizeof(ChunkState_6722cb0_c16) == 0x58, "ChunkState_6722cb0_c16 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c16, r12) == 0x00, "ChunkState_6722cb0_c16 r12 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c16, r14) == 0x10, "ChunkState_6722cb0_c16 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c16, rbp) == 0x28, "ChunkState_6722cb0_c16 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c16, rsi) == 0x50, "ChunkState_6722cb0_c16 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6724b4e, 0x6724c3b),
// writes the live-out registers back into the same struct. rsp is not part of the passed state.
// The range holds ~47 instructions: two guarded vtable calls through data slot 0xF99FFA0, a conditional
// copy of ~0x58 bytes from stack to [r14+0x758], and two branches (je to 0x67250E3, jmp to 0x67250F7).
static inline uintptr_t sub_6722cb0_chunk_c16(ChunkState_6722cb0_c16& s);

// Signature of the assembled function sub_6722cb0 (abstraction boundary; exact scalar types of a1..a4
// come from the caller analysis in the dossier: rcx, rdx, r8d, r9 of the x64 Microsoft ABI).
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk 17 (0x6724b4e..0x6724c3b). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::framebuilder::sub_6722cb0, nullptr);

} // namespace framebuilder
} // namespace native