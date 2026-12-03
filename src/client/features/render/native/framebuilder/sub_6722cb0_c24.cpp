// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724f5c..0x6725053
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c24.h"

namespace native {
namespace framebuilder {

// 0x6724f5c..0x6725053 : RenderChunkFogAlpha draw-builder, chunk 25/207 (0xF7 bytes, ~46 instructions, 2 calls).
// Live-in state at 0x6724f5c (docs/data/native_chunks/6722cb0.tsv line 25): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6724f5c  mov rcx,[0x1233E1B0]         rcx = *0x1233E1B0 (global object ptr)
//   0x6724f63  mov rax,[rcx]                rax = *rcx (vtable)
//   0x6724f66  mov rax,[rax+0x10]           rax = vtable[0x10] (virtual func ptr)
//   0x6724f6a  movzx edx,byte ptr [rbp+0x818] edx = zero-extend byte at [rbp+0x818]
//   0x6724f71  call qword ptr [0xF99FFA0]   CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX
//   0x6724f77  nop
//   0x6724f78  mov qword ptr [rbp+0x110],1  [rbp+0x110] = 1
//   0x6724f83  mov eax,[r15+0x8A8]          eax = *r15[0x8A8] (cursor)
//   0x6724f8a  sub eax,[r15+0x8A0]          eax -= *r15[0x8A0] (start)
//   0x6724f91  shr eax,1                    eax >>= 1
//   0x6724f93  dec eax                      eax--
//   0x6724f95  mov [rbp+0x120],ax           [rbp+0x120] = ax
//   0x6724f9c  mov rcx,[0x1233E1B0]         rcx = *0x1233E1B0 (global object ptr)
//   0x6724fa3  mov rax,[rcx]                rax = *rcx (vtable)
//   0x6724fa6  mov rax,[rax+0x10]           rax = vtable[0x10] (virtual func ptr)
//   0x6724faa  mov dl,0x4A                  dl = 0x4A
//   0x6724fac  call qword ptr [0xF99FFA0]   CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX
//   0x6724fb2  nop
//   0x6724fb3  mov [rbp+0x818],al           [rbp+0x818] = al
//   0x6724fb9  mov rdx,[r15+0x758]          rdx = *r15[0x758] (cursor2)
//   0x6724fc0  cmp rdx,[r15+0x760]          compare cursor2 with *r15[0x760] (end2)
//   0x6724fc7  je 0x6725323                 if equal, jump to loc_6725323 (outside chunk)
//   0x6724fcd  lea rcx,[rbp+0x6E8]          rcx = rbp + 0x6E8
//   0x6724fd4  mov eax,[rcx+0x10]           eax = *rcx[0x10]
//   0x6724fd7  mov [rdx+0x10],eax           *rdx[0x10] = eax
//   0x6724fda  movups xmm0,[rcx]            xmm0 = *rcx
//   0x6724fdd  movups [rdx],xmm0            *rdx = xmm0
//   0x6724fe0  movzx eax,byte ptr [rbp+0x6FC] eax = zero-extend byte at [rbp+0x6FC]
//   0x6724fe7  mov [rdx+0x14],al            *rdx[0x14] = al
//   0x6724fea  movss xmm0,[rbp+0x700]       xmm0 = *rbp[0x700]
//   0x6724ff2  movss [rdx+0x18],xmm0        *rdx[0x18] = xmm0
//   0x6724ff7  movss xmm0,[rbp+0x704]       xmm0 = *rbp[0x704]
//   0x6724fff  movss [rdx+0x1C],xmm0        *rdx[0x1C] = xmm0
//   0x6725004  movss xmm0,[rbp+0x708]       xmm0 = *rbp[0x708]
//   0x672500c  movss [rdx+0x20],xmm0        *rdx[0x20] = xmm0
//   0x6725011  movss xmm0,[rbp+0x70C]       xmm0 = *rbp[0x70C]
//   0x6725019  movss [rdx+0x24],xmm0        *rdx[0x24] = xmm0
//   0x672501e  lea rax,[rbp+0x564]          rax = rbp + 0x564
//   0x6725025  movups xmm0,[rax+0x1AC]      xmm0 = *rbp[0x710]
//   0x672502c  movups xmm1,[rax+0x1BC]      xmm1 = *rbp[0x720]
//   0x6725033  movups xmm2,[rax+0x1CB]      xmm2 = *rbp[0x72F]
//   0x672503a  movups [rdx+0x28],xmm0       *rdx[0x28] = xmm0
//   0x672503e  movups [rdx+0x38],xmm1       *rdx[0x38] = xmm1
//   0x6725042  movups [rdx+0x47],xmm2       *rdx[0x47] = xmm2
//   0x6725046  add qword ptr [r15+0x758],0x58 *r15[0x758] += 0x58
//   0x672504e  jmp 0x6725337                jump to loc_6725337 (outside chunk)
//   First instruction of the range: 0x6724f5c  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x672504e  jmp 0x6725337
static inline void sub_6722cb0_chunk_c24(ChunkState_6722cb0_c24& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // rsp computed from rbp (frame-live): rsp = rbp - 0x80
    uintptr_t rsp = rbp - kFrame_6722cb0_rbp_rsp_off;

    // Type for the vtable slot +0x10 virtual function: takes object pointer (rcx) and a byte argument (dl/edx), returns byte in al.
    using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint32_t value);

