// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6725a9b..0x6725bed
// Unit X4.6722cb0.c48 -- chunk 49/207 (RenderChunkFogAlpha draw-builder part 49/207; 0x152 bytes, ~80 instructions, 7 calls).
// Static inline step function; live state in ChunkState_6722cb0_c49 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c49.h"

namespace native {
namespace framebuilder {

// 0x6725a9b..0x6725bed : RenderChunkFogAlpha draw-builder, chunk 49/207 (0x152 bytes, ~80 instructions, 7 calls).
// Live-in state at 0x6725a9b (docs/data/native_chunks/6722cb0.tsv line 49): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// This chunk reads [rbp+0x818], [rbp+0x110], [rbp+0x126], [rbp+0x152], [rbp+0x138], [rbp+0x5B8], [rbp+0x5C0], [rbp+0x638],
// [r15+0x858], [r15+0x860], [r15+0x648], [r15+0x650], [r15+0x780], [r15+0x788], [r15+0x770], [r15+0x778];
// it writes [rbp+0x818] (four times), [rbp+0x110], [rbp+0x126], [rbp+0x152], [rbp+0x138], [rdi], [rdi+8], [rdi+0x80],
// [rbp+0x638]=0, [r15+0x770]+=0x88.
// Calls (verbatim):
//   0x6725ab0  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725ade  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725af8  call 0x675FB30               -> lift-set callee ::native::helpers::sub_675fb30 (rcx=r15+0x648, rdx=rbp+0x698)
//   0x6725b13  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725b48  call 0x675F3B0               -> lift-set callee ::native::helpers::sub_675f3b0 (rcx=r15+0x780, rdx=rbp+0x640)
//   0x6725b89  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725bbe  call 0xE869FF0               -> lift-set callee ::native::sub_e869ff0 (rcx=rdi+8, rdx=rbp+0x5C0)
// Branches:
//   0x6725ba3  je 0x6725F34  (cursor == end -> chunk 50 exit)
//   0x6725be8  jmp 0x6725F4B (record written -> chunk 51 exit)
//   Fallthrough to 0x6725BED (chunk 50 entry at 0x6725bed)
//   First instruction of the range: 0x6725a9b  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6725bed  lea rcx,[r14+0x768]
static inline void sub_6722cb0_chunk_c49(ChunkState_6722cb0_c49& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rsi;

    uint8_t* stack = reinterpret_cast<uint8_t*>(rbp);
    uint8_t* r15_base = reinterpret_cast<uint8_t*>(r15);

    // 0x6725a9b..0x6725ab6
    //   0x6725a9b  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c49
    //   0x6725aa2  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6725aa5  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c49)
    //   0x6725aa9  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c49_slot_818]
    //   0x6725ab0  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6725ab6  nop
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c49);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c49);
    uint8_t dl = stack[kStack_6722cb0_c49_slot_818];
    using VtableSlotFn = uint8_t(*)(uintptr_t, uint32_t);
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    // 0x6725ab6  nop

