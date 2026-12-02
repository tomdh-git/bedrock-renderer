// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac582..0x67ac58f
// Unit X4.67aa700.c16 -- chunk 16/50 (RenderChunkFogAlpha draw-builder part 17/50; 13 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c16 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c16.h"

namespace native {
namespace framebuilder {

// 0x67ac582..0x67ac58f : RenderChunkFogAlpha draw-builder, chunk 16/50 (13 bytes, four
// instructions). Live-in state at 0x67ac582 (docs/data/native_chunks/67aa700.tsv line 18):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads rsi, computes rcx = rsi + 0x60 (0x67ac582 `mov rcx,rsi`, 0x67ac585 `add rcx,0x60`),
// calls lift-set callee sub_6760e60(rcx) whose return lands in rax (0x67ac589
// `call 0x6760E60`), then executes a nop (0x67ac58e `nop`). rcx is dead at 0x67ac58f: the
// next chunk overwrites it at 0x67ac58f `mov rcx,[0x1233E1B0]`. rax holds the call return at
// chunk end.
//   0x67ac582  mov rcx,rsi        rcx = rsi
//   0x67ac585  add rcx,0x60       rcx += 0x60
//   0x67ac589  call 0x6760E60     rax = sub_6760e60(rcx)   (lift-set callee, verbatim quote below)
//   0x67ac58e  nop                no architectural effect
//   State out: rax = sub_6760e60(s.rsi + 0x60); rcx = s.rsi + 0x60 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac589  call 0x6760E60 (lift-set callee,
//   forward-declared in sub_67aa700_c16.h; verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac582  mov rcx,rsi
//   Last instruction of the range:  0x67ac58e  nop
static inline void sub_67aa700_chunk_c16(ChunkState_67aa700_c16& s) {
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
    (void)rdi;

    // 0x67ac582..0x67ac58f
    // 0x67ac582  mov rcx,rsi
    uintptr_t rcx = rsi;                                       // 0x67ac582  mov rcx,rsi
    // 0x67ac585  add rcx,0x60
    rcx += 0x60;                                               // 0x67ac585  add rcx,0x60
    // 0x67ac589  call 0x6760E60
    s.rax = sub_6760e60(reinterpret_cast<void*>(rcx));         // 0x67ac589  call 0x6760E60
    // 0x67ac58e  nop
    // nop has no architectural effect.                          // 0x67ac58e  nop

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ac582..0x67ac58f; first instruction of the
// range: 0x67ac582  mov rcx,rsi; last instruction of the range: 0x67ac58e  nop):
// one call in the range, quoted verbatim (target sub_6760e60 is lift-set):
0x67ac582  mov rcx,rsi
0x67ac585  add rcx,0x60
0x67ac589  call 0x6760E60
0x67ac58e  nop
#endif
