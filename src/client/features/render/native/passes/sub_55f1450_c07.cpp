// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55fb975..0x55fd161 (c07)

#include "sub_55f1450_c07.h"

namespace native::passes {

constexpr ptrdiff_t off_2EF0 = 0x2EF0;
constexpr ptrdiff_t off_2EF8 = 0x2EF8;
constexpr ptrdiff_t off_27A0 = 0x27A0;
constexpr ptrdiff_t off_27A4 = 0x27A4;
constexpr ptrdiff_t off_27A8 = 0x27A8;
constexpr ptrdiff_t off_27AC = 0x27AC;
constexpr ptrdiff_t off_2C00 = 0x2C00;
constexpr ptrdiff_t off_2C08 = 0x2C08;
constexpr ptrdiff_t off_22F8 = 0x22F8;
constexpr ptrdiff_t off_1590 = 0x1590;
constexpr ptrdiff_t off_22B8 = 0x22B8;
constexpr ptrdiff_t off_3258 = 0x3258;
constexpr ptrdiff_t off_22E8 = 0x22E8;
constexpr ptrdiff_t off_1BB0 = 0x1BB0;
constexpr ptrdiff_t off_1BB8 = 0x1BB8;
constexpr ptrdiff_t off_2780 = 0x2780;
constexpr ptrdiff_t off_1CD8 = 0x1CD8;
constexpr ptrdiff_t off_2000 = 0x2000;
constexpr ptrdiff_t off_2008 = 0x2008;
constexpr ptrdiff_t off_3260 = 0x3260;
constexpr ptrdiff_t off_2290 = 0x2290;
constexpr ptrdiff_t off_2298 = 0x2298;
constexpr ptrdiff_t off_229C = 0x229C;
constexpr ptrdiff_t off_22A0 = 0x22A0;
constexpr ptrdiff_t off_22A8 = 0x22A8;
constexpr ptrdiff_t off_22B2 = 0x22B2;
constexpr ptrdiff_t off_2330 = 0x2330;
constexpr ptrdiff_t off_2338 = 0x2338;
constexpr ptrdiff_t off_25F0 = 0x25F0;
constexpr ptrdiff_t off_25F8 = 0x25F8;
constexpr ptrdiff_t off_2640 = 0x2640;
constexpr ptrdiff_t off_31F0 = 0x31F0;
constexpr ptrdiff_t off_3200 = 0x3200;
constexpr ptrdiff_t off_13A0 = 0x13A0;
constexpr ptrdiff_t off_2368 = 0x2368;
constexpr ptrdiff_t off_2EC0 = 0x2EC0;
constexpr ptrdiff_t off_2EC8 = 0x2EC8;
constexpr ptrdiff_t off_1460 = 0x1460;
constexpr ptrdiff_t off_1468 = 0x1468;
constexpr ptrdiff_t off_1470 = 0x1470;
constexpr ptrdiff_t off_3220 = 0x3220;
constexpr ptrdiff_t off_3240 = 0x3240;
constexpr ptrdiff_t off_26D0 = 0x26D0;
constexpr ptrdiff_t off_26D8 = 0x26D8;
constexpr ptrdiff_t off_26E0 = 0x26E0;
constexpr ptrdiff_t off_2700 = 0x2700;
constexpr ptrdiff_t off_1B10 = 0x1B10;
constexpr ptrdiff_t off_1D30 = 0x1D30;
constexpr ptrdiff_t off_22D0 = 0x22D0;
constexpr ptrdiff_t off_25C0 = 0x25C0;
constexpr ptrdiff_t off_2F00 = 0x2F00;
constexpr ptrdiff_t off_2F08 = 0x2F08;
constexpr ptrdiff_t off_2F10 = 0x2F10;
constexpr ptrdiff_t off_2F30 = 0x2F30;
constexpr ptrdiff_t off_2F64 = 0x2F64;
constexpr ptrdiff_t off_2F6C = 0x2F6C;
constexpr ptrdiff_t off_1A90 = 0x1A90;
constexpr ptrdiff_t off_2100 = 0x2100;
constexpr ptrdiff_t off_2F88 = 0x2F88;
constexpr ptrdiff_t off_2F98 = 0x2F98;
constexpr ptrdiff_t off_2FA8 = 0x2FA8;
constexpr ptrdiff_t off_2FB8 = 0x2FB8;
constexpr ptrdiff_t off_2FC8 = 0x2FC8;
constexpr ptrdiff_t off_2FD0 = 0x2FD0;
constexpr ptrdiff_t off_2FD4 = 0x2FD4;
constexpr ptrdiff_t off_3190 = 0x3190;
constexpr ptrdiff_t off_3180 = 0x3180;
constexpr ptrdiff_t off_3198 = 0x3198;
constexpr ptrdiff_t off_2040 = 0x2040;
constexpr ptrdiff_t off_2030 = 0x2030;
constexpr ptrdiff_t off_2050 = 0x2050;
constexpr ptrdiff_t off_2058 = 0x2058;
constexpr ptrdiff_t off_2038 = 0x2038;
constexpr ptrdiff_t off_31C0 = 0x31C0;
constexpr ptrdiff_t off_31C8 = 0x31C8;
constexpr ptrdiff_t off_2370 = 0x2370;
constexpr ptrdiff_t off_2C10 = 0x2C10;
constexpr ptrdiff_t off_2380 = 0x2380;
constexpr ptrdiff_t off_2388 = 0x2388;
constexpr ptrdiff_t off_23C0 = 0x23C0;
constexpr ptrdiff_t off_2C20 = 0x2C20;
constexpr ptrdiff_t off_2C30 = 0x2C30;
constexpr ptrdiff_t off_2C40 = 0x2C40;
constexpr ptrdiff_t off_2C60 = 0x2C60;
constexpr ptrdiff_t off_2C94 = 0x2C94;
constexpr ptrdiff_t off_2C9C = 0x2C9C;
constexpr ptrdiff_t off_2CB8 = 0x2CB8;
constexpr ptrdiff_t off_2CC8 = 0x2CC8;
constexpr ptrdiff_t off_2CD8 = 0x2CD8;
constexpr ptrdiff_t off_2CE8 = 0x2CE8;
constexpr ptrdiff_t off_2CF8 = 0x2CF8;
constexpr ptrdiff_t off_2D00 = 0x2D00;
constexpr ptrdiff_t off_2D04 = 0x2D04;
constexpr ptrdiff_t off_2D40 = 0x2D40;
constexpr ptrdiff_t off_2080 = 0x2080;
constexpr ptrdiff_t off_2090 = 0x2090;
constexpr ptrdiff_t off_20A0 = 0x20A0;
constexpr ptrdiff_t off_24E8 = 0x24E8;
constexpr ptrdiff_t off_24A0 = 0x24A0;
constexpr ptrdiff_t off_24A8 = 0x24A8;
constexpr ptrdiff_t off_24AC = 0x24AC;
constexpr ptrdiff_t off_24B0 = 0x24B0;
constexpr ptrdiff_t off_24B8 = 0x24B8;
constexpr ptrdiff_t off_24C2 = 0x24C2;
constexpr ptrdiff_t off_2790 = 0x2790;
constexpr ptrdiff_t off_23C8 = 0x23C8;
constexpr ptrdiff_t off_2BF0 = 0x2BF0;
constexpr ptrdiff_t off_23E0 = 0x23E0;
constexpr ptrdiff_t off_2678 = 0x2678;
constexpr ptrdiff_t off_2658 = 0x2658;
constexpr ptrdiff_t off_2650 = 0x2650;
constexpr ptrdiff_t off_2668 = 0x2668;
constexpr ptrdiff_t off_2670 = 0x2670;
constexpr ptrdiff_t off_24D4 = 0x24D4;
constexpr ptrdiff_t off_24D8 = 0x24D8;
constexpr ptrdiff_t off_3210 = 0x3210;
constexpr ptrdiff_t off_24E0 = 0x24E0;
constexpr ptrdiff_t off_24EA = 0x24EA;
constexpr ptrdiff_t off_2468 = 0x2468;
constexpr ptrdiff_t off_2448 = 0x2448;
constexpr ptrdiff_t off_23D0 = 0x23D0;
constexpr ptrdiff_t off_2660 = 0x2660;
constexpr ptrdiff_t off_23D8 = 0x23D8;
constexpr ptrdiff_t off_2450 = 0x2450;
constexpr ptrdiff_t off_2460 = 0x2460;
constexpr ptrdiff_t off_2440 = 0x2440;
constexpr ptrdiff_t off_27B0 = 0x27B0;
constexpr ptrdiff_t off_27C0 = 0x27C0;
constexpr ptrdiff_t off_27D0 = 0x27D0;
constexpr ptrdiff_t off_27E0 = 0x27E0;
constexpr ptrdiff_t off_2888 = 0x2888;
constexpr ptrdiff_t off_2800 = 0x2800;
constexpr ptrdiff_t off_2808 = 0x2808;
constexpr ptrdiff_t off_2834 = 0x2834;
constexpr ptrdiff_t off_283C = 0x283C;
constexpr ptrdiff_t off_2858 = 0x2858;
constexpr ptrdiff_t off_2868 = 0x2868;
constexpr ptrdiff_t off_2878 = 0x2878;
constexpr ptrdiff_t off_2898 = 0x2898;
constexpr ptrdiff_t off_28A0 = 0x28A0;
constexpr ptrdiff_t off_28A4 = 0x28A4;
constexpr ptrdiff_t off_28E0 = 0x28E0;
constexpr ptrdiff_t off_28A8 = 0x28A8;
constexpr ptrdiff_t off_2910 = 0x2910;
constexpr ptrdiff_t off_2458 = 0x2458;
constexpr ptrdiff_t off_28E8 = 0x28E8;
constexpr ptrdiff_t off_2918 = 0x2918;
constexpr ptrdiff_t off_2948 = 0x2948;
constexpr ptrdiff_t off_2970 = 0x2970;
constexpr ptrdiff_t off_27B8 = 0x27B8;
constexpr ptrdiff_t off_20C8 = 0x20C8;
constexpr ptrdiff_t off_2308 = 0x2308;
constexpr ptrdiff_t off_2300 = 0x2300;
constexpr ptrdiff_t off_1490 = 0x1490;
constexpr ptrdiff_t off_1FE0 = 0x1FE0;
constexpr ptrdiff_t off_1050 = 0x1050;
constexpr ptrdiff_t off_1D40 = 0x1D40;
constexpr ptrdiff_t off_18B0 = 0x18B0;
constexpr ptrdiff_t off_18C0 = 0x18C0;
constexpr ptrdiff_t off_18D0 = 0x18D0;
constexpr ptrdiff_t off_18E0 = 0x18E0;
constexpr ptrdiff_t off_18F0 = 0x18F0;
constexpr ptrdiff_t off_1030 = 0x1030;
constexpr ptrdiff_t off_1040 = 0x1040;
constexpr ptrdiff_t off_3108 = 0x3108;
constexpr ptrdiff_t off_2110 = 0x2110;
constexpr ptrdiff_t off_2120 = 0x2120;
constexpr ptrdiff_t off_2130 = 0x2130;
constexpr ptrdiff_t off_24C8 = 0x24C8;
constexpr ptrdiff_t off_24D0 = 0x24D0;
constexpr ptrdiff_t off_2C18 = 0x2C18;
constexpr ptrdiff_t off_2D08 = 0x2D08;
constexpr ptrdiff_t off_28F0 = 0x28F0;

constexpr uintptr_t addr_129C9BB8 = 0x129C9BB8;
constexpr uintptr_t addr_F0922E0 = 0xF0922E0;
constexpr uintptr_t addr_EF40E10 = 0xEF40E10;
constexpr uintptr_t addr_129C9888 = 0x129C9888;
constexpr uintptr_t addr_129C9BD0 = 0x129C9BD0;
constexpr uintptr_t addr_128767C8 = 0x128767C8;
constexpr uintptr_t addr_128C1A5A = 0x128C1A5A;
constexpr uintptr_t addr_129C9BC8 = 0x129C9BC8;
constexpr uintptr_t addr_129C9BE0 = 0x129C9BE0;
constexpr uintptr_t addr_129C9BD8 = 0x129C9BD8;
constexpr uintptr_t addr_129C9BF0 = 0x129C9BF0;
constexpr uintptr_t addr_129C9BE8 = 0x129C9BE8;
constexpr uintptr_t addr_129C9C00 = 0x129C9C00;
constexpr uintptr_t addr_129C9BF8 = 0x129C9BF8;
constexpr uintptr_t addr_129C9C10 = 0x129C9C10;
constexpr uintptr_t addr_129C9C08 = 0x129C9C08;
constexpr uintptr_t addr_129C9C20 = 0x129C9C20;
constexpr uintptr_t addr_129C9C18 = 0x129C9C18;
constexpr uintptr_t addr_129C95E0 = 0x129C95E0;
constexpr uintptr_t addr_129C95E8 = 0x129C95E8;
constexpr uintptr_t addr_F44AEDC = 0xF44AEDC;
constexpr uintptr_t addr_129C9F40 = 0x129C9F40;
constexpr uintptr_t addr_12ADF818 = 0x12ADF818;
constexpr uintptr_t addr_F25CBB0 = 0xF25CBB0;
constexpr uintptr_t addr_12ADFA48 = 0x12ADFA48;
constexpr uintptr_t addr_12ADFA40 = 0x12ADFA40;
constexpr uintptr_t addr_12AE0DC0 = 0x12AE0DC0;
constexpr uintptr_t addr_127D21E0 = 0x127D21E0;
constexpr uintptr_t addr_129C9E98 = 0x129C9E98;
constexpr uintptr_t addr_129C9F58 = 0x129C9F58;
constexpr uintptr_t addr_F5427D1 = 0xF5427D1;
constexpr uintptr_t addr_129C9F48 = 0x129C9F48;
constexpr uintptr_t addr_1233E1A8 = 0x1233E1A8;
constexpr uintptr_t addr_F99FFA0 = 0xF99FFA0;
constexpr uintptr_t addr_F5427E4 = 0xF5427E4;
constexpr uintptr_t addr_129C98A8 = 0x129C98A8;
constexpr uintptr_t addr_F25C660 = 0xF25C660;
constexpr uintptr_t addr_EFCA580 = 0xEFCA580;
constexpr uintptr_t addr_F25C640 = 0xF25C640;
constexpr uintptr_t addr_129C9F60 = 0x129C9F60;

inline uint8_t* frame(uintptr_t rbp) { return reinterpret_cast<uint8_t*>(rbp); }

inline uint32_t read_tls_cookie(uint32_t tls_index) {
    uintptr_t gs_base = __readgsqword(0x58);
    return *reinterpret_cast<uint32_t*>(gs_base + tls_index * 8 + 4);
}

inline void refcount_inc(uintptr_t ptr) {
    if (ptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(ptr + 8));
    }
}

