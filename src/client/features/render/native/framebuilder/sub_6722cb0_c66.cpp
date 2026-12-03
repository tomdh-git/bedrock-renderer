// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672610d..0x672618b
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c66.h"

namespace native {
namespace framebuilder {

// 0x672610d..0x672618b : RenderChunkFogAlpha draw-builder, chunk 67/207 (0x126 bytes, ~25 instructions, 3 calls).
// Live-in state at 0x672610d (docs/data/native_chunks/6722cb0.tsv line 67): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x672610d  mov rcx,[0x1233E1B0]          rcx = *0x1233E1B0 (global object ptr)
//   0x6726114  mov rax,[rcx]                  rax = *rcx (vtable)
//   0x6726117  mov rax,[rax+0x10]             rax = vtable[0x10] (virtual func ptr)
//   0x672611b  movzx edx,byte ptr [rbp+0x818] edx = zero-extend byte at [rbp+0x818]
//   0x6726122  call qword ptr [0xF99FFA0]     CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX
//   0x6726128  nop
//   0x6726129  mov qword ptr [rbp+0x110],0x2807009   [rbp+0x110] = 0x2807009
//   0x6726134  mov eax,[r14+0x680]            eax = *r14[0x680]
//   0x672613b  sub eax,[r14+0x678]            eax -= *r14[0x678]
//   0x6726142  shr eax,2                      eax >>= 2
//   0x6726145  imul eax,0xFFFFAAAB            eax *= 0xFFFFAAAB
//   0x672614b  dec eax                        eax--
//   0x672614d  mov [rbp+0x14E],ax             [rbp+0x14E] = ax
//   0x6726154  mov rcx,[0x1233E1B0]           rcx = *0x1233E1B0
//   0x672615b  mov rax,[rcx]                  rax = *rcx
//   0x672615e  mov rax,[rax+0x10]             rax = vtable[0x10]
//   0x6726162  mov dl,0x4A                    dl = 0x4A
//   0x6726164  call qword ptr [0xF99FFA0]     CFG guard via vendor thunk
//   0x672616a  nop
//   0x672616b  mov [rbp+0x818],al             [rbp+0x818] = al
//   0x6726171  mov rdx,[r14+0x68]             rdx = *r14[0x68] (cursor)
//   0x6726175  cmp rdx,[r14+0x70]             compare cursor with end *r14[0x70]
//   0x6726179  je 0x6726431                   if equal, jump to loc_6726431 (outside chunk)
//   0x672617f  inc rdx                        rdx++
//   0x6726182  mov [r14+0x68],rdx             *r14[0x68] = rdx
//   0x6726186  jmp 0x672643E                  jump to loc_672643E (outside chunk)
//   First instruction of the range: 0x672610d  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6726186  jmp 0x672643E
static inline void sub_6722cb0_chunk_c66(ChunkState_6722cb0_c66& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rsi;

    // Type for the vtable slot +0x10 virtual function: takes object pointer (rcx) and a byte argument (dl/edx), returns byte in al.
    using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint32_t value);

    // 0x672610d..0x6726128
    // 0x672610d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c66);
    // 0x6726114  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726117  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c66);
    // 0x672611b  movzx edx,byte ptr [rbp+0x818]
    uint8_t arg0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c66_slot_818);
    // 0x6726122  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        fn(rcx, static_cast<uint32_t>(arg0));
    }
    // 0x6726128  nop

    // 0x6726129..0x672614d
    // 0x6726129  mov qword ptr [rbp+0x110],0x2807009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c66_slot_110) = kConst_6722cb0_c66_2807009;
    // 0x6726134  mov eax,[r14+0x680]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c66_r14_680);
    // 0x672613b  sub eax,[r14+0x678]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c66_r14_678);
    // 0x6726142  shr eax,2
    eax >>= 2;
    // 0x6726145  imul eax,0xFFFFAAAB
    eax = static_cast<uint32_t>(eax * kImm_6722cb0_c66_AAAB);
    // 0x672614b  dec eax
    eax--;
    // 0x672614d  mov [rbp+0x14E],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c66_slot_14E) = static_cast<uint16_t>(eax);

    // 0x6726154..0x672616a
    // 0x6726154  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c66);
    // 0x672615b  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672615e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c66);
    // 0x6726162  mov dl,0x4A
    // 0x6726164  call qword ptr [0xF99FFA0]
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c66_slot_818) = fn(rcx, kByte_6722cb0_c66_4A);
    }
    // 0x672616a  nop
    // 0x672616b  mov [rbp+0x818],al  (handled in the block above)

    // 0x6726171..0x6726186
    // 0x6726171  mov rdx,[r14+0x68]
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c66_r14_68);
    // 0x6726175  cmp rdx,[r14+0x70]
    uintptr_t r14_70 = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c66_r14_70);
    // 0x6726179  je 0x6726431
    if (rdx == r14_70) {
        // Branch to loc_6726431 (outside this chunk) - cursor == end, no record written.
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rsi = rsi;
        return;
    }
    // 0x672617f  inc rdx
    rdx++;
    // 0x6726182  mov [r14+0x68],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c66_r14_68) = rdx;
    // 0x6726186  jmp 0x672643E
    // Jump to loc_672643E (outside this chunk) - record written and cursor advanced.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
    return;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672610d..0x672618b; ~25 instructions, 3 calls):
0x672610d  mov rcx,[0x1233E1B0]
0x6726114  mov rax,[rcx]
0x6726117  mov rax,[rax+0x10]
0x672611b  movzx edx,byte ptr [rbp+0x818]
0x6726122  call qword ptr [0xF99FFA0]
0x6726128  nop
0x6726129  mov qword ptr [rbp+0x110],0x2807009
0x6726134  mov eax,[r14+0x680]
0x672613b  sub eax,[r14+0x678]
0x6726142  shr eax,2
0x6726145  imul eax,0xFFFFAAAB
0x672614b  dec eax
0x672614d  mov [rbp+0x14E],ax
0x6726154  mov rcx,[0x1233E1B0]
0x672615b  mov rax,[rcx]
0x672615e  mov rax,[rax+0x10]
0x6726162  mov dl,0x4A
0x6726164  call qword ptr [0xF99FFA0]
0x672616a  nop
0x672616b  mov [rbp+0x818],al
0x6726171  mov rdx,[r14+0x68]
0x6726175  cmp rdx,[r14+0x70]
0x6726179  je 0x6726431
0x672617f  inc rdx
0x6726182  mov [r14+0x68],rdx
0x6726186  jmp 0x672643E
#endif
