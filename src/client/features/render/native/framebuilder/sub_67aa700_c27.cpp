// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac807..0x67ac8d7

#include "sub_67aa700_c27.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0x67ac807  mov rcx,[0x1233E1B0]
0x67ac80e  mov rax,[rcx]
0x67ac811  mov rax,[rax+0x10]
0x67ac815  movzx edx,byte ptr [rbp+0x757]
0x67ac81c  call qword ptr [0xF99FFA0]
0x67ac822  nop
0x67ac823  mov qword ptr [rbp+0x280],0x6C07021
0x67ac82e  mov eax,[r14+0x638]
0x67ac835  sub eax,[r14+0x630]
0x67ac83c  shr eax,2
0x67ac83f  dec eax
0x67ac841  mov [rbp+0x2C4],ax
0x67ac848  mov rcx,r14
0x67ac84b  add rcx,0x108
0x67ac852  lea rdx,[rbp+0x490]
0x67ac859  call 0x67693F0
0x67ac85e  nop
0x67ac85f  mov qword ptr [rbp+0x288],0x20000
0x67ac86a  mov eax,[r14+0x110]
0x67ac871  sub eax,[r14+0x108]
0x67ac878  shr eax,3
0x67ac87b  imul eax,0x6DB7
0x67ac881  dec eax
0x67ac883  mov [rbp+0x332],ax
0x67ac88a  mov rcx,[0x1233E1B0]
0x67ac891  mov rax,[rcx]
0x67ac894  mov rax,[rax+0x10]
0x67ac898  mov dl,0x4A
0x67ac89a  call qword ptr [0xF99FFA0]
0x67ac8a0  nop
0x67ac8a1  mov [rbp+0x757],al
0x67ac8a7  mov rdx,[r14+8]
0x67ac8ab  cmp rdx,[r14+0x10]
0x67ac8af  je 0x67AC964
0x67ac8b5  mov r8d,0xC8
0x67ac8bb  mov rcx,rdx
0x67ac8be  lea rdx,[rbp+0x280]
0x67ac8c5  call 0xEEC6EC0
0x67ac8ca  add qword ptr [r14+8],0xC8
0x67ac8d2  jmp 0x67AC974
#endif

