// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725dd7..0x6725dee
// Unit X4.6722cb0.c55 -- chunk 56/207 (RenderChunkFogAlpha draw-builder part 56/207; 0x17 bytes, 5 instructions, 1 call).
// Static inline step function; live state in ChunkState_6722cb0_c55 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/framebuilder/sub_6722cb0_c55.h"

namespace native {
namespace framebuilder {

// 0x6725dd7..0x6725dee : RenderChunkFogAlpha draw-builder, chunk 56/207 (0x17 bytes, 5 instructions).
// Live-in at 0x6725dd7 (docs/data/native_chunks/6722cb0.tsv line 56):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp implicit (frame-live).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80.
// The chunk builds the three x64 Microsoft ABI arguments and calls the already-lifted helpers::sub_6760710:
//   self   = reinterpret_cast<VecBase*>(r14 + 0x768)   // 0x6725dd7  lea rcx,[r14+0x768]
//   where  = rdi                                        // 0x6725dde  mov rdx,rdi
//   value  = reinterpret_cast<Element*>(rbp + 0x580)    // 0x6725de1  lea r8,[rbp+0x580]
//   call 0x6760710                                      // 0x6725de8  call 0x6760710  (return value lands in rax)
//   nop                                                 // 0x6725ded  nop              (no architectural effect)
// First instruction of the range: 0x6725dd7  lea rcx,[r14+0x768]
// Last instruction of the range:  0x6725ded  nop
static inline void sub_6722cb0_chunk_c55(ChunkState_6722cb0_c55& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rsi;

    // 0x6725dd7  lea rcx,[r14+0x768]    rcx = r14 + 0x768 (VecBase `self`)
    rcx = r14 + kChunk56_r14_off_768;
    // 0x6725dde  mov rdx,rdi             rdx = rdi (Element `where`)
    rdx = rdi;
    // 0x6725de1  lea r8,[rbp+0x580]      r8  = rbp + 0x580 (Element `value`; volatile, not in state)
    // 0x6725de8  call 0x6760710          rax = native::helpers::sub_6760710(self, where, value)
    // 0x6725ded  nop                      no architectural effect
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_6760710(
        reinterpret_cast<native::helpers::VecBase*>(r14 + kChunk56_r14_off_768),
        reinterpret_cast<native::helpers::Element*>(rdi),
        reinterpret_cast<native::helpers::Element*>(rbp + kChunk56_rbp_off_580)));

    // Write back live-out register state as seen at 0x6725ded (the `nop`).
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725dd7..0x6725dee; 5 instructions, 1 call):
// First instruction of the range: 0x6725dd7  lea rcx,[r14+0x768]
0x6725dd7  lea rcx,[r14+0x768]
0x6725dde  mov rdx,rdi
0x6725de1  lea r8,[rbp+0x580]
0x6725de8  call 0x6760710
// Last instruction of the range: 0x6725ded  nop
0x6725ded  nop
#endif