static inline void sub_55f1450_chunk_c07(ChunkState_55f1450_c07& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;

    uint32_t eax = 0, ecx = 0, edx = 0, esi = 0, edi = 0, ebx = 0;
    uint8_t al = 0;
    float xmm0_f = 0.0f, xmm1_f = 0.0f, xmm7_f = 0.0f, xmm8_f = 0.0f, xmm9_f = 0.0f;
    float xmm11_f = 0.0f;
    double xmm0_d = 0.0, xmm1_d = 0.0, xmm10_d = 0.0, xmm8_d = 0.0, xmm6_d = 0.0;
    __m128 xmm0_vec = {}, xmm1_vec = {}, xmm2_vec = {}, xmm3_vec = {};
    __m128 xmm6_vec = {}, xmm7_vec = {}, xmm8_vec = {}, xmm9_vec = {};
    __m128 xmm12_vec = {}, xmm13_vec = {}, xmm14_vec = {};
    __m128i xmm15_si = _mm_setzero_si128();
    uint32_t divisor = 0, quotient = 0, remainder = 0;

    uint8_t* f = frame(rbp);
    uintptr_t rsp = rbp - 0x80;

    // 0x55fb975..0x55fb9a9
    rax = *reinterpret_cast<uintptr_t*>(addr_129C9BB8);
    *reinterpret_cast<uintptr_t*>(f + off_2EF0) = rax;
    f[off_2EF8] = 0;
    xmm9_vec = _mm_shuffle_ps(*reinterpret_cast<__m128*>(addr_F0922E0), *reinterpret_cast<__m128*>(addr_F0922E0), 0x30);
    xmm7_vec = _mm_shuffle_ps(xmm9_vec, xmm9_vec, 0x84);
    xmm6_vec = _mm_shuffle_ps(*reinterpret_cast<__m128*>(addr_EF40E10), *reinterpret_cast<__m128*>(addr_EF40E10), 0x30);
    xmm8_vec = _mm_shuffle_ps(xmm6_vec, xmm6_vec, 0x84);
    xmm8_vec = _mm_add_ps(xmm8_vec, xmm7_vec);
    *reinterpret_cast<__m128*>(f + off_27A0) = xmm8_vec;

    // 0x55fb9b1..0x55fb9e4
    *reinterpret_cast<uint64_t*>(f + off_2C00) = 1;
    rax = rbp + off_27A0;
    *reinterpret_cast<uintptr_t*>(f + off_2C08) = rax;
    rcx = rbp + off_22F8;
    rdx = rbp + off_2EF0;
    r8 = rbp + off_2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fb9e5..0x55fb9f3
    f[off_1590] = 0;
    f[off_22B8] = 0;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3258);
    eax = static_cast<int8_t>(*reinterpret_cast<uint8_t*>(rcx + 0xCA5));
    xmm0_f = static_cast<float>(eax);
    eax = static_cast<int8_t>(*reinterpret_cast<uint8_t*>(rcx + 0xCD0));
    xmm1_f = static_cast<float>(eax);

    // 0x55fba10..0x55fba73
    rax = *reinterpret_cast<uintptr_t*>(addr_129C9888);
    *reinterpret_cast<uintptr_t*>(f + off_2EF0) = rax;
    f[off_2EF8] = 0;
    *reinterpret_cast<float*>(f + off_27A0) = xmm1_f;
    *reinterpret_cast<float*>(f + off_27A4) = xmm0_f;
    *reinterpret_cast<uint64_t*>(f + off_27A8) = 0;
    *reinterpret_cast<uint64_t*>(f + off_2C00) = 1;
    rax = rbp + off_27A0;
    *reinterpret_cast<uintptr_t*>(f + off_2C08) = rax;
    rcx = rbp + off_22F8;
    rdx = rbp + off_2EF0;
    r8 = rbp + off_2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fba74..0x55fbab8
    rax = *reinterpret_cast<uintptr_t*>(f + off_3258);
    if (*reinterpret_cast<uint8_t*>(rax + 0xCD0) != 1) {
        goto L_0x55fd8e0;
    }
    rax = *reinterpret_cast<uintptr_t*>(rax + 0xD78);
    *reinterpret_cast<__m128i*>(f + off_1BB0) = xmm15_si;
    rdx = *reinterpret_cast<uintptr_t*>(f + off_22E8);
    rcx = *reinterpret_cast<uintptr_t*>(rax + rdx + 8);
    rax += rdx;
    if (rcx == 0) {
        goto L_0x55fbab6;
    }
    refcount_inc(rcx);
    rdx = *reinterpret_cast<uintptr_t*>(rax + 8);
    goto L_0x55fbab8;
