// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672724e..0x6727262
// Unit X4.6722cb0.c109 -- chunk 110/207 (RenderChunkFogAlpha draw-builder part 110/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c109 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c109.h"

namespace native {
namespace framebuilder {

// 0x672724e..0x6727262 : RenderChunkFogAlpha draw-builder, chunk 110/207 (20 bytes, four instructions).
// Live-in state at 0x672724e (docs/data/native_chunks/6722cb0.tsv line 110): r12,r13,r14,r15,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads and writes no stack slot and has no memory operand).
//   rax,rcx,rdx,r8,r9 are dead at entry (volatile registers, not part of the passed state).
//   0x672724e  mov rcx,rdi              rcx = rdi   // first call argument (rdi = the object pointer)
//   0x6727251  call 0x67E1840           sub_67e1840(rcx)  // callee in lift set (0x67e1840 x5 per dossier)
//   0x6727256  lea rcx,[rbp+0x370]      rcx = rbp + 0x370  // address of stack slot [rbp+0x370]
//   0x672725d  jmp 0x672A1A0            // unconditional transfer to 0x672a1a0 (chunk 195); no fall-through
//   State out: r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged; rax = call result (dead at the jump target).
//   rcx = rbp+0x370 (volatile, not in passed state; dead at the jump target 0x672a1a0 per tsv line 195).
//   No memory read, no memory write. One call.
//   First instruction of the range: 0x672724e  mov rcx,rdi
//   Last instruction of the range:  0x672725d  jmp 0x672A1A0
static inline void sub_6722cb0_chunk_c109(ChunkState_6722cb0_c109& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rsi;

    // 0x672724e..0x6727262
    // 0x672724e  mov rcx,rdi
    uintptr_t rcx = rdi;   // rdi is the object pointer; rcx = rdi is the first call argument

    // 0x6727251  call 0x67E1840
    uintptr_t rax = native::helpers::sub_67e1840(reinterpret_cast<void*>(rcx));

    // rax is the callee's return value; it is dead at the jump target 0x672a1a0 (not live-out).
    (void)rax;

    // 0x6727256  lea rcx,[rbp+0x370]
    rcx = rbp + 0x370;   // address of stack slot [rbp+0x370]; volatile, dead at the jump target
    (void)rcx;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;

    // 0x672725d  jmp 0x672A1A0
    // Unconditional transfer to 0x672a1a0 (chunk 195); there is no fall-through to 0x6727262.
    // The assembled function continues at chunk 195; the step function just leaves the chunk here.
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672724e..0x6727262; four instructions, one call):
0x672724e  mov rcx,rdi
0x6727251  call 0x67E1840
0x6727256  lea rcx,[rbp+0x370]
0x672725d  jmp 0x672A1A0
#endif
