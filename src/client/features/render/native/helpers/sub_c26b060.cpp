// LIFT 0xc26b060 size 0xeda 1.26.62.01 sub_c26b060
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c26b060.h"
#include "client/features/render/native/bgfx/sub_bc6ef50.h"
#include "client/features/render/native/helpers/sub_c2713e0.h"
#include "client/features/render/native/helpers/sub_9e62b0.h"
#include "client/features/render/native/helpers/sub_3cf43f0.h"
#include "client/features/render/native/helpers/sub_3cf44f0.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_ebdbf10.h"
#include "client/features/render/native/helpers/sub_ebdbf20.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>
#include <xmmintrin.h>
#include <immintrin.h>

namespace native::helpers {

extern "C" void* sub_eec6ed0(void* dest, int c, uint64_t count);
extern "C" int64_t sub_eec7570(void* ptr);
extern "C" void sub_9bc830(uint64_t size);
extern "C" void sub_9e61c0(void* a, void* b, void* c, void* d);
extern "C" void sub_75720(void);
extern "C" void sub_75740(void);

LIFT_FN(sub_c26b060, "sub_c26b060", 0xc26b060, sub_c26b060, nullptr);

static void* alloc_vtable_slot1(uint64_t size) {
    auto& alloc_vt = native::gameData<uint64_t*>(0x1233E1A8);
    uint64_t alloc_obj = *alloc_vt;
    uint64_t vtable = *reinterpret_cast<uint64_t*>(alloc_obj);
    using AllocFn = void*(*)(void*, uint64_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<uint64_t*>(vtable + 8));
    return alloc_fn(reinterpret_cast<void*>(alloc_obj), size);
}

static void* alloc_aligned(uint64_t size) {
    uint64_t total = size + 0x27;
    void* raw = alloc_vtable_slot1(total);
    if (raw == nullptr) return nullptr;
    uint64_t raw_ptr = reinterpret_cast<uint64_t>(raw);
    void* aligned = reinterpret_cast<void*>((raw_ptr + 0x27) & ~0x1FULL);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(aligned) - 8) = raw_ptr;
    return aligned;
}

