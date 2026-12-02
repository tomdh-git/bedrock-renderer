// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672889b..0x67288ac
// Unit X4.6722cb0.c132 -- chunk 133/207 (RenderChunkFogAlpha draw-builder part 133/207; 17 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c132 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c132.h"
#include "client/features/render/native/helpers/sub_67e1840.h"

namespace native {
namespace framebuilder {

// 0x672889b..0x67288ac : RenderChunkFogAlpha draw-builder, chunk 133/207 (17 bytes, three instructions).
// Live-in state at 0x672889b (docs/data/native_chunks/6722cb0.tsv line 133): r12,r13,r14,r15,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads no stack slot and writes no memory).
//   0x672889b  lea rcx,[rbp+0x370]     rcx = rbp + 0x370   // address of the stack slot [rbp+0x370]
//   0x67288a2  call 0x67E1840          sub_67e1840(rcx)    // callee in lift set (0x67e1840 x5 per dossier)
//   0x67288a7  jmp 0x672A198           // unconditional transfer to 0x672a198 (chunk 194); no fall-through
//   State out: r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged; rax = call result (dead at the jump target).
//   First instruction of the range: 0x672889b  lea rcx,[rbp+0x370]
//   Last instruction of the range: 0x67288a7  jmp 0x672A198
static inline void sub_6722cb0_chunk_c132(ChunkState_6722cb0_c132& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x672889b..0x67288ac
    // 0x672889b  lea rcx,[rbp+0x370]
    uintptr_t rcx = rbp + 0x370;   // address of stack slot [rbp+0x370] passed as first arg

    // 0x67288a2  call 0x67E1840
    uintptr_t rax = native::helpers::sub_67e1840(reinterpret_cast<void*>(rcx));

    // rax is the callee's return value; it is dead at the jump target 0x672a198 (not live-out).
    (void)rax;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;

    // 0x67288a7  jmp 0x672A198
    // Unconditional transfer to 0x672a198 (chunk 194); there is no fall-through to 0x67288ac.
    // The assembled function continues at chunk 194; the step function just leaves the chunk here.
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672889b..0x67288ac; three instructions, one call):
0x672889b  lea rcx,[rbp+0x370]
0x67288a2  call 0x67E1840
0x67288a7  jmp 0x672A198
#endif
