// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac446..0x67ac45a
// Unit X4.67aa700.c12 -- chunk 12/50 (RenderChunkFogAlpha draw-builder part 13/50; 0x14 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c12 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c12.h"

namespace native {
namespace boundary {

// sub_1770a70 (0x1770a70, stl boundary, docs/data/native_boundary.tsv line 200): STL callee of
// 0x67ac454 `call 0x1770A70`. Arguments are rcx = rsi + 0x678 (set by
// 0x67ac446 `lea rcx,[rsi+0x678]`), rdx (live-in), r8 = rbp + 0x4A0 (set by
// 0x67ac44d `lea r8,[rbp+0x4A0]`) and r9 (live-in); the return lands in rax. Resolved via
// Sigs.json anchor "sub_1770a70". static: one definition per translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_1770a70("sub_1770a70");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ac446..0x67ac45a : RenderChunkFogAlpha draw-builder, chunk 12/50 (0x14 bytes, four
// instructions). Live-in state at 0x67ac446 (docs/data/native_chunks/67aa700.tsv line 14):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads rsi and rbp, builds the stl boundary call's rcx/r8 from them, forwards rdx/r9 as the
// other two arguments, and writes rax with the call return.
//   0x67ac446  lea rcx,[rsi+0x678]      rcx = rsi + 0x678
//   0x67ac44d  lea r8,[rbp+0x4A0]       r8 = rbp + 0x4A0
//   0x67ac454  call 0x1770A70           rax = sub_1770a70(rcx, rdx, r8, r9) (stl boundary,
//                                       verbatim quote below)
//   0x67ac459  nop                      no architectural effect
//   State out: rax = boundary::sub_1770a70((void*)(s.rsi + 0x678), (void*)s.rdx,
//                                          (void*)(s.rbp + 0x4A0), (void*)s.r9);
//              rcx = s.rsi + 0x678 and r8 = s.rbp + 0x4A0 (dead at 0x67ac45a: the next chunk's
//              0x67ac45a `mov rcx,[0x1233E1B0]` overwrites rcx before any read);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged; rsp unchanged.
//   First instruction of the range: 0x67ac446  lea rcx,[rsi+0x678]
//   Last instruction of the range:  0x67ac459  nop
static inline void sub_67aa700_chunk_c12(ChunkState_67aa700_c12& s) {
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

    // 0x67ac446..0x67ac45a
    // 0x67ac446  lea rcx,[rsi+0x678]
    rcx = rsi + 0x678;                          // 0x67ac446  lea rcx,[rsi+0x678]
    // 0x67ac44d  lea r8,[rbp+0x4A0]
    r8 = rbp + 0x4A0;                           // 0x67ac44d  lea r8,[rbp+0x4A0]
    // 0x67ac454  call 0x1770A70   -> native::boundary::sub_1770a70 (stl boundary)
    s.rax = boundary::sub_1770a70((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ac454  call 0x1770A70
    // 0x67ac459  nop                            ; no operation
    // nop has no architectural effect.          // 0x67ac459  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67ac446..0x67ac45a; first instruction of the
// range: 0x67ac446  lea rcx,[rsi+0x678]; last instruction of the range: 0x67ac459  nop):
// one call in the range, quoted verbatim (target sub_1770a70 is an stl boundary,
// docs/data/native_boundary.tsv line 200):
0x67ac446  lea rcx,[rsi+0x678]
0x67ac44d  lea r8,[rbp+0x4A0]
0x67ac454  call 0x1770A70
0x67ac459  nop
#endif
