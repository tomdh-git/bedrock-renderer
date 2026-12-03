// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac261..0x67ac2ff
// Unit X4.67aa700.c07 -- chunk 8/50 (RenderChunkFogAlpha draw-builder part 8/50; 158 bytes,
// 30 instructions). Static inline step function; live state in
// ChunkState_67aa700_c07 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c07.h"

namespace native {
namespace framebuilder {

// 0x67ac261..0x67ac2ff : RenderChunkFogAlpha draw-builder, chunk 8/50 (158 bytes, 30
// instructions). Live-in state at 0x67ac261 (docs/data/native_chunks/67aa700.tsv line 9):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk
// re-emits a draw record for the rsi object: two vcall-slot-2 calls (0x67ac276, 0x67ac2ab),
// a 16-bit count computed from the rsi vector sizes ([rsi+0x770]-[rsi+0x768])>>3 * 0xFFFFF0F1 - 1
// stored at [rbp+0x2AA], then a three-float record write at [rsi+0x680] with capacity check
// against [rsi+0x688]. Control flow: je 0x67AC446 at 0x67ac2c6 (record full, skip the write),
// jmp 0x67AC45A at 0x67ac2fa (record written).
//   0x67ac261  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67ac268  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67ac26b  mov rax,[rax+0x10]            rax = vtable[2] (slot 2)
//   0x67ac26f  movzx edx,byte ptr [rbp+0x757]   edx = zero_extend([rbp+0x757])
//   0x67ac276  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
//   0x67ac27c  nop
//   0x67ac27d  mov eax,[rsi+0x770]           eax = [rsi+0x770]
//   0x67ac283  sub eax,[rsi+0x768]           eax -= [rsi+0x768]
//   0x67ac289  shr eax,3                     eax >>= 3
//   0x67ac28c  imul eax,0xFFFFF0F1           eax *= 0xFFFFF0F1
//   0x67ac292  dec eax                       eax--
//   0x67ac294  mov [rbp+0x2AA],ax            [rbp+0x2AA] = ax
//   0x67ac29b  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67ac2a2  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67ac2a5  mov rax,[rax+0x10]            rax = vtable[2] (slot 2)
//   0x67ac2a9  mov dl,0x4A                   dl = 0x4A
//   0x67ac2ab  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, 0x4A)  (vcall slot 2)
//   0x67ac2b1  nop
//   0x67ac2b2  mov [rbp+0x757],al            [rbp+0x757] = al
//   0x67ac2b8  mov rdx,[rsi+0x680]           rdx = [rsi+0x680]
//   0x67ac2bf  cmp rdx,[rsi+0x688]           compare rdx with [rsi+0x688]
//   0x67ac2c6  je 0x67AC446                  if equal, jump to 0x67AC446 (tsv line 14)
//   0x67ac2cc  movss xmm0,[rbp+0x4A0]        xmm0 = [rbp+0x4A0]
//   0x67ac2d4  movss [rdx],xmm0              [rdx] = xmm0
//   0x67ac2d8  movss xmm0,[rbp+0x4A4]        xmm0 = [rbp+0x4A4]
//   0x67ac2e0  movss [rdx+4],xmm0            [rdx+4] = xmm0
//   0x67ac2e5  movss xmm0,[rbp+0x4A8]        xmm0 = [rbp+0x4A8]
//   0x67ac2ed  movss [rdx+8],xmm0            [rdx+8] = xmm0
//   0x67ac2f2  add qword ptr [rsi+0x680],0xC [rsi+0x680] += 0xC
//   0x67ac2fa  jmp 0x67AC45A                 jump to 0x67AC45A (tsv line 15)
//   State out: rax = last vcall return; rcx = data_1233e1b0; rdx = [rsi+0x680] (or unchanged if
//              je taken); [rbp+0x2AA] = computed 16-bit value; [rbp+0x757] = al from second vcall;
//              [rsi+0x680] += 0xC and [rdx..rdx+0xC) written (if je not taken);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   First instruction of the range: 0x67ac261  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac2fa  jmp 0x67AC45A
static inline void sub_67aa700_chunk_c07(ChunkState_67aa700_c07& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbx;
    (void)rdi;

    uintptr_t rcx;
    uintptr_t rdx;

    // 0x67ac261..0x67ac2ff
    // 0x67ac261  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67ac261  mov rcx,[0x1233E1B0]
    // 0x67ac268  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67ac268  mov rax,[rcx]
    // 0x67ac26b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67ac26b  mov rax,[rax+0x10]
    // 0x67ac26f  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x757));  // 0x67ac26f  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac276  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67ac276  call qword ptr [0xF99FFA0]
    // 0x67ac27c  nop
    // nop has no architectural effect.                         // 0x67ac27c  nop
    // 0x67ac27d  mov eax,[rsi+0x770]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x770);          // 0x67ac27d  mov eax,[rsi+0x770]
    // 0x67ac283  sub eax,[rsi+0x768]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x768);         // 0x67ac283  sub eax,[rsi+0x768]
    // 0x67ac289  shr eax,3
    rax >>= 3;                                                // 0x67ac289  shr eax,3
    // 0x67ac28c  imul eax,0xFFFFF0F1
    rax = static_cast<uint32_t>(rax * 0xFFFFF0F1ui64);        // 0x67ac28c  imul eax,0xFFFFF0F1
    // 0x67ac292  dec eax
    rax = static_cast<uint32_t>(rax - 1);                     // 0x67ac292  dec eax
    // 0x67ac294  mov [rbp+0x2AA],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x2AA) = static_cast<uint16_t>(rax);  // 0x67ac294  mov [rbp+0x2AA],ax
    // 0x67ac29b  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67ac29b  mov rcx,[0x1233E1B0]
    // 0x67ac2a2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67ac2a2  mov rax,[rcx]
    // 0x67ac2a5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67ac2a5  mov rax,[rax+0x10]
    // 0x67ac2a9  mov dl,0x4A
    rdx = 0x4A;                                               // 0x67ac2a9  mov dl,0x4A
    // 0x67ac2ab  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67ac2ab  call qword ptr [0xF99FFA0]
    // 0x67ac2b1  nop
    // nop has no architectural effect.                         // 0x67ac2b1  nop
    // 0x67ac2b2  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);  // 0x67ac2b2  mov [rbp+0x757],al
    // 0x67ac2b8  mov rdx,[rsi+0x680]
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x680);         // 0x67ac2b8  mov rdx,[rsi+0x680]
    // 0x67ac2bf  cmp rdx,[rsi+0x688]
    // compare rdx with [rsi+0x688], flags set for je
    float xmm0;
    if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x688)) {  // 0x67ac2bf  cmp rdx,[rsi+0x688]
        // 0x67ac2c6  je 0x67AC446
        // je 0x67AC446 taken: control transfers to the chunk starting at 0x67AC446
        // (docs/data/native_chunks/67aa700.tsv line 14). State for the taken branch: rax, rcx,
        // rdx as above; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged. The caller dispatches.
        goto chunk_exit;
    }
    // 0x67ac2cc  movss xmm0,[rbp+0x4A0]
    xmm0 = *reinterpret_cast<float*>(rbp + 0x4A0);            // 0x67ac2cc  movss xmm0,[rbp+0x4A0]
    // 0x67ac2d4  movss [rdx],xmm0
    *reinterpret_cast<float*>(rdx) = xmm0;                    // 0x67ac2d4  movss [rdx],xmm0
    // 0x67ac2d8  movss xmm0,[rbp+0x4A4]
    xmm0 = *reinterpret_cast<float*>(rbp + 0x4A4);            // 0x67ac2d8  movss xmm0,[rbp+0x4A4]
    // 0x67ac2e0  movss [rdx+4],xmm0
    *reinterpret_cast<float*>(rdx + 4) = xmm0;                // 0x67ac2e0  movss [rdx+4],xmm0
    // 0x67ac2e5  movss xmm0,[rbp+0x4A8]
    xmm0 = *reinterpret_cast<float*>(rbp + 0x4A8);            // 0x67ac2e5  movss xmm0,[rbp+0x4A8]
    // 0x67ac2ed  movss [rdx+8],xmm0
    *reinterpret_cast<float*>(rdx + 8) = xmm0;                // 0x67ac2ed  movss [rdx+8],xmm0
    // 0x67ac2f2  add qword ptr [rsi+0x680],0xC
    *reinterpret_cast<uintptr_t*>(rsi + 0x680) += 0xC;        // 0x67ac2f2  add qword ptr [rsi+0x680],0xC
    // 0x67ac2fa  jmp 0x67AC45A
    // jmp 0x67AC45A: control transfers to the chunk starting at 0x67AC45A
    // (docs/data/native_chunks/67aa700.tsv line 15). State for the fallthrough branch: rax, rcx,
    // rdx as above; [rsi+0x680] incremented by 0xC; memory [rdx..rdx+0xC) written. The caller
    // dispatches; no further instructions in this chunk.

