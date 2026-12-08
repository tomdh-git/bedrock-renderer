// LIFT 0x66742f0 size 0x1453 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x66742f0..0x6675743

#include "sub_66742f0_chunk1.h"
#include "client/features/render/native/Lift.h"
#include <intrin.h>
#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native {

#if 0
0x667446A  call 0x675E440
0x66744F3  call qword ptr [0xF99FFA0]
0x667450D  call qword ptr [0xF99FFA0]
0x667458E  call 0x675E440
0x6674617  call qword ptr [0xF99FFA0]
0x6674631  call qword ptr [0xF99FFA0]
0x66746B2  call 0x675E440
0x667473B  call qword ptr [0xF99FFA0]
0x6674755  call qword ptr [0xF99FFA0]
0x667488D  call 0xAA6580
0x66748F4  call 0x675E440
0x6674979  call qword ptr [0xF99FFA0]
0x6674994  call qword ptr [0xF99FFA0]
0x6674A15  call 0x675E440
0x6674A9E  call qword ptr [0xF99FFA0]
0x6674AB8  call qword ptr [0xF99FFA0]
0x6674BF0  call 0xAA6580
0x6674C57  call 0x675E440
0x6674CDC  call qword ptr [0xF99FFA0]
0x6674CF7  call qword ptr [0xF99FFA0]
0x6674E2F  call 0xAA6580
0x6674E96  call 0x675E440
0x6674F1B  call qword ptr [0xF99FFA0]
0x6674F36  call qword ptr [0xF99FFA0]
0x6674F5B  call 0x66A6060
0x667514D  call 0xAA6580
0x6675198  call 0x66A6060
0x66752D8  call 0x66A6060
0x66752F0  call 0x66A6060
0x667530D  call 0xAA6580
0x6675325  call 0xAA6580
0x66754D7  call 0xAA6580
0x6675522  call 0x66A6060
0x6675542  call 0xAA6580
0x667555A  call 0xAA6580
0x6675640  call qword ptr [0xF99FFA0]
0x667565B  call qword ptr [0xF99FFA0]
0x6675713  call qword ptr [0xF99FFA0]
0x667572E  call qword ptr [0xF99FFA0]
#endif

inline std::uintptr_t& frame_slot(Sub66742f0_C01_State& state, std::uintptr_t offset) {
    return *reinterpret_cast<std::uintptr_t*>(state.frame_base + offset);
}

inline void* frame_ptr(Sub66742f0_C01_State& state, std::uintptr_t offset) {
    return reinterpret_cast<void*>(state.frame_base + offset);
}

inline __m128& xmm_state(std::uintptr_t (&reg)[2]) {
    return *reinterpret_cast<__m128*>(reg);
}

inline std::uint32_t global_dword(std::uintptr_t rva) {
    return *reinterpret_cast<std::uint32_t*>(imageBase() + rva);
}

inline std::uintptr_t tls_slot(std::uint32_t index) {
    std::uintptr_t tls = *reinterpret_cast<std::uintptr_t*>(__readgsqword(0x58));
    return *reinterpret_cast<std::uintptr_t*>(tls + index * 8);
}

static_assert(FRAME_TOTAL_SIZE == 0x638, "frame layout must cover every referenced offset");

LIFT_FN(sub_66742f0_chunk1, "sub_66742f0 chunk c00 (0x66742f0..0x6675743)", 0x66742f0, native::sub_66742f0_chunk1, nullptr);

std::uintptr_t sub_66742f0_chunk1(Sub66742f0_C01_State& state, void* a1_context, void* a2_argstruct) {
    std::uintptr_t rax;
    std::uintptr_t rcx;
    std::uintptr_t rdx;
    std::uintptr_t r8;
    std::uintptr_t r9;
    std::uint8_t al;
    std::uint8_t type_index;
    __m128 xmm0;
    __m128 xmm1;
    __m128 xmm2;
    __m128 xmm3;
    __m128 xmm4;
    __m128 xmm5;
    __m128 xmm6 = xmm_state(state.xmm6);
    __m128 xmm7 = xmm_state(state.xmm7);
    __m128 xmm8 = xmm_state(state.xmm8);
    __m128 xmm9 = xmm_state(state.xmm9);
    __m128 xmm10 = xmm_state(state.xmm10);
    __m128 xmm11 = xmm_state(state.xmm11);
    __m128 xmm12 = xmm_state(state.xmm12);
    __m128 xmm13 = xmm_state(state.xmm13);
    __m128 xmm14 = xmm_state(state.xmm14);
    __m128 xmm15 = xmm_state(state.xmm15);

    // 0x66742f0..0x6674359
    state.rbp = reinterpret_cast<std::uintptr_t>(&state.frame[0x80]);
    state.frame_base = state.rbp;
    state.rsi = reinterpret_cast<std::uintptr_t>(a1_context);
    state.rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(a2_argstruct));
    *reinterpret_cast<__m128*>(state.frame_base + 0x520) = xmm15;
    *reinterpret_cast<__m128*>(state.frame_base + 0x510) = xmm14;
    *reinterpret_cast<__m128*>(state.frame_base + 0x500) = xmm13;
    *reinterpret_cast<__m128*>(state.frame_base + 0x4f0) = xmm12;
    *reinterpret_cast<__m128*>(state.frame_base + 0x4e0) = xmm11;
    *reinterpret_cast<__m128*>(state.frame_base + 0x4d0) = xmm10;
    *reinterpret_cast<__m128*>(state.frame_base + 0x4c0) = xmm9;
    *reinterpret_cast<__m128*>(state.frame_base + 0x4b0) = xmm8;
    *reinterpret_cast<__m128*>(state.frame_base + 0x4a0) = xmm7;
    *reinterpret_cast<__m128*>(state.frame_base + 0x490) = xmm6;
    frame_slot(state, 0x488) = 0xFFFFFFFFFFFFFFFEULL;

    // 0x6674364..0x6674386
    type_index = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(a2_argstruct) + 0x8);
    if (type_index > 7) {
        state.next_rva = 0x667CD02;
        return state.next_rva;
    }
    state.rsi = reinterpret_cast<std::uintptr_t>(a1_context);
    state.rdi = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(a2_argstruct));
    switch (type_index) {
        case 0: goto case_0_entry;
        case 4: goto case_4_entry;
        case 2: goto case_2_entry;
        case 3: goto case_3_entry;
        case 7: goto case_7_entry;
        case 1: goto case_1_entry;
        case 5: goto case_5_entry;
        case 6: goto case_6_entry;
    }
    state.next_rva = 0;
    return state.next_rva;

