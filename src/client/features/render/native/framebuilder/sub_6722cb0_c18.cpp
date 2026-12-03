// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724c4f..0x6724d3c
// Unit X4.6722cb0.c18 -- chunk 19/207 (RenderChunkFogAlpha draw-builder part 19/207; 0xED bytes, ~46 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c18 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c18.h"

namespace native {
namespace framebuilder {

// 0x6724c4f..0x6724d3c : RenderChunkFogAlpha draw-builder, chunk 19/207 (0xED bytes, ~46 instructions).
// Live-in state at 0x6724c4f (docs/data/native_chunks/6722cb0.tsv line 19): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// Calls: 0x6724c64 call qword ptr [0xF99FFA0] and 0x6724c9f call qword ptr [0xF99FFA0] are indirect calls through the CFG
// guard data slot 0xF99FFA0 (the slot holds the guard sub_eea6040 `jmp rax`; the real target is the vtable function pointer in rax,
// loaded from [*(uintptr_t*)0x1233E1B0 + 0x10]). Per the indirect-call rule the target is called as a function pointer with the same
// arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6724cba  je 0x6725173 -> chunk outside this range; 0x6724d37  jmp 0x6725187 -> chunk outside this range.
static inline void sub_6722cb0_chunk_c18(ChunkState_6722cb0_c18& s) {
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

    // 0x6724c4f..0x6724c6b (seven instructions: load object, load vtable entry +0x10, load byte flag, call, nop, store constant)
    // 0x6724c4f  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c18);
    // 0x6724c56  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724c59  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c18);
    // 0x6724c5d  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c18_slot_818);
    // 0x6724c64  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // return value dead
    // 0x6724c6a  nop  (no architectural effect)
    // 0x6724c6b  mov qword ptr [rbp+0x110],1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c18_slot_110) = kConst_6722cb0_c18_1;

    // 0x6724c76..0x6724c88 (five instructions: 16-bit interval computation from r14 offsets and store)
    // 0x6724c76  mov eax,[r14+0x8A8]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c14_8A8);
    // 0x6724c7d  sub eax,[r14+0x8A0]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c14_8A0);
    // 0x6724c84  shr eax,1  (logical shift)
    eax >>= 1;
    // 0x6724c86  dec eax
    eax -= 1;
    // 0x6724c88  mov [rbp+0x120],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c18_slot_120) = static_cast<uint16_t>(eax);

    // 0x6724c8f..0x6724ca6 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6724c8f  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c18);
    // 0x6724c96  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724c99  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c18);
    // 0x6724c9d  mov dl,0x4A  (low byte of rdx replaced)
    const uint8_t flag_4a = kByte_6722cb0_c18_4A;
    // 0x6724c9f  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x6724ca5  nop  (no architectural effect)
    // 0x6724ca6  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c18_slot_818) = ret_al;

    // 0x6724cac..0x6724d37 (24 instructions: load cursor, compare with end, conditional exit, copy 0x58 bytes from stack to dst, advance cursor, jmp exit)
    // 0x6724cac  mov rdx,[r14+0x758]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_758);
    // 0x6724cb3  cmp rdx,[r14+0x760]
    // 0x6724cba  je 0x6725173  (equal -> chunk outside this range)
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_760)) {
        goto chunk_exit_je_6725173;
    }
    // 0x6724cc0  lea rcx,[rbp+0x6A0]
    rcx = rbp + kStack_6722cb0_c18_slot_6A0;
    // 0x6724cc7  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
    // 0x6724cca  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
    // 0x6724ccd  movups xmm0,[rcx]
    xmm0 = *reinterpret_cast<__m128i*>(rcx);
    // 0x6724cd0  movups [rdx],xmm0
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    // 0x6724cd3  movzx eax,byte ptr [rbp+0x6B4]
    eax = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c18_slot_6B4);
    // 0x6724cda  mov [rdx+0x14],al
    *reinterpret_cast<uint8_t*>(rdx + 0x14) = static_cast<uint8_t>(eax);
    // 0x6724cdd  movss xmm0,[rbp+0x6B8]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c18_slot_6B8);
    // 0x6724ce5  movss [rdx+0x18],xmm0
    *reinterpret_cast<float*>(rdx + 0x18) = f0;
    // 0x6724cea  movss xmm0,[rbp+0x6BC]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c18_slot_6BC);
    // 0x6724cf2  movss [rdx+0x1C],xmm0
    *reinterpret_cast<float*>(rdx + 0x1C) = f0;
    // 0x6724cf7  movss xmm0,[rbp+0x6C0]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c18_slot_6C0);
    // 0x6724cff  movss [rdx+0x20],xmm0
    *reinterpret_cast<float*>(rdx + 0x20) = f0;
    // 0x6724d04  movss xmm0,[rbp+0x6C4]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c18_slot_6C4);
    // 0x6724d0c  movss [rdx+0x24],xmm0
    *reinterpret_cast<float*>(rdx + 0x24) = f0;
    // 0x6724d11  lea rax,[rbp+0x6C8]
    rax = rbp + kStack_6722cb0_c18_slot_6C8;
    // 0x6724d18  movups xmm0,[rax]
    xmm0_2 = *reinterpret_cast<__m128i*>(rax);
    // 0x6724d1b  movups xmm1,[rax+0x10]
    xmm1 = *reinterpret_cast<__m128i*>(rax + 0x10);
    // 0x6724d1f  movups xmm2,[rax+0x1F]
    xmm2 = *reinterpret_cast<__m128i*>(rax + 0x1F);
    // 0x6724d23  movups [rdx+0x28],xmm0
    *reinterpret_cast<__m128i*>(rdx + 0x28) = xmm0_2;
    // 0x6724d27  movups [rdx+0x38],xmm1
    *reinterpret_cast<__m128i*>(rdx + 0x38) = xmm1;
    // 0x6724d2b  movups [rdx+0x47],xmm2
    *reinterpret_cast<__m128i*>(rdx + 0x47) = xmm2;
    // 0x6724d2f  add qword ptr [r14+0x758],0x58
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c14_758) += kAdd_6722cb0_c18_58;
    // 0x6724d37  jmp 0x6725187  (chunk outside this range)
    goto chunk_exit_jmp_6725187;

