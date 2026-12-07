// LIFT 0x5369b30 size 0x4b9c 1.26.62.01 sub_5369b30 chunk 3/4 (cleanup_loop1)
// CHUNK 0x536cb30..0x536e330

#include "sub_5369b30_chunk3.h"
#include "client/features/render/native/Lift.h"
#include <intrin.h>

namespace native {

// Verbatim disassembly of the chunk entry and of every call in the chunk.
// 0x536cb30 itself is the second byte of the preceding test rcx,rcx; the
// first complete instruction of the chunk is the conditional jump below.
#if 0
0x536cb31  je 0x536D03E
0x536cb53  call qword ptr [0xF99FFA0]
0x536cb61  call 0xE935700
0x536cb9a  call qword ptr [0xF99FFA0]
0x536cbb1  call qword ptr [0xF99FFA0]
0x536cbf8  call 0x4DFB570
0x536cd31  call 0x5370B20
0x536cd5a  call qword ptr [0xF99FFA0]
0x536cd71  call qword ptr [0xF99FFA0]
0x536cd9b  call qword ptr [0xF99FFA0]
0x536cdb6  call qword ptr [0xF99FFA0]
0x536cdf0  call qword ptr [0xF99FFA0]
0x536ce07  call qword ptr [0xF99FFA0]
0x536ce4e  call 0x4DFB570
0x536cf87  call 0x5370B20
0x536cfb0  call qword ptr [0xF99FFA0]
0x536cfc7  call qword ptr [0xF99FFA0]
0x536cfe9  call qword ptr [0xF99FFA0]
0x536d000  call qword ptr [0xF99FFA0]
0x536d037  call qword ptr [0xF99FFA0]
0x536d0a8  call qword ptr [0xF99FFA0]
0x536d1d0  call 0x4DEFED0
0x536d20f  call qword ptr [0xF99FFA0]
0x536d226  call qword ptr [0xF99FFA0]
0x536d271  call qword ptr [0xF99FFA0]
0x536d27f  call 0xE935700
0x536d300  call qword ptr [0xF99FFA0]
0x536d31b  call qword ptr [0xF99FFA0]
0x536d355  call qword ptr [0xF99FFA0]
0x536d36c  call qword ptr [0xF99FFA0]
0x536d3b3  call 0x4DFB570
0x536d4ec  call 0x5370B20
0x536d4fa  call 0x9BC830
0x536d508  call 0x9BC830
0x536d51d  call 0xE938CB0
0x536d536  call 0xE935740
0x536d542  call 0xE938D70
0x536d553  call 0xE938CB0
0x536d56c  call 0xE935740
0x536d578  call 0xE938D70
0x536d5b3  call qword ptr [0xF99FFA0]
0x536d5ca  call qword ptr [0xF99FFA0]
0x536d5f7  call qword ptr [0xF99FFA0]
0x536d60e  call qword ptr [0xF99FFA0]
0x536d624  call 0x3B2020
0x536d65e  call 0xE935700
0x536d6de  call 0x53D0BE0
0x536d7a6  call 0xC16400
0x536d895  call 0xE943178
0x536d8a5  call 0xE94319C
0x536d910  call 0x3B2020
0x536d943  call 0xEEC6ED0
0x536d967  call 0x4DEF480
0x536d9aa  call qword ptr [0xF99FFA0]
0x536d9c1  call qword ptr [0xF99FFA0]
0x536d9f1  call qword ptr [0xF99FFA0]
0x536d9ff  call 0xE935700
0x536da2a  call qword ptr [0xF99FFA0]
0x536da41  call qword ptr [0xF99FFA0]
0x536da6e  call qword ptr [0xF99FFA0]
0x536da85  call qword ptr [0xF99FFA0]
0x536da9b  call 0x3B2020
0x536db15  call 0x53D0BE0
0x536dc31  call qword ptr [0xF99FFA0]
0x536dc64  call qword ptr [0xF99FFA0]
0x536dd5a  call 0x6606580
0x536dded  call 0x78CE0
0x536de0e  call qword ptr [0xF99FFA0]
0x536de25  call qword ptr [0xF99FFA0]
0x536df37  call 0x6606580
0x536dfe7  call qword ptr [0xF99FFA0]
0x536e175  call 0x39A7D40
0x536e1a4  call qword ptr [0xF99FFA0]
0x536e1cd  call 0x77A2500
0x536e206  call qword ptr [0xF99FFA0]
0x536e21c  call qword ptr [0xF99FFA0]
0x536e242  call 0x4DFB570
0x536e2be  call 0x5370B20
0x536e2df  call qword ptr [0xF99FFA0]
0x536e2f5  call qword ptr [0xF99FFA0]
0x536e316  call qword ptr [0xF99FFA0]
0x536e32c  call qword ptr [0xF99FFA0]
#endif

// Absolute data slots read or written by this chunk.
static constexpr uintptr_t DATA3_F249C10 = 0xF249C10;
static constexpr uintptr_t DATA3_F249C20 = 0xF249C20;
static constexpr uintptr_t DATA3_F249C50 = 0xF249C50;
static constexpr uintptr_t DATA3_F246DE0 = 0xF246DE0;
static constexpr uintptr_t DATA3_F246DF0 = 0xF246DF0;
static constexpr uintptr_t DATA3_F246E10 = 0xF246E10;
static constexpr uintptr_t DATA3_F246E20 = 0xF246E20;
static constexpr uintptr_t DATA3_EFD3240 = 0xEFD3240;
static constexpr uintptr_t DATA3_EFD3244 = 0xEFD3244;
static constexpr uintptr_t DATA3_EFD32F0 = 0xEFD32F0;
static constexpr uintptr_t DATA3_EFD3334 = 0xEFD3334;
static constexpr uintptr_t DATA3_EEC8060 = 0xEEC8060;
static constexpr uintptr_t DATA3_F0A9560 = 0xF0A9560;
static constexpr uintptr_t DATA3_F0C8C70 = 0xF0C8C70;
static constexpr uintptr_t DATA3_EFC6CF8 = 0xEFC6CF8;
static constexpr uintptr_t DATA3_128C4FD0 = 0x128C4FD0;
static constexpr uintptr_t DATA3_128C5030 = 0x128C5030;
static constexpr uintptr_t DATA3_128C5038 = 0x128C5038;
static constexpr uintptr_t DATA3_128C5040 = 0x128C5040;
static constexpr uintptr_t DATA3_128C5048 = 0x128C5048;
static constexpr uintptr_t DATA3_128D8FC8 = 0x128D8FC8;
static constexpr uintptr_t DATA3_128767C8 = 0x128767C8;
static constexpr uintptr_t DATA3_129C1210 = 0x129C1210;
static constexpr uintptr_t DATA3_129C6720 = 0x129C6720;
static constexpr uintptr_t DATA3_129C6858 = 0x129C6858;
static constexpr uintptr_t DATA3_12938BDC = 0x12938BDC;
static constexpr uintptr_t DATA3_12938BEC = 0x12938BEC;
static constexpr uintptr_t DATA3_12938BFC = 0x12938BFC;
static constexpr uintptr_t DATA3_12938C0C = 0x12938C0C;
static constexpr uintptr_t DATA3_1244FD00 = 0x1244FD00;
static constexpr uintptr_t DATA3_A771D0 = 0xA771D0;

inline uint64_t& q_at(uint8_t* p, size_t o) {
    return *reinterpret_cast<uint64_t*>(p + o);
}
inline uint32_t& d_at(uint8_t* p, size_t o) {
    return *reinterpret_cast<uint32_t*>(p + o);
}
inline uint16_t& w_at(uint8_t* p, size_t o) {
    return *reinterpret_cast<uint16_t*>(p + o);
}
inline uint8_t& b_at(uint8_t* p, size_t o) {
    return *reinterpret_cast<uint8_t*>(p + o);
}
inline float& f_at(uint8_t* p, size_t o) {
    return *reinterpret_cast<float*>(p + o);
}
inline __m128& x_at(uint8_t* p, size_t o) {
    return *reinterpret_cast<__m128*>(p + o);
}

// Indirect-call guard.  The compiler loads the target into rax and dispatches
// through the CFG slot; the lift calls that target value directly.
template <typename... Args>
inline uint64_t call_guard_impl(uint64_t target, Args... args) {
    using Fn = uint64_t (*)(Args...);
    return reinterpret_cast<Fn>(target)(args...);
}
#define CALL_GUARD(...) call_guard_impl(rax, __VA_ARGS__)

void step_sub_5369b30_chunk3(Chunk3State& state) {
    uint64_t& rbx = state.rbx;
    uint64_t& rsi = state.rsi;
    uint64_t& rdi = state.rdi;
    uint64_t& r12 = state.r12;
    uint64_t& r13 = state.r13;
    uint64_t& r14 = state.r14;
    uint64_t& r15 = state.r15;
    __m128& xmm6 = state.xmm6;
    __m128& xmm7 = state.xmm7;
    __m128& xmm8 = state.xmm8;
    __m128& xmm9 = state.xmm9;
    __m128& xmm10 = state.xmm10;
    __m128& xmm11 = state.xmm11;
    __m128& xmm12 = state.xmm12;
    __m128& xmm13 = state.xmm13;
    __m128& xmm14 = state.xmm14;
    __m128& xmm15 = state.xmm15;

    uint64_t rax = state.rax;
    uint64_t rcx = state.rcx;
    uint64_t rdx = state.rdx;
    uint64_t r8 = state.r8;
    uint64_t r9 = state.r9;
    uint64_t r10 = 0;
    uint64_t r11 = 0;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t edi = 0;
    uint8_t al = 0;
    uint8_t bl = 0;
    uint8_t sil = 0;
    uint8_t dil = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
    uint8_t* const fb = state.rbp_ptr;

    switch (state.next_ip) {
    case 0:
    case 0x536CB31:
        break;
    case 0x536CB6B:
        goto loc_536cb6b;
    case 0x536CD37:
        goto loc_536cd37;
    case 0x536CDC1:
        goto loc_536cdc1;
    case 0x536D03E:
        goto loc_536d03e;
    case 0x536D1F3:
        goto loc_536d1f3;
    case 0x536D249:
        goto loc_536d249;
    case 0x536D290:
        goto loc_536d290;
    case 0x536D2DC:
        goto loc_536d2dc;
    case 0x536D326:
        goto loc_536d326;
    case 0x536D372:
        goto loc_536d372;
    case 0x536D4F7:
        goto loc_536d4f7;
    case 0x536D505:
        goto loc_536d505;
    case 0x536D516:
        goto loc_536d516;
    case 0x536D54C:
        goto loc_536d54c;
    case 0x536D582:
        goto loc_536d582;
    case 0x536D915:
        goto loc_536d915;
    case 0x536D98E:
        goto loc_536d98e;
    case 0x536D9C9:
        goto loc_536d9c9;
    case 0x536DA04:
        goto loc_536da04;
    case 0x536DA0B:
        goto loc_536da0b;
    case 0x536DA8B:
        goto loc_536da8b;
    case 0x536DB9F:
        goto loc_536db9f;
    case 0x536DC07:
        goto loc_536dc07;
    case 0x536DCDD:
        goto loc_536dcdd;
    case 0x536DD75:
        goto loc_536dd75;
    case 0x536DD79:
        goto loc_536dd79;
    case 0x536DD92:
        goto loc_536dd92;
    case 0x536DDF2:
        goto loc_536ddf2;
    case 0x536DE2B:
        goto loc_536de2b;
    case 0x536DE63:
        goto loc_536de63;
    case 0x536DF3D:
        goto loc_536df3d;
    case 0x536DF61:
        goto loc_536df61;
    case 0x536DF9D:
        goto loc_536df9d;
    case 0x536DFA0:
        goto loc_536dfa0;
    case 0x536E006:
        goto loc_536e006;
    case 0x536E18F:
        goto loc_536e18f;
    case 0x536E1D8:
        goto loc_536e1d8;
    case 0x536E248:
        goto loc_536e248;
    case 0x536E2C4:
        goto loc_536e2c4;
    default:
        break;
    }

    // 0x536cb31..0x536cb66
    if (rcx != 0) {
        rdx = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (rdx != 0) {
            if (--d_at(reinterpret_cast<uint8_t*>(rdx), 0xC) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rdx);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                rsi = rcx;
                rcx = rdx;
                rax = CALL_GUARD(rcx);
                rcx = rsi;
            }
        }
        edx = 0x20;
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<int>(edx));
    }
    goto loc_536d03e;

