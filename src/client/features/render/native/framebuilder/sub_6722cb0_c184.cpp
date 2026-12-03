// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729b76..0x6729ba6
// Unit X4.6722cb0.c184 -- chunk 185/207 (RenderChunkFogAlpha draw-builder part 185/207; 48 bytes, 12 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c184 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c184.h"

namespace native {
namespace framebuilder {

// 0x6729b76..0x6729ba6 : RenderChunkFogAlpha draw-builder, chunk 185/207 (48 bytes, 12 instructions).
// Live-in state at 0x6729b76 (docs/data/native_chunks/6722cb0.tsv line 185): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads [rbp+0x7B0], [rbp+0x7E0], slot [0x1233E1A8],
// then calls the function pointer the listing loaded into rax at 0x6729b91).
//   0x6729b76  lea rax,[rbp+0x7B0]         rax = rbp + 0x7B0
//   0x6729b7d  cmp rax,r14                 // sets ZF if (rbp+0x7B0) == r14
//   0x6729b80  je short 0x6729B9F          if (rax == r14) goto loc_6729b9f
//   0x6729b82  mov rcx,[0x1233E1A8]        rcx = *data_1233e1a8
//   0x6729b89  test r14,r14                // sets ZF if r14 == 0
//   0x6729b8c  je short 0x6729B9F          if (r14 == 0) goto loc_6729b9f
//   0x6729b8e  mov rax,[rcx]               rax = *rcx
//   0x6729b91  mov rax,[rax+0x10]          rax = *(rax + 0x10)
//   0x6729b95  mov rdx,r14                 rdx = r14
//   0x6729b98  call qword ptr [0xF99FFA0]  deallocate(rcx, rdx)  // rax already holds the real target
//   0x6729b9e  nop                         // no architectural effect
// loc_6729b9f:
//   0x6729b9f  mov r14,[rbp+0x7E0]         r14 = *(uintptr_t*)(rbp + 0x7E0)
//   State out: rax = (r14==0 || rax==r14 initially) ? [rbp+0x7E0] : result of the deallocate call;
//              r14 = [rbp+0x7E0]; rcx = *data_1233e1a8 (if not early exit); rdx = r14 (if call);
//              r12,r13,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory reads: [rbp+0x7B0] (via lea), [0x1233E1A8], [rcx], [rax+0x10], [rbp+0x7E0].
//   Memory writes: none (registers only).
//   Calls: one indirect call whose target is the function pointer the listing loaded into rax
//   at 0x6729b91 (allocator vtable slot [rax+0x10]); the 0xF99FFA0 guard dispatch is not called.
//   First instruction of the range: 0x6729b76  lea rax,[rbp+0x7B0]
//   Last instruction of the range: 0x6729b9f  mov r14,[rbp+0x7E0]  (ends at 0x6729ba6)
static inline void sub_6722cb0_chunk_c184(ChunkState_6722cb0_c184& s) {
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

    // 0x6729b76..0x6729ba6
    // 0x6729b76  lea rax,[rbp+0x7B0]
    rax = rbp + kChunk185_6722cb0_slot_rbp_7B0;
    // 0x6729b7d  cmp rax,r14
    // 0x6729b80  je short 0x6729B9F
    if (rax == r14) {
        goto loc_6729b9f;
    }
    // 0x6729b82  mov rcx,[0x1233E1A8]
    rcx = reinterpret_cast<uintptr_t>(
        native::gameData<void*>(kChunk185_6722cb0_global_1233E1A8));
    // 0x6729b89  test r14,r14
    // 0x6729b8c  je short 0x6729B9F
    if (r14 == 0) {
        goto loc_6729b9f;
    }
    // 0x6729b8e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6729b91  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6729b95  mov rdx,r14
    rdx = r14;
    // 0x6729b98  call qword ptr [0xF99FFA0]
    // The instruction is the compiler's guard dispatch; rax already holds the real target
    // (allocator vtable slot [rax+0x10] loaded at 0x6729b91). Call that pointer, with
    // rcx = allocator object and rdx = r14 as the arguments; never read 0xF99FFA0.
    {
        using deallocate_fn = uintptr_t (*)(void*, uintptr_t);
        auto deallocate = reinterpret_cast<deallocate_fn>(rax);
        rax = deallocate(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x6729b9e  nop
    // fall through

loc_6729b9f:
    // 0x6729b9f  mov r14,[rbp+0x7E0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kChunk185_6722cb0_slot_rbp_7E0);

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729b76..0x6729ba6):
0x6729b76  lea rax,[rbp+0x7B0]
0x6729b7d  cmp rax,r14
0x6729b80  je short 0x6729B9F
0x6729b82  mov rcx,[0x1233E1A8]
0x6729b89  test r14,r14
0x6729b8c  je short 0x6729B9F
0x6729b8e  mov rax,[rcx]
0x6729b91  mov rax,[rax+0x10]
0x6729b95  mov rdx,r14
0x6729b98  call qword ptr [0xF99FFA0]
0x6729b9e  nop
0x6729b9f  mov r14,[rbp+0x7E0]
#endif