case_0_entry:
    // 0x6674388..0x66743ef
    xmm6 = *reinterpret_cast<__m128*>(state.frame_base + 0x490);
    xmm7 = *reinterpret_cast<__m128*>(state.frame_base + 0x4a0);
    xmm8 = *reinterpret_cast<__m128*>(state.frame_base + 0x4b0);
    xmm9 = *reinterpret_cast<__m128*>(state.frame_base + 0x4c0);
    xmm10 = *reinterpret_cast<__m128*>(state.frame_base + 0x4d0);
    xmm11 = *reinterpret_cast<__m128*>(state.frame_base + 0x4e0);
    xmm12 = *reinterpret_cast<__m128*>(state.frame_base + 0x4f0);
    xmm13 = *reinterpret_cast<__m128*>(state.frame_base + 0x500);
    xmm14 = *reinterpret_cast<__m128*>(state.frame_base + 0x510);
    xmm15 = *reinterpret_cast<__m128*>(state.frame_base + 0x520);
    state.next_rva = 0x66A1860;
    return state.next_rva;

case_4_entry:
    // 0x66743f4..0x6674413
    rax = global_dword(DATA_129F8BD0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CD07;
        return state.next_rva;
    }
    // 0x6674419..0x667446a
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    rax = imageBase() + DATA_F5A123A;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x15;
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x128);
        void* r8 = reinterpret_cast<void*>(imageBase() + DATA_129F8BC0);
        void* rdx_ = frame_ptr(state, 0x100);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8, rsp20, rsp28);
        (void)result;
    }
    // 0x667446f..0x667447c
    rax = frame_slot(state, 0x100);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        state.next_rva = 0x6679413;
        return state.next_rva;
    }
    // 0x6674482..0x66744a1
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CE92;
        return state.next_rva;
    }
    // 0x66744a7..0x66744ab
    if (*reinterpret_cast<std::uint8_t*>(state.rbx + 0x10) != 1) {
        state.next_rva = 0x6679413;
        return state.next_rva;
    }
    // 0x66744b1..0x66744bf
    rax = frame_slot(state, 0x100);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6674f41;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        goto loc_6674f4b;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 8)) != 0) {
        goto loc_6674f4b;
    }
    // 0x66744ea..0x66744f3
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    // 0x66744f9..0x66744fd
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 0xC)) != 0) {
        goto loc_6674f4b;
    }
    // 0x6674503..0x667450d
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    goto loc_6674f4b;

loc_6674f41:
    // 0x6674f41..0x6674f48
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_6674f4b:
    // 0x6674f4b..0x6674f4e
    if (state.r14 == 0) {
        state.next_rva = 0x6679413;
        return state.next_rva;
    }
    // 0x6674f54..0x6674f63
    state.rbx = state.rdi + 0x60;
    rcx = state.rbx;
    al = static_cast<std::uint8_t>(sub_66a6060(reinterpret_cast<void*>(state.rbx)) ? 1 : 0);
    if (al == 0) {
        state.next_rva = 0x6679413;
        return state.next_rva;
    }
    // 0x6674f69..0x6674f88
    rax = global_dword(DATA_129F8BE0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D67F;
        return state.next_rva;
    }
    // 0x6674f8e..0x6674fad
    rax = global_dword(DATA_129F8BF0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D6F1;
        return state.next_rva;
    }
    // 0x6674fb3..0x6674fb9
    al = *reinterpret_cast<std::uint8_t*>(state.rdi + 0x5C);
    if (al == 0) {
        state.next_rva = 0x6675866;
        return state.next_rva;
    }
    // 0x6674fbf..0x6674fce
    xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm6 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_EFD3400));
    state.next_rva = 0x6675870;
    return state.next_rva;

case_2_entry:
    // 0x6674518..0x6674537
    rax = global_dword(DATA_129F8B28);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CD60;
        return state.next_rva;
    }
    // 0x667453d..0x667458e
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    rax = imageBase() + DATA_F5A123A;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x15;
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x200));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x28) = rax;
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x128));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x20) = rax;
    r8 = imageBase() + DATA_129F8B18;
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x118));
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x128);
        void* r8_ = reinterpret_cast<void*>(imageBase() + DATA_129F8B18);
        void* rdx_ = frame_ptr(state, 0x118);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8_, rsp20, rsp28);
        (void)result;
    }
    // 0x6674593..0x66745a0
    rax = frame_slot(state, 0x118);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    // 0x66745a6..0x66745c5
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CED5;
        return state.next_rva;
    }
    // 0x66745cb..0x66745cf
    if (*reinterpret_cast<std::uint8_t*>(state.rbx + 0x10) != 1) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    // 0x66745d5..0x66745e3
    rax = frame_slot(state, 0x118);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6674fd3;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        goto loc_6674fdd;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 8)) != 0) {
        goto loc_6674fdd;
    }
    // 0x667460e..0x6674617
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    // 0x667461d..0x6674621
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 0xC)) != 0) {
        goto loc_6674fdd;
    }
    // 0x6674627..0x6674631
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    goto loc_6674fdd;

