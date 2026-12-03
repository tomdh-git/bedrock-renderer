// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6729963..0x672997a
// Unit X4.6722cb0.c175 -- chunk 176/207 (RenderChunkFogAlpha draw-builder part 176/207; 23 bytes, five instructions).
// Static inline step function; live state in ChunkState_6722cb0_c175 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c175.h"
#include "client/features/render/native/helpers/sub_6765870.h"

namespace native {
namespace framebuilder {

// 0x6729963..0x672997a : RenderChunkFogAlpha draw-builder, chunk 176/207 (23 bytes, five instructions).
// Live-in state at 0x6729963 (docs/data/native_chunks/6722cb0.tsv line 176): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads no stack slot and writes no memory; the lea forms an address).
//   0x6729963  mov rcx,r14              rcx = r14
//   0x6729966  add rcx,0x588            rcx += 0x588
//   0x672996d  lea r8,[rbp+0x560]       r8 = rbp + 0x560
//   0x6729974  call 0x6765870           rax = sub_6765870(rcx, rdx, r8)   // callee in lift set (0x6765870 x3 per dossier)
//   0x6729979  nop                      // no architectural effect
//   State out: rax = call result; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   rcx/rdx/r8 are volatile across the call; rcx is overwritten at 0x672997a (first instruction of chunk 177)
//   before any read, so its post-call value is not observed.
//   First instruction of the range: 0x6729963  mov rcx,r14
//   Last instruction of the range: 0x6729979  nop
static inline void sub_6722cb0_chunk_c175(ChunkState_6722cb0_c175& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbx; (void)rcx; (void)rdi; (void)rsi;

    // 0x6729963..0x672997a
    // 0x6729963  mov rcx,r14
    rcx = r14;                       // rcx = r14

    // 0x6729966  add rcx,0x588
    rcx += 0x588;                    // rcx = r14 + 0x588 (a0: vector object passed to the insert)

    // 0x672996d  lea r8,[rbp+0x560]
    uintptr_t r8 = rbp + 0x560;      // r8 = rbp + 0x560 (a2: source element address)

    // 0x6729974  call 0x6765870
    rax = native::helpers::sub_6765870(reinterpret_cast<void*>(rcx),
                                       reinterpret_cast<void*>(rdx),
                                       reinterpret_cast<void*>(r8));

    // 0x6729979  nop
    // No architectural effect.

    (void)r8;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729963..0x672997a; five instructions, one call):
0x6729963  mov rcx,r14
0x6729966  add rcx,0x588
0x672996d  lea r8,[rbp+0x560]
0x6729974  call 0x6765870
0x6729979  nop
#endif
