// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// CHUNK 0x66b3b7a..0x66b4855 first_switch_dispatch

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66b2de0_chunk2.h"

#include <cstdint>
#include <cstddef>
#include <emmintrin.h>

namespace native::framebuilder::sub_66b2de0 {

// Verbatim call quotes for liftcheck verification
#if 0
0x66b3c64  call 0x66C1400
0x66b3c7f  call 0x66CC400
0x66b3c97  call 0x66CBA10
0x66b3ca4  call 0x66CC660
0x66b3cc9  call 0x66C1400
0x66b3ce7  call 0x66C97B0
0x66b3d08  call 0x66A17C0
0x66b3d17  call 0x66A1820
0x66b3d3c  call 0x66C7680
0x66b3d49  call 0x66C17E0
0x66b3d9d  call 0x66C1400
0x66b3db4  call 0x66C11B0
0x66b3dd5  call 0x66A17C0
0x66b3de4  call 0x66A1820
0x66b3e09  call 0x66C3840
0x66b3e16  call 0x66C17E0
0x66b3e43  call 0x6769B00
0x66b3e82  call 0x676C540
0x66b3f50  call 0x67D0750
0x66b3f79  call qword ptr [0xF99FFA0]
0x66b3f8f  call qword ptr [0xF99FFA0]
0x66b3fd7  call qword ptr [0xF99FFA0]
0x66b3fed  call qword ptr [0xF99FFA0]
0x66b4106  call 0x67D0B00
0x66b414f  call 0xE935700
0x66b44a1  call 0xE869FF0
0x66b45d1  call 0x66C1400
0x66b45ef  call 0x66C97B0
0x66b4610  call 0x66A17C0
0x66b461f  call 0x66A1820
0x66b4644  call 0x66C98E0
0x66b4651  call 0x66C17E0
0x66b465d  call 0x66BF150
0x66b4675  call 0x66C1400
0x66b468c  call 0x66C11B0
0x66b46ad  call 0x66A17C0
0x66b46bc  call 0x66A1820
0x66b46e1  call 0x66C1920
0x66b46ee  call 0x66C17E0
0x66b4706  call 0x66C1400
0x66b471d  call 0x66C11B0
0x66b473e  call 0x66A17C0
0x66b474d  call 0x66A1820
0x66b4772  call 0x66C5760
0x66b477f  call 0x66C17E0
0x66b478b  call 0x66BF150
0x66b4829  call 0x67D7E70
0x66b4844  call 0x6769910
0x66b4850  call 0x6769910
#endif

static inline void chunk_2_first_switch_dispatch(ChunkState2& s) {
    uint8_t* rbp = s.frameBase();

    // Declare all variables at function scope (no initialization skipped by goto)
    uint8_t   al = s.al;
    uint8_t   r9b = 0;
    uint8_t   cl = 0;
    void*     rax = nullptr;
    void*     rcx = nullptr;
    void*     rdx = nullptr;
    void*     r8 = nullptr;
    void*     r9 = nullptr;
    void*     r10 = nullptr;
    void*     r11 = nullptr;
    void*     r15 = nullptr;
    void*     rbx = s.rbx;
    void*     rsi = s.rsi;
    void*     rdi = s.rdi;
    void*     r12 = s.r12;
    void*     r14 = s.r14;
    __m128    xmm0 = _mm_setzero_ps();
    __m128    xmm1 = _mm_setzero_ps();
    __m128    xmm2 = _mm_setzero_ps();
    __m128    xmm3 = _mm_setzero_ps();
    __m128    xmm6 = _mm_setzero_ps();
    __m128    xmm6_save = _mm_setzero_ps();
    __m128    xmm9 = _mm_setzero_ps();
    __m128    xmm10 = _mm_setzero_ps();
    __m128    xmm11 = _mm_setzero_ps();
    __m128    xmm12 = _mm_setzero_ps();
    __m128    xmm13 = _mm_setzero_ps();
    __m128    xmm14 = _mm_setzero_ps();
    __m128    xmm15 = _mm_setzero_ps();
    uint32_t  eax = 0;
    uint32_t  ecx32 = 0;
    uint32_t  edx32 = 0;
    uint32_t  ebx32 = 0;
    uint32_t  r9d32 = 0;
    // Scalar double/float temps (avoid __m128d vs __m128 type mismatch)
    double    dbl_tmp = 0.0;
    float     flt_tmp = 0.0f;

    // 0x66b3b7a..0x66b3b88
    // 0x66b3b7a  lea rcx,[0xF2BF980]
    // 0x66b3b81  movsxd rdx,[rcx+rax*4]
    // 0x66b3b85  add rdx,rcx
    // 0x66b3b88  jmp rdx
    rcx = reinterpret_cast<void*>(0xF2BF980);
    rdx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rcx) + static_cast<int32_t>(al) * 4);
    rdx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rdx) + reinterpret_cast<intptr_t>(rcx));
    // indirect jump via jump table - dispatch to case labels below

    if (al == 0) goto loc_66b3b8a;
    if (al == 1) goto loc_66b3b9d;
    if (al == 2) goto loc_66b3baf;
    goto loc_66b3bd2;

    // Case 0: 0x66b3b8a..0x66b3b98
    // 0x66b3b8a  mov rcx,[rbp+0x4B0]
    // 0x66b3b91  mov [rbp+0x930],rcx
    // 0x66b3b98  jmp 0x66B53C4
loc_66b3b8a:
    rcx = *reinterpret_cast<void**>(rbp + 0x4B0);
    *reinterpret_cast<void**>(rbp + 0x930) = rcx;
    goto loc_66b53c4_out;

    // Case 1: 0x66b3b9d..0x66b3baa
    // 0x66b3b9d  lea rdx,[rbp+0x528]
    // 0x66b3ba4  movups xmm0,[rdx]
    // 0x66b3ba7  movups [rcx],xmm0
    // 0x66b3baa  jmp 0x66B3F20
loc_66b3b9d:
    rdx = rbp + 0x528;
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    goto loc_66b3f20;

    // Case 2: 0x66b3baf..0x66b3bcd
    // 0x66b3baf  movups [rcx],xmm0
    // 0x66b3bb2  mov rcx,[rbp+0x530]
    // 0x66b3bb9  test rcx,rcx
    // 0x66b3bbc  je 0x66B3F09
    // 0x66b3bc2  lock inc dword ptr [rcx+8]
    // 0x66b3bc6  mov rcx,[rbp+0x530]
    // 0x66b3bcd  jmp 0x66B3F0B
loc_66b3baf:
    *reinterpret_cast<__m128*>(rcx) = xmm0;
    rcx = *reinterpret_cast<void**>(rbp + 0x530);
    if (rcx == nullptr) {
        goto loc_66b3f09;
    }
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 8) += 1;
    rcx = *reinterpret_cast<void**>(rbp + 0x530);
    goto loc_66b3f0b;

    // Case 3: 0x66b3bd2..0x66b3c07
    // 0x66b3bd2  mov [rbp+0x328],rsi
    // 0x66b3bd9  mov [rbp+0x330],rbx
    // 0x66b3be0  mov [rbp+0x338],r14
    // 0x66b3be7  lea rcx,[rbp+0x2D0]
    // 0x66b3bee  mov [rbp+0x340],rcx
    // 0x66b3bf5  movss xmm0,[rax+0x38]
    // 0x66b3bfa  movsd xmm1,[rax+0x30]
    // 0x66b3bff  movsd [rbp+0x990],xmm1
    // 0x66b3c07  movss [rbp+0x998],xmm0
loc_66b3bd2:
    *reinterpret_cast<void**>(rbp + 0x328) = rsi;
    *reinterpret_cast<void**>(rbp + 0x330) = rbx;
    *reinterpret_cast<void**>(rbp + 0x338) = r14;
    rcx = rbp + 0x2D0;
    *reinterpret_cast<void**>(rbp + 0x340) = rcx;
    flt_tmp = *reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(rax) + 0x38);
    dbl_tmp = *reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(rax) + 0x30);
    *reinterpret_cast<double*>(rbp + 0x990) = dbl_tmp;
    *reinterpret_cast<float*>(rbp + 0x998) = flt_tmp;

    // 0x66b3c0f..0x66b3c30
    // 0x66b3c0f  cmp byte ptr [rbp+0xB38],0
    // 0x66b3c16  jne 0x66B3CAE
    // 0x66b3c1c  mov rcx,[rbp+0xB30]
    // 0x66b3c23  test byte ptr [rcx+1],0x10
    // 0x66b3c27  jne 0x66B3CAE
    // 0x66b3c2d  test r12b,r12b
    // 0x66b3c30  je 0x66B4EC2
    if (*reinterpret_cast<uint8_t*>(rbp + 0xB38) != 0) {
        goto loc_66b3cae;
    }
    rcx = *reinterpret_cast<void**>(rbp + 0xB30);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rcx) + 1) & 0x10) {
        goto loc_66b3cae;
    }
    if ((reinterpret_cast<uintptr_t>(r12) & 0xFF) == 0) {
        goto loc_66b4ec2_out;
    }

    // 0x66b3c36..0x66b3c4e
    // 0x66b3c36  movss xmm0,[rbp+0xA0]
    // 0x66b3c3e  movsd xmm1,[rbp+0x98]
    // 0x66b3c46  movsd [rbp+0x9C4],xmm1
    // 0x66b3c4e  movss [rbp+0x9CC],xmm0
    flt_tmp = *reinterpret_cast<const float*>(rbp + 0xA0);
    dbl_tmp = *reinterpret_cast<const double*>(rbp + 0x98);
    *reinterpret_cast<double*>(rbp + 0x9C4) = dbl_tmp;
    *reinterpret_cast<float*>(rbp + 0x9CC) = flt_tmp;

    // 0x66b3c56..0x66b3c69
    // 0x66b3c56  lea rcx,[rbp+0x328]
    // 0x66b3c5d  lea rdx,[rbp+0x7A0]
    // 0x66b3c64  call 0x66C1400
    // 0x66b3c69  nop
