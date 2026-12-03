// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729319..0x6729338
// Unit X4.6722cb0.c160 -- chunk 161/207 (RenderChunkFogAlpha draw-builder part 161/207; 0x1F bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c160 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c160.h"

namespace native {
namespace framebuilder {

// 0x6729319..0x6729338 : RenderChunkFogAlpha draw-builder, chunk 161/207 (0x1F bytes, nine instructions).
// Live-in state at 0x6729319 (docs/data/native_chunks/6722cb0.tsv line 161): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access; it reads [r14+r15+8], [rcx+0xC],
// [rcx] and [rax+8]).
//   0x6729319  mov rcx,[r14+r15+8]          rcx = *(uintptr_t*)(r14 + r15 + 0x8)
//   0x672931e  test rcx,rcx                 // ZF = (rcx == 0)
//   0x6729321  je short 0x6729310           // rcx == 0 -> jump to 0x6729310 (chunk 160 entry)
//   0x6729323  lock dec dword ptr [rcx+0xC] // locked 32-bit decrement at [rcx+0xC]; ZF = (result == 0)
//   0x6729327  jne short 0x6729310          // ZF = 0 (result != 0) -> jump to 0x6729310 (chunk 160 entry)
//   0x6729329  mov rax,[rcx]                rax = *(uintptr_t*)rcx
//   0x672932c  mov rax,[rax+8]              rax = *(uintptr_t*)(rax + 0x8)
//   0x6729330  call qword ptr [0xF99FFA0]   // indirect via data slot 0xF99FFA0 (analysis-time value sub_eea6040);
//                                            // args (rcx, rdx, r8, r9), result -> rax
//   0x6729336  jmp short 0x6729310          // jump to 0x6729310 (chunk 160 entry)
//   First instruction of the range: 0x6729319  mov rcx,[r14+r15+8]   // last instruction of the range: 0x6729336  jmp short 0x6729310
static inline void sub_6722cb0_chunk_c160(ChunkState_6722cb0_c160& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6729319..0x6729338
    // 0x6729319  mov rcx,[r14+r15+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + r15 + 0x8);

    // 0x672931e  test rcx,rcx
    // 0x6729321  je short 0x6729310
    if (rcx == 0) {
        // branch taken: jump to 0x6729310 (chunk 160 entry); rcx already written, nothing else changes
    } else {
        // 0x6729323  lock dec dword ptr [rcx+0xC]
        uint32_t dec_rc = --(*reinterpret_cast<uint32_t*>(rcx + 0xC));
        // 0x6729327  jne short 0x6729310
        if (dec_rc != 0) {
            // branch taken: jump to 0x6729310 (chunk 160 entry)
        } else {
            // 0x6729329  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x672932c  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x8);
            // 0x6729330  call qword ptr [0xF99FFA0]
            // The slot holds the compiler's control-flow-guard dispatch thunk (`jmp rax`); the real
            // target is the pointer loaded into RAX at 0x672932c. Call it with the live-in arguments.
            {
                using vfn_t = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
                rax = reinterpret_cast<vfn_t>(rax)(rcx, rdx, r8, r9);
            }
            // 0x6729336  jmp short 0x6729310   // jump to 0x6729310 (chunk 160 entry)
        }
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729319..0x6729338; the range holds nine instructions, one indirect call through data slot 0xF99FFA0):
0x6729319  mov rcx,[r14+r15+8]
0x672931e  test rcx,rcx
0x6729321  je short 0x6729310
0x6729323  lock dec dword ptr [rcx+0xC]
0x6729327  jne short 0x6729310
0x6729329  mov rax,[rcx]
0x672932c  mov rax,[rax+8]
0x6729330  call qword ptr [0xF99FFA0]
0x6729336  jmp short 0x6729310
#endif
