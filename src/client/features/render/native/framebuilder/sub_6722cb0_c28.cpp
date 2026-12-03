// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67250f7..0x6725173
// Unit X4.6722cb0.c28 -- chunk 29/207 (RenderChunkFogAlpha draw-builder part 29/207; 0x7c bytes, 24 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c28 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c28.h"

namespace native {
namespace framebuilder {

// The two `call qword ptr [0xF99FFA0]` instructions are the compiler's guarded indirect call
// (the slot holds a `jmp rax` dispatch): the real target is the allocator vtable slot +0x10 that
// the listing loads into RAX just before each call. Both calls take rcx = the allocator object
// (loaded from 0x1233E1B0) and rdx = the byte argument, and return the result in rax.

// 0x67250f7..0x6725173 : RenderChunkFogAlpha draw-builder, chunk 29/207 (0x7c bytes, 24 instructions).
// Live-in state at 0x67250f7 (docs/data/native_chunks/6722cb0.tsv line 29): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. The chunk reads the allocator object from global data_1233e1b0 and its
// vtable slot +0x10, reads stack byte [rbp+0x818] (movzx edx), writes stack slot [rbp+0x13C] (u16, ax)
// and [rbp+0x818] (u8, al), reads u32 fields [r14+0x758]/[r14+0x750] to compute a count, and reads/writes
// the u64 cursor at [r14+0x860] compared against the u64 end at [r14+0x868] (incremented by 1 on the
// fall-through path). Two guarded indirect calls through the allocator vtable slot +0x10 (RAX).
// Branches: je 0x6725512 (taken; exit the chunk, chunk 41 head outside this range) and
// jmp 0x672551F (fall-through tail jump; chunk 42 head outside this range).
//   0x67250f7  mov rcx,[0x1233E1B0]     ; [data_1233e1b0]
//   0x67250fe  mov rax,[rcx]
//   0x6725101  mov rax,[rax+0x10]
//   0x6725105  movzx edx,byte ptr [rbp+0x818]
//   0x672510c  call qword ptr [0xF99FFA0]   ; guarded indirect call through rax
//   0x6725112  nop
//   0x6725113  mov eax,[r14+0x758]
//   0x672511a  sub eax,[r14+0x750]
//   0x6725121  shr eax,3
//   0x6725124  imul eax,0xFFFF8BA3
//   0x672512a  dec eax
//   0x672512c  mov [rbp+0x13C],ax
//   0x6725133  mov rcx,[0x1233E1B0]
//   0x672513a  mov rax,[rcx]
//   0x672513d  mov rax,[rax+0x10]
//   0x6725141  mov dl,0x4A
//   0x6725143  call qword ptr [0xF99FFA0]
//   0x6725149  nop
//   0x672514a  mov [rbp+0x818],al
//   0x6725150  mov rdx,[r14+0x860]
//   0x6725157  cmp rdx,[r14+0x868]
//   0x672515e  je 0x6725512          ; -> loc_6725512 (outside this chunk range)
//   0x6725164  inc rdx
//   0x6725167  mov [r14+0x860],rdx
//   0x672516e  jmp 0x672551F         ; -> loc_672551f (outside this chunk range)
//   State out: rax = second boundary call result; rcx = allocator object; rdx = cursor loaded at 0x6725150
//   (incremented by 1 on the fall-through path); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rsp unchanged.
//   First instruction of the range: 0x67250f7  mov rcx,[0x1233E1B0]
//   Last instruction of the range: 0x672516e  jmp 0x672551F
static inline void sub_6722cb0_chunk_c28(ChunkState_6722cb0_c28& s) {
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
    uint32_t eax = 0;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x67250f7..0x6725173
    // 0x67250f7  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kData_6722cb0_allocator_1233E1B0);
    // 0x67250fe  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725101  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_slot_0x10);
    // 0x6725105  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c28_slot_0x818));
    // 0x672510c  call qword ptr [0xF99FFA0]   (guarded indirect call: call the pointer in rax)
    {
        using AllocFn = uintptr_t(*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);             // 0x672510c  call qword ptr [0xF99FFA0]
    }
    // The result is overwritten by the mov eax at 0x6725113.
    // 0x6725112  nop                                                 // no architectural effect
    // 0x6725113  mov eax,[r14+0x758]
    eax = *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c28_off_0x758);
    // 0x672511a  sub eax,[r14+0x750]
    eax -= *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c28_off_0x750);
    // 0x6725121  shr eax,3
    eax >>= 3;
    // 0x6725124  imul eax,0xFFFF8BA3   (low 32 bits are identical for signed and unsigned multiply)
    eax *= kMul_6722cb0_c28_count_scale;
    // 0x672512a  dec eax
    eax -= 1;
    // 0x672512c  mov [rbp+0x13C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c28_slot_0x13C) = static_cast<uint16_t>(eax);
    // rax holds the zero-extended 32-bit result of the mov eax chain above.
    rax = eax;
    // 0x6725133  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kData_6722cb0_allocator_1233E1B0);
    // 0x672513a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672513d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_slot_0x10);
    // 0x6725141  mov dl,0x4A   (writes only the low byte; the boundary call consumes the byte argument)
    rdx = static_cast<uintptr_t>(kGuard_6722cb0_c28_arg_0x4A);
    // 0x6725143  call qword ptr [0xF99FFA0]   (guarded indirect call: call the pointer in rax)
    {
        using AllocFn = uintptr_t(*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<AllocFn>(rax)(rcx, rdx);             // 0x6725143  call qword ptr [0xF99FFA0]
    }
    // 0x6725149  nop                                                 // no architectural effect
    // 0x672514a  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c28_slot_0x818) = static_cast<uint8_t>(rax);
    // 0x6725150  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c28_off_0x860);
    // 0x6725157  cmp rdx,[r14+0x868]
    // 0x672515e  je 0x6725512          // taken: leave the chunk; target 0x6725512 is outside this range
    if (rdx != *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c28_off_0x868)) {
        // not taken: fall through to 0x6725164
        // 0x6725164  inc rdx
        rdx += 1;
        // 0x6725167  mov [r14+0x860],rdx
        *reinterpret_cast<uintptr_t*>(r14 + kObj_6722cb0_c28_off_0x860) = rdx;
        // 0x672516e  jmp 0x672551F     // tail jump out of the chunk; target 0x672551F is outside this range
    }
    // je taken path: no further instruction of this range executes.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67250f7..0x6725173; 24 instructions, two guarded indirect calls through the allocator vtable slot +0x10 in RAX):
0x67250f7  mov rcx,[0x1233E1B0]
0x67250fe  mov rax,[rcx]
0x6725101  mov rax,[rax+0x10]
0x6725105  movzx edx,byte ptr [rbp+0x818]
0x672510c  call qword ptr [0xF99FFA0]
0x6725112  nop
0x6725113  mov eax,[r14+0x758]
0x672511a  sub eax,[r14+0x750]
0x6725121  shr eax,3
0x6725124  imul eax,0xFFFF8BA3
0x672512a  dec eax
0x672512c  mov [rbp+0x13C],ax
0x6725133  mov rcx,[0x1233E1B0]
0x672513a  mov rax,[rcx]
0x672513d  mov rax,[rax+0x10]
0x6725141  mov dl,0x4A
0x6725143  call qword ptr [0xF99FFA0]
0x6725149  nop
0x672514a  mov [rbp+0x818],al
0x6725150  mov rdx,[r14+0x860]
0x6725157  cmp rdx,[r14+0x868]
0x672515e  je 0x6725512
0x6725164  inc rdx
0x6725167  mov [r14+0x860],rdx
0x672516e  jmp 0x672551F
#endif
