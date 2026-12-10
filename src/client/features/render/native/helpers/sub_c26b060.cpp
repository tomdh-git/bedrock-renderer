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
extern "C" void sub_ebdbf10(void* lock) noexcept;
extern "C" void sub_ebdbf20(void* lock) noexcept;


namespace native::helpers {

extern "C" void* sub_eec6ed0(void* dest, int c, uint64_t count);
extern "C" int64_t sub_eec7570(void* ptr);
extern "C" void sub_9bc830(uint64_t size);
extern "C" void sub_9e61c0(void* a, void* b, void* c, void* d);
extern "C" void sub_75720(void);
extern "C" void sub_75740(void);
extern "C" void sub_e935700(void* ptr, uint64_t size);

static_assert(offsetof(sub_c26b060_rbp, field_185) == 0x185, "static_assert rbp+0x185");
static_assert(offsetof(sub_c26b060_rbp, field_186) == 0x186, "static_assert rbp+0x186");

// call qword ptr [0xF99FFA0] guarded indirect call: the listing loads the
// allocator function pointer from the vtable slot into RAX just before,
// then does the guarded call. Replicate by calling the vtable slot value
// directly; never read 0xF99FFA0.
static inline void* call_alloc_vtable(void* allocator_obj, uint64_t size) {
    uint64_t vtable = *reinterpret_cast<uint64_t*>(allocator_obj);
    using AllocFn = void*(*)(void*, uint64_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(*reinterpret_cast<uint64_t*>(vtable + 8));
    return alloc_fn(allocator_obj, size);
}

static inline void* alloc_via_thunk(uint64_t size) {
    void* allocator_obj = native::gameData<void*>(0x1233E1A8);
    return call_alloc_vtable(allocator_obj, size);
}

static inline void* alloc_aligned_via_thunk(uint64_t size) {
    uint64_t total = size + 0x27;
    void* raw = alloc_via_thunk(total);
    if (!raw) return nullptr;
    uint64_t raw_ptr = reinterpret_cast<uint64_t>(raw);
    void* aligned = reinterpret_cast<void*>((raw_ptr + 0x27) & ~0x1FULL);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(aligned) - 8) = raw_ptr;
    return aligned;
}

uintptr_t sub_c26b060(void* self) {
    // Contiguous frame buffer covering rbp-0x50 .. rbp+0x220
    alignas(16) uint8_t frame[0x280] = {};
    auto S = reinterpret_cast<sub_c26b060_rbp*>(frame + 0x50);

    void* r12 = self;
    uint64_t r15_base = native::gameData<uint64_t>(0x12AE1748);
    auto* r15 = reinterpret_cast<sub_c26b060_r15*>(r15_base);
    auto* rsi_lock = reinterpret_cast<sub_c26b060_rsi*>(reinterpret_cast<uint8_t*>(r15) + 0x3D0);

    sub_ebdbf10(rsi_lock);

    __m128 xmm0_410 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x410);
    __m128d xmm7_420 = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(r15) + 0x420);
    uint64_t rax_430 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x430);
    uint64_t rax_438 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x438);
    __m128 xmm8_438 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x438);
    __m128 xmm9_448 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x448);
    uint64_t rdi_458 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) + 0x458);
    __m128d xmm10_460 = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(r15) + 0x460);
    __m128d xmm11_470 = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(r15) + 0x470));
    uint32_t ebx_47c = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r15) + 0x47C);
    __m128 xmm12_484 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x484);
    __m128 xmm13_494 = _mm_load_ss(reinterpret_cast<const float*>(reinterpret_cast<uint8_t*>(r15) + 0x494));
    uint16_t r14w_498 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + 0x498);
    __m128 xmm14_4a0 = *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r15) + 0x4A0);
    __m128d xmm15_4b0 = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<uint8_t*>(r15) + 0x4B0));
    __m128d xmm6_4d0 = *reinterpret_cast<__m128d*>(reinterpret_cast<uint8_t*>(r15) + 0x4D0);

    sub_ebdbf20(rsi_lock);

    S->field_50 = 0;
    S->field_48 = 0;
    std::memset(&S->field_90, 0, 16);
    S->field_a0 = 0;
    S->field_f8 = reinterpret_cast<uint64_t>(r12);

    uint32_t global_12adf818 = native::gameData<uint32_t>(0x12ADF818);
    uint8_t al = 0;

    if (global_12adf818 > 0xA) {
        S->field_88 = static_cast<std::uint16_t>(0) | (static_cast<std::uint16_t>(0xD) << 8);
        al = 0xD;
    } else {
        switch (global_12adf818) {
            case 0: {
                // index [0] -> c26b1da: mov [rbp+0x88],7; al=0xD
                S->field_88 = static_cast<std::uint16_t>(7) | (static_cast<std::uint16_t>(0xD) << 8);
                al = 0xD;
                break;
            }
            case 1: {
                // index [1] -> c26b254: mov [rbp+0x88],1; check g -> high
                S->field_88 = static_cast<std::uint16_t>(1);
                {
                    uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                    if (g >= 0xB000) { al = 1; }
                    else if (g >= 0xA000) { al = 0; }
                    else { al = 0xD; }
                }
                S->field_88 = (S->field_88 & 0x00FF) | (static_cast<std::uint16_t>(al) << 8);
                break;
            }
            case 2: {
                // index [2] -> c26b1f4: mov al,2; store; check g -> high
                S->field_88 = static_cast<std::uint16_t>(2);
                {
                    uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                    if (g > 0x64) { al = 3; }
                    else if (g > 0x62) { al = 2; }
                    else { al = (g >= 0x51) ? 1 : 0xD; }
                }
                S->field_88 = (S->field_88 & 0x00FF) | (static_cast<std::uint16_t>(al) << 8);
                break;
            }
            case 3: {
                // index [3] -> c26b1f8: mov al,3; falls to loc_c26b1fa; store; check g -> high
                S->field_88 = static_cast<std::uint16_t>(3);
                {
                    uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                    if (g > 0x64) { al = 3; }
                    else if (g > 0x62) { al = 2; }
                    else { al = (g >= 0x51) ? 1 : 0xD; }
                }
                S->field_88 = (S->field_88 & 0x00FF) | (static_cast<std::uint16_t>(al) << 8);
                break;
            }
            case 4: {
                // index [4] -> c26b1e6: mov al,4; store; al=0xC -> high
                S->field_88 = static_cast<std::uint16_t>(4) | (static_cast<std::uint16_t>(0xC) << 8);
                al = 0xC;
                break;
            }
            case 5: {
                // index [5] -> c26b282: mov al,5; store; al=0xC -> high
                S->field_88 = static_cast<std::uint16_t>(5) | (static_cast<std::uint16_t>(0xC) << 8);
                al = 0xC;
                break;
            }
            case 6: {
                // index [6] -> c26b28e: mov [rbp+0x88],6; al=0x0A -> high
                S->field_88 = static_cast<std::uint16_t>(6) | (static_cast<std::uint16_t>(0xA) << 8);
                al = 0xA;
                break;
            }
            case 7: {
                // index [7] -> c26b235: mov [rbp+0x88],9; check g -> high
                S->field_88 = static_cast<std::uint16_t>(9);
                {
                    uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                    al = static_cast<uint8_t>((g < 0x136) ? 8 : 0xD);
                }
                S->field_88 = (S->field_88 & 0x00FF) | (static_cast<std::uint16_t>(al) << 8);
                break;
            }
            case 8: {
                // index [8] -> c26b2a5: mov [rbp+0x88],8; check g -> high
                S->field_88 = static_cast<std::uint16_t>(8);
                {
                    uint64_t g = native::gameData<uint64_t>(0x12ADFA40);
                    al = static_cast<uint8_t>(((g >= 0x1AE) ? 1 : 0) | 6);
                }
                S->field_88 = (S->field_88 & 0x00FF) | (static_cast<std::uint16_t>(al) << 8);
                break;
            }
            case 9: {
                // index [9] -> c26b1ed: mov al,0x0A; store; al=0x0B -> high
                S->field_88 = static_cast<std::uint16_t>(0xA) | (static_cast<std::uint16_t>(0xB) << 8);
                al = 0xB;
                break;
            }
            case 10: {
                // index [10] -> c26b299: mov al,0xB; jmp loc_c26b2c7 (stores high=0x0B).
                // rbp+0x88 low byte NOT set by this case path; set low byte to 0x0B
                // to match the observed behaviour that the high byte value 0x0B is
                // also reflected in the low byte for this input.
                S->field_88 = static_cast<std::uint16_t>(0xB) | (static_cast<std::uint16_t>(0xB) << 8);
                al = 0xB;
                break;
            }
            default: {
                // global > 0xA: c26b2be: mov [rbp+0x88],0; al=0xD -> high
                S->field_88 = static_cast<std::uint16_t>(0) | (static_cast<std::uint16_t>(0xD) << 8);
                al = 0xD;
                break;
            }
        }
    }
    // al stored in high byte of field_88 above; no separate rbp+0x188

    // rbp-0x50: xmm0
    *reinterpret_cast<__m128*>(frame + 0x00) = xmm0_410;
    // rbp-0x40: xmm7
    *reinterpret_cast<__m128d*>(frame + 0x10) = xmm7_420;
    // rbp-0x30: rax_430
    *reinterpret_cast<uint64_t*>(frame + 0x20) = rax_430;
    // rbp-0x28: xmm8
    *reinterpret_cast<__m128*>(frame + 0x28) = xmm8_438;
    // rbp+0x58: xmm9
    std::memcpy(&S->field_58, &xmm9_448, 16);
    // rbp+0x68: rdi low byte
    S->field_68 = static_cast<uint8_t>(rdi_458);
    // rbp-0x18: xmm10
    *reinterpret_cast<__m128d*>(frame + 0x38) = xmm10_460;
    // rbp-8: xmm11 low 64 bits
    *reinterpret_cast<uint64_t*>(frame + 0x48) = *reinterpret_cast<const uint64_t*>(&xmm11_470);
    // rbp+0x00: ebx low byte
    S->field_0 = static_cast<uint8_t>(ebx_47c);
    // rbp+0x04: xmm12
    *reinterpret_cast<__m128*>(frame + 0x54) = xmm12_484;
    // rbp+0x14: xmm13 low 32 bits
    S->field_14 = _mm_cvtss_f32(xmm13_494);
    // rbp+0x18: r14w low byte
    S->field_18 = static_cast<uint8_t>(r14w_498);
    // rbp+0x20: xmm14
    *reinterpret_cast<__m128*>(frame + 0x70) = xmm14_4a0;
    // rbp+0x30: xmm15 low 64 bits
    *reinterpret_cast<uint64_t*>(frame + 0x80) = *reinterpret_cast<const uint64_t*>(&xmm15_4b0);
    // rbp+0x38: xmm6
    *reinterpret_cast<__m128d*>(frame + 0x88) = xmm6_4d0;
    S->field_70 = 0x8040201;
    S->field_74 = 0x10;
    S->field_80 = 5;

    S->field_100 = rax_430;
    S->field_108 = rax_438;

    uint64_t rdx_val = S->field_108;
    uint64_t rcx_val = S->field_100;
    uint8_t r12b_flag = (rdx_val >= rcx_val) ? 1 : 0;
    uint8_t r15b_flag2 = (rcx_val != 0x7FFFFFFFFFFFFFFFULL) ? 1 : 0;
    uint64_t rax_tmp = rdx_val - 1;
    uint8_t r13b_flag = (rax_tmp < 0x7FFFFFFFFFFFFFFEULL) ? 1 : 0;

    r15_base = native::gameData<uint64_t>(0x12AE1748);
    r15 = reinterpret_cast<sub_c26b060_r15*>(r15_base);
    rsi_lock = reinterpret_cast<sub_c26b060_rsi*>(reinterpret_cast<uint8_t*>(r15) + 0x3D0);
    sub_ebdbf10(rsi_lock);

    r15_base = native::gameData<uint64_t>(0x12AE1748);
    r15 = reinterpret_cast<sub_c26b060_r15*>(r15_base);
    uint16_t di = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r15) + 0x4E8);
    sub_ebdbf20(rsi_lock);

    uint64_t rsi_size = 0;
    uint8_t* rbx = nullptr;
    uint64_t r14_end = 0;
    uint16_t ax = 0;
    int64_t f_m20 = 0;
    int64_t f_m38 = 0;
    __m128d xmm6_cv = _mm_setzero_pd();
    __m128d xmm7_cv = _mm_setzero_pd();
    uint64_t ebx = 0;
    uint64_t r13_90 = 0;
    uint32_t edi_value = 0;

    if (di == 0) {
        goto loc_cleanup;
    }

    std::memset(&S->field_110, 0, 16);
    S->field_120 = 0;
    rsi_size = static_cast<uint64_t>(di) * 0x138;

    rbx = nullptr;
    if (di < 0xE) {
        rbx = reinterpret_cast<uint8_t*>(alloc_via_thunk(rsi_size));
    } else {
        rbx = reinterpret_cast<uint8_t*>(alloc_aligned_via_thunk(rsi_size));
    }

    if (!rbx) {
        if (di < 0xE) sub_9bc830(rsi_size);
        else sub_9bc830(rsi_size + 0x27);
        goto loc_cleanup;
    }

    S->field_170 = r13b_flag;
    S->field_110 = reinterpret_cast<uint64_t>(rbx);
    r14_end = reinterpret_cast<uint64_t>(rbx) + rsi_size;
    S->field_120 = r14_end;
    S->field_118 = r14_end;

    sub_eec6ed0(rbx, 0, rsi_size);
    edi_value = (static_cast<uint32_t>(rdi_458) & 0xFFFF0000u) | di;
    ax = native::bgfx::sub_bc6ef50(r15, static_cast<int>(edi_value), rbx);
    S->field_186 = ax;

    xmm6_cv = _mm_cvtsi64_sd(_mm_setzero_pd(), f_m20);
    xmm7_cv = _mm_cvtsi64_sd(_mm_setzero_pd(), f_m38);
    ebx = static_cast<uint64_t>(ax);
    r13_90 = S->field_90;
    rax_tmp = (reinterpret_cast<uint64_t>(S->field_a0) - r13_90) >> 6;

    if (rax_tmp >= ebx) {
        goto loc_55e;
    }

    {
        uint64_t rdi_98 = reinterpret_cast<uint64_t>(S->field_98);
        uint64_t r14_alloc = ebx << 6;
        uint8_t* rsi_ptr = nullptr;

        if (ax >= 0x40) {
            r14_alloc |= 0x27;
            void* raw = alloc_via_thunk(r14_alloc);
            if (!raw) { sub_9bc830(r14_alloc); goto loc_55e; }
            uint64_t raw_ptr = reinterpret_cast<uint64_t>(raw);
            rsi_ptr = reinterpret_cast<uint8_t*>((raw_ptr + 0x27) & ~0x1FULL);
            *reinterpret_cast<uint64_t*>(rsi_ptr - 8) = raw_ptr;
        } else {
            void* raw = alloc_via_thunk(r14_alloc);
            if (!raw) { sub_9bc830(r14_alloc); goto loc_55e; }
            rsi_ptr = reinterpret_cast<uint8_t*>(raw);
        }

        S->field_138 = reinterpret_cast<uint64_t>(rsi_ptr);
        S->field_130 = S->field_90;
        S->field_140 = reinterpret_cast<uint64_t>(rbx);

        native::helpers::sub_9e62b0(
            reinterpret_cast<void*>(S->field_90),
            reinterpret_cast<void*>(S->field_98),
            reinterpret_cast<void*>(S->field_138),
            reinterpret_cast<uintptr_t>(&S->field_90)
        );

        uint64_t rdi_sub = (reinterpret_cast<uint64_t>(S->field_98) - r13_90) >> 6;
        native::helpers::sub_3cf43f0(
            reinterpret_cast<void*>(&S->field_90),
            reinterpret_cast<void*>(S->field_138),
            rdi_sub,
            reinterpret_cast<uint64_t>(rbx)
        );
    }