loc_66b3c56:
    rcx = rbp + 0x328;
    rdx = rbp + 0x7A0;
    sub_66c1400(rcx, rdx);

    // 0x66b3c6a..0x66b3c84
    // 0x66b3c6a  lea rcx,[rbp+0x570]
    // 0x66b3c71  lea rdx,[rbp+0x7A0]
    // 0x66b3c78  lea r8,[rbp+0x9C0]
    // 0x66b3c7f  call 0x66CC400
    // 0x66b3c84  nop
    rcx = rbp + 0x570;
    rdx = rbp + 0x7A0;
    r8 = rbp + 0x9C0;
    sub_66cc400(rcx, rdx, r8);

    // 0x66b3c85..0x66b3c9c
    // 0x66b3c85  mov rax,[rbp+0xA10]
    // 0x66b3c8c  mov rcx,[rax+0x10]
    // 0x66b3c90  lea rdx,[rbp+0x570]
    // 0x66b3c97  call 0x66CBA10
    // 0x66b3c9c  nop
    rax = *reinterpret_cast<void**>(rbp + 0xA10);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    rdx = rbp + 0x570;
    sub_66cba10(rcx, rdx);

    // 0x66b3c9d..0x66b3ca9
    // 0x66b3c9d  lea rcx,[rbp+0x570]
    // 0x66b3ca4  call 0x66CC660
    // 0x66b3ca9  jmp 0x66B4656
    rcx = rbp + 0x570;
    sub_66cc660(rcx);
    goto loc_66b4656;

    // loc_66b3cae: 0x66b3cae..0x66b3cb5
    // 0x66b3cae  cmp byte ptr [rax+0x153],1
    // 0x66b3cb5  jne 0x66B45C3
loc_66b3cae:
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x153) != 1) {
        goto loc_66b45c3;
    }

    // 0x66b3cbb..0x66b3cce
    // 0x66b3cbb  lea rcx,[rbp+0x328]
    // 0x66b3cc2  lea rdx,[rbp+0x7A0]
    // 0x66b3cc9  call 0x66C1400
    // 0x66b3cce  nop
    rcx = rbp + 0x328;
    rdx = rbp + 0x7A0;
    sub_66c1400(rcx, rdx);

    // 0x66b3ccf..0x66b3cec
    // 0x66b3ccf  lea rsi,[rbp+0x570]
    // 0x66b3cd6  lea rdx,[rbp+0x7A0]
    // 0x66b3cdd  lea r8,[rbp+0x4E0]
    // 0x66b3ce4  mov rcx,rsi
    // 0x66b3ce7  call 0x66C97B0
    // 0x66b3cec  nop
    rsi = rbp + 0x570;
    rdx = rbp + 0x7A0;
    r8 = rbp + 0x4E0;
    rcx = rsi;
    sub_66c97b0(rcx, rdx, r8);

    // 0x66b3ced..0x66b3d0d
    // 0x66b3ced  lea rbx,[rdi+0x470]
    // 0x66b3cf4  add rdi,0x480
    // 0x66b3cfb  lea r14,[rbp+0x9C0]
    // 0x66b3d02  mov rcx,r14
    // 0x66b3d05  mov rdx,rdi
    // 0x66b3d08  call 0x66A17C0
    // 0x66b3d0d  lea rdi,[rbp+0x28]
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x470);
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x480);
    r14 = rbp + 0x9C0;
    rcx = r14;
    rdx = rdi;
    sub_66a17c0(rcx, rdx);
    rdi = rbp + 0x28;

    // 0x66b3d11..0x66b3d1c
    // 0x66b3d11  mov rcx,rdi
    // 0x66b3d14  mov rdx,r14
    // 0x66b3d17  call 0x66A1820
    // 0x66b3d1c  nop
    rcx = rdi;
    rdx = r14;
    sub_66a1820(rcx, rdx);

    // 0x66b3d1d..0x66b3d28
    // 0x66b3d1d  movss [rsp+0x28],xmm6
    // 0x66b3d23  mov [rsp+0x20],rsi
    // 0x66b3d28  lea r9,[rbp+0x990]
    xmm6_save = xmm6;
    *reinterpret_cast<void**>(rbp + 0x20) = rsi;
    r9 = rbp + 0x990;

    // 0x66b3d2f..0x66b3d41
    // 0x66b3d2f  mov rcx,[rbp+0xA10]
    // 0x66b3d36  mov rdx,rdi
    // 0x66b3d39  mov r8,rbx
    // 0x66b3d3c  call 0x66C7680
    // 0x66b3d41  nop
    rcx = *reinterpret_cast<void**>(rbp + 0xA10);
    rdx = rdi;
    r8 = rbx;
    sub_66c7680(rcx, rdx, r8, r9);

    // 0x66b3d42..0x66b3d4e
    // 0x66b3d42  lea rcx,[rbp+0x570]
    // 0x66b3d49  call 0x66C17E0
    // 0x66b3d4e  jmp 0x66B4656
    rcx = rbp + 0x570;
    sub_66c17e0(rcx);
    goto loc_66b4656;

    // 0x66b3d53..0x66b3d6b
    // 0x66b3d53  movzx ecx,word ptr [rax+0x178]
    // 0x66b3d5a  movzx edx,word ptr [rax+0x1CC]
    // 0x66b3d61  movzx ebx,byte ptr [rax+0x98]
    // 0x66b3d68  cmp bl,0xFF
    // 0x66b3d6b  je 0x66B4957
    ecx32 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rax) + 0x178);
    edx32 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1CC);
    ebx32 = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x98);
    if (ebx32 == 0xFF) {
        goto loc_66b4957_out;
    }

    // 0x66b3d71..0x66b3d82
    // 0x66b3d71  movups xmm9,[rax+0x80]
    // 0x66b3d79  movsd xmm10,[rax+0x90]
    // 0x66b3d82  jmp 0x66B4957
    xmm9 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x80);
    dbl_tmp = *reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(rax) + 0x90);
    goto loc_66b4957_out;

    // 0x66b3d87..0x66b3d8f
    // 0x66b3d87  cmp al,1
    // 0x66b3d89  jne 0x66B46F8
    // 0x66b3d8f  lea rcx,[rbp+0x328]
    // 0x66b3d96  lea rdx,[rbp+0x7A0]
    if (al != 1) {
        goto loc_66b46f8;
    }
    rcx = rbp + 0x328;
    rdx = rbp + 0x7A0;

    // 0x66b3d9d..0x66b3da2
    // 0x66b3d9d  call 0x66C1400
    // 0x66b3da2  nop
    sub_66c1400(rcx, rdx);

    // 0x66b3da3..0x66b3db9
    // 0x66b3da3  lea rsi,[rbp+0x570]
    // 0x66b3daa  lea rdx,[rbp+0x7A0]
    // 0x66b3db1  mov rcx,rsi
    // 0x66b3db4  call 0x66C11B0
    // 0x66b3db9  nop
    rsi = rbp + 0x570;
    rdx = rbp + 0x7A0;
    rcx = rsi;
    sub_66c11b0(rcx, rdx);

    // 0x66b3dba..0x66b3dda
    // 0x66b3dba  lea rbx,[rdi+0x470]
    // 0x66b3dc1  add rdi,0x480
    // 0x66b3dc8  lea r14,[rbp+0x9C0]
    // 0x66b3dcf  mov rcx,r14
    // 0x66b3dd2  mov rdx,rdi
    // 0x66b3dd5  call 0x66A17C0
    // 0x66b3dda  lea rdi,[rbp+8]
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x470);
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x480);
    r14 = rbp + 0x9C0;
    rcx = r14;
    rdx = rdi;
    sub_66a17c0(rcx, rdx);
    rdi = rbp + 8;

    // 0x66b3dde..0x66b3de9
    // 0x66b3dde  mov rcx,rdi
    // 0x66b3de1  mov rdx,r14
    // 0x66b3de4  call 0x66A1820
    // 0x66b3de9  nop
    rcx = rdi;
    rdx = r14;
    sub_66a1820(rcx, rdx);

    // 0x66b3dea..0x66b3df5
    // 0x66b3dea  movss [rsp+0x28],xmm6
    // 0x66b3df0  mov [rsp+0x20],rsi
    // 0x66b3df5  lea r9,[rbp+0x990]
    xmm6_save = xmm6;
    *reinterpret_cast<void**>(rbp + 0x20) = rsi;
    r9 = rbp + 0x990;

    // 0x66b3dfc..0x66b3e0e
    // 0x66b3dfc  mov rcx,[rbp+0xA10]
    // 0x66b3e03  mov rdx,rdi
    // 0x66b3e06  mov r8,rbx
    // 0x66b3e09  call 0x66C3840
    // 0x66b3e0e  nop
    rcx = *reinterpret_cast<void**>(rbp + 0xA10);
    rdx = rdi;
    r8 = rbx;
    sub_66c3840(rcx, rdx, r8, r9);

    // 0x66b3e0f..0x66b3e1b
    // 0x66b3e0f  lea rcx,[rbp+0x570]
    // 0x66b3e16  call 0x66C17E0
    // 0x66b3e1b  jmp 0x66B4784
    rcx = rbp + 0x570;
    sub_66c17e0(rcx);
    goto loc_66b4784;

    // 0x66b3e20..0x66b3e2c
    // 0x66b3e20  cmp cl,2
    // 0x66b3e23  je 0x66B4C22
    // 0x66b3e29  cmp eax,1
    // 0x66b3e2c  jne 0x66B4DEB
    if (ecx32 == 2) {
        goto loc_66b4c22_out;
    }
    if (eax != 1) {
        goto loc_66b4deb_out;
    }

    // 0x66b3e32..0x66b3e48
    // 0x66b3e32  lea rcx,[rbp+0x4E0]
    // 0x66b3e39  lea rsi,[rbp+0x328]
    // 0x66b3e40  mov rdx,rsi
    // 0x66b3e43  call 0x6769b00
    // 0x66b3e48  nop
    rcx = rbp + 0x4E0;
    rsi = rbp + 0x328;
    rdx = rsi;
    sub_6769b00(rcx, rdx);

    // 0x66b3e49..0x66b3e76
    // 0x66b3e49  lea rdx,[rbp+0x440]
    // 0x66b3e50  lea r8,[rbp+0x410]
    // 0x66b3e57  lea r9,[rbp+0x388]
    // 0x66b3e5e  lea rax,[rbp+0x330]
    // 0x66b3e65  lea rcx,[rbp+0x32E]
    // 0x66b3e6c  mov [rsp+0x30],rsi
    // 0x66b3e71  mov [rsp+0x28],rcx
    // 0x66b3e76  mov [rsp+0x20],rax
    rdx = rbp + 0x440;
    r8 = rbp + 0x410;
    r9 = rbp + 0x388;
    rax = rbp + 0x330;
    rcx = rbp + 0x32E;
    *reinterpret_cast<void**>(rbp + 0x30) = rsi;
    *reinterpret_cast<void**>(rbp + 0x28) = rcx;
    *reinterpret_cast<void**>(rbp + 0x20) = rax;

    // 0x66b3e7b..0x66b3e87
    // 0x66b3e7b  lea rcx,[rbp+0x7A0]
    // 0x66b3e82  call 0x676C540
    // 0x66b3e87  nop
    rcx = rbp + 0x7A0;
    sub_676c540(rcx, rdx, r8, r9, reinterpret_cast<void*>(rbp + 0x30), reinterpret_cast<void*>(rbp + 0x28));

    // 0x66b3e88..0x66b3eb2
    // 0x66b3e88  movups xmm0,[rbp+0x488]
    // 0x66b3e8f  movups xmm1,[rbp+0x498]
    // 0x66b3e96  mov qword ptr [rbp+0x490],0
    // 0x66b3ea1  movups [rbp+0x908],xmm0
    // 0x66b3eab  xorps xmm0,xmm0
    // 0x66b3eab  movups [rbp+0x498],xmm0
    // 0x66b3eb2  movups [rbp+0x918],xmm1
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x488);
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x498);
    *reinterpret_cast<uint64_t*>(rbp + 0x490) = 0;
    *reinterpret_cast<__m128*>(rbp + 0x908) = xmm0;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x498) = xmm0;
    *reinterpret_cast<__m128*>(rbp + 0x918) = xmm1;

    // 0x66b3eb9..0x66b3ec7
    // 0x66b3eb9  mov rax,[rbp+0x4A8]
    // 0x66b3ec0  mov [rbp+0x928],rax
    // 0x66b3ec7  lea r8,[rbp+0x930]
    rax = *reinterpret_cast<void**>(rbp + 0x4A8);
    *reinterpret_cast<void**>(rbp + 0x928) = rax;
    r8 = rbp + 0x930;

    // 0x66b3ece..0x66b3edc
    // 0x66b3ece  mov byte ptr [rbp+0x940],0xFF
    // 0x66b3ed5  movzx eax,byte ptr [rbp+0x4C0]
    // 0x66b3edc  cmp rax,3
    *reinterpret_cast<uint8_t*>(rbp + 0x940) = 0xFF;
    eax = *reinterpret_cast<uint8_t*>(rbp + 0x4C0);
    if (eax > 3) {
        goto loc_66b5659_out;
    }

    // 0x66b3ee6..0x66b3ef4
    // 0x66b3ee6  lea rcx,[0xF2BF920]
    // 0x66b3eed  movsxd rdx,[rcx+rax*4]
    // 0x66b3ef1  add rdx,rcx
    // 0x66b3ef4  jmp rdx
    rcx = reinterpret_cast<void*>(0xF2BF920);
    rdx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rcx) + static_cast<int32_t>(eax) * 4);
    rdx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rdx) + reinterpret_cast<intptr_t>(rcx));
    // second switch dispatch
    if (eax == 0) goto loc_66b3ef6;
    if (eax == 1) goto loc_66b3f0b;
    if (eax == 2) goto loc_66b5263_out;
    goto loc_66b52af_out;

