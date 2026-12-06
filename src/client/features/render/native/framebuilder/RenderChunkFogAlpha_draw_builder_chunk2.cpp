// LIFT 0x6792d90 size 0x7794 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6794526..0x6795ca9

#include "RenderChunkFogAlpha_draw_builder_chunk2.h"

namespace native {

#if 0
0x6794723  call 0x67A75D0
0x6794750  call 0x678E1D0
0x67947BC  call 0x67E23F0
0x6794807  call 0x6791420
0x679488E  call 0x5ABA5C0
0x67948F5  call qword ptr [0xF99FFA0]
0x6794986  call 0x67A75D0
0x67949C8  call 0x6791AF0
0x6794A4C  call 0x5ABA5C0
0x6794AB3  call qword ptr [0xF99FFA0]
0x6794AF9  call 0x1EF6F90
0x6794B14  call qword ptr [0xF99FFA0]
0x6794B4F  call qword ptr [0xF99FFA0]
0x6794C04  call 0x1EF6F90
0x6794C1F  call qword ptr [0xF99FFA0]
0x6794C5A  call qword ptr [0xF99FFA0]
0x6794D05  call 0x1EF6F90
0x6794D20  call qword ptr [0xF99FFA0]
0x6794D5B  call qword ptr [0xF99FFA0]
0x6794E06  call 0x1EF6F90
0x6794E21  call qword ptr [0xF99FFA0]
0x6794E5C  call qword ptr [0xF99FFA0]
0x6794F07  call 0x1EF6F90
0x6794F22  call qword ptr [0xF99FFA0]
0x6794F5D  call qword ptr [0xF99FFA0]
0x6795012  call 0x1EF6F90
0x679502D  call qword ptr [0xF99FFA0]
0x6795068  call qword ptr [0xF99FFA0]
0x679511D  call 0x6760A80
0x6795138  call qword ptr [0xF99FFA0]
0x679516F  call qword ptr [0xF99FFA0]
0x67951AD  call 0x6760A80
0x67951C8  call qword ptr [0xF99FFA0]
0x67951FF  call qword ptr [0xF99FFA0]
0x679523D  call 0x6760A80
0x6795258  call qword ptr [0xF99FFA0]
0x679528F  call qword ptr [0xF99FFA0]
0x67952CD  call 0x6760A80
0x67952E8  call qword ptr [0xF99FFA0]
0x679531F  call qword ptr [0xF99FFA0]
0x679535D  call 0x6760A80
0x6795378  call qword ptr [0xF99FFA0]
0x67953AF  call qword ptr [0xF99FFA0]
0x67953ED  call 0x6760A80
0x6795408  call qword ptr [0xF99FFA0]
0x679543F  call qword ptr [0xF99FFA0]
0x6795476  call 0x6760E60
0x6795491  call qword ptr [0xF99FFA0]
0x67954CA  call qword ptr [0xF99FFA0]
0x67954E4  call 0x675FB30
0x67954FF  call qword ptr [0xF99FFA0]
0x6795534  call 0x675F3B0
0x679556A  call qword ptr [0xF99FFA0]
0x679559F  call 0xE869FF0
0x67955D5  call 0x6760E60
0x67955F0  call qword ptr [0xF99FFA0]
0x6795629  call qword ptr [0xF99FFA0]
0x6795643  call 0x675FB30
0x679565E  call qword ptr [0xF99FFA0]
0x6795693  call 0x675F3B0
0x67956C9  call qword ptr [0xF99FFA0]
0x67956FE  call 0xE869FF0
0x6795734  call 0x6760E60
0x679574F  call qword ptr [0xF99FFA0]
0x679577D  call qword ptr [0xF99FFA0]
0x6795797  call 0x675FB30
0x67957B2  call qword ptr [0xF99FFA0]
0x67957E7  call 0x675F3B0
0x6795828  call qword ptr [0xF99FFA0]
0x679585D  call 0xE869FF0
0x6795893  call 0x6760E60
0x67958AE  call qword ptr [0xF99FFA0]
0x67958DC  call qword ptr [0xF99FFA0]
0x67958F6  call 0x675FB30
0x6795911  call qword ptr [0xF99FFA0]
0x6795946  call 0x675F3B0
0x6795987  call qword ptr [0xF99FFA0]
0x67959BC  call 0xE869FF0
0x67959F2  call 0x6760E60
0x6795A0D  call qword ptr [0xF99FFA0]
0x6795A46  call qword ptr [0xF99FFA0]
0x6795A60  call 0x675FB30
0x6795A7B  call qword ptr [0xF99FFA0]
0x6795AB0  call 0x675F3B0
0x6795AE6  call qword ptr [0xF99FFA0]
0x6795B1B  call 0xE869FF0
0x6795B51  call 0x6760E60
0x6795B6C  call qword ptr [0xF99FFA0]
0x6795B9A  call qword ptr [0xF99FFA0]
0x6795BB4  call 0x675FB30
0x6795BCF  call qword ptr [0xF99FFA0]
0x6795C04  call 0x675F3B0
0x6795C45  call qword ptr [0xF99FFA0]
0x6795C7A  call 0xE869FF0
0x6795CBA  call 0x6760710
0x6795CD5  call qword ptr [0xF99FFA0]
0x6795D17  call qword ptr [0xF99FFA0]
0x6795D4F  call 0x6760710
#endif

static inline Chunk2Exit RenderChunkFogAlpha_Chunk2_Execute(RenderChunkFogAlpha_Chunk2_State& s) {
    using vendor_fn = void(*)(void*, uint8_t);

    // Initialize local register state from chunk state
    uint64_t& rbp = s.rbp;
    uint64_t& rsi = s.rsi;
    uint64_t& rbx = s.rbx;
    uint64_t& r13 = s.r13;
    uint64_t& r14 = s.r14;
    uint64_t& r15 = s.r15;
    uint64_t rdi = s.rdi;  // local copy, written back on exit

    // // 0x6794526..0x679459B
    // 0x6794526  xor ecx,ecx
    uint64_t rcx = 0;
    // 0x6794528  mov r8,[rsi+0xC8]
    uint64_t r8 = *(uint64_t*)(rsi + 0xC8);
    // 0x679452F  mov [rbp+0x790],r8
    *(uint64_t*)R(s, 0x790) = r8;
    // 0x6794536  mov [rbp+0x798],rcx
    *(uint64_t*)R(s, 0x798) = rcx;
    // 0x679453D  lea r8,[rbp+0x7A0]
    r8 = (uint64_t)R(s, 0x7A0);
    // 0x6794544  movups [r8],xmm6
    _mm_storeu_ps((float*)r8, _mm_setzero_ps()); // xmm6 is zero (saved in prologue)
    // 0x6794548  test rdx,rdx
    // 0x679454B  je short 0x679459C
    if (rdx == 0) goto loc_679459C;
    // 0x679454D  lock inc dword ptr [rdx+8]
    _InterlockedIncrement((volatile LONG*)((uint8_t*)rdx + 8));
    // 0x6794551  mov rdx,[rbp+0x768]
    rdx = *(uint64_t*)R(s, 0x768);
    // 0x6794558  mov rcx,[rbp+0x798]
    rcx = *(uint64_t*)R(s, 0x798);
    // 0x679455F  jmp short 0x679459E
    goto loc_679459E;

loc_6794561:
    // 0x6794561  xor ecx,ecx
    rcx = 0;
    // 0x6794563  mov r8,[rsi+0xC8]
    r8 = *(uint64_t*)(rsi + 0xC8);
    // 0x679456A  mov [rbp+0x790],r8
    *(uint64_t*)R(s, 0x790) = r8;
    // 0x6794571  mov [rbp+0x798],rcx
    *(uint64_t*)R(s, 0x798) = rcx;
    // 0x6794578  lea r8,[rbp+0x7A0]
    r8 = (uint64_t)R(s, 0x7A0);
    // 0x679457F  movups [r8],xmm6
    _mm_storeu_ps((float*)r8, _mm_setzero_ps());
    // 0x6794583  test rdx,rdx
    // 0x6794586  je short 0x67945F2
    if (rdx == 0) goto loc_67945F2;
    // 0x6794588  lock inc dword ptr [rdx+8]
    _InterlockedIncrement((volatile LONG*)((uint8_t*)rdx + 8));
    // 0x679458C  mov rdx,[rbp+0x768]
    rdx = *(uint64_t*)R(s, 0x768);
    // 0x6794593  mov rcx,[rbp+0x798]
    rcx = *(uint64_t*)R(s, 0x798);
    // 0x679459A  jmp short 0x67945F4
    goto loc_67945F4;

loc_679459C:
    // 0x679459C  xor edx,edx
    rdx = 0;

loc_679459E:
    // 0x679459E  mov r8,[rbp+0x760]
    r8 = *(uint64_t*)R(s, 0x760);
    // 0x67945A5  mov [rbp+0x7A0],r8
    *(uint64_t*)R(s, 0x7A0) = r8;
    // 0x67945AC  mov [rbp+0x7A8],rdx
    *(uint64_t*)R(s, 0x7A8) = rdx;
    // 0x67945B3  lea r10,[rbp+0x770]
    uint64_t r10 = (uint64_t)R(s, 0x770);
    // 0x67945BA  mov r8,[r10+0x10]
    r8 = *(uint64_t*)(r10 + 0x10);
    // 0x67945BE  lea r9,[rbp+0x7A0]
    uint64_t r9 = (uint64_t)R(s, 0x7A0);
    // 0x67945C5  mov [r9+0x20],r8
    *(uint64_t*)(r9 + 0x20) = r8;
    // 0x67945C9  movups xmm0,[r10]
    __m128 xmm0 = _mm_loadu_ps((float*)r10);
    // 0x67945CD  movups [r9+0x10],xmm0
    _mm_storeu_ps((float*)(r9 + 0x10), xmm0);
    // 0x67945D2  movaps [rbp+0x2A0],xmm6
    _mm_store_ps((float*)R(s, 0x2A0), _mm_setzero_ps());
    // 0x67945D9  test rcx,rcx
    // 0x67945DC  je short 0x6794648
    if (rcx == 0) goto loc_6794648;
    // 0x67945DE  lock inc dword ptr [rcx+8]
    _InterlockedIncrement((volatile LONG*)((uint8_t*)rcx + 8));
    // 0x67945E2  mov rcx,[rbp+0x798]
    rcx = *(uint64_t*)R(s, 0x798);
    // 0x67945E9  mov rdx,[rbp+0x7A8]
    rdx = *(uint64_t*)R(s, 0x7A8);
    // 0x67945F0  jmp short 0x679464A
    goto loc_679464A;

loc_67945F2:
    // 0x67945F2  xor edx,edx
    rdx = 0;

loc_67945F4:
    // 0x67945F4  mov r8,[rbp+0x760]
    r8 = *(uint64_t*)R(s, 0x760);
    // 0x67945FB  mov [rbp+0x7A0],r8
    *(uint64_t*)R(s, 0x7A0) = r8;
    // 0x6794602  mov [rbp+0x7A8],rdx
    *(uint64_t*)R(s, 0x7A8) = rdx;
    // 0x6794609  lea r10,[rbp+0x770]
    r10 = (uint64_t)R(s, 0x770);
    // 0x6794610  mov r8,[r10+0x10]
    r8 = *(uint64_t*)(r10 + 0x10);
    // 0x6794614  lea r9,[rbp+0x7A0]
    r9 = (uint64_t)R(s, 0x7A0);
    // 0x679461B  mov [r9+0x20],r8
    *(uint64_t*)(r9 + 0x20) = r8;
    // 0x679461F  movups xmm0,[r10]
    xmm0 = _mm_loadu_ps((float*)r10);
    // 0x6794623  movups [r9+0x10],xmm0
    _mm_storeu_ps((float*)(r9 + 0x10), xmm0);
    // 0x6794628  movaps [rbp+0x2A0],xmm6
    _mm_store_ps((float*)R(s, 0x2A0), _mm_setzero_ps());
    // 0x679462F  test rcx,rcx
    // 0x6794632  je short 0x679467C
    if (rcx == 0) goto loc_679467C;
    // 0x6794634  lock inc dword ptr [rcx+8]
    _InterlockedIncrement((volatile LONG*)((uint8_t*)rcx + 8));
    // 0x6794638  mov r14,[rbp+0x7A8]
    r14 = *(uint64_t*)R(s, 0x7A8);
    // 0x6794646  jmp short 0x679467E
    goto loc_679467E;

loc_6794648:
    // 0x6794648  xor ecx,ecx
    rcx = 0;

loc_679464A:
    // 0x679464A  mov r8,[rbp+0x790]
    r8 = *(uint64_t*)R(s, 0x790);
    // 0x6794651  mov [rbp+0x2A0],r8
    *(uint64_t*)R(s, 0x2A0) = r8;
    // 0x6794658  mov [rbp+0x2A8],rcx
    *(uint64_t*)R(s, 0x2A8) = rcx;
    // 0x679465F  lea rcx,[rbp+0x2A4]
    rcx = (uint64_t)R(s, 0x2A4);
    // 0x6794666  movups [rcx+0xC],xmm6
    _mm_storeu_ps((float*)(rcx + 0xC), _mm_setzero_ps());
    // 0x679466A  test rdx,rdx
    // 0x679466D  je short 0x67946B7
    if (rdx == 0) goto loc_67946B7;
    // 0x679466F  lock inc dword ptr [rdx+8]
    _InterlockedIncrement((volatile LONG*)((uint8_t*)rdx + 8));
    // 0x6794673  mov r14,[rbp+0x7A8]
    r14 = *(uint64_t*)R(s, 0x7A8);
    // 0x679467A  jmp short 0x67946BA
    goto loc_67946BA;

loc_679467C:
    // 0x679467C  xor ecx,ecx
    rcx = 0;

loc_679467E:
    // 0x679467E  mov r8,[rbp+0x790]
    r8 = *(uint64_t*)R(s, 0x790);
    // 0x6794685  mov [rbp+0x2A0],r8
    *(uint64_t*)R(s, 0x2A0) = r8;
    // 0x679468C  mov [rbp+0x2A8],rcx
    *(uint64_t*)R(s, 0x2A8) = rcx;
    // 0x6794693  lea rcx,[rbp+0x2A4]
    rcx = (uint64_t)R(s, 0x2A4);
    // 0x679469A  movups [rcx+0xC],xmm6
    _mm_storeu_ps((float*)(rcx + 0xC), _mm_setzero_ps());
    // 0x679469E  test rdx,rdx
    // 0x67946A1  je 0x679492D
    if (rdx == 0) goto loc_679492D;
    // 0x67946A7  lock inc dword ptr [rdx+8]
    _InterlockedIncrement((volatile LONG*)((uint8_t*)rdx + 8));
    // 0x67946AB  mov r14,[rbp+0x7A8]
    r14 = *(uint64_t*)R(s, 0x7A8);
    // 0x67946B2  jmp 0x6794930
    goto loc_6794930;

loc_67946B7:
    // 0x67946B7  xor r14d,r14d
    r14 = 0;

loc_67946BA:
    // 0x67946BA  mov rcx,[rbp+0x7A0]
    rcx = *(uint64_t*)R(s, 0x7A0);
    // 0x67946C1  mov [rbp+0x2B0],rcx
    *(uint64_t*)R(s, 0x2B0) = rcx;
    // 0x67946C8  mov [rbp+0x2B8],r14
    *(uint64_t*)R(s, 0x2B8) = r14;
    // 0x67946CF  lea rdx,[rbp+0x7A0]
    rdx = (uint64_t)R(s, 0x7A0);
    // 0x67946D6  mov rcx,[rdx+0x20]
    rcx = *(uint64_t*)(rdx + 0x20);
    // 0x67946DA  lea r8,[rbp+0x2A4]
    r8 = (uint64_t)R(s, 0x2A4);
    // 0x67946E1  mov [r8+0x2C],rcx
    *(uint64_t*)(r8 + 0x2C) = rcx;
    // 0x67946E5  movups xmm0,[rdx+0x10]
    xmm0 = _mm_loadu_ps((float*)(rdx + 0x10));
    // 0x67946E9  movups [r8+0x1C],xmm0
    _mm_storeu_ps((float*)(r8 + 0x1C), xmm0);
    // 0x67946EE  mov dword ptr [rbp+0x2D8],1
    *(uint32_t*)R(s, 0x2D8) = 1;
    // 0x67946F8  mov [rbp+0x2E0],ax
    *(uint16_t*)R(s, 0x2E0) = (uint16_t)rax; // ax from previous (uninitialized? but original uses ax)
    // 0x67946FF  addss xmm12,xmm13
    // 0x6794704  addps xmm15,xmm14
    // 0x6794708  movlps [rbp+0x7D0],xmm15
    *(uint64_t*)R(s, 0x7D0) = _mm_cvtsi128_si64(_mm_castps_si128(xmm15));
    // 0x6794710  movss [rbp+0x7D8],xmm12
    *(float*)R(s, 0x7D8) = _mm_cvtss_f32(xmm12);
    // 0x6794719  lea rcx,[rbp+0x510]
    rcx = (uint64_t)R(s, 0x510);
    // 0x6794720  mov rdx,r15
    rdx = r15;
    // 0x6794723  call 0x67A75D0
    sub_67a75d0((void*)rcx, (void*)rdx);
    // 0x6794728  nop
    // 0x6794729  lea rax,[rbp+0x7D0]
    rax = (uint64_t)R(s, 0x7D0);
    // 0x6794730  mov [rsp+0x20],rax
    // (stack argument for next call)
    // 0x6794735  lea rdi,[rbp+0x370]
    rdi = (uint64_t)R(s, 0x370);
    // 0x679473C  mov rcx,rdi
    rcx = rdi;
    // 0x679473F  lea rdx,[rbp+0x1F0]
    rdx = (uint64_t)R(s, 0x1F0);
    // 0x6794746  lea r8,[rbp+0x198]
    r8 = (uint64_t)R(s, 0x198);
    // 0x679474D  mov r9,r15
    r9 = r15;
    // 0x6794750  call 0x678E1D0
    sub_678e1d0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x6794755  nop
    // 0x6794756  mov eax,[r13+0x60]
    uint32_t eax = *(uint32_t*)(r13 + 0x60);
    // 0x679475A  mov [rbx+0x70],eax
    *(uint32_t*)(rbx + 0x70) = eax;
    // 0x679475D  movups xmm0,[r13+0x50]
    xmm0 = _mm_loadu_ps((float*)(r13 + 0x50));
    // 0x6794762  movups [rbx+0x60],xmm0
    _mm_storeu_ps((float*)(rbx + 0x60), xmm0);
    // 0x6794766  movzx eax,byte ptr [rbp+0x254]
    eax = *(uint8_t*)R(s, 0x254);
    // 0x679476D  mov [rbp+0x4C4],al
    *(uint8_t*)R(s, 0x4C4) = (uint8_t)eax;
    // 0x6794773  movups xmm0,[rbp+0x258]
    xmm0 = _mm_loadu_ps((float*)R(s, 0x258));
    // 0x679477A  movups [rbp+0x4C8],xmm0
    _mm_storeu_ps((float*)R(s, 0x4C8), xmm0);
    // 0x6794781  movups xmm0,[r13+0x78]
    xmm0 = _mm_loadu_ps((float*)(r13 + 0x78));
    // 0x6794786  movups xmm1,[r13+0x88]
    __m128 xmm1 = _mm_loadu_ps((float*)(r13 + 0x88));
    // 0x679478E  movups xmm2,[r13+0x97]
    __m128 xmm2 = _mm_loadu_ps((float*)(r13 + 0x97));
    // 0x6794796  movups [rbx+0xA7],xmm2
    _mm_storeu_ps((float*)(rbx + 0xA7), xmm2);
    // 0x679479D  movups [rbx+0x98],xmm1
    _mm_storeu_ps((float*)(rbx + 0x98), xmm1);
    // 0x67947A4  movups [rbx+0x88],xmm0
    _mm_storeu_ps((float*)(rbx + 0x88), xmm0);
    // 0x67947AB  movzx eax,word ptr [rbp+0x298]
    eax = *(uint16_t*)R(s, 0x298);
    // 0x67947B2  mov [rbp+0x508],ax
    *(uint16_t*)R(s, 0x508) = (uint16_t)eax;
    // 0x67947B9  mov rcx,r15
    rcx = r15;
    // 0x67947BC  call 0x67E23F0
    sub_67e23f0((void*)rcx);
    // 0x67947C1  nop
    // 0x67947C2  lea rax,[rbp+0x2A0]
    rax = (uint64_t)R(s, 0x2A0);
    // 0x67947C9  mov [rsp+0x38],rax
    // 0x67947CE  lea rax,[rbp+0x2D8]
    // 0x67947D5  mov [rsp+0x30],rax
    // 0x67947DA  lea rax,[rbp+0x2E0]
    // 0x67947E1  mov [rsp+0x28],rax
    // 0x67947E6  mov [rsp+0x20],rdi
    // 0x67947EB  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x67947F2  lea rdx,[rbp+0x460]
    rdx = (uint64_t)R(s, 0x460);
    // 0x67947F9  lea r8,[rbp+0x408]
    r8 = (uint64_t)R(s, 0x408);
    // 0x6794800  lea r9,[rbp+0x380]
    r9 = (uint64_t)R(s, 0x380);
    // 0x6794807  call 0x6791420
    sub_6791420((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x679480C  nop
    // 0x679480D  mov eax,[rbx+0x70]
    eax = *(uint32_t*)(rbx + 0x70);
    // 0x6794810  lea rcx,[rbp+0x6E8]
    rcx = (uint64_t)R(s, 0x6E8);
    // 0x6794817  mov [rcx+0x10],eax
    *(uint32_t*)(rcx + 0x10) = eax;
    // 0x679481A  movups xmm0,[rbx+0x60]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x60));
    // 0x679481E  movups [rcx],xmm0
    _mm_storeu_ps((float*)rcx, xmm0);
    // 0x6794821  movzx eax,byte ptr [rbp+0x4C4]
    eax = *(uint8_t*)R(s, 0x4C4);
    // 0x6794828  mov [rbp+0x6FC],al
    *(uint8_t*)R(s, 0x6FC) = (uint8_t)eax;
    // 0x679482E  movups xmm0,[rbp+0x4C8]
    xmm0 = _mm_loadu_ps((float*)R(s, 0x4C8));
    // 0x6794835  movups [rbp+0x700],xmm0
    _mm_storeu_ps((float*)R(s, 0x700), xmm0);
    // 0x679483C  movups xmm0,[rbx+0x88]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x88));
    // 0x6794843  movups xmm1,[rbx+0x98]
    xmm1 = _mm_loadu_ps((float*)(rbx + 0x98));
    // 0x679484A  movups xmm2,[rbx+0xA7]
    xmm2 = _mm_loadu_ps((float*)(rbx + 0xA7));
    // 0x6794851  lea rax,[rbp+0x564]
    rax = (uint64_t)R(s, 0x564);
    // 0x6794858  movups [rax+0x1CB],xmm2
    _mm_storeu_ps((float*)(rax + 0x1CB), xmm2);
    // 0x679485F  movups [rax+0x1BC],xmm1
    _mm_storeu_ps((float*)(rax + 0x1BC), xmm1);
    // 0x6794866  movups [rax+0x1AC],xmm0
    _mm_storeu_ps((float*)(rax + 0x1AC), xmm0);
    // 0x679486D  movzx eax,word ptr [rbp+0x508]
    eax = *(uint16_t*)R(s, 0x508);
    // 0x6794874  mov [rbp+0x740],ax
    *(uint16_t*)R(s, 0x740) = (uint16_t)eax;
    // 0x679487B  mov rax,[rbp+0x7F8]
    rax = *(uint64_t*)R(s, 0x7F8);
    // 0x6794882  mov rcx,[rax+0x10]
    rcx = *(uint64_t*)(rax + 0x10);
    // 0x6794886  mov eax,0x9D0
    eax = 0x9D0;
    // 0x679488B  add rcx,rax
    rcx += rax;
    // 0x679488E  call 0x5ABA5C0
    r15 = (uint64_t)sub_5aba5c0((void*)rcx);
    // 0x6794893  nop
    // 0x6794894  mov r15,rax
    // (already done)
    // 0x6794897  movups [r13-0x28],xmm6
    _mm_storeu_ps((float*)(r13 - 0x28), _mm_setzero_ps());
    // 0x679489C  movups [r13-0x38],xmm6
    _mm_storeu_ps((float*)(r13 - 0x38), _mm_setzero_ps());
    // 0x67948A1  movups [r13-0x48],xmm6
    _mm_storeu_ps((float*)(r13 - 0x48), _mm_setzero_ps());
    // 0x67948A6  movups [r13-0x58],xmm6
    _mm_storeu_ps((float*)(r13 - 0x58), _mm_setzero_ps());
    // 0x67948AB  movups [r13-0x68],xmm6
    _mm_storeu_ps((float*)(r13 - 0x68), _mm_setzero_ps());
    // 0x67948B0  movups [r13-0x78],xmm6
    _mm_storeu_ps((float*)(r13 - 0x78), _mm_setzero_ps());
    // 0x67948B5  movups [r13-0x88],xmm6
    _mm_storeu_ps((float*)(r13 - 0x88), _mm_setzero_ps());
    // 0x67948BD  movups [r13-0x98],xmm6
    _mm_storeu_ps((float*)(r13 - 0x98), _mm_setzero_ps());
    // 0x67948C5  movups [r13-0xA8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xA8), _mm_setzero_ps());
    // 0x67948CD  movups [r13-0xB8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xB8), _mm_setzero_ps());
    // 0x67948D5  movups [r13-0xC8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xC8), _mm_setzero_ps());
    // 0x67948DD  movups [r13-0xD8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xD8), _mm_setzero_ps());
    // 0x67948E5  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x67948EC  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x67948EF  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x67948F3  mov dl,0x4A
    uint8_t dl = 0x4A;
    // 0x67948F5  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x67948FB  nop
    // 0x67948FC  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax; // al return
    // 0x6794902  mov rdx,[r15+0x8A8]
    rdx = *(uint64_t*)(r15 + 0x8A8);
    // 0x6794909  cmp rdx,[r15+0x8B0]
    // 0x6794910  je 0x6795004
    if (rdx == *(uint64_t*)(r15 + 0x8B0)) goto loc_6795004;
    // 0x6794916  movzx eax,word ptr [rbp+0x740]
    eax = *(uint16_t*)R(s, 0x740);
    // 0x679491D  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)eax;
    // 0x6794920  add qword ptr [r15+0x8A8],2
    *(uint64_t*)(r15 + 0x8A8) += 2;
    // 0x6794928  jmp 0x6795018
    goto loc_6795018;

loc_679492D:
    // 0x679492D  xor r14d,r14d
    r14 = 0;

loc_6794930:
    // 0x6794930  mov rcx,[rbp+0x7A0]
    rcx = *(uint64_t*)R(s, 0x7A0);
    // 0x6794937  mov [rbp+0x2B0],rcx
    *(uint64_t*)R(s, 0x2B0) = rcx;
    // 0x679493E  mov [rbp+0x2B8],r14
    *(uint64_t*)R(s, 0x2B8) = r14;
    // 0x6794945  lea rdx,[rbp+0x7A0]
    rdx = (uint64_t)R(s, 0x7A0);
    // 0x679494C  mov rcx,[rdx+0x20]
    rcx = *(uint64_t*)(rdx + 0x20);
    // 0x6794950  lea r8,[rbp+0x2A4]
    r8 = (uint64_t)R(s, 0x2A4);
    // 0x6794957  mov [r8+0x2C],rcx
    *(uint64_t*)(r8 + 0x2C) = rcx;
    // 0x679495B  movups xmm0,[rdx+0x10]
    xmm0 = _mm_loadu_ps((float*)(rdx + 0x10));
    // 0x679495F  movups [r8+0x1C],xmm0
    _mm_storeu_ps((float*)(r8 + 0x1C), xmm0);
    // 0x6794964  mov dword ptr [rbp+0x2D8],1
    *(uint32_t*)R(s, 0x2D8) = 1;
    // 0x679496E  mov [rbp+0x2E0],ax
    *(uint16_t*)R(s, 0x2E0) = (uint16_t)rax;
    // 0x6794975  lea rcx,[rbp+0x510]
    rcx = (uint64_t)R(s, 0x510);
    // 0x679497C  lea rdi,[rbp+0x370]
    rdi = (uint64_t)R(s, 0x370);
    // 0x6794983  mov rdx,rdi
    rdx = rdi;
    // 0x6794986  call 0x67A75D0
    sub_67a75d0((void*)rcx, (void*)rdx);
    // 0x679498B  nop
    // 0x679498C  lea rax,[rbp+0x2A0]
    rax = (uint64_t)R(s, 0x2A0);
    // 0x6794993  mov [rsp+0x30],rax
    // 0x6794998  lea rax,[rbp+0x2D8]
    // 0x679499F  mov [rsp+0x28],rax
    // 0x67949A4  lea rax,[rbp+0x2E0]
    // 0x67949AB  mov [rsp+0x20],rax
    // 0x67949B0  lea rcx,[rbp+0x560]
    rcx = (uint64_t)R(s, 0x560);
    // 0x67949B7  lea rdx,[rbp+0x450]
    rdx = (uint64_t)R(s, 0x450);
    // 0x67949BE  lea r8,[rbp+0x3F8]
    r8 = (uint64_t)R(s, 0x3F8);
    // 0x67949C5  mov r9,rdi
    r9 = rdi;
    // 0x67949C8  call 0x6791AF0
    sub_6791af0((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    // 0x67949CD  nop
    // 0x67949CE  mov eax,[rbx+0x60]
    eax = *(uint32_t*)(rbx + 0x60);
    // 0x67949D1  lea rcx,[rbp+0x6D8]
    rcx = (uint64_t)R(s, 0x6D8);
    // 0x67949D8  mov [rcx+0x10],eax
    *(uint32_t*)(rcx + 0x10) = eax;
    // 0x67949DB  movups xmm0,[rbx+0x50]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x50));
    // 0x67949DF  movups [rcx],xmm0
    _mm_storeu_ps((float*)rcx, xmm0);
    // 0x67949E2  movzx eax,byte ptr [rbp+0x4B4]
    eax = *(uint8_t*)R(s, 0x4B4);
    // 0x67949E9  mov [rbp+0x6EC],al
    *(uint8_t*)R(s, 0x6EC) = (uint8_t)eax;
    // 0x67949EF  movups xmm0,[rbp+0x4B8]
    xmm0 = _mm_loadu_ps((float*)R(s, 0x4B8));
    // 0x67949F6  movups [rbp+0x6F0],xmm0
    _mm_storeu_ps((float*)R(s, 0x6F0), xmm0);
    // 0x67949FD  movups xmm0,[rbx+0x78]
    xmm0 = _mm_loadu_ps((float*)(rbx + 0x78));
    // 0x6794A01  movups xmm1,[rbx+0x88]
    xmm1 = _mm_loadu_ps((float*)(rbx + 0x88));
    // 0x6794A08  movups xmm2,[rbx+0x97]
    xmm2 = _mm_loadu_ps((float*)(rbx + 0x97));
    // 0x6794A0F  lea rax,[rbp+0x564]
    rax = (uint64_t)R(s, 0x564);
    // 0x6794A16  movups [rax+0x1BB],xmm2
    _mm_storeu_ps((float*)(rax + 0x1BB), xmm2);
    // 0x6794A1D  movups [rax+0x1AC],xmm1
    _mm_storeu_ps((float*)(rax + 0x1AC), xmm1);
    // 0x6794A24  movups [rax+0x19C],xmm0
    _mm_storeu_ps((float*)(rax + 0x19C), xmm0);
    // 0x6794A2B  movzx eax,word ptr [rbp+0x4F8]
    eax = *(uint16_t*)R(s, 0x4F8);
    // 0x6794A32  mov [rbp+0x730],ax
    *(uint16_t*)R(s, 0x730) = (uint16_t)eax;
    // 0x6794A39  mov rax,[rbp+0x7F8]
    rax = *(uint64_t*)R(s, 0x7F8);
    // 0x6794A40  mov rcx,[rax+0x10]
    rcx = *(uint64_t*)(rax + 0x10);
    // 0x6794A44  mov eax,0x9D0
    eax = 0x9D0;
    // 0x6794A49  add rcx,rax
    rcx += rax;
    // 0x6794A4C  call 0x5ABA5C0
    r15 = (uint64_t)sub_5aba5c0((void*)rcx);
    // 0x6794A51  nop
    // 0x6794A52  mov r15,rax
    // 0x6794A55  movups [r13-0x28],xmm6
    _mm_storeu_ps((float*)(r13 - 0x28), _mm_setzero_ps());
    // 0x6794A5A  movups [r13-0x38],xmm6
    _mm_storeu_ps((float*)(r13 - 0x38), _mm_setzero_ps());
    // 0x6794A5F  movups [r13-0x48],xmm6
    _mm_storeu_ps((float*)(r13 - 0x48), _mm_setzero_ps());
    // 0x6794A64  movups [r13-0x58],xmm6
    _mm_storeu_ps((float*)(r13 - 0x58), _mm_setzero_ps());
    // 0x6794A69  movups [r13-0x68],xmm6
    _mm_storeu_ps((float*)(r13 - 0x68), _mm_setzero_ps());
    // 0x6794A6E  movups [r13-0x78],xmm6
    _mm_storeu_ps((float*)(r13 - 0x78), _mm_setzero_ps());
    // 0x6794A73  movups [r13-0x88],xmm6
    _mm_storeu_ps((float*)(r13 - 0x88), _mm_setzero_ps());
    // 0x6794A7B  movups [r13-0x98],xmm6
    _mm_storeu_ps((float*)(r13 - 0x98), _mm_setzero_ps());
    // 0x6794A83  movups [r13-0xA8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xA8), _mm_setzero_ps());
    // 0x6794A8B  movups [r13-0xB8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xB8), _mm_setzero_ps());
    // 0x6794A93  movups [r13-0xC8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xC8), _mm_setzero_ps());
    // 0x6794A9B  movups [r13-0xD8],xmm6
    _mm_storeu_ps((float*)(r13 - 0xD8), _mm_setzero_ps());
    // 0x6794AA3  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794AAA  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794AAD  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794AB1  mov dl,0x4A
    dl = 0x4A;
    // 0x6794AB3  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794AB9  nop
    // 0x6794ABA  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6794AC0  mov rdx,[r15+0x8A8]
    rdx = *(uint64_t*)(r15 + 0x8A8);
    // 0x6794AC7  cmp rdx,[r15+0x8B0]
    // 0x6794ACE  je 0x6794EF9
    if (rdx == *(uint64_t*)(r15 + 0x8B0)) goto loc_6794EF9;
    // 0x6794AD4  movzx eax,word ptr [rbp+0x730]
    eax = *(uint16_t*)R(s, 0x730);
    // 0x6794ADB  mov [rdx],ax
    *(uint16_t*)rdx = (uint16_t)eax;
    // 0x6794ADE  add qword ptr [r15+0x8A8],2
    *(uint64_t*)(r15 + 0x8A8) += 2;
    // 0x6794AE6  jmp 0x6794F0D
    goto loc_6794F0D;

loc_6794AEB:
    // 0x6794AEB  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6794AF2  lea r8,[rbp+0x6F0]
    r8 = (uint64_t)R(s, 0x6F0);
    // 0x6794AF9  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6794AFE  nop
    // 0x6794AFF  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794B06  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794B09  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794B0D  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6794B14  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794B1A  nop
    // 0x6794B1B  mov qword ptr [rbp+0x110],1
    *(uint64_t*)R(s, 0x110) = 1;
    // 0x6794B26  mov eax,[r14+0x8A8]
    eax = *(uint32_t*)(r14 + 0x8A8);
    // 0x6794B2D  sub eax,[r14+0x8A0]
    eax -= *(uint32_t*)(r14 + 0x8A0);
    // 0x6794B34  shr eax,1
    eax >>= 1;
    // 0x6794B36  dec eax
    eax--;
    // 0x6794B38  mov [rbp+0x120],ax
    *(uint16_t*)R(s, 0x120) = (uint16_t)eax;
    // 0x6794B3F  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794B46  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794B49  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794B4D  mov dl,0x4A
    dl = 0x4A;
    // 0x6794B4F  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794B55  nop
    // 0x6794B56  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6794B5C  mov rdx,[r14+0x758]
    rdx = *(uint64_t*)(r14 + 0x758);
    // 0x6794B63  cmp rdx,[r14+0x760]
    // 0x6794B6A  je 0x679510F
    if (rdx == *(uint64_t*)(r14 + 0x760)) goto loc_679510F;
    // 0x6794B70  lea rcx,[rbp+0x698]
    rcx = (uint64_t)R(s, 0x698);
    // 0x6794B77  mov eax,[rcx+0x10]
    eax = *(uint32_t*)(rcx + 0x10);
    // 0x6794B7A  mov [rdx+0x10],eax
    *(uint32_t*)(rdx + 0x10) = eax;
    // 0x6794B7D  movups xmm0,[rcx]
    xmm0 = _mm_loadu_ps((float*)rcx);
    // 0x6794B80  movups [rdx],xmm0
    _mm_storeu_ps((float*)rdx, xmm0);
    // 0x6794B83  movzx eax,byte ptr [rbp+0x6AC]
    eax = *(uint8_t*)R(s, 0x6AC);
    // 0x6794B8A  mov [rdx+0x14],al
    *(uint8_t*)(rdx + 0x14) = (uint8_t)eax;
    // 0x6794B8D  movss xmm0,[rbp+0x6B0]
    float xmm0_f = *(float*)R(s, 0x6B0);
    // 0x6794B95  movss [rdx+0x18],xmm0
    *(float*)(rdx + 0x18) = xmm0_f;
    // 0x6794B9A  movss xmm0,[rbp+0x6B4]
    xmm0_f = *(float*)R(s, 0x6B4);
    // 0x6794BA2  movss [rdx+0x1C],xmm0
    *(float*)(rdx + 0x1C) = xmm0_f;
    // 0x6794BA7  movss xmm0,[rbp+0x6B8]
    xmm0_f = *(float*)R(s, 0x6B8);
    // 0x6794BAF  movss [rdx+0x20],xmm0
    *(float*)(rdx + 0x20) = xmm0_f;
    // 0x6794BB4  movss xmm0,[rbp+0x6BC]
    xmm0_f = *(float*)R(s, 0x6BC);
    // 0x6794BBC  movss [rdx+0x24],xmm0
    *(float*)(rdx + 0x24) = xmm0_f;
    // 0x6794BC1  lea rax,[rbp+0x564]
    rax = (uint64_t)R(s, 0x564);
    // 0x6794BC8  movups xmm0,[rax+0x15C]
    xmm0 = _mm_loadu_ps((float*)(rax + 0x15C));
    // 0x6794BCF  movups xmm1,[rax+0x16C]
    xmm1 = _mm_loadu_ps((float*)(rax + 0x16C));
    // 0x6794BD6  movups xmm2,[rax+0x17B]
    xmm2 = _mm_loadu_ps((float*)(rax + 0x17B));
    // 0x6794BDD  movups [rdx+0x28],xmm0
    _mm_storeu_ps((float*)(rdx + 0x28), xmm0);
    // 0x6794BE1  movups [rdx+0x38],xmm1
    _mm_storeu_ps((float*)(rdx + 0x38), xmm1);
    // 0x6794BE5  movups [rdx+0x47],xmm2
    _mm_storeu_ps((float*)(rdx + 0x47), xmm2);
    // 0x6794BE9  add qword ptr [r14+0x758],0x58
    *(uint64_t*)(r14 + 0x758) += 0x58;
    // 0x6794BF1  jmp 0x6795123
    goto loc_6795123;

loc_6794BF6:
    // 0x6794BF6  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6794BFD  lea r8,[rbp+0x6F8]
    r8 = (uint64_t)R(s, 0x6F8);
    // 0x6794C04  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6794C09  nop
    // 0x6794C0A  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794C11  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794C14  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794C18  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6794C1F  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794C25  nop
    // 0x6794C26  mov qword ptr [rbp+0x110],1
    *(uint64_t*)R(s, 0x110) = 1;
    // 0x6794C31  mov eax,[r14+0x8A8]
    eax = *(uint32_t*)(r14 + 0x8A8);
    // 0x6794C38  sub eax,[r14+0x8A0]
    eax -= *(uint32_t*)(r14 + 0x8A0);
    // 0x6794C3F  shr eax,1
    eax >>= 1;
    // 0x6794C41  dec eax
    eax--;
    // 0x6794C43  mov [rbp+0x120],ax
    *(uint16_t*)R(s, 0x120) = (uint16_t)eax;
    // 0x6794C4A  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794C51  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794C54  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794C58  mov dl,0x4A
    dl = 0x4A;
    // 0x6794C5A  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794C60  nop
    // 0x6794C61  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6794C67  mov rdx,[r14+0x758]
    rdx = *(uint64_t*)(r14 + 0x758);
    // 0x6794C6E  cmp rdx,[r14+0x760]
    // 0x6794C75  je 0x679519F
    if (rdx == *(uint64_t*)(r14 + 0x760)) goto loc_679519F;
    // 0x6794C7B  lea rcx,[rbp+0x6A0]
    rcx = (uint64_t)R(s, 0x6A0);
    // 0x6794C82  mov eax,[rcx+0x10]
    eax = *(uint32_t*)(rcx + 0x10);
    // 0x6794C85  mov [rdx+0x10],eax
    *(uint32_t*)(rdx + 0x10) = eax;
    // 0x6794C88  movups xmm0,[rcx]
    xmm0 = _mm_loadu_ps((float*)rcx);
    // 0x6794C8B  movups [rdx],xmm0
    _mm_storeu_ps((float*)rdx, xmm0);
    // 0x6794C8E  movzx eax,byte ptr [rbp+0x6B4]
    eax = *(uint8_t*)R(s, 0x6B4);
    // 0x6794C95  mov [rdx+0x14],al
    *(uint8_t*)(rdx + 0x14) = (uint8_t)eax;
    // 0x6794C98  movss xmm0,[rbp+0x6B8]
    xmm0_f = *(float*)R(s, 0x6B8);
    // 0x6794CA0  movss [rdx+0x18],xmm0
    *(float*)(rdx + 0x18) = xmm0_f;
    // 0x6794CA5  movss xmm0,[rbp+0x6BC]
    xmm0_f = *(float*)R(s, 0x6BC);
    // 0x6794CAD  movss [rdx+0x1C],xmm0
    *(float*)(rdx + 0x1C) = xmm0_f;
    // 0x6794CB2  movss xmm0,[rbp+0x6C0]
    xmm0_f = *(float*)R(s, 0x6C0);
    // 0x6794CBA  movss [rdx+0x20],xmm0
    *(float*)(rdx + 0x20) = xmm0_f;
    // 0x6794CBF  movss xmm0,[rbp+0x6C4]
    xmm0_f = *(float*)R(s, 0x6C4);
    // 0x6794CC7  movss [rdx+0x24],xmm0
    *(float*)(rdx + 0x24) = xmm0_f;
    // 0x6794CCC  lea rax,[rbp+0x6C8]
    rax = (uint64_t)R(s, 0x6C8);
    // 0x6794CD3  movups xmm0,[rax]
    xmm0 = _mm_loadu_ps((float*)rax);
    // 0x6794CD6  movups xmm1,[rax+0x10]
    xmm1 = _mm_loadu_ps((float*)(rax + 0x10));
    // 0x6794CDA  movups xmm2,[rax+0x1F]
    xmm2 = _mm_loadu_ps((float*)(rax + 0x1F));
    // 0x6794CDE  movups [rdx+0x28],xmm0
    _mm_storeu_ps((float*)(rdx + 0x28), xmm0);
    // 0x6794CE2  movups [rdx+0x38],xmm1
    _mm_storeu_ps((float*)(rdx + 0x38), xmm1);
    // 0x6794CE6  movups [rdx+0x47],xmm2
    _mm_storeu_ps((float*)(rdx + 0x47), xmm2);
    // 0x6794CEA  add qword ptr [r14+0x758],0x58
    *(uint64_t*)(r14 + 0x758) += 0x58;
    // 0x6794CF2  jmp 0x67951B3
    goto loc_67951B3;

loc_6794CF7:
    // 0x6794CF7  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6794CFE  lea r8,[rbp+0x6F8]
    r8 = (uint64_t)R(s, 0x6F8);
    // 0x6794D05  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6794D0A  nop
    // 0x6794D0B  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794D12  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794D15  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794D19  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6794D20  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794D26  nop
    // 0x6794D27  mov qword ptr [rbp+0x110],1
    *(uint64_t*)R(s, 0x110) = 1;
    // 0x6794D32  mov eax,[r14+0x8A8]
    eax = *(uint32_t*)(r14 + 0x8A8);
    // 0x6794D39  sub eax,[r14+0x8A0]
    eax -= *(uint32_t*)(r14 + 0x8A0);
    // 0x6794D40  shr eax,1
    eax >>= 1;
    // 0x6794D42  dec eax
    eax--;
    // 0x6794D44  mov [rbp+0x120],ax
    *(uint16_t*)R(s, 0x120) = (uint16_t)eax;
    // 0x6794D4B  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794D52  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794D55  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794D59  mov dl,0x4A
    dl = 0x4A;
    // 0x6794D5B  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794D61  nop
    // 0x6794D62  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6794D68  mov rdx,[r14+0x758]
    rdx = *(uint64_t*)(r14 + 0x758);
    // 0x6794D6F  cmp rdx,[r14+0x760]
    // 0x6794D76  je 0x679522F
    if (rdx == *(uint64_t*)(r14 + 0x760)) goto loc_679522F;
    // 0x6794D7C  lea rcx,[rbp+0x6A0]
    rcx = (uint64_t)R(s, 0x6A0);
    // 0x6794D83  mov eax,[rcx+0x10]
    eax = *(uint32_t*)(rcx + 0x10);
    // 0x6794D86  mov [rdx+0x10],eax
    *(uint32_t*)(rdx + 0x10) = eax;
    // 0x6794D89  movups xmm0,[rcx]
    xmm0 = _mm_loadu_ps((float*)rcx);
    // 0x6794D8C  movups [rdx],xmm0
    _mm_storeu_ps((float*)rdx, xmm0);
    // 0x6794D8F  movzx eax,byte ptr [rbp+0x6B4]
    eax = *(uint8_t*)R(s, 0x6B4);
    // 0x6794D96  mov [rdx+0x14],al
    *(uint8_t*)(rdx + 0x14) = (uint8_t)eax;
    // 0x6794D99  movss xmm0,[rbp+0x6B8]
    xmm0_f = *(float*)R(s, 0x6B8);
    // 0x6794DA1  movss [rdx+0x18],xmm0
    *(float*)(rdx + 0x18) = xmm0_f;
    // 0x6794DA6  movss xmm0,[rbp+0x6BC]
    xmm0_f = *(float*)R(s, 0x6BC);
    // 0x6794DAE  movss [rdx+0x1C],xmm0
    *(float*)(rdx + 0x1C) = xmm0_f;
    // 0x6794DB3  movss xmm0,[rbp+0x6C0]
    xmm0_f = *(float*)R(s, 0x6C0);
    // 0x6794DBB  movss [rdx+0x20],xmm0
    *(float*)(rdx + 0x20) = xmm0_f;
    // 0x6794DC0  movss xmm0,[rbp+0x6C4]
    xmm0_f = *(float*)R(s, 0x6C4);
    // 0x6794DC8  movss [rdx+0x24],xmm0
    *(float*)(rdx + 0x24) = xmm0_f;
    // 0x6794DCD  lea rax,[rbp+0x6C8]
    rax = (uint64_t)R(s, 0x6C8);
    // 0x6794DD4  movups xmm0,[rax]
    xmm0 = _mm_loadu_ps((float*)rax);
    // 0x6794DD7  movups xmm1,[rax+0x10]
    xmm1 = _mm_loadu_ps((float*)(rax + 0x10));
    // 0x6794DDB  movups xmm2,[rax+0x1F]
    xmm2 = _mm_loadu_ps((float*)(rax + 0x1F));
    // 0x6794DDF  movups [rdx+0x28],xmm0
    _mm_storeu_ps((float*)(rdx + 0x28), xmm0);
    // 0x6794DE3  movups [rdx+0x38],xmm1
    _mm_storeu_ps((float*)(rdx + 0x38), xmm1);
    // 0x6794DE7  movups [rdx+0x47],xmm2
    _mm_storeu_ps((float*)(rdx + 0x47), xmm2);
    // 0x6794DEB  add qword ptr [r14+0x758],0x58
    *(uint64_t*)(r14 + 0x758) += 0x58;
    // 0x6794DF3  jmp 0x6795243
    goto loc_6795243;

loc_6794DF8:
    // 0x6794DF8  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6794DFF  lea r8,[rbp+0x708]
    r8 = (uint64_t)R(s, 0x708);
    // 0x6794E06  call 0x1EF6F90
    boundary::sub_1ef6f90((void*)rcx, (void*)r8);
    // 0x6794E0B  nop
    // 0x6794E0C  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794E13  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794E16  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794E1A  movzx edx,byte ptr [rbp+0x808]
    dl = *(uint8_t*)R(s, 0x808);
    // 0x6794E21  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794E27  nop
    // 0x6794E28  mov qword ptr [rbp+0x110],1
    *(uint64_t*)R(s, 0x110) = 1;
    // 0x6794E33  mov eax,[r14+0x8A8]
    eax = *(uint32_t*)(r14 + 0x8A8);
    // 0x6794E3A  sub eax,[r14+0x8A0]
    eax -= *(uint32_t*)(r14 + 0x8A0);
    // 0x6794E41  shr eax,1
    eax >>= 1;
    // 0x6794E43  dec eax
    eax--;
    // 0x6794E45  mov [rbp+0x120],ax
    *(uint16_t*)R(s, 0x120) = (uint16_t)eax;
    // 0x6794E4C  mov rcx,[0x1233E1B0]
    rcx = *(uint64_t*)0x1233E1B0;
    // 0x6794E53  mov rax,[rcx]
    rax = *(uint64_t*)rcx;
    // 0x6794E56  mov rax,[rax+0x10]
    rax = *(uint64_t*)(rax + 0x10);
    // 0x6794E5A  mov dl,0x4A
    dl = 0x4A;
    // 0x6794E5C  call qword ptr [0xF99FFA0]
    ((vendor_fn)rax)(get_data_1233e1b0(), dl);
    // 0x6794E62  nop
    // 0x6794E63  mov [rbp+0x808],al
    *(uint8_t*)R(s, 0x808) = (uint8_t)rax;
    // 0x6794E69  mov rdx,[r14+0x758]
    rdx = *(uint64_t*)(r14 + 0x758);
    // 0x6794E70  cmp rdx,[r14+0x760]
    // 0x6794E77  je 0x67952BF
    if (rdx == *(uint64_t*)(r14 + 0x760)) goto loc_67952BF;
    // 0x6794E7D  lea rcx,[rbp+0x6B0]
    rcx = (uint64_t)R(s, 0x6B0);
    // 0x6794E84  mov eax,[rcx+0x10]
    eax = *(uint32_t*)(rcx + 0x10);
    // 0x6794E87  mov [rdx+0x10],eax
    *(uint32_t*)(rdx + 0x10) = eax;
    // 0x6794E8A  movups xmm0,[rcx]
    xmm0 = _mm_loadu_ps((float*)rcx);
    // 0x6794E8D  movups [rdx],xmm0
    _mm_storeu_ps((float*)rdx, xmm0);
    // 0x6794E90  movzx eax,byte ptr [rbp+0x6C4]
    eax = *(uint8_t*)R(s, 0x6C4);
    // 0x6794E97  mov [rdx+0x14],al
    *(uint8_t*)(rdx + 0x14) = (uint8_t)eax;
    // 0x6794E9A  movss xmm0,[rbp+0x6C8]
    xmm0_f = *(float*)R(s, 0x6C8);
    // 0x6794EA2  movss [rdx+0x18],xmm0
    *(float*)(rdx + 0x18) = xmm0_f;
    // 0x6794EA7  movss xmm0,[rbp+0x6CC]
    xmm0_f = *(float*)R(s, 0x6CC);
    // 0x6794EAF  movss [rdx+0x1C],xmm0
    *(float*)(rdx + 0x1C) = xmm0_f;
    // 0x6794EB4  movss xmm0,[rbp+0x6D0]
    xmm0_f = *(float*)R(s, 0x6D0);
    // 0x6794EBC  movss [rdx+0x20],xmm0
    *(float*)(rdx + 0x20) = xmm0_f;
    // 0x6794EC1  movss xmm0,[rbp+0x6D4]
    xmm0_f = *(float*)R(s, 0x6D4);
    // 0x6794EC9  movss [rdx+0x24],xmm0
    *(float*)(rdx + 0x24) = xmm0_f;
    // 0x6794ECE  lea rax,[rbp+0x6D8]
    rax = (uint64_t)R(s, 0x6D8);
    // 0x6794ED5  movups xmm0,[rax]
    xmm0 = _mm_loadu_ps((float*)rax);
    // 0x6794ED8  movups xmm1,[rax+0x10]
    xmm1 = _mm_loadu_ps((float*)(rax + 0x10));
    // 0x6794EDC  movups xmm2,[rax+0x1F]
    xmm2 = _mm_loadu_ps((float*)(rax + 0x1F));
    // 0x6794EE0  movups [rdx+0x28],xmm0
    _mm_storeu_ps((float*)(rdx + 0x28), xmm0);
    // 0x6794EE4  movups [rdx+0x38],xmm1
    _mm_storeu_ps((float*)(rdx + 0x38), xmm1);
    // 0x6794EE8  movups [rdx+0x47],xmm2
    _mm_storeu_ps((float*)(rdx + 0x47), xmm2);
    // 0x6794EEC  add qword ptr [r14+0x758],0x58
    *(uint64_t*)(r14 + 0x758) += 0x58;
    // 0x6794EF4  jmp 0x67952D3
    goto loc_67952D3;
}