// 0x67ac807..0x67ac8d7
// Chunk 27/50: body chunk, CFG-merged registers
// Reads: r14, rbp (stack slots), r12,r13,r15,rbx,rdi,rsi (live-in, unused in this chunk)
// Writes: rax (call returns), rcx, rdx, r8, r9 (call args), memory at [rbp+0x280], [rbp+0x2C4], [rbp+0x288], [rbp+0x332], [rbp+0x757], [r14+8]
// Calls: vcall via [0xF99FFA0] (x2), sub_67693f0, sub_eec6ec0
// Jumps: je 0x67AC964 (taken -> next chunk 28), jmp 0x67AC974 (not taken -> chunk 29)
static inline void sub_67aa700_chunk_c27(ChunkState_67aa700_c27& s) {
    // 0x67ac807..0x67ac823
    // 0x67ac807  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
    // 0x67ac80e  mov rax,[rcx]                 rax = *rcx (vtable pointer)
    // 0x67ac811  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused result)
    // 0x67ac815  movzx edx,byte ptr [rbp+0x757]   edx = zero_extend([rbp+0x757])
    // 0x67ac81c  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
    // 0x67ac822  nop                           no architectural effect
    // 0x67ac823  mov qword ptr [rbp+0x280],0x6C07021   [rbp+0x280] = 0x6C07021
    s.rcx = data_1233e1b0;                                                  // 0x67ac807  mov rcx,[0x1233E1B0]
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);                            // 0x67ac80e  mov rax,[rcx]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x10);                     // 0x67ac811  mov rax,[rax+0x10]
    uint8_t dl = *reinterpret_cast<uint8_t*>(s.rbp + 0x757);                // 0x67ac815  movzx edx,byte ptr [rbp+0x757]
    s.rax = data_f99ffa0(s.rcx, dl);                                        // 0x67ac81c  call qword ptr [0xF99FFA0]
    // nop                                                                   // 0x67ac822  nop
    *reinterpret_cast<uint64_t*>(s.rbp + 0x280) = 0x6C07021;                // 0x67ac823  mov qword ptr [rbp+0x280],0x6C07021

    // 0x67ac82e..0x67ac841
    // 0x67ac82e  mov eax,[r14+0x638]         eax = [r14+0x638]
    // 0x67ac835  sub eax,[r14+0x630]         eax -= [r14+0x630]
    // 0x67ac83c  shr eax,2                   eax >>= 2
    // 0x67ac83f  dec eax                     eax--
    // 0x67ac841  mov [rbp+0x2C4],ax          [rbp+0x2C4] = ax (truncated)
    uint32_t eax = *reinterpret_cast<uint32_t*>(s.r14 + 0x638);             // 0x67ac82e  mov eax,[r14+0x638]
    eax -= *reinterpret_cast<uint32_t*>(s.r14 + 0x630);                     // 0x67ac835  sub eax,[r14+0x630]
    eax >>= 2;                                                              // 0x67ac83c  shr eax,2
    eax--;                                                                  // 0x67ac83f  dec eax
    *reinterpret_cast<uint16_t*>(s.rbp + 0x2C4) = static_cast<uint16_t>(eax); // 0x67ac841  mov [rbp+0x2C4],ax

    // 0x67ac848..0x67ac85f
    // 0x67ac848  mov rcx,r14                 rcx = r14
    // 0x67ac84b  add rcx,0x108               rcx += 0x108
    // 0x67ac852  lea rdx,[rbp+0x490]         rdx = rbp + 0x490
    // 0x67ac859  call 0x67693F0              rax = sub_67693f0(rcx, rdx)  (lift-set callee)
    // 0x67ac85e  nop                         no architectural effect
    // 0x67ac85f  mov qword ptr [rbp+0x288],0x20000   [rbp+0x288] = 0x20000
    s.rcx = s.r14;                                                          // 0x67ac848  mov rcx,r14
    s.rcx += 0x108;                                                         // 0x67ac84b  add rcx,0x108
    s.rdx = s.rbp + 0x490;                                                  // 0x67ac852  lea rdx,[rbp+0x490]
    s.rax = sub_67693f0(s.rcx, s.rdx);                                      // 0x67ac859  call 0x67693F0
    // nop                                                                   // 0x67ac85e  nop
    *reinterpret_cast<uint64_t*>(s.rbp + 0x288) = 0x20000;                  // 0x67ac85f  mov qword ptr [rbp+0x288],0x20000

    // 0x67ac86a..0x67ac883
    // 0x67ac86a  mov eax,[r14+0x110]         eax = [r14+0x110]
    // 0x67ac871  sub eax,[r14+0x108]         eax -= [r14+0x108]
    // 0x67ac878  shr eax,3                   eax >>= 3
    // 0x67ac87b  imul eax,0x6DB7             eax *= 0x6DB7
    // 0x67ac881  dec eax                     eax--
    // 0x67ac883  mov [rbp+0x332],ax          [rbp+0x332] = ax (truncated)
    eax = *reinterpret_cast<uint32_t*>(s.r14 + 0x110);                      // 0x67ac86a  mov eax,[r14+0x110]
    eax -= *reinterpret_cast<uint32_t*>(s.r14 + 0x108);                     // 0x67ac871  sub eax,[r14+0x108]
    eax >>= 3;                                                              // 0x67ac878  shr eax,3
    eax *= 0x6DB7;                                                          // 0x67ac87b  imul eax,0x6DB7
    eax--;                                                                  // 0x67ac881  dec eax
    *reinterpret_cast<uint16_t*>(s.rbp + 0x332) = static_cast<uint16_t>(eax); // 0x67ac883  mov [rbp+0x332],ax

    // 0x67ac88a..0x67ac8a1
    // 0x67ac88a  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
    // 0x67ac891  mov rax,[rcx]                 rax = *rcx (vtable pointer)
    // 0x67ac894  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused result)
    // 0x67ac898  mov dl,0x4A                   dl = 0x4A
    // 0x67ac89a  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, 0x4A)  (vcall slot 2)
    // 0x67ac8a0  nop                           no architectural effect
    // 0x67ac8a1  mov [rbp+0x757],al            [rbp+0x757] = al
    s.rcx = data_1233e1b0;                                                  // 0x67ac88a  mov rcx,[0x1233E1B0]
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);                            // 0x67ac891  mov rax,[rcx]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x10);                     // 0x67ac894  mov rax,[rax+0x10]
    dl = 0x4A;                                                              // 0x67ac898  mov dl,0x4A
    s.rax = data_f99ffa0(s.rcx, dl);                                        // 0x67ac89a  call qword ptr [0xF99FFA0]
    // nop                                                                   // 0x67ac8a0  nop
    *reinterpret_cast<uint8_t*>(s.rbp + 0x757) = static_cast<uint8_t>(s.rax); // 0x67ac8a1  mov [rbp+0x757],al

    // 0x67ac8a7..0x67ac8d2
    // 0x67ac8a7  mov rdx,[r14+8]               rdx = [r14+8]
    // 0x67ac8ab  cmp rdx,[r14+0x10]            compare rdx with [r14+0x10]
    // 0x67ac8af  je 0x67AC964                  if equal, jump to 0x67AC964 (chunk 28)
    // 0x67ac8b5  mov r8d,0xC8                  r8 = 0xC8
    // 0x67ac8bb  mov rcx,rdx                   rcx = rdx
    // 0x67ac8be  lea rdx,[rbp+0x280]           rdx = rbp + 0x280
    // 0x67ac8c5  call 0xEEC6EC0                rax = sub_eec6ec0(rcx, rdx, r8, r9)  (lift-set callee)
    // 0x67ac8ca  add qword ptr [r14+8],0xC8    [r14+8] += 0xC8
    // 0x67ac8d2  jmp 0x67AC974                 jump to 0x67AC974 (chunk 29)
    s.rdx = *reinterpret_cast<uint64_t*>(s.r14 + 8);                        // 0x67ac8a7  mov rdx,[r14+8]
    uint64_t r14_10 = *reinterpret_cast<uint64_t*>(s.r14 + 0x10);           // 0x67ac8ab  cmp rdx,[r14+0x10]
    if (s.rdx == r14_10) {                                                  // 0x67ac8af  je 0x67AC964
        // je taken: control transfers to 0x67AC964 (chunk 28/50)
        // State at jump: all registers current, no additional writes
        // The next chunk (c28) starts at 0x67ac8d7 with its own state struct
        // This chunk ends here for the taken path
        return;
    }
    s.r8 = 0xC8;                                                            // 0x67ac8b5  mov r8d,0xC8
    s.rcx = s.rdx;                                                          // 0x67ac8bb  mov rcx,rdx
    s.rdx = s.rbp + 0x280;                                                  // 0x67ac8be  lea rdx,[rbp+0x280]
    s.rax = sub_eec6ec0(s.rcx, s.rdx, s.r8, s.r9);                          // 0x67ac8c5  call 0xEEC6EC0
    *reinterpret_cast<uint64_t*>(s.r14 + 8) += 0xC8;                        // 0x67ac8ca  add qword ptr [r14+8],0xC8
    // 0x67ac8d2  jmp 0x67AC974                  jump to 0x67AC974 (chunk 29)
    // jmp taken: control transfers to 0x67AC974 (chunk 29/50)
    // State at jump: all registers current, [r14+8] incremented
    // The next chunk (c29) starts at 0x67ac8eb with its own state struct
    // This chunk ends here for the not-taken path
    return;
}

} // namespace native
