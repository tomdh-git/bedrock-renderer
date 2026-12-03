// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672827e..0x67282b5
// Unit X4.6722cb0.c129 -- chunk 130/207 (RenderChunkFogAlpha draw-builder part 130/207; 55 bytes, 13 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c129 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c129.h"

namespace native {
namespace framebuilder {

// 0x672827e..0x67282b5 : RenderChunkFogAlpha draw-builder, chunk 130/207 (55 bytes, 13 instructions).
// Live-in state at 0x672827e (docs/data/native_chunks/6722cb0.tsv line 130): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads stack slot [rbp+0x7f0]).
//   0x672827e  mov rdx,[rbp+0x7f0]     rdx = *(uintptr_t*)(rbp + 0x7f0)   // 8-byte read of stack slot [rbp+0x7f0]
//   0x6728285  sub rdx,r14             rdx -= r14
//   0x6728288  cmp rdx,0x1000          // compare rdx with 0x1000, sets flags
//   0x672828f  jb short 0x67282AD      // if (rdx < 0x1000) jump to 0x67282AD (loc_67282ad); else fall through
//   0x6728291  mov rax,[r14-8]         rax = *(uintptr_t*)(r14 - 8)       // 8-byte read from [r14-8]
//   0x6728295  add r14,0xFFFFFFFFFFFFFFF8  r14 -= 8                        // equivalent to sub r14, 8
//   0x6728299  sub r14,rax             r14 -= rax
//   0x672829c  cmp r14,0x20            // compare r14 with 0x20, sets flags
//   0x67282a0  jae 0x672A337           // if (r14 >= 0x20) jump to 0x672A337 (outside chunk); else fall through
//   0x67282a6  add rdx,0x27            rdx += 0x27
//   0x67282aa  mov r14,rax             r14 = rax
//   0x67282ad  mov rcx,r14             rcx = r14                          // first arg for call
//   0x67282b0  call 0xE935700          rax = sub_e935700(rcx)             // call to 0xE935700 (UNRESOLVED)
//   State out: rdx, r14, rax, rcx modified; r12,r13,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory read: [rbp+0x7f0] (8 bytes) and [r14-8] (8 bytes, r14 value at 0x6728291).
//   First instruction of the range: 0x672827e  mov rdx,[rbp+0x7f0]   // last instruction of the range: 0x67282b0  call 0xE935700
static inline void sub_6722cb0_chunk_c129(ChunkState_6722cb0_c129& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x672827e..0x67282b5
    // 0x672827e  mov rdx,[rbp+0x7f0]
    rdx = *reinterpret_cast<uintptr_t*>(rbp + kChunk_6722cb0_c129_slot_7f0);
    // 0x6728285  sub rdx,r14
    rdx -= r14;
    // 0x6728288  cmp rdx,0x1000
    // 0x672828f  jb short 0x67282AD
    if (rdx < 0x1000) {
        // branch taken: jump to 0x67282AD (loc_67282ad)
    } else {
        // branch not taken: fall through to 0x6728291
        // 0x6728291  mov rax,[r14-8]
        rax = *reinterpret_cast<uintptr_t*>(r14 - 8);
        // 0x6728295  add r14,0xFFFFFFFFFFFFFFF8
        r14 -= 8;
        // 0x6728299  sub r14,rax
        r14 -= rax;
        // 0x672829c  cmp r14,0x20
        // 0x67282a0  jae 0x672A337
        if (r14 >= 0x20) {
            // branch taken: jump to 0x672A337 (outside this chunk range)
            // Note: this branch exits the chunk; state at jump point has modified r14, rax, rdx
        } else {
            // branch not taken: fall through to 0x67282a6
            // 0x67282a6  add rdx,0x27
            rdx += 0x27;
            // 0x67282aa  mov r14,rax
            r14 = rax;
        }
    }
    // 0x67282ad  mov rcx,r14
    rcx = r14;
    // 0x67282b0  call 0xE935700
    rax = sub_e935700(rcx);

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672827e..0x67282b5; 13 instructions, one call):
0x672827e  mov rdx,[rbp+0x7f0]
0x6728285  sub rdx,r14
0x6728288  cmp rdx,0x1000
0x672828f  jb short 0x67282AD
0x6728291  mov rax,[r14-8]
0x6728295  add r14,0xFFFFFFFFFFFFFFF8
0x6728299  sub r14,rax
0x672829c  cmp r14,0x20
0x67282a0  jae 0x672A337
0x67282a6  add rdx,0x27
0x67282aa  mov r14,rax
0x67282ad  mov rcx,r14
0x67282b0  call 0xE935700
#endif