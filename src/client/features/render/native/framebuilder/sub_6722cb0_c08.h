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

// Stack-frame slots read/written by chunk c08 (range 0x6722ff0..0x67230b0).
constexpr uint64_t kStack_6722cb0_c08_off_958 = 0x958;  // byte at [rbp+0x958] (read)
constexpr uint64_t kStack_6722cb0_c08_off_950 = 0x950;  // byte at [rbp+0x950] (read)
constexpr uint64_t kStack_6722cb0_c08_off_748 = 0x748;  // qword at [rbp+0x748] (read)
constexpr uint64_t kStack_6722cb0_c08_off_960 = 0x960;  // byte at [rbp+0x960] (read)
constexpr uint64_t kStack_6722cb0_c08_off_816 = 0x816;  // byte at [rbp+0x816] (write)
constexpr uint64_t kStack_6722cb0_c08_off_100 = 0x100;  // qword at [rbp+0x100] (write)
constexpr uint64_t kStack_6722cb0_c08_off_807 = 0x807;  // byte at [rbp+0x807] (write)
constexpr uint64_t kStack_6722cb0_c08_off_758 = 0x758;  // qword at [rbp+0x758] (write)
constexpr uint64_t kStack_6722cb0_c08_off_79C = 0x79C;  // dword at [rbp+0x79C] (write)

static_assert(kStack_6722cb0_c08_off_958 + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 byte [rbp+0x958] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_950 + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 byte [rbp+0x950] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_748 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 qword [rbp+0x748] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_960 + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 byte [rbp+0x960] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_816 + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 byte [rbp+0x816] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_100 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 qword [rbp+0x100] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_807 + sizeof(uint8_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 byte [rbp+0x807] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_758 + sizeof(uint64_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 qword [rbp+0x758] outside the frame slot range");
static_assert(kStack_6722cb0_c08_off_79C + sizeof(uint32_t) <= kStack_6722cb0_slot_hi,
              "chunk c08 dword [rbp+0x79C] outside the frame slot range");

// Global data addresses read by this chunk.
constexpr uint32_t kData_6722cb0_eec8060 = 0xEEC8060;  // float (movss xmm7, xmm10)
constexpr uint32_t kData_6722cb0_efd32f0 = 0xEFD32F0;  // double (movsd xmm8, xmm11)
constexpr uint32_t kData_6722cb0_f0a4080 = 0xF0A4080;  // 16 bytes (movaps xmm9)
constexpr uint32_t kData_6722cb0_efc13a4 = 0xEFC13A4;  // float (movss xmm13)
constexpr uint32_t kData_6722cb0_f0b8740 = 0xF0B8740;  // 16 bytes (movaps xmm14)

// Chunk state passed to the step function of chunk c08 (range 0x6722ff0..0x67230b0).
// Live-in registers at 0x6722ff0 (docs/data/native_chunks/6722cb0.tsv line 9):
//   r14, rax, rbp, rbx, rsi ; rsp is the stack pointer itself (implicit, frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
struct alignas(8) ChunkState_6722cb0_c08 {
    uintptr_t r14;   // +0x00
    uintptr_t rax;   // +0x08
    uintptr_t rbp;   // +0x10
    uintptr_t rbx;   // +0x18
    uintptr_t rsi;   // +0x20
};

static_assert(sizeof(ChunkState_6722cb0_c08) == 0x28, "ChunkState_6722cb0_c08 size mismatch");
static_assert(offsetof(ChunkState_6722cb0_c08, r14) == 0x00, "ChunkState_6722cb0_c08 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c08, rsi) == 0x20, "ChunkState_6722cb0_c08 rsi offset mismatch");

// Signature of the chunk step function: reads the live-in registers, executes [0x6722ff0, 0x67230b0),
// writes the live-in registers back into the same struct. rsp is not part of the passed state.
// The chunk also produces live-out values for r12, r13, r15, rdi, rax, rbx consumed by successor chunk c09.
static inline void sub_6722cb0_chunk_c08(ChunkState_6722cb0_c08& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9;
// dossier: no return value; dominant exit loops back to 0x6722d79). Exact scalar types of a1..a4 are
// pinned by caller analysis, not by this chunk.
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..206; this unit provides chunk c08 (0x6722ff0..0x67230b0). Footprint = nullptr
// until the assembled function's writes are enumerated.
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