loc_66b3ef6:
    // 0x66b3ef6  mov rcx,[rbp+0x4B0]
    // 0x66b3efd  mov [rbp+0x930],rcx
    // 0x66b3f04  jmp 0x66B5653
    rcx = *reinterpret_cast<void**>(rbp + 0x4B0);
    *reinterpret_cast<void**>(rbp + 0x930) = rcx;
    goto loc_66b5653_out;

loc_66b3f09:
    // 0x66b3f09  xor ecx,ecx
    ecx32 = 0;
loc_66b3f0b:
    // 0x66b3f0b  mov rdx,[rbp+0x528]
    // 0x66b3f12  mov [rbp+0x598],rdx
    // 0x66b3f19  mov [rbp+0x5A0],rcx
    rdx = *reinterpret_cast<void**>(rbp + 0x528);
    *reinterpret_cast<void**>(rbp + 0x598) = rdx;
    *reinterpret_cast<void**>(rbp + 0x5A0) = rcx;

loc_66b3f20:
    // 0x66b3f20  mov [rbp+0x5A8],al
    // 0x66b3f26  mov rax,[rbp+0x550]
    // 0x66b3f2d  mov [rbp+0x5C0],rax
    // 0x66b3f34  movaps xmm0,[rbp+0x540]
    // 0x66b3f3b  movaps [rbp+0x5B0],xmm0
    *reinterpret_cast<uint8_t*>(rbp + 0x5A8) = al;
    rax = *reinterpret_cast<void**>(rbp + 0x550);
    *reinterpret_cast<void**>(rbp + 0x5C0) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x540);
    *reinterpret_cast<__m128*>(rbp + 0x5B0) = xmm0;

    // 0x66b3f42..0x66b3f55
    // 0x66b3f42  lea rcx,[rbp+0x928]
    // 0x66b3f49  lea rdx,[rbp+0x570]
    // 0x66b3f50  call 0x67D0750
    // 0x66b3f55  cmp byte ptr [rbp+0x5A8],3
    rcx = rbp + 0x928;
    rdx = rbp + 0x570;
    sub_67d0750(rcx, rdx);
    if (*reinterpret_cast<uint8_t*>(rbp + 0x5A8) != 3) {
        goto loc_66b3f95;
    }

    // 0x66b3f5e..0x66b3f8f (shared_ptr release sequence)
    // 0x66b3f5e  mov rsi,[rbp+0x5A0]
    // 0x66b3f65  test rsi,rsi
    // 0x66b3f68  je short 0x66B3F95
    // 0x66b3f6a  lock dec dword ptr [rsi+8]
    // 0x66b3f6e  jne short 0x66B3F95
    // 0x66b3f70  mov rax,[rsi]
    // 0x66b3f73  mov rax,[rax]
    // 0x66b3f76  mov rcx,rsi
    // 0x66b3f79  call qword ptr [0xF99FFA0]
    // 0x66b3f7f  lock dec dword ptr [rsi+0xC]
    // 0x66b3f83  jne short 0x66B3F95
    // 0x66b3f85  mov rax,[rsi]
    // 0x66b3f88  mov rax,[rax+8]
    // 0x66b3f8c  mov rcx,rsi
    // 0x66b3f8f  call qword ptr [0xF99FFA0]
    rsi = *reinterpret_cast<void**>(rbp + 0x5A0);
    if (rsi != nullptr) {
        uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8);
        (*refcount)--;
        if (*refcount == 0) {
            rax = *reinterpret_cast<void**>(rsi);
            rax = *reinterpret_cast<void**>(rax);
            rcx = rsi;
            // 0x66b3f79  call qword ptr [0xF99FFA0]: rax holds vtable[0]; call RAX directly with rcx = rsi, never read 0xF99FFA0
            reinterpret_cast<void(*)(void*)>(rax)(rcx);
            uint32_t* refcount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC);
            (*refcount2)--;
            if (*refcount2 == 0) {
                rax = *reinterpret_cast<void**>(rsi);
                rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
                rcx = rsi;
                // 0x66b3f8f  call qword ptr [0xF99FFA0]: rax holds vtable[1]; call RAX directly with rcx = rsi, never read 0xF99FFA0
                reinterpret_cast<void(*)(void*)>(rax)(rcx);
            }
        }
    }

loc_66b3f95:
    // 0x66b3f95  mov rdi,[rbp+0x578]
    // 0x66b3f9c  test rdi,rdi
    // 0x66b3f9f  je short 0x66B3FF5
    // 0x66b3fa1  mov r14,[rbp+0x580]
    // 0x66b3fa8  jmp short 0x66B3FB4
    rdi = *reinterpret_cast<void**>(rbp + 0x578);
    if (rdi == nullptr) {
        goto loc_66b3ff5;
    }
    r14 = *reinterpret_cast<void**>(rbp + 0x580);
    goto loc_66b3fb4;

loc_66b3fb0:
    // 0x66b3fb0  add rdi,0x28
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);

