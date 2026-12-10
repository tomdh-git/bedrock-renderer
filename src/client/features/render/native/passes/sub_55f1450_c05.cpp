// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f8a16..0x55fa20c
#include "sub_55f1450_c05.h"

namespace native::passes {

static_assert(sizeof(ChunkState_55f1450_c05) == 0x78);

static inline bool ucomi_jbe(__m128 a, __m128 b) {  // ucomiss a,b ; jbe taken (incl. unordered)
    return _mm_comile_ss(a, b) != 0 || (_mm_comieq_ss(a, b) == 0 && _mm_comigt_ss(a, b) == 0);
}

static inline void sub_55f1450_chunk_c05(ChunkState_55f1450_c05& s) {

    // 0x55f8a16..0x55f8a42
    // Copy register file into locals at entry (all locals declared before any label/goto target: C2362)
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10, r11 = s.r11;
    uint32_t eax = 0, ecx32 = 0, edx32 = 0, ebx32 = 0, esi32 = 0, edi32 = 0, r8d32 = 0, r9d32 = 0;
    __m128 xmm0, xmm1, xmm2, xmm3, xmm4, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uint8_t* fp = reinterpret_cast<uint8_t*>(rbp);
    // 0x55f8a16..0x55f8a42
    xmm3 = _mm_mul_ss(_mm_load_ss(reinterpret_cast<float*>(fp + 0x27AC)), xmm0);   // movss xmm3,[rbp+0x27AC]; mulss xmm3,xmm0
    xmm4 = _mm_mul_ss(_mm_load_ss(reinterpret_cast<float*>(fp + 0x27A8)), xmm0);   // movss xmm4,[rbp+0x27A8]; mulss xmm4,xmm0
    xmm2 = _mm_mul_ss(_mm_load_ss(reinterpret_cast<float*>(fp + 0x27BC)), xmm0);   // movss xmm2,[rbp+0x27BC]; mulss xmm2,xmm0
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<float*>(fp + 0x27B8)));  // mulss xmm0,[rbp+0x27B8]
    xmm2 = _mm_add_ss(xmm2, xmm3);                                                // addss xmm2,xmm3
    xmm0 = _mm_add_ss(xmm0, xmm4);                                                // addss xmm0,xmm4
    // 0x55f8a4a..0x55f8a91
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(fp + 0x27C8)));    // movsd xmm3,[rbp+0x27C8]
    xmm4 = _mm_load_ss(reinterpret_cast<float*>(fp + 0x27CC));                    // movss xmm4,[rbp+0x27CC]
    xmm4 = _mm_mul_ss(xmm4, xmm1);                                                // mulss xmm4,xmm1
    xmm1 = _mm_mul_ss(xmm1, xmm3);                                                // mulss xmm1,xmm3
    xmm1 = _mm_unpacklo_ps(xmm1, xmm3);                                           // unpcklps xmm1,xmm3
    xmm3 = xmm4;                                                                  // movss xmm3,xmm4
    xmm4 = _mm_load_ss(reinterpret_cast<float*>(fp + 0x27DC));                    // movss xmm4,[rbp+0x27DC]
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);                                           // unpcklps xmm4,xmm4
    xmm4 = _mm_add_ps(xmm4, xmm3);                                                // addps xmm4,xmm3
    xmm3 = _mm_load_ss(reinterpret_cast<float*>(fp + 0x27D8));                    // movss xmm3,[rbp+0x27D8]
    xmm3 = _mm_unpacklo_ps(xmm3, xmm3);                                           // unpcklps xmm3,xmm3
    xmm3 = _mm_add_ps(xmm3, xmm1);                                                // addps xmm3,xmm1
    xmm2 = _mm_unpacklo_ps(xmm2, xmm2);                                           // unpcklps xmm2,xmm2
    xmm2 = _mm_add_ps(xmm2, xmm4);                                                // addps xmm2,xmm4
    xmm0 = _mm_unpacklo_ps(xmm0, xmm0);                                           // unpcklps xmm0,xmm0
    xmm0 = _mm_add_ps(xmm0, xmm3);                                                // addps xmm0,xmm3
    xmm0 = _mm_div_ps(xmm0, xmm2);                                                // divps xmm0,xmm2
    // 0x55f8a94..0x55f8ae3
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C98B8);        // mov rax,[0x129C98B8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                             // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                                 // mov byte ptr [rbp+0x2EF8],0
    ; // movq xmm0,xmm0 (no-op)
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm0;                               // movdqu [rbp+0x27A0],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                               // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                           // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                             // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                           // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                           // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                            // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                                    // call 0x567B570
    // 0x55f8ae8..0x55f8ae9
    ;                                                                             // nop
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C98D0);         // mov eax,[0x129C98D0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);       // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);              // mov rcx,[rdx+rcx*8]
    // 0x55f8b02..0x55f8b08
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56362ED;            // cmp eax,[rcx+4]; jg 0x56362ED
    // 0x55f8b0e..0x55f8b5a
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C98C8);        // mov rax,[0x129C98C8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                             // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                                 // mov byte ptr [rbp+0x2EF8],0
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm15;                              // movdqa [rbp+0x27A0],xmm15
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                               // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                           // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                             // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                           // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                           // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                            // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                                    // call 0x567B570
    ;                                                                             // nop
    // 0x55f8b60..0x55f8b7f
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C98E0);         // mov eax,[0x129C98E0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);       // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);              // mov rcx,[rdx+rcx*8]
    // 0x55f8b79..0x55f8b7f
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5636364;            // cmp eax,[rcx+4]; jg 0x5636364
    // 0x55f8b85..0x55f8b96
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                             // mov rax,[rbp+0x3258]
    eax = *reinterpret_cast<int8_t*>(rax + 0x8F4);                                // movsx eax,byte ptr [rax+0x8F4]
    xmm0 = _mm_setzero_ps();                                                      // xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), eax);                                                   // cvtsi2ss xmm0,eax
    // 0x55f8b9a..0x55f8bb3
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C98D8);        // mov rax,[0x129C98D8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                             // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                                 // mov byte ptr [rbp+0x2EF8],0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);                                         // shufps xmm0,xmm0,0
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm0;                               // movaps [rbp+0x27A0],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                               // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                           // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                             // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                           // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                           // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                            // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                                    // call 0x567B570
    ;                                                                             // nop
    // 0x55f8cff..0x55f8d1a
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x19E0);                        // mov rax,[rbp+0x19E0]
    if (*reinterpret_cast<uintptr_t*>(fp + 0x19D8) == rax) goto L_0x55F8D1C; // cmp [rbp+0x19D8],rax; je short 0x55F8D1C
    xmm6 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rax - 0x60))); // movq xmm6,[rax-0x60]
    xmm11 = _mm_load_ss(reinterpret_cast<float*>(rax - 0x58));               // movss xmm11,[rax-0x58]
    goto L_0x55F8D24;                                                        // jmp short 0x55F8D24
    L_0x55F8D1C: ;                                                           // loc_55f8d1c:
    xmm6 = _mm_setzero_ps();                                                 // pxor xmm6,xmm6
    xmm11 = _mm_setzero_ps();                                                // xorps xmm11,xmm11
    L_0x55F8D24: ;                                                           // loc_55f8d24:
    // 0x55f8d24..0x55f8d65
    if (*reinterpret_cast<uint8_t*>(fp + 0xF80) != 1) goto L_0x55F8D82;      // cmp byte ptr [rbp+0xF80],1; jne short 0x55F8D82
    xmm1 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060));      // movss xmm1,[0xEEC8060]
    xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(native::imageBase() + 0xEFD32F0))); // movsd xmm2,[0xEFD32F0]
    xmm3 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF092AF0);                    // movaps xmm3,[0xF092AF0]
    xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF0922E0);                    // movaps xmm0,[0xF0922E0]
    rcx = rbp + 0x27A0;                                                      // lea rcx,[rbp+0x27A0]
    rdx = rbp + 0xE58;                                                       // lea rdx,[rbp+0xE58]
    r8 = rbp + 0xE98;                                                        // lea r8,[rbp+0xE98]
    sub_aa6580(rcx, rdx, r8);                                                // call 0xAA6580
    ;                                                                        // nop
    L_0x55F8D82: ;                                                           // loc_55f8d82:
    *reinterpret_cast<__m128*>(fp + 0x3200) = xmm0;                          // movaps [rbp+0x3200],xmm0
    *reinterpret_cast<__m128*>(fp + 0x3210) = xmm3;                          // movaps [rbp+0x3210],xmm3
    *reinterpret_cast<__m128*>(fp + 0x3240) = xmm2;                          // movaps [rbp+0x3240],xmm2
    *reinterpret_cast<__m128*>(fp + 0x3220) = xmm1;                          // movaps [rbp+0x3220],xmm1
    // 0x55f8d9e..0x55f8de0
    if (*reinterpret_cast<uint8_t*>(fp + 0x11A0) != 1) goto L_0x55F8DFE;     // cmp byte ptr [rbp+0x11A0],1; jne short 0x55F8DFE
    xmm14 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm14,[0xEEC8060]
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(native::imageBase() + 0xEFD32F0))); // movsd xmm1,[0xEFD32F0]
    xmm2 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF092AF0);                  // movaps xmm2,[0xF092AF0]
    xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF0922E0);                  // movaps xmm0,[0xF0922E0]
    rcx = rbp + 0x27A0;                                                      // lea rcx,[rbp+0x27A0]
    rdx = rbp + 0x1078;                                                      // lea rdx,[rbp+0x1078]
    r8 = rbp + 0x10B8;                                                       // lea r8,[rbp+0x10B8]
    sub_aa6580(rcx, rdx, r8);                                                // call 0xAA6580
    ;                                                                        // nop
    L_0x55F8DFE: ;                                                           // loc_55f8dfe:
    *reinterpret_cast<__m128*>(fp + 0x25C0) = xmm0;                          // movaps [rbp+0x25C0],xmm0
    *reinterpret_cast<__m128*>(fp + 0x2640) = xmm2;                          // movaps [rbp+0x2640],xmm2
    *reinterpret_cast<__m128*>(fp + 0x31F0) = xmm1;                          // movaps [rbp+0x31F0],xmm1
    // 0x55f8e13..0x55f8e7c
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9910);    // mov eax,[0x129C9910]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56364C9;       // cmp eax,[rcx+4]; jg 0x56364C9
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9920);    // mov eax,[0x129C9920]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5636540;       // cmp eax,[rcx+4]; jg 0x5636540
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9930);    // mov eax,[0x129C9930]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56365B7;       // cmp eax,[rcx+4]; jg 0x56365B7
    // 0x55f8e82..0x55f8e89
    if (*reinterpret_cast<uint8_t*>(fp + 0x15C8) != 1) goto L_0x55F9825;     // cmp byte ptr [rbp+0x15C8],1; jne 0x55F9825
    // 0x55f8e8f..0x55f9007
    *reinterpret_cast<__m128*>(fp + 0x22D0) = xmm14;                         // movaps [rbp+0x22D0],xmm14
    xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(fp + 0x15A0))); // movsd xmm13,[rbp+0x15A0]
    xmm0 = xmm13;                                                            // movaps xmm0,xmm13
    xmm0 = _mm_shuffle_ps(xmm0, xmm13, 0x55);                                // shufps xmm0,xmm13,0x55
    xmm14 = _mm_load_ss(reinterpret_cast<float*>(fp + 0x15A8));              // movss xmm14,[rbp+0x15A8]
    xmm12 = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i*>(fp + 0x15AC))); // movups xmm12,[rbp+0x15AC]
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                        // mov rax,[rbp+0x3258]
    xmm7 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x2A4));               // movss xmm7,[rax+0x2A4]
    xmm1 = xmm14;                                                            // movaps xmm1,xmm14
    xmm1 = _mm_mul_ss(xmm1, xmm14);                                          // mulss xmm1,xmm14
    xmm2 = xmm13;                                                            // movaps xmm2,xmm13
    xmm2 = _mm_mul_ps(xmm2, xmm13);                                          // mulps xmm2,xmm13
    xmm3 = xmm2;                                                             // movaps xmm3,xmm2
    xmm3 = _mm_shuffle_ps(xmm3, xmm2, 0x55);                                 // shufps xmm3,xmm2,0x55
    xmm3 = _mm_add_ss(xmm3, xmm2);                                           // addss xmm3,xmm2
    xmm3 = _mm_add_ss(xmm3, xmm1);                                           // addss xmm3,xmm1
    xmm1 = _mm_setzero_ps();                                                 // xorps xmm1,xmm1
    xmm1 = _mm_sqrt_ss(xmm3);                                          // sqrtss xmm1,xmm3
    xmm10 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm10,[0xEEC8060]
    xmm9 = xmm10;                                                            // movaps xmm9,xmm10
    xmm9 = _mm_div_ss(xmm9, xmm1);                                           // divss xmm9,xmm1
    xmm1 = xmm14;                                                            // movaps xmm1,xmm14
    xmm1 = _mm_mul_ss(xmm1, xmm9);                                           // mulss xmm1,xmm9
    xmm0 = _mm_mul_ss(xmm0, xmm9);                                           // mulss xmm0,xmm9
    xmm9 = _mm_mul_ss(xmm9, xmm13);                                          // mulss xmm9,xmm13
    xmm2 = _mm_setzero_ps();                                                 // xorps xmm2,xmm2
    xmm1 = _mm_mul_ss(xmm1, xmm2);                                           // mulss xmm1,xmm2
    xmm9 = _mm_mul_ss(xmm9, xmm2);                                           // mulss xmm9,xmm2
    xmm9 = _mm_add_ss(xmm9, xmm0);                                           // addss xmm9,xmm0
    xmm9 = _mm_add_ss(xmm9, xmm1);                                           // addss xmm9,xmm1
    xmm8 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x2A8));               // movss xmm8,[rax+0x2A8]
    xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEFD3334))); // mulss xmm8,[0xEFD3334]
    xmm0 = xmm8;                                                             // movaps xmm0,xmm8
    {
        uintptr_t fptr = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0xF9A8E18); // call qword ptr [0xF9A8E18]
        xmm0 = _mm_set_ss((*reinterpret_cast<float (*)(float)>(fptr))(_mm_cvtss_f32(xmm0)));
    }
    // 0x55f8f47..0x55f8fa9
    if (ucomi_jbe(xmm0, xmm9)) goto L_0x55F8FA9;                             // ucomiss xmm0,xmm9; jbe short 0x55F8FA9
    xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEFD3334))); // mulss xmm7,[0xEFD3334]
    xmm0 = xmm7;                                                             // movaps xmm0,xmm7
    rsi = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0xF9A8E18);    // mov rsi,[0xF9A8E18]
    xmm0 = _mm_set_ss((*reinterpret_cast<float (*)(float)>(rsi))(_mm_cvtss_f32(xmm0))); // call rsi
    xmm9 = _mm_sub_ss(xmm9, xmm0);                                           // subss xmm9,xmm0
    xmm0 = xmm8;                                                             // movaps xmm0,xmm8
    xmm0 = _mm_set_ss((*reinterpret_cast<float (*)(float)>(rsi))(_mm_cvtss_f32(xmm0))); // call rsi
    xmm8 = xmm0;                                                             // movaps xmm8,xmm0
    xmm0 = xmm7;                                                             // movaps xmm0,xmm7
    xmm0 = _mm_set_ss((*reinterpret_cast<float (*)(float)>(rsi))(_mm_cvtss_f32(xmm0))); // call rsi
    xmm8 = _mm_sub_ss(xmm8, xmm0);                                           // subss xmm8,xmm0
    xmm9 = _mm_div_ss(xmm9, xmm8);                                           // divss xmm9,xmm8
    xmm1 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm1,[0xEEC8060]
    xmm10 = xmm1;                                                            // movaps xmm10,xmm1
    xmm10 = _mm_cmplt_ss(xmm10, xmm9);                                       // cmpltss xmm10,xmm9
    xmm0 = _mm_setzero_ps();                                                 // xorps xmm0,xmm0
    xmm9 = _mm_max_ss(xmm9, xmm0);                                           // maxss xmm9,xmm0
    xmm0 = xmm10;                                                            // movaps xmm0,xmm10
    xmm0 = _mm_andnot_ps(xmm0, xmm9);                                        // andnps xmm0,xmm9
    xmm10 = _mm_and_ps(xmm10, xmm1);                                         // andps xmm10,xmm1
    xmm10 = _mm_or_ps(xmm10, xmm0);                                          // orps xmm10,xmm0
    L_0x55F8FA9: ;                                                           // loc_55f8fa9:
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9908);   // mov rax,[0x129C9908]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fp + 0x27A0), _mm_castps_si128(xmm13)); // movlps [rbp+0x27A0],xmm13
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm14);              // movss [rbp+0x27A8],xmm14
    *reinterpret_cast<uint32_t*>(fp + 0x27AC) = 0;                           // mov dword ptr [rbp+0x27AC],0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f900d..0x55f9082
    xmm13 = *reinterpret_cast<__m128*>(fp + 0x2BF0);                         // movaps xmm13,[rbp+0x2BF0]
    xmm14 = *reinterpret_cast<__m128*>(fp + 0x22D0);                         // movaps xmm14,[rbp+0x22D0]
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9918);   // mov rax,[0x129C9918]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + 0xF0F60E0);      // movaps xmm0,[0xF0F60E0]
    xmm10 = _mm_shuffle_ps(xmm0, xmm0, 0xE4);                                // shufps xmm10,xmm0,0xE4
    xmm0 = _mm_shuffle_ps(xmm0, xmm10, 0x24);                                // shufps xmm0,xmm10,0x24
    xmm12 = _mm_mul_ps(xmm12, xmm0);                                         // mulps xmm12,xmm0
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm12;                         // movaps [rbp+0x27A0],xmm12
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f9083..0x55f90e6
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9928);   // mov rax,[0x129C9928]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fp + 0x27A0), _mm_castps_si128(xmm6)); // movq [rbp+0x27A0],xmm6
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm11);              // movss [rbp+0x27A8],xmm11
    *reinterpret_cast<uint32_t*>(fp + 0x27AC) = 0;                           // mov dword ptr [rbp+0x27AC],0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f90e7..0x55f9175
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9940);    // mov eax,[0x129C9940]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5637894;       // cmp eax,[rcx+4]; jg 0x5637894
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9950);    // mov eax,[0x129C9950]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563790B;       // cmp eax,[rcx+4]; jg 0x563790B
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9960);    // mov eax,[0x129C9960]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5637982;       // cmp eax,[rcx+4]; jg 0x5637982
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9970);    // mov eax,[0x129C9970]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56379F9;       // cmp eax,[rcx+4]; jg 0x56379F9
    // 0x55f917b..0x55f91ba
    *reinterpret_cast<__m128*>(fp + 0x2F60) = xmm15;                        // movdqa [rbp+0x2F60],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F50) = xmm15;                        // movdqa [rbp+0x2F50],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F40) = xmm15;                        // movdqa [rbp+0x2F40],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F30) = xmm15;                        // movdqa [rbp+0x2F30],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F20) = xmm15;                        // movdqa [rbp+0x2F20],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F10) = xmm15;                        // movdqa [rbp+0x2F10],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F00) = xmm15;                        // movdqa [rbp+0x2F00],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2EF0) = xmm15;                        // movdqa [rbp+0x2EF0],xmm15
    // 0x55f91c3..0x55f91e7
    *reinterpret_cast<uint32_t*>(fp + 0x27A0) = 0x3F800000u;                // mov dword ptr [rbp+0x27A0],0x3F800000
    rax = rbp + 0x2888;                                                     // lea rax,[rbp+0x2888]
    // 0x55f91d4..0x55f91f3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0xE4), _mm_castps_si128(xmm15)); // movdqu [rax-0xE4],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x27B4) = 0x3F800000u;                // mov dword ptr [rbp+0x27B4],0x3F800000
    rcx = rbp + 0x27B8;                                                     // lea rcx,[rbp+0x27B8]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), _mm_castps_si128(xmm15));                         // movdqu [rcx],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x27C8) = 0x3F800000u;                // mov dword ptr [rbp+0x27C8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0xBC), _mm_castps_si128(xmm15)); // movdqu [rax-0xBC],xmm15
    // 0x55f9206..0x55f9250
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(native::imageBase() + 0xEFD3400))); // movsd xmm0,[0xEFD3400]
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x27DC), _mm_castps_pd(xmm0));                  // movsd [rbp+0x27DC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0xA4), _mm_castps_si128(xmm15)); // movdqu [rax-0xA4],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x27F4) = 0x3F800000u;                // mov dword ptr [rbp+0x27F4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0x90), _mm_castps_si128(xmm15)); // movdqu [rax-0x90],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2808) = 0x3F800000u;                // mov dword ptr [rbp+0x2808],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0x7C), _mm_castps_si128(xmm15)); // movdqu [rax-0x7C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x281C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x281C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0x64), _mm_castps_si128(xmm15)); // movdqu [rax-0x64],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2834) = 0x3F800000u;                // mov dword ptr [rbp+0x2834],0x3F800000
    rcx = rbp + 0x2838;                                                     // lea rcx,[rbp+0x2838]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rcx), _mm_castps_si128(xmm15));                         // movdqu [rcx],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2848) = 0x3F800000u;                // mov dword ptr [rbp+0x2848],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0x3C), _mm_castps_si128(xmm15)); // movdqu [rax-0x3C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x285C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x285C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0x24), _mm_castps_si128(xmm15)); // movdqu [rax-0x24],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2874) = 0x3F800000u;                // mov dword ptr [rbp+0x2874],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0x10), _mm_castps_si128(xmm15)); // movdqu [rax-0x10],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2888) = 0x3F800000u;                // mov dword ptr [rbp+0x2888],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 4), _mm_castps_si128(xmm15));     // movdqu [rax+4],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x289C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x289C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x1C), _mm_castps_si128(xmm15)); // movdqu [rax+0x1C],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x28B4) = 0x3F800000u;                // mov dword ptr [rbp+0x28B4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x30), _mm_castps_si128(xmm15)); // movdqu [rax+0x30],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x28C8) = 0x3F800000u;                // mov dword ptr [rbp+0x28C8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x44), _mm_castps_si128(xmm15)); // movdqu [rax+0x44],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x28DC), _mm_castps_pd(xmm0));                  // movsd [rbp+0x28DC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x5C), _mm_castps_si128(xmm15)); // movdqu [rax+0x5C],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x28F4) = 0x3F800000u;                // mov dword ptr [rbp+0x28F4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x70), _mm_castps_si128(xmm15)); // movdqu [rax+0x70],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2908) = 0x3F800000u;                // mov dword ptr [rbp+0x2908],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x84), _mm_castps_si128(xmm15)); // movdqu [rax+0x84],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x291C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x291C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x9C), _mm_castps_si128(xmm15)); // movdqu [rax+0x9C],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2934) = 0x3F800000u;                // mov dword ptr [rbp+0x2934],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xB0), _mm_castps_si128(xmm15)); // movdqu [rax+0xB0],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2948) = 0x3F800000u;                // mov dword ptr [rbp+0x2948],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xC4), _mm_castps_si128(xmm15)); // movdqu [rax+0xC4],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x295C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x295C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xDC), _mm_castps_si128(xmm15)); // movdqu [rax+0xDC],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2974) = 0x3F800000u;                // mov dword ptr [rbp+0x2974],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xF0), _mm_castps_si128(xmm15)); // movdqu [rax+0xF0],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2988) = 0x3F800000u;                // mov dword ptr [rbp+0x2988],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x104), _mm_castps_si128(xmm15)); // movdqu [rax+0x104],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x299C) = 0x3F800000u;                // mov dword ptr [rbp+0x299C],0x3F800000
    *reinterpret_cast<uint32_t*>(fp + 0x2C00) = 0x3F800000u;                // mov dword ptr [rbp+0x2C00],0x3F800000
    rax = rbp + 0x2C10;                                                     // lea rax,[rbp+0x2C10]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax - 0xC), _mm_castps_si128(xmm15)); // movdqu [rax-0xC],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2C14) = 0x3F800000u;                // mov dword ptr [rbp+0x2C14],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 8), _mm_castps_si128(xmm15));     // movdqu [rax+8],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2C28) = 0x3F800000u;                // mov dword ptr [rbp+0x2C28],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x1C), _mm_castps_si128(xmm15)); // movdqu [rax+0x1C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2C3C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2C3C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x34), _mm_castps_si128(xmm15)); // movdqu [rax+0x34],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2C54) = 0x3F800000u;                // mov dword ptr [rbp+0x2C54],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x48), _mm_castps_si128(xmm15)); // movdqu [rax+0x48],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2C68) = 0x3F800000u;                // mov dword ptr [rbp+0x2C68],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x5C), _mm_castps_si128(xmm15)); // movdqu [rax+0x5C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2C7C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2C7C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x74), _mm_castps_si128(xmm15)); // movdqu [rax+0x74],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2C94) = 0x3F800000u;                // mov dword ptr [rbp+0x2C94],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x88), _mm_castps_si128(xmm15)); // movdqu [rax+0x88],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2CA8) = 0x3F800000u;                // mov dword ptr [rbp+0x2CA8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x9C), _mm_castps_si128(xmm15)); // movdqu [rax+0x9C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2CBC), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2CBC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xB4), _mm_castps_si128(xmm15)); // movdqu [rax+0xB4],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2CD4) = 0x3F800000u;                // mov dword ptr [rbp+0x2CD4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xC8), _mm_castps_si128(xmm15)); // movdqu [rax+0xC8],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2CE8) = 0x3F800000u;                // mov dword ptr [rbp+0x2CE8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xDC), _mm_castps_si128(xmm15)); // movdqu [rax+0xDC],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2CFC), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2CFC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0xF4), _mm_castps_si128(xmm15)); // movdqu [rax+0xF4],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2D14) = 0x3F800000u;                // mov dword ptr [rbp+0x2D14],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x108), _mm_castps_si128(xmm15)); // movdqu [rax+0x108],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2D28) = 0x3F800000u;                // mov dword ptr [rbp+0x2D28],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x11C), _mm_castps_si128(xmm15)); // movdqu [rax+0x11C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2D3C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2D3C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x134), _mm_castps_si128(xmm15)); // movdqu [rax+0x134],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2D54) = 0x3F800000u;                // mov dword ptr [rbp+0x2D54],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x148), _mm_castps_si128(xmm15)); // movdqu [rax+0x148],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2D68) = 0x3F800000u;                // mov dword ptr [rbp+0x2D68],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x15C), _mm_castps_si128(xmm15)); // movdqu [rax+0x15C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2D7C), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2D7C],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x174), _mm_castps_si128(xmm15)); // movdqu [rax+0x174],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2D94) = 0x3F800000u;                // mov dword ptr [rbp+0x2D94],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x188), _mm_castps_si128(xmm15)); // movdqu [rax+0x188],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2DA8) = 0x3F800000u;                // mov dword ptr [rbp+0x2DA8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x19C), _mm_castps_si128(xmm15)); // movdqu [rax+0x19C],xmm15
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x2DBC), _mm_castps_pd(xmm0));                  // movsd [rbp+0x2DBC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x1B4), _mm_castps_si128(xmm15)); // movdqu [rax+0x1B4],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2DD4) = 0x3F800000u;                // mov dword ptr [rbp+0x2DD4],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x1C8), _mm_castps_si128(xmm15)); // movdqu [rax+0x1C8],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2DE8) = 0x3F800000u;                // mov dword ptr [rbp+0x2DE8],0x3F800000
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rax + 0x1DC), _mm_castps_si128(xmm15)); // movdqu [rax+0x1DC],xmm15
    *reinterpret_cast<uint32_t*>(fp + 0x2DFC) = 0x3F800000u;                // mov dword ptr [rbp+0x2DFC],0x3F800000
    *reinterpret_cast<__m128*>(fp + 0x2EF0) = xmm15;                        // movdqa [rbp+0x2EF0],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F00) = xmm15;                        // movdqa [rbp+0x2F00],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F10) = xmm15;                        // movdqa [rbp+0x2F10],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F20) = xmm15;                        // movdqa [rbp+0x2F20],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F30) = xmm15;                        // movdqa [rbp+0x2F30],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F40) = xmm15;                        // movdqa [rbp+0x2F40],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F50) = xmm15;                        // movdqa [rbp+0x2F50],xmm15
    *reinterpret_cast<__m128*>(fp + 0x2F60) = xmm15;                        // movdqa [rbp+0x2F60],xmm15
    // 0x55f9579..0x55f95b8
    r8d32 = 0x200u;                                                         // mov r8d,0x200
    rcx = rbp + 0x27A0;                                                     // lea rcx,[rbp+0x27A0]
    edx32 = 0;                                                              // xor edx,edx
    sub_eec6ed0(rcx, edx32, r8d32);                                         // call 0xEEC6ED0
    r8d32 = 0x200u;                                                         // mov r8d,0x200
    rcx = rbp + 0x2C00;                                                     // lea rcx,[rbp+0x2C00]
    edx32 = 0;                                                              // xor edx,edx
    sub_eec6ed0(rcx, edx32, r8d32);                                         // call 0xEEC6ED0
    rsi = *reinterpret_cast<uintptr_t*>(fp + 0x19D8);                       // mov rsi,[rbp+0x19D8]
    rdi = *reinterpret_cast<uintptr_t*>(fp + 0x19E0);                       // mov rdi,[rbp+0x19E0]
    if (rsi == rdi) goto L_0x55F96DB;                                       // cmp rsi,rdi; je 0x55F96DB
    ;                                                                       // nop [rax+rax]
    L_0x55F95C0: ;                                                          // loc_55f95c0:
    rbx = rsi;                                                              // mov rbx,rsi
    rbx = rbx - *reinterpret_cast<uintptr_t*>(fp + 0x19D8);                 // sub rbx,[rbp+0x19D8]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x118);                       // mov rax,[rsi+0x118]
    xmm0 = _mm_setzero_ps();                                                // xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), *reinterpret_cast<uint32_t*>(rax + 0xC));         // cvtsi2ss xmm0,dword ptr [rax+0xC]
    xmm1 = _mm_setzero_ps();                                                // xorps xmm1,xmm1
    xmm1 = _mm_cvtsi32_ss(_mm_setzero_ps(), *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C95D8)); // cvtsi2ss xmm1,[0x129C95D8]
    rbx = (uintptr_t)((int64_t)rbx >> 3);                                   // sar rbx,3
    rcx = 0x14C1BACF914C1BADull;                                            // mov rcx,0x14C1BACF914C1BAD
    rbx = rbx * rcx;                                                        // imul rbx,rcx
    xmm0 = _mm_div_ss(xmm0, xmm1);                                          // divss xmm0,xmm1
    xmm1 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x10));               // movss xmm1,[rax+0x10]
    rcx = rbx;                                                              // mov rcx,rbx
    rcx = rcx << 4;                                                         // shl rcx,4
    xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(rax + 4)));  // movsd xmm2,[rax+4]
    _mm_store_ss(reinterpret_cast<float*>(fp + (uintptr_t)rcx + 0x2EF0), xmm0); // movss [rbp+rcx+0x2EF0],xmm0
    _mm_store_sd(reinterpret_cast<double*>(fp + (uintptr_t)rcx + 0x2EF4), _mm_castps_pd(xmm2)); // movsd [rbp+rcx+0x2EF4],xmm2
    _mm_store_ss(reinterpret_cast<float*>(fp + (uintptr_t)rcx + 0x2EFC), xmm1); // movss [rbp+rcx+0x2EFC],xmm1
    r8 = rsi + 0x58;                                                        // lea r8,[rsi+0x58]
    rdx = rsi + 0x18;                                                       // lea rdx,[rsi+0x18]
    rcx = rbp + 0x2440;                                                     // lea rcx,[rbp+0x2440]
    sub_aa6580(rcx, rdx, r8);                                               // call 0xAA6580
    ;                                                                       // nop
    rcx = rbp + 0x2100;                                                     // lea rcx,[rbp+0x2100]
    rdx = rbp + 0x2440;                                                     // lea rdx,[rbp+0x2440]
    sub_ab49c0(rcx, rdx);                                                   // call 0xAB49C0
    ;                                                                       // nop
    rbx = rbx << 6;                                                         // shl rbx,6
    xmm0 = *reinterpret_cast<__m128*>(fp + 0x2100);                         // movaps xmm0,[rbp+0x2100]
    xmm1 = *reinterpret_cast<__m128*>(fp + 0x2110);                         // movaps xmm1,[rbp+0x2110]
    xmm2 = *reinterpret_cast<__m128*>(fp + 0x2120);                         // movaps xmm2,[rbp+0x2120]
    xmm3 = *reinterpret_cast<__m128*>(fp + 0x2130);                         // movaps xmm3,[rbp+0x2130]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x2C00), _mm_castps_si128(xmm0)); // movups [rbp+rbx+0x2C00],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x2C10), _mm_castps_si128(xmm1)); // movups [rbp+rbx+0x2C10],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x2C20), _mm_castps_si128(xmm2)); // movups [rbp+rbx+0x2C20],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x2C30), _mm_castps_si128(xmm3)); // movups [rbp+rbx+0x2C30],xmm3
    xmm0 = *reinterpret_cast<__m128*>(fp + 0x2440);                         // movaps xmm0,[rbp+0x2440]
    xmm1 = *reinterpret_cast<__m128*>(fp + 0x2450);                         // movaps xmm1,[rbp+0x2450]
    xmm2 = *reinterpret_cast<__m128*>(fp + 0x2460);                         // movaps xmm2,[rbp+0x2460]
    xmm3 = *reinterpret_cast<__m128*>(fp + 0x2470);                         // movaps xmm3,[rbp+0x2470]
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x27A0), _mm_castps_si128(xmm0)); // movups [rbp+rbx+0x27A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x27B0), _mm_castps_si128(xmm1)); // movups [rbp+rbx+0x27B0],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x27C0), _mm_castps_si128(xmm2)); // movups [rbp+rbx+0x27C0],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fp + (uintptr_t)rbx + 0x27D0), _mm_castps_si128(xmm3)); // movups [rbp+rbx+0x27D0],xmm3
    rsi = rsi + 0x128;                                                      // add rsi,0x128
    if (rsi != rdi) goto L_0x55F95C0;                                       // cmp rsi,rdi; jne 0x55F95C0
    L_0x55F96DB: ;                                                          // loc_55f96db:
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x20B8);                       // mov rax,[rbp+0x20B8]
    rax = *reinterpret_cast<uintptr_t*>(rax);                               // mov rax,[rax]
    rcx = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9938);  // mov rcx,[0x129C9938]
    *reinterpret_cast<uintptr_t*>(fp + 0x14D0) = rcx;                       // mov [rbp+0x14D0],rcx
    *reinterpret_cast<uint8_t*>(fp + 0x14D8) = 0;                           // mov byte ptr [rbp+0x14D8],0
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<uint32_t*>(rax + 0x374))); // movd xmm0,[rax+0x374]
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm15))); // punpcklbw xmm0,xmm15
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm15))); // punpcklwd xmm0,xmm15
    xmm0 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));                         // cvtdq2ps xmm0,xmm0
    *reinterpret_cast<__m128*>(fp + 0x2440) = xmm0;                         // movaps [rbp+0x2440],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2100) = 1;                         // mov qword ptr [rbp+0x2100],1
    rax = rbp + 0x2440;                                                     // lea rax,[rbp+0x2440]
    *reinterpret_cast<uintptr_t*>(fp + 0x2108) = rax;                       // mov [rbp+0x2108],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x14D0;                                                     // lea rdx,[rbp+0x14D0]
    r8 = rbp + 0x2100;                                                      // lea r8,[rbp+0x2100]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    *reinterpret_cast<uintptr_t*>(fp + 0x2440) = 8;                         // mov qword ptr [rbp+0x2440],8
    rax = rbp + 0x2EF0;                                                     // lea rax,[rbp+0x2EF0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2448) = rax;                       // mov [rbp+0x2448],rax
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9948);  // mov rax,[0x129C9948]
    *reinterpret_cast<uintptr_t*>(fp + 0x2100) = rax;                       // mov [rbp+0x2100],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2108) = 0;                           // mov byte ptr [rbp+0x2108],0
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2100;                                                     // lea rdx,[rbp+0x2100]
    r8 = rbp + 0x2440;                                                      // lea r8,[rbp+0x2440]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    *reinterpret_cast<uintptr_t*>(fp + 0x2440) = 8;                         // mov qword ptr [rbp+0x2440],8
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2448) = rax;                       // mov [rbp+0x2448],rax
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9958);  // mov rax,[0x129C9958]
    *reinterpret_cast<uintptr_t*>(fp + 0x2100) = rax;                       // mov [rbp+0x2100],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2108) = 0;                           // mov byte ptr [rbp+0x2108],0
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2100;                                                     // lea rdx,[rbp+0x2100]
    r8 = rbp + 0x2440;                                                      // lea r8,[rbp+0x2440]
    sub_567c3f0(rcx, rdx, r8);                                              // call 0x567C3F0
    ;                                                                       // nop
    *reinterpret_cast<uintptr_t*>(fp + 0x2440) = 8;                         // mov qword ptr [rbp+0x2440],8
    rax = rbp + 0x2C00;                                                     // lea rax,[rbp+0x2C00]
    *reinterpret_cast<uintptr_t*>(fp + 0x2448) = rax;                       // mov [rbp+0x2448],rax
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9968);  // mov rax,[0x129C9968]
    *reinterpret_cast<uintptr_t*>(fp + 0x2100) = rax;                       // mov [rbp+0x2100],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2108) = 0;                           // mov byte ptr [rbp+0x2108],0
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2100;                                                     // lea rdx,[rbp+0x2100]
    r8 = rbp + 0x2440;                                                      // lea r8,[rbp+0x2440]
    sub_567c3f0(rcx, rdx, r8);                                              // call 0x567C3F0
    ;                                                                       // nop
    L_0x55F9825: ;                                                          // loc_55f9825:
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9980);    // mov eax,[0x129C9980]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563662E;       // cmp eax,[rcx+4]; jg 0x563662E
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9990);    // mov eax,[0x129C9990]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56366A5;       // cmp eax,[rcx+4]; jg 0x56366A5
    rcx = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rcx,[rbp+0x3258]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0xDF8);                       // mov rax,[rcx+0xDF8]
    rax = rax - *reinterpret_cast<uintptr_t*>(rcx + 0xDF0);                 // sub rax,[rcx+0xDF0]
    rax = (uintptr_t)((int64_t)rax >> 3);                                   // sar rax,3
    rcx = 0x7E3F1F8FC7E3F1F9ull;                                            // mov rcx,0x7E3F1F8FC7E3F1F9
    rax = rax * rcx;                                                        // imul rax,rcx
    if ((int64_t)rax < 0) goto L_0x55F98A5;                                 // test rax,rax; js short 0x55F98A5
    xmm6 = _mm_setzero_ps();                                                // xorps xmm6,xmm6
    xmm6 = _mm_cvtsi64_ss(_mm_setzero_ps(), (int64_t)rax);                                    // cvtsi2ss xmm6,rax
    goto L_0x55F98BA;                                                       // jmp short 0x55F98BA
    L_0x55F98A5: ;                                                          // loc_55f98a5:
    rcx = rax;                                                              // mov rcx,rax
    rcx = (uintptr_t)((uint64_t)rcx >> 1);                                  // shr rcx,1
    eax = (uint32_t)rax & 1u;                                               // and eax,1
    rax = rax | rcx;                                                        // or rax,rcx
    xmm6 = _mm_cvtsi64_ss(_mm_setzero_ps(), (int64_t)rax);                                    // cvtsi2ss xmm6,rax
    xmm6 = _mm_add_ss(xmm6, xmm6);                                          // addss xmm6,xmm6
    L_0x55F98BA: ;                                                          // loc_55f98ba:
    esi32 = *reinterpret_cast<uint32_t*>(r14 + 0x1C);                       // mov esi,[r14+0x1C]
    xmm7 = _mm_setzero_ps();                                                // xorps xmm7,xmm7
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    if (*reinterpret_cast<uint8_t*>(rax + 0xE38) != 1) goto L_0x55F9920;    // cmp byte ptr [rax+0xE38],1; jne short 0x55F9920
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xDE8);                       // mov rax,[rax+0xDE8]
    rdi = *reinterpret_cast<uintptr_t*>(rax);                               // mov rdi,[rax]
    if (rdi == 0) goto L_0x55F9920;                                         // test rdi,rdi; je short 0x55F9920
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C13C0);   // mov eax,[0x129C13C0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56380ED;      // cmp eax,[rcx+4]; jg 0x56380ED
    (*reinterpret_cast<uint16_t*>(rdi + 0x10))++;                           // lock inc word ptr [rdi+0x10]
    eax = *reinterpret_cast<uint8_t*>(rdi + 0x12);                          // movzx eax,byte ptr [rdi+0x12]
    if ((eax & 1u) == 0u) goto L_0x55F9920;                                 // test al,1; je short 0x55F9920
    xmm7 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm7,[0xEEC8060]
    ;                                                                       // nop [rax+rax]
    L_0x55F9920: ;                                                          // loc_55f9920:
    edi32 = *reinterpret_cast<uint32_t*>(r14 + 0x20);                       // mov edi,[r14+0x20]
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x1FE0);                       // mov rax,[rbp+0x1FE0]
    xmm0 = _mm_setzero_ps();                                                // xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), esi32);                                           // cvtsi2ss xmm0,esi
    xmm11 = _mm_load_ss(reinterpret_cast<float*>(r14 + 0x18));              // movss xmm11,[r14+0x18]
    xmm10 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x88));              // movss xmm10,[rax+0x88]
    xmm8 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(r14 + 0x10))); // movsd xmm8,[r14+0x10]
    xmm9 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(rax + 0x80))); // movsd xmm9,[rax+0x80]
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9978);  // mov rax,[0x129C9978]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A0), xmm7);              // movss [rbp+0x27A0],xmm7
    *reinterpret_cast<uint32_t*>(fp + 0x27A4) = 0x3F800000u;                // mov dword ptr [rbp+0x27A4],0x3F800000
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm0);              // movss [rbp+0x27A8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27AC), xmm6);              // movss [rbp+0x27AC],xmm6
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    // 0x55f99bb..0x55f9a2c
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9988);   // mov rax,[0x129C9988]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    xmm0 = _mm_setzero_ps();                                                 // xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), edi32);                                            // cvtsi2ss xmm0,edi
    xmm11 = _mm_unpacklo_ps(xmm11, xmm0);                                    // unpcklps xmm11,xmm0
    xmm8 = _mm_castsi128_ps(_mm_unpacklo_epi64(_mm_castps_si128(xmm8), _mm_castps_si128(xmm11)));                                        // movlhps xmm8,xmm11
    xmm10 = _mm_shuffle_ps(xmm10, *reinterpret_cast<__m128*>(native::imageBase() + 0xEF40E10), 0x30); // shufps xmm10,[0xEF40E10],0x30
    xmm9 = _mm_shuffle_ps(xmm9, xmm10, 0x84);                                // shufps xmm9,xmm10,0x84
    xmm9 = _mm_add_ps(xmm9, xmm8);                                           // addps xmm9,xmm8
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm9;                          // movaps [rbp+0x27A0],xmm9
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f9a2d..0x55f9acb
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C99A0);    // mov eax,[0x129C99A0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563671C;       // cmp eax,[rcx+4]; jg 0x563671C
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9998);   // mov rax,[0x129C9998]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                        // mov rax,[rbp+0x3258]
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<uint32_t*>(rax + 0x2D8))); // movd xmm0,[rax+0x2D8]
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi8(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0))); // punpcklbw xmm0,xmm0
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm0))); // punpcklwd xmm0,xmm0
    xmm0 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(xmm0), 0xE1));  // pshufd xmm0,xmm0,0xE1
    xmm0 = _mm_castsi128_ps(_mm_slli_epi32(_mm_castps_si128(xmm0), 0x1F));      // pslld xmm0,0x1F
    xmm0 = _mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(xmm0), 0x1F));      // psrad xmm0,0x1F
    xmm0 = _mm_and_ps(xmm0, *reinterpret_cast<__m128*>(native::imageBase() + 0xEF40DE0)); // pand xmm0,[0xEF40DE0]
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm0;                          // movdqa [rbp+0x27A0],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f9ad1..0x55f9af0
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C99B0);    // mov eax,[0x129C99B0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5636793;       // cmp eax,[rcx+4]; jg 0x5636793
    // 0x55f9af6..0x55f9b47
    eax = *reinterpret_cast<uint8_t*>(fp + 0x1DD4);                         // movzx eax,byte ptr [rbp+0x1DD4]
    if ((*reinterpret_cast<uint8_t*>(fp + 0x1D87) & 1u) != 0u) {             // test byte ptr [rbp+0x1D87],1
        xmm0 = _mm_setzero_ps();                                            // pxor xmm0,xmm0
    } else {
        xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<uint32_t*>(native::imageBase() + 0xEEC8060))); // movd xmm0,[0xEEC8060]
    }
    eax = eax & 1u;                                                         // and al,1
    xmm1 = xmm0;                                                            // movdqa xmm1,xmm0
    rcx = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rcx,[rbp+0x3258]
    if ((*reinterpret_cast<uint8_t*>(rcx + 0x2DE) & (uint8_t)eax) == 0u) {  // test [rcx+0x2DE],al
        xmm1 = _mm_setzero_ps();                                            // pxor xmm1,xmm1
    }
    if (eax != 0u) { ; } else {                                             // test al,al
        xmm0 = _mm_setzero_ps();                                            // pxor xmm0,xmm0
    }
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    if (*reinterpret_cast<uint8_t*>(rax + 0x2DD) == 0u) {                   // cmp byte ptr [rax+0x2DD],0
        xmm0 = _mm_setzero_ps();                                            // pxor xmm0,xmm0
    }
    ;                                                                        // nop
    // 0x55f9b47..0x55f9baa
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C99A8);  // mov rax,[0x129C99A8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A0), xmm0);               // movd [rbp+0x27A0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A4), xmm1);               // movd [rbp+0x27A4],xmm1
    *reinterpret_cast<uintptr_t*>(fp + 0x27A8) = 0;                          // mov qword ptr [rbp+0x27A8],0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f9bab..0x55f9c51
    xmm6 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm6,[0xEEC8060]
    rsi = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rsi,[rbp+0x3258]
    xmm6 = _mm_div_ss(xmm6, _mm_load_ss(reinterpret_cast<float*>(rsi + 0x2BC))); // divss xmm6,[rsi+0x2BC]
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C99C0);    // mov eax,[0x129C99C0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563680A;       // cmp eax,[rcx+4]; jg 0x563680A
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C99B8);   // mov rax,[0x129C99B8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                        // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                            // mov byte ptr [rbp+0x2EF8],0
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(rsi + 0x2B4))); // movsd xmm0,[rsi+0x2B4]
    _mm_store_sd(reinterpret_cast<double*>(fp + 0x27A0), _mm_castps_pd(xmm0)); // movsd [rbp+0x27A0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm6);              // movss [rbp+0x27A8],xmm6
    *reinterpret_cast<uint32_t*>(fp + 0x27AC) = 0;                           // mov dword ptr [rbp+0x27AC],0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                          // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                      // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                        // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                      // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                      // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                       // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                               // call 0x567B570
    ;                                                                        // nop
    // 0x55f9c52..0x55f9c8a
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C99D0);    // mov eax,[0x129C99D0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5636881;       // cmp eax,[rcx+4]; jg 0x5636881
    xmm1 = _mm_setzero_ps();                                                 // pxor xmm1,xmm1
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm0,[0xEEC8060]
    if (*reinterpret_cast<uint8_t*>(fp + 0x1FB0) == 0u) {                   // cmp byte ptr [rbp+0x1FB0],0
        xmm0 = _mm_setzero_ps();                                            // xorps xmm0,xmm0
    }
    // 0x55f9c8f..0x55f9ca0
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x8C0);                      // mov rax,[rax+0x8C0]
    if (rax == 0) goto L_0x55F9D9B;                                        // test rax,rax; je 0x55F9D9B
    // 0x55f9ca6..0x55f9cd9
    rcx = rax * 0x148u;                                                    // imul rcx,rax,0x148
    rcx = rcx + 0xFFFFFFFFFFFFFEB8ull;                                     // add rcx,0xFFFFFFFFFFFFFEB8
    rax = rcx;                                                              // mov rax,rcx
    rdx = 0xC7CE0C7CE0C7CE0Dull;                                           // mov rdx,0xC7CE0C7CE0C7CE0D
    { unsigned __int64 hi; rdx = _umul128(rcx, 0xC7CE0C7CE0C7CE0Dull, &hi); rdx = hi; } // mul rdx
    rdx = (uintptr_t)((uint64_t)rdx >> 8);                                 // shr rdx,8
    rdx = rdx + 1;                                                         // inc rdx
    r8d32 = (uint32_t)rdx & 7u;                                            // mov r8d,edx; and r8d,7
    if (rcx >= 0x8F8u) goto L_0x55F9CE6;                                  // cmp rcx,0x8F8; jae short 0x55F9CE6
    eax = 0;                                                                // xor eax,eax
    rcx = *reinterpret_cast<uintptr_t*>(fp + 0x1F80);                      // mov rcx,[rbp+0x1F80]
    goto L_0x55F9D4D;                                                      // jmp short 0x55F9D4D
    L_0x55F9CE6: ;                                                         // loc_55f9ce6:
    rdx = rdx & ~7ull;                                                     // and rdx,0xFFFFFFFFFFFFFFF8
    rcx = *reinterpret_cast<uintptr_t*>(fp + 0x1CE0);                      // mov rcx,[rbp+0x1CE0]
    eax = 0;                                                                // xor eax,eax
    // 0x55f9cf3..0x55f9d3f
    L_0x55F9D00: ;                                                         // loc_55f9d00:
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x8F8);                 // add rax,[rcx-0x8F8]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x7B0);                 // add rax,[rcx-0x7B0]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x668);                 // add rax,[rcx-0x668]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x520);                 // add rax,[rcx-0x520]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x3D8);                 // add rax,[rcx-0x3D8]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x290);                 // add rax,[rcx-0x290]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx - 0x148);                 // add rax,[rcx-0x148]
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx);                         // add rax,[rcx]
    rcx = rcx + 0xA40;                                                    // add rcx,0xA40
    rdx = rdx - 8;                                                         // add rdx,0xFFFFFFFFFFFFFFF8
    if (rdx != 0) goto L_0x55F9D00;                                        // jne short 0x55F9D00
    if (r8d32 != 0) {                                                       // test r8,r8
        rcx = rcx + 0xFFFFFFFFFFFFF5C8ull;                                 // add rcx,0xFFFFFFFFFFFFF5C8
        goto L_0x55F9D4D;                                                  // jmp short 0x55F9D4D
    }
    // 0x55f9d4d..0x55f9d74
    L_0x55F9D4D: ;                                                         // loc_55f9d4d:
    rdx = (uintptr_t)r8d32 * 0x148u;                                       // imul rdx,r8,0x148
    r8d32 = 0;                                                             // xor r8d,r8d
    L_0x55F9D60: ;                                                         // loc_55f9d60:
    rax = rax + *reinterpret_cast<uintptr_t*>(rcx + (uintptr_t)r8d32 + 0x140); // add rax,[rcx+r8+0x140]
    r8d32 = r8d32 + 0x148u;                                                // add r8,0x148
    if (rdx != (uintptr_t)r8d32) goto L_0x55F9D60;                        // cmp rdx,r8; jne short 0x55F9D60
    L_0x55F9D74: ;                                                         // loc_55f9d74:
    if ((int64_t)rax < 0) goto L_0x55F9D83;                                // test rax,rax; js short 0x55F9D83
    xmm1 = _mm_setzero_ps();                                                // xorps xmm1,xmm1
    xmm1 = _mm_cvtsi64_ss(_mm_setzero_ps(), (int64_t)rax);                                    // cvtsi2ss xmm1,rax
    goto L_0x55F9D9B;                                                       // jmp short 0x55F9D9B
    L_0x55F9D83: ;                                                         // loc_55f9d83:
    rcx = rax;                                                              // mov rcx,rax
    rcx = (uintptr_t)((uint64_t)rcx >> 1);                                  // shr rcx,1
    eax = (uint32_t)rax & 1u;                                               // and eax,1
    rax = rax | rcx;                                                        // or rax,rcx
    xmm1 = _mm_setzero_ps();                                                // xorps xmm1,xmm1
    xmm1 = _mm_cvtsi64_ss(_mm_setzero_ps(), (int64_t)rax);                                    // cvtsi2ss xmm1,rax
    xmm1 = _mm_add_ss(xmm1, xmm1);                                          // addss xmm1,xmm1
    L_0x55F9D9B: ;                                                         // loc_55f9d9b:
    // 0x55f9d9b..0x55f9dbf
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    xmm2 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x364));              // movss xmm2,[rax+0x364]
    if (*reinterpret_cast<uint8_t*>(rax + 0x2DC) == 0u) {                   // cmp byte ptr [rax+0x2DC],0
        xmm3 = _mm_setzero_ps();                                            // pxor xmm3,xmm3
    } else {
        xmm3 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<uint32_t*>(native::imageBase() + 0xEEC8060))); // movd xmm3,[0xEEC8060]
    }
    // 0x55f9dbf..0x55f9e57
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C99C8);  // mov rax,[0x129C99C8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A0), xmm3);              // movd [rbp+0x27A0],xmm3
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A4), xmm2);              // movss [rbp+0x27A4],xmm2
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm1);              // movd [rbp+0x27A8],xmm1
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27AC), xmm0);              // movss [rbp+0x27AC],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    xmm7 = _mm_load_ss(reinterpret_cast<float*>(rax + 0xE3C));              // movss xmm7,[rax+0xE3C]
    if (*reinterpret_cast<uint8_t*>(rax + 0xE38) != 1u) goto L_0x55F9E5A;   // cmp byte ptr [rax+0xE38],1; jne short 0x55F9E5A
    xmm0 = xmm7;                                                            // movaps xmm0,xmm7
    rdx = *reinterpret_cast<uintptr_t*>(fp + 0x1FD0);                       // mov rdx,[rbp+0x1FD0]
    r8 = *reinterpret_cast<uintptr_t*>(fp + 0x22C8);                        // mov r8,[rbp+0x22C8]
    sub_6752c10(*reinterpret_cast<uintptr_t*>(&xmm0), rdx, r8);             // call 0x6752C10 (rcx/xmm0 arg)
    ;                                                                       // nop
    xmm7 = xmm0;                                                            // movaps xmm7,xmm0
    L_0x55F9E5A: ;                                                          // loc_55f9e5a:
    // 0x55f9e5a..0x55f9efc
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C99E0);    // mov eax,[0x129C99E0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56368F8;       // cmp eax,[rcx+4]; jg 0x56368F8
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    xmm0 = _mm_setzero_ps();                                                // xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(_mm_setzero_ps(), *reinterpret_cast<uint32_t*>(rax + 0x2A0));       // cvtsi2ss xmm0,dword ptr [rax+0x2A0]
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<float*>(rax + 0x2C0))); // mulss xmm0,[rax+0x2C0]
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C99D8);  // mov rax,[0x129C99D8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A0), xmm0);              // movss [rbp+0x27A0],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A4), xmm7);              // movss [rbp+0x27A4],xmm7
    *reinterpret_cast<uintptr_t*>(fp + 0x27A8) = 0;                         // mov qword ptr [rbp+0x27A8],0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    // 0x55f9efd..0x55f9f84
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C99F0);    // mov eax,[0x129C99F0]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x563696F;       // cmp eax,[rcx+4]; jg 0x563696F
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x2CC));              // movss xmm0,[rax+0x2CC]
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C99E8);  // mov rax,[0x129C99E8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);                                   // shufps xmm0,xmm0,0
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm0;                         // movaps [rbp+0x27A0],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    // 0x55f9f85..0x55fa058
    rsi = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rsi,[rbp+0x3258]
    eax = *reinterpret_cast<uint8_t*>(rsi + 0x2A0);                         // movzx eax,byte ptr [rsi+0x2A0]
    xmm11 = _mm_cvtsi32_ss(_mm_setzero_ps(), eax);                                            // cvtsi2ss xmm11,eax
    xmm8 = xmm11;                                                           // movaps xmm8,xmm11
    xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xF25B270))); // mulss xmm8,[0xF25B270]
    xmm6 = _mm_load_ss(reinterpret_cast<float*>(rsi + 0x29C));              // movss xmm6,[rsi+0x29C]
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9A00);   // mov eax,[0x129C9A00]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x56369E6;       // cmp eax,[rcx+4]; jg 0x56369E6
    xmm8 = _mm_mul_ss(xmm8, xmm11);                                         // mulss xmm8,xmm11
    xmm6 = _mm_mul_ss(xmm6, xmm6);                                          // mulss xmm6,xmm6
    xmm6 = _mm_mul_ss(xmm6, xmm8);                                          // mulss xmm6,xmm8
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(rsi + 0x370));              // movss xmm0,[rsi+0x370]
    xmm1 = _mm_load_ss(reinterpret_cast<float*>(rsi + 0x378));              // movss xmm1,[rsi+0x378]
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C99F8);  // mov rax,[0x129C99F8]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A0), xmm6);              // movss [rbp+0x27A0],xmm6
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A4), xmm7);              // movss [rbp+0x27A4],xmm7
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm0);              // movss [rbp+0x27A8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27AC), xmm1);              // movss [rbp+0x27AC],xmm1
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    // 0x55fa059..0x55fa111
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    xmm1 = _mm_setzero_ps();                                                // xorps xmm1,xmm1
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm0,[0xEEC8060]
    if (*reinterpret_cast<uint8_t*>(rax + 0x8C8) == 0u) xmm0 = _mm_setzero_ps(); // cmp byte ptr [rax+0x8C8],0; jne short 0x55FA077
    L_0x55FA077: ;                                                          // loc_55fa077:
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x3258);                       // mov rax,[rbp+0x3258]
    if (*reinterpret_cast<uint8_t*>(rax + 0x382) != 1u) goto L_0x55FA09C;   // cmp byte ptr [rax+0x382],1; jne short 0x55FA09C
    xmm2 = _mm_load_ss(reinterpret_cast<float*>(rax + 0x378));              // movss xmm2,[rax+0x378]
    if (ucomi_jbe(xmm2, xmm1)) goto L_0x55FA09C;                           // ucomiss xmm2,xmm1; jbe short 0x55FA09C
    xmm1 = _mm_load_ss(reinterpret_cast<float*>(native::imageBase() + 0xEEC8060)); // movss xmm1,[0xEEC8060]
    L_0x55FA09C: ;                                                          // loc_55fa09c:
    xmm2 = _mm_setzero_ps();                                                // xorps xmm2,xmm2
    xmm2 = _mm_cvtsi32_ss(_mm_setzero_ps(), *reinterpret_cast<uint32_t*>(rax + 0x2D4));       // cvtsi2ss xmm2,dword ptr [rax+0x2D4]
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9878);  // mov rax,[0x129C9878]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A0), xmm2);              // movss [rbp+0x27A0],xmm2
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A4), xmm1);              // movss [rbp+0x27A4],xmm1
    _mm_store_ss(reinterpret_cast<float*>(fp + 0x27A8), xmm0);              // movss [rbp+0x27A8],xmm0
    *reinterpret_cast<uint32_t*>(fp + 0x27AC) = 0;                          // mov dword ptr [rbp+0x27AC],0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567b570(rcx, rdx, r8);                                              // call 0x567B570
    ;                                                                       // nop
    // 0x55fa112..0x55fa1b7
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9A10);    // mov eax,[0x129C9A10]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5636A5D;       // cmp eax,[rcx+4]; jg 0x5636A5D
    rax = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129C9A08);  // mov rax,[0x129C9A08]
    *reinterpret_cast<uintptr_t*>(fp + 0x2EF0) = rax;                       // mov [rbp+0x2EF0],rax
    *reinterpret_cast<uint8_t*>(fp + 0x2EF8) = 0;                           // mov byte ptr [rbp+0x2EF8],0
    xmm0 = *reinterpret_cast<__m128*>(fp + 0x3220);                        // movaps xmm0,[rbp+0x3220]
    *reinterpret_cast<__m128*>(fp + 0x27A0) = xmm0;                         // movaps [rbp+0x27A0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(fp + 0x3240);                        // movaps xmm0,[rbp+0x3240]
    *reinterpret_cast<__m128*>(fp + 0x27B0) = xmm0;                         // movaps [rbp+0x27B0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(fp + 0x3210);                        // movaps xmm0,[rbp+0x3210]
    *reinterpret_cast<__m128*>(fp + 0x27C0) = xmm0;                         // movaps [rbp+0x27C0],xmm0
    xmm0 = *reinterpret_cast<__m128*>(fp + 0x3200);                        // movaps xmm0,[rbp+0x3200]
    *reinterpret_cast<__m128*>(fp + 0x27D0) = xmm0;                         // movaps [rbp+0x27D0],xmm0
    *reinterpret_cast<uintptr_t*>(fp + 0x2C00) = 1;                         // mov qword ptr [rbp+0x2C00],1
    rax = rbp + 0x27A0;                                                     // lea rax,[rbp+0x27A0]
    *reinterpret_cast<uintptr_t*>(fp + 0x2C08) = rax;                       // mov [rbp+0x2C08],rax
    rcx = rbp + 0x22F8;                                                     // lea rcx,[rbp+0x22F8]
    rdx = rbp + 0x2EF0;                                                     // lea rdx,[rbp+0x2EF0]
    r8 = rbp + 0x2C00;                                                      // lea r8,[rbp+0x2C00]
    sub_567c3f0(rcx, rdx, r8);                                              // call 0x567C3F0
    ;                                                                       // nop
    // 0x55fa1b8..0x55fa20a
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129C9A20);    // mov eax,[0x129C9A20]
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);  // mov ecx,[0x128767C8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(__readgsqword(0x58))); // mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + (uintptr_t)ecx32 * 8);         // mov rcx,[rdx+rcx*8]
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) goto L_0x5636AD4;       // cmp eax,[rcx+4]; jg 0x5636AD4
    rax = *reinterpret_cast<uintptr_t*>(fp + 0x1400);                       // mov rax,[rbp+0x1400]
    rcx = *reinterpret_cast<uintptr_t*>(fp + 0x1408);                       // mov rcx,[rbp+0x1408]
    rcx = rcx - rax;                                                         // sub rcx,rax
    rcx = (uintptr_t)((int64_t)rcx >> 4);                                   // sar rcx,4
    rdx = 0xD37A6F4DE9BD37A7ull;                                            // mov rdx,0xD37A6F4DE9BD37A7
    rcx = rcx * rdx;                                                         // imul rcx,rdx
    xmm0 = _mm_setzero_ps();                                                // xorps xmm0,xmm0
    if (rcx <= *reinterpret_cast<uintptr_t*>(fp + 0x3250)) goto L_0x55FA250; // cmp rcx,[rbp+0x3250]; jbe short 0x55FA250

    // Out-of-chunk goto targets (defined here so gotos resolve; bodies live in sibling chunks)
    // In-chunk labels are defined inline where they occur; only out-of-chunk targets are listed here.
    L_0x56362ED: ; L_0x5636364: ; L_0x56363DB: ; L_0x5636452: ; L_0x56364C9: ;
    L_0x5636540: ; L_0x56365B7: ; L_0x563662E: ; L_0x56366A5: ;
    L_0x56380ED: ; L_0x563671C: ; L_0x5636793: ; L_0x563680A: ; L_0x5636881: ;
    L_0x56368F8: ; L_0x563696F: ; L_0x56369E6: ; L_0x5636A5D: ; L_0x5636AD4: ;
    L_0x55FA250: ; L_0x5637894: ; L_0x563790B: ; L_0x5637982: ; L_0x56379F9: ;

    // Write register file back to chunk state
    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11;
}

} // namespace native::passes


