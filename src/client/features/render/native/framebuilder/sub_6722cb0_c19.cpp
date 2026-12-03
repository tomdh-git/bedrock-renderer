// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724d3c..0x6724e3d
// Unit X4.6722cb0.c19 -- chunk 20/207 (RenderChunkFogAlpha draw-builder part 20/207; 0xFC bytes, ~48 instructions, 3 calls).
// Static inline step function; live state in ChunkState_6722cb0_c19 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c19.h"

namespace native {
namespace framebuilder {

// 0x6724d3c..0x6724e3d : RenderChunkFogAlpha draw-builder, chunk 20/207 (0xFC bytes, ~48 instructions).
// Live-in state at 0x6724d3c (docs/data/native_chunks/6722cb0.tsv line 20): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// Calls:
//   0x6724d4a  call 0x1EF6F90 -> sub_1ef6f90 (lift-set callee, classified `stl`).
//   0x6724d65  call qword ptr [0xF99FFA0] and 0x6724da0 call qword ptr [0xF99FFA0] are indirect calls through the CFG
//   guard data slot 0xF99FFA0 (the slot holds the guard sub_eea6040 `jmp rax`; the real target is the vtable function
//   pointer in rax, loaded from [*(uintptr_t*)0x1233E1B0 + 0x10]). Per the indirect-call rule the target is called as a
//   function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6724dbb  je 0x6725203 -> chunk outside this range; 0x6724e38  jmp 0x6725217 -> chunk outside this range.
static inline void sub_6722cb0_chunk_c19(ChunkState_6722cb0_c19& s) {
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

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // Variables that may be used after goto labels (declared here to avoid C2362).
    uint32_t eax = 0;
    float f0 = 0.0f;
    __m128i xmm0 = {};
    __m128i xmm0_2 = {};
    __m128i xmm1 = {};
    __m128i xmm2 = {};

    // 0x6724d3c..0x6724d4f (four instructions: lea rcx,[r14+0x8A0], lea r8,[rbp+0x708], call sub_1ef6f90, nop)
    // 0x6724d3c  lea rcx,[r14+0x8A0]
    rcx = r14 + kOff_6722cb0_c14_8A0;
    // 0x6724d43  lea r8,[rbp+0x708]
    const uintptr_t r8 = rbp + kStack_6722cb0_c19_slot_708;
    // 0x6724d4a  call 0x1EF6F90 -> sub_1ef6f90
    sub_1ef6f90(reinterpret_cast<uintptr_t*>(rcx), reinterpret_cast<uintptr_t*>(r8));
    // 0x6724d4f  nop  (no architectural effect)

    // 0x6724d50..0x6724d6c (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop, store constant)
    // 0x6724d50  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c19);
    // 0x6724d57  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724d5a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c19);
    // 0x6724d5e  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c19_slot_818);
    // 0x6724d65  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // return value dead
    // 0x6724d6b  nop  (no architectural effect)
    // 0x6724d6c  mov qword ptr [rbp+0x110],1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c19_slot_110) = kConst_6722cb0_c19_1;

    // 0x6724d77..0x6724d89 (five instructions: 16-bit interval computation from r14 offsets and store)
    // 0x6724d77  mov eax,[r14+0x8A8]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c14_8A8);
    // 0x6724d7e  sub eax,[r14+0x8A0]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c14_8A0);
    // 0x6724d85  shr eax,1  (logical shift)
    eax >>= 1;
    // 0x6724d87  dec eax
    eax -= 1;
    // 0x6724d89  mov [rbp+0x120],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c19_slot_120) = static_cast<uint16_t>(eax);

    // 0x6724d90..0x6724da7 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6724d90  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c19);
    // 0x6724d97  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724d9a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c19);
    // 0x6724d9e  mov dl,0x4A  (low byte of rdx replaced)
    const uint8_t flag_4a = kByte_6722cb0_c19_4A;
    // 0x6724da0  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x6724da6  nop  (no architectural effect)
    // 0x6724da7  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c19_slot_818) = ret_al;

    // 0x6724dad..0x6724e38 (25 instructions: load cursor, compare with end, conditional exit, copy 0x58 bytes from stack to dst, advance cursor, jmp exit)
    // 0x6724dad  mov rdx,[r14+0x758]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_758);
    // 0x6724db4  cmp rdx,[r14+0x760]
    // 0x6724dbb  je 0x6725203  (equal -> chunk outside this range)
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_760)) {
        goto chunk_exit_je_6725203;
    }
    // 0x6724dc1  lea rcx,[rbp+0x6B0]
    rcx = rbp + kStack_6722cb0_c19_slot_6B0;
    // 0x6724dc8  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // 0x6724dcb  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
    // 0x6724dce  movups xmm0,[rcx]
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    // 0x6724dd1  movups [rdx],xmm0
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    // 0x6724dd4  movzx eax,byte ptr [rbp+0x6C4]
    eax = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c19_slot_6C4);
    // 0x6724ddb  mov [rdx+0x14],al
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(eax);
    // 0x6724dde  movss xmm0,[rbp+0x6C8]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c19_slot_6C8);
    // 0x6724de6  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = f0;
    // 0x6724deb  movss xmm0,[rbp+0x6CC]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c19_slot_6CC);
    // 0x6724df3  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = f0;
    // 0x6724df8  movss xmm0,[rbp+0x6D0]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c19_slot_6D0);
    // 0x6724e00  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = f0;
    // 0x6724e05  movss xmm0,[rbp+0x6D4]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c19_slot_6D4);
    // 0x6724e0d  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = f0;
    // 0x6724e12  lea rax,[rbp+0x6D8]
    rax = rbp + kStack_6722cb0_c19_slot_6D8;
    // 0x6724e19  movups xmm0,[rax]
    xmm0_2 = *reinterpret_cast<__m128i*>(rax);
    // 0x6724e1c  movups xmm1,[rax+0x10]
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    // 0x6724e20  movups xmm2,[rax+0x1F]
    xmm2 = *reinterpret_cast<__m128i*>(rax + 0x1F);
    // 0x6724e24  movups [rdx+0x28],xmm0
    *reinterpret_cast<__m128i*>(rdx + 0x28) = xmm0_2;
    // 0x6724e28  movups [rdx+0x38],xmm1
    *reinterpret_cast<__m128i*>(rdx + 0x38) = xmm1;
    // 0x6724e2c  movups [rdx+0x47],xmm2
    *reinterpret_cast<__m128i*>(rdx + 0x47) = xmm2;
    // 0x6724e30  add qword ptr [r14+0x758],0x58
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_758) += kAdd_6722cb0_c19_58;
    // 0x6724e38  jmp 0x6725217  (chunk outside this range)
    goto chunk_exit_jmp_6725217;