loc_66b3fb4:
    // 0x66b3fb4  cmp rdi,r14
    // 0x66b3fb7  je short 0x66B3FF5
    // 0x66b3fb9  cmp byte ptr [rdi+0x18],2
    // 0x66b3fbd  jne short 0x66B3FB0
    // 0x66b3fbf  mov rsi,[rdi+8]
    // 0x66b3fc3  test rsi,rsi
    // 0x66b3fc6  je short 0x66B3FB0
    // 0x66b3fc8  lock dec dword ptr [rsi+8]
    // 0x66b3fcc  jne short 0x66B3FB0
    // 0x66b3fce  mov rax,[rsi]
    // 0x66b3fd1  mov rax,[rax]
    // 0x66b3fd4  mov rcx,rsi
    // 0x66b3fd7  call qword ptr [0xF99FFA0]
    // 0x66b3fdd  lock dec dword ptr [rsi+0xC]
    // 0x66b3fe1  jne short 0x66B3FB0
    // 0x66b3fe3  mov rax,[rsi]
    // 0x66b3fe6  mov rax,[rax+8]
    // 0x66b3fea  mov rcx,rsi
    // 0x66b3fed  call qword ptr [0xF99FFA0]
    // 0x66b3ff3  jmp short 0x66B3FB0
    while (rdi != r14) {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x18) == 2) {
            rsi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 8);
            if (rsi != nullptr) {
                uint32_t* refcount = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 8);
                (*refcount)--;
                if (*refcount == 0) {
                    rax = *reinterpret_cast<void**>(rsi);
                    rax = *reinterpret_cast<void**>(rax);
                    rcx = rsi;
                    // 0x66b3fd7  call qword ptr [0xF99FFA0]: rax holds vtable[0]; call RAX directly with rcx = rsi, never read 0xF99FFA0
                    reinterpret_cast<void(*)(void*)>(rax)(rcx);
                    uint32_t* refcount2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0xC);
                    (*refcount2)--;
                    if (*refcount2 == 0) {
                        rax = *reinterpret_cast<void**>(rsi);
                        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
                        rcx = rsi;
                        // 0x66b3fed  call qword ptr [0xF99FFA0]: rax holds vtable[1]; call RAX directly with rcx = rsi, never read 0xF99FFA0
                        reinterpret_cast<void(*)(void*)>(rax)(rcx);
                    }
                }
            }
        }
        rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
    }

loc_66b3ff5:
    // 0x66b3ff5  mov eax,[rbp+0x2D0]
    // 0x66b3ffb  movzx r9d,byte ptr [rbp+0x2D4]
    // 0x66b4003  movzx ecx,byte ptr [rbp+0x2E4]
    // 0x66b400a  movups xmm0,[rbp+0x2E8]
    // 0x66b4011  lea r8,[rbp+0x2F8]
    // 0x66b4018  lea rdx,[rbp+0x7E4]
    // 0x66b401f  cmp byte ptr [rbp+0x814],1
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x2D0);
    r9b = *reinterpret_cast<uint8_t*>(rbp + 0x2D4);
    cl = *reinterpret_cast<uint8_t*>(rbp + 0x2E4);
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x2E8);
    r8 = rbp + 0x2F8;
    rdx = rbp + 0x7E4;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x814) != 1) {
        goto loc_66b4066;
    }

    // 0x66b4028..0x66b4064
    // 0x66b4028  mov [rbp+0x7C0],r9b
    // 0x66b402f  mov r9d,[rbp+0x2E0]
    // 0x66b4036  mov [rbp+0x7CC],r9d
    // 0x66b403d  mov r9,[rbp+0x2D8]
    // 0x66b4044  mov [rbp+0x7C4],r9
    // 0x66b404b  movups xmm1,[r8]
    // 0x66b404f  movups xmm2,[r8+0x10]
    // 0x66b4054  movups xmm3,[r8+0x1F]
    // 0x66b4059  movups [rdx],xmm1
    // 0x66b405c  movups [rdx+0x1F],xmm3
    // 0x66b4060  movups [rdx+0x10],xmm2
    // 0x66b4064  jmp short 0x66B40A9
    *reinterpret_cast<uint8_t*>(rbp + 0x7C0) = r9b;
    r9d32 = *reinterpret_cast<uint32_t*>(rbp + 0x2E0);
    *reinterpret_cast<uint32_t*>(rbp + 0x7CC) = r9d32;
    r9 = *reinterpret_cast<void**>(rbp + 0x2D8);
    *reinterpret_cast<void**>(rbp + 0x7C4) = r9;
    xmm1 = *reinterpret_cast<__m128*>(r8);
    xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r8) + 0x1F);
    *reinterpret_cast<__m128*>(rdx) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdx) + 0x1F) = xmm3;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdx) + 0x10) = xmm2;
    goto loc_66b40a9;

loc_66b4066:
    // 0x66b4066  mov [rbp+0x7C0],r9b
    // 0x66b406d  mov r9,[rbp+0x2D5]
    // 0x66b4074  mov r10,[rbp+0x2DC]
    // 0x66b407b  mov [rbp+0x7C8],r10
    // 0x66b4082  mov [rbp+0x7C1],r9
    *reinterpret_cast<uint8_t*>(rbp + 0x7C0) = r9b;
    r9 = *reinterpret_cast<void**>(rbp + 0x2D5);
    r10 = *reinterpret_cast<void**>(rbp + 0x2DC);
    *reinterpret_cast<void**>(rbp + 0x7C8) = r10;
    *reinterpret_cast<void**>(rbp + 0x7C1) = r9;

    // 0x66b4089..0x66b40a2
    // 0x66b4089  movups xmm1,[r8]
    // 0x66b408d  movups xmm2,[r8+0x10]
    // 0x66b4092  movups xmm3,[r8+0x1F]
    // 0x66b4097  movups [rdx],xmm1
    // 0x66b409a  movups [rdx+0x1F],xmm3
    // 0x66b409e  movups [rdx+0x10],xmm2
    // 0x66b40a2  mov byte ptr [rbp+0x814],1
    xmm1 = *reinterpret_cast<__m128*>(r8);
    xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r8) + 0x1F);
    *reinterpret_cast<__m128*>(rdx) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdx) + 0x1F) = xmm3;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rdx) + 0x10) = xmm2;
    *reinterpret_cast<uint8_t*>(rbp + 0x814) = 1;

loc_66b40a9:
    // 0x66b40a9  mov rsi,[rbp+0xB30]
    // 0x66b40b0  mov [rbp+0x7BC],eax
    // 0x66b40b6  mov [rbp+0x7D0],cl
    // 0x66b40bc  movups [rbp+0x7D4],xmm0
    rsi = *reinterpret_cast<void**>(rbp + 0xB30);
    *reinterpret_cast<uint32_t*>(rbp + 0x7BC) = eax;
    *reinterpret_cast<uint8_t*>(rbp + 0x7D0) = cl;
    *reinterpret_cast<__m128*>(rbp + 0x7D4) = xmm0;

    // 0x66b40c3..0x66b40ea
    // 0x66b40c3  mov rax,[rbx]
    // 0x66b40c6  movups xmm0,[rax]
    // 0x66b40c9  movups xmm1,[rax+0x10]
    // 0x66b40cd  movups xmm2,[rax+0x20]
    // 0x66b40d1  movups xmm3,[rax+0x30]
    // 0x66b40d5  movaps [rbp+0x570],xmm0
    // 0x66b40dc  movaps [rbp+0x580],xmm1
    // 0x66b40e3  movaps [rbp+0x590],xmm2
    // 0x66b40ea  movaps [rbp+0x5A0],xmm3
    rax = *reinterpret_cast<void**>(rbx);
    xmm0 = *reinterpret_cast<__m128*>(rax);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x20);
    xmm3 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x30);
    *reinterpret_cast<__m128*>(rbp + 0x570) = xmm0;
    *reinterpret_cast<__m128*>(rbp + 0x580) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0x590) = xmm2;
    *reinterpret_cast<__m128*>(rbp + 0x5A0) = xmm3;

    // 0x66b40f1..0x66b4106
    // 0x66b40f1  mov byte ptr [rbp+0x5B0],0
    // 0x66b40f8  lea rcx,[rbp+0x848]
    // 0x66b40ff  lea rdx,[rbp+0x570]
    // 0x66b4106  call 0x67D0B00
    *reinterpret_cast<uint8_t*>(rbp + 0x5B0) = 0;
    rcx = rbp + 0x848;
    rdx = rbp + 0x570;
    sub_67d0b00(rcx, rdx);

    // 0x66b410b..0x66b414f
    // 0x66b410b  cmp byte ptr [rbp+0x5B0],1
    // 0x66b4112  jne short 0x66B4154
    // 0x66b4114  mov rcx,[rbp+0x570]
    // 0x66b411b  test rcx,rcx
    // 0x66b411e  je short 0x66B4154
    // 0x66b4120  mov rdx,[rbp+0x580]
    // 0x66b4127  sub rdx,rcx
    // 0x66b412a  cmp rdx,0x1000
    // 0x66b4131  jb short 0x66B414F
    // 0x66b4133  mov rax,[rcx-8]
    // 0x66b4137  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66b413b  sub rcx,rax
    // 0x66b413e  cmp rcx,0x20
    // 0x66b4142  jae 0x66B7415
    // 0x66b4148  or rdx,0x27
    // 0x66b414c  mov rcx,rax
    // 0x66b414f  call 0xE935700
    if (*reinterpret_cast<uint8_t*>(rbp + 0x5B0) == 1) {
        rcx = *reinterpret_cast<void**>(rbp + 0x570);
        if (rcx != nullptr) {
            rdx = *reinterpret_cast<void**>(rbp + 0x580);
            rdx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rdx) - reinterpret_cast<intptr_t>(rcx));
            if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
                // 0x66b414f  call 0xE935700 : short path, rcx = [rbp+0x570], rdx = length
                sub_e935700(rcx, rdx);
            } else {
                rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
                rcx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rcx) - 8);
                rcx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rcx) - reinterpret_cast<intptr_t>(rax));
                if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
                    goto loc_66b7415_out;
                }
                rdx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rdx) | 0x27);
                rcx = rax;
                // 0x66b414f  call 0xE935700 : sized path, rcx = header, rdx = length | 0x27
                sub_e935700(rcx, rdx);
            }
        }
    }

