// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729bc9..0x6729be7
// Unit X4.6722cb0.c187 -- chunk 188/207 (RenderChunkFogAlpha draw-builder part 188/207; 30 bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c187 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c187.h"

namespace native {
namespace framebuilder {

// 0x6729bc9..0x6729be7 : RenderChunkFogAlpha draw-builder, chunk 188/207 (30 bytes, nine instructions).
// Live-in state at 0x6729bc9 (docs/data/native_chunks/6722cb0.tsv line 188): r12,r13,r14,r15,rax,rbp,rbx,
// rcx,rdi,rdx,rsi; rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
// One loop iteration of the release pass over the 0x20-byte elements [r14, rdi): load the element's
// refcounted object pointer at element+0x8, drop its count at object+0xC and, when the count reaches
// zero, release the object through vtable slot 1 (byte offset 0x8). All three exits of the range jump
// back to 0x6729bc0 (chunk 187/207), which advances r14 by 0x20 and tests the loop bound.
//   0x6729bc9  mov rcx,[r14+8]              rcx = *(uintptr_t*)(r14 + 8)
//   0x6729bcd  test rcx,rcx                 // ZF = (rcx == 0)
//   0x6729bd0  je short 0x6729BC0           // null object pointer: next iteration
//   0x6729bd2  lock dec dword ptr [rcx+0xC] // atomic decrement of the count at object+0xC
//   0x6729bd6  jne short 0x6729BC0          // count did not reach zero: next iteration
//   0x6729bd8  mov rax,[rcx]                rax = vtable pointer of the object
//   0x6729bdb  mov rax,[rax+8]              rax = vtable slot 1 (release entry)
//   0x6729bdf  call qword ptr [0xF99FFA0]   release(rcx = object, rdx = live-in rdx)
//   0x6729be5  jmp short 0x6729BC0          // next iteration
//   State out: rcx = [r14+8]; r14,r15,rax,rbp,rbx,rdi,rdx,rsi as left by the executed path; rsp unchanged.
//   Memory: reads [r14+8], [object], [vtable+8]; writes [object+0xC] (the lock dec). The release target
//   reaches the object and may free it, which is the observable effect of the call.
//   First instruction of the range: 0x6729bc9  mov rcx,[r14+8]
//   Last instruction of the range:  0x6729be5  jmp short 0x6729BC0
static inline void sub_6722cb0_chunk_c187(ChunkState_6722cb0_c187& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6729bc9..0x6729be7
    // 0x6729bc9  mov rcx,[r14+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + kChunk188_6722cb0_elementControlOff);
    // 0x6729bcd  test rcx,rcx
    // 0x6729bd0  je short 0x6729BC0
    if (rcx != 0) {
        // 0x6729bd2  lock dec dword ptr [rcx+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + kChunk188_6722cb0_refCountOff)) == 0) {
            // 0x6729bd8  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x6729bdb  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + kChunk188_6722cb0_vtableSlotOff);
            // 0x6729bdf  call qword ptr [0xF99FFA0]
            // The call slot 0xF99FFA0 holds sub_eea6040 (docs/data/native_boundary.tsv line 506, vendor),
            // whose body is `0xeea6040  jmp rax`; the effective callee is therefore the vtable slot 1
            // entry just loaded into rax, entered with the call-site arguments rcx = object and the
            // untouched live-in rdx. The instruction first performs the slot read (call [0xF99FFA0]);
            // the slot's value is the tail-dispatch thunk, so the call is made to the rax target.
            reinterpret_cast<void (*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), rdx);
            // 0x6729be5  jmp short 0x6729BC0
            // rax is volatile across the call; the successor chunk 187/207 (0x6729bc0) reads only
            // r14 and rdi and the successor chunk 189/207 (0x6729be7) reads only rbp, so the post-call
            // value of rax is not observed. rcx is equally volatile and reloaded by 0x6729bc9 each pass.
        }
        // 0x6729bd6  jne short 0x6729BC0 : count still nonzero, falls out to 0x6729bc0 below.
    }
    // Both paths continue at 0x6729bc0 (chunk 187/207: add r14,0x20; cmp r14,rdi; je 0x6729be7).

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729bc9..0x6729be7; nine instructions, one call):
0x6729bc9  mov rcx,[r14+8]
0x6729bcd  test rcx,rcx
0x6729bd0  je short 0x6729BC0
0x6729bd2  lock dec dword ptr [rcx+0xC]
0x6729bd6  jne short 0x6729BC0
0x6729bd8  mov rax,[rcx]
0x6729bdb  mov rax,[rax+8]
0x6729bdf  call qword ptr [0xF99FFA0]
0x6729be5  jmp short 0x6729BC0
#endif