L_0x55fbab6:
    rdx = 0;
L_0x55fbab8:
    rcx = *reinterpret_cast<uintptr_t*>(rax);
    *reinterpret_cast<uintptr_t*>(f + off_1BB0) = rcx;
    *reinterpret_cast<uintptr_t*>(f + off_1BB8) = rdx;

    // 0x55fbac9..0x55fbb7b
    rax = *reinterpret_cast<uintptr_t*>(f + off_3258);
    r9 = *reinterpret_cast<uintptr_t*>(rax + 0xE98);
    rax = *reinterpret_cast<uintptr_t*>(f + off_2780);
    *reinterpret_cast<uintptr_t*>(f + off_27A0) = rax;
    rdx = *reinterpret_cast<uintptr_t*>(f + off_1CD8);
    r8 = rbp + off_27A0;
    sub_bc7ba60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fbaf9..0x55fbb1e
    eax = *reinterpret_cast<uint32_t*>(addr_129C9BD0);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    if (eax > read_tls_cookie(ecx)) {
        goto L_0x5637a70;
    }
    rcx = *reinterpret_cast<uintptr_t*>(f + off_1BB0);
    eax = *reinterpret_cast<uint8_t*>(rcx + 0x20);
    *reinterpret_cast<__m128i*>(f + off_2000) = xmm15_si;
    al = static_cast<uint8_t>(eax);
    if (al != 1) {
        goto L_0x55fbb4d;
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
    if (rax == 0) {
        goto L_0x55fbb51;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
    goto L_0x55fbb57;
L_0x55fbb4d:
    rax = 0;
    goto L_0x55fbb55;
L_0x55fbb51:
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
L_0x55fbb55:
    rcx = 0;
L_0x55fbb57:
    *reinterpret_cast<uintptr_t*>(f + off_2000) = rax;
    *reinterpret_cast<uintptr_t*>(f + off_2008) = rcx;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3260);
    rdx = rcx;
    r8 = rbp + off_2000;
    sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fbb7c..0x55fbbc7
    ecx = *reinterpret_cast<uint16_t*>(addr_128C1A5A);
    rdx = *reinterpret_cast<uintptr_t*>(addr_129C9BC8);
    *reinterpret_cast<uintptr_t*>(f + off_2290) = rdx;
    *reinterpret_cast<uint16_t*>(f + off_2298) = static_cast<uint16_t>(ecx);
    *reinterpret_cast<uint32_t*>(f + off_229C) = 8;
    f[off_22A0] = 0;
    *reinterpret_cast<uintptr_t*>(f + off_22A8) = rax;
    f[off_22B2] = 0;
    if (f[off_22B8] != 0) {
        goto L_0x55fbbc7;
    }
    f[off_22B8] = 1;
L_0x55fbbc7:
    rcx = *reinterpret_cast<uintptr_t*>(f + off_1BB0);
    eax = *reinterpret_cast<uint8_t*>(rcx + 0x38);
    *reinterpret_cast<__m128i*>(f + off_2330) = xmm15_si;
    al = static_cast<uint8_t>(eax);
    if (al != 1) {
        goto L_0x55fbbf6;
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x30);
    if (rax == 0) {
        goto L_0x55fbbfa;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x28);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x30);
    goto L_0x55fbc00;
L_0x55fbbf6:
    rax = 0;
    goto L_0x55fbbfe;
L_0x55fbbfa:
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x28);
L_0x55fbbfe:
    rcx = 0;
L_0x55fbc00:
    *reinterpret_cast<uintptr_t*>(f + off_2330) = rax;
    *reinterpret_cast<uintptr_t*>(f + off_2338) = rcx;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3260);
    rdx = rcx;
    r8 = rbp + off_2330;
    sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uintptr_t*>(f + off_3210) = rax;

    // 0x55fbc2b..0x55fbcfc
    eax = *reinterpret_cast<uint32_t*>(addr_129C9BE0);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    if (eax > read_tls_cookie(ecx)) {
        goto L_0x5637ae7;
    }
    eax = *reinterpret_cast<uint16_t*>(addr_128C1A5A);
    *reinterpret_cast<uint16_t*>(f + off_2BF0) = static_cast<uint16_t>(eax);
    rax = *reinterpret_cast<uintptr_t*>(addr_129C9BD8);
    *reinterpret_cast<uintptr_t*>(f + off_2790) = rax;
    eax = *reinterpret_cast<uint32_t*>(addr_129C9BF0);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    if (eax > read_tls_cookie(ecx)) {
        goto L_0x5637b5e;
    }
    rsi = *reinterpret_cast<uint16_t*>(addr_128C1A5A);
    rdi = *reinterpret_cast<uintptr_t*>(addr_129C9BE8);
    rcx = *reinterpret_cast<uintptr_t*>(f + off_1BB0);
    eax = *reinterpret_cast<uint8_t*>(rcx + 0x50);
    *reinterpret_cast<__m128i*>(f + off_25F0) = xmm15_si;
    al = static_cast<uint8_t>(eax);
    if (al != 1) {
        goto L_0x55fbcce;
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    if (rax == 0) {
        goto L_0x55fbcd2;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x40);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x48);
    goto L_0x55fbcd8;
L_0x55fbcce:
    rax = 0;
    goto L_0x55fbcd6;
L_0x55fbcd2:
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x40);
L_0x55fbcd6:
    rcx = 0;
L_0x55fbcd8:
    *reinterpret_cast<uintptr_t*>(f + off_25F0) = rax;
    *reinterpret_cast<uintptr_t*>(f + off_25F8) = rcx;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3260);
    rdx = rcx;
    r8 = rbp + off_25F0;
    sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uintptr_t*>(f + off_2640) = rax;

    // 0x55fbd03..0x55fbd84
    eax = *reinterpret_cast<uint32_t*>(addr_129C9C00);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    if (eax > read_tls_cookie(ecx)) {
        goto L_0x5637bd5;
    }
    r15 = *reinterpret_cast<uint16_t*>(addr_128C1A5A);
    r12 = *reinterpret_cast<uintptr_t*>(addr_129C9BF8);
    rbx = *reinterpret_cast<uintptr_t*>(f + off_1BB0);
    eax = *reinterpret_cast<uint32_t*>(addr_129C9C10);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    if (eax > read_tls_cookie(ecx)) {
        goto L_0x5637c4c;
    }
    xmm0_f = static_cast<float>(*reinterpret_cast<uint32_t*>(rbx + 8));
    xmm1_d = *reinterpret_cast<double*>(rbx);
    xmm1_f = static_cast<float>(xmm1_d);
    rax = *reinterpret_cast<uintptr_t*>(addr_129C9C08);
    *reinterpret_cast<uintptr_t*>(f + off_2EF0) = rax;
    f[off_2EF8] = 0;
    *reinterpret_cast<float*>(f + off_27A0) = xmm1_f;
    *reinterpret_cast<float*>(f + off_27A8) = xmm0_f;
    *reinterpret_cast<uint32_t*>(f + off_27AC) = 0;
    *reinterpret_cast<uint64_t*>(f + off_2C00) = 1;
    rax = rbp + off_27A0;
    *reinterpret_cast<uintptr_t*>(f + off_2C08) = rax;
    rcx = rbp + off_22F8;
    rdx = rbp + off_2EF0;
    r8 = rbp + off_2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fbdd1..0x55fbe54
    eax = *reinterpret_cast<uint32_t*>(addr_129C9C20);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    if (eax > read_tls_cookie(ecx)) {
        goto L_0x5637cc3;
    }
    rax = *reinterpret_cast<uintptr_t*>(addr_129C9C18);
    *reinterpret_cast<uintptr_t*>(f + off_2EF0) = rax;
    f[off_2EF8] = 0;
    rax = *reinterpret_cast<uintptr_t*>(f + off_3258);
    xmm0_d = *reinterpret_cast<double*>(rax + 0xC98);
    *reinterpret_cast<double*>(f + off_27A0) = xmm0_d;
    *reinterpret_cast<uint64_t*>(f + off_2C00) = 1;
    rax = rbp + off_27A0;
    *reinterpret_cast<uintptr_t*>(f + off_2C08) = rax;
    rcx = rbp + off_22F8;
    rdx = rbp + off_2EF0;
    r8 = rbp + off_2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fbe55..0x55fbf03
    *reinterpret_cast<uintptr_t*>(f + off_31F0) = rdi;
    *reinterpret_cast<uint16_t*>(f + off_3200) = static_cast<uint16_t>(rsi);
    rsi = *reinterpret_cast<uintptr_t*>(f + off_13A0);
    rcx = *reinterpret_cast<uintptr_t*>(f + off_2368);
    rsi += rcx;
    rax = *reinterpret_cast<uintptr_t*>(addr_129C95E0);
    r13 = rax + rcx;
    if (rax == *reinterpret_cast<uintptr_t*>(addr_129C95E8)) {
        r13 = rsi;
    }
    r8 = *reinterpret_cast<uintptr_t*>(f + off_3258);
    if (*reinterpret_cast<uint8_t*>(r8 + 0xCA4) != 1) {
        goto L_0x55fbec6;
    }
    eax = *reinterpret_cast<uint32_t*>(rbx + 0x5C);
    rcx = eax + eax * 2;
    rdx = addr_F44AEDC;
    xmm10_d = *reinterpret_cast<double*>(rdx + rcx * 4);
    xmm11_f = *reinterpret_cast<float*>(rdx + rcx * 4 + 8);
    eax++;
    edx = 0;
    divisor = *reinterpret_cast<uint32_t*>(r8 + 0xCA0);
    quotient = eax / divisor;
    remainder = eax % divisor;
    *reinterpret_cast<uint32_t*>(rbx + 0x5C) = remainder;
    goto L_0x55fbece;
