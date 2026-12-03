// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728f3e..0x6728f55
// Unit X4.6722cb0.c147 -- chunk 148/207 (RenderChunkFogAlpha draw-builder part 148/207; 0x17 bytes, five instructions).
// Static inline step function; live state in ChunkState_6722cb0_c147 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c147.h"

namespace native {
namespace framebuilder {

// 0x6728f3e..0x6728f55 : RenderChunkFogAlpha draw-builder, chunk 148/207 (0x17 bytes, five instructions).
// Live-in state at 0x6728f3e (docs/data/native_chunks/6722cb0.tsv line 148):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer (implicit).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// The chunk forms the three call arguments from r14/rdi/rbp, calls the lift-set callee sub_6760710,
// and falls through to 0x6728f55 (chunk 149). No memory read, no memory write in the chunk itself.
//   First instruction of the range: 0x6728f3e  lea rcx,[r14+0x768]
//   Last instruction of the range:  0x6728f54  nop
static inline void sub_6722cb0_chunk_c147(ChunkState_6722cb0_c147& s) {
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

    // 0x6728f3e..0x6728f54
    // 0x6728f3e  lea rcx,[r14+0x768]
    rcx = r14 + 0x768;                       // first call argument: address of the object/field block at r14 + 0x768
    // 0x6728f45  mov rdx,rdi
    rdx = rdi;                               // second call argument is rdi unchanged
    // 0x6728f48  lea r8,[rbp+0x5A0]
    const uintptr_t r8 = rbp + 0x5A0;        // third call argument: address of stack slot [rbp+0x5A0]
    // 0x6728f4f  call 0x6760710
    rax = sub_6760710(reinterpret_cast<void*>(rcx),
                      reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8)); // callee in lift set (0x6760710 x13 per dossier)
    // return value is in rax (per x64 ABI); all other passed registers continue unchanged
    // 0x6728f54  nop                      no architectural effect

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6728f3e 0x6728f55:
// Range 0x6728f3e..0x6728f55 holds exactly five instructions, one call (0x6760710, in the lift set).
0x6728f3e  lea rcx,[r14+0x768]
0x6728f45  mov rdx,rdi
0x6728f48  lea r8,[rbp+0x5A0]
0x6728f4f  call 0x6760710
0x6728f54  nop
#endif
