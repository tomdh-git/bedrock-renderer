// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729346..0x6729390
// Unit X4.6722cb0.c162 -- chunk 163/207 (RenderChunkFogAlpha draw-builder part 163/207; 0x4A bytes, eighteen instructions).
// Static inline step function; live state in ChunkState_6722cb0_c162 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c162.h"

namespace native {
namespace framebuilder {

// 0x6729346..0x6729390 : RenderChunkFogAlpha draw-builder, chunk 163/207 (0x4A bytes, eighteen instructions).
// Live-in state at 0x6729346 (docs/data/native_chunks/6722cb0.tsv line 163): r12,r13,r14,r15,rax,rbp,rbx,
// rcx,rdi,rdx,rsi; rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970] (this chunk reads [rbp+0x7A0] and [rbp+0x7A8]
// and forms the address [rbp+0x770]).
// This is the teardown head of a small container: if the heap buffer in r14 is neither the inline
// storage at rbp+0x770 nor null, the allocator (singleton at 0x1233E1A8) is asked to deallocate it
// through vtable slot 2; then the refcounted-element array base and count are loaded and, when the
// count is non-zero, r15 is zeroed and the release loop body at 0x6729399 (chunk 164) is entered.
//   0x6729346  lea rax,[rbp+0x770]            rax = rbp + 0x770
//   0x672934d  cmp rax,r14                    // ZF = (rax == r14)
//   0x6729350  je short 0x672936F             // equal: skip the deallocate call
//   0x6729352  mov rcx,[0x1233E1A8]           rcx = *(uintptr_t*)0x1233E1A8   // allocator singleton
//   0x6729359  test r14,r14                   // ZF = (r14 == 0)
//   0x672935c  je short 0x672936F             // null: skip the deallocate call
//   0x672935e  mov rax,[rcx]                  rax = *(uintptr_t*)rcx          // allocator vtable
//   0x6729361  mov rax,[rax+0x10]             rax = *(uintptr_t*)(rax + 0x10) // vtable slot 2: deallocate
//   0x6729365  mov rdx,r14                    rdx = r14                        // object pointer argument
//   0x6729368  call qword ptr [0xF99FFA0]     ((uintptr_t(*)(...))rax)(rcx, rdx, 0, 0)  // slot sub_eea6040 = `jmp rax`
//   0x672936e  nop                            // no architectural effect
//   0x672936f  mov r14,[rbp+0x7A0]            r14 = *(uintptr_t*)(rbp + 0x7A0) // array base
//   0x6729376  mov edi,[rbp+0x7A8]            rdi = *(uint32_t*)(rbp + 0x7A8)  // zero-extended count
//   0x672937c  test rdi,rdi                   // ZF = (rdi == 0)
//   0x672937f  je short 0x67293C6             // count == 0: continue at 0x67293C6 (chunk 167)
//   0x6729381  shl rdi,5                      rdi = count * 0x20
//   0x6729385  xor r15d,r15d                  r15 = 0
//   0x6729388  jmp short 0x6729399            // enter the release loop body at 0x6729399 (chunk 164)
//   0x672938a  nop [rax+rax]                  // padding, no architectural effect
//   State out: on the count == 0 path r14 = [rbp+0x7A0], rdi = 0, r15 unchanged;
//               on the count != 0 path r14 = [rbp+0x7A0], rdi = count * 0x20, r15 = 0.
//               rax = rbp + 0x770 or the deallocate call result; rcx = allocator singleton and
//               rdx = freed pointer on the call path (both volatile); r12,r13,rbp,rbx,rsi unchanged.
//   Memory: reads [0x1233E1A8], the allocator vtable, [vtable+0x10], [rbp+0x7A0] and [rbp+0x7A8];
//           the deallocate callee frees the r14 buffer (writes are the callee's).
//   First instruction of the range: 0x6729346  lea rax,[rbp+0x770]
//   Last instruction of the range:  0x672938a  nop [rax+rax]  (ends at 0x6729390)
static inline void sub_6722cb0_chunk_c162(ChunkState_6722cb0_c162& s) {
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

    // 0x6729346..0x6729390
    // 0x6729346  lea rax,[rbp+0x770]
    rax = rbp + 0x770;
    // 0x672934d  cmp rax,r14
    // 0x6729350  je short 0x672936F
    if (rax != r14) {
        // 0x6729352  mov rcx,[0x1233E1A8]
        rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);
        // 0x6729359  test r14,r14
        // 0x672935c  je short 0x672936F
        if (r14 != 0) {
            // 0x672935e  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x6729361  mov rax,[rax+0x10]
            rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
            // 0x6729365  mov rdx,r14
            rdx = r14;
            // 0x6729368  call qword ptr [0xF99FFA0]
            // The loader-resolved slot holds sub_eea6040 (`jmp rax`; docs/data/native_boundary.tsv
            // line 506, class vendor), so the effective callee is the allocator vtable slot 2 in
            // rax, called with rcx = allocator instance and rdx = the heap buffer. r8/r9 are not
            // live-in at 0x6729346 and are passed as 0.
            {
                using AllocatorDeallocate = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
                rax = reinterpret_cast<AllocatorDeallocate>(rax)(rcx, rdx, 0, 0);
            }
            // 0x672936e  nop
        }
    }
    // 0x672936f  mov r14,[rbp+0x7A0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7A0);
    // 0x6729376  mov edi,[rbp+0x7A8]
    rdi = *reinterpret_cast<uint32_t*>(rbp + 0x7A8);
    // 0x672937c  test rdi,rdi
    // 0x672937f  je short 0x67293C6
    if (rdi != 0) {
        // 0x6729381  shl rdi,5
        rdi <<= 5;
        // 0x6729385  xor r15d,r15d
        r15 = 0;
        // 0x6729388  jmp short 0x6729399
        // Control continues at 0x6729399 (chunk 164, release loop body).
    }
    // count == 0 path continues at 0x67293C6 (chunk 167).
    // 0x672938a  nop [rax+rax]

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729346..0x6729390; eighteen instructions, one indirect call):
0x6729346  lea rax,[rbp+0x770]
0x672934d  cmp rax,r14
0x6729350  je short 0x672936F
0x6729352  mov rcx,[0x1233E1A8]
0x6729359  test r14,r14
0x672935c  je short 0x672936F
0x672935e  mov rax,[rcx]
0x6729361  mov rax,[rax+0x10]
0x6729365  mov rdx,r14
0x6729368  call qword ptr [0xF99FFA0]
0x672936e  nop
0x672936f  mov r14,[rbp+0x7A0]
0x6729376  mov edi,[rbp+0x7A8]
0x672937c  test rdi,rdi
0x672937f  je short 0x67293C6
0x6729381  shl rdi,5
0x6729385  xor r15d,r15d
0x6729388  jmp short 0x6729399
0x672938a  nop [rax+rax]
// Call target: 0xF99FFA0 holds sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506, vendor);
// effective target = rax = allocator vtable slot 2 (deallocate), called with rcx = allocator, rdx = buffer.
#endif
