// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728f55..0x6728fd1
// Unit X4.6722cb0.c148 -- chunk 149/207 (RenderChunkFogAlpha draw-builder part 149/207; 0x7c bytes, 25 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c148 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c148.h"

namespace native {
namespace framebuilder {

// 0x6728f55..0x6728fd1 : RenderChunkFogAlpha draw-builder, chunk 149/207 (0x7c bytes, 25 instructions).
// Live-in state at 0x6728f55 (docs/data/native_chunks/6722cb0.tsv line 149): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x827], [r14+0x770], [r14+0x768], [r14+0x2D8], [r14+0x2E0]
// and writes [rbp+0x2CA], [rbp+0x827], [r14+0x2D8].
// Calls: 0x6728f6a call qword ptr [0xF99FFA0] and 0x6728fa1 call qword ptr [0xF99FFA0]. Both are indirect calls through
// CFG guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded
// from [*(uintptr_t*)0x1233E1B0 + 0x10] at 0x6728f5f / 0x6728f9b). Per the indirect-call rule the target is called as a
// function pointer with the same arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// Branches: 0x6728fbc  je 0x6729073 -> chunk 152 (outside this chunk); 0x6728fcc  jmp 0x6729080 -> chunk 153 (outside this chunk).
//   0x6728f55  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0                                  ; [data_1233e1b0]
//   0x6728f5c  mov rax,[rcx]            rax = *rcx                                                   ; vtable
//   0x6728f5f  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target)
//   0x6728f63  movzx edx,byte ptr [rbp+0x827]   rdx = (uint8_t)*[rbp+0x827]                           ; zero-extended
//   0x6728f6a  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx); return value dead                 ; CFG guard dispatch
//   0x6728f70  nop
//   0x6728f71  mov eax,[r14+0x770]      eax = *(uint32_t*)(r14+0x770)
//   0x6728f78  sub eax,[r14+0x768]      eax -= *(uint32_t*)(r14+0x768)
//   0x6728f7f  shr eax,3                eax >>>= 3 (logical)
//   0x6728f82  imul eax,0xFFFFF0F1      eax = (uint32_t)(eax * 0xFFFFF0F1)
//   0x6728f88  dec eax                  eax -= 1
//   0x6728f8a  mov [rbp+0x2CA],ax       *(uint16_t*)(rbp+0x2CA) = (uint16_t)eax
//   0x6728f91  mov rcx,[0x1233E1B0]     rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x6728f98  mov rax,[rcx]            rax = *rcx
//   0x6728f9b  mov rax,[rax+0x10]       rax = *(rax+0x10)                                            ; vtable slot +0x10 (call target, reload)
//   0x6728f9f  mov dl,0x4A              rdx = (rdx & ~0xFF) | 0x4A
//   0x6728fa1  call qword ptr [0xF99FFA0]   rax = (*rax)(rcx, rdx)                                   ; CFG guard dispatch
//   0x6728fa7  nop
//   0x6728fa8  mov [rbp+0x827],al       *(uint8_t*)(rbp+0x827) = (uint8_t)rax
//   0x6728fae  mov rdx,[r14+0x2D8]      rdx = *(uintptr_t*)(r14+0x2D8)
//   0x6728fb5  cmp rdx,[r14+0x2E0]      compare *(uintptr_t*)(r14+0x2E0)
//   0x6728fbc  je 0x6729073             equal -> jump to 0x6729073 (chunk 152, outside this chunk)
//   0x6728fc2  inc rdx                  not equal: rdx += 1
//   0x6728fc5  mov [r14+0x2D8],rdx      *(uintptr_t*)(r14+0x2D8) = rdx
//   0x6728fcc  jmp 0x6729080            -> jump to 0x6729080 (chunk 153, outside this chunk)
//   First instruction of the range: 0x6728f55  mov rcx,[0x1233E1B0]   // last instruction of the range: 0x6728fcc  jmp 0x6729080
static inline void sub_6722cb0_chunk_c148(ChunkState_6722cb0_c148& s) {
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

    // 0x6728f55..0x6728f70 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6728f55  mov rcx,[0x1233E1B0]                                    // 0x6728f55  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c148);
    // 0x6728f5c  mov rax,[rcx]                                           // 0x6728f5c  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728f5f  mov rax,[rax+0x10]                                      // 0x6728f5f  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c148);
    // 0x6728f63  movzx edx,byte ptr [rbp+0x827]                          // 0x6728f63  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c148_slot_827);
    // 0x6728f6a  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // 0x6728f6a  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6728f70  nop                                                      // 0x6728f70  nop  (no architectural effect)

    // 0x6728f71..0x6728f8a (eight instructions: 16-bit interval computation and store)
    // 0x6728f71  mov eax,[r14+0x770]                                     // 0x6728f71  mov eax,[r14+0x770]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c148_770);
    // 0x6728f78  sub eax,[r14+0x768]                                     // 0x6728f78  sub eax,[r14+0x768]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c148_768);
    // 0x6728f7f  shr eax,3                                               // 0x6728f7f  shr eax,3   (logical shift)
    eax >>= 3;
    // 0x6728f82  imul eax,0xFFFFF0F1                                     // 0x6728f82  imul eax,0xFFFFF0F1  (low 32 bits)
    eax *= kMul_6722cb0_c148;
    // 0x6728f88  dec eax                                                 // 0x6728f88  dec eax
    eax -= 1;
    // 0x6728f8a  mov [rbp+0x2CA],ax                                      // 0x6728f8a  mov [rbp+0x2CA],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c148_slot_2ca) = static_cast<uint16_t>(eax);

    // 0x6728f91..0x6728fa8 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6728f91  mov rcx,[0x1233E1B0]                                    // 0x6728f91  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c148);
    // 0x6728f98  mov rax,[rcx]                                           // 0x6728f98  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728f9b  mov rax,[rax+0x10]                                      // 0x6728f9b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c148);
    // 0x6728f9f  mov dl,0x4A                                             // 0x6728f9f  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c148;
    // 0x6728fa1  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);  // 0x6728fa1  call qword ptr [0xF99FFA0]
    // 0x6728fa7  nop                                                      // 0x6728fa7  nop  (no architectural effect)
    // 0x6728fa8  mov [rbp+0x827],al                                       // 0x6728fa8  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c148_slot_827) = ret_al;

    // 0x6728fae..0x6728fcc (seven instructions: load rdx, cmp, conditional exit, inc/store, jmp exit)
    // 0x6728fae  mov rdx,[r14+0x2D8]                                      // 0x6728fae  mov rdx,[r14+0x2D8]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c148_2d8);
    // 0x6728fb5  cmp rdx,[r14+0x2E0]
    // 0x6728fbc  je 0x6729073                                            // 0x6728fb5  cmp rdx,[r14+0x2E0] ; 0x6728fbc  je 0x6729073
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c148_2e0)) {
        // taken: jump to 0x6729073 (chunk 152, outside this chunk); rdx keeps the loaded value, [r14+0x2D8] unchanged
        goto chunk_exit_je_6729073;                                      // 0x6728fbc  je 0x6729073
    }
    // 0x6728fc2  inc rdx                                                  // 0x6728fc2  inc rdx
    rdx += 1;
    // 0x6728fc5  mov [r14+0x2D8],rdx                                      // 0x6728fc5  mov [r14+0x2D8],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c148_2d8) = rdx;
    // 0x6728fcc  jmp 0x6729080                                            // 0x6728fcc  jmp 0x6729080  (chunk 153, outside this chunk)
    goto chunk_exit_jmp_6729080;                                         // 0x6728fcc  jmp 0x6729080

chunk_exit_je_6729073:
chunk_exit_jmp_6729080:
    // Both exits leave this chunk (0x6729073 -> chunk 152; 0x6729080 -> chunk 153); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 150): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x6728f91); rdx = [r14+0x2D8] (+1 if not equal);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728f55..0x6728fd1; 25 instructions, 2 calls):
0x6728f55  mov rcx,[0x1233E1B0]
0x6728f5c  mov rax,[rcx]
0x6728f5f  mov rax,[rax+0x10]
0x6728f63  movzx edx,byte ptr [rbp+0x827]
0x6728f6a  call qword ptr [0xF99FFA0]
0x6728f70  nop
0x6728f71  mov eax,[r14+0x770]
0x6728f78  sub eax,[r14+0x768]
0x6728f7f  shr eax,3
0x6728f82  imul eax,0xFFFFF0F1
0x6728f88  dec eax
0x6728f8a  mov [rbp+0x2CA],ax
0x6728f91  mov rcx,[0x1233E1B0]
0x6728f98  mov rax,[rcx]
0x6728f9b  mov rax,[rax+0x10]
0x6728f9f  mov dl,0x4A
0x6728fa1  call qword ptr [0xF99FFA0]
0x6728fa7  nop
0x6728fa8  mov [rbp+0x827],al
0x6728fae  mov rdx,[r14+0x2D8]
0x6728fb5  cmp rdx,[r14+0x2E0]
0x6728fbc  je 0x6729073
0x6728fc2  inc rdx
0x6728fc5  mov [r14+0x2D8],rdx
0x6728fcc  jmp 0x6729080
#endif
