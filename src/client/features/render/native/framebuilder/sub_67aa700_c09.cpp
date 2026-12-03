// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac316..0x67ac3b6
// Unit X4.67aa700.c09 -- chunk 9/50 (RenderChunkFogAlpha draw-builder part 10/50; 160 bytes,
// thirty instructions). Static inline step function; live state in
// ChunkState_67aa700_c09 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c09.h"

namespace native {
namespace framebuilder {

// 0x67ac316..0x67ac3b6 : RenderChunkFogAlpha draw-builder, chunk 9/50 (160 bytes, thirty
// instructions). Live-in state at 0x67ac316 (docs/data/native_chunks/67aa700.tsv line 11):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. Two entry edges:
// fallthrough from chunk 8/50 (0x67ac315 `nop`) and 0x67ac190 `jmp 0x67AC316` (after
// 0x67ac185 `add qword ptr [r14+0x770],0x88`). rsp is the stack pointer (implicit, frame-live).
// Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk performs two vtable-slot-2 calls on the
// object at data_1233e1b0 (first with the byte from [rbp+0x757], second with 0x4A and its result
// stored back to [rbp+0x757]), computes a 16-bit value from the 8-byte-element count of the
// vector at r14+0x768 and stores it at [rbp+0x2AA], then append-pushes one 0xC-byte record
// (three floats from [rbp+0x4D8..0x4E0]) into the vector at r14+0x680; if the end pointer equals
// the capacity at r14+0x688 the append is skipped and control transfers to the growth path at
// 0x67AC4DF, otherwise the end pointer is advanced by 0xC and control transfers to 0x67AC4F3.
//   State out: rax = last vcall return; rcx = data_1233e1b0 (second load); rdx = record pointer
//              [r14+0x680] (or unchanged if the je is taken); [rbp+0x757] = al of second vcall;
//              [rbp+0x2AA] = computed word; [r14+0x680] += 0xC and one 0xC-byte record written
//              (only on the non-je path); r12,r13,r14,r15,rbp,rbx,rdi,rsi,r8,r9 unchanged;
//              rsp unchanged.
//   First instruction of the range: 0x67ac316  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac3b1  jmp 0x67AC4F3
static inline void sub_67aa700_chunk_c09(ChunkState_67aa700_c09& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r12;
    (void)r13;
    (void)r15;
    (void)rbx;
    (void)rdi;
    (void)rsi;
    (void)r8;
    (void)r9;

    float xmm0;

    // 0x67ac316..0x67ac3b6
    // 0x67ac316  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67ac316  mov rcx,[0x1233E1B0]
    // 0x67ac31d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67ac31d  mov rax,[rcx]
    // 0x67ac320  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67ac320  mov rax,[rax+0x10]
    // 0x67ac324  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x757));  // 0x67ac324  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac32b  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67ac32b  call qword ptr [0xF99FFA0]
    // 0x67ac331  nop
    // nop has no architectural effect.                         // 0x67ac331  nop
    // 0x67ac332  mov eax,[r14+0x770]
    rax = *reinterpret_cast<uint32_t*>(r14 + 0x770);          // 0x67ac332  mov eax,[r14+0x770]
    // 0x67ac339  sub eax,[r14+0x768]
    rax = static_cast<uint32_t>(rax - *reinterpret_cast<uint32_t*>(r14 + 0x768));  // 0x67ac339  sub eax,[r14+0x768]
    // 0x67ac340  shr eax,3
    rax = static_cast<uint32_t>(rax) >> 3;                    // 0x67ac340  shr eax,3
    // 0x67ac343  imul eax,0xFFFFF0F1
    rax = static_cast<uint32_t>(rax * 0xFFFFF0F1ui64);        // 0x67ac343  imul eax,0xFFFFF0F1
    // 0x67ac349  dec eax
    rax = static_cast<uint32_t>(rax - 1);                     // 0x67ac349  dec eax
    // 0x67ac34b  mov [rbp+0x2AA],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x2AA) = static_cast<uint16_t>(rax);  // 0x67ac34b  mov [rbp+0x2AA],ax
    // 0x67ac352  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67ac352  mov rcx,[0x1233E1B0]
    // 0x67ac359  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67ac359  mov rax,[rcx]
    // 0x67ac35c  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67ac35c  mov rax,[rax+0x10]
    // 0x67ac360  mov dl,0x4A
    // Only dl changes; the upper 56 bits of rdx are the (caller-saved) remnants of the first
    // vcall's argument register and are not read by the uint8_t parameter.
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;       // 0x67ac360  mov dl,0x4A
    // 0x67ac362  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67ac362  call qword ptr [0xF99FFA0]
    // 0x67ac368  nop
    // nop has no architectural effect.                         // 0x67ac368  nop
    // 0x67ac369  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);  // 0x67ac369  mov [rbp+0x757],al
    // 0x67ac36f  mov rdx,[r14+0x680]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x680);         // 0x67ac36f  mov rdx,[r14+0x680]
    // 0x67ac376  cmp rdx,[r14+0x688]
    // compare rdx with [r14+0x688], flags set for je
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + 0x688)) {  // 0x67ac376  cmp rdx,[r14+0x688]
        // 0x67ac37d  je 0x67AC4DF
        // je 0x67AC4DF taken: control transfers to the vector-growth path (chunk 14/50, 0x67AC4DF).
        // State for the taken branch: rax, rcx, rdx as above; [rbp+0x757] and [rbp+0x2AA] written.
        // We model the branch by returning early; the caller will dispatch to the target chunk.
        goto chunk_exit_je_taken;
    }
    // 0x67ac383  movss xmm0,[rbp+0x4D8]
    xmm0 = *reinterpret_cast<float*>(rbp + 0x4D8);            // 0x67ac383  movss xmm0,[rbp+0x4D8]
    // 0x67ac38b  movss [rdx],xmm0
    *reinterpret_cast<float*>(rdx) = xmm0;                    // 0x67ac38b  movss [rdx],xmm0
    // 0x67ac38f  movss xmm0,[rbp+0x4DC]
    xmm0 = *reinterpret_cast<float*>(rbp + 0x4DC);            // 0x67ac38f  movss xmm0,[rbp+0x4DC]
    // 0x67ac397  movss [rdx+4],xmm0
    *reinterpret_cast<float*>(rdx + 4) = xmm0;                // 0x67ac397  movss [rdx+4],xmm0
    // 0x67ac39c  movss xmm0,[rbp+0x4E0]
    xmm0 = *reinterpret_cast<float*>(rbp + 0x4E0);            // 0x67ac39c  movss xmm0,[rbp+0x4E0]
    // 0x67ac3a4  movss [rdx+8],xmm0
    *reinterpret_cast<float*>(rdx + 8) = xmm0;                // 0x67ac3a4  movss [rdx+8],xmm0
    // 0x67ac3a9  add qword ptr [r14+0x680],0xC
    *reinterpret_cast<uintptr_t*>(r14 + 0x680) += 0x0C;       // 0x67ac3a9  add qword ptr [r14+0x680],0xC
    // 0x67ac3b1  jmp 0x67AC4F3
    // jmp 0x67AC4F3: control transfers to chunk 15/50 (0x67AC4F3).
    // State for the fallthrough branch: one 0xC-byte record written at rdx; [r14+0x680] advanced.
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
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67ac316..0x67ac3b6; first instruction of the
// range: 0x67ac316  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67ac3b1  jmp 0x67AC4F3):
// two calls in the range, both indirect through data_f99ffa0 (vtable slot 2, target sub_eea6040):
0x67ac316  mov rcx,[0x1233E1B0]
0x67ac31d  mov rax,[rcx]
0x67ac320  mov rax,[rax+0x10]
0x67ac324  movzx edx,byte ptr [rbp+0x757]
0x67ac32b  call qword ptr [0xF99FFA0]
0x67ac331  nop
0x67ac332  mov eax,[r14+0x770]
0x67ac339  sub eax,[r14+0x768]
0x67ac340  shr eax,3
0x67ac343  imul eax,0xFFFFF0F1
0x67ac349  dec eax
0x67ac34b  mov [rbp+0x2AA],ax
0x67ac352  mov rcx,[0x1233E1B0]
0x67ac359  mov rax,[rcx]
0x67ac35c  mov rax,[rax+0x10]
0x67ac360  mov dl,0x4A
0x67ac362  call qword ptr [0xF99FFA0]
0x67ac368  nop
0x67ac369  mov [rbp+0x757],al
0x67ac36f  mov rdx,[r14+0x680]
0x67ac376  cmp rdx,[r14+0x688]
0x67ac37d  je 0x67AC4DF
0x67ac383  movss xmm0,[rbp+0x4D8]
0x67ac38b  movss [rdx],xmm0
0x67ac38f  movss xmm0,[rbp+0x4DC]
0x67ac397  movss [rdx+4],xmm0
0x67ac39c  movss xmm0,[rbp+0x4E0]
0x67ac3a4  movss [rdx+8],xmm0
0x67ac3a9  add qword ptr [r14+0x680],0xC
0x67ac3b1  jmp 0x67AC4F3
#endif
