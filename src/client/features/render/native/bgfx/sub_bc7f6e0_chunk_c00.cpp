// LIFT 0xbc7f6e0 size 0x1a82 1.26.62.01 VV frame-graph builder chunk 0
#include <intrin.h>

#include "sub_bc7f6e0_chunk_c00.h"
#include "client/features/render/native/Lift.h"

namespace native::bgfx {

LIFT_FN(sub_bc7f6e0_chunk_c00, "sub_bc7f6e0 chunk c00 (0xbc7f6e0..0xbc80ed3)", 0xbc7f6e0, sub_bc7f6e0_chunk_c00_step, nullptr);

// CHUNK 0xbc7f6e0..0xbc80ed3

#if 0
0xbc7f802  call 0x567C8B0                                ; -> sub_567c8b0
0xbc7f847  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc7f85d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc7f895  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc7f8ab  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc7fad7  call 0x5698290                                ; -> sub_5698290
0xbc7fb28  call 0xE86B370                                ; -> sub_e86b370
0xbc7fd88  call 0x5679DB0                                ; -> sub_5679db0
0xbc7fe3c  call 0x5679DB0                                ; -> sub_5679db0
0xbc7fed4  call 0x5679DB0                                ; -> sub_5679db0
0xbc7ff44  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc7ffb2  call 0x9B020                                  ; -> sub_9b020
0xbc80006  call 0xBC81930                                ; -> sub_bc81930
0xbc80047  call 0xE935700                                ; -> sub_e935700
0xbc80087  call 0x9B250                                  ; -> sub_9b250
0xbc80094  call 0xE935700                                ; -> sub_e935700
0xbc800ad  call 0xE935700                                ; -> sub_e935700
0xbc800f9  call 0xE935700                                ; -> sub_e935700
0xbc8013a  call 0xE935700                                ; -> sub_e935700
0xbc801ad  call 0xE86B370                                ; -> sub_e86b370
0xbc8040f  call 0x5679DB0                                ; -> sub_5679db0
0xbc804af  call 0x5679DB0                                ; -> sub_5679db0
0xbc8054b  call 0x5679DB0                                ; -> sub_5679db0
0xbc805af  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc80616  call 0x9B020                                  ; -> sub_9b020
0xbc80663  call 0xBC81930                                ; -> sub_bc81930
0xbc806a4  call 0xE935700                                ; -> sub_e935700
0xbc806e6  call 0xE935700                                ; -> sub_e935700
0xbc80740  call 0xE935700                                ; -> sub_e935700
0xbc80761  call 0xE935700                                ; -> sub_e935700
0xbc807af  call 0xE935700                                ; -> sub_e935700
0xbc80814  call 0x9BC830                                 ; -> sub_9bc830
0xbc80871  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc80887  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc808d5  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbc808e1  call 0x9BC830                                 ; -> sub_9bc830
0xbc80912  call 0xEEC6D80                                ; -> sub_eec6d80
0xbc8091f  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80949  call 0x76AD00                                 ; -> sub_76ad00
0xbc80956  call 0xE935740                                ; -> sub_e935740
0xbc80962  call 0xE938D70                                ; -> sub_e938d70
0xbc8097a  call 0xE938CB0                                ; -> sub_e938cb0
0xbc809a4  call 0x76AD00                                 ; -> sub_76ad00
0xbc809b1  call 0xE935740                                ; -> sub_e935740
0xbc809bd  call 0xE938D70                                ; -> sub_e938d70
0xbc809d5  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80a10  call 0x5668AC0                                ; -> sub_5668ac0
0xbc80a1d  call 0xE938D70                                ; -> sub_e938d70
0xbc80a35  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80a58  call 0x79580                                  ; -> sub_79580
0xbc80aa4  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80ac7  call 0x79580                                  ; -> sub_79580
0xbc80b16  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80b39  call 0x79580                                  ; -> sub_79580
0xbc80b88  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80bab  call 0x79580                                  ; -> sub_79580
0xbc80bfa  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80c1d  call 0x79580                                  ; -> sub_79580
0xbc80c6c  call 0xE938CB0                                ; -> sub_e938cb0
0xbc80c8f  call 0x79580                                  ; -> sub_79580
0xbc80dec  call 0x73150                                  ; -> sub_73150
0xbc80df8  call 0xE938D70                                ; -> sub_e938d70
0xbc80e9b  call 0x73150                                  ; -> sub_73150
0xbc80ea7  call 0xE938D70                                ; -> sub_e938d70
#endif

// All locals declared before first label to avoid C2362 (jump over initialization)
void sub_bc7f6e0_chunk_c00_step(SubBc7f6e0ChunkC00State* s) {
    void* rsp40 = nullptr;
    void* rsp38 = nullptr;
    void* rsp30 = nullptr;
    void* rsp28 = nullptr;
    void* rsp20 = nullptr;
    void* rsp40_2 = nullptr;
    void* rsp38_2 = nullptr;
    void* rsp30_2 = nullptr;
    void* rsp28_2 = nullptr;
    void* rsp20_2 = nullptr;
    __m128i cmd_name;
    __m128i cmd_name2;
    __m128 xmm0_f;
    __m128 xmm1_f;
    __m128i xmm0_i;
    __m128i xmm1_i;
    __m128 xmm0_f2;
    __m128 xmm1_f2;
    float val = 0.0f;
    __m128 xmm0_f3;
    __m128i xmm0_i2;
    __m128 xmm0_f4;
    __m128 xmm1_f3;
    __m128 xmm0_f5;
    __m128 xmm1_f4;
    __m128 xmm0_f6;
    uint8_t dl = 0;
    uint8_t r9b = 0;
    uint8_t r10b = 0;
    uint8_t al = 0;
    int32_t quotient = 0;
    int32_t remainder = 0;
    int32_t ecx_val = 0;
    int32_t r8d_val = 0;
    int32_t quotient2 = 0;
    int32_t remainder2 = 0;
    int32_t esi = 0;

    // 0xbc7f6e0..0xbc7f761: Prologue and initial TLS checks
    // 0xbc7f6e0..0xbc7f6fb: Save registers and set up frame
    s->r15 = s->r9;           // 0xbc7f727  mov r15,r9
    s->rdi = s->r8;           // 0xbc7f72a  mov rdi,r8
    s->frame[0x290] = s->rdx; // 0xbc7f72d  mov [rbp+0x290],rdx
    s->frame[0x88] = s->rcx;  // 0xbc7f734  mov [rbp+0x88],rcx

    // 0xbc7f73b..0xbc7f761: First TLS check (native::gameData<uint32_t>(0x12AE17F0))
    s->rax = native::gameData<uint32_t>(0x12AE17F0);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    s->frame[0x308] = s->r8;  // 0xbc7f75a  mov [rbp+0x308],r8
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f754 cmp + 0xbc7f761 jg
        goto loc_bc80918;
    }

loc_bc7f767:
    // 0xbc7f767..0xbc7f786: Second TLS check (native::gameData<uint32_t>(0x12AE1828))
    s->rax = native::gameData<uint32_t>(0x12AE1828);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f780 cmp + 0xbc7f786 jg
        goto loc_bc80973;
    }

loc_bc7f78c:
    // 0xbc7f78c..0xbc7f7ab: Third TLS check (native::gameData<uint32_t>(0x12AE1840))
    s->rax = native::gameData<uint32_t>(0x12AE1840);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f7a5 cmp + 0xbc7f7ab jg
        goto loc_bc809ce;
    }

