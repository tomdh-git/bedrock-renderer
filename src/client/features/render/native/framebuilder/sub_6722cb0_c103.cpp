// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726bbe..0x6726beb
// Unit X4.6722cb0.c103 -- chunk 104/207 (RenderChunkFogAlpha draw-builder part 104/207; 0x2D bytes, twelve instructions).
// Static inline step function; live state in ChunkState_6722cb0_c103 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c103.h"

namespace native {
namespace framebuilder {

// Both calls below are `call qword ptr [0xF99FFA0]`. That slot is the loader-resolved thunk
// sub_eea6040 (docs/data/native_boundary.tsv line 506, class vendor), whose body is `jmp rax`;
// the effective callee is therefore the vtable entry the original loaded into rax just before
// the call, with rcx = r14 (the control block). The lifted code calls that vtable entry directly.
//
// 0x6726bbe..0x6726beb : RenderChunkFogAlpha draw-builder, chunk 104/207 (0x2D bytes, twelve instructions).
// Live-in state at 0x6726bbe (docs/data/native_chunks/6722cb0.tsv line 104): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk accesses no stack memory.
// This is the strong/weak two-counter release of the shared_ptr-style control block in r14:
//   0x6726bbe  lock dec dword ptr [r14+8]        atomic --*(int32_t*)(r14 + 0x8); ZF = (result == 0)
//   0x6726bc3  jne short 0x6726BEB               strong count still non-zero: jump to 0x6726beb (chunk 105)
//   0x6726bc5  mov rax,[r14]                     rax = control-block vtable
//   0x6726bc8  mov rax,[rax]                     rax = vtable slot 0 (dispose managed object)
//   0x6726bcb  mov rcx,r14                       rcx = control block
//   0x6726bce  call qword ptr [0xF99FFA0]        vtable slot 0(rcx) through the `jmp rax` thunk sub_eea6040
//   0x6726bd4  lock dec dword ptr [r14+0xC]      atomic --*(int32_t*)(r14 + 0xC); ZF = (result == 0)
//   0x6726bd9  jne short 0x6726BEB               weak count still non-zero: jump to 0x6726beb (chunk 105)
//   0x6726bdb  mov rax,[r14]                     rax = control-block vtable (re-read after the dispose call)
//   0x6726bde  mov rax,[rax+8]                   rax = vtable slot 1 (destroy control block)
//   0x6726be2  mov rcx,r14                       rcx = control block
//   0x6726be5  call qword ptr [0xF99FFA0]        vtable slot 1(rcx) through the `jmp rax` thunk sub_eea6040
//   State out: rcx = r14 after each call (volatile); rax is volatile after the calls but is dead at 0x6726beb
//   (the successor rewrites rax at 0x6726bfd before reading it), so the step writes back the incoming rax;
//   r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory: reads [r14] (twice) and the vtable entries [vtable+0] and [vtable+8]; atomically decrements the
//   4-byte strong count [r14+8] and, when that reached zero, the 4-byte weak count [r14+0xC]. The release calls
//   may free the managed object and, on the weak-zero path, the control block itself.
//   Every exit continues at 0x6726beb (chunk 105); nothing falls through past the range.
//   First instruction of the range: 0x6726bbe  lock dec dword ptr [r14+8]
//   Last instruction of the range: 0x6726be5  call qword ptr [0xF99FFA0]
//   Calls: 0x6726bce  call qword ptr [0xF99FFA0] and 0x6726be5  call qword ptr [0xF99FFA0] (boundary, quoted below).
static inline void sub_6722cb0_chunk_c103(ChunkState_6722cb0_c103& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6726bbe..0x6726beb
    // 0x6726bbe  lock dec dword ptr [r14+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + kStrongCount_6722cb0_c103_off)) == 0) {
        // 0x6726bc5  mov rax,[r14]
        void** const vtableDispose = *reinterpret_cast<void***>(r14);
        // 0x6726bc8  mov rax,[rax]
        // 0x6726bcb  mov rcx,r14
        // 0x6726bce  call qword ptr [0xF99FFA0]
        reinterpret_cast<void (*)(void*)>(vtableDispose[kVtableSlot_6722cb0_c103_dispose])(reinterpret_cast<void*>(r14));
        // 0x6726bd4  lock dec dword ptr [r14+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + kWeakCount_6722cb0_c103_off)) == 0) {
            // 0x6726bdb  mov rax,[r14]
            void** const vtableDestroy = *reinterpret_cast<void***>(r14);
            // 0x6726bde  mov rax,[rax+8]
            // 0x6726be2  mov rcx,r14
            // 0x6726be5  call qword ptr [0xF99FFA0]
            reinterpret_cast<void (*)(void*)>(vtableDestroy[kVtableSlot_6722cb0_c103_destroy])(reinterpret_cast<void*>(r14));
        }
    }
    // 0x6726bc3  jne short 0x6726BEB, 0x6726bd9  jne short 0x6726BEB, and both call fall-throughs
    // all continue at 0x6726beb (chunk 105).

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726bbe..0x6726beb; twelve instructions, two calls):
0x6726bbe  lock dec dword ptr [r14+8]
0x6726bc3  jne short 0x6726BEB
0x6726bc5  mov rax,[r14]
0x6726bc8  mov rax,[rax]
0x6726bcb  mov rcx,r14
0x6726bce  call qword ptr [0xF99FFA0]
0x6726bd4  lock dec dword ptr [r14+0xC]
0x6726bd9  jne short 0x6726BEB
0x6726bdb  mov rax,[r14]
0x6726bde  mov rax,[rax+8]
0x6726be2  mov rcx,r14
0x6726be5  call qword ptr [0xF99FFA0]
// Call targets: the 0xF99FFA0 slot holds sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv line 506,
// class vendor); the effective targets are vtable slot 0 at 0x6726bce and vtable slot 1 at 0x6726be5 of
// the control block in r14. UNRESOLVED CALL = none.
#endif
