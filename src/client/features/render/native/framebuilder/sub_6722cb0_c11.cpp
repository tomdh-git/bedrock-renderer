// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67230c2..0x6724872
#include <cstdint>
#include <cstring>
#include <immintrin.h>
#include <intrin.h>

#include "client/features/render/native/framebuilder/sub_6722cb0_c11.h"

namespace native {
namespace framebuilder {

namespace {

using V = __m128;

inline uint8_t&  m8(uintptr_t a)  { return *reinterpret_cast<uint8_t*>(a); }
inline uint16_t& m16(uintptr_t a) { return *reinterpret_cast<uint16_t*>(a); }
inline uint32_t& m32(uintptr_t a) { return *reinterpret_cast<uint32_t*>(a); }
inline uint64_t& m64(uintptr_t a) { return *reinterpret_cast<uint64_t*>(a); }
inline float&    f32(uintptr_t a) { return *reinterpret_cast<float*>(a); }
inline double&   f64(uintptr_t a) { return *reinterpret_cast<double*>(a); }

inline V ld128(uintptr_t a) { return _mm_loadu_ps(reinterpret_cast<const float*>(a)); }
inline void st128(uintptr_t a, V v) { _mm_storeu_ps(reinterpret_cast<float*>(a), v); }
inline V ld64(uintptr_t a) { return _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(a))); }
inline void st64(uintptr_t a, V v) { _mm_storel_pi(reinterpret_cast<__m64*>(a), v); }
inline V ldss(uintptr_t a) { return _mm_load_ss(reinterpret_cast<const float*>(a)); }
inline void stss(uintptr_t a, V v) { _mm_store_ss(reinterpret_cast<float*>(a), v); }
inline V movq64(V v) {
    return _mm_castsi128_ps(_mm_cvtsi64_si128(_mm_cvtsi128_si64(_mm_castps_si128(v))));
}

// 0xF99FFA0 holds the compiler CFG guard; the real target is in RAX and is
// entered with the original argument registers (never call sub_EEA6040).
inline uint8_t cfg_vt10(uintptr_t holder) {
    uintptr_t obj = m64(holder);
    uintptr_t fn  = m64(m64(obj) + 0x10);
    return reinterpret_cast<uint8_t (*)(void*, uint64_t)>(fn)(
        reinterpret_cast<void*>(obj), 0x4A);
}

} // namespace

static inline uint64_t sub_6722cb0_chunk_c11(ChunkState_6722cb0_c11& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r8  = 0;
    uintptr_t r9  = 0;
    uintptr_t r10 = 0;
    uint32_t  eax  = 0;
    uint16_t  ax   = 0;
    uint8_t   al   = 0;
    uint64_t  next = 0;

    V xmm0 = _mm_setzero_ps();
    V xmm1 = _mm_setzero_ps();
    V xmm2 = _mm_setzero_ps();
    V xmm3 = _mm_setzero_ps();
    const V xmm6  = _mm_setzero_ps();
    const V xmm7  = ldss(0xEEC8060);
    const V xmm8  = ld64(0xEFD32F0);
    const V xmm9  = ld128(0xF0A4080);
    const V xmm10 = ldss(0xEEC8060);
    const V xmm11 = ld64(0xEFD32F0);
    V xmm12 = _mm_setzero_ps();
    const V xmm13 = ldss(0xEFC13A4);
    const V xmm14 = ld128(0xF0B8740);
    V xmm15 = _mm_setzero_ps();

    // 0x67230c2..0x67230ef
    if (r12 == m64(rbp + 0x100)) {
        next = 0x672A25A;
        goto done;
    }
    {
        uint32_t eax = m8(r12 + 0x28);
        if (eax == 0)
            goto loc_67230f0;
        if (eax != 1) {
            next = 0x672A325;
            goto done;
        }
        if (m64(r12 + 0x18) != 0)
            goto loc_67230fb;
        next = 0x67230BE;
        goto done;
    }

loc_67230f0:
    // 0x67230f0..0x67230f9
    if (m64(r12 + 0x10) != 0)
        goto loc_67230fb;
    next = 0x67230BE;
    goto done;

loc_67230fb:
    // 0x67230fb..0x67231a1
    xmm15 = ld64(r12 + 0x3C);
    st64(rbp + 0x530, xmm15);
    m32(rbp + 0x560) = 0x3F800000u;
    st128(rbp + 0x564, xmm6);
    m32(rbp + 0x574) = 0x3F800000u;
    st128(rbp + 0x578, xmm6);

    xmm0 = _mm_mul_ps(xmm15, xmm6);
    xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0xE1);
    xmm1 = _mm_add_ps(xmm1, xmm15);
    xmm12 = ldss(r12 + 0x44);
    stss(rbp + 0x538, xmm12);
    xmm2 = _mm_shuffle_ps(xmm12, xmm12, 0x00);
    xmm2 = _mm_mul_ps(xmm2, xmm7);
    xmm3 = _mm_shuffle_ps(xmm0, xmm0, 0x55);
    xmm0 = _mm_unpacklo_ps(xmm0, xmm0);
    xmm0 = _mm_add_ps(xmm0, xmm3);
    xmm0 = _mm_add_ps(xmm0, xmm2);
    xmm0 = _mm_add_ps(xmm0, xmm8);
    xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0x55);
    xmm2 = _mm_add_ps(xmm2, xmm1);
    xmm1 = xmm9;
    xmm1 = _mm_movelh_ps(xmm1, xmm2);
    xmm1 = _mm_add_ps(xmm1, xmm7);
    st128(rbp + 0x588, xmm1);
    st64(rbp + 0x598, xmm0);

    rcx = rdi;
    rdx = rsi + 0x78;
    r8  = rbp + 0x560;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8));

    // 0x67231a2..0x67231b5
    xmm0 = ldss(r12 + 0x48);
    if (_mm_cvtss_f32(xmm0) == _mm_cvtss_f32(xmm10))
        goto loc_6723245;

    // 0x67231b5..0x6723245
    xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0x00);
    xmm1 = _mm_mul_ps(xmm1, xmm7);
    stss(rbp + 0x560, xmm0);
    xmm2 = movq64(xmm1);
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0x55);
    st128(rbp + 0x564, xmm1);
    stss(rbp + 0x574, xmm0);
    st128(rbp + 0x578, xmm1);
    st128(rbp + 0x588, xmm2);
    st64(rbp + 0x598, xmm11);

    rcx = rbp + 0x370;
    rdx = rdi;
    r8  = rbp + 0x560;
    sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8));

    xmm0 = ld128(rbp + 0x370);
    xmm1 = ld128(rbp + 0x380);
    xmm2 = ld128(rbp + 0x390);
    xmm3 = ld128(rbp + 0x3A0);
    st128(rbp + 0xA0, xmm0);
    st128(rbp + 0xB0, xmm1);
    st128(rbp + 0xC0, xmm2);
    st128(rbp + 0xD0, xmm3);