L_0x55fbec6:
    xmm10_d = 0.0;
    xmm11_f = 0.0f;
L_0x55fbece:
    rax = *reinterpret_cast<uintptr_t*>(f + off_22F8);
    *reinterpret_cast<uintptr_t*>(f + off_26D0) = rax;
    rax = rbp + off_26D8;
    *reinterpret_cast<__m128i*>(rax) = xmm15_si;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2308);
    if (rax == 0) {
        goto L_0x55fbf01;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(f + off_2308);
    goto L_0x55fbf03;
L_0x55fbf01:
    rax = 0;
L_0x55fbf03:
    rcx = *reinterpret_cast<uintptr_t*>(f + off_2300);
    *reinterpret_cast<uintptr_t*>(f + off_26D8) = rcx;
    *reinterpret_cast<uintptr_t*>(f + off_26E0) = rax;
    rax = rbp + off_26D8;
    *reinterpret_cast<__m128i*>(rax + 0x10) = xmm15_si;
    *reinterpret_cast<uint64_t*>(rax + 0x20) = 0;
    f[off_2700] = 1;

    // 0x55fbf34..0x55fbf85
    rax = *reinterpret_cast<uintptr_t*>(addr_129C98A8);
    *reinterpret_cast<uintptr_t*>(f + off_2EF0) = rax;
    f[off_2EF8] = 0;
    *reinterpret_cast<__m128i*>(f + off_27A0) = xmm15_si;
    *reinterpret_cast<uint64_t*>(f + off_2C00) = 1;
    rax = reinterpret_cast<uintptr_t>(f + off_27A0);
    *reinterpret_cast<uintptr_t*>(f + off_2C08) = rax;
    rcx = reinterpret_cast<uintptr_t>(f + off_26D0);
    rdx = reinterpret_cast<uintptr_t>(f + off_2EF0);
    r8 = reinterpret_cast<uintptr_t>(f + off_2C00);
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0x55fbf85 nop
    rax = *reinterpret_cast<uintptr_t*>(f + off_26D0);
    *reinterpret_cast<uintptr_t*>(f + off_1460) = rax;
    rax = reinterpret_cast<uintptr_t>(f + off_1468);
    *reinterpret_cast<__m128i*>(rax) = xmm15_si;
    rax = *reinterpret_cast<uintptr_t*>(f + off_26E0);
    *reinterpret_cast<uintptr_t*>(f + off_3220) = rsi;
    *reinterpret_cast<uintptr_t*>(f + off_3240) = rbx;
    if (rax == 0) {
        goto L_0x55fbfc7;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(f + off_26E0);
    goto L_0x55fbfc9;
L_0x55fbfc7:
    rax = 0;
L_0x55fbfc9:
    rcx = *reinterpret_cast<uintptr_t*>(f + off_26D8);
    *reinterpret_cast<uintptr_t*>(f + off_1468) = rcx;
    *reinterpret_cast<uintptr_t*>(f + off_1470) = rax;
    rax = reinterpret_cast<uintptr_t>(f + off_1468);
    *reinterpret_cast<__m128i*>(rax + 0x10) = xmm15_si;
    *reinterpret_cast<uint64_t*>(rax + 0x20) = 0;
    f[off_1490] = 1;
    rax = *reinterpret_cast<uintptr_t*>(f + off_3258);
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0xF0);
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0xF8);
    rax = *reinterpret_cast<uintptr_t*>(f + off_1BB0);
    r14 = *reinterpret_cast<uint8_t*>(rax + 0x58);
    rax = *reinterpret_cast<uintptr_t*>(f + off_1FE0);
    xmm9_f = *reinterpret_cast<float*>(rax + 0x94);
    xmm8_d = *reinterpret_cast<double*>(rax + 0x8C);
    xmm6_d = *reinterpret_cast<double*>(rax + 0x80);
    xmm7_f = *reinterpret_cast<float*>(rax + 0x88);
    eax = *reinterpret_cast<uint32_t*>(addr_129C9F40);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    if (eax > *reinterpret_cast<int32_t*>(rcx + 4)) {
        goto L_0x5637d3a;
    }
    // 0x55fc069..0x55fc088
    eax = *reinterpret_cast<uint32_t*>(addr_12ADF818);
    eax--;
    if (eax > 9) {
        goto L_0x55fc113;
    }
    rcx = addr_F25CBB0;
    rax = *reinterpret_cast<int32_t*>(rcx + rax * 4);
    rax += rcx;
    // 0x55fc088  jmp rax
    switch (eax) {
        case 0: goto L_0x55fc08a;
        case 1: goto L_0x55fc0ba;
        case 2: goto L_0x55fc0c1;
        case 3: goto L_0x55fc0c8;
        case 4: goto L_0x55fc0f6;
        case 5: goto L_0x55fc10c;
        case 6: goto L_0x55fc113;
        case 7: goto L_0x55fc11a;
        default: goto L_0x55fc113;
    }
L_0x55fc08a:
    rcx = *reinterpret_cast<uintptr_t*>(addr_12ADFA48);
    eax = 3;
    if (rcx > 0x64) goto L_0x55fc132;
    eax = 2;
    if (rcx > 0x62) goto L_0x55fc132;
    if (rcx > 0x51) {
        eax = 0xD;
        goto L_0x55fc0eb;
    }
L_0x55fc0eb:
    ecx = 1;
    if (rcx >= 0xA000) eax = 0;
    if (rcx >= 0xB000) eax = ecx;
    goto L_0x55fc132;
L_0x55fc0ba:
    eax = 0xB;
    goto L_0x55fc132;
L_0x55fc0c1:
    eax = 0xC;
    goto L_0x55fc132;
L_0x55fc0c8:
    rcx = *reinterpret_cast<uintptr_t*>(addr_12ADFA40);
    if (rcx < 0xA000) eax = 0xD;
    else eax = 0;
    if (rcx >= 0xB000) eax = 1;
    goto L_0x55fc132;
L_0x55fc0f6:
    if (*reinterpret_cast<uintptr_t*>(addr_12ADFA40) < 0x1AE) eax = 7;
    else eax = 6;
    goto L_0x55fc132;
L_0x55fc10c:
    eax = 0xA;
    goto L_0x55fc132;
L_0x55fc113:
    eax = 0xD;
    goto L_0x55fc132;
L_0x55fc11a:
    eax = 0;
    if (*reinterpret_cast<uintptr_t*>(addr_12ADFA40) < 0x136) eax = 1;
    eax = eax * 4 + eax;
    eax += 8;
    goto L_0x55fc132;