    // 0x6724f5c..0x6724f77
    // 0x6724f5c  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c24);
    // 0x6724f63  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724f66  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c24);
    // 0x6724f6a  movzx edx,byte ptr [rbp+0x818]
    uint8_t arg0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c24_slot_818);
    // 0x6724f71  call qword ptr [0xF99FFA0]
    // 0x6724f77  nop
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        fn(rcx, static_cast<uint32_t>(arg0));
    }

    // 0x6724f78..0x6724f95
    // 0x6724f78  mov qword ptr [rbp+0x110],1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c24_slot_110) = kConst_6722cb0_c24_1;
    // 0x6724f83  mov eax,[r15+0x8A8]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c24_r15_8A8);
    // 0x6724f8a  sub eax,[r15+0x8A0]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c24_r15_8A0);
    // 0x6724f91  shr eax,1
    eax >>= 1;
    // 0x6724f93  dec eax
    eax--;
    // 0x6724f95  mov [rbp+0x120],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c24_slot_120) = static_cast<uint16_t>(eax);

    // 0x6724f9c..0x6724fb2
    // 0x6724f9c  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c24);
    // 0x6724fa3  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724fa6  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c24);
    // 0x6724faa  mov dl,0x4A
    // 0x6724fac  call qword ptr [0xF99FFA0]
    // 0x6724fb2  nop
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c24_slot_818) = fn(rcx, kByte_6722cb0_c24_4A);
    }
    // 0x6724fb3  mov [rbp+0x818],al  (handled in the block above)

    // 0x6724fb9..0x6724fc7
    // 0x6724fb9  mov rdx,[r15+0x758]
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c24_r15_758);
    // 0x6724fc0  cmp rdx,[r15+0x760]
    // 0x6724fc7  je 0x6725323
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c24_r15_760)) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x6724fcd..0x6725042
    // 0x6724fcd  lea rcx,[rbp+0x6E8]
    rcx = rbp + kStack_6722cb0_c24_slot_6E8;
    // 0x6724fd4  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // 0x6724fd7  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
    // 0x6724fda  movups xmm0,[rcx]
    // 0x6724fdd  movups [rdx],xmm0
    *reinterpret_cast<uint64_t*>(rdx) = *reinterpret_cast<uint64_t*>(rcx);
    *reinterpret_cast<uint64_t*>(rdx + 8) = *reinterpret_cast<uint64_t*>(rcx + 8);
    // 0x6724fe0  movzx eax,byte ptr [rbp+0x6FC]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c24_slot_6FC));
    // 0x6724fe7  mov [rdx+0x14],al
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(eax);
    // 0x6724fea  movss xmm0,[rbp+0x700] ; 0x6724ff2  movss [rdx+0x18],xmm0
    *reinterpret_cast<uint32_t*>(rdx + 0x18) = *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c24_slot_700);
    // 0x6724ff7  movss xmm0,[rbp+0x704] ; 0x6724fff  movss [rdx+0x1C],xmm0
    *reinterpret_cast<uint32_t*>(rdx + 0x1C) = *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c24_slot_704);
    // 0x6725004  movss xmm0,[rbp+0x708] ; 0x672500c  movss [rdx+0x20],xmm0
    *reinterpret_cast<uint32_t*>(rdx + 0x20) = *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c24_slot_708);
    // 0x6725011  movss xmm0,[rbp+0x70C] ; 0x6725019  movss [rdx+0x24],xmm0
    *reinterpret_cast<uint32_t*>(rdx + 0x24) = *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c24_slot_70C);
    // 0x672501e  lea rax,[rbp+0x564]
    uintptr_t rax2 = rbp + 0x564;
    // 0x6725025  movups xmm0,[rax+0x1AC] ; 0x672503a  movups [rdx+0x28],xmm0
    *reinterpret_cast<uint64_t*>(rdx + 0x28) = *reinterpret_cast<uint64_t*>(rax2 + 0x1AC);
    *reinterpret_cast<uint64_t*>(rdx + 0x30) = *reinterpret_cast<uint64_t*>(rax2 + 0x1AC + 8);
    // 0x672502c  movups xmm1,[rax+0x1BC] ; 0x672503e  movups [rdx+0x38],xmm1
    *reinterpret_cast<uint64_t*>(rdx + 0x38) = *reinterpret_cast<uint64_t*>(rax2 + 0x1BC);
    *reinterpret_cast<uint64_t*>(rdx + 0x40) = *reinterpret_cast<uint64_t*>(rax2 + 0x1BC + 8);
    // 0x6725033  movups xmm2,[rax+0x1CB] ; 0x6725042  movups [rdx+0x47],xmm2
    *reinterpret_cast<uint64_t*>(rdx + 0x47) = *reinterpret_cast<uint64_t*>(rax2 + 0x1CB);
    *reinterpret_cast<uint64_t*>(rdx + 0x4F) = *reinterpret_cast<uint64_t*>(rax2 + 0x1CB + 8);

    // 0x6725046  add qword ptr [r15+0x758],0x58
    *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c24_r15_758) += kImm_6722cb0_c24_58;
    // 0x672504e  jmp 0x6725337
    // Jump to loc_6725337 (outside this chunk).
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
    return;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724f5c..0x6725053; ~46 instructions, 2 calls):