loc_66b4154:
    // 0x66b4154  mov rax,[rbx]
    // 0x66b4157  movzx ecx,word ptr [rax+0x1CC]
    // 0x66b415e  cmp byte ptr [rbp+0x7A8],0
    // 0x66b4165  jne short 0x66B416E
    // 0x66b4167  mov byte ptr [rbp+0x7A8],1
    rax = *reinterpret_cast<void**>(rbx);
    ecx32 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rax) + 0x1CC);
    if (*reinterpret_cast<uint8_t*>(rbp + 0x7A8) == 0) {
        *reinterpret_cast<uint8_t*>(rbp + 0x7A8) = 1;
    }

loc_66b416e:
    // 0x66b416e  mov [rbp+0x7A6],cx
    // 0x66b4175  cmp byte ptr [rbp+0x7AB],0
    // 0x66b417c  jne short 0x66B4185
    // 0x66b417e  mov byte ptr [rbp+0x7AB],1
    *reinterpret_cast<uint16_t*>(rbp + 0x7A6) = static_cast<uint16_t>(ecx32);
    if (*reinterpret_cast<uint8_t*>(rbp + 0x7AB) == 0) {
        *reinterpret_cast<uint8_t*>(rbp + 0x7AB) = 1;
    }

loc_66b4185:
    // 0x66b4185  cmp byte ptr [rax+0x98],0xFF
    // 0x66b418c  je short 0x66B41CF
    // 0x66b418e  movups xmm2,[rax+0x80]
    // 0x66b4195  movsd xmm1,[rax+0x90]
    // 0x66b419d  movups xmm0,[rax+0x9C]
    // 0x66b41a4  cmp byte ptr [rbp+0x844],1
    // 0x66b41ab  jne short 0x66B420D
    // 0x66b41ad  cmp byte ptr [rbp+0x830],0
    // 0x66b41b4  movups [rbp+0x818],xmm2
    // 0x66b41bb  movlps [rbp+0x828],xmm1
    // 0x66b41c2  je short 0x66B41CB
    // 0x66b41c4  mov byte ptr [rbp+0x830],0
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rax) + 0x98) != 0xFF) {
        xmm2 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x80);
        dbl_tmp = *reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(rax) + 0x90);
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x9C);
        if (*reinterpret_cast<uint8_t*>(rbp + 0x844) == 1) {
            if (*reinterpret_cast<uint8_t*>(rbp + 0x830) == 0) {
                *reinterpret_cast<__m128*>(rbp + 0x818) = xmm2;
                *reinterpret_cast<double*>(rbp + 0x828) = dbl_tmp;
            }
            *reinterpret_cast<__m128*>(rbp + 0x818) = xmm2;
            *reinterpret_cast<double*>(rbp + 0x828) = dbl_tmp;
            *reinterpret_cast<uint8_t*>(rbp + 0x830) = 0;
            eax = 0;
            goto loc_66b41e8;
        }
    }

loc_66b41cf:
    // 0x66b41cf  movups xmm0,[rax+0x9C]
    // 0x66b41d6  mov byte ptr [rbp+0x830],0xFF
    // 0x66b41dd  mov al,0xFF
    // 0x66b41df  cmp byte ptr [rbp+0x844],0
    // 0x66b41e6  je short 0x66B4224
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rax) + 0x9C);
    *reinterpret_cast<uint8_t*>(rbp + 0x830) = 0xFF;
    al = 0xFF;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x844) == 0) {
        goto loc_66b4224;
    }

loc_66b41e8:
    // 0x66b41e8  movups [rbp+0x834],xmm0
    // 0x66b41ef  test byte ptr [rsi],1
    // 0x66b41f2  je short 0x66B4237
    *reinterpret_cast<__m128*>(rbp + 0x834) = xmm0;
    if ((reinterpret_cast<uintptr_t>(rsi) & 1) == 0) {
        goto loc_66b4237;
    }

loc_66b41f4:
    // 0x66b41f4  cmp byte ptr [rbp+0x7A3],0
    // 0x66b41fb  jne 0x66B428D
    // 0x66b4201  mov byte ptr [rbp+0x7A3],1
    // 0x66b4208  jmp 0x66B428D
    if (*reinterpret_cast<uint8_t*>(rbp + 0x7A3) == 0) {
        *reinterpret_cast<uint8_t*>(rbp + 0x7A3) = 1;
    }
    goto loc_66b428d;

loc_66b420d:
    // 0x66b420d  movups [rbp+0x818],xmm2
    // 0x66b4214  movlps [rbp+0x828],xmm1
    // 0x66b421b  mov byte ptr [rbp+0x830],0
    // 0x66b4222  xor eax,eax
    *reinterpret_cast<__m128*>(rbp + 0x818) = xmm2;
    *reinterpret_cast<double*>(rbp + 0x828) = dbl_tmp;
    *reinterpret_cast<uint8_t*>(rbp + 0x830) = 0;
    eax = 0;

loc_66b4224:
    // 0x66b4224  movups [rbp+0x834],xmm0
    // 0x66b422b  mov byte ptr [rbp+0x844],1
    // 0x66b4232  test byte ptr [rsi],1
    // 0x66b4235  jne short 0x66B41F4
    *reinterpret_cast<__m128*>(rbp + 0x834) = xmm0;
    *reinterpret_cast<uint8_t*>(rbp + 0x844) = 1;
    if ((reinterpret_cast<uintptr_t>(rsi) & 1) != 0) {
        goto loc_66b41f4;
    }

loc_66b4237:
    // 0x66b4237  test r12b,r12b
    // 0x66b423a  je short 0x66B427D
    // 0x66b423c  movsd xmm1,[rbp+0x9C]
    // 0x66b4244  movss xmm2,[rbp+0x98]
    // 0x66b424c  movss [rbp+0x7AC],xmm2
    // 0x66b4254  cmp byte ptr [rbp+0x7B8],0
    // 0x66b425b  jne short 0x66B4264
    // 0x66b425d  mov byte ptr [rbp+0x7B8],1
    if ((reinterpret_cast<uintptr_t>(r12) & 0xFF) != 0) {
        dbl_tmp = *reinterpret_cast<const double*>(rbp + 0x9C);
        flt_tmp = *reinterpret_cast<const float*>(rbp + 0x98);
        *reinterpret_cast<float*>(rbp + 0x7AC) = flt_tmp;
        if (*reinterpret_cast<uint8_t*>(rbp + 0x7B8) == 0) {
            *reinterpret_cast<uint8_t*>(rbp + 0x7B8) = 1;
        }
    }

loc_66b4264:
    // 0x66b4264  movlps [rbp+0x7B0],xmm1
    // 0x66b426b  cmp byte ptr [rbp+0x7A1],0
    // 0x66b4272  jne short 0x66B428D
    // 0x66b4274  mov byte ptr [rbp+0x7A1],1
    // 0x66b427b  jmp short 0x66B428D
    *reinterpret_cast<double*>(rbp + 0x7B0) = dbl_tmp;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x7A1) == 0) {
        *reinterpret_cast<uint8_t*>(rbp + 0x7A1) = 1;
    }
    goto loc_66b428d;

loc_66b427d:
    // 0x66b427d  cmp byte ptr [rbp+0x7A5],0
    // 0x66b4284  jne short 0x66B428D
    // 0x66b4286  mov byte ptr [rbp+0x7A5],1
    if (*reinterpret_cast<uint8_t*>(rbp + 0x7A5) == 0) {
        *reinterpret_cast<uint8_t*>(rbp + 0x7A5) = 1;
    }

loc_66b428d:
    // 0x66b428d  lea rcx,[0xF2BEEA0]
    // 0x66b4294  mov [rbp+0x570],rcx
    // 0x66b429b  mov ecx,[rbp+0x7A0]
    // 0x66b42a1  mov [rbp+0x578],ecx
    // 0x66b42a7  movzx ecx,word ptr [rbp+0x7A4]
    // 0x66b42ae  mov [rbp+0x57C],cx
    // 0x66b42b5  mov ecx,[rbp+0x7A6]
    // 0x66b42bb  mov [rbp+0x57E],ecx
    // 0x66b42c1  movzx ecx,word ptr [rbp+0x7AA]
    // 0x66b42c8  mov [rbp+0x582],cx
    // 0x66b42cf  mov byte ptr [rbp+0x590],0
    // 0x66b42d6  cmp byte ptr [rbp+0x7B8],1
    // 0x66b42dd  jne short 0x66B4306
    rcx = reinterpret_cast<void*>(0xF2BEEA0);
    *reinterpret_cast<void**>(rbp + 0x570) = rcx;
    ecx32 = *reinterpret_cast<uint32_t*>(rbp + 0x7A0);
    *reinterpret_cast<uint32_t*>(rbp + 0x578) = ecx32;
    ecx32 = *reinterpret_cast<uint16_t*>(rbp + 0x7A4);
    *reinterpret_cast<uint16_t*>(rbp + 0x57C) = static_cast<uint16_t>(ecx32);
    ecx32 = *reinterpret_cast<uint32_t*>(rbp + 0x7A6);
    *reinterpret_cast<uint32_t*>(rbp + 0x57E) = ecx32;
    ecx32 = *reinterpret_cast<uint16_t*>(rbp + 0x7AA);
    *reinterpret_cast<uint16_t*>(rbp + 0x582) = static_cast<uint16_t>(ecx32);
    *reinterpret_cast<uint8_t*>(rbp + 0x590) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x7B8) != 1) {
        goto loc_66b4306;
    }

    // 0x66b42df..0x66b42ff
    // 0x66b42df  movsd xmm1,[rbp+0x7AC]
    // 0x66b42e7  movsd [rbp+0x584],xmm1
    // 0x66b42ef  movss xmm1,[rbp+0x7B4]
    // 0x66b42f7  movss [rbp+0x58C],xmm1
    // 0x66b42ff  mov byte ptr [rbp+0x590],1
    dbl_tmp = *reinterpret_cast<const double*>(rbp + 0x7AC);
    *reinterpret_cast<double*>(rbp + 0x584) = dbl_tmp;
    flt_tmp = *reinterpret_cast<const float*>(rbp + 0x7B4);
    *reinterpret_cast<float*>(rbp + 0x58C) = flt_tmp;
    *reinterpret_cast<uint8_t*>(rbp + 0x590) = 1;

