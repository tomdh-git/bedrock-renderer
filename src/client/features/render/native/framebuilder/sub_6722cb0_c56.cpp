// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725dee..0x6725e8e
// Unit X4.6722cb0.c56 -- chunk 57/207 (RenderChunkFogAlpha draw-builder part 57/207; 0xa0 bytes, ~28 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c56 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c56.h"

namespace native {
namespace framebuilder {

// 0x6725dee..0x6725e8e : RenderChunkFogAlpha draw-builder, chunk 57/207 (0xa0 bytes, ~28 instructions).
// Live-in state at 0x6725dee (docs/data/native_chunks/6722cb0.tsv line 57): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x818], [rbp+0x570], [rbp+0x574], [rbp+0x578], [r14+0x770], [r14+0x768], [r14+0x680], [r14+0x688]
// and writes [rbp+0x13A], [rbp+0x818], [rdx] (12 bytes at cursor), [r14+0x680].
// Calls: 0x6725e03 call qword ptr [0xF99FFA0] and 0x6725e3a call qword ptr [0xF99FFA0]. Both are indirect calls through
// CFG guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded
// from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x6725df8 / 0x6725e34). Per the indirect-call rule the target is called as a
// function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6725e55  je 0x672618B -> chunk 68 (outside this chunk); 0x6725e89  jmp 0x672619F -> chunk 69 (outside this chunk).
//   0x6725dee  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x6725df5  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x6725df8  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x6725dfc  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                           ; zero-extended
//   0x6725e03  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx); return value dead                 ; CFG guard dispatch
//   0x6725e09  nop
//   0x6725e0a  mov eax,[r14+0x770]      eax = *(uint32_t*)(r14+0x770)
//   0x6725e11  sub eax,[r14+0x768]      eax -= *(uint32_t*)(r14+0x768)
//   0x6725e18  shr eax,3                eax >>>= 3 (logical)
//   0x6725e1b  imul eax,0xFFFFF0F1      eax = (uint32_t)(eax * 0xFFFFF0F1)
//   0x6725e21  dec eax                  eax -= 1
//   0x6725e23  mov [rbp+0x13A],ax       *(uint16_t*)(rbp+0x13A) = (uint16_t)eax
//   0x6725e2a  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x6725e31  mov rax,[rcx]            rax = *rcx
//   0x6725e34  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target, reload)
//   0x6725e38  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
//   0x6725e3a  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx)                                   ; CFG guard dispatch
//   0x6725e40  nop
//   0x6725e41  mov [rbp+0x818],al       *(uint8_t*)(rbp+0x818) = (uint8_t)rax
//   0x6725e47  mov rdx,[r14+0x680]      rdx = *(uintptr_t*)(r14+0x680)
//   0x6725e4e  cmp rdx,[r14+0x688]      compare *(uintptr_t*)(r14+0x688)
//   0x6725e55  je 0x672618B             equal -> jump to 0x672618B (chunk 68, outside this chunk)
//   0x6725e5b  movss xmm0,[rbp+0x570]   xmm0 = *(float*)[rbp+0x570]
//   0x6725e63  movss [rdx],xmm0         *(float*)rdx = xmm0
//   0x6725e67  movss xmm0,[rbp+0x574]   xmm0 = *(float*)[rbp+0x574]
//   0x6725e6f  movss [rdx+4],xmm0       *(float*)(rdx+4) = xmm0
//   0x6725e74  movss xmm0,[rbp+0x578]   xmm0 = *(float*)[rbp+0x578]
//   0x6725e7c  movss [rdx+8],xmm0       *(float*)(rdx+8) = xmm0
//   0x6725e81  add qword ptr [r14+0x680],0xC   *(uintptr_t*)(r14+0x680) += 0xC
//   0x6725e89  jmp 0x672619F            -> jump to 0x672619F (chunk 69, outside this chunk)
//   First instruction of the range: 0x6725dee  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6725e89  jmp 0x672619F
static inline void sub_6722cb0_chunk_c56(ChunkState_6722cb0_c56& s) {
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

    // 0x6725dee..0x6725e2a (nine instructions: load object, load vtable entry +0x10, load byte flag, call, nop, compute interval, store)
    // 0x6725dee  mov rcx,[0x1233E1B0]                                    // 0x6725dee  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c56);
    // 0x6725df5  mov rax,[rcx]                                           // 0x6725df5  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725df8  mov rax,[rax+0x10]                                      // 0x6725df8  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c56);
    // 0x6725dfc  movzx edx,byte ptr [rbp+0x818]                          // 0x6725dfc  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c56_slot_818);
    // 0x6725e03  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x6725e03  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6725e09  nop                                                      // 0x6725e09  nop  (no architectural effect)
    // 0x6725e0a  mov eax,[r14+0x770]                                     // 0x6725e0a  mov eax,[r14+0x770]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c56_770);
    // 0x6725e11  sub eax,[r14+0x768]                                     // 0x6725e11  sub eax,[r14+0x768]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c56_768);
    // 0x6725e18  shr eax,3                                               // 0x6725e18  shr eax,3   (logical shift)
    eax >>= 3;
    // 0x6725e1b  imul eax,0xFFFFF0F1                                     // 0x6725e1b  imul eax,0xFFFFF0F1  (low 32 bits)
    eax *= kMul_6722cb0_c56;
    // 0x6725e21  dec eax                                                 // 0x6725e21  dec eax
    eax -= 1;
    // 0x6725e23  mov [rbp+0x13A],ax                                      // 0x6725e23  mov [rbp+0x13A],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c56_slot_13a) = static_cast<uint16_t>(eax);

    // 0x6725e2a..0x6725e41 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6725e2a  mov rcx,[0x1233E1B0]                                    // 0x6725e2a  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c56);
    // 0x6725e31  mov rax,[rcx]                                           // 0x6725e31  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725e34  mov rax,[rax+0x10]                                      // 0x6725e34  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c56);
    // 0x6725e38  mov dl,0x4A                                             // 0x6725e38  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c56;
    // 0x6725e3a  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);  // 0x6725e3a  call qword ptr [0xF99FFA0]
    // 0x6725e40  nop                                                      // 0x6725e40  nop  (no architectural effect)
    // 0x6725e41  mov [rbp+0x818],al                                       // 0x6725e41  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c56_slot_818) = ret_al;

    // 0x6725e47..0x6725e89 (eleven instructions: load cursor, cmp, conditional exit, store 3 floats, advance cursor, jmp exit)
    // 0x6725e47  mov rdx,[r14+0x680]                                      // 0x6725e47  mov rdx,[r14+0x680]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c56_680);
    // 0x6725e4e  cmp rdx,[r14+0x688]
    // 0x6725e55  je 0x672618B                                            // 0x6725e4e  cmp rdx,[r14+0x688] ; 0x6725e55  je 0x672618B
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c56_688)) {
        // taken: jump to 0x672618B (chunk 68, outside this chunk); rdx keeps the loaded value, [r14+0x680] unchanged
        goto chunk_exit_je_672618B;                                      // 0x6725e55  je 0x672618B
    }
    // 0x6725e5b  movss xmm0,[rbp+0x570]                                   // 0x6725e5b  movss xmm0,[rbp+0x570]
    // 0x6725e63  movss [rdx],xmm0                                         // 0x6725e63  movss [rdx],xmm0
    *reinterpret_cast<float*>(rdx) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c56_slot_570);
    // 0x6725e67  movss xmm0,[rbp+0x574]                                   // 0x6725e67  movss xmm0,[rbp+0x574]
    // 0x6725e6f  movss [rdx+4],xmm0                                       // 0x6725e6f  movss [rdx+4],xmm0
    *reinterpret_cast<float*>(rdx + 4) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c56_slot_574);
    // 0x6725e74  movss xmm0,[rbp+0x578]                                   // 0x6725e74  movss xmm0,[rbp+0x578]
    // 0x6725e7c  movss [rdx+8],xmm0                                       // 0x6725e7c  movss [rdx+8],xmm0
    *reinterpret_cast<float*>(rdx + 8) = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c56_slot_578);
    // 0x6725e81  add qword ptr [r14+0x680],0xC                            // 0x6725e81  add qword ptr [r14+0x680],0xC
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c56_680) += 0xC;
    // 0x6725e89  jmp 0x672619F                                            // 0x6725e89  jmp 0x672619F  (chunk 69, outside this chunk)
    goto chunk_exit_jmp_672619F;                                         // 0x6725e89  jmp 0x672619F

