// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6725bed..0x6725c04
// Unit X4.6722cb0.c49 -- chunk 50/207 (RenderChunkFogAlpha draw-builder part 50/207; 0x55 bytes, 5 instructions, 1 call).
// Static inline step function; live state in ChunkState_6722cb0_c49 (docs/functions/6722cb0.md 'Chunk state (unit c49)').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c49.h"

namespace native {
namespace framebuilder {

static inline uintptr_t sub_6722cb0_chunk_c49(ChunkState_6722cb0_c49& s) {
    // 0x6725bed  lea rcx,[r14+0x768]
    void* rcx = reinterpret_cast<void*>(s.r14 + kOff_6722cb0_c49_pool);
    // 0x6725bf4  mov rdx,rdi
    void* rdx = reinterpret_cast<void*>(s.rdi);
    // 0x6725bf7  lea r8,[rbp+0x568]
    native::helpers::Element* r8 = &s.slot_568;
    // 0x6725bfe  call 0x6760710
    s.rax = native::helpers::sub_6760710(reinterpret_cast<native::helpers::VecBase*>(rcx),
                                         reinterpret_cast<native::helpers::Element*>(rdx), r8);
    // 0x6725c03  nop
    return kNext_6722cb0_c49;
}

static_assert(sizeof(ChunkState_6722cb0_c49) == 0xA8, "chunk state size");

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725bed..0x6725c04; 5 instructions, 1 call):
// First instruction of the range: 0x6725bed  lea rcx,[r14+0x768]
0x6725bed  lea rcx,[r14+0x768]
0x6725bf4  mov rdx,rdi
0x6725bf7  lea r8,[rbp+0x568]
0x6725bfe  call 0x6760710
0x6725c03  nop
// Last instruction of the range: 0x6725c03  nop
#endif
