// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728fde..0x6729073
// Unit X4.6722cb0.c150 -- chunk 150/207 (RenderChunkFogAlpha draw-builder part 151/207; 0x95 bytes, 30 instructions, 3 calls).
// Static inline step function; live state in ChunkState_6722cb0_c149 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c149.h"

namespace native {
namespace framebuilder {

// 0x6728fde..0x6729073 : RenderChunkFogAlpha draw-builder, chunk 150/207 (0x95 bytes, 30 instructions).
// Live-in state at 0x6728fde (docs/data/native_chunks/6722cb0.tsv line 151): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x827], [r14+0x6A8], [r14+0x6B0], [r14+0x590], [r14+0x598], [rbp+0x560]
// and writes [rbp+0x2DA], [rbp+0x827], [*(uintptr_t*)(r14+0x590)] (8 bytes at cursor), [*(uintptr_t*)(r14+0x590)+8] (8 bytes), [r14+0x590].
// Calls: 0x6728ff3 call qword ptr [0xF99FFA0] and 0x6729021 call qword ptr [0xF99FFA0]. Both are indirect calls through
// CFG guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded
// from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x6728fe8 / 0x672901b). Per the indirect-call rule the target is called as a
// function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Call: 0x6729061 call 0x6764990 -> sub_6764990 (lifted callee in the lift set, from function row callees_in_set).
// Branches: 0x672903c  je 0x6729104 -> chunk 154 (outside this chunk);
//           0x672906e  jmp 0x672911B -> chunk 155 (outside this chunk).
//   0x6728fde  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x6728fe5  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x6728fe8  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x6728fec  movzx edx,byte ptr [rbp+0x827]   rdx = (uint8_t)*[rbp+0x827]                           ; zero-extended
//   0x6728ff3  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx); return value dead                 ; CFG guard dispatch
//   0x6728ff9  nop
//   0x6728ffa  mov eax,[r14+0x6A8]      eax = *(uint32_t*)(r14+0x6A8)
//   0x6729001  not eax                  eax = ~eax
//   0x6729003  add eax,[r14+0x6B0]      eax += *(uint32_t*)(r14+0x6B0)
//   0x672900a  mov [rbp+0x2DA],ax       *(uint16_t*)(rbp+0x2DA) = (uint16_t)eax
//   0x6729011  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x6729018  mov rax,[rcx]            rax = *rcx
//   0x672901b  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target, reload)
//   0x672901f  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
//   0x6729021  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx)                                   ; CFG guard dispatch
//   0x6729027  nop
//   0x6729028  mov [rbp+0x827],al       *(uint8_t*)(rbp+0x827) = (uint8_t)rax
//   0x672902e  mov rdx,[r14+0x590]      rdx = *(uintptr_t*)(r14+0x590)
//   0x6729035  cmp rdx,[r14+0x598]      compare *(uintptr_t*)(r14+0x598)
//   0x672903c  je 0x6729104             equal -> jump to 0x6729104 (chunk 154, outside this chunk)
//   0x6729042  lea rax,[rdx+0x10]       rax = rdx + 0x10
//   0x6729046  mov [rdx],rax            *(uintptr_t*)rdx = rax
//   0x6729049  mov rax,0x100000000      rax = 0x100000000
//   0x6729053  mov [rdx+8],rax          *(uintptr_t*)(rdx+8) = rax
//   0x6729057  mov rcx,rdx              rcx = rdx
//   0x672905a  lea rdx,[rbp+0x560]      rdx = rbp + 0x560
//   0x6729061  call 0x6764990           rax = sub_6764990(rcx, rdx)                                   ; lifted callee
//   0x6729066  add qword ptr [r14+0x590],0x30   *(uintptr_t*)(r14+0x590) += 0x30
//   0x672906e  jmp 0x672911B            -> jump to 0x672911B (chunk 155, outside this chunk)
//   First instruction of the range: 0x6728fde  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x672906e  jmp 0x672911B
static inline void sub_6722cb0_chunk_c149(ChunkState_6722cb0_c149& s) {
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

    // 0x6728fde..0x6728ff9 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6728fde  mov rcx,[0x1233E1B0]                                    // 0x6728fde  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c149);
    // 0x6728fe5  mov rax,[rcx]                                           // 0x6728fe5  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728fe8  mov rax,[rax+0x10]                                      // 0x6728fe8  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c149);
    // 0x6728fec  movzx edx,byte ptr [rbp+0x827]                          // 0x6728fec  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c149_slot_827);
    // 0x6728ff3  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x6728ff3  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6728ff9  nop                                                      // 0x6728ff9  nop  (no architectural effect)

    // 0x6728ffa..0x672900a (five instructions: 16-bit interval computation and store)
    // 0x6728ffa  mov eax,[r14+0x6A8]                                     // 0x6728ffa  mov eax,[r14+0x6A8]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c149_6a8);
    // 0x6729001  not eax                                                 // 0x6729001  not eax
    eax = ~eax;
    // 0x6729003  add eax,[r14+0x6B0]                                     // 0x6729003  add eax,[r14+0x6B0]
    eax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c149_6b0);
    // 0x672900a  mov [rbp+0x2DA],ax                                      // 0x672900a  mov [rbp+0x2DA],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c149_slot_2da) = static_cast<uint16_t>(eax);

