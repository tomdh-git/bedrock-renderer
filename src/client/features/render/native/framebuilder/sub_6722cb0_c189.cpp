// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6729bee..0x6729c25
// Unit X4.6722cb0.c189 -- chunk 190/207 (RenderChunkFogAlpha draw-builder part 190/207; 55 bytes, 14 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c189 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c189.h"

namespace native {
namespace framebuilder {

// 0x6729bee..0x6729c25 : RenderChunkFogAlpha draw-builder, chunk 190/207 (55 bytes, 14 instructions).
// Live-in state at 0x6729bee (docs/data/native_chunks/6722cb0.tsv line 190): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; the chunk reads [rbp+0x7F0], [r14-8], and calls sub_e935700.
//   0x6729bee  mov rdx,[rbp+0x7F0]
//   0x6729bf5  sub rdx,r14
//   0x6729bf8  cmp rdx,0x1000
//   0x6729bff  jb short 0x6729C1D
//   0x6729c01  mov rax,[r14-8]
//   0x6729c05  add r14,0xFFFFFFFFFFFFFFF8
//   0x6729c09  sub r14,rax
//   0x6729c0c  cmp r14,0x20
//   0x6729c10  jae 0x672A337
//   0x6729c16  add rdx,0x27
//   0x6729c1a  mov r14,rax
//   0x6729c1d  mov rcx,r14
//   0x6729c20  call 0xE935700
//   State out (fall-through to 0x6729c25): r14 = rax (from [r14_entry-8]); rdx = [rbp+0x7F0] - r14_entry + 0x27;
//   rcx = r14; rax = sub_e935700(rcx); r12,r13,r15,rbp,rbx,rdi,rsi unchanged.
//   State out (jae taken at 0x6729c10 -> 0x672a337): r14 = r14_entry - 8 - rax; rdx = [rbp+0x7F0] - r14_entry;
//   rax = [r14_entry-8]; r12,r13,r15,rbp,rbx,rcx,rdi,rsi unchanged.
//   First instruction of the range: 0x6729bee  mov rdx,[rbp+0x7F0]
//   Last instruction of the range: 0x6729c20  call 0xE935700
//   Memory reads: [rbp+0x7F0] (8 bytes), [r14-8] (8 bytes, conditional).
//   Memory writes: none in this chunk.
//   Calls: sub_e935700 at 0x6729c20 (lift callee, native_boundary.tsv line 505).
static inline void sub_6722cb0_chunk_c189(ChunkState_6722cb0_c189& s) {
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

    // 0x6729bee..0x6729c25
    // 0x6729bee  mov rdx,[rbp+0x7F0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x7F0);   // 0x6729bee  mov rdx,[rbp+0x7F0]

    // 0x6729bf5  sub rdx,r14
    rdx -= r14;                                         // 0x6729bf5  sub rdx,r14

    // 0x6729bf8  cmp rdx,0x1000
    // 0x6729bff  jb short 0x6729C1D
    //   0x6729bf8  cmp rdx,0x1000
    //   0x6729bff  jb short 0x6729C1D
    if (rdx < 0x1000) {
        // Jump to 0x6729c1d (label_6729c1d)
        goto label_6729c1d;
    }

    // Fall-through: 0x6729c01..
    // 0x6729c01  mov rax,[r14-8]
    rax = *reinterpret_cast<uintptr_t*>(r14 - 8);       // 0x6729c01  mov rax,[r14-8]

    // 0x6729c05  add r14,0xFFFFFFFFFFFFFFF8
    r14 -= 8;                                           // 0x6729c05  add r14,0xFFFFFFFFFFFFFFF8

    // 0x6729c09  sub r14,rax
    r14 -= rax;                                         // 0x6729c09  sub r14,rax

    // 0x6729c0c  cmp r14,0x20
    // 0x6729c10  jae 0x672A337
    //   0x6729c0c  cmp r14,0x20
    //   0x6729c10  jae 0x672A337
    if (r14 >= 0x20) {
        // jae taken: exit to chunk 206 (0x672a337).
        // State at jae point: r14, rdx, rax modified; others unchanged from entry (except rdx, rax).
        // The assembled function will detect this condition and dispatch to chunk 206.
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
        s.rdx = rdx; s.rsi = rsi;
        return;
    }

    // Fall-through: 0x6729c16..
    // 0x6729c16  add rdx,0x27
    rdx += 0x27;                                        // 0x6729c16  add rdx,0x27

    // 0x6729c1a  mov r14,rax
    r14 = rax;                                          // 0x6729c1a  mov r14,rax

label_6729c1d:
    // 0x6729c1d  mov rcx,r14
    rcx = r14;                                          // 0x6729c1d  mov rcx,r14

    // 0x6729c20  call 0xE935700
    rax = sub_e935700(rcx, rdx);                        // 0x6729c20  call 0xE935700

    // End of chunk at 0x6729c25 (next instruction: 0x6729c25  mov rax,[rbp+0x558])
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729bee..0x6729c25):
0x6729bee  mov rdx,[rbp+0x7F0]
0x6729bf5  sub rdx,r14
0x6729bf8  cmp rdx,0x1000
0x6729bff  jb short 0x6729C1D
0x6729c01  mov rax,[r14-8]
0x6729c05  add r14,0xFFFFFFFFFFFFFFF8
0x6729c09  sub r14,rax
0x6729c0c  cmp r14,0x20
0x6729c10  jae 0x672A337
0x6729c16  add rdx,0x27
0x6729c1a  mov r14,rax
0x6729c1d  mov rcx,r14
0x6729c20  call 0xE935700
#endif