loc_536cb6b:
    // 0x536cb6b..0x536cbb7
    ecx = 0;
    rax = *reinterpret_cast<uint64_t*>(rax);
    q_at(fb, 0x290) = rax;
    r14 = q_at(fb, 0x298);
    q_at(fb, 0x298) = rcx;
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }

    // 0x536cbb7..0x536cd36
    rax = q_at(fb, 0x248);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x38) = 1;
    r14 = q_at(fb, 0x250);
    rax = q_at(fb, 0x2E0);
    edi = b_at(reinterpret_cast<uint8_t*>(rax), 0x74);
    bl = b_at(reinterpret_cast<uint8_t*>(rbx), 0x7D);
    xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(r15 + 0x14)));
    xmm10 = _mm_load_ss(reinterpret_cast<float*>(r15 + 0x1C));
    q_at(fb, 0xF0) = rsi;
    rcx = reinterpret_cast<uint64_t>(fb + 0xF8);
    rdx = reinterpret_cast<uint64_t>(fb + 0x290);
    sub_4dfb570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    q_at(fb, 0x108) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm13)));
    f_at(fb, 0x110) = _mm_cvtss_f32(xmm8);
    f_at(fb, 0x114) = _mm_cvtss_f32(xmm6);
    for (int i = 0; i < 16; ++i) {
        f_at(fb, 0x118 + static_cast<size_t>(i) * 4) =
            *reinterpret_cast<float*>(r14 + static_cast<uint64_t>(i) * 4);
    }
    w_at(fb, 0x158) = static_cast<uint16_t>(edi);
    d_at(fb, 0x15C) = 1;
    b_at(fb, 0x160) = bl;
    q_at(fb, 0x164) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm7)));
    f_at(fb, 0x16C) = _mm_cvtss_f32(xmm10);
    d_at(fb, 0x170) = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm9)));
    rcx = r13;
    rdx = reinterpret_cast<uint64_t>(fb + 0xF0);
    sub_5370b20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x536cd37..0x536cdbc
loc_536cd37:
    r14 = q_at(fb, 0x100);
    rbx = q_at(fb, 0x2D8);
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }
    r14 = q_at(fb, 0x298);
    if (r14 != 0) {
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax);
            rcx = r14;
            rax = CALL_GUARD(rcx);
            if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
                rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
                rax = *reinterpret_cast<uint64_t*>(rax + 8);
                rcx = r14;
                rax = CALL_GUARD(rcx);
            }
        }
    }
    goto loc_536d290;

