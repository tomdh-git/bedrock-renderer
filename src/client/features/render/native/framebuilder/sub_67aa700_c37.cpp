// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad0f8..0x67ad160
// Unit X4.67aa700.c37 -- chunk 38/50 (RenderChunkFogAlpha draw-builder part 38/50; 0x68 bytes,
// 24 instructions). Static inline step function; live state in
// ChunkState_67aa700_c37 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c37.h"

namespace native {
namespace framebuilder {

// 0x67ad0f8..0x67ad160 : RenderChunkFogAlpha draw-builder, chunk 38/50 (0x68 bytes, 24
// instructions). Live-in state at 0x67ad0f8 (docs/data/native_chunks/67aa700.tsv line 39):
// loop-tail chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// first releases the object stored at [rbp+0x78] when the byte tag at [rbp+0x80] is 3
// (0x67ad0f8 `cmp byte ptr [rbp+0x80],3`, 0x67ad0ff `jne short 0x67AD140`): loads rsi from
// [rbp+0x78] (0x67ad101), tests it (0x67ad105, 0x67ad108), atomic-decrements the refcount at
// [rsi+8] (0x67ad10a) and branches away if nonzero (0x67ad10e); loads the vtable pointer
// rax = [rsi], first slot rax = [rax] (0x67ad110, 0x67ad113), sets rcx = rsi (0x67ad116) and
// calls the slot (0x67ad119); then atomic-decrements [rsi+0xC] (0x67ad11f), branches away if
// nonzero (0x67ad123), loads rax = [rsi], second slot rax = [rax+8] (0x67ad125, 0x67ad128),
// sets rcx = rsi (0x67ad12c) and calls the slot (0x67ad12f); nop at 0x67ad135. At 0x67ad140 it
// loads r14 = [rbp+0x50] (0x67ad140), tests it (0x67ad144) and je 0x67AAAB0 on zero (0x67ad147);
// otherwise loads r12 = [rbp+0x58] (0x67ad14d) and jumps to 0x67AD164 (0x67ad151); nop padding
// at 0x67ad153.
//   0x67ad0f8  cmp byte ptr [rbp+0x80],3
//   0x67ad0ff  jne short 0x67AD140
//   0x67ad101  mov rsi,[rbp+0x78]
//   0x67ad105  test rsi,rsi
//   0x67ad108  je short 0x67AD140
//   0x67ad10a  lock dec dword ptr [rsi+8]
//   0x67ad10e  jne short 0x67AD140
//   0x67ad110  mov rax,[rsi]
//   0x67ad113  mov rax,[rax]
//   0x67ad116  mov rcx,rsi
//   0x67ad119  call qword ptr [0xF99FFA0]
//   0x67ad11f  lock dec dword ptr [rsi+0xC]
//   0x67ad123  jne short 0x67AD140
//   0x67ad125  mov rax,[rsi]
//   0x67ad128  mov rax,[rax+8]
//   0x67ad12c  mov rcx,rsi
//   0x67ad12f  call qword ptr [0xF99FFA0]
//   0x67ad135  nop [rax+rax]
//   0x67ad140  mov r14,[rbp+0x50]
//   0x67ad144  test r14,r14
//   0x67ad147  je 0x67AAAB0
//   0x67ad14d  mov r12,[rbp+0x58]
//   0x67ad151  jmp short 0x67AD164
//   0x67ad153  nop [rax+rax]
//   State out at 0x67ad160 (or branch targets 0x67AAAB0 / 0x67AD164): rax = last call return (or
//   unchanged on early exits); rcx = rsi (from last mov rcx,rsi); rsi = [rbp+0x78] (unchanged on
//   the first branch/early exits); r14 = [rbp+0x50]; r12 = [rbp+0x58] (or unchanged when
//   je 0x67AAAB0 is taken); r13,r15,rbp,rbx,rdi,rdx,r8,r9 unchanged; rsp unchanged. Memory writes:
//   atomic decrements at [rsi+8] and [rsi+0xC] (only when the tag is 3 and rsi != 0 and the
//   preceding dec reached zero). Memory reads: [rbp+0x80] (byte), [rbp+0x78], [rsi], [rax],
//   [rsi+8], [rsi+0xC], [rax+8], [rbp+0x50], [rbp+0x58]. Two indirect calls through data slot
//   0xF99FFA0 (vendor boundary sub_eea6040), the same argument registers (rcx, rdx, r8, r9).
//   First instruction of the range: 0x67ad0f8  cmp byte ptr [rbp+0x80],3
//   Last instruction of the range:  0x67ad153  nop [rax+rax]
static inline void sub_67aa700_chunk_c37(ChunkState_67aa700_c37& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r13;
    (void)r15;
    (void)rbx;
    (void)rdi;

    // 0x67ad0f8..0x67ad135 : release path, taken only when [rbp+0x80] == 3 and [rbp+0x78] != 0.
    // 0x67ad0f8  cmp byte ptr [rbp+0x80],3
    uint8_t tag = *reinterpret_cast<uint8_t*>(rbp + 0x80);
    if (tag == 3) {
        // 0x67ad101  mov rsi,[rbp+0x78]
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x78);
        // 0x67ad105  test rsi,rsi
        if (rsi != 0) {
            // 0x67ad10a  lock dec dword ptr [rsi+8]
            // Atomic decrement of the strong reference count at offset 0x8.
            long refcount1 = _InterlockedDecrement(reinterpret_cast<long*>(rsi + 0x8));
            // 0x67ad10e  jne short 0x67AD140
            if (refcount1 == 0) {
                // 0x67ad110  mov rax,[rsi]
                rax = *reinterpret_cast<uintptr_t*>(rsi);
                // 0x67ad113  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(rax);  // first vtable entry (dtor / release)
                // 0x67ad116  mov rcx,rsi
                rcx = rsi;
                // 0x67ad119  call qword ptr [0xF99FFA0]
                // The exe's [0xF99FFA0] slot is the CFG guard-dispatch thunk (`jmp rax`): the real
                // target is the function pointer just loaded into rax from the vtable slot at
                // 0x67ad113, called with rcx = rsi (self) and the live-in rdx/r8/r9.
                using VTableFn = uintptr_t(*)(void*, void*, void*, void*);
                rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ad119  call qword ptr [0xF99FFA0]

                // 0x67ad11f  lock dec dword ptr [rsi+0xC]
                long refcount2 = _InterlockedDecrement(reinterpret_cast<long*>(rsi + 0xC));
                // 0x67ad123  jne short 0x67AD140
                if (refcount2 == 0) {
                    // 0x67ad125  mov rax,[rsi]
                    rax = *reinterpret_cast<uintptr_t*>(rsi);
                    // 0x67ad128  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(rax + 0x8);  // second vtable entry (weak ref release)
                    // 0x67ad12c  mov rcx,rsi
                    rcx = rsi;
                    // 0x67ad12f  call qword ptr [0xF99FFA0]
                    // Same guard-dispatch slot: call the second vtable slot just loaded into rax
                    // (0x67ad128) with rcx = rsi.
                    rax = reinterpret_cast<VTableFn>(rax)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ad12f  call qword ptr [0xF99FFA0]
                }
            }
        }
    }
    // 0x67ad0ff  jne short 0x67AD140 / 0x67ad108  je short 0x67AD140 / 0x67ad10e  jne short 0x67AD140 /
    // 0x67ad123  jne short 0x67AD140 all converge on 0x67ad140 with the register state written so far.
    // 0x67ad135  nop [rax+rax]   (no architectural effect)

