// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726787..0x6726813
// Unit X4.6722cb0.c90 -- chunk 91/207 (RenderChunkFogAlpha draw-builder part 91/207; 0x8c bytes, ~32 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c90 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c90.h"

namespace native {
namespace framebuilder {

// 0x6726787..0x6726813 : RenderChunkFogAlpha draw-builder, chunk 91/207 (0x8c bytes, ~32 instructions).
// Live-in state at 0x6726787 (docs/data/native_chunks/6722cb0.tsv line 91): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x818], [rbp+0x564], [r14+0x360], [r14+0x368], [r14+0x698], [r14+0x6A0]
// and writes [rbp+0x110], [rbp+0x190], [rbp+0x818], [r14+0x698].
// Calls: 0x672679c call qword ptr [0xF99FFA0] and 0x67267db call qword ptr [0xF99FFA0]. Both are indirect calls through
// CFG guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded
// from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x6726791 / 0x67267d5). Per the indirect-call rule the target is called as a
// function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x67267f6  je 0x6726A4B -> chunk 96 (outside this chunk); 0x672680e  jmp 0x6726A5F -> chunk 97 (outside this chunk).
//   0x6726787  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x672678e  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x6726791  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x6726795  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                           ; zero-extended
//   0x672679c  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx); return value dead                 ; CFG guard dispatch
//   0x67267a2  nop
//   0x67267a3  mov rax,0x100000002807049  rax = 0x100000002807049
//   0x67267ad  mov [rbp+0x110],rax       *(uint64_t*)(rbp+0x110) = rax
//   0x67267b4  mov eax,[r14+0x360]      eax = *(uint32_t*)(r14+0x360)
//   0x67267bb  not eax                  eax = ~eax
//   0x67267bd  add eax,[r14+0x368]      eax += *(uint32_t*)(r14+0x368)
//   0x67267c4  mov [rbp+0x190],ax       *(uint16_t*)(rbp+0x190) = (uint16_t)eax
//   0x67267cb  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
 //  0x67267d2  mov rax,[rcx]            rax = *rcx
 //  0x67267d5  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target, reload)
 //  0x67267d9  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
 //  0x67267db  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx)                                   ; CFG guard dispatch
 //  0x67267e1  nop
 //  0x67267e2  mov [rbp+0x818],al       *(uint8_t*)(rbp+0x818) = (uint8_t)rax
 //  0x67267e8  mov rdx,[r14+0x698]      rdx = *(uintptr_t*)(r14+0x698)
 //  0x67267ef  cmp rdx,[r14+0x6A0]      compare *(uintptr_t*)(r14+0x6A0)
 //  0x67267f6  je 0x6726A4B             equal -> jump to 0x6726A4B (chunk 96, outside this chunk)
 //  0x67267fc  movzx eax,word ptr [rbp+0x564]   eax = (uint16_t)*[rbp+0x564]
 //  0x6726803  mov [rdx],ax             *(uint16_t*)rdx = (uint16_t)eax
 //  0x6726806  add qword ptr [r14+0x698],2   *(uintptr_t*)(r14+0x698) += 2
 //  0x672680e  jmp 0x6726A5F            -> jump to 0x6726A5F (chunk 97, outside this chunk)
 //   First instruction of the range: 0x6726787  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x672680e  jmp 0x6726A5F
static inline void sub_6722cb0_chunk_c90(ChunkState_6722cb0_c90& s) {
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

    // 0x6726787..0x67267a2 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6726787  mov rcx,[0x1233E1B0]                                    // 0x6726787  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c90);
    // 0x672678e  mov rax,[rcx]                                           // 0x672678e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726791  mov rax,[rax+0x10]                                      // 0x6726791  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c90);
    // 0x6726795  movzx edx,byte ptr [rbp+0x818]                          // 0x6726795  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c90_slot_818);
    // 0x672679c  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x672679c  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x67267a2  nop                                                      // 0x67267a2  nop  (no architectural effect)

    // 0x67267a3..0x67267c4 (seven instructions: load 64-bit constant, 16-bit interval computation and store)
    // 0x67267a3  mov rax,0x100000002807049                               // 0x67267a3  mov rax,0x100000002807049
    rax = kConst_6722cb0_c90_110;
    // 0x67267ad  mov [rbp+0x110],rax                                     // 0x67267ad  mov [rbp+0x110],rax
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c90_slot_110) = rax;
    // 0x67267b4  mov eax,[r14+0x360]                                     // 0x67267b4  mov eax,[r14+0x360]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c90_360);
    // 0x67267bb  not eax                                                 // 0x67267bb  not eax
    eax = ~eax;
    // 0x67267bd  add eax,[r14+0x368]                                     // 0x67267bd  add eax,[r14+0x368]
    eax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c90_368);
    // 0x67267c4  mov [rbp+0x190],ax                                      // 0x67267c4  mov [rbp+0x190],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c90_slot_190) = static_cast<uint16_t>(eax);