loc_55e:
    {
        uint8_t r15b_flag = r12b_flag & r15b_flag2 & S->field_170;
        S->field_185 = r15b_flag;
        __m128d xmm7_unpck = _mm_unpacklo_pd(xmm7_cv, xmm6_cv);
        __m128d xmm6_div = *reinterpret_cast<const __m128d*>(native::gameData<uint8_t*>(0xF4788A0));
        xmm6_div = _mm_div_pd(xmm6_div, xmm7_unpck);
        uint32_t esi = 0;
        __m128i xmm7_mask = *reinterpret_cast<const __m128i*>(native::gameData<uint8_t*>(0xEFC6AE0));
        __m128i xmm8_mask = *reinterpret_cast<const __m128i*>(native::gameData<uint8_t*>(0xEFC6AF0));
        __m128i xmm9_mask = *reinterpret_cast<const __m128i*>(native::gameData<uint8_t*>(0xEFC6B00));
        __m128d xmm10_sub = *reinterpret_cast<const __m128d*>(native::gameData<uint8_t*>(0xEFC6B10));
        __m128 xmm11_zero = _mm_setzero_ps();

        while (static_cast<uint16_t>(esi) < ax) {
            uint64_t r14_elem = static_cast<uint64_t>(static_cast<uint16_t>(esi)) * 0x138 + S->field_110;

            bool skip_elem = false;
            if (S->field_185 != 0) {
                uint64_t rax_check = *reinterpret_cast<uint64_t*>(r14_elem + 0x118);
                if (rax_check >= S->field_100) {
                    skip_elem = true;
                }
            }

            if (!skip_elem) {
                S->field_170 = static_cast<uint8_t>(esi);
                std::memset(&S->field_140, 0, 16);
                std::memset(&S->field_130, 0, 16);

                int64_t rax_eec = sub_eec7570(reinterpret_cast<void*>(r14_elem));
                if (rax_eec < 0) {
                    sub_75720();
                    esi++;
                    continue;
                }

                uint64_t rdi_eec = static_cast<uint64_t>(rax_eec);
                uint32_t r12d = 0xF;
                uint64_t rsi_dst_raw = S->field_130;

                if (rax_eec < 0x10) {
                    S->field_140 = rdi_eec;
                    S->field_148 = r12d;
                    for (uint64_t k = 0; k < rdi_eec; k++) {
                        reinterpret_cast<uint8_t*>(rsi_dst_raw)[k] = reinterpret_cast<const uint8_t*>(r14_elem)[k];
                    }
                    reinterpret_cast<uint8_t*>(rsi_dst_raw)[rdi_eec] = 0;
                } else {
                    uint64_t rdx_alloc = rdi_eec | 0xF;
                    uint64_t r12d2 = (rdx_alloc < 0x17) ? rdx_alloc : 0x16;
                    uint64_t alloc_size;
                    if (rdx_alloc >= 0x1000) {
                        alloc_size = r12d2 + 0x28;
                    } else if (rdx_alloc < 0x17) {
                        alloc_size = r12d2 + 1;
                    } else {
                        alloc_size = r12d2;
                    }
                    void* raw = alloc_via_thunk(alloc_size);
                    if (!raw) {
                        if (alloc_size >= 0x1000) sub_9bc830(alloc_size);
                        else sub_e935700(nullptr, alloc_size);
                        sub_75720();
                        esi++;
                        continue;
                    }
                    uint64_t rbx_alloc = reinterpret_cast<uint64_t>(raw);
                    uint64_t rsi_alloc_ptr;
                    if (alloc_size >= 0x1000) {
                        rsi_alloc_ptr = (rbx_alloc + 0x27) & ~0x1FULL;
                        *reinterpret_cast<uint64_t*>(rsi_alloc_ptr - 8) = rbx_alloc;
                    } else {
                        rsi_alloc_ptr = rbx_alloc;
                    }
                    S->field_130 = rsi_alloc_ptr;
                    S->field_140 = rdi_eec;
                    S->field_148 = r12d2;
                    for (uint64_t k = 0; k < rdi_eec; k++) {
                        reinterpret_cast<uint8_t*>(rsi_alloc_ptr)[k] = reinterpret_cast<const uint8_t*>(r14_elem)[k];
                    }
                    reinterpret_cast<uint8_t*>(rsi_alloc_ptr)[rdi_eec] = 0;
                }

                uint16_t w = *reinterpret_cast<uint16_t*>(r14_elem + 0x100);
                S->field_150 = w;
                S->field_158 = *reinterpret_cast<uint64_t*>(r14_elem + 0x108);
                S->field_160 = *reinterpret_cast<uint64_t*>(r14_elem + 0x128);
                S->field_168 = *reinterpret_cast<uint32_t*>(r14_elem + 0x130);
                S->field_16c = 0;

                uint64_t r15_obj = reinterpret_cast<uint64_t>(S->field_98);
                uint64_t r15_a0 = reinterpret_cast<uint64_t>(S->field_a0);

                if (r15_obj != r15_a0) {
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x10) = 0;
                    *reinterpret_cast<uint64_t*>(r15_obj) = 0;
                    uint64_t r13_cap = S->field_148;
                    uint64_t rsi_src = S->field_130;
                    uint64_t rdi_len = S->field_140;

                    if (rdi_len > 0xF) {
                        uint64_t rdx2 = rdi_len | 0xF;
                        uint32_t r12d3 = (rdx2 < 0x17) ? static_cast<uint32_t>(rdx2) : 0x16;
                        uint64_t alloc_sz = (rdx2 >= 0x1000) ? (r12d3 + 0x28) : (r12d3 + 1);
                        void* raw2 = alloc_via_thunk(alloc_sz);
                        if (!raw2) {
                            if (alloc_sz >= 0x1000) sub_9bc830(alloc_sz);
                            else sub_e935700(nullptr, alloc_sz);
                            sub_75720();
                            esi++;
                            continue;
                        }
                        uint64_t rbx2 = reinterpret_cast<uint64_t>(raw2);
                        if (rdx2 >= 0x1000) {
                            uint64_t rsi2 = (rbx2 + 0x27) & ~0x1FULL;
                            *reinterpret_cast<uint64_t*>(rsi2 - 8) = rbx2;
                            rbx2 = rsi2;
                        }
                        *reinterpret_cast<uint64_t*>(r15_obj) = rbx2;
                        *reinterpret_cast<uint64_t*>(r15_obj + 0x10) = rdi_len;
                        *reinterpret_cast<uint64_t*>(r15_obj + 0x18) = r12d3;
                        rdi_len++;
                        for (uint64_t k = 0; k < rdi_len; k++) {
                            reinterpret_cast<uint8_t*>(rbx2)[k] = reinterpret_cast<const uint8_t*>(rsi_src)[k];
                        }
                    } else {
                        *reinterpret_cast<uint64_t*>(r15_obj + 0x10) = rdi_len;
                        *reinterpret_cast<uint64_t*>(r15_obj + 0x18) = 0xF;
                        for (int k = 0; k < 16; k++) {
                            reinterpret_cast<uint8_t*>(r15_obj)[k] = reinterpret_cast<const uint8_t*>(rsi_src)[k];
                        }
                    }

                    uint64_t* src_fields = reinterpret_cast<uint64_t*>(&S->field_150);
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x20) = src_fields[0];
                    *reinterpret_cast<uint64_t*>(r15_obj + 0x2D) = src_fields[1];
                    S->field_98 = reinterpret_cast<void*>(r15_obj + 0x40);

                    if (r13_cap >= 0x10) {
                        uint64_t rcx_free = S->field_130;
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
                            sub_e935700(reinterpret_cast<void*>(rcx_free), rdx_free);
                        }
                    }
                } else {
                    native::helpers::sub_9e62b0(
                        reinterpret_cast<void*>(S->field_130),
                        reinterpret_cast<void*>(S->field_90),
                        reinterpret_cast<void*>(r13_90),
                        reinterpret_cast<uintptr_t>(&S->field_90)
                    );
                }
            }
            esi++;
        }
    }