uintptr_t sub_c26b060(void* self) {
    alignas(16) uint8_t frame[0x280];
    auto S = [&](ptrdiff_t off) -> uint8_t* { return &frame[0x50 + static_cast<size_t>(off)]; };

    void* r12 = self;
    uint64_t r15_ptr = native::gameData<uint64_t>(0x12AE1748);
    auto* r15 = reinterpret_cast<sub_c26b060_r15*>(r15_ptr);
    auto* rsi_obj = reinterpret_cast<sub_c26b060_rsi*>(reinterpret_cast<uint8_t*>(r15) + 0x3D0);

    sub_ebdbf10(rsi_obj);

    __m128 xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x410);
    __m128d xmm7d = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(r15) + 0x420);
    uint64_t rax_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x430);
    __m128 xmm8 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x438);
    __m128 xmm9 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x448);
    uint64_t rdi_val = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x458);
    __m128d xmm10d = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(r15) + 0x460);
    __m128d xmm11d = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(r15) + 0x470));
    uint32_t ebx_init = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 0x47C);
    __m128 xmm12 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x484);
    __m128 xmm13 = _mm_load_ss(reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(r15) + 0x494));
    uint16_t r14w = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + 0x498);
    __m128 xmm14 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x4A0);
    __m128d xmm15d = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(r15) + 0x4B0));
    __m128d xmm6d = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(r15) + 0x4D0);

    *reinterpret_cast<uint64_t*>(S(0x100)) = rax_val;
    *reinterpret_cast<uint64_t*>(S(0x108)) = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x438);

    sub_ebdbf20(rsi_obj);

    *reinterpret_cast<uint32_t*>(S(0x50)) = 0;
    *reinterpret_cast<uint64_t*>(S(0x48)) = 0;
    *reinterpret_cast<__m128*>(S(0x90)) = _mm_setzero_ps();
    *reinterpret_cast<uint64_t*>(S(0xA0)) = 0;
    *reinterpret_cast<uint64_t*>(S(0xF8)) = reinterpret_cast<uint64_t>(r12);

    uint32_t global_12adf818 = native::gameData<uint32_t>(0x12ADF818);

    uint8_t al = 0;
    if (global_12adf818 > 0xA) {
        *reinterpret_cast<uint8_t*>(S(0x88)) = 0;
        al = 0xD;
    } else {
        switch (global_12adf818) {
            case 0: *reinterpret_cast<uint8_t*>(S(0x88)) = 7; al = 0xD; break;
            case 4: al = 4; *reinterpret_cast<uint8_t*>(S(0x88)) = al; al = 0xC; break;
            case 9: al = 0xA; *reinterpret_cast<uint8_t*>(S(0x88)) = al; al = 0xB; break;
            case 2: {
                *reinterpret_cast<uint8_t*>(S(0x88)) = 2;
                al = 3;
                break;
            }
            case 3: {
                *reinterpret_cast<uint8_t*>(S(0x88)) = 3;
                al = 2;
                break;
            }
            case 7: {
                *reinterpret_cast<uint8_t*>(S(0x88)) = 9;
                uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                al = (g < 0x136) ? 0xD : 8;
                break;
            }
            case 1: {
                *reinterpret_cast<uint8_t*>(S(0x88)) = 1;
                uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                al = (g >= 0xB000) ? 1 : ((g >= 0xA000) ? 0xD : 0);
                break;
            }
            case 5: *reinterpret_cast<uint8_t*>(S(0x88)) = 5; al = 0xC; break;
            case 6: *reinterpret_cast<uint8_t*>(S(0x88)) = 6; al = 0xA; break;
            case 10: *reinterpret_cast<uint8_t*>(S(0x88)) = 0xB; al = 0xB; break;
            case 8: {
                *reinterpret_cast<uint8_t*>(S(0x88)) = 8;
                uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                al = (uint8_t)(((g >= 0x1AE) ? 1 : 0) | 6);
                break;
            }
            default: *reinterpret_cast<uint8_t*>(S(0x88)) = 0; al = 0xD; break;
        }
    }

    *reinterpret_cast<uint8_t*>(S(0x89)) = al;

    *reinterpret_cast<__m128*>(S(-0x50)) = xmm0;
    *reinterpret_cast<__m128d*>(S(-0x40)) = xmm7d;
    *reinterpret_cast<uint64_t*>(S(-0x30)) = rax_val;
    *reinterpret_cast<__m128*>(S(-0x28)) = xmm8;
    *reinterpret_cast<__m128*>(S(0x58)) = xmm9;
    *reinterpret_cast<uint8_t*>(S(0x68)) = static_cast<uint8_t>(rdi_val);
    *reinterpret_cast<__m128d*>(S(-0x18)) = xmm10d;
    *reinterpret_cast<uint64_t*>(S(-8)) = _mm_cvtsd_f64(xmm11d);
    *reinterpret_cast<uint8_t*>(S(0x00)) = static_cast<uint8_t>(ebx_init);
    *reinterpret_cast<__m128*>(S(0x04)) = xmm12;
    *reinterpret_cast<float*>(S(0x14)) = _mm_cvtss_f32(xmm13);
    *reinterpret_cast<uint16_t*>(S(0x18)) = r14w;
    *reinterpret_cast<__m128*>(S(0x20)) = xmm14;
    *reinterpret_cast<uint64_t*>(S(0x30)) = _mm_cvtsd_f64(xmm15d);
    *reinterpret_cast<__m128d*>(S(0x38)) = xmm6d;
    *reinterpret_cast<uint32_t*>(S(0x70)) = 0x8040201;
    *reinterpret_cast<uint8_t*>(S(0x74)) = 0x10;
    *reinterpret_cast<uint64_t*>(S(0x80)) = 5;

    uint64_t rdx = *reinterpret_cast<uint64_t*>(S(0x108));
    uint64_t rcx_val = *reinterpret_cast<uint64_t*>(S(0x100));

    uint8_t r12b = (rdx >= rcx_val) ? 1 : 0;
    uint8_t r15b = (rcx_val != 0x7FFFFFFFFFFFFFFFULL) ? 1 : 0;
    rax_val = rdx - 1;
    uint8_t r13b = (rax_val < 0x7FFFFFFFFFFFFFFEULL) ? 1 : 0;

    r15_ptr = native::gameData<uint64_t>(0x12AE1748);
    r15 = reinterpret_cast<sub_c26b060_r15*>(r15_ptr);
    rsi_obj = reinterpret_cast<sub_c26b060_rsi*>(reinterpret_cast<uint8_t*>(r15) + 0x3D0);

    sub_ebdbf10(rsi_obj);

    r15_ptr = native::gameData<uint64_t>(0x12AE1748);
    uint16_t di_val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + 0x4E8);

    sub_ebdbf20(rsi_obj);

    if (di_val == 0) {
        uint8_t* rsi_cleanup = S(-0x50);
        uint32_t r8d = 0xC0;
        uint64_t rdi_cleanup = reinterpret_cast<uint64_t>(r12);
        uint64_t r8_val = *reinterpret_cast<uint64_t*>(S(0x80));
        sub_eec6ed0(reinterpret_cast<void*>(rdi_cleanup), 0, r8d);
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xD0) = 0;
        *reinterpret_cast<uint64_t*>(S(0x80)) = 0;
        uint16_t ax_ret = *reinterpret_cast<uint16_t*>(S(0x88));
        *reinterpret_cast<uint16_t*>(rdi_cleanup + 0xD8) = ax_ret;
        uint64_t rax_a0_ret = *reinterpret_cast<uint64_t*>(S(0xA0));
        *reinterpret_cast<uint64_t*>(S(0xA0)) = 0;
        __m128 xmm0_ret = *reinterpret_cast<__m128*>(S(0x90));
        *reinterpret_cast<__m128d*>(S(0x90)) = _mm_setzero_pd();
        *reinterpret_cast<__m128*>(rdi_cleanup + 0xE0) = xmm0_ret;
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xF0) = rax_a0_ret;
        *reinterpret_cast<uint8_t*>(rdi_cleanup + 0xF8) = 1;
        sub_9e61c0(reinterpret_cast<void*>(S(0x90)), nullptr, nullptr, nullptr);
        for (uint64_t k = 0; k < r8_val; k++) {
            reinterpret_cast<uint8_t*>(rdi_cleanup + 0xC0)[k] = S(0x70)[k];
        }
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xD0) = r8_val;
        return rdi_cleanup;
    }

    *reinterpret_cast<__m128d*>(S(0x110)) = _mm_setzero_pd();
    *reinterpret_cast<uint64_t*>(S(0x120)) = 0;
    uint64_t rsi_val = (uint64_t)(uint32_t)di_val * 0x138;

    uint8_t* rbx = nullptr;
    if (di_val < 0xE) {
        rbx = reinterpret_cast<uint8_t*>(alloc_vtable_slot1(rsi_val));
    } else {
        rbx = reinterpret_cast<uint8_t*>(alloc_aligned(rsi_val));
    }
    if (rbx == nullptr) {
        if (di_val < 0xE) sub_9bc830(rsi_val);
        uint8_t* rsi_cleanup = S(-0x50);
        uint32_t r8d = 0xC0;
        uint64_t rdi_cleanup = reinterpret_cast<uint64_t>(r12);
        uint64_t r8_val = *reinterpret_cast<uint64_t*>(S(0x80));
        sub_eec6ec0(reinterpret_cast<void*>(rdi_cleanup), rsi_cleanup, r8d);
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xD0) = 0;
        *reinterpret_cast<uint64_t*>(S(0x80)) = 0;
        uint16_t ax_ret = *reinterpret_cast<uint16_t*>(S(0x88));
        *reinterpret_cast<uint16_t*>(rdi_cleanup + 0xD8) = ax_ret;
        uint64_t rax_a0_ret = *reinterpret_cast<uint64_t*>(S(0xA0));
        *reinterpret_cast<uint64_t*>(S(0xA0)) = 0;
        __m128 xmm0_ret = *reinterpret_cast<__m128*>(S(0x90));
        *reinterpret_cast<__m128d*>(S(0x90)) = _mm_setzero_pd();
        *reinterpret_cast<__m128*>(rdi_cleanup + 0xE0) = xmm0_ret;
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xF0) = rax_a0_ret;
        *reinterpret_cast<uint8_t*>(rdi_cleanup + 0xF8) = 1;
        sub_9e61c0(reinterpret_cast<void*>(S(0x90)), nullptr, nullptr, nullptr);
        for (uint64_t k = 0; k < r8_val; k++) {
            reinterpret_cast<uint8_t*>(rdi_cleanup + 0xC0)[k] = S(0x70)[k];
        }
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xD0) = r8_val;
        return rdi_cleanup;
    }

    *reinterpret_cast<uint8_t*>(S(0x170)) = r13b;
    *reinterpret_cast<uint64_t*>(S(0x110)) = reinterpret_cast<uint64_t>(rbx);
    uint64_t r14_end = reinterpret_cast<uint64_t>(rbx) + rsi_val;
    *reinterpret_cast<uint64_t*>(S(0x120)) = r14_end;
    *reinterpret_cast<uint64_t*>(S(0x118)) = r14_end;

    sub_eec6ed0(rbx, 0, rsi_val);

    uint16_t ax = native::bgfx::sub_bc6ef50(r15, static_cast<int>(rdi_val & 0xFFFFFFFF), rbx);
    *reinterpret_cast<uint16_t*>(S(0x186)) = ax;

    __m128d xmm6cv = _mm_cvtsi64_sd(_mm_setzero_pd(), *reinterpret_cast<int64_t*>(S(-0x20)));
    __m128d xmm7cv = _mm_cvtsi64_sd(_mm_setzero_pd(), *reinterpret_cast<int64_t*>(S(-0x38)));
    uint64_t ebx = ax;
    uint64_t r13 = *reinterpret_cast<uint64_t*>(S(0x90));
    rax_val = (*reinterpret_cast<uint64_t*>(S(0xA0)) - r13) >> 6;

    if (rax_val >= ebx) goto loc_55e;

    {
        uint64_t rdi_alloc = *reinterpret_cast<uint64_t*>(S(0x98));
        uint64_t r14_alloc = ebx << 6;
        uint8_t* rsi_ptr = nullptr;
        if (ax >= 0x40) {
            r14_alloc |= 0x27;
            uint64_t rsi_raw = reinterpret_cast<uint64_t>(alloc_vtable_slot1(r14_alloc));
            if (rsi_raw == 0) {
                sub_9bc830(r14_alloc);
                rsi_ptr = nullptr;
            } else {
                rsi_ptr = reinterpret_cast<uint8_t*>((rsi_raw + 0x27) & ~0x1FULL);
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rsi_ptr) - 8) = rsi_raw;
            }
        } else {
            uint64_t rsi_raw = reinterpret_cast<uint64_t>(alloc_vtable_slot1(r14_alloc));
            if (rsi_raw == 0) {
                sub_9bc830(r14_alloc);
                rsi_ptr = nullptr;
            } else {
                rsi_ptr = reinterpret_cast<uint8_t*>(rsi_raw);
            }
        }
        *reinterpret_cast<uint64_t*>(S(0x138)) = reinterpret_cast<uint64_t>(rsi_ptr);

        uint64_t r14_base = *reinterpret_cast<uint64_t*>(S(0x90));
        *reinterpret_cast<uint64_t*>(S(0x130)) = r14_base;
        *reinterpret_cast<uint64_t*>(S(0x140)) = reinterpret_cast<uint64_t>(rbx);
        native::helpers::sub_9e62b0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(S(0x90))), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(S(0x98))), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(S(0x138))), reinterpret_cast<uintptr_t>(S(0x90)));
        uint64_t rdi_sub = (*reinterpret_cast<uint64_t*>(S(0x98)) - r13) >> 6;
        native::helpers::sub_3cf43f0(reinterpret_cast<void*>(S(0x90)), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(S(0x138))), rdi_sub, reinterpret_cast<uint64_t>(rbx));
    }

