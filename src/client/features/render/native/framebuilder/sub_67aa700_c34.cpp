// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67acbfb..0x67acc0f
// Unit X4.67aa700.c34 -- chunk 35/50 (RenderChunkFogAlpha draw-builder part 35/50; 20 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c34 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c34.h"

namespace native {
namespace boundary {

// sub_1ef6f90 (0x1ef6f90, stl boundary, docs/data/native_boundary.tsv line 210): STL callee of
// 0x67acc09 `call 0x1EF6F90`. Arguments rcx (= rsi + 0x8A0 by 0x67acbfb `lea rcx,[rsi+0x8A0]`),
// rdx (live-in), r8 (= rbp + 0x628 by 0x67acc02 `lea r8,[rbp+0x628]`) and r9 (live-in); the return
// lands in rax. Resolved via Sigs.json anchor "sub_1ef6f90". static: one definition per
// translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_1ef6f90("sub_1ef6f90");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67acbfb..0x67acc0f : RenderChunkFogAlpha draw-builder, chunk 35/50 (20 bytes, four
// instructions). Live-in state at 0x67acbfb (docs/data/native_chunks/67aa700.tsv line 36):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads rsi
// (0x67acbfb `lea rcx,[rsi+0x8A0]`) and rbp (0x67acc02 `lea r8,[rbp+0x628]`); rcx and r8 become
// call arguments 1 and 3 of 0x67acc09 `call 0x1EF6F90` (stl boundary sub_1ef6f90), rdx and r9 are
// live-in call arguments 2 and 4; the return lands in rax.
//   0x67acbfb  lea rcx,[rsi+0x8A0]      rcx = rsi + 0x8A0
//   0x67acc02  lea r8,[rbp+0x628]       r8 = rbp + 0x628
//   0x67acc09  call 0x1EF6F90           rax = sub_1ef6f90(rcx, rdx, r8, r9) (stl boundary,
//                                        verbatim quote below)
//   0x67acc0e  nop                      no architectural effect
//   State out: rax = boundary::sub_1ef6f90((void*)(s.rsi + 0x8A0), (void*)s.rdx,
//                                          (void*)(s.rbp + 0x628), (void*)s.r9); rcx = s.rsi +
//                                          0x8A0 and r8 = s.rbp + 0x628 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67acc09  call 0x1EF6F90 (stl boundary wrapper,
//   verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67acbfb  lea rcx,[rsi+0x8A0]
//   Last instruction of the range:  0x67acc0e  nop
static inline void sub_67aa700_chunk_c34(ChunkState_67aa700_c34& s) {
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

    // 0x67acbfb..0x67acc0f
    // 0x67acbfb  lea rcx,[rsi+0x8A0]
    rcx = rsi + 0x8A0;                        // 0x67acbfb  lea rcx,[rsi+0x8A0]
    // 0x67acc02  lea r8,[rbp+0x628]
    r8 = rbp + 0x628;                         // 0x67acc02  lea r8,[rbp+0x628]
    // 0x67acc09  call 0x1EF6F90
    s.rax = boundary::sub_1ef6f90((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67acc09  call 0x1EF6F90
    // 0x67acc0e  nop
    // nop has no architectural effect.         // 0x67acc0e  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67acbfb..0x67acc0f; first instruction of the
// range: 0x67acbfb  lea rcx,[rsi+0x8A0]; last instruction of the range: 0x67acc0e  nop):
// one call in the range, quoted verbatim (target sub_1ef6f90 is an stl boundary,
// docs/data/native_boundary.tsv line 210):
0x67acbfb  lea rcx,[rsi+0x8A0]
0x67acc02  lea r8,[rbp+0x628]
0x67acc09  call 0x1EF6F90
0x67acc0e  nop
#endif
