// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725f4b..0x6725feb
// Unit X4.6722cb0.c60 -- chunk 61/207 (RenderChunkFogAlpha draw-builder part 61/207; 0xA0 bytes, 30 instructions, 2 indirect calls).
// Static inline step function; live state in ChunkState_6722cb0_c60 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c60.h"

namespace native {
namespace framebuilder {

// 0x6725f4b..0x6725feb : RenderChunkFogAlpha draw-builder, chunk 61/207 (0xA0 bytes, 30 instructions).
// Live-in state at 0x6725f4b (docs/data/native_chunks/6722cb0.tsv line 61): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x818], [rbp+0x5A8], [rbp+0x5AC], [rbp+0x5B0],
// [r15+0x770], [r15+0x768], [r15+0x680], [r15+0x688] and writes [rbp+0x13A], [rbp+0x818], [rdx] (0xC bytes),
// [r15+0x680].
// Calls: 0x6725f60 call qword ptr [0xF99FFA0] and 0x6725f97 call qword ptr [0xF99FFA0]. Both are indirect calls
// through CFG guard data slot 0xF99FFA0 (the slot holds the guard thunk sub_eea6040 `jmp rax`; the real target is the
// vtable function pointer in rax, loaded from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x6725f55 / 0x6725f91). Per the
// indirect-call rule the target is called as a function pointer with the same arguments (rcx = object pointer,
// DL = byte argument); the slot RVA is documented here.
// Branches: 0x6725fb2  je 0x67262B5 -> chunk 72/207 (outside this chunk);
//           0x6725fe6  jmp 0x67262C9 -> chunk 73/207 (outside this chunk).
//   0x6725f4b  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x6725f52  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x6725f55  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x6725f59  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                           ; zero-extended
//   0x6725f60  call qword ptr [0xF99FFA0]   (*rax)(rcx, rdx); return value dead                        ; CFG guard dispatch
//   0x6725f66  nop
//   0x6725f67  mov eax,[r15+0x770]      eax = *(uint32_t*)(r15+0x770)
//   0x6725f6e  sub eax,[r15+0x768]      eax -= *(uint32_t*)(r15+0x768)
//   0x6725f75  shr eax,3                eax >>>= 3 (logical)
//   0x6725f78  imul eax,0xFFFFF0F1      eax = (uint32_t)(eax * 0xFFFFF0F1)
//   0x6725f7e  dec eax                  eax -= 1
//   0x6725f80  mov [rbp+0x13A],ax       *(uint16_t*)(rbp+0x13A) = (uint16_t)eax
//   0x6725f87  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x6725f8e  mov rax,[rcx]            rax = *rcx
//   0x6725f91  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (reload)
//   0x6725f95  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
//   0x6725f97  call qword ptr [0xF99FFA0]   (*rax)(rcx, rdx)                                          ; CFG guard dispatch
//   0x6725f9d  nop
//   0x6725f9e  mov [rbp+0x818],al       *(uint8_t*)(rbp+0x818) = (uint8_t)rax
//   0x6725fa4  mov rdx,[r15+0x680]      rdx = *(uintptr_t*)(r15+0x680)                               ; cursor
//   0x6725fab  cmp rdx,[r15+0x688]      compare *(uintptr_t*)(r15+0x688)                             ; end
//   0x6725fb2  je 0x67262B5             equal -> jump to 0x67262B5 (chunk 72/207, outside this chunk)
//   0x6725fb8  movss xmm0,[rbp+0x5A8]   xmm0 = *(float*)(rbp+0x5A8)
//   0x6725fc0  movss [rdx],xmm0         *(float*)rdx = xmm0
//   0x6725fc4  movss xmm0,[rbp+0x5AC]   xmm0 = *(float*)(rbp+0x5AC)
//   0x6725fcc  movss [rdx+4],xmm0       *(float*)(rdx+4) = xmm0
//   0x6725fd1  movss xmm0,[rbp+0x5B0]   xmm0 = *(float*)(rbp+0x5B0)
//   0x6725fd9  movss [rdx+8],xmm0       *(float*)(rdx+8) = xmm0
//   0x6725fde  add qword ptr [r15+0x680],0xC   *(uintptr_t*)(r15+0x680) += 0xC
//   0x6725fe6  jmp 0x67262C9            -> jump to 0x67262C9 (chunk 73/207, outside this chunk)
//   First instruction of the range: 0x6725f4b  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6725fe6  jmp 0x67262C9
static inline void sub_6722cb0_chunk_c60(ChunkState_6722cb0_c60& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // The data slot 0xF99FFA0 holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6725f4b..0x6725f66 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6725f4b  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c60);
    // 0x6725f52  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725f55  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c60);
    // 0x6725f59  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c60_slot_818);
    // 0x6725f60  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // return value dead
    // 0x6725f66  nop  (no architectural effect)

    // 0x6725f67..0x6725f80 (six instructions: 16-bit interval computation and store)
    // 0x6725f67  mov eax,[r15+0x770]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c60_770);
    // 0x6725f6e  sub eax,[r15+0x768]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c60_768);
    // 0x6725f75  shr eax,3   (logical shift)
    eax >>= 3;
    // 0x6725f78  imul eax,0xFFFFF0F1  (low 32 bits)
    eax *= kMul_6722cb0_c60;
    // 0x6725f7e  dec eax
    eax -= 1;
    // 0x6725f80  mov [rbp+0x13A],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c60_slot_13a) = static_cast<uint16_t>(eax);

    // 0x6725f87..0x6725f9e (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6725f87  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c60);
    // 0x6725f8e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725f91  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c60);
    // 0x6725f95  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c60;
    // 0x6725f97  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x6725f9d  nop  (no architectural effect)
    // 0x6725f9e  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c60_slot_818) = ret_al;

    // 0x6725fa4..0x6725fe6 (nine instructions: cursor load/compare, optional 0xC-byte element append, exit)
    // xmm0 is a scratch register; the three moves are copied through explicit float temporaries.
    float f0;
    float f1;
    float f2;
    // 0x6725fa4  mov rdx,[r15+0x680]
    rdx = *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c60_680);
    // 0x6725fab  cmp rdx,[r15+0x688]
    // 0x6725fb2  je 0x67262B5   (chunk 72/207, outside this chunk)
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c60_688)) {
        goto chunk_exit_je_67262B5;
    }
    // 0x6725fb8  movss xmm0,[rbp+0x5A8]
    f0 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c60_slot_5a8);
    // 0x6725fc0  movss [rdx],xmm0
    *reinterpret_cast<float*>(rdx + 0) = f0;
    // 0x6725fc4  movss xmm0,[rbp+0x5AC]
    f1 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c60_slot_5ac);
    // 0x6725fcc  movss [rdx+4],xmm0
    *reinterpret_cast<float*>(rdx + 4) = f1;
    // 0x6725fd1  movss xmm0,[rbp+0x5B0]
    f2 = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c60_slot_5b0);
    // 0x6725fd9  movss [rdx+8],xmm0
    *reinterpret_cast<float*>(rdx + 8) = f2;
    // 0x6725fde  add qword ptr [r15+0x680],0xC
    *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c60_680) += kElemSize_6722cb0_c60;
    // 0x6725fe6  jmp 0x67262C9   (chunk 73/207, outside this chunk)
    goto chunk_exit_jmp_67262C9;