loc_6674fd3:
    // 0x6674fd3..0x6674fda
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_6674fdd:
    // 0x6674fdd..0x6674fe0
    if (state.r14 == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    // 0x6674fe6..0x667502a
    rax = global_dword(DATA_129F8B38);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D198;
        return state.next_rva;
    }
    rax = global_dword(DATA_129F8B48);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D20A;
        return state.next_rva;
    }
    // 0x6675030
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x200) = 0x3F800000u;
    // 0x667503a..0x667512e
    xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi + 0xC)));
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x204), xmm0);
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A4080));
    xmm4 = xmm2;
    xmm4 = _mm_mul_ps(xmm4, xmm1);
    xmm3 = xmm4;
    xmm3 = _mm_shuffle_ps(xmm3, xmm4, 0x55);
    xmm3 = _mm_add_ss(xmm3, xmm4);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0xE1);
    xmm4 = _mm_sub_ps(xmm4, xmm2);
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x14));
    xmm5 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EF5EAAC));
    xmm5 = _mm_mul_ss(xmm5, xmm2);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x214) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x218), xmm0);
    xmm6 = xmm5;
    xmm6 = _mm_add_ss(xmm6, xmm3);
    xmm3 = _mm_sub_ss(xmm3, xmm2);
    xmm3 = _mm_unpacklo_ps(xmm3, xmm6);
    xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm3 = _mm_add_ps(xmm3, xmm2);
    xmm5 = _mm_unpacklo_ps(xmm5, xmm5);
    xmm5 = _mm_add_ps(xmm5, xmm4);
    xmm4 = xmm1;
    xmm4 = _mm_movehl_ps(xmm4, xmm5);
    xmm6 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEC8060));
    xmm4 = _mm_add_ps(xmm4, xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x228), xmm4);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x238), xmm3);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x128) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x12C), xmm0);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x13C) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x140), xmm0);
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi)));
    xmm0 = _mm_mul_ps(xmm0, xmm3);
    xmm4 = xmm0;
    xmm4 = _mm_shuffle_ps(xmm4, xmm0, 0xE1);
    xmm4 = _mm_add_ps(xmm4, xmm3);
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x8));
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x00);
    xmm3 = _mm_mul_ps(xmm3, xmm6);
    xmm5 = xmm0;
    xmm5 = _mm_shuffle_ps(xmm5, xmm0, 0x55);
    xmm0 = _mm_unpacklo_ps(xmm0, xmm0);
    xmm0 = _mm_add_ps(xmm0, xmm5);
    xmm0 = _mm_add_ps(xmm0, xmm3);
    xmm0 = _mm_add_ps(xmm0, xmm2);
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x55);
    xmm3 = _mm_add_ps(xmm3, xmm4);
    xmm1 = _mm_movehl_ps(xmm1, xmm3);
    xmm1 = _mm_add_ps(xmm1, xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x150), xmm1);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x160), xmm0);
    // 0x6675135..0x66751b6
    rcx = state.frame_base + 0xA0;
    rdx = state.frame_base + 0x128;
    state.r14 = state.frame_base + 0x200;
    r8 = state.r14;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x78));
    xmm1 = xmm0;
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x00);
    xmm1 = _mm_mul_ps(xmm1, xmm6);
    *reinterpret_cast<float*>(state.frame_base - 0x20) = _mm_cvtss_f32(xmm0);
    xmm2 = xmm1;
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);
    *reinterpret_cast<std::uint64_t*>(state.frame_base - 0x1C) = *reinterpret_cast<const std::uint64_t*>(&xmm1);
    *reinterpret_cast<float*>(state.frame_base - 0xC) = _mm_cvtss_f32(xmm0);
    *reinterpret_cast<std::uint64_t*>(state.frame_base - 0x8) = *reinterpret_cast<const std::uint64_t*>(&xmm1);
    *reinterpret_cast<__m128i*>(state.frame_base + 0x8) = _mm_castps_si128(xmm2);
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    *reinterpret_cast<std::uint64_t*>(state.frame_base + 0x18) = *reinterpret_cast<const std::uint64_t*>(&xmm0);
    state.rbx = state.rdi + 0x80;
    rcx = state.rbx;
    al = static_cast<std::uint8_t>(sub_66a6060(reinterpret_cast<void*>(state.rbx)) ? 1 : 0);
    if (al == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    al = *reinterpret_cast<std::uint8_t*>(state.rdi + 0x74);
    if (al != 0) {
        xmm6 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A40C0));
    } else {
        xmm6 = *reinterpret_cast<__m128*>(state.rdi + 0x64);
    }
    state.next_rva = 0x6675893;
    return state.next_rva;

case_3_entry:
    // 0x667463c..0x667465b
    rax = global_dword(DATA_129F8B60);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CDC8;
        return state.next_rva;
    }
    // 0x6674661..0x66746b2
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    rax = imageBase() + DATA_F5A123A;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x15;
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x200));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x28) = rax;
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x128));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x20) = rax;
    r8 = imageBase() + DATA_129F8B50;
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x118));
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x128);
        void* r8_ = reinterpret_cast<void*>(imageBase() + DATA_129F8B50);
        void* rdx_ = frame_ptr(state, 0x118);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8_, rsp20, rsp28);
        (void)result;
    }
    // 0x66746b7..0x66746c4
    rax = frame_slot(state, 0x118);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    // 0x66746ca..0x66746e9
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CF18;
        return state.next_rva;
    }
    // 0x66746ef..0x66746f3
    if (*reinterpret_cast<std::uint8_t*>(state.rbx + 0x10) != 1) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    // 0x66746f9..0x6674707
    rax = frame_slot(state, 0x118);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_66751bb;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        goto loc_66751c5;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 8)) != 0) {
        goto loc_66751c5;
    }
    // 0x6674732..0x667473b
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    // 0x6674741..0x6674745
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 0xC)) != 0) {
        goto loc_66751c5;
    }
    // 0x667474b..0x6674755
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    goto loc_66751c5;

