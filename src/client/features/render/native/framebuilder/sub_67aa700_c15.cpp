// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac4f3..0x67ac582
// Unit X4.67aa700.c15 -- chunk 16/50 (RenderChunkFogAlpha draw-builder part 16/50; 143 bytes,
// multiple instructions). Static inline step function; live state in
// ChunkState_67aa700_c15 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c15.h"

namespace native {
namespace framebuilder {

// 0x67ac4f3..0x67ac582 : RenderChunkFogAlpha draw-builder, chunk 16/50 (143 bytes).
// Live-in state at 0x67ac4f3 (docs/data/native_chunks/67aa700.tsv line 17):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads
// r14 (0x67ac51a `mov eax,[r14+0x680]`, 0x67ac521 `sub eax,[r14+0x678]`,
// 0x67ac557 `mov rdx,[r14+0x698]`, 0x67ac55e `cmp rdx,[r14+0x6A0]`,
// 0x67ac575 `add qword ptr [r14+0x698],2`), rbp (0x67ac501 `movzx edx,byte ptr [rbp+0x757]`,
// 0x67ac50f `mov qword ptr [rbp+0x280],0x2807021`, 0x67ac533 `mov [rbp+0x2BE],ax`,
// 0x67ac551 `mov [rbp+0x757],al`, 0x67ac56b `movzx eax,word ptr [rbp+0x4D0]`),
// reads memory at data_1233e1b0 (0x67ac4f3, 0x67ac53a) and data_f99ffa0 (0x67ac508, 0x67ac54a).
// Writes rax via the two vcall returns (0x67ac508, 0x67ac54a), writes rcx, rdx as call arguments,
// writes stack slots [rbp+0x280], [rbp+0x2BE], [rbp+0x757], [r14+0x698], and memory at [rdx].
// Control flow: je 0x67AC690 at 0x67ac565, jmp 0x67AC6A4 at 0x67ac57d.
//   0x67ac4f3  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67ac4fa  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67ac4fd  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused result)
//   0x67ac501  movzx edx,byte ptr [rbp+0x757]   edx = zero_extend([rbp+0x757])
//   0x67ac508  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
//   0x67ac50e  nop
//   0x67ac50f  mov qword ptr [rbp+0x280],0x2807021   [rbp+0x280] = 0x2807021
//   0x67ac51a  mov eax,[r14+0x680]         eax = [r14+0x680]
//   0x67ac521  sub eax,[r14+0x678]         eax -= [r14+0x678]
//   0x67ac528  shr eax,2                   eax >>= 2
//   0x67ac52b  imul eax,0xFFFFAAAB         eax *= 0xFFFFAAAB (fixed-point divide by 6?)
//   0x67ac531  dec eax                     eax--
//   0x67ac533  mov [rbp+0x2BE],ax          [rbp+0x2BE] = ax (truncated)
//   0x67ac53a  mov rcx,[0x1233E1B0]        rcx = data_1233e1b0
//   0x67ac541  mov rax,[rcx]               rax = *rcx (vtable pointer)
//   0x67ac544  mov rax,[rax+0x10]          rax = vtable[2] (slot 2, unused result)
//   0x67ac548  mov dl,0x4A                 dl = 0x4A
//   0x67ac54a  call qword ptr [0xF99FFA0]  rax = data_f99ffa0(rcx, 0x4A)  (vcall slot 2)
//   0x67ac550  nop
//   0x67ac551  mov [rbp+0x757],al          [rbp+0x757] = al
//   0x67ac557  mov rdx,[r14+0x698]         rdx = [r14+0x698]
//   0x67ac55e  cmp rdx,[r14+0x6A0]         compare rdx with [r14+0x6A0]
//   0x67ac565  je 0x67AC690                if equal, jump to 0x67AC690 (chunk 22/50)
//   0x67ac56b  movzx eax,word ptr [rbp+0x4D0]  eax = zero_extend([rbp+0x4D0])
//   0x67ac572  mov [rdx],ax                [rdx] = ax
//   0x67ac575  add qword ptr [r14+0x698],2  [r14+0x698] += 2
//   0x67ac57d  jmp 0x67AC6A4               jump to 0x67AC6A4 (chunk 23/50)
//   State out: rax = last vcall return; rcx = data_1233e1b0; rdx = [r14+0x698] (or unchanged if je taken);
//              [rbp+0x280] = 0x2807021; [rbp+0x2BE] = computed value; [rbp+0x757] = al from second vcall;
//              [r14+0x698] incremented by 2 (if je not taken); memory at [rdx] written (if je not taken);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   First instruction of the range: 0x67ac4f3  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac57d  jmp 0x67AC6A4
static inline void sub_67aa700_chunk_c15(ChunkState_67aa700_c15& s) {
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
    (void)r15;
    (void)rbx;
    (void)rdi;
    (void)rsi;

    uintptr_t rcx;
    uintptr_t rdx;

    // 0x67ac4f3..0x67ac582
    // 0x67ac4f3  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67ac4f3  mov rcx,[0x1233E1B0]
    // 0x67ac4fa  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67ac4fa  mov rax,[rcx]
    // 0x67ac4fd  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67ac4fd  mov rax,[rax+0x10]
    // 0x67ac501  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x757));  // 0x67ac501  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac508  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67ac508  call qword ptr [0xF99FFA0]
    // 0x67ac50e  nop
    // nop has no architectural effect.                         // 0x67ac50e  nop
    // 0x67ac50f  mov qword ptr [rbp+0x280],0x2807021
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = 0x2807021ui64;  // 0x67ac50f  mov qword ptr [rbp+0x280],0x2807021
    // 0x67ac51a  mov eax,[r14+0x680]
    rax = *reinterpret_cast<uint32_t*>(r14 + 0x680);          // 0x67ac51a  mov eax,[r14+0x680]
    // 0x67ac521  sub eax,[r14+0x678]
    rax -= *reinterpret_cast<uint32_t*>(r14 + 0x678);         // 0x67ac521  sub eax,[r14+0x678]
    // 0x67ac528  shr eax,2
    rax >>= 2;                                                // 0x67ac528  shr eax,2
    // 0x67ac52b  imul eax,0xFFFFAAAB
    rax = static_cast<uint32_t>(rax * 0xFFFFAAABui64);        // 0x67ac52b  imul eax,0xFFFFAAAB
    // 0x67ac531  dec eax
    rax = static_cast<uint32_t>(rax - 1);                     // 0x67ac531  dec eax
    // 0x67ac533  mov [rbp+0x2BE],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x2BE) = static_cast<uint16_t>(rax);  // 0x67ac533  mov [rbp+0x2BE],ax
    // 0x67ac53a  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67ac53a  mov rcx,[0x1233E1B0]
    // 0x67ac541  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67ac541  mov rax,[rcx]
    // 0x67ac544  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67ac544  mov rax,[rax+0x10]
    // 0x67ac548  mov dl,0x4A
    rdx = 0x4A;                                               // 0x67ac548  mov dl,0x4A
    // 0x67ac54a  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67ac54a  call qword ptr [0xF99FFA0]
    // 0x67ac550  nop
    // nop has no architectural effect.                         // 0x67ac550  nop
    // 0x67ac551  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);  // 0x67ac551  mov [rbp+0x757],al
    // 0x67ac557  mov rdx,[r14+0x698]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x698);         // 0x67ac557  mov rdx,[r14+0x698]
    // 0x67ac55e  cmp rdx,[r14+0x6A0]
    // compare rdx with [r14+0x6A0], flags set for je
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + 0x6A0)) {  // 0x67ac55e  cmp rdx,[r14+0x6A0]
        // 0x67ac565  je 0x67AC690
        // je 0x67AC690 taken: control transfers to chunk 22/50 (0x67AC690)
        // State for the taken branch: rax, rcx, rdx as above; r14,r15,rbp,rbx,rdi,rsi,r12,r13 unchanged.
        // The je target 0x67AC690 is the start of chunk 22/50.
        // We model the branch by returning early; the caller will dispatch to the target chunk.
        // Note: the flags from cmp are consumed by je; no further instructions executed in this chunk.
        goto chunk_exit_je_taken;
    }
    // 0x67ac56b  movzx eax,word ptr [rbp+0x4D0]
    rax = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(rbp + 0x4D0));  // 0x67ac56b  movzx eax,word ptr [rbp+0x4D0]
    // 0x67ac572  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rax);  // 0x67ac572  mov [rdx],ax
    // 0x67ac575  add qword ptr [r14+0x698],2
    *reinterpret_cast<uintptr_t*>(r14 + 0x698) += 2;          // 0x67ac575  add qword ptr [r14+0x698],2
    // 0x67ac57d  jmp 0x67AC6A4
    // jmp 0x67AC6A4: control transfers to chunk 23/50 (0x67AC6A4)
    // State for the fallthrough branch: rax, rcx, rdx as above; [r14+0x698] incremented; memory at [rdx] written.
    // The jmp target 0x67AC6A4 is the start of chunk 23/50.
    // We model the branch by returning; the caller will dispatch to the target chunk.
    // No further instructions in this chunk.

