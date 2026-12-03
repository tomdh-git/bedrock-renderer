// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac7f3..0x67ac807
// Unit X4.67aa700.c26 -- chunk 26/50 (RenderChunkFogAlpha draw-builder part 27/50; 0x14 bytes,
// four instructions). Static inline step function; live state in
// ChunkState_67aa700_c26 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c26.h"

namespace native {
namespace boundary {

// sub_14db710 (0x14db710, stl boundary, docs/data/native_boundary.tsv line 192): STL callee of
// 0x67ac801 `call 0x14db710`. Arguments are rcx = r14 + 0x630 (0x67ac7f3 `lea rcx,[r14+0x630]`),
// rdx (live-in), r8 = rbp + 0x4C8 (0x67ac7fa `lea r8,[rbp+0x4C8]`), r9 (live-in); the return
// lands in rax. Resolved via Sigs.json anchor "sub_14db710".
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_14db710("sub_14db710");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ac7f3..0x67ac807 : RenderChunkFogAlpha draw-builder, chunk 26/50 (0x14 bytes, four
// instructions). Live-in state at 0x67ac7f3 (docs/data/native_chunks/67aa700.tsv line 28):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// reads r14 (0x67ac7f3 `lea rcx,[r14+0x630]`), rbp (0x67ac7fa `lea r8,[rbp+0x4C8]`), rdx and
// r9 (call arguments of 0x67ac801 `call 0x14db710`, stl boundary sub_14db710), writes rax with
// the call return; rcx and r8 are written as call arguments and dead at 0x67ac807 (0x67ac807
// `mov rcx,[0x1233E1B0]` overwrites rcx).
//   0x67ac7f3  lea rcx,[r14+0x630]   rcx = r14 + 0x630
//   0x67ac7fa  lea r8,[rbp+0x4C8]    r8 = rbp + 0x4C8
//   0x67ac801  call 0x14DB710        rax = sub_14db710(rcx, rdx, r8, r9)  (stl boundary,
//                                     verbatim quote below)
//   0x67ac806  nop                   no architectural effect
//   State out: rax = boundary::sub_14db710((void*)(r14 + 0x630), (void*)rdx,
//              (void*)(rbp + 0x4C8), (void*)r9); rcx = r14 + 0x630 and r8 = rbp + 0x4C8
//              (dead at chunk end); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx,r9 unchanged;
//              rsp unchanged.
//   No memory read, no memory write. One call: 0x67ac801  call 0x14DB710 (stl boundary
//   wrapper, verbatim quote in the #if 0 block).
//   First instruction of the range: 0x67ac7f3  lea rcx,[r14+0x630]
//   Last instruction of the range:  0x67ac806  nop
static inline void sub_67aa700_chunk_c26(ChunkState_67aa700_c26& s) {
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

    // 0x67ac7f3..0x67ac807
    // 0x67ac7f3  lea rcx,[r14+0x630]
    rcx = r14 + 0x630;                          // 0x67ac7f3  lea rcx,[r14+0x630]
    // 0x67ac7fa  lea r8,[rbp+0x4C8]
    r8 = rbp + 0x4C8;                           // 0x67ac7fa  lea r8,[rbp+0x4C8]
    // 0x67ac801  call 0x14DB710
    s.rax = boundary::sub_14db710((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ac801  call 0x14DB710
    // 0x67ac806  nop
    // nop has no architectural effect.         // 0x67ac806  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67ac7f3..0x67ac807; first instruction of the
// range: 0x67ac7f3  lea rcx,[r14+0x630]; last instruction of the range: 0x67ac806  nop):
// one call in the range, quoted verbatim (target sub_14db710 is an stl boundary,
// docs/data/native_boundary.tsv line 192):
0x67ac7f3  lea rcx,[r14+0x630]
0x67ac7fa  lea r8,[rbp+0x4C8]
0x67ac801  call 0x14DB710
0x67ac806  nop
#endif
