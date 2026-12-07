// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6795ca9..0x67974a5

#include "RenderChunkFogAlpha_draw_builder_chunk3.h"

namespace native {

#if 0
// Verbatim instruction quotes for chunk 0x6795ca9..0x67974a5 (verify_oc / liftcheck).
// First instruction of the range:
0x6795ca9  lea rcx,[r14+0x768]
// Last instruction of the range:
0x67974a3  jmp short 0x67974b2
// All call instructions in the range (lift-set, boundary, and vendor thunk):
0x6795cba  call 0x6760710
0x6795cd5  call qword ptr [0xF99FFA0]
0x6795d17  call qword ptr [0xF99FFA0]
0x6795d4f  call 0x6760710
0x6795d6a  call qword ptr [0xF99FFA0]
0x6795dac  call qword ptr [0xF99FFA0]
0x6795ded  call 0x6760710
0x6795e08  call qword ptr [0xF99FFA0]
0x6795e3f  call qword ptr [0xF99FFA0]
0x6795ea4  call 0x6760710
0x6795ebf  call qword ptr [0xF99FFA0]
0x6795ef6  call qword ptr [0xF99FFA0]
0x6795f5b  call 0x6760710
0x6795f76  call qword ptr [0xF99FFA0]
0x6795fb8  call qword ptr [0xF99FFA0]
0x6796001  call 0x6760710
0x679601c  call qword ptr [0xF99FFA0]
0x6796053  call qword ptr [0xF99FFA0]
0x67960ae  call 0x6760E60
0x67960c9  call qword ptr [0xF99FFA0]
0x67960fc  call qword ptr [0xF99FFA0]
0x6796123  call 0xEEC6EC0
0x679613c  call 0x6760E60
0x6796157  call qword ptr [0xF99FFA0]
0x6796185  call qword ptr [0xF99FFA0]
0x67961c3  call 0x1770A70
0x67961de  call qword ptr [0xF99FFA0]
0x6796220  call qword ptr [0xF99FFA0]
0x6796255  call 0x1770A70
0x6796270  call qword ptr [0xF99FFA0]
0x67962b2  call qword ptr [0xF99FFA0]
0x67962f0  call 0x1EF6F90
0x679630b  call qword ptr [0xF99FFA0]
0x679633b  call qword ptr [0xF99FFA0]
0x679637f  call 0x1770A70
0x679639a  call qword ptr [0xF99FFA0]
0x67963dc  call qword ptr [0xF99FFA0]
0x679641a  call 0x5ABA6D0
0x6796435  call qword ptr [0xF99FFA0]
0x6796443  call 0x67E1840
0x679645b  call 0x6760E60
0x6796476  call qword ptr [0xF99FFA0]
0x67964b5  call qword ptr [0xF99FFA0]
0x67964f4  call 0x6760E60
0x679650f  call qword ptr [0xF99FFA0]
0x6796542  call qword ptr [0xF99FFA0]
0x6796569  call 0xEEC6EC0
0x6796582  call 0x6760E60
0x679659d  call qword ptr [0xF99FFA0]
0x67965cb  call qword ptr [0xF99FFA0]
0x6796609  call 0x14DB710
0x6796624  call qword ptr [0xF99FFA0]
0x6796661  call 0x67693F0
0x67966a2  call qword ptr [0xF99FFA0]
0x67966cd  call 0xEEC6EC0
0x67966ed  call 0x1EF6F90
0x6796708  call qword ptr [0xF99FFA0]
0x6796738  call qword ptr [0xF99FFA0]
0x679677c  call 0x1EF6F90
0x6796797  call qword ptr [0xF99FFA0]
0x67967c7  call qword ptr [0xF99FFA0]
0x6796803  call 0x5ABA6D0
0x679681e  call qword ptr [0xF99FFA0]
0x679682c  call 0x67E1660
0x679683d  call 0x6760E60
0x6796858  call qword ptr [0xF99FFA0]
0x6796897  call qword ptr [0xF99FFA0]
0x67968d9  call 0x5ABA6D0
0x67968f4  call qword ptr [0xF99FFA0]
0x679693f  call 0xE935700
0x679695d  call 0x6791DD0
0x6796969  call 0x67E23F0
0x679698a  call 0x14DB710
0x67969a5  call qword ptr [0xF99FFA0]
0x67969e2  call 0x67693F0
0x6796a23  call qword ptr [0xF99FFA0]
0x6796a4e  call 0xEEC6EC0
0x6796a71  call 0x14DB710
0x6796a8c  call qword ptr [0xF99FFA0]
0x6796ace  call qword ptr [0xF99FFA0]
0x6796af5  call 0xEEC6EC0
0x6796b15  call 0x1EF6F90
0x6796b30  call qword ptr [0xF99FFA0]
0x6796b60  call qword ptr [0xF99FFA0]
0x6796b9c  call 0x5ABA6D0
0x6796bb7  call qword ptr [0xF99FFA0]
0x6796bc5  call 0x67E1660
0x6796be0  call 0x5ABA6D0
0x6796bfb  call qword ptr [0xF99FFA0]
0x6796c46  call 0xE935700
0x6796c64  call 0x6791730
0x6796c70  call 0x67E1660
0x6796c8a  call qword ptr [0xF99FFA0]
0x6796ca1  call qword ptr [0xF99FFA0]
0x6796cc2  call qword ptr [0xF99FFA0]
0x6796cd8  call qword ptr [0xF99FFA0]
0x6796cf9  call qword ptr [0xF99FFA0]
0x6796d0f  call qword ptr [0xF99FFA0]
0x6796d30  call qword ptr [0xF99FFA0]
0x6796d46  call qword ptr [0xF99FFA0]
0x6796d6f  call qword ptr [0xF99FFA0]
0x6796d89  call qword ptr [0xF99FFA0]
0x6796db2  call 0x14DB710
0x6796dcd  call qword ptr [0xF99FFA0]
0x6796e0f  call qword ptr [0xF99FFA0]
0x6796e32  call 0xEEC6EC0
0x6796e47  call 0x5ABA6D0
0x6796e62  call qword ptr [0xF99FFA0]
0x6796e70  call 0x67E40A0
0x6796e84  call 0x67A75D0
0x6796ea2  call 0x678F640
0x6796f8e  call 0x6769EE0
0x6796fd4  call qword ptr [0xF99FFA0]
0x6797061  call 0x676A670
0x67970a0  call 0x6764990
0x67970c7  call 0x6792570
0x6797154  call 0x5ABA5C0
0x67971b0  call qword ptr [0xF99FFA0]
0x67971f6  call 0x67A75D0
0x6797214  call 0x678F640
0x6797308  call 0x67A8E20
0x6797311  call 0x67E1840
0x6797330  call 0x1EF6F90
0x679734b  call qword ptr [0xF99FFA0]
0x6797386  call qword ptr [0xF99FFA0]
0x679742a  call 0x6760A80
0x6797445  call qword ptr [0xF99FFA0]
0x679747c  call qword ptr [0xF99FFA0]
#endif

static inline Chunk3Exit RenderChunkFogAlpha_Chunk3_Execute(RenderChunkFogAlpha_Chunk3_State& s) {
    using vendor_fn = void(*)(void*, uint8_t);

    // Initialize local register state from chunk state
    uint64_t& rbp = s.rbp;
    uint64_t& rsi = s.rsi;
    uint64_t& rbx = s.rbx;
    uint64_t& r13 = s.r13;
    uint64_t& r14 = s.r14;
    uint64_t& r15 = s.r15;
    uint64_t rdi = s.rdi;  // local copy, written back on exit

    // Working registers (rax/rcx/rdx/r8/r9/r10 and low-byte temporaries).
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    uint8_t dl = 0, cl = 0, al = 0, r8b = 0, r9b = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    const __m128 xmm6 = _mm_setzero_ps();  // zero (saved in prologue)

    // 0x6795ca9  lea rcx,[r14+0x768]
    rcx = r14 + 0x768;
    // 0x6795cb0  mov rdx,rdi
    rdx = rdi;
    // 0x6795cb3  lea r8,[rbp+0x568]
    r8 = (uint64_t)R(s, 0x568);
    // 0x6795cba  call 0x6760710
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6795cbf  nop
    // 0x6795cc0  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795cc7  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795cca  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795cce  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6795cd5  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795cdb  nop
    // 0x6795cdc  mov qword ptr [rbp+0x110],0x2007003
    *(uint64_t*)R(s, 0x110) = 0x2007003;
    // 0x6795ce7  mov eax,[r14+0x770]
    rax = *(uint32_t*)(r14 + 0x770);
    // 0x6795cee  sub eax,[r14+0x768]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x768));
    // 0x6795cf5  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6795cf8  imul eax,0xFFFFF0F1
    rax = (uint32_t)((uint32_t)rax * 0xFFFFF0F1u);
    // 0x6795cfe  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6795d00  mov [rbp+0x13A],ax
    *(uint16_t*)R(s, 0x13A) = (uint16_t)rax;
    // 0x6795d07  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795d0e  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795d11  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795d15  mov dl,0x4A
    dl = 0x4A;
    // 0x6795d17  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795d1d  nop
    // 0x6795d1e  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6795d24  mov rdx,[r14+0x68]
    rdx = *(uint64_t*)(r14 + 0x68);
    // 0x6795d28  cmp rdx,[r14+0x70]
    // 0x6795d2c  je 0x67960A7
    if (rdx == *(uint64_t*)(r14 + 0x70)) goto loc_67960a7;
    // 0x6795d32  inc rdx
    rdx++;
    // 0x6795d35  mov [r14+0x68],rdx
    *(uint64_t*)(r14 + 0x68) = rdx;
    // 0x6795d39  jmp 0x67960B4
    goto loc_67960b4;

loc_6795d3e:
    // 0x6795d3e  lea rcx,[r14+0x768]
    rcx = r14 + 0x768;
    // 0x6795d45  mov rdx,rdi
    rdx = rdi;
    // 0x6795d48  lea r8,[rbp+0x570]
    r8 = (uint64_t)R(s, 0x570);
    // 0x6795d4f  call 0x6760710
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6795d54  nop
    // 0x6795d55  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795d5c  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795d5f  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795d63  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6795d6a  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795d70  nop
    // 0x6795d71  mov qword ptr [rbp+0x110],0x2007003
    *(uint64_t*)R(s, 0x110) = 0x2007003;
    // 0x6795d7c  mov eax,[r14+0x770]
    rax = *(uint32_t*)(r14 + 0x770);
    // 0x6795d83  sub eax,[r14+0x768]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x768));
    // 0x6795d8a  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6795d8d  imul eax,0xFFFFF0F1
    rax = (uint32_t)((uint32_t)rax * 0xFFFFF0F1u);
    // 0x6795d93  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6795d95  mov [rbp+0x13A],ax
    *(uint16_t*)R(s, 0x13A) = (uint16_t)rax;
    // 0x6795d9c  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795da3  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795da6  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795daa  mov dl,0x4A
    dl = 0x4A;
    // 0x6795dac  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795db2  nop
    // 0x6795db3  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6795db9  mov rdx,[r14+0x818]
    rdx = *(uint64_t*)(r14 + 0x818);
    // 0x6795dc0  cmp rdx,[r14+0x820]
    // 0x6795dc7  je 0x6796135
    if (rdx == *(uint64_t*)(r14 + 0x820)) goto loc_6796135;
    // 0x6795dcd  inc rdx
    rdx++;
    // 0x6795dd0  mov [r14+0x818],rdx
    *(uint64_t*)(r14 + 0x818) = rdx;
    // 0x6795dd7  jmp 0x6796142
    goto loc_6796142;

loc_6795ddc:
    // 0x6795ddc  lea rcx,[r14+0x768]
    rcx = r14 + 0x768;
    // 0x6795de3  mov rdx,rdi
    rdx = rdi;
    // 0x6795de6  lea r8,[rbp+0x570]
    r8 = (uint64_t)R(s, 0x570);
    // 0x6795ded  call 0x6760710
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6795df2  nop
    // 0x6795df3  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795dfa  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795dfd  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795e01  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6795e08  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795e0e  nop
    // 0x6795e0f  mov eax,[r14+0x770]
    rax = *(uint32_t*)(r14 + 0x770);
    // 0x6795e16  sub eax,[r14+0x768]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x768));
    // 0x6795e1d  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6795e20  imul eax,0xFFFFF0F1
    rax = (uint32_t)((uint32_t)rax * 0xFFFFF0F1u);
    // 0x6795e26  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6795e28  mov [rbp+0x13A],ax
    *(uint16_t*)R(s, 0x13A) = (uint16_t)rax;
    // 0x6795e2f  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795e36  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795e39  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795e3d  mov dl,0x4A
    dl = 0x4A;
    // 0x6795e3f  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795e45  nop
    // 0x6795e46  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6795e4c  mov rdx,[r14+0x680]
    rdx = *(uint64_t*)(r14 + 0x680);
    // 0x6795e53  cmp rdx,[r14+0x688]
    // 0x6795e5a  je 0x67961B5
    if (rdx == *(uint64_t*)(r14 + 0x688)) goto loc_67961b5;
    // 0x6795e60  movss xmm0,[rbp+0x564]
    xmm0 = _mm_load_ss((float*)R(s, 0x564));
    // 0x6795e68  movss [rdx],xmm0
    _mm_store_ss((float*)rdx, xmm0);
    // 0x6795e6c  movss xmm0,[rbp+0x568]
    xmm0 = _mm_load_ss((float*)R(s, 0x568));
    // 0x6795e74  movss [rdx+4],xmm0
    _mm_store_ss((float*)(rdx + 4), xmm0);
    // 0x6795e79  movss xmm0,[rbp+0x56C]
    xmm0 = _mm_load_ss((float*)R(s, 0x56C));
    // 0x6795e81  movss [rdx+8],xmm0
    _mm_store_ss((float*)(rdx + 8), xmm0);
    // 0x6795e86  add qword ptr [r14+0x680],0xC
    *(uint64_t*)(r14 + 0x680) += 0xC;
    // 0x6795e8e  jmp 0x67961C9
    goto loc_67961c9;

loc_6795e93:
    // 0x6795e93  lea rcx,[r14+0x768]
    rcx = r14 + 0x768;
    // 0x6795e9a  mov rdx,rdi
    rdx = rdi;
    // 0x6795e9d  lea r8,[rbp+0x580]
    r8 = (uint64_t)R(s, 0x580);
    // 0x6795ea4  call 0x6760710
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6795ea9  nop
    // 0x6795eaa  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795eb1  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795eb4  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795eb8  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6795ebf  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795ec5  nop
    // 0x6795ec6  mov eax,[r14+0x770]
    rax = *(uint32_t*)(r14 + 0x770);
    // 0x6795ecd  sub eax,[r14+0x768]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x768));
    // 0x6795ed4  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6795ed7  imul eax,0xFFFFF0F1
    rax = (uint32_t)((uint32_t)rax * 0xFFFFF0F1u);
    // 0x6795edd  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6795edf  mov [rbp+0x13A],ax
    *(uint16_t*)R(s, 0x13A) = (uint16_t)rax;
    // 0x6795ee6  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795eed  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795ef0  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795ef4  mov dl,0x4A
    dl = 0x4A;
    // 0x6795ef6  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795efc  nop
    // 0x6795efd  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6795f03  mov rdx,[r14+0x680]
    rdx = *(uint64_t*)(r14 + 0x680);
    // 0x6795f0a  cmp rdx,[r14+0x688]
    // 0x6795f11  je 0x6796247
    if (rdx == *(uint64_t*)(r14 + 0x688)) goto loc_6796247;
    // 0x6795f17  movss xmm0,[rbp+0x570]
    xmm0 = _mm_load_ss((float*)R(s, 0x570));
    // 0x6795f1f  movss [rdx],xmm0
    _mm_store_ss((float*)rdx, xmm0);
    // 0x6795f23  movss xmm0,[rbp+0x574]
    xmm0 = _mm_load_ss((float*)R(s, 0x574));
    // 0x6795f2b  movss [rdx+4],xmm0
    _mm_store_ss((float*)(rdx + 4), xmm0);
    // 0x6795f30  movss xmm0,[rbp+0x578]
    xmm0 = _mm_load_ss((float*)R(s, 0x578));
    // 0x6795f38  movss [rdx+8],xmm0
    _mm_store_ss((float*)(rdx + 8), xmm0);
    // 0x6795f3d  add qword ptr [r14+0x680],0xC
    *(uint64_t*)(r14 + 0x680) += 0xC;
    // 0x6795f45  jmp 0x679625B
    goto loc_679625b;

loc_6795f4a:
    // 0x6795f4a  lea rcx,[r15+0x768]
    rcx = r15 + 0x768;
    // 0x6795f51  mov rdx,rdi
    rdx = rdi;
    // 0x6795f54  lea r8,[rbp+0x5A8]
    r8 = (uint64_t)R(s, 0x5A8);
    // 0x6795f5b  call 0x6760710
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6795f60  nop
    // 0x6795f61  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795f68  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795f6b  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795f6f  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6795f76  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795f7c  nop
    // 0x6795f7d  mov qword ptr [rbp+0x110],0x2007003
    *(uint64_t*)R(s, 0x110) = 0x2007003;
    // 0x6795f88  mov eax,[r15+0x770]
    rax = *(uint32_t*)(r15 + 0x770);
    // 0x6795f8f  sub eax,[r15+0x768]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x768));
    // 0x6795f96  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6795f99  imul eax,0xFFFFF0F1
    rax = (uint32_t)((uint32_t)rax * 0xFFFFF0F1u);
    // 0x6795f9f  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6795fa1  mov [rbp+0x13A],ax
    *(uint16_t*)R(s, 0x13A) = (uint16_t)rax;
    // 0x6795fa8  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6795faf  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6795fb2  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6795fb6  mov dl,0x4A
    dl = 0x4A;
    // 0x6795fb8  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6795fbe  nop
    // 0x6795fbf  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6795fc5  mov rdx,[r15+0x698]
    rdx = *(uint64_t*)(r15 + 0x698);
    // 0x6795fcc  cmp rdx,[r15+0x6A0]
    // 0x6795fd3  je 0x67962E2
    if (rdx == *(uint64_t*)(r15 + 0x6A0)) goto loc_67962e2;
    // 0x6795fd9  movzx eax,word ptr [rbp+0x5A0]
    rax = *(uint16_t*)R(s, 0x5A0);
    // 0x6795fe0  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)rax;
    // 0x6795fe3  add qword ptr [r15+0x698],2
    *(uint64_t*)(r15 + 0x698) += 2;
    // 0x6795feb  jmp 0x67962F6
    goto loc_67962f6;

loc_6795ff0:
    // 0x6795ff0  lea rcx,[r15+0x768]
    rcx = r15 + 0x768;
    // 0x6795ff7  mov rdx,rdi
    rdx = rdi;
    // 0x6795ffa  lea r8,[rbp+0x5B8]
    r8 = (uint64_t)R(s, 0x5B8);
    // 0x6796001  call 0x6760710
    sub_6760710((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6796006  nop
    // 0x6796007  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679600e  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796011  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796015  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679601c  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796022  nop
    // 0x6796023  mov eax,[r15+0x770]
    rax = *(uint32_t*)(r15 + 0x770);
    // 0x679602a  sub eax,[r15+0x768]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x768));
    // 0x6796031  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6796034  imul eax,0xFFFFF0F1
    rax = (uint32_t)((uint32_t)rax * 0xFFFFF0F1u);
    // 0x679603a  dec eax
    rax = (uint32_t)rax - 1;
    // 0x679603c  mov [rbp+0x13A],ax
    *(uint16_t*)R(s, 0x13A) = (uint16_t)rax;
    // 0x6796043  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679604a  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679604d  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796051  mov dl,0x4A
    dl = 0x4A;
    // 0x6796053  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796059  nop
    // 0x679605a  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796060  mov rdx,[r15+0x680]
    rdx = *(uint64_t*)(r15 + 0x680);
    // 0x6796067  cmp rdx,[r15+0x688]
    // 0x679606e  je 0x6796371
    if (rdx == *(uint64_t*)(r15 + 0x688)) goto loc_6796371;
    // 0x6796074  movss xmm0,[rbp+0x5A8]
    xmm0 = _mm_load_ss((float*)R(s, 0x5A8));
    // 0x679607c  movss [rdx],xmm0
    _mm_store_ss((float*)rdx, xmm0);
    // 0x6796080  movss xmm0,[rbp+0x5AC]
    xmm0 = _mm_load_ss((float*)R(s, 0x5AC));
    // 0x6796088  movss [rdx+4],xmm0
    _mm_store_ss((float*)(rdx + 4), xmm0);
    // 0x679608d  movss xmm0,[rbp+0x5B0]
    xmm0 = _mm_load_ss((float*)R(s, 0x5B0));
    // 0x6796095  movss [rdx+8],xmm0
    _mm_store_ss((float*)(rdx + 8), xmm0);
    // 0x679609a  add qword ptr [r15+0x680],0xC
    *(uint64_t*)(r15 + 0x680) += 0xC;
    // 0x67960a2  jmp 0x6796385
    goto loc_6796385;

loc_67960a7:
    // 0x67960a7  mov rcx,r14
    rcx = r14;
    // 0x67960aa  add rcx,0x60
    rcx += 0x60;
    // 0x67960ae  call 0x6760E60
    sub_6760e60((void*)rcx);
    // 0x67960b3  nop

loc_67960b4:
    // 0x67960b4  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67960bb  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67960be  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67960c2  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x67960c9  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67960cf  nop
    // 0x67960d0  mov qword ptr [rbp+0x118],0x1000000
    *(uint64_t*)R(s, 0x118) = 0x1000000;
    // 0x67960db  mov eax,[r14+0x60]
    rax = *(uint32_t*)(r14 + 0x60);
    // 0x67960df  not eax
    rax = (uint32_t)~(uint32_t)rax;
    // 0x67960e1  add eax,[r14+0x68]
    rax = (uint32_t)(rax + *(uint32_t*)(r14 + 0x68));
    // 0x67960e5  mov [rbp+0x1D0],ax
    *(uint16_t*)R(s, 0x1D0) = (uint16_t)rax;
    // 0x67960ec  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67960f3  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67960f6  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67960fa  mov dl,0x4A
    dl = 0x4A;
    // 0x67960fc  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796102  nop
    // 0x6796103  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796109  mov rdx,[r14+8]
    rdx = *(uint64_t*)(r14 + 8);
    // 0x679610d  cmp rdx,[r14+0x10]
    // 0x6796111  je 0x6796414
    if (rdx == *(uint64_t*)(r14 + 0x10)) goto loc_6796414;
    // 0x6796117  mov r8d,0xC8
    r8 = 0xC8;
    // 0x679611d  mov rcx,rdx
    rcx = rdx;
    // 0x6796120  mov rdx,r15
    rdx = r15;
    // 0x6796123  call 0xEEC6EC0
    boundary::sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6796128  add qword ptr [r14+8],0xC8
    *(uint64_t*)(r14 + 8) += 0xC8;
    // 0x6796130  jmp 0x6796420
    goto loc_6796420;

loc_6796135:
    // 0x6796135  lea rcx,[r14+0x810]
    rcx = r14 + 0x810;
    // 0x679613c  call 0x6760E60
    sub_6760e60((void*)rcx);
    // 0x6796141  nop

loc_6796142:
    // 0x6796142  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796149  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679614c  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796150  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796157  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679615d  nop
    // 0x679615e  mov eax,[r14+0x810]
    rax = *(uint32_t*)(r14 + 0x810);
    // 0x6796165  not eax
    rax = (uint32_t)~(uint32_t)rax;
    // 0x6796167  add eax,[r14+0x818]
    rax = (uint32_t)(rax + *(uint32_t*)(r14 + 0x818));
    // 0x679616e  mov [rbp+0x12C],ax
    *(uint16_t*)R(s, 0x12C) = (uint16_t)rax;
    // 0x6796175  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679617c  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679617f  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796183  mov dl,0x4A
    dl = 0x4A;
    // 0x6796185  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679618b  nop
    // 0x679618c  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796192  mov rdx,[r14+0x368]
    rdx = *(uint64_t*)(r14 + 0x368);
    // 0x6796199  cmp rdx,[r14+0x370]
    // 0x67961a0  je 0x6796454
    if (rdx == *(uint64_t*)(r14 + 0x370)) goto loc_6796454;
    // 0x67961a6  inc rdx
    rdx++;
    // 0x67961a9  mov [r14+0x368],rdx
    *(uint64_t*)(r14 + 0x368) = rdx;
    // 0x67961b0  jmp 0x6796461
    goto loc_6796461;

loc_67961b5:
    // 0x67961b5  lea rcx,[r14+0x678]
    rcx = r14 + 0x678;
    // 0x67961bc  lea r8,[rbp+0x564]
    r8 = (uint64_t)R(s, 0x564);
    // 0x67961c3  call 0x1770A70
    boundary::sub_1770a70((void*)rcx, (void*)r8);
    // 0x67961c8  nop

loc_67961c9:
    // 0x67961c9  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67961d0  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67961d3  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67961d7  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x67961de  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67961e4  nop
    // 0x67961e5  mov qword ptr [rbp+0x110],0x2807003
    *(uint64_t*)R(s, 0x110) = 0x2807003;
    // 0x67961f0  mov eax,[r14+0x680]
    rax = *(uint32_t*)(r14 + 0x680);
    // 0x67961f7  sub eax,[r14+0x678]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x678));
    // 0x67961fe  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x6796201  imul eax,0xFFFFAAAB
    rax = (uint32_t)((uint32_t)rax * 0xFFFFAAABu);
    // 0x6796207  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796209  mov [rbp+0x14E],ax
    *(uint16_t*)R(s, 0x14E) = (uint16_t)rax;
    // 0x6796210  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796217  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679621a  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679621e  mov dl,0x4A
    dl = 0x4A;
    // 0x6796220  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796226  nop
    // 0x6796227  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x679622d  mov rdx,[r14+0x68]
    rdx = *(uint64_t*)(r14 + 0x68);
    // 0x6796231  cmp rdx,[r14+0x70]
    // 0x6796235  je 0x67964ED
    if (rdx == *(uint64_t*)(r14 + 0x70)) goto loc_67964ed;
    // 0x679623b  inc rdx
    rdx++;
    // 0x679623e  mov [r14+0x68],rdx
    *(uint64_t*)(r14 + 0x68) = rdx;
    // 0x6796242  jmp 0x67964FA
    goto loc_67964fa;

loc_6796247:
    // 0x6796247  lea rcx,[r14+0x678]
    rcx = r14 + 0x678;
    // 0x679624e  lea r8,[rbp+0x570]
    r8 = (uint64_t)R(s, 0x570);
    // 0x6796255  call 0x1770A70
    boundary::sub_1770a70((void*)rcx, (void*)r8);
    // 0x679625a  nop

loc_679625b:
    // 0x679625b  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796262  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796265  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796269  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796270  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796276  nop
    // 0x6796277  mov qword ptr [rbp+0x110],0x2807003
    *(uint64_t*)R(s, 0x110) = 0x2807003;
    // 0x6796282  mov eax,[r14+0x680]
    rax = *(uint32_t*)(r14 + 0x680);
    // 0x6796289  sub eax,[r14+0x678]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x678));
    // 0x6796290  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x6796293  imul eax,0xFFFFAAAB
    rax = (uint32_t)((uint32_t)rax * 0xFFFFAAABu);
    // 0x6796299  dec eax
    rax = (uint32_t)rax - 1;
    // 0x679629b  mov [rbp+0x14E],ax
    *(uint16_t*)R(s, 0x14E) = (uint16_t)rax;
    // 0x67962a2  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67962a9  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67962ac  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67962b0  mov dl,0x4A
    dl = 0x4A;
    // 0x67962b2  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67962b8  nop
    // 0x67962b9  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67962bf  mov rdx,[r14+0x818]
    rdx = *(uint64_t*)(r14 + 0x818);
    // 0x67962c6  cmp rdx,[r14+0x820]
    // 0x67962cd  je 0x679657B
    if (rdx == *(uint64_t*)(r14 + 0x820)) goto loc_679657b;
    // 0x67962d3  inc rdx
    rdx++;
    // 0x67962d6  mov [r14+0x818],rdx
    *(uint64_t*)(r14 + 0x818) = rdx;
    // 0x67962dd  jmp 0x6796588
    goto loc_6796588;

loc_67962e2:
    // 0x67962e2  lea rcx,[r15+0x690]
    rcx = r15 + 0x690;
    // 0x67962e9  lea r8,[rbp+0x5A0]
    r8 = (uint64_t)R(s, 0x5A0);
    // 0x67962f0  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x67962f5  nop

loc_67962f6:
    // 0x67962f6  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67962fd  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796300  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796304  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679630b  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796311  nop
    // 0x6796312  mov eax,[r15+0x698]
    rax = *(uint32_t*)(r15 + 0x698);
    // 0x6796319  sub eax,[r15+0x690]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x690));
    // 0x6796320  shr eax,1
    rax = (uint32_t)rax >> 1;
    // 0x6796322  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796324  mov [rbp+0x14C],ax
    *(uint16_t*)R(s, 0x14C) = (uint16_t)rax;
    // 0x679632b  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796332  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796335  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796339  mov dl,0x4A
    dl = 0x4A;
    // 0x679633b  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796341  nop
    // 0x6796342  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796348  mov rdx,[r15+0x638]
    rdx = *(uint64_t*)(r15 + 0x638);
    // 0x679634f  cmp rdx,[r15+0x640]
    // 0x6796356  je 0x67965FB
    if (rdx == *(uint64_t*)(r15 + 0x640)) goto loc_67965fb;
    // 0x679635c  mov eax,[rbp+0x598]
    rax = *(uint32_t*)R(s, 0x598);
    // 0x6796362  mov [rdx],eax
    *(uint32_t*)rdx = (uint32_t)rax;
    // 0x6796364  add qword ptr [r15+0x638],4
    *(uint64_t*)(r15 + 0x638) += 4;
    // 0x679636c  jmp 0x679660F
    goto loc_679660f;

loc_6796371:
    // 0x6796371  lea rcx,[r15+0x678]
    rcx = r15 + 0x678;
    // 0x6796378  lea r8,[rbp+0x5A8]
    r8 = (uint64_t)R(s, 0x5A8);
    // 0x679637f  call 0x1770A70
    boundary::sub_1770a70((void*)rcx, (void*)r8);
    // 0x6796384  nop

loc_6796385:
    // 0x6796385  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679638c  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679638f  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796393  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679639a  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67963a0  nop
    // 0x67963a1  mov qword ptr [rbp+0x110],0x2807003
    *(uint64_t*)R(s, 0x110) = 0x2807003;
    // 0x67963ac  mov eax,[r15+0x680]
    rax = *(uint32_t*)(r15 + 0x680);
    // 0x67963b3  sub eax,[r15+0x678]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x678));
    // 0x67963ba  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x67963bd  imul eax,0xFFFFAAAB
    rax = (uint32_t)((uint32_t)rax * 0xFFFFAAABu);
    // 0x67963c3  dec eax
    rax = (uint32_t)rax - 1;
    // 0x67963c5  mov [rbp+0x14E],ax
    *(uint16_t*)R(s, 0x14E) = (uint16_t)rax;
    // 0x67963cc  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67963d3  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67963d6  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67963da  mov dl,0x4A
    dl = 0x4A;
    // 0x67963dc  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67963e2  nop
    // 0x67963e3  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67963e9  mov rdx,[r15+0x698]
    rdx = *(uint64_t*)(r15 + 0x698);
    // 0x67963f0  cmp rdx,[r15+0x6A0]
    // 0x67963f7  je 0x67966DF
    if (rdx == *(uint64_t*)(r15 + 0x6A0)) goto loc_67966df;
    // 0x67963fd  movzx eax,word ptr [rbp+0x5A0]
    rax = *(uint16_t*)R(s, 0x5A0);
    // 0x6796404  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)rax;
    // 0x6796407  add qword ptr [r15+0x698],2
    *(uint64_t*)(r15 + 0x698) += 2;
    // 0x679640f  jmp 0x67966F3
    goto loc_67966f3;

loc_6796414:
    // 0x6796414  mov rcx,r14
    rcx = r14;
    // 0x6796417  mov r8,r15
    r8 = r15;
    // 0x679641a  call 0x5ABA6D0
    boundary::sub_5aba6d0((void*)rcx, (void*)r8);
    // 0x679641f  nop

loc_6796420:
    // 0x6796420  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796427  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679642a  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679642e  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796435  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679643b  nop
    // 0x679643c  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x6796443  call 0x67E1840
    sub_67e1840((void*)rcx);
    // 0x6796448  lea rcx,[rbp+0x370]
    rcx = (uint64_t)R(s, 0x370);
    // 0x679644f  jmp 0x679A260
    s.rdi = rdi;
    return Chunk3Exit::Exit_679A260;

loc_6796454:
    // 0x6796454  lea rcx,[r14+0x360]
    rcx = r14 + 0x360;
    // 0x679645b  call 0x6760E60
    sub_6760e60((void*)rcx);
    // 0x6796460  nop

loc_6796461:
    // 0x6796461  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796468  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679646b  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679646f  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796476  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679647c  nop
    // 0x679647d  mov rax,0x100000002007043
    rax = 0x100000002007043ull;
    // 0x6796487  mov [rbp+0x110],rax
    *(uint64_t*)R(s, 0x110) = rax;
    // 0x679648e  mov eax,[r14+0x360]
    rax = *(uint32_t*)(r14 + 0x360);
    // 0x6796495  not eax
    rax = (uint32_t)~(uint32_t)rax;
    // 0x6796497  add eax,[r14+0x368]
    rax = (uint32_t)(rax + *(uint32_t*)(r14 + 0x368));
    // 0x679649e  mov [rbp+0x190],ax
    *(uint16_t*)R(s, 0x190) = (uint16_t)rax;
    // 0x67964a5  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67964ac  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67964af  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67964b3  mov dl,0x4A
    dl = 0x4A;
    // 0x67964b5  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67964bb  nop
    // 0x67964bc  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67964c2  mov rdx,[r14+0x698]
    rdx = *(uint64_t*)(r14 + 0x698);
    // 0x67964c9  cmp rdx,[r14+0x6A0]
    // 0x67964d0  je 0x679676E
    if (rdx == *(uint64_t*)(r14 + 0x6A0)) goto loc_679676e;
    // 0x67964d6  movzx eax,word ptr [rbp+0x564]
    rax = *(uint16_t*)R(s, 0x564);
    // 0x67964dd  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)rax;
    // 0x67964e0  add qword ptr [r14+0x698],2
    *(uint64_t*)(r14 + 0x698) += 2;
    // 0x67964e8  jmp 0x6796782
    goto loc_6796782;

loc_67964ed:
    // 0x67964ed  mov rcx,r14
    rcx = r14;
    // 0x67964f0  add rcx,0x60
    rcx += 0x60;
    // 0x67964f4  call 0x6760E60
    sub_6760e60((void*)rcx);
    // 0x67964f9  nop

loc_67964fa:
    // 0x67964fa  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796501  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796504  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796508  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679650f  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796515  nop
    // 0x6796516  mov qword ptr [rbp+0x118],0x1000000
    *(uint64_t*)R(s, 0x118) = 0x1000000;
    // 0x6796521  mov eax,[r14+0x60]
    rax = *(uint32_t*)(r14 + 0x60);
    // 0x6796525  not eax
    rax = (uint32_t)~(uint32_t)rax;
    // 0x6796527  add eax,[r14+0x68]
    rax = (uint32_t)(rax + *(uint32_t*)(r14 + 0x68));
    // 0x679652b  mov [rbp+0x1D0],ax
    *(uint16_t*)R(s, 0x1D0) = (uint16_t)rax;
    // 0x6796532  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796539  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679653c  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796540  mov dl,0x4A
    dl = 0x4A;
    // 0x6796542  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796548  nop
    // 0x6796549  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x679654f  mov rdx,[r14+8]
    rdx = *(uint64_t*)(r14 + 8);
    // 0x6796553  cmp rdx,[r14+0x10]
    // 0x6796557  je 0x67967FD
    if (rdx == *(uint64_t*)(r14 + 0x10)) goto loc_67967fd;
    // 0x679655d  mov r8d,0xC8
    r8 = 0xC8;
    // 0x6796563  mov rcx,rdx
    rcx = rdx;
    // 0x6796566  mov rdx,r15
    rdx = r15;
    // 0x6796569  call 0xEEC6EC0
    boundary::sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    // 0x679656e  add qword ptr [r14+8],0xC8
    *(uint64_t*)(r14 + 8) += 0xC8;
    // 0x6796576  jmp 0x6796809
    goto loc_6796809;

loc_679657b:
    // 0x679657b  lea rcx,[r14+0x810]
    rcx = r14 + 0x810;
    // 0x6796582  call 0x6760E60
    sub_6760e60((void*)rcx);
    // 0x6796587  nop

loc_6796588:
    // 0x6796588  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679658f  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796592  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796596  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679659d  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67965a3  nop
    // 0x67965a4  mov eax,[r14+0x810]
    rax = *(uint32_t*)(r14 + 0x810);
    // 0x67965ab  not eax
    rax = (uint32_t)~(uint32_t)rax;
    // 0x67965ad  add eax,[r14+0x818]
    rax = (uint32_t)(rax + *(uint32_t*)(r14 + 0x818));
    // 0x67965b4  mov [rbp+0x12C],ax
    *(uint16_t*)R(s, 0x12C) = (uint16_t)rax;
    // 0x67965bb  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67965c2  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67965c5  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67965c9  mov dl,0x4A
    dl = 0x4A;
    // 0x67965cb  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67965d1  nop
    // 0x67965d2  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67965d8  mov rdx,[r14+0x368]
    rdx = *(uint64_t*)(r14 + 0x368);
    // 0x67965df  cmp rdx,[r14+0x370]
    // 0x67965e6  je 0x6796836
    if (rdx == *(uint64_t*)(r14 + 0x370)) goto loc_6796836;
    // 0x67965ec  inc rdx
    rdx++;
    // 0x67965ef  mov [r14+0x368],rdx
    *(uint64_t*)(r14 + 0x368) = rdx;
    // 0x67965f6  jmp 0x6796843
    goto loc_6796843;

loc_67965fb:
    // 0x67965fb  lea rcx,[r15+0x630]
    rcx = r15 + 0x630;
    // 0x6796602  lea r8,[rbp+0x598]
    r8 = (uint64_t)R(s, 0x598);
    // 0x6796609  call 0x14DB710
    boundary::sub_14db710((void*)rcx, (void*)r8);
    // 0x679660e  nop

loc_679660f:
    // 0x679660f  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796616  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796619  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679661d  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796624  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679662a  nop
    // 0x679662b  mov qword ptr [rbp+0x110],0x6407003
    *(uint64_t*)R(s, 0x110) = 0x6407003;
    // 0x6796636  mov eax,[r15+0x638]
    rax = *(uint32_t*)(r15 + 0x638);
    // 0x679663d  sub eax,[r15+0x630]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x630));
    // 0x6796644  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x6796647  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796649  mov [rbp+0x154],ax
    *(uint16_t*)R(s, 0x154) = (uint16_t)rax;
    // 0x6796650  mov rcx,r15
    rcx = r15;
    // 0x6796653  add rcx,0x108
    rcx += 0x108;
    // 0x679665a  lea rdx,[rbp+0x560]
    rdx = (uint64_t)R(s, 0x560);
    // 0x6796661  call 0x67693F0
    sub_67693f0((void*)rcx, (void*)rdx);
    // 0x6796666  nop
    // 0x6796667  mov qword ptr [rbp+0x118],0x20000
    *(uint64_t*)R(s, 0x118) = 0x20000;
    // 0x6796672  mov eax,[r15+0x110]
    rax = *(uint32_t*)(r15 + 0x110);
    // 0x6796679  sub eax,[r15+0x108]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x108));
    // 0x6796680  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6796683  imul eax,0x6DB7
    rax = (uint32_t)((uint32_t)rax * 0x6DB7u);
    // 0x6796689  dec eax
    rax = (uint32_t)rax - 1;
    // 0x679668b  mov [rbp+0x1C2],ax
    *(uint16_t*)R(s, 0x1C2) = (uint16_t)rax;
    // 0x6796692  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796699  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679669c  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67966a0  mov dl,0x4A
    dl = 0x4A;
    // 0x67966a2  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67966a8  nop
    // 0x67966a9  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67966af  mov rdx,[r15+8]
    rdx = *(uint64_t*)(r15 + 8);
    // 0x67966b3  cmp rdx,[r15+0x10]
    // 0x67966b7  je 0x67968CF
    if (rdx == *(uint64_t*)(r15 + 0x10)) goto loc_67968cf;
    // 0x67966bd  mov r8d,0xC8
    r8 = 0xC8;
    // 0x67966c3  mov rcx,rdx
    rcx = rdx;
    // 0x67966c6  lea rdx,[rbp+0x110]
    rdx = (uint64_t)R(s, 0x110);
    // 0x67966cd  call 0xEEC6EC0
    boundary::sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    // 0x67966d2  add qword ptr [r15+8],0xC8
    *(uint64_t*)(r15 + 8) += 0xC8;
    // 0x67966da  jmp 0x67968DF
    goto loc_67968df;

loc_67966df:
    // 0x67966df  lea rcx,[r15+0x690]
    rcx = r15 + 0x690;
    // 0x67966e6  lea r8,[rbp+0x5A0]
    r8 = (uint64_t)R(s, 0x5A0);
    // 0x67966ed  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x67966f2  nop

loc_67966f3:
    // 0x67966f3  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67966fa  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67966fd  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796701  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796708  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679670e  nop
    // 0x679670f  mov eax,[r15+0x698]
    rax = *(uint32_t*)(r15 + 0x698);
    // 0x6796716  sub eax,[r15+0x690]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x690));
    // 0x679671d  shr eax,1
    rax = (uint32_t)rax >> 1;
    // 0x679671f  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796721  mov [rbp+0x14C],ax
    *(uint16_t*)R(s, 0x14C) = (uint16_t)rax;
    // 0x6796728  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679672f  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796732  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796736  mov dl,0x4A
    dl = 0x4A;
    // 0x6796738  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679673e  nop
    // 0x679673f  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796745  mov rdx,[r15+0x638]
    rdx = *(uint64_t*)(r15 + 0x638);
    // 0x679674c  cmp rdx,[r15+0x640]
    // 0x6796753  je 0x679697C
    if (rdx == *(uint64_t*)(r15 + 0x640)) goto loc_679697c;
    // 0x6796759  mov eax,[rbp+0x598]
    rax = *(uint32_t*)R(s, 0x598);
    // 0x679675f  mov [rdx],eax
    *(uint32_t*)rdx = (uint32_t)rax;
    // 0x6796761  add qword ptr [r15+0x638],4
    *(uint64_t*)(r15 + 0x638) += 4;
    // 0x6796769  jmp 0x6796990
    goto loc_6796990;

loc_679676e:
    // 0x679676e  lea rcx,[r14+0x690]
    rcx = r14 + 0x690;
    // 0x6796775  lea r8,[rbp+0x564]
    r8 = (uint64_t)R(s, 0x564);
    // 0x679677c  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6796781  nop

loc_6796782:
    // 0x6796782  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796789  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679678c  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796790  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796797  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679679d  nop
    // 0x679679e  mov eax,[r14+0x698]
    rax = *(uint32_t*)(r14 + 0x698);
    // 0x67967a5  sub eax,[r14+0x690]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x690));
    // 0x67967ac  shr eax,1
    rax = (uint32_t)rax >> 1;
    // 0x67967ae  dec eax
    rax = (uint32_t)rax - 1;
    // 0x67967b0  mov [rbp+0x14C],ax
    *(uint16_t*)R(s, 0x14C) = (uint16_t)rax;
    // 0x67967b7  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67967be  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67967c1  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67967c5  mov dl,0x4A
    dl = 0x4A;
    // 0x67967c7  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67967cd  nop
    // 0x67967ce  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67967d4  mov rdx,[r14+0x638]
    rdx = *(uint64_t*)(r14 + 0x638);
    // 0x67967db  cmp rdx,[r14+0x640]
    // 0x67967e2  je 0x6796A60
    if (rdx == *(uint64_t*)(r14 + 0x640)) goto loc_6796a60;
    // 0x67967e8  mov eax,[rbp+0x560]
    rax = *(uint32_t*)R(s, 0x560);
    // 0x67967ee  mov [rdx],eax
    *(uint32_t*)rdx = (uint32_t)rax;
    // 0x67967f0  add qword ptr [r14+0x638],4
    *(uint64_t*)(r14 + 0x638) += 4;
    // 0x67967f8  jmp 0x6796A77
    goto loc_6796a77;

loc_67967fd:
    // 0x67967fd  mov rcx,r14
    rcx = r14;
    // 0x6796800  mov r8,r15
    r8 = r15;
    // 0x6796803  call 0x5ABA6D0
    boundary::sub_5aba6d0((void*)rcx, (void*)r8);
    // 0x6796808  nop

loc_6796809:
    // 0x6796809  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796810  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796813  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796817  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679681e  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796824  nop
    // 0x6796825  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x679682c  call 0x67E1660
    sub_67e1660((void*)rcx);
    // 0x6796831  jmp 0x6797810
    s.rdi = rdi;
    return Chunk3Exit::Exit_6797810;

loc_6796836:
    // 0x6796836  lea rcx,[r14+0x360]
    rcx = r14 + 0x360;
    // 0x679683d  call 0x6760E60
    sub_6760e60((void*)rcx);
    // 0x6796842  nop

loc_6796843:
    // 0x6796843  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679684a  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679684d  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796851  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796858  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679685e  nop
    // 0x679685f  mov rax,0x100000002807043
    rax = 0x100000002807043ull;
    // 0x6796869  mov [rbp+0x110],rax
    *(uint64_t*)R(s, 0x110) = rax;
    // 0x6796870  mov eax,[r14+0x360]
    rax = *(uint32_t*)(r14 + 0x360);
    // 0x6796877  not eax
    rax = (uint32_t)~(uint32_t)rax;
    // 0x6796879  add eax,[r14+0x368]
    rax = (uint32_t)(rax + *(uint32_t*)(r14 + 0x368));
    // 0x6796880  mov [rbp+0x190],ax
    *(uint16_t*)R(s, 0x190) = (uint16_t)rax;
    // 0x6796887  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679688e  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796891  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796895  mov dl,0x4A
    dl = 0x4A;
    // 0x6796897  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679689d  nop
    // 0x679689e  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x67968a4  mov rdx,[r14+0x698]
    rdx = *(uint64_t*)(r14 + 0x698);
    // 0x67968ab  cmp rdx,[r14+0x6A0]
    // 0x67968b2  je 0x6796B07
    if (rdx == *(uint64_t*)(r14 + 0x6A0)) goto loc_6796b07;
    // 0x67968b8  movzx eax,word ptr [rbp+0x564]
    rax = *(uint16_t*)R(s, 0x564);
    // 0x67968bf  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)rax;
    // 0x67968c2  add qword ptr [r14+0x698],2
    *(uint64_t*)(r14 + 0x698) += 2;
    // 0x67968ca  jmp 0x6796B1B
    goto loc_6796b1b;

loc_67968cf:
    // 0x67968cf  mov rcx,r15
    rcx = r15;
    // 0x67968d2  lea r8,[rbp+0x110]
    r8 = (uint64_t)R(s, 0x110);
    // 0x67968d9  call 0x5ABA6D0
    boundary::sub_5aba6d0((void*)rcx, (void*)r8);
    // 0x67968de  nop

loc_67968df:
    // 0x67968df  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67968e6  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67968e9  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67968ed  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x67968f4  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67968fa  nop
    // 0x67968fb  cmp byte ptr [rbp+0x6C8],1
    // 0x6796902  jne short 0x6796956
    if (*(uint8_t*)R(s, 0x6C8) != 1) goto loc_6796956;
    // 0x6796904  mov rcx,[rbp+0x688]
    rcx = *(uint64_t*)R(s, 0x688);
    // 0x679690b  test rcx,rcx
    // 0x679690e  je short 0x6796956
    if (rcx == 0) goto loc_6796956;
    // 0x6796910  mov rdx,[rbp+0x698]
    rdx = *(uint64_t*)R(s, 0x698);
    // 0x6796917  sub rdx,rcx
    rdx -= rcx;
    // 0x679691a  cmp rdx,0x1000
    // 0x6796921  jb short 0x679693F
    if (rdx < 0x1000) goto loc_679693f;
    // 0x6796923  mov rax,[rcx-8]
    rax = *(uint64_t*)(rcx - 8);
    // 0x6796927  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x679692b  sub rcx,rax
    rcx -= rax;
    // 0x679692e  cmp rcx,0x20
    // 0x6796932  jae 0x679A3F7
    if (rcx >= 0x20) { s.rdi = rdi; return Chunk3Exit::Exit_679A3F7; }
    // 0x6796938  or rdx,0x27
    rdx |= 0x27;
    // 0x679693c  mov rcx,rax
    rcx = rax;

loc_679693f:
    // 0x679693f  call 0xE935700
    boundary::sub_e935700((void*)rcx, (void*)rdx);
    // 0x6796944  lea rax,[rbp+0x688]
    rax = (uint64_t)R(s, 0x688);
    // 0x679694b  movups [rax],xmm6
    _mm_storeu_ps((float*)rax, xmm6);
    // 0x679694e  mov qword ptr [rax+0x10],0
    *(uint64_t*)(rax + 0x10) = 0;

loc_6796956:
    // 0x6796956  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x679695d  call 0x6791DD0
    sub_6791dd0((void*)rcx);
    // 0x6796962  lea rcx,[rbp+0x370]
    rcx = (uint64_t)R(s, 0x370);
    // 0x6796969  call 0x67E23F0
    sub_67e23f0((void*)rcx);
    // 0x679696e  test r14,r14
    // 0x6796971  jne 0x6796C7A
    if (r14 != 0) goto loc_6796c7a;
    // 0x6796977  jmp 0x6796CA7
    goto loc_6796ca7;

loc_679697c:
    // 0x679697c  lea rcx,[r15+0x630]
    rcx = r15 + 0x630;
    // 0x6796983  lea r8,[rbp+0x598]
    r8 = (uint64_t)R(s, 0x598);
    // 0x679698a  call 0x14DB710
    boundary::sub_14db710((void*)rcx, (void*)r8);
    // 0x679698f  nop

loc_6796990:
    // 0x6796990  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796997  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679699a  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679699e  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x67969a5  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67969ab  nop
    // 0x67969ac  mov qword ptr [rbp+0x110],0x6C07003
    *(uint64_t*)R(s, 0x110) = 0x6C07003;
    // 0x67969b7  mov eax,[r15+0x638]
    rax = *(uint32_t*)(r15 + 0x638);
    // 0x67969be  sub eax,[r15+0x630]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x630));
    // 0x67969c5  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x67969c8  dec eax
    rax = (uint32_t)rax - 1;
    // 0x67969ca  mov [rbp+0x154],ax
    *(uint16_t*)R(s, 0x154) = (uint16_t)rax;
    // 0x67969d1  mov rcx,r15
    rcx = r15;
    // 0x67969d4  add rcx,0x108
    rcx += 0x108;
    // 0x67969db  lea rdx,[rbp+0x560]
    rdx = (uint64_t)R(s, 0x560);
    // 0x67969e2  call 0x67693F0
    sub_67693f0((void*)rcx, (void*)rdx);
    // 0x67969e7  nop
    // 0x67969e8  mov qword ptr [rbp+0x118],0x20000
    *(uint64_t*)R(s, 0x118) = 0x20000;
    // 0x67969f3  mov eax,[r15+0x110]
    rax = *(uint32_t*)(r15 + 0x110);
    // 0x67969fa  sub eax,[r15+0x108]
    rax = (uint32_t)(rax - *(uint32_t*)(r15 + 0x108));
    // 0x6796a01  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x6796a04  imul eax,0x6DB7
    rax = (uint32_t)((uint32_t)rax * 0x6DB7u);
    // 0x6796a0a  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796a0c  mov [rbp+0x1C2],ax
    *(uint16_t*)R(s, 0x1C2) = (uint16_t)rax;
    // 0x6796a13  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796a1a  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796a1d  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796a21  mov dl,0x4A
    dl = 0x4A;
    // 0x6796a23  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796a29  nop
    // 0x6796a2a  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796a30  mov rdx,[r15+8]
    rdx = *(uint64_t*)(r15 + 8);
    // 0x6796a34  cmp rdx,[r15+0x10]
    // 0x6796a38  je 0x6796BD6
    if (rdx == *(uint64_t*)(r15 + 0x10)) goto loc_6796bd6;
    // 0x6796a3e  mov r8d,0xC8
    r8 = 0xC8;
    // 0x6796a44  mov rcx,rdx
    rcx = rdx;
    // 0x6796a47  lea rdx,[rbp+0x110]
    rdx = (uint64_t)R(s, 0x110);
    // 0x6796a4e  call 0xEEC6EC0
    boundary::sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6796a53  add qword ptr [r15+8],0xC8
    *(uint64_t*)(r15 + 8) += 0xC8;
    // 0x6796a5b  jmp 0x6796BE6
    goto loc_6796be6;

loc_6796a60:
    // 0x6796a60  mov rcx,r14
    rcx = r14;
    // 0x6796a63  add rcx,0x630
    rcx += 0x630;
    // 0x6796a6a  lea r8,[rbp+0x560]
    r8 = (uint64_t)R(s, 0x560);
    // 0x6796a71  call 0x14DB710
    boundary::sub_14db710((void*)rcx, (void*)r8);
    // 0x6796a76  nop

loc_6796a77:
    // 0x6796a77  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796a7e  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796a81  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796a85  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796a8c  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796a92  nop
    // 0x6796a93  mov rax,0x100000006407043
    rax = 0x100000006407043ull;
    // 0x6796a9d  mov [rbp+0x110],rax
    *(uint64_t*)R(s, 0x110) = rax;
    // 0x6796aa4  mov eax,[r14+0x638]
    rax = *(uint32_t*)(r14 + 0x638);
    // 0x6796aab  sub eax,[r14+0x630]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x630));
    // 0x6796ab2  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x6796ab5  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796ab7  mov [rbp+0x154],ax
    *(uint16_t*)R(s, 0x154) = (uint16_t)rax;
    // 0x6796abe  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796ac5  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796ac8  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796acc  mov dl,0x4A
    dl = 0x4A;
    // 0x6796ace  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796ad4  nop
    // 0x6796ad5  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796adb  mov rdx,[r14+8]
    rdx = *(uint64_t*)(r14 + 8);
    // 0x6796adf  cmp rdx,[r14+0x10]
    // 0x6796ae3  je 0x6796B96
    if (rdx == *(uint64_t*)(r14 + 0x10)) goto loc_6796b96;
    // 0x6796ae9  mov r8d,0xC8
    r8 = 0xC8;
    // 0x6796aef  mov rcx,rdx
    rcx = rdx;
    // 0x6796af2  mov rdx,r15
    rdx = r15;
    // 0x6796af5  call 0xEEC6EC0
    boundary::sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6796afa  add qword ptr [r14+8],0xC8
    *(uint64_t*)(r14 + 8) += 0xC8;
    // 0x6796b02  jmp 0x6796BA2
    goto loc_6796ba2;

loc_6796b07:
    // 0x6796b07  lea rcx,[r14+0x690]
    rcx = r14 + 0x690;
    // 0x6796b0e  lea r8,[rbp+0x564]
    r8 = (uint64_t)R(s, 0x564);
    // 0x6796b15  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6796b1a  nop

loc_6796b1b:
    // 0x6796b1b  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796b22  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796b25  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796b29  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796b30  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796b36  nop
    // 0x6796b37  mov eax,[r14+0x698]
    rax = *(uint32_t*)(r14 + 0x698);
    // 0x6796b3e  sub eax,[r14+0x690]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x690));
    // 0x6796b45  shr eax,1
    rax = (uint32_t)rax >> 1;
    // 0x6796b47  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796b49  mov [rbp+0x14C],ax
    *(uint16_t*)R(s, 0x14C) = (uint16_t)rax;
    // 0x6796b50  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796b57  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796b5a  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796b5e  mov dl,0x4A
    dl = 0x4A;
    // 0x6796b60  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796b66  nop
    // 0x6796b67  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796b6d  mov rdx,[r14+0x638]
    rdx = *(uint64_t*)(r14 + 0x638);
    // 0x6796b74  cmp rdx,[r14+0x640]
    // 0x6796b7b  je 0x6796DA1
    if (rdx == *(uint64_t*)(r14 + 0x640)) goto loc_6796da1;
    // 0x6796b81  mov eax,[rbp+0x560]
    rax = *(uint32_t*)R(s, 0x560);
    // 0x6796b87  mov [rdx],eax
    *(uint32_t*)rdx = (uint32_t)rax;
    // 0x6796b89  add qword ptr [r14+0x638],4
    *(uint64_t*)(r14 + 0x638) += 4;
    // 0x6796b91  jmp 0x6796DB8
    goto loc_6796db8;

loc_6796b96:
    // 0x6796b96  mov rcx,r14
    rcx = r14;
    // 0x6796b99  mov r8,r15
    r8 = r15;
    // 0x6796b9c  call 0x5ABA6D0
    boundary::sub_5aba6d0((void*)rcx, (void*)r8);
    // 0x6796ba1  nop

loc_6796ba2:
    // 0x6796ba2  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796ba9  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796bac  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796bb0  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796bb7  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796bbd  nop
    // 0x6796bbe  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x6796bc5  call 0x67E1660
    sub_67e1660((void*)rcx);
    // 0x6796bca  lea rcx,[rbp+0x370]
    rcx = (uint64_t)R(s, 0x370);
    // 0x6796bd1  jmp 0x679A260
    s.rdi = rdi;
    return Chunk3Exit::Exit_679A260;

loc_6796bd6:
    // 0x6796bd6  mov rcx,r15
    rcx = r15;
    // 0x6796bd9  lea r8,[rbp+0x110]
    r8 = (uint64_t)R(s, 0x110);
    // 0x6796be0  call 0x5ABA6D0
    boundary::sub_5aba6d0((void*)rcx, (void*)r8);
    // 0x6796be5  nop

loc_6796be6:
    // 0x6796be6  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796bed  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796bf0  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796bf4  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796bfb  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796c01  nop
    // 0x6796c02  cmp byte ptr [rbp+0x6D8],1
    // 0x6796c09  jne short 0x6796C5D
    if (*(uint8_t*)R(s, 0x6D8) != 1) goto loc_6796c5d;
    // 0x6796c0b  mov rcx,[rbp+0x698]
    rcx = *(uint64_t*)R(s, 0x698);
    // 0x6796c12  test rcx,rcx
    // 0x6796c15  je short 0x6796C5D
    if (rcx == 0) goto loc_6796c5d;
    // 0x6796c17  mov rdx,[rbp+0x6A8]
    rdx = *(uint64_t*)R(s, 0x6A8);
    // 0x6796c1e  sub rdx,rcx
    rdx -= rcx;
    // 0x6796c21  cmp rdx,0x1000
    // 0x6796c28  jb short 0x6796C46
    if (rdx < 0x1000) goto loc_6796c46;
    // 0x6796c2a  mov rax,[rcx-8]
    rax = *(uint64_t*)(rcx - 8);
    // 0x6796c2e  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0x6796c32  sub rcx,rax
    rcx -= rax;
    // 0x6796c35  cmp rcx,0x20
    // 0x6796c39  jae 0x679A3F7
    if (rcx >= 0x20) { s.rdi = rdi; return Chunk3Exit::Exit_679A3F7; }
    // 0x6796c3f  or rdx,0x27
    rdx |= 0x27;
    // 0x6796c43  mov rcx,rax
    rcx = rax;

loc_6796c46:
    // 0x6796c46  call 0xE935700
    boundary::sub_e935700((void*)rcx, (void*)rdx);
    // 0x6796c4b  lea rax,[rbp+0x698]
    rax = (uint64_t)R(s, 0x698);
    // 0x6796c52  movups [rax],xmm6
    _mm_storeu_ps((float*)rax, xmm6);
    // 0x6796c55  mov qword ptr [rax+0x10],0
    *(uint64_t*)(rax + 0x10) = 0;

loc_6796c5d:
    // 0x6796c5d  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x6796c64  call 0x6791730
    sub_6791730((void*)rcx);
    // 0x6796c69  lea rcx,[rbp+0x370]
    rcx = (uint64_t)R(s, 0x370);
    // 0x6796c70  call 0x67E1660
    sub_67e1660((void*)rcx);
    // 0x6796c75  test r14,r14
    // 0x6796c78  je short 0x6796CA7
    if (r14 == 0) goto loc_6796ca7;

loc_6796c7a:
    // 0x6796c7a  lock dec dword ptr [r14+8]
    if (_InterlockedDecrement((volatile LONG*)((uint8_t*)r14 + 8)) != 0) goto loc_6796ca7;
    // 0x6796c7f  jne short 0x6796CA7
    // 0x6796c81  mov rax,[r14]
    rax = *(uint64_t*)r14;
    // 0x6796c84  mov rax,[rax]
    rax = *(uint64_t*)rax;
    // 0x6796c87  mov rcx,r14
    rcx = r14;
    // 0x6796c8a  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796c90  lock dec dword ptr [r14+0xC]
    if (_InterlockedDecrement((volatile LONG*)((uint8_t*)r14 + 0xC)) != 0) goto loc_6796ca7;
    // 0x6796c95  jne short 0x6796CA7
    // 0x6796c97  mov rax,[r14]
    rax = *(uint64_t*)r14;
    // 0x6796c9a  mov rax,[rax+8]
    rax = *(uint64_t*)(rax + 8);
    // 0x6796c9e  mov rcx,r14
    rcx = r14;
    // 0x6796ca1  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);

loc_6796ca7:
    // 0x6796ca7  mov rdi,[rbp+0x2A8]
    rdi = *(uint64_t*)R(s, 0x2A8);
    // 0x6796cae  test rdi,rdi
    // 0x6796cb1  je short 0x6796CDE
    if (rdi == 0) goto loc_6796cde;
    // 0x6796cb3  lock dec dword ptr [rdi+8]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 8)) != 0) goto loc_6796cde;
    // 0x6796cb7  jne short 0x6796CDE
    // 0x6796cb9  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796cbc  mov rax,[rax]
    rax = *(uint64_t*)rax;
    // 0x6796cbf  mov rcx,rdi
    rcx = rdi;
    // 0x6796cc2  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796cc8  lock dec dword ptr [rdi+0xC]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 0xC)) != 0) goto loc_6796cde;
    // 0x6796ccc  jne short 0x6796CDE
    // 0x6796cce  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796cd1  mov rax,[rax+8]
    rax = *(uint64_t*)(rax + 8);
    // 0x6796cd5  mov rcx,rdi
    rcx = rdi;
    // 0x6796cd8  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);

loc_6796cde:
    // 0x6796cde  mov rdi,[rbp+0x7A8]
    rdi = *(uint64_t*)R(s, 0x7A8);
    // 0x6796ce5  test rdi,rdi
    // 0x6796ce8  je short 0x6796D15
    if (rdi == 0) goto loc_6796d15;
    // 0x6796cea  lock dec dword ptr [rdi+8]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 8)) != 0) goto loc_6796d15;
    // 0x6796cee  jne short 0x6796D15
    // 0x6796cf0  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796cf3  mov rax,[rax]
    rax = *(uint64_t*)rax;
    // 0x6796cf6  mov rcx,rdi
    rcx = rdi;
    // 0x6796cf9  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796cff  lock dec dword ptr [rdi+0xC]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 0xC)) != 0) goto loc_6796d15;
    // 0x6796d03  jne short 0x6796D15
    // 0x6796d05  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796d08  mov rax,[rax+8]
    rax = *(uint64_t*)(rax + 8);
    // 0x6796d0c  mov rcx,rdi
    rcx = rdi;
    // 0x6796d0f  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);

loc_6796d15:
    // 0x6796d15  mov rdi,[rbp+0x798]
    rdi = *(uint64_t*)R(s, 0x798);
    // 0x6796d1c  test rdi,rdi
    // 0x6796d1f  je short 0x6796D4C
    if (rdi == 0) goto loc_6796d4c;
    // 0x6796d21  lock dec dword ptr [rdi+8]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 8)) != 0) goto loc_6796d4c;
    // 0x6796d25  jne short 0x6796D4C
    // 0x6796d27  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796d2a  mov rax,[rax]
    rax = *(uint64_t*)rax;
    // 0x6796d2d  mov rcx,rdi
    rcx = rdi;
    // 0x6796d30  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796d36  lock dec dword ptr [rdi+0xC]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 0xC)) != 0) goto loc_6796d4c;
    // 0x6796d3a  jne short 0x6796D4C
    // 0x6796d3c  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796d3f  mov rax,[rax+8]
    rax = *(uint64_t*)(rax + 8);
    // 0x6796d43  mov rcx,rdi
    rcx = rdi;
    // 0x6796d46  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);

loc_6796d4c:
    // 0x6796d4c  mov rdi,[rbp+0x768]
    rdi = *(uint64_t*)R(s, 0x768);
    // 0x6796d53  test rdi,rdi
    // 0x6796d56  je 0x679781C
    if (rdi == 0) { s.rdi = rdi; return Chunk3Exit::Exit_679781C; }
    // 0x6796d5c  lock dec dword ptr [rdi+8]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 8)) != 0) { s.rdi = rdi; return Chunk3Exit::Exit_679781C; }
    // 0x6796d60  jne 0x679781C
    // 0x6796d66  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796d69  mov rax,[rax]
    rax = *(uint64_t*)rax;
    // 0x6796d6c  mov rcx,rdi
    rcx = rdi;
    // 0x6796d6f  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796d75  lock dec dword ptr [rdi+0xC]
    if (_InterlockedDecrement((volatile LONG*)(rdi + 0xC)) != 0) { s.rdi = rdi; return Chunk3Exit::Exit_679781C; }
    // 0x6796d79  jne 0x679781C
    // 0x6796d7f  mov rax,[rdi]
    rax = *(uint64_t*)rdi;
    // 0x6796d82  mov rax,[rax+8]
    rax = *(uint64_t*)(rax + 8);
    // 0x6796d86  mov rcx,rdi
    rcx = rdi;
    // 0x6796d89  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796d8f  cmp byte ptr [rbp+0x80],3
    // 0x6796d96  je 0x679A26E
    if (*(uint8_t*)R(s, 0x80) == 3) { s.rdi = rdi; return Chunk3Exit::Exit_679A26E; }
    // 0x6796d9c  jmp 0x679A2B0
    s.rdi = rdi;
    return Chunk3Exit::Exit_679A2B0;

loc_6796da1:
    // 0x6796da1  mov rcx,r14
    rcx = r14;
    // 0x6796da4  add rcx,0x630
    rcx += 0x630;
    // 0x6796dab  lea r8,[rbp+0x560]
    r8 = (uint64_t)R(s, 0x560);
    // 0x6796db2  call 0x14DB710
    boundary::sub_14db710((void*)rcx, (void*)r8);
    // 0x6796db7  nop

loc_6796db8:
    // 0x6796db8  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796dbf  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796dc2  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796dc6  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796dcd  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796dd3  nop
    // 0x6796dd4  mov rax,0x100000006C07043
    rax = 0x100000006C07043ull;
    // 0x6796dde  mov [rbp+0x110],rax
    *(uint64_t*)R(s, 0x110) = rax;
    // 0x6796de5  mov eax,[r14+0x638]
    rax = *(uint32_t*)(r14 + 0x638);
    // 0x6796dec  sub eax,[r14+0x630]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x630));
    // 0x6796df3  shr eax,2
    rax = (uint32_t)rax >> 2;
    // 0x6796df6  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6796df8  mov [rbp+0x154],ax
    *(uint16_t*)R(s, 0x154) = (uint16_t)rax;
    // 0x6796dff  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796e06  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796e09  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796e0d  mov dl,0x4A
    dl = 0x4A;
    // 0x6796e0f  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796e15  nop
    // 0x6796e16  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6796e1c  mov rdx,[r14+8]
    rdx = *(uint64_t*)(r14 + 8);
    // 0x6796e20  cmp rdx,[r14+0x10]
    // 0x6796e24  je short 0x6796E41
    if (rdx == *(uint64_t*)(r14 + 0x10)) goto loc_6796e41;
    // 0x6796e26  mov r8d,0xC8
    r8 = 0xC8;
    // 0x6796e2c  mov rcx,rdx
    rcx = rdx;
    // 0x6796e2f  mov rdx,r15
    rdx = r15;
    // 0x6796e32  call 0xEEC6EC0
    boundary::sub_eec6ec0((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6796e37  add qword ptr [r14+8],0xC8
    *(uint64_t*)(r14 + 8) += 0xC8;
    // 0x6796e3f  jmp short 0x6796E4D
    goto loc_6796e4d;

loc_6796e41:
    // 0x6796e41  mov rcx,r14
    rcx = r14;
    // 0x6796e44  mov r8,r15
    r8 = r15;
    // 0x6796e47  call 0x5ABA6D0
    boundary::sub_5aba6d0((void*)rcx, (void*)r8);
    // 0x6796e4c  nop

loc_6796e4d:
    // 0x6796e4d  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6796e54  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796e57  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6796e5b  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6796e62  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6796e68  nop
    // 0x6796e69  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x6796e70  call 0x67E40A0
    sub_67e40a0((void*)rcx);
    // 0x6796e75  jmp 0x6797810
    s.rdi = rdi;
    return Chunk3Exit::Exit_6797810;

loc_6796e7a:
    // 0x6796e7a  lea rcx,[rbp+0x510]
    rcx = (uint64_t)R(s, 0x510);
    // 0x6796e81  mov rdx,r15
    rdx = r15;
    // 0x6796e84  call 0x67A75D0
    sub_67a75d0((void*)rcx, (void*)rdx);
    // 0x6796e89  nop
    // 0x6796e8a  lea rcx,[rbp+0x370]
    rcx = (uint64_t)R(s, 0x370);
    // 0x6796e91  lea rdx,[rbp+0x1F0]
    rdx = (uint64_t)R(s, 0x1F0);
    // 0x6796e98  lea r8,[rbp+0x198]
    r8 = (uint64_t)R(s, 0x198);
    // 0x6796e9f  mov r9,r15
    r9 = r15;
    // 0x6796ea2  call 0x678F640
    sub_678f640((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x6796ea7  nop
    // 0x6796ea8  mov eax,[r13+0x60]
    rax = *(uint32_t*)(r13 + 0x60);
    // 0x6796eac  lea rcx,[rbp+0x4A8]
    rcx = (uint64_t)R(s, 0x4A8);
    // 0x6796eb3  mov [rcx+0x10],eax
    *(uint32_t*)(rcx + 0x10) = (uint32_t)rax;
    // 0x6796eb6  movups xmm0,[r13+0x50]
    xmm0 = _mm_loadu_ps((float*)(r13 + 0x50));
    // 0x6796ebb  movups [rcx],xmm0
    _mm_storeu_ps((float*)rcx, xmm0);
    // 0x6796ebe  movzx eax,byte ptr [rbp+0x254]
    rax = *(uint8_t*)R(s, 0x254);
    // 0x6796ec5  mov [rbp+0x4BC],al
    *(uint8_t*)R(s, 0x4BC) = (uint8_t)rax;
    // 0x6796ecb  movups xmm0,[rbp+0x258]
    xmm0 = _mm_loadu_ps((float*)R(s, 0x258));
    // 0x6796ed2  movups [rbp+0x4C0],xmm0
    _mm_storeu_ps((float*)R(s, 0x4C0), xmm0);
    // 0x6796ed9  movups xmm0,[r13+0x78]
    xmm0 = _mm_loadu_ps((float*)(r13 + 0x78));
    // 0x6796ede  movups xmm1,[r13+0x88]
    xmm1 = _mm_loadu_ps((float*)(r13 + 0x88));
    // 0x6796ee6  movups xmm2,[r13+0x97]
    xmm2 = _mm_loadu_ps((float*)(r13 + 0x97));
    // 0x6796eee  movups [rbx+0x9F],xmm2
    _mm_storeu_ps((float*)(rbx + 0x9F), xmm2);
    // 0x6796ef5  movups [rbx+0x90],xmm1
    _mm_storeu_ps((float*)(rbx + 0x90), xmm1);
    // 0x6796efc  movups [rbx+0x80],xmm0
    _mm_storeu_ps((float*)(rbx + 0x80), xmm0);
    // 0x6796f03  movzx eax,word ptr [rbp+0x298]
    rax = *(uint16_t*)R(s, 0x298);
    // 0x6796f0a  mov [rbp+0x500],ax
    *(uint16_t*)R(s, 0x500) = (uint16_t)rax;
    // 0x6796f11  mov rax,[rbp+0x748]
    rax = *(uint64_t*)R(s, 0x748);
    // 0x6796f18  mov r8,[rax+0x480]
    r8 = *(uint64_t*)(rax + 0x480);
    // 0x6796f1f  mov rax,[rax+0x488]
    rax = *(uint64_t*)(rax + 0x488);
    // 0x6796f26  mov rdx,rax
    rdx = rax;
    // 0x6796f29  sub rdx,r8
    rdx -= r8;
    // 0x6796f2c  cmp rdx,0xFFFFFFFFFFFFFFD0
    // 0x6796f30  je 0x679A3CF
    if (rdx == 0xFFFFFFFFFFFFFFD0ull) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x6796f36  test r8,r8
    // 0x6796f39  setne cl
    cl = (r8 != 0) ? 1 : 0;
    // 0x6796f3c  test rax,rax
    // 0x6796f3f  sete r9b
    r9b = (rax == 0) ? 1 : 0;
    // 0x6796f43  or r9b,cl
    r9b |= cl;
    // 0x6796f46  je 0x679A3CF
    if (r9b == 0) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x6796f4c  cmp rax,r8
    // 0x6796f4f  je 0x6798389
    if (rax == r8) { s.rdi = rdi; return Chunk3Exit::Exit_6798389; }
    // 0x6796f55  mov rax,[rbp+0x758]
    rax = *(uint64_t*)R(s, 0x758);
    // 0x6796f5c  cmp qword ptr [rax],0
    // 0x6796f60  je 0x6798389
    if (*(uint64_t*)rax == 0) { s.rdi = rdi; return Chunk3Exit::Exit_6798389; }
    // 0x6796f66  sar rdx,4
    rdx = (uint64_t)((int64_t)rdx >> 4);
    // 0x6796f6a  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABull;
    // 0x6796f74  imul rdx,rax
    rdx = (uint64_t)((int64_t)rdx * (int64_t)rax);
    // 0x6796f78  mov dword ptr [rsp+0x20],0x41800000
    // (stack argument [rsp+0x20])
    // 0x6796f80  lea rcx,[rbp+0x7D0]
    rcx = (uint64_t)R(s, 0x7D0);
    // 0x6796f87  lea r9,[rbp+0x530]
    r9 = (uint64_t)R(s, 0x530);
    // 0x6796f8e  call 0x6769EE0
    sub_6769ee0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x6796f93  nop
    // 0x6796f94  mov rax,[rbp+0x7D0]
    rax = *(uint64_t*)R(s, 0x7D0);
    // 0x6796f9b  mov rcx,[rbp+0x7D8]
    rcx = *(uint64_t*)R(s, 0x7D8);
    // 0x6796fa2  mov r14,rax
    r14 = rax;
    // 0x6796fa5  mov [rbp+0x808],rax
    *(uint64_t*)R(s, 0x808) = rax;
    // 0x6796fac  mov [rbp+0x558],rcx
    *(uint64_t*)R(s, 0x558) = rcx;
    // 0x6796fb3  cmp rax,rcx
    // 0x6796fb6  je 0x67982F6
    if (rax == rcx) { s.rdi = rdi; return Chunk3Exit::Exit_67982F6; }
    // 0x6796fbc  mov rax,[rbp+0x758]
    rax = *(uint64_t*)R(s, 0x758);
    // 0x6796fc3  mov rcx,[rax]
    rcx = *(uint64_t*)rax;
    // 0x6796fc6  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6796fc9  mov rax,[rax+0x48]
    rax = *(uint64_t*)(rax + 0x48);
    // 0x6796fcd  lea rdx,[rbp+0x2A0]
    rdx = (uint64_t)R(s, 0x2A0);
    // 0x6796fd4  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), (uint8_t)dl);
    // 0x6796fda  nop
    // 0x6796fdb  mov r14,[rbp+0x7D0]
    r14 = *(uint64_t*)R(s, 0x7D0);
    // 0x6796fe2  mov rdi,[rbp+0x7D8]
    rdi = *(uint64_t*)R(s, 0x7D8);
    // 0x6796fe9  mov rax,rdi
    rax = rdi;
    // 0x6796fec  sub rax,r14
    rax -= r14;
    // 0x6796fef  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x6796ff3  je 0x679A3CF
    if (rax == 0xFFFFFFFFFFFFFFE0ull) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x6796ff9  test r14,r14
    // 0x6796ffc  setne al
    al = (r14 != 0) ? 1 : 0;
    // 0x6796fff  test rdi,rdi
    // 0x6797002  sete cl
    cl = (rdi == 0) ? 1 : 0;
    // 0x6797005  or cl,al
    cl |= al;
    // 0x6797007  je 0x679A3CF
    if (cl == 0) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x679700d  test r14,r14
    // 0x6797010  setne al
    al = (r14 != 0) ? 1 : 0;
    // 0x6797013  cmp rdi,r14
    // 0x6797016  sete cl
    cl = (rdi == r14) ? 1 : 0;
    // 0x6797019  or cl,al
    cl |= al;
    // 0x679701b  je 0x679A3CF
    if (cl == 0) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x6797021  lea rax,[rbp+0x7A0]
    rax = (uint64_t)R(s, 0x7A0);
    // 0x6797028  mov [rbp+0x790],rax
    *(uint64_t*)R(s, 0x790) = rax;
    // 0x679702f  mov rax,0x100000000
    rax = 0x100000000ull;
    // 0x6797039  mov [rbp+0x798],rax
    *(uint64_t*)R(s, 0x798) = rax;
    // 0x6797040  cmp rdi,r14
    // 0x6797043  je short 0x6797070
    if (rdi == r14) goto loc_6797070;
    // 0x6797045  nop [rax+rax]

loc_6797050:
    // 0x6797050  lea rcx,[rbp+0x790]
    rcx = (uint64_t)R(s, 0x790);
    // 0x6797057  lea rdx,[rbp+0x560]
    rdx = (uint64_t)R(s, 0x560);
    // 0x679705e  mov r8,r14
    r8 = r14;
    // 0x6797061  call 0x676A670
    sub_676a670((void*)rcx, (void*)rdx, (void*)r8);
    // 0x6797066  nop
    // 0x6797067  add r14,0x20
    r14 += 0x20;
    // 0x679706b  cmp r14,rdi
    // 0x679706e  jne short 0x6797050
    if (r14 != rdi) goto loc_6797050;

loc_6797070:
    // 0x6797070  lea rax,[rbp+0x770]
    rax = (uint64_t)R(s, 0x770);
    // 0x6797077  mov [rbp+0x760],rax
    *(uint64_t*)R(s, 0x760) = rax;
    // 0x679707e  mov rax,0x100000000
    rax = 0x100000000ull;
    // 0x6797088  mov [rbp+0x768],rax
    *(uint64_t*)R(s, 0x768) = rax;
    // 0x679708f  lea rdi,[rbp+0x760]
    rdi = (uint64_t)R(s, 0x760);
    // 0x6797096  mov rcx,rdi
    rcx = rdi;
    // 0x6797099  lea rdx,[rbp+0x790]
    rdx = (uint64_t)R(s, 0x790);
    // 0x67970a0  call 0x6764990
    sub_6764990((void*)rcx, (void*)rdx);
    // 0x67970a5  nop
    // 0x67970a6  mov [rsp+0x20],rdi
    // (stack argument [rsp+0x20])
    // 0x67970ab  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x67970b2  lea rdx,[rbp+0x458]
    rdx = (uint64_t)R(s, 0x458);
    // 0x67970b9  lea r8,[rbp+0x400]
    r8 = (uint64_t)R(s, 0x400);
    // 0x67970c0  lea r9,[rbp+0x378]
    r9 = (uint64_t)R(s, 0x378);
    // 0x67970c7  call 0x6792570
    sub_6792570((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x67970cc  nop
    // 0x67970cd  lea rcx,[rbp+0x4A8]
    rcx = (uint64_t)R(s, 0x4A8);
    // 0x67970d4  mov eax,[rcx+0x10]
    rax = *(uint32_t*)(rcx + 0x10);
    // 0x67970d7  lea rdx,[rbp+0x6D8]
    rdx = (uint64_t)R(s, 0x6D8);
    // 0x67970de  mov [rdx+0x10],eax
    *(uint32_t*)(rdx + 0x10) = (uint32_t)rax;
    // 0x67970e1  movups xmm0,[rcx]
    xmm0 = _mm_loadu_ps((float*)rcx);
    // 0x67970e4  movups [rdx],xmm0
    _mm_storeu_ps((float*)rdx, xmm0);
    // 0x67970e7  movzx eax,byte ptr [rbp+0x4BC]
    rax = *(uint8_t*)R(s, 0x4BC);
    // 0x67970ee  mov [rbp+0x6EC],al
    *(uint8_t*)R(s, 0x6EC) = (uint8_t)rax;
    // 0x67970f4  movups xmm0,[rbp+0x4C0]
    xmm0 = _mm_loadu_ps((float*)R(s, 0x4C0));
    // 0x67970fb  movups [rbp+0x6F0],xmm0
    _mm_storeu_ps((float*)R(s, 0x6F0), xmm0);
    // 0x6797102  movups xmm0,[rbx+0x80]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x80));
    // 0x6797109  movups xmm1,[rbx+0x90]
    xmm1 = _mm_loadu_ps((float*)(rbx + 0x90));
    // 0x6797110  movups xmm2,[rbx+0x9F]
    xmm2 = _mm_loadu_ps((float*)(rbx + 0x9F));
    // 0x6797117  lea rax,[rbp+0x564]
    rax = (uint64_t)R(s, 0x564);
    // 0x679711e  movups [rax+0x1BB],xmm2
    _mm_storeu_ps((float*)(rax + 0x1BB), xmm2);
    // 0x6797125  movups [rax+0x1AC],xmm1
    _mm_storeu_ps((float*)(rax + 0x1AC), xmm1);
    // 0x679712c  movups [rax+0x19C],xmm0
    _mm_storeu_ps((float*)(rax + 0x19C), xmm0);
    // 0x6797133  movzx eax,word ptr [rbp+0x500]
    rax = *(uint16_t*)R(s, 0x500);
    // 0x679713a  mov [rbp+0x730],ax
    *(uint16_t*)R(s, 0x730) = (uint16_t)rax;
    // 0x6797141  mov rax,[rbp+0x7F8]
    rax = *(uint64_t*)R(s, 0x7F8);
    // 0x6797148  mov rcx,[rax+0x10]
    rcx = *(uint64_t*)(rax + 0x10);
    // 0x679714c  mov eax,0x9D0
    rax = 0x9D0;
    // 0x6797151  add rcx,rax
    rcx += rax;
    // 0x6797154  call 0x5ABA5C0
    r14 = (uint64_t)sub_5aba5c0((void*)rcx);
    // 0x6797159  nop
    // 0x679715a  mov r14,rax
    // (already done)
    // 0x679715d  lea rax,[rbp+0x2A4]
    rax = (uint64_t)R(s, 0x2A4);
    // 0x6797164  movups [rax+0xB4],xmm6
    _mm_storeu_ps((float*)(rax + 0xB4), xmm6);
    // 0x679716b  movups [rax+0xA4],xmm6
    _mm_storeu_ps((float*)(rax + 0xA4), xmm6);
    // 0x6797172  movups [rax+0x94],xmm6
    _mm_storeu_ps((float*)(rax + 0x94), xmm6);
    // 0x6797179  movups [rax+0x84],xmm6
    _mm_storeu_ps((float*)(rax + 0x84), xmm6);
    // 0x6797180  movups [rax+0x74],xmm6
    _mm_storeu_ps((float*)(rax + 0x74), xmm6);
    // 0x6797184  movups [rax+0x64],xmm6
    _mm_storeu_ps((float*)(rax + 0x64), xmm6);
    // 0x6797188  movups [rax+0x54],xmm6
    _mm_storeu_ps((float*)(rax + 0x54), xmm6);
    // 0x679718c  movups [rax+0x44],xmm6
    _mm_storeu_ps((float*)(rax + 0x44), xmm6);
    // 0x6797190  movups [rax+0x34],xmm6
    _mm_storeu_ps((float*)(rax + 0x34), xmm6);
    // 0x6797194  movups [rax+0x24],xmm6
    _mm_storeu_ps((float*)(rax + 0x24), xmm6);
    // 0x6797198  movups [rax+0x14],xmm6
    _mm_storeu_ps((float*)(rax + 0x14), xmm6);
    // 0x679719c  movups [rax+4],xmm6
    _mm_storeu_ps((float*)(rax + 4), xmm6);
    // 0x67971a0  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67971a7  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67971aa  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67971ae  mov dl,0x4A
    dl = 0x4A;
    // 0x67971b0  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67971b6  nop
    // 0x67971b7  mov [rbp+0x817],al
    *(uint8_t*)R(s, 0x817) = (uint8_t)rax;
    // 0x67971bd  mov rdx,[r14+0x8A8]
    rdx = *(uint64_t*)(r14 + 0x8A8);
    // 0x67971c4  cmp rdx,[r14+0x8B0]
    // 0x67971cb  je 0x6797B98
    if (rdx == *(uint64_t*)(r14 + 0x8B0)) { s.rdi = rdi; return Chunk3Exit::Exit_6797B98; }
    // 0x67971d1  movzx eax,word ptr [rbp+0x730]
    rax = *(uint16_t*)R(s, 0x730);
    // 0x67971d8  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)rax;
    // 0x67971db  add qword ptr [r14+0x8A8],2
    *(uint64_t*)(r14 + 0x8A8) += 2;
    // 0x67971e3  jmp 0x6797BAC
    s.rdi = rdi;
    return Chunk3Exit::Exit_6797BAC;

loc_67971e8:
    // 0x67971e8  lea rcx,[rbp+0x510]
    rcx = (uint64_t)R(s, 0x510);
    // 0x67971ef  lea rdx,[rbp+0x370]
    rdx = (uint64_t)R(s, 0x370);
    // 0x67971f6  call 0x67A75D0
    sub_67a75d0((void*)rcx, (void*)rdx);
    // 0x67971fb  nop
    // 0x67971fc  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x6797203  mov rdx,rbx
    rdx = rbx;
    // 0x6797206  lea r8,[rbp+0x3F8]
    r8 = (uint64_t)R(s, 0x3F8);
    // 0x679720d  lea r9,[rbp+0x370]
    r9 = (uint64_t)R(s, 0x370);
    // 0x6797214  call 0x678F640
    sub_678f640((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x6797219  nop
    // 0x679721a  mov eax,[rbx+0x60]
    rax = *(uint32_t*)(rbx + 0x60);
    // 0x679721d  lea rcx,[rbp+0x698]
    rcx = (uint64_t)R(s, 0x698);
    // 0x6797224  mov [rcx+0x10],eax
    *(uint32_t*)(rcx + 0x10) = (uint32_t)rax;
    // 0x6797227  movups xmm0,[rbx+0x50]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x50));
    // 0x679722b  movups [rcx],xmm0
    _mm_storeu_ps((float*)rcx, xmm0);
    // 0x679722e  movzx eax,byte ptr [rbp+0x4B4]
    rax = *(uint8_t*)R(s, 0x4B4);
    // 0x6797235  mov [rbp+0x6AC],al
    *(uint8_t*)R(s, 0x6AC) = (uint8_t)rax;
    // 0x679723b  movups xmm0,[rbp+0x4B8]
    xmm0 = _mm_loadu_ps((float*)R(s, 0x4B8));
    // 0x6797242  movups [rbp+0x6B0],xmm0
    _mm_storeu_ps((float*)R(s, 0x6B0), xmm0);
    // 0x6797249  movups xmm0,[rbx+0x78]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x78));
    // 0x679724d  movups xmm1,[rbx+0x88]
    xmm1 = _mm_loadu_ps((float*)(rbx + 0x88));
    // 0x6797254  movups xmm2,[rbx+0x97]
    xmm2 = _mm_loadu_ps((float*)(rbx + 0x97));
    // 0x679725b  lea rax,[rbp+0x564]
    rax = (uint64_t)R(s, 0x564);
    // 0x6797262  movups [rax+0x17B],xmm2
    _mm_storeu_ps((float*)(rax + 0x17B), xmm2);
    // 0x6797269  movups [rax+0x16C],xmm1
    _mm_storeu_ps((float*)(rax + 0x16C), xmm1);
    // 0x6797270  movups [rax+0x15C],xmm0
    _mm_storeu_ps((float*)(rax + 0x15C), xmm0);
    // 0x6797277  movzx eax,word ptr [rbp+0x4F8]
    rax = *(uint16_t*)R(s, 0x4F8);
    // 0x679727e  mov [rbp+0x6F0],ax
    *(uint16_t*)R(s, 0x6F0) = (uint16_t)rax;
    // 0x6797285  mov rcx,[rbp+0x748]
    rcx = *(uint64_t*)R(s, 0x748);
    // 0x679728c  mov rax,[rcx+0x480]
    rax = *(uint64_t*)(rcx + 0x480);
    // 0x6797293  mov rdx,[rcx+0x488]
    rdx = *(uint64_t*)(rcx + 0x488);
    // 0x679729a  mov rcx,rdx
    rcx = rdx;
    // 0x679729d  sub rcx,rax
    rcx -= rax;
    // 0x67972a0  cmp rcx,0xFFFFFFFFFFFFFFD0
    // 0x67972a4  je 0x679A3CF
    if (rcx == 0xFFFFFFFFFFFFFFD0ull) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x67972aa  test rax,rax
    // 0x67972ad  setne r8b
    r8b = (rax != 0) ? 1 : 0;
    // 0x67972b1  test rdx,rdx
    // 0x67972b4  sete dl
    dl = (rdx == 0) ? 1 : 0;
    // 0x67972b7  or dl,r8b
    dl |= r8b;
    // 0x67972ba  je 0x679A3CF
    if (dl == 0) { s.rdi = rdi; return Chunk3Exit::Exit_679A3CF; }
    // 0x67972c0  sar rcx,4
    rcx = (uint64_t)((int64_t)rcx >> 4);
    // 0x67972c4  mov rdx,0xAAAAAAAAAAAAAAAB
    rdx = 0xAAAAAAAAAAAAAAABull;
    // 0x67972ce  imul rcx,rdx
    rcx = (uint64_t)((int64_t)rcx * (int64_t)rdx);
    // 0x67972d2  mov [rbp+0xF0],rcx
    *(uint64_t*)R(s, 0xF0) = rcx;
    // 0x67972d9  mov [rbp+0xF8],rax
    *(uint64_t*)R(s, 0xF8) = rax;
    // 0x67972e0  lea rdi,[rbp+0x560]
    rdi = (uint64_t)R(s, 0x560);
    // 0x67972e7  mov [rsp+0x20],rdi
    // (stack argument [rsp+0x20])
    // 0x67972ec  mov rcx,[rbp+0x7F8]
    rcx = *(uint64_t*)R(s, 0x7F8);
    // 0x67972f3  lea rdx,[rbp+0xF0]
    rdx = (uint64_t)R(s, 0xF0);
    // 0x67972fa  mov r8,[rbp+0x758]
    r8 = *(uint64_t*)R(s, 0x758);
    // 0x6797301  lea r9,[rbp+0x530]
    r9 = (uint64_t)R(s, 0x530);
    // 0x6797308  call 0x67A8E20
    sub_67a8e20((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x679730d  nop
    // 0x679730e  mov rcx,rdi
    rcx = rdi;
    // 0x6797311  call 0x67E1840
    sub_67e1840((void*)rcx);
    // 0x6797316  lea rcx,[rbp+0x370]
    rcx = (uint64_t)R(s, 0x370);
    // 0x679731d  jmp 0x679A260
    s.rdi = rdi;
    return Chunk3Exit::Exit_679A260;

loc_6797322:
    // 0x6797322  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6797329  lea r8,[rbp+0x6F8]
    r8 = (uint64_t)R(s, 0x6F8);
    // 0x6797330  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6797335  nop
    // 0x6797336  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679733d  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6797340  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6797344  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x679734b  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6797351  nop
    // 0x6797352  mov qword ptr [rbp+0x110],1
    *(uint64_t*)R(s, 0x110) = 1;
    // 0x679735d  mov eax,[r14+0x8A8]
    rax = *(uint32_t*)(r14 + 0x8A8);
    // 0x6797364  sub eax,[r14+0x8A0]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x8A0));
    // 0x679736b  shr eax,1
    rax = (uint32_t)rax >> 1;
    // 0x679736d  dec eax
    rax = (uint32_t)rax - 1;
    // 0x679736f  mov [rbp+0x120],ax
    *(uint16_t*)R(s, 0x120) = (uint16_t)rax;
    // 0x6797376  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x679737d  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6797380  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6797384  mov dl,0x4A
    dl = 0x4A;
    // 0x6797386  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679738c  nop
    // 0x679738d  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6797393  mov rdx,[r14+0x758]
    rdx = *(uint64_t*)(r14 + 0x758);
    // 0x679739a  cmp rdx,[r14+0x760]
    // 0x67973a1  je short 0x679741C
    if (rdx == *(uint64_t*)(r14 + 0x760)) goto loc_679741c;
    // 0x67973a3  lea rcx,[rbp+0x6A0]
    rcx = (uint64_t)R(s, 0x6A0);
    // 0x67973aa  mov eax,[rcx+0x10]
    rax = *(uint32_t*)(rcx + 0x10);
    // 0x67973ad  mov [rdx+0x10],eax
    *(uint32_t*)(rdx + 0x10) = (uint32_t)rax;
    // 0x67973b0  movups xmm0,[rcx]
    xmm0 = _mm_loadu_ps((float*)rcx);
    // 0x67973b3  movups [rdx],xmm0
    _mm_storeu_ps((float*)rdx, xmm0);
    // 0x67973b6  movzx eax,byte ptr [rbp+0x6B4]
    rax = *(uint8_t*)R(s, 0x6B4);
    // 0x67973bd  mov [rdx+0x14],al
    *(uint8_t*)(rdx + 0x14) = (uint8_t)rax;
    // 0x67973c0  movss xmm0,[rbp+0x6B8]
    xmm0 = _mm_load_ss((float*)R(s, 0x6B8));
    // 0x67973c8  movss [rdx+0x18],xmm0
    _mm_store_ss((float*)(rdx + 0x18), xmm0);
    // 0x67973cd  movss xmm0,[rbp+0x6BC]
    xmm0 = _mm_load_ss((float*)R(s, 0x6BC));
    // 0x67973d5  movss [rdx+0x1C],xmm0
    _mm_store_ss((float*)(rdx + 0x1C), xmm0);
    // 0x67973da  movss xmm0,[rbp+0x6C0]
    xmm0 = _mm_load_ss((float*)R(s, 0x6C0));
    // 0x67973e2  movss [rdx+0x20],xmm0
    _mm_store_ss((float*)(rdx + 0x20), xmm0);
    // 0x67973e7  movss xmm0,[rbp+0x6C4]
    xmm0 = _mm_load_ss((float*)R(s, 0x6C4));
    // 0x67973ef  movss [rdx+0x24],xmm0
    _mm_store_ss((float*)(rdx + 0x24), xmm0);
    // 0x67973f4  lea rax,[rbp+0x6C8]
    rax = (uint64_t)R(s, 0x6C8);
    // 0x67973fb  movups xmm0,[rax]
    xmm0 = _mm_loadu_ps((float*)rax);
    // 0x67973fe  movups xmm1,[rax+0x10]
    xmm1 = _mm_loadu_ps((float*)(rax + 0x10));
    // 0x6797402  movups xmm2,[rax+0x1F]
    xmm2 = _mm_loadu_ps((float*)(rax + 0x1F));
    // 0x6797406  movups [rdx+0x28],xmm0
    _mm_storeu_ps((float*)(rdx + 0x28), xmm0);
    // 0x679740a  movups [rdx+0x38],xmm1
    _mm_storeu_ps((float*)(rdx + 0x38), xmm1);
    // 0x679740e  movups [rdx+0x47],xmm2
    _mm_storeu_ps((float*)(rdx + 0x47), xmm2);
    // 0x6797412  add qword ptr [r14+0x758],0x58
    *(uint64_t*)(r14 + 0x758) += 0x58;
    // 0x679741a  jmp short 0x6797430
    goto loc_6797430;

loc_679741c:
    // 0x679741c  lea rcx,[r14+0x750]
    rcx = r14 + 0x750;
    // 0x6797423  lea r8,[rbp+0x6A0]
    r8 = (uint64_t)R(s, 0x6A0);
    // 0x679742a  call 0x6760A80
    sub_6760a80((void*)rcx, (void*)r8);
    // 0x679742f  nop

loc_6797430:
    // 0x6797430  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6797437  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x679743a  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679743e  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6797445  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x679744b  nop
    // 0x679744c  mov eax,[r14+0x758]
    rax = *(uint32_t*)(r14 + 0x758);
    // 0x6797453  sub eax,[r14+0x750]
    rax = (uint32_t)(rax - *(uint32_t*)(r14 + 0x750));
    // 0x679745a  shr eax,3
    rax = (uint32_t)rax >> 3;
    // 0x679745d  imul eax,0xFFFF8BA3
    rax = (uint32_t)((uint32_t)rax * 0xFFFF8BA3u);
    // 0x6797463  dec eax
    rax = (uint32_t)rax - 1;
    // 0x6797465  mov [rbp+0x13C],ax
    *(uint16_t*)R(s, 0x13C) = (uint16_t)rax;
    // 0x679746c  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6797473  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6797476  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x679747a  mov dl,0x4A
    dl = 0x4A;
    // 0x679747c  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6797482  nop
    // 0x6797483  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6797489  mov rdx,[r14+0x890]
    rdx = *(uint64_t*)(r14 + 0x890);
    // 0x6797490  cmp rdx,[r14+0x898]
    // 0x6797497  je short 0x67974A5
    if (rdx == *(uint64_t*)(r14 + 0x898)) { s.rdi = rdi; return Chunk3Exit::Exit_67974A5; }
    // 0x6797499  inc rdx
    rdx++;
    // 0x679749c  mov [r14+0x890],rdx
    *(uint64_t*)(r14 + 0x890) = rdx;
    // 0x67974a3  jmp short 0x67974B2
    s.rdi = rdi;
    return Chunk3Exit::Exit_67974B2;
}

} // namespace native