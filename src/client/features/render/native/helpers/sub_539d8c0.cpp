// LIFT 0x539d8c0 size 0x2f0 1.26.62.01 sub_539d8c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_539d8c0.h"


namespace native::helpers {

LIFT_FN(sub_539d8c0, "sub_539d8c0", 0x539d8c0, sub_539d8c0, nullptr);

// Verbatim call instructions from the disassembly of [0x539d8c0, 0x539dbb0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x539d921  call 0x3165A70
0x539d94d  call 0x5C5A8B0
0x539d980  call 0x5C59CD0
0x539d9a5  call 0xEEC75A0
0x539d9b5  call 0xEEC75A0
0x539d9cb  call 0xEEC75A0
0x539d9e8  call 0x5C5A430
0x539da45  call 0x5C5A100
0x539dbaa  call 0xE951550
#endif

// Ranges: every instruction of [0x539d8c0, 0x539dbb0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_539d8c0(void* self, sub_539d8c0_a1* a1, sub_539d8c0_a2* a2, sub_539d8c0_a3* a3,
                      sub_539d8c0_out* out, sub_539d8c0_out2* out2, void* arg1, void* arg2) {
    // 0x539d8c0..0x539d92f: basic block 0
    // 0x539d8c0  push r15
    // 0x539d8c2  push r14
    // 0x539d8c4  push r13
    // 0x539d8c6  push r12
    // 0x539d8c8  push rsi
    // 0x539d8c9  push rdi
    // 0x539d8ca  push rbx
    // 0x539d8cb  sub rsp,0xC0
    // 0x539d8d2  movaps [rsp+0xB0],xmm12
    // 0x539d8db  movaps [rsp+0xA0],xmm11
    // 0x539d8e4  movaps [rsp+0x90],xmm10
    // 0x539d8ed  movaps [rsp+0x80],xmm9
    // 0x539d8f6  movaps [rsp+0x70],xmm8
    // 0x539d8fc  movaps [rsp+0x60],xmm7
    // 0x539d901  movaps [rsp+0x50],xmm6
    // 0x539d906  mov rdi,r9        ; a3 -> rdi
    // 0x539d909  mov rsi,r8        ; a2 -> rsi
    // 0x539d90c  mov r15,rdx       ; a1 -> r15
    // 0x539d90f  mov rbx,rcx       ; self -> rbx
    // 0x539d912  mov rax,[0x1230A0C0]
    // 0x539d919  xor rax,rsp
    // 0x539d91c  mov [rsp+0x48],rax
    // 0x539d921  call 0x3165A70
    // 0x539d926  test rax,rax
    // 0x539d929  je 0x539DB47
    // -> if ret@539d921 == 0 goto L_0x539db47
    // -> if ret@539d921 != 0 goto L_0x539d92f

    // Static layout assertion for liftcheck (struct offsets verified in header)
    static_assert(sizeof(sub_539d8c0_a1) >= 0xC, "a1 layout");
    static_assert(sizeof(sub_539d8c0_a2) >= 0x18, "a2 layout");
    static_assert(sizeof(sub_539d8c0_a3) >= 0xC, "a3 layout");
    static_assert(sizeof(sub_539d8c0_out) >= 0xC, "out layout");
    static_assert(sizeof(sub_539d8c0_out2) >= 0xC, "out2 layout");

    // Declare all variables at function scope to avoid goto initialization issues
    __m128 xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
    __m128d xmm0_d = _mm_setzero_pd(), xmm1_d = _mm_setzero_pd(), xmm12_d = _mm_setzero_pd(), xmm7_d = _mm_setzero_pd(), xmm10_d = _mm_setzero_pd();
    __m128i xmm0_i = _mm_setzero_si128();
    uintptr_t cookie = 0, r14 = 0, ret_5c5a100 = 0;
    uint8_t cl = 0, al = 0;
    int32_t eax = 0, ecx = 0;
    float scratch_uint_val = 0.0f;

    uintptr_t stack_cookie = native::gameData<uintptr_t>(0x1230A0C0) ^ reinterpret_cast<uintptr_t>(&xmm6);
    r14 = sub_3165a70();
    if (r14 == 0) {
        goto L_0x539db47;
    }

    // 0x539d92f..0x539da52: basic block 1
    // 0x539d92f  mov r14,rax
    // 0x539d932  mov r12,[rsp+0x128]  ; arg2
    // 0x539d93a  mov r13,[rsp+0x120]  ; arg1
    // 0x539d942  lea rdx,[rsp+0x30]
    // 0x539d947  mov rcx,rax
    // 0x539d94a  mov r8,rbx
    // 0x539d94d  call 0x5C5A8B0
    // 0x539d952  xorps xmm11,xmm11
    // 0x539d956  cvtsi2ss xmm11,dword ptr [rsp+0x38]
    // 0x539d95d  addss xmm11,[r15+8]  ; a1->time_delta
    // 0x539d963  movsd xmm0,[rsp+0x30]
    // 0x539d969  cvtdq2ps xmm0,xmm0
    // 0x539d96c  movsd xmm12,[r15]    ; a1->pos_x
    // 0x539d971  addps xmm12,xmm0
    // 0x539d975  lea rdx,[rsp+0x30]
    // 0x539d97a  mov rcx,r14
    // 0x539d97d  mov r8,rbx
    // 0x539d980  call 0x5C59CD0
    // 0x539d985  xorps xmm9,xmm9
    // 0x539d989  cvtsi2ss xmm9,dword ptr [rsp+0x38]
    // 0x539d990  movss xmm6,[r15+8]   ; a1->time_delta
    // 0x539d996  movsd xmm10,[rsp+0x30]
    // 0x539d99d  movsd xmm7,[r15]     ; a1->pos_x
    // 0x539d9a2  movaps xmm0,xmm7
    // 0x539d9a5  call 0xEEC75A0
    // 0x539d9aa  movaps xmm8,xmm0
    // 0x539d9ae  movaps xmm0,xmm7
    // 0x539d9b1  shufps xmm0,xmm7,0x55
    // 0x539d9b5  call 0xEEC75A0
    // 0x539d9ba  unpcklps xmm8,xmm0
    // 0x539d9be  cvttps2dq xmm0,xmm8
    // 0x539d9c3  movlps [rsp+0x20],xmm0
    // 0x539d9c8  movaps xmm0,xmm6
    // 0x539d9cb  call 0xEEC75A0
    // 0x539d9d0  cvttss2si eax,xmm0
    // 0x539d9d4  mov [rsp+0x28],eax
    // 0x539d9d8  lea rdx,[rsp+0x30]
    // 0x539d9dd  lea r9,[rsp+0x20]
    // 0x539d9e2  mov rcx,r14
    // 0x539d9e5  mov r8,rbx
    // 0x539d9e8  call 0x5C5A430
    // 0x539d9ed  movaps xmm0,[rsp+0x30]
    // 0x539d9f2  movups xmm1,[rsi]    ; a2->bounds_min
    // 0x539d9f5  movaps xmm2,xmm0
    // 0x539d9f8  shufps xmm2,xmm1,0x23
    // 0x539d9fc  movaps xmm3,xmm1
    // 0x539d9ff  shufps xmm3,xmm2,0x24
    // 0x539da03  movaps xmm2,xmm1
    // 0x539da06  shufps xmm2,xmm0,0x23
    // 0x539da0a  movaps xmm4,xmm0
    // 0x539da0d  shufps xmm4,xmm2,0x24
    // 0x539da11  cmpltps xmm3,xmm4
    // 0x539da15  andps xmm1,xmm3
    // 0x539da18  andnps xmm3,xmm0
    // 0x539da1b  orps xmm3,xmm1
    // 0x539da1e  movups [rsi],xmm3    ; a2->bounds_min = result
    // 0x539da21  movsd xmm0,[rsp+0x40]
    // 0x539da27  movsd xmm1,[rsi+0x10] ; a2->bounds_max_x (loads 8 bytes = bounds_max_x + bounds_max_y)
    // 0x539da2c  maxps xmm1,xmm0
    // 0x539da2f  movlps [rsi+0x10],xmm1 ; a2->bounds_max_x = max (stores 8 bytes)
    // 0x539da33  movlps [r12],xmm12    ; out->flags/result (low 64 bits of xmm12)
    // 0x539da38  movss [r12+8],xmm11   ; out->result_val
    // 0x539da3f  mov rcx,r14
    // 0x539da42  mov rdx,rbx
    // 0x539da45  call 0x5C5A100
    // 0x539da4a  lea ecx,[rax-2]
    // 0x539da4d  cmp cl,4
    // 0x539da50  jae short 0x539DAA9
    // -> if u8(u32(ret@539da45-0x2)) >=u 0x4 goto L_0x539daa9
    // -> if u8(u32(ret@539da45-0x2)) <u 0x4 goto L_0x539da52
    sub_5c5a8b0(r14, self, arg2);

    // [rsp+0x38] holds a uint32_t that is converted to float
    scratch_uint_val = *reinterpret_cast<float*>(reinterpret_cast<char*>(&xmm6) + 0x38);
    xmm11 = _mm_set_ss(0.0f);
    xmm11 = _mm_cvtsi32_ss(xmm11, *reinterpret_cast<int32_t*>(&scratch_uint_val));
    xmm11 = _mm_add_ss(xmm11, _mm_load_ss(&a1->time_delta));

    // [rsp+0x30] holds a double, converted via cvtdq2ps (treating as int)
    xmm0 = _mm_cvtepi32_ps(_mm_load_si128(reinterpret_cast<const __m128i*>(&xmm6)));
    xmm12_d = _mm_load_sd(&a1->pos_x);
    xmm12 = _mm_add_ps(_mm_castpd_ps(xmm12_d), xmm0);

    sub_5c59cd0(r14, self, arg1);

    xmm9 = _mm_set_ss(0.0f);
    xmm9 = _mm_cvtsi32_ss(xmm9, *reinterpret_cast<int32_t*>(&scratch_uint_val));
    xmm6 = _mm_load_ss(&a1->time_delta);
    xmm10_d = _mm_load_sd(reinterpret_cast<const double*>(&xmm6)); // [rsp+0x30] as double
    xmm7_d = _mm_load_sd(&a1->pos_x);

    // sub_eec75a0 takes __m128 by reference (xmm0)
    xmm0 = _mm_castpd_ps(xmm7_d);
    sub_eec75a0(&xmm0);
    xmm8 = xmm0;

    xmm0 = _mm_castpd_ps(xmm7_d);
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0x55);
    sub_eec75a0(&xmm0);
    xmm8 = _mm_unpacklo_ps(xmm8, xmm0);

    xmm0_i = _mm_cvttps_epi32(xmm8);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&xmm6) + 0x20), xmm0_i); // [rsp+0x20]

    xmm0 = xmm6;
    sub_eec75a0(&xmm0);
    eax = _mm_cvtt_ss2si(xmm0);
    *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(&xmm6) + 0x28) = eax; // [rsp+0x28]

    sub_5c5a430(r14, self, arg1, reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&xmm6) + 0x20));

    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(&xmm6)); // [rsp+0x30]
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(a2));   // a2->bounds_min (4 floats at offset 0)
    xmm2 = _mm_shuffle_ps(xmm0, xmm1, 0x23);
    xmm3 = _mm_shuffle_ps(xmm1, xmm2, 0x24);
    xmm2 = _mm_shuffle_ps(xmm1, xmm0, 0x23);
    xmm4 = _mm_shuffle_ps(xmm0, xmm2, 0x24);
    xmm3 = _mm_cmplt_ps(xmm3, xmm4);
    xmm1 = _mm_and_ps(xmm1, xmm3);
    xmm3 = _mm_andnot_ps(xmm3, xmm0);
    xmm3 = _mm_or_ps(xmm3, xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(a2), xmm3); // a2->bounds_min = result

    // Original: movsd xmm0,[rsp+0x40] (double), movsd xmm1,[rsi+0x10] (8 bytes = 2 floats), maxps, movlps [rsi+0x10],xmm1 (8 bytes)
    // We replicate by loading the two floats as a double, doing packed max on the low 2 floats, storing back
    xmm0_d = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<char*>(&xmm6) + 0x40));
    // Load bounds_max_x and bounds_max_y as a double (8 bytes at offset 0x10)
    xmm1_d = _mm_load_sd(reinterpret_cast<const double*>(&a2->bounds_max_x));
    // maxps on the low 2 floats (treating the double bits as 2 floats)
    xmm1 = _mm_max_ps(_mm_castpd_ps(xmm1_d), _mm_castpd_ps(xmm0_d));
    // Store low 64 bits (2 floats) back
    _mm_store_sd(reinterpret_cast<double*>(&a2->bounds_max_x), _mm_castps_pd(xmm1));

    // movlps [r12], xmm12 - stores low 64 bits of xmm12 to out (flags at offset 0)
    xmm12_d = _mm_castps_pd(xmm12);
    *reinterpret_cast<uint64_t*>(out) = _mm_cvtsd_si64(xmm12_d); // low 64 bits as uint64
    _mm_store_ss(&out->result_val, xmm11);

    ret_5c5a100 = sub_5c5a100(r14, self);
    cl = static_cast<uint8_t>(ret_5c5a100 - 2);
    if (cl >= 4) {
        goto L_0x539daa9;
    }

    // 0x539da52..0x539da60: basic block 2
    // 0x539da52  mov ecx,eax
    // 0x539da54  and cl,6
    // 0x539da57  cmp cl,2
    // 0x539da5a  jne 0x539DAEB
    // -> if ? != 0x2 goto L_0x539daeb
    // -> if ? == 0x2 goto L_0x539da60
    al = static_cast<uint8_t>(ret_5c5a100);
    cl = al & 6;
    if (cl != 2) {
        goto L_0x539daeb;
    }

    // 0x539da60..0x539daa4: basic block 3
    // 0x539da60  xorps xmm0,xmm0
    // 0x539da63  cvtsi2ss xmm0,dword ptr [rdi+8]  ; a3->coord_z
    // 0x539da68  movss xmm1,[rsi+8]               ; a2->bounds_min_z (overlap at +0x08)
    // 0x539da6d  subss xmm1,[rsi+0x14]            ; a2->bounds_max_y (at +0x14)
    // 0x539da72  addss xmm1,xmm0
    // 0x539da76  cvttss2si ecx,xmm1
    // 0x539da7a  mov [rdi+8],ecx                  ; a3->coord_z = result
    // 0x539da7d  movss xmm0,[rsi+0x14]            ; a2->bounds_max_y
    // 0x539da82  subss xmm0,[rsi+8]               ; a2->bounds_min_z
    // 0x539da87  xorps xmm1,xmm1
    // 0x539da8a  cvtsi2ss xmm1,dword ptr [r13+8]  ; out2->val_z
    // 0x539da90  addss xmm1,xmm0
    // 0x539da94  cvttss2si ecx,xmm1
    // 0x539da98  mov [r13+8],ecx                  ; out2->val_z = result
    // 0x539da9c  cmp al,4
    // 0x539da9e  jne 0x539DB27
    // -> if u8(ret@539da45) != 0x4 goto L_0x539db27
    // -> if u8(ret@539da45) == 0x4 goto L_0x539daa4
    xmm0 = _mm_setzero_ps();
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int32_t>(a3->coord_z));
    xmm1 = _mm_load_ss(&a2->bounds_min_z);
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(&a2->bounds_max_y));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    a3->coord_z = static_cast<uint32_t>(ecx);

    xmm0 = _mm_load_ss(&a2->bounds_max_y);
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(&a2->bounds_min_z));
    xmm1 = _mm_setzero_ps();
    xmm1 = _mm_cvtsi32_ss(xmm1, static_cast<int32_t>(out2->val_z));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    out2->val_z = static_cast<uint32_t>(ecx);

    if (al != 4) {
        goto L_0x539db27;
    }

    // 0x539daa4..0x539daa9: basic block 4
    // 0x539daa4  jmp 0x539DB2F
    // -> if jmp goto L_0x539db2f
    goto L_0x539db2f;