loc_66751bb:
    // 0x66751bb..0x66751c2
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_66751c5:
    // 0x66751c5..0x66751c8
    if (state.r14 == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    // 0x66751ce..0x6675212
    rax = global_dword(DATA_129F8B70);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D27C;
        return state.next_rva;
    }
    rax = global_dword(DATA_129F8B80);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D2EE;
        return state.next_rva;
    }
    // 0x6675218..0x66752ca
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x8));
    xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x14)));
    xmm2 = _mm_setzero_ps();
    xmm2 = _mm_mul_ss(xmm2, xmm0);
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi)));
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi + 0xC)));
    xmm3 = _mm_sub_ps(xmm3, xmm1);
    *reinterpret_cast<std::uint32_t*>(state.frame_base - 0x20) = 0x3F800000u;
    xmm1 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base - 0x1C), xmm1);
    *reinterpret_cast<std::uint32_t*>(state.frame_base - 0xC) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base - 0x8), xmm1);
    xmm1 = _mm_mul_ps(xmm1, xmm3);
    xmm4 = xmm1;
    xmm4 = _mm_shuffle_ps(xmm4, xmm1, 0xE1);
    xmm4 = _mm_add_ps(xmm4, xmm3);
    xmm0 = _mm_unpacklo_ps(xmm0, xmm2);
    xmm2 = _mm_unpacklo_ps(xmm2, xmm2);
    xmm2 = _mm_add_ps(xmm2, xmm4);
    xmm3 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A4080));
    xmm3 = _mm_movehl_ps(xmm3, xmm2);
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEC8060));
    xmm3 = _mm_add_ps(xmm3, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x8), xmm3);
    xmm3 = xmm1;
    xmm3 = _mm_shuffle_ps(xmm3, xmm1, 0x55);
    xmm1 = _mm_unpacklo_ps(xmm1, xmm1);
    xmm1 = _mm_add_ps(xmm1, xmm3);
    xmm1 = _mm_add_ps(xmm1, xmm0);
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm1 = _mm_add_ps(xmm1, xmm0);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x18), xmm1);
    // 0x66752ce..0x667532a
    state.r14 = state.rdi + 0xD0;
    rcx = state.r14;
    al = static_cast<std::uint8_t>(sub_66a6060(reinterpret_cast<void*>(rcx)) ? 1 : 0);
    if (al == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    state.rbx = state.rdi + 0x80;
    rcx = state.rbx;
    al = static_cast<std::uint8_t>(sub_66a6060(reinterpret_cast<void*>(rcx)) ? 1 : 0);
    if (al == 0) {
        state.next_rva = 0x667BF9D;
        return state.next_rva;
    }
    rcx = state.frame_base + 0x200;
    rdx = state.frame_base - 0x20;
    r8 = state.frame_base + 0x20;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    r8 = state.rdi + 0x24;
    rcx = state.frame_base + 0x60;
    state.r12 = state.frame_base + 0x200;
    rdx = state.r12;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x667532b..0x6675344
    xmm11 = _mm_setzero_ps();
    xmm13 = _mm_load_ss(reinterpret_cast<const float*>(state.frame_base + 0x88));
    xmm13 = _mm_mul_ss(xmm13, xmm11);
    xmm0 = _mm_setzero_ps();
    if (*reinterpret_cast<std::uint8_t*>(state.rdi + 0x74) == 0) {
        state.next_rva = 0x6675DEA;
        return state.next_rva;
    }
    // 0x667534a..0x667535b
    xmm9 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A40C0));
    xmm8 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEE7C00));
    state.next_rva = 0x6675DF8;
    return state.next_rva;