chunk_exit:
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ac261..0x67ac2ff; first instruction of the
// range: 0x67ac261  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67ac2fa  jmp 0x67AC45A):
// two calls in the range, both indirect through data_f99ffa0 (vcall slot 2, target sub_eea6040,
// boundary class vendor per docs/data/native_boundary.tsv line 506; called as a function pointer
// read from the slot, docs/OPENCODE_BRIEF.md rule 68):
0x67ac261  mov rcx,[0x1233E1B0]
0x67ac268  mov rax,[rcx]
0x67ac26b  mov rax,[rax+0x10]
0x67ac26f  movzx edx,byte ptr [rbp+0x757]
0x67ac276  call qword ptr [0xF99FFA0]
0x67ac27c  nop
0x67ac27d  mov eax,[rsi+0x770]
0x67ac283  sub eax,[rsi+0x768]
0x67ac289  shr eax,3
0x67ac28c  imul eax,0xFFFFF0F1
0x67ac292  dec eax
0x67ac294  mov [rbp+0x2AA],ax
0x67ac29b  mov rcx,[0x1233E1B0]
0x67ac2a2  mov rax,[rcx]
0x67ac2a5  mov rax,[rax+0x10]
0x67ac2a9  mov dl,0x4A
0x67ac2ab  call qword ptr [0xF99FFA0]
0x67ac2b1  nop
0x67ac2b2  mov [rbp+0x757],al
0x67ac2b8  mov rdx,[rsi+0x680]
0x67ac2bf  cmp rdx,[rsi+0x688]
0x67ac2c6  je 0x67AC446
0x67ac2cc  movss xmm0,[rbp+0x4A0]
0x67ac2d4  movss [rdx],xmm0
0x67ac2d8  movss xmm0,[rbp+0x4A4]
0x67ac2e0  movss [rdx+4],xmm0
0x67ac2e5  movss xmm0,[rbp+0x4A8]
0x67ac2ed  movss [rdx+8],xmm0
0x67ac2f2  add qword ptr [rsi+0x680],0xC
0x67ac2fa  jmp 0x67AC45A
#endif
