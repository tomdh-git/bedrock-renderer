// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac3b6..0x67ac3ca
// Unit X4.67aa700.c10 -- chunk 10/50 (RenderChunkFogAlpha draw-builder part 11/50; 20 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c10 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c10.h"

namespace native {
namespace boundary {

// sub_1770a70 (0x1770a70, stl boundary, docs/data/native_boundary.tsv line 200): STL callee of
// 0x67ac3c4 `call 0x1770A70`. Arguments: rcx = rsi + 0x678 (formed in the chunk),
// rdx = live-in call argument, r8 = rbp + 0x494 (formed in the chunk), r9 = live-in call
// argument; the return lands in rax. Resolved via Sigs.json anchor "sub_1770a70" (testbed falls
// back to imageBase + 0x1770a70). static: one definition per translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_1770a70("sub_1770a70");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ac3b6..0x67ac3ca : RenderChunkFogAlpha draw-builder, chunk 10/50 (20 bytes, four
// instructions). Live-in state at 0x67ac3b6 (docs/data/native_chunks/67aa700.tsv line 12):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads rsi and rbp, forms rcx = rsi + 0x678 (0x67ac3b6 `lea rcx,[rsi+0x678]`) and
// r8 = rbp + 0x494 (0x67ac3bd `lea r8,[rbp+0x494]`), calls stl boundary sub_1770a70 with
// (rcx, rdx, r8, r9) at 0x67ac3c4 `call 0x1770A70` whose return lands in rax, then executes a
// nop (0x67ac3c9 `nop`). rcx and r8 are dead at 0x67ac3ca: the next chunk overwrites rcx at
// 0x67ac3ca `mov rcx,[0x1233E1B0]`. rax holds the call return at chunk end.
//   0x67ac3b6  lea rcx,[rsi+0x678]      rcx = rsi + 0x678
//   0x67ac3bd  lea r8,[rbp+0x494]       r8 = rbp + 0x494
//   0x67ac3c4  call 0x1770A70           rax = sub_1770a70(rcx, rdx, r8, r9)   (stl boundary,
//                                        verbatim quote below)
//   0x67ac3c9  nop                      no architectural effect
//   State out: rax = sub_1770a70(s.rsi + 0x678, s.rdx, s.rbp + 0x494, s.r9); rcx = s.rsi + 0x678
//              and r8 = s.rbp + 0x494 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac3c4  call 0x1770A70 (stl boundary,
//   defined above in namespace boundary; verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac3b6  lea rcx,[rsi+0x678]
//   Last instruction of the range:  0x67ac3c9  nop
static inline void sub_67aa700_chunk_c10(ChunkState_67aa700_c10& s) {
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
    (void)rbp;
    (void)rbx;
    (void)rdi;
    (void)rcx;

    // 0x67ac3b6..0x67ac3ca
    // 0x67ac3b6  lea rcx,[rsi+0x678]
    rcx = rsi + 0x678;                          // 0x67ac3b6  lea rcx,[rsi+0x678]
    // 0x67ac3bd  lea r8,[rbp+0x494]
    r8 = rbp + 0x494;                           // 0x67ac3bd  lea r8,[rbp+0x494]
    // 0x67ac3c4  call 0x1770A70
    rax = boundary::sub_1770a70((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ac3c4  call 0x1770A70
    // 0x67ac3c9  nop
    // nop has no architectural effect.          // 0x67ac3c9  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67ac3b6..0x67ac3ca; first instruction of the
// range: 0x67ac3b6  lea rcx,[rsi+0x678]; last instruction of the range: 0x67ac3c9  nop):
// one call in the range, quoted verbatim (target sub_1770a70 is an stl boundary per
// docs/data/native_boundary.tsv line 200):
0x67ac3b6  lea rcx,[rsi+0x678]
0x67ac3bd  lea r8,[rbp+0x494]
0x67ac3c4  call 0x1770A70
0x67ac3c9  nop
#endif
