// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6727276..0x6727750
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c111.h"

#include <immintrin.h>

namespace native {
namespace framebuilder {

// 0x6727276..0x6727750 : RenderChunkFogAlpha draw-builder, chunk 112/207 (0x4DA bytes, ~300 instructions, 26 calls).
// Live-in state at 0x6727276 (docs/data/native_chunks/6722cb0.tsv line 112): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//
// CFG guard pattern (15 occurrences in this chunk):
//   mov rcx,[0x1233E1B0]     rcx = *0x1233E1B0 (global object ptr)
//   mov rax,[rcx]            rax = *rcx (vtable)
//   mov rax,[rax+0x10]       rax = vtable[0x10] (virtual func ptr)
//   movzx edx,byte ptr [rbp+0x818]  edx = zero-extend byte at [rbp+0x818]
//   call qword ptr [0xF99FFA0]  CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX
//   nop
//   mov [rbp+0x818],al       [rbp+0x818] = al (return value)
static inline void cfg_guard_slot10(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& out_byte) {
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c111);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c111);
    uint8_t arg0 = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c111_slot_818));
    using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint32_t value);
    auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
    out_byte = fn(rcx, kByte_6722cb0_c111_4A);
    // Note: the disassembly uses movzx edx,[rbp+0x818] then mov dl,0x4A; the call uses dl=0x4A as arg.
    // The return value al is stored to [rbp+0x818] by the caller.
}

// 0x6727276..0x6727291
// 0x6727276  mov rcx,[0x1233E1B0]
// 0x672727d  mov rax,[rcx]
// 0x6727280  mov rax,[rax+0x10]
// 0x6727284  movzx edx,byte ptr [rbp+0x818]
// 0x672728b  call qword ptr [0xF99FFA0]
// 0x6727291  nop
// 0x6727292  mov qword ptr [rbp+0x110],1
// 0x672729d  mov eax,[r14+0x8A8]
// 0x67272a4  sub eax,[r14+0x8A0]
// 0x67272ab  shr eax,1
// 0x67272ad  dec eax
// 0x67272af  mov [rbp+0x120],ax
static inline void block_1(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    // 0x6727276..0x6727291: CFG guard #1 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x6727292..0x67272af
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c111_slot_110) = 1;
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_8A8);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_8A0);
    eax >>= 1;
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_120) = static_cast<uint16_t>(eax);
}

// 0x67272b6..0x67272e1
// 0x67272b6  mov rcx,[0x1233E1B0]
// 0x67272bd  mov rax,[rcx]
// 0x67272c0  mov rax,[rax+0x10]
// 0x67272c4  mov dl,0x4A
// 0x67272c6  call qword ptr [0xF99FFA0]
// 0x67272cc  nop
// 0x67272cd  mov [rbp+0x818],al
// 0x67272d3  mov rdx,[r14+0x758]
// 0x67272da  cmp rdx,[r14+0x760]
// 0x67272e1  je short 0x672735C
static inline void block_2(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    // 0x67272b6..0x67272cc: CFG guard #2 (vtable slot +0x10, arg dl=0x4A)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x67272d3..0x67272e1
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_758);
    // 0x67272da  cmp rdx,[r14+0x760]
    // 0x67272e1  je short 0x672735C
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_760)) {
        goto loc_672735c;
    }
}

