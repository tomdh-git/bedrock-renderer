// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725323..0x6725337
// Unit X4.6722cb0.c35 -- chunk 36/207 (RenderChunkFogAlpha draw-builder part 36/207; 0x14 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c35 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c35.h"

namespace native {
namespace framebuilder {

// 0x6725323..0x6725337 : RenderChunkFogAlpha draw-builder, chunk 36/207 (0x14 bytes, four instructions).
// Live-in state at 0x6725323 (docs/data/native_chunks/6722cb0.tsv line 36): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access and no memory access itself
// (it only forms two addresses and passes them to the call).
// r8 is dead at entry (the chunk writes it with 0x672532a lea r8,[rbp+0x6E8]); r9 is dead at entry and is
// not passed as a call argument (same convention as chunk 32/207 at 0x6725203). rdx is live-in and is
// consumed by the call as the insert position.
//   First instruction of the range: 0x6725323  lea rcx,[r15+0x750]
//   Last instruction of the range:  0x6725336  nop
static inline void sub_6722cb0_chunk_c35(ChunkState_6722cb0_c35& s) {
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
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725323..0x672532a
    // 0x6725323  lea rcx,[r15+0x750]
    rcx = r15 + kChunk35_self_off;              // self = address of the vector object (r15 + 0x750)

    // 0x672532a..0x6725331
    // 0x672532a  lea r8,[rbp+0x6E8]
    uintptr_t r8 = rbp + kChunk35_elem_off;     // a2 = address of the source element on the frame

    // 0x6725331..0x6725336
    // 0x6725331  call 0x6760A80
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_6760a80(
        reinterpret_cast<void*>(rcx),           // rcx = self (vector object at r15 + 0x750)
        reinterpret_cast<void*>(rdx),           // rdx = insert position (inherited live-in)
        reinterpret_cast<void*>(r8)));          // r8  = source element [rbp+0x6E8]
    // Return: rax = new end pointer (per helpers/sub_6760a80.h); the call may write the vector
    // object at r15+0x750 and the element storage it owns. rcx/rdx/r8-r11 are caller-saved.

    // 0x6725336..0x6725337
    // 0x6725336  nop
    // no architectural effect

    // State out (docs/data/native_chunks/6722cb0.tsv line 37): rax = call result; rcx = r15 + 0x750
    // (reused by the successor chunk at 0x6725337); rdx passes through unchanged.
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6725323 0x6725337 (range holds exactly four instructions, one call to the lift-set callee 0x6760A80):
0x6725323  lea rcx,[r15+0x750]
0x672532a  lea r8,[rbp+0x6E8]
0x6725331  call 0x6760A80
0x6725336  nop
#endif