loc_bc7f7b1:
    // 0xbc7f7b1..0xbc7f807: Initialize string object and call sub_567c8b0
    s->r9 = *reinterpret_cast<uint64_t*>(&s->frame[0x3E8]);
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x3E0]);
    s->xmm6 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&s->frame[0x90]) = s->xmm6;
    s->frame[0xFFFFFFFFFFFFFFE8] = static_cast<uint64_t>(native::imageBase() + 0xF5D972D); // [rbp-0x18]
    *reinterpret_cast<uint64_t*>(&s->frame[0xFFFFFFFFFFFFFFF0]) = 0xD; // [rbp-0x10]
    rsp28 = &s->frame[0x90];
    rsp20 = &s->frame[0xFFFFFFFFFFFFFFE8];
    s->r8 = static_cast<uint64_t>(native::imageBase() + 0x12AE1830);
    s->r12 = reinterpret_cast<uint64_t>(&s->frame[0x230]);
    s->rdx = s->r12;
    sub_567c8b0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9), rsp20, rsp28);

    // 0xbc7f807..0xbc7f87a: Process shared_ptr result from sub_567c8b0
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x230]);
    *reinterpret_cast<__m128i*>(&s->frame[0x2A0]) = s->xmm6;
    s->rcx = *reinterpret_cast<uint64_t*>(s->rax + 8);
    if (s->rcx == 0) {
        goto loc_bc7f865;
    }

    // 0xbc7f81e..0xbc7f82c: lock inc refcount, load data
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s->rcx + 8));
    s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x2A8]);
    xmm0_i = *reinterpret_cast<__m128i*>(s->rax);
    *reinterpret_cast<__m128i*>(&s->frame[0x2A0]) = xmm0_i;

    // 0xbc7f833..0xbc7f863: Release old shared_ptr (rsi) if present
    if (s->rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) == 0) {
            s->rax = *reinterpret_cast<uint64_t*>(s->rsi);
            s->rax = *reinterpret_cast<uint64_t*>(s->rax);
            s->rcx = s->rsi;
            reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rcx));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) == 0) {
                s->rax = *reinterpret_cast<uint64_t*>(s->rsi);
                s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
                s->rcx = s->rsi;
                reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rcx));
            }
        }
    }
    goto loc_bc7f87a;

loc_bc7f865:
    // 0xbc7f865..0xbc7f86f: Null path
    s->rax = *reinterpret_cast<uint64_t*>(s->rax);
    *reinterpret_cast<uint64_t*>(&s->frame[0x2A0]) = s->rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2A8]) = 0;

loc_bc7f87a:
    // 0xbc7f87a..0xbc7f8b1: Release another shared_ptr ([rbp+0x238])
    s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x238]);
    if (s->rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) == 0) {
            s->rax = *reinterpret_cast<uint64_t*>(s->rsi);
            s->rax = *reinterpret_cast<uint64_t*>(s->rax);
            s->rcx = s->rsi;
            reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rcx));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) == 0) {
                s->rax = *reinterpret_cast<uint64_t*>(s->rsi);
                s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
                s->rcx = s->rsi;
                reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rcx));
            }
        }
    }

loc_bc7f8b1:
    // 0xbc7f8b1..0xbc7f8d0: Fourth TLS check (native::gameData<uint32_t>(0x12AE1850))
    s->rax = native::gameData<uint32_t>(0x12AE1850);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f8ca cmp + 0xbc7f8d0 jg
        goto loc_bc80a2e;
    }

loc_bc7f8d6:
    // 0xbc7f8d6..0xbc7f8f5: Fifth TLS check (native::gameData<uint32_t>(0x12AE1860))
    s->rax = native::gameData<uint32_t>(0x12AE1860);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f8ef cmp + 0xbc7f8f5 jg
        goto loc_bc80a9d;
    }

loc_bc7f8fb:
    // 0xbc7f8fb..0xbc7f91a: Sixth TLS check (native::gameData<uint32_t>(0x12AE1870))
    s->rax = native::gameData<uint32_t>(0x12AE1870);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f914 cmp + 0xbc7f91a jg
        goto loc_bc80b0f;
    }

loc_bc7f920:
    // 0xbc7f920..0xbc7f93f: Seventh TLS check (native::gameData<uint32_t>(0x12AE1880))
    s->rax = native::gameData<uint32_t>(0x12AE1880);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f939 cmp + 0xbc7f93f jg
        goto loc_bc80b81;
    }

loc_bc7f945:
    // 0xbc7f945..0xbc7f964: Eighth TLS check (native::gameData<uint32_t>(0x12AE1890))
    s->rax = native::gameData<uint32_t>(0x12AE1890);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f95e cmp + 0xbc7f964 jg
        goto loc_bc80bf3;
    }

loc_bc7f96a:
    // 0xbc7f96a..0xbc7f989: Ninth TLS check (native::gameData<uint32_t>(0x12AE18A0))
    s->rax = native::gameData<uint32_t>(0x12AE18A0);
    s->rcx = native::gameData<uint32_t>(0x128767C8);
    s->rdx = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + s->rcx * 8);
    if (s->rax > *reinterpret_cast<uint32_t*>(s->rdx + 4)) { // 0xbc7f983 cmp + 0xbc7f989 jg
        goto loc_bc80c65;
    }

loc_bc7f98f:
    // 0xbc7f98f..0xbc7fa21: Compute dimensions and mip levels
    s->r10 = *reinterpret_cast<uint16_t*>(&s->frame[0x3F8]);
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x3D0]);
    s->rbx = *reinterpret_cast<uint64_t*>(s->rax);
    s->rax = s->rbx;
    s->rax >>= 0x20;
    s->rcx = s->rbx;
    s->rcx >>= 0x30;
    s->rax &= 0xFFFF; // movzx eax, ax
    s->r11 = s->r10 & 0xFFFF;
    s->rdx = 0xFFFE00000000;
    dl = (s->rbx & s->rdx) ? 1 : 0; // sete dl
    r9b = (s->r11 < 2) ? 1 : 0; // setb r9b
    s->r8 = 1;
    r9b |= dl;
    s->r9 = 1;
    if (r9b != 0) { // jne (r9b != 0)
        goto loc_bc7fa04;
    }

    // 0xbc7f9e0..0xbc7fa02: Loop computing r9 (width mips)
    s->r9 = 1;
    s->rdx = 2;
    while (true) {
        s->r9 += s->r9;
        s->r9 &= 0xFFFF;
        if (s->r9 >= (s->rax & 0xFFFFFFFF)) {
            break;
        }
        if (s->rdx >= s->r11) {
            break;
        }
        s->rdx++;
    }

loc_bc7fa04:
    // 0xbc7fa04..0xbc7fa21: Compute height mips (r8) and store result
    r10b = (s->r10 < 2) ? 1 : 0;
    esi = static_cast<int32_t>((s->rax & 0xFFFFFFFF) + (s->r9 & 0xFFFFFFFF)) - 1;
    s->rax = esi;
    quotient = esi / static_cast<int32_t>(s->r9);
    remainder = esi % static_cast<int32_t>(s->r9);
    esi -= remainder;
    *reinterpret_cast<int32_t*>(&s->frame[0x300]) = esi;

    // 0xbc7fa21..0xbc7fa54: Compute r8 (height mips)
    s->rax = s->rbx;
    s->rax >>= 0x31;
    al = (s->rax & 1) ? 1 : 0;
    al |= r10b;
    if (al != 0) {
        goto loc_bc7fa54;
    }

    s->r8 = 1;
    s->rax = 2;
    while (true) {
        s->r8 += s->r8;
        s->r8 &= 0xFFFF;
        if (s->r8 >= (s->rcx & 0xFFFFFFFF)) {
            break;
        }
        if (s->rax >= s->r11) {
            break;
        }
        s->rax++;
    }

