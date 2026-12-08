#pragma once
// Layout constants for sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), range [0x6722cb0, 0x672a464), size 0x77b4.
// Chunk 50/207 (unit c49): 0x6725bed..0x6725c04 (0x55 bytes, 5 instructions, 1 call).
// Frame: 0x998-byte frame below entry rsp; rbp = rsp + 0x80 after the prologue; [rbp+0x568] is the value Element.
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760710.h"

namespace native {
namespace framebuilder {

constexpr uint64_t kOff_6722cb0_c49_pool = 0x768;   // 0x6725bed  lea rcx,[r14+0x768]  (VecBase pool base, DrawItem.h +0x768)
constexpr uint64_t kOff_6722cb0_c49_slot = 0x568;   // 0x6725bf7  lea r8,[rbp+0x568]  (value Element)
constexpr uintptr_t kNext_6722cb0_c49 = 0x6725c04;  // fallthrough successor = first instruction of chunk 51

// Callee in the lift set: 0x6760710 sub_6760710(VecBase* self, Element* where, Element* value) -> Element*
// (native::helpers::sub_6760710.h). Called as sub_6760710(r14 + 0x768, rdi, &[rbp+0x568]); result in RAX.

// Chunk state for 0x6725bed..0x6725c04 (unit c49).
// Live-in at 0x6725bed: r14 (VecBase pool base), rdi (destination Element*), rbp (frame pointer; [rbp+0x568]
// holds the value Element). Live-out: slot_568 = [rbp+0x568] as written through the callee's R8 pointer,
// rax = sub_6760710's return value (new Element end). No branches: successor is always 0x6725c04.
struct alignas(8) ChunkState_6722cb0_c49 {
    uintptr_t r14;                       // +0x00 IN  r14 at chunk entry
    uintptr_t rdi;                       // +0x08 IN  rdi at chunk entry
    uintptr_t rbp;                       // +0x10 IN  rbp at chunk entry
    native::helpers::Element slot_568;   // +0x18 IN/OUT image of [rbp+0x568], passed by address to sub_6760710
    native::helpers::Element* rax;        // +0xA0 OUT return value of sub_6760710
};

static_assert(offsetof(ChunkState_6722cb0_c49, r14) == 0x00, "ChunkState_6722cb0_c49 r14 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c49, rdi) == 0x08, "ChunkState_6722cb0_c49 rdi offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c49, rbp) == 0x10, "ChunkState_6722cb0_c49 rbp offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c49, slot_568) == 0x18, "ChunkState_6722cb0_c49 slot_568 offset mismatch");
static_assert(offsetof(ChunkState_6722cb0_c49, rax) == 0xA0, "ChunkState_6722cb0_c49 rax offset mismatch");
static_assert(sizeof(ChunkState_6722cb0_c49) == 0xA8, "ChunkState_6722cb0_c49 size mismatch");

// Chunk step: executes [0x6725bed, 0x6725c04), writes the live-out state, returns the successor RVA.
static inline uintptr_t sub_6722cb0_chunk_c49(ChunkState_6722cb0_c49& s);

} // namespace framebuilder
} // namespace native

// Signature of the assembled function sub_6722cb0 (x64 Microsoft ABI: a1=rcx, a2=rdx, a3=r8d, a4=r9).
namespace native {
void sub_6722cb0(void* rcx, void* rdx, void* r8, uintptr_t r9);
}

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722cb0, native::sub_6722cb0, nullptr);