L_0x55fc132:
    ecx = *reinterpret_cast<uint32_t*>(addr_12AE0DC0);
    rdx = addr_127D21E0;
    eax = *reinterpret_cast<uint32_t*>(rdx + rax * 4);
    if (ecx < eax) eax = ecx;
    rbx = addr_129C9E98;
    if (eax <= 0x1FF) {
        ebx = 0x38; rbx = ebx;
        if (eax <= 0xFF) {
            ebx = 0x70; rbx = ebx;
            if (eax < 0x80) goto L_0x55fd55c;
        }
        rax = addr_129C9E98;
        rbx += rax;
    }
    // 0x55fc17b..0x55fc19a
    eax = *reinterpret_cast<uint32_t*>(addr_129C9F58);
    ecx = *reinterpret_cast<uint32_t*>(addr_128767C8);
    rdx = *reinterpret_cast<uintptr_t*>(__readgsqword(0x58));
    rcx = *reinterpret_cast<uintptr_t*>(rdx + rcx * 8);
    if (eax > *reinterpret_cast<int32_t*>(rcx + 4)) {
        goto L_0x5637eba;
    }
    // 0x55fc1a0..0x55fc213
    *reinterpret_cast<float*>(f + off_1B10) = xmm9_f;
    *reinterpret_cast<__m128*>(f + off_1D30) = xmm8_vec;
    *reinterpret_cast<float*>(f + off_22D0) = xmm7_f;
    *reinterpret_cast<__m128*>(f + off_25C0) = xmm6_vec;
    *reinterpret_cast<__m128i*>(f + off_27A0) = xmm15_si;
    rax = addr_F5427D1;
    *reinterpret_cast<uintptr_t*>(f + off_2C00) = rax;
    *reinterpret_cast<uint64_t*>(f + off_2C08) = 0x12;
    rax = reinterpret_cast<uintptr_t>(f + off_27A0);
    *reinterpret_cast<uintptr_t*>(rsp + 0x28) = rax;
    rax = reinterpret_cast<uintptr_t>(f + off_2C00);
    *reinterpret_cast<uintptr_t*>(rsp + 0x20) = rax;
    rcx = rsi;
    rdx = reinterpret_cast<uintptr_t>(f + off_2EC0);
    r8 = addr_129C9F48;
    r9 = rdi;
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x55fc213 nop
    rax = *reinterpret_cast<uintptr_t*>(f + off_3220);
    xmm7_vec = *reinterpret_cast<__m128*>(rax + 0x58);
    xmm8_vec = *reinterpret_cast<__m128*>(rax + 0x68);
    xmm12_vec = *reinterpret_cast<__m128*>(rax + 0x78);
    xmm13_vec = *reinterpret_cast<__m128*>(rax + 0x88);
    xmm14_vec = *reinterpret_cast<__m128*>(rax + 0x18);
    xmm6_vec = *reinterpret_cast<__m128*>(rax + 0x28);
    xmm9_vec = *reinterpret_cast<__m128*>(rax + 0x38);
    xmm0_vec = *reinterpret_cast<__m128*>(rax + 0x48);
    *reinterpret_cast<__m128*>(f + off_1050) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x58);
    *reinterpret_cast<__m128*>(f + off_1D40) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x68);
    *reinterpret_cast<__m128*>(f + off_18B0) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x78);
    *reinterpret_cast<__m128*>(f + off_18C0) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x88);
    *reinterpret_cast<__m128*>(f + off_18D0) = xmm0_vec;
    rdx = r13 + 0x18;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x18);
    *reinterpret_cast<__m128*>(f + off_18E0) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x28);
    *reinterpret_cast<__m128*>(f + off_18F0) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x38);
    *reinterpret_cast<__m128*>(f + off_1030) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(r13 + 0x48);
    *reinterpret_cast<__m128*>(f + off_1040) = xmm0_vec;
    rcx = reinterpret_cast<uintptr_t>(f + off_2100);
    sub_ab49c0(reinterpret_cast<void*>(rcx));
    // 0x55fc2bd nop
    *reinterpret_cast<__m128i*>(f + off_2EF0) = xmm15_si;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2EC8);
    if (rax == 0) {
        goto L_0x55fc2e0;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(f + off_2EC8);
    goto L_0x55fc2e2;
L_0x55fc2e0:
    rax = 0;
L_0x55fc2e2:
    rcx = *reinterpret_cast<uintptr_t*>(f + off_2EC0);
    *reinterpret_cast<uintptr_t*>(f + off_2EF0) = rcx;
    *reinterpret_cast<uintptr_t*>(f + off_2EF8) = rax;
    rax = *reinterpret_cast<uintptr_t*>(f + off_1460);
    *reinterpret_cast<uintptr_t*>(f + off_2F00) = rax;
    rax = reinterpret_cast<uintptr_t>(f + off_3108);
    *reinterpret_cast<__m128i*>(rax - 0x200) = xmm15_si;
    rax = *reinterpret_cast<uintptr_t*>(f + off_1470);
    if (rax == 0) {
        goto L_0x55fc32e;
    }
    refcount_inc(rax);
    rax = *reinterpret_cast<uintptr_t*>(f + off_1470);
    goto L_0x55fc330;
L_0x55fc32e:
    rax = 0;
L_0x55fc330:
    rcx = *reinterpret_cast<uintptr_t*>(f + off_1468);
    *reinterpret_cast<uintptr_t*>(f + off_2F08) = rcx;
    *reinterpret_cast<uintptr_t*>(f + off_2F10) = rax;
    rdx = reinterpret_cast<uintptr_t>(f + off_3108);
    *reinterpret_cast<__m128i*>(rdx - 0x1F0) = xmm15_si;
    *reinterpret_cast<uint64_t*>(rdx - 0x1E0) = 0;
    f[off_2F30] = 1;
    rax = *reinterpret_cast<uintptr_t*>(f + off_1CD8);
    xmm0_vec = *reinterpret_cast<__m128*>(rax);
    xmm1_vec = *reinterpret_cast<__m128*>(rax + 0x10);
    xmm2_vec = *reinterpret_cast<__m128*>(rax + 0x1C);
    *reinterpret_cast<__m128*>(rdx - 0x1B4) = xmm2_vec;
    *reinterpret_cast<__m128*>(rdx - 0x1C0) = xmm1_vec;
    *reinterpret_cast<__m128*>(rdx - 0x1D0) = xmm0_vec;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3258);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0xCB8);
    *reinterpret_cast<uintptr_t*>(f + off_2F64) = rax;
    eax = *reinterpret_cast<uint32_t*>(rcx + 0xCC0);
    *reinterpret_cast<uint32_t*>(f + off_2F6C) = eax;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_1A90);
    eax = *reinterpret_cast<uint32_t*>(rcx + 8);
    *reinterpret_cast<uint32_t*>(rdx - 0x190) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    *reinterpret_cast<uintptr_t*>(rdx - 0x198) = rax;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3240);
    eax = *reinterpret_cast<uint32_t*>(rcx + 8);
    *reinterpret_cast<uint32_t*>(rdx - 0x184) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    *reinterpret_cast<uintptr_t*>(rdx - 0x18C) = rax;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2100);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2110);
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_2120);
    xmm3_vec = *reinterpret_cast<__m128*>(f + off_2130);
    *reinterpret_cast<__m128*>(f + off_2F88) = xmm0_vec;
    *reinterpret_cast<__m128*>(f + off_2F98) = xmm1_vec;
    *reinterpret_cast<__m128*>(f + off_2FA8) = xmm2_vec;
    *reinterpret_cast<__m128*>(f + off_2FB8) = xmm3_vec;
    *reinterpret_cast<double*>(f + off_2FC8) = xmm10_d;
    *reinterpret_cast<float*>(f + off_2FD0) = xmm11_f;
    f[off_2FD4] = static_cast<uint8_t>(r14);
    *reinterpret_cast<__m128i*>(f + off_3190) = xmm15_si;
    *reinterpret_cast<__m128i*>(f + off_3180) = xmm15_si;
    rcx = *reinterpret_cast<uintptr_t*>(addr_1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    edx = 0x20;
    rsi = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
    if (rsi == 0) {
        goto L_0x5633649;
    }
    *reinterpret_cast<uintptr_t*>(f + off_3180) = rsi;
    *reinterpret_cast<uint64_t*>(f + off_3190) = 0x15;
    *reinterpret_cast<uint64_t*>(f + off_3198) = 0x1F;
    xmm0_vec = *reinterpret_cast<__m128*>(addr_F5427E4);
    *reinterpret_cast<__m128*>(rsi) = xmm0_vec;
    rax = 0x73776F6461685364;
    *reinterpret_cast<uint64_t*>(rsi + 0xD) = rax;
    *reinterpret_cast<uint8_t*>(rsi + 0x15) = 0;
    *reinterpret_cast<__m128i*>(f + off_2040) = xmm15_si;
    *reinterpret_cast<__m128i*>(f + off_2030) = xmm15_si;
    *reinterpret_cast<uint64_t*>(f + off_2050) = 0xF;
    *reinterpret_cast<uint64_t*>(f + off_2058) = 0;
    edx = 0x15;
    rcx = reinterpret_cast<uintptr_t>(f + off_2038);
    r9 = addr_F5427E4;
    sub_9d6d0(reinterpret_cast<void*>(rcx), nullptr, nullptr, reinterpret_cast<void*>(r9));
    // 0x55fc4e4 nop
    rax = 0x989445A07245EE08;
    *reinterpret_cast<uint64_t*>(f + off_2030) = rax;
    if (*reinterpret_cast<uint64_t*>(f + off_3198) >= 0x10) {
        rax = *reinterpret_cast<uintptr_t*>(f + off_3180);
    } else {
        rax = reinterpret_cast<uintptr_t>(f + off_3180);
    }
    rcx = *reinterpret_cast<uint64_t*>(f + off_3190);
    *reinterpret_cast<uintptr_t*>(f + off_31C0) = rax;
    *reinterpret_cast<uint64_t*>(f + off_31C8) = rcx;
    rcx = reinterpret_cast<uintptr_t>(f + off_2370);
    rdx = reinterpret_cast<uintptr_t>(f + off_31C0);
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x55fc536 nop
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2370);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2380);
    *reinterpret_cast<__m128*>(f + off_2C10) = xmm1_vec;
    *reinterpret_cast<__m128*>(f + off_2C00) = xmm0_vec;
    *reinterpret_cast<uint64_t*>(f + off_2380) = 0;
    *reinterpret_cast<uint64_t*>(f + off_2388) = 0xF;
    f[off_2370] = 0;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2EF0);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2F00);
    *reinterpret_cast<__m128*>(f + off_2C20) = xmm0_vec;
    *reinterpret_cast<__m128i*>(f + off_2EF0) = xmm15_si;
    *reinterpret_cast<__m128*>(f + off_2C30) = xmm1_vec;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2F10);
    *reinterpret_cast<uintptr_t*>(f + off_2C40) = rax;
    rcx = reinterpret_cast<uintptr_t>(f + off_3108);
    *reinterpret_cast<__m128i*>(rcx - 0x200) = xmm15_si;
    rdx = reinterpret_cast<uintptr_t>(f + off_2C10);
    *reinterpret_cast<__m128i*>(rdx + 0x38) = xmm15_si;
    *reinterpret_cast<uint64_t*>(rdx + 0x48) = 0;
    al = f[off_2F30];
    f[off_2C60] = al;
    xmm0_vec = *reinterpret_cast<__m128*>(rcx - 0x1D0);
    xmm1_vec = *reinterpret_cast<__m128*>(rcx - 0x1C0);
    xmm2_vec = *reinterpret_cast<__m128*>(rcx - 0x1B4);
    *reinterpret_cast<__m128*>(rdx + 0x74) = xmm2_vec;
    *reinterpret_cast<__m128*>(rdx + 0x68) = xmm1_vec;
    *reinterpret_cast<__m128*>(rdx + 0x58) = xmm0_vec;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2F64);
    *reinterpret_cast<uintptr_t*>(f + off_2C94) = rax;
    eax = *reinterpret_cast<uint32_t*>(f + off_2F6C);
    *reinterpret_cast<uint32_t*>(f + off_2C9C) = eax;
    eax = *reinterpret_cast<uint32_t*>(rcx - 0x190);
    *reinterpret_cast<uint32_t*>(rdx + 0x98) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rcx - 0x198);
    *reinterpret_cast<uintptr_t*>(rdx + 0x90) = rax;
    eax = *reinterpret_cast<uint32_t*>(rcx - 0x184);
    *reinterpret_cast<uint32_t*>(rdx + 0xA4) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rcx - 0x18C);
    *reinterpret_cast<uintptr_t*>(rdx + 0x9C) = rax;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2F88);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2F98);
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_2FA8);
    xmm3_vec = *reinterpret_cast<__m128*>(f + off_2FB8);
    *reinterpret_cast<__m128*>(f + off_2CB8) = xmm0_vec;
    *reinterpret_cast<__m128*>(f + off_2CC8) = xmm1_vec;
    *reinterpret_cast<__m128*>(f + off_2CD8) = xmm2_vec;
    *reinterpret_cast<__m128*>(f + off_2CE8) = xmm3_vec;
    *reinterpret_cast<double*>(f + off_2CF8) = *reinterpret_cast<double*>(f + off_2FC8);
    *reinterpret_cast<float*>(f + off_2D00) = *reinterpret_cast<float*>(f + off_2FD0);
    f[off_2D04] = f[off_2FD4];
    *reinterpret_cast<uint64_t*>(f + off_2D40) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(addr_1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    edx = 0x138;
    rsi = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
    if (rsi == 0) {
        goto L_0x5633659;
    }
    xmm1_f = *reinterpret_cast<float*>(f + off_22D0) - *reinterpret_cast<float*>(f + off_1B10);
    xmm0_vec = _mm_sub_ps(*reinterpret_cast<__m128*>(f + off_25C0), *reinterpret_cast<__m128*>(f + off_1D30));
    rax = addr_F25C660;
    *reinterpret_cast<uintptr_t*>(rsi) = rax;
    *reinterpret_cast<__m128*>(rsi + 8) = xmm7_vec;
    *reinterpret_cast<__m128*>(rsi + 0x18) = xmm8_vec;
    *reinterpret_cast<__m128*>(rsi + 0x28) = xmm12_vec;
    *reinterpret_cast<__m128*>(rsi + 0x38) = xmm13_vec;
    *reinterpret_cast<__m128*>(rsi + 0x48) = xmm14_vec;
    *reinterpret_cast<__m128*>(rsi + 0x58) = xmm6_vec;
    *reinterpret_cast<__m128*>(rsi + 0x68) = xmm9_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_1050);
    *reinterpret_cast<__m128*>(rsi + 0x78) = xmm2_vec;
    *reinterpret_cast<__m128i*>(rsi + 0x88) = xmm15_si;
    *reinterpret_cast<uint32_t*>(rsi + 0x98) = 1;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_1D40);
    *reinterpret_cast<__m128*>(rsi + 0x9C) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_18B0);
    *reinterpret_cast<__m128*>(rsi + 0xAC) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_18C0);
    *reinterpret_cast<__m128*>(rsi + 0xBC) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_18D0);
    *reinterpret_cast<__m128*>(rsi + 0xCC) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_18E0);
    *reinterpret_cast<__m128*>(rsi + 0xDC) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_18F0);
    *reinterpret_cast<__m128*>(rsi + 0xEC) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_1030);
    *reinterpret_cast<__m128*>(rsi + 0xFC) = xmm2_vec;
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_1040);
    *reinterpret_cast<__m128*>(rsi + 0x10C) = xmm2_vec;
    *reinterpret_cast<double*>(rsi + 0x11C) = xmm0_d;
    *reinterpret_cast<float*>(rsi + 0x124) = xmm1_f;
    *reinterpret_cast<uint32_t*>(rsi + 0x128) = 0;
    *reinterpret_cast<uintptr_t*>(rsi + 0x130) = rbx;
    if (*reinterpret_cast<uint64_t*>(f + off_2D40) != 0) {
        goto L_0x563e718;
    }
    *reinterpret_cast<uintptr_t*>(f + off_2D40) = rsi;
    rcx = reinterpret_cast<uintptr_t>(f + off_23C0);
    rdx = reinterpret_cast<uintptr_t>(f + off_3180);
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x55fc7f9 nop
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2080);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2090);
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_20A0);
    rax = reinterpret_cast<uintptr_t>(f + off_24E8);
    *reinterpret_cast<__m128*>(rax - 0x58) = xmm2_vec;
    *reinterpret_cast<__m128*>(rax - 0x68) = xmm1_vec;
    *reinterpret_cast<__m128*>(rax - 0x78) = xmm0_vec;
    *reinterpret_cast<uintptr_t*>(f + off_24A0) = r12;
    *reinterpret_cast<uint16_t*>(f + off_24A8) = r15;
    *reinterpret_cast<uint32_t*>(f + off_24AC) = 0;
    f[off_24B0] = 0;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2640);
    *reinterpret_cast<uintptr_t*>(f + off_24B8) = rax;
    rsi = *reinterpret_cast<uintptr_t*>(f + off_23C0);
    f[off_24C2] = 0;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2790);
    *reinterpret_cast<uintptr_t*>(f + off_24C8) = rax;
    rax = *reinterpret_cast<uintptr_t*>(f + off_23C8);
    ecx = *reinterpret_cast<uint16_t*>(f + off_2BF0);
    *reinterpret_cast<uint16_t*>(f + off_24D0) = ecx;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_23E0);
    *reinterpret_cast<uint64_t*>(f + off_23E0) = 0xF;
    f[off_23C8] = 0;
    *reinterpret_cast<uint64_t*>(f + off_2678) = 0;
    *reinterpret_cast<uintptr_t*>(f + off_2658) = rax;
    *reinterpret_cast<uintptr_t*>(f + off_2650) = rsi;
    *reinterpret_cast<uint64_t*>(f + off_2668) = 0;
    *reinterpret_cast<uint64_t*>(f + off_2670) = 0xF;
    f[off_2658] = 0;
    *reinterpret_cast<uint32_t*>(f + off_24D4) = 8;
    f[off_24D8] = 0;
    rdx = *reinterpret_cast<uintptr_t*>(f + off_3210);
    *reinterpret_cast<uintptr_t*>(f + off_24E0) = rdx;
    f[off_24EA] = 0;
    *reinterpret_cast<uint64_t*>(f + off_2468) = 0;
    *reinterpret_cast<uintptr_t*>(f + off_2448) = rax;
    rax = *reinterpret_cast<uintptr_t*>(f + off_23D0);
    *reinterpret_cast<uintptr_t*>(f + off_2660) = rax;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_23D0);
    *reinterpret_cast<uint64_t*>(f + off_23D8) = 0;
    *reinterpret_cast<__m128*>(f + off_2450) = xmm0_vec;
    *reinterpret_cast<uintptr_t*>(f + off_2460) = rcx;
    *reinterpret_cast<uintptr_t*>(f + off_2440) = rsi;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2C00);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2C10);
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_2C20);
    *reinterpret_cast<__m128*>(f + off_27B0) = xmm1_vec;
    *reinterpret_cast<__m128*>(f + off_27A0) = xmm0_vec;
    *reinterpret_cast<uint64_t*>(f + off_2C10) = 0;
    *reinterpret_cast<uint64_t*>(f + off_2C18) = 0xF;
    f[off_2C00] = 0;
    *reinterpret_cast<__m128*>(f + off_27C0) = xmm2_vec;
    rax = reinterpret_cast<uintptr_t>(f + off_2C20);
    *reinterpret_cast<__m128i*>(rax) = xmm15_si;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2C30);
    *reinterpret_cast<__m128*>(f + off_27D0) = xmm0_vec;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2C40);
    *reinterpret_cast<uintptr_t*>(f + off_27E0) = rax;
    rdx = reinterpret_cast<uintptr_t>(f + off_2C10);
    *reinterpret_cast<__m128i*>(rdx + 0x28) = xmm15_si;
    rcx = reinterpret_cast<uintptr_t>(f + off_2888);
    *reinterpret_cast<__m128i*>(rcx - 0xA0) = xmm15_si;
    *reinterpret_cast<uint64_t*>(rcx - 0x90) = 0;
    al = f[off_2C60];
    f[off_2800] = al;
    xmm0_vec = *reinterpret_cast<__m128*>(rdx + 0x58);
    xmm1_vec = *reinterpret_cast<__m128*>(rdx + 0x68);
    xmm2_vec = *reinterpret_cast<__m128*>(rdx + 0x74);
    rax = reinterpret_cast<uintptr_t>(f + off_2808);
    *reinterpret_cast<__m128*>(rax + 0x1C) = xmm2_vec;
    *reinterpret_cast<__m128*>(rax + 0x10) = xmm1_vec;
    *reinterpret_cast<__m128*>(rax) = xmm0_vec;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2C94);
    *reinterpret_cast<uintptr_t*>(f + off_2834) = rax;
    eax = *reinterpret_cast<uint32_t*>(f + off_2C9C);
    *reinterpret_cast<uint32_t*>(f + off_283C) = eax;
    eax = *reinterpret_cast<uint32_t*>(rdx + 0x98);
    *reinterpret_cast<uint32_t*>(rcx - 0x40) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x90);
    *reinterpret_cast<uintptr_t*>(rcx - 0x48) = rax;
    eax = *reinterpret_cast<uint32_t*>(rdx + 0xA4);
    *reinterpret_cast<uint32_t*>(rcx - 0x34) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x9C);
    *reinterpret_cast<uintptr_t*>(rcx - 0x3C) = rax;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2CB8);
    xmm1_vec = *reinterpret_cast<__m128*>(f + off_2CC8);
    xmm2_vec = *reinterpret_cast<__m128*>(f + off_2CD8);
    xmm3_vec = *reinterpret_cast<__m128*>(f + off_2CE8);
    *reinterpret_cast<__m128*>(f + off_2858) = xmm0_vec;
    *reinterpret_cast<__m128*>(f + off_2868) = xmm1_vec;
    *reinterpret_cast<__m128*>(f + off_2878) = xmm2_vec;
    *reinterpret_cast<__m128*>(f + off_2888) = xmm3_vec;
    *reinterpret_cast<double*>(f + off_2898) = *reinterpret_cast<double*>(f + off_2CF8);
    *reinterpret_cast<float*>(f + off_28A0) = *reinterpret_cast<float*>(f + off_2D00);
    f[off_28A4] = f[off_2D04];
    *reinterpret_cast<uint64_t*>(f + off_28E0) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_2D40);
    if (rcx == 0) {
        goto L_0x55fcb1e;
    }
    rax = reinterpret_cast<uintptr_t>(f + off_2D08);
    if (rcx == rax) {
        goto L_0x55fcad2;
    }
    *reinterpret_cast<uintptr_t*>(f + off_28E0) = rcx;
    goto L_0x55fcb13;