chunk_exit_je_taken:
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
// Verbatim instruction quotes for liftcheck (range 0x67ac4f3..0x67ac582; first instruction of the
// range: 0x67ac4f3  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67ac57d  jmp 0x67AC6A4):
// two calls in the range, both indirect through data_f99ffa0 (vcall slot 2, target sub_eea6040):
0x67ac4f3  mov rcx,[0x1233E1B0]
0x67ac4fa  mov rax,[rcx]
0x67ac4fd  mov rax,[rax+0x10]
0x67ac501  movzx edx,byte ptr [rbp+0x757]
0x67ac508  call qword ptr [0xF99FFA0]
0x67ac50e  nop
0x67ac50f  mov qword ptr [rbp+0x280],0x2807021
0x67ac51a  mov eax,[r14+0x680]
0x67ac521  sub eax,[r14+0x678]
0x67ac528  shr eax,2
0x67ac52b  imul eax,0xFFFFAAAB
0x67ac531  dec eax
0x67ac533  mov [rbp+0x2BE],ax
0x67ac53a  mov rcx,[0x1233E1B0]
0x67ac541  mov rax,[rcx]
0x67ac544  mov rax,[rax+0x10]
0x67ac548  mov dl,0x4A
0x67ac54a  call qword ptr [0xF99FFA0]
0x67ac550  nop
0x67ac551  mov [rbp+0x757],al
0x67ac557  mov rdx,[r14+0x698]
0x67ac55e  cmp rdx,[r14+0x6A0]
0x67ac565  je 0x67AC690
0x67ac56b  movzx eax,word ptr [rbp+0x4D0]
0x67ac572  mov [rdx],ax
0x67ac575  add qword ptr [r14+0x698],2
0x67ac57d  jmp 0x67AC6A4
#endif