loc_bc7fa54:
    // 0xbc7fa54..0xbc7fad7: Initialize render pass descriptor
    s->rax = native::gameData<uint16_t>(0x128C1A58);
    *reinterpret_cast<uint16_t*>(&s->frame[0x306]) = static_cast<uint16_t>(s->rax);
    s->rcx += s->r8;
    s->rcx--;
    s->rax = s->rcx;
    ecx_val = static_cast<int32_t>(s->rcx);
    r8d_val = static_cast<int32_t>(s->r8);
    quotient2 = ecx_val / r8d_val;
    remainder2 = ecx_val % r8d_val;
    s->rcx = quotient2; // sub ecx, edx -> ecx = quotient
    *reinterpret_cast<uint32_t*>(&s->frame[0x220]) = 0;
    s->frame[0x224] = 0;
    *reinterpret_cast<uint16_t*>(&s->frame[0x21C]) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x218]) = 0x22;
    *reinterpret_cast<uint32_t*>(&s->frame[0x2D8]) = static_cast<uint32_t>(s->r11);
    *reinterpret_cast<uint32_t*>(&s->frame[0x228]) = static_cast<uint32_t>(s->r11);
    s->rax = *reinterpret_cast<int32_t*>(&s->frame[0x300]);
    *reinterpret_cast<uint16_t*>(&s->frame[0x214]) = static_cast<uint16_t>(s->rax);
    *reinterpret_cast<uint64_t*>(&s->frame[0x298]) = s->rcx;
    *reinterpret_cast<uint16_t*>(&s->frame[0x216]) = static_cast<uint16_t>(s->rcx);
    *reinterpret_cast<uint32_t*>(&s->frame[0x22C]) = 0;
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0x214]);
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x290]);
    s->rdx = s->rcx;
    sub_5698290(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

    // 0xbc7fadc..0xbc7fb2d: Setup texture descriptor and call sub_e86b370
    s->r14 = s->rax;
    s->rax = native::gameData<uint64_t>(0x12AE1848);
    *reinterpret_cast<uint64_t*>(&s->frame[0x278]) = s->rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x280]) = s->r14;
    *reinterpret_cast<uint16_t*>(&s->frame[0x288]) = 0;
    s->frame[0x28A] = 1;
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x2A0]);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax + 0x18);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax);
    *reinterpret_cast<uint64_t*>(&s->frame[0xFFFFFFFFFFFFFFE8]) = s->rax; // [rbp-0x18]
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0xFFFFFFFFFFFFFFF0]); // [rbp-0x10]
    s->r8 = *reinterpret_cast<uint64_t*>(s->rdi);
    s->rdx = *reinterpret_cast<uint64_t*>(s->rax + 0x170);
    s->rcx = s->rsi;
    sub_e86b370(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    *reinterpret_cast<uint64_t*>(&s->frame[0x68]) = s->rdi;

    // 0xbc7fb32..0xbc7fc6b: Initialize large stack structure (matrix/transform data)
    *reinterpret_cast<uint32_t*>(&s->frame[0x90]) = 0x3F800000;
    s->xmm7 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&s->frame[0x94]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xA4]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0xA8]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xB8]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0xBC]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xCC]) = 0x3F800000;
    *reinterpret_cast<uint64_t*>(&s->frame[0x120]) = 0x3F80000000000001;
    *reinterpret_cast<__m128i*>(&s->frame[0x128]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x138]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0x13C]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x14C]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0x150]) = s->xmm7;
    s->xmm6 = *reinterpret_cast<__m128i*>(native::imageBase() + 0xEFD3400);
    *reinterpret_cast<uint64_t*>(&s->frame[0x160]) = *reinterpret_cast<uint64_t*>(&s->xmm6); // movlps
    *reinterpret_cast<__m128i*>(&s->frame[0x168]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x178]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0x17C]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x18C]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0x190]) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1A0]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(&s->frame[0x1A4]) = s->xmm7;
    s->frame[0x1B8] = 7;
    s->frame[0x1C2] = 2;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1C4]) = 0;
    s->frame[0x1C8] = 0;
    *reinterpret_cast<__m128i*>(&s->frame[0x1D8]) = s->xmm7;
    *reinterpret_cast<__m128i*>(&s->frame[0x1CC]) = s->xmm7;
    s->frame[0x1E8] = 8;
    *reinterpret_cast<uint64_t*>(&s->frame[0x1EC]) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1F4]) = 0;
    s->frame[0x1F8] = 8;
    *reinterpret_cast<uint64_t*>(&s->frame[0x1FC]) = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x202]) = 0;
    s->frame[0x20A] = 0xFF;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1B4]) = 0;
    *reinterpret_cast<uint16_t*>(&s->frame[0x1C0]) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1BC]) = 0;

    // 0xbc7fc7e..0xbc7fcb5: Copy transform matrices from r15
    *reinterpret_cast<__m128i*>(&s->frame[0xD0]) = *reinterpret_cast<__m128i*>(s->r15 + 0x18);
    *reinterpret_cast<__m128i*>(&s->frame[0xE0]) = *reinterpret_cast<__m128i*>(s->r15 + 0x28);
    *reinterpret_cast<__m128i*>(&s->frame[0xF0]) = *reinterpret_cast<__m128i*>(s->r15 + 0x38);
    *reinterpret_cast<__m128i*>(&s->frame[0x100]) = *reinterpret_cast<__m128i*>(s->r15 + 0x48);

    // 0xbc7fcae..0xbc7fd0f: Compute projection parameters
    s->r8 = *reinterpret_cast<uint64_t*>(&s->frame[0x298]);
    s->rax = s->r8 << 0x30;
    s->rdx = *reinterpret_cast<int32_t*>(&s->frame[0x300]);
    s->rcx = static_cast<uint32_t>(s->rdx & 0xFFFF) << 0x20;
    s->rcx |= s->rax;
    s->rax = s->rbx;
    *reinterpret_cast<uint64_t*>(&s->frame[0x80]) = s->rax;
    s->rcx |= s->rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x110]) = s->rcx;
    *reinterpret_cast<uint64_t*>(&s->frame[0x118]) = s->rcx;
    s->rax = static_cast<uint32_t>(s->rdx & 0xFFFF);
    xmm0_f = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int32_t>(s->rax));
    xmm0_f = _mm_insert_ps(xmm0_f, _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int32_t>(s->r8)), 2);
    xmm1_f = *reinterpret_cast<__m128*>(&s->xmm6);
    xmm1_f = _mm_div_ps(xmm1_f, xmm0_f);
    xmm0_f = _mm_movehl_ps(xmm0_f, xmm1_f); // movlhps
    *reinterpret_cast<__m128*>(&s->frame[0x230]) = xmm0_f;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B8]) = s->r12;

    // 0xbc7fd11..0xbc7fd8d: First search loop (data_12ae1858)
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x20]);
    s->rdx = *reinterpret_cast<uint16_t*>(&s->frame[0x2A]);
    s->rcx = s->rdx << 4;
    s->r8 = s->rax;
    if (s->rdx != 0) {
        s->r9 = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1858);
        s->r8 = 0;
        while (true) {
            s->r10 = *reinterpret_cast<uint64_t*>(s->rax + s->r8);
            if (*reinterpret_cast<uint64_t*>(s->r10 + 0x28) == s->r9) {
                s->r8 += s->rax;
                break;
            }
            s->r8 += 0x10;
            if (s->rcx == s->r8) {
                goto loc_bc7fd9b;
            }
        }
    }
loc_bc7fd58:
    s->r9 = s->rax + s->rcx;
    if (s->r8 >= s->r9) {
        goto loc_bc7fd9b;
    }
    s->r8 = (s->r8 - s->rax) >> 4;
    *reinterpret_cast<uint16_t*>(&s->frame[0x2E0]) = static_cast<uint16_t>(s->r8);
    s->frame[0x2E2] = 1;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2E0]);
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0x2B0]);
    s->rcx = s->rsi;
    sub_5679db0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

loc_bc7fd9b:
    // 0xbc7fd9b..0xbc7fe3c: Second search loop (data_12ae1868) with xmm ops
    s->r8 = *reinterpret_cast<uint64_t*>(&s->frame[0x3D0]);
    xmm0_i = _mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(s->r8 + 4));
    xmm1_i = _mm_setzero_si128();
    xmm0_i = _mm_unpacklo_epi16(xmm0_i, xmm1_i);
    xmm0_f2 = _mm_cvtepi32_ps(xmm0_i);
    xmm1_f2 = *reinterpret_cast<__m128*>(&s->xmm6);
    xmm1_f2 = _mm_div_ps(xmm1_f2, xmm0_f2);
    xmm0_f2 = _mm_movehl_ps(xmm0_f2, xmm1_f2);
    *reinterpret_cast<__m128*>(&s->frame[0x230]) = xmm0_f2;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B8]) = s->r12;
    s->r8 = s->rax;
    if ((s->rdx & 0xFFFF) != 0) {
        s->r9 = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1868);
        s->r8 = 0;
        while (true) {
            s->r10 = *reinterpret_cast<uint64_t*>(s->rax + s->r8);
            if (*reinterpret_cast<uint64_t*>(s->r10 + 0x28) == s->r9) {
                s->r8 += s->rax;
                break;
            }
            s->r8 += 0x10;
            if (s->rcx == s->r8) {
                s->rdx = 1;
                goto loc_bc7fe4f;
            }
        }
    }
loc_bc7fe0c:
    s->r9 = s->rax + s->rcx;
    if (s->r8 >= s->r9) {
        goto loc_bc7fe4f;
    }
    s->r8 = (s->r8 - s->rax) >> 4;
    *reinterpret_cast<uint16_t*>(&s->frame[0x2E0]) = static_cast<uint16_t>(s->r8);
    s->frame[0x2E2] = 1;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2E0]);
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0x2B0]);
    s->rcx = s->rsi;
    sub_5679db0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