L_0x55fcad2:
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = reinterpret_cast<uintptr_t>(f + off_28A8);
    *reinterpret_cast<uintptr_t*>(f + off_28E0) = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_2D40);
    if (rcx == 0) {
        goto L_0x55fcb1e;
    }
    rax = reinterpret_cast<uintptr_t>(f + off_2D08);
    rdx = (rdx & ~0xFFull) | ((rcx != rax) ? 1ULL : 0ULL);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    *reinterpret_cast<uintptr_t*>(f + off_28E0) = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
L_0x55fcb13:
    *reinterpret_cast<uint64_t*>(f + off_2D40) = 0;
L_0x55fcb1e:
    *reinterpret_cast<uint64_t*>(f + off_2910) = 0;
    rcx = reinterpret_cast<uintptr_t>(f + off_24E8);
    xmm0_vec = *reinterpret_cast<__m128*>(rcx - 0xA0);
    xmm1_vec = *reinterpret_cast<__m128*>(rcx - 0x90);
    rax = reinterpret_cast<uintptr_t>(f + off_28F0);
    *reinterpret_cast<__m128*>(rax + 0x10) = xmm1_vec;
    *reinterpret_cast<__m128*>(rax) = xmm0_vec;
    *reinterpret_cast<uint64_t*>(f + off_2458) = 0;
    *reinterpret_cast<uint64_t*>(f + off_2460) = 0xF;
    f[off_2448] = 0;
    *reinterpret_cast<uintptr_t*>(f + off_28E8) = rsi;
    xmm0_vec = *reinterpret_cast<__m128*>(rcx - 0x78);
    xmm1_vec = *reinterpret_cast<__m128*>(rcx - 0x68);
    xmm2_vec = *reinterpret_cast<__m128*>(rcx - 0x58);
    rax = reinterpret_cast<uintptr_t>(f + off_2918);
    *reinterpret_cast<__m128*>(rax + 0x20) = xmm2_vec;
    *reinterpret_cast<__m128*>(rax + 0x10) = xmm1_vec;
    *reinterpret_cast<__m128*>(rax) = xmm0_vec;
    rax = *reinterpret_cast<uintptr_t*>(rcx - 0x28);
    rdx = reinterpret_cast<uintptr_t>(f + off_2948);
    *reinterpret_cast<uintptr_t*>(rdx + 0x20) = rax;
    xmm0_vec = *reinterpret_cast<__m128*>(rcx - 0x48);
    xmm1_vec = *reinterpret_cast<__m128*>(rcx - 0x38);
    *reinterpret_cast<__m128*>(rdx + 0x10) = xmm1_vec;
    *reinterpret_cast<__m128*>(rdx) = xmm0_vec;
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rdx = reinterpret_cast<uintptr_t>(f + off_2970);
    *reinterpret_cast<uintptr_t*>(rdx + 0x20) = rax;
    xmm0_vec = *reinterpret_cast<__m128*>(rcx - 0x20);
    xmm1_vec = *reinterpret_cast<__m128*>(rcx - 0x10);
    *reinterpret_cast<__m128*>(rdx + 0x10) = xmm1_vec;
    *reinterpret_cast<__m128*>(rdx) = xmm0_vec;
    rcx = *reinterpret_cast<uintptr_t*>(addr_1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    edx = 0x190;
    r12 = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
    if (r12 == 0) {
        goto L_0x5633689;
    }
    rax = 0x100000001;
    *reinterpret_cast<uint64_t*>(r12 + 8) = rax;
    rax = addr_EFCA580;
    *reinterpret_cast<uintptr_t*>(r12) = rax;
    rax = *reinterpret_cast<uintptr_t*>(f + off_27B8);
    *reinterpret_cast<uintptr_t*>(f + off_2790) = rax;
    rdi = *reinterpret_cast<uintptr_t*>(f + off_27A0);
    rsi = *reinterpret_cast<uintptr_t*>(f + off_27B0);
    *reinterpret_cast<__m128i*>(r12 + 0x28) = xmm15_si;
    *reinterpret_cast<__m128i*>(r12 + 0x18) = xmm15_si;
    *reinterpret_cast<uint64_t*>(r12 + 0x38) = 0xF;
    *reinterpret_cast<uint64_t*>(r12 + 0x40) = 0;
    rax = addr_F25C640;
    *reinterpret_cast<uintptr_t*>(r12 + 0x10) = rax;
    r14 = r12 + 0x48;
    *reinterpret_cast<uint64_t*>(r12 + 0x80) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_28E0);
    if (rcx == 0) {
        goto L_0x55fcccd;
    }
    rax = reinterpret_cast<uintptr_t>(f + off_28A8);
    if (rcx == rax) {
        goto L_0x55fcc84;
    }
    *reinterpret_cast<uintptr_t*>(r12 + 0x80) = rcx;
    goto L_0x55fccc2;
