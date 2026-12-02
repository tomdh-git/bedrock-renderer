// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad275..0x67ad27b
// Unit X4.67aa700.c43 -- chunk 44/50 (RenderChunkFogAlpha draw-builder part 44/50; 6 bytes, two instructions).
// Static inline step function; live state in ChunkState_67aa700_c43 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c43.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x1166e0 is a crt boundary callee (docs/data/native_boundary.tsv line 50, class crt).
// At 0x67ad275 rcx/rdx/r8/r9 are dead: sub_1166e0 does not read the caller's registers (its entry,
// 0x1166e0 `sub rsp,0x48` ... `lea rcx,[rsp+0x28]`, reloads everything it needs from globals/rsp), so
// the call takes no arguments; rax is dead at 0x67ad27b because the next chunk writes rcx at
// 0x67ad27b (`lea rcx,[0x129FB238]`) before rax is read. The callee preserves the callee-saved
// registers (rbx,rbp,rdi,rsi,r12-r15), which the C++ call preserves automatically.
static Boundary<void> sub_1166e0("sub_1166e0");

// 0x67ad275..0x67ad27b : RenderChunkFogAlpha draw-builder, chunk 44/50 (6 bytes, two instructions).
// Live-in state at 0x67ad275 (docs/data/native_chunks/67aa700.tsv line 45): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack pointer
// (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67ad275  call 0x1166E0   sub_1166e0();   boundary call, crt, no arguments (rcx/rdx/r8/r9 dead)
//   0x67ad27a  nop              no architectural effect
//   State out: r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x67ad275  call 0x1166E0 (boundary, verbatim below).
//   First instruction of the range: 0x67ad275  call 0x1166E0
//   Last instruction of the range:  0x67ad27a  nop
static inline void sub_67aa700_chunk_c43(ChunkState_67aa700_c43& s) {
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
    (void)rsi;

    // 0x67ad275..0x67ad27b
    // 0x67ad275  call 0x1166E0
    sub_1166e0();

    // 0x67ad27a  nop
    // nop has no architectural effect.

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ad275..0x67ad27b; first instruction of the
// range: 0x67ad275  call 0x1166E0; last instruction of the range: 0x67ad27a  nop):
0x67ad275  call 0x1166E0
0x67ad27a  nop
#endif