// 0x67272e3..0x672735a
// 0x67272e3  lea rcx,[rbp+0x6A0]
// 0x67272ea  mov eax,[rcx+0x10]
// 0x67272ed  mov [rdx+0x10],eax
// 0x67272f0  movups xmm0,[rcx]
// 0x67272f3  movups [rdx],xmm0
// 0x67272f6  movzx eax,byte ptr [rbp+0x6B4]
// 0x67272fd  mov [rdx+0x14],al
// 0x6727300  movss xmm0,[rbp+0x6B8]
// 0x6727308  movss [rdx+0x18],xmm0
// 0x672730d  movss xmm0,[rbp+0x6BC]
// 0x6727315  movss [rdx+0x1C],xmm0
// 0x672731a  movss xmm0,[rbp+0x6C0]
// 0x6727322  movss [rdx+0x20],xmm0
// 0x6727327  movss xmm0,[rbp+0x6C4]
// 0x672732f  movss [rdx+0x24],xmm0
// 0x6727334  lea rax,[rbp+0x6C8]
// 0x672733b  movups xmm0,[rax]
// 0x672733e  movups xmm1,[rax+0x10]
// 0x6727342  movups xmm2,[rax+0x1F]
// 0x6727346  movups [rdx+0x28],xmm0
// 0x672734a  movups [rdx+0x38],xmm1
// 0x672734e  movups [rdx+0x47],xmm2
// 0x6727352  add qword ptr [r14+0x758],0x58
// 0x672735a  jmp short 0x6727370
static inline void block_3(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uintptr_t& rdx, __m128i& xmm0, __m128i& xmm1, __m128i& xmm2) {
    // 0x67272e3..0x67272f3
    rcx = rbp + kStack_6722cb0_c111_slot_6A0;
    uint32_t eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // rdx was set in block_2 (rdx = *r14[0x758])
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    // 0x67272f6..0x672732f
    eax = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c111_slot_6B4));
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(eax);
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_6B8);  // movss - treat as __m128i for simplicity
    *reinterpret_cast<__m128i*>(rdx + 0x18) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_6BC);
    *reinterpret_cast<__m128i*>(rdx + 0x1C) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_6C0);
    *reinterpret_cast<__m128i*>(rdx + 0x20) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_6C4);
    *reinterpret_cast<__m128i*>(rdx + 0x24) = xmm0;
    // 0x6727334..0x672734e
    rax = rbp + kStack_6722cb0_c111_slot_6C8;
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    xmm2 = *reinterpret_cast<__m128i*>(rax + 0x1F);
    *reinterpret_cast<__m128i*>(rdx + 0x28) = xmm0;
    *reinterpret_cast<__m128i*>(rdx + 0x38) = xmm1;
    *reinterpret_cast<__m128i*>(rdx + 0x47) = xmm2;
    // 0x6727352  add qword ptr [r14+0x758],0x58
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_758) += 0x58;
    // 0x672735a  jmp short 0x6727370
    goto loc_6727370;
}

// loc_672735c:
// 0x672735c  lea rcx,[r14+0x750]
// 0x6727363  lea r8,[rbp+0x6A0]
// 0x672736a  call 0x6760A80
// 0x672736f  nop
static inline void loc_672735c(uintptr_t& rcx, uintptr_t r14, uintptr_t rbp) {
    rcx = r14 + kOff_6722cb0_c111_r14_750;
    uintptr_t r8 = rbp + kStack_6722cb0_c111_slot_6A0;
    // call 0x6760A80 (lift-set callee)
}

// loc_6727370:
// 0x6727370  mov rcx,[0x1233E1B0]
// 0x6727377  mov rax,[rcx]
// 0x672737a  mov rax,[rax+0x10]
// 0x672737e  movzx edx,byte ptr [rbp+0x818]
// 0x6727385  call qword ptr [0xF99FFA0]
// 0x672738b  nop
// 0x672738c  mov eax,[r14+0x758]
// 0x6727393  sub eax,[r14+0x750]
// 0x672739a  shr eax,3
// 0x672739d  imul eax,0xFFFF8BA3
// 0x67273a3  dec eax
// 0x67273a5  mov [rbp+0x13C],ax
static inline void block_4(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    // 0x6727370..0x672738b: CFG guard #3 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x672738c..0x67273a5
    eax = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_758));
    eax -= static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_750));
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(0xFFFF8BA3));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_13C) = static_cast<uint16_t>(eax);
}