L_0x55fcc84:
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rdx = r14;
    *reinterpret_cast<uintptr_t*>(r12 + 0x80) = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_28E0);
    if (rcx == 0) {
        goto L_0x55fcccd;
    }
    rax = reinterpret_cast<uintptr_t>(f + off_28A8);
    rdx = (rdx & ~0xFFull) | ((rcx != rax) ? 1ULL : 0ULL);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    *reinterpret_cast<uintptr_t*>(f + off_28E0) = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
L_0x55fccc2:
    *reinterpret_cast<uint64_t*>(f + off_28E0) = 0;
L_0x55fcccd:
    rax = r12 + 0x10;
    *reinterpret_cast<uintptr_t*>(f + off_2BF0) = rax;
    rdx = r12 + 0x88;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_27C0);
    *reinterpret_cast<__m128*>(r12 + 0x88) = xmm0_vec;
    rax = reinterpret_cast<uintptr_t>(f + off_27C0);
    *reinterpret_cast<__m128i*>(rax) = xmm15_si;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_27D0);
    *reinterpret_cast<__m128*>(r12 + 0x98) = xmm0_vec;
    rax = *reinterpret_cast<uintptr_t*>(f + off_27E0);
    *reinterpret_cast<uintptr_t*>(r12 + 0xA8) = rax;
    rcx = reinterpret_cast<uintptr_t>(f + off_2888);
    *reinterpret_cast<__m128i*>(rcx - 0xB0) = xmm15_si;
    *reinterpret_cast<__m128i*>(r12 + 0xB0) = xmm15_si;
    *reinterpret_cast<uint64_t*>(r12 + 0xC0) = 0;
    al = f[off_2800];
    *reinterpret_cast<uint8_t*>(r12 + 0xC8) = al;
    rax = reinterpret_cast<uintptr_t>(f + off_2808);
    xmm0_vec = *reinterpret_cast<__m128*>(rax);
    xmm1_vec = *reinterpret_cast<__m128*>(rax + 0x10);
    xmm2_vec = *reinterpret_cast<__m128*>(rax + 0x1C);
    *reinterpret_cast<__m128*>(r12 + 0xD0) = xmm0_vec;
    *reinterpret_cast<__m128*>(r12 + 0xE0) = xmm1_vec;
    *reinterpret_cast<__m128*>(r12 + 0xEC) = xmm2_vec;
    rax = *reinterpret_cast<uintptr_t*>(f + off_2834);
    *reinterpret_cast<uintptr_t*>(r12 + 0xFC) = rax;
    eax = *reinterpret_cast<uint32_t*>(f + off_283C);
    *reinterpret_cast<uint32_t*>(r12 + 0x104) = eax;
    eax = *reinterpret_cast<uint32_t*>(rcx - 0x40);
    *reinterpret_cast<uint32_t*>(r12 + 0x110) = eax;
    rax = *reinterpret_cast<uintptr_t*>(rcx - 0x48);
    *reinterpret_cast<uintptr_t*>(r12 + 0x108) = rax;
    rax = *reinterpret_cast<uintptr_t*>(rcx - 0x3C);
    *reinterpret_cast<uintptr_t*>(r12 + 0x114) = rax;
    eax = *reinterpret_cast<uint32_t*>(rcx - 0x34);
    *reinterpret_cast<uint32_t*>(r12 + 0x11C) = eax;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2858);
    *reinterpret_cast<__m128*>(r12 + 0x120) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2868);
    *reinterpret_cast<__m128*>(r12 + 0x130) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2878);
    *reinterpret_cast<__m128*>(r12 + 0x140) = xmm0_vec;
    xmm0_vec = *reinterpret_cast<__m128*>(f + off_2888);
    *reinterpret_cast<__m128*>(r12 + 0x150) = xmm0_vec;
    *reinterpret_cast<double*>(r12 + 0x160) = *reinterpret_cast<double*>(f + off_2898);
    *reinterpret_cast<float*>(r12 + 0x168) = *reinterpret_cast<float*>(f + off_28A0);
    *reinterpret_cast<uint8_t*>(r12 + 0x16C) = f[off_28A4];
    *reinterpret_cast<__m128i*>(r12 + 0x170) = xmm15_si;
    *reinterpret_cast<__m128i*>(r12 + 0x180) = xmm15_si;
    if (rsi < 0) {
        goto L_0x563ed76;
    }
    rbx = r12 + 0x170;
    r15 = 0xF;
    if (rsi < 0x10) {
        goto L_0x55fcf05;
    }
    *reinterpret_cast<uintptr_t*>(f + off_25C0) = rdx;
    *reinterpret_cast<uintptr_t*>(f + off_22D0) = r14;
    *reinterpret_cast<uintptr_t*>(f + off_2640) = r12;
    rdx = rsi | 0xF;
    if (rdx < 0x17) r15 = 0x16;
    else r15 = rdx;
    rcx = *reinterpret_cast<uintptr_t*>(addr_1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    if (rdx >= 0x1000) {
        r14 = r15 + 0x28;
        rdx = r14;
        r12 = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
        if (r12 == 0) {
            goto L_0x5635026;
        }
        rax = r12;
        r12 = (r12 + 0x27) & ~0x1F;
        *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;
        goto L_0x55fcef8;
    } else {
        r13 = r15 + 1;
        rdx = r13;
        r12 = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
        if (r12 == 0) {
            goto L_0x5635034;
        }
    }
L_0x55fcef8:
    *reinterpret_cast<uintptr_t*>(rbx) = r12;
    rbx = r12;
    r12 = *reinterpret_cast<uintptr_t*>(f + off_2640);
L_0x55fcf05:
    if (*reinterpret_cast<uint64_t*>(f + off_2790) >= 0x10) {
        rdi = *reinterpret_cast<uintptr_t*>(f + off_27A0);
    } else {
        rdi = reinterpret_cast<uintptr_t>(f + off_27A0);
    }
    *reinterpret_cast<uintptr_t*>(r12 + 0x180) = rsi;
    *reinterpret_cast<uintptr_t*>(r12 + 0x188) = r15;
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uint8_t*>(rbx + rsi) = 0;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3260);
    r14 = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    if (r14 == *reinterpret_cast<uintptr_t*>(rcx + 0x18)) {
        goto L_0x55fcf6a;
    }
    rax = *reinterpret_cast<uintptr_t*>(f + off_2BF0);
    *reinterpret_cast<uintptr_t*>(r14) = rax;
    *reinterpret_cast<uintptr_t*>(r14 + 8) = r12;
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    rax += 0x10;
    *reinterpret_cast<uintptr_t*>(rcx + 0x10) = rax;
    goto L_0x55fd181;
