// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672619f..0x6726226
// Unit X4.6722cb0.c68 -- chunk 69/207 (RenderChunkFogAlpha draw-builder part 69/207; 0x87 bytes, 30 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c68 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c68.h"

namespace native {
namespace framebuilder {

// 0x672619f..0x6726226 : RenderChunkFogAlpha draw-builder, chunk 69/207 (0x87 bytes, 30 instructions).
// Live-in state at 0x672619f (docs/data/native_chunks/6722cb0.tsv line 69): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x818], [r14+0x680], [r14+0x678], [r14+0x818], [r14+0x820]
// and writes [rbp+0x110], [rbp+0x14E], [rbp+0x818], [r14+0x818].
// Calls: 0x67261b4 call qword ptr [0xF99FFA0] and 0x67261f6 call qword ptr [0xF99FFA0]. Both are indirect calls through
// CFG guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded
// from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x67261a9 / 0x67261f0). Per the indirect-call rule the target is called as a
// function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6726211  je 0x67264BF -> outside this chunk; 0x6726221  jmp 0x67264CC -> outside this chunk.
//   0x672619f  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x67261a6  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x67261a9  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x67261ad  movzx edx,byte ptr [rbp+0x818]   rdx = (uint8_t)*[rbp+0x818]                           ; zero-extended
//   0x67261b4  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx); return value dead                 ; CFG guard dispatch
//   0x67261ba  nop
//   0x67261bb  mov qword ptr [rbp+0x110],0x2807009   *(uint64_t*)(rbp+0x110) = 0x2807009
//   0x67261c6  mov eax,[r14+0x680]      eax = *(uint32_t*)(r14+0x680)
//   0x67261cd  sub eax,[r14+0x678]      eax -= *(uint32_t*)(r14+0x678)
//   0x67261d4  shr eax,2                eax >>>= 2 (logical)
//   0x67261d7  imul eax,0xFFFFAAAB      eax = (uint32_t)(eax * 0xFFFFAAAB)
//   0x67261dd  dec eax                  eax -= 1
//   0x67261df  mov [rbp+0x14E],ax       *(uint16_t*)(rbp+0x14E) = (uint16_t)eax
//   0x67261e6  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x67261ed  mov rax,[rcx]            rax = *rcx
//   0x67261f0  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target, reload)
//   0x67261f4  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
//   0x67261f6  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx)                                   ; CFG guard dispatch
//   0x67261fc  nop
//   0x67261fd  mov [rbp+0x818],al       *(uint8_t*)(rbp+0x818) = (uint8_t)rax
//   0x6726203  mov rdx,[r14+0x818]      rdx = *(uintptr_t*)(r14+0x818)
//   0x672620a  cmp rdx,[r14+0x820]      compare *(uintptr_t*)(r14+0x820)
//   0x6726211  je 0x67264BF             equal -> jump to 0x67264BF (outside this chunk)
//   0x6726217  inc rdx                  not equal: rdx += 1
//   0x672621a  mov [r14+0x818],rdx      *(uintptr_t*)(r14+0x818) = rdx
//   0x6726221  jmp 0x67264CC            -> jump to 0x67264CC (outside this chunk)
//   First instruction of the range: 0x672619f  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6726221  jmp 0x67264CC
static inline void sub_6722cb0_chunk_c68(ChunkState_6722cb0_c68& s) {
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

    // 0x672619f..0x67261ba (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x672619f  mov rcx,[0x1233E1B0]                                    // 0x672619f  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c68);
    // 0x67261a6  mov rax,[rcx]                                           // 0x67261a6  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67261a9  mov rax,[rax+0x10]                                      // 0x67261a9  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c68);
    // 0x67261ad  movzx edx,byte ptr [rbp+0x818]                          // 0x67261ad  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c68_slot_818);
    // 0x67261b4  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x67261b4  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x67261ba  nop                                                      // 0x67261ba  nop  (no architectural effect)

    // 0x67261bb  mov qword ptr [rbp+0x110],0x2807009                    // 0x67261bb  mov qword ptr [rbp+0x110],0x2807009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c68_slot_110) = 0x2807009ULL;

    // 0x67261c6..0x67261df (eight instructions: 16-bit interval computation and store)
    // 0x67261c6  mov eax,[r14+0x680]                                     // 0x67261c6  mov eax,[r14+0x680]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c68_680);
    // 0x67261cd  sub eax,[r14+0x678]                                     // 0x67261cd  sub eax,[r14+0x678]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c68_678);
    // 0x67261d4  shr eax,2                                               // 0x67261d4  shr eax,2   (logical shift)
    eax >>= 2;
    // 0x67261d7  imul eax,0xFFFFAAAB                                     // 0x67261d7  imul eax,0xFFFFAAAB  (low 32 bits)
    eax *= kMul_6722cb0_c68;
    // 0x67261dd  dec eax                                                 // 0x67261dd  dec eax
    eax -= 1;
    // 0x67261df  mov [rbp+0x14E],ax                                      // 0x67261df  mov [rbp+0x14E],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c68_slot_14e) = static_cast<uint16_t>(eax);

    // 0x67261e6..0x67261fd (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x67261e6  mov rcx,[0x1233E1B0]                                    // 0x67261e6  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c68);
    // 0x67261ed  mov rax,[rcx]                                           // 0x67261ed  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67261f0  mov rax,[rax+0x10]                                      // 0x67261f0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c68);
    // 0x67261f4  mov dl,0x4A                                             // 0x67261f4  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c68;
    // 0x67261f6  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);  // 0x67261f6  call qword ptr [0xF99FFA0]
    // 0x67261fc  nop                                                      // 0x67261fc  nop  (no architectural effect)
    // 0x67261fd  mov [rbp+0x818],al                                       // 0x67261fd  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c68_slot_818) = ret_al;

    // 0x6726203..0x6726221 (seven instructions: load rdx, cmp, conditional exit, inc/store, jmp exit)
    // 0x6726203  mov rdx,[r14+0x818]                                      // 0x6726203  mov rdx,[r14+0x818]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c68_818);
    // 0x672620a  cmp rdx,[r14+0x820]
    // 0x6726211  je 0x67264BF                                            // 0x672620a  cmp rdx,[r14+0x820] ; 0x6726211  je 0x67264BF
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c68_820)) {
        // taken: jump to 0x67264BF (outside this chunk); rdx keeps the loaded value, [r14+0x818] unchanged
        goto chunk_exit_je_67264BF;                                      // 0x6726211  je 0x67264BF
    }
    // 0x6726217  inc rdx                                                  // 0x6726217  inc rdx
    rdx += 1;
    // 0x672621a  mov [r14+0x818],rdx                                      // 0x672621a  mov [r14+0x818],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c68_818) = rdx;
    // 0x6726221  jmp 0x67264CC                                            // 0x6726221  jmp 0x67264CC  (outside this chunk)
    goto chunk_exit_jmp_67264CC;                                         // 0x6726221  jmp 0x67264CC

chunk_exit_je_67264BF:
chunk_exit_jmp_67264CC:
    // Both exits leave this chunk (0x67264BF and 0x67264CC); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 70): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x67261e6); rdx = [r14+0x818] (+1 if not equal);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672619f..0x6726226; 30 instructions, 2 calls):
0x672619f  mov rcx,[0x1233E1B0]
0x67261a6  mov rax,[rcx]
0x67261a9  mov rax,[rax+0x10]
0x67261ad  movzx edx,byte ptr [rbp+0x818]
0x67261b4  call qword ptr [0xF99FFA0]
0x67261ba  nop
0x67261bb  mov qword ptr [rbp+0x110],0x2807009
0x67261c6  mov eax,[r14+0x680]
0x67261cd  sub eax,[r14+0x678]
0x67261d4  shr eax,2
0x67261d7  imul eax,0xFFFFAAAB
0x67261dd  dec eax
0x67261df  mov [rbp+0x14E],ax
0x67261e6  mov rcx,[0x1233E1B0]
0x67261ed  mov rax,[rcx]
0x67261f0  mov rax,[rax+0x10]
0x67261f4  mov dl,0x4A
0x67261f6  call qword ptr [0xF99FFA0]
0x67261fc  nop
0x67261fd  mov [rbp+0x818],al
0x6726203  mov rdx,[r14+0x818]
0x672620a  cmp rdx,[r14+0x820]
0x6726211  je 0x67264BF
0x6726217  inc rdx
0x672621a  mov [r14+0x818],rdx
0x6726221  jmp 0x67264CC
#endif
