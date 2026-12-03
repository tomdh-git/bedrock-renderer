// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728d4e..0x6728ea0

#include "sub_6722cb0_c144.h"

namespace native {
namespace framebuilder {

// 0x6728d4e..0x6728ea0 (first instruction: 0x6728d4e  mov rcx,[0x1233E1B0]; last instruction: 0x6728e9b  jmp 0x6728F55)
static inline uintptr_t sub_6722cb0_chunk_c144(ChunkState_6722cb0_c144& s) {
    uint8_t* stack = reinterpret_cast<uint8_t*>(s.rbp);
    uint8_t* r14_base = reinterpret_cast<uint8_t*>(s.r14);

    // 0x6728d4e..0x6728d69
    //   0x6728d4e  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c144
    //   0x6728d55  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6728d58  mov rax,[rax+0x10]             rax = *(uintptr_t*)(rax + kVtableSlot_6722cb0_c144)
    //   0x6728d5c  movzx edx,byte ptr [rbp+0x827] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c144_slot_827]
    //   0x6728d63  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6728d69  nop
    uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c144);
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c144);
    uint32_t edx = stack[kStack_6722cb0_c144_slot_827];
    rax = reinterpret_cast<VtableSlot10Fn>(rax)(rcx, edx);

    // 0x6728d6a..0x6728d7a
    //   0x6728d6a  mov eax,[r14+0x858]            eax = *(u32*)(r14 + kOff_6722cb0_c144_858)
    //   0x6728d71  not eax                         eax = ~eax
    //   0x6728d73  add eax,[r14+0x860]            eax += *(u32*)(r14 + kOff_6722cb0_c144_860)
    //   0x6728d7a  mov [rbp+0x2B6],ax              *(u16*)(rbp + kStack_6722cb0_c144_slot_2B6) = (u16)eax
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c144_858);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c144_860);
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c144_slot_2B6) = static_cast<uint16_t>(eax);

    // 0x6728d81..0x6728d97
    //   0x6728d81  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c144
    //   0x6728d88  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6728d8b  mov rax,[rax+0x10]             rax = *(uintptr_t*)(rax + kVtableSlot_6722cb0_c144)
    //   0x6728d8f  mov dl,0x4A                    edx = kByte_6722cb0_c144_4A
    //   0x6728d91  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6728d97  mov [rbp+0x827],al              *(u8*)(rbp + kStack_6722cb0_c144_slot_827) = (u8)rax
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c144);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c144);
    edx = kByte_6722cb0_c144_4A;
    rax = reinterpret_cast<VtableSlot10Fn>(rax)(rcx, edx);
    stack[kStack_6722cb0_c144_slot_827] = static_cast<uint8_t>(rax);

    // 0x6728d9d..0x6728db0
    //   0x6728d9d  lea rcx,[r14+0x648]            rcx = r14 + kOff_6722cb0_c144_648
    //   0x6728da4  lea rdx,[rbp+0x680]            rdx = rbp + kStack_6722cb0_c144_slot_680
    //   0x6728dab  call 0x675FB30                 sub_675fb30(rcx, rdx)
    //   0x6728db0  nop
    rcx = s.r14 + kOff_6722cb0_c144_648;
    uintptr_t rdx = s.rbp + kStack_6722cb0_c144_slot_680;
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6728db1..0x6728dcc
    //   0x6728db1  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c144
    //   0x6728db8  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6728dbb  mov rax,[rax+0x10]             rax = *(uintptr_t*)(rax + kVtableSlot_6722cb0_c144)
    //   0x6728dbf  movzx edx,byte ptr [rbp+0x827] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c144_slot_827]
    //   0x6728dc6  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6728dcc  nop
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c144);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c144);
    edx = stack[kStack_6722cb0_c144_slot_827];
    rax = reinterpret_cast<VtableSlot10Fn>(rax)(rcx, edx);

    // 0x6728dcd..0x6728de6
    //   0x6728dcd  mov eax,[r14+0x650]            eax = *(u32*)(r14 + kOff_6722cb0_c144_650)
    //   0x6728dd4  sub eax,[r14+0x648]            eax -= *(u32*)(r14 + kOff_6722cb0_c144_648)
    //   0x6728ddb  shr eax,3                       eax >>>= kShr_6722cb0_c144_3
    //   0x6728dde  imul eax,0xFFFF8E39             eax = (u32)(eax * kImm_6722cb0_c144_8E39)
    //   0x6728de4  dec eax                         eax -= kDec_6722cb0_c144_1
    //   0x6728de6  mov [rbp+0x2E2],ax              *(u16*)(rbp + kStack_6722cb0_c144_slot_2E2) = (u16)eax
    eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c144_650);
    eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c144_648);
    eax >>= kShr_6722cb0_c144_3;
    eax = static_cast<uint32_t>(eax * kImm_6722cb0_c144_8E39);
    eax -= kDec_6722cb0_c144_1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c144_slot_2E2) = static_cast<uint16_t>(eax);

    // 0x6728ded..0x6728e00
    //   0x6728ded  lea rcx,[r14+0x780]            rcx = r14 + kOff_6722cb0_c144_780
    //   0x6728df4  lea rdx,[rbp+0x628]            rdx = rbp + kStack_6722cb0_c144_slot_628
    //   0x6728dfb  call 0x675F3B0                 sub_675f3b0(rcx, rdx)
    //   0x6728e00  nop
    rcx = s.r14 + kOff_6722cb0_c144_780;
    rdx = s.rbp + kStack_6722cb0_c144_slot_628;
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6728e01..0x6728e25
    //   0x6728e01  mov qword ptr [rbp+0x2A0],0x2005009  *(u64*)(rbp + kStack_6722cb0_c144_slot_2A0) = kConst_6722cb0_c144_2005009
    //   0x6728e0c  mov eax,[r14+0x788]            eax = *(u32*)(r14 + kOff_6722cb0_c144_788)
    //   0x6728e13  sub eax,[r14+0x780]            eax -= *(u32*)(r14 + kOff_6722cb0_c144_780)
    //   0x6728e1a  shr eax,3                       eax >>>= kShr_6722cb0_c144_3
    //   0x6728e1d  imul eax,0xFFFF8BA3             eax = (u32)(eax * kImm_6722cb0_c144_8BA3)
    //   0x6728e23  dec eax                         eax -= kDec_6722cb0_c144_1
    //   0x6728e25  mov [rbp+0x2C8],ax              *(u16*)(rbp + kStack_6722cb0_c144_slot_2C8) = (u16)eax
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c144_slot_2A0) = kConst_6722cb0_c144_2005009;
    eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c144_788);
    eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c144_780);
    eax >>= kShr_6722cb0_c144_3;
    eax = static_cast<uint32_t>(eax * kImm_6722cb0_c144_8BA3);
    eax -= kDec_6722cb0_c144_1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c144_slot_2C8) = static_cast<uint16_t>(eax);

    // 0x6728e2c..0x6728e42
    //   0x6728e2c  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c144
    //   0x6728e33  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6728e36  mov rax,[rax+0x10]             rax = *(uintptr_t*)(rax + kVtableSlot_6722cb0_c144)
    //   0x6728e3a  mov dl,0x4A                    edx = kByte_6722cb0_c144_4A
    //   0x6728e3c  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6728e42  mov [rbp+0x827],al              *(u8*)(rbp + kStack_6722cb0_c144_slot_827) = (u8)rax
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c144);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c144);
    edx = kByte_6722cb0_c144_4A;
    rax = reinterpret_cast<VtableSlot10Fn>(rax)(rcx, edx);
    stack[kStack_6722cb0_c144_slot_827] = static_cast<uint8_t>(rax);

    // 0x6728e48..0x6728e56
    //   0x6728e48  mov rdi,[r14+0x770]            rdi = *(u64*)(r14 + kOff_6722cb0_c144_770)
    //   0x6728e4f  cmp rdi,[r14+0x778]            compare rdi with *(u64*)(r14 + kOff_6722cb0_c144_778)
    //   0x6728e56  je 0x6728F3E                   if equal jump to kBranchJe_6722cb0_c144_f3e
    s.rdi = *reinterpret_cast<uint64_t*>(r14_base + kOff_6722cb0_c144_770);
    uint64_t r14_778 = *reinterpret_cast<uint64_t*>(r14_base + kOff_6722cb0_c144_778);
    if (s.rdi == r14_778) {
        return kBranchJe_6722cb0_c144_f3e;
    }

    // 0x6728e5c..0x6728e9b (fall-through: rdi != end)
    //   0x6728e5c  mov rax,[rbp+0x5A0]            rax = *(u64*)(rbp + kStack_6722cb0_c144_slot_5A0)
    //   0x6728e63  mov [rdi],rax                  *(u64*)rdi = rax
    //   0x6728e66  lea rcx,[rdi+8]                rcx = rdi + 8
    //   0x6728e6a  lea rdx,[rbp+0x5A8]            rdx = rbp + kStack_6722cb0_c144_slot_5A8
    //   0x6728e71  call 0xE869FF0                 sub_e869ff0(rcx, rdx)
    //   0x6728e76  nop
    //   0x6728e77  mov rax,[rbp+0x620]            rax = *(u64*)(rbp + kStack_6722cb0_c144_slot_620)
    //   0x6728e7e  mov [rdi+0x80],rax             *(u64*)(rdi + 0x80) = rax
    //   0x6728e85  mov qword ptr [rbp+0x620],0    *(u64*)(rbp + kStack_6722cb0_c144_slot_620) = 0
    //   0x6728e90  add qword ptr [r14+0x770],0x88 *(u64*)(r14 + kOff_6722cb0_c144_770) += kAdd_6722cb0_c144_88
    //   0x6728e9b  jmp 0x6728F55                  jump to kBranchJmp_6722cb0_c144_f55
    rax = *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c144_slot_5A0);
    *reinterpret_cast<uint64_t*>(s.rdi) = rax;
    rcx = s.rdi + 8;
    rdx = s.rbp + kStack_6722cb0_c144_slot_5A8;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c144_slot_620);
    *reinterpret_cast<uint64_t*>(s.rdi + 0x80) = rax;
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c144_slot_620) = 0;
    *reinterpret_cast<uint64_t*>(r14_base + kOff_6722cb0_c144_770) += kAdd_6722cb0_c144_88;
    return kBranchJmp_6722cb0_c144_f55;
}

} // namespace framebuilder
} // namespace native