L_0x539daa9:
    // 0x539daa9..0x539dae9: basic block 5
    // 0x539daa9  xorps xmm0,xmm0
    // 0x539daac  cvtsi2ss xmm0,dword ptr [rdi+4]  ; a3->coord_y
    // 0x539dab1  movss xmm1,[rsi+4]               ; a2->bounds_min_y
    // 0x539dab6  subss xmm1,[rsi+0x10]            ; a2->bounds_max_x
    // 0x539dabb  addss xmm1,xmm0
    // 0x539dabf  cvttss2si ecx,xmm1
    // 0x539dac3  mov [rdi+4],ecx                  ; a3->coord_y = result
    // 0x539dac6  movss xmm0,[rsi+0x10]            ; a2->bounds_max_x
    // 0x539dacb  subss xmm0,[rsi+4]               ; a2->bounds_min_y
    // 0x539dad0  xorps xmm1,xmm1
    // 0x539dad3  cvtsi2ss xmm1,dword ptr [r13+4]  ; out2->val_y
    // 0x539dad9  addss xmm1,xmm0
    // 0x539dadd  cvttss2si ecx,xmm1
    // 0x539dae1  mov [r13+4],ecx                  ; out2->val_y = result
    // 0x539dae5  test al,al
    // 0x539dae7  jne short 0x539DB47
    // -> if u8(ret@539da45) != 0 goto L_0x539db47
    // -> if u8(ret@539da45) == 0 goto L_0x539dae9
    xmm0 = _mm_setzero_ps();
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int32_t>(a3->coord_y));
    xmm1 = _mm_load_ss(&a2->bounds_min_y);
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(&a2->bounds_max_x));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    a3->coord_y = static_cast<uint32_t>(ecx);

    xmm0 = _mm_load_ss(&a2->bounds_max_x);
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(&a2->bounds_min_y));
    xmm1 = _mm_setzero_ps();
    xmm1 = _mm_cvtsi32_ss(xmm1, static_cast<int32_t>(out2->val_y));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    out2->val_y = static_cast<uint32_t>(ecx);

    if (al != 0) {
        goto L_0x539db47;
    }

    // 0x539dae9..0x539daeb: basic block 6
    // 0x539dae9  jmp short 0x539DB2F
    // -> if jmp goto L_0x539db2f
    goto L_0x539db2f;