loc_66b4306:
    // 0x66b4306  mov byte ptr [rbp+0x5EC],0
    // 0x66b430d  cmp byte ptr [rbp+0x814],1
    // 0x66b4314  jne short 0x66B437C
    *reinterpret_cast<uint8_t*>(rbp + 0x5EC) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x814) != 1) {
        goto loc_66b437c;
    }

    // 0x66b4316..0x66b4375
    // 0x66b4316  lea rcx,[rbp+0x7BC]
    // 0x66b431d  mov edx,[rcx+0x10]
    // 0x66b4320  mov [rbp+0x5A4],edx
    // 0x66b4326  movups xmm1,[rcx]
    // 0x66b4329  movups [rbp+0x594],xmm1
    // 0x66b4330  movzx ecx,byte ptr [rbp+0x7D0]
    // 0x66b4337  mov [rbp+0x5A8],cl
    // 0x66b433d  movups xmm1,[rbp+0x7D4]
    // 0x66b4344  movups [rbp+0x5AC],xmm1
    // 0x66b434b  movups xmm1,[rbp+0x7E4]
    // 0x66b4352  movups [rbp+0x5BC],xmm1
    // 0x66b4359  movups xmm1,[rbp+0x7F4]
    // 0x66b4360  movups [rbp+0x5CC],xmm1
    // 0x66b4367  movups xmm1,[rbp+0x803]
    // 0x66b436e  movups [rbp+0x5DB],xmm1
    // 0x66b4375  mov byte ptr [rbp+0x5EC],1
    rcx = rbp + 0x7BC;
    edx32 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx) + 0x10);
    *reinterpret_cast<uint32_t*>(rbp + 0x5A4) = edx32;
    xmm1 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(rbp + 0x594) = xmm1;
    ecx32 = *reinterpret_cast<uint8_t*>(rbp + 0x7D0);
    *reinterpret_cast<uint8_t*>(rbp + 0x5A8) = static_cast<uint8_t>(ecx32);
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x7D4);
    *reinterpret_cast<__m128*>(rbp + 0x5AC) = xmm1;
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x7E4);
    *reinterpret_cast<__m128*>(rbp + 0x5BC) = xmm1;
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x7F4);
    *reinterpret_cast<__m128*>(rbp + 0x5CC) = xmm1;
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x803);
    *reinterpret_cast<__m128*>(rbp + 0x5DB) = xmm1;
    *reinterpret_cast<uint8_t*>(rbp + 0x5EC) = 1;

loc_66b437c:
    // 0x66b437c  mov byte ptr [rbp+0x608],0xFF
    // 0x66b4383  cmp al,0xFF
    // 0x66b4385  je short 0x66B43AC
    // 0x66b4387  movups xmm1,[rbp+0x818]
    // 0x66b438e  movups [rbp+0x5F0],xmm1
    // 0x66b4395  movsd xmm1,[rbp+0x828]
    // 0x66b439d  movsd [rbp+0x600],xmm1
    // 0x66b43a5  mov byte ptr [rbp+0x608],0
    *reinterpret_cast<uint8_t*>(rbp + 0x608) = 0xFF;
    if (al != 0xFF) {
        xmm1 = *reinterpret_cast<__m128*>(rbp + 0x818);
        *reinterpret_cast<__m128*>(rbp + 0x5F0) = xmm1;
        dbl_tmp = *reinterpret_cast<const double*>(rbp + 0x828);
        *reinterpret_cast<double*>(rbp + 0x600) = dbl_tmp;
        *reinterpret_cast<uint8_t*>(rbp + 0x608) = 0;
    }

loc_66b43ac:
    // 0x66b43ac  movups [rbp+0x60C],xmm0
    // 0x66b43b3  mov byte ptr [rbp+0x61C],1
    // 0x66b43ba  mov byte ptr [rbp+0x668],0
    *reinterpret_cast<__m128*>(rbp + 0x60C) = xmm0;
    *reinterpret_cast<uint8_t*>(rbp + 0x61C) = 1;
    *reinterpret_cast<uint8_t*>(rbp + 0x668) = 0;

    // 0x66b43c1..0x66b43e6
    // 0x66b43c1  cmp byte ptr [rbp+0x890],1
    // 0x66b43c8  jne 0x66B4475
    // 0x66b43ce  mov byte ptr [rbp+0x660],0xFF
    // 0x66b43d5  movzx eax,byte ptr [rbp+0x888]
    // 0x66b43dc  movzx ecx,al
    // 0x66b43df  cmp ecx,1
    // 0x66b43e2  jg short 0x66B4422
    // 0x66b43e4  test ecx,ecx
    // 0x66b43e6  jne short 0x66B4437
    if (*reinterpret_cast<uint8_t*>(rbp + 0x890) != 1) {
        goto loc_66b4475;
    }
    *reinterpret_cast<uint8_t*>(rbp + 0x660) = 0xFF;
    eax = *reinterpret_cast<uint8_t*>(rbp + 0x888);
    ecx32 = eax;
    if (ecx32 > 1) {
        goto loc_66b4422;
    }
    if (ecx32 != 0) {
        goto loc_66b4437;
    }

    // 0x66b43e8..0x66b4420
    // 0x66b43e8  movups xmm0,[rbp+0x848]
    // 0x66b43ef  movups xmm1,[rbp+0x858]
    // 0x66b43f6  movups xmm2,[rbp+0x868]
    // 0x66b43fd  movups xmm3,[rbp+0x878]
    // 0x66b4404  movups [rbp+0x620],xmm0
    // 0x66b440b  movups [rbp+0x630],xmm1
    // 0x66b4412  movups [rbp+0x640],xmm2
    // 0x66b4419  movups [rbp+0x650],xmm3
    // 0x66b4420  jmp short 0x66B4468
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x848);
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x858);
    xmm2 = *reinterpret_cast<__m128*>(rbp + 0x868);
    xmm3 = *reinterpret_cast<__m128*>(rbp + 0x878);
    *reinterpret_cast<__m128*>(rbp + 0x620) = xmm0;
    *reinterpret_cast<__m128*>(rbp + 0x630) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0x640) = xmm2;
    *reinterpret_cast<__m128*>(rbp + 0x650) = xmm3;
    goto loc_66b4468;

loc_66b4422:
    // 0x66b4422  cmp ecx,2
    // 0x66b4425  jne short 0x66B446E
    // 0x66b4427  mov rcx,[rbp+0x848]
    // 0x66b442e  mov [rbp+0x620],rcx
    // 0x66b4435  jmp short 0x66B4468
    if (ecx32 != 2) {
        goto loc_66b446e;
    }
    rcx = *reinterpret_cast<void**>(rbp + 0x848);
    *reinterpret_cast<void**>(rbp + 0x620) = rcx;
    goto loc_66b4468;

loc_66b4437:
    // 0x66b4437  mov rcx,[rbp+0x858]
    // 0x66b443e  mov qword ptr [rbp+0x858],0
    // 0x66b4449  movups xmm0,[rbp+0x848]
    // 0x66b4450  xorps xmm1,xmm1
    // 0x66b4453  movups [rbp+0x848],xmm1
    // 0x66b445a  movups [rbp+0x620],xmm0
    // 0x66b4461  mov [rbp+0x630],rcx
    rcx = *reinterpret_cast<void**>(rbp + 0x858);
    *reinterpret_cast<uint64_t*>(rbp + 0x858) = 0;
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x848);
    xmm1 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x848) = xmm1;
    *reinterpret_cast<__m128*>(rbp + 0x620) = xmm0;
    *reinterpret_cast<void**>(rbp + 0x630) = rcx;

loc_66b4468:
    // 0x66b4468  mov [rbp+0x660],al
    *reinterpret_cast<uint8_t*>(rbp + 0x660) = al;

loc_66b446e:
    // 0x66b446e  mov byte ptr [rbp+0x668],1
    *reinterpret_cast<uint8_t*>(rbp + 0x668) = 1;

loc_66b4475:
    // 0x66b4475  mov byte ptr [rbp+0x6F8],0
    // 0x66b447c  cmp byte ptr [rbp+0x920],1
    // 0x66b4483  jne short 0x66B44CE
    *reinterpret_cast<uint8_t*>(rbp + 0x6F8) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x920) != 1) {
        goto loc_66b44ce;
    }

    // 0x66b4485..0x66b44c0
    // 0x66b4485  mov rax,[rbp+0x898]
    // 0x66b448c  mov [rbp+0x670],rax
    // 0x66b4493  lea rcx,[rbp+0x678]
    // 0x66b449a  lea rdx,[rbp+0x8A0]
    // 0x66b44a1  call 0xE869FF0
    // 0x66b44a6  nop
    // 0x66b44a7  mov rax,[rbp+0x918]
    // 0x66b44ae  mov [rbp+0x6F0],rax
    // 0x66b44b5  mov qword ptr [rbp+0x918],0
    // 0x66b44c0  mov byte ptr [rbp+0x6F8],1
    rax = *reinterpret_cast<void**>(rbp + 0x898);
    *reinterpret_cast<void**>(rbp + 0x670) = rax;
    rcx = rbp + 0x678;
    rdx = rbp + 0x8A0;
    sub_e869ff0(rcx, rdx);
    rax = *reinterpret_cast<void**>(rbp + 0x918);
    *reinterpret_cast<void**>(rbp + 0x6F0) = rax;
    *reinterpret_cast<uint64_t*>(rbp + 0x918) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x6F8) = 1;

