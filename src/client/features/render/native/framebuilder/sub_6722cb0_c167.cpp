// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67293f6..0x6729410
// Unit X4.6722cb0.c167 -- chunk 168/207 (RenderChunkFogAlpha draw-builder part 168/207; 26 bytes, seven instructions).
// Static inline step function; live state in ChunkState_6722cb0_c167 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c167.h"

namespace native {
namespace framebuilder {

// 0x67293f6..0x6729410 : RenderChunkFogAlpha draw-builder, chunk 168/207 (26 bytes, seven instructions).
// Live-in state at 0x67293f6 (docs/data/native_chunks/6722cb0.tsv line 168): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs one stack-frame read at [rbp+0x7E8]).
//   0x67293f6  test r14,r14          // sets ZF if r14 == 0
//   0x67293f9  je short 0x6729475    // if (r14 == 0) jump to 0x6729475 (chunk 173 entry); else fall through
//   0x67293fb  mov rdi,[rbp+0x7E8]   // 8-byte read of stack slot [rbp+0x7E8] into rdi
//   0x6729402  cmp r14,rdi           // sets ZF if r14 == rdi
//   0x6729405  jne short 0x6729419   // if (r14 != rdi) jump to 0x6729419 (chunk 169 entry); else fall through
//   0x6729407  jmp short 0x672943E   // unconditional jump to 0x672943E (chunk 172 entry)
//   0x6729409  nop [rax]             // 7-byte padding, unreachable after the jmp, ends at 0x6729410
//   State out: rdi = load from [rbp+0x7E8] on the non-zero-r14 path; r12,r13,r14,r15,rax,rbp,rbx,rcx,rdx,rsi unchanged; rsp unchanged.
//   No memory write, no call, no flags read for a branch after the final jmp.
//   First instruction of the range: 0x67293f6  test r14,r14   // last instruction of the range: 0x6729409  nop [rax]
static inline void sub_6722cb0_chunk_c167(ChunkState_6722cb0_c167& s) {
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

    // 0x67293f6..0x6729410
    // 0x67293f6  test r14,r14
    // 0x67293f9  je short 0x6729475
    if (r14 == 0) {
        // branch taken: jump to 0x6729475 (chunk 173 entry)
    } else {
        // 0x67293fb  mov rdi,[rbp+0x7E8]
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x7E8);
        // 0x6729402  cmp r14,rdi
        // 0x6729405  jne short 0x6729419
        if (r14 != rdi) {
            // branch taken: jump to 0x6729419 (chunk 169 entry)
        } else {
            // 0x6729407  jmp short 0x672943E
            // fall through to the unconditional jmp: jump to 0x672943E (chunk 172 entry)
        }
    }
    // 0x6729409  nop [rax]   (unreachable 7-byte padding; no state change)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67293f6..0x6729410; the range holds seven instructions, no calls):
0x67293f6  test r14,r14
0x67293f9  je short 0x6729475
0x67293fb  mov rdi,[rbp+0x7E8]
0x6729402  cmp r14,rdi
0x6729405  jne short 0x6729419
0x6729407  jmp short 0x672943E
0x6729409  nop [rax]
#endif
