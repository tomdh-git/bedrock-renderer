// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AC75C..0x67AC769
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c24.h"

namespace native {
namespace framebuilder {

// 0x67AC75C..0x67AC769 : RenderChunkFogAlpha draw-builder, chunk 24/50 (0xD bytes, three instructions).
// Live-in state at 0x67AC75C (docs/data/native_chunks/67aa700.tsv line 26): body chunk;
// regs CFG-merged (no fixed entry annotation); rsp is the stack pointer (implicit, frame-live).
// Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67AC75C  lea rcx,[rsi+0x360]    rcx = rsi + 0x360   // set up call argument
//   0x67AC763  call 0x6760E60         rax = sub_6760e60(rcx)  // lift-set callee
//   0x67AC768  nop                                        // no architectural effect
//   State out: rax = sub_6760e60(rsi + 0x360); rcx = rsi + 0x360; r12,r13,r14,r15,rbp,rbx,rdi,rsi
//              unchanged; rsp unchanged.
//   First instruction of the range: 0x67AC75C  lea rcx,[rsi+0x360]
//   Last instruction of the range:  0x67AC768  nop
static inline void sub_67aa700_chunk_c24(ChunkState_67aa700_c24& s) {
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

    // 0x67AC75C..0x67AC769
    // 0x67AC75C  lea rcx,[rsi+0x360]
    // 0x67AC763  call 0x6760E60
    // 0x67AC768  nop
    uintptr_t rcx = rsi + 0x360;                      // 0x67AC75C  lea rcx,[rsi+0x360]
    rax = sub_6760e60(reinterpret_cast<void*>(rcx));  // 0x67AC763  call 0x6760E60
    // nop has no architectural effect.               // 0x67AC768  nop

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
// Verbatim instruction quotes for liftcheck (range 0x67AC75C..0x67AC769; three instructions,
// one call to lift-set callee sub_6760e60):
0x67AC75C  lea rcx,[rsi+0x360]
0x67AC763  call 0x6760E60
0x67AC768  nop
#endif