loc_bc7fe4f:
    // 0xbc7fe4f..0xbc7fed4: Third search loop (data_12ae1898) with scalar
    val = *reinterpret_cast<float*>(&s->frame[0x400]);
    xmm0_f3 = _mm_set1_ps(val);
    *reinterpret_cast<__m128*>(&s->frame[0x230]) = xmm0_f3;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B8]) = s->r12;
    s->r8 = s->rax;
    if ((s->rdx & 0xFFFF) != 0) {
        s->rdx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1898);
        s->r9 = s->rcx;
        s->r8 = s->rax;
        while (true) {
            s->r10 = *reinterpret_cast<uint64_t*>(s->r8);
            if (*reinterpret_cast<uint64_t*>(s->r10 + 0x28) == s->rdx) {
                goto loc_bc7fea5;
            }
            s->r8 += 0x10;
            s->r9 -= 0x10;
            if (s->r9 != 0) {
                continue;
            }
            goto loc_bc7feda;
        }
    }
loc_bc7fea5:
    s->rcx += s->rax;
    if (s->r8 >= s->rcx) {
        goto loc_bc7feda;
    }
    s->r8 = (s->r8 - s->rax) >> 4;
    *reinterpret_cast<uint16_t*>(&s->frame[0x2E0]) = static_cast<uint16_t>(s->r8);
    s->frame[0x2E2] = 1;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2E0]);
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0x2B0]);
    s->rcx = s->rsi;
    sub_5679db0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

loc_bc7feda:
    // 0xbc7feda..0xbc7ff57: Allocate and initialize command buffer
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x3F0]);
    s->rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1878);
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = s->rcx;
    s->rcx = *reinterpret_cast<uint16_t*>(&s->frame[0x306]);
    *reinterpret_cast<uint16_t*>(&s->frame[0x2B8]) = static_cast<uint16_t>(s->rcx);
    *reinterpret_cast<uint32_t*>(&s->frame[0x2BC]) = 4;
    s->frame[0x2C0] = 0;
    s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
    *reinterpret_cast<uint64_t*>(&s->frame[0x2C8]) = s->rax;
    s->frame[0x2D2] = 0;
    s->xmm7 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&s->frame[0x2F0]) = s->xmm7;
    *reinterpret_cast<__m128i*>(&s->frame[0x2E0]) = s->xmm7;
    s->rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1A8);
    s->rax = *reinterpret_cast<uint64_t*>(s->rcx);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
    s->rdx = 0x20;
    s->rax = reinterpret_cast<uint64_t>((reinterpret_cast<void*(*)(void*, uint32_t)>(s->rax))(reinterpret_cast<void*>(s->rcx), static_cast<uint32_t>(s->rdx)));
    s->rsi = s->rax;
    if (s->rax == 0) {
        goto loc_bc808dc;
    }

loc_bc7ff57:
    // 0xbc7ff57..0xbc8000b: Initialize "MinMax Hi-Z Initialize" command
    *reinterpret_cast<uint64_t*>(&s->frame[0x2E0]) = s->rsi;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2F0]) = 0x16;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2F8]) = 0x1F;
    cmd_name = *reinterpret_cast<__m128i*>(native::imageBase() + 0xF5BBD9B);
    *reinterpret_cast<__m128i*>(s->rsi) = cmd_name;
    *reinterpret_cast<uint64_t*>(s->rsi + 0xE) = 0x657A696C61697469;
    *reinterpret_cast<uint8_t*>(s->rsi + 0x16) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x2DC]) = 0;
    s->r15 = reinterpret_cast<uint64_t>(&s->frame[0x230]);
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2DC]);
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0x317]);
    s->rcx = s->r15;
    sub_9b020(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    s->r8 = *reinterpret_cast<uint64_t*>(&s->frame[0x3D8]);
    rsp40 = &s->frame[0x2B0];
    rsp38 = &s->frame[0x278];
    rsp30 = &s->frame[0xFFFFFFFFFFFFFFE8];
    rsp28 = &s->frame[0x2E0];
    rsp20 = reinterpret_cast<void*>(s->r15);
    s->r9 = native::imageBase() + 0x12AE17C0;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x290]);
    sub_bc81930(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9), rsp20, rsp28, rsp30, rsp38, rsp40);

    // 0xbc8000c..0xbc800fe: Free resources and setup loop state
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x248]);
    if (s->rcx != 0) {
        s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0x258]);
        s->rdx -= s->rcx;
        if (s->rdx < 0x1000) {
            goto loc_bc80047;
        }
        s->rax = *reinterpret_cast<uint64_t*>(s->rcx - 8);
        s->rcx -= 8;
        s->rcx -= s->rax;
        if (s->rcx >= 0x20) {
            goto loc_bc808c2;
        }
        s->rdx += 0x27;
        s->rcx = s->rax;
    loc_bc80047:
        sub_e935700(reinterpret_cast<void*>(s->rcx));
        s->xmm7 = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&s->frame[0x248]) = s->xmm7;
        *reinterpret_cast<uint64_t*>(&s->frame[0x258]) = 0;
    }
loc_bc80061:
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x238]);
    s->rcx = *reinterpret_cast<uint64_t*>(s->rax + 8);
    *reinterpret_cast<uint64_t*>(s->rcx) = 0;
    s->rsi = *reinterpret_cast<uint64_t*>(s->rax);
    if (s->rsi == 0) {
        goto loc_bc800a1;
    }
    while (true) {
        s->rdi = *reinterpret_cast<uint64_t*>(s->rsi);
        s->rcx = s->rsi + 0x10;
        sub_9b250(reinterpret_cast<void*>(s->rcx));
        s->rdx = 0x50;
        s->rcx = s->rsi;
        sub_e935700(reinterpret_cast<void*>(s->rcx));
        s->rsi = s->rdi;
        if (s->rdi == 0) break;
    }
loc_bc800a1:
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x238]);
    s->rdx = 0x50;
    sub_e935700(reinterpret_cast<void*>(s->rcx));
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x2F8]);
    s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    if (s->rax < 0x10) {
        goto loc_bc800fe;
    }

    // 0xbc800c6..0xbc800fe: Large block free for [rbp+0x2E0]
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x2E0]);
    s->rdx = s->rax + 1;
    if (s->rdx < 0x1000) {
        goto loc_bc800f9;
    }
    s->r8 = *reinterpret_cast<uint64_t*>(s->rcx - 8);
    s->rcx -= 8;
    s->rcx -= s->r8;
    if (s->rcx >= 0x20) {
        goto loc_bc808c2;
    }
    s->rax += 0x28;
    s->rdx = s->rax;
    s->rcx = s->r8;
loc_bc800f9:
    sub_e935700(reinterpret_cast<void*>(s->rcx));

loc_bc800fe:
    // 0xbc800fe..0xbc80147: Setup loop variables
    s->xmm9 = _mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(&s->frame[0x300]));
    s->xmm9 = _mm_insert_epi16(s->xmm9, *reinterpret_cast<int16_t*>(&s->frame[0x298]), 1);
    s->r12 = reinterpret_cast<uint64_t>(&s->frame[0x94]);
    s->rbx = reinterpret_cast<uint64_t>(&s->frame[0xFFFFFFFFFFFFFFF0]);
    s->r13 = 1;
    s->xmm7 = _mm_setzero_si128();
    goto loc_bc80147;

    // 0xbc80130..0xbc8013f: Loop continuation (free path)
loc_bc80130:
    s->rax += 0x28;
    s->rdx = s->rax;
    s->rcx = s->r8;
loc_bc8013a:
    sub_e935700(reinterpret_cast<void*>(s->rcx));
loc_bc8013f:
    s->r13++;
    s->xmm9 = s->xmm8;