chunk_exit_je_672618B:
chunk_exit_jmp_672619F:
    // Both exits leave this chunk (0x672618B -> chunk 68; 0x672619F -> chunk 69); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 58): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x6725e2a); rdx = [r14+0x680] (unchanged on je; +0xC on not-equal);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725dee..0x6725e8e; ~28 instructions, 2 calls):
0x6725dee  mov rcx,[0x1233E1B0]
0x6725df5  mov rax,[rcx]
0x6725df8  mov rax,[rax+0x10]
0x6725dfc  movzx edx,byte ptr [rbp+0x818]
0x6725e03  call qword ptr [0xF99FFA0]
0x6725e09  nop
0x6725e0a  mov eax,[r14+0x770]
0x6725e11  sub eax,[r14+0x768]
0x6725e18  shr eax,3
0x6725e1b  imul eax,0xFFFFF0F1
0x6725e21  dec eax
0x6725e23  mov [rbp+0x13A],ax
0x6725e2a  mov rcx,[0x1233E1B0]
0x6725e31  mov rax,[rcx]
0x6725e34  mov rax,[rax+0x10]
0x6725e38  mov dl,0x4A
0x6725e3a  call qword ptr [0xF99FFA0]
0x6725e40  nop
0x6725e41  mov [rbp+0x818],al
0x6725e47  mov rdx,[r14+0x680]
0x6725e4e  cmp rdx,[r14+0x688]
0x6725e55  je 0x672618B
0x6725e5b  movss xmm0,[rbp+0x570]
0x6725e63  movss [rdx],xmm0
0x6725e67  movss xmm0,[rbp+0x574]
0x6725e6f  movss [rdx+4],xmm0
0x6725e74  movss xmm0,[rbp+0x578]
0x6725e7c  movss [rdx+8],xmm0
0x6725e81  add qword ptr [r14+0x680],0xC
0x6725e89  jmp 0x672619F
#endif
