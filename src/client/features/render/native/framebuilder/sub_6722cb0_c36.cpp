// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725337..0x67253b3
// Unit X4.6722cb0.c36 -- chunk 37/207 (RenderChunkFogAlpha draw-builder part 37/207; 0x7c bytes, 21 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c36 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c36.h"

namespace native {
namespace framebuilder {

// 0x6725337..0x67253b3 : RenderChunkFogAlpha draw-builder, chunk 37/207 (0x7c bytes, 21 instructions).
// Live-in state at 0x6725337 (docs/data/native_chunks/6722cb0.tsv line 37): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access.
// Reads: global 0x1233E1B0 (0x6725337 and 0x6725373), *[rcx] (0x672533e, 0x672537a), *[rax+0x10] (0x6725341, 0x672537d),
// [rbp+0x818] byte (0x6725345), [r15+0x758] u32 (0x6725353), [r15+0x750] u32 (0x672535a), [r15+0x860] u64 (0x6725390),
// [r15+0x868] u64 (0x6725397).
// Writes: [rbp+0x13C] u16 (0x672536c), [rbp+0x818] byte (0x672538a), [r15+0x860] u64 (0x67253a7, not-taken path of 0x672539e).
// Calls: 0x672534c call qword ptr [0xF99FFA0] and 0x6725383 call qword ptr [0xF99FFA0]; both are the compiler's CFG guard
// dispatch, so the real target is the vtable function pointer held in rax (loaded from [vtable+0x10] just before each call),
// invoked with (rcx, rdx, 0, 0) per the x64 Microsoft ABI; the call results come back in rax.
// Exits: 0x672539e je 0x6725A8E (taken path leaves this chunk for 0x6725A8E) and 0x67253ae jmp 0x6725A9B (leaves this
// chunk for 0x6725A9B); the fall-through successor at 0x67253b3 is not reached from inside this chunk.
// First instruction of the range: 0x6725337  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x67253ae  jmp 0x6725A9B
static inline void sub_6722cb0_chunk_c36(ChunkState_6722cb0_c36& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725337..0x67253b3
    // 0x6725337  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_6722cb0_c36_global_1233e1b0);   // 0x6725337  mov rcx,[0x1233E1B0]
    // 0x672533e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                 // 0x672533e  mov rax,[rcx]
    // 0x6725341  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                          // 0x6725341  mov rax,[rax+0x10]
    // 0x6725345  movzx edx,byte ptr [rbp+0x818]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c36_slot_818);     // 0x6725345  movzx edx,byte ptr [rbp+0x818]
    // 0x672534c  call qword ptr [0xF99FFA0]   CFG guard dispatch: target is the vtable function pointer in rax
    using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                    // 0x672534c  call qword ptr [0xF99FFA0]
    // 0x6725352  nop                                                          // 0x6725352  nop  (no architectural effect)
    // 0x6725353  mov eax,[r15+0x758]   (32-bit write zero-extends into rax)
    {
        uint32_t eax32 = *reinterpret_cast<uint32_t*>(r15 + kR15_6722cb0_c36_off_758);  // 0x6725353  mov eax,[r15+0x758]
        // 0x672535a  sub eax,[r15+0x750]
        eax32 -= *reinterpret_cast<uint32_t*>(r15 + kR15_6722cb0_c36_off_750);          // 0x672535a  sub eax,[r15+0x750]
        // 0x6725361  shr eax,3
        eax32 >>= 3;                                                                    // 0x6725361  shr eax,3
        // 0x6725364  imul eax,0xFFFF8BA3
        eax32 *= 0xFFFF8BA3u;                                                           // 0x6725364  imul eax,0xFFFF8BA3
        // 0x672536a  dec eax
        --eax32;                                                                        // 0x672536a  dec eax
        // 0x672536c  mov [rbp+0x13C],ax
        *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c36_slot_13c) = static_cast<uint16_t>(eax32);  // 0x672536c  mov [rbp+0x13C],ax
        rax = eax32;                                                                    // eax zero-extends into rax
    }
    // 0x6725373  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_6722cb0_c36_global_1233e1b0);   // 0x6725373  mov rcx,[0x1233E1B0]
    // 0x672537a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                 // 0x672537a  mov rax,[rcx]
    // 0x672537d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                          // 0x672537d  mov rax,[rax+0x10]
    // 0x6725381  mov dl,0x4A
    rdx = (rdx & ~0xFFui64) | 0x4Aui64;                                       // 0x6725381  mov dl,0x4A
    // 0x6725383  call qword ptr [0xF99FFA0]   CFG guard dispatch: target is the vtable function pointer in rax
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                    // 0x6725383  call qword ptr [0xF99FFA0]
    // 0x6725389  nop                                                          // 0x6725389  nop  (no architectural effect)
    // 0x672538a  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c36_slot_818) = static_cast<uint8_t>(rax);  // 0x672538a  mov [rbp+0x818],al
    // 0x6725390  mov rdx,[r15+0x860]
    rdx = *reinterpret_cast<uintptr_t*>(r15 + kR15_6722cb0_c36_off_860);      // 0x6725390  mov rdx,[r15+0x860]
    // 0x6725397  cmp rdx,[r15+0x868] ; 0x672539e  je 0x6725A8E
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kR15_6722cb0_c36_off_868)) {  // 0x6725397  cmp rdx,[r15+0x868] ; 0x672539e  je 0x6725A8E
        // taken path: leaves this chunk for 0x6725A8E
        goto chunk_exit_je_6725a8e;                                           // 0x672539e  je 0x6725A8E (taken)
    }
    // 0x67253a4  inc rdx
    rdx += 1;                                                                 // 0x67253a4  inc rdx
    // 0x67253a7  mov [r15+0x860],rdx
    *reinterpret_cast<uintptr_t*>(r15 + kR15_6722cb0_c36_off_860) = rdx;      // 0x67253a7  mov [r15+0x860],rdx
    // 0x67253ae  jmp 0x6725A9B   leaves this chunk for 0x6725A9B
    goto chunk_exit_jmp_6725a9b;                                              // 0x67253ae  jmp 0x6725A9B

chunk_exit_je_6725a8e:
chunk_exit_jmp_6725a9b:
chunk_exit:
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725337..0x67253b3; 21 instructions, 2 calls):
// First instruction of the range: 0x6725337  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x67253ae  jmp 0x6725A9B
0x6725337  mov rcx,[0x1233E1B0]
0x672533e  mov rax,[rcx]
0x6725341  mov rax,[rax+0x10]
0x6725345  movzx edx,byte ptr [rbp+0x818]
0x672534c  call qword ptr [0xF99FFA0]
0x6725352  nop
0x6725353  mov eax,[r15+0x758]
0x672535a  sub eax,[r15+0x750]
0x6725361  shr eax,3
0x6725364  imul eax,0xFFFF8BA3
0x672536a  dec eax
0x672536c  mov [rbp+0x13C],ax
0x6725373  mov rcx,[0x1233E1B0]
0x672537a  mov rax,[rcx]
0x672537d  mov rax,[rax+0x10]
0x6725381  mov dl,0x4A
0x6725383  call qword ptr [0xF99FFA0]
0x6725389  nop
0x672538a  mov [rbp+0x818],al
0x6725390  mov rdx,[r15+0x860]
0x6725397  cmp rdx,[r15+0x868]
0x672539e  je 0x6725A8E
0x67253a4  inc rdx
0x67253a7  mov [r15+0x860],rdx
0x67253ae  jmp 0x6725A9B
#endif