loc_bc80147:
    // 0xbc80147..0xbc8016a: Loop condition checks
    s->rax = *reinterpret_cast<uint32_t*>(&s->frame[0x2D8]);
    if (s->r13 >= s->rax) {
        goto loc_bc8081f;
    }
    if (s->r13 >= 0x100) {
        goto loc_bc808ec;
    }
    s->rdi = reinterpret_cast<uint64_t>(&s->frame[0x2B0]);

    // 0xbc8016a..0xbc801b3: Per-iteration setup (similar to earlier)
    s->rax = native::gameData<uint64_t>(0x12AE1848);
    *reinterpret_cast<uint64_t*>(&s->frame[0x278]) = s->rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x280]) = s->r14;
    *reinterpret_cast<uint16_t*>(&s->frame[0x288]) = static_cast<uint16_t>(s->r13);
    s->frame[0x28A] = 1;
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x2A0]);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax + 0x18);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax);
    *reinterpret_cast<uint64_t*>(&s->frame[0xFFFFFFFFFFFFFFE8]) = s->rax;
    s->r8 = *reinterpret_cast<uint64_t*>(s->rsi);
    s->rdx = *reinterpret_cast<uint64_t*>(s->rax + 0x170);
    s->rcx = s->rbx;
    sub_e86b370(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    *reinterpret_cast<uint64_t*>(&s->frame[0x68]) = s->rsi;

    // 0xbc801b7..0xbc80350: Initialize matrix stack for this iteration
    s->xmm8 = s->xmm9;
    s->xmm8 = _mm_srli_epi16(s->xmm8, 1);
    *reinterpret_cast<uint32_t*>(&s->frame[0x90]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xA4]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0x14) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xB8]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0x28) = s->xmm7;
    *reinterpret_cast<uint64_t*>(&s->frame[0xCC]) = *reinterpret_cast<uint64_t*>(&s->xmm6);
    *reinterpret_cast<__m128i*>(s->r12 + 0x40) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xE4]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0x54) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0xF8]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0x68) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x10C]) = 0x3F800000;
    *reinterpret_cast<uint64_t*>(&s->frame[0x120]) = 0x3F80000000000001;
    *reinterpret_cast<__m128i*>(s->r12 + 0x94) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x138]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0xA8) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x14C]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0xBC) = s->xmm7;
    *reinterpret_cast<uint64_t*>(&s->frame[0x160]) = *reinterpret_cast<uint64_t*>(&s->xmm6);
    *reinterpret_cast<__m128i*>(s->r12 + 0xD4) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x178]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0xE8) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x18C]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0xFC) = s->xmm7;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1A0]) = 0x3F800000;
    *reinterpret_cast<__m128i*>(s->r12 + 0x110) = s->xmm7;
    s->frame[0x1B8] = 7;
    s->frame[0x1C2] = 2;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1C4]) = 0;
    s->frame[0x1C8] = 0;
    *reinterpret_cast<__m128i*>(s->r12 + 0x144) = s->xmm7;
    *reinterpret_cast<__m128i*>(s->r12 + 0x138) = s->xmm7;
    s->frame[0x1E8] = 8;
    *reinterpret_cast<uint64_t*>(&s->frame[0x1EC]) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1F4]) = 0;
    s->frame[0x1F8] = 8;
    *reinterpret_cast<uint64_t*>(s->r12 + 0x16E) = 0;
    *reinterpret_cast<uint64_t*>(s->r12 + 0x168) = 0;
    s->frame[0x20A] = 0xFF;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1B4]) = 0;
    *reinterpret_cast<uint16_t*>(&s->frame[0x1C0]) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x1BC]) = 0;

    // 0xbc80350..0xbc80422: Compute projection and first search loop (data_12ae1858)
    xmm0_i2 = s->xmm8;
    xmm0_i2 = _mm_slli_epi64(xmm0_i2, 0x20);
    s->rax = _mm_cvtsi128_si64(xmm0_i2);
    s->rax += *reinterpret_cast<uint64_t*>(&s->frame[0x80]);
    *reinterpret_cast<uint64_t*>(&s->frame[0x110]) = s->rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x118]) = s->rax;
    xmm0_i2 = s->xmm8;
    xmm0_i2 = _mm_unpacklo_epi16(xmm0_i2, s->xmm7);
    xmm0_f4 = _mm_cvtepi32_ps(xmm0_i2);
    xmm1_f3 = *reinterpret_cast<__m128*>(&s->xmm6);
    xmm1_f3 = _mm_div_ps(xmm1_f3, xmm0_f4);
    xmm0_f4 = _mm_movehl_ps(xmm0_f4, xmm1_f3);
    *reinterpret_cast<__m128*>(&s->frame[0x230]) = xmm0_f4;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B8]) = s->r15;
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x20]);
    s->rdx = *reinterpret_cast<uint16_t*>(&s->frame[0x2A]);
    s->rcx = s->rdx << 4;
    s->r8 = s->rax;
    if (s->rdx != 0) {
        s->r9 = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1858);
        s->r8 = 0;
        while (true) {
            s->r10 = *reinterpret_cast<uint64_t*>(s->rax + s->r8);
            if (*reinterpret_cast<uint64_t*>(s->r10 + 0x28) == s->r9) {
                s->r8 += s->rax;
                break;
            }
            s->r8 += 0x10;
            if (s->rcx == s->r8) {
                goto loc_bc80422;
            }
        }
    }
loc_bc803e3:
    s->r9 = s->rax + s->rcx;
    if (s->r8 >= s->r9) {
        goto loc_bc80422;
    }
    s->r8 = (s->r8 - s->rax) >> 4;
    *reinterpret_cast<uint16_t*>(&s->frame[0x2E0]) = static_cast<uint16_t>(s->r8);
    s->frame[0x2E2] = 1;
    s->rcx = s->rbx;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2E0]);
    s->r8 = s->rdi;
    sub_5679db0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

loc_bc80422:
    // 0xbc80422..0xbc804c2: Second search loop (data_12ae1868) with punpcklwd
    s->xmm9 = _mm_unpacklo_epi16(s->xmm9, s->xmm7);
    xmm0_f5 = _mm_cvtepi32_ps(s->xmm9);
    xmm1_f4 = *reinterpret_cast<__m128*>(&s->xmm6);
    xmm1_f4 = _mm_div_ps(xmm1_f4, xmm0_f5);
    xmm0_f5 = _mm_movehl_ps(xmm0_f5, xmm1_f4);
    *reinterpret_cast<__m128*>(&s->frame[0x230]) = xmm0_f5;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B8]) = s->r15;
    s->r8 = s->rax;
    if ((s->rdx & 0xFFFF) != 0) {
        s->r9 = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1868);
        s->r8 = 0;
        while (true) {
            s->r10 = *reinterpret_cast<uint64_t*>(s->rax + s->r8);
            if (*reinterpret_cast<uint64_t*>(s->r10 + 0x28) == s->r9) {
                s->r8 += s->rax;
                break;
            }
            s->r8 += 0x10;
            if (s->rcx == s->r8) {
                s->rdx = 1;
                goto loc_bc804c2;
            }
        }
    }
loc_bc80483:
    s->r9 = s->rax + s->rcx;
    if (s->r8 >= s->r9) {
        goto loc_bc804c2;
    }
    s->r8 = (s->r8 - s->rax) >> 4;
    *reinterpret_cast<uint16_t*>(&s->frame[0x2E0]) = static_cast<uint16_t>(s->r8);
    s->frame[0x2E2] = 1;
    s->rcx = s->rbx;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2E0]);
    s->r8 = s->rdi;
    sub_5679db0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

loc_bc804c2:
    // 0xbc804c2..0xbc80551: Third search loop (data_12ae1888) with scalar
    s->r8 = static_cast<uint32_t>(s->r13 - 1);
    xmm0_f6 = _mm_setzero_ps();
    xmm0_f6 = _mm_cvtsi32_ss(xmm0_f6, static_cast<int32_t>(s->r8));
    xmm0_f6 = _mm_shuffle_ps(xmm0_f6, xmm0_f6, 0);
    *reinterpret_cast<__m128*>(&s->frame[0x230]) = xmm0_f6;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = 1;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B8]) = s->r15;
    s->r8 = s->rax;
    if ((s->rdx & 0xFFFF) != 0) {
        s->rdx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1888);
        s->r9 = s->rcx;
        s->r8 = s->rax;
        while (true) {
            s->r10 = *reinterpret_cast<uint64_t*>(s->r8);
            if (*reinterpret_cast<uint64_t*>(s->r10 + 0x28) == s->rdx) {
                goto loc_bc80520;
            }
            s->r8 += 0x10;
            s->r9 -= 0x10;
            if (s->r9 != 0) {
                continue;
            }
            goto loc_bc80551;
        }
    }
loc_bc80520:
    s->rcx += s->rax;
    if (s->r8 >= s->rcx) {
        goto loc_bc80551;
    }
    s->r8 = (s->r8 - s->rax) >> 4;
    *reinterpret_cast<uint16_t*>(&s->frame[0x2E0]) = static_cast<uint16_t>(s->r8);
    s->frame[0x2E2] = 1;
    s->rcx = s->rbx;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2E0]);
    s->r8 = s->rdi;
    sub_5679db0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