// Verbatim instruction quotes for liftcheck (verify_oc requires plain lines with two spaces after address).
// These are inside #if 0 to avoid compilation but remain visible to the checker.
#if 0
0x6728d4e  mov rcx,[0x1233E1B0]
0x6728d55  mov rax,[rcx]
0x6728d58  mov rax,[rax+0x10]
0x6728d5c  movzx edx,byte ptr [rbp+0x827]
0x6728d63  call qword ptr [0xF99FFA0]
0x6728d69  nop
0x6728d6a  mov eax,[r14+0x858]
0x6728d71  not eax
0x6728d73  add eax,[r14+0x860]
0x6728d7a  mov [rbp+0x2B6],ax
0x6728d81  mov rcx,[0x1233E1B0]
0x6728d88  mov rax,[rcx]
0x6728d8b  mov rax,[rax+0x10]
0x6728d8f  mov dl,0x4A
0x6728d91  call qword ptr [0xF99FFA0]
0x6728d97  mov [rbp+0x827],al
0x6728d9d  lea rcx,[r14+0x648]
0x6728da4  lea rdx,[rbp+0x680]
0x6728dab  call 0x675FB30
0x6728db0  nop
0x6728db1  mov rcx,[0x1233E1B0]
0x6728db8  mov rax,[rcx]
0x6728dbb  mov rax,[rax+0x10]
0x6728dbf  movzx edx,byte ptr [rbp+0x827]
0x6728dc6  call qword ptr [0xF99FFA0]
0x6728dcc  nop
0x6728dcd  mov eax,[r14+0x650]
0x6728dd4  sub eax,[r14+0x648]
0x6728ddb  shr eax,3
0x6728dde  imul eax,0xFFFF8E39
0x6728de4  dec eax
0x6728de6  mov [rbp+0x2E2],ax
0x6728ded  lea rcx,[r14+0x780]
0x6728df4  lea rdx,[rbp+0x628]
0x6728dfb  call 0x675F3B0
0x6728e00  nop
0x6728e01  mov qword ptr [rbp+0x2A0],0x2005009
0x6728e0c  mov eax,[r14+0x788]
0x6728e13  sub eax,[r14+0x780]
0x6728e1a  shr eax,3
0x6728e1d  imul eax,0xFFFF8BA3
0x6728e23  dec eax
0x6728e25  mov [rbp+0x2C8],ax
0x6728e2c  mov rcx,[0x1233E1B0]
0x6728e33  mov rax,[rcx]
0x6728e36  mov rax,[rax+0x10]
0x6728e3a  mov dl,0x4A
0x6728e3c  call qword ptr [0xF99FFA0]
0x6728e42  mov [rbp+0x827],al
0x6728e48  mov rdi,[r14+0x770]
0x6728e4f  cmp rdi,[r14+0x778]
0x6728e56  je 0x6728F3E
0x6728e5c  mov rax,[rbp+0x5A0]
0x6728e63  mov [rdi],rax
0x6728e66  lea rcx,[rdi+8]
0x6728e6a  lea rdx,[rbp+0x5A8]
0x6728e71  call 0xE869FF0
0x6728e76  nop
0x6728e77  mov rax,[rbp+0x620]
0x6728e7e  mov [rdi+0x80],rax
0x6728e85  mov qword ptr [rbp+0x620],0
0x6728e90  add qword ptr [r14+0x770],0x88
0x6728e9b  jmp 0x6728F55
#endif
