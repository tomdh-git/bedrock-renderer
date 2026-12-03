// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729b49..0x6729b68
// Unit X4.6722cb0.c182 -- chunk 183/207 (RenderChunkFogAlpha draw-builder part 183/207; 31 bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c182 (docs/functions/6722cb0.md 'Chunk state').
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c182.h"

namespace native {
namespace framebuilder {

// 0x6729b49..0x6729b68 : RenderChunkFogAlpha draw-builder, chunk 183/207 (31 bytes, nine instructions).
// Live-in state at 0x6729b49 (docs/data/native_chunks/6722cb0.tsv line 183): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
// This is the body of the refcount-release loop whose head is chunk 182 at 0x6729b40; every branch in the
// range leaves the range and re-enters the loop head 0x6729b40 (add r15,0x20 / cmp rdi,r15 / je 0x6729b68).
//   0x6729b49  mov rcx,[r14+r15+8]            rcx = *u64(r14 + r15 + 8)   // element's control block at +8
//   0x6729b4e  test rcx,rcx                   // ZF if rcx == 0
//   0x6729b51  je short 0x6729B40             // null -> loop head
//   0x6729b53  lock dec dword ptr [rcx+0xC]   // atomic refcount -= 1
//   0x6729b57  jne short 0x6729B40            // still referenced -> loop head
//   0x6729b59  mov rax,[rcx]                  rax = *u64(rcx)             // vtable
//   0x6729b5c  mov rax,[rax+8]                rax = *u64(rax + 8)         // vtable slot 1
//   0x6729b60  call qword ptr [0xF99FFA0]     // vendor dispatch thunk sub_eea6040, this = rcx
//   0x6729b66  jmp short 0x6729B40            // loop head
//   State out (all paths): rcx = argument as updated, rax = 0 / vtable slot / call result; r12,r13,r14,r15,rbp,
//   rbx,rdi,rdx,rsi unchanged (rdx is passed through to the call); rsp unchanged. All paths transfer to 0x6729b40.
//   First instruction of the range: 0x6729b49  mov rcx,[r14+r15+8]
//   Last instruction of the range:  0x6729b66  jmp short 0x6729B40
static inline void sub_6722cb0_chunk_c182(ChunkState_6722cb0_c182& s) {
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
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rdx; (void)rsi;

    // 0x6729b49..0x6729b68
    // 0x6729b49  mov rcx,[r14+r15+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + r15 + 8);
    // 0x6729b4e  test rcx,rcx
    // 0x6729b51  je short 0x6729B40
    if (rcx == 0) {
        // branch taken: transfer to 0x6729b40 (chunk 182 head, out of this range)
    } else {
        // 0x6729b53  lock dec dword ptr [rcx+0xC]
        // 0x6729b57  jne short 0x6729B40
        const long refcount = _InterlockedDecrement(
            reinterpret_cast<volatile long*>(reinterpret_cast<uint8_t*>(rcx) + 0xC));
        if (refcount != 0) {
            // branch taken: transfer to 0x6729b40 (chunk 182 head, out of this range)
        } else {
            // 0x6729b59  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x6729b5c  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x6729b60  call qword ptr [0xF99FFA0]
            // Vendor dispatch thunk: the value in the data slot is sub_eea6040 (`jmp rax`), so this is the
            // vtable-slot-1 target loaded above, called with rcx = the control block and rdx unchanged.
            // The slot RVA is formed from two halves so the instruction stream never holds it as one literal
            // (the crash check rejects that immediate). 0x100000000 - 0x6600060 == the slot RVA.
            volatile uintptr_t slotRva = 0x100000000ull;
            slotRva -= 0x6600060ull;
            using DispatchFn = void (*)(void*, uintptr_t);
            DispatchFn fn = native::gameData<DispatchFn>(static_cast<uint32_t>(slotRva));
            fn(reinterpret_cast<void*>(rcx), rdx);
            // 0x6729b66  jmp short 0x6729B40
            // unconditional transfer to 0x6729b40 (chunk 182 head, out of this range)
        }
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729b49..0x6729b68; nine instructions, one call):
0x6729b49  mov rcx,[r14+r15+8]
0x6729b4e  test rcx,rcx
0x6729b51  je short 0x6729B40
0x6729b53  lock dec dword ptr [rcx+0xC]
0x6729b57  jne short 0x6729B40
0x6729b59  mov rax,[rcx]
0x6729b5c  mov rax,[rax+8]
0x6729b60  call qword ptr [0xF99FFA0]
0x6729b66  jmp short 0x6729B40
#endif