chunk_exit_je_6725173:
chunk_exit_jmp_6725187:
    // Both exits leave this chunk (0x6725173 -> next chunk on equal; 0x6725187 -> next chunk on not-equal);
    // the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 20): r14 updated (cursor advanced on fall-through),
    // rdx = [r14+0x758] (cursor value), rcx = rbp+0x6A0 (fall-through) or unchanged (je path),
    // rax = last loaded float bits (fall-through) or vtable entry (je path),
    // rbp, r12, r13, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724c4f..0x6724d3c; ~46 instructions, two calls):
0x6724c4f  mov rcx,[0x1233E1B0]
0x6724c56  mov rax,[rcx]
0x6724c59  mov rax,[rax+0x10]
0x6724c5d  movzx edx,byte ptr [rbp+0x818]
0x6724c64  call qword ptr [0xF99FFA0]
0x6724c6a  nop
0x6724c6b  mov qword ptr [rbp+0x110],1
0x6724c76  mov eax,[r14+0x8A8]
0x6724c7d  sub eax,[r14+0x8A0]
0x6724c84  shr eax,1
0x6724c86  dec eax
0x6724c88  mov [rbp+0x120],ax
0x6724c8f  mov rcx,[0x1233E1B0]
0x6724c96  mov rax,[rcx]
0x6724c99  mov rax,[rax+0x10]
0x6724c9d  mov dl,0x4A
0x6724c9f  call qword ptr [0xF99FFA0]
0x6724ca5  nop
0x6724ca6  mov [rbp+0x818],al
0x6724cac  mov rdx,[r14+0x758]
0x6724cb3  cmp rdx,[r14+0x760]
0x6724cba  je 0x6725173
0x6724cc0  lea rcx,[rbp+0x6A0]
0x6724cc7  mov eax,[rcx+0x10]
0x6724cca  mov [rdx+0x10],eax
0x6724ccd  movups xmm0,[rcx]
0x6724cd0  movups [rdx],xmm0
0x6724cd3  movzx eax,byte ptr [rbp+0x6B4]
0x6724cda  mov [rdx+0x14],al
0x6724cdd  movss xmm0,[rbp+0x6B8]
0x6724ce5  movss [rdx+0x18],xmm0
0x6724cea  movss xmm0,[rbp+0x6BC]
0x6724cf2  movss [rdx+0x1C],xmm0
0x6724cf7  movss xmm0,[rbp+0x6C0]
0x6724cff  movss [rdx+0x20],xmm0
0x6724d04  movss xmm0,[rbp+0x6C4]
0x6724d0c  movss [rdx+0x24],xmm0
0x6724d11  lea rax,[rbp+0x6C8]
0x6724d18  movups xmm0,[rax]
0x6724d1b  movups xmm1,[rax+0x10]
0x6724d1f  movups xmm2,[rax+0x1F]
0x6724d23  movups [rdx+0x28],xmm0
0x6724d27  movups [rdx+0x38],xmm1
0x6724d2b  movups [rdx+0x47],xmm2
0x6724d2f  add qword ptr [r14+0x758],0x58
0x6724d37  jmp 0x6725187
#endif