loc_bc80551:
    // 0xbc80551..0xbc80668: Allocate and initialize "MinMax Hi-Z Downsample" command
    s->rax = native::gameData<uint64_t>(0x12AE1878);
    *reinterpret_cast<uint64_t*>(&s->frame[0x2B0]) = s->rax;
    s->rax = *reinterpret_cast<uint16_t*>(&s->frame[0x306]);
    *reinterpret_cast<uint16_t*>(&s->frame[0x2B8]) = static_cast<uint16_t>(s->rax);
    *reinterpret_cast<uint32_t*>(&s->frame[0x2BC]) = 4;
    s->frame[0x2C0] = 0;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2C8]) = s->r14;
    s->frame[0x2D2] = 0;
    *reinterpret_cast<__m128i*>(&s->frame[0x2F0]) = s->xmm7;
    *reinterpret_cast<__m128i*>(&s->frame[0x2E0]) = s->xmm7;
    s->rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1A8);
    s->rax = *reinterpret_cast<uint64_t*>(s->rcx);
    s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
    s->rdx = 0x20;
    s->rax = reinterpret_cast<uint64_t>((reinterpret_cast<void*(*)(void*, uint32_t)>(s->rax))(reinterpret_cast<void*>(s->rcx), static_cast<uint32_t>(s->rdx)));
    s->rsi = s->rax;
    if (s->rax == 0) {
        goto loc_bc8080f;
    }

loc_bc805c2:
    // 0xbc805c2..0xbc8061b: Initialize "MinMax Hi-Z Downsample" command
    *reinterpret_cast<uint64_t*>(&s->frame[0x2E0]) = s->rsi;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2F0]) = 0x16;
    *reinterpret_cast<uint64_t*>(&s->frame[0x2F8]) = 0x1F;
    cmd_name2 = *reinterpret_cast<__m128i*>(native::imageBase() + 0xF5D95FE);
    *reinterpret_cast<__m128i*>(s->rsi) = cmd_name2;
    *reinterpret_cast<uint64_t*>(s->rsi + 0xE) = 0x656C706D61736E77;
    *reinterpret_cast<uint8_t*>(s->rsi + 0x16) = 0;
    *reinterpret_cast<uint32_t*>(&s->frame[0x2DC]) = 0;
    s->rcx = s->r15;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x2DC]);
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0x317]);
    sub_9b020(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

    // 0xbc8061c..0xbc80668: Call sub_bc81930 with different args
    rsp40_2 = reinterpret_cast<void*>(s->rdi);
    rsp38_2 = &s->frame[0x278];
    rsp30_2 = &s->frame[0xFFFFFFFFFFFFFFE8];
    rsp28_2 = &s->frame[0x2E0];
    rsp20_2 = reinterpret_cast<void*>(s->r15);
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x290]);
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->r8 = *reinterpret_cast<uint64_t*>(&s->frame[0x3D8]);
    s->r9 = native::imageBase() + 0x12AE17F8;
    sub_bc81930(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9), rsp20_2, rsp28_2, rsp30_2, rsp38_2, rsp40_2);

    // 0xbc80669..0xbc80730: Free resources and loop back
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x248]);
    if (s->rcx != 0) {
        s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0x258]);
        s->rdx -= s->rcx;
        if (s->rdx < 0x1000) {
            goto loc_bc806a4;
        }
        s->rax = *reinterpret_cast<uint64_t*>(s->rcx - 8);
        s->rcx -= 8;
        s->rcx -= s->rax;
        if (s->rcx >= 0x20) {
            goto loc_bc808c2;
        }
        s->rdx += 0x27;
        s->rcx = s->rax;
    loc_bc806a4:
        sub_e935700(reinterpret_cast<void*>(s->rcx));
        *reinterpret_cast<__m128i*>(&s->frame[0x248]) = s->xmm7;
        *reinterpret_cast<uint64_t*>(&s->frame[0x258]) = 0;
    }
loc_bc806bc:
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x238]);
    s->rcx = *reinterpret_cast<uint64_t*>(s->rax + 8);
    *reinterpret_cast<uint64_t*>(s->rcx) = 0;
    s->rsi = *reinterpret_cast<uint64_t*>(s->rax);
    if (s->rsi != 0) {
        goto loc_bc80772;
    }
loc_bc806da:
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x238]);
    s->rdx = 0x50;
    sub_e935700(reinterpret_cast<void*>(s->rcx));
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x2F8]);
    s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    if (s->rax < 0x10) {
        goto loc_bc8013f;
    }

    // 0xbc80703..0xbc80730: Large block free for [rbp+0x2E0] (loop version)
    s->rcx = *reinterpret_cast<uint64_t*>(&s->frame[0x2E0]);
    s->rdx = s->rax + 1;
    if (s->rdx < 0x1000) {
        goto loc_bc8013a;
    }
    s->r8 = *reinterpret_cast<uint64_t*>(s->rcx - 8);
    s->rcx -= 8;
    s->rcx -= s->r8;
    if (s->rcx < 0x20) {
        goto loc_bc80130;
    }
    goto loc_bc808c2;

loc_bc80740:
    sub_e935700(reinterpret_cast<void*>(s->rcx));
loc_bc80745:
    *reinterpret_cast<uint64_t*>(s->rsi + 0x20) = 0;
    *reinterpret_cast<uint64_t*>(s->rsi + 0x28) = 0xF;
    *reinterpret_cast<uint8_t*>(s->rsi + 0x10) = 0;
    s->rdx = 0x50;
    s->rcx = s->rsi;
    sub_e935700(reinterpret_cast<void*>(s->rcx));
    s->rsi = s->rdi;
    if (s->rdi == 0) {
        goto loc_bc806da;
    }

loc_bc80772:
    // 0xbc80772..0xbc8081a: Free string objects (rsi chain)
    while (true) {
        s->rdi = *reinterpret_cast<uint64_t*>(s->rsi);
        s->rax = *reinterpret_cast<uint64_t*>(s->rsi + 0x48);
        if (s->rax < 0x10) {
            goto loc_bc807b4;
        }
        s->rcx = *reinterpret_cast<uint64_t*>(s->rsi + 0x30);
        s->rdx = s->rax + 1;
        if (s->rdx < 0x1000) {
            goto loc_bc807af;
        }
        s->r8 = *reinterpret_cast<uint64_t*>(s->rcx - 8);
        s->rcx -= 8;
        s->rcx -= s->r8;
        if (s->rcx >= 0x20) {
            goto loc_bc808c2;
        }
        s->rax += 0x28;
        s->rdx = s->rax;
        s->rcx = s->r8;
    loc_bc807af:
        sub_e935700(reinterpret_cast<void*>(s->rcx));
    loc_bc807b4:
        *reinterpret_cast<uint64_t*>(s->rsi + 0x40) = 0;
        *reinterpret_cast<uint64_t*>(s->rsi + 0x48) = 0xF;
        *reinterpret_cast<uint8_t*>(s->rsi + 0x30) = 0;
        s->rax = *reinterpret_cast<uint64_t*>(s->rsi + 0x28);
        if (s->rax < 0x10) {
            goto loc_bc80745;
        }
        s->rcx = *reinterpret_cast<uint64_t*>(s->rsi + 0x10);
        s->rdx = s->rax + 1;
        if (s->rdx < 0x1000) {
            goto loc_bc80740;
        }
        s->r8 = *reinterpret_cast<uint64_t*>(s->rcx - 8);
        s->rcx -= 8;
        s->rcx -= s->r8;
        if (s->rcx >= 0x20) {
            goto loc_bc808c2;
        }
        s->rax += 0x28;
        s->rdx = s->rax;
        s->rcx = s->r8;
        goto loc_bc80740;
    }

loc_bc8080f:
    // 0xbc8080f..0xbc8081a: Allocation failure path
    s->rcx = 0x20;
    sub_9bc830(static_cast<uint32_t>(s->rcx));
    goto loc_bc805c2;