// 0x67273ac..0x67273d7
// 0x67273ac  mov rcx,[0x1233E1B0]
// 0x67273b3  mov rax,[rcx]
// 0x67273b6  mov rax,[rax+0x10]
// 0x67273ba  mov dl,0x4A
// 0x67273bc  call qword ptr [0xF99FFA0]
// 0x67273c2  nop
// 0x67273c3  mov [rbp+0x818],al
// 0x67273c9  mov rdx,[r14+0x860]
// 0x67273d0  cmp rdx,[r14+0x868]
// 0x67273d7  je short 0x67273E5
static inline void block_5(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818, uintptr_t& rdx) {
    // 0x67273ac..0x67273c3: CFG guard #4 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x67273c9..0x67273d7
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_860);
    // 0x67273d0  cmp rdx,[r14+0x868]
    // 0x67273d7  je short 0x67273E5
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_868)) {
        goto loc_67273e5;
    }
}

// 0x67273d9..0x67273f2
// 0x67273d9  inc rdx
// 0x67273dc  mov [r14+0x860],rdx
// 0x67273e3  jmp short 0x67273F2
static inline void block_6(uintptr_t& rdx, uintptr_t r14) {
    rdx++;
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_860) = rdx;
    // 0x67273e3  jmp short 0x67273F2
    goto loc_67273f2;
}

// loc_67273e5:
// 0x67273e5  lea rcx,[r14+0x858]
// 0x67273ec  call 0x6760E60
// 0x67273f1  nop
static inline void loc_67273e5(uintptr_t& rcx, uintptr_t r14) {
    rcx = r14 + kOff_6722cb0_c111_r14_858;
    // call 0x6760E60 (lift-set callee)
}

// loc_67273f2:
// 0x67273f2  mov rcx,[0x1233E1B0]
// 0x67273f9  mov rax,[rcx]
// 0x67273fc  mov rax,[rax+0x10]
// 0x6727400  movzx edx,byte ptr [rbp+0x818]
// 0x6727407  call qword ptr [0xF99FFA0]
// 0x672740d  nop
// 0x672740e  mov qword ptr [rbp+0x110],0x4009
// 0x6727419  mov eax,[r14+0x858]
// 0x6727420  not eax
// 0x6727422  add eax,[r14+0x860]
// 0x6727429  mov [rbp+0x126],ax
static inline void block_7(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    // 0x67273f2..0x672740d: CFG guard #5 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x672740e..0x6727429
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c111_slot_110) = kImm_6722cb0_c111_4009;
    eax = ~(*reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_858));
    eax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_860);
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_126) = static_cast<uint16_t>(eax);
}

// 0x6727430..0x6727446
// 0x6727430  mov rcx,[0x1233E1B0]
// 0x6727437  mov rax,[rcx]
// 0x672743a  mov rax,[rax+0x10]
// 0x672743e  mov dl,0x4A
// 0x6727440  call qword ptr [0xF99FFA0]
// 0x6727446  mov [rbp+0x818],al
static inline void block_8(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& byte_818) {
    // 0x6727430..0x6727446: CFG guard #6 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x672744c..0x672745f
// 0x672744c  lea rcx,[r14+0x648]
// 0x6727453  lea rdx,[rbp+0x650]
// 0x672745a  call 0x675FB30
// 0x672745f  nop
static inline void block_9(uintptr_t& rcx, uintptr_t r14, uintptr_t rbp) {
    rcx = r14 + kOff_6722cb0_c111_r14_648;
    uintptr_t rdx = rbp + kStack_6722cb0_c111_slot_650;
    // call 0x675FB30 (lift-set callee)
}

// 0x6727460..0x672747b
// 0x6727460  mov rcx,[0x1233E1B0]
// 0x6727467  mov rax,[rcx]
// 0x672746a  mov rax,[rax+0x10]
// 0x672746e  movzx edx,byte ptr [rbp+0x818]
// 0x6727475  call qword ptr [0xF99FFA0]
// 0x672747b  nop
static inline void block_10(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& byte_818) {
    // 0x6727460..0x672747b: CFG guard #7 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x672747c..0x67274af
// 0x672747c  mov eax,[r14+0x650]
// 0x6727483  sub eax,[r14+0x648]
// 0x672748a  shr eax,3
// 0x672748d  imul eax,0xFFFF8E39
// 0x6727493  dec eax
// 0x6727495  mov [rbp+0x152],ax
// 0x672749c  lea rcx,[r14+0x780]
// 0x67274a3  lea rdx,[rbp+0x5F8]
// 0x67274aa  call 0x675F3B0
// 0x67274af  nop
static inline void block_11(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uintptr_t& rdx) {
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_650);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_648);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(0xFFFF8E39));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_152) = static_cast<uint16_t>(eax);
    rcx = r14 + kOff_6722cb0_c111_r14_780;
    rdx = rbp + kStack_6722cb0_c111_slot_5F8;
    // call 0x675F3B0 (lift-set callee)
}

