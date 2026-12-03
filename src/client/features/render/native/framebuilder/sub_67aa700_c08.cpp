// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac2ff..0x67ac316
// Unit X4.67aa700.c08 -- chunk 8/50 (RenderChunkFogAlpha draw-builder part 9/50; 23 bytes,
// five instructions). Static inline step function; live state in
// ChunkState_67aa700_c08 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c08.h"

namespace native {
namespace framebuilder {

// 0x67ac2ff..0x67ac316 : RenderChunkFogAlpha draw-builder, chunk 8/50 (23 bytes, five
// instructions). Live-in state at 0x67ac2ff (docs/data/native_chunks/67aa700.tsv line 10):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk is
// a vector-insert call: it forms rcx = r14 + 0x768 (the 0x18-byte vector object),
// rdx = r12 (the insert position) and r8 = rbp + 0x4E8 (the source 0x88-byte element on the
// stack), calls lift-set callee sub_6760710 (native::helpers::sub_6760710) at 0x67ac310
// `call 0x6760710` whose return (new end pointer) lands in rax, then executes a nop
// (0x67ac315 `nop`). rcx is dead at 0x67ac316 (the next chunk overwrites it with
// 0x67ac316 `mov rcx,[0x1233E1B0]`), rdx is dead at 0x67ac324 (0x67ac324
// `movzx edx,byte ptr [rbp+0x757]` overwrites it) and r8 is a caller-saved argument register
// the next chunk does not consume. rax holds the call return at chunk end.
//   0x67ac2ff  lea rcx,[r14+0x768]      rcx = r14 + 0x768   (vector object address)
//   0x67ac306  mov rdx,r12              rdx = r12           (insert position)
//   0x67ac309  lea r8,[rbp+0x4E8]       r8 = rbp + 0x4E8    (source element address)
//   0x67ac310  call 0x6760710           rax = sub_6760710(rcx, rdx, r8)   (lift-set callee,
//                                        native::helpers::sub_6760710; verbatim quote below)
//   0x67ac315  nop                      no architectural effect
//   State out: rax = sub_6760710(s.r14 + 0x768, s.r12, s.rbp + 0x4E8); rcx = s.r14 + 0x768,
//              rdx = s.r12 and r8 = s.rbp + 0x4E8 (dead at chunk end);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi,r9 unchanged; rsp unchanged.
//   No memory read, no memory write inside the chunk; the call itself inserts the 0x88-byte
//   element into the vector at r14 + 0x768 (effects of sub_6760710, not of this range).
//   One call: 0x67ac310  call 0x6760710 (lift-set callee, called through its native symbol;
//   verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac2ff  lea rcx,[r14+0x768]
//   Last instruction of the range:  0x67ac315  nop
static inline void sub_67aa700_chunk_c08(ChunkState_67aa700_c08& s) {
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
    (void)r13;
    (void)r15;
    (void)rbx;
    (void)rdi;
    (void)rsi;
    (void)r9;

    // 0x67ac2ff..0x67ac316
    // 0x67ac2ff  lea rcx,[r14+0x768]
    rcx = r14 + 0x768;                          // 0x67ac2ff  lea rcx,[r14+0x768]
    // 0x67ac306  mov rdx,r12
    rdx = r12;                                  // 0x67ac306  mov rdx,r12
    // 0x67ac309  lea r8,[rbp+0x4E8]
    r8 = rbp + 0x4e8;                           // 0x67ac309  lea r8,[rbp+0x4E8]
    // 0x67ac310  call 0x6760710
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_6760710(
        reinterpret_cast<native::helpers::VecBase*>(rcx),
        reinterpret_cast<native::helpers::Element*>(rdx),
        reinterpret_cast<native::helpers::Element*>(r8)));  // 0x67ac310  call 0x6760710
    // 0x67ac315  nop
    // nop has no architectural effect.          // 0x67ac315  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67ac2ff..0x67ac316; first instruction of the
// range: 0x67ac2ff  lea rcx,[r14+0x768]; last instruction of the range: 0x67ac315  nop):
// one call in the range, quoted verbatim (target sub_6760710 is a lift-set callee,
// docs/data/native_functions.tsv line 715):
0x67ac2ff  lea rcx,[r14+0x768]
0x67ac306  mov rdx,r12
0x67ac309  lea r8,[rbp+0x4E8]
0x67ac310  call 0x6760710
0x67ac315  nop
#endif
