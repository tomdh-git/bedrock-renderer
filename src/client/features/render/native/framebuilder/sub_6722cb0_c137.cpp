// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728ac2..0x6728ad6
// Unit X4.6722cb0.c137 -- chunk 138/207 (RenderChunkFogAlpha draw-builder part 138/207; range 0x6728ac2..0x6728ad6, 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c137 (docs/functions/6722cb0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760a80.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c137.h"

namespace native {
namespace framebuilder {

// 0x6728ac2..0x6728ad6 : RenderChunkFogAlpha draw-builder, chunk 138/207 (20 bytes, four instructions).
// Live-in state at 0x6728ac2 (docs/data/native_chunks/6722cb0.tsv line 138): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer itself (implicit, frame-live). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; no stack or memory access in this chunk. r8 and r9 are dead at entry (not live-in).
//   0x6728ac2  lea rcx,[r14+0x750]     rcx = r14 + 0x750  (self = vector object address)
//   0x6728ac9  lea r8,[rbp+0x6C8]      r8 = rbp + 0x6C8   (a2 = address of the source element on the frame)
//   0x6728ad0  call 0x6760A80          rax = sub_6760a80(rcx, rdx, r8); callee 0x6760a80 is in the lift set
//   0x6728ad5  nop                     no architectural effect
//   State out: rax = call result; rcx = r14 + 0x750; r8 = rbp + 0x6C8 (volatile, not in passed state);
//   r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged. No memory read, no memory write, one call.
//   First instruction of the range: 0x6728ac2  lea rcx,[r14+0x750]  // last instruction of the range: 0x6728ad5  nop
static inline void sub_6722cb0_chunk_c137(ChunkState_6722cb0_c137& s) {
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

    // 0x6728ac2..0x6728ac9
    // 0x6728ac2  lea rcx,[r14+0x750]
    rcx = r14 + 0x750;   // 0x6728ac2  lea rcx,[r14+0x750]

    // 0x6728ac9..0x6728ad0
    // 0x6728ac9  lea r8,[rbp+0x6C8]
    uintptr_t r8 = rbp + 0x6C8;   // 0x6728ac9  lea r8,[rbp+0x6C8]

    // 0x6728ad0..0x6728ad5
    // 0x6728ad0  call 0x6760A80
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_6760a80(
        reinterpret_cast<void*>(rcx),               // rcx = self (vector object at r14 + 0x750)
        reinterpret_cast<void*>(rdx),               // rdx = insert position (inherited live-in, unchanged)
        reinterpret_cast<void*>(r8)));              // r8  = source element [rbp+0x6C8]
    // Return: rax = new end pointer (per helpers/sub_6760a80.h).

    // 0x6728ad5..0x6728ad6
    // 0x6728ad5  nop
    // no architectural effect

    // State out (docs/data/native_chunks/6722cb0.tsv line 138): rax = call result; rcx = r14 + 0x750
    // (reloaded by the successor chunk at 0x6728ad6 before use); rdx passes through.
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6728ac2 0x6728ad6:
// Range 0x6728ac2..0x6728ad6 holds exactly four instructions, one call (0x6760A80, in the lift set).
0x6728ac2  lea rcx,[r14+0x750]
0x6728ac9  lea r8,[rbp+0x6C8]
0x6728ad0  call 0x6760A80
0x6728ad5  nop
#endif