    // 0x67267cb..0x67267e2 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x67267cb  mov rcx,[0x1233E1B0]                                    // 0x67267cb  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c90);
    // 0x67267d2  mov rax,[rcx]                                           // 0x67267d2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67267d5  mov rax,[rax+0x10]                                      // 0x67267d5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c90);
    // 0x67267d9  mov dl,0x4A                                             // 0x67267d9  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c90;
    // 0x67267db  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);  // 0x67267db  call qword ptr [0xF99FFA0]
    // 0x67267e1  nop                                                      // 0x67267e1  nop  (no architectural effect)
    // 0x67267e2  mov [rbp+0x818],al                                       // 0x67267e2  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c90_slot_818) = ret_al;

    // 0x67267e8..0x672680e (twelve instructions: load cursor, cmp, conditional exit, store word, inc cursor, jmp exit)
    // 0x67267e8  mov rdx,[r14+0x698]                                      // 0x67267e8  mov rdx,[r14+0x698]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c90_698);
    // 0x67267ef  cmp rdx,[r14+0x6A0]
    // 0x67267f6  je 0x6726A4B                                            // 0x67267ef  cmp rdx,[r14+0x6A0] ; 0x67267f6  je 0x6726A4B
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c90_6a0)) {
        // taken: jump to 0x6726A4B (chunk 96, outside this chunk); rdx keeps the loaded value, [r14+0x698] unchanged
        goto chunk_exit_je_6726A4B;                                      // 0x67267f6  je 0x6726A4B
    }
    // 0x67267fc  movzx eax,word ptr [rbp+0x564]                          // 0x67267fc  movzx eax,word ptr [rbp+0x564]
    // 0x6726803  mov [rdx],ax                                            // 0x6726803  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c90_slot_564);
    // 0x6726806  add qword ptr [r14+0x698],2                             // 0x6726806  add qword ptr [r14+0x698],2
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c90_698) += 2;
    // 0x672680e  jmp 0x6726A5F                                           // 0x672680e  jmp 0x6726A5F  (chunk 97, outside this chunk)
    goto chunk_exit_jmp_6726A5F;                                         // 0x672680e  jmp 0x6726A5F

chunk_exit_je_6726A4B:
chunk_exit_jmp_6726A5F:
    // Both exits leave this chunk (0x6726A4B -> chunk 96; 0x6726A5F -> chunk 97); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 92): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x67267cb); rdx = [r14+0x698] (+2 if not equal, or original if equal);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726787..0x6726813; ~32 instructions, 2 calls):
0x6726787  mov rcx,[0x1233E1B0]
0x672678e  mov rax,[rcx]
0x6726791  mov rax,[rax+0x10]
0x6726795  movzx edx,byte ptr [rbp+0x818]
0x672679c  call qword ptr [0xF99FFA0]
0x67267a2  nop
0x67267a3  mov rax,0x100000002807049
0x67267ad  mov [rbp+0x110],rax
0x67267b4  mov eax,[r14+0x360]
0x67267bb  not eax
0x67267bd  add eax,[r14+0x368]
0x67267c4  mov [rbp+0x190],ax
0x67267cb  mov rcx,[0x1233E1B0]
0x67267d2  mov rax,[rcx]
0x67267d5  mov rax,[rax+0x10]
0x67267d9  mov dl,0x4A
0x67267db  call qword ptr [0xF99FFA0]
0x67267e1  nop
0x67267e2  mov [rbp+0x818],al
0x67267e8  mov rdx,[r14+0x698]
0x67267ef  cmp rdx,[r14+0x6A0]
0x67267f6  je 0x6726A4B
0x67267fc  movzx eax,word ptr [rbp+0x564]
0x6726803  mov [rdx],ax
0x6726806  add qword ptr [r14+0x698],2
0x672680e  jmp 0x6726A5F
#endif