loc_536cdc1:
    // 0x536cdc1..0x536ce0d
    ecx = 0;
    rax = *reinterpret_cast<uint64_t*>(rax);
    q_at(fb, 0x290) = rax;
    r14 = q_at(fb, 0x298);
    q_at(fb, 0x298) = rcx;
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }

    // 0x536ce0d..0x536cf8d
    rax = q_at(fb, 0x248);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x38) = 1;
    r14 = q_at(fb, 0x250);
    rax = q_at(fb, 0x2E0);
    edi = b_at(reinterpret_cast<uint8_t*>(rax), 0x74);
    bl = b_at(reinterpret_cast<uint8_t*>(rbx), 0x7D);
    xmm9 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(r15 + 0x14)));
    xmm10 = _mm_load_ss(reinterpret_cast<float*>(r15 + 0x1C));
    q_at(fb, 0xF0) = rsi;
    rcx = reinterpret_cast<uint64_t>(fb + 0xF8);
    rdx = reinterpret_cast<uint64_t>(fb + 0x290);
    sub_4dfb570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    q_at(fb, 0x108) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm13)));
    f_at(fb, 0x110) = _mm_cvtss_f32(xmm8);
    f_at(fb, 0x114) = _mm_cvtss_f32(xmm6);
    for (int i = 0; i < 16; ++i) {
        f_at(fb, 0x118 + static_cast<size_t>(i) * 4) =
            *reinterpret_cast<float*>(r14 + static_cast<uint64_t>(i) * 4);
    }
    w_at(fb, 0x158) = static_cast<uint16_t>(edi);
    d_at(fb, 0x15C) = 0;
    b_at(fb, 0x160) = bl;
    q_at(fb, 0x164) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm9)));
    f_at(fb, 0x16C) = _mm_cvtss_f32(xmm10);
    d_at(fb, 0x170) = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm7)));
    rcx = r13;
    rdx = reinterpret_cast<uint64_t>(fb + 0xF0);
    sub_5370b20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x536cf8d..0x536d006
    r14 = q_at(fb, 0x100);
    rbx = q_at(fb, 0x2D8);
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }
    r14 = q_at(fb, 0x298);
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }

    // 0x536d006..0x536d03d
    rax = q_at(fb, 0xC0);
    if (rax != 0 && b_at(reinterpret_cast<uint8_t*>(rax), 0) == 0) {
        d_at(reinterpret_cast<uint8_t*>(0), 0) = 0xDEADC0DE;
    }
    rdx = r15 + 0x14;
    rcx = q_at(fb, 0xD0);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x1B8);
    rax = CALL_GUARD(rcx, rdx);

loc_536d03e:
    // 0x536d03e..0x536d10e
    if (b_at(fb, 0x28) != 0) {
        goto loc_536d290;
    }
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x6C));
    xmm1 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EFD3240)));
    if (_mm_cvtss_f32(xmm0) <= _mm_cvtss_f32(xmm1)) {
        goto loc_536d290;
    }
    xmm8 = _mm_mul_ss(xmm8, xmm0);
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    xmm13 = _mm_mul_ps(xmm13, xmm0);
    rax = q_at(fb, 0x2E0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0x30);
    q_at(reinterpret_cast<uint8_t*>(rax), 0) =
        static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm13)));
    f_at(reinterpret_cast<uint8_t*>(rax), 8) = _mm_cvtss_f32(xmm8);
    f_at(reinterpret_cast<uint8_t*>(rax), 0xC) = _mm_cvtss_f32(xmm6);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x10) = 1;
    rsi = q_at(fb, 0xC0);
    if (rsi != 0 && b_at(reinterpret_cast<uint8_t*>(rsi), 0) == 1) {
        r13 = q_at(fb, 0xD0);
        rax = *reinterpret_cast<uint64_t*>(r13);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rcx = r13;
        rax = CALL_GUARD(rcx);
        if (static_cast<uint8_t>(rax) != 0) {
            if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) == 0) {
                d_at(reinterpret_cast<uint8_t*>(0), 0) = 0xDEADC0DE;
            }
            rax = q_at(reinterpret_cast<uint8_t*>(rbx), 0x770);
            if (rax == 0) {
                rax = native::imageBase() + DATA3_129C1210;
            }
            rsi = *reinterpret_cast<uint64_t*>(rbx + 0x710);
            xmm0 = _mm_setzero_ps();
            x_at(fb, 0x290) = xmm0;
            rcx = *reinterpret_cast<uint64_t*>(rax);
            if (rcx != 0) {
                ecx = w_at(reinterpret_cast<uint8_t*>(rcx), 0x10);
            }
            rcx = *reinterpret_cast<uint64_t*>(rax + 8);
            if (rcx == 0) {
                goto loc_536d326;
            }
            ++d_at(reinterpret_cast<uint8_t*>(rcx), 8);
            rcx = *reinterpret_cast<uint64_t*>(rax + 8);
            goto loc_536d328;
        }
    }

    // 0x536d10f..0x536d1d5
loc_536d10f:
    rcx = *reinterpret_cast<uint64_t*>(rbx + 0x710);
    b_at(fb, 0x2A8) = 0;
    xmm0 = _mm_setzero_ps();
    x_at(fb, 0xF0) = xmm0;
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x778);
    if (rax != 0) {
        ++d_at(reinterpret_cast<uint8_t*>(rax), 8);
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x778);
    } else {
        eax = 0;
        rax = 0;
    }
    rdx = *reinterpret_cast<uint64_t*>(rbx + 0x770);
    q_at(fb, 0xF0) = rdx;
    q_at(fb, 0xF8) = rax;
    rax = reinterpret_cast<uint64_t>(fb + 0x108);
    x_at(reinterpret_cast<uint8_t*>(rax - 8), 0) = xmm0;
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x788);
    if (rax != 0) {
        ++d_at(reinterpret_cast<uint8_t*>(rax), 8);
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x788);
    } else {
        eax = 0;
        rax = 0;
    }
    rdx = *reinterpret_cast<uint64_t*>(rbx + 0x780);
    q_at(fb, 0x100) = rdx;
    q_at(fb, 0x108) = rax;
    b_at(fb, 0x110) = 1;
    r8 = *reinterpret_cast<uint64_t*>(rbx + 0x800);
    rdx = q_at(fb, 0x58);
    r9 = reinterpret_cast<uint64_t>(fb + 0xF0);
    sub_4defed0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr, reinterpret_cast<void*>(fb + 0x290), nullptr);

    // 0x536d1d6..0x536d290
    eax = b_at(fb, 0x110);
    if (eax > 3) {
        goto loc_536d22c;
    }
    switch (eax) {
    case 0:
        goto loc_536d22c;
    case 1:
        goto loc_536d2dc;
    default:
        goto loc_536d1f3;
    }

loc_536d1f3:
    r14 = q_at(fb, 0xF8);
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }

loc_536d22c:
    eax = b_at(fb, 0x2A8);
    if (eax > 3) {
        goto loc_536d290;
    }
    switch (eax) {
    case 0:
        goto loc_536d290;
    case 1:
        goto loc_536d249;
    default:
        state.next_ip = 0x536C92B;
        return;
    }

