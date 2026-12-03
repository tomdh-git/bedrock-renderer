// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67281d9..0x67281f8
// Unit X4.6722cb0.c122 -- chunk 123/207 (RenderChunkFogAlpha draw-builder part 123/207; 31 bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c122 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c122.h"

namespace native {
namespace framebuilder {

// 0x67281d9..0x67281f8 : RenderChunkFogAlpha draw-builder, chunk 123/207 (31 bytes, nine instructions).
// Live-in state at 0x67281d9 (docs/data/native_chunks/6722cb0.tsv line 123): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access). r8 and r9 are dead at entry.
//   0x67281d9  mov rcx,[r14+r15+8]          rcx = *(uintptr_t*)(r14 + r15 + 0x8)
//   0x67281de  test rcx,rcx
//   0x67281e1  je short 0x67281D0           if rcx == 0: jump to 0x67281D0 (chunk 122/207 entry)
//   0x67281e3  lock dec dword ptr [rcx+0xC] *(uint32_t*)(rcx + 0xC) -= 1 (locked)
//   0x67281e7  jne short 0x67281D0          if result != 0: jump to 0x67281D0 (chunk 122/207 entry)
//   0x67281e9  mov rax,[rcx]                rax = *(uintptr_t*)rcx
//   0x67281ec  mov rax,[rax+8]              rax = *(uintptr_t*)(rax + 0x8)
//   0x67281f0  call qword ptr [0xF99FFA0]   rax = sub_eea6040(rcx, rdx, 0, 0) via data slot 0xF99FFA0
//   0x67281f6  jmp short 0x67281D0          jump to 0x67281D0 (chunk 122/207 entry)
//   State out: rax = call result on the fall-through path, unchanged on the three jump paths;
//   rcx = [r14+r15+8]; r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   Memory reads: [r14+r15+8] (qword), [rcx] (qword), [rax+8] (qword). Memory write: [rcx+0xC] (locked dword decrement).
//   One call: 0x67281f0  call qword ptr [0xF99FFA0] (compiler indirect-call guard slot; the guard is
//   `jmp rax`, so the callee is the vtable slot 1 pointer loaded at 0x67281ec, called with rcx, rdx, 0, 0).
//   First instruction of the range: 0x67281d9  mov rcx,[r14+r15+8]   // last instruction of the range: 0x67281f6  jmp short 0x67281D0
static inline void sub_6722cb0_chunk_c122(ChunkState_6722cb0_c122& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rdi; (void)rsi;

    // 0x67281d9..0x67281f8
    // 0x67281d9  mov rcx,[r14+r15+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + r15 + kOff_6722cb0_c122_base_ptr);
    // 0x67281de  test rcx,rcx
    // 0x67281e1  je short 0x67281D0
    if (rcx != 0) {
        // 0x67281e3  lock dec dword ptr [rcx+0xC]
        std::atomic<std::uint32_t>& refcount =
            *reinterpret_cast<std::atomic<std::uint32_t>*>(
                reinterpret_cast<std::uint8_t*>(rcx) + kOff_6722cb0_c122_refcount);
        // 0x67281e7  jne short 0x67281D0  (taken iff the locked decrement result != 0, i.e. old value != 1)
        if (refcount.fetch_sub(1u, std::memory_order_relaxed) != 1u) {
            // branch taken: jump to 0x67281D0 (chunk 122/207 entry)
        } else {
            // 0x67281e9  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx + kOff_6722cb0_c122_next_ptr);
            // 0x67281ec  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + kOff_6722cb0_c122_field_8);
            // 0x67281f0  call qword ptr [0xF99FFA0]
            // The data slot holds the compiler's indirect-call guard (sub_eea6040, `jmp rax`), so this
            // instruction calls the function pointer the listing put in rax at 0x67281ec: vtable slot 1
            // of the object at [rcx]. Call that pointer directly with the live argument registers.
            using DispatchFn = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
            rax = reinterpret_cast<DispatchFn>(rax)(rcx, rdx, 0, 0);
            // 0x67281f6  jmp short 0x67281D0
            // jump to 0x67281D0 (chunk 122/207 entry)
        }
    } else {
        // 0x67281e1 je short 0x67281D0 taken: jump to 0x67281D0 (chunk 122/207 entry)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67281d9..0x67281f8; nine instructions, one call):
0x67281d9  mov rcx,[r14+r15+8]
0x67281de  test rcx,rcx
0x67281e1  je short 0x67281D0
0x67281e3  lock dec dword ptr [rcx+0xC]
0x67281e7  jne short 0x67281D0
0x67281e9  mov rax,[rcx]
0x67281ec  mov rax,[rax+8]
0x67281f0  call qword ptr [0xF99FFA0]
0x67281f6  jmp short 0x67281D0
#endif
