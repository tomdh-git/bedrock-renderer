// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724d50..0x6724e3d
// Unit X4.6722cb0.c20 -- chunk 21/207 (RenderChunkFogAlpha draw-builder part 21/207; 0xED bytes, 44 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c20 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c20.h"

namespace native {
namespace framebuilder {

// 0x6724d50..0x6724e3d : RenderChunkFogAlpha draw-builder, chunk 21/207 (0xED bytes, 44 instructions).
// Live-in state at 0x6724d50 (docs/data/native_chunks/6722cb0.tsv line 21): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// Calls:
//   0x6724d65  call qword ptr [0xF99FFA0] and 0x6724da0 call qword ptr [0xF99FFA0] are indirect calls through the CFG
//   guard data slot 0xF99FFA0 (the slot holds the guard sub_eea6040 `jmp rax`; the real target is the vtable function
//   pointer in rax, loaded from [*(uintptr_t*)0x1233E1B0 + 0x10]). Per the indirect-call rule the target is called as a
//   function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6724dbb  je 0x6725203 -> chunk outside this range; 0x6724e38  jmp 0x6725217 -> chunk outside this range.
static inline void sub_6722cb0_chunk_c20(ChunkState_6722cb0_c20& s) {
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

    // 0x6724d50..0x6724d6c (7 instructions: load object, vtable, vtable+0x10, load flag byte, CFG call, nop, store const)
    // 0x6724d50  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c20);
    // 0x6724d57  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724d5a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c20);
    // 0x6724d5e  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c20_slot_818);
    // 0x6724d65  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // return value in AL is dead
    // 0x6724d6b  nop  (no architectural effect)
    // 0x6724d6c  mov qword ptr [rbp+0x110],1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c20_slot_110) = kConst_6722cb0_c20_1;

    // 0x6724d77..0x6724d89 (5 instructions: 16-bit interval computation from r14+0x8A8 and r14+0x8A0, store to [rbp+0x120])
    // 0x6724d77  mov eax,[r14+0x8A8]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c20_8a8);
    // 0x6724d7e  sub eax,[r14+0x8A0]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c20_8a0);
    // 0x6724d85  shr eax,1  (logical shift right by 1)
    eax >>= 1;
    // 0x6724d87  dec eax
    eax -= 1;
    // 0x6724d89  mov [rbp+0x120],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c20_slot_120) = static_cast<uint16_t>(eax);

    // 0x6724d90..0x6724da7 (8 instructions: reload object, vtable, vtable+0x10, set dl=0x4A, CFG call, nop, store AL)
    // 0x6724d90  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c20);
    // 0x6724d97  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724d9a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c20);
    // 0x6724d9e  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c20_4A;
    // 0x6724da0  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x6724da6  nop  (no architectural effect)
    // 0x6724da7  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c20_slot_818) = ret_al;

    // 0x6724dad..0x6724e38 (24 instructions: load cursor/end from r14, compare, je exit, copy 0x58-byte vertex struct, advance cursor, jmp exit)
    // 0x6724dad  mov rdx,[r14+0x758]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c20_758);
    // 0x6724db4  cmp rdx,[r14+0x760]
    // 0x6724dbb  je 0x6725203  (equal -> chunk at 0x6725203, outside this range)
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c20_760)) {
        goto chunk_exit_je_6725203;
    }
    // 0x6724dc1  lea rcx,[rbp+0x6B0]      rcx = source struct base in frame
    rcx = rbp + kStack_6722cb0_c20_slot_6b0;
    // 0x6724dc8  mov eax,[rcx+0x10]       load dword at source+0x10
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // 0x6724dcb  mov [rdx+0x10],eax       store to dest+0x10
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
    // 0x6724dce  movups xmm0,[rcx]        load 16 bytes from source+0x00
    // 0x6724dd1  movups [rdx],xmm0        store 16 bytes to dest+0x00
    *reinterpret_cast<__m128*>(rdx + 0x00) = *reinterpret_cast<__m128*>(rcx + 0x00);
    // 0x6724dd4  movzx eax,byte ptr [rbp+0x6C4]
    eax = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c20_slot_6c4);
    // 0x6724ddb  mov [rdx+0x14],al        store byte to dest+0x14
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(eax);
    // 0x6724dde  movss xmm0,[rbp+0x6C8]   load float from source
    // 0x6724de6  movss [rdx+0x18],xmm0    store float to dest+0x18
    *reinterpret_cast<float*>(rdx + 0x18) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c20_slot_6c8);
    // 0x6724deb  movss xmm0,[rbp+0x6CC]
    // 0x6724df3  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c20_slot_6cc);
    // 0x6724df8  movss xmm0,[rbp+0x6D0]
    // 0x6724e00  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c20_slot_6d0);
    // 0x6724e05  movss xmm0,[rbp+0x6D4]
    // 0x6724e0d  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c20_slot_6d4);
    // 0x6724e12  lea rax,[rbp+0x6D8]
    rax = rbp + kStack_6722cb0_c20_slot_6d8;
    // 0x6724e19  movups xmm0,[rax]        load 16 bytes from rax+0x00
    // 0x6724e1c  movups xmm1,[rax+0x10]   load 16 bytes from rax+0x10
    // 0x6724e20  movups xmm2,[rax+0x1F]   load 16 bytes from rax+0x1F (unaligned, overlaps previous)
    // 0x6724e24  movups [rdx+0x28],xmm0   store to dest+0x28
    *reinterpret_cast<__m128*>(rdx + 0x28) = *reinterpret_cast<__m128*>(rax + 0x00);
    // 0x6724e28  movups [rdx+0x38],xmm1   store to dest+0x38
    *reinterpret_cast<__m128*>(rdx + 0x38) = *reinterpret_cast<__m128*>(rax + 0x10);
    // 0x6724e2c  movups [rdx+0x47],xmm2   store to dest+0x47
    *reinterpret_cast<__m128*>(rdx + 0x47) = *reinterpret_cast<__m128*>(rax + 0x1F);
    // 0x6724e30  add qword ptr [r14+0x758],0x58  advance cursor by 0x58
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c20_758) += kAdd_6722cb0_c20_58;
    // 0x6724e38  jmp 0x6725217  (chunk at 0x6725217, outside this range)
    goto chunk_exit_jmp_6725217;

chunk_exit_je_6725203:
chunk_exit_jmp_6725217:
    // Both exits leave this chunk (0x6725203 -> next chunk on je path; 0x6725217 -> next chunk on jmp path);
    // the successor chunks handle them.
    // State out (docs/data/native_chunks/6722cb0.tsv line 22): rax = vtable+0x10 pointer (from last load),
    // rcx = source base (rbp+0x6B0) on jmp path, or object pointer on je path;
    // rdx = cursor (r14+0x758) on je path, or advanced cursor on jmp path;
    // r14 updated (cursor advanced) on jmp path; rbp, r12, r13, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724d50..0x6724e3d; 44 instructions, two calls):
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
// Call target classification: 0x6724d65 and 0x6724da0 are data-slot indirect through 0xF99FFA0, whose stored target is the vendor boundary row 0xeea6040 (thunk via data slot 0xF99FFA0); the real target is the object vtable slot +0x10. UNRESOLVED CALL = none.
#endif