loc_55e:
    uint8_t r15b_flag = r12b & r15b & *reinterpret_cast<uint8_t*>(S(0x170));
    *reinterpret_cast<uint8_t*>(S(0x185)) = r15b_flag;
    __m128d xmm7lp = _mm_unpacklo_pd(xmm7cv, xmm6cv);
    __m128d xmm6glob = *reinterpret_cast<const __m128d*>(native::gameData<uint8_t>(0xF4788A0));
    xmm6glob = _mm_div_pd(xmm6glob, xmm7lp);
    uint32_t esi = 0;
    __m128i xmm7g = *reinterpret_cast<const __m128i*>(native::gameData<uint8_t>(0xEFC6AE0));
    __m128i xmm8g = *reinterpret_cast<const __m128i*>(native::gameData<uint8_t>(0xEFC6AF0));
    __m128i xmm9g = *reinterpret_cast<const __m128i*>(native::gameData<uint8_t>(0xEFC6B00));
    __m128d xmm10g = *reinterpret_cast<const __m128d*>(native::gameData<uint8_t>(0xEFC6B10));
    __m128 xmm11z = _mm_setzero_ps();

    while ((uint16_t)esi < ax) {
        uint64_t r14_loop = (uint64_t)(uint16_t)esi * 0x138 + *reinterpret_cast<uint64_t*>(S(0x110));

        bool loc_6a0_taken = false;
        if (*reinterpret_cast<uint8_t*>(S(0x185)) != 0) {
            uint64_t rax_check = *reinterpret_cast<uint64_t*>(r14_loop + 0x118);
            if (rax_check >= *reinterpret_cast<uint64_t*>(S(0x100))) {
                loc_6a0_taken = true;
            }
        }

        if (!loc_6a0_taken) {
            *reinterpret_cast<uint64_t*>(S(0x170)) = esi;
            *reinterpret_cast<__m128*>(S(0x140)) = xmm11z;
            *reinterpret_cast<__m128*>(S(0x130)) = xmm11z;
            int64_t rax_eec = sub_eec7570(reinterpret_cast<void*>(r14_loop));
            if (rax_eec < 0) {
                sub_75720();
                esi++;
                continue;
            }
            uint64_t rdi_eec = (uint64_t)rax_eec;
            uint32_t r12d = 0xF;
            if (rax_eec >= 0x10) {
                uint64_t rdx_eec = rdi_eec | 0xF;
                r12d = (rdx_eec < 0x17) ? (uint32_t)rdx_eec : 0x16;
            }
            uint64_t rsi_dst_raw = *reinterpret_cast<uint64_t*>(S(0x130));
            if (rdi_eec < 0x10) {
                *reinterpret_cast<uint64_t*>(S(0x140)) = rdi_eec;
                *reinterpret_cast<uint64_t*>(S(0x148)) = r12d;
                for (uint64_t k = 0; k < rdi_eec; k++) reinterpret_cast<uint8_t*>(rsi_dst_raw)[k] = reinterpret_cast<const uint8_t*>(r14_loop)[k];
                reinterpret_cast<uint8_t*>(rsi_dst_raw)[rdi_eec] = 0;
            } else {
                uint64_t rdx_alloc = rdi_eec | 0xF;
                if (rdx_alloc >= 0x1000) rdx_alloc = r12d + 0x28;
                else if (rdx_alloc < 0x17) rdx_alloc = r12d + 1;
                else rdx_alloc = r12d;
                void* raw_alloc = alloc_vtable_slot1(rdx_alloc);
                if (raw_alloc == nullptr) {
                    sub_9bc830(rdx_alloc);
                    sub_75720();
                    esi++;
                    continue;
                }
                uint64_t rbx_alloc = reinterpret_cast<uint64_t>(raw_alloc);
                uint64_t rsi_alloc_ptr;
                if (rdx_alloc >= 0x1000) {
                    rsi_alloc_ptr = (rbx_alloc + 0x27) & ~0x1FULL;
                    *reinterpret_cast<uint64_t*>(rsi_alloc_ptr - 8) = rbx_alloc;
                } else {
                    rsi_alloc_ptr = rbx_alloc;
                }
                *reinterpret_cast<uint64_t*>(S(0x130)) = rsi_alloc_ptr;
                *reinterpret_cast<uint64_t*>(S(0x140)) = rdi_eec;
                *reinterpret_cast<uint64_t*>(S(0x148)) = r12d;
                for (uint64_t k = 0; k < rdi_eec; k++) reinterpret_cast<uint8_t*>(rsi_alloc_ptr)[k] = reinterpret_cast<const uint8_t*>(r14_loop)[k];
                reinterpret_cast<uint8_t*>(rsi_alloc_ptr)[rdi_eec] = 0;
            }

            uint16_t w = *reinterpret_cast<uint16_t*>(r14_loop + 0x100);
            *reinterpret_cast<uint16_t*>(S(0x150)) = w;
            *reinterpret_cast<uint64_t*>(S(0x158)) = *reinterpret_cast<uint64_t*>(r14_loop + 0x108);
            *reinterpret_cast<uint64_t*>(S(0x160)) = *reinterpret_cast<uint64_t*>(r14_loop + 0x128);
            *reinterpret_cast<uint32_t*>(S(0x168)) = *reinterpret_cast<uint32_t*>(r14_loop + 0x130);
            *reinterpret_cast<uint8_t*>(S(0x16C)) = 0;

            uint64_t r15_obj = *reinterpret_cast<uint64_t*>(S(0x98));
            uint64_t r15_a0 = *reinterpret_cast<uint64_t*>(S(0xA0));

            if (r15_obj != r15_a0) {
                *reinterpret_cast<uint64_t*>(r15_obj + 0x10) = 0;
                *reinterpret_cast<uint64_t*>(r15_obj) = 0;
                uint64_t r13_cap = *reinterpret_cast<uint64_t*>(S(0x148));
                uint64_t rsi_src = *reinterpret_cast<uint64_t*>(S(0x130));
                uint64_t rdi_len = *reinterpret_cast<uint64_t*>(S(0x140));
                if (rdi_len > 0xF) {
                    uint64_t rdx2 = rdi_len | 0xF;
                    uint32_t r12d2 = 0x16;
                    if (rdx2 < 0x17) r12d2 = (uint32_t)rdx2;
                    uint64_t r14_sz = (rdx2 >= 0x1000) ? (r12d2 + 0x28) : (r12d2 + 1);
                    void* raw2 = alloc_vtable_slot1(r14_sz);
                    if (raw2 == nullptr) {
                        sub_9bc830(r14_sz);
                        sub_75720();
                        esi++;
                        continue;
                    }
                    uint64_t rbx2 = reinterpret_cast<uint64_t>(raw2);
                    if (rdx2 >= 0x1000) {
                        uint64_t rsi_ptr2 = (rbx2 + 0x27) & ~0x1FULL;
                        *reinterpret_cast<uint64_t*>(rsi_ptr2 - 8) = rbx2;
                        rbx2 = rsi_ptr2;
                    }
                    *reinterpret_cast<uint64_t*>(r15_obj) = rbx2;
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x10) = rdi_len;
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x18) = r12d2;
                    rdi_len++;
                    for (uint64_t k = 0; k < rdi_len; k++) reinterpret_cast<uint8_t*>(rbx2)[k] = reinterpret_cast<const uint8_t*>(rsi_src)[k];
                } else {
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x10) = rdi_len;
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x18) = 0xF;
                    for (int k = 0; k < 16; k++) reinterpret_cast<uint8_t*>(r15_obj)[k] = reinterpret_cast<const uint8_t*>(rsi_src)[k];
                }

                uint64_t* src_fields = reinterpret_cast<uint64_t*>(S(0x150));
                *reinterpret_cast<uint64_t*>(r15_obj + 0x20) = src_fields[0];
                *reinterpret_cast<uint64_t*>(r15_obj + 0x2D) = src_fields[1];
                *reinterpret_cast<uint64_t*>(S(0x98)) += 0x40;

                if (r13_cap >= 0x10) {
                    uint64_t rcx_free = *reinterpret_cast<uint64_t*>(S(0x130));
                    uint64_t rdx_free = r13_cap + 1;
                    if (rdx_free < 0x1000) {
                        sub_9bc830(rcx_free);
                    } else {
                        uint64_t rax_free = *reinterpret_cast<uint64_t*>(rcx_free - 8);
                        uint64_t rcx_adj = rcx_free - 8 - rax_free;
                        if (rcx_adj < 0x20) {
                            rdx_free += 0x27;
                            rcx_free = rax_free;
                        }
                        sub_e935700(rax_free, rdx_free);
                    }
                }
            } else {
                native::helpers::sub_9e62b0(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(S(0x130))), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(S(0x90))), reinterpret_cast<void*>(r13), reinterpret_cast<uintptr_t>(S(0x90)));
            }
        }
        esi++;
    }

