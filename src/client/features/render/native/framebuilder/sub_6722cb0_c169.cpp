// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729419..0x6729437
// Unit X4.6722cb0.c169 -- chunk 170/207 (RenderChunkFogAlpha draw-builder part 170/207; 30 bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c169 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c169.h"

namespace native {
namespace framebuilder {

// 0x6729419..0x6729437 : RenderChunkFogAlpha draw-builder, chunk 170/207 (30 bytes, nine instructions).
// Live-in state at 0x6729419 (docs/data/native_chunks/6722cb0.tsv line 170): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads memory through r14 and rcx ([r14+8], [rcx+0xC], [rcx], [[rcx]+8]).
//   0x6729419  mov rcx,[r14+8]        rcx = u64 at [r14+8]
//   0x672941d  test rcx,rcx           ZF = (rcx == 0)
//   0x6729420  je short 0x6729410     if rcx == 0: back to 0x6729410 (chunk 169 entry), rax unchanged
//   0x6729422  lock dec dword ptr [rcx+0xC]   dword at [rcx+0xC] -= 1; flags on the result
//   0x6729426  jne short 0x6729410    if result != 0: back to 0x6729410 (chunk 169 entry), rax unchanged
//   0x6729428  mov rax,[rcx]          rax = u64 at [rcx]
//   0x672942b  mov rax,[rax+8]        rax = u64 at [rax+8] (callee target for the thunk below)
//   0x672942f  call qword ptr [0xF99FFA0]   -> sub_eea6040 (boundary/vendor; native_boundary.tsv line 506)
//   0x6729435  jmp short 0x6729410    back to 0x6729410 (chunk 169 entry)
// State out: rcx = value loaded at 0x6729419; rax = live-in rax (early exits) or the call result;
//            r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
// Memory write: dword at [rcx+0xC] (lock dec). One call, quoted verbatim in the #if 0 block below.
// Every exit of this range jumps to 0x6729410, which is outside this chunk (chunk 169 entry).
static inline void sub_6722cb0_chunk_c169(ChunkState_6722cb0_c169& s) {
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

    // 0x6729419..0x672941d
    // 0x6729419  mov rcx,[r14+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 8);

    // 0x672941d..0x6729422
    // 0x672941d  test rcx,rcx
    // 0x6729420  je short 0x6729410   (rcx == 0: jump to 0x6729410, chunk 169 entry)
    if (rcx == 0) {
        // branch taken: jump to 0x6729410 (chunk 169 entry); rax keeps its live-in value
    } else {
        // 0x6729422..0x6729426
        // 0x6729422  lock dec dword ptr [rcx+0xC]
        uint32_t& refcount = *reinterpret_cast<uint32_t*>(rcx + 0xC);
        --refcount;   // lock dec: dword at [rcx+0xC] -= 1; ZF set iff the result is 0
        // 0x6729426..0x6729428
        // 0x6729426  jne short 0x6729410   (result != 0: jump to 0x6729410, chunk 169 entry)
        if (refcount != 0) {
            // branch taken: jump to 0x6729410 (chunk 169 entry); rax keeps its live-in value
        } else {
            // 0x6729428..0x672942b
            // 0x6729428  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x672942b..0x672942f
            // 0x672942b  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x672942f..0x6729435
            // 0x672942f  call qword ptr [0xF99FFA0]   (slot holds the indirect-call guard, which jumps to
            //            the pointer the exe has in RAX = [*[rcx]+8]; call that pointer with the live args)
            using DestructorFn = uintptr_t (*)(void*, void*);
            DestructorFn target = reinterpret_cast<DestructorFn>(rax);
            rax = target(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            // 0x6729435..0x6729437
            // 0x6729435  jmp short 0x6729410   (jump to 0x6729410, chunk 169 entry)
        }
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729419..0x6729437; nine instructions, one call):
0x6729419  mov rcx,[r14+8]
0x672941d  test rcx,rcx
0x6729420  je short 0x6729410
0x6729422  lock dec dword ptr [rcx+0xC]
0x6729426  jne short 0x6729410
0x6729428  mov rax,[rcx]
0x672942b  mov rax,[rax+8]
0x672942f  call qword ptr [0xF99FFA0]
0x6729435  jmp short 0x6729410
#endif