loc_536d249:
    rcx = q_at(fb, 0x290);
    if (rcx != 0) {
        rdx = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (rdx != 0 && --d_at(reinterpret_cast<uint8_t*>(rdx), 0xC) == 0) {
            rax = *reinterpret_cast<uint64_t*>(rdx);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rsi = rcx;
            rcx = rdx;
            rax = CALL_GUARD(rcx);
            rcx = rsi;
        }
        edx = 0x20;
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<int>(edx));
    }

loc_536d290:
    // 0x536d290..0x536d2d7
    rax = q_at(fb, 0x248);
    if (rax != 0) {
        b_at(reinterpret_cast<uint8_t*>(rax), 0x38) = 1;
        if (b_at(reinterpret_cast<uint8_t*>(rax), 0x30) != 0) {
            rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x20);
            rdx = rcx - 1;
            if (rdx <= q_at(reinterpret_cast<uint8_t*>(rax), 0x28)) {
                b_at(reinterpret_cast<uint8_t*>(rax), 0x30) = 0;
            }
        } else {
            rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x20);
        }
        --rcx;
        q_at(reinterpret_cast<uint8_t*>(rax), 0x20) = rcx;
        if (rcx == 0) {
            q_at(reinterpret_cast<uint8_t*>(rax), 0x18) = 0;
        }
    }
    state.next_ip = 0x536B5F0;
    return;

loc_536d2dc:
    // 0x536d2dc..0x536d321
    r14 = q_at(fb, 0x108);
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }
    goto loc_536d1f3;

loc_536d326:
    // 0x536d326..0x536d372
    ecx = 0;

loc_536d328:
    rax = *reinterpret_cast<uint64_t*>(rax);
    q_at(fb, 0x290) = rax;
    r14 = q_at(fb, 0x298);
    q_at(fb, 0x298) = rcx;
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }

loc_536d372:
    // 0x536d372..0x536d4f2
    rax = q_at(fb, 0x248);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x38) = 1;
    r14 = q_at(fb, 0x250);
    rax = q_at(fb, 0x2E0);
    edi = b_at(reinterpret_cast<uint8_t*>(rax), 0x74);
    bl = b_at(reinterpret_cast<uint8_t*>(rbx), 0x7D);
    xmm9 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<double*>(r15 + 0x14)));
    xmm10 = _mm_load_ss(reinterpret_cast<float*>(r15 + 0x1C));
    q_at(fb, 0xF0) = rsi;
    rcx = reinterpret_cast<uint64_t>(fb + 0xF8);
    rdx = reinterpret_cast<uint64_t>(fb + 0x290);
    sub_4dfb570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    q_at(fb, 0x108) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm13)));
    f_at(fb, 0x110) = _mm_cvtss_f32(xmm8);
    f_at(fb, 0x114) = _mm_cvtss_f32(xmm6);
    for (int i = 0; i < 16; ++i) {
        f_at(fb, 0x118 + static_cast<size_t>(i) * 4) =
            *reinterpret_cast<float*>(r14 + static_cast<uint64_t>(i) * 4);
    }
    w_at(fb, 0x158) = static_cast<uint16_t>(edi);
    d_at(fb, 0x15C) = 0;
    b_at(fb, 0x160) = bl;
    q_at(fb, 0x164) = static_cast<uint64_t>(_mm_cvtsi128_si64(_mm_castps_si128(xmm9)));
    f_at(fb, 0x16C) = _mm_cvtss_f32(xmm10);
    d_at(fb, 0x170) = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(xmm7)));
    rcx = r13;
    rdx = reinterpret_cast<uint64_t>(fb + 0xF0);
    sub_5370b20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_536cd37;

loc_536d4f7:
    // 0x536d4f7..0x536d4f2
    rcx = r12;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    state.next_ip = 0x536BACD;
    return;

loc_536d505:
    // 0x536d505..0x536d511
    rcx = r13;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    r14 = 0;
    state.next_ip = 0x536BB02;
    return;

loc_536d516:
    // 0x536d516..0x536d529
    rcx = native::imageBase() + DATA3_128D8FC8;
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (native::gameData<uint32_t>(DATA3_128D8FC8) != 0xFFFFFFFFu) {
        state.next_ip = 0x536C5DA;
        return;
    }
    rcx = native::imageBase() + DATA3_A771D0;
    sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = native::imageBase() + DATA3_128D8FC8;
    sub_e938d70(reinterpret_cast<void*>(rcx));
    state.next_ip = 0x536C5DA;
    return;

loc_536d54c:
    // 0x536d54c..0x536d57d
    rcx = native::imageBase() + DATA3_128D8FC8;
    sub_e938cb0(reinterpret_cast<void*>(rcx));
    if (native::gameData<uint32_t>(DATA3_128D8FC8) != 0xFFFFFFFFu) {
        state.next_ip = 0x536C6C7;
        return;
    }
    rcx = native::imageBase() + DATA3_A771D0;
    sub_e935740(reinterpret_cast<void*>(rcx));
    rcx = native::imageBase() + DATA3_128D8FC8;
    sub_e938d70(reinterpret_cast<void*>(rcx));
    state.next_ip = 0x536C6C7;
    return;

loc_536d582:
    // 0x536d582..0x536d614
    xmm0 = _mm_setzero_ps();
    r14 = q_at(fb, 0xC8);
    x_at(fb, 0xC0) = xmm0;
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }
    xmm9 = _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_F246DF0)));
    edx = d_at(fb, 0x2C);
    sil = static_cast<uint8_t>(edx);
    r14 = q_at(fb, 0xC8);
    q_at(fb, 0xD0) = 0;
    if (r14 != 0 && --d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = *reinterpret_cast<uint64_t*>(rax);
        rcx = r14;
        rax = CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = *reinterpret_cast<uint64_t*>(rax + 8);
            rcx = r14;
            rax = CALL_GUARD(rcx);
        }
    }

    // 0x536d614..0x536d663
    if (b_at(fb, 0xB8) == 1) {
        sub_3b2020(reinterpret_cast<void*>(q_at(fb, 0xB0)));
    }
    rcx = q_at(fb, 0x60);
    if (rcx != 0) {
        rdx = q_at(fb, 0x70);
        rdx -= rcx;
        if (rdx >= 0x1000) {
            rax = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx -= 8;
            rcx -= rax;
            if (rcx >= 0x20) {
                state.next_ip = 0x536E51E;
                return;
            }
            rdx += 0x27;
            rcx = rax;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<int>(edx));
    }

