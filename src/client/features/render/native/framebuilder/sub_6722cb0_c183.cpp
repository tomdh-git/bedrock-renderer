// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729b68..0x6729b76
// Unit X4.6722cb0.c183 -- chunk 184/207 (RenderChunkFogAlpha draw-builder part 184/207; 14 bytes, two instructions, no calls).
// Static inline step function; live state in ChunkState_6722cb0_c183 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include <cstddef>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c183.h"

namespace native {
namespace framebuilder {

// 0x6729b68..0x6729b76 : RenderChunkFogAlpha draw-builder, chunk 184/207 (14 bytes, two instructions).
// Live-in state at 0x6729b68 (docs/data/native_chunks/6722cb0.tsv line 184): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads stack slot [rbp+0x7A0] and forms the address rbp + 0x110.
//   0x6729b68  mov r14,[rbp+0x7A0]      r14 = *u64(rbp + 0x7A0)
//   0x6729b6f  lea r15,[rbp+0x110]      r15 = rbp + 0x110
// State out: r14 = load from [rbp+0x7A0]; r15 = rbp + 0x110; r12,r13,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged.
// No calls, no branches; falls through to 0x6729b76 (chunk 185/207, c184).
// First instruction of the range: 0x6729b68  mov r14,[rbp+0x7A0]
// Last instruction of the range:  0x6729b6f  lea r15,[rbp+0x110]
static inline void sub_6722cb0_chunk_c183(ChunkState_6722cb0_c183& s) {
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

    // 0x6729b68  mov r14,[rbp+0x7A0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kChunk184_6722cb0_slot_rbp_7A0);
    // 0x6729b6f  lea r15,[rbp+0x110]
    r15 = rbp + kChunk184_6722cb0_lea_rbp_110;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729b68..0x6729b76; 2 instructions, 0 calls):
// First instruction of the range: 0x6729b68  mov r14,[rbp+0x7A0]
0x6729b68  mov r14,[rbp+0x7A0]
0x6729b6f  lea r15,[rbp+0x110]
// Last instruction of the range:  0x6729b6f  lea r15,[rbp+0x110]
#endif