loc_6723245:
    // 0x6723245..0x672326b
    rax = m64(rbp + 0x808);
    rdx = m64(rax);
    rcx = rbp + 0x48;
    r8  = m64(rbp + 0x940);
    r9  = m64(rbp + 0x948);
    sub_678c4c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(r12));

    // 0x672326c..0x67232db
    m64(rbp + 0x108) = rbp - 0x40;
    if (m8(rbp + 0x7FA) == 1) {
        float v = f32(r12 + 0x4C);
        if (v > 0.0f) {
            xmm0 = _mm_shuffle_ps(ldss(r12 + 0x4C), ldss(r12 + 0x4C), 0x00);
            st128(rbp + 0x560, xmm0);
            m64(rbp + 0x370) = 1;
            m64(rbp + 0x378) = rbp + 0x560;
            rcx = m64(rbp + 0x368);
            rdx = rbp + 0x7F8;
            r8  = rbp + 0x370;
            sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8));
            m64(rbp + 0x108) = m64(rbp + 0x948);
        }
    }

    // 0x67232dc..0x6723332
    m64(rbp + 0x510) = m64(rbp + 0x968);
    m64(rbp + 0x518) = rdi;
    m64(rbp + 0x520) = rbp + 0x48;
    m64(rbp + 0x528) = rbp + 0x108;
    al = m8(rsi + 0xB8);
    ax = al;
    if (m8(rbp + 0x807) == 0)
        goto loc_6723380;
    if (al == 0)
        goto loc_67233d9;
    rdx = m64(rbp + 0x970);
    ax = m16(rdx);
    m16(rdx) = static_cast<uint16_t>(ax + 1);
    if (m8(rbp + 0x815) != 3)
        goto loc_6723746;
    if (m8(rsi + 0xD8) != 3) {
        next = 0x672A331;
        goto done;
    }
    st128(rbp + 0x760, xmm6);
    rcx = m64(rbp + 0x548);
    if (rcx == 0)
        goto loc_6724368;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rdx = m64(rbp + 0x548);
    goto loc_672436a;

loc_6723380:
    // 0x6723380..0x67233d4
    if (al == 0)
        goto loc_67235e6;
    rdx = m64(rbp + 0x970);
    ax = m16(rdx);
    m16(rdx) = static_cast<uint16_t>(ax + 1);
    if (m8(rbp + 0x815) != 3)
        goto loc_6723971;
    if (m8(rsi + 0xD8) != 3) {
        next = 0x672A32B;
        goto done;
    }
    st128(rbp + 0x760, xmm6);
    rcx = m64(rbp + 0x548);
    if (rcx == 0)
        goto loc_67243E9;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rdx = m64(rbp + 0x548);
    goto loc_67243EB;

loc_67233d9:
    // 0x67233d9..0x672340f
    if (m8(rsi + 0xE0) != 1)
        goto loc_6723AE5;
    xmm12 = _mm_add_ss(xmm12, xmm13);
    xmm15 = _mm_add_ps(xmm15, xmm14);
    st64(rbp + 0x2A0, xmm15);
    stss(rbp + 0x2A8, xmm12);
    rcx = rbp + 0x510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6723410..0x672343c
    rdi = rbp + 0x370;
    rcx = rdi;
    rdx = rbp + 0x1F0;
    r8  = rbp + 0x198;
    r9  = r15;
    sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2A0));

    // 0x672343d..0x67234a8
    m32(rbx + 0x70) = m32(r13 + 0x60);
    st128(rbx + 0x60, ld128(r13 + 0x50));
    m8(rbp + 0x4C4) = m8(rbp + 0x254);
    st128(rbp + 0x4C8, ld128(rbp + 0x258));
    xmm0 = ld128(r13 + 0x78);
    xmm1 = ld128(r13 + 0x88);
    xmm2 = ld128(r13 + 0x97);
    st128(rbx + 0xA7, xmm2);
    st128(rbx + 0x98, xmm1);
    st128(rbx + 0x88, xmm0);
    m16(rbp + 0x508) = m16(rbp + 0x298);
    sub_67e23f0(reinterpret_cast<void*>(r15));

    // 0x67234a9..0x67234cf
    rcx = rbp + 0x560;
    rdx = rbp + 0x460;
    r8  = rbp + 0x408;
    r9  = rbp + 0x380;
    sub_678e420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi));

    // 0x67234d0..0x672354c
    m32(rbp + 0x6B0) = m32(rbx + 0x70);
    st128(rbp + 0x6A0, ld128(rbx + 0x60));
    m8(rbp + 0x6B4) = m8(rbp + 0x4C4);
    st128(rbp + 0x6B8, ld128(rbp + 0x4C8));
    xmm0 = ld128(rbx + 0x88);
    xmm1 = ld128(rbx + 0x98);
    xmm2 = ld128(rbx + 0xA7);
    st128(rbp + 0x6E7, xmm2);
    st128(rbp + 0x6D8, xmm1);
    st128(rbp + 0x6C8, xmm0);
    m16(rbp + 0x6F8) = m16(rbp + 0x508);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r14 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x6723550..0x67235b5
    st128(r13 - 0x28, xmm6);
    st128(r13 - 0x38, xmm6);
    st128(r13 - 0x48, xmm6);
    st128(r13 - 0x58, xmm6);
    st128(r13 - 0x68, xmm6);
    st128(r13 - 0x78, xmm6);
    st128(r13 - 0x88, xmm6);
    st128(r13 - 0x98, xmm6);
    st128(r13 - 0xA8, xmm6);
    st128(r13 - 0xB8, xmm6);
    st128(r13 - 0xC8, xmm6);
    st128(r13 - 0xD8, xmm6);
    m8(rbp + 0x818) = cfg_vt10(0x1233E1B0);

    // 0x67235bb..0x67235e1
    rdx = m64(r14 + 0x8A8);
    if (rdx == m64(r14 + 0x8B0)) {
        next = 0x6724C3B;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x6F8);
    m64(r14 + 0x8A8) += 2;
    next = 0x6724C4F;
    goto done;