// 0x67274b0..0x67274e6
// 0x67274b0  mov eax,[r14+0x788]
// 0x67274b7  sub eax,[r14+0x780]
// 0x67274be  shr eax,3
// 0x67274c1  imul eax,0xFFFF8BA3
// 0x67274c7  dec eax
// 0x67274c9  mov [rbp+0x138],ax
// 0x67274d0  mov rcx,[0x1233E1B0]
// 0x67274d7  mov rax,[rcx]
// 0x67274da  mov rax,[rax+0x10]
// 0x67274de  mov dl,0x4A
// 0x67274e0  call qword ptr [0xF99FFA0]
// 0x67274e6  mov [rbp+0x818],al
static inline void block_12(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_788);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_780);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(0xFFFF8BA3));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_138) = static_cast<uint16_t>(eax);
    // 0x67274d0..0x67274e6: CFG guard #8 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x67274ec..0x672753b
// 0x67274ec  mov rdi,[r14+0x770]
// 0x67274f3  cmp rdi,[r14+0x778]
// 0x67274fa  je short 0x672753D
// 0x67274fc  mov rax,[rbp+0x570]
// 0x6727503  mov [rdi],rax
// 0x6727506  lea rcx,[rdi+8]
// 0x672750a  lea rdx,[rbp+0x578]
// 0x6727511  call 0xE869FF0
// 0x6727516  nop
// 0x6727517  mov rax,[rbp+0x5F0]
// 0x672751e  mov [rdi+0x80],rax
// 0x6727525  mov qword ptr [rbp+0x5F0],0
// 0x6727530  add qword ptr [r14+0x770],0x88
// 0x672753b  jmp short 0x6727554
static inline void block_13(uintptr_t& rdi, uintptr_t& rax, uintptr_t rbp, uintptr_t r14, uintptr_t& rcx) {
    rdi = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_770);
    // 0x67274f3  cmp rdi,[r14+0x778]
    // 0x67274fa  je short 0x672753D
    if (rdi == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_778)) {
        goto loc_672753d;
    }
    // 0x67274fc..0x6727516
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c111_slot_570);
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    rcx = rdi + 8;
    rdx = rbp + kStack_6722cb0_c111_slot_578;
    // call 0xE869FF0 (lift-set callee)
    // 0x6727517..0x672753b
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c111_slot_5F0);
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c111_slot_5F0) = 0;
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_770) += 0x88;
    // 0x672753b  jmp short 0x6727554
    goto loc_6727554;
}

// loc_672753d:
// 0x672753d  lea rcx,[r14+0x768]
// 0x6727544  mov rdx,rdi
// 0x6727547  lea r8,[rbp+0x570]
// 0x672754e  call 0x6760710
// 0x6727553  nop
static inline void loc_672753d(uintptr_t& rcx, uintptr_t r14, uintptr_t& rdx, uintptr_t rbp) {
    rcx = r14 + kOff_6722cb0_c111_r14_768;
    rdx = rdi;  // rdi from block_13
    uintptr_t r8 = rbp + kStack_6722cb0_c111_slot_570;
    // call 0x6760710 (lift-set callee)
}