loc_536d663:
    // 0x536d663..0x536d7ab
    if (sil == 0) {
        goto loc_536dadf;
    }
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x810));
    xmm1 = _mm_setzero_ps();
    if (!(_mm_cvtss_f32(xmm0) > _mm_cvtss_f32(xmm1))) {
        goto loc_536dadf;
    }
    rcx = q_at(fb, 0x2E0);
    rax = q_at(reinterpret_cast<uint8_t*>(rcx), 0x30);
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<float*>(rbx + 0x78)));
    xmm7 = _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EFD32F0)));
    xmm7 = _mm_move_ss(xmm7, xmm0);
    xmm7 = _mm_shuffle_ps(xmm7, xmm7, 0x40);
    _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm7);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x10) = 1;
    xmm6 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x814));
    rsi = q_at(reinterpret_cast<uint8_t*>(rcx), 0x18);
    r14 = rsi + 0x40;
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x78) = 1;
    rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0x60);
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x58);
    rax += rcx;
    --rax;
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x48);
    rdx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x50);
    --rdx;
    rdx &= rax;
    rdx = q_at(reinterpret_cast<uint8_t*>(rcx), rdx * 8);
    rcx = r14;
    sub_53d0be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    xmm6 = _mm_div_ss(xmm6, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_F0A9560))));
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EFD3244))));
    rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0x60);
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x58);
    rax += rcx;
    --rax;
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x48);
    rdx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x50);
    --rdx;
    rdx &= rax;
    r15 = q_at(reinterpret_cast<uint8_t*>(rcx), rdx * 8);
    q_at(fb, 0x238) = r14;
    q_at(fb, 0x240) = r15;
    rdi = q_at(fb, 0x2D8);
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(rdi + 0x74));
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_F0C8C70))));
    xmm0 = _mm_div_ss(xmm0, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EFC6CF8))));
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x78) = 1;
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(r15));
    xmm2 = _mm_loadu_ps(reinterpret_cast<float*>(r15 + 0x10));
    xmm3 = _mm_loadu_ps(reinterpret_cast<float*>(r15 + 0x20));
    xmm1 = _mm_mul_ps(xmm1, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(r15), xmm1);
    xmm2 = _mm_mul_ps(xmm2, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(r15 + 0x10), xmm2);
    xmm3 = _mm_mul_ps(xmm3, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(r15 + 0x20), xmm3);
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x78) = 1;
    q_at(fb, 0x290) = 0;
    d_at(fb, 0x298) = 0x3F800000;
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EFD3334))));
    rbx = reinterpret_cast<uint64_t>(fb + 0xF0);
    r13 = reinterpret_cast<uint64_t>(fb + 0x290);
    rcx = rbx;
    rdx = r15;
    xmm2 = xmm6;
    r9 = r13;
    sub_c16400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), xmm2,
                reinterpret_cast<void*>(r9));

    // 0x536d7ac..0x536d8e2
    // Publish the sixteen floats of the assembled matrix into the ring slot.
    f_at(reinterpret_cast<uint8_t*>(r15), 0x00) = f_at(fb, 0xF0);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x04) = f_at(fb, 0xF4);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x08) = f_at(fb, 0xF8);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x0C) = f_at(fb, 0xFC);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x10) = f_at(fb, 0x100);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x14) = f_at(fb, 0x104);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x18) = f_at(fb, 0x108);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x1C) = f_at(fb, 0x10C);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x20) = f_at(fb, 0x110);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x24) = f_at(fb, 0x114);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x28) = f_at(fb, 0x118);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x2C) = f_at(fb, 0x11C);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x30) = f_at(fb, 0x120);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x34) = f_at(fb, 0x124);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x38) = f_at(fb, 0x128);
    f_at(reinterpret_cast<uint8_t*>(r15), 0x3C) = f_at(fb, 0x12C);

    r14 = native::imageBase() + DATA3_128C4FD0;
    rcx = r14;
    sub_e943178(reinterpret_cast<void*>(rcx));
    ++native::gameData<uint64_t>(DATA3_128C5030);
    rcx = r14;
    sub_e94319c(reinterpret_cast<void*>(rcx));
    rsi = native::gameData<uint64_t>(DATA3_128C5038);
    if (rsi == 0) {
        goto loc_536d8e2;
    }
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) != 1) {
        goto loc_536d8e2;
    }
    rax = native::gameData<uint64_t>(DATA3_128C5040);
    if (rax == 0) {
        goto loc_536df9d;
    }
    ++*reinterpret_cast<uint32_t*>(rax + 8);
    rsi = native::gameData<uint64_t>(DATA3_128C5038);
    r15 = native::gameData<uint64_t>(DATA3_128C5040);
    goto loc_536dfa0;

    // 0x536d8e2..0x536d915
loc_536d8e2:
    q_at(fb, 0x248) = 0;
    b_at(fb, 0x250) = 0;
    x_at(fb, 0x258) = _mm_setzero_ps();
    q_at(fb, 0x268) = 0;
    rcx = native::imageBase() + DATA3_128C4FD0;
    sub_3b2020(reinterpret_cast<void*>(rcx));

    // 0x536d915..0x536d967
loc_536d915:
    r14 = q_at(reinterpret_cast<uint8_t*>(rdi), 0x700);
    b_at(fb, 0xC8) = 0;
    r15 = q_at(reinterpret_cast<uint8_t*>(rdi), 0x7F8);
    b_at(fb, 0x2C8) = 0;
    r12 = reinterpret_cast<uint64_t>(fb + 0xF0);
    r8 = 0x148;
    rcx = r12;
    edx = 0;
    sub_eec6ed0(reinterpret_cast<void*>(rcx), static_cast<int>(edx),
                reinterpret_cast<void*>(r8));
    rcx = r14;
    rdx = q_at(fb, 0x58);
    r8 = r15;
    r9 = r12;
    sub_4def480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(0), reinterpret_cast<void*>(0),
                reinterpret_cast<void*>(fb + 0xB0), reinterpret_cast<void*>(0),
                reinterpret_cast<void*>(r13));

    // 0x536d96d..0x536da04
loc_536d96d:
    eax = b_at(fb, 0xC8);
    if (eax > 3) {
        goto loc_536da04;
    }
    if (eax == 0) {
        goto loc_536da04;
    }
    if (eax == 1) {
        goto loc_536d9c9;
    }
    goto loc_536d98e;

    // 0x536d98e..0x536d9c9
loc_536d98e:
    r14 = q_at(fb, 0xC0);
    if (r14 == 0) {
        goto loc_536da04;
    }
    if (--d_at(reinterpret_cast<uint8_t*>(r14), 8) != 0) {
        goto loc_536da04;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
    rcx = r14;
    CALL_GUARD(rcx);
    if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) != 0) {
        goto loc_536da04;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
    rcx = r14;
    CALL_GUARD(rcx);
    goto loc_536da04;

    // 0x536d9c9..0x536da04
loc_536d9c9:
    rcx = q_at(fb, 0xB0);
    if (rcx == 0) {
        goto loc_536da04;
    }
    rdx = q_at(reinterpret_cast<uint8_t*>(rcx), 8);
    if (rdx != 0) {
        if (--d_at(reinterpret_cast<uint8_t*>(rdx), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(rdx), 0);
            rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
            rsi = rcx;
            rcx = rdx;
            CALL_GUARD(rcx);
            rcx = rsi;
        }
    }
    edx = 0x20;
    sub_e935700(reinterpret_cast<void*>(rcx), static_cast<int>(edx));

    // 0x536da04..0x536da8b
loc_536da04:
    r15 = q_at(fb, 0x260);
loc_536da0b:
    xmm0 = _mm_setzero_ps();
    x_at(fb, 0x258) = xmm0;
    if (r15 == 0) {
        goto loc_536da8b;
    }
    if (--d_at(reinterpret_cast<uint8_t*>(r15), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r15), 0);
        rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
        rcx = r15;
        CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r15), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r15), 0);
            rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
            rcx = r15;
            CALL_GUARD(rcx);
        }
    }
    r14 = q_at(fb, 0x260);
    q_at(fb, 0x268) = 0;
    if (r14 == 0) {
        goto loc_536da8b;
    }
    if (--d_at(reinterpret_cast<uint8_t*>(r14), 8) == 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
        rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
        rcx = r14;
        CALL_GUARD(rcx);
        if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
            rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
            rcx = r14;
            CALL_GUARD(rcx);
        }
    }

    // 0x536da8b..0x536dadf
