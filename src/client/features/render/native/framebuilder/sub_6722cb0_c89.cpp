// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672677a..0x6726787
// Unit X4.6722cb0.c89 -- chunk 90/207 (RenderChunkFogAlpha draw-builder part 90/207; 0xD bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c89 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c89.h"

namespace native {
namespace framebuilder {

// Callee 0x6760e60 is in the lift set; call it through its native symbol
// (native::helpers::sub_6760e60, signature void(void* self, void* a1), x64 ABI args rcx=self, rdx=a1,
// returns void). The call at 0x6726781 passes rcx = r14 + 0x360 (set by the lea in this chunk) and
// rdx (live-in from prior chunks). First instruction of the range: 0x672677a  lea rcx,[r14+0x360]
// // last instruction of the range: 0x6726786  nop

// 0x672677a..0x6726787 : RenderChunkFogAlpha draw-builder, chunk 90/207 (0xD bytes, three instructions).
// Live-in state at 0x672677a (docs/data/native_chunks/6722cb0.tsv line 90): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x672677a  lea rcx,[r14+0x360]                    rcx = r14 + 0x360
//   0x6726781  call 0x6760E60                         sub_6760e60(rcx, rdx)   // lift-set callee, returns void
//   0x6726786  nop                                   // no architectural effect
//   State out: rax unchanged (callee returns void, no defined result); rcx = r14 + 0x360 (argument value;
//              volatile clobber unknown, not re-read by this chunk); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x6726781  call 0x6760E60 (verbatim quote below).
static inline void sub_6722cb0_chunk_c89(ChunkState_6722cb0_c89& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x672677a..0x6726787
    // 0x672677a  lea rcx,[r14+0x360]
    rcx = r14 + 0x360;
    // 0x6726781  call 0x6760E60
    native::helpers::sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // rax: sub_6760e60 returns void (no defined result at return); rax passes through unchanged.
    // 0x6726786  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672677a..0x6726787):
0x672677a  lea rcx,[r14+0x360]
0x6726781  call 0x6760E60
0x6726786  nop
#endif