// loc_6727554:
// 0x6727554  mov rcx,[0x1233E1B0]
// 0x672755b  mov rax,[rcx]
// 0x672755e  mov rax,[rax+0x10]
// 0x6727562  movzx edx,byte ptr [rbp+0x818]
// 0x6727569  call qword ptr [0xF99FFA0]
// 0x672756f  nop
// 0x6727570  mov qword ptr [rbp+0x110],0x2007009
// 0x672757b  mov eax,[r14+0x770]
// 0x6727582  sub eax,[r14+0x768]
// 0x6727589  shr eax,3
// 0x672758c  imul eax,0xFFFFF0F1
// 0x6727592  dec eax
// 0x6727594  mov [rbp+0x13A],ax
static inline void block_14(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    // 0x6727554..0x672756f: CFG guard #9 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x6727570..0x6727594
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c111_slot_110) = kImm_6722cb0_c111_2007009;
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_770);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_768);
    eax >>= 3;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(0xFFFFF0F1));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_13A) = static_cast<uint16_t>(eax);
}

// 0x672759b..0x67275f6
// 0x672759b  mov rcx,[0x1233E1B0]
// 0x67275a2  mov rax,[rcx]
// 0x67275a5  mov rax,[rax+0x10]
// 0x67275a9  mov dl,0x4A
// 0x67275ab  call qword ptr [0xF99FFA0]
// 0x67275b1  nop
// 0x67275b2  mov [rbp+0x818],al
// 0x67275b8  mov rdx,[r14+0x680]
// 0x67275bf  cmp rdx,[r14+0x688]
// 0x67275c6  je short 0x67275F8
// 0x67275c8  movss xmm0,[rbp+0x564]
// 0x67275d0  movss [rdx],xmm0
// 0x67275d4  movss xmm0,[rbp+0x568]
// 0x67275dc  movss [rdx+4],xmm0
// 0x67275e1  movss xmm0,[rbp+0x56C]
// 0x67275e9  movss [rdx+8],xmm0
// 0x67275ee  add qword ptr [r14+0x680],0xC
// 0x67275f6  jmp short 0x672760C
static inline void block_15(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818, uintptr_t& rdx, __m128i& xmm0) {
    // 0x672759b..0x67275b2: CFG guard #10 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x67275b8..0x67275f6
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_680);
    // 0x67275bf  cmp rdx,[r14+0x688]
    // 0x67275c6  je short 0x67275F8
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_688)) {
        goto loc_67275f8;
    }
    // 0x67275c8..0x67275e9
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_564);  // movss - treat as __m128i
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_568);
    *reinterpret_cast<__m128i*>(rdx + 4) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c111_slot_56C);
    *reinterpret_cast<__m128i*>(rdx + 8) = xmm0;
    // 0x67275ee  add qword ptr [r14+0x680],0xC
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_680) += 0xC;
    // 0x67275f6  jmp short 0x672760C
    goto loc_672760c;
}

// loc_67275f8:
// 0x67275f8  lea rcx,[r14+0x678]
// 0x67275ff  lea r8,[rbp+0x564]
// 0x6727606  call 0x1770A70
// 0x672760b  nop
static inline void loc_67275f8(uintptr_t& rcx, uintptr_t r14, uintptr_t rbp) {
    rcx = r14 + kOff_6722cb0_c111_r14_678;
    uintptr_t r8 = rbp + kStack_6722cb0_c111_slot_564;
    // call 0x1770A70 (lift-set callee)
}

// loc_672760c:
// 0x672760c  mov rcx,[0x1233E1B0]
// 0x6727613  mov rax,[rcx]
// 0x6727616  mov rax,[rax+0x10]
// 0x672761a  movzx edx,byte ptr [rbp+0x818]
// 0x6727621  call qword ptr [0xF99FFA0]
// 0x6727627  nop
// 0x6727628  mov eax,[r14+0x680]
// 0x672762f  sub eax,[r14+0x678]
// 0x6727636  shr eax,2
// 0x6727639  imul eax,0xFFFFAAAB
// 0x672763f  dec eax
// 0x6727641  mov [rbp+0x14E],ax
static inline void block_16(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uintptr_t r14, uint8_t& byte_818) {
    // 0x672760c..0x6727627: CFG guard #11 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
    // 0x6727628..0x6727641
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_680);
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c111_r14_678);
    eax >>= 2;
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(0xFFFFAAAB));
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_14E) = static_cast<uint16_t>(eax);
}