loc_66b44ce:
    // 0x66b44ce  lea r10,[rbp+0x57A]
    // 0x66b44d5  lea r11,[rbp+0x57C]
    // 0x66b44dc  lea rsi,[rbp+0x57E]
    // 0x66b44e3  lea rdi,[rbp+0x582]
    // 0x66b44ea  lea rax,[rbp+0x5F0]
    // 0x66b44f1  lea r9,[rbp+0x620]
    // 0x66b44f8  mov byte ptr [rbp+0x758],0
    // 0x66b44ff  cmp byte ptr [rbp+0x980],1
    // 0x66b4506  jne 0x66B47D5
    r10 = rbp + 0x57A;
    r11 = rbp + 0x57C;
    rsi = rbp + 0x57E;
    rdi = rbp + 0x582;
    rax = rbp + 0x5F0;
    r9 = rbp + 0x620;
    *reinterpret_cast<uint8_t*>(rbp + 0x758) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x980) != 1) {
        goto loc_66b47d5;
    }

    // 0x66b450c..0x66b455d
    // 0x66b450c  movups xmm0,[rbp+0x928]
    // 0x66b4513  movups xmm1,[rbp+0x938]
    // 0x66b451a  mov qword ptr [rbp+0x930],0
    // 0x66b4525  movups [rbp+0x700],xmm0
    // 0x66b452c  xorps xmm0,xmm0
    // 0x66b452f  movups [rbp+0x938],xmm0
    // 0x66b4536  movups [rbp+0x710],xmm1
    // 0x66b453d  mov rcx,[rbp+0x948]
    // 0x66b4544  mov [rbp+0x720],rcx
    // 0x66b454b  mov byte ptr [rbp+0x738],0xFF
    // 0x66b4552  movzx ecx,byte ptr [rbp+0x960]
    // 0x66b4559  cmp rcx,3
    // 0x66b455d  ja 0x66B47B2
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x928);
    xmm1 = *reinterpret_cast<__m128*>(rbp + 0x938);
    *reinterpret_cast<uint64_t*>(rbp + 0x930) = 0;
    *reinterpret_cast<__m128*>(rbp + 0x700) = xmm0;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x938) = xmm0;
    *reinterpret_cast<__m128*>(rbp + 0x710) = xmm1;
    rcx = *reinterpret_cast<void**>(rbp + 0x948);
    *reinterpret_cast<void**>(rbp + 0x720) = rcx;
    *reinterpret_cast<uint8_t*>(rbp + 0x738) = 0xFF;
    ecx32 = *reinterpret_cast<uint8_t*>(rbp + 0x960);
    if (ecx32 > 3) {
        goto loc_66b47b2;
    }

    // 0x66b4563..0x66b4578
    // 0x66b4563  lea rdx,[rbp+0x728]
    // 0x66b456a  lea r8,[0xF2BF9F0]
    // 0x66b4571  movsxd rbx,[r8+rcx*4]
    // 0x66b4575  add rbx,r8
    // 0x66b4578  jmp rbx
    rdx = rbp + 0x728;
    r8 = reinterpret_cast<void*>(0xF2BF9F0);
    rbx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(r8) + static_cast<int32_t>(ecx32) * 4);
    rbx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rbx) + reinterpret_cast<intptr_t>(r8));
    // third switch dispatch
    if (ecx32 == 0) goto loc_66b457a;
    if (ecx32 == 1) goto loc_66b458d;
    if (ecx32 == 2) goto loc_66b45a0;
    goto loc_66b47b2;

loc_66b457a:
    // 0x66b457a  mov rdx,[rbp+0x950]
    // 0x66b4581  mov [rbp+0x728],rdx
    // 0x66b4588  jmp 0x66B47AC
    rdx = *reinterpret_cast<void**>(rbp + 0x950);
    *reinterpret_cast<void**>(rbp + 0x728) = rdx;
    goto loc_66b47ac;

loc_66b458d:
    // 0x66b458d  lea r8,[rbp+0x950]
    // 0x66b4594  movups xmm0,[r8]
    // 0x66b4598  movups [rdx],xmm0
    // 0x66b459b  jmp 0x66B47AC
    r8 = rbp + 0x950;
    xmm0 = *reinterpret_cast<__m128*>(r8);
    *reinterpret_cast<__m128*>(rdx) = xmm0;
    goto loc_66b47ac;

loc_66b45a0:
    // 0x66b45a0  movups [rdx],xmm0
    // 0x66b45a3  mov rdx,[rbp+0x958]
    // 0x66b45aa  test rdx,rdx
    // 0x66b45ad  je 0x66B4795
    *reinterpret_cast<__m128*>(rdx) = xmm0;
    rdx = *reinterpret_cast<void**>(rbp + 0x958);
    if (rdx == nullptr) {
        goto loc_66b4795;
    }

    // 0x66b45b3..0x66b45be
    // 0x66b45b3  lock inc dword ptr [rdx+8]
    // 0x66b45b7  mov rdx,[rbp+0x958]
    // 0x66b45be  jmp 0x66B4797
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rdx) + 8) += 1;
    rdx = *reinterpret_cast<void**>(rbp + 0x958);
    goto loc_66b4797;

loc_66b45c3:
    // 0x66b45c3  lea rcx,[rbp+0x328]
    // 0x66b45ca  lea rdx,[rbp+0x7A0]
    // 0x66b45d1  call 0x66C1400
    // 0x66b45d6  nop
    rcx = rbp + 0x328;
    rdx = rbp + 0x7A0;
    sub_66c1400(rcx, rdx);

    // 0x66b45d7..0x66b45f4
    // 0x66b45d7  lea rsi,[rbp+0x570]
    // 0x66b45de  lea rdx,[rbp+0x7A0]
    // 0x66b45e5  lea r8,[rbp+0x4E0]
    // 0x66b45ec  mov rcx,rsi
    // 0x66b45ef  call 0x66C97B0
    // 0x66b45f4  nop
    rsi = rbp + 0x570;
    rdx = rbp + 0x7A0;
    r8 = rbp + 0x4E0;
    rcx = rsi;
    sub_66c97b0(rcx, rdx, r8);

    // 0x66b45f5..0x66b460a
    // 0x66b45f5  lea rbx,[rdi+0x470]
    // 0x66b45fc  add rdi,0x480
    // 0x66b4603  lea r14,[rbp+0x9C0]
    // 0x66b460a  mov rcx,r14
    // 0x66b460d  mov rdx,rdi
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x470);
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x480);
    r14 = rbp + 0x9C0;
    rcx = r14;
    rdx = rdi;

    // 0x66b4610..0x66b4615
    // 0x66b4610  call 0x66A17C0
    // 0x66b4615  lea rdi,[rbp+0x38]
    sub_66a17c0(rcx, rdx);
    rdi = rbp + 0x38;

    // 0x66b4619..0x66b4624
    // 0x66b4619  mov rcx,rdi
    // 0x66b461c  mov rdx,r14
    // 0x66b461f  call 0x66A1820
    // 0x66b4624  nop
    rcx = rdi;
    rdx = r14;
    sub_66a1820(rcx, rdx);

    // 0x66b4625..0x66b4630
    // 0x66b4625  movss [rsp+0x28],xmm6
    // 0x66b462b  mov [rsp+0x20],rsi
    // 0x66b4630  lea r9,[rbp+0x990]
    xmm6_save = xmm6;
    *reinterpret_cast<void**>(rbp + 0x20) = rsi;
    r9 = rbp + 0x990;

    // 0x66b4637..0x66b4649
    // 0x66b4637  mov rcx,[rbp+0xA10]
    // 0x66b463e  mov rdx,rdi
    // 0x66b4641  mov r8,rbx
    // 0x66b4644  call 0x66C98E0
    // 0x66b4649  nop
    rcx = *reinterpret_cast<void**>(rbp + 0xA10);
    rdx = rdi;
    r8 = rbx;
    sub_66c98e0(rcx, rdx, r8, r9);

    // 0x66b464a..0x66b4656
    // 0x66b464a  lea rcx,[rbp+0x570]
    // 0x66b4651  call 0x66C17E0
    rcx = rbp + 0x570;
    sub_66c17e0(rcx);
    goto loc_66b4656;

loc_66b4656:
    // 0x66b4656  lea rcx,[rbp+0x7A0]
    // 0x66b465d  call 0x66BF150
    // 0x66b4662  jmp 0x66B4855
    rcx = rbp + 0x7A0;
    sub_66bf150(rcx);
    goto loc_66b4855;

loc_66b4667:
    // 0x66b4667  lea rcx,[rbp+0x328]
    // 0x66b466e  lea rdx,[rbp+0x7A0]
    // 0x66b4675  call 0x66C1400
    // 0x66b467a  nop
    rcx = rbp + 0x328;
    rdx = rbp + 0x7A0;
    sub_66c1400(rcx, rdx);

    // 0x66b467b..0x66b4691
    // 0x66b467b  lea rsi,[rbp+0x570]
    // 0x66b4682  lea rdx,[rbp+0x7A0]
    // 0x66b4689  mov rcx,rsi
    // 0x66b468c  call 0x66C11B0
    // 0x66b4691  nop
    rsi = rbp + 0x570;
    rdx = rbp + 0x7A0;
    rcx = rsi;
    sub_66c11b0(rcx, rdx);

    // 0x66b4692..0x66b46b2
    // 0x66b4692  lea rbx,[rdi+0x470]
    // 0x66b4699  add rdi,0x480
    // 0x66b46a0  lea r14,[rbp+0x9C0]
    // 0x66b46a7  mov rcx,r14
    // 0x66b46aa  mov rdx,rdi
    // 0x66b46ad  call 0x66A17C0
    // 0x66b46b2  lea rdi,[rbp-8]
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x470);
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x480);
    r14 = rbp + 0x9C0;
    rcx = r14;
    rdx = rdi;
    sub_66a17c0(rcx, rdx);
    rdi = rbp - 8;

    // 0x66b46b6..0x66b46c1
    // 0x66b46b6  mov rcx,rdi
    // 0x66b46b9  mov rdx,r14
    // 0x66b46bc  call 0x66A1820
    // 0x66b46c1  nop
    rcx = rdi;
    rdx = r14;
    sub_66a1820(rcx, rdx);

    // 0x66b46c2..0x66b46cd
    // 0x66b46c2  movss [rsp+0x28],xmm6
    // 0x66b46c8  mov [rsp+0x20],rsi
    // 0x66b46cd  lea r9,[rbp+0x990]
    xmm6_save = xmm6;
    *reinterpret_cast<void**>(rbp + 0x20) = rsi;
    r9 = rbp + 0x990;

    // 0x66b46d4..0x66b46e6
    // 0x66b46d4  mov rcx,[rbp+0xA10]
    // 0x66b46db  mov rdx,rdi
    // 0x66b46de  mov r8,rbx
    // 0x66b46e1  call 0x66C1920
    // 0x66b46e6  nop
    rcx = *reinterpret_cast<void**>(rbp + 0xA10);
    rdx = rdi;
    r8 = rbx;
    sub_66c1920(rcx, rdx, r8, r9, reinterpret_cast<void*>(rbp + 0x28), reinterpret_cast<void*>(rbp + 0x20), nullptr);

    // 0x66b46e7..0x66b46f3
    // 0x66b46e7  lea rcx,[rbp+0x570]
    // 0x66b46ee  call 0x66C17E0
    // 0x66b46f3  jmp 0x66B4784
    rcx = rbp + 0x570;
    sub_66c17e0(rcx);
    goto loc_66b4784;

