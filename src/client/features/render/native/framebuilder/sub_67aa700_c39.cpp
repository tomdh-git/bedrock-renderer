// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ad164..0x67ad1aa
// Unit X4.67aa700.c39 -- chunk 40/50 (RenderChunkFogAlpha draw-builder part 40/50; 0x46 bytes,
// 23 instructions). Static inline step function; live state in
// ChunkState_67aa700_c39 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c39.h"

namespace native {
namespace framebuilder {

// 0x67ad164..0x67ad1aa : RenderChunkFogAlpha draw-builder, chunk 40/50 (0x46 bytes, 23
// instructions). Live-in state at 0x67ad164 (docs/data/native_chunks/67aa700.tsv line 41):
// loop-tail chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// compares r14 with r12 (0x67ad164 `cmp r14,r12`), je to 0x67AAAB0 if equal (0x67ad167).
// Otherwise checks byte at [r14+0x18] == 2 (0x67ad16d `cmp byte ptr [r14+0x18],2`), jne to
// 0x67AD160 if not (0x67ad172). Loads rsi = [r14+8] (0x67ad174), test rsi (0x67ad178), je to
// 0x67AD160 if null (0x67ad17b). lock dec [rsi+8] (0x67ad17d), jne to 0x67AD160 if not zero
// (0x67ad181). Loads rax = [rsi] then rax = [rax] (0x67ad183, 0x67ad186), sets rcx = rsi
// (0x67ad189), calls the vtable function pointer in rax (0x67ad18c via guard at 0xF99FFA0),
// return in rax. lock dec [rsi+0xC] (0x67ad192), jne to 0x67AD160 if not zero (0x67ad196).
// Loads rax = [rsi] then rax = [rax+8] (0x67ad198, 0x67ad19b), sets rcx = rsi (0x67ad19f),
// calls the vtable function pointer in rax (0x67ad1a2 via guard at 0xF99FFA0), return in rax.
// jmp short 0x67AD160 (0x67ad1a8).
//   0x67ad164  cmp r14,r12
//   0x67ad167  je 0x67AAAB0
//   0x67ad16d  cmp byte ptr [r14+0x18],2
//   0x67ad172  jne 0x67AD160
//   0x67ad174  mov rsi,[r14+8]
//   0x67ad178  test rsi,rsi
//   0x67ad17b  je 0x67AD160
//   0x67ad17d  lock dec dword ptr [rsi+8]
//   0x67ad181  jne 0x67AD160
//   0x67ad183  mov rax,[rsi]
//   0x67ad186  mov rax,[rax]
//   0x67ad189  mov rcx,rsi
//   0x67ad18c  call qword ptr [0xF99FFA0]
//   0x67ad192  lock dec dword ptr [rsi+0xC]
//   0x67ad196  jne 0x67AD160
//   0x67ad198  mov rax,[rsi]
//   0x67ad19b  mov rax,[rax+8]
//   0x67ad19f  mov rcx,rsi
//   0x67ad1a2  call qword ptr [0xF99FFA0]
//   0x67ad1a8  jmp 0x67AD160
//   State out at 0x67ad1aa (or branch targets 0x67AAAB0 / 0x67AD160): rax = last call return;
//   rcx = rsi (from last mov rcx,rsi); rsi = [r14+8] (or unchanged on early exits);
//   r12,r13,r14,r15,rbp,rbx,rdi,rdx,r8,r9 unchanged; rsp unchanged. Memory writes: atomic
//   decrements at [rsi+8] and [rsi+0xC] (when rsi != 0 and first dec reaches zero). Memory
//   reads: [r14+8], [r14+0x18], [rsi], [rax] (first vtable), [rsi+8], [rsi+0xC], [rax+8]
//   (second vtable). Two indirect calls: the first calls the vtable entry at [rax] (0x67ad186),
//   the second calls the vtable entry at [rax+8] (0x67ad19b); both go through the compiler guard
//   at data slot 0xF99FFA0 (sub_eea6040) which jmp's to rax. Per gate guidance, call the vtable
//   function pointer directly.
//   First instruction of the range: 0x67ad164  cmp r14,r12
//   Last instruction of the range:  0x67ad1a8  jmp 0x67AD160
static inline void sub_67aa700_chunk_c39(ChunkState_67aa700_c39& s) {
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
    (void)r12;
    (void)r13;
    (void)r15;
    (void)rbp;
    (void)rbx;
    (void)rdi;
    (void)rdx;
    (void)r8;
    (void)r9;

    // 0x67ad164..0x67ad1aa
    // 0x67ad164  cmp r14,r12
    if (r14 == r12) {
        // 0x67ad167  je 0x67AAAB0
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

    // 0x67ad16d  cmp byte ptr [r14+0x18],2
    uint8_t byte_18 = *reinterpret_cast<uint8_t*>(r14 + 0x18);
    if (byte_18 != 2) {
        // 0x67ad172  jne 0x67AD160
        // Control transfers to chunk 39/50 (0x67AD160); state unchanged except rip.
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

    // 0x67ad174  mov rsi,[r14+8]
    rsi = *reinterpret_cast<uintptr_t*>(r14 + 0x8);
    // 0x67ad178  test rsi,rsi
    if (rsi == 0) {
        // 0x67ad17b  je 0x67AD160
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

    // 0x67ad17d  lock dec dword ptr [rsi+8]
    // Atomic decrement of the strong reference count at offset 0x8.
    long refcount1 = _InterlockedDecrement(reinterpret_cast<long*>(rsi + 0x8));
    // 0x67ad181  jne 0x67AD160
    if (refcount1 != 0) {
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

    // 0x67ad183  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x67ad186  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);  // first vtable entry (dtor / release)
    // 0x67ad189  mov rcx,rsi
    rcx = rsi;
    // 0x67ad18c  call qword ptr [0xF99FFA0]  -> guard (sub_eea6040) that jmp's to rax
    // Call the vtable function pointer directly (value in rax), per gate guidance.
    using FnPtr1 = uintptr_t(*)(void*, void*, void*, void*);
    rax = reinterpret_cast<FnPtr1>(rax)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ad18c  call qword ptr [0xF99FFA0]

    // 0x67ad192  lock dec dword ptr [rsi+0xC]
    long refcount2 = _InterlockedDecrement(reinterpret_cast<long*>(rsi + 0xC));
    // 0x67ad196  jne 0x67AD160
    if (refcount2 != 0) {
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

    // 0x67ad198  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x67ad19b  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x8);  // second vtable entry (weak ref release)
    // 0x67ad19f  mov rcx,rsi
    rcx = rsi;
    // 0x67ad1a2  call qword ptr [0xF99FFA0]  -> guard (sub_eea6040) that jmp's to rax
    // Call the vtable function pointer directly (value in rax), per gate guidance.
    using FnPtr2 = uintptr_t(*)(void*, void*, void*, void*);
    rax = reinterpret_cast<FnPtr2>(rax)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);  // 0x67ad1a2  call qword ptr [0xF99FFA0]

    // 0x67ad1a8  jmp 0x67AD160
    // Control transfers to chunk 39/50 (0x67AD160).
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
// Verbatim instruction quotes for liftcheck (range 0x67ad164..0x67ad1aa; first instruction of the
// range: 0x67ad164  cmp r14,r12; last instruction of the range: 0x67ad1a8  jmp 0x67AD160):
// two indirect calls in the range, both through data slot 0xF99FFA0 (compiler guard sub_eea6040
// that jmp's to rax). The actual callees are the vtable function pointers loaded into rax at
// 0x67ad186 and 0x67ad19b. Quoted verbatim per the disassembly:
0x67ad164  cmp r14,r12
0x67ad167  je 0x67AAAB0
0x67ad16d  cmp byte ptr [r14+0x18],2
0x67ad172  jne short 0x67AD160
0x67ad174  mov rsi,[r14+8]
0x67ad178  test rsi,rsi
0x67ad17b  je short 0x67AD160
0x67ad17d  lock dec dword ptr [rsi+8]
0x67ad181  jne short 0x67AD160
0x67ad183  mov rax,[rsi]
0x67ad186  mov rax,[rax]
0x67ad189  mov rcx,rsi
0x67ad18c  call qword ptr [0xF99FFA0]
0x67ad192  lock dec dword ptr [rsi+0xC]
0x67ad196  jne short 0x67AD160
0x67ad198  mov rax,[rsi]
0x67ad19b  mov rax,[rax+8]
0x67ad19f  mov rcx,rsi
0x67ad1a2  call qword ptr [0xF99FFA0]
0x67ad1a8  jmp short 0x67AD160
#endif