#if 0
0x55f8a16  movss xmm3,[rbp+0x27AC]
0x55f8a1e  mulss xmm3,xmm0
0x55f8a22  movss xmm4,[rbp+0x27A8]
0x55f8a2a  mulss xmm4,xmm0
0x55f8a2e  movss xmm2,[rbp+0x27BC]
0x55f8a36  mulss xmm2,xmm0
0x55f8a3a  mulss xmm0,[rbp+0x27B8]
0x55f8a42  addss xmm2,xmm3
0x55f8a46  addss xmm0,xmm4
0x55f8a4a  movsd xmm3,[rbp+0x27C8]
0x55f8a52  movss xmm4,[rbp+0x27CC]
0x55f8a5a  mulss xmm4,xmm1
0x55f8a5e  mulss xmm1,xmm3
0x55f8a62  unpcklps xmm1,xmm3
0x55f8a65  movss xmm3,xmm4
0x55f8a69  movss xmm4,[rbp+0x27DC]
0x55f8a71  unpcklps xmm4,xmm4
0x55f8a74  addps xmm4,xmm3
0x55f8a77  movss xmm3,[rbp+0x27D8]
0x55f8a7f  unpcklps xmm3,xmm3
0x55f8a82  addps xmm3,xmm1
0x55f8a85  unpcklps xmm2,xmm2
0x55f8a88  addps xmm2,xmm4
0x55f8a8b  unpcklps xmm0,xmm0
0x55f8a8e  addps xmm0,xmm3
0x55f8a91  divps xmm0,xmm2
0x55f8a94  mov rax,[0x129C98B8]
0x55f8a9b  mov [rbp+0x2EF0],rax
0x55f8aa2  mov byte ptr [rbp+0x2EF8],0
0x55f8aa9  movq xmm0,xmm0
0x55f8aad  movdqu [rbp+0x27A0],xmm0
0x55f8ab5  mov qword ptr [rbp+0x2C00],1
0x55f8ac0  lea rax,[rbp+0x27A0]
0x55f8ac7  mov [rbp+0x2C08],rax
0x55f8ace  lea rcx,[rbp+0x22F8]
0x55f8ad5  lea rdx,[rbp+0x2EF0]
0x55f8adc  lea r8,[rbp+0x2C00]
0x55f8ae3  call 0x567B570
0x55f8ae8  nop
0x55f8ae9  mov eax,[0x129C98D0]
0x55f8aef  mov ecx,[0x128767C8]
0x55f8af5  mov rdx,gs:[0x58]
0x55f8afe  mov rcx,[rdx+rcx*8]
0x55f8b02  cmp eax,[rcx+4]
0x55f8b08  jg 0x56362ED
0x55f8b0e  mov rax,[0x129C98C8]
0x55f8b15  mov [rbp+0x2EF0],rax
0x55f8b1c  mov byte ptr [rbp+0x2EF8],0
0x55f8b23  movdqa [rbp+0x27A0],xmm15
0x55f8b2c  mov qword ptr [rbp+0x2C00],1
0x55f8b37  lea rax,[rbp+0x27A0]
0x55f8b3e  mov [rbp+0x2C08],rax
0x55f8b45  lea rcx,[rbp+0x22F8]
0x55f8b4c  lea rdx,[rbp+0x2EF0]
0x55f8b53  lea r8,[rbp+0x2C00]
0x55f8b5a  call 0x567B570
0x55f8b5f  nop
0x55f8b60  mov eax,[0x129C98E0]
0x55f8b66  mov ecx,[0x128767C8]
0x55f8b6c  mov rdx,gs:[0x58]
0x55f8b75  mov rcx,[rdx+rcx*8]
0x55f8b79  cmp eax,[rcx+4]
0x55f8b7f  jg 0x5636364
0x55f8b85  mov rax,[rbp+0x3258]
0x55f8b8c  movsx eax,byte ptr [rax+0x8F4]
0x55f8b93  xorps xmm0,xmm0
0x55f8b96  cvtsi2ss xmm0,eax
0x55f8b9a  mov rax,[0x129C98D8]
0x55f8ba1  mov [rbp+0x2EF0],rax
0x55f8ba8  mov byte ptr [rbp+0x2EF8],0
0x55f8baf  shufps xmm0,xmm0,0
0x55f8bb3  movaps [rbp+0x27A0],xmm0
0x55f8bba  mov qword ptr [rbp+0x2C00],1
0x55f8bc5  lea rax,[rbp+0x27A0]
0x55f8bcc  mov [rbp+0x2C08],rax
0x55f8bd3  lea rcx,[rbp+0x22F8]
0x55f8bda  lea rdx,[rbp+0x2EF0]
0x55f8be1  lea r8,[rbp+0x2C00]
0x55f8be8  call 0x567B570
0x55f8bed  nop
0x55f8bee  mov eax,[0x129C98F0]
0x55f8bf4  mov ecx,[0x128767C8]
0x55f8bfa  mov rdx,gs:[0x58]
0x55f8c03  mov rcx,[rdx+rcx*8]
0x55f8c07  cmp eax,[rcx+4]
0x55f8c0d  jg 0x56363DB
0x55f8c13  mov rax,[rbp+0x3258]
0x55f8c1a  movsx eax,byte ptr [rax+0x8F5]
0x55f8c21  xorps xmm0,xmm0
0x55f8c24  cvtsi2ss xmm0,eax
0x55f8c28  mov rax,[0x129C98E8]
0x55f8c2f  mov [rbp+0x2EF0],rax
0x55f8c36  mov byte ptr [rbp+0x2EF8],0
0x55f8c3d  shufps xmm0,xmm0,0
0x55f8c41  movaps [rbp+0x27A0],xmm0
0x55f8c48  mov qword ptr [rbp+0x2C00],1
0x55f8c53  lea rax,[rbp+0x27A0]
0x55f8c5a  mov [rbp+0x2C08],rax
0x55f8c61  lea rcx,[rbp+0x22F8]
0x55f8c68  lea rdx,[rbp+0x2EF0]
0x55f8c6f  lea r8,[rbp+0x2C00]
0x55f8c76  call 0x567B570
0x55f8c7b  nop
0x55f8c7c  mov eax,[0x129C9900]
0x55f8c82  mov ecx,[0x128767C8]
0x55f8c88  mov rdx,gs:[0x58]
0x55f8c91  mov rcx,[rdx+rcx*8]
0x55f8c95  cmp eax,[rcx+4]
0x55f8c9b  jg 0x5636452
0x55f8ca1  mov rax,[0x129C98F8]
0x55f8ca8  mov [rbp+0x2EF0],rax
0x55f8caf  mov byte ptr [rbp+0x2EF8],0
0x55f8cb6  mov rax,[rbp+0x3258]
0x55f8cbd  movups xmm0,[rax+0x8F8]
0x55f8cc4  movaps [rbp+0x27A0],xmm0
0x55f8ccb  mov qword ptr [rbp+0x2C00],1
0x55f8cd6  lea rax,[rbp+0x27A0]
0x55f8cdd  mov [rbp+0x2C08],rax
0x55f8ce4  lea rcx,[rbp+0x22F8]
0x55f8ceb  lea rdx,[rbp+0x2EF0]
0x55f8cf2  lea r8,[rbp+0x2C00]
0x55f8cf9  call 0x567B570
0x55f8cfe  nop
0x55f8cff  mov rax,[rbp+0x19E0]
0x55f8d06  cmp [rbp+0x19D8],rax
0x55f8d0d  je short 0x55F8D1C
0x55f8d0f  movq xmm6,[rax-0x60]
0x55f8d14  movss xmm11,[rax-0x58]
0x55f8d1a  jmp short 0x55F8D24
0x55f8d1c  pxor xmm6,xmm6
0x55f8d20  xorps xmm11,xmm11
0x55f8d24  cmp byte ptr [rbp+0xF80],1
0x55f8d2b  movss xmm1,[0xEEC8060]
0x55f8d33  movsd xmm2,[0xEFD32F0]
0x55f8d3b  movaps xmm3,[0xF092AF0]
0x55f8d42  movaps xmm0,[0xF0922E0]
0x55f8d49  jne short 0x55F8D82
0x55f8d4b  lea rcx,[rbp+0x27A0]
0x55f8d52  lea rdx,[rbp+0xE58]
0x55f8d59  lea r8,[rbp+0xE98]
0x55f8d60  call 0xAA6580
0x55f8d65  nop
0x55f8d66  movaps xmm1,[rbp+0x27A0]
0x55f8d6d  movaps xmm2,[rbp+0x27B0]
0x55f8d74  movaps xmm3,[rbp+0x27C0]
0x55f8d7b  movaps xmm0,[rbp+0x27D0]
0x55f8d82  movaps [rbp+0x3200],xmm0
0x55f8d89  movaps [rbp+0x3210],xmm3
0x55f8d90  movaps [rbp+0x3240],xmm2
0x55f8d97  movaps [rbp+0x3220],xmm1
0x55f8d9e  cmp byte ptr [rbp+0x11A0],1
0x55f8da5  movss xmm14,[0xEEC8060]
0x55f8dae  movsd xmm1,[0xEFD32F0]
0x55f8db6  movaps xmm2,[0xF092AF0]
0x55f8dbd  movaps xmm0,[0xF0922E0]
0x55f8dc4  jne short 0x55F8DFE
0x55f8dc6  lea rcx,[rbp+0x27A0]
0x55f8dcd  lea rdx,[rbp+0x1078]
0x55f8dd4  lea r8,[rbp+0x10B8]
0x55f8ddb  call 0xAA6580
0x55f8de0  nop
0x55f8de1  movaps xmm14,[rbp+0x27A0]
0x55f8de9  movaps xmm1,[rbp+0x27B0]
0x55f8df0  movaps xmm2,[rbp+0x27C0]
0x55f8df7  movaps xmm0,[rbp+0x27D0]
0x55f8dfe  movaps [rbp+0x25C0],xmm0
0x55f8e05  movaps [rbp+0x2640],xmm2
0x55f8e0c  movaps [rbp+0x31F0],xmm1
0x55f8e13  mov eax,[0x129C9910]
0x55f8e19  mov ecx,[0x128767C8]
0x55f8e1f  mov rdx,gs:[0x58]
0x55f8e28  mov rcx,[rdx+rcx*8]
0x55f8e2c  cmp eax,[rcx+4]
0x55f8e32  jg 0x56364C9
0x55f8e38  mov eax,[0x129C9920]
0x55f8e3e  mov ecx,[0x128767C8]
0x55f8e44  mov rdx,gs:[0x58]
0x55f8e4d  mov rcx,[rdx+rcx*8]
0x55f8e51  cmp eax,[rcx+4]
0x55f8e57  jg 0x5636540
0x55f8e5d  mov eax,[0x129C9930]
0x55f8e63  mov ecx,[0x128767C8]
0x55f8e69  mov rdx,gs:[0x58]
0x55f8e72  mov rcx,[rdx+rcx*8]
0x55f8e76  cmp eax,[rcx+4]
0x55f8e7c  jg 0x56365B7
0x55f8e82  cmp byte ptr [rbp+0x15C8],1
0x55f8e89  jne 0x55F9825
0x55f8e8f  movaps [rbp+0x22D0],xmm14
0x55f8e97  movsd xmm13,[rbp+0x15A0]
0x55f8ea0  movaps xmm0,xmm13
0x55f8ea4  shufps xmm0,xmm13,0x55
0x55f8ea9  movss xmm14,[rbp+0x15A8]
0x55f8eb2  movups xmm12,[rbp+0x15AC]
0x55f8eba  mov rax,[rbp+0x3258]
0x55f8ec1  movss xmm7,[rax+0x2A4]
0x55f8ec9  movaps xmm1,xmm14
0x55f8ecd  mulss xmm1,xmm14
0x55f8ed2  movaps xmm2,xmm13
0x55f8ed6  mulps xmm2,xmm13
0x55f8eda  movaps xmm3,xmm2
0x55f8edd  shufps xmm3,xmm2,0x55
0x55f8ee1  addss xmm3,xmm2
0x55f8ee5  addss xmm3,xmm1
0x55f8ee9  xorps xmm1,xmm1
0x55f8eec  sqrtss xmm1,xmm3
0x55f8ef0  movss xmm10,[0xEEC8060]
0x55f8ef9  movaps xmm9,xmm10
0x55f8efd  divss xmm9,xmm1
0x55f8f02  movaps xmm1,xmm14
0x55f8f06  mulss xmm1,xmm9
0x55f8f0b  mulss xmm0,xmm9
0x55f8f10  mulss xmm9,xmm13
0x55f8f15  xorps xmm2,xmm2
0x55f8f18  mulss xmm1,xmm2
0x55f8f1c  mulss xmm9,xmm2
0x55f8f21  addss xmm9,xmm0
0x55f8f26  addss xmm9,xmm1
0x55f8f2b  movss xmm8,[rax+0x2A8]
0x55f8f34  mulss xmm8,[0xEFD3334]
0x55f8f3d  movaps xmm0,xmm8
0x55f8f41  call qword ptr [0xF9A8E18]
0x55f8f47  ucomiss xmm0,xmm9
0x55f8f4b  jbe short 0x55F8FA9
0x55f8f4d  mulss xmm7,[0xEFD3334]
0x55f8f55  movaps xmm0,xmm7
0x55f8f58  mov rsi,[0xF9A8E18]
0x55f8f5f  call rsi
0x55f8f61  subss xmm9,xmm0
0x55f8f66  movaps xmm0,xmm8
0x55f8f6a  call rsi
0x55f8f6c  movaps xmm8,xmm0
0x55f8f70  movaps xmm0,xmm7
0x55f8f73  call rsi
0x55f8f75  subss xmm8,xmm0
0x55f8f7a  divss xmm9,xmm8
0x55f8f7f  movss xmm1,[0xEEC8060]
0x55f8f87  movaps xmm10,xmm1
0x55f8f8b  cmpltss xmm10,xmm9
0x55f8f91  xorps xmm0,xmm0
0x55f8f94  maxss xmm9,xmm0
0x55f8f99  movaps xmm0,xmm10
0x55f8f9d  andnps xmm0,xmm9
0x55f8fa1  andps xmm10,xmm1
0x55f8fa5  orps xmm10,xmm0
0x55f8fa9  mov rax,[0x129C9908]
0x55f8fb0  mov [rbp+0x2EF0],rax
0x55f8fb7  mov byte ptr [rbp+0x2EF8],0
0x55f8fbe  movlps [rbp+0x27A0],xmm13
0x55f8fc6  movss [rbp+0x27A8],xmm14
0x55f8fcf  mov dword ptr [rbp+0x27AC],0
0x55f8fd9  mov qword ptr [rbp+0x2C00],1
0x55f8fe4  lea rax,[rbp+0x27A0]
0x55f8feb  mov [rbp+0x2C08],rax
0x55f8ff2  lea rcx,[rbp+0x22F8]
0x55f8ff9  lea rdx,[rbp+0x2EF0]
0x55f9000  lea r8,[rbp+0x2C00]
0x55f9007  call 0x567B570
0x55f900c  nop
0x55f900d  movaps xmm13,[rbp+0x2BF0]
0x55f9015  movaps xmm14,[rbp+0x22D0]
0x55f901d  mov rax,[0x129C9918]
0x55f9024  mov [rbp+0x2EF0],rax
0x55f902b  mov byte ptr [rbp+0x2EF8],0
0x55f9032  movaps xmm0,[0xF0F60E0]
0x55f9039  shufps xmm10,xmm0,0xE4
0x55f903e  shufps xmm0,xmm10,0x24
0x55f9043  mulps xmm12,xmm0
0x55f9047  movaps [rbp+0x27A0],xmm12
0x55f904f  mov qword ptr [rbp+0x2C00],1
0x55f905a  lea rax,[rbp+0x27A0]
0x55f9061  mov [rbp+0x2C08],rax
0x55f9068  lea rcx,[rbp+0x22F8]
0x55f906f  lea rdx,[rbp+0x2EF0]
0x55f9076  lea r8,[rbp+0x2C00]
0x55f907d  call 0x567B570
0x55f9082  nop
0x55f9083  mov rax,[0x129C9928]
0x55f908a  mov [rbp+0x2EF0],rax
0x55f9091  mov byte ptr [rbp+0x2EF8],0
0x55f9098  movq [rbp+0x27A0],xmm6
0x55f90a0  movss [rbp+0x27A8],xmm11
0x55f90a9  mov dword ptr [rbp+0x27AC],0
0x55f90b3  mov qword ptr [rbp+0x2C00],1
0x55f90be  lea rax,[rbp+0x27A0]
0x55f90c5  mov [rbp+0x2C08],rax
0x55f90cc  lea rcx,[rbp+0x22F8]
0x55f90d3  lea rdx,[rbp+0x2EF0]
0x55f90da  lea r8,[rbp+0x2C00]
0x55f90e1  call 0x567B570
0x55f90e6  nop
0x55f90e7  mov eax,[0x129C9940]
0x55f90ed  mov ecx,[0x128767C8]
0x55f90f3  mov rdx,gs:[0x58]
0x55f90fc  mov rcx,[rdx+rcx*8]
0x55f9100  cmp eax,[rcx+4]
0x55f9106  jg 0x5637894
0x55f910c  mov eax,[0x129C9950]
0x55f9112  mov ecx,[0x128767C8]
0x55f9118  mov rdx,gs:[0x58]
0x55f9121  mov rcx,[rdx+rcx*8]
0x55f9125  cmp eax,[rcx+4]
0x55f912b  jg 0x563790B
0x55f9131  mov eax,[0x129C9960]
0x55f9137  mov ecx,[0x128767C8]
0x55f913d  mov rdx,gs:[0x58]
0x55f9146  mov rcx,[rdx+rcx*8]
0x55f914a  cmp eax,[rcx+4]
0x55f9150  jg 0x5637982
0x55f9156  mov eax,[0x129C9970]
0x55f915c  mov ecx,[0x128767C8]
0x55f9162  mov rdx,gs:[0x58]
0x55f916b  mov rcx,[rdx+rcx*8]
0x55f916f  cmp eax,[rcx+4]
0x55f9175  jg 0x56379F9
0x55f917b  movdqa [rbp+0x2F60],xmm15
0x55f9184  movdqa [rbp+0x2F50],xmm15
0x55f918d  movdqa [rbp+0x2F40],xmm15
0x55f9196  movdqa [rbp+0x2F30],xmm15
0x55f919f  movdqa [rbp+0x2F20],xmm15
0x55f91a8  movdqa [rbp+0x2F10],xmm15
0x55f91b1  movdqa [rbp+0x2F00],xmm15
0x55f91ba  movdqa [rbp+0x2EF0],xmm15
0x55f91c3  mov dword ptr [rbp+0x27A0],0x3F800000
0x55f91cd  lea rax,[rbp+0x2888]
0x55f91d4  movdqu [rax-0xE4],xmm15
0x55f91dd  mov dword ptr [rbp+0x27B4],0x3F800000
0x55f91e7  lea rcx,[rbp+0x27B8]
0x55f91ee  movdqu [rcx],xmm15
0x55f91f3  mov dword ptr [rbp+0x27C8],0x3F800000
0x55f91fd  movdqu [rax-0xBC],xmm15
0x55f9206  movsd xmm0,[0xEFD3400]
0x55f920e  movsd [rbp+0x27DC],xmm0
0x55f9216  movdqu [rax-0xA4],xmm15
0x55f921f  mov dword ptr [rbp+0x27F4],0x3F800000
0x55f9229  movdqu [rax-0x90],xmm15
0x55f9232  mov dword ptr [rbp+0x2808],0x3F800000
0x55f923c  movdqu [rax-0x7C],xmm15
0x55f9242  movsd [rbp+0x281C],xmm0
0x55f924a  movdqu [rax-0x64],xmm15
0x55f9250  mov dword ptr [rbp+0x2834],0x3F800000
0x55f925a  lea rcx,[rbp+0x2838]
0x55f9261  movdqu [rcx],xmm15
0x55f9266  mov dword ptr [rbp+0x2848],0x3F800000
0x55f9270  movdqu [rax-0x3C],xmm15
0x55f9276  movsd [rbp+0x285C],xmm0
0x55f927e  movdqu [rax-0x24],xmm15
0x55f9284  mov dword ptr [rbp+0x2874],0x3F800000
0x55f928e  movdqu [rax-0x10],xmm15
0x55f9294  mov dword ptr [rbp+0x2888],0x3F800000
0x55f929e  movdqu [rax+4],xmm15
0x55f92a4  movsd [rbp+0x289C],xmm0
0x55f92ac  movdqu [rax+0x1C],xmm15
0x55f92b2  mov dword ptr [rbp+0x28B4],0x3F800000
0x55f92bc  movdqu [rax+0x30],xmm15
0x55f92c2  mov dword ptr [rbp+0x28C8],0x3F800000
0x55f92cc  movdqu [rax+0x44],xmm15
0x55f92d2  movsd [rbp+0x28DC],xmm0
0x55f92da  movdqu [rax+0x5C],xmm15
0x55f92e0  mov dword ptr [rbp+0x28F4],0x3F800000
0x55f92ea  movdqu [rax+0x70],xmm15
0x55f92f0  mov dword ptr [rbp+0x2908],0x3F800000
0x55f92fa  movdqu [rax+0x84],xmm15
0x55f9303  movsd [rbp+0x291C],xmm0
0x55f930b  movdqu [rax+0x9C],xmm15
0x55f9314  mov dword ptr [rbp+0x2934],0x3F800000
0x55f931e  movdqu [rax+0xB0],xmm15
0x55f9327  mov dword ptr [rbp+0x2948],0x3F800000
0x55f9331  movdqu [rax+0xC4],xmm15
0x55f933a  movsd [rbp+0x295C],xmm0
0x55f9342  movdqu [rax+0xDC],xmm15
0x55f934b  mov dword ptr [rbp+0x2974],0x3F800000
0x55f9355  movdqu [rax+0xF0],xmm15
0x55f935e  mov dword ptr [rbp+0x2988],0x3F800000
0x55f9368  movdqu [rax+0x104],xmm15
0x55f9371  mov dword ptr [rbp+0x299C],0x3F800000
0x55f937b  mov dword ptr [rbp+0x2C00],0x3F800000
0x55f9385  lea rax,[rbp+0x2C10]
0x55f938c  movdqu [rax-0xC],xmm15
0x55f9392  mov dword ptr [rbp+0x2C14],0x3F800000
0x55f939c  movdqu [rax+8],xmm15
0x55f93a2  mov dword ptr [rbp+0x2C28],0x3F800000
0x55f93ac  movdqu [rax+0x1C],xmm15
0x55f93b2  movsd [rbp+0x2C3C],xmm0
0x55f93ba  movdqu [rax+0x34],xmm15
0x55f93c0  mov dword ptr [rbp+0x2C54],0x3F800000
0x55f93ca  movdqu [rax+0x48],xmm15
0x55f93d0  mov dword ptr [rbp+0x2C68],0x3F800000
0x55f93da  movdqu [rax+0x5C],xmm15
0x55f93e0  movsd [rbp+0x2C7C],xmm0
0x55f93e8  movdqu [rax+0x74],xmm15
0x55f93ee  mov dword ptr [rbp+0x2C94],0x3F800000
0x55f93f8  movdqu [rax+0x88],xmm15
0x55f9401  mov dword ptr [rbp+0x2CA8],0x3F800000
0x55f940b  movdqu [rax+0x9C],xmm15
0x55f9414  movsd [rbp+0x2CBC],xmm0
0x55f941c  movdqu [rax+0xB4],xmm15
0x55f9425  mov dword ptr [rbp+0x2CD4],0x3F800000
0x55f942f  movdqu [rax+0xC8],xmm15
0x55f9438  mov dword ptr [rbp+0x2CE8],0x3F800000
0x55f9442  movdqu [rax+0xDC],xmm15
0x55f944b  movsd [rbp+0x2CFC],xmm0
0x55f9453  movdqu [rax+0xF4],xmm15
0x55f945c  mov dword ptr [rbp+0x2D14],0x3F800000
0x55f9466  movdqu [rax+0x108],xmm15
0x55f946f  mov dword ptr [rbp+0x2D28],0x3F800000
0x55f9479  movdqu [rax+0x11C],xmm15
0x55f9482  movsd [rbp+0x2D3C],xmm0
0x55f948a  movdqu [rax+0x134],xmm15
0x55f9493  mov dword ptr [rbp+0x2D54],0x3F800000
0x55f949d  movdqu [rax+0x148],xmm15
0x55f94a6  mov dword ptr [rbp+0x2D68],0x3F800000
0x55f94b0  movdqu [rax+0x15C],xmm15
0x55f94b9  movsd [rbp+0x2D7C],xmm0
0x55f94c1  movdqu [rax+0x174],xmm15
0x55f94ca  mov dword ptr [rbp+0x2D94],0x3F800000
0x55f94d4  movdqu [rax+0x188],xmm15
0x55f94dd  mov dword ptr [rbp+0x2DA8],0x3F800000
0x55f94e7  movdqu [rax+0x19C],xmm15
0x55f94f0  movsd [rbp+0x2DBC],xmm0
0x55f94f8  movdqu [rax+0x1B4],xmm15
0x55f9501  mov dword ptr [rbp+0x2DD4],0x3F800000
0x55f950b  movdqu [rax+0x1C8],xmm15
0x55f9514  mov dword ptr [rbp+0x2DE8],0x3F800000
0x55f951e  movdqu [rax+0x1DC],xmm15
0x55f9527  mov dword ptr [rbp+0x2DFC],0x3F800000
0x55f9531  movdqa [rbp+0x2EF0],xmm15
0x55f953a  movdqa [rbp+0x2F00],xmm15
0x55f9543  movdqa [rbp+0x2F10],xmm15
0x55f954c  movdqa [rbp+0x2F20],xmm15
0x55f9555  movdqa [rbp+0x2F30],xmm15
0x55f955e  movdqa [rbp+0x2F40],xmm15
0x55f9567  movdqa [rbp+0x2F50],xmm15
0x55f9570  movdqa [rbp+0x2F60],xmm15
0x55f9579  mov r8d,0x200
0x55f957f  lea rcx,[rbp+0x27A0]
0x55f9586  xor edx,edx
0x55f9588  call 0xEEC6ED0
0x55f958d  mov r8d,0x200
0x55f9593  lea rcx,[rbp+0x2C00]
0x55f959a  xor edx,edx
0x55f959c  call 0xEEC6ED0
0x55f95a1  mov rsi,[rbp+0x19D8]
0x55f95a8  mov rdi,[rbp+0x19E0]
0x55f95af  cmp rsi,rdi
0x55f95b2  je 0x55F96DB
0x55f95b8  nop [rax+rax]
0x55f95c0  mov rbx,rsi
0x55f95c3  sub rbx,[rbp+0x19D8]
0x55f95ca  mov rax,[rsi+0x118]
0x55f95d1  xorps xmm0,xmm0
0x55f95d4  cvtsi2ss xmm0,dword ptr [rax+0xC]
0x55f95d9  xorps xmm1,xmm1
0x55f95dc  cvtsi2ss xmm1,dword ptr [0x129C95D8]
0x55f95e4  sar rbx,3
0x55f95e8  mov rcx,0x14C1BACF914C1BAD
0x55f95f2  imul rbx,rcx
0x55f95f6  divss xmm0,xmm1
0x55f95fa  movss xmm1,[rax+0x10]
0x55f95ff  mov rcx,rbx
0x55f9602  shl rcx,4
0x55f9606  movsd xmm2,[rax+4]
0x55f960b  movss [rbp+rcx+0x2EF0],xmm0
0x55f9614  movsd [rbp+rcx+0x2EF4],xmm2
0x55f961d  movss [rbp+rcx+0x2EFC],xmm1
0x55f9626  lea r8,[rsi+0x58]
0x55f962a  lea rdx,[rsi+0x18]
0x55f962e  lea rcx,[rbp+0x2440]
0x55f9635  call 0xAA6580
0x55f963a  nop
0x55f963b  lea rcx,[rbp+0x2100]
0x55f9642  lea rdx,[rbp+0x2440]
0x55f9649  call 0xAB49C0
0x55f964e  nop
0x55f964f  shl rbx,6
0x55f9653  movaps xmm0,[rbp+0x2100]
0x55f965a  movaps xmm1,[rbp+0x2110]
0x55f9661  movaps xmm2,[rbp+0x2120]
0x55f9668  movaps xmm3,[rbp+0x2130]
0x55f966f  movups [rbp+rbx+0x2C00],xmm0
0x55f9677  movups [rbp+rbx+0x2C10],xmm1
0x55f967f  movups [rbp+rbx+0x2C20],xmm2
0x55f9687  movups [rbp+rbx+0x2C30],xmm3
0x55f968f  movaps xmm0,[rbp+0x2440]
0x55f9696  movaps xmm1,[rbp+0x2450]
0x55f969d  movaps xmm2,[rbp+0x2460]
0x55f96a4  movaps xmm3,[rbp+0x2470]
0x55f96ab  movups [rbp+rbx+0x27A0],xmm0
0x55f96b3  movups [rbp+rbx+0x27B0],xmm1
0x55f96bb  movups [rbp+rbx+0x27C0],xmm2
0x55f96c3  movups [rbp+rbx+0x27D0],xmm3
0x55f96cb  add rsi,0x128
0x55f96d2  cmp rsi,rdi
0x55f96d5  jne 0x55F95C0
0x55f96db  mov rax,[rbp+0x20B8]
0x55f96e2  mov rax,[rax]
0x55f96e5  mov rcx,[0x129C9938]
0x55f96ec  mov [rbp+0x14D0],rcx
0x55f96f3  mov byte ptr [rbp+0x14D8],0
0x55f96fa  movd xmm0,[rax+0x374]
0x55f9702  punpcklbw xmm0,xmm15
0x55f9707  punpcklwd xmm0,xmm15
0x55f970c  cvtdq2ps xmm0,xmm0
0x55f970f  movaps [rbp+0x2440],xmm0
0x55f9716  mov qword ptr [rbp+0x2100],1
0x55f9721  lea rax,[rbp+0x2440]
0x55f9728  mov [rbp+0x2108],rax
0x55f972f  lea rcx,[rbp+0x22F8]
0x55f9736  lea rdx,[rbp+0x14D0]
0x55f973d  lea r8,[rbp+0x2100]
0x55f9744  call 0x567B570
0x55f9749  nop
0x55f974a  mov qword ptr [rbp+0x2440],8
0x55f9755  lea rax,[rbp+0x2EF0]
0x55f975c  mov [rbp+0x2448],rax
0x55f9763  mov rax,[0x129C9948]
0x55f976a  mov [rbp+0x2100],rax
0x55f9771  mov byte ptr [rbp+0x2108],0
0x55f9778  lea rcx,[rbp+0x22F8]
0x55f977f  lea rdx,[rbp+0x2100]
0x55f9786  lea r8,[rbp+0x2440]
0x55f978d  call 0x567B570
0x55f9792  nop
0x55f9793  mov qword ptr [rbp+0x2440],8
0x55f979e  lea rax,[rbp+0x27A0]
0x55f97a5  mov [rbp+0x2448],rax
0x55f97ac  mov rax,[0x129C9958]
0x55f97b3  mov [rbp+0x2100],rax
0x55f97ba  mov byte ptr [rbp+0x2108],0
0x55f97c1  lea rcx,[rbp+0x22F8]
0x55f97c8  lea rdx,[rbp+0x2100]
0x55f97cf  lea r8,[rbp+0x2440]
0x55f97d6  call 0x567C3F0
0x55f97db  nop
0x55f97dc  mov qword ptr [rbp+0x2440],8
0x55f97e7  lea rax,[rbp+0x2C00]
0x55f97ee  mov [rbp+0x2448],rax
0x55f97f5  mov rax,[0x129C9968]
0x55f97fc  mov [rbp+0x2100],rax
0x55f9803  mov byte ptr [rbp+0x2108],0
0x55f980a  lea rcx,[rbp+0x22F8]
0x55f9811  lea rdx,[rbp+0x2100]
0x55f9818  lea r8,[rbp+0x2440]
0x55f981f  call 0x567C3F0
0x55f9824  nop
0x55f9825  mov eax,[0x129C9980]
0x55f982b  mov ecx,[0x128767C8]
0x55f9831  mov rdx,gs:[0x58]
0x55f983a  mov rcx,[rdx+rcx*8]
0x55f983e  cmp eax,[rcx+4]
0x55f9844  jg 0x563662E
0x55f984a  mov eax,[0x129C9990]
0x55f9850  mov ecx,[0x128767C8]
0x55f9856  mov rdx,gs:[0x58]
0x55f985f  mov rcx,[rdx+rcx*8]
0x55f9863  cmp eax,[rcx+4]
0x55f9869  jg 0x56366A5
0x55f986f  mov rcx,[rbp+0x3258]
0x55f9876  mov rax,[rcx+0xDF8]
0x55f987d  sub rax,[rcx+0xDF0]
0x55f9884  sar rax,3
0x55f9888  mov rcx,0x7E3F1F8FC7E3F1F9
0x55f9892  imul rax,rcx
0x55f9896  test rax,rax
0x55f9899  js short 0x55F98A5
0x55f989b  xorps xmm6,xmm6
0x55f989e  cvtsi2ss xmm6,rax
0x55f98a3  jmp short 0x55F98BA
0x55f98a5  mov rcx,rax
0x55f98a8  shr rcx,1
0x55f98ab  and eax,1
0x55f98ae  or rax,rcx
0x55f98b1  cvtsi2ss xmm6,rax
0x55f98b6  addss xmm6,xmm6
0x55f98ba  mov esi,[r14+0x1C]
0x55f98be  xorps xmm7,xmm7
0x55f98c1  mov rax,[rbp+0x3258]
0x55f98c8  cmp byte ptr [rax+0xE38],1
0x55f98cf  jne short 0x55F9920
0x55f98d1  mov rax,[rax+0xDE8]
0x55f98d8  mov rdi,[rax]
0x55f98db  test rdi,rdi
0x55f98de  je short 0x55F9920
0x55f98e0  mov eax,[0x129C13C0]
0x55f98e6  mov ecx,[0x128767C8]
0x55f98ec  mov rdx,gs:[0x58]
0x55f98f5  mov rcx,[rdx+rcx*8]
0x55f98f9  cmp eax,[rcx+4]
0x55f98ff  jg 0x56380ED
0x55f9905  lock inc word ptr [rdi+0x10]
0x55f990a  movzx eax,byte ptr [rdi+0x12]
0x55f990e  test al,1
0x55f9910  je short 0x55F9920
0x55f9912  movss xmm7,[0xEEC8060]
0x55f991a  nop [rax+rax]
0x55f9920  mov edi,[r14+0x20]
0x55f9924  mov rax,[rbp+0x1FE0]
0x55f992b  xorps xmm0,xmm0
0x55f992e  cvtsi2ss xmm0,esi
0x55f9932  movss xmm11,[r14+0x18]
0x55f9938  movss xmm10,[rax+0x88]
0x55f9941  movsd xmm8,[r14+0x10]
0x55f9947  movsd xmm9,[rax+0x80]
0x55f9950  mov rax,[0x129C9978]
0x55f9957  mov [rbp+0x2EF0],rax
0x55f995e  mov byte ptr [rbp+0x2EF8],0
0x55f9965  movss [rbp+0x27A0],xmm7
0x55f996d  mov dword ptr [rbp+0x27A4],0x3F800000
0x55f9977  movss [rbp+0x27A8],xmm0
0x55f997f  movss [rbp+0x27AC],xmm6
0x55f9987  mov qword ptr [rbp+0x2C00],1
0x55f9992  lea rax,[rbp+0x27A0]
0x55f9999  mov [rbp+0x2C08],rax
0x55f99a0  lea rcx,[rbp+0x22F8]
0x55f99a7  lea rdx,[rbp+0x2EF0]
0x55f99ae  lea r8,[rbp+0x2C00]
0x55f99b5  call 0x567B570
0x55f99ba  nop
0x55f99bb  mov rax,[0x129C9988]
0x55f99c2  mov [rbp+0x2EF0],rax
0x55f99c9  mov byte ptr [rbp+0x2EF8],0
0x55f99d0  xorps xmm0,xmm0
0x55f99d3  cvtsi2ss xmm0,edi
0x55f99d7  unpcklps xmm11,xmm0
0x55f99db  movlhps xmm8,xmm11
0x55f99df  shufps xmm10,[0xEF40E10],0x30
0x55f99e8  shufps xmm9,xmm10,0x84
0x55f99ed  addps xmm9,xmm8
0x55f99f1  movaps [rbp+0x27A0],xmm9
0x55f99f9  mov qword ptr [rbp+0x2C00],1
0x55f9a04  lea rax,[rbp+0x27A0]
0x55f9a0b  mov [rbp+0x2C08],rax
0x55f9a12  lea rcx,[rbp+0x22F8]
0x55f9a19  lea rdx,[rbp+0x2EF0]
0x55f9a20  lea r8,[rbp+0x2C00]
0x55f9a27  call 0x567B570
0x55f9a2c  nop
0x55f9a2d  mov eax,[0x129C99A0]
0x55f9a33  mov ecx,[0x128767C8]
0x55f9a39  mov rdx,gs:[0x58]
0x55f9a42  mov rcx,[rdx+rcx*8]
0x55f9a46  cmp eax,[rcx+4]
0x55f9a4c  jg 0x563671C
0x55f9a52  mov rax,[0x129C9998]
0x55f9a59  mov [rbp+0x2EF0],rax
0x55f9a60  mov byte ptr [rbp+0x2EF8],0
0x55f9a67  mov rax,[rbp+0x3258]
0x55f9a6e  movd xmm0,[rax+0x2D8]
0x55f9a76  punpcklbw xmm0,xmm0
0x55f9a7a  punpcklwd xmm0,xmm0
0x55f9a7e  pshufd xmm0,xmm0,0xE1
0x55f9a83  pslld xmm0,0x1F
0x55f9a88  psrad xmm0,0x1F
0x55f9a8d  pand xmm0,[0xEF40DE0]
0x55f9a95  movdqa [rbp+0x27A0],xmm0
0x55f9a9d  mov qword ptr [rbp+0x2C00],1
0x55f9aa8  lea rax,[rbp+0x27A0]
0x55f9aaf  mov [rbp+0x2C08],rax
0x55f9ab6  lea rcx,[rbp+0x22F8]
0x55f9abd  lea rdx,[rbp+0x2EF0]
0x55f9ac4  lea r8,[rbp+0x2C00]
0x55f9acb  call 0x567B570
0x55f9ad0  nop
0x55f9ad1  mov eax,[0x129C99B0]
0x55f9ad7  mov ecx,[0x128767C8]
0x55f9add  mov rdx,gs:[0x58]
0x55f9ae6  mov rcx,[rdx+rcx*8]
0x55f9aea  cmp eax,[rcx+4]
0x55f9af0  jg 0x5636793
0x55f9af6  movzx eax,byte ptr [rbp+0x1DD4]
0x55f9afd  test byte ptr [rbp+0x1D87],1
0x55f9b04  pxor xmm0,xmm0
0x55f9b08  jne short 0x55F9B12
0x55f9b0a  movd xmm0,[0xEEC8060]
0x55f9b12  and al,1
0x55f9b14  movdqa xmm1,xmm0
0x55f9b18  mov rcx,[rbp+0x3258]
0x55f9b1f  test [rcx+0x2DE],al
0x55f9b25  jne short 0x55F9B2B
0x55f9b27  pxor xmm1,xmm1
0x55f9b2b  test al,al
0x55f9b2d  jne short 0x55F9B33
0x55f9b2f  pxor xmm0,xmm0
0x55f9b33  mov rax,[rbp+0x3258]
0x55f9b3a  cmp byte ptr [rax+0x2DD],0
0x55f9b41  jne short 0x55F9B47
0x55f9b43  pxor xmm0,xmm0
0x55f9b47  mov rax,[0x129C99A8]
0x55f9b4e  mov [rbp+0x2EF0],rax
0x55f9b55  mov byte ptr [rbp+0x2EF8],0
0x55f9b5c  movd [rbp+0x27A0],xmm0
0x55f9b64  movd [rbp+0x27A4],xmm1
0x55f9b6c  mov qword ptr [rbp+0x27A8],0
0x55f9b77  mov qword ptr [rbp+0x2C00],1
0x55f9b82  lea rax,[rbp+0x27A0]
0x55f9b89  mov [rbp+0x2C08],rax
0x55f9b90  lea rcx,[rbp+0x22F8]
0x55f9b97  lea rdx,[rbp+0x2EF0]
0x55f9b9e  lea r8,[rbp+0x2C00]
0x55f9ba5  call 0x567B570
0x55f9baa  nop
0x55f9bab  movss xmm6,[0xEEC8060]
0x55f9bb3  mov rsi,[rbp+0x3258]
0x55f9bba  divss xmm6,[rsi+0x2BC]
0x55f9bc2  mov eax,[0x129C99C0]
0x55f9bc8  mov ecx,[0x128767C8]
0x55f9bce  mov rdx,gs:[0x58]
0x55f9bd7  mov rcx,[rdx+rcx*8]
0x55f9bdb  cmp eax,[rcx+4]
0x55f9be1  jg 0x563680A
0x55f9be7  mov rax,[0x129C99B8]
0x55f9bee  mov [rbp+0x2EF0],rax
0x55f9bf5  mov byte ptr [rbp+0x2EF8],0
0x55f9bfc  movsd xmm0,[rsi+0x2B4]
0x55f9c04  movsd [rbp+0x27A0],xmm0
0x55f9c0c  movss [rbp+0x27A8],xmm6
0x55f9c14  mov dword ptr [rbp+0x27AC],0
0x55f9c1e  mov qword ptr [rbp+0x2C00],1
0x55f9c29  lea rax,[rbp+0x27A0]
0x55f9c30  mov [rbp+0x2C08],rax
0x55f9c37  lea rcx,[rbp+0x22F8]
0x55f9c3e  lea rdx,[rbp+0x2EF0]
0x55f9c45  lea r8,[rbp+0x2C00]
0x55f9c4c  call 0x567B570
0x55f9c51  nop
0x55f9c52  mov eax,[0x129C99D0]
0x55f9c58  mov ecx,[0x128767C8]
0x55f9c5e  mov rdx,gs:[0x58]
0x55f9c67  mov rcx,[rdx+rcx*8]
0x55f9c6b  cmp eax,[rcx+4]
0x55f9c71  jg 0x5636881
0x55f9c77  pxor xmm1,xmm1
0x55f9c7b  movss xmm0,[0xEEC8060]
0x55f9c83  cmp byte ptr [rbp+0x1FB0],0
0x55f9c8a  jne short 0x55F9C8F
0x55f9c8c  xorps xmm0,xmm0
0x55f9c8f  mov rax,[rbp+0x3258]
0x55f9c96  mov rax,[rax+0x8C0]
0x55f9c9d  test rax,rax
0x55f9ca0  je 0x55F9D9B
0x55f9ca6  imul rcx,rax,0x148
0x55f9cad  add rcx,0xFFFFFFFFFFFFFEB8
0x55f9cb4  mov rax,rcx
0x55f9cb7  mov rdx,0xC7CE0C7CE0C7CE0D
0x55f9cc1  mul rdx
0x55f9cc4  shr rdx,8
0x55f9cc8  inc rdx
0x55f9ccb  mov r8d,edx
0x55f9cce  and r8d,7
0x55f9cd2  cmp rcx,0x8F8
0x55f9cd9  jae short 0x55F9CE6
0x55f9cdb  xor eax,eax
0x55f9cdd  mov rcx,[rbp+0x1F80]
0x55f9ce4  jmp short 0x55F9D4D
0x55f9ce6  and rdx,0xFFFFFFFFFFFFFFF8
0x55f9cea  mov rcx,[rbp+0x1CE0]
0x55f9cf1  xor eax,eax
0x55f9cf3  nop [rax+rax]
0x55f9d00  add rax,[rcx-0x8F8]
0x55f9d07  add rax,[rcx-0x7B0]
0x55f9d0e  add rax,[rcx-0x668]
0x55f9d15  add rax,[rcx-0x520]
0x55f9d1c  add rax,[rcx-0x3D8]
0x55f9d23  add rax,[rcx-0x290]
0x55f9d2a  add rax,[rcx-0x148]
0x55f9d31  add rax,[rcx]
0x55f9d34  add rcx,0xA40
0x55f9d3b  add rdx,0xFFFFFFFFFFFFFFF8
0x55f9d3f  jne short 0x55F9D00
0x55f9d41  test r8,r8
0x55f9d44  je short 0x55F9D74
0x55f9d46  add rcx,0xFFFFFFFFFFFFF5C8
0x55f9d4d  imul rdx,r8,0x148
0x55f9d54  xor r8d,r8d
0x55f9d57  nop [rax+rax]
0x55f9d60  add rax,[rcx+r8+0x140]
0x55f9d68  add r8,0x148
0x55f9d6f  cmp rdx,r8
0x55f9d72  jne short 0x55F9D60
0x55f9d74  test rax,rax
0x55f9d77  js short 0x55F9D83
0x55f9d79  xorps xmm1,xmm1
0x55f9d7c  cvtsi2ss xmm1,rax
0x55f9d81  jmp short 0x55F9D9B
0x55f9d83  mov rcx,rax
0x55f9d86  shr rcx,1
0x55f9d89  and eax,1
0x55f9d8c  or rax,rcx
0x55f9d8f  xorps xmm1,xmm1
0x55f9d92  cvtsi2ss xmm1,rax
0x55f9d97  addss xmm1,xmm1
0x55f9d9b  mov rax,[rbp+0x3258]
0x55f9da2  movss xmm2,[rax+0x364]
0x55f9daa  cmp byte ptr [rax+0x2DC],0
0x55f9db1  movd xmm3,[0xEEC8060]
0x55f9db9  jne short 0x55F9DBF
0x55f9dbb  pxor xmm3,xmm3
0x55f9dbf  mov rax,[0x129C99C8]
0x55f9dc6  mov [rbp+0x2EF0],rax
0x55f9dcd  mov byte ptr [rbp+0x2EF8],0
0x55f9dd4  movd [rbp+0x27A0],xmm3
0x55f9ddc  movss [rbp+0x27A4],xmm2
0x55f9de4  movd [rbp+0x27A8],xmm1
0x55f9dec  movss [rbp+0x27AC],xmm0
0x55f9df4  mov qword ptr [rbp+0x2C00],1
0x55f9dff  lea rax,[rbp+0x27A0]
0x55f9e06  mov [rbp+0x2C08],rax
0x55f9e0d  lea rcx,[rbp+0x22F8]
0x55f9e14  lea rdx,[rbp+0x2EF0]
0x55f9e1b  lea r8,[rbp+0x2C00]
0x55f9e22  call 0x567B570
0x55f9e27  nop
0x55f9e28  mov rax,[rbp+0x3258]
0x55f9e2f  movss xmm7,[rax+0xE3C]
0x55f9e37  cmp byte ptr [rax+0xE38],1
0x55f9e3e  jne short 0x55F9E5A
0x55f9e40  movaps xmm0,xmm7
0x55f9e43  mov rdx,[rbp+0x1FD0]
0x55f9e4a  mov r8,[rbp+0x22C8]
0x55f9e51  call 0x6752C10
0x55f9e56  nop
0x55f9e57  movaps xmm7,xmm0
0x55f9e5a  mov eax,[0x129C99E0]
0x55f9e60  mov ecx,[0x128767C8]
0x55f9e66  mov rdx,gs:[0x58]
0x55f9e6f  mov rcx,[rdx+rcx*8]
0x55f9e73  cmp eax,[rcx+4]
0x55f9e79  jg 0x56368F8
0x55f9e7f  mov rax,[rbp+0x3258]
0x55f9e86  xorps xmm0,xmm0
0x55f9e89  cvtsi2ss xmm0,dword ptr [rax+0x2A0]
0x55f9e91  mulss xmm0,[rax+0x2C0]
0x55f9e99  mov rax,[0x129C99D8]
0x55f9ea0  mov [rbp+0x2EF0],rax
0x55f9ea7  mov byte ptr [rbp+0x2EF8],0
0x55f9eae  movss [rbp+0x27A0],xmm0
0x55f9eb6  movss [rbp+0x27A4],xmm7
0x55f9ebe  mov qword ptr [rbp+0x27A8],0
0x55f9ec9  mov qword ptr [rbp+0x2C00],1
0x55f9ed4  lea rax,[rbp+0x27A0]
0x55f9edb  mov [rbp+0x2C08],rax
0x55f9ee2  lea rcx,[rbp+0x22F8]
0x55f9ee9  lea rdx,[rbp+0x2EF0]
0x55f9ef0  lea r8,[rbp+0x2C00]
0x55f9ef7  call 0x567B570
0x55f9efc  nop
0x55f9efd  mov eax,[0x129C99F0]
0x55f9f03  mov ecx,[0x128767C8]
0x55f9f09  mov rdx,gs:[0x58]
0x55f9f12  mov rcx,[rdx+rcx*8]
0x55f9f16  cmp eax,[rcx+4]
0x55f9f1c  jg 0x563696F
0x55f9f22  mov rax,[rbp+0x3258]
0x55f9f29  movss xmm0,[rax+0x2CC]
0x55f9f31  mov rax,[0x129C99E8]
0x55f9f38  mov [rbp+0x2EF0],rax
0x55f9f3f  mov byte ptr [rbp+0x2EF8],0
0x55f9f46  shufps xmm0,xmm0,0
0x55f9f4a  movaps [rbp+0x27A0],xmm0
0x55f9f51  mov qword ptr [rbp+0x2C00],1
0x55f9f5c  lea rax,[rbp+0x27A0]
0x55f9f63  mov [rbp+0x2C08],rax
0x55f9f6a  lea rcx,[rbp+0x22F8]
0x55f9f71  lea rdx,[rbp+0x2EF0]
0x55f9f78  lea r8,[rbp+0x2C00]
0x55f9f7f  call 0x567B570
0x55f9f84  nop
0x55f9f85  mov rsi,[rbp+0x3258]
0x55f9f8c  movzx eax,byte ptr [rsi+0x2A0]
0x55f9f93  cvtsi2ss xmm11,eax
0x55f9f98  movaps xmm8,xmm11
0x55f9f9c  mulss xmm8,[0xF25B270]
0x55f9fa5  movss xmm6,[rsi+0x29C]
0x55f9fad  mov eax,[0x129C9A00]
0x55f9fb3  mov ecx,[0x128767C8]
0x55f9fb9  mov rdx,gs:[0x58]
0x55f9fc2  mov rcx,[rdx+rcx*8]
0x55f9fc6  cmp eax,[rcx+4]
0x55f9fcc  jg 0x56369E6
0x55f9fd2  mulss xmm8,xmm11
0x55f9fd7  mulss xmm6,xmm6
0x55f9fdb  mulss xmm6,xmm8
0x55f9fe0  movss xmm0,[rsi+0x370]
0x55f9fe8  movss xmm1,[rsi+0x378]
0x55f9ff0  mov rax,[0x129C99F8]
0x55f9ff7  mov [rbp+0x2EF0],rax
0x55f9ffe  mov byte ptr [rbp+0x2EF8],0
0x55fa005  movss [rbp+0x27A0],xmm6
0x55fa00d  movss [rbp+0x27A4],xmm7
0x55fa015  movss [rbp+0x27A8],xmm0
0x55fa01d  movss [rbp+0x27AC],xmm1
0x55fa025  mov qword ptr [rbp+0x2C00],1
0x55fa030  lea rax,[rbp+0x27A0]
0x55fa037  mov [rbp+0x2C08],rax
0x55fa03e  lea rcx,[rbp+0x22F8]
0x55fa045  lea rdx,[rbp+0x2EF0]
0x55fa04c  lea r8,[rbp+0x2C00]
0x55fa053  call 0x567B570
0x55fa058  nop
0x55fa059  mov rax,[rbp+0x3258]
0x55fa060  cmp byte ptr [rax+0x8C8],0
0x55fa067  xorps xmm1,xmm1
0x55fa06a  movss xmm0,[0xEEC8060]
0x55fa072  jne short 0x55FA077
0x55fa074  xorps xmm0,xmm0
0x55fa077  mov rax,[rbp+0x3258]
0x55fa07e  cmp byte ptr [rax+0x382],1
0x55fa085  jne short 0x55FA09C
0x55fa087  movss xmm2,[rax+0x378]
0x55fa08f  ucomiss xmm2,xmm1
0x55fa092  jbe short 0x55FA09C
0x55fa094  movss xmm1,[0xEEC8060]
0x55fa09c  xorps xmm2,xmm2
0x55fa09f  cvtsi2ss xmm2,dword ptr [rax+0x2D4]
0x55fa0a7  mov rax,[0x129C9878]
0x55fa0ae  mov [rbp+0x2EF0],rax
0x55fa0b5  mov byte ptr [rbp+0x2EF8],0
0x55fa0bc  movss [rbp+0x27A0],xmm2
0x55fa0c4  movss [rbp+0x27A4],xmm1
0x55fa0cc  movss [rbp+0x27A8],xmm0
0x55fa0d4  mov dword ptr [rbp+0x27AC],0
0x55fa0de  mov qword ptr [rbp+0x2C00],1
0x55fa0e9  lea rax,[rbp+0x27A0]
0x55fa0f0  mov [rbp+0x2C08],rax
0x55fa0f7  lea rcx,[rbp+0x22F8]
0x55fa0fe  lea rdx,[rbp+0x2EF0]
0x55fa105  lea r8,[rbp+0x2C00]
0x55fa10c  call 0x567B570
0x55fa111  nop
0x55fa112  mov eax,[0x129C9A10]
0x55fa118  mov ecx,[0x128767C8]
0x55fa11e  mov rdx,gs:[0x58]
0x55fa127  mov rcx,[rdx+rcx*8]
0x55fa12b  cmp eax,[rcx+4]
0x55fa131  jg 0x5636A5D
0x55fa137  mov rax,[0x129C9A08]
0x55fa13e  mov [rbp+0x2EF0],rax
0x55fa145  mov byte ptr [rbp+0x2EF8],0
0x55fa14c  movaps xmm0,[rbp+0x3220]
0x55fa153  movaps [rbp+0x27A0],xmm0
0x55fa15a  movaps xmm0,[rbp+0x3240]
0x55fa161  movaps [rbp+0x27B0],xmm0
0x55fa168  movaps xmm0,[rbp+0x3210]
0x55fa16f  movaps [rbp+0x27C0],xmm0
0x55fa176  movaps xmm0,[rbp+0x3200]
0x55fa17d  movaps [rbp+0x27D0],xmm0
0x55fa184  mov qword ptr [rbp+0x2C00],1
0x55fa18f  lea rax,[rbp+0x27A0]
0x55fa196  mov [rbp+0x2C08],rax
0x55fa19d  lea rcx,[rbp+0x22F8]
0x55fa1a4  lea rdx,[rbp+0x2EF0]
0x55fa1ab  lea r8,[rbp+0x2C00]
0x55fa1b2  call 0x567C3F0
0x55fa1b7  nop
0x55fa1b8  mov eax,[0x129C9A20]
0x55fa1be  mov ecx,[0x128767C8]
0x55fa1c4  mov rdx,gs:[0x58]
0x55fa1cd  mov rcx,[rdx+rcx*8]
0x55fa1d1  cmp eax,[rcx+4]
0x55fa1d7  jg 0x5636AD4
0x55fa1dd  mov rax,[rbp+0x1400]
0x55fa1e4  mov rcx,[rbp+0x1408]
0x55fa1eb  sub rcx,rax
0x55fa1ee  sar rcx,4
0x55fa1f2  mov rdx,0xD37A6F4DE9BD37A7
0x55fa1fc  imul rcx,rdx
0x55fa200  xorps xmm0,xmm0
0x55fa203  cmp rcx,[rbp+0x3250]
0x55fa20a  jbe short 0x55FA250
#endif
