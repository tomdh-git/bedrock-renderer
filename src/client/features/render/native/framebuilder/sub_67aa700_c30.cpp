// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac964..0x67ac974
// Unit X4.67aa700.c30 -- chunk 30/50 (RenderChunkFogAlpha draw-builder part 31/50; 16 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c30 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c30.h"

namespace native {
namespace boundary {

// sub_5aba6d0 (0x5aba6d0, stl boundary, docs/data/native_boundary.tsv line 278): STL callee of
// 0x67ac96e `call 0x5ABA6D0`. Arguments are rcx (= r14 from 0x67ac964), rdx (from state),
// r8 (= rbp + 0x280 from 0x67ac967) and r9 (from state); the return lands in rax. Resolved via
// Sigs.json anchor "sub_5aba6d0" (testbed falls back to imageBase + 0x5aba6d0). static: one
// definition per translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_5aba6d0("sub_5aba6d0");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ac964..0x67ac974 : RenderChunkFogAlpha draw-builder, chunk 30/50 (16 bytes, four
// instructions). Live-in state at 0x67ac964 (docs/data/native_chunks/67aa700.tsv line 32):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// moves r14 into rcx (0x67ac964 `mov rcx,r14`), computes r8 = rbp + 0x280
// (0x67ac967 `lea r8,[rbp+0x280]`), calls stl boundary sub_5aba6d0(rcx, rdx, r8, r9) whose
// return lands in rax (0x67ac96e `call 0x5ABA6D0`), then executes a nop (0x67ac973 `nop`).
//   0x67ac964  mov rcx,r14        rcx = r14
//   0x67ac967  lea r8,[rbp+0x280] r8 = rbp + 0x280
//   0x67ac96e  call 0x5ABA6D0     rax = boundary::sub_5aba6d0(rcx, rdx, r8, r9)  (stl boundary,
//                                  verbatim quote below)
//   0x67ac973  nop                no architectural effect
//   State out: rax = sub_5aba6d0(r14, s.rdx, s.rbp + 0x280, s.r9); rcx = s.r14; r8 = s.rbp +
//              0x280; r12,r13,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac96e  call 0x5ABA6D0 (stl boundary,
//   wrapper defined in this file; verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac964  mov rcx,r14
//   Last instruction of the range:  0x67ac973  nop
static inline void sub_67aa700_chunk_c30(ChunkState_67aa700_c30& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r12;
    (void)r13;
    (void)r15;
    (void)rbx;
    (void)rdi;
    (void)rsi;

    // 0x67ac964..0x67ac974
    // 0x67ac964  mov rcx,r14
    rcx = r14;                                                    // 0x67ac964  mov rcx,r14
    // 0x67ac967  lea r8,[rbp+0x280]
    r8 = rbp + 0x280;                                             // 0x67ac967  lea r8,[rbp+0x280]
    // 0x67ac96e  call 0x5ABA6D0
    rax = boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0x67ac96e  call 0x5ABA6D0
    // 0x67ac973  nop
    // nop has no architectural effect.                            // 0x67ac973  nop

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ac964..0x67ac974; first instruction of the
// range: 0x67ac964  mov rcx,r14; last instruction of the range: 0x67ac973  nop):
// one call in the range, quoted verbatim (target sub_5aba6d0 is an stl boundary):
0x67ac964  mov rcx,r14
0x67ac967  lea r8,[rbp+0x280]
0x67ac96e  call 0x5ABA6D0
0x67ac973  nop
#endif