    // 0x6729011..0x6729028 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6729011  mov rcx,[0x1233E1B0]                                    // 0x6729011  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c149);
    // 0x6729018  mov rax,[rcx]                                           // 0x6729018  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672901b  mov rax,[rax+0x10]                                      // 0x672901b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c149);
    // 0x672901f  mov dl,0x4A                                             // 0x672901f  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c149;
    // 0x6729021  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);  // 0x6729021  call qword ptr [0xF99FFA0]
    // 0x6729027  nop                                                      // 0x6729027  nop  (no architectural effect)
    // 0x6729028  mov [rbp+0x827],al                                       // 0x6729028  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c149_slot_827) = ret_al;

    // 0x672902e..0x672906e (eleven instructions: load cursor, cmp, conditional exit, append element, call sub_6764990, advance cursor, jmp exit)
    // 0x672902e  mov rdx,[r14+0x590]                                      // 0x672902e  mov rdx,[r14+0x590]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c149_590);
    // 0x6729035  cmp rdx,[r14+0x598]
    // 0x672903c  je 0x6729104                                            // 0x6729035  cmp rdx,[r14+0x598] ; 0x672903c  je 0x6729104
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c149_598)) {
        // taken: jump to 0x6729104 (chunk 154, outside this chunk); rdx keeps the loaded value, [r14+0x590] unchanged
        goto chunk_exit_je_6729104;                                      // 0x672903c  je 0x6729104
    }
    // 0x6729042  lea rax,[rdx+0x10]                                       // 0x6729042  lea rax,[rdx+0x10]
    rax = rdx + 0x10;
    // 0x6729046  mov [rdx],rax                                            // 0x6729046  mov [rdx],rax
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    // 0x6729049  mov rax,0x100000000                                      // 0x6729049  mov rax,0x100000000
    rax = 0x100000000ui64;
    // 0x6729053  mov [rdx+8],rax                                          // 0x6729053  mov [rdx+8],rax
    *reinterpret_cast<uintptr_t*>(rdx + 8) = rax;
    // 0x6729057  mov rcx,rdx                                              // 0x6729057  mov rcx,rdx
    rcx = rdx;
    // 0x672905a  lea rdx,[rbp+0x560]                                      // 0x672905a  lea rdx,[rbp+0x560]
    rdx = rbp + kStack_6722cb0_c149_slot_560;
    // 0x6729061  call 0x6764990                                           // 0x6729061  call 0x6764990
    using Callee_6764990_Fn = uintptr_t (*)(uintptr_t, uintptr_t);
    rax = reinterpret_cast<Callee_6764990_Fn>(kCallee_6722cb0_c149_6764990)(rcx, rdx);
    // 0x6729066  add qword ptr [r14+0x590],0x30                           // 0x6729066  add qword ptr [r14+0x590],0x30
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c149_590) += 0x30;
    // 0x672906e  jmp 0x672911B                                            // 0x672906e  jmp 0x672911B  (chunk 155, outside this chunk)
    goto chunk_exit_jmp_672911b;                                         // 0x672906e  jmp 0x672911B

chunk_exit_je_6729104:
chunk_exit_jmp_672911b:
    // Both exits leave this chunk (0x6729104 -> chunk 154; 0x672911B -> chunk 155); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 152): rax = result of sub_6764990 (not-taken) or byte from second slot call (taken);
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x6729011) or cursor (not-taken); rdx = [r14+0x590] (taken) or rbp+0x560 (not-taken, after lea);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728fde..0x6729073; 30 instructions, 3 calls):
0x6728fde  mov rcx,[0x1233E1B0]
0x6728fe5  mov rax,[rcx]
0x6728fe8  mov rax,[rax+0x10]
0x6728fec  movzx edx,byte ptr [rbp+0x827]
0x6728ff3  call qword ptr [0xF99FFA0]
0x6728ff9  nop
0x6728ffa  mov eax,[r14+0x6A8]
0x6729001  not eax
0x6729003  add eax,[r14+0x6B0]
0x672900a  mov [rbp+0x2DA],ax
0x6729011  mov rcx,[0x1233E1B0]
0x6729018  mov rax,[rcx]
0x672901b  mov rax,[rax+0x10]
0x672901f  mov dl,0x4A
0x6729021  call qword ptr [0xF99FFA0]
0x6729027  nop
0x6729028  mov [rbp+0x827],al
0x672902e  mov rdx,[r14+0x590]
0x6729035  cmp rdx,[r14+0x598]
0x672903c  je 0x6729104
0x6729042  lea rax,[rdx+0x10]
0x6729046  mov [rdx],rax
0x6729049  mov rax,0x100000000
0x6729053  mov [rdx+8],rax
0x6729057  mov rcx,rdx
0x672905a  lea rdx,[rbp+0x560]
0x6729061  call 0x6764990
0x6729066  add qword ptr [r14+0x590],0x30
0x672906e  jmp 0x672911B
#endif
