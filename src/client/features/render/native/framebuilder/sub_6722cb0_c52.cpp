// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725c99..0x6725d20
// Unit X4.6722cb0.c52 -- chunk 53/207 (RenderChunkFogAlpha draw-builder part 53/207; 0x87 bytes, 26 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c52 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c52.h"

namespace native {
namespace framebuilder {

// 0x6725c99..0x6725d20 : RenderChunkFogAlpha draw-builder, chunk 53/207 (0x87 bytes, 26 instructions).
// Live-in state at 0x6725c99 (docs/data/native_chunks/6722cb0.tsv line 53): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x818], [r14+0x770], [r14+0x768], [r14+0x818], [r14+0x820]
// and writes [rbp+0x110], [rbp+0x13A], [rbp+0x818], [r14+0x818].
// Calls: 0x6725cae call qword ptr [0xF99FFA0] and 0x6725cf0 call qword ptr [0xF99FFA0]. Both are indirect calls through
// CFG guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded
// from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x6725ca3 / 0x6725cea). Per the indirect-call rule the target is called as a
// function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6725d0b  je 0x6726079 -> chunk 63 (outside this chunk); 0x6725d1b  jmp 0x6726086 -> chunk 64 (outside this chunk).
//   0x6725c99  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x6725ca0  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x6725ca3  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x6725ca7  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                           ; zero-extended
//   0x6725cae  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx); return value dead                 ; CFG guard dispatch
//   0x6725cb4  nop
//   0x6725cb5  mov qword ptr [rbp+0x110],0x2007009   *(uint64_t*)(rbp+0x110) = 0x2007009
//   0x6725cc0  mov eax,[r14+0x770]      eax = *(uint32_t*)(r14+0x770)
//   0x6725cc7  sub eax,[r14+0x768]      eax -= *(uint32_t*)(r14+0x768)
//   0x6725cce  shr eax,3                eax >>>= 3 (logical)
//   0x6725cd1  imul eax,0xFFFFF0F1      eax = (uint32_t)(eax * 0xFFFFF0F1)
//   0x6725cd7  dec eax                  eax -= 1
//   0x6725cd9  mov [rbp+0x13A],ax       *(uint16_t*)(rbp+0x13A) = (uint16_t)eax
//   0x6725ce0  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x6725ce7  mov rax,[rcx]            rax = *rcx
//   0x6725cea  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target, reload)
//   0x6725cee  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
//   0x6725cf0  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx)                                   ; CFG guard dispatch
//   0x6725cf6  nop
//   0x6725cf7  mov [rbp+0x818],al       *(uint8_t*)(rbp+0x818) = (uint8_t)rax
//   0x6725cfd  mov rdx,[r14+0x818]      rdx = *(uintptr_t*)(r14+0x818)
//   0x6725d04  cmp rdx,[r14+0x820]      compare *(uintptr_t*)(r14+0x820)
//   0x6725d0b  je 0x6726079             equal -> jump to 0x6726079 (chunk 63, outside this chunk)
//   0x6725d11  inc rdx                  not equal: rdx += 1
//   0x6725d14  mov [r14+0x818],rdx      *(uintptr_t*)(r14+0x818) = rdx
//   0x6725d1b  jmp 0x6726086            -> jump to 0x6726086 (chunk 64, outside this chunk)
//   First instruction of the range: 0x6725c99  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6725d1b  jmp 0x6726086
static inline void sub_6722cb0_chunk_c52(ChunkState_6722cb0_c52& s) {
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

    // 0x6725c99..0x6725cb5 (seven instructions: load object, load vtable entry +0x10, load byte flag, call, nop, store constant)
    // 0x6725c99  mov rcx,[0x1233E1B0]                                    // 0x6725c99  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c52);
    // 0x6725ca0  mov rax,[rcx]                                           // 0x6725ca0  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725ca3  mov rax,[rax+0x10]                                      // 0x6725ca3  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c52);
    // 0x6725ca7  movzx edx,byte ptr [rbp+0x818]                          // 0x6725ca7  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c52_slot_818);
    // 0x6725cae  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x6725cae  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6725cb4  nop                                                      // 0x6725cb4  nop  (no architectural effect)
    // 0x6725cb5  mov qword ptr [rbp+0x110],0x2007009                     // 0x6725cb5  mov qword ptr [rbp+0x110],0x2007009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c52_slot_110) = kConst_6722cb0_c52_2007009;

    // 0x6725cc0..0x6725cd9 (six instructions: 16-bit interval computation and store)
    // 0x6725cc0  mov eax,[r14+0x770]                                     // 0x6725cc0  mov eax,[r14+0x770]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c52_770);
    // 0x6725cc7  sub eax,[r14+0x768]                                     // 0x6725cc7  sub eax,[r14+0x768]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c52_768);
    // 0x6725cce  shr eax,3                                               // 0x6725cce  shr eax,3   (logical shift)
    eax >>= 3;
    // 0x6725cd1  imul eax,0xFFFFF0F1                                     // 0x6725cd1  imul eax,0xFFFFF0F1  (low 32 bits)
    eax *= kMul_6722cb0_c52;
    // 0x6725cd7  dec eax                                                 // 0x6725cd7  dec eax
    eax -= 1;
    // 0x6725cd9  mov [rbp+0x13A],ax                                      // 0x6725cd9  mov [rbp+0x13A],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c52_slot_13a) = static_cast<uint16_t>(eax);

    // 0x6725ce0..0x6725cf7 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6725ce0  mov rcx,[0x1233E1B0]                                    // 0x6725ce0  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c52);
    // 0x6725ce7  mov rax,[rcx]                                           // 0x6725ce7  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725cea  mov rax,[rax+0x10]                                      // 0x6725cea  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c52);
    // 0x6725cee  mov dl,0x4A                                             // 0x6725cee  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c52;
    // 0x6725cf0  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);  // 0x6725cf0  call qword ptr [0xF99FFA0]
    // 0x6725cf6  nop                                                      // 0x6725cf6  nop  (no architectural effect)
    // 0x6725cf7  mov [rbp+0x818],al                                       // 0x6725cf7  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c52_slot_818) = ret_al;

    // 0x6725cfd..0x6725d1b (seven instructions: load rdx, cmp, conditional exit, inc/store, jmp exit)
    // 0x6725cfd  mov rdx,[r14+0x818]                                      // 0x6725cfd  mov rdx,[r14+0x818]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c52_818);
    // 0x6725d04  cmp rdx,[r14+0x820]
    // 0x6725d0b  je 0x6726079                                            // 0x6725d04  cmp rdx,[r14+0x820] ; 0x6725d0b  je 0x6726079
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c52_820)) {
        // taken: jump to 0x6726079 (chunk 63, outside this chunk); rdx keeps the loaded value, [r14+0x818] unchanged
        goto chunk_exit_je_6726079;                                      // 0x6725d0b  je 0x6726079
    }
    // 0x6725d11  inc rdx                                                  // 0x6725d11  inc rdx
    rdx += 1;
    // 0x6725d14  mov [r14+0x818],rdx                                      // 0x6725d14  mov [r14+0x818],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c52_818) = rdx;
    // 0x6725d1b  jmp 0x6726086                                            // 0x6725d1b  jmp 0x6726086  (chunk 64, outside this chunk)
    goto chunk_exit_jmp_6726086;                                         // 0x6725d1b  jmp 0x6726086

chunk_exit_je_6726079:
chunk_exit_jmp_6726086:
    // Both exits leave this chunk (0x6726079 -> chunk 63; 0x6726086 -> chunk 64); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 54): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x6725ce0); rdx = [r14+0x818] (+1 if not equal);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725c99..0x6725d20; 26 instructions, 2 calls):
0x6725c99  mov rcx,[0x1233E1B0]
0x6725ca0  mov rax,[rcx]
0x6725ca3  mov rax,[rax+0x10]
0x6725ca7  movzx edx,byte ptr [rbp+0x818]
0x6725cae  call qword ptr [0xF99FFA0]
0x6725cb4  nop
0x6725cb5  mov qword ptr [rbp+0x110],0x2007009
0x6725cc0  mov eax,[r14+0x770]
0x6725cc7  sub eax,[r14+0x768]
0x6725cce  shr eax,3
0x6725cd1  imul eax,0xFFFFF0F1
0x6725cd7  dec eax
0x6725cd9  mov [rbp+0x13A],ax
0x6725ce0  mov rcx,[0x1233E1B0]
0x6725ce7  mov rax,[rcx]
0x6725cea  mov rax,[rax+0x10]
0x6725cee  mov dl,0x4A
0x6725cf0  call qword ptr [0xF99FFA0]
0x6725cf6  nop
0x6725cf7  mov [rbp+0x818],al
0x6725cfd  mov rdx,[r14+0x818]
0x6725d04  cmp rdx,[r14+0x820]
0x6725d0b  je 0x6726079
0x6725d11  inc rdx
0x6725d14  mov [r14+0x818],rdx
0x6725d1b  jmp 0x6726086
#endif