0x6724f5c  mov rcx,[0x1233E1B0]
0x6724f63  mov rax,[rcx]
0x6724f66  mov rax,[rax+0x10]
0x6724f6a  movzx edx,byte ptr [rbp+0x818]
0x6724f71  call qword ptr [0xF99FFA0]
0x6724f77  nop
0x6724f78  mov qword ptr [rbp+0x110],1
0x6724f83  mov eax,[r15+0x8A8]
0x6724f8a  sub eax,[r15+0x8A0]
0x6724f91  shr eax,1
0x6724f93  dec eax
0x6724f95  mov [rbp+0x120],ax
0x6724f9c  mov rcx,[0x1233E1B0]
0x6724fa3  mov rax,[rcx]
0x6724fa6  mov rax,[rax+0x10]
0x6724faa  mov dl,0x4A
0x6724fac  call qword ptr [0xF99FFA0]
0x6724fb2  nop
0x6724fb3  mov [rbp+0x818],al
0x6724fb9  mov rdx,[r15+0x758]
0x6724fc0  cmp rdx,[r15+0x760]
0x6724fc7  je 0x6725323
0x6724fcd  lea rcx,[rbp+0x6E8]
0x6724fd4  mov eax,[rcx+0x10]
0x6724fd7  mov [rdx+0x10],eax
0x6724fda  movups xmm0,[rcx]
0x6724fdd  movups [rdx],xmm0
0x6724fe0  movzx eax,byte ptr [rbp+0x6FC]
0x6724fe7  mov [rdx+0x14],al
0x6724fea  movss xmm0,[rbp+0x700]
0x6724ff2  movss [rdx+0x18],xmm0
0x6724ff7  movss xmm0,[rbp+0x704]
0x6724fff  movss [rdx+0x1C],xmm0
0x6725004  movss xmm0,[rbp+0x708]
0x672500c  movss [rdx+0x20],xmm0
0x6725011  movss xmm0,[rbp+0x70C]
0x6725019  movss [rdx+0x24],xmm0
0x672501e  lea rax,[rbp+0x564]
0x6725025  movups xmm0,[rax+0x1AC]
0x672502c  movups xmm1,[rax+0x1BC]
0x6725033  movups xmm2,[rax+0x1CB]
0x672503a  movups [rdx+0x28],xmm0
0x672503e  movups [rdx+0x38],xmm1
0x6725042  movups [rdx+0x47],xmm2
0x6725046  add qword ptr [r15+0x758],0x58
0x672504e  jmp 0x6725337
#endif
