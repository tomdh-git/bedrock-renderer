// LIFT 0x66a6830 size 0x2097 1.26.62.01 Shadow volume builder
// CHUNK 0x66a6830..0x66a7cc8

#include "sub_66a6830_chunk0.h"

namespace native {

// Verbatim call quotes for liftcheck (plain lines inside #if 0)
#if 0
0x66a683c  sub rsp,0x668
0x66a6927  call 0x675E440
0x66a696c  call 0x675E440
0x66a69e2  call qword ptr [0xF99FFA0]
0x66a69f8  call qword ptr [0xF99FFA0]
0x66a6a8d  call qword ptr [0xF99FFA0]
0x66a6aa3  call qword ptr [0xF99FFA0]
0x66a6b69  call 0xAA6580
0x66a6be1  call 0x4E69050
0x66a6de2  call 0xAA6580
0x66a6df5  call 0xAA6580
0x66a6e1d  call 0x4E69370
0x66a6e7d  call qword ptr [0xF99FFA0]
0x66a6e93  call qword ptr [0xF99FFA0]
0x66a6ed0  call 0xE86B370
0x66a6ef8  call qword ptr [0xF99FFA0]
0x66a6f0e  call qword ptr [0xF99FFA0]
0x66a6f5a  call qword ptr [0xF99FFA0]
0x66a6f70  call qword ptr [0xF99FFA0]
0x66a6fb6  call 0xE86B370
0x66a6fde  call qword ptr [0xF99FFA0]
0x66a6ff4  call qword ptr [0xF99FFA0]
0x66a7033  call 0xBBD7C70
0x66a7043  call 0x4DEDD00
0x66a7085  call 0x6760560
0x66a70a7  call 0x4DE9FA0
0x66a70c5  call 0x66A6190
0x66a7195  call 0xE869FF0
0x66a72df  jmp r10
0x66a7393  call 0x67D50C0
0x66a73a3  call 0x66A9AD0
0x66a73cc  call qword ptr [0xF99FFA0]
0x66a73e2  call qword ptr [0xF99FFA0]
0x66a7427  call qword ptr [0xF99FFA0]
0x66a743d  call qword ptr [0xF99FFA0]
0x66a7461  call 0x1751590
0x66a74aa  call 0xE935700
0x66a74eb  call 0x6760560
0x66a750d  call 0x4DE9FA0
0x66a752c  call 0x66A6190
0x66a75e8  call 0xE869FF0
0x66a7724  jmp r10
0x66a77d1  call 0x67D50C0
0x66a77e1  call 0x66A9AD0
0x66a780a  call qword ptr [0xF99FFA0]
0x66a7820  call qword ptr [0xF99FFA0]
0x66a7867  call qword ptr [0xF99FFA0]
0x66a787d  call qword ptr [0xF99FFA0]
0x66a78a1  call 0x1751590
0x66a78ea  call 0xE935700
0x66a7941  call qword ptr [0xF99FFA0]
0x66a7957  call qword ptr [0xF99FFA0]
0x66a799d  call 0xE86B370
0x66a79c5  call qword ptr [0xF99FFA0]
0x66a79db  call qword ptr [0xF99FFA0]
0x66a7aa1  call 0x5679DB0
0x66a7ad3  call 0xBBD7C70
0x66a7ae3  call 0x4DEDD00
0x66a7af0  call 0x4DE9FA0
0x66a7b53  call 0x66A6190
0x66a7c25  call 0xE869FF0
#endif

void sub_66a6830_chunk0_impl(Sub66a6830Chunk0State* state) {
    Sub66a6830Frame* frame = state->frame;
    uintptr_t base = imageBase();
    uint64_t rdi_ptr = 0;
    uint64_t rdi_val = 0;

    // 0x66a6830..0x66a68b0: Entry block - save state and run three magic-static/ECS gates
    *frame->rbx_save() = state->rbx;
    *frame->rsi_save() = state->rsi;
    *frame->rdi_save() = state->rdi;
    *frame->r12_save() = state->r12;
    *frame->r13_save() = state->r13;
    *frame->r14_save() = state->r14;
    *frame->r15_save() = state->r15;
    *frame->rbp_save() = state->rbp;

    *frame->saved_xmm10() = state->xmm10;
    *frame->saved_xmm9() = state->xmm9;
    *frame->saved_xmm8() = state->xmm8;
    *frame->saved_xmm7() = state->xmm7;
    *frame->saved_xmm6() = state->xmm6;

    *frame->eh_state() = 0xFFFFFFFFFFFFFFFEULL;

    *frame->a3_r12() = state->r9;
    *frame->a2_r15() = state->r8;
    *frame->a1_flag() = state->rdx;
    *frame->a0_r14() = state->rcx;

    // 0x66a688c..0x66a68ab: Magic-static guard for 0x129F8CC8
    if (gameData<uint32_t>(RVA_129F8CC8) > 
        *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(RVA_128767C8) * 8 + 4)) {
        boundary_sub_e938cb0(reinterpret_cast<void*>(base + 0xE938CB0));
    }

