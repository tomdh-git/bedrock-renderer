// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725d20..0x6725d37
// Unit X4.6722cb0.c53 -- chunk 54/207 (RenderChunkFogAlpha draw-builder part 54/207; 0x17 bytes, five instructions).
// Static inline step function; live state in ChunkState_6722cb0_c53 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c53.h"

namespace native {
namespace framebuilder {

// 0x6725d20..0x6725d37 : RenderChunkFogAlpha draw-builder, chunk 54/207 (0x17 bytes, five instructions).
// Live-in state at 0x6725d20 (docs/data/native_chunks/6722cb0.tsv line 54): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk forms addresses r14+0x768 and rbp+0x570, no stack read/write here).
//   0x6725d20  lea rcx,[r14+0x768]     rcx = r14 + 0x768     // &vector object at +0x768 of r14 (first arg)
//   0x6725d27  mov rdx,rdi             rdx = rdi             // insertion position (second arg)
//   0x6725d2a  lea r8,[rbp+0x570]      r8 = rbp + 0x570      // &value at stack slot [rbp+0x570] (third arg)
//   0x6725d31  call 0x6760710          sub_6760710(rcx, rdx, r8)  // lift-set callee, native::helpers::sub_6760710
//   0x6725d36  nop                     // no architectural effect
//   State out: rax = returned new-end element pointer (Element*, x64 ABI); r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged;
//   rcx = r14 + 0x768 (clobbered by the call), rdx/r8 clobbered by the call; rsp unchanged.
//   No memory read or write in this chunk itself; the call reads [r14+0x768] vector header and the value at [rbp+0x570].
//   First instruction of the range: 0x6725d20  lea rcx,[r14+0x768]
//   Last instruction of the range:  0x6725d36  nop
static inline void sub_6722cb0_chunk_c53(ChunkState_6722cb0_c53& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbx; (void)rcx; (void)rdx; (void)rsi;

    // 0x6725d20..0x6725d37
    // 0x6725d20  lea rcx,[r14+0x768]
    rcx = r14 + kChunk53_vec_off_r14;
    // 0x6725d27  mov rdx,rdi
    rdx = rdi;
    // 0x6725d2a  lea r8,[rbp+0x570]
    uintptr_t r8 = rbp + kChunk53_value_off_rbp;
    // 0x6725d31  call 0x6760710
    rax = reinterpret_cast<uintptr_t>(
        helpers::sub_6760710(reinterpret_cast<helpers::VecBase*>(rcx),
                             reinterpret_cast<helpers::Element*>(rdx),
                             reinterpret_cast<helpers::Element*>(r8)));
    // 0x6725d36  nop

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725d20..0x6725d37; five instructions, one call):
0x6725d20  lea rcx,[r14+0x768]
0x6725d27  mov rdx,rdi
0x6725d2a  lea r8,[rbp+0x570]
0x6725d31  call 0x6760710
0x6725d36  nop
#endif