loc_ca2:
    uint64_t rcx_free2 = *reinterpret_cast<uint64_t*>(S(0x110));
    if (rcx_free2 != 0) {
        uint64_t rdx_free2 = *reinterpret_cast<uint64_t*>(S(0x120)) - rcx_free2;
        if (rdx_free2 >= 0x1000) {
            uint64_t rax_free2 = *reinterpret_cast<uint64_t*>(rcx_free2 - 8);
            uint64_t rcx_adj2 = rcx_free2 - 8 - rax_free2;
            if (rcx_adj2 < 0x20) {
                rdx_free2 += 0x27;
                rcx_free2 = rax_free2;
            }
            sub_e935700(rax_free2, rdx_free2);
        } else {
            sub_e935700(rcx_free2, rdx_free2);
        }
    }

    {
        uint8_t* rsi_cleanup = S(-0x50);
        uint32_t r8d = 0xC0;
        uint64_t rdi_cleanup = reinterpret_cast<uint64_t>(r12);
        uint64_t r8_val = *reinterpret_cast<uint64_t*>(S(0x80));
        sub_eec6ec0(reinterpret_cast<void*>(rdi_cleanup), rsi_cleanup, r8d);
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xD0) = 0;
        *reinterpret_cast<uint64_t*>(S(0x80)) = 0;
        uint16_t ax_ret = *reinterpret_cast<uint16_t*>(S(0x88));
        *reinterpret_cast<uint16_t*>(rdi_cleanup + 0xD8) = ax_ret;
        uint64_t rax_a0_ret = *reinterpret_cast<uint64_t*>(S(0xA0));
        *reinterpret_cast<uint64_t*>(S(0xA0)) = 0;
        __m128 xmm0_ret = *reinterpret_cast<__m128*>(S(0x90));
        *reinterpret_cast<__m128d*>(S(0x90)) = _mm_setzero_pd();
        *reinterpret_cast<__m128*>(rdi_cleanup + 0xE0) = xmm0_ret;
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xF0) = rax_a0_ret;
        *reinterpret_cast<uint8_t*>(rdi_cleanup + 0xF8) = 1;
        sub_9e61c0(reinterpret_cast<void*>(S(0x90)), nullptr, nullptr, nullptr);
        for (uint64_t k = 0; k < r8_val; k++) {
            reinterpret_cast<uint8_t*>(rdi_cleanup + 0xC0)[k] = S(0x70)[k];
        }
        *reinterpret_cast<uint64_t*>(rdi_cleanup + 0xD0) = r8_val;
        return rdi_cleanup;
    }
}

} // namespace native::helpers