case_7_entry:
    // 0x6674760..0x6674764
    if (*reinterpret_cast<std::uint8_t*>(state.rdi + 0x3C) != 1) {
        state.next_rva = 0x667CCA0;
        return state.next_rva;
    }
    // 0x667476a..0x667488d
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x200) = 0x3F800000u;
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi + 0xC)));
    xmm6 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x204), xmm6);
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A4080));
    xmm2 = xmm1;
    xmm2 = _mm_mul_ps(xmm2, xmm0);
    xmm3 = xmm2;
    xmm3 = _mm_shuffle_ps(xmm3, xmm2, 0x55);
    xmm3 = _mm_add_ss(xmm3, xmm2);
    xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0xE1);
    xmm2 = _mm_sub_ps(xmm2, xmm1);
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x14));
    xmm4 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EF5EAAC));
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x214) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x218), xmm6);
    xmm5 = xmm4;
    xmm5 = _mm_add_ss(xmm5, xmm3);
    xmm3 = _mm_sub_ss(xmm3, xmm1);
    xmm3 = _mm_unpacklo_ps(xmm3, xmm5);
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm3 = _mm_add_ps(xmm3, xmm1);
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);
    xmm4 = _mm_add_ps(xmm4, xmm2);
    xmm5 = xmm0;
    xmm5 = _mm_movehl_ps(xmm5, xmm4);
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEC8060));
    xmm5 = _mm_add_ps(xmm5, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x228), xmm5);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x238), xmm3);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x128) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x12C), xmm6);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x13C) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x140), xmm6);
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi)));
    xmm4 = xmm3;
    xmm4 = _mm_mul_ps(xmm4, xmm6);
    xmm5 = xmm4;
    xmm5 = _mm_shuffle_ps(xmm5, xmm4, 0xE1);
    xmm5 = _mm_add_ps(xmm5, xmm3);
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x8));
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x00);
    xmm3 = _mm_mul_ps(xmm3, xmm2);
    xmm7 = xmm4;
    xmm7 = _mm_shuffle_ps(xmm7, xmm4, 0x55);
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    xmm4 = _mm_add_ps(xmm4, xmm3);
    xmm4 = _mm_add_ps(xmm4, xmm1);
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x55);
    xmm3 = _mm_add_ps(xmm3, xmm5);
    xmm0 = _mm_movehl_ps(xmm0, xmm3);
    xmm0 = _mm_add_ps(xmm0, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x150), xmm0);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x160), xmm4);
    rcx = state.frame_base + 0xA0;
    state.r14 = state.frame_base + 0x128;
    state.rbx = state.frame_base + 0x200;
    rdx = state.r14;
    r8 = state.rbx;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x6674892..0x66748b1
    rax = global_dword(DATA_129F8C40);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CF9E;
        return state.next_rva;
    }
    // 0x66748b7..0x66748f4
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm6);
    rax = imageBase() + DATA_F5D0DB9;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x1A;
    state.r12 = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x200));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x28) = state.r12;
    state.r14 = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x60));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x20) = state.r14;
    r8 = imageBase() + DATA_129F8C30;
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x60));
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x60);
        void* r8_ = reinterpret_cast<void*>(imageBase() + DATA_129F8C30);
        void* rdx_ = frame_ptr(state, 0x60);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8_, rsp20, rsp28);
        (void)result;
    }
    // 0x66748f9..0x6674903
    rax = frame_slot(state, 0x60);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.r14 == 0) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6674909..0x6674928
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D0AF;
        return state.next_rva;
    }
    // 0x667492e..0x6674933
    if (*reinterpret_cast<std::uint8_t*>(state.r14 + 0x10) != 1) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6674939..0x6674944
    rax = frame_slot(state, 0x60);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6675578;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.r14 == 0) {
        goto loc_6675582;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 8)) != 0) {
        goto loc_6675582;
    }
    // 0x6674970..0x6674979
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    // 0x667497f..0x6674984
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 0xC)) != 0) {
        goto loc_6675582;
    }
    // 0x667498a..0x6674994
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    goto loc_6675582;

loc_6675578:
    // 0x6675578..0x667557f
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r15 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_6675582:
    // 0x6675582..0x6675585
    if (state.r15 == 0) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x667558b..0x66755cf
    rax = global_dword(DATA_129F8C50);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D444;
        return state.next_rva;
    }
    rax = global_dword(DATA_129F8C60);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D4B6;
        return state.next_rva;
    }
    // 0x66755d5..0x66755d9
    if (*reinterpret_cast<std::uint8_t*>(state.rdi + 0x3D) != 1) {
        state.next_rva = 0x667AD48;
        return state.next_rva;
    }
    // 0x66755df..0x66755ea
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x34));
    xmm1 = _mm_setzero_ps();
    if (_mm_comile_ss(xmm0, xmm1)) {
        state.next_rva = 0x667AD48;
        return state.next_rva;
    }
    // 0x66755f0..0x6675608
    state.r15 = *reinterpret_cast<std::uintptr_t*>(state.rsi);
    rax = frame_slot(state, 0x60);
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        state.next_rva = 0x6676FDC;
        return state.next_rva;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x667560e..0x6675626
    state.r14 = *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x208);
    xmm0 = *reinterpret_cast<__m128*>(frame_slot(state, 0x60));
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    if (state.r14 == 0) {
        state.next_rva = 0x6676FF1;
        return state.next_rva;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 8)) != 0) {
        state.next_rva = 0x6676FF1;
        return state.next_rva;
    }
    // 0x6675637..0x6675640
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    // 0x6675646..0x667564b
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 0xC)) != 0) {
        state.next_rva = 0x6676FF1;
        return state.next_rva;
    }
    // 0x6675651..0x667565b
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    state.next_rva = 0x6676FF1;
    return state.next_rva;

case_1_entry:
    // 0x667499f..0x66749be
    rax = global_dword(DATA_129F8B98);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CE30;
        return state.next_rva;
    }
    // 0x66749c4..0x6674a15
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    rax = imageBase() + DATA_F5A123A;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x15;
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x200));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x28) = rax;
    rax = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x128));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x20) = rax;
    r8 = imageBase() + DATA_129F8B88;
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0xF0));
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x128);
        void* r8_ = reinterpret_cast<void*>(imageBase() + DATA_129F8B88);
        void* rdx_ = frame_ptr(state, 0xF0);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8_, rsp20, rsp28);
        (void)result;
    }
    // 0x6674a1a..0x6674a27
    rax = frame_slot(state, 0xF0);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        state.next_rva = 0x667A7E2;
        return state.next_rva;
    }
    // 0x6674a2d..0x6674a4c
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CF5B;
        return state.next_rva;
    }
    // 0x6674a52..0x6674a56
    if (*reinterpret_cast<std::uint8_t*>(state.rbx + 0x10) != 1) {
        state.next_rva = 0x667A7E2;
        return state.next_rva;
    }
    // 0x6674a5c..0x6674a6a
    rax = frame_slot(state, 0xF0);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6675360;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.rbx == 0) {
        goto loc_667536a;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 8)) != 0) {
        goto loc_667536a;
    }
    // 0x6674a95..0x6674a9e
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    // 0x6674aa4..0x6674aa8
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.rbx + 0xC)) != 0) {
        goto loc_667536a;
    }
    // 0x6674aae..0x6674ab8
    rax = *reinterpret_cast<std::uintptr_t*>(state.rbx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.rbx;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.rbx));
    }
    goto loc_667536a;