loc_67235e6:
    // 0x67235e6..0x6723628
    if (m8(rsi + 0xE0) != 1)
        goto loc_6723CF3;
    rcx = rbp + 0x510;
    rdx = rbp + 0x370;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rbp + 0x560;
    rdx = rbp + 0x450;
    r8  = rbp + 0x3F8;
    r9  = rbp + 0x370;
    sub_678f640(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x6723629..0x67236ac
    m32(rbp + 0x6A8) = m32(rbx + 0x60);
    st128(rbp + 0x698, ld128(rbx + 0x50));
    m8(rbp + 0x6AC) = m8(rbp + 0x4B4);
    st128(rbp + 0x6B0, ld128(rbp + 0x4B8));
    xmm0 = ld128(rbx + 0x78);
    xmm1 = ld128(rbx + 0x88);
    xmm2 = ld128(rbx + 0x97);
    st128(rbp + 0x6DF, xmm2);
    st128(rbp + 0x6D0, xmm1);
    st128(rbp + 0x6C0, xmm0);
    m16(rbp + 0x6F0) = m16(rbp + 0x4F8);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r14 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x67236b0..0x6723715
    st128(r13 - 0x28, xmm6);
    st128(r13 - 0x38, xmm6);
    st128(r13 - 0x48, xmm6);
    st128(r13 - 0x58, xmm6);
    st128(r13 - 0x68, xmm6);
    st128(r13 - 0x78, xmm6);
    st128(r13 - 0x88, xmm6);
    st128(r13 - 0x98, xmm6);
    st128(r13 - 0xA8, xmm6);
    st128(r13 - 0xB8, xmm6);
    st128(r13 - 0xC8, xmm6);
    st128(r13 - 0xD8, xmm6);
    m8(rbp + 0x818) = cfg_vt10(0x1233E1B0);

    // 0x672371b..0x6723741
    rdx = m64(r14 + 0x8A8);
    if (rdx == m64(r14 + 0x8B0)) {
        next = 0x6724A2F;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x6F0);
    m64(r14 + 0x8A8) += 2;
    next = 0x6724A43;
    goto done;

loc_6723746:
    // 0x6723746..0x6723782
    m32(rbp + 0x2A0) = m32(rbp + 0x79C);
    m16(rbp + 0x2A4) = ax;
    xmm12 = _mm_add_ss(xmm12, xmm13);
    xmm15 = _mm_add_ps(xmm15, xmm14);
    st64(rbp + 0x7A0, xmm15);
    stss(rbp + 0x7A8, xmm12);
    rcx = rbp + 0x510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6723783..0x672381b
    rdi = rbp + 0x370;
    rcx = rdi;
    rdx = rbp + 0x1F0;
    r8  = rbp + 0x198;
    r9  = r15;
    sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x7A0));
    m32(rbx + 0x70) = m32(r13 + 0x60);
    st128(rbx + 0x60, ld128(r13 + 0x50));
    m8(rbp + 0x4C4) = m8(rbp + 0x254);
    st128(rbp + 0x4C8, ld128(rbp + 0x258));
    xmm0 = ld128(r13 + 0x78);
    xmm1 = ld128(r13 + 0x88);
    xmm2 = ld128(r13 + 0x97);
    st128(rbx + 0xA7, xmm2);
    st128(rbx + 0x98, xmm1);
    st128(rbx + 0x88, xmm0);
    m16(rbp + 0x508) = m16(rbp + 0x298);
    sub_67e23f0(reinterpret_cast<void*>(r15));

    // 0x672381c..0x672385a
    rcx = rbp + 0x560;
    rdx = rbp + 0x460;
    r8  = rbp + 0x408;
    r9  = rbp + 0x380;
    sub_6791880(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi),
                reinterpret_cast<void*>(rbp + 0x2A4),
                reinterpret_cast<void*>(rbp + 0x2A0));

    // 0x672385b..0x67238d7
    m32(rbp + 0x6C0) = m32(rbx + 0x70);
    st128(rbp + 0x6B0, ld128(rbx + 0x60));
    m8(rbp + 0x6C4) = m8(rbp + 0x4C4);
    st128(rbp + 0x6C8, ld128(rbp + 0x4C8));
    xmm0 = ld128(rbx + 0x88);
    xmm1 = ld128(rbx + 0x98);
    xmm2 = ld128(rbx + 0xA7);
    st128(rbp + 0x6F7, xmm2);
    st128(rbp + 0x6E8, xmm1);
    st128(rbp + 0x6D8, xmm0);
    m16(rbp + 0x708) = m16(rbp + 0x508);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r14 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x67238db..0x6723940
    st128(r13 - 0x28, xmm6);
    st128(r13 - 0x38, xmm6);
    st128(r13 - 0x48, xmm6);
    st128(r13 - 0x58, xmm6);
    st128(r13 - 0x68, xmm6);
    st128(r13 - 0x78, xmm6);
    st128(r13 - 0x88, xmm6);
    st128(r13 - 0x98, xmm6);
    st128(r13 - 0xA8, xmm6);
    st128(r13 - 0xB8, xmm6);
    st128(r13 - 0xC8, xmm6);
    st128(r13 - 0xD8, xmm6);
    m8(rbp + 0x818) = cfg_vt10(0x1233E1B0);

    // 0x6723946..0x672396c
    rdx = m64(r14 + 0x8A8);
    if (rdx == m64(r14 + 0x8B0)) {
        next = 0x6724D3C;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x708);
    m64(r14 + 0x8A8) += 2;
    next = 0x6724D50;
    goto done;

