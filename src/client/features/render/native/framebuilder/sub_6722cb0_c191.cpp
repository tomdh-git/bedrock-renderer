// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 192/207
// CHUNK 0x6729c39..0x672a18c
#include "sub_6722cb0_c191.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (verify_oc matches these lines exactly).
// Each line: "0xRVA  mnemonic operands" with two spaces after the address.
#if 0
0x6729c39  mov rax,[rbp+0x808]
0x6729c40  mov rcx,[rax+0x10]
0x6729c44  mov eax,0x9D0
0x6729c49  add rcx,rax
0x6729c4c  call 0x5ABA5C0
0x6729c51  nop
0x6729c52  mov r14,rax
0x6729c55  lea rax,[rbp+0x568]
0x6729c5c  movups [rax+0xB0],xmm6
0x6729c63  movups [rax+0xA0],xmm6
0x6729c6a  movups [rax+0x90],xmm6
0x6729c71  movups [rax+0x80],xmm6
0x6729c78  movups [rax+0x70],xmm6
0x6729c7c  movups [rax+0x60],xmm6
0x6729c80  movups [rax+0x50],xmm6
0x6729c84  movups [rax+0x40],xmm6
0x6729c88  movups [rax+0x30],xmm6
0x6729c8c  movups [rax+0x20],xmm6
0x6729c90  movups [rax+0x10],xmm6
0x6729c94  movups [rax],xmm6
0x6729c97  mov rcx,[0x1233E1B0]
0x6729c9e  mov rax,[rcx]
0x6729ca1  mov rax,[rax+0x10]
0x6729ca5  mov dl,0x4A
0x6729ca7  call qword ptr [0xF99FFA0]
0x6729cad  nop
0x6729cae  mov [rbp+0x818],al
0x6729cb4  mov rdx,[r14+0x8A8]
0x6729cbb  cmp rdx,[r14+0x8B0]
0x6729cc2  je short 0x6729CD8
0x6729cc4  movzx eax,word ptr [rbp+0x500]
0x6729ccb  mov [rdx],ax
0x6729cce  add qword ptr [r14+0x8A8],2
0x6729cd6  jmp short 0x6729CEC
0x6729cd8  lea rcx,[r14+0x8A0]
0x6729cdf  lea r8,[rbp+0x500]
0x6729ce6  call 0x1EF6F90
0x6729ceb  nop
0x6729cec  mov rcx,[0x1233E1B0]
0x6729cf3  mov rax,[rcx]
0x6729cf6  mov rax,[rax+0x10]
0x6729cfa  movzx edx,byte ptr [rbp+0x818]
0x6729d01  call qword ptr [0xF99FFA0]
0x6729d07  nop
0x6729d08  mov qword ptr [rbp+0x560],1
0x6729d13  mov eax,[r14+0x8A8]
0x6729d1a  sub eax,[r14+0x8A0]
0x6729d21  shr eax,1
0x6729d23  dec eax
0x6729d25  mov [rbp+0x570],ax
0x6729d2c  mov rcx,[0x1233E1B0]
0x6729d33  mov rax,[rcx]
0x6729d36  mov rax,[rax+0x10]
0x6729d3a  mov dl,0x4A
0x6729d3c  call qword ptr [0xF99FFA0]
0x6729d42  nop
0x6729d43  mov [rbp+0x818],al
0x6729d49  mov rdx,[r14+0x758]
0x6729d50  cmp rdx,[r14+0x760]
0x6729d57  je short 0x6729DD5
0x6729d59  lea rcx,[rbp+0x4A8]
0x6729d60  mov eax,[rcx+0x10]
0x6729d63  mov [rdx+0x10],eax
0x6729d66  movups xmm0,[rcx]
0x6729d69  movups [rdx],xmm0
0x6729d6c  movzx eax,byte ptr [rbp+0x4BC]
0x6729d73  mov [rdx+0x14],al
0x6729d76  movss xmm0,[rbp+0x4C0]
0x6729d7e  movss [rdx+0x18],xmm0
0x6729d83  movss xmm0,[rbp+0x4C4]
0x6729d8b  movss [rdx+0x1C],xmm0
0x6729d90  movss xmm0,[rbp+0x4C8]
0x6729d98  movss [rdx+0x20],xmm0
0x6729d9d  movss xmm0,[rbp+0x4CC]
0x6729da5  movss [rdx+0x24],xmm0
0x6729daa  movups xmm0,[rbx+0x80]
0x6729db1  movups xmm1,[rbx+0x90]
0x6729db8  movups xmm2,[rbx+0x9F]
0x6729dbf  movups [rdx+0x28],xmm0
0x6729dc3  movups [rdx+0x38],xmm1
0x6729dc7  movups [rdx+0x47],xmm2
0x6729dcb  add qword ptr [r14+0x758],0x58
0x6729dd3  jmp short 0x6729DE9
0x6729dd5  lea rcx,[r14+0x750]
0x6729ddc  lea r8,[rbp+0x4A8]
0x6729de3  call 0x6760A80
0x6729de8  nop
0x6729de9  mov rcx,[0x1233E1B0]
0x6729df0  mov rax,[rcx]
0x6729df3  mov rax,[rax+0x10]
0x6729df7  movzx edx,byte ptr [rbp+0x818]
0x6729dfe  call qword ptr [0xF99FFA0]
0x6729e04  nop
0x6729e05  mov eax,[r14+0x758]
0x6729e0c  sub eax,[r14+0x750]
0x6729e13  shr eax,3
0x6729e16  imul eax,0xFFFF8BA3
0x6729e1c  dec eax
0x6729e1e  mov [rbp+0x58C],ax
0x6729e25  mov rcx,[0x1233E1B0]
0x6729e2c  mov rax,[rcx]
0x6729e2f  mov rax,[rax+0x10]
0x6729e33  mov dl,0x4A
0x6729e35  call qword ptr [0xF99FFA0]
0x6729e3b  nop
0x6729e3c  mov [rbp+0x818],al
0x6729e42  mov rdx,[r14+0x860]
0x6729e49  cmp rdx,[r14+0x868]
0x6729e50  je short 0x6729E5E
0x6729e52  inc rdx
0x6729e55  mov [r14+0x860],rdx
0x6729e5c  jmp short 0x6729E6B
0x6729e5e  lea rcx,[r14+0x858]
0x6729e65  call 0x6760E60
0x6729e6a  nop
0x6729e6b  mov rcx,[0x1233E1B0]
0x6729e72  mov rax,[rcx]
0x6729e75  mov rax,[rax+0x10]
0x6729e79  movzx edx,byte ptr [rbp+0x818]
0x6729e80  call qword ptr [0xF99FFA0]
0x6729e86  nop
0x6729e87  mov qword ptr [rbp+0x560],0x4009
0x6729e92  mov eax,[r14+0x858]
0x6729e99  not eax
0x6729e9b  add eax,[r14+0x860]
0x6729ea2  mov [rbp+0x576],ax
0x6729ea9  mov rcx,[0x1233E1B0]
0x6729eb0  mov rax,[rcx]
0x6729eb3  mov rax,[rax+0x10]
0x6729eb7  mov dl,0x4A
0x6729eb9  call qword ptr [0xF99FFA0]
0x6729ebf  mov [rbp+0x818],al
0x6729ec5  lea rcx,[r14+0x648]
0x6729ecc  lea rdx,[rbp+0x458]
0x6729ed3  call 0x675FB30
0x6729ed8  nop
0x6729ed9  mov rcx,[0x1233E1B0]
0x6729ee0  mov rax,[rcx]
0x6729ee3  mov rax,[rax+0x10]
0x6729ee7  movzx edx,byte ptr [rbp+0x818]
0x6729eee  call qword ptr [0xF99FFA0]
0x6729ef4  nop
0x6729ef5  mov eax,[r14+0x650]
0x6729efc  sub eax,[r14+0x648]
0x6729f03  shr eax,3
0x6729f06  imul eax,0xFFFF8E39
0x6729f0c  dec eax
0x6729f0e  mov [rbp+0x5A2],ax
0x6729f15  lea rcx,[r14+0x780]
0x6729f1c  lea rdx,[rbp+0x400]
0x6729f23  call 0x675F3B0
0x6729f28  nop
0x6729f29  mov eax,[r14+0x788]
0x6729f30  sub eax,[r14+0x780]
0x6729f37  shr eax,3
0x6729f3a  imul eax,0xFFFF8BA3
0x6729f40  dec eax
0x6729f42  mov [rbp+0x588],ax
0x6729f49  mov rcx,[0x1233E1B0]
0x6729f50  mov rax,[rcx]
0x6729f53  mov rax,[rax+0x10]
0x6729f57  mov dl,0x4A
0x6729f59  call qword ptr [0xF99FFA0]
0x6729f5f  mov [rbp+0x818],al
0x6729f65  mov rdi,[r14+0x770]
0x6729f6c  cmp rdi,[r14+0x778]
0x6729f73  je short 0x6729FB6
0x6729f75  mov rax,[rbp+0x378]
0x6729f7c  mov [rdi],rax
0x6729f7f  lea rcx,[rdi+8]
0x6729f83  lea rdx,[rbp+0x380]
0x6729f8a  call 0xE869FF0
0x6729f8f  nop
0x6729f90  mov rax,[rbp+0x3F8]
0x6729f97  mov [rdi+0x80],rax
0x6729f9e  mov qword ptr [rbp+0x3F8],0
0x6729fa9  add qword ptr [r14+0x770],0x88
0x6729fb4  jmp short 0x6729FCD
0x6729fb6  lea rcx,[r14+0x768]
0x6729fbd  mov rdx,rdi
0x6729fc0  lea r8,[rbp+0x378]
0x6729fc7  call 0x6760710
0x6729fcc  nop
0x6729fcd  mov rcx,[0x1233E1B0]
0x6729fd4  mov rax,[rcx]
0x6729fd7  mov rax,[rax+0x10]
0x6729fdb  movzx edx,byte ptr [rbp+0x818]
0x6729fe2  call qword ptr [0xF99FFA0]
0x6729fe8  nop
0x6729fe9  mov qword ptr [rbp+0x560],0x2007009
0x6729ff4  mov eax,[r14+0x770]
0x6729ffb  sub eax,[r14+0x768]
0x672a002  shr eax,3
0x672a005  imul eax,0xFFFFF0F1
0x672a00b  dec eax
0x672a00d  mov [rbp+0x58A],ax
0x672a014  mov rcx,[0x1233E1B0]
0x672a01b  mov rax,[rcx]
0x672a01e  mov rax,[rax+0x10]
0x672a022  mov dl,0x4A
0x672a024  call qword ptr [0xF99FFA0]
0x672a02a  nop
0x672a02b  mov [rbp+0x818],al
0x672a031  mov rdx,[r14+0x2D8]
0x672a038  cmp rdx,[r14+0x2E0]
0x672a03f  je short 0x672A04D
0x672a041  inc rdx
0x672a044  mov [r14+0x2D8],rdx
0x672a04b  jmp short 0x672A05A
0x672a04d  lea rcx,[r14+0x2D0]
0x672a054  call 0x6760E60
0x672a059  nop
0x672a05a  mov rcx,[0x1233E1B0]
0x672a061  mov rax,[rcx]
0x672a064  mov rax,[rax+0x10]
0x672a068  movzx edx,byte ptr [rbp+0x818]
0x672a06f  call qword ptr [0xF99FFA0]
0x672a075  nop
0x672a076  mov eax,[r14+0x2D0]
0x672a07d  not eax
0x672a07f  add eax,[r14+0x2D8]
0x672a086  mov [rbp+0x5EC],ax
0x672a08d  mov rcx,[0x1233E1B0]
0x672a094  mov rax,[rcx]
0x672a097  mov rax,[rax+0x10]
0x672a09b  mov dl,0x4A
0x672a09d  call qword ptr [0xF99FFA0]
0x672a0a3  nop
0x672a0a4  mov [rbp+0x818],al
0x672a0aa  mov rdx,[r14+0x6B0]
0x672a0b1  cmp rdx,[r14+0x6B8]
0x672a0b8  je short 0x672A0C6
0x672a0ba  inc rdx
0x672a0bd  mov [r14+0x6B0],rdx
0x672a0c4  jmp short 0x672A0D6
0x672a0c6  mov rcx,r14
0x672a0c9  add rcx,0x6A8
0x672a0d0  call 0x6760E60
0x672a0d5  nop
0x672a0d6  mov rcx,[0x1233E1B0]
0x672a0dd  mov rax,[rcx]
0x672a0e0  mov rax,[rax+0x10]
0x672a0e4  movzx edx,byte ptr [rbp+0x818]
0x672a0eb  call qword ptr [0xF99FFA0]
0x672a0f1  nop
0x672a0f2  mov rax,0x4000000002207009
0x672a0fc  mov [rbp+0x560],rax
0x672a103  mov eax,[r14+0x6A8]
0x672a10a  not eax
0x672a10c  add eax,[r14+0x6B0]
0x672a113  mov [rbp+0x59A],ax
0x672a11a  mov rcx,[0x1233E1B0]
0x672a121  mov rax,[rcx]
0x672a124  mov rax,[rax+0x10]
0x672a128  mov dl,0x4A
0x672a12a  call qword ptr [0xF99FFA0]
0x672a130  nop
0x672a131  mov [rbp+0x818],al
0x672a137  mov rdx,[r14+8]
0x672a13b  cmp rdx,[r14+0x10]
0x672a13f  je short 0x672A160
0x672a141  mov r8d,0xC8
0x672a147  mov rcx,rdx
0x672a14a  lea rdx,[rbp+0x560]
0x672a151  call 0xEEC6EC0
0x672a156  add qword ptr [r14+8],0xC8
0x672a15e  jmp short 0x672A170
0x672a160  mov rcx,r14
0x672a163  lea r8,[rbp+0x560]
0x672a16a  call 0x5ABA6D0
0x672a16f  nop
0x672a170  mov rcx,[0x1233E1B0]
0x672a177  mov rax,[rcx]
0x672a17a  mov rax,[rax+0x10]
0x672a17e  movzx edx,byte ptr [rbp+0x818]
0x672a185  call qword ptr [0xF99FFA0]
0x672a18b  nop
#endif