chunk_exit_je_6725203:
chunk_exit_jmp_6725217:
    // Both exits leave this chunk (0x6725203 -> next chunk on equal; 0x6725217 -> next chunk on not-equal);
    // the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 21): r14 updated (cursor advanced on fall-through),
    // rdx = [r14+0x758] (cursor value), rcx = rbp+0x6B0 (fall-through) or unchanged (je path),
    // rax = last loaded float bits (fall-through) or vtable entry (je path),
    // rbp, r12, r13, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724d3c..0x6724e3d; ~48 instructions, three calls):
0x6724d3c  lea rcx,[r14+0x8A0]
0x6724d43  lea r8,[rbp+0x708]
0x6724d4a  call 0x1EF6F90
0x6724d4f  nop
0x6724d50  mov rcx,[0x1233E1B0]
0x6724d57  mov rax,[rcx]
0x6724d5a  mov rax,[rax+0x10]
0x6724d5e  movzx edx,byte ptr [rbp+0x818]
0x6724d65  call qword ptr [0xF99FFA0]
0x6724d6b  nop
0x6724d6c  mov qword ptr [rbp+0x110],1
0x6724d77  mov eax,[r14+0x8A8]
0x6724d7e  sub eax,[r14+0x8A0]
0x6724d85  shr eax,1
0x6724d87  dec eax
0x6724d89  mov [rbp+0x120],ax
0x6724d90  mov rcx,[0x1233E1B0]
0x6724d97  mov rax,[rcx]
0x6724d9a  mov rax,[rax+0x10]
0x6724d9e  mov dl,0x4A
0x6724da0  call qword ptr [0xF99FFA0]
0x6724da6  nop
0x6724da7  mov [rbp+0x818],al
0x6724dad  mov rdx,[r14+0x758]
0x6724db4  cmp rdx,[r14+0x760]
0x6724dbb  je 0x6725203
0x6724dc1  lea rcx,[rbp+0x6B0]
0x6724dc8  mov eax,[rcx+0x10]
0x6724dcb  mov [rdx+0x10],eax
0x6724dce  movups xmm0,[rcx]
0x6724dd1  movups [rdx],xmm0
0x6724dd4  movzx eax,byte ptr [rbp+0x6C4]
0x6724ddb  mov [rdx+0x14],al
0x6724dde  movss xmm0,[rbp+0x6C8]
0x6724de6  movss [rdx+0x18],xmm0
0x6724deb  movss xmm0,[rbp+0x6CC]
0x6724df3  movss [rdx+0x1C],xmm0
0x6724df8  movss xmm0,[rbp+0x6D0]
0x6724e00  movss [rdx+0x20],xmm0
0x6724e05  movss xmm0,[rbp+0x6D4]
0x6724e0d  movss [rdx+0x24],xmm0
0x6724e12  lea rax,[rbp+0x6D8]
0x6724e19  movups xmm0,[rax]
0x6724e1c  movups xmm1,[rax+0x10]
0x6724e20  movups xmm2,[rax+0x1F]
0x6724e24  movups [rdx+0x28],xmm0
0x6724e28  movups [rdx+0x38],xmm1
0x6724e2c  movups [rdx+0x47],xmm2
0x6724e30  add qword ptr [r14+0x758],0x58
0x6724e38  jmp 0x6725217
// Call target classification: 0x6724d4a is lift-set callee sub_1ef6f90 (classified `stl` in docs/data/native_boundary.tsv). 0x6724d65 and 0x6724da0 are data-slot indirect through 0xF99FFA0, whose stored target is the vendor boundary row 0xeea6040 (thunk via data slot 0xF99FFA0); the real target is the object vtable slot +0x10. UNRESOLVED CALL = none.
#endif
