#pragma once
// Layout constants for sub_55f1450 "VV frame-graph builder (giant)" (frame-graph), range [0x55f1450, 0x563f594), size 0x4e144.
// Chunk 54/54: range [0x563f567, 0x563f594).
// Frame: prologue 0x55f1450 push rbx,rsi,rdi,r12-r15,rbp + sub rsp,0x3398 + lea rbp,[rsp+0x80]; 0x3398-byte frame below entry rsp.
// Stack slots referenced: [rbp+0x27A0], [rbp+0x27A8]. Saved xmm6..xmm15 at [rbp+0x3270..0x3300].
#include <cstddef>
#include <cstdint>
#include "client/features/render/native/Lift.h"

namespace native {
namespace passes {

constexpr uint32_t kFrame_55f1450_size = 0x3398;
constexpr uint32_t kFrame_55f1450_rbp_rsp_off = 0x80;
constexpr uint64_t kStack_55f1450_slot_lo = 0x27A0;  // [rbp+0x27A0] lowest stack slot used in this chunk
constexpr uint64_t kStack_55f1450_slot_hi = 0x27B8;  // [rbp+0x27B8] highest stack slot used in this chunk (16 bytes at +0x27A8)
constexpr uint64_t kXmmSave_55f1450_lo = 0x3270;     // [rbp+0x3270] first saved xmm slot (xmm6)
constexpr uint64_t kXmmSave_55f1450_hi = 0x3300;     // [rbp+0x3300] last saved xmm slot (xmm15)

// Data slots referenced in this chunk [V: rdis dis 0x563f567..0x563f594]:
//   0xF08E738: loaded into rax, stored at [rbp+0x27A0], then passed as rcx to sub_eec6d80
//   0xFB3B080: loaded into rdx, passed as rdx to sub_eec6d80
//   0xF9A8A18: indirect call target for sub_eec6d80 (jmp qword ptr [0xF9A8A18])
constexpr std::uintptr_t kRvaDataF08E738 = 0xF08E738;
constexpr std::uintptr_t kRvaDataFB3B080 = 0xFB3B080;
constexpr std::uintptr_t kRvaSubEec6d80Slot = 0xF9A8A18;
static_assert(kRvaDataF08E738 == 0xF08E738, "sub_55f1450_c53: data_f08e738 RVA");
static_assert(kRvaDataFB3B080 == 0xFB3B080, "sub_55f1450_c53: data_fb3b080 RVA");
static_assert(kRvaSubEec6d80Slot == 0xF9A8A18, "sub_55f1450_c53: sub_eec6d80 slot RVA");

// Chunk state passed to the step function of chunk 54/54 (range 0x563f567..0x563f594).
// Live-in registers at 0x563f567 (per function prologue and CFG): rbx, rbp, rdi, rsi, r12, r13, r14, r15
// (callee-saved, preserved throughout); rsp is the stack pointer (implicit, frame-live).
// The chunk reads/writes: rbp (base for stack slots), rax, rdx, rcx, xmm0.
// Call to sub_eec6d80 (boundary, indirect via data slot 0xF9A8A18) may clobber caller-saved registers.
struct alignas(8) ChunkState_55f1450_c53 {
    uintptr_t rbx;   // +0x00
    uintptr_t rbp;   // +0x08
    uintptr_t rdi;   // +0x10
    uintptr_t rsi;   // +0x18
    uintptr_t r12;   // +0x20
    uintptr_t r13;   // +0x28
    uintptr_t r14;   // +0x30
    uintptr_t r15;   // +0x38
    uintptr_t rax;   // +0x40
    uintptr_t rdx;   // +0x48
    uintptr_t rcx;   // +0x50
    // xmm0 is not passed in state (caller-saved, scratch); int3 at end is a trap.
};

static_assert(sizeof(ChunkState_55f1450_c53) == 0x58, "ChunkState_55f1450_c53 size mismatch");
static_assert(offsetof(ChunkState_55f1450_c53, rbx) == 0x00, "ChunkState_55f1450_c53 rbx offset");
static_assert(offsetof(ChunkState_55f1450_c53, r15) == 0x38, "ChunkState_55f1450_c53 r15 offset");
static_assert(offsetof(ChunkState_55f1450_c53, rcx) == 0x50, "ChunkState_55f1450_c53 rcx offset");

// Signature of the chunk step function: reads live-in registers, executes [0x563f567, 0x563f594),
// writes live-out registers back into the same struct. rsp is not part of the passed state.
static inline void sub_55f1450_chunk_c53(ChunkState_55f1450_c53& s);

} // namespace passes
} // namespace native

// Forward declaration of the boundary callee (indirect via data slot 0xF9A8A18).
// sub_eec6d80: jmp qword ptr [0xF9A8A18]; target resolved at call time per brief rule 69.
namespace native {
namespace boundary {
void sub_eec6d80(void* rcx, void* rdx);
} // namespace boundary

// Assembled function signature (x64 Microsoft ABI: rcx=this, rdx=arg1, r8=arg2, r9=arg3; no return).
void sub_55f1450(void* rcx, void* rdx, void* r8, uintptr_t r9);

} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks 0..53; this unit provides chunk 54 (0x563f567..0x563f594).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_55f1450, "sub_55f1450", 0x55f1450, native::sub_55f1450, nullptr);