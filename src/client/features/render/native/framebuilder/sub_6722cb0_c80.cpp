// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67264cc..0x672653f
// Unit X4.6722cb0.c80 -- chunk 81/207 (RenderChunkFogAlpha draw-builder part 81/207; 0x73 bytes, 23 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c80 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c80.h"

namespace native {
namespace framebuilder {

// 0x67264cc..0x672653f : RenderChunkFogAlpha draw-builder, chunk 81/207 (0x73 bytes, 23 instructions).
// Live-in state at 0x67264cc (docs/data/native_chunks/6722cb0.tsv line 81): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs stack-frame reads/writes at [rbp+0x818], [rbp+0x12C]).
//   0x67264cc  mov rcx,[0x1233E1B0]              rcx = u64 at global 0x1233E1B0
//   0x67264d3  mov rax,[rcx]                    rax = u64 at [rcx]
//   0x67264d6  mov rax,[rax+0x10]               rax = u64 at [rax+0x10] (vtable function pointer)
//   0x67264da  movzx edx,byte ptr [rbp+0x818]   edx = zero-extend(byte at [rbp+0x818]); rdx upper 32 bits = 0
//   0x67264e1  call qword ptr [0xF99FFA0]       CFG guard dispatch: the thunk's body is `jmp rax`; the real target
//                                                is the vtable function pointer now in rax (vtable slot [0x10]).
//   0x67264e7  nop                              no architectural effect
//   0x67264e8  mov eax,[r14+0x810]              eax = u32 at [r14+0x810]
//   0x67264ef  not eax                          eax = ~eax
//   0x67264f1  add eax,[r14+0x818]              eax += u32 at [r14+0x818]
//   0x67264f8  mov [rbp+0x12C],ax               u16 at [rbp+0x12C] = ax (low 16 bits of eax)
//   0x67264ff  mov rcx,[0x1233E1B0]             rcx = u64 at global 0x1233E1B0 (reload)
//   0x6726506  mov rax,[rcx]                    rax = u64 at [rcx]
//   0x6726509  mov rax,[rax+0x10]               rax = u64 at [rax+0x10] (vtable function pointer)
//   0x672650d  mov dl,0x4A                      dl = 0x4A (rdx upper 56 bits preserved from prior state)
//   0x672650f  call qword ptr [0xF99FFA0]       CFG guard dispatch: the real target is the vtable function pointer in rax
//   0x6726515  nop                              no architectural effect
//   0x6726516  mov [rbp+0x818],al               u8 at [rbp+0x818] = al (low byte of rax = call return)
//   0x672651c  mov rdx,[r14+0x368]              rdx = u64 at [r14+0x368]
//   0x6726523  cmp rdx,[r14+0x370]              compare rdx with u64 at [r14+0x370]; sets ZF if equal
//   0x672652a  je 0x672677A                     if ZF: jump to 0x672677A (chunk 90/207); else fall through
//   0x6726530  inc rdx                          rdx += 1 (fall-through path only)
//   0x6726533  mov [r14+0x368],rdx              u64 at [r14+0x368] = rdx (fall-through path only)
//   0x672653a  jmp 0x6726787                    jump to 0x6726787 (chunk 91/207); end of chunk range
// Branches: je 0x672677A (0x672652a, exits chunk), jmp 0x6726787 (0x672653a, exits chunk).
// Calls: 0x67264e1 call qword ptr [0xF99FFA0] (guard dispatch; real target = rax, args: rcx=[0x1233E1B0],
//        rdx=zero-extended byte at [rbp+0x818], r8=0, r9=0);
//        0x672650f call qword ptr [0xF99FFA0] (guard dispatch; real target = rax, args: rcx=[0x1233E1B0] reloaded,
//        rdx=0x4A in DL, r8=0, r9=0).
// First instruction of the range: 0x67264cc  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x672653a  jmp 0x6726787 (5 bytes, covers 0x672653a..0x672653f)
static inline void sub_6722cb0_chunk_c80(ChunkState_6722cb0_c80& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rdi; (void)rsi;

    // 0x67264cc..0x672653f
    // 0x67264cc  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);                       // 0x67264cc  mov rcx,[0x1233E1B0]
    // 0x67264d3  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                              // 0x67264d3  mov rax,[rcx]
    // 0x67264d6  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                       // 0x67264d6  mov rax,[rax+0x10]
    // 0x67264da  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + 0x818)); // 0x67264da  movzx edx,byte ptr [rbp+0x818]
    // 0x67264e1  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax): the thunk resolves to the vtable function pointer now in rax,
    // loaded at 0x67264d6 from [vtable+0x10]. Call that pointer directly with the real arguments;
    // never read the guard slot 0xF99FFA0 itself.
    {
        using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
        reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                   // 0x67264e1  call qword ptr [0xF99FFA0] (return discarded: mov eax at 0x67264e8 overwrites it)
    }
    // 0x67264e7  nop
    // no architectural effect
    // 0x67264e8  mov eax,[r14+0x810]
    // 0x67264ef  not eax
    // 0x67264f1  add eax,[r14+0x818]
    // 0x67264f8  mov [rbp+0x12C],ax
    {
        uint32_t eax32 = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(r14 + 0x810));   // 0x67264e8  mov eax,[r14+0x810]
        eax32 = ~eax32;                                                                      // 0x67264ef  not eax
        eax32 += *reinterpret_cast<uint32_t*>(r14 + 0x818);                                  // 0x67264f1  add eax,[r14+0x818]
        *reinterpret_cast<uint16_t*>(rbp + 0x12C) = static_cast<uint16_t>(eax32);            // 0x67264f8  mov [rbp+0x12C],ax
        rax = (rax & ~0xFFFFFFFFull) | static_cast<uintptr_t>(eax32);                        // rax low 32 bits = eax32
    }
    // 0x67264ff  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);                       // 0x67264ff  mov rcx,[0x1233E1B0]
    // 0x6726506  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                              // 0x6726506  mov rax,[rcx]
    // 0x6726509  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                       // 0x6726509  mov rax,[rax+0x10]
    // 0x672650d  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4Aull;                                      // 0x672650d  mov dl,0x4A
    // 0x672650f  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax): call the vtable function pointer now in rax,
    // loaded at 0x6726509 from [vtable+0x10], with the real arguments.
    {
        using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
        rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);             // 0x672650f  call qword ptr [0xF99FFA0]; rax = call return (al stored at 0x6726516)
    }
    // 0x6726515  nop
    // no architectural effect
    // 0x6726516  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + 0x818) = static_cast<uint8_t>(rax);  // 0x6726516  mov [rbp+0x818],al
    // 0x672651c  mov rdx,[r14+0x368]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + 0x368);                      // 0x672651c  mov rdx,[r14+0x368]
    // 0x6726523  cmp rdx,[r14+0x370]
    // 0x672652a  je 0x672677A
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + 0x370)) {               // 0x6726523  cmp rdx,[r14+0x370] ; 0x672652a  je 0x672677A
        // branch taken: jump to 0x672677A (chunk 90/207); rdx and memory unchanged
    } else {
        // branch not taken: fall through
        // 0x6726530  inc rdx
        rdx += 1;                                                          // 0x6726530  inc rdx
        // 0x6726533  mov [r14+0x368],rdx
        *reinterpret_cast<uintptr_t*>(r14 + 0x368) = rdx;                  // 0x6726533  mov [r14+0x368],rdx
        // 0x672653a  jmp 0x6726787 (chunk 91/207)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67264cc..0x672653f; first instruction: 0x67264cc  mov rcx,[0x1233E1B0];
// last instruction: 0x672653a  jmp 0x6726787)
0x67264cc  mov rcx,[0x1233E1B0]
0x67264d3  mov rax,[rcx]
0x67264d6  mov rax,[rax+0x10]
0x67264da  movzx edx,byte ptr [rbp+0x818]
0x67264e1  call qword ptr [0xF99FFA0]
0x67264e7  nop
0x67264e8  mov eax,[r14+0x810]
0x67264ef  not eax
0x67264f1  add eax,[r14+0x818]
0x67264f8  mov [rbp+0x12C],ax
0x67264ff  mov rcx,[0x1233E1B0]
0x6726506  mov rax,[rcx]
0x6726509  mov rax,[rax+0x10]
0x672650d  mov dl,0x4A
0x672650f  call qword ptr [0xF99FFA0]
0x6726515  nop
0x6726516  mov [rbp+0x818],al
0x672651c  mov rdx,[r14+0x368]
0x6726523  cmp rdx,[r14+0x370]
0x672652a  je 0x672677A
0x6726530  inc rdx
0x6726533  mov [r14+0x368],rdx
0x672653a  jmp 0x6726787
#endif