loc_bc8081f:
    // 0xbc8081f..0xbc808c1: Epilogue - write results and cleanup
    s->rdi = *reinterpret_cast<uint64_t*>(&s->frame[0x88]);
    *reinterpret_cast<uint64_t*>(s->rdi) = s->r14;
    s->rax = *reinterpret_cast<uint64_t*>(&s->frame[0x3D0]);
    *reinterpret_cast<uint32_t*>(s->rdi + 8) = *reinterpret_cast<uint32_t*>(s->rax + 4);
    *reinterpret_cast<uint16_t*>(s->rdi + 0xC) = *reinterpret_cast<uint16_t*>(&s->frame[0x300]);
    *reinterpret_cast<uint16_t*>(s->rdi + 0xE) = *reinterpret_cast<uint16_t*>(&s->frame[0x298]);
    *reinterpret_cast<uint16_t*>(s->rdi + 0x10) = *reinterpret_cast<uint16_t*>(&s->frame[0x3F8]);
    s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x2A8]);
    if (s->rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 8)) == 0) {
            s->rax = *reinterpret_cast<uint64_t*>(s->rsi);
            s->rax = *reinterpret_cast<uint64_t*>(s->rax);
            s->rcx = s->rsi;
            reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rcx));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s->rsi + 0xC)) == 0) {
                s->rax = *reinterpret_cast<uint64_t*>(s->rsi);
                s->rax = *reinterpret_cast<uint64_t*>(s->rax + 8);
                s->rcx = s->rsi;
                reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rcx));
            }
        }
    }
    s->rax = s->rdi;
    s->xmm6 = *reinterpret_cast<__m128i*>(&s->frame[0x320]);
    s->xmm7 = *reinterpret_cast<__m128i*>(&s->frame[0x330]);
    s->xmm8 = *reinterpret_cast<__m128i*>(&s->frame[0x340]);
    s->xmm9 = *reinterpret_cast<__m128i*>(&s->frame[0x350]);
    return;

loc_bc808c2:
    // 0xbc808c2..0xbc808db: Invalid free path (crash)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(&s->frame) + 0x20) = 0;
    s->rcx = 0;
    s->rdx = 0;
    s->r8 = 0;
    s->r9 = 0;
    reinterpret_cast<void(*)()>(*reinterpret_cast<uint64_t*>(native::imageBase() + 0xF9A8C78))();

loc_bc808dc:
    // 0xbc808dc..0xbc808e7: Allocation failure in first command
    s->rcx = 0x20;
    sub_9bc830(static_cast<uint32_t>(s->rcx));
    goto loc_bc7ff57;

loc_bc808ec:
    // 0xbc808ec..0xBC80917: r13 >= 0x100 error path
    s->xmm7 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&s->frame[0x98]) = s->xmm7;
    s->rax = native::imageBase() + 0xF08E738;
    *reinterpret_cast<uint64_t*>(&s->frame[0x90]) = s->rax;
    s->rdx = native::imageBase() + 0xFB3B080;
    s->rcx = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    sub_eec6d80(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    return;

loc_bc80918:
    // 0xbc80918..0xbc8096e: TLS init path 1 (native::gameData<uint32_t>(0x12AE17F0))
    s->rcx = native::imageBase() + 0x12AE17F0;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE17F0) != 0xFFFFFFFF) {
        goto loc_bc7f767;
    }
    s->rcx = native::imageBase() + 0x12AE17C0;
    s->r8 = native::imageBase() + 0xF5BBD5F;
    s->rdx = 0x92530C0E954B0A71;
    sub_76ad00(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), s->rdx);
    s->rcx = native::imageBase() + 0xBC81810;
    sub_e935740(reinterpret_cast<void*>(s->rcx));
    s->rcx = native::imageBase() + 0x12AE17F0;
    sub_e938d70(reinterpret_cast<void*>(s->rcx));
    s->rdi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    goto loc_bc7f767;

loc_bc80973:
    // 0xbc80973..0xbc809c9: TLS init path 2 (native::gameData<uint32_t>(0x12AE1828))
    s->rcx = native::imageBase() + 0x12AE1828;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1828) != 0xFFFFFFFF) {
        goto loc_bc7f78c;
    }
    s->rcx = native::imageBase() + 0x12AE17F8;
    s->r8 = native::imageBase() + 0xF5D9706;
    s->rdx = 0x3C4EA7FE28141385;
    sub_76ad00(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), s->rdx);
    s->rcx = native::imageBase() + 0xBC818A0;
    sub_e935740(reinterpret_cast<void*>(s->rcx));
    s->rcx = native::imageBase() + 0x12AE1828;
    sub_e938d70(reinterpret_cast<void*>(s->rcx));
    s->rdi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    goto loc_bc7f78c;

loc_bc809ce:
    // 0xbc809ce..0xbc80a29: TLS init path 3 (native::gameData<uint32_t>(0x12AE1840))
    s->rcx = native::imageBase() + 0x12AE1840;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1840) != 0xFFFFFFFF) {
        goto loc_bc7f7b1;
    }
    s->xmm7 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&s->frame[0xFFFFFFFFFFFFFFD0]) = s->xmm7; // [rbp-0x30]
    s->rax = static_cast<uint64_t>(native::imageBase() + 0xF5D972D);
    *reinterpret_cast<uint64_t*>(&s->frame[0x70]) = s->rax;
    *reinterpret_cast<uint64_t*>(&s->frame[0x78]) = 0xD;
    s->rcx = native::imageBase() + 0x12AE1830;
    s->rdx = reinterpret_cast<uint64_t>(&s->frame[0x70]);
    s->r8 = reinterpret_cast<uint64_t>(&s->frame[0xFFFFFFFFFFFFFFD0]);
    sub_5668ac0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    s->rcx = native::imageBase() + 0x12AE1840;
    sub_e938d70(reinterpret_cast<void*>(s->rcx));
    s->rdi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    goto loc_bc7f7b1;

loc_bc80a2e:
    // 0xbc80a2e..0xbc80cde: TLS init path 4 (native::gameData<uint32_t>(0x12AE1850)) - FNV hash "Color0"
    s->rcx = native::imageBase() + 0x12AE1850;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1850) != 0xFFFFFFFF) {
        goto loc_bc7f8d6;
    }
    s->rdx = native::imageBase() + 0xF7E41CA;
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = s->rsi;
    sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0xA0]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA8]) >= 0x10) {
        s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x90]);
    }
    if (s->rdx == 0) {
        goto loc_bc80cde;
    }
    s->rax = s->rdx & 7;
    if (s->rdx >= 8) {
        goto loc_bc80d38;
    }
    s->rcx = 0xCBF29CE484222325;
    goto loc_bc80dbe;

loc_bc80a9d:
    // 0xbc80a9d..0xbc80e09: TLS init path 5 (native::gameData<uint32_t>(0x12AE1860)) - FNV hash "MipResolutionAndRecipResolution"
    s->rcx = native::imageBase() + 0x12AE1860;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1860) != 0xFFFFFFFF) {
        goto loc_bc7f8fb;
    }
    s->rdx = native::imageBase() + 0xF585130;
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = s->rsi;
    sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0xA0]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA8]) >= 0x10) {
        s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x90]);
    }
    if (s->rdx == 0) {
        goto loc_bc80ced;
    }
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) {
        goto loc_bc80e09;
    }
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0;
    goto loc_bc80e65;

loc_bc80b0f:
    // 0xbc80b0f..0xbc80d0b: TLS init path 6 (native::gameData<uint32_t>(0x12AE1870)) - FNV hash "PreviousMipResolutionAndRecipResolution"
    s->rcx = native::imageBase() + 0x12AE1870;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1870) != 0xFFFFFFFF) {
        goto loc_bc7f920;
    }
    s->rdx = native::imageBase() + 0xF585128;
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = s->rsi;
    sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0xA0]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA8]) >= 0x10) {
        s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x90]);
    }
    if (s->rdx == 0) {
        goto loc_bc80cfc;
    }
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) {
        goto loc_bc80eb8;
    }
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0;
    goto loc_bc80f14;

loc_bc80b81:
    // 0xbc80b81..0xbc80d1a: TLS init path 7 (native::gameData<uint32_t>(0x12AE1880)) - FNV hash "PreviousMip"
    s->rcx = native::imageBase() + 0x12AE1880;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1880) != 0xFFFFFFFF) {
        goto loc_bc7f945;
    }
    s->rdx = native::imageBase() + 0xF57D696;
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = s->rsi;
    sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0xA0]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA8]) >= 0x10) {
        s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x90]);
    }
    if (s->rdx == 0) {
        goto loc_bc80d0b;
    }
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) {
        goto loc_bc80f67;
    }
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0;
    goto loc_bc80fc3;

loc_bc80bf3:
    // 0xbc80bf3..0xbc80d29: TLS init path 8 (native::gameData<uint32_t>(0x12AE1890)) - FNV hash "MipLevel"
    s->rcx = native::imageBase() + 0x12AE1890;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE1890) != 0xFFFFFFFF) {
        goto loc_bc7f96a;
    }
    s->rdx = native::imageBase() + 0xF5A3336;
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = s->rsi;
    sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->rdx = *reinterpret_cast<uint64_t*>(&s->frame[0xA0]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA8]) >= 0x10) {
        s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x90]);
    }
    if (s->rdx == 0) {
        goto loc_bc80d1a;
    }
    s->rax = s->rdx & 3;
    if (s->rdx >= 4) {
        goto loc_bc81016;
    }
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0;
    goto loc_bc81072;

