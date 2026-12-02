// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad160..0x67ad164
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c38.h"

namespace native {
namespace framebuilder {

// 0x67ad160..0x67ad164 : RenderChunkFogAlpha draw-builder, chunk 39/50 (4 bytes, one instruction).
// Live-in state at 0x67ad160 (docs/data/native_chunks/67aa700.tsv line 40): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack pointer
// (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67ad160  add r14,0x28      r14 += 0x28
//   State out: r14 = r14 + 0x28; r12,r13,r15,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call inside the range; the add's flags are dead at
//   0x67ad164 because 0x67ad164 `cmp r14,r12` overwrites them.
//   First instruction of the range: 0x67ad160  add r14,0x28
//   Last instruction of the range:  0x67ad160  add r14,0x28
static inline void sub_67aa700_chunk_c38(ChunkState_67aa700_c38& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12;
    (void)r13;
    (void)r15;
    (void)rax;
    (void)rbp;
    (void)rbx;
    (void)rdi;
    (void)rsi;

    // 0x67ad160..0x67ad164
    // 0x67ad160  add r14,0x28
    r14 += 0x28;

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ad160..0x67ad164; exactly one instruction,
// no calls):
0x67ad160  add r14,0x28
#endif