loc_6723971:
    // 0x6723971..0x6723997
    m32(rbp + 0x2A0) = m32(rbp + 0x79C);
    m16(rbp + 0x2A4) = ax;
    rcx = rbp + 0x510;
    rdx = rbp + 0x370;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6723998..0x67239d1
    rcx = rbp + 0x560;
    rdx = rbp + 0x450;
    r8  = rbp + 0x3F8;
    r9  = rbp + 0x370;
    sub_6791f20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2A4),
                reinterpret_cast<void*>(rbp + 0x2A0));

    // 0x67239d2..0x6723a4b
    m32(rbp + 0x6B0) = m32(rbx + 0x60);
    st128(rbp + 0x6A0, ld128(rbx + 0x50));
    m8(rbp + 0x6B4) = m8(rbp + 0x4B4);
    st128(rbp + 0x6B8, ld128(rbp + 0x4B8));
    xmm0 = ld128(rbx + 0x78);
    xmm1 = ld128(rbx + 0x88);
    xmm2 = ld128(rbx + 0x97);
    st128(rbp + 0x6E7, xmm2);
    st128(rbp + 0x6D8, xmm1);
    st128(rbp + 0x6C8, xmm0);
    m16(rbp + 0x6F8) = m16(rbp + 0x4F8);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r14 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x6723a4f..0x6723ab4
    st128(r13 - 0x28, xmm6);
    st128(r13 - 0x38, xmm6);
    st128(r13 - 0x48, xmm6);
    st128(r13 - 0x58, xmm6);
    st128(r13 - 0x68, xmm6);
    st128(r13 - 0x78, xmm6);
    st128(r13 - 0x88, xmm6);
    st128(r13 - 0x98, xmm6);
    st128(r13 - 0xA8, xmm6);
    st128(r13 - 0xB8, xmm6);
    st128(r13 - 0xC8, xmm6);
    st128(r13 - 0xD8, xmm6);
    m8(rbp + 0x818) = cfg_vt10(0x1233E1B0);

    // 0x6723aba..0x6723ae0
    rdx = m64(r14 + 0x8A8);
    if (rdx == m64(r14 + 0x8B0)) {
        next = 0x6724B3A;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x6F8);
    m64(r14 + 0x8A8) += 2;
    next = 0x6724B4E;
    goto done;

loc_6723AE5:
    // 0x6723ae5..0x6723afc
    rax = m64(rsi + 0x48);
    xmm12 = _mm_add_ss(xmm12, xmm13);
    xmm15 = _mm_add_ps(xmm15, xmm14);
    if (m64(rax) != 0xB)
        goto loc_6723E41;

    // 0x6723afc..0x6723bb5
    st64(rbp + 0x2A0, xmm15);
    stss(rbp + 0x2A8, xmm12);
    rcx = rbp + 0x510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = rbp + 0x370;
    rcx = rdi;
    rdx = rbp + 0x1F0;
    r8  = rbp + 0x198;
    r9  = r15;
    sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2A0));
    m32(rbx + 0x70) = m32(r13 + 0x60);
    st128(rbx + 0x60, ld128(r13 + 0x50));
    m8(rbp + 0x4C4) = m8(rbp + 0x254);
    st128(rbp + 0x4C8, ld128(rbp + 0x258));
    xmm0 = ld128(r13 + 0x78);
    xmm1 = ld128(r13 + 0x88);
    xmm2 = ld128(r13 + 0x97);
    st128(rbx + 0xA7, xmm2);
    st128(rbx + 0x98, xmm1);
    st128(rbx + 0x88, xmm0);
    m16(rbp + 0x508) = m16(rbp + 0x298);
    sub_67e23f0(reinterpret_cast<void*>(r15));

    // 0x6723bb6..0x6723bdc
    rcx = rbp + 0x560;
    rdx = rbp + 0x460;
    r8  = rbp + 0x408;
    r9  = rbp + 0x380;
    sub_678e420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi));

    // 0x6723bdd..0x6723c59
    m32(rbp + 0x6B0) = m32(rbx + 0x70);
    st128(rbp + 0x6A0, ld128(rbx + 0x60));
    m8(rbp + 0x6B4) = m8(rbp + 0x4C4);
    st128(rbp + 0x6B8, ld128(rbp + 0x4C8));
    xmm0 = ld128(rbx + 0x88);
    xmm1 = ld128(rbx + 0x98);
    xmm2 = ld128(rbx + 0xA7);
    st128(rbp + 0x6E7, xmm2);
    st128(rbp + 0x6D8, xmm1);
    st128(rbp + 0x6C8, xmm0);
    m16(rbp + 0x6F8) = m16(rbp + 0x508);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r14 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x6723c5d..0x6723cc2
    st128(r13 - 0x28, xmm6);
    st128(r13 - 0x38, xmm6);
    st128(r13 - 0x48, xmm6);
    st128(r13 - 0x58, xmm6);
    st128(r13 - 0x68, xmm6);
    st128(r13 - 0x78, xmm6);
    st128(r13 - 0x88, xmm6);
    st128(r13 - 0x98, xmm6);
    st128(r13 - 0xA8, xmm6);
    st128(r13 - 0xB8, xmm6);
    st128(r13 - 0xC8, xmm6);
    st128(r13 - 0xD8, xmm6);
    m8(rbp + 0x818) = cfg_vt10(0x1233E1B0);

    // 0x6723cc8..0x6723cee
    rdx = m64(r14 + 0x8A8);
    if (rdx == m64(r14 + 0x8B0)) {
        next = 0x6727262;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x6F8);
    m64(r14 + 0x8A8) += 2;
    next = 0x6727276;
    goto done;