loc_bc80c65:
    // 0xbc80c65..0xbc80d38: TLS init path 9 (data_12AE18A0) - FNV hash "Thickness"
    s->rcx = native::imageBase() + 0x12AE18A0;
    sub_e938cb0(reinterpret_cast<void*>(s->rcx));
    if (native::gameData<uint32_t>(0x12AE18A0) != 0xFFFFFFFF) {
        goto loc_bc7f98f;
    }
    s->rdx = native::imageBase() + 0xF547C34;
    s->rsi = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    s->rcx = s->rsi;
    sub_79580(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx));
    s->r8 = *reinterpret_cast<uint64_t*>(&s->frame[0xA0]);
    if (*reinterpret_cast<uint64_t*>(&s->frame[0xA8]) >= 0x10) {
        s->rsi = *reinterpret_cast<uint64_t*>(&s->frame[0x90]);
    }
    if (s->r8 == 0) {
        goto loc_bc80d29;
    }
    s->rax = s->r8 & 3;
    s->rcx = 0x100000001B3;
    if (s->r8 >= 4) {
        goto loc_bc810c5;
    }
    s->rdx = 0xCBF29CE484222325;
    s->r9 = 0;
    goto loc_bc81117;

loc_bc80cde:
    // 0xbc80cde..0xbc80e04: FNV-1a 8-byte loop for "Color0" tail
    s->rcx = 0xCBF29CE484222325;
    goto loc_bc80dde;

loc_bc80ced:
    // 0xbc80ced..0xbc80e8d: FNV-1a 4-byte loop for "MipResolution..." tail
    s->rcx = 0xCBF29CE484222325;
    goto loc_bc80e8d;

loc_bc80cfc:
    // 0xbc80cfc..0xbc80f3c: FNV-1a 4-byte loop for "PreviousMipRes..." tail
    s->rcx = 0xCBF29CE484222325;
    goto loc_bc80f3c;

loc_bc80d0b:
    // 0xbc80d0b..0xbc80feb: FNV-1a 4-byte loop for "PreviousMip" tail
    s->rcx = 0xCBF29CE484222325;
    goto loc_bc80feb;

loc_bc80d1a:
    // 0xbc80d1a..0xbc8109a: FNV-1a 4-byte loop for "MipLevel" tail
    s->rcx = 0xCBF29CE484222325;
    goto loc_bc8109a;

loc_bc80d29:
    // 0xbc80d29..0xbc80d33: FNV-1a 4-byte loop for "Thickness" tail
    s->rdx = 0xCBF29CE484222325;
    goto loc_bc81137;

loc_bc80d38:
    // 0xbc80d38..0xbc80db9: 8-byte FNV-1a loop (Color0, length >= 8)
    s->rdx &= 0xFFFFFFFFFFFFFFF8;
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0x100000001B3;
    while (s->rdx != 0) {
        uint8_t b0 = *reinterpret_cast<uint8_t*>(s->rsi);
        s->rcx *= s->r8;
        s->rcx ^= b0;
        uint8_t b1 = *reinterpret_cast<uint8_t*>(s->rsi + 1);
        s->rcx *= s->r8;
        s->rcx ^= b1;
        uint8_t b2 = *reinterpret_cast<uint8_t*>(s->rsi + 2);
        s->rcx *= s->r8;
        s->rcx ^= b2;
        uint8_t b3 = *reinterpret_cast<uint8_t*>(s->rsi + 3);
        s->rcx *= s->r8;
        s->rcx ^= b3;
        uint8_t b4 = *reinterpret_cast<uint8_t*>(s->rsi + 4);
        s->rcx *= s->r8;
        s->rcx ^= b4;
        uint8_t b5 = *reinterpret_cast<uint8_t*>(s->rsi + 5);
        s->rcx *= s->r8;
        s->rcx ^= b5;
        uint8_t b6 = *reinterpret_cast<uint8_t*>(s->rsi + 6);
        s->rcx *= s->r8;
        s->rcx ^= b6;
        uint8_t b7 = *reinterpret_cast<uint8_t*>(s->rsi + 7);
        s->rcx *= s->r8;
        s->rcx ^= b7;
        s->rsi += 8;
        s->rdx -= 8;
    }
    if (s->rax == 0) {
        goto loc_bc80dde;
    }

loc_bc80dbe:
    // 0xbc80dbe..0xbc80ddc: tail byte loop (Color0)
    s->rdx = 0;
    s->r8 = 0x100000001B3;
    while (s->rdx != s->rax) {
        s->rcx *= s->r8;
        uint8_t b = *reinterpret_cast<uint8_t*>(s->rsi + s->rdx);
        s->rcx ^= b;
        s->rdx++;
    }

loc_bc80dde:
    // 0xbc80dde..0xbc80e04: store hash, reset string, assign counter, jump
    *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1848) = s->rcx;
    s->rcx = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    sub_73150(reinterpret_cast<void*>(s->rcx));
    s->rcx = native::imageBase() + 0x12AE1850;
    sub_e938d70(reinterpret_cast<void*>(s->rcx));
    s->rdi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    goto loc_bc7f8d6;

loc_bc80e09:
    // 0xbc80e09..0xbc80e63: 4-byte FNV-1a loop (MipResolution..., length >= 4)
    s->rdx &= 0xFFFFFFFFFFFFFFFC;
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0;
    s->r9 = 0x100000001B3;
    while (s->rdx != s->r8) {
        uint8_t b0 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8);
        uint64_t r10 = b0;
        r10 ^= s->rcx;
        r10 *= s->r9;
        uint8_t b1 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 1);
        s->rcx = b1;
        s->rcx ^= r10;
        s->rcx *= s->r9;
        uint8_t b2 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 2);
        r10 = b2;
        r10 ^= s->rcx;
        r10 *= s->r9;
        uint8_t b3 = *reinterpret_cast<uint8_t*>(s->rsi + s->r8 + 3);
        s->rcx = b3;
        s->rcx ^= r10;
        s->rcx *= s->r9;
        s->r8 += 4;
    }
    if (s->rax == 0) {
        goto loc_bc80e8d;
    }

loc_bc80e65:
    // 0xbc80e65..0xbc80e8b: tail byte loop (MipResolution...)
    s->rsi += s->r8;
    s->rdx = 0;
    s->r8 = 0x100000001B3;
    s->r9 = s->rcx;
    while (s->rdx != s->rax) {
        uint8_t b = *reinterpret_cast<uint8_t*>(s->rsi + s->rdx);
        s->rcx = b;
        s->rcx ^= s->r9;
        s->rcx *= s->r8;
        s->rdx++;
        s->r9 = s->rcx;
    }

loc_bc80e8d:
    // 0xbc80e8d..0xbc80eb3: store hash, reset string, assign counter, jump
    *reinterpret_cast<uint64_t*>(native::imageBase() + 0x12AE1858) = s->rcx;
    s->rcx = reinterpret_cast<uint64_t>(&s->frame[0x90]);
    sub_73150(reinterpret_cast<void*>(s->rcx));
    s->rcx = native::imageBase() + 0x12AE1860;
    sub_e938d70(reinterpret_cast<void*>(s->rcx));
    s->rdi = *reinterpret_cast<uint64_t*>(&s->frame[0x308]);
    goto loc_bc7f8fb;

loc_bc80eb8:
    // 0xbc80eb8..0xbc80ed3: 4-byte FNV-1a loop setup (PreviousMipResolution...)
    s->rdx &= 0xFFFFFFFFFFFFFFFC;
    s->rcx = 0xCBF29CE484222325;
    s->r8 = 0;
    s->r9 = 0x100000001B3;
    // Chunk boundary: next instruction at 0xbc80ed3 is in chunk 2

    // Cross-chunk labels (defined in chunk 2, stubs here for compilation)
loc_bc80f14:
    return;
loc_bc80f3c:
    return;
loc_bc80f67:
    return;
loc_bc80fc3:
    return;
loc_bc81016:
    return;
loc_bc81072:
    return;
loc_bc8109a:
    return;
loc_bc810c5:
    return;
loc_bc81117:
    return;
loc_bc81137:
    return;
loc_bc80feb:
    return;
}

} // namespace native::bgfx