L_0x55fcf6a:
    r8 = r12 + 0xC;
    r15 = r14;
    rax = *reinterpret_cast<uintptr_t*>(f + off_20C8);
    r15 -= *reinterpret_cast<uintptr_t*>(rax);
    rax = r15 >> 4;
    rsi = rax + 1;
    rdi = rax >> 1;
    rdx = 0xFFFFFFFFFFFFFFF;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rcx = r12 + 8;
    rax = rdi >> 0x3C;
    if (rax != 0) {
        goto L_0x563ee33;
    }
    if (rdi == 0) {
        goto L_0x55fd03f;
    }
    rbx = rdi << 4;
    if (rdi >= 0x100) {
        rax = 0xFFFFFFFFFFFFFFE;
        if (rdi >= rax) {
            goto L_0x563f130;
        }
        rbx += 0x27;
        rcx = *reinterpret_cast<uintptr_t*>(addr_1233E1A8);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rdx = rbx;
        r13 = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
        if (r13 == 0) {
            goto L_0x5635085;
        }
        rax = r13;
        r13 = (r13 + 0x27) & ~0x1F;
        *reinterpret_cast<uintptr_t*>(r13 - 8) = rax;
        r12 = *reinterpret_cast<uintptr_t*>(f + off_2640);
        goto L_0x55fd06f;
    } else {
        rcx = *reinterpret_cast<uintptr_t*>(addr_1233E1A8);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rdx = rbx;
        r13 = rax = reinterpret_cast<uintptr_t>(reinterpret_cast<void*(*)(void*, uintptr_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uintptr_t>(rdx)));;
        r12 = *reinterpret_cast<uintptr_t*>(f + off_2640);
        if (r13 == 0) {
            goto L_0x5635074;
        }
    }
L_0x55fd03f:
    r13 = 0;
    goto L_0x55fd06f;
L_0x55fd06f:
    rax = *reinterpret_cast<uintptr_t*>(f + off_2BF0);
    *reinterpret_cast<uintptr_t*>(r13 + r15) = rax;
    *reinterpret_cast<uintptr_t*>(r13 + r15 + 8) = r12;
    rcx = *reinterpret_cast<uintptr_t*>(f + off_3260);
    rax = *reinterpret_cast<uintptr_t*>(rcx + 8);
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x10);
    if (r14 == rcx) {
        goto L_0x55fd121;
    }
    if (rax == r14) {
        goto L_0x55fd0dc;
    }
    ecx = 0;
L_0x55fd0a0:
    *reinterpret_cast<__m128i*>(r13 + ecx) = xmm15_si;
    rdx = *reinterpret_cast<uintptr_t*>(rax + ecx);
    *reinterpret_cast<uintptr_t*>(r13 + ecx) = rdx;
    rdx = *reinterpret_cast<uintptr_t*>(rax + ecx + 8);
    *reinterpret_cast<uintptr_t*>(r13 + ecx + 8) = rdx;
    *reinterpret_cast<__m128i*>(rax + ecx) = xmm15_si;
    rdx = rax + ecx + 0x10;
    ecx += 0x10;
    if (rdx != r14) {
        goto L_0x55fd0a0;
    }
    rax = *reinterpret_cast<uintptr_t*>(f + off_3260);
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
L_0x55fd0dc:
    if (r14 == rcx) {
        goto L_0x55fd161;
    }
    rax = r15 + r13 + 0x10;
    edx = 0;
L_0x55fd0f0:
    *reinterpret_cast<__m128i*>(rax + rdx) = xmm15_si;
    r8 = *reinterpret_cast<uintptr_t*>(r14 + rdx);
    *reinterpret_cast<uintptr_t*>(rax + rdx) = r8;
    r8 = *reinterpret_cast<uintptr_t*>(r14 + rdx + 8);
    *reinterpret_cast<uintptr_t*>(rax + rdx + 8) = r8;
    *reinterpret_cast<__m128i*>(r14 + rdx) = xmm15_si;
    r8 = r14 + rdx + 0x10;
    rdx += 0x10;
    if (r8 != rcx) {
        goto L_0x55fd0f0;
    }
    goto L_0x55fd161;
L_0x55fd121:
    if (rax == r14) {
        goto L_0x55fd161;
    }
    ecx = 0;
L_0x55fd130:
    *reinterpret_cast<__m128i*>(r13 + ecx) = xmm15_si;
    rdx = *reinterpret_cast<uintptr_t*>(rax + ecx);
    *reinterpret_cast<uintptr_t*>(r13 + ecx) = rdx;
    rdx = *reinterpret_cast<uintptr_t*>(rax + ecx + 8);
    *reinterpret_cast<uintptr_t*>(r13 + ecx + 8) = rdx;
    *reinterpret_cast<__m128i*>(rax + ecx) = xmm15_si;
    rdx = rax + ecx + 0x10;
    ecx += 0x10;
    if (rdx != r14) {
        goto L_0x55fd130;
    }
L_0x55fd161:

    // Write back register state
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;

L_0x55fd8e0:
L_0x5637a70:
L_0x5637ae7:
L_0x5637b5e:
L_0x5637bd5:
L_0x5637c4c:
L_0x5637cc3:
L_0x5637d3a:
L_0x5637eba:
L_0x5633649:
L_0x5633659:
L_0x5633689:
L_0x563e718:
L_0x563ed76:
L_0x5635026:
L_0x5635034:
L_0x5635074:
L_0x5635085:
L_0x563ee33:
L_0x563f130:
L_0x55fd181:
L_0x55fd55c:
    ;
}

} // namespace native::passes

#if 0
// Verbatim call log for [0x55fb975, 0x55fd161) (machine-checked):
0x55fb9df  call 0x567B570
0x55fba6e  call 0x567B570
0x55fbaf3  call 0xBC7BA60
0x55fbb76  call 0x56BA620
0x55fbc1f  call 0x56BA620
0x55fbcf7  call 0x56BA620
0x55fbdcb  call 0x567B570
0x55fbe4f  call 0x567B570
0x55fbf80  call 0x567B570
0x55fc20e  call 0x567C8B0
0x55fc2b8  call 0xAB49C0
0x55fc458  call qword ptr [0xF99FFA0]
0x55fc4df  call 0x9D6D0
0x55fc531  call 0x568AD40
0x55fc6c7  call qword ptr [0xF99FFA0]
0x55fc7f4  call 0x76A8A0
0x55fcae0  call qword ptr [0xF99FFA0]
0x55fcb0d  call qword ptr [0xF99FFA0]
0x55fcbdc  call qword ptr [0xF99FFA0]
0x55fcc8e  call qword ptr [0xF99FFA0]
0x55fccbc  call qword ptr [0xF99FFA0]
0x55fceb9  call qword ptr [0xF99FFA0]
0x55fcee5  call qword ptr [0xF99FFA0]
0x55fcf31  call 0xEEC6EC0
0x55fd014  call qword ptr [0xF99FFA0]
0x55fd055  call qword ptr [0xF99FFA0]
#endif
