// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729080..0x6729104
// Unit X4.6722cb0.c152 -- chunk 153/207 (RenderChunkFogAlpha draw-builder part 153/207; 132 bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c152 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c152.h"

namespace native {
namespace framebuilder {

// 0x6729080..0x6729104 : RenderChunkFogAlpha draw-builder, chunk 153/207 (132 bytes, 25 instructions).
// Live-in state at 0x6729080 (docs/data/native_chunks/6722cb0.tsv line 153): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads/writes stack slots [rbp+0x827], [rbp+0x2A0], [rbp+0x32C],
// reads r14-relative [r14+0x2D0], [r14+0x2D8], [r14+0x6B0], [r14+0x6B8], reads global data_1233e1b0,
// and makes two CFG guard dispatch calls (slot 0xF99FFA0, value sub_eea6040) where the real target is
// the vtable function pointer in rax loaded from [global+0x10].
// Branches: je 0x67291B5 (0x67290ef), jmp 0x67291C2 (0x67290ff); both targets are outside this chunk range.
// First instruction of the range: 0x6729080  mov rcx,[0x1233E1B0]
// Last instruction of the range:  0x67290ff  jmp 0x67291C2
static inline void sub_6722cb0_chunk_c152(ChunkState_6722cb0_c152& s) {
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

    // 0x6729080..0x6729095
    // 0x6729080  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_6722cb0_c152_global_1233E1B0);   // 0x6729080  mov rcx,[0x1233E1B0]
    // 0x6729087  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0x6729087  mov rax,[rcx]
    // 0x672908a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                            // 0x672908a  mov rax,[rax+0x10]
    // 0x672908e  movzx edx,byte ptr [rbp+0x827]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c152_byte_827)); // 0x672908e  movzx edx,byte ptr [rbp+0x827]
    // 0x6729095  call qword ptr [0xF99FFA0]  ; CFG guard dispatch (jmp rax)
    // Call the vtable function pointer in rax with rcx (this), rdx (byte from stack), r8=0, r9=0.
    using VtableFn1 = void(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    reinterpret_cast<VtableFn1>(rax)(rcx, rdx, 0, 0);                           // 0x6729095  call qword ptr [0xF99FFA0]
    // 0x672909b  nop
    // (no architectural effect)

    // 0x672909c..0x67290bd
    // 0x672909c  mov rax,0x4000000002007009
    rax = 0x4000000002007009ull;                                                // 0x672909c  mov rax,0x4000000002007009
    // 0x67290a6  mov [rbp+0x2A0],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c152_const_2A0) = rax;   // 0x67290a6  mov [rbp+0x2A0],rax
    // 0x67290ad  mov eax,[r14+0x2D0]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kR14_6722cb0_c152_off_2D0); // 0x67290ad  mov eax,[r14+0x2D0]
    // 0x67290b4  not eax
    eax = ~eax;                                                                 // 0x67290b4  not eax
    // 0x67290b6  add eax,[r14+0x2D8]
    eax += *reinterpret_cast<uint32_t*>(r14 + kR14_6722cb0_c152_off_2D8);       // 0x67290b6  add eax,[r14+0x2D8]
    // 0x67290bd  mov [rbp+0x32C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c152_word_32C) = static_cast<uint16_t>(eax); // 0x67290bd  mov [rbp+0x32C],ax

    // 0x67290c4..0x67290db
    // 0x67290c4  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kData_6722cb0_c152_global_1233E1B0);   // 0x67290c4  mov rcx,[0x1233E1B0]
    // 0x67290cb  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                   // 0x67290cb  mov rax,[rcx]
    // 0x67290ce  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                            // 0x67290ce  mov rax,[rax+0x10]
    // 0x67290d2  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4Aull;                                           // 0x67290d2  mov dl,0x4A
    // 0x67290d4  call qword ptr [0xF99FFA0]  ; CFG guard dispatch (jmp rax)
    // Call the vtable function pointer in rax with rcx (this), rdx=0x4A, r8=0, r9=0.
    using VtableFn2 = void(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    reinterpret_cast<VtableFn2>(rax)(rcx, rdx, 0, 0);                           // 0x67290d4  call qword ptr [0xF99FFA0]
    // 0x67290da  nop
    // (no architectural effect)
    // 0x67290db  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c152_byte_827) = static_cast<uint8_t>(rax & 0xFF); // 0x67290db  mov [rbp+0x827],al

    // 0x67290e1..0x6729104
    // 0x67290e1  mov rdx,[r14+0x6B0]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kR14_6722cb0_c152_off_6B0);       // 0x67290e1  mov rdx,[r14+0x6B0]
    // 0x67290e8  cmp rdx,[r14+0x6B8]
    // 0x67290ef  je 0x67291B5
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kR14_6722cb0_c152_off_6B8)) { // 0x67290e8  cmp rdx,[r14+0x6B8] ; 0x67290ef  je 0x67291B5
        // Branch to 0x67291B5 (outside this chunk range).
        goto chunk_exit_je_67291b5;
    }
    // 0x67290f5  inc rdx
    rdx += 1;                                                                   // 0x67290f5  inc rdx
    // 0x67290f8  mov [r14+0x6B0],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kR14_6722cb0_c152_off_6B0) = rdx;       // 0x67290f8  mov [r14+0x6B0],rdx
    // 0x67290ff  jmp 0x67291C2
    // Unconditional jump to 0x67291C2 (outside this chunk range).
    goto chunk_exit_jmp_67291c2;

chunk_exit_je_67291b5:
chunk_exit_jmp_67291c2:
chunk_exit:
    // The chunk ends at 0x6729104. The je at 0x67290ef targets 0x67291B5 (far, outside this chunk).
    // The jmp at 0x67290ff targets 0x67291C2 (far, outside this chunk).
    // Control flow within this chunk is fully represented by the gotos above.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729080..0x6729104; 25 instructions, two calls):
0x6729080  mov rcx,[0x1233E1B0]
0x6729087  mov rax,[rcx]
0x672908a  mov rax,[rax+0x10]
0x672908e  movzx edx,byte ptr [rbp+0x827]
0x6729095  call qword ptr [0xF99FFA0]
0x672909b  nop
0x672909c  mov rax,0x4000000002007009
0x67290a6  mov [rbp+0x2A0],rax
0x67290ad  mov eax,[r14+0x2D0]
0x67290b4  not eax
0x67290b6  add eax,[r14+0x2D8]
0x67290bd  mov [rbp+0x32C],ax
0x67290c4  mov rcx,[0x1233E1B0]
0x67290cb  mov rax,[rcx]
0x67290ce  mov rax,[rax+0x10]
0x67290d2  mov dl,0x4A
0x67290d4  call qword ptr [0xF99FFA0]
0x67290da  nop
0x67290db  mov [rbp+0x827],al
0x67290e1  mov rdx,[r14+0x6B0]
0x67290e8  cmp rdx,[r14+0x6B8]
0x67290ef  je 0x67291B5
0x67290f5  inc rdx
0x67290f8  mov [r14+0x6B0],rdx
0x67290ff  jmp 0x67291C2
#endif