// 0x6729c39..0x672a18c: Chunk 191/207 body.
// Live-in: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi (in s), rsp implicit (frame-live, rbp = rsp + 0x80).
// Reads:  [rbp+0x808], [rbp+0x568] (xmm6 stores), [rbp+0x818], [rbp+0x500], [rbp+0x560], [rbp+0x4A8],
//         [rbp+0x4BC], [rbp+0x4C0], [rbp+0x4C4], [rbp+0x4C8], [rbp+0x4CC],
//         [r14+0x8A8], [r14+0x8B0], [r14+0x8A0], [r14+0x758], [r14+0x760], [r14+0x750],
//         [r14+0x860], [r14+0x868], [r14+0x858], [r14+0x648], [r14+0x650], [r14+0x780],
//         [r14+0x770], [r14+0x778], [r14+0x768], [r14+0x2D8], [r14+0x2E0], [r14+0x2D0],
//         [r14+0x6B0], [r14+0x6B8], [r14+0x6A8], [r14+8], [r14+0x10],
//         [rbx+0x80], [rbx+0x90], [rbx+0x9F],
//         [0x1233E1B0] (global object), [rcx] (vtable), [rax+0x10] (vtable slot).
// Writes: [rbp+0x568 + {0x00..0xB0}] (xmm6, 12x), [rbp+0x818], [rdx] = [r14+0x8A8] (u16),
//         [r14+0x8A8], [rbp+0x560], [rbp+0x570], [rbp+0x818],
//         [rdx+0x10], [rdx], [rdx+0x14], [rdx+0x18], [rdx+0x1C], [rdx+0x20], [rdx+0x24],
//         [rdx+0x28], [rdx+0x38], [rdx+0x47], [r14+0x758],
//         [rbp+0x58C], [rbp+0x818], [r14+0x860], [rbp+0x560], [rbp+0x576], [rbp+0x818],
//         [rbp+0x5A2], [rbp+0x588], [rbp+0x818], [rdi], [rdi+0x80], [rbp+0x3F8], [r14+0x770],
//         [rbp+0x560], [rbp+0x58A], [rbp+0x818], [r14+0x2D8], [rbp+0x5EC], [rbp+0x818],
//         [r14+0x6B0], [rbp+0x560], [rbp+0x59A], [rbp+0x818],
//         r14 (from sub_5aba5c0 return), rdi (from [r14+0x770]),
// Calls:  sub_5aba5c0 (lift), vtable slot +0x10 x15 (guarded via CFG slot 0xF99FFA0),
//         sub_1ef6f90 (boundary stl), sub_6760a80 (lift), sub_6760e60 (lift x3),
//         sub_675fb30 (lift), sub_675f3b0 (lift), sub_e869ff0 (lift),
//         sub_eec6ec0 (lift), sub_5aba6d0 (boundary stl).
// Branches: je 0x6729CD8, jmp 0x6729CEC, je 0x6729DD5, jmp 0x6729DE9,
//           je 0x6729E5E, jmp 0x6729E6B, je 0x6729FB6, jmp 0x6729FCD,
//           je 0x672A04D, jmp 0x672A05A, je 0x672A0C6, jmp 0x672A0D6,
//           je 0x672A160, jmp 0x672A170.
// All branch targets are inside this chunk; step function returns void.
// Live-out: s.rax, s.rcx, s.rdx, s.rbp, s.r12, s.r13, s.r14, s.r15, s.rbx, s.rdi, s.rsi updated per path.
//           Falls through to next chunk 0x672a18c at the end.