loc_6675360:
    // 0x6675360..0x6675367
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_667536a:
    // 0x667536a..0x667536d
    if (state.r14 == 0) {
        state.next_rva = 0x667A7E2;
        return state.next_rva;
    }
    // 0x6675373..0x66753b7
    rax = global_dword(DATA_129F8BA8);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D360;
        return state.next_rva;
    }
    rax = global_dword(DATA_129F8BB8);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D3D2;
        return state.next_rva;
    }
    // 0x66753bd..0x66754bb
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x200) = 0x3F800000u;
    xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi + 0xC)));
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x204), xmm0);
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A4080));
    xmm4 = xmm2;
    xmm4 = _mm_mul_ps(xmm4, xmm1);
    xmm3 = xmm4;
    xmm3 = _mm_shuffle_ps(xmm3, xmm4, 0x55);
    xmm3 = _mm_add_ss(xmm3, xmm4);
    xmm4 = _mm_shuffle_ps(xmm4, xmm4, 0xE1);
    xmm4 = _mm_sub_ps(xmm4, xmm2);
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x14));
    xmm5 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EF5EAAC));
    xmm5 = _mm_mul_ss(xmm5, xmm2);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x214) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x218), xmm0);
    xmm6 = xmm5;
    xmm6 = _mm_add_ss(xmm6, xmm3);
    xmm3 = _mm_sub_ss(xmm3, xmm2);
    xmm3 = _mm_unpacklo_ps(xmm3, xmm6);
    xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm3 = _mm_add_ps(xmm3, xmm2);
    xmm5 = _mm_unpacklo_ps(xmm5, xmm5);
    xmm5 = _mm_add_ps(xmm5, xmm4);
    xmm4 = xmm1;
    xmm4 = _mm_movehl_ps(xmm4, xmm5);
    xmm6 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEC8060));
    xmm4 = _mm_add_ps(xmm4, xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x228), xmm4);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x238), xmm3);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x128) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x12C), xmm0);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x13C) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x140), xmm0);
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi)));
    xmm0 = _mm_mul_ps(xmm0, xmm3);
    xmm4 = xmm0;
    xmm4 = _mm_shuffle_ps(xmm4, xmm0, 0xE1);
    xmm4 = _mm_add_ps(xmm4, xmm3);
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x8));
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x00);
    xmm3 = _mm_mul_ps(xmm3, xmm6);
    xmm5 = xmm0;
    xmm5 = _mm_shuffle_ps(xmm5, xmm0, 0x55);
    xmm0 = _mm_unpacklo_ps(xmm0, xmm0);
    xmm0 = _mm_add_ps(xmm0, xmm5);
    xmm0 = _mm_add_ps(xmm0, xmm3);
    xmm0 = _mm_add_ps(xmm0, xmm2);
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x55);
    xmm3 = _mm_add_ps(xmm3, xmm4);
    xmm1 = _mm_movehl_ps(xmm1, xmm3);
    xmm1 = _mm_add_ps(xmm1, xmm6);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x150), xmm1);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x160), xmm0);
    // 0x66754c2..0x66754d7
    rcx = state.frame_base + 0xA0;
    rdx = state.frame_base + 0x128;
    r8 = state.frame_base + 0x200;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x66754dc..0x6675573
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x78));
    xmm1 = xmm0;
    xmm1 = _mm_shuffle_ps(xmm1, xmm0, 0x00);
    xmm1 = _mm_mul_ps(xmm1, xmm6);
    *reinterpret_cast<float*>(state.frame_base - 0x20) = _mm_cvtss_f32(xmm0);
    xmm2 = xmm1;
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);
    *reinterpret_cast<std::uint64_t*>(state.frame_base - 0x1C) = *reinterpret_cast<const std::uint64_t*>(&xmm1);
    *reinterpret_cast<float*>(state.frame_base - 0xC) = _mm_cvtss_f32(xmm0);
    *reinterpret_cast<std::uint64_t*>(state.frame_base - 0x8) = *reinterpret_cast<const std::uint64_t*>(&xmm1);
    *reinterpret_cast<__m128i*>(state.frame_base + 0x8) = _mm_castps_si128(xmm2);
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    *reinterpret_cast<std::uint64_t*>(state.frame_base + 0x18) = *reinterpret_cast<const std::uint64_t*>(&xmm0);
    state.rbx = state.rdi + 0x80;
    rcx = state.rbx;
    al = static_cast<std::uint8_t>(sub_66a6060(reinterpret_cast<void*>(rcx)) ? 1 : 0);
    if (al == 0) {
        state.next_rva = 0x667A7E2;
        return state.next_rva;
    }
    r8 = state.rdi + 0x24;
    rcx = state.frame_base + 0x200;
    rdx = state.frame_base + 0xA0;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = state.frame_base + 0x20;
    state.r14 = state.frame_base + 0x200;
    r8 = state.frame_base - 0x20;
    rdx = state.r14;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    al = *reinterpret_cast<std::uint8_t*>(state.rdi + 0x74);
    if (al == 0) {
        xmm6 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A40C0));
    } else {
        xmm6 = *reinterpret_cast<__m128*>(state.rdi + 0x64);
    }
    state.next_rva = 0x66758BD;
    return state.next_rva;

