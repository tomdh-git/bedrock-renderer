// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a1ae..0x672a1f0
// Unit X4.6722cb0.c195 -- chunk 196/207 (RenderChunkFogAlpha draw-builder part 196/207; 66 bytes, 15 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c195 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c195.h"

namespace native {
namespace framebuilder {

// 0x672a1ae..0x672a1f0 : RenderChunkFogAlpha draw-builder, chunk 196/207 (66 bytes, 15 instructions).
// Live-in state at 0x672a1ae (docs/data/native_chunks/6722cb0.tsv line 196): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. rcx,rdx,r8,r9 are dead at entry (not live-in).
//   0x672a1ae  mov rdi,[rbp+0x78]              rdi = qword at [rbp+0x78]
//   0x672a1b2  test rdi,rdi                    // sets ZF if rdi == 0
//   0x672a1b5  je short 0x672A1F0              // if (rdi == 0) jump to 0x672a1f0 (chunk 197/207)
//   0x672a1b7  lock dec dword ptr [rdi+8]      // atomic decrement of refcount at [rdi+8]
//   0x672a1bb  jne short 0x672A1F0             // if (result != 0) jump to 0x672a1f0 (chunk 197/207)
//   0x672a1bd  mov rax,[rdi]                   // rax = vtable pointer
//   0x672a1c0  mov rax,[rax]                   // rax = vtable[0] (first virtual method)
//   0x672a1c3  mov rcx,rdi                     // rcx = this pointer
//   0x672a1c6  call qword ptr [0xF99FFA0]      // guard dispatch; actual target is in rax (vtable[0])
//   0x672a1cc  lock dec dword ptr [rdi+0xC]    // atomic decrement of refcount at [rdi+0xC]
//   0x672a1d0  jne short 0x672A1F0             // if (result != 0) jump to 0x672a1f0 (chunk 197/207)
//   0x672a1d2  mov rax,[rdi]                   // rax = vtable pointer
//   0x672a1d5  mov rax,[rax+8]                 // rax = vtable[1] (second virtual method)
//   0x672a1d9  mov rcx,rdi                     // rcx = this pointer
//   0x672a1dc  call qword ptr [0xF99FFA0]      // guard dispatch; actual target is in rax (vtable[1])
//   0x672a1e2  nop [rax+rax]                   // multi-byte NOP, no architectural effect
//   State out at 0x672a1f0 (chunk 197 entry): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi live.
//   First instruction of the range: 0x672a1ae  mov rdi,[rbp+0x78]
//   Last instruction of the range:  0x672a1e2  nop [rax+rax]
//   Memory reads: [rbp+0x78], [rdi+8], [rdi], [rdi], [rdi+0xC], [rdi], [rdi+8]
//   Memory writes: [rdi+8] (lock dec), [rdi+0xC] (lock dec)
//   Calls: two virtual calls via vtable[0] and vtable[1] (guard dispatch at 0xF99FFA0 not called directly)
static inline void sub_6722cb0_chunk_c195(ChunkState_6722cb0_c195& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rsi;

    // 0x672a1ae..0x672a1f0
    // 0x672a1ae  mov rdi,[rbp+0x78]
    rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x78);

    // 0x672a1b2  test rdi,rdi
    // 0x672a1b5  je short 0x672A1F0
    if (rdi == 0) {
        // Branch taken: jump to 0x672a1f0 (chunk 197/207)
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a1b7  lock dec dword ptr [rdi+8]
    // 0x672a1bb  jne short 0x672A1F0
    {
        uint32_t* refcount1 = reinterpret_cast<uint32_t*>(rdi + 8);
        uint32_t new_count1 = _InterlockedDecrement(refcount1);
        if (new_count1 != 0) {
            // Branch taken: jump to 0x672a1f0 (chunk 197/207)
            s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
            return;
        }
    }

    // 0x672a1bd  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x672a1c0  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x672a1c3  mov rcx,rdi
    // 0x672a1c6  call qword ptr [0xF99FFA0]  // guard dispatch; real target is in rax (vtable[0])
    {
        using Vfn0 = void (*)(void* rcx);
        Vfn0 fn = reinterpret_cast<Vfn0>(rax);
        fn(reinterpret_cast<void*>(rdi));
        // rax = call result (per x64 ABI); original ignores it and overwrites rax next
    }

    // 0x672a1cc  lock dec dword ptr [rdi+0xC]
    // 0x672a1d0  jne short 0x672A1F0
    {
        uint32_t* refcount2 = reinterpret_cast<uint32_t*>(rdi + 0xC);
        uint32_t new_count2 = _InterlockedDecrement(refcount2);
        if (new_count2 != 0) {
            // Branch taken: jump to 0x672a1f0 (chunk 197/207)
            s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
            return;
        }
    }

    // 0x672a1d2  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x672a1d5  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x672a1d9  mov rcx,rdi
    // 0x672a1dc  call qword ptr [0xF99FFA0]  // guard dispatch; real target is in rax (vtable[1])
    {
        using Vfn1 = void (*)(void* rcx);
        Vfn1 fn = reinterpret_cast<Vfn1>(rax);
        fn(reinterpret_cast<void*>(rdi));
        // rax = call result (per x64 ABI); preserved as live-out
    }

    // 0x672a1e2  nop [rax+rax]
    // Multi-byte NOP; no architectural effect, no memory read/write.

    // Fall-through to 0x672a1f0 (chunk 197/207)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a1ae..0x672a1f0; 15 instructions, two calls):
0x672a1ae  mov rdi,[rbp+0x78]
0x672a1b2  test rdi,rdi
0x672a1b5  je short 0x672A1F0
0x672a1b7  lock dec dword ptr [rdi+8]
0x672a1bb  jne short 0x672A1F0
0x672a1bd  mov rax,[rdi]
0x672a1c0  mov rax,[rax]
0x672a1c3  mov rcx,rdi
0x672a1c6  call qword ptr [0xF99FFA0]
0x672a1cc  lock dec dword ptr [rdi+0xC]
0x672a1d0  jne short 0x672A1F0
0x672a1d2  mov rax,[rdi]
0x672a1d5  mov rax,[rax+8]
0x672a1d9  mov rcx,rdi
0x672a1dc  call qword ptr [0xF99FFA0]
0x672a1e2  nop [rax+rax]
#endif