loc_536da8b:
    if (b_at(fb, 0x250) == 1) {
        sub_3b2020(reinterpret_cast<void*>(q_at(fb, 0x248)));
    }
    rax = q_at(fb, 0x238);
    if (rax != 0) {
        b_at(reinterpret_cast<uint8_t*>(rax), 0x38) = 1;
        if (b_at(reinterpret_cast<uint8_t*>(rax), 0x30) != 0) {
            rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x20);
            rdx = rcx - 1;
            if (rdx <= q_at(reinterpret_cast<uint8_t*>(rax), 0x28)) {
                b_at(reinterpret_cast<uint8_t*>(rax), 0x30) = 0;
            }
        } else {
            rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x20);
        }
        --rcx;
        q_at(reinterpret_cast<uint8_t*>(rax), 0x20) = rcx;
        if (rcx == 0) {
            q_at(reinterpret_cast<uint8_t*>(rax), 0x18) = 0;
        }
    }

    // 0x536dadf..0x536db9f
loc_536dadf:
    rax = q_at(fb, 0x2E0);
    rsi = q_at(reinterpret_cast<uint8_t*>(rax), 0x18);
    r14 = rsi + 0x40;
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x78) = 1;
    rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0x60);
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x58);
    rax += rcx;
    --rax;
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x48);
    rdx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x50);
    --rdx;
    rdx &= rax;
    rdx = q_at(reinterpret_cast<uint8_t*>(rcx), rdx * 8);
    rcx = r14;
    sub_53d0be0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0x60);
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x58);
    rax += rcx;
    --rax;
    rcx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x48);
    rdx = q_at(reinterpret_cast<uint8_t*>(rsi), 0x50);
    --rdx;
    rdx &= rax;
    rax = q_at(reinterpret_cast<uint8_t*>(rcx), rdx * 8);
    q_at(fb, 0x248) = r14;
    q_at(fb, 0x250) = rax;
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x78) = 1;
    xmm0 = _mm_setzero_ps();
    xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(rax));
    xmm2 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x10));
    xmm3 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x20));
    xmm4 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x30));
    xmm3 = _mm_mul_ps(xmm3, xmm0);
    xmm2 = _mm_mul_ps(xmm2, _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_F246DE0))));
    xmm1 = _mm_mul_ps(xmm1, xmm0);
    xmm1 = _mm_add_ps(xmm1, xmm2);
    xmm1 = _mm_add_ps(xmm1, xmm3);
    xmm1 = _mm_add_ps(xmm1, xmm4);
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x30), xmm1);
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x78) = 1;
    xmm0 = _mm_loadu_ps(reinterpret_cast<float*>(rax));
    xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x10));
    xmm2 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x20));
    xmm0 = _mm_mul_ps(xmm0, xmm9);
    _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm0);
    xmm1 = _mm_mul_ps(xmm1, xmm9);
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x10), xmm1);
    xmm2 = _mm_mul_ps(xmm2, xmm9);
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x20), xmm2);

    // 0x536db9f..0x536dc07
loc_536db9f:
    rax = q_at(fb, 0x2E0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0x30);
    rbx = q_at(fb, 0x2D8);
    xmm0 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x820));
    xmm1 = _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EFD32F0)));
    xmm1 = _mm_move_ss(xmm1, xmm0);
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x40);
    _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm1);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x10) = 1;
    x_at(fb, 0xF0) = _mm_loadu_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_12938BDC)));
    x_at(fb, 0x100) = _mm_loadu_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_12938BEC)));
    x_at(fb, 0x110) = _mm_loadu_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_12938BFC)));
    x_at(fb, 0x120) = _mm_loadu_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_12938C0C)));

    // 0x536dc07..0x536dcdd
loc_536dc07:
    rsi = q_at(fb, 0x98);
    if (rsi == 0) {
        goto loc_536dcdd;
    }
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) != 1) {
        goto loc_536dcdd;
    }
    r14 = q_at(fb, 0xA8);
    rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
    rcx = r14;
    al = static_cast<uint8_t>(CALL_GUARD(rcx));
    if (al == 0) {
        goto loc_536dcdd;
    }
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) == 0) {
        d_at(reinterpret_cast<uint8_t*>(0), 0) = 0xDEADC0DE;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0x270);
    rdx = reinterpret_cast<uint64_t>(fb + 0xB0);
    rcx = r14;
    CALL_GUARD(rcx, rdx);
    if (q_at(fb, 0xB0) == 0) {
        goto loc_536dd75;
    }
    xmm6 = _mm_load_ss(reinterpret_cast<float*>(q_at(fb, 0x2D0) + 0x5D8));
    xmm0 = _mm_setzero_ps();
    x_at(fb, 0x290) = xmm0;
    rax = q_at(fb, 0xA0);
    if (rax == 0) {
        goto loc_536dd79;
    }
    ++d_at(reinterpret_cast<uint8_t*>(rax), 8);
    rsi = q_at(fb, 0x98);
    rax = q_at(fb, 0xA8);
    x_at(fb, 0x290) = _mm_loadu_ps(reinterpret_cast<float*>(fb + 0x98));
    q_at(fb, 0x2A0) = rax;
    if (rsi != 0) {
        goto loc_536dd92;
    }
    d_at(reinterpret_cast<uint8_t*>(0), 0) = 0xDEADC0DE;

    // 0x536dcdd..0x536dd75
loc_536dcdd:
    rdx = q_at(reinterpret_cast<uint8_t*>(rbx), 0x7C0);
    if (rdx == 0) {
        state.next_ip = 0x536E512;
        return;
    }
    rax = q_at(fb, 0x2D0);
    eax = w_at(reinterpret_cast<uint8_t*>(rax), 0x990);
    rcx = q_at(fb, 0x2E0);
    r8 = q_at(reinterpret_cast<uint8_t*>(rcx), 0x20);
    r8 = q_at(reinterpret_cast<uint8_t*>(r8), 0x80);
    r8 = q_at(reinterpret_cast<uint8_t*>(r8), 0x40);
    r9 = d_at(reinterpret_cast<uint8_t*>(r8), 0);
    {
        uint64_t a5 = q_at(reinterpret_cast<uint8_t*>(rbx), 0x7E8);
        rbx += 0x7D8;
        d_at(fb, 0x290) = static_cast<uint32_t>(r9);
        w_at(fb, 0x294) = static_cast<uint16_t>(eax);
        b_at(fb, 0x298) = 0;
        sub_6606580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(rbx),
                    reinterpret_cast<void*>(fb + 0xF0),
                    reinterpret_cast<void*>(a5), 0x3F000000u,
                    reinterpret_cast<void*>(fb + 0x290));
    }
    rsi = q_at(fb, 0x248);
    if (rsi != 0) {
        goto loc_536df61;
    }
    state.next_ip = 0x536E3F7;
    return;

    // 0x536dd75..0x536ddf2
loc_536dd75:
    edi = 0;
    goto loc_536ddf2;

    // 0x536dd79..0x536dd92
loc_536dd79:
    q_at(fb, 0x290) = rsi;
    q_at(fb, 0x298) = 0;
    q_at(fb, 0x2A0) = r14;

    // 0x536dd92..0x536ddf2
