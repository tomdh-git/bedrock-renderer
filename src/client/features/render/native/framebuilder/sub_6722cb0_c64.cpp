// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726086..0x67260f9
// Unit X4.6722cb0.c64 -- chunk 65/207 (RenderChunkFogAlpha draw-builder part 65/207; 0x73 bytes, 23 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c64 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/framebuilder/sub_6722cb0_c64.h"

namespace native {
namespace framebuilder {

// 0x6726086..0x67260f9 : RenderChunkFogAlpha draw-builder, chunk 65/207 (0x73 bytes, 23 instructions).
// Live-in state at 0x6726086 (docs/data/native_chunks/6722cb0.tsv line 65):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer (implicit).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// Reads: [0x1233E1B0] twice, [*[0x1233E1B0]] twice, [[*[0x1233E1B0]]+0x10] twice,
//        [rbp+0x818] (byte), [r14+0x810] (u32), [r14+0x818] (u32),
//        [r14+0x368] (u64), [r14+0x370] (u64).
// Writes: [rbp+0x12C] (u16), [rbp+0x818] (byte), [r14+0x368] (u64 on the inc path).
// Calls: 0x672609b call qword ptr [0xF99FFA0] and 0x67260c9 call qword ptr [0xF99FFA0]
//        (CFG guard dispatch; real target = rax = [[*[0x1233E1B0]]+0x10]).
// Branches: je 0x6726398 (0x67260e4, out of range, chunk 76 entry);
//           jmp 0x67263A5 (0x67260f4, out of range, past chunk 76).
// First instruction of the range: 0x6726086  mov rcx,[0x1233E1B0]
// Last instruction of the range:  0x67260f4  jmp 0x67263A5 (5 bytes, covers 0x67260f4..0x67260f9)
static inline void sub_6722cb0_chunk_c64(ChunkState_6722cb0_c64& s) {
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

    // 0x6726086..0x67260a1
    // 0x6726086  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);            // 0x6726086  mov rcx,[0x1233E1B0]
    // 0x672608d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                   // 0x672608d  mov rax,[rcx]
    // 0x6726090  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);            // 0x6726090  mov rax,[rax+0x10]
    // 0x6726094  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c64_slot_818));
    // 0x672609b  call qword ptr [0xF99FFA0]
    // CFG guard dispatch slot; the real target is the function pointer now in rax.
    // Call it with rcx (object), rdx (the byte at [rbp+0x818]), r8=0, r9=0
    // (r8/r9 are not live-in at 0x6726086).
    rax = reinterpret_cast<cfg_target_fn>(rax)(rcx, rdx, 0, 0);  // 0x672609b  call qword ptr [0xF99FFA0]
    // 0x67260a1  nop
    // (no architectural effect)

    // 0x67260a2..0x67260b2
    // 0x67260a2  mov eax,[r14+0x810]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + 0x810);  // 0x67260a2  mov eax,[r14+0x810]
    // 0x67260a9  not eax
    eax = ~eax;                                                 // 0x67260a9  not eax
    // 0x67260ab  add eax,[r14+0x818]
    eax += *reinterpret_cast<uint32_t*>(r14 + 0x818);           // 0x67260ab  add eax,[r14+0x818]
    // 0x67260b2  mov [rbp+0x12C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c64_slot_12C) = static_cast<uint16_t>(eax);
    rax = static_cast<uintptr_t>(eax);                          // eax write zero-extends into rax

    // 0x67260b9..0x67260cf
    // 0x67260b9  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);            // 0x67260b9  mov rcx,[0x1233E1B0]
    // 0x67260c0  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                   // 0x67260c0  mov rax,[rcx]
    // 0x67260c3  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);            // 0x67260c3  mov rax,[rax+0x10]
    // 0x67260c7  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;         // 0x67260c7  mov dl,0x4A
    // 0x67260c9  call qword ptr [0xF99FFA0]
    // CFG guard dispatch slot; target is the function pointer now in rax,
    // called with rcx (object) and rdx = 0x4A; r8=0, r9=0.
    rax = reinterpret_cast<cfg_target_fn>(rax)(rcx, rdx, 0, 0);  // 0x67260c9  call qword ptr [0xF99FFA0]
    // 0x67260cf  nop
    // (no architectural effect)

    // 0x67260d0..0x67260f9
    // 0x67260d0  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c64_slot_818) = static_cast<uint8_t>(rax);
    // 0x67260d6  mov rdx,[r14+0x368]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x368);           // 0x67260d6  mov rdx,[r14+0x368]
    // 0x67260dd  cmp rdx,[r14+0x370]
    // 0x67260e4  je 0x6726398
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + 0x370)) {    // 0x67260dd  cmp rdx,[r14+0x370]
        // je taken: control continues at 0x6726398 (chunk 76 entry).
        // No register or memory change on this path.
    } else {
        // 0x67260ea  inc rdx
        rdx += 1;                                               // 0x67260ea  inc rdx
        // 0x67260ed  mov [r14+0x368],rdx
        *reinterpret_cast<uintptr_t*>(r14 + 0x368) = rdx;       // 0x67260ed  mov [r14+0x368],rdx
        // 0x67260f4  jmp 0x67263A5
        // Unconditional jump to 0x67263A5 (past chunk 76, chunk 77 entry).
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726086..0x67260f9; 23 instructions, two calls).
0x6726086  mov rcx,[0x1233E1B0]
0x672608d  mov rax,[rcx]
0x6726090  mov rax,[rax+0x10]
0x6726094  movzx edx,byte ptr [rbp+0x818]
0x672609b  call qword ptr [0xF99FFA0]
0x67260a1  nop
0x67260a2  mov eax,[r14+0x810]
0x67260a9  not eax
0x67260ab  add eax,[r14+0x818]
0x67260b2  mov [rbp+0x12C],ax
0x67260b9  mov rcx,[0x1233E1B0]
0x67260c0  mov rax,[rcx]
0x67260c3  mov rax,[rax+0x10]
0x67260c7  mov dl,0x4A
0x67260c9  call qword ptr [0xF99FFA0]
0x67260cf  nop
0x67260d0  mov [rbp+0x818],al
0x67260d6  mov rdx,[r14+0x368]
0x67260dd  cmp rdx,[r14+0x370]
0x67260e4  je 0x6726398
0x67260ea  inc rdx
0x67260ed  mov [r14+0x368],rdx
0x67260f4  jmp 0x67263A5
#endif