    // 0x6725ab7..0x6725ace
    //   0x6725ab7  mov eax,[r15+0x858]            eax = *(u32*)(r15 + kOff_6722cb0_c49_858)
    //   0x6725abe  not eax                         eax = ~eax
    //   0x6725ac0  add eax,[r15+0x860]            eax += *(u32*)(r15 + kOff_6722cb0_c49_860)
    //   0x6725ac7  mov [rbp+0x126],ax              *(u16*)(rbp + kStack_6722cb0_c49_slot_126) = (u16)eax
    //   0x6725ace  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c49
    uint32_t eax = *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c49_858);
    eax = ~eax;
    eax += *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c49_860);
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c49_slot_126) = static_cast<uint16_t>(eax);
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c49);

    // 0x6725ad5..0x6725aea
    //   0x6725ad5  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6725ad8  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c49)
    //   0x6725adc  mov dl,0x4A                    dl = kByte_6722cb0_c49_4A
    //   0x6725ade  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6725ae4  mov [rbp+0x818],al              *(u8*)(rbp + kStack_6722cb0_c49_slot_818) = (u8)rax
    //   0x6725aea  lea rcx,[r15+0x648]            rcx = r15 + kOff_6722cb0_c49_648
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c49);
    dl = kByte_6722cb0_c49_4A;
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    stack[kStack_6722cb0_c49_slot_818] = static_cast<uint8_t>(rax);
    rcx = r15 + kOff_6722cb0_c49_648;

    // 0x6725af1..0x6725afe
    //   0x6725af1  lea rdx,[rbp+0x698]            rdx = rbp + kStack_6722cb0_c49_slot_698 (0x698)
    //   0x6725af8  call 0x675FB30                 sub_675fb30(rcx, rdx)
    //   0x6725afd  nop
    uintptr_t rdx = rbp + 0x698;
    ::native::helpers::sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6725afd  nop

    // 0x6725afe..0x6725b1a
    //   0x6725afe  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c49
    //   0x6725b05  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6725b08  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c49)
    //   0x6725b0c  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp+kStack_6722cb0_c49_slot_818]
    //   0x6725b13  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6725b19  nop
    //   0x6725b1a  mov eax,[r15+0x650]            eax = *(u32*)(r15 + kOff_6722cb0_c49_650)
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c49);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c49);
    dl = stack[kStack_6722cb0_c49_slot_818];
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    // 0x6725b19  nop
    eax = *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c49_650);

    // 0x6725b21..0x6725b3a
    //   0x6725b21  sub eax,[r15+0x648]            eax -= *(u32*)(r15 + kOff_6722cb0_c49_648)
    //   0x6725b28  shr eax,3                       eax >>>= 3
    //   0x6725b2b  imul eax,0xFFFF8E39             eax = (u32)(eax * kImm_6722cb0_c49_8E39)
    //   0x6725b31  dec eax                         eax -= 1
    //   0x6725b33  mov [rbp+0x152],ax              *(u16*)(rbp + kStack_6722cb0_c49_slot_152) = (u16)eax
    //   0x6725b3a  lea rcx,[r15+0x780]            rcx = r15 + kOff_6722cb0_c49_780
    eax -= *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c49_648);
    eax >>= 3;
    eax = static_cast<uint32_t>(eax * kImm_6722cb0_c49_8E39);
    eax -= 1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c49_slot_152) = static_cast<uint16_t>(eax);
    rcx = r15 + kOff_6722cb0_c49_780;

    // 0x6725b41..0x6725b4e
    //   0x6725b41  lea rdx,[rbp+0x640]            rdx = rbp + 0x640
    //   0x6725b48  call 0x675F3B0                 sub_675f3b0(rcx, rdx)
    //   0x6725b4d  nop
    //   0x6725b4e  mov qword ptr [rbp+0x110],0x2005009  *(u64*)(rbp + kStack_6722cb0_c49_slot_110) = kConst_6722cb0_c49_2005009
    rdx = rbp + 0x640;
    ::native::helpers::sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6725b4d  nop
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c49_slot_110) = kConst_6722cb0_c49_2005009;

    // 0x6725b59..0x6725b79
    //   0x6725b59  mov eax,[r15+0x788]            eax = *(u32*)(r15 + kOff_6722cb0_c49_788)
    //   0x6725b60  sub eax,[r15+0x780]            eax -= *(u32*)(r15 + kOff_6722cb0_c49_780)
    //   0x6725b67  shr eax,3                       eax >>>= 3
    //   0x6725b6a  imul eax,0xFFFF8BA3             eax = (u32)(eax * kImm_6722cb0_c49_8BA3)
    //   0x6725b70  dec eax                         eax -= 1
    //   0x6725b72  mov [rbp+0x138],ax              *(u16*)(rbp + kStack_6722cb0_c49_slot_138) = (u16)eax
    //   0x6725b79  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c49
    eax = *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c49_788);
    eax -= *reinterpret_cast<uint32_t*>(r15_base + kOff_6722cb0_c49_780);
    eax >>= 3;
    eax = static_cast<uint32_t>(eax * kImm_6722cb0_c49_8BA3);
    eax -= 1;
    *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c49_slot_138) = static_cast<uint16_t>(eax);
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c49);

    // 0x6725b80..0x6725b95
    //   0x6725b80  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
    //   0x6725b83  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c49)
    //   0x6725b87  mov dl,0x4A                    dl = kByte_6722cb0_c49_4A
    //   0x6725b89  call qword ptr [0xF99FFA0]     CFG guard call to vtable slot +0x10
    //   0x6725b8f  mov [rbp+0x818],al              *(u8*)(rbp + kStack_6722cb0_c49_slot_818) = (u8)rax
    //   0x6725b95  mov rdi,[r15+0x770]            rdi = *(u64*)(r15 + kOff_6722cb0_c49_770)
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c49);
    dl = kByte_6722cb0_c49_4A;
    rax = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
    stack[kStack_6722cb0_c49_slot_818] = static_cast<uint8_t>(rax);
    rdi = *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c49_770);

    // 0x6725b9c..0x6725ba3
    //   0x6725b9c  cmp rdi,[r15+0x778]            compare rdi with *(u64*)(r15 + kOff_6722cb0_c49_778)
    //   0x6725ba3  je 0x6725F34                   if equal jump to kBranchJe_6722cb0_c49_f34
    uint64_t r15_778 = *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c49_778);
    if (rdi == r15_778) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
        return; // branch to kBranchJe_6722cb0_c49_f34 (0x6725F34)
    }

    // 0x6725ba9..0x6725be8 (fall-through: rdi != end)
    //   0x6725ba9  mov rax,[rbp+0x5B8]            rax = *(u64*)(rbp + kStack_6722cb0_c49_slot_5B8)
    //   0x6725bb0  mov [rdi],rax                  *(u64*)rdi = rax
    //   0x6725bb3  lea rcx,[rdi+8]                rcx = rdi + 8
    //   0x6725bb7  lea rdx,[rbp+0x5C0]            rdx = rbp + kStack_6722cb0_c49_slot_5C0
    //   0x6725bbe  call 0xE869FF0                 sub_e869ff0(rcx, rdx)
    //   0x6725bc3  nop
    //   0x6725bc4  mov rax,[rbp+0x638]            rax = *(u64*)(rbp + kStack_6722cb0_c49_slot_638)
    //   0x6725bcb  mov [rdi+0x80],rax             *(u64*)(rdi + 0x80) = rax
    //   0x6725bd2  mov qword ptr [rbp+0x638],0    *(u64*)(rbp + kStack_6722cb0_c49_slot_638) = 0
    //   0x6725bdd  add qword ptr [r15+0x770],0x88 *(u64*)(r15 + kOff_6722cb0_c49_770) += kAdd_6722cb0_c49_88
    //   0x6725be8  jmp 0x6725F4B                  jump to kBranchJmp_6722cb0_c49_f4b
    rax = *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c49_slot_5B8);
    *reinterpret_cast<uint64_t*>(rdi) = rax;
    rcx = rdi + 8;
    rdx = rbp + kStack_6722cb0_c49_slot_5C0;
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6725bc3  nop
    rax = *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c49_slot_638);
    *reinterpret_cast<uint64_t*>(rdi + 0x80) = rax;
    *reinterpret_cast<uint64_t*>(stack + kStack_6722cb0_c49_slot_638) = 0;
    *reinterpret_cast<uint64_t*>(r15_base + kOff_6722cb0_c49_770) += kAdd_6722cb0_c49_88;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
    return; // branch to kBranchJmp_6722cb0_c49_f4b (0x6725F4B)
}

} // namespace framebuilder
} // namespace native