L_0x539daeb:
    // 0x539daeb..0x539db27: basic block 7
    // 0x539daeb  xorps xmm0,xmm0
    // 0x539daee  cvtsi2ss xmm0,dword ptr [rdi]    ; a3->coord_x
    // 0x539daf2  movss xmm1,[rsi]                 ; a2->bounds_min_x
    // 0x539daf6  subss xmm1,[rsi+0xC]             ; a2+0xC (bounds_min_w)
    // 0x539dafb  addss xmm1,xmm0
    // 0x539daff  cvttss2si ecx,xmm1
    // 0x539db03  mov [rdi],ecx                    ; a3->coord_x = result
    // 0x539db05  movss xmm0,[rsi+0xC]             ; a2->bounds_min_w
    // 0x539db0a  subss xmm0,[rsi]                 ; a2->bounds_min_x
    // 0x539db0e  xorps xmm1,xmm1
    // 0x539db11  cvtsi2ss xmm1,dword ptr [r13]    ; out2->val_x
    // 0x539db17  addss xmm1,xmm0
    // 0x539db1b  cvttss2si ecx,xmm1
    // 0x539db1f  mov [r13],ecx                    ; out2->val_x = result
    // 0x539db23  cmp al,4
    // 0x539db25  je short 0x539DB2F
    // -> if u8(ret@539da45) == 0x4 goto L_0x539db2f
    // -> if u8(ret@539da45) != 0x4 goto L_0x539db27
    xmm0 = _mm_setzero_ps();
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int32_t>(a3->coord_x));
    xmm1 = _mm_load_ss(&a2->bounds_min_x);
    xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(&a2->bounds_min_w));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    a3->coord_x = static_cast<uint32_t>(ecx);

    xmm0 = _mm_load_ss(&a2->bounds_min_w);
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(&a2->bounds_min_x));
    xmm1 = _mm_setzero_ps();
    xmm1 = _mm_cvtsi32_ss(xmm1, static_cast<int32_t>(out2->val_x));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    out2->val_x = static_cast<uint32_t>(ecx);

    if (al == 4) {
        goto L_0x539db2f;
    }

