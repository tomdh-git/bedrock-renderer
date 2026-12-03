// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728206..0x6728236
// Unit X4.6722cb0.c124 -- chunk 125/207 (RenderChunkFogAlpha draw-builder part 125/207; range 0x6728206..0x6728236).
// Static inline step function; live state in ChunkState_6722cb0_c124 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c124.h"

namespace native {
namespace framebuilder {

// 0x6728206..0x6728236 : RenderChunkFogAlpha draw-builder, chunk 125/207 (12 instructions).
// Live-in state at 0x6728206 (docs/data/native_chunks/6722cb0.tsv line 125): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk computes rax = rbp + 0x7B0, compares with r14,
// conditionally loads rcx from global data_1233e1a8 and calls indirectly through slot 0xF99FFA0,
// then merges at 0x672822F to load r14 from [rbp+0x7E0].
//   0x6728206  lea rax,[rbp+0x7B0]                rax = rbp + 0x7B0
//   0x672820d  cmp rax,r14
//   0x6728210  je short 0x672822F                if (rax == r14) goto merge
//   0x6728212  mov rcx,[0x1233E1A8]              rcx = *data_1233e1a8
//   0x6728219  test r14,r14
//   0x672821c  je short 0x672822F                if (r14 == 0) goto merge
//   0x672821e  mov rax,[rcx]                     rax = *rcx
//   0x6728221  mov rax,[rax+0x10]                rax = *(rax + 0x10)  // vtable slot 2
//   0x6728225  mov rdx,r14                       rdx = r14
//   0x6728228  call qword ptr [0xF99FFA0]        CFG dispatch (jmp rax); real target is vtable func in rax
//   0x672822e  nop
//   0x672822f  mov r14,[rbp+0x7E0]    merge:    r14 = *(uintptr_t*)(rbp + 0x7E0)
//   State out: r14 = [rbp+0x7E0]; rax = (rbp+0x7B0) or call result; rcx = data_1233e1a8 or unchanged;
//              rdx = r14 (live-in) or unchanged; r12,r13,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   One memory read ([rbp+0x7E0]), one global read (data_1233e1a8), one indirect call.
//   First instruction of the range: 0x6728206  lea rax,[rbp+0x7B0]
//   Last instruction of the range:  0x672822f  mov r14,[rbp+0x7E0]  (ends at 0x6728236)
static inline void sub_6722cb0_chunk_c124(ChunkState_6722cb0_c124& s) {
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

    // 0x6728206..0x6728236
    // 0x6728206  lea rax,[rbp+0x7B0]
    rax = rbp + 0x7B0;
    // 0x672820d  cmp rax,r14
    // 0x6728210  je short 0x672822F
    if (rax == r14) {
        // 0x672822f  mov r14,[rbp+0x7E0]
        r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7E0);
    } else {
        // 0x6728212  mov rcx,[0x1233E1A8]
        rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);
        // 0x6728219  test r14,r14
        // 0x672821c  je short 0x672822F
        if (r14 == 0) {
            // 0x672822f  mov r14,[rbp+0x7E0]
            r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7E0);
        } else {
            // 0x672821e  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x6728221  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x6728225  mov rdx,r14
            rdx = r14;
            // 0x6728228  call qword ptr [0xF99FFA0]
            // CFG guard dispatch (jmp rax); real target is the vtable function pointer now in rax.
            // Call it with rcx (this), rdx (r14), r8=0, r9=0 (r8/r9 not live-in at chunk entry).
            using VtableFn = void(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
            reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);
            // 0x672822e  nop
            // 0x672822f  mov r14,[rbp+0x7E0]
            r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7E0);
        }
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rax = rax;
    s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728206..0x6728236; 12 instructions, one indirect call):
0x6728206  lea rax,[rbp+0x7B0]
0x672820d  cmp rax,r14
0x6728210  je short 0x672822F
0x6728212  mov rcx,[0x1233E1A8]
0x6728219  test r14,r14
0x672821c  je short 0x672822F
0x672821e  mov rax,[rcx]
0x6728221  mov rax,[rax+0x10]
0x6728225  mov rdx,r14
0x6728228  call qword ptr [0xF99FFA0]
0x672822e  nop
0x672822f  mov r14,[rbp+0x7E0]
#endif
