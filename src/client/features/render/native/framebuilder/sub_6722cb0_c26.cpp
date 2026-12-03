// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725067..0x67250e3
// Unit X4.6722cb0.c26 -- chunk 27/207 (RenderChunkFogAlpha draw-builder part 27/207; 0x7c bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c26 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c26.h"

namespace native {
namespace framebuilder {

// Both calls dispatch through the compiler's CFG guard slot 0xF99FFA0 (docs/data/native_boundary.tsv
// line 506 documents sub_eea6040 as the slot's value; its body is `jmp rax`). The listing loads the
// real target into rax from the allocator's vtable slot +0x10 just before each call, so lifted code
// calls the pointer held in rax directly and never reads the slot itself: rcx = allocator object,
// rdx = byte argument, 8-byte result in rax.
using FogAlphaFn = uintptr_t (*)(uintptr_t rcx, uintptr_t rdx);

// 0x6725067..0x67250e3 : RenderChunkFogAlpha draw-builder, chunk 27/207 (0x7c bytes, 25 instructions).
// Live-in state at 0x6725067 (docs/data/native_chunks/6722cb0.tsv line 27): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. The chunk reads the allocator object from global data_1233e1b0 and its
// vtable slot +0x10, reads stack byte [rbp+0x818] (movzx edx), writes stack slot [rbp+0x13C] (u16, ax)
// and [rbp+0x818] (u8, al), reads u32 fields [r14+0x758]/[r14+0x750] to compute a count, and reads/writes
// the u64 cursor at [r14+0x860] compared against the u64 end at [r14+0x868] (incremented by 1 on the
// fall-through path). Two calls to boundary sub_eea6040 via `call qword ptr [0xF99FFA0]`.
// Branches: je 0x67253B3 (taken; exit the chunk, target outside this range) and
// jmp 0x67253C0 (fall-through tail jump; target outside this range).
//   0x6725067  mov rcx,[0x1233E1B0]     ; [data_1233e1b0]
//   0x672506e  mov rax,[rcx]
//   0x6725071  mov rax,[rax+0x10]
//   0x6725075  movzx edx,byte ptr [rbp+0x818]
//   0x672507c  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
//   0x6725082  nop
//   0x6725083  mov eax,[r14+0x758]
//   0x672508a  sub eax,[r14+0x750]
//   0x6725091  shr eax,3
//   0x6725094  imul eax,0xFFFF8BA3
//   0x672509a  dec eax
//   0x672509c  mov [rbp+0x13C],ax
//   0x67250a3  mov rcx,[0x1233E1B0]
//   0x67250aa  mov rax,[rcx]
//   0x67250ad  mov rax,[rax+0x10]
//   0x67250b1  mov dl,0x4A
//   0x67250b3  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
//   0x67250b9  nop
//   0x67250ba  mov [rbp+0x818],al
//   0x67250c0  mov rdx,[r14+0x860]
//   0x67250c7  cmp rdx,[r14+0x868]
//   0x67250ce  je 0x67253B3          ; -> loc_67253b3 (outside this chunk range)
//   0x67250d4  inc rdx
//   0x67250d7  mov [r14+0x860],rdx
//   0x67250de  jmp 0x67253C0         ; -> loc_67253c0 (outside this chunk range)
//   State out: rax = second boundary call result; rcx = allocator object; rdx = cursor loaded at 0x67250c0
//   (incremented by 1 on the fall-through path); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rsp unchanged.
//   First instruction of the range: 0x6725067  mov rcx,[0x1233E1B0]
//   Last instruction of the range: 0x67250de  jmp 0x67253C0
static inline void sub_6722cb0_chunk_c26(ChunkState_6722cb0_c26& s) {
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

    // 0x6725067..0x67250e3
    // 0x6725067  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kData_6722cb0_allocator_1233E1B0);
    // 0x672506e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725071  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_slot_0x10);
    // 0x6725075  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c26_slot_0x818));
    // 0x672507c  call qword ptr [0xF99FFA0]  -> sub_eea6040(rcx, rdx); result overwritten by the mov eax at 0x6725083
    rax = reinterpret_cast<FogAlphaFn>(rax)(rcx, rdx);              // 0x672507c  call qword ptr [0xF99FFA0]
    // 0x6725082  nop                                                 // no architectural effect
    // 0x6725083  mov eax,[r14+0x758]
    eax = *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c26_off_0x758);
    // 0x672508a  sub eax,[r14+0x750]
    eax -= *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c26_off_0x750);
    // 0x6725091  shr eax,3
    eax >>= 3;
    // 0x6725094  imul eax,0xFFFF8BA3   (low 32 bits are identical for signed and unsigned multiply)
    eax *= kMul_6722cb0_c26_count_scale;
    // 0x672509a  dec eax
    eax -= 1;
    // 0x672509c  mov [rbp+0x13C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c26_slot_0x13C) = static_cast<uint16_t>(eax);
    // rax holds the zero-extended 32-bit result of the mov eax chain above.
    rax = eax;
    // 0x67250a3  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kData_6722cb0_allocator_1233E1B0);
    // 0x67250aa  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67250ad  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_slot_0x10);
    // 0x67250b1  mov dl,0x4A   (writes only the low byte; the boundary call consumes the byte argument)
    rdx = static_cast<uintptr_t>(kGuard_6722cb0_c26_arg_0x4A);
    // 0x67250b3  call qword ptr [0xF99FFA0]   -> rax = sub_eea6040(rcx, rdx)
    rax = reinterpret_cast<FogAlphaFn>(rax)(rcx, rdx);              // 0x67250b3  call qword ptr [0xF99FFA0]
    // 0x67250b9  nop                                                 // no architectural effect
    // 0x67250ba  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c26_slot_0x818) = static_cast<uint8_t>(rax);
    // 0x67250c0  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c26_off_0x860);
    // 0x67250c7  cmp rdx,[r14+0x868]
    // 0x67250ce  je 0x67253B3          // taken: leave the chunk; target 0x67253B3 is outside this range
    if (rdx != *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c26_off_0x868)) {
        // not taken: fall through to 0x67250d4
        // 0x67250d4  inc rdx
        rdx += 1;
        // 0x67250d7  mov [r14+0x860],rdx
        *reinterpret_cast<uintptr_t*>(r14 + kObj_6722cb0_c26_off_0x860) = rdx;
        // 0x67250de  jmp 0x67253C0     // tail jump out of the chunk; target 0x67253C0 is outside this range
    }
    // je taken path: no further instruction of this range executes.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725067..0x67250e3; 25 instructions, two calls both to boundary sub_eea6040 via data slot 0xF99FFA0):
0x6725067  mov rcx,[0x1233E1B0]
0x672506e  mov rax,[rcx]
0x6725071  mov rax,[rax+0x10]
0x6725075  movzx edx,byte ptr [rbp+0x818]
0x672507c  call qword ptr [0xF99FFA0]
0x6725082  nop
0x6725083  mov eax,[r14+0x758]
0x672508a  sub eax,[r14+0x750]
0x6725091  shr eax,3
0x6725094  imul eax,0xFFFF8BA3
0x672509a  dec eax
0x672509c  mov [rbp+0x13C],ax
0x67250a3  mov rcx,[0x1233E1B0]
0x67250aa  mov rax,[rcx]
0x67250ad  mov rax,[rax+0x10]
0x67250b1  mov dl,0x4A
0x67250b3  call qword ptr [0xF99FFA0]
0x67250b9  nop
0x67250ba  mov [rbp+0x818],al
0x67250c0  mov rdx,[r14+0x860]
0x67250c7  cmp rdx,[r14+0x868]
0x67250ce  je 0x67253B3
0x67250d4  inc rdx
0x67250d7  mov [r14+0x860],rdx
0x67250de  jmp 0x67253C0
#endif