loc_6723E41:
    // 0x6723e41..0x6723f21
    st64(rbp + 0x2A0, xmm15);
    stss(rbp + 0x2A8, xmm12);
    rcx = rbp + 0x510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdi = rbp + 0x370;
    rcx = rdi;
    rdx = rbp + 0x1F0;
    r8  = rbp + 0x198;
    r9  = r15;
    sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2A0));
    m32(rbx + 0x70) = m32(r13 + 0x60);
    st128(rbx + 0x60, ld128(r13 + 0x50));
    m8(rbp + 0x4C4) = m8(rbp + 0x254);
    st128(rbp + 0x4C8, ld128(rbp + 0x258));
    xmm0 = ld128(r13 + 0x78);
    xmm1 = ld128(r13 + 0x88);
    xmm2 = ld128(r13 + 0x97);
    st128(rbx + 0xA7, xmm2);
    st128(rbx + 0x98, xmm1);
    st128(rbx + 0x88, xmm0);
    m16(rbp + 0x508) = m16(rbp + 0x298);
    sub_67e23f0(reinterpret_cast<void*>(r15));

    // 0x6723efb..0x6723f1c
    rcx = rbp + 0x560;
    rdx = rbp + 0x460;
    r8  = rbp + 0x408;
    r9  = rbp + 0x380;
    sub_678e420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi));

    // 0x6723f22..0x6723f98
    m32(rbp + 0x6B0) = m32(rbx + 0x70);
    st128(rbp + 0x6A0, ld128(rbx + 0x60));
    m8(rbp + 0x6B4) = m8(rbp + 0x4C4);
    st128(rbp + 0x6B8, ld128(rbp + 0x4C8));
    xmm0 = ld128(rbx + 0x88);
    xmm1 = ld128(rbx + 0x98);
    xmm2 = ld128(rbx + 0xA7);
    st128(rbp + 0x6E7, xmm2);
    st128(rbp + 0x6D8, xmm1);
    st128(rbp + 0x6C8, xmm0);
    m16(rbp + 0x6F8) = m16(rbp + 0x508);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;

    // 0x6723f9b..0x6723fdf
    sub_67e1990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x6F8),
                reinterpret_cast<void*>(rbp + 0x6A0),
                reinterpret_cast<void*>(rbp + 0x650),
                reinterpret_cast<void*>(rbp + 0x5F8),
                reinterpret_cast<void*>(rbp + 0x570),
                reinterpret_cast<void*>(rbp + 0x564));
    sub_67e1660(reinterpret_cast<void*>(rbp + 0x560));
    next = 0x6727750;
    goto done;

loc_6723CF3:
    // 0x6723cf3..0x6723d25
    eax = m32(r12 + 0x50);
    if ((static_cast<uint8_t>(~eax) & 3) != 0)
        goto loc_6723FE4;
    if (m8(rbp + 0x816) == 0) {
        next = 0x6726DBE;
        goto done;
    }
    rcx = rbp + 0x510;
    rdx = rbp + 0x370;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rbp + 0x560;
    rdx = rbp + 0x450;
    r8  = rbp + 0x3F8;
    r9  = rbp + 0x370;
    sub_678f640(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x6723d48..0x6723e3b
    m32(rbp + 0x6A8) = m32(rbx + 0x60);
    st128(rbp + 0x698, ld128(rbx + 0x50));
    m8(rbp + 0x6AC) = m8(rbp + 0x4B4);
    st128(rbp + 0x6B0, ld128(rbp + 0x4B8));
    xmm0 = ld128(rbx + 0x78);
    xmm1 = ld128(rbx + 0x88);
    xmm2 = ld128(rbx + 0x97);
    st128(rbp + 0x6DF, xmm2);
    st128(rbp + 0x6D0, xmm1);
    st128(rbp + 0x6C0, xmm0);
    m16(rbp + 0x6F0) = m16(rbp + 0x4F8);
    rcx = m64(rbp + 0x748);
    rax = m64(rcx + 0x480);
    rdx = m64(rcx + 0x488);
    rcx = rdx - rax;
    if (rcx == 0xFFFFFFFFFFFFFFD0ULL) {
        next = 0x672A30F;
        goto done;
    }
    {
        uint8_t r8b = (rax != 0) ? 1 : 0;
        uint8_t dl  = (rdx == 0) ? 1 : 0;
        dl |= r8b;
        if (dl == 0) {
            next = 0x672A30F;
            goto done;
        }
    }
    rcx = static_cast<uint64_t>(static_cast<int64_t>(rcx) >> 4) * 0xAAAAAAAAAAAAAAABULL;
    m64(rbp + 0xE0) = rcx;
    m64(rbp + 0xE8) = rax;
    rdi = rbp + 0x560;
    rcx = m64(rbp + 0x808);
    rdx = rbp + 0xE0;
    r8  = m64(rbp + 0x758);
    r9  = rbp + 0x530;
    sub_67e4280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi));
    next = 0x672724E;
    goto done;

