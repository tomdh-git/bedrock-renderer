// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722fdc..0x6722ff0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c07.h"

namespace native {
namespace framebuilder {

// 0x6722fdc..0x6722ff0 : RenderChunkFogAlpha draw-builder, chunk 7/207 (0x14 bytes, two instructions).
// Live-in state at 0x6722fdc (docs/data/native_chunks/6722cb0.tsv line 8): r14,rax,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// The chunk zeroes two 32-bit stack-frame counters: [rbp+0x7FC] and [rbp+0x800]. No calls, no register writes.
// First instruction of the range: 0x6722fdc  mov dword ptr [rbp+0x7FC],0
// Last instruction of the range:  0x6722fe6  mov dword ptr [rbp+0x800],0
static inline void sub_6722cb0_chunk_c07(ChunkState_6722cb0_c07& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    (void)r14; (void)rax; (void)rbx; (void)rsi;

    // 0x6722fdc..0x6722ff0
    // 0x6722fdc  mov dword ptr [rbp+0x7FC],0
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_off_7FC) = 0;
    // 0x6722fe6  mov dword ptr [rbp+0x800],0
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_off_800) = 0;

    s.r14 = r14;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722fdc..0x6722ff0; the range holds exactly two instructions):
0x6722fdc  mov dword ptr [rbp+0x7FC],0
0x6722fe6  mov dword ptr [rbp+0x800],0
#endif