loc_66b46f8:
    // 0x66b46f8  lea rcx,[rbp+0x328]
    // 0x66b46ff  lea rdx,[rbp+0x7A0]
    // 0x66b4706  call 0x66C1400
    // 0x66b470b  nop
    rcx = rbp + 0x328;
    rdx = rbp + 0x7A0;
    sub_66c1400(rcx, rdx);

    // 0x66b470c..0x66b4722
    // 0x66b470c  lea rsi,[rbp+0x570]
    // 0x66b4713  lea rdx,[rbp+0x7A0]
    // 0x66b471a  mov rcx,rsi
    // 0x66b471d  call 0x66C11B0
    // 0x66b4722  nop
    rsi = rbp + 0x570;
    rdx = rbp + 0x7A0;
    rcx = rsi;
    sub_66c11b0(rcx, rdx);

    // 0x66b4723..0x66b4743
    // 0x66b4723  lea rbx,[rdi+0x470]
    // 0x66b472a  add rdi,0x480
    // 0x66b4731  lea r14,[rbp+0x9C0]
    // 0x66b4738  mov rcx,r14
    // 0x66b473b  mov rdx,rdi
    // 0x66b473e  call 0x66A17C0
    // 0x66b4743  lea rdi,[rbp+0x18]
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x470);
    rdi = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rdi) + 0x480);
    r14 = rbp + 0x9C0;
    rcx = r14;
    rdx = rdi;
    sub_66a17c0(rcx, rdx);
    rdi = rbp + 0x18;

    // 0x66b4747..0x66b4752
    // 0x66b4747  mov rcx,rdi
    // 0x66b474a  mov rdx,r14
    // 0x66b474d  call 0x66A1820
    // 0x66b4752  nop
    rcx = rdi;
    rdx = r14;
    sub_66a1820(rcx, rdx);

    // 0x66b4753..0x66b475e
    // 0x66b4753  movss [rsp+0x28],xmm6
    // 0x66b4759  mov [rsp+0x20],rsi
    // 0x66b475e  lea r9,[rbp+0x990]
    xmm6_save = xmm6;
    *reinterpret_cast<void**>(rbp + 0x20) = rsi;
    r9 = rbp + 0x990;

    // 0x66b4765..0x66b4777
    // 0x66b4765  mov rcx,[rbp+0xA10]
    // 0x66b476c  mov rdx,rdi
    // 0x66b476f  mov r8,rbx
    // 0x66b4772  call 0x66C5760
    // 0x66b4777  nop
    rcx = *reinterpret_cast<void**>(rbp + 0xA10);
    rdx = rdi;
    r8 = rbx;
    sub_66c5760(rcx);

    // 0x66b4778..0x66b4784
    // 0x66b4778  lea rcx,[rbp+0x570]
    // 0x66b477f  call 0x66C17E0
    rcx = rbp + 0x570;
    sub_66c17e0(rcx);
    goto loc_66b4784;

loc_66b4784:
    // 0x66b4784  lea rcx,[rbp+0x7A0]
    // 0x66b478b  call 0x66BF150
    // 0x66b4790  jmp 0x66B4855
    rcx = rbp + 0x7A0;
    sub_66bf150(rcx);
    goto loc_66b4855;

loc_66b4795:
    // 0x66b4795  xor edx,edx
    edx32 = 0;

loc_66b4797:
    // 0x66b4797  mov r8,[rbp+0x950]
    // 0x66b479e  mov [rbp+0x728],r8
    // 0x66b47a5  mov [rbp+0x730],rdx
    r8 = *reinterpret_cast<void**>(rbp + 0x950);
    *reinterpret_cast<void**>(rbp + 0x728) = r8;
    *reinterpret_cast<void**>(rbp + 0x730) = rdx;

loc_66b47ac:
    // 0x66b47ac  mov [rbp+0x738],cl
    *reinterpret_cast<uint8_t*>(rbp + 0x738) = static_cast<uint8_t>(ecx32);

loc_66b47b2:
    // 0x66b47b2  mov rcx,[rbp+0x978]
    // 0x66b47b9  mov [rbp+0x750],rcx
    // 0x66b47c0  movups xmm0,[rbp+0x968]
    // 0x66b47c7  movups [rbp+0x740],xmm0
    // 0x66b47ce  mov byte ptr [rbp+0x758],1
    rcx = *reinterpret_cast<void**>(rbp + 0x978);
    *reinterpret_cast<void**>(rbp + 0x750) = rcx;
    xmm0 = *reinterpret_cast<__m128*>(rbp + 0x968);
    *reinterpret_cast<__m128*>(rbp + 0x740) = xmm0;
    *reinterpret_cast<uint8_t*>(rbp + 0x758) = 1;

loc_66b47d5:
    // 0x66b47d5  mov ecx,0x9D0
    // 0x66b47da  mov rdx,[rbp+0xA10]
    // 0x66b47e1  add rcx,[rdx+0x10]
    // 0x66b47e5  lea rbx,[rbp+0x584]
    // 0x66b47ec  lea r14,[rbp+0x594]
    // 0x66b47f3  lea r8,[rbp+0x670]
    // 0x66b47fa  lea rdx,[rbp+0x700]
    // 0x66b4801  mov [rsp+0x58],r15
    // 0x66b4806  mov [rsp+0x50],r10
    // 0x66b480b  mov [rsp+0x48],r11
    // 0x66b4810  mov [rsp+0x40],rsi
    // 0x66b4815  mov [rsp+0x38],rdi
    // 0x66b481a  mov [rsp+0x30],rbx
    // 0x66b481f  mov [rsp+0x28],r14
    // 0x66b4824  mov [rsp+0x20],rax
    // 0x66b4829  call 0x67D7E70
    ecx32 = 0x9D0;
    rdx = *reinterpret_cast<void**>(rbp + 0xA10);
    rcx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rcx) + reinterpret_cast<intptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x10)));
    rbx = rbp + 0x584;
    r14 = rbp + 0x594;
    r8 = rbp + 0x670;
    rdx = rbp + 0x700;
    *reinterpret_cast<void**>(rbp + 0x58) = r15;
    *reinterpret_cast<void**>(rbp + 0x50) = r10;
    *reinterpret_cast<void**>(rbp + 0x48) = r11;
    *reinterpret_cast<void**>(rbp + 0x40) = rsi;
    *reinterpret_cast<void**>(rbp + 0x38) = rdi;
    *reinterpret_cast<void**>(rbp + 0x30) = rbx;
    *reinterpret_cast<void**>(rbp + 0x28) = r14;
    *reinterpret_cast<void**>(rbp + 0x20) = rax;
    sub_67d7e70(rcx, rdx, r8, r9, reinterpret_cast<void*>(rbp + 0x58), reinterpret_cast<void*>(rbp + 0x50),
                reinterpret_cast<void*>(rbp + 0x48), reinterpret_cast<void*>(rbp + 0x40), reinterpret_cast<void*>(rbp + 0x38),
                reinterpret_cast<void*>(rbp + 0x30), reinterpret_cast<void*>(rbp + 0x28), reinterpret_cast<void*>(rbp + 0x20));

    // 0x66b482e..0x66b4836
    // 0x66b482e  nop
    // 0x66b482f  lea rax,[0xF2BEEA0]
    // 0x66b4836  mov [rbp+0x570],rax
    rax = reinterpret_cast<void*>(0xF2BEEA0);
    *reinterpret_cast<void**>(rbp + 0x570) = rax;

    // 0x66b483d..0x66b4850
    // 0x66b483d  lea rcx,[rbp+0x578]
    // 0x66b4844  call 0x6769910
    // 0x66b4849  lea rcx,[rbp+0x7A0]
    // 0x66b4850  call 0x6769910
    rcx = rbp + 0x578;
    sub_6769910(rcx);
    rcx = rbp + 0x7A0;
    sub_6769910(rcx);

// Out-of-chunk jump targets (defined in other chunks; referenced by goto from this chunk)
loc_66b53c4_out:;
loc_66b4ec2_out:;
loc_66b4957_out:;
loc_66b4c22_out:;
loc_66b4deb_out:;
loc_66b5659_out:;
loc_66b5263_out:;
loc_66b52af_out:;
loc_66b5653_out:;
loc_66b7415_out:;

loc_66b4855:
    // Update state for next chunk
    s.rbx = rbx;
    s.rsi = rsi;
    s.rdi = rdi;
    s.r12 = r12;
    s.r14 = r14;
    s.al = al;
}

} // namespace native::framebuilder::sub_66b2de0