loc_6723FE4:
    // 0x6723fe4..0x672400b
    if ((eax & 2) != 0) {
        next = 0x6727128;
        goto done;
    }
    if ((eax & 1) == 0) {
        next = 0x672775C;
        goto done;
    }
    if (m8(rbp + 0x816) == 0) {
        next = 0x672776E;
        goto done;
    }
    rcx = rbp + 0x510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rbp + 0x370;
    rdx = rbp + 0x1F0;
    r8  = rbp + 0x198;
    r9  = r15;
    sub_678f640(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x672402f..0x6724098
    m32(rbp + 0x4B8) = m32(r13 + 0x60);
    st128(rbp + 0x4A8, ld128(r13 + 0x50));
    m8(rbp + 0x4BC) = m8(rbp + 0x254);
    st128(rbp + 0x4C0, ld128(rbp + 0x258));
    xmm0 = ld128(r13 + 0x78);
    xmm1 = ld128(r13 + 0x88);
    xmm2 = ld128(r13 + 0x97);
    st128(rbx + 0x9F, xmm2);
    st128(rbx + 0x90, xmm1);
    st128(rbx + 0x80, xmm0);
    m16(rbp + 0x500) = m16(rbp + 0x298);

    // 0x6724098..0x672411a
    rax = m64(rbp + 0x748);
    r8  = m64(rax + 0x480);
    rax = m64(rax + 0x488);
    rdx = rax - r8;
    if (rdx == 0xFFFFFFFFFFFFFFD0ULL) {
        next = 0x672A30F;
        goto done;
    }
    {
        uint8_t cl = (r8 != 0) ? 1 : 0;
        uint8_t r9b = (rax == 0) ? 1 : 0;
        r9b |= cl;
        if (r9b == 0) {
            next = 0x672A30F;
            goto done;
        }
    }
    if (rax == r8) {
        next = 0x6729489;
        goto done;
    }
    rax = m64(rbp + 0x758);
    if (m64(rax) == 0) {
        next = 0x6729489;
        goto done;
    }
    rdx = static_cast<uint64_t>(static_cast<int64_t>(rdx) >> 4) * 0xAAAAAAAAAAAAAAABULL;
    rcx = rbp + 0x7E0;
    r9  = rbp + 0x530;
    sub_6769ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(static_cast<uintptr_t>(0x41800000u)));

    // 0x672411b..0x672415b
    rax = m64(rbp + 0x7E0);
    rcx = m64(rbp + 0x7E8);
    r14 = rax;
    m64(rbp + 0x818) = rax;
    m64(rbp + 0x558) = rcx;
    if (rax == rcx) {
        next = 0x67293F6;
        goto done;
    }
    rcx = m64(rbp + 0x758);
    rcx = m64(rcx);
    rax = m64(rcx);
    rax = m64(rax + 0x48);
    rdx = rbp + 0x2A0;
    reinterpret_cast<void (*)(void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6724162..0x6724193
    r14 = m64(rbp + 0x7E0);
    rdi = m64(rbp + 0x7E8);
    rax = rdi - r14;
    if (rax == 0xFFFFFFFFFFFFFFE0ULL) {
        next = 0x672A30F;
        goto done;
    }
    {
        uint8_t al2 = (r14 != 0) ? 1 : 0;
        uint8_t cl  = (rdi == 0) ? 1 : 0;
        cl |= al2;
        if (cl == 0) {
            next = 0x672A30F;
            goto done;
        }
    }

    // 0x6724194..0x67241ca
    if (r14 == 0 && rdi != r14) {
        next = 0x672A30F;
        goto done;
    }
    m64(rbp + 0x7A0) = rbp + 0x7B0;
    m64(rbp + 0x7A8) = 0x100000000ULL;
    if (rdi == r14)
        goto loc_67241F0;

loc_67241D0:
    // 0x67241d0..0x67241ee
    rcx = rbp + 0x7A0;
    rdx = rbp + 0x560;
    r8  = r14;
    sub_676a670(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    r14 += 0x20;
    if (r14 != rdi)
        goto loc_67241D0;

loc_67241F0:
    // 0x67241f0..0x6724247
    m64(rbp + 0x760) = rbp + 0x770;
    m64(rbp + 0x768) = 0x100000000ULL;
    rdi = rbp + 0x760;
    rcx = rdi;
    rdx = rbp + 0x7A0;
    sub_6764990(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rcx = rbp + 0x560;
    rdx = rbp + 0x458;
    r8  = rbp + 0x400;
    r9  = rbp + 0x378;
    sub_6792980(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi));

    // 0x672424d..0x67242d4
    rcx = rbp + 0x4A8;
    eax = m32(rcx + 0x10);
    rdx = rbp + 0x6C8;
    m32(rdx + 0x10) = eax;
    st128(rdx, ld128(rcx));
    m8(rbp + 0x6DC) = m8(rbp + 0x4BC);
    st128(rbp + 0x6E0, ld128(rbp + 0x4C0));
    xmm0 = ld128(rbx + 0x80);
    xmm1 = ld128(rbx + 0x90);
    xmm2 = ld128(rbx + 0x9F);
    st128(rbp + 0x70F, xmm2);
    st128(rbp + 0x700, xmm1);
    st128(rbp + 0x6F0, xmm0);
    m16(rbp + 0x720) = m16(rbp + 0x500);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r14 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x67242dd..0x6724337
    st128(rbp + 0x358, xmm6);
    st128(rbp + 0x348, xmm6);
    st128(rbp + 0x338, xmm6);
    st128(rbp + 0x328, xmm6);
    st128(rbp + 0x318, xmm6);
    st128(rbp + 0x308, xmm6);
    st128(rbp + 0x2F8, xmm6);
    st128(rbp + 0x2E8, xmm6);
    st128(rbp + 0x2D8, xmm6);
    st128(rbp + 0x2C8, xmm6);
    st128(rbp + 0x2B8, xmm6);
    st128(rbp + 0x2A8, xmm6);
    m8(rbp + 0x827) = cfg_vt10(0x1233E1B0);

    // 0x672433d..0x6724363
    rdx = m64(r14 + 0x8A8);
    if (rdx == m64(r14 + 0x8B0)) {
        next = 0x67288AC;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x720);
    m64(r14 + 0x8A8) += 2;
    next = 0x67288C0;
    goto done;

loc_6724368:
    // 0x6724368..0x67243e7
    rdx = 0;
loc_672436a:
    rcx = m64(rbp + 0x540);
    m64(rbp + 0x760) = rcx;
    m64(rbp + 0x768) = rdx;
    m32(rbp + 0x770) = m32(rbp + 0x800);
    m32(rbp + 0x774) = m32(rbp + 0x7FC);
    m32(rbp + 0x778) = m32(rbp + 0x754);
    m64(rbp + 0x77C) = 0x100000000ULL;
    m32(rbp + 0x784) = 1;
    st128(rbp + 0x7A0, xmm6);
    rcx = m64(rsi + 0xD0);
    if (rcx == 0)
        goto loc_6724466;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = m64(rsi + 0xD0);
    rdx = m64(rbp + 0x768);
    goto loc_6724468;

loc_6724466:
    rcx = 0;
loc_6724468:
    r8 = m64(rsi + 0xC8);
    m64(rbp + 0x7A0) = r8;
    m64(rbp + 0x7A8) = rcx;
    st128(rbp + 0x7B0, xmm6);
    if (rdx == 0)
        goto loc_67244DC;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
    rdx = m64(rbp + 0x768);
    rcx = m64(rbp + 0x7A8);
    goto loc_67244DE;

loc_67244DC:
    rdx = 0;
loc_67244DE:
    r8 = m64(rbp + 0x760);
    m64(rbp + 0x7B0) = r8;
    m64(rbp + 0x7B8) = rdx;
    r10 = rbp + 0x770;
    m64(rbp + 0x7D0) = m64(r10 + 0x10);
    st128(rbp + 0x7C0, ld128(r10));
    st128(rbp + 0x2A0, xmm6);
    if (rcx == 0)
        goto loc_6724588;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = m64(rbp + 0x7A8);
    rdx = m64(rbp + 0x7B8);
    goto loc_672458A;

loc_6724588:
    rcx = 0;
loc_672458A:
    m64(rbp + 0x2A0) = m64(rbp + 0x7A0);
    m64(rbp + 0x2A8) = rcx;
    st128(rbp + 0x2B0, xmm6);
    if (rdx == 0)
        goto loc_67245F7;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
    r14 = m64(rbp + 0x7B8);
    goto loc_67245FA;

loc_67245F7:
    r14 = 0;
loc_67245FA:
    // 0x67245fa..0x6724665
    m64(rbp + 0x2B0) = m64(rbp + 0x7B0);
    m64(rbp + 0x2B8) = r14;
    rdx = rbp + 0x7B0;
    m64(rbp + 0x2D0) = m64(rdx + 0x20);
    st128(rbp + 0x2C0, ld128(rdx + 0x10));
    m32(rbp + 0x2D8) = m32(rbp + 0x79C);
    m16(rbp + 0x2E0) = ax;
    xmm12 = _mm_add_ss(xmm12, xmm13);
    xmm15 = _mm_add_ps(xmm15, xmm14);
    st64(rbp + 0x7E0, xmm15);
    stss(rbp + 0x7E8, xmm12);
    rcx = rbp + 0x510;
    rdx = r15;
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x672466b..0x67246fe
    rdi = rbp + 0x370;
    rcx = rdi;
    rdx = rbp + 0x1F0;
    r8  = rbp + 0x198;
    r9  = r15;
    sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x7E0));
    m32(rbx + 0x70) = m32(r13 + 0x60);
    st128(rbx + 0x60, ld128(r13 + 0x50));
    m8(rbp + 0x4C4) = m8(rbp + 0x254);
    st128(rbp + 0x4C8, ld128(rbp + 0x258));
    xmm0 = ld128(r13 + 0x78);
    xmm1 = ld128(r13 + 0x88);
    xmm2 = ld128(r13 + 0x97);
    st128(rbx + 0xA7, xmm2);
    st128(rbx + 0x98, xmm1);
    st128(rbx + 0x88, xmm0);
    m16(rbp + 0x508) = m16(rbp + 0x298);
    sub_67e23f0(reinterpret_cast<void*>(r15));

    // 0x6724704..0x6724749
    rcx = rbp + 0x560;
    rdx = rbp + 0x460;
    r8  = rbp + 0x408;
    r9  = rbp + 0x380;
    sub_6791420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rdi),
                reinterpret_cast<void*>(rbp + 0x2E0),
                reinterpret_cast<void*>(rbp + 0x2D8),
                reinterpret_cast<void*>(rbp + 0x2A0));

    // 0x672474f..0x67247d0
    m32(rbp + 0x6F8) = m32(rbx + 0x70);
    st128(rbp + 0x6E8, ld128(rbx + 0x60));
    m8(rbp + 0x6FC) = m8(rbp + 0x4C4);
    st128(rbp + 0x700, ld128(rbp + 0x4C8));
    xmm0 = ld128(rbx + 0x88);
    xmm1 = ld128(rbx + 0x98);
    xmm2 = ld128(rbx + 0xA7);
    st128(rbp + 0x72F, xmm2);
    st128(rbp + 0x720, xmm1);
    st128(rbp + 0x710, xmm0);
    m16(rbp + 0x740) = m16(rbp + 0x508);
    rax = m64(rbp + 0x808);
    rcx = m64(rax + 0x10) + 0x9D0;
    r15 = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x67247d9..0x672483d
    st128(r13 - 0x28, xmm6);
    st128(r13 - 0x38, xmm6);
    st128(r13 - 0x48, xmm6);
    st128(r13 - 0x58, xmm6);
    st128(r13 - 0x68, xmm6);
    st128(r13 - 0x78, xmm6);
    st128(r13 - 0x88, xmm6);
    st128(r13 - 0x98, xmm6);
    st128(r13 - 0xA8, xmm6);
    st128(r13 - 0xB8, xmm6);
    st128(r13 - 0xC8, xmm6);
    st128(r13 - 0xD8, xmm6);
    m8(rbp + 0x818) = cfg_vt10(0x1233E1B0);

    // 0x6724844..0x672486a
    rdx = m64(r15 + 0x8A8);
    if (rdx == m64(r15 + 0x8B0)) {
        next = 0x6724F48;
        goto done;
    }
    m16(rdx) = m16(rbp + 0x740);
    m64(r15 + 0x8A8) += 2;
    next = 0x6724F5C;
    goto done;

