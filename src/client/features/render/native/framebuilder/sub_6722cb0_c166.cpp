// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67293c6..0x67293f6
// Unit X4.6722cb0.c166 -- chunk 167/207 (RenderChunkFogAlpha draw-builder part 167/207; 0x30 bytes, twelve instructions).
// Static inline step function; live state in ChunkState_6722cb0_c166 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c166.h"

namespace native {
namespace framebuilder {

// 0x67293c6..0x67293f6 : RenderChunkFogAlpha draw-builder, chunk 167/207 (0x30 bytes, twelve instructions).
// Live-in state at 0x67293c6 (docs/data/native_chunks/6722cb0.tsv line 167): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads [rbp+0x7B0] as an address and [rbp+0x7E0] as a pointer).
//   0x67293c6  lea rax,[rbp+0x7B0]            rax = rbp + 0x7B0  (address of the inline-storage head)
//   0x67293cd  cmp rax,r14                    ZF = (rax == r14)
//   0x67293d0  je short 0x67293EF             if rax == r14, jump to 0x67293EF (skip the deallocate call)
//   0x67293d2  mov rcx,[0x1233E1A8]           rcx = *(uintptr_t*)0x1233E1A8  (allocator singleton)
//   0x67293d9  test r14,r14                   ZF = (r14 == 0)
//   0x67293dc  je short 0x67293EF             if r14 == 0, jump to 0x67293EF (skip the deallocate call)
//   0x67293de  mov rax,[rcx]                  rax = *(uintptr_t*)rcx          (allocator vtable)
//   0x67293e1  mov rax,[rax+0x10]             rax = *(uintptr_t*)(rax + 0x10) (vtable slot 2 = deallocate)
//   0x67293e5  mov rdx,r14                    rdx = r14  (second argument: the object pointer)
//   0x67293e8  call qword ptr [0xF99FFA0]     slot sub_eea6040 = `jmp rax` -> deallocate(rcx, r14)
//   0x67293ee  nop                            no architectural effect
//   0x67293ef  mov r14,[rbp+0x7E0]            r14 = *(uintptr_t*)(rbp + 0x7E0)  (reload the array pointer)
//   State out: r14 = load from [rbp+0x7E0] on every path; rax = call result on the call path, otherwise rax = rbp + 0x7B0;
//              rcx = allocator singleton on the call path (volatile); rdx = r14 on the call path (volatile);
//              r12,r13,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory reads: [rbp+0x7B0] (address only), [0x1233E1A8], [allocator vtable], [vtable+0x10], [rbp+0x7E0].
//   Memory writes: none in this range (the indirect callee may write its own args).
//   One indirect call; all paths continue at 0x67293f6 (chunk 168) by fall-through.
static inline void sub_6722cb0_chunk_c166(ChunkState_6722cb0_c166& s) {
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

    // 0x67293c6  lea rax,[rbp+0x7B0]
    rax = rbp + kStack_6722cb0_self_head;
    // 0x67293cd  cmp rax,r14
    // 0x67293d0  je short 0x67293EF   ; skip the deallocate call when rax == r14
    if (rax != r14) {
        // 0x67293d2  mov rcx,[0x1233E1A8]
        rcx = gameData<uintptr_t>(kData_1233e1a8);
        // 0x67293d9  test r14,r14
        // 0x67293dc  je short 0x67293EF   ; skip the deallocate call when r14 == 0
        if (r14 != 0) {
            // 0x67293de  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x67293e1  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + kAllocator_vtbl_free);
            // 0x67293e5  mov rdx,r14
            rdx = r14;
            // 0x67293e8  call qword ptr [0xF99FFA0]  ; slot sub_eea6040 (jmp rax) -> deallocate(rcx, r14)
            using DeallocateFn = uintptr_t (*)(void*, void*);
            auto deallocate = reinterpret_cast<DeallocateFn>(rax);
            rax = deallocate(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            // 0x67293ee  nop
        }
    }
    // 0x67293ef  mov r14,[rbp+0x7E0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_r14_reload);

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67293c6..0x67293f6; twelve instructions, one indirect call):
0x67293c6  lea rax,[rbp+0x7B0]
0x67293cd  cmp rax,r14
0x67293d0  je short 0x67293EF
0x67293d2  mov rcx,[0x1233E1A8]
0x67293d9  test r14,r14
0x67293dc  je short 0x67293EF
0x67293de  mov rax,[rcx]
0x67293e1  mov rax,[rax+0x10]
0x67293e5  mov rdx,r14
0x67293e8  call qword ptr [0xF99FFA0]
0x67293ee  nop
0x67293ef  mov r14,[rbp+0x7E0]
#endif
