// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67acb1c..0x67acb33
// Unit X4.67aa700.c32 -- chunk 33/50 (RenderChunkFogAlpha draw-builder part 33/50; 0x17 bytes,
// five instructions). Static inline step function; live state in
// ChunkState_67aa700_c32 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c32.h"

namespace native {
namespace boundary {

// sub_14db710 (0x14db710, stl boundary, docs/data/native_boundary.tsv line 192): STL callee of
// 0x67acb2d `call 0x14db710`. Arguments are rcx = rsi + 0x630 (0x67acb1c `mov rcx,rsi` +
// 0x67acb1f `add rcx,0x630`), rdx (live-in), r8 = rbp + 0x490 (0x67acb26 `lea r8,[rbp+0x490]`),
// r9 (live-in); the return lands in rax. Resolved via Sigs.json anchor "sub_14db710".
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_14db710("sub_14db710");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67acb1c..0x67acb33 : RenderChunkFogAlpha draw-builder, chunk 33/50 (0x17 bytes, five
// instructions). Live-in state at 0x67acb1c (docs/data/native_chunks/67aa700.tsv line 34):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads rsi (0x67acb1c `mov rcx,rsi`), rbp (0x67acb26 `lea r8,[rbp+0x490]`), rdx and r9 (call
// arguments of 0x67acb2d `call 0x14db710`, stl boundary sub_14db710), writes rax with the
// call return; rcx and r8 are written as call arguments and dead at 0x67acb33 (0x67acb33
// `mov rcx,[0x1233E1B0]` overwrites rcx).
//   0x67acb1c  mov rcx,rsi           rcx = rsi
//   0x67acb1f  add rcx,0x630         rcx = rsi + 0x630
//   0x67acb26  lea r8,[rbp+0x490]    r8 = rbp + 0x490
//   0x67acb2d  call 0x14DB710        rax = sub_14db710(rcx, rdx, r8, r9)  (stl boundary,
//                                     verbatim quote below)
//   0x67acb32  nop                   no architectural effect
//   State out: rax = boundary::sub_14db710((void*)(rsi + 0x630), (void*)rdx,
//              (void*)(rbp + 0x490), (void*)r9); rcx = rsi + 0x630 and r8 = rbp + 0x490
//              (dead at chunk end); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged;
//              rsp unchanged.
//   No memory read, no memory write. One call: 0x67acb2d  call 0x14DB710 (stl boundary
//   wrapper, verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67acb1c  mov rcx,rsi
//   Last instruction of the range:  0x67acb32  nop
static inline void sub_67aa700_chunk_c32(ChunkState_67aa700_c32& s) {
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

    // 0x67acb1c..0x67acb33
    // 0x67acb1c  mov rcx,rsi
    rcx = rsi;                                        // 0x67acb1c  mov rcx,rsi
    // 0x67acb1f  add rcx,0x630
    rcx = rcx + 0x630;                                // 0x67acb1f  add rcx,0x630
    // 0x67acb26  lea r8,[rbp+0x490]
    r8 = rbp + 0x490;                                 // 0x67acb26  lea r8,[rbp+0x490]
    // 0x67acb2d  call 0x14DB710
    s.rax = boundary::sub_14db710((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67acb2d  call 0x14DB710
    // 0x67acb32  nop
    // nop has no architectural effect.               // 0x67acb32  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67acb1c..0x67acb33; first instruction of the
// range: 0x67acb1c  mov rcx,rsi; last instruction of the range: 0x67acb32  nop):
// one call in the range, quoted verbatim (target sub_14db710 is an stl boundary,
// docs/data/native_boundary.tsv line 192):
0x67acb1c  mov rcx,rsi
0x67acb1f  add rcx,0x630
0x67acb26  lea r8,[rbp+0x490]
0x67acb2d  call 0x14DB710
0x67acb32  nop
#endif
