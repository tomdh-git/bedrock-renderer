// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a315..0x672a325
// Unit X4.6722cb0.c201 -- chunk 202/207 (RenderChunkFogAlpha draw-builder part 202/207; 10 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c202 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c202.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x9bc830 is an alloc boundary callee (docs/data/native_boundary.tsv row 149).
// Signature: void* sub_9bc830(uintptr_t size); RCX = allocation size, block returned in RAX.
// rcx = 0x30 is set by 0x672a315 mov ecx,0x30 immediately before the call.
static Boundary<void*, uintptr_t> sub_9bc830("sub_9bc830");

// 0x672a315..0x672a325 : RenderChunkFogAlpha draw-builder, chunk 202/207 (10 bytes, four instructions).
// Live-in state at 0x672a315 (docs/data/native_chunks/6722cb0.tsv line 202): r14,r15,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access and no memory access).
//   rcx,rdx,r8,r9,rax,rdi are dead at entry; rcx is written by 0x672a315 mov ecx,0x30 before the call;
//   rax receives the call result but is dead at the jump target 0x6722EF2 (first touch there is
//   0x6722f0e mov eax,[rbp+0x800] which overwrites it before any read).
//   0x672a315  mov ecx,0x30                 ecx = 0x30   // allocation size argument
//   0x672a31a  call 0x9BC830                rax = sub_9bc830(ecx); boundary call, alloc, result in rax (dead at target)
//   0x672a31f  nop                          no architectural effect
//   0x672a320  jmp 0x6722EF2                tail jump into the same lifted function at 0x6722EF2 (chunk entry);
//   control transfer is handled by the assembled dispatcher; rax result dead there.
//   State out: r14,r15,rbp,rbx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write (the call may allocate). Call: 0x672a31a  call 0x9BC830 (boundary, verbatim below).
//   First instruction of the range: 0x672a315  mov ecx,0x30   // last instruction of the range: 0x672a320  jmp 0x6722EF2
static inline void sub_6722cb0_chunk_c202(ChunkState_6722cb0_c202& s) {
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;

    // 0x672a315..0x672a325
    // 0x672a315  mov ecx,0x30
    uint32_t ecx = 0x30;
    // 0x672a31a  call 0x9BC830
    sub_9bc830(ecx);                   // boundary alloc; result in rax, dead at jump target 0x6722EF2
    // 0x672a31f  nop
    // nop has no architectural effect.
    // 0x672a320  jmp 0x6722EF2
    // tail jump into the same lifted function at 0x6722EF2; handled by the assembled dispatcher.

    s.r14 = r14; s.r15 = r15; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a315..0x672a325):
0x672a315  mov ecx,0x30
0x672a31a  call 0x9BC830
0x672a31f  nop
0x672a320  jmp 0x6722EF2
#endif
