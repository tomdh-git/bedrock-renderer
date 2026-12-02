// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad26f..0x67ad275
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c42.h"

namespace native {
namespace boundary {

// sub_b432e0 (0xb432e0, crt boundary, docs/data/native_boundary.tsv line 173): CRT callee of
// 0x67ad26f `call 0xB432E0`. Arguments are the live-in register arguments rcx, rdx, r8, r9; the
// return lands in rax. Resolved via Sigs.json anchor "sub_b432e0" (testbed falls back to
// imageBase + 0xb432e0). static: one definition per translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_b432e0("sub_b432e0");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67ad26f..0x67ad275 : RenderChunkFogAlpha draw-builder, chunk 43/50 (6 bytes, two
// instructions). Live-in state at 0x67ad26f (docs/data/native_chunks/67aa700.tsv line 44):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads
// rcx, rdx, r8, r9 (call arguments of 0x67ad26f), writes rax (call return), touches no memory
// and no other register.
//   0x67ad26f  call 0xB432E0      -> native::boundary::sub_b432e0 (crt boundary)
//   0x67ad274  nop
//   State out: rax = sub_b432e0(rcx, rdx, r8, r9); rcx,rdx,r8,r9,r12,r13,r14,r15,rbp,rbx,rdi,rsi
//              unchanged; rsp unchanged. Flags after the call are dead at 0x67ad275.
//   First instruction of the range: 0x67ad26f  call 0xB432E0
//   Last instruction of the range:  0x67ad274  nop
static inline void sub_67aa700_chunk_c42(ChunkState_67aa700_c42& s) {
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
    (void)rsi;

    // 0x67ad26f..0x67ad275
    // 0x67ad26f  call 0xB432E0   -> native::boundary::sub_b432e0 (crt boundary)
    rax = boundary::sub_b432e0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ad26f  call 0xB432E0
    // 0x67ad274  nop                                                       ; no operation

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
// Verbatim instruction quotes for liftcheck (range 0x67ad26f..0x67ad275):
// first instruction of the range: 0x67ad26f  call 0xB432E0
// last instruction of the range:  0x67ad274  nop
// one call in the range, quoted verbatim (target sub_b432e0 is a crt boundary):
0x67ad26f  call 0xB432E0
0x67ad274  nop
#endif
