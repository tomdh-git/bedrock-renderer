// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD2F0..0x67AD309
// Unit X4.67aa700.c45 -- chunk 46/50 (RenderChunkFogAlpha draw-builder part 46/50; 9 bytes, six instructions).
// Static inline step function; live state in ChunkState_67aa700_c45 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c45.h"

namespace native {
namespace framebuilder {

// 0x67AD2F0..0x67AD309 : RenderChunkFogAlpha draw-builder, chunk 46/50 (9 bytes, six instructions).
// Live-in state at 0x67AD2F0 (docs/data/native_chunks/67aa700.tsv line 47): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack pointer
// (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67AD2F0  mov qword ptr [rsp+0x20],0      ; shadow-space home slot = 0  ([rsp+0x20] = [rbp-0x60])
//   0x67AD2F9  xor ecx,ecx                     ; rcx = 0
//   0x67AD2FB  xor edx,edx                     ; rdx = 0
//   0x67AD2FD  xor r8d,r8d                     ; r8  = 0
//   0x67AD300  xor r9d,r9d                     ; r9  = 0
//   0x67AD303  call qword ptr [0xF9A8C78]      ; indirect call via data slot 0xF9A8C78 with (0,0,0,0)
//   State out: rax = return of the call; rcx=rdx=r8=r9=0; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged;
//              rsp unchanged. No memory read; one memory write ([rsp+0x20]); one indirect call via
//              data slot 0xF9A8C78.
//   First instruction of the range: 0x67AD2F0  mov qword ptr [rsp+0x20],0
//   Last instruction of the range:  0x67AD303  call qword ptr [0xF9A8C78]
static inline void sub_67aa700_chunk_c45(ChunkState_67aa700_c45& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbp;
    (void)rbx;
    (void)rdi;
    (void)rsi;

    // 0x67AD2F0  mov qword ptr [rsp+0x20],0
    *reinterpret_cast<uint64_t*>(s.rbp - 0x60) = 0;   // rsp+0x20 = rbp-0x60

    // 0x67AD2F9  xor ecx,ecx      rcx = 0
    // 0x67AD2FB  xor edx,edx      rdx = 0
    // 0x67AD2FD  xor r8d,r8d      r8  = 0
    // 0x67AD300  xor r9d,r9d      r9  = 0
    // 0x67AD303  call qword ptr [0xF9A8C78]  ; indirect via data slot 0xF9A8C78, args (0,0,0,0)
    using FnType = uintptr_t(__cdecl*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    auto fn = reinterpret_cast<FnType>(native::gameData<uintptr_t>(0xF9A8C78));
    rax = fn(0, 0, 0, 0);

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67AD2F0..0x67AD309;
// first instruction of the range: 0x67AD2F0  mov qword ptr [rsp+0x20],0;
// last instruction of the range: 0x67AD303  call qword ptr [0xF9A8C78]):
0x67AD2F0  mov qword ptr [rsp+0x20],0
0x67AD2F9  xor ecx,ecx
0x67AD2FB  xor edx,edx
0x67AD2FD  xor r8d,r8d
0x67AD300  xor r9d,r9d
0x67AD303  call qword ptr [0xF9A8C78]
#endif