case_5_entry:
    // 0x6674ac3..0x6674ac7
    if (*reinterpret_cast<std::uint8_t*>(state.rdi + 0x3C) != 1) {
        state.next_rva = 0x667CCA0;
        return state.next_rva;
    }
    // 0x6674acd..0x6674bf0
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x200) = 0x3F800000u;
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi + 0xC)));
    xmm6 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x204), xmm6);
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A4080));
    xmm2 = xmm1;
    xmm2 = _mm_mul_ps(xmm2, xmm0);
    xmm3 = xmm2;
    xmm3 = _mm_shuffle_ps(xmm3, xmm2, 0x55);
    xmm3 = _mm_add_ss(xmm3, xmm2);
    xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0xE1);
    xmm2 = _mm_sub_ps(xmm2, xmm1);
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x14));
    xmm4 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EF5EAAC));
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x214) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x218), xmm6);
    xmm5 = xmm4;
    xmm5 = _mm_add_ss(xmm5, xmm3);
    xmm3 = _mm_sub_ss(xmm3, xmm1);
    xmm3 = _mm_unpacklo_ps(xmm3, xmm5);
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm3 = _mm_add_ps(xmm3, xmm1);
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);
    xmm4 = _mm_add_ps(xmm4, xmm2);
    xmm5 = xmm0;
    xmm5 = _mm_movehl_ps(xmm5, xmm4);
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEC8060));
    xmm5 = _mm_add_ps(xmm5, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x228), xmm5);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x238), xmm3);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x128) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x12C), xmm6);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x13C) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x140), xmm6);
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi)));
    xmm4 = xmm3;
    xmm4 = _mm_mul_ps(xmm4, xmm6);
    xmm5 = xmm4;
    xmm5 = _mm_shuffle_ps(xmm5, xmm4, 0xE1);
    xmm5 = _mm_add_ps(xmm5, xmm3);
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x8));
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x00);
    xmm3 = _mm_mul_ps(xmm3, xmm2);
    xmm7 = xmm4;
    xmm7 = _mm_shuffle_ps(xmm7, xmm4, 0x55);
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    xmm4 = _mm_add_ps(xmm4, xmm3);
    xmm4 = _mm_add_ps(xmm4, xmm1);
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x55);
    xmm3 = _mm_add_ps(xmm3, xmm5);
    xmm0 = _mm_movehl_ps(xmm0, xmm3);
    xmm0 = _mm_add_ps(xmm0, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x150), xmm0);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x160), xmm4);
    rcx = state.frame_base + 0xA0;
    state.r14 = state.frame_base + 0x128;
    state.rbx = state.frame_base + 0x200;
    rdx = state.r14;
    r8 = state.rbx;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x6674bf5..0x6674c14
    rax = global_dword(DATA_129F8C08);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667CFF7;
        return state.next_rva;
    }
    // 0x6674c1a..0x6674c57
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm6);
    rax = imageBase() + DATA_F560B28;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x15;
    state.r12 = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x200));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x28) = state.r12;
    state.r14 = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x60));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x20) = state.r14;
    r8 = imageBase() + DATA_129F8BF8;
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x60));
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x60);
        void* r8_ = reinterpret_cast<void*>(imageBase() + DATA_129F8BF8);
        void* rdx_ = frame_ptr(state, 0x60);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8_, rsp20, rsp28);
        (void)result;
    }
    // 0x6674c5c..0x6674c66
    rax = frame_slot(state, 0x60);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.r14 == 0) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6674c6c..0x6674c8b
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D0F2;
        return state.next_rva;
    }
    // 0x6674c91..0x6674c96
    if (*reinterpret_cast<std::uint8_t*>(state.r14 + 0x10) != 1) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6674c9c..0x6674ca7
    rax = frame_slot(state, 0x60);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6675666;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.r14 == 0) {
        goto loc_6675670;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 8)) != 0) {
        goto loc_6675670;
    }
    // 0x6674cd3..0x6674cdc
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    // 0x6674ce2..0x6674ce7
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 0xC)) != 0) {
        goto loc_6675670;
    }
    // 0x6674ced..0x6674cf7
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    goto loc_6675670;

loc_6675666:
    // 0x6675666..0x667566d
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r15 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_6675670:
    // 0x6675670..0x6675673
    if (state.r15 == 0) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6675679..0x66756bd
    rax = global_dword(DATA_129F8C18);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D533;
        return state.next_rva;
    }
    rax = global_dword(DATA_129F8C28);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D5A5;
        return state.next_rva;
    }
    // 0x66756c3..0x6675734
    state.r15 = *reinterpret_cast<std::uintptr_t*>(state.rsi);
    rax = frame_slot(state, 0x60);
    xmm0 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        state.next_rva = 0x6675907;
        return state.next_rva;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    state.r14 = *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x208);
    xmm0 = *reinterpret_cast<__m128*>(rax);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm0);
    if (state.r14 == 0) {
        state.next_rva = 0x667591C;
        return state.next_rva;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 8)) != 0) {
        state.next_rva = 0x667591C;
        return state.next_rva;
    }
    // 0x667570a..0x6675713
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    // 0x6675719..0x667571e
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r14 + 0xC)) != 0) {
        state.next_rva = 0x667591C;
        return state.next_rva;
    }
    // 0x6675724..0x667572e
    rax = *reinterpret_cast<std::uintptr_t*>(state.r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.r14;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r14));
    }
    state.next_rva = 0x667591C;
    return state.next_rva;