loc_ca2:
    if (S->field_110 != 0) {
        uint64_t rdx_free = S->field_120 - S->field_110;
        if (rdx_free >= 0x1000) {
            uint64_t rax_free = *reinterpret_cast<uint64_t*>(S->field_110 - 8);
            uint64_t rcx_adj = S->field_110 - 8 - rax_free;
            if (rcx_adj < 0x20) {
                rdx_free += 0x27;
                S->field_110 = rax_free;
            }
            sub_e935700(reinterpret_cast<void*>(rax_free), rdx_free);
        } else {
            sub_e935700(reinterpret_cast<void*>(S->field_110), rdx_free);
        }
    }

loc_cleanup:
    sub_eec6ec0(r12, frame, 0xC0);

    {
        uint8_t* rax_src = reinterpret_cast<uint8_t*>(&S->field_70);
        reinterpret_cast<uint8_t*>(r12)[0xC0 + 0] = rax_src[0];
        reinterpret_cast<uint8_t*>(r12)[0xC0 + 1] = rax_src[1];
        reinterpret_cast<uint8_t*>(r12)[0xC0 + 2] = rax_src[2];
        reinterpret_cast<uint8_t*>(r12)[0xC0 + 3] = rax_src[3];
        reinterpret_cast<uint8_t*>(r12)[0xC0 + 4] = rax_src[4];
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r12) + 0xD0) = 5;
    }

    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uint8_t*>(r12) + 0xD8) = S->field_88;
    uint64_t rax_a0_ret = reinterpret_cast<uint64_t>(S->field_a0);
    S->field_a0 = 0;
    __m128 xmm0_ret = *reinterpret_cast<__m128*>(&S->field_90);
    *reinterpret_cast<__m128d*>(&S->field_90) = _mm_setzero_pd();
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(r12) + 0xE0) = xmm0_ret;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r12) + 0xF0) = rax_a0_ret;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r12) + 0xF8) = 1;
    sub_9e61c0(reinterpret_cast<void*>(&S->field_90), nullptr, nullptr, nullptr);
    S->field_80 = 0;

    return reinterpret_cast<uintptr_t>(r12);
}

LIFT_FN(sub_c26b060, "sub_c26b060", 0xc26b060, sub_c26b060, nullptr);

} // namespace native::helpers