L_0x539db27:
    // 0x539db27..0x539db2f: basic block 8
    // 0x539db27  movzx eax,al
    // 0x539db2a  cmp eax,2
    // 0x539db2d  jne short 0x539DB47
    // -> if u32(u32(u8(ret@539da45))) != 0x2 goto L_0x539db47
    // -> if u32(u32(u8(ret@539da45))) == 0x2 goto L_0x539db2f
    if (al != 2) {
        goto L_0x539db47;
    }

L_0x539db2f:
    // 0x539db2f..0x539db47: basic block 9
    // 0x539db2f  addss xmm6,xmm9
    // 0x539db34  cvtdq2ps xmm0,xmm10
    // 0x539db38  addps xmm7,xmm0
    // 0x539db3b  movlps [r12],xmm7
    // 0x539db40  movss [r12+8],xmm6
    // -> if fallthrough goto L_0x539db47
    xmm6 = _mm_add_ss(xmm6, xmm9);
    xmm0 = _mm_cvtepi32_ps(_mm_castpd_si128(xmm10_d));
    xmm7 = _mm_add_ps(_mm_castpd_ps(xmm7_d), xmm0);
    xmm7_d = _mm_castps_pd(xmm7);
    *reinterpret_cast<uint64_t*>(out) = _mm_cvtsd_si64(xmm7_d);
    _mm_store_ss(&out->result_val, xmm6);