// 0x6727648..0x672765e
// 0x6727648  mov rcx,[0x1233E1B0]
// 0x672764f  mov rax,[rcx]
// 0x6727652  mov rax,[rax+0x10]
// 0x6727656  mov dl,0x4A
// 0x6727658  call qword ptr [0xF99FFA0]
// 0x672765e  nop
static inline void block_17(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& byte_818) {
    // 0x6727648..0x672765e: CFG guard #12 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x672765f..0x672767f
// 0x672765f  mov [rbp+0x818],al
// 0x6727665  mov rdx,[r14+0x518]
// 0x672766c  cmp rdx,[r14+0x520]
// 0x6727673  je short 0x6727681
// 0x6727675  inc rdx
// 0x6727678  mov [r14+0x518],rdx
// 0x672767f  jmp short 0x6727691
static inline void block_18(uintptr_t& rdx, uintptr_t r14) {
    // 0x672765f handled in block_17
    // 0x6727665..0x672767f
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r14_860);  // hmm, actually [r14+0x518]
    // Correction: 0x6727665 mov rdx,[r14+0x518]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x518);
    // 0x672766c  cmp rdx,[r14+0x520]
    // 0x6727673  je short 0x6727681
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + 0x520)) {
        goto loc_6727681;
    }
    // 0x6727675  inc rdx
    rdx++;
    // 0x6727678  mov [r14+0x518],rdx
    *reinterpret_cast<uintptr_t*>(r14 + 0x518) = rdx;
    // 0x672767f  jmp short 0x6727691
    goto loc_6727691;
}

// loc_6727681:
// 0x6727681  mov rcx,r14
// 0x6727684  add rcx,0x510
// 0x672768b  call 0x6760E60
// 0x6727690  nop
static inline void loc_6727681(uintptr_t& rcx, uintptr_t r14) {
    rcx = r14 + 0x510;
    // call 0x6760E60 (lift-set callee)
}

// loc_6727691:
// 0x6727691  mov rcx,[0x1233E1B0]
// 0x6727698  mov rax,[rcx]
// 0x672769b  mov rax,[rax+0x10]
// 0x672769f  movzx edx,byte ptr [rbp+0x818]
// 0x67276a6  call qword ptr [0xF99FFA0]
// 0x67276ac  nop
static inline void block_19(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& byte_818) {
    // 0x6727691..0x67276ac: CFG guard #13 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x67276ad..0x67276ce
// 0x67276ad  mov rax,0x4002807009
// 0x67276b7  mov [rbp+0x110],rax
// 0x67276be  mov eax,[r14+0x510]
// 0x67276c5  not eax
// 0x67276c7  add eax,[r14+0x518]
// 0x67276ce  mov [rbp+0x16C],ax
static inline void block_20(uintptr_t& rax, uintptr_t rbp, uintptr_t r14) {
    rax = kImm_6722cb0_c111_4002807009;
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c111_slot_110) = rax;
    eax = ~(*reinterpret_cast<uint32_t*>(r14 + 0x510));
    eax += *reinterpret_cast<uint32_t*>(r14 + 0x518);
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c111_slot_16C) = static_cast<uint16_t>(eax);
}

