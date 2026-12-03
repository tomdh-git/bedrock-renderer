// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6725217..0x6725293
// Unit X4.6722cb0.c32 -- chunk 32/207 (RenderChunkFogAlpha draw-builder part 32/207; 0x7c bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c32 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c32.h"

namespace native {
namespace framebuilder {

// 0x6725217..0x6725293 : RenderChunkFogAlpha draw-builder, chunk 32/207 (0x7c bytes, 25 instructions).
// Live-in state at 0x6725217 (docs/data/native_chunks/6722cb0.tsv line 33): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. The chunk reads the object pointer from global data_1233e1b0 and its
// vtable slot +0x10, reads stack byte [rbp+0x818] (movzx edx), writes stack slot [rbp+0x13C] (u16, ax)
// and [rbp+0x818] (u8, al), reads u32 fields [r14+0x758]/[r14+0x750] to compute a count, and reads/writes
// the u64 cursor at [r14+0x860] compared against the u64 end at [r14+0x868] (incremented by 1 on the
// fall-through path). Two calls to the vtable function pointer via `call qword ptr [0xF99FFA0]`.
// Branches: je 0x67257D0 (taken; exit the chunk, outside this range) and jmp 0x67257DD
// (fall-through tail jump; outside this range).
//   0x6725217  mov rcx,[0x1233E1B0]     ; [data_1233e1b0]
//   0x672521e  mov rax,[rcx]
//   0x6725221  mov rax,[rax+0x10]
//   0x6725225  movzx edx,byte ptr [rbp+0x818]
//   0x672522c  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040 (jmp rax)
//   0x6725232  nop
//   0x6725233  mov eax,[r14+0x758]
//   0x672523a  sub eax,[r14+0x750]
//   0x6725241  shr eax,3
//   0x6725244  imul eax,0xFFFF8BA3
//   0x672524a  dec eax
//   0x672524c  mov [rbp+0x13C],ax
//   0x6725253  mov rcx,[0x1233E1B0]
//   0x672525a  mov rax,[rcx]
//   0x672525d  mov rax,[rax+0x10]
//   0x6725261  mov dl,0x4A
//   0x6725263  call qword ptr [0xF99FFA0]
//   0x6725269  nop
//   0x672526a  mov [rbp+0x818],al
//   0x6725270  mov rdx,[r14+0x860]
//   0x6725277  cmp rdx,[r14+0x868]
//   0x672527e  je 0x67257D0          ; -> loc_67257d0 (outside this chunk range)
//   0x6725284  inc rdx
//   0x6725287  mov [r14+0x860],rdx
//   0x672528e  jmp 0x67257DD         ; -> loc_67257dd (outside this chunk range)
//   State out: rax = second call result; rcx = object pointer loaded at 0x6725253 (caller-saved, dead at
//   both exits); rdx = cursor loaded at 0x6725270 (incremented by 1 on the fall-through path);
//   r12,r13,r14,r15,rbp,rbx,rdi,rsi,rsp unchanged.
//   First instruction of the range: 0x6725217  mov rcx,[0x1233E1B0]
//   Last instruction of the range: 0x672528e  jmp 0x67257DD
static inline void sub_6722cb0_chunk_c32(ChunkState_6722cb0_c32& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725217..0x6725293
    // 0x6725217  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kData_6722cb0_c32_object_1233E1B0);
    // 0x672521e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725221  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_c32_slot_0x10);
    // 0x6725225  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c32_slot_0x818));
    // 0x672522c  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (slot 0xF99FFA0 holds the vendor thunk 0xEEA6040 = `jmp rax`): the real target is
    // the virtual function pointer now in rax, loaded at 0x6725221 from [vtable+0x10]. Call it directly with
    // the real arguments; its return is discarded (the mov eax at 0x6725233 overwrites rax).
    {
        using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
        reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);
    }
    // 0x6725232  nop
    // no architectural effect
    // 0x6725233  mov eax,[r14+0x758]
    // 0x672523a  sub eax,[r14+0x750]
    // 0x6725241  shr eax,3
    // 0x6725244  imul eax,0xFFFF8BA3
    // 0x672524a  dec eax
    // 0x672524c  mov [rbp+0x13C],ax
    {
        uint32_t eax32 = *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c32_off_0x758);  // 0x6725233  mov eax,[r14+0x758]
        eax32 -= *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c32_off_0x750);          // 0x672523a  sub eax,[r14+0x750]
        eax32 >>= 3;                                                                            // 0x6725241  shr eax,3
        eax32 *= kMul_6722cb0_c32_count_scale;                                                   // 0x6725244  imul eax,0xFFFF8BA3
        eax32 -= 1;                                                                              // 0x672524a  dec eax
        *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c32_slot_0x13C) = static_cast<uint16_t>(eax32); // 0x672524c  mov [rbp+0x13C],ax
        rax = static_cast<uintptr_t>(eax32);                                                    // rax = zero-extended eax
    }
    // 0x6725253  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kData_6722cb0_c32_object_1233E1B0);
    // 0x672525a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672525d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_c32_slot_0x10);
    // 0x6725261  mov dl,0x4A
    // Only dl (the byte argument) is meaningful; the upper 56 bits of rdx are volatile/callee-defined
    // after the call above, so the lifted call passes the clean byte value.
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | kGuard_6722cb0_c32_arg_0x4A;
    // 0x6725263  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (`jmp rax`): call the virtual function pointer now in rax, loaded at 0x672525d
    // from [vtable+0x10], with the real arguments. rax = its return value.
    {
        using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
        rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);
    }
    // 0x6725269  nop
    // no architectural effect
    // 0x672526a  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c32_slot_0x818) = static_cast<uint8_t>(rax);
    // 0x6725270  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c32_off_0x860);
    // 0x6725277  cmp rdx,[r14+0x868]
    // 0x672527e  je 0x67257D0
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c32_off_0x868)) {
        // branch taken: leave the chunk for 0x67257D0 (outside this range); rdx and memory unchanged
    } else {
        // branch not taken: fall through
        // 0x6725284  inc rdx
        rdx += 1;
        // 0x6725287  mov [r14+0x860],rdx
        *reinterpret_cast<uintptr_t*>(r14 + kObj_6722cb0_c32_off_0x860) = rdx;
        // 0x672528e  jmp 0x67257DD  (outside this range)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6725217 0x6725293 (range holds exactly 25 instructions):
0x6725217  mov rcx,[0x1233E1B0]
0x672521e  mov rax,[rcx]
0x6725221  mov rax,[rax+0x10]
0x6725225  movzx edx,byte ptr [rbp+0x818]
0x672522c  call qword ptr [0xF99FFA0]
0x6725232  nop
0x6725233  mov eax,[r14+0x758]
0x672523a  sub eax,[r14+0x750]
0x6725241  shr eax,3
0x6725244  imul eax,0xFFFF8BA3
0x672524a  dec eax
0x672524c  mov [rbp+0x13C],ax
0x6725253  mov rcx,[0x1233E1B0]
0x672525a  mov rax,[rcx]
0x672525d  mov rax,[rax+0x10]
0x6725261  mov dl,0x4A
0x6725263  call qword ptr [0xF99FFA0]
0x6725269  nop
0x672526a  mov [rbp+0x818],al
0x6725270  mov rdx,[r14+0x860]
0x6725277  cmp rdx,[r14+0x868]
0x672527e  je 0x67257D0
0x6725284  inc rdx
0x6725287  mov [r14+0x860],rdx
0x672528e  jmp 0x67257DD
#endif
