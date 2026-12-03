// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a214..0x672a25a
// Unit X4.6722cb0.c198 -- chunk 199/207 (RenderChunkFogAlpha draw-builder part 199/207; 70 bytes, 15 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c199 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c199.h"

namespace native {
namespace framebuilder {

// 0x672a214..0x672a25a : RenderChunkFogAlpha draw-builder, chunk 199/207 (70 bytes, 15 instructions).
// Live-in state at 0x672a214 (docs/data/native_chunks/6722cb0.tsv line 199): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads memory at [r14+0x18], [r14+8], [rdi], [rdi+8], [rdi+0xC]).
//   0x672a214  cmp r14,r15
//   0x672a217  je 0x67230B0
//   0x672a21d  cmp byte ptr [r14+0x18],2
//   0x672a222  jne short 0x672A210
//   0x672a224  mov rdi,[r14+8]
//   0x672a228  test rdi,rdi
//   0x672a22b  je short 0x672A210
//   0x672a22d  lock dec dword ptr [rdi+8]
//   0x672a231  jne short 0x672A210
//   0x672a233  mov rax,[rdi]
//   0x672a236  mov rax,[rax]
//   0x672a239  mov rcx,rdi
//   0x672a23c  call qword ptr [0xF99FFA0]
//   0x672a242  lock dec dword ptr [rdi+0xC]
//   0x672a246  jne short 0x672A210
//   0x672a248  mov rax,[rdi]
//   0x672a24b  mov rax,[rax+8]
//   0x672a24f  mov rcx,rdi
//   0x672a252  call qword ptr [0xF99FFA0]
//   0x672a258  jmp short 0x672A210
//   State out: r14,r15,rax,rbp,rbx,rdi,rsi,r12,r13 updated per the taken path; rsp unchanged.
//   Memory reads: [r14+0x18] (byte), [r14+8] (ptr), [rdi] (vtable), [rax] (vtable[0]), [rdi+8] (refcount), [rdi+0xC] (refcount), [rax+8] (vtable[1]).
//   Memory writes: [rdi+8] (lock dec), [rdi+0xC] (lock dec).
//   Calls: two virtual calls via CFG thunk at data slot 0xF99FFA0 (sub_eea6040, boundary/vendor): vtable[0](rdi) and vtable[1](rdi).
//   First instruction of the range: 0x672a214  cmp r14,r15   // last instruction of the range: 0x672a258  jmp short 0x672A210
static inline void sub_6722cb0_chunk_c199(ChunkState_6722cb0_c199& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)rbp; (void)rbx; (void)rsi;

    // 0x672a214..0x672a25a
    // 0x672a214  cmp r14,r15
    // 0x672a217  je 0x67230B0
    if (r14 == r15) {
        // branch taken: jump to 0x67230b0 (chunk 10)
        // Control flow leaves this chunk; state at jump point:
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a21d  cmp byte ptr [r14+0x18],2
    // 0x672a222  jne short 0x672A210
    uint8_t flag18 = *reinterpret_cast<uint8_t*>(r14 + 0x18);  // 0x672a21d  cmp byte ptr [r14+0x18],2
    if (flag18 != 2) {                                          // 0x672a222  jne short 0x672A210
        // branch taken: jump to 0x672a210 (chunk 198)
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a224  mov rdi,[r14+8]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + 0x8);             // 0x672a224  mov rdi,[r14+8]

    // 0x672a228  test rdi,rdi
    // 0x672a22b  je short 0x672A210
    if (rdi == 0) {                                             // 0x672a228  test rdi,rdi ; 0x672a22b  je short 0x672A210
        // branch taken: jump to 0x672a210 (chunk 198)
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a22d  lock dec dword ptr [rdi+8]
    // 0x672a231  jne short 0x672A210
    long refcnt1 = _InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0x8)); // 0x672a22d  lock dec dword ptr [rdi+8]
    if (refcnt1 != 0) {                                         // 0x672a231  jne short 0x672A210
        // branch taken: jump to 0x672a210 (chunk 198)
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a233  mov rax,[rdi]
    // 0x672a236  mov rax,[rax]
    // 0x672a239  mov rcx,rdi
    // 0x672a23c  call qword ptr [0xF99FFA0]
    // Virtual call: vtable[0](rdi) through CFG thunk at data slot 0xF99FFA0 (sub_eea6040, boundary/vendor).
    // The original does: rax = *(void**)rdi; rax = *(void**)rax; rcx = rdi; call [0xF99FFA0].
    // Lifted: call vtable[0] directly (CFG thunk is a security shim; the virtual target is the real callee).
    {
        void* const obj = reinterpret_cast<void*>(rdi);
        void* const vtable = *reinterpret_cast<void* const*>(obj);          // 0x672a233  mov rax,[rdi]
        using DtorFn = void (*)(void*);                                     // vtable[0] = destructor
        DtorFn dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<uintptr_t*>(vtable)); // 0x672a236  mov rax,[rax]
        dtor(obj);                                                          // 0x672a239..0x672a23c  mov rcx,rdi; call [0xF99FFA0]
    }
    // rax is clobbered by the call (per x64 ABI, volatile); rdi unchanged.

    // 0x672a242  lock dec dword ptr [rdi+0xC]
    // 0x672a246  jne short 0x672A210
    long refcnt2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)); // 0x672a242  lock dec dword ptr [rdi+0xC]
    if (refcnt2 != 0) {                                         // 0x672a246  jne short 0x672A210
        // branch taken: jump to 0x672a210 (chunk 198)
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a248  mov rax,[rdi]
    // 0x672a24b  mov rax,[rax+8]
    // 0x672a24f  mov rcx,rdi
    // 0x672a252  call qword ptr [0xF99FFA0]
    // Virtual call: vtable[1](rdi) through CFG thunk at data slot 0xF99FFA0.
    {
        void* const obj = reinterpret_cast<void*>(rdi);
        void* const vtable = *reinterpret_cast<void* const*>(obj);          // 0x672a248  mov rax,[rdi]
        using ReleaseFn = void (*)(void*);                                  // vtable[1] = release/delete
        ReleaseFn release = reinterpret_cast<ReleaseFn>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vtable) + 8)); // 0x672a24b  mov rax,[rax+8]
        release(obj);                                                       // 0x672a24f..0x672a252  mov rcx,rdi; call [0xF99FFA0]
    }

    // 0x672a258  jmp short 0x672A210
    // Unconditional jump to 0x672a210 (chunk 198)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a214..0x672a25a; the range holds 15 instructions, two calls):
0x672a214  cmp r14,r15
0x672a217  je 0x67230B0
0x672a21d  cmp byte ptr [r14+0x18],2
0x672a222  jne short 0x672A210
0x672a224  mov rdi,[r14+8]
0x672a228  test rdi,rdi
0x672a22b  je short 0x672A210
0x672a22d  lock dec dword ptr [rdi+8]
0x672a231  jne short 0x672A210
0x672a233  mov rax,[rdi]
0x672a236  mov rax,[rax]
0x672a239  mov rcx,rdi
0x672a23c  call qword ptr [0xF99FFA0]
0x672a242  lock dec dword ptr [rdi+0xC]
0x672a246  jne short 0x672A210
0x672a248  mov rax,[rdi]
0x672a24b  mov rax,[rax+8]
0x672a24f  mov rcx,rdi
0x672a252  call qword ptr [0xF99FFA0]
0x672a258  jmp short 0x672A210
#endif