    // 0x67ad140..0x67ad160 : common tail.
    // 0x67ad140  mov r14,[rbp+0x50]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x50);
    // 0x67ad144  test r14,r14
    if (r14 == 0) {
        // 0x67ad147  je 0x67AAAB0
        // Control transfers to chunk 7/50 (0x67AAAB0); state unchanged except rip.
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.rax = rax;
        s.rbp = rbp;
        s.rbx = rbx;
        s.rdi = rdi;
        s.rsi = rsi;
        s.rcx = rcx;
        s.rdx = rdx;
        s.r8 = r8;
        s.r9 = r9;
        return;
    }
    // 0x67ad14d  mov r12,[rbp+0x58]
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x58);
    // 0x67ad151  jmp short 0x67AD164
    // Control transfers to chunk 41/50 (0x67AD164); state unchanged except rip.
    // 0x67ad153  nop [rax+rax]   (no architectural effect)

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ad0f8..0x67ad160; first instruction of the
// range: 0x67ad0f8  cmp byte ptr [rbp+0x80],3; last instruction of the range:
// 0x67ad153  nop [rax+rax]):
// two indirect calls in the range, both through data slot 0xF99FFA0 (vendor boundary sub_eea6040,
// docs/data/native_boundary.tsv line 506), quoted verbatim:
0x67ad0f8  cmp byte ptr [rbp+0x80],3
0x67ad0ff  jne short 0x67AD140
0x67ad101  mov rsi,[rbp+0x78]
0x67ad105  test rsi,rsi
0x67ad108  je short 0x67AD140
0x67ad10a  lock dec dword ptr [rsi+8]
0x67ad10e  jne short 0x67AD140
0x67ad110  mov rax,[rsi]
0x67ad113  mov rax,[rax]
0x67ad116  mov rcx,rsi
0x67ad119  call qword ptr [0xF99FFA0]
0x67ad11f  lock dec dword ptr [rsi+0xC]
0x67ad123  jne short 0x67AD140
0x67ad125  mov rax,[rsi]
0x67ad128  mov rax,[rax+8]
0x67ad12c  mov rcx,rsi
0x67ad12f  call qword ptr [0xF99FFA0]
0x67ad135  nop [rax+rax]
0x67ad140  mov r14,[rbp+0x50]
0x67ad144  test r14,r14
0x67ad147  je 0x67AAAB0
0x67ad14d  mov r12,[rbp+0x58]
0x67ad151  jmp short 0x67AD164
0x67ad153  nop [rax+rax]
#endif
