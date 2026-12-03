// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac690..0x67ac6a4
// Unit X4.67aa700.c20 -- chunk 21/50 (RenderChunkFogAlpha draw-builder part 21/50; 20 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c20 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c20.h"

namespace native {
namespace boundary {

// sub_1ef6f90 (0x1ef6f90, stl boundary, docs/data/native_boundary.tsv line 210): STL callee of
// 0x67ac69e `call 0x1EF6F90`. Arguments are the live-in register arguments rcx (set to
// r14 + 0x690 by 0x67ac690 `lea rcx,[r14+0x690]`), rdx, r8 (set to rbp + 0x4D0 by
// 0x67ac697 `lea r8,[rbp+0x4D0]`) and r9; the return lands in rax. Resolved via Sigs.json
// anchor "sub_1ef6f90". static: one definition per translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_1ef6f90("sub_1ef6f90");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ac690..0x67ac6a4 : RenderChunkFogAlpha draw-builder, chunk 21/50 (20 bytes, four
// instructions). Live-in state at 0x67ac690 (docs/data/native_chunks/67aa700.tsv line 22):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads
// r14 (0x67ac690 `lea rcx,[r14+0x690]`), rbp (0x67ac697 `lea r8,[rbp+0x4D0]`), rdx and r9 (call
// arguments of 0x67ac69e `call 0x1EF6F90` to stl boundary sub_1ef6f90), writes rax with the
// call return; rcx and r8 are written as call arguments and dead at 0x67ac6a4.
//   0x67ac690  lea rcx,[r14+0x690]      rcx = r14 + 0x690
//   0x67ac697  lea r8,[rbp+0x4D0]       r8 = rbp + 0x4D0
//   0x67ac69e  call 0x1EF6F90   rax = sub_1ef6f90(rcx, rdx, r8, r9)  (stl boundary, verbatim
//                                quote below)
//   0x67ac6a3  nop               no architectural effect
//   State out: rax = boundary::sub_1ef6f90((void*)(s.r14 + 0x690), (void*)s.rdx,
//                                          (void*)(s.rbp + 0x4D0), (void*)s.r9);
//              rcx = s.r14 + 0x690 and r8 = s.rbp + 0x4D0 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac69e  call 0x1EF6F90 (stl boundary wrapper,
//   verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac690  lea rcx,[r14+0x690]
//   Last instruction of the range:  0x67ac6a3  nop
static inline void sub_67aa700_chunk_c20(ChunkState_67aa700_c20& s) {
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
    (void)rsi;
    (void)rbx;
    (void)rdi;

    // 0x67ac690..0x67ac6a4
    // 0x67ac690  lea rcx,[r14+0x690]
    rcx = s.r14 + 0x690;                            // 0x67ac690  lea rcx,[r14+0x690]
    // 0x67ac697  lea r8,[rbp+0x4D0]
    r8 = rbp + 0x4D0;                               // 0x67ac697  lea r8,[rbp+0x4D0]
    // 0x67ac69e  call 0x1EF6F90
    s.rax = boundary::sub_1ef6f90((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ac69e  call 0x1EF6F90
    // 0x67ac6a3  nop
    // nop has no architectural effect.              // 0x67ac6a3  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67ac690..0x67ac6a4; first instruction of the
// range: 0x67ac690  lea rcx,[r14+0x690]; last instruction of the range: 0x67ac6a3  nop):
// one call in the range, quoted verbatim (target sub_1ef6f90 is an stl boundary,
// docs/data/native_boundary.tsv line 210):
0x67ac690  lea rcx,[r14+0x690]
0x67ac697  lea r8,[rbp+0x4D0]
0x67ac69e  call 0x1EF6F90
0x67ac6a3  nop
#endif