loc_67243E9:
    // 0x67243e9..0x6724464
    rdx = 0;
loc_67243EB:
    rcx = m64(rbp + 0x540);
    m64(rbp + 0x760) = rcx;
    m64(rbp + 0x768) = rdx;
    m32(rbp + 0x770) = m32(rbp + 0x800);
    m32(rbp + 0x774) = m32(rbp + 0x7FC);
    m32(rbp + 0x778) = m32(rbp + 0x754);
    m64(rbp + 0x77C) = 0x100000000ULL;
    m32(rbp + 0x784) = 1;
    st128(rbp + 0x7A0, xmm6);
    rcx = m64(rsi + 0xD0);
    if (rcx == 0)
        goto loc_67244A1;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = m64(rsi + 0xD0);
    rdx = m64(rbp + 0x768);
    goto loc_67244A3;

loc_67244A1:
    rcx = 0;
loc_67244A3:
    r8 = m64(rsi + 0xC8);
    m64(rbp + 0x7A0) = r8;
    m64(rbp + 0x7A8) = rcx;
    st128(rbp + 0x7B0, xmm6);
    if (rdx == 0)
        goto loc_6724532;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
    rdx = m64(rbp + 0x768);
    rcx = m64(rbp + 0x7A8);
    goto loc_6724534;

