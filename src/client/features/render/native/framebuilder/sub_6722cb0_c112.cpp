// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6727750..0x672775c
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c112.h"

namespace native {
namespace framebuilder {

// 0x6727750..0x672775c : RenderChunkFogAlpha draw-builder, chunk 113/207 (12 bytes, two instructions).
// Live-in state at 0x6727750 (docs/data/native_chunks/6722cb0.tsv line 113): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6727750  lea rcx,[rbp+0x370]     rcx = rbp + 0x370   // address of stack slot [rbp+0x370] passed as first arg
//   0x6727757  call 0x67E1660          sub_67e1660(rcx)    // callee in lift set (0x67e1660 x6 per dossier)
//   State out: rax = call result (per x64 ABI); rcx = rbp + 0x370 (dead after call, not in passed state);
//   r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write (rcx write is register-only), one call.
//   First instruction of the range: 0x6727750  lea rcx,[rbp+0x370]
//   Last instruction of the range:  0x6727757  call 0x67E1660
static inline void sub_6722cb0_chunk_c112(ChunkState_6722cb0_c112& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6727750..0x672775c
    // 0x6727750  lea rcx,[rbp+0x370]
    uintptr_t rcx = rbp + 0x370;
    // 0x6727757  call 0x67E1660
    sub_67e1660(reinterpret_cast<void*>(rcx));
    // rax = return value in rax (per x64 ABI)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6727750..0x672775c; two instructions):
0x6727750  lea rcx,[rbp+0x370]
0x6727757  call 0x67E1660
#endif
