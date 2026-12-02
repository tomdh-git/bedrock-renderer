// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729390..0x6729399
// Unit X4.6722cb0.c163 -- chunk 164/207 (RenderChunkFogAlpha draw-builder part 164/207; 9 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c163 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c163.h"

namespace native {
namespace framebuilder {

// 0x6729390..0x6729399 : RenderChunkFogAlpha draw-builder, chunk 164/207 (9 bytes, three instructions).
// Live-in state at 0x6729390 (docs/data/native_chunks/6722cb0.tsv line 164): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6729390  add r15,0x20     r15 += 0x20
//   0x6729394  cmp rdi,r15      // sets ZF if rdi == r15
//   0x6729397  je short 0x67293B8   // if (rdi == r15) jump to 0x67293B8 (chunk 165); else fall through to 0x6729399 (chunk 165 entry)
//   State out: r15 = r15 + 0x20; r12,r13,r14,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call.
//   First instruction of the range: 0x6729390  add r15,0x20   // last instruction of the range: 0x6729397  je short 0x67293B8
static inline void sub_6722cb0_chunk_c163(ChunkState_6722cb0_c163& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdx; (void)rsi;

    // 0x6729390..0x6729399
    // 0x6729390  add r15,0x20
    r15 += 0x20;
    // 0x6729394  cmp rdi,r15
    // 0x6729397  je short 0x67293B8
    if (rdi == r15) {
        // branch taken: jump to 0x67293B8 (chunk 165)
    } else {
        // branch not taken: fall through to 0x6729399 (chunk 165 entry)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729390..0x6729399; the range holds three instructions, no calls):
0x6729390  add r15,0x20
0x6729394  cmp rdi,r15
0x6729397  je short 0x67293B8
#endif