loc_536dd92:
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) == 0) {
        d_at(reinterpret_cast<uint8_t*>(0), 0) = 0xDEADC0DE;
    }
    rax = q_at(fb, 0xB0);
    edi = b_at(reinterpret_cast<uint8_t*>(rax), 0x7CD);
    if (static_cast<uint8_t>(edi) == 1) {
        xmm0 = _mm_load_ss(reinterpret_cast<float*>(rbx + 0x818));
        xmm1 = _mm_load_ss(reinterpret_cast<float*>(rax + 0xC50));
        xmm1 = _mm_mul_ss(xmm1, xmm0);
        xmm2 = _mm_load_ss(reinterpret_cast<float*>(&native::gameData<float>(DATA3_EEC8060)));
        xmm2 = _mm_sub_ss(xmm2, xmm0);
        xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(reinterpret_cast<float*>(rax + 0x7D0)));
        xmm2 = _mm_add_ss(xmm2, xmm1);
        xmm6 = _mm_mul_ss(xmm6, xmm2);
    }
    rcx = reinterpret_cast<uint64_t>(fb + 0x290);
    sub_78ce0(reinterpret_cast<void*>(rcx));

    // 0x536ddf2..0x536de2b
loc_536ddf2:
    r14 = q_at(fb, 0xB8);
    if (r14 == 0) {
        goto loc_536de2b;
    }
    if (--d_at(reinterpret_cast<uint8_t*>(r14), 8) != 0) {
        goto loc_536de2b;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
    rcx = r14;
    CALL_GUARD(rcx);
    if (--d_at(reinterpret_cast<uint8_t*>(r14), 0xC) != 0) {
        goto loc_536de2b;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(r14), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
    rcx = r14;
    CALL_GUARD(rcx);

    // 0x536de2b..0x536de63
loc_536de2b:
    rsi = q_at(fb, 0x248);
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x38) = 1;
    rax = q_at(fb, 0x250);
    xmm0 = _mm_load_ps(reinterpret_cast<float*>(&native::gameData<float>(DATA3_F246E10)));
    xmm1 = _mm_loadu_ps(reinterpret_cast<float*>(rax));
    xmm2 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x10));
    xmm3 = _mm_loadu_ps(reinterpret_cast<float*>(rax + 0x20));
    xmm1 = _mm_mul_ps(xmm1, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm1);
    xmm2 = _mm_mul_ps(xmm2, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x10), xmm2);
    xmm3 = _mm_mul_ps(xmm3, xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x20), xmm3);

    // 0x536de63..0x536df3d
loc_536de63:
    rax = q_at(fb, 0x2E0);
    rbx = q_at(reinterpret_cast<uint8_t*>(rax), 0x20);
    rax = q_at(reinterpret_cast<uint8_t*>(rbx), 0x78);
    rcx = q_at(reinterpret_cast<uint8_t*>(rbx), 0x80);
    rdx = q_at(reinterpret_cast<uint8_t*>(rcx), 0x40);
    xmm8 = _mm_load_ss(reinterpret_cast<float*>(rdx));
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0x40);
    xmm7 = _mm_castsi128_ps(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(rax)));
    d_at(reinterpret_cast<uint8_t*>(rdx), 0) = 0x459C4000;
    b_at(reinterpret_cast<uint8_t*>(rcx), 0x31) = 1;
    rax = q_at(reinterpret_cast<uint8_t*>(rbx), 0x78);
    rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x40);
    _mm_store_sd(reinterpret_cast<double*>(rcx),
                 _mm_load_sd(reinterpret_cast<const double*>(&native::gameData<double>(DATA3_F246E20))));
    b_at(reinterpret_cast<uint8_t*>(rax), 0x31) = 1;
    rax = q_at(fb, 0x2D8);
    rdx = q_at(reinterpret_cast<uint8_t*>(rax), 0x7C0);
    if (rdx == 0) {
        state.next_ip = 0x536E512;
        return;
    }
    rax = q_at(fb, 0x2D0);
    eax = w_at(reinterpret_cast<uint8_t*>(rax), 0x990);
    if (static_cast<uint8_t>(edi) == 0) {
        rcx = q_at(reinterpret_cast<uint8_t*>(rbx), 0x80);
        rcx = q_at(reinterpret_cast<uint8_t*>(rcx), 0x40);
        xmm6 = _mm_load_ss(reinterpret_cast<float*>(rcx));
    }
    r8 = q_at(fb, 0x2D8);
    {
        uint64_t a5 = q_at(reinterpret_cast<uint8_t*>(r8), 0x7E8);
        r8 += 0x7D8;
        f_at(fb, 0x290) = _mm_cvtss_f32(xmm6);
        w_at(fb, 0x294) = static_cast<uint16_t>(eax);
        b_at(fb, 0x298) = 0;
        sub_6606580(reinterpret_cast<void*>(q_at(fb, 0x2E0)),
                    reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                    reinterpret_cast<void*>(fb + 0xF0),
                    reinterpret_cast<void*>(a5), 0x3F000000u,
                    reinterpret_cast<void*>(fb + 0x290));
    }

    // 0x536df3d..0x536df61
loc_536df3d:
    rax = q_at(reinterpret_cast<uint8_t*>(rbx), 0x80);
    rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x40);
    f_at(reinterpret_cast<uint8_t*>(rcx), 0) = _mm_cvtss_f32(xmm8);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x31) = 1;
    rax = q_at(reinterpret_cast<uint8_t*>(rbx), 0x78);
    rcx = q_at(reinterpret_cast<uint8_t*>(rax), 0x40);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(rcx), _mm_castps_si128(xmm7));
    b_at(reinterpret_cast<uint8_t*>(rax), 0x31) = 1;

    // 0x536df61..0x536df9d
loc_536df61:
    b_at(reinterpret_cast<uint8_t*>(rsi), 0x38) = 1;
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0x30) != 0) {
        rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0x20);
        rcx = rax - 1;
        if (rcx <= q_at(reinterpret_cast<uint8_t*>(rsi), 0x28)) {
            b_at(reinterpret_cast<uint8_t*>(rsi), 0x30) = 0;
        }
    } else {
        rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0x20);
    }
    --rax;
    q_at(reinterpret_cast<uint8_t*>(rsi), 0x20) = rax;
    if (rax == 0) {
        q_at(reinterpret_cast<uint8_t*>(rsi), 0x18) = 0;
    }
    state.next_ip = 0x536E3F7;
    return;

    // 0x536df9d..0x536e006
loc_536df9d:
    r15 = 0;
