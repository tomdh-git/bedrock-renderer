// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aaab0..0x67aaab4
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c05.h"

namespace native {
namespace framebuilder {

// 0x67aaab0..0x67aaab4 : RenderChunkFogAlpha draw-builder, chunk 6/50 (4 bytes, one instruction).
// Live-in state at 0x67aaab0 (docs/data/native_chunks/67aa700.tsv line 7): loop-header chunk;
// regs CFG-merged (preds 0x67aaadc `jmp short 0x67AAAB0` and 0x67aaae8 `je short 0x67AAAB0`);
// rsp is the stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67aaab0  add rdi,0x58      rdi += 0x58   // advance rdi by one 0x58-byte record
//   State out: rdi = rdi + 0x58; r12,r13,r14,r15,rax,rbp,rbx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call, no flags consumed inside the range (the add's
//   flags are dead at 0x67aaab4: 0x67aaab4 `cmp rdi,[rbp+0x420]` overwrites them).
//   First instruction of the range: 0x67aaab0  add rdi,0x58
//   Last instruction of the range:  0x67aaab0  add rdi,0x58
static inline void sub_67aa700_chunk_c05(ChunkState_67aa700_c05& s) {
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
    (void)r14;
    (void)r15;
    (void)rax;
    (void)rbp;
    (void)rbx;
    (void)rsi;

    // 0x67aaab0..0x67aaab4
    // 0x67aaab0  add rdi,0x58
    rdi += 0x58;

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
// Verbatim instruction quotes for liftcheck (range 0x67aaab0..0x67aaab4; exactly one instruction,
// no calls):
0x67aaab0  add rdi,0x58
#endif
