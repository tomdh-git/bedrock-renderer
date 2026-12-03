// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729af6..0x6729b40
// Unit X4.6722cb0.c180 -- chunk 181/207 (RenderChunkFogAlpha draw-builder part 181/207; 74 bytes, nineteen instructions).
// Static inline step function; live state in ChunkState_6722cb0_c180 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c180.h"

namespace native {
namespace framebuilder {

// 0x6729af6..0x6729b40 : RenderChunkFogAlpha draw-builder, chunk 181/207 (74 bytes, nineteen instructions).
// Live-in state at 0x6729af6 (docs/data/native_chunks/6722cb0.tsv line 181): r12,r13,r14,r15,rax,rbp,rbx,
// rcx,rdi,rdx,rsi; rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970]; this chunk reads [rbp+0x7A0], [rbp+0x7A8] and
// forms the address rbp+0x770 (no write to the frame).
// Two halves:
//   (1) free the buffer pointer held in r14 when it is neither null nor the in-frame sentinel rbp+0x770;
//   (2) load the 0x20-stride array base/count from the frame and enter the element-release loop at
//       0x6729b49, or skip the loop entirely when the count is zero (0x6729b76).
//   0x6729af6  lea rax,[rbp+0x770]          rax = rbp + 0x770 (in-frame sentinel buffer)
//   0x6729afd  cmp rax,r14
//   0x6729b00  je short 0x6729B1F           r14 == rbp+0x770: do not free, go to 0x6729B1F
//   0x6729b02  mov rcx,[0x1233E1A8]         rcx = global allocator/context pointer
//   0x6729b09  test r14,r14
//   0x6729b0c  je short 0x6729B1F           r14 == 0: do not free, go to 0x6729B1F
//   0x6729b0e  mov rax,[rcx]                rax = *(vtable**)rcx
//   0x6729b11  mov rax,[rax+0x10]           rax = vtable slot 2 (deallocate)
//   0x6729b15  mov rdx,r14                  rdx = buffer pointer
//   0x6729b18  call qword ptr [0xF99FFA0]   rax(rcx, rdx) through the `jmp rax` thunk sub_eea6040
//   0x6729b1e  nop
//   0x6729b1f  mov r14,[rbp+0x7A0]          r14 = array base
//   0x6729b26  mov edi,[rbp+0x7A8]          edi = element count (zero-extended into rdi)
//   0x6729b2c  test rdi,rdi
//   0x6729b2f  je short 0x6729B76           count == 0: leave for 0x6729B76 (chunk 185)
//   0x6729b31  shl rdi,5                    rdi = count * 0x20 (byte size of the array)
//   0x6729b35  xor r15d,r15d                r15 = 0 (running element offset)
//   0x6729b38  jmp short 0x6729B49          enter the release loop body (chunk 183)
//   0x6729b3a  nop [rax+rax]                six-byte alignment NOP after the jmp (unreachable)
//   State out: r14 = array base; rdi = count*0x20 (nonzero path) or the zero-extended count 0 (skip path);
//   r15 = 0 (nonzero path) or unchanged (skip path); r12,r13,rbx,rbp,rsi unchanged; rax/rcx/rdx are
//   volatile and clobbered by the call on the free path (dead: 0x6729b1f reloads r14 and the loop reads
//   only r14/r15/rdi, reloading rcx/rax per element). rsp unchanged.
//   Memory read: [rbp+0x7A0] (8 bytes), [rbp+0x7A8] (4 bytes), [0x1233E1A8], [rcx], [*rcx+0x10].
//   Memory write: none in this chunk (the callee frees the buffer). One call.
//   First instruction of the range: 0x6729af6  lea rax,[rbp+0x770]
//   Last instruction of the range: 0x6729b3a  nop [rax+rax]
static inline void sub_6722cb0_chunk_c180(ChunkState_6722cb0_c180& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rsi;

    // 0x6729af6..0x6729b1e : free r14 unless it is null or the in-frame sentinel rbp+0x770.
    // 0x6729af6  lea rax,[rbp+0x770]
    rax = rbp + kStack_6722cb0_c180_tmp770;
    // 0x6729afd  cmp rax,r14
    // 0x6729b00  je short 0x6729B1F
    if (rax != r14) {
        // 0x6729b02  mov rcx,[0x1233E1A8]
        rcx = *reinterpret_cast<uintptr_t*>(kAllocatorGlobal_6722cb0_c180);
        // 0x6729b09  test r14,r14
        // 0x6729b0c  je short 0x6729B1F
        if (r14 != 0) {
            // 0x6729b0e  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x6729b11  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + kAllocatorVtableFreeSlot_6722cb0_c180);
            // 0x6729b15  mov rdx,r14
            rdx = r14;
            // 0x6729b18  call qword ptr [0xF99FFA0]  (sub_eea6040: jmp rax -> allocator vtable slot 2,
            //           rcx = allocator context, rdx = buffer)
            reinterpret_cast<void (*)(void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
    }
    // 0x6729b1e  nop

    // 0x6729b1f..0x6729b3f : load the array base/count and enter the loop, or skip it when empty.
    // 0x6729b1f  mov r14,[rbp+0x7A0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c180_arr7A0);
    // 0x6729b26  mov edi,[rbp+0x7A8]  (32-bit load zero-extends into rdi)
    rdi = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c180_cnt7A8));
    // 0x6729b2c  test rdi,rdi
    // 0x6729b2f  je short 0x6729B76  (count == 0 -> 0x6729B76, chunk 185)
    if (rdi != 0) {
        // 0x6729b31  shl rdi,5
        rdi <<= 5;
        // 0x6729b35  xor r15d,r15d
        r15 = 0;
        // 0x6729b38  jmp short 0x6729B49  (loop body, chunk 183)
    }
    // 0x6729b3a  nop [rax+rax]  (alignment padding after the jmp, not executed)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729af6..0x6729b40; nineteen instructions, one call):
0x6729af6  lea rax,[rbp+0x770]
0x6729afd  cmp rax,r14
0x6729b00  je short 0x6729B1F
0x6729b02  mov rcx,[0x1233E1A8]
0x6729b09  test r14,r14
0x6729b0c  je short 0x6729B1F
0x6729b0e  mov rax,[rcx]
0x6729b11  mov rax,[rax+0x10]
0x6729b15  mov rdx,r14
0x6729b18  call qword ptr [0xF99FFA0]
0x6729b1e  nop
0x6729b1f  mov r14,[rbp+0x7A0]
0x6729b26  mov edi,[rbp+0x7A8]
0x6729b2c  test rdi,rdi
0x6729b2f  je short 0x6729B76
0x6729b31  shl rdi,5
0x6729b35  xor r15d,r15d
0x6729b38  jmp short 0x6729B49
0x6729b3a  nop [rax+rax]
// Call target: 0xF99FFA0 holds sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506, vendor);
// effective target = rax = allocator vtable slot 2 of the object in rcx.
#endif