loc_536dfa0:
    r12 = q_at(reinterpret_cast<uint8_t*>(native::imageBase() + DATA3_128C5048), 0);
    q_at(fb, 0x248) = r14;
    b_at(fb, 0x250) = 1;
    q_at(fb, 0x258) = rsi;
    q_at(fb, 0x260) = r15;
    q_at(fb, 0x268) = r12;
    if (rsi == 0) {
        goto loc_536d915;
    }
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) != 1) {
        goto loc_536d915;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(r12), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
    rcx = r12;
    al = static_cast<uint8_t>(CALL_GUARD(rcx));
    if (al == 0) {
        goto loc_536d915;
    }
    if (b_at(reinterpret_cast<uint8_t*>(rsi), 0) == 0) {
        d_at(reinterpret_cast<uint8_t*>(0), 0) = 0xDEADC0DE;
    }

    // 0x536e006..0x536e18f
loc_536e006:
    rax = q_at(reinterpret_cast<uint8_t*>(rdi), 0x700);
    q_at(fb, 0xF0) = rax;
    x_at(fb, 0xF8) = xmm7;
    rax = q_at(fb, 0x238);
    b_at(reinterpret_cast<uint8_t*>(rax), 0x38) = 1;
    rax = q_at(fb, 0x240);
    f_at(fb, 0x108) = f_at(reinterpret_cast<uint8_t*>(rax), 0x00);
    f_at(fb, 0x10C) = f_at(reinterpret_cast<uint8_t*>(rax), 0x04);
    f_at(fb, 0x110) = f_at(reinterpret_cast<uint8_t*>(rax), 0x08);
    f_at(fb, 0x114) = f_at(reinterpret_cast<uint8_t*>(rax), 0x0C);
    f_at(fb, 0x118) = f_at(reinterpret_cast<uint8_t*>(rax), 0x10);
    f_at(fb, 0x11C) = f_at(reinterpret_cast<uint8_t*>(rax), 0x14);
    f_at(fb, 0x120) = f_at(reinterpret_cast<uint8_t*>(rax), 0x18);
    f_at(fb, 0x124) = f_at(reinterpret_cast<uint8_t*>(rax), 0x1C);
    f_at(fb, 0x128) = f_at(reinterpret_cast<uint8_t*>(rax), 0x20);
    f_at(fb, 0x12C) = f_at(reinterpret_cast<uint8_t*>(rax), 0x24);
    f_at(fb, 0x130) = f_at(reinterpret_cast<uint8_t*>(rax), 0x28);
    f_at(fb, 0x134) = f_at(reinterpret_cast<uint8_t*>(rax), 0x2C);
    f_at(fb, 0x138) = f_at(reinterpret_cast<uint8_t*>(rax), 0x30);
    f_at(fb, 0x13C) = f_at(reinterpret_cast<uint8_t*>(rax), 0x34);
    f_at(fb, 0x140) = f_at(reinterpret_cast<uint8_t*>(rax), 0x38);
    f_at(fb, 0x144) = f_at(reinterpret_cast<uint8_t*>(rax), 0x3C);
    rax = q_at(fb, 0x2E0);
    w_at(fb, 0x148) = static_cast<uint16_t>(b_at(reinterpret_cast<uint8_t*>(rax), 0x74));
    b_at(fb, 0x14A) = b_at(reinterpret_cast<uint8_t*>(rdi), 0x7D);
    eax = native::gameData<uint32_t>(DATA3_129C6858);
    ecx = native::gameData<uint32_t>(DATA3_128767C8);
    rdx = __readgsqword(0x58);
    rcx = q_at(reinterpret_cast<uint8_t*>(rdx), ecx * 8);
    if (static_cast<int32_t>(eax) > *reinterpret_cast<int32_t*>(rcx + 4)) {
        state.next_ip = 0x536E64C;
        return;
    }

    // 0x536e13d..0x536e18f
loc_536e13d:
    rcx = native::imageBase() + DATA3_129C6720;
    q_at(fb, 0xB0) = rcx;
    b_at(fb, 0xB8) = 0;
    r13 = reinterpret_cast<uint64_t>(fb + 0xC0);
    q_at(fb, 0xC8) = 0;
    b_at(fb, 0x2C8) = 0;
    r8 = reinterpret_cast<uint64_t>(fb + 0x290);
    rdx = r13;
    sub_39a7d40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    b_at(fb, 0xB8) = static_cast<uint8_t>(rax);
    q_at(fb, 0x290) = rbx;
    b_at(fb, 0x298) = 6;

    // 0x536e18f..0x536e1d8
loc_536e18f:
    rax = q_at(reinterpret_cast<uint8_t*>(r12), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0x370);
    rdx = reinterpret_cast<uint64_t>(fb + 0x290);
    rcx = r12;
    CALL_GUARD(rcx, rdx);
    if (b_at(fb, 0xB8) != 1) {
        goto loc_536da0b;
    }
    r8 = q_at(fb, 0xB0);
    r8 += 0x60;
    rcx = native::imageBase() + DATA3_1244FD00;
    rdx = r13;
    sub_77a2500(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    goto loc_536da0b;

    // 0x536e1d8..0x536e248
loc_536e1d8:
    rax = 0;
    rcx = q_at(reinterpret_cast<uint8_t*>(rdi), 0);
    q_at(fb, 0x290) = rcx;
    rdi = q_at(fb, 0x298);
    q_at(fb, 0x298) = rax;
    if (rdi == 0) {
        goto loc_536e222;
    }
    if (--d_at(reinterpret_cast<uint8_t*>(rdi), 8) != 0) {
        goto loc_536e222;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(rdi), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
    rcx = rdi;
    CALL_GUARD(rcx);
    if (--d_at(reinterpret_cast<uint8_t*>(rdi), 0xC) != 0) {
        goto loc_536e222;
    }
    rax = q_at(reinterpret_cast<uint8_t*>(rdi), 0);
    rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
    rcx = rdi;
    CALL_GUARD(rcx);
loc_536e222:
    rax = q_at(fb, 0x2E0);
    edi = b_at(reinterpret_cast<uint8_t*>(rax), 0x74);
    q_at(fb, 0xF0) = rsi;
    rcx = reinterpret_cast<uint64_t>(fb + 0xF8);
    rdx = reinterpret_cast<uint64_t>(fb + 0x290);
    sub_4dfb570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x536e248..0x536e2c4
loc_536e248:
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + 0x108),
                     _mm_castps_si128(xmm14));
    f_at(fb, 0x110) = _mm_cvtss_f32(xmm13);
    f_at(fb, 0x114) = _mm_cvtss_f32(xmm6);
    x_at(fb, 0x118) = xmm9;
    x_at(fb, 0x128) = xmm10;
    x_at(fb, 0x138) = xmm11;
    x_at(fb, 0x148) = xmm12;
    w_at(fb, 0x158) = static_cast<uint16_t>(edi);
    d_at(fb, 0x15C) = 2;
    b_at(fb, 0x160) = 0;
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + 0x164),
                     _mm_castps_si128(xmm7));
    f_at(fb, 0x16C) = _mm_cvtss_f32(xmm8);
    d_at(fb, 0x170) = 0x3F800000;
    rdx = reinterpret_cast<uint64_t>(fb + 0xF0);
    rcx = rbx;
    sub_5370b20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x536e2c4..0x536e332
loc_536e2c4:
    rsi = q_at(fb, 0x100);
    if (rsi != 0) {
        if (--d_at(reinterpret_cast<uint8_t*>(rsi), 8) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0);
            rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
            rcx = rsi;
            CALL_GUARD(rcx);
            if (--d_at(reinterpret_cast<uint8_t*>(rsi), 0xC) == 0) {
                rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0);
                rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
                rcx = rsi;
                CALL_GUARD(rcx);
            }
        }
    }
    rsi = q_at(fb, 0x298);
    if (rsi != 0) {
        if (--d_at(reinterpret_cast<uint8_t*>(rsi), 8) == 0) {
            rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0);
            rax = q_at(reinterpret_cast<uint8_t*>(rax), 0);
            rcx = rsi;
            CALL_GUARD(rcx);
            if (--d_at(reinterpret_cast<uint8_t*>(rsi), 0xC) == 0) {
                rax = q_at(reinterpret_cast<uint8_t*>(rsi), 0);
                rax = q_at(reinterpret_cast<uint8_t*>(rax), 8);
                rcx = rsi;
                CALL_GUARD(rcx);
            }
        }
    }
    state.next_ip = 0x536E332;
    return;

}

// Registry entry for the chunk step function
LIFT_FN(sub_5369b30_chunk3, "sub_5369b30", 0x5369b30, step_sub_5369b30_chunk3, nullptr);

} // namespace native