chunk_exit_je_67262B5:
chunk_exit_jmp_67262C9:
    // Both exits leave this chunk (0x67262B5 -> chunk 72/207; 0x67262C9 -> chunk 73/207); the successor chunks handle them.

    // State out: rax = byte returned by the second slot call; rcx = object pointer from 0x1233E1B0 (reloaded at
    // 0x6725f87); rdx = [r15+0x680] loaded at 0x6725fa4 (unchanged on the append path; the memory slot advances);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725f4b..0x6725feb; 30 instructions, 2 calls):
0x6725f4b  mov rcx,[0x1233E1B0]
0x6725f52  mov rax,[rcx]
0x6725f55  mov rax,[rax+0x10]
0x6725f59  movzx edx,byte ptr [rbp+0x818]
0x6725f60  call qword ptr [0xF99FFA0]
0x6725f66  nop
0x6725f67  mov eax,[r15+0x770]
0x6725f6e  sub eax,[r15+0x768]
0x6725f75  shr eax,3
0x6725f78  imul eax,0xFFFFF0F1
0x6725f7e  dec eax
0x6725f80  mov [rbp+0x13A],ax
0x6725f87  mov rcx,[0x1233E1B0]
0x6725f8e  mov rax,[rcx]
0x6725f91  mov rax,[rax+0x10]
0x6725f95  mov dl,0x4A
0x6725f97  call qword ptr [0xF99FFA0]
0x6725f9d  nop
0x6725f9e  mov [rbp+0x818],al
0x6725fa4  mov rdx,[r15+0x680]
0x6725fab  cmp rdx,[r15+0x688]
0x6725fb2  je 0x67262B5
0x6725fb8  movss xmm0,[rbp+0x5A8]
0x6725fc0  movss [rdx],xmm0
0x6725fc4  movss xmm0,[rbp+0x5AC]
0x6725fcc  movss [rdx+4],xmm0
0x6725fd1  movss xmm0,[rbp+0x5B0]
0x6725fd9  movss [rdx+8],xmm0
0x6725fde  add qword ptr [r15+0x680],0xC
0x6725fe6  jmp 0x67262C9
#endif
