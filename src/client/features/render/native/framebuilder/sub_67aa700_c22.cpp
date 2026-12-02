// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac71f..0x67ac72f
// Unit X4.67aa700.c22 -- chunk 22/50 (RenderChunkFogAlpha draw-builder part 23/50; 16 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c22 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c22.h"

namespace native {
namespace boundary {

// sub_5aba6d0 (0x5aba6d0, stl boundary, docs/data/native_boundary.tsv line 278): STL callee of
// 0x67ac729 `call 0x5ABA6D0`. Arguments are the live-in register arguments rcx (set to rsi by
// 0x67ac71f `mov rcx,rsi`), rdx, r8 (set to rbp + 0x280 by 0x67ac722 `lea r8,[rbp+0x280]`) and
// r9; the return lands in rax. Resolved via Sigs.json anchor "sub_5aba6d0". static: one
// definition per translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_5aba6d0("sub_5aba6d0");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ac71f..0x67ac72f : RenderChunkFogAlpha draw-builder, chunk 22/50 (16 bytes, four
// instructions). Live-in state at 0x67ac71f (docs/data/native_chunks/67aa700.tsv line 24):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads
// rsi (0x67ac71f `mov rcx,rsi`), rbp (0x67ac722 `lea r8,[rbp+0x280]`), rdx and r9 (call
// arguments of 0x67ac729 `call 0x5ABA6D0` to stl boundary sub_5aba6d0), writes rax with the
// call return; rcx and r8 are written as call arguments and dead at 0x67ac72f.
//   0x67ac71f  mov rcx,rsi      rcx = rsi
//   0x67ac722  lea r8,[rbp+0x280]   r8 = rbp + 0x280
//   0x67ac729  call 0x5ABA6D0   rax = sub_5aba6d0(rcx, rdx, r8, r9)  (stl boundary, verbatim
//                                quote below)
//   0x67ac72e  nop               no architectural effect
//   State out: rax = boundary::sub_5aba6d0((void*)s.rsi, (void*)s.rdx, (void*)(s.rbp + 0x280),
//              (void*)s.r9); rcx = s.rsi and r8 = s.rbp + 0x280 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac729  call 0x5ABA6D0 (stl boundary wrapper,
//   verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac71f  mov rcx,rsi
//   Last instruction of the range:  0x67ac72e  nop
static inline void sub_67aa700_chunk_c22(ChunkState_67aa700_c22& s) {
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
    (void)r14;
    (void)r15;
    (void)rbx;
    (void)rdi;

    // 0x67ac71f..0x67ac72f
    // 0x67ac71f  mov rcx,rsi
    rcx = rsi;                                 // 0x67ac71f  mov rcx,rsi
    // 0x67ac722  lea r8,[rbp+0x280]
    r8 = rbp + 0x280;                          // 0x67ac722  lea r8,[rbp+0x280]
    // 0x67ac729  call 0x5ABA6D0
    s.rax = boundary::sub_5aba6d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ac729  call 0x5ABA6D0
    // 0x67ac72e  nop
    // nop has no architectural effect.         // 0x67ac72e  nop

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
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
// Verbatim instruction quotes for liftcheck (range 0x67ac71f..0x67ac72f; first instruction of the
// range: 0x67ac71f  mov rcx,rsi; last instruction of the range: 0x67ac72e  nop):
// one call in the range, quoted verbatim (target sub_5aba6d0 is an stl boundary,
// docs/data/native_boundary.tsv line 278):
0x67ac71f  mov rcx,rsi
0x67ac722  lea r8,[rbp+0x280]
0x67ac729  call 0x5ABA6D0
0x67ac72e  nop
#endif