// Verbatim instruction quotes for liftcheck (range 0x6725a9b..0x6725bed):
#if 0
0x6725a9b  mov rcx,[0x1233E1B0]
0x6725aa2  mov rax,[rcx]
0x6725aa5  mov rax,[rax+0x10]
0x6725aa9  movzx edx,byte ptr [rbp+0x818]
0x6725ab0  call qword ptr [0xF99FFA0]
0x6725ab6  nop
0x6725ab7  mov eax,[r15+0x858]
0x6725abe  not eax
0x6725ac0  add eax,[r15+0x860]
0x6725ac7  mov [rbp+0x126],ax
0x6725ace  mov rcx,[0x1233E1B0]
0x6725ad5  mov rax,[rcx]
0x6725ad8  mov rax,[rax+0x10]
0x6725adc  mov dl,0x4A
0x6725ade  call qword ptr [0xF99FFA0]
0x6725ae4  mov [rbp+0x818],al
0x6725aea  lea rcx,[r15+0x648]
0x6725af1  lea rdx,[rbp+0x698]
0x6725af8  call 0x675FB30
0x6725afd  nop
0x6725afe  mov rcx,[0x1233E1B0]
0x6725b05  mov rax,[rcx]
0x6725b08  mov rax,[rax+0x10]
0x6725b0c  movzx edx,byte ptr [rbp+0x818]
0x6725b13  call qword ptr [0xF99FFA0]
0x6725b19  nop
0x6725b1a  mov eax,[r15+0x650]
0x6725b21  sub eax,[r15+0x648]
0x6725b28  shr eax,3
0x6725b2b  imul eax,0xFFFF8E39
0x6725b31  dec eax
0x6725b33  mov [rbp+0x152],ax
0x6725b3a  lea rcx,[r15+0x780]
0x6725b41  lea rdx,[rbp+0x640]
0x6725b48  call 0x675F3B0
0x6725b4d  nop
0x6725b4e  mov qword ptr [rbp+0x110],0x2005009
0x6725b59  mov eax,[r15+0x788]
0x6725b60  sub eax,[r15+0x780]
0x6725b67  shr eax,3
0x6725b6a  imul eax,0xFFFF8BA3
0x6725b70  dec eax
0x6725b72  mov [rbp+0x138],ax
0x6725b79  mov rcx,[0x1233E1B0]
0x6725b80  mov rax,[rcx]
0x6725b83  mov rax,[rax+0x10]
0x6725b87  mov dl,0x4A
0x6725b89  call qword ptr [0xF99FFA0]
0x6725b8f  mov [rbp+0x818],al
0x6725b95  mov rdi,[r15+0x770]
0x6725b9c  cmp rdi,[r15+0x778]
0x6725ba3  je 0x6725F34
0x6725ba9  mov rax,[rbp+0x5B8]
0x6725bb0  mov [rdi],rax
0x6725bb3  lea rcx,[rdi+8]
0x6725bb7  lea rdx,[rbp+0x5C0]
0x6725bbe  call 0xE869FF0
0x6725bc3  nop
0x6725bc4  mov rax,[rbp+0x638]
0x6725bcb  mov [rdi+0x80],rax
0x6725bd2  mov qword ptr [rbp+0x638],0
0x6725bdd  add qword ptr [r15+0x770],0x88
0x6725be8  jmp 0x6725F4B
0x6725bed  lea rcx,[r14+0x768]
#endif
