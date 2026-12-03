// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729ac9..0x6729ae8
// Unit X4.6722cb0.c178 -- chunk 179/207 (RenderChunkFogAlpha draw-builder part 179/207; 31 bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c178 (docs/functions/6722cb0.md 'Chunk state').
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c178.h"

namespace native {
namespace framebuilder {

// 0x6729ac9..0x6729ae8 : RenderChunkFogAlpha draw-builder, chunk 179/207 (31 bytes, nine instructions).
// Live-in state at 0x6729ac9 (docs/data/native_chunks/6722cb0.tsv line 179): r12,r13,r14,r15,rax,rbp,rbx,
// rcx,rdi,rdx,rsi; rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access.
// This is the release half of a release-and-advance loop over a 0x20-stride array at r14
// (the matching advance/test half at 0x6729ac0 is chunk 178):
//   0x6729ac9  mov rcx,[r14+r15+8]          rcx = *(uintptr_t*)(r14 + r15 + 8)
//   0x6729ace  test rcx,rcx                 ZF = (rcx == 0)
//   0x6729ad1  je short 0x6729AC0           rcx == 0: jump to 0x6729AC0 (chunk 178)
//   0x6729ad3  lock dec dword ptr [rcx+0xC] atomic --*(int32_t*)(rcx + 0xC)
//   0x6729ad7  jne short 0x6729AC0          refcount still non-zero: jump to 0x6729AC0 (chunk 178)
//   0x6729ad9  mov rax,[rcx]                rax = vtable pointer of *rcx
//   0x6729adc  mov rax,[rax+8]              rax = vtable slot 1 (deleting destructor address)
//   0x6729ae0  call qword ptr [0xF99FFA0]   *rax(rcx) through the `jmp rax` thunk sub_eea6040
//   0x6729ae6  jmp short 0x6729AC0          unconditional jump to 0x6729AC0 (chunk 178)
//   State out: r14,r15,rdi and the other callee-saved registers unchanged; rax, rcx, rdx, r8-r11 are
//   volatile and clobbered by the call on the release path (dead: the successor 0x6729AC0 reads only
//   rdi and r15, and 0x6729ac9 reloads rcx/rax). rsp unchanged.
//   Memory: reads the 8-byte slot [r14+r15+8] and, on the release path, [rcx] plus [*rcx+8];
//   atomically decrements the 4-byte refcount at [rcx+0xC]; the callee frees the object.
//   First instruction of the range: 0x6729ac9  mov rcx,[r14+r15+8]   // last instruction of the range: 0x6729ae6  jmp short 0x6729AC0
static inline void sub_6722cb0_chunk_c178(ChunkState_6722cb0_c178& s) {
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
    (void)r12; (void)r13; (void)rax; (void)rbp; (void)rbx; (void)rdx; (void)rsi;

    // 0x6729ac9  mov rcx,[r14+r15+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + r15 + 8);
    // 0x6729ace  test rcx,rcx
    if (rcx != 0) {
        // 0x6729ad3  lock dec dword ptr [rcx+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(rcx + kRefCount_6722cb0_off)) == 0) {
            // 0x6729ad9  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x6729adc  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_dtor);
            // 0x6729ae0  call qword ptr [0xF99FFA0]  (sub_eea6040: jmp rax -> vtable slot 1, rcx = object)
            reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
        }
        // 0x6729ad7  jne short 0x6729AC0 (refcount != 0) falls through to the same successor
    }
    // 0x6729ad1  je short 0x6729AC0 (rcx == 0) also lands here
    // 0x6729ae6  jmp short 0x6729AC0
    // Every path continues at 0x6729AC0 (chunk 178, the loop advance/test); nothing falls through to 0x6729ae8.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729ac9..0x6729ae8; nine instructions, one call):
0x6729ac9  mov rcx,[r14+r15+8]
0x6729ace  test rcx,rcx
0x6729ad1  je short 0x6729AC0
0x6729ad3  lock dec dword ptr [rcx+0xC]
0x6729ad7  jne short 0x6729AC0
0x6729ad9  mov rax,[rcx]
0x6729adc  mov rax,[rax+8]
0x6729ae0  call qword ptr [0xF99FFA0]
0x6729ae6  jmp short 0x6729AC0
// Call target: 0xF99FFA0 holds sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506, vendor);
// effective target = rax = vtable slot 1 of the object in rcx.
#endif