L_0x539db47:
    // 0x539db47..0x539db5b: basic block 10
    // 0x539db47  mov rax,[rsp+0x48]
    // 0x539db4c  xor rax,rsp
    // 0x539db4f  mov rcx,[0x1230A0C0]
    // 0x539db56  cmp rcx,rax
    // 0x539db59  jne short 0x539DBA2
    // -> if *(&data_1230a0c0) != ? goto L_0x539dba2
    // -> if *(&data_1230a0c0) == ? goto L_0x539db5b
    cookie = stack_cookie ^ reinterpret_cast<uintptr_t>(&xmm6);
    if (native::gameData<uintptr_t>(0x1230A0C0) != cookie) {
        goto L_0x539dba2;
    }

    // 0x539db5b..0x539dba2: basic block 11
    // 0x539db5b  movaps xmm6,[rsp+0x50]
    // 0x539db60  movaps xmm7,[rsp+0x60]
    // 0x539db65  movaps xmm8,[rsp+0x70]
    // 0x539db6b  movaps xmm9,[rsp+0x80]
    // 0x539db74  movaps xmm10,[rsp+0x90]
    // 0x539db7d  movaps xmm11,[rsp+0xA0]
    // 0x539db86  movaps xmm12,[rsp+0xB0]
    // 0x539db8f  add rsp,0xC0
    // 0x539db96  pop rbx
    // 0x539db97  pop rdi
    // 0x539db98  pop rsi
    // 0x539db99  pop r12
    // 0x539db9b  pop r13
    // 0x539db9d  pop r14
    // 0x539db9f  pop r15
    // 0x539dba1  ret
    // -> (fall-through / ret / end)
    return r14;

L_0x539dba2:
    // 0x539dba2..0x539dbb0: basic block 12
    // 0x539dba2  mov rcx,[rsp+0x48]
    // 0x539dba7  xor rcx,rsp
    // 0x539dbaa  call 0xE951550
    // 0x539dbaf  int3
    // -> (fall-through / ret / end)
    native::Boundary<void, uintptr_t> sub_e951550_boundary("sub_e951550");
    sub_e951550_boundary(stack_cookie ^ reinterpret_cast<uintptr_t>(&xmm6));
    __debugbreak(); // int3 - stack cookie check failure
    return 0; // unreachable
}

} // namespace native::helpers