loc_6724532:
    rdx = 0;
loc_6724534:
    r8 = m64(rbp + 0x760);
    m64(rbp + 0x7B0) = r8;
    m64(rbp + 0x7B8) = rdx;
    r10 = rbp + 0x770;
    m64(rbp + 0x7D0) = m64(r10 + 0x10);
    st128(rbp + 0x7C0, ld128(r10));
    st128(rbp + 0x2A0, xmm6);
    if (rcx == 0)
        goto loc_67245BC;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rcx = m64(rbp + 0x7A8);
    rdx = m64(rbp + 0x7B8);
    goto loc_67245BE;

loc_67245BC:
    rcx = 0;
loc_67245BE:
    // 0x67245be..0x67245f2
    m64(rbp + 0x2A0) = m64(rbp + 0x7A0);
    m64(rbp + 0x2A8) = rcx;
    st128(rbp + 0x2B0, xmm6);
    if (rdx == 0)
        goto loc_672486F;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
    r14 = m64(rbp + 0x7B8);
    next = 0x6724872;
    goto done;

loc_672486F:
    // 0x672486f..0x6724871
    r14 = 0;
    next = 0x6724872;
    goto done;

done:
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    return next;
}

#if 0
0x67230c2  cmp r12,[rbp+0x100]
0x672319c  call 0xAA6580
0x6723207  call 0xAA6580
0x6723266  call 0x678C4C0
0x67232c8  call 0x5679DB0
0x672340a  call 0x67A75D0
0x6723437  call 0x678E1D0
0x67234a3  call 0x67E23F0
0x67234ca  call 0x678E420
0x6723547  call 0x5ABA5C0
0x67235ae  call qword ptr [0xF99FFA0]
0x6723601  call 0x67A75D0
0x6723623  call 0x678F640
0x67236a7  call 0x5ABA5C0
0x672370e  call qword ptr [0xF99FFA0]
0x672377d  call 0x67A75D0
0x67237aa  call 0x678E1D0
0x6723816  call 0x67E23F0
0x6723855  call 0x6791880
0x67238d2  call 0x5ABA5C0
0x6723939  call qword ptr [0xF99FFA0]
0x6723992  call 0x67A75D0
0x67239cc  call 0x6791F20
0x6723a46  call 0x5ABA5C0
0x6723aad  call qword ptr [0xF99FFA0]
0x6723b17  call 0x67A75D0
0x6723b44  call 0x678E1D0
0x6723bb0  call 0x67E23F0
0x6723bd7  call 0x678E420
0x6723c54  call 0x5ABA5C0
0x6723cbb  call qword ptr [0xF99FFA0]
0x6723d20  call 0x67A75D0
0x6723d42  call 0x678F640
0x6723e36  call 0x67E4280
0x6723e5c  call 0x67A75D0
0x6723e89  call 0x678E1D0
0x6723ef5  call 0x67E23F0
0x6723f1c  call 0x678E420
0x6723fcd  call 0x67E1990
0x6723fda  call 0x67E1660
0x672400b  call 0x67A75D0
0x6724029  call 0x678F640
0x6724115  call 0x6769EE0
0x672415b  call qword ptr [0xF99FFA0]
0x67241e1  call 0x676A670
0x6724220  call 0x6764990
0x6724247  call 0x6792980
0x67242d4  call 0x5ABA5C0
0x6724330  call qword ptr [0xF99FFA0]
0x6724665  call 0x67A75D0
0x6724692  call 0x678E1D0
0x67246fe  call 0x67E23F0
0x6724749  call 0x6791420
0x67247d0  call 0x5ABA5C0
0x6724837  call qword ptr [0xF99FFA0]
0x672486f  xor r14d,r14d
#endif

} // namespace framebuilder
} // namespace native