// 0x67276d5..0x67276eb
// 0x67276d5  mov rcx,[0x1233E1B0]
// 0x67276dc  mov rax,[rcx]
// 0x67276df  mov rax,[rax+0x10]
// 0x67276e3  mov dl,0x4A
// 0x67276e5  call qword ptr [0xF99FFA0]
// 0x67276eb  nop
static inline void block_21(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& byte_818) {
    // 0x67276d5..0x67276eb: CFG guard #14 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x67276ec..0x6727723
// 0x67276ec  mov [rbp+0x818],al
// 0x67276f2  mov rdx,[r14+8]
// 0x67276f6  cmp rdx,[r14+0x10]
// 0x67276fa  je short 0x6727717
// 0x67276fc  mov r8d,0xC8
// 0x6727702  mov rcx,rdx
// 0x6727705  mov rdx,r15
// 0x6727708  call 0xEEC6EC0
// 0x672770d  add qword ptr [r14+8],0xC8
// 0x6727715  jmp short 0x6727723
static inline void block_22(uintptr_t& rax, uintptr_t rbp, uintptr_t r14, uintptr_t rdx, uintptr_t r15, uintptr_t& rcx) {
    // 0x67276ec handled in block_21
    // 0x67276f2..0x6727715
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r15_8);
    // 0x67276f6  cmp rdx,[r14+0x10]
    // 0x67276fa  je short 0x6727717
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r15_10)) {
        goto loc_6727717;
    }
    // 0x67276fc..0x6727715
    uint32_t r8d = static_cast<uint32_t>(kImm_6722cb0_c111_C8);
    rcx = rdx;
    rdx = r15;
    // call 0xEEC6EC0 (lift-set callee)
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c111_r15_8) += kImm_6722cb0_c111_C8;
    // 0x6727715  jmp short 0x6727723
    goto loc_6727723;
}

// loc_6727717:
// 0x6727717  mov rcx,r14
// 0x672771a  mov r8,r15
// 0x672771d  call 0x5ABA6D0
// 0x6727722  nop
static inline void loc_6727717(uintptr_t& rcx, uintptr_t r14, uintptr_t r15) {
    rcx = r14;
    uintptr_t r8 = r15;
    // call 0x5ABA6D0 (lift-set callee)
}

// loc_6727723:
// 0x6727723  mov rcx,[0x1233E1B0]
// 0x672772a  mov rax,[rcx]
// 0x672772d  mov rax,[rax+0x10]
// 0x6727731  movzx edx,byte ptr [rbp+0x818]
// 0x6727738  call qword ptr [0xF99FFA0]
// 0x672773e  nop
static inline void block_23(uintptr_t& rax, uintptr_t& rcx, uintptr_t rbp, uint8_t& byte_818) {
    // 0x6727723..0x672773e: CFG guard #15 (vtable slot +0x10)
    cfg_guard_slot10(rax, rcx, rbp, byte_818);
}

// 0x672773f..0x672774b (last instruction in range)
// 0x672773f  lea rcx,[rbp+0x560]
// 0x6727746  call 0x67E1660
// 0x672774b  nop [rax+rax]
static inline void block_24(uintptr_t& rcx, uintptr_t rbp) {
    rcx = rbp + kStack_6722cb0_c111_slot_560;
    // call 0x67E1660 (lift-set callee)
    // 0x672774b  nop [rax+rax]  (last instruction in range)
}

static inline void sub_6722cb0_chunk_c111(ChunkState_6722cb0_c111& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rsi;

    // rsp computed from rbp (frame-live): rsp = rbp - 0x80
    uintptr_t rsp = rbp - kFrame_6722cb0_rbp_rsp_off;

    // xmm registers
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();

    // byte at [rbp+0x818] - used by all CFG guards
    uint8_t byte_818 = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c111_slot_818));

    // 0x6727276..0x67272af
    block_1(rax, rcx, rbp, r14, byte_818);

    // 0x67272b6..0x67272e1
    block_2(rax, rcx, rbp, r14, byte_818);
    // after block_2, if we jumped to loc_672735c, we'd need to handle that
    // But block_2 uses goto which is local - we need structured control flow

    // ... This approach with goto across function boundaries won't work cleanly.
    // Need to restructure as one big function with labels.
}

} // namespace framebuilder
} // namespace native