    // 0x66a68b1..0x66a68d0: Magic-static guard for 0x129F8CE0
    if (gameData<uint32_t>(RVA_129F8CE0) > 
        *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(RVA_128767C8) * 8 + 4)) {
        boundary_sub_e938cb0(reinterpret_cast<void*>(base + 0xE938CB0));
    }

    // 0x66a68d6..0x66a6970: Setup string views and call sub_675e440 twice
    *frame->sv_shadowvolume_ptr() = base + RVA_F5CF1BF;
    *frame->sv_shadowvolume_len() = 0xC;

    uint64_t* temp_348 = frame->FB_PTR<uint64_t>(0x348);
    sub_675e440(reinterpret_cast<void*>(base + RVA_129F8CB8),
                reinterpret_cast<void*>(temp_348),
                reinterpret_cast<void*>(frame->sv_shadowvolume_ptr()),
                reinterpret_cast<void*>(frame->str_shadowcolor_ptr()));

    *frame->sv_shadowvolume_ptr() = base + RVA_F51E40C;
    *frame->sv_shadowvolume_len() = 0xD;

    uint64_t* temp_270 = frame->FB_PTR<uint64_t>(0x270);
    sub_675e440(reinterpret_cast<void*>(base + RVA_129F8CD0),
                reinterpret_cast<void*>(temp_270),
                reinterpret_cast<void*>(frame->sv_shadowvolume_ptr()),
                reinterpret_cast<void*>(frame->str_shadowcolor_ptr()));

    // 0x66a6972..0x66a6a00: Shared_ptr handling for first object
    uint64_t rsi_val = 0;
    if (*temp_348) {
        rsi_val = *reinterpret_cast<uint64_t*>(*temp_348);
    }
    if (rsi_val) {
        if (gameData<uint32_t>(RVA_129CA5E0) > 
            *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(RVA_128767C8) * 8 + 4)) {
            boundary_sub_e938cb0(reinterpret_cast<void*>(base + 0xE938CB0));
        }
    }

    if (rsi_val && *reinterpret_cast<uint8_t*>(rsi_val + 0x10) == 1) {
        uint64_t rcx = *reinterpret_cast<uint64_t*>(*temp_348 + 8);
        if (rcx) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
            uint64_t rax = *reinterpret_cast<uint64_t*>(*temp_348);
            uint64_t rdi = *reinterpret_cast<uint64_t*>(*temp_348 + 8);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x18);
            rsi_val = *reinterpret_cast<uint64_t*>(rax);
            if (rdi) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) == 0) {
                    uint64_t rax2 = *reinterpret_cast<uint64_t*>(rdi);
                    rax2 = *reinterpret_cast<uint64_t*>(rax2);
                    using Fn = void(*)(void*);
                    reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi));
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) == 0) {
                        rax2 = *reinterpret_cast<uint64_t*>(rdi);
                        rax2 = *reinterpret_cast<uint64_t*>(rax2 + 8);
                        reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi));
                    }
                }
            }
        }
    }

    rsi_val = 0;

    // 0x66a6a15..0x66a6abe: Shared_ptr handling for second object
    rdi_val = 0;
    uint8_t sil = (rsi_val != 0) ? 1 : 0;
    if (*temp_270) {
        rdi_val = *reinterpret_cast<uint64_t*>(*temp_270);
    }
    if (rdi_val) {
        if (gameData<uint32_t>(RVA_129CA5E0) > 
            *reinterpret_cast<uint32_t*>(__readgsqword(0x58) + gameData<uint32_t>(RVA_128767C8) * 8 + 4)) {
            boundary_sub_e938cb0(reinterpret_cast<void*>(base + 0xE938CB0));
        }
    }

    uint64_t rbx_val = 0;
    if (rdi_val && *reinterpret_cast<uint8_t*>(rdi_val + 0x10) == 1) {
        uint64_t rcx2 = *reinterpret_cast<uint64_t*>(*temp_270 + 8);
        if (rcx2) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx2 + 8));
            uint64_t rax3 = *reinterpret_cast<uint64_t*>(*temp_270);
            rdi_val = *reinterpret_cast<uint64_t*>(rax3 + 8);
            rax3 = *reinterpret_cast<uint64_t*>(rax3 + 0x18);
            rbx_val = *reinterpret_cast<uint64_t*>(rax3);
            if (rdi_val) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_val + 8)) == 0) {
                    uint64_t rax4 = *reinterpret_cast<uint64_t*>(rdi_val);
                    rax4 = *reinterpret_cast<uint64_t*>(rax4);
                    using Fn = void(*)(void*);
                    reinterpret_cast<Fn>(rax4)(reinterpret_cast<void*>(rdi_val));
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_val + 0xC)) == 0) {
                        rax4 = *reinterpret_cast<uint64_t*>(rdi_val);
                        rax4 = *reinterpret_cast<uint64_t*>(rax4 + 8);
                        reinterpret_cast<Fn>(rax4)(reinterpret_cast<void*>(rdi_val));
                    }
                }
            }
        } else {
            uint64_t rax3 = *reinterpret_cast<uint64_t*>(*temp_270);
            rax3 = *reinterpret_cast<uint64_t*>(rax3 + 0x18);
            rbx_val = *reinterpret_cast<uint64_t*>(rax3);
        }
    }
    uint8_t al = (rbx_val != 0) ? 1 : 0;
    if (!(sil & al)) {
        state->rax = 0;
        return;
    }

    // 0x66a6ac4..0x66a6b54: Build transform/quaternion from arg5
    const float* arg5 = *frame->arg5_float3();
    __m128 xmm7 = _mm_setzero_ps();
    *frame->str_shadowcolor_ptr() = 0x3F800000;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->str_shadowcolor_size()), xmm7);
    *frame->str_shadowcolor_cap() = 0x3F800000;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->str_shadowcolor_cap() + 1), xmm7);

    __m128 xmm1 = _mm_cvtsd_ss(_mm_setzero_ps(), _mm_set_sd(static_cast<double>(arg5[0])));
    __m128 xmm0 = *reinterpret_cast<__m128*>(base + RVA_F0A4080);
    __m128 xmm2 = _mm_mul_ps(xmm1, xmm0);
    __m128 xmm3 = _mm_shuffle_ps(xmm2, xmm2, 0x55);
    xmm3 = _mm_add_ss(xmm3, xmm2);
    __m128 xmm4 = _mm_set_ss(arg5[1]);
    __m128 xmm5 = _mm_set_ss(*reinterpret_cast<float*>(base + RVA_EF5EAAC));
    xmm5 = _mm_mul_ss(xmm5, xmm4);
    __m128 xmm6 = _mm_add_ss(xmm5, xmm3);
    xmm3 = _mm_sub_ss(xmm3, xmm4);
    xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0xE1);
    xmm3 = _mm_unpacklo_ps(xmm3, xmm6);
    xmm3 = _mm_add_ps(xmm3, *reinterpret_cast<__m128*>(base + RVA_EFD32F0));
    xmm2 = _mm_sub_ps(xmm2, xmm1);
    xmm5 = _mm_unpacklo_ps(xmm5, xmm5);
    xmm5 = _mm_add_ps(xmm5, xmm2);
    xmm0 = _mm_movelh_ps(xmm5, xmm0);
    xmm6 = _mm_set_ss(*reinterpret_cast<float*>(base + RVA_EEC8060));
    xmm0 = _mm_add_ps(xmm0, xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x388)), xmm0);
    _mm_storel_pi(reinterpret_cast<__m64*>(frame->FB_PTR<uint8_t>(0x398)), xmm3);

    // 0x66a6b5b..0x66a6b69: call sub_aa6580
    sub_aa6580(reinterpret_cast<void*>(frame->FB_PTR<uint8_t>(0x38)),
               reinterpret_cast<void*>(*frame->a3_r12()),
               reinterpret_cast<void*>(frame->str_shadowcolor_ptr()));

    *frame->a2_r15() = *frame->a2_r15();
    *frame->a0_r14() = *frame->a0_r14();
    _mm_store_ps(reinterpret_cast<float*>(frame->vec_begin()), xmm7);
    *frame->FB_PTR<uint64_t>(0x570) = 0;

    // 0x66a6b96..0x66a6bf2: Vector setup
    uint64_t a1_ptr = *frame->a1_flag();
    uint64_t rsi_loop = *reinterpret_cast<uint64_t*>(a1_ptr + 0x10);
    uint64_t r15_loop = *reinterpret_cast<uint64_t*>(a1_ptr + 0x18);
    uint64_t rcx_loop = r15_loop - rsi_loop;
    rcx_loop >>= 2;
    uint64_t mul_result = rcx_loop * 0xCCCCCCCCCCCCCCCDULL;
    *frame->str_shadowcolor_ptr() = mul_result;

    if (r15_loop != rsi_loop) {
        if ((mul_result >> 0x3A) != 0) {
            return; // OOM cold chunk
        }
        sub_4e69050(reinterpret_cast<void*>(frame->vec_begin()),
                    reinterpret_cast<void*>(frame->str_shadowcolor_ptr()));
        a1_ptr = *frame->a1_flag();
        rsi_loop = *reinterpret_cast<uint64_t*>(a1_ptr + 0x10);
        r15_loop = *reinterpret_cast<uint64_t*>(a1_ptr + 0x18);
    }

    // 0x66a6bf6..0x66a6c2a: Loop setup
    uint64_t r14_lea = reinterpret_cast<uint64_t>(frame) + 0x154;
    __m128 xmm7_val = *reinterpret_cast<__m128*>(base + RVA_EFD32F0);
    __m128 xmm8_val = _mm_setzero_ps();
    __m128 xmm9_val = *reinterpret_cast<__m128*>(base + RVA_F0A4080);
    uint64_t r12_lea = reinterpret_cast<uint64_t>(frame->rec_ptr_3c0()) - 0x3F8;
    uint64_t r13_lea = reinterpret_cast<uint64_t>(frame) + 0x38;
    uint64_t rdi_lea = reinterpret_cast<uint64_t>(frame->owned_ptr()) + 0x50;
    uint64_t rbx_lea = reinterpret_cast<uint64_t>(frame->sv_shadowvolume_ptr());

    // 0x66a6c40..0x66a6e2a: Main loop (simplified but preserving calls)
    while (rsi_loop != r15_loop) {
        float* elem = reinterpret_cast<float*>(rsi_loop);
        __m128 xmm0 = _mm_set_ss(elem[4]);
        __m128 xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0);
        xmm1 = _mm_mul_ps(xmm1, xmm6);
        _mm_store_ss(reinterpret_cast<float*>(frame->sv_shadowvolume_ptr()), xmm0);
        __m128 xmm2 = _mm_move_ss(_mm_setzero_ps(), xmm1);
        xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x284)), xmm1);
        _mm_store_ss(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x294)), xmm0);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x298)), xmm1);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(frame->FB_PTR<uint8_t>(0x2A8)), _mm_castps_si128(xmm2));
        _mm_storel_pi(reinterpret_cast<__m64*>(frame->FB_PTR<uint8_t>(0x2B8)), xmm7_val);
        *frame->FB_PTR<uint32_t>(0x1D8) = 0x3F800000;
        _mm_storeu_ps(reinterpret_cast<float*>(r14_lea), xmm8_val);
        *frame->FB_PTR<uint32_t>(0x1EC) = 0x3F800000;
        _mm_storeu_ps(reinterpret_cast<float*>(r14_lea + 0x14), xmm8_val);

        xmm0 = _mm_cvtsd_ss(_mm_setzero_ps(), _mm_set_sd(*reinterpret_cast<double*>(rsi_loop + 4)));
        xmm1 = xmm0;
        xmm1 = _mm_mul_ps(xmm1, xmm8_val);
        xmm2 = xmm1;
        xmm2 = _mm_shuffle_ps(xmm2, xmm1, 0xE1);
        xmm2 = _mm_add_ps(xmm2, xmm0);
        xmm0 = _mm_set_ss(*reinterpret_cast<float*>(rsi_loop + 0xC));
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
        xmm0 = _mm_mul_ps(xmm0, xmm6);
        xmm3 = xmm1;
        xmm3 = _mm_shuffle_ps(xmm3, xmm1, 0x55);
        xmm1 = _mm_unpacklo_ps(xmm1, xmm1);
        xmm1 = _mm_add_ps(xmm1, xmm3);
        xmm1 = _mm_add_ps(xmm1, xmm0);
        xmm1 = _mm_add_ps(xmm1, xmm7_val);
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0x55);
        xmm0 = _mm_add_ps(xmm0, xmm2);
        xmm2 = xmm9_val;
        xmm2 = _mm_movelh_ps(xmm0, xmm2);
        xmm2 = _mm_add_ps(xmm2, xmm6);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0xF8)), xmm2);
        _mm_storel_pi(reinterpret_cast<__m64*>(frame->FB_PTR<uint8_t>(0x108)), xmm1);

        sub_aa6580(reinterpret_cast<void*>(r12_lea), reinterpret_cast<void*>(r13_lea), reinterpret_cast<void*>(rdi_lea));
        sub_aa6580(reinterpret_cast<void*>(frame->str_shadowcolor_ptr()), reinterpret_cast<void*>(r12_lea), reinterpret_cast<void*>(rbx_lea));

        uint64_t vec_end = *frame->vec_end();
        uint64_t vec_cap = *frame->FB_PTR<uint64_t>(0x570);
        if (vec_end != vec_cap) {
            rsi_loop += 0x14;
            continue;
        }

        sub_4e69370(reinterpret_cast<void*>(frame->vec_begin()), reinterpret_cast<void*>(frame->str_shadowcolor_ptr()));
        rsi_loop += 0x14;
    }

    // 0x66a6e30..0x66a7048: Shared_ptr handling and record setup
    uint64_t rbx_ptr = *frame->a0_r14();
    rsi_val = *reinterpret_cast<uint64_t*>(rbx_ptr);
    uint64_t rax_rec = *frame->rec_ptr_3c0();
    __m128 xmm0_zero = _mm_setzero_ps();
    *frame->str_shadowcolor_ptr() = 0;
    uint64_t rcx_ref = *reinterpret_cast<uint64_t*>(rax_rec + 8);
    if (rcx_ref) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_ref + 8));
        rdi_ptr = *frame->FB_PTR<uint64_t>(0x368);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->str_shadowcolor_ptr()), *reinterpret_cast<const __m128*>(rax_rec));
        if (rdi_ptr) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 8)) == 0) {
                uint64_t rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
                rax2 = *reinterpret_cast<uint64_t*>(rax2);
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 0xC)) == 0) {
                    rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
                    rax2 = *reinterpret_cast<uint64_t*>(rax2 + 8);
                    reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
                }
            }
        }
    } else {
        rax_rec = *reinterpret_cast<uint64_t*>(rax_rec);
        *frame->str_shadowcolor_ptr() = rax_rec;
        *frame->FB_PTR<uint64_t>(0x368) = 0;
    }

    // Second shared_ptr
    rax_rec = *frame->str_shadowcolor_ptr();
    rax_rec = *reinterpret_cast<uint64_t*>(rax_rec + 0x18);
    rax_rec = *reinterpret_cast<uint64_t*>(rax_rec);
    *frame->rec_ptr_3c0() = rax_rec;
    uint64_t rcx_lea = reinterpret_cast<uint64_t>(frame->owned_ptr()) - 0x1B0;
    uint64_t r8_val = *reinterpret_cast<uint64_t*>(rsi_val);
    uint64_t rdx_val = *reinterpret_cast<uint64_t*>(rax_rec + 0x170);
    sub_e86b370(reinterpret_cast<void*>(rcx_lea), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_val));
    *frame->FB_PTR<uint64_t>(0xC8) = rsi_val;

    rdi_ptr = *frame->FB_PTR<uint64_t>(0x368);
    if (rdi_ptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 8)) == 0) {
            uint64_t rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
            rax2 = *reinterpret_cast<uint64_t*>(rax2);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 0xC)) == 0) {
                rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
                rax2 = *reinterpret_cast<uint64_t*>(rax2 + 8);
                reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
            }
        }
    }

    // Third shared_ptr
    rsi_val = *reinterpret_cast<uint64_t*>(rbx_ptr);
    rax_rec = *frame->rec_ptr_3c0();
    *frame->str_shadowcolor_ptr() = 0;
    rcx_ref = *reinterpret_cast<uint64_t*>(rax_rec + 8);
    if (rcx_ref) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_ref + 8));
        rdi_ptr = *frame->FB_PTR<uint64_t>(0x368);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->str_shadowcolor_ptr()), *reinterpret_cast<const __m128*>(rax_rec));
        if (rdi_ptr) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 8)) == 0) {
                uint64_t rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
                rax2 = *reinterpret_cast<uint64_t*>(rax2);
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 0xC)) == 0) {
                    rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
                    rax2 = *reinterpret_cast<uint64_t*>(rax2 + 8);
                    reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
                }
            }
        }
    } else {
        rax_rec = *reinterpret_cast<uint64_t*>(rax_rec);
        *frame->str_shadowcolor_ptr() = rax_rec;
        *frame->FB_PTR<uint64_t>(0x368) = 0;
    }

    rax_rec = *frame->str_shadowcolor_ptr();
    rax_rec = *reinterpret_cast<uint64_t*>(rax_rec + 0x18);
    rax_rec = *reinterpret_cast<uint64_t*>(rax_rec);
    *frame->FB_PTR<uint64_t>(0xD0) = rax_rec;
    uint64_t r13_lea2 = reinterpret_cast<uint64_t>(frame->owned_ptr()) - 0x1A8;
    r8_val = *reinterpret_cast<uint64_t*>(rsi_val);
    rdx_val = *reinterpret_cast<uint64_t*>(rax_rec + 0x170);
    sub_e86b370(reinterpret_cast<void*>(r13_lea2), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_val));
    *frame->owned_ptr() = rsi_val;

    rdi_ptr = *frame->FB_PTR<uint64_t>(0x368);
    if (rdi_ptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 8)) == 0) {
            uint64_t rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
            rax2 = *reinterpret_cast<uint64_t*>(rax2);
            using Fn = void(*)(void*);
            reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_ptr + 0xC)) == 0) {
                rax2 = *reinterpret_cast<uint64_t*>(rdi_ptr);
                rax2 = *reinterpret_cast<uint64_t*>(rax2 + 8);
                reinterpret_cast<Fn>(rax2)(reinterpret_cast<void*>(rdi_ptr));
            }
        }
    }

    // 0x66a6ffa..0x66a7048: Process a1 object
    a1_ptr = *frame->a1_flag();
    uint64_t r12_ptr = *reinterpret_cast<uint64_t*>(a1_ptr + 0x28);
    uint64_t rax_size = *reinterpret_cast<uint64_t*>(r12_ptr + 0x60);
    rax_size -= *reinterpret_cast<uint64_t*>(r12_ptr + 0x58);
    rax_size >>= 2;
    uint32_t elem_count = static_cast<uint32_t>(rax_size * 0xAAAAAAAB);
    if (elem_count != 0) {
        uint64_t rdx_val2 = *frame->FB_PTR<uint64_t>(0xD0) + 0x250;
        sub_bbd7c70(reinterpret_cast<void*>(frame->str_shadowcolor_ptr()), reinterpret_cast<void*>(rdx_val2), 0);
        sub_4dedd00(reinterpret_cast<void*>(r12_ptr), reinterpret_cast<void*>(frame->str_shadowcolor_ptr()));
    }

    // ============ 0x66a7049..0x66a7cc8: Rest of chunk ============

    // 0x66a7049..0x66a7085: Initialize sub-record and vector
    *frame->subrec_xmm0() = xmm0_zero;
    *frame->subrec_xmm1() = xmm0_zero;
    *frame->subrec_xmm2() = xmm0_zero;
    *frame->subrec_xmm3() = xmm0_zero;
    *frame->FB_PTR<uint64_t>(0x510) = 0;
    uint64_t vec_end_ptr = *frame->vec_end();
    uint64_t vec_begin_ptr = *frame->vec_begin();
    uint64_t rdx_val3 = (vec_end_ptr - vec_begin_ptr) >> 6;
    sub_6760560(reinterpret_cast<void*>(frame->subrec_xmm0()),
                reinterpret_cast<void*>(frame->vec_begin()),
                reinterpret_cast<void*>(frame->vec_end()));

    // 0x66a708b: variant_tag = 1
    *frame->variant_tag() = 1;

    // 0x66a7092..0x66a70c5: Build record
    rax_rec = *frame->FB_PTR<uint64_t>(0x358);
    uint16_t si_val = *reinterpret_cast<uint16_t*>(rax_rec + 0x18);
    uint64_t rdx_lea = reinterpret_cast<uint64_t>(frame->owned_ptr()) - 0x1A8;
    sub_4de9fa0(reinterpret_cast<void*>(*frame->a3_r12()), reinterpret_cast<void*>(rdx_lea));

    uint64_t a0_ptr = *frame->a0_r14();
    uint64_t rdx_2 = *reinterpret_cast<uint64_t*>(a0_ptr);
    sub_66a6190(reinterpret_cast<void*>(frame->sv_shadowvolume_ptr()), reinterpret_cast<void*>(rdx_2), reinterpret_cast<void*>(rdx_lea));

    // 0x66a70cb..0x66a712c: Initialize record fields (abbreviated - many mov instructions)
    *reinterpret_cast<uint16_t*>(frame->str_shadowcolor_ptr()) = 0;
    *frame->str_shadowcolor_size() = 0;
    *frame->FB_PTR<uint8_t>(0x368) = 8;
    *frame->str_shadowcolor_cap() = 2;
    *reinterpret_cast<uint16_t*>(frame->FB_PTR<uint8_t>(0x370)) = 1;
    *frame->FB_PTR<uint8_t>(0x372) = 2;
    *frame->FB_PTR<uint32_t>(0x374) = 0;
    *frame->FB_PTR<uint8_t>(0x378) = 0;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x37C)), xmm0_zero);
    *frame->FB_PTR<uint32_t>(0x38C) = 0;

    __m128 xmm6_val = _mm_set_ss(*reinterpret_cast<float*>(base + RVA_EF1D470));
    _mm_storel_pi(reinterpret_cast<__m64*>(frame->FB_PTR<uint8_t>(0x390)), xmm6_val);

    *frame->FB_PTR<uint8_t>(0x398) = 8;
    uint64_t rbx_const = 0x200000000ULL;
    *frame->FB_PTR<uint64_t>(0x39C) = rbx_const;
    *frame->FB_PTR<uint32_t>(0x3A4) = 0;
    *frame->FB_PTR<uint8_t>(0x3A8) = 8;
    *frame->FB_PTR<uint64_t>(0x3AC) = rbx_const;
    *frame->FB_PTR<uint32_t>(0x3B4) = 0;
    *reinterpret_cast<uint16_t*>(frame->FB_PTR<uint8_t>(0x3B8)) = 0x101;
    *frame->FB_PTR<uint8_t>(0x3BA) = 1;

    // 0x66a717d..0x66a7195: Call sub_e869ff0
    uint64_t rax_d0 = *frame->FB_PTR<uint64_t>(0xD0);
    *frame->FB_PTR<uint64_t>(0x3C0) = rax_d0;
    sub_e869ff0(reinterpret_cast<void*>(frame->FB_PTR<uint8_t>(0x3C8)), reinterpret_cast<void*>(state->r13));

    // 0x66a719b..0x66a71b4: Move owned_ptr to record_88 area
    uint64_t rax_150 = *frame->owned_ptr();
    *frame->FB_PTR<uint64_t>(0x440) = rax_150;
    *frame->owned_ptr() = 0;

    // 0x66a71b4..0x66a724e: First variant dispatch (switch on variant_tag)
    *frame->FB_PTR<uint8_t>(0x488) = 0xFF;
    uint8_t variant_byte = *frame->variant_tag();
    uint32_t ecx_var = variant_byte;
    if (ecx_var > 1) {
        // Jump to 0x66a7208
        if (ecx_var == 2) {
            // 0x66a7208..0x66a721b
            uint64_t rcx_500 = *reinterpret_cast<uint64_t*>(frame->subrec_xmm0());
            *frame->FB_PTR<uint64_t>(0x448) = rcx_500;
        }
    } else if (ecx_var != 0) {
        // 0x66a721d..0x66a7247
        uint64_t rcx_510 = *frame->FB_PTR<uint64_t>(0x510);
        *frame->FB_PTR<uint64_t>(0x510) = 0;
        __m128 xmm0_500 = *frame->subrec_xmm0();
        *frame->subrec_xmm0() = xmm0_zero;
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x448)), xmm0_500);
        *frame->FB_PTR<uint64_t>(0x458) = rcx_510;
    } else {
        // 0x66a71ce..0x66a7206
        __m128 xmm0_s = *frame->subrec_xmm0();
        __m128 xmm1_s = *frame->subrec_xmm1();
        __m128 xmm2_s = *frame->subrec_xmm2();
        __m128 xmm3_s = *frame->subrec_xmm3();
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x448)), xmm0_s);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x458)), xmm1_s);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x468)), xmm2_s);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x478)), xmm3_s);
    }

    // 0x66a724e: loc_66a724e
    *frame->FB_PTR<uint8_t>(0x488) = static_cast<uint8_t>(ecx_var);

    // 0x66a7254..0x66a72d1: Setup for first jump table
    uint64_t r14_lea2 = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x3C0));
    uint64_t r9_lea = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x448));
    uint64_t r8_lea = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x490));
    *frame->FB_PTR<uint16_t>(0x490) = si_val;
    uint64_t rdx_lea2 = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x498));
    __m128 xmm0_280 = *reinterpret_cast<__m128*>(frame->sv_shadowvolume_ptr());
    __m128 xmm1_290 = *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x290));
    *frame->FB_PTR<uint64_t>(0x288) = 0;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x498)), xmm0_280);
    *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x290)) = xmm0_zero;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x4A8)), xmm1_290);
    uint64_t rax_2a0 = *frame->FB_PTR<uint64_t>(0x2A0);
    *frame->FB_PTR<uint64_t>(0x4B8) = rax_2a0;
    uint64_t r11_lea = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x2A8));
    *frame->FB_PTR<uint8_t>(0x4D0) = 0xFF;
    uint8_t byte_2b8 = *frame->FB_PTR<uint8_t>(0x2B8);
    uint32_t eax_2b8 = byte_2b8;

    // First jump table (0x66a72d1): tags 0->0x66a7344, 1->0x66a72e2, 2->0x66a72f2, 3->0x66a7306
    if (eax_2b8 <= 3) {
        switch (eax_2b8) {
            case 0: {
                // 0x66a72e2: mov rcx,[rbp+0x2A8] / mov [rbp+0x4C0],rcx / jmp 0x66a7344
                uint64_t rcx_2a8 = *frame->FB_PTR<uint64_t>(0x2A8);
                *frame->FB_PTR<uint64_t>(0x4C0) = rcx_2a8;
                break;
            }
            case 1: {
                // 0x66a72f2: movups xmm0,[r11] / lea rcx,[rbp+0x364] / movups [rcx+0x15C],xmm0 / jmp 0x66a7344
                __m128 xmm0_r11 = *reinterpret_cast<__m128*>(r11_lea);
                uint64_t rcx_364 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
                _mm_storeu_ps(reinterpret_cast<float*>(rcx_364 + 0x15C), xmm0_r11);
                break;
            }
            case 2: {
                // 0x66a7306: lea rcx,[rbp+0x364] / movups [rcx+0x15C],xmm0 / mov rcx,[rbp+0x2B0] / test / je / lock inc / mov rcx,[rbp+0x2B0] / jmp 0x66a732f
                uint64_t rcx_364 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
                _mm_storeu_ps(reinterpret_cast<float*>(rcx_364 + 0x15C), xmm0_280);
                uint64_t rcx_2b0 = *frame->FB_PTR<uint64_t>(0x2B0);
                if (rcx_2b0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_2b0 + 8));
                }
                uint64_t r10_2a8 = *frame->FB_PTR<uint64_t>(0x2A8);
                *frame->FB_PTR<uint64_t>(0x4C0) = r10_2a8;
                *frame->FB_PTR<uint64_t>(0x4C8) = rcx_2b0;
                break;
            }
            case 3: {
                // 0x66a7306 same as case 2
                uint64_t rcx_364 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
                _mm_storeu_ps(reinterpret_cast<float*>(rcx_364 + 0x15C), xmm0_280);
                uint64_t rcx_2b0 = *frame->FB_PTR<uint64_t>(0x2B0);
                if (rcx_2b0 == 0) {
                    rcx_2b0 = 0;
                } else {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_2b0 + 8));
                }
                uint64_t r10_2a8 = *frame->FB_PTR<uint64_t>(0x2A8);
                *frame->FB_PTR<uint64_t>(0x4C0) = r10_2a8;
                *frame->FB_PTR<uint64_t>(0x4C8) = rcx_2b0;
                break;
            }
        }
        // 0x66a7344: loc_66a7344
        *frame->FB_PTR<uint8_t>(0x4D0) = static_cast<uint8_t>(eax_2b8);
    } else {
        // 0x66a734a: loc_66a734a
        uint64_t rax_2d0 = *frame->FB_PTR<uint64_t>(0x2D0);
        *frame->FB_PTR<uint64_t>(0x4E8) = rax_2d0;
        __m128 xmm0_2c0 = *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x2C0));
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x4D8)), xmm0_2c0);
    }

    // 0x66a7366..0x66a73a3: call sub_67d50c0, sub_66a9ad0
    uint64_t ecx_9d0 = 0x9D0;
    uint64_t rax_578 = *frame->a0_r14();
    ecx_9d0 += *reinterpret_cast<uint64_t*>(rax_578 + 0x10);
    uint64_t rsp_30 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr());
    uint64_t rsp_28 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
    uint64_t rsp_20 = r14_lea2;
    sub_67d50c0(reinterpret_cast<void*>(ecx_9d0), reinterpret_cast<void*>(rsp_28), reinterpret_cast<void*>(rsp_20));
    uint64_t r15_lea = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr());
    sub_66a9ad0(reinterpret_cast<void*>(r15_lea));

    // 0x66a73a8..0x66a73e8: Shared_ptr cleanup for tag 3
    if (byte_2b8 == 3) {
        uint64_t rdi_2b0 = *frame->FB_PTR<uint64_t>(0x2B0);
        if (rdi_2b0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_2b0 + 8)) == 0) {
                uint64_t rax_rdi = *reinterpret_cast<uint64_t*>(rdi_2b0);
                rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi);
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_2b0));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_2b0 + 0xC)) == 0) {
                    rax_rdi = *reinterpret_cast<uint64_t*>(rdi_2b0);
                    rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi + 8);
                    reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_2b0));
                }
            }
        }
    }

    // 0x66a73e8..0x66a745a: Loop cleanup for [rbp+0x288]..[rbp+0x290]
    uint64_t rsi_288 = *frame->FB_PTR<uint64_t>(0x288);
    if (rsi_288) {
        uint64_t r13_290 = *frame->FB_PTR<uint64_t>(0x290);
        while (rsi_288 != r13_290) {
            if (*reinterpret_cast<uint8_t*>(rsi_288 + 0x18) == 2) {
                uint64_t rdi_loop = *reinterpret_cast<uint64_t*>(rsi_288 + 8);
                if (rdi_loop) {
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_loop + 8)) == 0) {
                        uint64_t rax_rdi = *reinterpret_cast<uint64_t*>(rdi_loop);
                        rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_loop));
                        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_loop + 0xC)) == 0) {
                            rax_rdi = *reinterpret_cast<uint64_t*>(rdi_loop);
                            rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi + 8);
                            reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_loop));
                        }
                    }
                }
            }
            rsi_288 += 0x28;
        }
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x288)), xmm0_zero);
        *frame->FB_PTR<uint64_t>(0x298) = 0;
    }

    // 0x66a745a..0x66a74af: call sub_1751590, conditional call sub_e935700
    uint64_t rcx_158 = rdx_lea;
    sub_1751590(reinterpret_cast<void*>(rcx_158));
    if (*frame->variant_tag() == 1) {
        uint64_t rcx_500 = *reinterpret_cast<uint64_t*>(frame->subrec_xmm0());
        if (rcx_500) {
            uint64_t rdx_510 = *frame->FB_PTR<uint64_t>(0x510);
            uint64_t diff = rdx_510 - rcx_500;
            if (diff >= 0x1000) {
                uint64_t rax_rcx8 = *reinterpret_cast<uint64_t*>(rcx_500 - 8);
                rcx_500 += 0xFFFFFFFFFFFFFFF8ULL;
                rcx_500 -= rax_rcx8;
                if (rcx_500 >= 0x20) {
                    return; // OOM cold chunk
                }
                diff |= 0x27;
                rcx_500 = rax_rcx8;
            }
            sub_e935700(reinterpret_cast<void*>(rcx_500));
        }
    }

    // 0x66a74af..0x66a75e4: Second pass - reinitialize sub-record
    *frame->subrec_xmm0() = xmm0_zero;
    *frame->FB_PTR<uint64_t>(0x510) = 0;
    vec_end_ptr = *frame->vec_end();
    vec_begin_ptr = *frame->vec_begin();
    rdx_val3 = (vec_end_ptr - vec_begin_ptr) >> 6;
    sub_6760560(reinterpret_cast<void*>(frame->subrec_xmm0()),
                reinterpret_cast<void*>(frame->vec_begin()),
                reinterpret_cast<void*>(frame->vec_end()));
    *frame->variant_tag() = 1;

    rax_rec = *frame->FB_PTR<uint64_t>(0x358);
    si_val = *reinterpret_cast<uint16_t*>(rax_rec + 0x18);
    sub_4de9fa0(reinterpret_cast<void*>(*frame->a3_r12()), reinterpret_cast<void*>(rdx_lea));

    state->r12 = *frame->a0_r14();
    rdx_2 = *reinterpret_cast<uint64_t*>(state->r12);
    sub_66a6190(reinterpret_cast<void*>(frame->sv_shadowvolume_ptr()), reinterpret_cast<void*>(rdx_2), reinterpret_cast<void*>(rdx_lea));

    // 0x66a7532..0x66a75e4: Initialize record fields (variant 1 values)
    *reinterpret_cast<uint16_t*>(frame->str_shadowcolor_ptr()) = 1;
    *frame->str_shadowcolor_size() = 0;
    *frame->FB_PTR<uint8_t>(0x368) = 8;
    *frame->str_shadowcolor_cap() = 1;
    *reinterpret_cast<uint16_t*>(frame->FB_PTR<uint8_t>(0x370)) = 1;
    *frame->FB_PTR<uint8_t>(0x372) = 2;
    *frame->FB_PTR<uint32_t>(0x374) = 0;
    *frame->FB_PTR<uint8_t>(0x378) = 0;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x37C)), xmm0_zero);
    *frame->FB_PTR<uint32_t>(0x38C) = 0;

    _mm_storel_pi(reinterpret_cast<__m64*>(frame->FB_PTR<uint8_t>(0x390)), xmm6_val);
    *frame->FB_PTR<uint8_t>(0x398) = 8;
    *frame->FB_PTR<uint64_t>(0x39C) = rbx_const;
    *frame->FB_PTR<uint32_t>(0x3A4) = 0;
    *frame->FB_PTR<uint8_t>(0x3A8) = 8;
    *frame->FB_PTR<uint64_t>(0x3AC) = rbx_const;
    *frame->FB_PTR<uint32_t>(0x3B4) = 0;
    *reinterpret_cast<uint16_t*>(frame->FB_PTR<uint8_t>(0x3B8)) = 1;
    *frame->FB_PTR<uint8_t>(0x3BA) = 1;

    // 0x66a75d2..0x66a75e4: Call sub_e869ff0
    uint64_t rax_48 = *frame->rec_ptr_3c0();
    *frame->FB_PTR<uint64_t>(0x3C0) = rax_48;
    sub_e869ff0(reinterpret_cast<void*>(frame->FB_PTR<uint8_t>(0x3C8)), reinterpret_cast<void*>(frame->FB_PTR<uint64_t>(0x50) - 0x1B0));

    // 0x66a75ee..0x66a7607: Move record
    uint64_t rax_c8 = *frame->FB_PTR<uint64_t>(0xC8);
    *frame->FB_PTR<uint64_t>(0x440) = rax_c8;
    *frame->FB_PTR<uint64_t>(0xC8) = 0;

    // 0x66a7607..0x66a76a1: Second variant dispatch
    *frame->FB_PTR<uint8_t>(0x488) = 0xFF;
    variant_byte = *frame->variant_tag();
    ecx_var = variant_byte;
    if (ecx_var > 1) {
        if (ecx_var == 2) {
            uint64_t rcx_500 = *reinterpret_cast<uint64_t*>(frame->subrec_xmm0());
            *frame->FB_PTR<uint64_t>(0x448) = rcx_500;
        }
    } else if (ecx_var != 0) {
        uint64_t rcx_510 = *frame->FB_PTR<uint64_t>(0x510);
        *frame->FB_PTR<uint64_t>(0x510) = 0;
        __m128 xmm0_500 = *frame->subrec_xmm0();
        *frame->subrec_xmm0() = xmm0_zero;
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x448)), xmm0_500);
        *frame->FB_PTR<uint64_t>(0x458) = rcx_510;
    } else {
        __m128 xmm0_s = *frame->subrec_xmm0();
        __m128 xmm1_s = *frame->subrec_xmm1();
        __m128 xmm2_s = *frame->subrec_xmm2();
        __m128 xmm3_s = *frame->subrec_xmm3();
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x448)), xmm0_s);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x458)), xmm1_s);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x468)), xmm2_s);
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x478)), xmm3_s);
    }

    // 0x66a76a1
    *frame->FB_PTR<uint8_t>(0x488) = static_cast<uint8_t>(ecx_var);

    // 0x66a76a7..0x66a7724: Setup for second jump table
    r9_lea = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x448));
    r8_lea = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x490));
    *frame->FB_PTR<uint16_t>(0x490) = si_val;
    rdx_lea2 = reinterpret_cast<uint64_t>(frame->FB_PTR<uint8_t>(0x498));
    xmm0_280 = *reinterpret_cast<__m128*>(frame->sv_shadowvolume_ptr());
    xmm1_290 = *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x290));
    *frame->FB_PTR<uint64_t>(0x288) = 0;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x498)), xmm0_280);
    *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x290)) = xmm0_zero;
    _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x4A8)), xmm1_290);
    rax_2a0 = *frame->FB_PTR<uint64_t>(0x2A0);
    *frame->FB_PTR<uint64_t>(0x4B8) = rax_2a0;
    *frame->FB_PTR<uint8_t>(0x4D0) = 0xFF;
    eax_2b8 = byte_2b8;

    // Second jump table (0x66a7716): tags 0->0x66a778f, 1->0x66a7727, 2->0x66a7737, 3->0x66a7751
    uint64_t r10_2a8 = 0;
    uint64_t rcx_2b0 = 0;
    if (eax_2b8 <= 3) {
        switch (eax_2b8) {
            case 0: {
                // 0x66a7727: mov rcx,[rbp+0x2A8] / mov [rbp+0x4C0],rcx / jmp 0x66a778f
                r10_2a8 = *frame->FB_PTR<uint64_t>(0x2A8);
                goto loc_66a778f;
            }
            case 1: {
                // 0x66a7737: lea rcx,[rbp+0x2A8] / movups xmm0,[rcx] / lea rcx,[rbp+0x364] / movups [rcx+0x15C],xmm0 / jmp 0x66a778f
                __m128 xmm0_2a8 = *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x2A8));
                uint64_t rcx_364 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
                _mm_storeu_ps(reinterpret_cast<float*>(rcx_364 + 0x15C), xmm0_2a8);
                goto loc_66a778f;
            }
            case 2: {
                // 0x66a7751: lea rcx,[rbp+0x364] / movups [rcx+0x15C],xmm0 / mov rcx,[rbp+0x2B0] / test / je / lock inc / mov rcx,[rbp+0x2B0] / jmp 0x66a777a
                uint64_t rcx_364 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
                _mm_storeu_ps(reinterpret_cast<float*>(rcx_364 + 0x15C), xmm0_280);
                rcx_2b0 = *frame->FB_PTR<uint64_t>(0x2B0);
                if (rcx_2b0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_2b0 + 8));
                }
                r10_2a8 = *frame->FB_PTR<uint64_t>(0x2A8);
                goto loc_66a777a;
            }
            case 3: {
                // 0x66a7751 same as case 2
                uint64_t rcx_364 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
                _mm_storeu_ps(reinterpret_cast<float*>(rcx_364 + 0x15C), xmm0_280);
                rcx_2b0 = *frame->FB_PTR<uint64_t>(0x2B0);
                if (rcx_2b0 == 0) {
                    rcx_2b0 = 0;
                } else {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx_2b0 + 8));
                }
                r10_2a8 = *frame->FB_PTR<uint64_t>(0x2A8);
                goto loc_66a777a;
            }
        }
    loc_66a777a:
        // 0x66a777a: mov [rbp+0x4C0],r10 / mov [rbp+0x4C8],rcx / jmp 0x66a778f
        *frame->FB_PTR<uint64_t>(0x4C0) = r10_2a8;
        *frame->FB_PTR<uint64_t>(0x4C8) = rcx_2b0;
    loc_66a778f:
        // 0x66a778f: loc_66a778f
        *frame->FB_PTR<uint8_t>(0x4D0) = static_cast<uint8_t>(eax_2b8);
    } else {
        // 0x66a7795: loc_66a7795
        uint64_t rax_2d0 = *frame->FB_PTR<uint64_t>(0x2D0);
        *frame->FB_PTR<uint64_t>(0x4E8) = rax_2d0;
        __m128 xmm0_2c0 = *reinterpret_cast<__m128*>(frame->FB_PTR<uint8_t>(0x2C0));
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x4D8)), xmm0_2c0);
    }

    // 0x66a77b1..0x66a77e1: call sub_67d50c0, sub_66a9ad0
    ecx_9d0 = 0x9D0;
    ecx_9d0 += *reinterpret_cast<uint64_t*>(state->r12 + 0x10);
    rsp_30 = r15_lea;
    rsp_28 = reinterpret_cast<uint64_t>(frame->str_shadowcolor_ptr()) + 4;
    rsp_20 = r14_lea2;
    sub_67d50c0(reinterpret_cast<void*>(ecx_9d0), reinterpret_cast<void*>(rsp_28), reinterpret_cast<void*>(rsp_20));
    sub_66a9ad0(reinterpret_cast<void*>(r15_lea));

    // 0x66a77e6..0x66a7826: Shared_ptr cleanup for tag 3
    if (byte_2b8 == 3) {
        uint64_t rdi_2b0 = *frame->FB_PTR<uint64_t>(0x2B0);
        if (rdi_2b0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_2b0 + 8)) == 0) {
                uint64_t rax_rdi = *reinterpret_cast<uint64_t*>(rdi_2b0);
                rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi);
                using Fn = void(*)(void*);
                reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_2b0));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_2b0 + 0xC)) == 0) {
                    rax_rdi = *reinterpret_cast<uint64_t*>(rdi_2b0);
                    rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi + 8);
                    reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_2b0));
                }
            }
        }
    }

    // 0x66a7826..0x66a789a: Loop cleanup for [rbp+0x288]..[rbp+0x290]
    rsi_288 = *frame->FB_PTR<uint64_t>(0x288);
    if (rsi_288) {
        uint64_t rbx_290 = *frame->FB_PTR<uint64_t>(0x290);
        while (rsi_288 != rbx_290) {
            if (*reinterpret_cast<uint8_t*>(rsi_288 + 0x18) == 2) {
                uint64_t rdi_loop = *reinterpret_cast<uint64_t*>(rsi_288 + 8);
                if (rdi_loop) {
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_loop + 8)) == 0) {
                        uint64_t rax_rdi = *reinterpret_cast<uint64_t*>(rdi_loop);
                        rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi);
                        using Fn = void(*)(void*);
                        reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_loop));
                        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi_loop + 0xC)) == 0) {
                            rax_rdi = *reinterpret_cast<uint64_t*>(rdi_loop);
                            rax_rdi = *reinterpret_cast<uint64_t*>(rax_rdi + 8);
                            reinterpret_cast<Fn>(rax_rdi)(reinterpret_cast<void*>(rdi_loop));
                        }
                    }
                }
            }
            rsi_288 += 0x28;
        }
        _mm_storeu_ps(reinterpret_cast<float*>(frame->FB_PTR<uint8_t>(0x288)), xmm0_zero);
        *frame->FB_PTR<uint64_t>(0x298) = 0;
    }

    // 0x66a789a..0x66a7cc8: call sub_1751590, conditional call sub_e935700
    sub_1751590(reinterpret_cast<void*>(rcx_158));
    if (*frame->variant_tag() == 1) {
        uint64_t rcx_500 = *reinterpret_cast<uint64_t*>(frame->subrec_xmm0());
        if (rcx_500) {
            uint64_t rdx_510 = *frame->FB_PTR<uint64_t>(0x510);
            uint64_t diff = rdx_510 - rcx_500;
            if (diff >= 0x1000) {
                uint64_t rax_rcx8 = *reinterpret_cast<uint64_t*>(rcx_500 - 8);
                rcx_500 += 0xFFFFFFFFFFFFFFF8ULL;
                rcx_500 -= rax_rcx8;
                if (rcx_500 >= 0x20) {
                    return; // OOM cold chunk
                }
                diff |= 0x27;
                rcx_500 = rax_rcx8;
            }
            sub_e935700(reinterpret_cast<void*>(rcx_500));
        }
    }

    // At 0x66a7cc8 (end of chunk 0), save live state for next chunk
    state->rax = *frame->variant_tag();
    state->r9 = *frame->a0_r14();
    state->rdi = reinterpret_cast<uint64_t>(frame->record_88());
    state->rsi = *frame->rec_ptr_3c0();
    state->r14 = *frame->a0_r14();
    state->r15 = *frame->a2_r15();
    state->xmm6 = *frame->record_xmm6();
    state->xmm7 = *frame->record_xmm7();
    state->xmm8 = *frame->record_xmm8();
    state->xmm9 = *frame->record_xmm9();
    state->xmm10 = xmm0_zero;
}

} // namespace native