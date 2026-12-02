// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac612..0x67ac61f
// Unit X4.67aa700.c18 -- chunk 18/50 (RenderChunkFogAlpha draw-builder part 19/50; 13 bytes,
// three instructions). Static inline step function; live state in
// ChunkState_67aa700_c18 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c18.h"

namespace native {
namespace framebuilder {

// 0x67ac612..0x67ac61f : RenderChunkFogAlpha draw-builder, chunk 18/50 (13 bytes, three
// instructions). Live-in state at 0x67ac612 (docs/data/native_chunks/67aa700.tsv line 20):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads rsi, computes rcx = rsi + 0x810 (0x67ac612 `lea rcx,[rsi+0x810]`), calls lift-set
// callee sub_6760e60(rcx) whose return lands in rax (0x67ac619 `call 0x6760E60`), then
// executes a nop (0x67ac61e `nop`). rcx is dead at 0x67ac61f: the next chunk overwrites it at
// 0x67ac61f `mov rcx,[0x1233E1B0]`. rax holds the call return at chunk end.
//   0x67ac612  lea rcx,[rsi+0x810]   rcx = rsi + 0x810
//   0x67ac619  call 0x6760E60        rax = sub_6760e60(rcx)   (lift-set callee, verbatim quote below)
//   0x67ac61e  nop                   no architectural effect
//   State out: rax = sub_6760e60(s.rsi + 0x810); rcx = s.rsi + 0x810 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac619  call 0x6760E60 (lift-set callee,
//   forward-declared in sub_67aa700_c18.h; verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac612  lea rcx,[rsi+0x810]
//   Last instruction of the range:  0x67ac61e  nop
static inline void sub_67aa700_chunk_c18(ChunkState_67aa700_c18& s) {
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

    // 0x67ac612..0x67ac61f
    // 0x67ac612  lea rcx,[rsi+0x810]
    uintptr_t rcx = rsi + 0x810;                     // 0x67ac612  lea rcx,[rsi+0x810]
    // 0x67ac619  call 0x6760E60
    s.rax = sub_6760e60(reinterpret_cast<void*>(rcx));  // 0x67ac619  call 0x6760E60
    // 0x67ac61e  nop
    // nop has no architectural effect.               // 0x67ac61e  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67ac612..0x67ac61f; first instruction of the
// range: 0x67ac612  lea rcx,[rsi+0x810]; last instruction of the range: 0x67ac61e  nop):
// one call in the range, quoted verbatim (target sub_6760e60 is lift-set):
0x67ac612  lea rcx,[rsi+0x810]
0x67ac619  call 0x6760E60
0x67ac61e  nop
#endif