static inline void sub_6722cb0_chunk_c191(ChunkState_6722cb0_c191& s) {
    // Stack base: rbp = s.rbp. The frame is at [rbp-0xC0 .. rbp+0x970].
    uint8_t* stack = reinterpret_cast<uint8_t*>(s.rbp);
    uint8_t* r14_base = reinterpret_cast<uint8_t*>(s.r14);
    uint8_t* rbx_base = reinterpret_cast<uint8_t*>(s.rbx);

    // xmm6 is callee-saved, saved at [rbp+0x830] in the prologue; calls preserve it.
    __m128i xmm6 = *reinterpret_cast<__m128i*>(stack + 0x830);

    using VtableSlotFn = uint8_t(*)(uintptr_t, uint32_t);

    // Outer-scope variables for values passed between blocks (vtable returns, rdi from [r14+0x770])
    uint8_t al = 0;
    uintptr_t rdi = 0;

    // 0x6729c39..0x6729c51
    //   0x6729c39  mov rax,[rbp+0x808]            rax = *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_808)
    //   0x6729c40  mov rcx,[rax+0x10]             rcx = *(uintptr_t*)(rax + 0x10)
    //   0x6729c44  mov eax,0x9D0                  eax = kConst_6722cb0_c191_9D0
    //   0x6729c49  add rcx,rax                    rcx += rax
    //   0x6729c4c  call 0x5ABA5C0                 rax = sub_5aba5c0(rcx)
    //   0x6729c51  nop
    {
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_808);
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
        rcx += kConst_6722cb0_c191_9D0;
        rax = sub_5aba5c0(rcx);
        // nop: no architectural effect
        s.r14 = rax;
        r14_base = reinterpret_cast<uint8_t*>(s.r14);
    }

    // 0x6729c55..0x6729c94 - 12x movups xmm6 to [rbp+0x568 + {0x00,0x10,...,0xB0}]
    //   0x6729c55  lea rax,[rbp+0x568]            rax = rbp + kStack_6722cb0_c191_slot_568
    //   0x6729c5c..0x6729c94  movups [rax+off],xmm6  (12 stores at off = 0x00,0x10,...,0xB0)
    {
        uintptr_t rax = s.rbp + kStack_6722cb0_c191_slot_568;
        *reinterpret_cast<__m128i*>(rax + 0x00) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x10) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x20) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x30) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x40) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x50) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x60) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x70) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x80) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0x90) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0xA0) = xmm6;
        *reinterpret_cast<__m128i*>(rax + 0xB0) = xmm6;
    }

    // 0x6729c97..0x6729cad - vtable call #1 (dl = 0x4A)
    //   0x6729c97  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729c9e  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729ca1  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729ca5  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x6729ca7  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729cad  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729cb4..0x6729cd6
    //   0x6729cb4  mov rdx,[r14+0x8A8]            rdx = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_8A8)
    //   0x6729cbb  cmp rdx,[r14+0x8B0]            compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_8B0)
    //   0x6729cc2  je short 0x6729CD8             if equal jump to kBranch_6722cb0_c191_cd8
    //   0x6729cc4  movzx eax,word ptr [rbp+0x500] eax = zero-extended u16 at [rbp + kStack_6722cb0_c191_slot_500]
    //   0x6729ccb  mov [rdx],ax                   *(uint16_t*)rdx = (uint16_t)eax
    //   0x6729cce  add qword ptr [r14+0x8A8],2    *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_8A8) += 2
    //   0x6729cd6  jmp short 0x6729CEC            jump to kBranch_6722cb0_c191_cec
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_8a8);
        uintptr_t r14_8b0 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_8b0);
        if (rdx == r14_8b0) {
            // je 0x6729CD8 - target is inside this chunk (0x6729cd8)
            // Fall through to the code at 0x6729cd8
        } else {
            uint16_t eax = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_500));
            *reinterpret_cast<uint16_t*>(rdx) = eax;
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_8a8) += 2;
            // jmp 0x6729CEC - target is inside this chunk (0x6729cec)
            // Fall through to the code at 0x6729cec
        }
    }

    // 0x6729cd8..0x6729ceb (target of je 0x6729cc2)
    //   0x6729cd8  lea rcx,[r14+0x8A0]            rcx = r14 + kOff_6722cb0_c191_r14_8A0
    //   0x6729cdf  lea r8,[rbp+0x500]             r8 = rbp + kStack_6722cb0_c191_slot_500
    //   0x6729ce6  call 0x1EF6F90                 boundary_1ef6f90(rcx, rdx, r8)
    //   0x6729ceb  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_8a0);
        uintptr_t r8 = s.rbp + kStack_6722cb0_c191_slot_500;
        boundary_1ef6f90(rcx, r8);
        // nop: no architectural effect
    }

    // 0x6729cec..0x6729d07 - vtable call #2 (edx = [rbp+0x818])
    //   0x6729cec  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729cf3  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729cf6  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729cfa  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x6729d01  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729d07  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729d08..0x6729d25
    //   0x6729d08  mov qword ptr [rbp+0x560],1    *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_560) = 1
    //   0x6729d13  mov eax,[r14+0x8A8]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_8A8)
    //   0x6729d1a  sub eax,[r14+0x8A0]            eax -= *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_8A0)
    //   0x6729d21  shr eax,1                      eax >>>= 1 (logical)
    //   0x6729d23  dec eax                        eax -= 1
    //   0x6729d25  mov [rbp+0x570],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_570) = (uint16_t)eax
    {
        *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_560) = 1;
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_8a8);
        eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_8a0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_570) = static_cast<uint16_t>(eax);
    }

    // 0x6729d2c..0x6729d42 - vtable call #3 (dl = 0x4A)
    //   0x6729d2c  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729d33  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729d36  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729d3a  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x6729d3c  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729d42  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729d49..0x6729dd3
    //   0x6729d49  mov rdx,[r14+0x758]            rdx = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_758)
    //   0x6729d50  cmp rdx,[r14+0x760]            compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_760)
    //   0x6729d57  je short 0x6729DD5             if equal jump to kBranch_6722cb0_c191_dd5
    //   0x6729d59  lea rcx,[rbp+0x4A8]            rcx = rbp + kStack_6722cb0_c191_slot_4A8
    //   0x6729d60  mov eax,[rcx+0x10]             eax = *(uint32_t*)(rcx + 0x10)
    //   0x6729d63  mov [rdx+0x10],eax             *(uint32_t*)(rdx + 0x10) = eax
    //   0x6729d66  movups xmm0,[rcx]              xmm0 = *(__m128i*)rcx
    //   0x6729d69  movups [rdx],xmm0              *(__m128i*)rdx = xmm0
    //   0x6729d6c  movzx eax,byte ptr [rbp+0x4BC] eax = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_4BC]
    //   0x6729d73  mov [rdx+0x14],al              *(uint8_t*)(rdx + 0x14) = (uint8_t)eax
    //   0x6729d76  movss xmm0,[rbp+0x4C0]         xmm0 = *(float*)(rbp + kStack_6722cb0_c191_slot_4C0)
    //   0x6729d7e  movss [rdx+0x18],xmm0          *(float*)(rdx + 0x18) = xmm0
    //   0x6729d83  movss xmm0,[rbp+0x4C4]         xmm0 = *(float*)(rbp + kStack_6722cb0_c191_slot_4C4)
    //   0x6729d8b  movss [rdx+0x1C],xmm0          *(float*)(rdx + 0x1C) = xmm0
    //   0x6729d90  movss xmm0,[rbp+0x4C8]         xmm0 = *(float*)(rbp + kStack_6722cb0_c191_slot_4C8)
    //   0x6729d98  movss [rdx+0x20],xmm0          *(float*)(rdx + 0x20) = xmm0
    //   0x6729d9d  movss xmm0,[rbp+0x4CC]         xmm0 = *(float*)(rbp + kStack_6722cb0_c191_slot_4CC)
    //   0x6729da5  movss [rdx+0x24],xmm0          *(float*)(rdx + 0x24) = xmm0
    //   0x6729daa  movups xmm0,[rbx+0x80]         xmm0 = *(__m128i*)(rbx + kOff_6722cb0_c191_rbx_80)
    //   0x6729db1  movups xmm1,[rbx+0x90]         xmm1 = *(__m128i*)(rbx + kOff_6722cb0_c191_rbx_90)
    //   0x6729db8  movups xmm2,[rbx+0x9F]         xmm2 = *(__m128i*)(rbx + kOff_6722cb0_c191_rbx_9F)
    //   0x6729dbf  movups [rdx+0x28],xmm0         *(__m128i*)(rdx + 0x28) = xmm0
    //   0x6729dc3  movups [rdx+0x38],xmm1         *(__m128i*)(rdx + 0x38) = xmm1
    //   0x6729dc7  movups [rdx+0x47],xmm2         *(__m128i*)(rdx + 0x47) = xmm2
    //   0x6729dcb  add qword ptr [r14+0x758],0x58 *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_758) += kImm_6722cb0_c191_58
    //   0x6729dd3  jmp short 0x6729DE9            jump to kBranch_6722cb0_c191_de9
    {
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_758);
        uintptr_t r14_760 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_760);
        if (rdx == r14_760) {
            // je 0x6729DD5 - target is inside this chunk (0x6729dd5)
            // Fall through to the code at 0x6729dd5
        } else {
            uintptr_t rcx = s.rbp + kStack_6722cb0_c191_slot_4a8;
            uint32_t eax = *reinterpret_cast<uint32_t*>(rcx + 0x10);
            *reinterpret_cast<uint32_t*>(rdx + 0x10) = eax;
            __m128i xmm0 = *reinterpret_cast<__m128i*>(rcx);
            *reinterpret_cast<__m128i*>(rdx) = xmm0;
            uint8_t eax8 = stack[kStack_6722cb0_c191_slot_4bc];
            *reinterpret_cast<uint8_t*>(rdx + 0x14) = eax8;
            xmm0 = *reinterpret_cast<__m128i*>(stack + kStack_6722cb0_c191_slot_4c0);
            *reinterpret_cast<__m128i*>(rdx + 0x18) = xmm0;
            xmm0 = *reinterpret_cast<__m128i*>(stack + kStack_6722cb0_c191_slot_4c4);
            *reinterpret_cast<__m128i*>(rdx + 0x1C) = xmm0;
            xmm0 = *reinterpret_cast<__m128i*>(stack + kStack_6722cb0_c191_slot_4c8);
            *reinterpret_cast<__m128i*>(rdx + 0x20) = xmm0;
            xmm0 = *reinterpret_cast<__m128i*>(stack + kStack_6722cb0_c191_slot_4cc);
            *reinterpret_cast<__m128i*>(rdx + 0x24) = xmm0;
            __m128i xmm1 = *reinterpret_cast<__m128i*>(rbx_base + kOff_6722cb0_c191_rbx_80);
            __m128i xmm2 = *reinterpret_cast<__m128i*>(rbx_base + kOff_6722cb0_c191_rbx_90);
            __m128i xmm3 = *reinterpret_cast<__m128i*>(rbx_base + kOff_6722cb0_c191_rbx_9f);
            *reinterpret_cast<__m128i*>(rdx + 0x28) = xmm1;
            *reinterpret_cast<__m128i*>(rdx + 0x38) = xmm2;
            *reinterpret_cast<__m128i*>(rdx + 0x47) = xmm3;
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_758) += kImm_6722cb0_c191_58;
            // jmp 0x6729DE9 - target is inside this chunk (0x6729de9)
            // Fall through to the code at 0x6729de9
        }
    }

    // 0x6729dd5..0x6729de8 (target of je 0x6729d57)
    //   0x6729dd5  lea rcx,[r14+0x750]            rcx = r14 + kOff_6722cb0_c191_r14_750
    //   0x6729ddc  lea r8,[rbp+0x4A8]             r8 = rbp + kStack_6722cb0_c191_slot_4A8
    //   0x6729de3  call 0x6760A80                 sub_6760a80(rcx, r8)
    //   0x6729de8  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_750);
        uintptr_t r8 = s.rbp + kStack_6722cb0_c191_slot_4a8;
        sub_6760a80(rcx, r8);
        // nop: no architectural effect
    }

    // 0x6729de9..0x6729e04 - vtable call #4 (edx = [rbp+0x818])
    //   0x6729de9  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729df0  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729df3  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729df7  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x6729dfe  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729e04  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729e05..0x6729e1e
    //   0x6729e05  mov eax,[r14+0x758]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_758)
    //   0x6729e0c  sub eax,[r14+0x750]            eax -= *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_750)
    //   0x6729e13  shr eax,3                      eax >>>= 3 (logical)
    //   0x6729e16  imul eax,0xFFFF8BA3            eax = (uint32_t)(eax * 0xFFFF8BA3)
    //   0x6729e1c  dec eax                        eax -= 1
    //   0x6729e1e  mov [rbp+0x58C],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_58c) = (uint16_t)eax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_758);
        eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_750);
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        eax -= 1;
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_58c) = static_cast<uint16_t>(eax);
    }

    // 0x6729e25..0x6729e35 - vtable call #5 (dl = 0x4A)
    //   0x6729e25  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729e2c  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729e2f  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729e33  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x6729e35  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729e3b  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729e3c..0x6729e5c
    //   0x6729e3c  mov [rbp+0x818],al             *(uint8_t*)(rbp + kStack_6722cb0_c191_slot_818) = al
    //   0x6729e42  mov rdx,[r14+0x860]            rdx = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_860)
    //   0x6729e49  cmp rdx,[r14+0x868]            compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_868)
    //   0x6729e50  je short 0x6729E5E             if equal jump to kBranch_6722cb0_c191_e5e
    //   0x6729e52  inc rdx                        rdx += 1
    //   0x6729e55  mov [r14+0x860],rdx            *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_860) = rdx
    //   0x6729e5c  jmp short 0x6729E6B            jump to kBranch_6722cb0_c191_e6b
    {
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al; // al from vtable call #5 above
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_860);
        uintptr_t r14_868 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_868);
        if (rdx == r14_868) {
            // je 0x6729E5E - target is inside this chunk (0x6729e5e)
            // Fall through to the code at 0x6729e5e
        } else {
            rdx += 1;
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_860) = rdx;
            // jmp 0x6729E6B - target is inside this chunk (0x6729e6b)
            // Fall through to the code at 0x6729e6b
        }
    }

    // 0x6729e5e..0x6729e6a (target of je 0x6729e50)
    //   0x6729e5e  lea rcx,[r14+0x858]            rcx = r14 + kOff_6722cb0_c191_r14_858
    //   0x6729e65  call 0x6760E60                 sub_6760e60(rcx)
    //   0x6729e6a  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_858);
        sub_6760e60(rcx);
        // nop: no architectural effect
    }

    // 0x6729e6b..0x6729e86 - vtable call #6 (edx = [rbp+0x818])
    //   0x6729e6b  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729e72  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729e75  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729e79  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x6729e80  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729e86  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729e87..0x6729ea2
    //   0x6729e87  mov qword ptr [rbp+0x560],0x4009 *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_560) = kConst_6722cb0_c191_4009
    //   0x6729e92  mov eax,[r14+0x858]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_858)
    //   0x6729e99  not eax                        eax = ~eax
    //   0x6729e9b  add eax,[r14+0x860]            eax += *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_860_r14)
    //   0x6729ea2  mov [rbp+0x576],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_576) = (uint16_t)eax
    {
        *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_560) = kConst_6722cb0_c191_4009;
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_858);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_860);
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_576) = static_cast<uint16_t>(eax);
    }

    // 0x6729ea9..0x6729ebf - vtable call #7 (dl = 0x4A)
    //   0x6729ea9  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729eb0  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729eb3  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729eb7  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x6729eb9  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729ebf  mov [rbp+0x818],al             *(uint8_t*)(rbp + kStack_6722cb0_c191_slot_818) = al
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729ec5..0x6729ed8 - sub_675fb30 call
    //   0x6729ec5  lea rcx,[r14+0x648]            rcx = r14 + kOff_6722cb0_c191_r14_648
    //   0x6729ecc  lea rdx,[rbp+0x458]            rdx = rbp + kStack_6722cb0_c191_slot_458
    //   0x6729ed3  call 0x675FB30                 sub_675fb30(rcx, rdx)
    //   0x6729ed8  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_648);
        uintptr_t rdx = s.rbp + kStack_6722cb0_c191_slot_458;
        sub_675fb30(rcx, rdx);
        // nop: no architectural effect
    }

    // 0x6729ed9..0x6729eee - vtable call #8 (edx = [rbp+0x818])
    //   0x6729ed9  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729ee0  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729ee3  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729ee7  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x6729eee  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729ef4  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729ef5..0x6729f0e
    //   0x6729ef5  mov eax,[r14+0x650]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_650)
    //   0x6729efc  sub eax,[r14+0x648]            eax -= *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_648)
    //   0x6729f03  shr eax,3                      eax >>>= 3 (logical)
    //   0x6729f06  imul eax,0xFFFF8E39            eax = (uint32_t)(eax * 0xFFFF8E39)
    //   0x6729f0c  dec eax                        eax -= 1
    //   0x6729f0e  mov [rbp+0x5A2],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_5A2) = (uint16_t)eax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_650);
        eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_648);
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8E39u);
        eax -= 1;
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_5a2) = static_cast<uint16_t>(eax);
    }

    // 0x6729f15..0x6729f28 - sub_675f3b0 call
    //   0x6729f15  lea rcx,[r14+0x780]            rcx = r14 + kOff_6722cb0_c191_r14_780
    //   0x6729f1c  lea rdx,[rbp+0x400]            rdx = rbp + kStack_6722cb0_c191_slot_400
    //   0x6729f23  call 0x675F3B0                 sub_675f3b0(rcx, rdx)
    //   0x6729f28  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_780);
        uintptr_t rdx = s.rbp + kStack_6722cb0_c191_slot_400;
        sub_675f3b0(rcx, rdx);
        // nop: no architectural effect
    }

    // 0x6729f29..0x6729f42
    //   0x6729f29  mov eax,[r14+0x788]            eax = *(uint32_t*)(r14 + 0x788) [note: 0x788 not in constants, using +0x780+8]
    //   0x6729f30  sub eax,[r14+0x780]            eax -= *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_780)
    //   0x6729f37  shr eax,3                      eax >>>= 3 (logical)
    //   0x6729f3a  imul eax,0xFFFF8BA3            eax = (uint32_t)(eax * 0xFFFF8BA3)
    //   0x6729f40  dec eax                        eax -= 1
    //   0x6729f42  mov [rbp+0x588],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_588) = (uint16_t)eax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + 0x788);
        eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_780);
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFF8BA3u);
        eax -= 1;
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_588) = static_cast<uint16_t>(eax);
    }

    // 0x6729f49..0x6729f5f - vtable call #9 (dl = 0x4A)
    //   0x6729f49  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729f50  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729f53  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729f57  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x6729f59  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729f5f  mov [rbp+0x818],al             *(uint8_t*)(rbp + kStack_6722cb0_c191_slot_818) = al
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729f65..0x6729fb4
    //   0x6729f65  mov rdi,[r14+0x770]            rdi = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_770)
    //   0x6729f6c  cmp rdi,[r14+0x778]            compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_778)
    //   0x6729f73  je short 0x6729FB6             if equal jump to kBranch_6722cb0_c191_fb6
    //   0x6729f75  mov rax,[rbp+0x3F8]            rax = *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_3f8)
    //   0x6729f7c  mov [rdi],rax                  *(uintptr_t*)rdi = rax
    //   0x6729f7f  lea rcx,[rdi+8]                rcx = rdi + 8
    //   0x6729f83  lea rdx,[rbp+0x380]            rdx = rbp + kStack_6722cb0_c191_slot_380
    //   0x6729f8a  call 0xE869FF0                 boundary_e869ff0(rcx, rdx)
    //   0x6729f8f  nop
    //   0x6729f90  mov rax,[rbp+0x3F8]            rax = *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_3f8)
    //   0x6729f97  mov [rdi+0x80],rax             *(uintptr_t*)(rdi + 0x80) = rax
    //   0x6729f9e  mov qword ptr [rbp+0x3F8],0    *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_3f8) = 0
    //   0x6729fa9  add qword ptr [r14+0x770],0x88 *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_770) += kImm_6722cb0_c191_88
    //   0x6729fb4  jmp short 0x6729FCD            jump to kBranch_6722cb0_c191_fcd
    {
        rdi = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_770);
        uintptr_t r14_778 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_778);
        if (rdi == r14_778) {
            // je 0x6729FB6 - target is inside this chunk (0x6729fb6)
            // Fall through to the code at 0x6729fb6
        } else {
            uintptr_t rax = *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_378);
            *reinterpret_cast<uintptr_t*>(rdi) = rax;
            uintptr_t rcx = rdi + 8;
            uintptr_t rdx = s.rbp + kStack_6722cb0_c191_slot_380;
            boundary_e869ff0(rcx, rdx, 0);
            // nop: no architectural effect
            rax = *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_3f8);
            *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
            *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_3f8) = 0;
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_770) += kImm_6722cb0_c191_88;
            // jmp 0x6729FCD - target is inside this chunk (0x6729fcd)
            // Fall through to the code at 0x6729fcd
        }
    }

    // 0x6729fb6..0x6729fcc (target of je 0x6729f73)
    //   0x6729fb6  lea rcx,[r14+0x768]            rcx = r14 + kOff_6722cb0_c191_r14_768
    //   0x6729fbd  mov rdx,rdi                    rdx = rdi
    //   0x6729fc0  lea r8,[rbp+0x378]             r8 = rbp + 0x378 [note: 0x378 not in constants]
    //   0x6729fc7  call 0x6760710                 sub_6760710(rcx, rdx, r8)
    //   0x6729fcc  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_768);
        uintptr_t rdx = rdi;
        uintptr_t r8 = s.rbp + 0x378;
        sub_6760710(rcx, rdx, r8);
        // nop: no architectural effect
    }

    // 0x6729fcd..0x6729fe8 - vtable call #10 (edx = [rbp+0x818])
    //   0x6729fcd  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x6729fd4  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x6729fd7  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x6729fdb  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x6729fe2  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x6729fe8  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x6729fe9..0x672a00d
    //   0x6729fe9  mov qword ptr [rbp+0x560],0x2007009 *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_560) = kConst_6722cb0_c191_2007009
    //   0x6729ff4  mov eax,[r14+0x770]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_770)
    //   0x6729ffb  sub eax,[r14+0x768]            eax -= *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_768)
    //   0x672a002  shr eax,3                      eax >>>= 3 (logical)
    //   0x672a005  imul eax,0xFFFFF0F1            eax = (uint32_t)(eax * 0xFFFFF0F1)
    //   0x672a00b  dec eax                        eax -= 1
    //   0x672a00d  mov [rbp+0x58A],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_58A) = (uint16_t)eax
    {
        *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_560) = kConst_6722cb0_c191_2007009;
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_770);
        eax -= *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_768);
        eax >>= 3;
        eax = static_cast<uint32_t>(eax * 0xFFFFF0F1u);
        eax -= 1;
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_58a) = static_cast<uint16_t>(eax);
    }

    // 0x672a014..0x672a02a - vtable call #11 (dl = 0x4A)
    //   0x672a014  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x672a01b  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x672a01e  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x672a022  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x672a024  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x672a02a  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x672a02b..0x672a04b
    //   0x672a02b  mov [rbp+0x818],al             *(uint8_t*)(rbp + kStack_6722cb0_c191_slot_818) = al
    //   0x672a031  mov rdx,[r14+0x2D8]            rdx = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_2D8)
    //   0x672a038  cmp rdx,[r14+0x2E0]            compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_2E0)
    //   0x672a03f  je short 0x672A04D             if equal jump to kBranch_6722cb0_c191_a04d
    //   0x672a041  inc rdx                        rdx += 1
    //   0x672a044  mov [r14+0x2D8],rdx            *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_2D8) = rdx
    //   0x672a04b  jmp short 0x672A05A            jump to kBranch_6722cb0_c191_a05a
    {
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al; // al from vtable call #11 above
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_2d8);
        uintptr_t r14_2e0 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_2e0);
        if (rdx == r14_2e0) {
            // je 0x672A04D - target is inside this chunk (0x672a04d)
            // Fall through to the code at 0x672a04d
        } else {
            rdx += 1;
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_2d8) = rdx;
            // jmp 0x672A05A - target is inside this chunk (0x672a05a)
            // Fall through to the code at 0x672a05a
        }
    }

    // 0x672a04d..0x672a059 (target of je 0x672a03f)
    //   0x672a04d  lea rcx,[r14+0x2D0]            rcx = r14 + kOff_6722cb0_c191_r14_2D0
    //   0x672a054  call 0x6760E60                 sub_6760e60(rcx)
    //   0x672a059  nop
    {
        uintptr_t rcx = reinterpret_cast<uintptr_t>(r14_base + kOff_6722cb0_c191_r14_2d0);
        sub_6760e60(rcx);
        // nop: no architectural effect
    }

    // 0x672a05a..0x672a06f - vtable call #12 (edx = [rbp+0x818])
    //   0x672a05a  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x672a061  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x672a064  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x672a068  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x672a06f  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x672a075  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x672a076..0x672a086
    //   0x672a076  mov eax,[r14+0x2D0]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_2D0)
    //   0x672a07d  not eax                        eax = ~eax
    //   0x672a07f  add eax,[r14+0x2D8]            eax += *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_2D8)
    //   0x672a086  mov [rbp+0x5EC],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_5EC) = (uint16_t)eax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_2d0);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_2d8);
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_5ec) = static_cast<uint16_t>(eax);
    }

    // 0x672a08d..0x672a09d - vtable call #13 (dl = 0x4A)
    //   0x672a08d  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x672a094  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x672a097  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x672a09b  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x672a09d  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x672a0a3  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x672a0a4..0x672a0c4
    //   0x672a0a4  mov [rbp+0x818],al             *(uint8_t*)(rbp + kStack_6722cb0_c191_slot_818) = al
    //   0x672a0aa  mov rdx,[r14+0x6B0]            rdx = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_6B0)
    //   0x672a0b1  cmp rdx,[r14+0x6B8]            compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_6B8)
    //   0x672a0b8  je short 0x672A0C6             if equal jump to kBranch_6722cb0_c191_a0c6
    //   0x672a0ba  inc rdx                        rdx += 1
    //   0x672a0bd  mov [r14+0x6B0],rdx            *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_6B0) = rdx
    //   0x672a0c4  jmp short 0x672A0D6            jump to kBranch_6722cb0_c191_a0d6
    {
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al; // al from vtable call #13 above
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_6b0);
        uintptr_t r14_6b8 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_6b8);
        if (rdx == r14_6b8) {
            // je 0x672A0C6 - target is inside this chunk (0x672a0c6)
            // Fall through to the code at 0x672a0c6
        } else {
            rdx += 1;
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_6b0) = rdx;
            // jmp 0x672A0D6 - target is inside this chunk (0x672a0d6)
            // Fall through to the code at 0x672a0d6
        }
    }

    // 0x672a0c6..0x672a0d5 (target of je 0x672a0b8)
    //   0x672a0c6  mov rcx,r14                    rcx = r14
    //   0x672a0c9  add rcx,0x6A8                  rcx += 0x6A8
    //   0x672a0d0  call 0x6760E60                 sub_6760e60(rcx)
    //   0x672a0d5  nop
    {
        uintptr_t rcx = s.r14;
        rcx += 0x6A8;
        sub_6760e60(rcx);
        // nop: no architectural effect
    }

    // 0x672a0d6..0x672a0eb - vtable call #14 (edx = [rbp+0x818])
    //   0x672a0d6  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x672a0dd  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x672a0e0  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x672a0e4  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x672a0eb  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x672a0f1  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x672a0f2..0x672a113
    //   0x672a0f2  mov rax,0x4000000002207009    rax = kConst_6722cb0_c191_4000000002207009
    //   0x672a0fc  mov [rbp+0x560],rax            *(uintptr_t*)(rbp + kStack_6722cb0_c191_slot_560) = rax
    //   0x672a103  mov eax,[r14+0x6A8]            eax = *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_6A8)
    //   0x672a10a  not eax                        eax = ~eax
    //   0x672a10c  add eax,[r14+0x6B0]            eax += *(uint32_t*)(r14 + kOff_6722cb0_c191_r14_6B0)
    //   0x672a113  mov [rbp+0x59A],ax             *(uint16_t*)(rbp + kStack_6722cb0_c191_slot_59A) = (uint16_t)eax
    {
        uintptr_t rax = kConst_6722cb0_c191_4000000002207009;
        *reinterpret_cast<uintptr_t*>(stack + kStack_6722cb0_c191_slot_560) = rax;
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_6a8);
        eax = ~eax;
        eax += *reinterpret_cast<uint32_t*>(r14_base + kOff_6722cb0_c191_r14_6b0);
        *reinterpret_cast<uint16_t*>(stack + kStack_6722cb0_c191_slot_59a) = static_cast<uint16_t>(eax);
    }

    // 0x672a11a..0x672a12a - vtable call #15 (dl = 0x4A)
    //   0x672a11a  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x672a121  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x672a124  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x672a128  mov dl,0x4A                    low byte of rdx = kByte_6722cb0_c191_4A
    //   0x672a12a  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x672a130  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = kByte_6722cb0_c191_4A;
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // 0x672a131..0x672a15e
    //   0x672a131  mov [rbp+0x818],al             *(uint8_t*)(rbp + kStack_6722cb0_c191_slot_818) = al
    //   0x672a137  mov rdx,[r14+8]                rdx = *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_8)
    //   0x672a13b  cmp rdx,[r14+0x10]             compare with *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_10)
    //   0x672a13f  je short 0x672A160             if equal jump to kBranch_6722cb0_c191_a160
    //   0x672a141  mov r8d,0xC8                   r8d = kImm_6722cb0_c191_C8
    //   0x672a147  mov rcx,rdx                    rcx = rdx
    //   0x672a14a  lea rdx,[rbp+0x560]            rdx = rbp + kStack_6722cb0_c191_slot_560
    //   0x672a151  call 0xEEC6EC0                 sub_eec6ec0(rcx, rdx, r8d)
    //   0x672a156  add qword ptr [r14+8],0xC8     *(uintptr_t*)(r14 + kOff_6722cb0_c191_r14_8) += kImm_6722cb0_c191_C8
    //   0x672a15e  jmp short 0x672A170            jump to kBranch_6722cb0_c191_a170
    {
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al; // al from vtable call #15 above
        uintptr_t rdx = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_8);
        uintptr_t r14_10 = *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_10);
        if (rdx == r14_10) {
            // je 0x672A160 - target is inside this chunk (0x672a160)
            // Fall through to the code at 0x672a160
        } else {
            uint32_t r8d = kImm_6722cb0_c191_C8;
            uintptr_t rcx = rdx;
            uintptr_t rdx2 = s.rbp + kStack_6722cb0_c191_slot_560;
            sub_eec6ec0(rcx, rdx2, r8d);
            *reinterpret_cast<uintptr_t*>(r14_base + kOff_6722cb0_c191_r14_8) += kImm_6722cb0_c191_C8;
            // jmp 0x672A170 - target is inside this chunk (0x672a170)
            // Fall through to the code at 0x672a170
        }
    }

    // 0x672a160..0x672a16f (target of je 0x672a13f)
    //   0x672a160  mov rcx,r14                    rcx = r14
    //   0x672a163  lea r8,[rbp+0x560]             r8 = rbp + kStack_6722cb0_c191_slot_560
    //   0x672a16a  call 0x5ABA6D0                 boundary_5aba6d0(rcx, r8)
    //   0x672a16f  nop
    {
        uintptr_t rcx = s.r14;
        uintptr_t r8 = s.rbp + kStack_6722cb0_c191_slot_560;
        sub_5aba6d0(rcx, r8);
        // nop: no architectural effect
    }

    // 0x672a170..0x672a18b - vtable call #16 (edx = [rbp+0x818]) - but wait, this is past our chunk end
    // Actually 0x672a18c is the next chunk. The chunk ends at 0x672a18b nop.
    //   0x672a170  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)kObj_6722cb0_c191 (global object)
    //   0x672a177  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    //   0x672a17a  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + kVtableSlot_6722cb0_c191)
    //   0x672a17e  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp + kStack_6722cb0_c191_slot_818]
    //   0x672a185  call qword ptr [0xF99FFA0]     CFG guard call: real target is rax (vtable slot +0x10)
    //   0x672a18b  nop
    {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c191);
        uintptr_t rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c191);
        uint8_t dl = stack[kStack_6722cb0_c191_slot_818];
        al = reinterpret_cast<VtableSlotFn>(rax)(rcx, static_cast<uint32_t>(dl));
        // nop: no architectural effect
        *reinterpret_cast<uint8_t*>(stack + kStack_6722cb0_c191_slot_818) = al;
    }

    // End of chunk 191/207. Fall through to next chunk at 0x672a18c.
}

} // namespace framebuilder
} // namespace native