case_6_entry:
    // 0x6674d02..0x6674d06
    if (*reinterpret_cast<std::uint8_t*>(state.rdi + 0x3C) != 1) {
        state.next_rva = 0x667CCA0;
        return state.next_rva;
    }
    // 0x6674d0c..0x6674e2f
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x200) = 0x3F800000u;
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi + 0xC)));
    xmm6 = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x204), xmm6);
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(imageBase() + DATA_F0A4080));
    xmm2 = xmm1;
    xmm2 = _mm_mul_ps(xmm2, xmm0);
    xmm3 = xmm2;
    xmm3 = _mm_shuffle_ps(xmm3, xmm2, 0x55);
    xmm3 = _mm_add_ss(xmm3, xmm2);
    xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0xE1);
    xmm2 = _mm_sub_ps(xmm2, xmm1);
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x14));
    xmm4 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EF5EAAC));
    xmm4 = _mm_mul_ss(xmm4, xmm1);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x214) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x218), xmm6);
    xmm5 = xmm4;
    xmm5 = _mm_add_ss(xmm5, xmm3);
    xmm3 = _mm_sub_ss(xmm3, xmm1);
    xmm3 = _mm_unpacklo_ps(xmm3, xmm5);
    xmm1 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(imageBase() + DATA_EFD32F0)));
    xmm3 = _mm_add_ps(xmm3, xmm1);
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);
    xmm4 = _mm_add_ps(xmm4, xmm2);
    xmm5 = xmm0;
    xmm5 = _mm_movehl_ps(xmm5, xmm4);
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(imageBase() + DATA_EEC8060));
    xmm5 = _mm_add_ps(xmm5, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x228), xmm5);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x238), xmm3);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x128) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x12C), xmm6);
    *reinterpret_cast<std::uint32_t*>(state.frame_base + 0x13C) = 0x3F800000u;
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x140), xmm6);
    xmm3 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(state.rdi)));
    xmm4 = xmm3;
    xmm4 = _mm_mul_ps(xmm4, xmm6);
    xmm5 = xmm4;
    xmm5 = _mm_shuffle_ps(xmm5, xmm4, 0xE1);
    xmm5 = _mm_add_ps(xmm5, xmm3);
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(state.rdi + 0x8));
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x00);
    xmm3 = _mm_mul_ps(xmm3, xmm2);
    xmm7 = xmm4;
    xmm7 = _mm_shuffle_ps(xmm7, xmm4, 0x55);
    xmm4 = _mm_unpacklo_ps(xmm4, xmm4);
    xmm4 = _mm_add_ps(xmm4, xmm7);
    xmm4 = _mm_add_ps(xmm4, xmm3);
    xmm4 = _mm_add_ps(xmm4, xmm1);
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x55);
    xmm3 = _mm_add_ps(xmm3, xmm5);
    xmm0 = _mm_movehl_ps(xmm0, xmm3);
    xmm0 = _mm_add_ps(xmm0, xmm2);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x150), xmm0);
    _mm_storel_pi(reinterpret_cast<__m64*>(state.frame_base + 0x160), xmm4);
    rcx = state.frame_base + 0xA0;
    state.r14 = state.frame_base + 0x128;
    state.rbx = state.frame_base + 0x200;
    rdx = state.r14;
    r8 = state.rbx;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x6674e34..0x6674e53
    rax = global_dword(DATA_129F8C78);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D050;
        return state.next_rva;
    }
    // 0x6674e59..0x6674ea5
    r9 = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x40);
    rcx = *reinterpret_cast<std::uintptr_t*>(state.rsi + 0x68);
    _mm_storeu_ps(reinterpret_cast<float*>(state.frame_base + 0x200), xmm6);
    rax = imageBase() + DATA_F560B28;
    frame_slot(state, 0x128) = rax;
    frame_slot(state, 0x130) = 0x15;
    state.r12 = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x200));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x28) = state.r12;
    state.r14 = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x60));
    *reinterpret_cast<std::uintptr_t*>(state.frame_base + 0x20) = state.r14;
    r8 = imageBase() + DATA_129F8C68;
    rdx = reinterpret_cast<std::uintptr_t>(frame_ptr(state, 0x60));
    {
        void* rsp28 = frame_ptr(state, 0x200);
        void* rsp20 = frame_ptr(state, 0x60);
        void* r8_ = reinterpret_cast<void*>(imageBase() + DATA_129F8C68);
        void* rdx_ = frame_ptr(state, 0x60);
        void* rcx_ = reinterpret_cast<void*>(rcx);
        void* r9_ = reinterpret_cast<void*>(r9);
        void* result = sub_675e440(r9_, rcx_, rdx_, r8_, rsp20, rsp28);
        (void)result;
    }
    // 0x6674ea5..0x6674ea5
    rax = frame_slot(state, 0x60);
    state.r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.r15 == 0) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6674eab..0x6674eca
    rax = global_dword(DATA_129CA5E0);
    rcx = global_dword(DATA_128767C8);
    rdx = tls_slot(rcx);
    if (rax > *reinterpret_cast<std::uint32_t*>(rdx + 4)) {
        state.next_rva = 0x667D135;
        return state.next_rva;
    }
    // 0x6674ed0..0x6674ed5
    if (*reinterpret_cast<std::uint8_t*>(state.r15 + 0x10) != 1) {
        state.next_rva = 0x667CC6C;
        return state.next_rva;
    }
    // 0x6674edb..0x6674ee6
    rax = frame_slot(state, 0x60);
    rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6675739;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    state.r15 = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    state.r12 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (state.r15 == 0) {
        goto loc_6675743;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r15 + 8)) != 0) {
        goto loc_6675743;
    }
    // 0x6674f12..0x6674f1b
    rax = *reinterpret_cast<std::uintptr_t*>(state.r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = state.r15;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r15));
    }
    // 0x6674f21..0x6674f26
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(state.r15 + 0xC)) != 0) {
        goto loc_6675743;
    }
    // 0x6674f2c..0x6674f36
    rax = *reinterpret_cast<std::uintptr_t*>(state.r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = state.r15;
    {
        using release_fn = void(*)(void*);
        release_fn fn = reinterpret_cast<release_fn>(rax);
        fn(reinterpret_cast<void*>(state.r15));
    }
    goto loc_6675743;

loc_6675739:
    // 0x6675739..0x6675740
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x18);
    state.r12 = *reinterpret_cast<std::uintptr_t*>(rax);

loc_6675743:
    // 0x6675743 (chunk 2 boundary)
    state.next_rva = 0x6675743;
    return state.next_rva;
}

} // namespace native
