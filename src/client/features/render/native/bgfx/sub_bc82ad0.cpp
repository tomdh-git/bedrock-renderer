// LIFT 0xbc82ad0 size 0x3a0f 1.26.62.01 sub_bc82ad0
#include "client/features/render/native/Lift.h"
#include <immintrin.h>
#include <intrin.h>
#include <cstdint>
#include <cstring>

extern "C" void* sub_567c8b0(void*, void*, void*, void*, void*, void*);
extern "C" void sub_ab49c0(void*, void*);
extern "C" void* sub_5698290(void*, void*, void*);
extern "C" void* sub_56ba620(void*, void*, void*);
extern "C" void sub_e86b370(void*, void*, void*);
extern "C" void sub_5679db0(void*, void*, void*);
extern "C" void sub_bc88560(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" void sub_bc8a240(void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" void sub_e935700(void*, std::uint64_t);
extern "C" void sub_76ad00(void*, void*, void*);
extern "C" void sub_79580(void*, void*);
extern "C" void sub_73150(void*);
extern "C" void sub_e938cb0(void*);
extern "C" void sub_e938d70(void*);
extern "C" void sub_e935740(void*);
extern "C" void sub_5668ac0(void*, void*, void*);
extern "C" void sub_7d7890(void*, void*);
extern "C" void sub_9b250(void*);
extern "C" void* sub_9bc830(void*);

namespace native::bgfx {

extern "C" void sub_bc82ad0(void* arg1, void* arg2, void* arg3, void* arg4,
                            void* arg5, void* arg6, void* arg7, void* arg8,
                            void* arg9, void* arg10, void* arg11, void* arg12,
                            void* arg13, void* arg14, void* arg15, void* arg16,
                            void* arg17, void* arg18) {
    using U8 = std::uint8_t;
    // ALL LOCALS DECLARED HERE, before any label or goto target.
    alignas(16) U8 frame[0x80 + 0x990]{};
    const std::uintptr_t rbpv = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    const std::uintptr_t base = ::native::imageBase();
    std::uint64_t rax_ = 0, rcx_ = 0, rdx_ = 0, r8_ = 0, r9_ = 0, r10_ = 0;
    std::uint32_t esi_ = 0;
    std::uint16_t tmp16_ = 0, di_ = 0;
    std::uint8_t tmp8_ = 0;
    void* rbx_ = nullptr;
    void* r14_ = arg4;
    void* r12_ = nullptr;
    void* r13_ = nullptr;
    void* rsi_ = nullptr;
    void* rdi_ = nullptr;
    void* r15_ = nullptr;
    std::uint64_t sel_ = 0;
    U8* rcxSrc = nullptr;
    U8* arg6p = nullptr;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm8 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();
    __m128 xmm13 = _mm_setzero_ps();
    __m128 xmm14 = _mm_setzero_ps();
    __m128 xmm15 = _mm_setzero_ps();

    auto P = [&](int off) -> U8* { return reinterpret_cast<U8*>(rbpv) + off; };
    auto ld64 = [](const void* p) -> std::uint64_t { std::uint64_t v = 0; std::memcpy(&v, p, 8); return v; };
    auto ld32 = [](const void* p) -> std::uint32_t { std::uint32_t v = 0; std::memcpy(&v, p, 4); return v; };
    auto ld32s = [](const void* p) -> std::int32_t { std::int32_t v = 0; std::memcpy(&v, p, 4); return v; };
    auto ld16 = [](const void* p) -> std::uint16_t { std::uint16_t v = 0; std::memcpy(&v, p, 2); return v; };
    auto ld8 = [](const void* p) -> std::uint8_t { std::uint8_t v = 0; std::memcpy(&v, p, 1); return v; };
    auto st64 = [](void* p, std::uint64_t v) { std::memcpy(p, &v, 8); };
    auto st32 = [](void* p, std::uint32_t v) { std::memcpy(p, &v, 4); };
    auto st16 = [](void* p, std::uint16_t v) { std::memcpy(p, &v, 2); };
    auto st8 = [](void* p, std::uint8_t v) { std::memcpy(p, &v, 1); };
    auto L128 = [](const void* p) -> __m128 { return _mm_loadu_ps(reinterpret_cast<const float*>(p)); };
    auto S128 = [](void* p, __m128 v) { _mm_storeu_ps(reinterpret_cast<float*>(p), v); };
    auto LSS = [](const void* p) -> __m128 { return _mm_load_ss(reinterpret_cast<const float*>(p)); };
    auto LSD = [](const void* p) -> __m128 { return _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(p))); };
    auto SSD = [](void* p, __m128 v) { _mm_store_ss(reinterpret_cast<float*>(p), v); };
    auto storeLow64 = [](void* p, __m128 v) { std::memcpy(p, &v, 8); };
    auto storeLow32 = [](void* p, __m128 v) { std::int32_t t = _mm_cvtsi128_si32(_mm_castps_si128(v)); std::memcpy(p, &t, 4); };
    auto movdLoad = [](const void* p) -> __m128 { std::int32_t t = 0; std::memcpy(&t, p, 4); return _mm_castsi128_ps(_mm_cvtsi32_si128(t)); };
    auto movlh = [](__m128 a, __m128 b) -> __m128 { return _mm_castsi128_ps(_mm_or_si128(_mm_castps_si128(a), _mm_slli_si128(_mm_castps_si128(b), 8))); };
    auto cvtsi2ss0 = [](std::int32_t v) -> __m128 { return _mm_cvtsi32_ss(_mm_setzero_ps(), v); };

    auto tlsGreater = [&](std::uint32_t globalRva) -> bool {
        std::uint32_t eax = ::native::gameData<std::uint32_t>(globalRva);
        std::uint64_t* tls = reinterpret_cast<std::uint64_t*>(__readgsqword(0x58));
        std::uint32_t idx = ::native::gameData<std::uint32_t>(0x128767C8);
        std::uint64_t slot = tls[idx];
        std::int32_t cmpv = 0;
        std::memcpy(&cmpv, reinterpret_cast<U8*>(static_cast<std::uintptr_t>(slot)) + 4, 4);
        return static_cast<std::int32_t>(eax) > cmpv;
    };

    auto callVt = [&](void* obj, int slot) {
        using Fn = void (*)(void*);
        std::uint64_t vt = ld64(obj);
        Fn fn = reinterpret_cast<Fn>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(vt + 8 * slot)))));
        fn(obj);
    };
    auto releaseCtrl = [&](void* ctrlv) {
        if (ctrlv == nullptr) return;
        U8* c = reinterpret_cast<U8*>(ctrlv);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 8)) != 0) return;
        callVt(ctrlv, 0);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(c + 0xC)) != 0) return;
        callVt(ctrlv, 1);
    };

    auto alloc20 = []() -> void* {
        void* obj = ::native::gameData<void*>(0x1233E1A8);
        using Fn = void* (*)(void*, std::uint64_t);
        Fn fn = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[1]);
        return fn(obj, 0x20);
    };

    // Array searches: segments 0xbc83540..0xbc835d1, 0xbc83610..0xbc83691,
    // 0xbc83700..0xbc837a1, 0xbc837cd..0xbc83841, 0xbc83888..0xbc83901,
    // 0xbc83948..0xbc839c5, 0xbc839ed..0xbc83a5a, 0xbc83b7b..0xbc83c01,
    // 0xbc83c2b..0xbc83ca5, 0xbc83cc8..0xbc83d2a, 0xbc84077..0xbc840f7,
    // 0xbc84289..0xbc84307, 0xbc84580..0xbc84611, 0xbc8467a..0xbc846f5,
    // 0xbc8472b..0xbc8478a. The pointer-walk variant and the offset variant
    // examine the same entries in the same order and reach the same
    // bound-check, so one in-function sequence serves every site.
    auto doSearch = [&](std::uint32_t keyRva, int recOff, int valOff, void* ctx) {
        std::uint64_t basePtr = ld64(P(0x6E8));
        std::uint16_t cnt = ld16(P(0x6F2));
        std::uint32_t bytes = static_cast<std::uint32_t>(cnt) << 4;
        std::uint64_t key = ::native::gameData<std::uint64_t>(keyRva);
        std::uint64_t r8v = basePtr;
        if (cnt != 0) {
            std::uint64_t off = 0;
            bool found = false;
            do {
                std::uint64_t entry = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(basePtr + off)));
                if (ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(entry + 0x28))) == key) { r8v = basePtr + off; found = true; break; }
                off += 0x10;
            } while (off != bytes);
            if (!found) return;
        }
        if (r8v >= basePtr + bytes) return;
        std::uint32_t idx = (static_cast<std::uint32_t>(r8v) - static_cast<std::uint32_t>(basePtr)) >> 4;
        st16(P(recOff), static_cast<std::uint16_t>(idx));
        st8(P(recOff + 2), 1);
        sub_5679db0(ctx, P(recOff), P(valOff));
    };

    // Hash bodies and cold entries: 0xbc8573a..0xbc85857 cold entries,
    // 0xbc85857..0xbc864df hash bodies. Each body computes FNV over the
    // string slot bytes (FNV-1a order for the C/S group, FNV-1 order for
    // the O group) and stores the result to its global.
    auto hashStr = [&](int slotOff, std::uint32_t hashRva, bool fnv1Order) {
        std::uint64_t len = ld64(P(slotOff + 0x10));
        std::uint64_t cap = ld64(P(slotOff + 0x18));
        U8* data = (cap >= 0x10) ? reinterpret_cast<U8*>(static_cast<std::uintptr_t>(ld64(P(slotOff)))) : P(slotOff);
        std::uint64_t h = 0xCBF29CE484222325ULL;
        for (std::uint64_t i = 0; i < len; ++i) {
            std::uint8_t b = *(data + i);
            if (fnv1Order) { h *= 0x100000001B3ULL; h ^= b; }
            else { h ^= b; h *= 0x100000001B3ULL; }
        }
        ::native::gameData<std::uint64_t>(hashRva) = h;
    };

    auto freePattern = [&](int ptrOff, int lenOff) -> bool {
        std::uint64_t len = ld64(P(lenOff));
        if (len < 0x10) return false;
        std::uint64_t ptr = ld64(P(ptrOff));
        std::uint64_t sz = len + 1;
        if (sz >= 0x1000) {
            std::uint64_t hdr = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ptr - 8)));
            if (((ptr - 8) - hdr) >= 0x20) return true;
            sz = len + 0x28;
            ptr = hdr;
        }
        sub_e935700(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ptr)), sz);
        return false;
    };

    // 0xbc82ad0..0xbc82c15 prologue and first five TLS checks
    S128(P(0x8A0), xmm15);
    S128(P(0x890), xmm14);
    S128(P(0x880), xmm13);
    S128(P(0x870), xmm12);
    S128(P(0x860), xmm11);
    S128(P(0x850), xmm10);
    S128(P(0x840), xmm9);
    S128(P(0x830), xmm8);
    S128(P(0x820), xmm7);
    S128(P(0x810), xmm6);
    st64(P(0x808), 0xFFFFFFFFFFFFFFFEULL);
    st64(P(0x670), reinterpret_cast<std::uintptr_t>(arg1));
    st64(P(0x760), reinterpret_cast<std::uintptr_t>(arg2));
    st64(P(0x768), reinterpret_cast<std::uintptr_t>(arg3));
    st64(P(0x920), reinterpret_cast<std::uintptr_t>(arg5));
    st64(P(0x928), reinterpret_cast<std::uintptr_t>(arg6));
    st64(P(0x930), reinterpret_cast<std::uintptr_t>(arg7));
    st64(P(0x938), reinterpret_cast<std::uintptr_t>(arg8));
    st64(P(0x940), reinterpret_cast<std::uintptr_t>(arg9));
    st64(P(0x948), reinterpret_cast<std::uintptr_t>(arg10));
    st64(P(0x950), reinterpret_cast<std::uintptr_t>(arg11));
    st64(P(0x958), reinterpret_cast<std::uintptr_t>(arg12));
    st64(P(0x960), reinterpret_cast<std::uintptr_t>(arg13));
    st64(P(0x968), reinterpret_cast<std::uintptr_t>(arg14));
    st64(P(0x970), reinterpret_cast<std::uintptr_t>(arg15));
    st64(P(0x978), reinterpret_cast<std::uintptr_t>(arg16));
    st64(P(0x980), reinterpret_cast<std::uintptr_t>(arg17));
    st64(P(0x988), reinterpret_cast<std::uintptr_t>(arg18));
    if (tlsGreater(0x12AE18D8)) goto err_a1;
L_bc82b81:
    if (tlsGreater(0x12AE1910)) goto err_a2;
L_bc82ba6:
    if (tlsGreater(0x12AE1948)) goto err_a3;
L_bc82bcb:
    if (tlsGreater(0x12AE1980)) goto err_a4;
L_bc82bf0:
    if (tlsGreater(0x12AE1998)) goto err_b;
L_bc82c15:
    // 0xbc82c15..0xbc82d1c name lookup and shared pointer assignment
    xmm6 = _mm_setzero_ps();
    S128(P(0x4A0), xmm6);
    st64(P(0x6B0), base + 0xF54E7B3);
    st64(P(0x6B8), 0x16);
    // 0xbc82c6c  call 0x567C8B0
    sub_567c8b0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x948)))), P(0x770),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1988)),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x950)))), P(0x6B0), P(0x4A0));
    rax_ = ld64(P(0x770));
    S128(P(0x690), xmm6);
    rcx_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_ + 8)));
    if (rcx_ == 0) {
        st64(P(0x690), ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_))));
        st64(P(0x698), 0);
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rcx_)) + 8));
        rsi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x698))));
        std::memcpy(P(0x690), reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_)), 16);
        if (rsi_ != nullptr) releaseCtrl(rsi_);
    }
    rsi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x778))));
    if (rsi_ != nullptr) releaseCtrl(rsi_);
    // 0xbc82d1c..0xbc82e44 eight TLS checks
    if (tlsGreater(0x12AE19A8)) goto err_c1;
L_bc82d41:
    if (tlsGreater(0x12AE19B8)) goto err_c2;
L_bc82d66:
    if (tlsGreater(0x12AE19C8)) goto err_c3;
L_bc82d8b:
    if (tlsGreater(0x12AE19D8)) goto err_c4;
L_bc82db0:
    if (tlsGreater(0x12AE19E8)) goto err_c5;
L_bc82dd5:
    if (tlsGreater(0x12AE19F8)) goto err_c6;
L_bc82dfa:
    if (tlsGreater(0x12AE1A08)) goto err_c7;
L_bc82e1f:
    if (tlsGreater(0x12AE1A18)) goto err_c8;
L_bc82e44:
    // 0xbc82e44..0xbc831c4 vector setup from arg4/arg5, table fill, arg6 copies
    rbx_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x920))));
    xmm0 = cvtsi2ss0(ld32s(reinterpret_cast<U8*>(r14_) + 8));
    SSD(P(0x450), xmm0);
    xmm0 = LSD(reinterpret_cast<U8*>(r14_) + 0x10);
    S128(P(0x440), xmm0);
    xmm0 = cvtsi2ss0(ld32s(reinterpret_cast<U8*>(r14_) + 0xC));
    SSD(P(0x460), xmm0);
    xmm0 = LSD(reinterpret_cast<U8*>(r14_) + 0x18);
    S128(P(0x470), xmm0);
    SSD(P(0x664), LSS(reinterpret_cast<U8*>(r14_) + 0x20));
    SSD(P(0x668), LSS(reinterpret_cast<U8*>(r14_) + 0x40));
    xmm0 = LSD(reinterpret_cast<U8*>(r14_) + 0x24);
    S128(P(0x300), xmm0);
    SSD(P(0x430), LSS(reinterpret_cast<U8*>(rbx_) + 0x18));
    xmm11 = LSS(reinterpret_cast<U8*>(rbx_) + 0x2C);
    esi_ = ::native::gameData<std::uint32_t>(0x12ADF818);
    // 0xbc82ed4  call 0xAB49C0
    sub_ab49c0(P(0x4A0), reinterpret_cast<U8*>(rbx_) + 0x18);
    rcx_ = ld64(P(0x928));
    esi_ += 0xFFFFFFF9u;
    xmm6 = _mm_setzero_ps();
    if (esi_ < 2) xmm14 = LSS(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xEF1D470)));
    else xmm14 = _mm_setzero_ps();
    xmm13 = _mm_mul_ss(LSS(P(0x4AC)), xmm6);
    xmm12 = _mm_mul_ss(LSS(P(0x4A8)), xmm6);
    xmm0 = _mm_mul_ss(LSS(P(0x4BC)), xmm6);
    SSD(P(0x66C), xmm0);
    xmm6 = _mm_mul_ss(xmm6, LSS(P(0x4B8)));
    xmm7 = LSD(P(0x4C8));
    xmm9 = _mm_mul_ss(LSS(P(0x4CC)), xmm14);
    xmm15 = LSS(P(0x4DC));
    xmm10 = LSS(P(0x4D8));
    xmm0 = movdLoad(reinterpret_cast<U8*>(rbx_) + 0xC);
    xmm2 = _mm_setzero_ps();
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm2)));
    xmm1 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<U8*>(r14_) + 4));
    xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
    S128(P(0x310), xmm1);
    xmm0 = _mm_mul_ps(xmm0, xmm1);
    xmm0 = _mm_castsi128_ps(_mm_cvttps_epi32(xmm0));
    xmm1 = _mm_castsi128_ps(_mm_shufflelo_epi16(_mm_castps_si128(xmm0), 0xE8));
    st64(P(0x628), 0);
    st32(P(0x630), 0);
    st64(P(0x682), 0);
    st64(P(0x688), 0);
    st64(P(0x5AC), 0x3F80000000000000ULL);
    st64(P(0x5A4), 0);
    st32(P(0x5C4), 0);
    st8(P(0x5C8), 0xF);
    st32(P(0x5CC), 1);
    st16(P(0x5D0), 0x100);
    st8(P(0x5D2), 8);
    st32(P(0x5D4), 0);
    st8(P(0x5D8), 0);
    xmm2 = _mm_setzero_ps();
    S128(P(0x5DC), xmm2);
    S128(P(0x5E8), xmm2);
    st8(P(0x5F8), 8);
    st64(P(0x5FC), 0);
    st32(P(0x604), 0);
    st8(P(0x608), 8);
    st16(P(0x609), ld16(P(0x67F)));
    st8(P(0x60B), ld8(P(0x681)));
    st64(P(0x60C), ld64(P(0x682)));
    st32(P(0x614), ld32(P(0x68A)));
    st8(P(0x618), ld8(P(0x68E)));
    st8(P(0x619), ld8(P(0x68F)));
    st8(P(0x61A), 0xFF);
    S128(P(0x5B4), xmm2);
    S128(P(0x4A0), L128(reinterpret_cast<U8*>(rbx_) + 0x58));
    S128(P(0x4B0), L128(reinterpret_cast<U8*>(rbx_) + 0x68));
    S128(P(0x4C0), L128(reinterpret_cast<U8*>(rbx_) + 0x78));
    S128(P(0x4D0), L128(reinterpret_cast<U8*>(rbx_) + 0x88));
    S128(P(0x4E0), L128(reinterpret_cast<U8*>(rbx_) + 0x18));
    xmm8 = LSS(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xEEC8060)));
    SSD(P(0x73C), xmm8);
    xmm8 = _mm_div_ss(xmm8, LSS(reinterpret_cast<U8*>(rbx_) + 0x2C));
    S128(P(0x4F0), L128(reinterpret_cast<U8*>(rbx_) + 0x28));
    S128(P(0x500), L128(reinterpret_cast<U8*>(rbx_) + 0x38));
    S128(P(0x510), L128(reinterpret_cast<U8*>(rbx_) + 0x48));
    st32(P(0x520), 0);
    storeLow32(P(0x524), xmm1);
    st32(P(0x528), 0);
    S128(P(0x650), xmm1);
    storeLow32(P(0x52C), xmm1);
    st32(P(0x530), 1);
    arg6p = reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rcx_));
    S128(P(0x534), L128(arg6p + 0x58));
    S128(P(0x544), L128(arg6p + 0x68));
    S128(P(0x554), L128(arg6p + 0x78));
    S128(P(0x564), L128(arg6p + 0x88));
    S128(P(0x574), L128(arg6p + 0x18));
    S128(P(0x584), L128(arg6p + 0x28));
    S128(P(0x594), L128(arg6p + 0x38));
    S128(P(0x5A4), L128(arg6p + 0x48));
    // 0xbc831c4..0xbc8327d six TLS checks
    if (tlsGreater(0x12AE1A28)) goto err_c9;
L_bc831c4:
    if (tlsGreater(0x12AE1A38)) goto err_c10;
L_bc831e9:
    if (tlsGreater(0x12AE1A48)) goto err_c11;
L_bc8320e:
    if (tlsGreater(0x12AE1A58)) goto err_c12;
L_bc83233:
    if (tlsGreater(0x12AE1A68)) goto err_c13;
L_bc83258:
    if (tlsGreater(0x12AE1A78)) goto err_c14;
L_bc8327d:
    // 0xbc8327d..0xbc83422 record structs at 0x328..0x3B0 and conditional 0x388 record
    rax_ = ld64(P(0x968));
    rcx_ = ld64(P(0x960));
    rdx_ = ld64(P(0x958));
    st64(P(0x3D8), ::native::gameData<std::uint64_t>(0x12AE1A40));
    tmp16_ = ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A58)));
    st16(P(0x3E0), tmp16_);
    st32(P(0x3E4), 0);
    st8(P(0x3E8), 0);
    st64(P(0x3F0), ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_))));
    st8(P(0x3FA), 0);
    st64(P(0x328), ::native::gameData<std::uint64_t>(0x12AE1A50));
    st16(P(0x330), tmp16_);
    st32(P(0x334), 0);
    st8(P(0x338), 0);
    st64(P(0x340), ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx_ + 8))));
    st8(P(0x34A), 0);
    st64(P(0x350), ::native::gameData<std::uint64_t>(0x12AE1A60));
    st16(P(0x358), tmp16_);
    st32(P(0x35C), 0);
    st8(P(0x360), 0);
    st64(P(0x368), ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rcx_ + 8))));
    st8(P(0x372), 0);
    st8(P(0x3B0), 0);
    rax_ = ld64(P(0x980));
    tmp8_ = ld8(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 0x10);
    st8(P(0x801), tmp8_);
    if (tmp8_ == 1) {
        rsi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(::native::gameData<std::uint64_t>(0x12AE1A70)));
        di_ = ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A5A)));
        rax_ = reinterpret_cast<std::uintptr_t>(sub_56ba620(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))),
                                                            reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))),
                                                            reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x980))))));
        st64(P(0x388), reinterpret_cast<std::uintptr_t>(rsi_));
        st16(P(0x390), di_);
        st32(P(0x394), 0);
        st8(P(0x398), 0);
        st64(P(0x3A0), rax_);
        st8(P(0x3AA), 0);
        st8(P(0x3B0), 1);
    }
    st32(P(0x490), 0);
    st8(P(0x494), 0);
    st16(P(0x48C), 0);
    st64(P(0x498), 0x300000001ULL);
    xmm0 = L128(P(0x650));
    SSD(P(0x484), xmm0);
    st32(P(0x488), 0xA);
    if (tlsGreater(0x12AE1A88)) goto err_o;
L_bc83422:
    // 0xbc83422..0xbc83540 two name lookups, arg1 store, context lookup, first value
    rax_ = reinterpret_cast<std::uintptr_t>(sub_5698290(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))),
                                                         reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))), P(0x484)));
    st64(P(0x418), ::native::gameData<std::uint64_t>(0x12AE1A80));
    st64(P(0x420), rax_);
    st8(P(0x42A), 0);
    rax_ = reinterpret_cast<std::uintptr_t>(sub_5698290(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))),
                                                         reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))), P(0x484)));
    st64(P(0x400), ::native::gameData<std::uint64_t>(0x12AE1A80));
    st64(P(0x408), rax_);
    st8(P(0x412), 0);
    rax_ = reinterpret_cast<std::uintptr_t>(sub_56ba620(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))),
                                                         reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))),
                                                         reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x988))))));
    rdx_ = ld64(P(0x670));
    st64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx_)), ::native::gameData<std::uint64_t>(0x12AE1A80));
    st64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rdx_ + 8)), rax_);
    st8(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rdx_)) + 0x12, 0);
    rax_ = ld64(P(0x690));
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_ + 0x18)));
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_)));
    st64(P(0x6B0), rax_);
    r12_ = P(0x6B8);
    sub_e86b370(r12_, reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 0x170))),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x768))))))));
    xmm11 = _mm_div_ss(xmm11, LSS(P(0x430)));
    xmm11 = _mm_mul_ss(xmm11, xmm8);
    st64(P(0x730), ld64(P(0x768)));
    SSD(P(0x770), xmm11);
    SSD(P(0x774), xmm8);
    st64(P(0x778), 0);
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE19E0, 0x7E0, 0x7B0, r12_);
    // 0xbc835d1..0xbc837a1 reciprocal value and second search, combined vector value and third search
    xmm0 = L128(P(0x650));
    xmm1 = _mm_setzero_ps();
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
    xmm8 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    xmm0 = L128(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xEFD3400)));
    xmm0 = _mm_div_ps(xmm0, xmm8);
    xmm11 = xmm8;
    xmm11 = movlh(xmm11, xmm0);
    S128(P(0x770), xmm11);
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE19F0, 0x7E0, 0x7B0, r12_);
    xmm13 = _mm_add_ss(xmm13, LSS(P(0x66C)));
    xmm12 = _mm_add_ss(xmm12, xmm6);
    xmm14 = _mm_mul_ss(xmm14, xmm7);
    xmm0 = _mm_move_ss(xmm7, xmm9);
    xmm15 = _mm_shuffle_ps(xmm15, xmm15, 0);
    xmm15 = _mm_add_ps(xmm15, xmm0);
    xmm7 = _mm_shuffle_ps(xmm7, xmm7, 0);
    xmm7 = _mm_move_ss(xmm7, xmm14);
    xmm10 = _mm_shuffle_ps(xmm10, xmm10, 0);
    xmm10 = _mm_add_ps(xmm10, xmm7);
    xmm13 = _mm_shuffle_ps(xmm13, xmm13, 0);
    xmm13 = _mm_add_ps(xmm13, xmm15);
    xmm12 = _mm_shuffle_ps(xmm12, xmm12, 0);
    xmm12 = _mm_add_ps(xmm12, xmm10);
    xmm12 = _mm_div_ps(xmm12, xmm13);
    xmm0 = xmm8;
    xmm0 = _mm_shuffle_ps(xmm0, xmm8, 0x55);
    xmm8 = _mm_div_ss(xmm8, xmm0);
    storeLow64(P(0x770), xmm12);
    SSD(P(0x778), xmm8);
    st32(P(0x77C), 0x3F800000);
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE1A00, 0x7E0, 0x7B0, r12_);
    // 0xbc837a1..0xbc83841 value from stack arg 7 and fourth search
    r8_ = ld64(P(0x930));
    xmm0 = LSD(reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8_)));
    S128(P(0x770), xmm0);
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE1A10, 0x7E0, 0x7B0, r12_);
    // 0xbc83841..0xbc83901 fifth search value
    SSD(P(0x770), LSS(P(0x450)));
    xmm0 = L128(P(0x440));
    storeLow64(P(0x774), xmm0);
    SSD(P(0x77C), LSS(P(0x460)));
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE19A0, 0x7E0, 0x7B0, r12_);
    // 0xbc83901..0xbc839c5 sixth search value
    xmm0 = L128(P(0x470));
    storeLow64(P(0x770), xmm0);
    SSD(P(0x778), LSS(P(0x664)));
    SSD(P(0x77C), LSS(P(0x668)));
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE19B0, 0x7E0, 0x7B0, r12_);
    // 0xbc839c5..0xbc83a5a seventh search value
    xmm0 = LSD(P(0x300));
    S128(P(0x770), xmm0);
    st64(P(0x7B0), 1);
    st64(P(0x7B8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    doSearch(0x12AE19C0, 0x7E0, 0x7B0, r12_);
    // 0xbc83a5a..0xbc83aee four TLS checks
    if (tlsGreater(0x12AE1A98)) goto err_c15;
L_bc83a7f:
    if (tlsGreater(0x12AE1AA8)) goto err_c16;
L_bc83aa4:
    if (tlsGreater(0x12AE1AB8)) goto err_c17;
L_bc83ac9:
    if (tlsGreater(0x12AE1AC8)) goto err_s;
L_bc83aee:
    // 0xbc83aee..0xbc83d2a conditional arg15 values and three searches
    rdi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x970))));
    st8(P(0x798), 0);
    if (ld8(reinterpret_cast<U8*>(rdi_) + 0x18) == 1) {
        st64(P(0x770), ::native::gameData<std::uint64_t>(0x12AE1A90));
        st16(P(0x778), ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A58))));
        st32(P(0x77C), 0);
        st8(P(0x780), 0);
        st64(P(0x788), ld64(rdi_));
        st8(P(0x792), 0);
        st8(P(0x798), 1);
        xmm0 = LSD(reinterpret_cast<U8*>(rdi_) + 8);
        xmm1 = _mm_setzero_ps();
        xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm1)));
        xmm0 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
        S128(P(0x7B0), xmm0);
        st64(P(0x7E0), 1);
        rsi_ = P(0x7B0);
        st64(P(0x7E8), reinterpret_cast<std::uintptr_t>(rsi_));
        doSearch(0x12AE1AA0, 0x740, 0x7E0, r12_);
        r8_ = ld16(reinterpret_cast<U8*>(rdi_) + 0x10);
        xmm0 = _mm_setzero_ps();
        xmm0 = cvtsi2ss0(static_cast<std::int32_t>(r8_));
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
        S128(P(0x7B0), xmm0);
        st64(P(0x7E0), 1);
        st64(P(0x7E8), reinterpret_cast<std::uintptr_t>(rsi_));
        doSearch(0x12AE1AB0, 0x740, 0x7E0, r12_);
        xmm0 = LSS(reinterpret_cast<U8*>(r14_) + 0x50);
        xmm0 = _mm_shuffle_ps(xmm0, xmm0, 0);
        S128(P(0x7B0), xmm0);
        st64(P(0x7E0), 1);
        st64(P(0x7E8), reinterpret_cast<std::uintptr_t>(rsi_));
        doSearch(0x12AE1AC0, 0x740, 0x7E0, r12_);
    }
    // 0xbc83d2a..0xbc83f62 name string, parameter block copy, first wide call
    r8_ = ld64(P(0x940));
    st64(P(0x7B8), 0);
    st64(P(0x7C0), 0xC);
    st64(P(0x7C8), 0xF);
    st64(P(0x7B0), 0x4D7961525F525353ULL);
    st32(P(0x7B8), 0x68637261);
    sel_ = base + 0x12AE18A8;
    if (ld8(reinterpret_cast<U8*>(r14_) + 0x44) != 0) sel_ = base + 0x12AE18E0;
    rcxSrc = P(0x520);
    st32(P(0x7E0), 0);
    xmm0 = L128(P(0x650));
    SSD(P(0x7E4), xmm0);
    S128(P(-0x20), L128(P(0x4A0)));
    S128(P(-0x10), L128(P(0x4B0)));
    S128(P(0), L128(P(0x4C0)));
    S128(P(0x10), L128(P(0x4D0)));
    S128(P(0x20), L128(P(0x4E0)));
    S128(P(0x30), L128(P(0x4F0)));
    S128(P(0x40), L128(P(0x500)));
    S128(P(0x50), L128(P(0x510)));
    st32(P(0x70), ld32(rcxSrc + 0x10));
    S128(P(0x60), L128(rcxSrc));
    S128(P(0x74), L128(P(0x534)));
    S128(P(0x84), L128(P(0x544)));
    S128(P(0x94), L128(P(0x554)));
    S128(P(0xA4), L128(P(0x564)));
    S128(P(0xB4), L128(P(0x574)));
    S128(P(0xC4), L128(P(0x584)));
    S128(P(0xD4), L128(P(0x594)));
    S128(P(0xE4), L128(P(0x5A4)));
    S128(P(0xF4), L128(rcxSrc + 0x94));
    st32(P(0x114), ld32(rcxSrc + 0xB4));
    S128(P(0x104), L128(rcxSrc + 0xA4));
    st8(P(0x118), ld8(P(0x5D8)));
    S128(P(0x11C), L128(P(0x5DC)));
    S128(P(0x12C), L128(rcxSrc + 0xCC));
    xmm1 = L128(rcxSrc + 0xDC);
    xmm2 = L128(rcxSrc + 0xEB);
    S128(P(0x13C), xmm1);
    S128(P(0x14B), xmm2);
    st8(P(0x15C), 1);
    rdi_ = P(0x418);
    r12_ = P(0x7B0);
    r13_ = P(0x7E0);
    // 0xbc83f5c  call 0xBC88560
    sub_bc88560(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))), P(-0x20),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(sel_)), r13_,
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(sel_)), r12_, P(0x6B0), rdi_,
                P(0x3D8), P(0x328), P(0x350), P(0x770));
    // 0xbc83f62..0xbc83fa7 release of the name string buffer
    if (freePattern(0x7B0, 0x7C8)) goto freefail_bc8558b;
    // 0xbc83fa7..0xbc8404f conditional extended fill path entry
    if (ld8(reinterpret_cast<U8*>(r14_) + 0x3C) != 1) goto L_bc843cc;
    if (tlsGreater(0x12AE1B50)) goto err_t;
L_bc83fd7:
    st64(P(0x770), ::native::gameData<std::uint64_t>(0x12AE1A20));
    st16(P(0x778), ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A58))));
    st32(P(0x77C), 0);
    st8(P(0x780), 0);
    st64(P(0x788), ld64(P(0x420)));
    st8(P(0x792), 0);
    r15_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x690))));
    rax_ = ld64(reinterpret_cast<U8*>(r15_) + 0x18);
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_)));
    st64(P(0x6B0), rax_);
    rsi_ = P(0x6B8);
    sub_e86b370(rsi_, reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 0x170))),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x768))))))));
    // 0xbc8404f..0xbc8412e stored vector search and buffer allocation
    st64(P(0x730), ld64(P(0x768)));
    S128(P(0x7B0), xmm11);
    st64(P(0x7E0), 1);
    st64(P(0x7E8), reinterpret_cast<std::uintptr_t>(r12_));
    doSearch(0x12AE19F0, 0x740, 0x7E0, rsi_);
    xmm0 = _mm_setzero_ps();
    S128(P(0x7C0), xmm0);
    S128(P(0x7B0), xmm0);
    rsi_ = alloc20();
    if (rsi_ == nullptr) goto allocfail_bc84b45;
L_bc8412e:
    st64(P(0x7B0), reinterpret_cast<std::uintptr_t>(rsi_));
    st64(P(0x7C0), 0x13);
    st64(P(0x7C8), 0x1F);
    std::memcpy(rsi_, reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5A15B7)), 16);
    st32(reinterpret_cast<U8*>(rsi_) + 0xF, 0x6C6C6946);
    st8(reinterpret_cast<U8*>(rsi_) + 0x13, 0);
    // 0xbc841a5  call 0xBC8A240
    sub_bc8a240(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))), P(0x4A0),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x940)))),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1B10)),
                r12_, P(0x6B0), P(0x400), P(0x770));
    if (freePattern(0x7B0, 0x7C8)) goto freefail_bc8558b;
    // 0xbc841f0..0xbc84307 second lookup pair and search
    st64(P(0x770), ::native::gameData<std::uint64_t>(0x12AE1A20));
    st16(P(0x778), ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A58))));
    st32(P(0x77C), 0);
    st8(P(0x780), 0);
    st64(P(0x788), ld64(P(0x408)));
    st8(P(0x792), 0);
    rax_ = ld64(reinterpret_cast<U8*>(r15_) + 0x18);
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_)));
    st64(P(0x6B0), rax_);
    rsi_ = P(0x6B8);
    sub_e86b370(rsi_, reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 0x170))),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x768))))))));
    st64(P(0x730), ld64(P(0x768)));
    S128(P(0x7B0), xmm11);
    st64(P(0x7E0), 1);
    st64(P(0x7E8), reinterpret_cast<std::uintptr_t>(r12_));
    doSearch(0x12AE19F0, 0x740, 0x7E0, rsi_);
    // 0xbc84307..0xbc843cc fill gap name, wide call, buffer release
    st64(P(0x7B8), 0);
    st64(P(0x7C0), 0xB);
    st64(P(0x7C8), 0xF);
    st64(P(0x7B0), 0x467061475F525353ULL);
    st32(P(0x7B7), 0x6C6C6946);
    sub_bc8a240(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))), P(0x4A0),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x940)))),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AD0)),
                r12_, P(0x6B0), rdi_, P(0x770));
    if (freePattern(0x7B0, 0x7C8)) goto freefail_bc8558b;
L_bc843cc:
    // 0xbc843cc..0xbc84545 descriptors, reloaded vectors, context lookup
    rax_ = ld64(P(0x978));
    st64(P(0x770), ::native::gameData<std::uint64_t>(0x12AE1A20));
    st16(P(0x778), ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A58))));
    st32(P(0x77C), 0);
    st8(P(0x780), 0);
    st64(P(0x788), ld64(P(0x420)));
    st8(P(0x792), 0);
    st64(P(0x7B0), ::native::gameData<std::uint64_t>(0x12AE1A30));
    st16(P(0x7B8), ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x128C1A58))));
    st32(P(0x7BC), 0);
    st8(P(0x7C0), 0);
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_ + 8)));
    st64(P(0x7C8), rax_);
    st8(P(0x7D2), 0);
    st32(P(0x640), ld32(P(0x630)));
    st64(P(0x638), ld64(P(0x628)));
    S128(P(0x740), L128(P(0x67F)));
    st8(P(0x750), ld8(P(0x68F)));
    xmm14 = L128(reinterpret_cast<U8*>(rbx_) + 0x58);
    xmm15 = L128(reinterpret_cast<U8*>(rbx_) + 0x68);
    xmm6 = L128(reinterpret_cast<U8*>(rbx_) + 0x78);
    xmm7 = L128(reinterpret_cast<U8*>(rbx_) + 0x88);
    xmm8 = L128(reinterpret_cast<U8*>(rbx_) + 0x18);
    xmm9 = L128(reinterpret_cast<U8*>(rbx_) + 0x28);
    xmm10 = L128(reinterpret_cast<U8*>(rbx_) + 0x38);
    xmm11 = L128(reinterpret_cast<U8*>(rbx_) + 0x48);
    rdi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<U8*>(rbx_) + 8)));
    arg6p = reinterpret_cast<U8*>(static_cast<std::uintptr_t>(ld64(P(0x928))));
    S128(P(0x650), L128(arg6p + 0x58));
    S128(P(0x430), L128(arg6p + 0x68));
    S128(P(0x440), L128(arg6p + 0x78));
    S128(P(0x450), L128(arg6p + 0x88));
    S128(P(0x460), L128(arg6p + 0x18));
    S128(P(0x470), L128(arg6p + 0x28));
    xmm12 = L128(arg6p + 0x38);
    xmm13 = L128(arg6p + 0x48);
    xmm0 = _mm_setzero_ps();
    S128(P(0x2F0), xmm0);
    rax_ = ld64(P(0x690));
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_ + 0x18)));
    rax_ = ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(rax_)));
    st64(P(0x6B0), rax_);
    rsi_ = P(0x6B8);
    sub_e86b370(rsi_, reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 0x170))),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x768))))))));
    // 0xbc84545..0xbc84611 reciprocal value and search
    st64(P(0x730), ld64(P(0x768)));
    xmm0 = L128(P(0x310));
    xmm1 = L128(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xEFD3400)));
    xmm1 = _mm_div_ps(xmm1, xmm0);
    xmm0 = movlh(xmm0, xmm1);
    S128(P(0x7E0), xmm0);
    st64(P(0x6A0), 1);
    st64(P(0x6A8), reinterpret_cast<std::uintptr_t>(r13_));
    doSearch(0x12AE19F0, 0x802, 0x6A0, rsi_);
    // 0xbc84611..0xbc846f5 conditional scale value and search
    xmm1 = movdLoad(reinterpret_cast<U8*>(r14_) + 0x30);
    xmm0 = LSS(reinterpret_cast<U8*>(r14_) + 0x38);
    tmp8_ = ld8(P(0x801));
    if ((ld8(reinterpret_cast<U8*>(r14_) + 0x2C) & tmp8_) == 0) {
        xmm2 = _mm_setzero_ps();
        storeLow32(P(0x73C), xmm2);
    }
    xmm2 = cvtsi2ss0(ld32s(reinterpret_cast<U8*>(r14_) + 0x34));
    xmm3 = LSS(P(0x73C));
    SSD(P(0x7E0), xmm3);
    storeLow32(P(0x7E4), xmm1);
    SSD(P(0x7E8), xmm2);
    SSD(P(0x7EC), xmm0);
    st64(P(0x6A0), 1);
    st64(P(0x6A8), reinterpret_cast<std::uintptr_t>(r13_));
    doSearch(0x12AE19D0, 0x802, 0x6A0, rsi_);
    // 0xbc846f5..0xbc8478a constant and arg8 values and search
    r8_ = ld64(P(0x938));
    xmm0 = LSD(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xEFD3400)));
    storeLow64(P(0x7E0), xmm0);
    xmm0 = LSD(reinterpret_cast<void*>(static_cast<std::uintptr_t>(r8_)));
    storeLow64(P(0x7E8), xmm0);
    st64(P(0x6A0), 1);
    st64(P(0x6A8), reinterpret_cast<std::uintptr_t>(r13_));
    doSearch(0x12AE1A10, 0x802, 0x6A0, rsi_);
    // 0xbc8478a..0xbc84a54 second allocation, replicated color name, parameter block, wide call, release
    xmm0 = _mm_setzero_ps();
    S128(P(0x7F0), xmm0);
    S128(P(0x7E0), xmm0);
    rsi_ = alloc20();
    if (rsi_ == nullptr) goto allocfail_bc84b35;
L_bc847c1:
    st64(P(0x7E0), reinterpret_cast<std::uintptr_t>(rsi_));
    st64(P(0x7F0), 0x14);
    st64(P(0x7F8), 0x1F);
    std::memcpy(rsi_, reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF563D37)), 16);
    st32(reinterpret_cast<U8*>(rsi_) + 0x10, 0x726F6C6F);
    st8(reinterpret_cast<U8*>(rsi_) + 0x14, 0);
    rax_ = ld64(reinterpret_cast<U8*>(rbx_) + 8);
    S128(P(0x160), xmm14);
    S128(P(0x170), xmm15);
    S128(P(0x180), xmm6);
    S128(P(0x190), xmm7);
    S128(P(0x1A0), xmm8);
    S128(P(0x1B0), xmm9);
    S128(P(0x1C0), xmm10);
    S128(P(0x1D0), xmm11);
    st64(P(0x1E0), reinterpret_cast<std::uintptr_t>(rdi_));
    st16(P(0x1E8), static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rdi_)));
    st16(P(0x1EA), static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rdi_) >> 16));
    st16(P(0x1EC), static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rdi_) >> 32));
    st16(P(0x1EE), static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rdi_) >> 48));
    st32(P(0x1F0), 1);
    S128(P(0x1F4), L128(P(0x650)));
    S128(P(0x204), L128(P(0x430)));
    S128(P(0x214), L128(P(0x440)));
    S128(P(0x224), L128(P(0x450)));
    S128(P(0x234), L128(P(0x460)));
    S128(P(0x244), L128(P(0x470)));
    S128(P(0x254), xmm12);
    S128(P(0x264), xmm13);
    S128(P(0x274), L128(P(0x2F0)));
    st32(P(0x284), 0);
    st8(P(0x288), 0xF);
    st32(P(0x28C), 1);
    st16(P(0x290), 0x100);
    st8(P(0x292), 8);
    st32(P(0x294), 0);
    st8(P(0x298), 0);
    xmm0 = _mm_setzero_ps();
    S128(P(0x29C), xmm0);
    st64(P(0x2AC), ld64(P(0x638)));
    st32(P(0x2B4), ld32(P(0x640)));
    st8(P(0x2B8), 8);
    st64(P(0x2BC), 0);
    st32(P(0x2C4), 0);
    st8(P(0x2C8), 8);
    S128(P(0x2C9), L128(P(0x740)));
    st64(P(0x6A0), rax_);
    st8(P(0x2D9), ld8(P(0x750)));
    st8(P(0x2DA), 0xFF);
    st8(P(0x2DC), 1);
    sub_bc88560(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x760)))), P(0x160),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x940)))), P(0x6A0),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1950)), r13_, P(0x6B0),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x670)))), P(0x770), P(0x3D8), r12_, P(0x388));
    if (freePattern(0x7E0, 0x7F8)) goto freefail_bc8558b;
    // 0xbc84a54..0xbc84acc stored pointer release and conditional arg17 release
    rsi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(P(0x698))));
    if (rsi_ != nullptr) releaseCtrl(rsi_);
    rax_ = ld64(P(0x980));
    if (ld8(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 0x10) == 1) {
        rsi_ = reinterpret_cast<void*>(static_cast<std::uintptr_t>(ld64(reinterpret_cast<U8*>(static_cast<std::uintptr_t>(rax_)) + 8)));
        if (rsi_ != nullptr) releaseCtrl(rsi_);
    }
    // 0xbc84acc..0xbc84b34 epilogue
    rax_ = ld64(P(0x670));
    xmm6 = L128(P(0x810));
    xmm7 = L128(P(0x820));
    xmm8 = L128(P(0x830));
    xmm9 = L128(P(0x840));
    xmm10 = L128(P(0x850));
    xmm11 = L128(P(0x860));
    xmm12 = L128(P(0x870));
    xmm13 = L128(P(0x880));
    xmm14 = L128(P(0x890));
    xmm15 = L128(P(0x8A0));
    (void)rax_;
    return;

    // 0xbc84b35..0xbc84b45 allocation failure continuations
allocfail_bc84b35:
    sub_9bc830(reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x20)));
    goto L_bc847c1;
allocfail_bc84b45:
    sub_9bc830(reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x20)));
    goto L_bc8412e;

    // 0xbc84b55..0xbc84ba9 first registration handler
err_a1:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE18D8)));
    if (::native::gameData<std::int32_t>(0x12AE18D8) != -1) goto L_bc82b81;
    sub_76ad00(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE18A8)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x46B26355E42496DAULL)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5B111F)));
    sub_e935740(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xBC88320)));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE18D8)));
    goto L_bc82b81;
    // 0xbc84ba9..0xbc84bfd second registration handler
err_a2:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1910)));
    if (::native::gameData<std::int32_t>(0x12AE1910) != -1) goto L_bc82ba6;
    sub_76ad00(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE18E0)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x2B39461B3803879AULL)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF7CE38A)));
    sub_e935740(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xBC883B0)));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1910)));
    goto L_bc82ba6;
    // 0xbc84bfd..0xbc84c51 third registration handler
err_a3:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1948)));
    if (::native::gameData<std::int32_t>(0x12AE1948) != -1) goto L_bc82bcb;
    sub_76ad00(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1918)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x1DF55AD7E2C2C59FULL)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF54C98F)));
    sub_e935740(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xBC88440)));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1948)));
    goto L_bc82bcb;
    // 0xbc84c51..0xbc84ca5 fourth registration handler
err_a4:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1980)));
    if (::native::gameData<std::int32_t>(0x12AE1980) != -1) goto L_bc82bf0;
    sub_76ad00(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1950)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x0CF01D3F07DAC7C8ULL)),
               reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF563D37)));
    sub_e935740(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xBC884D0)));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1980)));
    goto L_bc82bf0;
    // 0xbc84ca5..0xbc84d0d name handler
err_b:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1998)));
    if (::native::gameData<std::int32_t>(0x12AE1998) != -1) goto L_bc82c15;
    xmm0 = _mm_setzero_ps();
    S128(P(0x2E0), xmm0);
    st64(P(0x378), base + 0xF54E7B3);
    st64(P(0x380), 0x16);
    sub_5668ac0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1988)), P(0x378), P(0x2E0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1998)));
    goto L_bc82c15;
    // 0xbc84d0d..0xbc84d7f hash handler C1
err_c1:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19A8)));
    if (::native::gameData<std::int32_t>(0x12AE19A8) != -1) goto L_bc82d41;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF550D9E)));
    hashStr(0x4A0, 0x12AE19A0, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19A8)));
    goto L_bc82d41;
    // 0xbc84d7f..0xbc84df1 hash handler C2
err_c2:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19B8)));
    if (::native::gameData<std::int32_t>(0x12AE19B8) != -1) goto L_bc82d66;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF547C22)));
    hashStr(0x4A0, 0x12AE19B0, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19B8)));
    goto L_bc82d66;
    // 0xbc84df1..0xbc84e63 hash handler C3
err_c3:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19C8)));
    if (::native::gameData<std::int32_t>(0x12AE19C8) != -1) goto L_bc82d8b;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF550DB3)));
    hashStr(0x4A0, 0x12AE19C0, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19C8)));
    goto L_bc82d8b;
    // 0xbc84e63..0xbc84ed5 hash handler C4
err_c4:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19D8)));
    if (::native::gameData<std::int32_t>(0x12AE19D8) != -1) goto L_bc82db0;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF550D40)));
    hashStr(0x4A0, 0x12AE19D0, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19D8)));
    goto L_bc82db0;
    // 0xbc84ed5..0xbc84f47 hash handler C5
err_c5:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19E8)));
    if (::native::gameData<std::int32_t>(0x12AE19E8) != -1) goto L_bc82dd5;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF544CBC)));
    hashStr(0x4A0, 0x12AE19E0, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19E8)));
    goto L_bc82dd5;
    // 0xbc84f47..0xbc84fb9 hash handler C6
err_c6:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19F8)));
    if (::native::gameData<std::int32_t>(0x12AE19F8) != -1) goto L_bc82dfa;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5BBFAF)));
    hashStr(0x4A0, 0x12AE19F0, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE19F8)));
    goto L_bc82dfa;
    // 0xbc84fb9..0xbc8502b hash handler C7
err_c7:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A08)));
    if (::native::gameData<std::int32_t>(0x12AE1A08) != -1) goto L_bc82e1f;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF60CFD8)));
    hashStr(0x4A0, 0x12AE1A00, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A08)));
    goto L_bc82e1f;
    // 0xbc8502b..0xbc8509d hash handler C8
err_c8:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A18)));
    if (::native::gameData<std::int32_t>(0x12AE1A18) != -1) goto L_bc82e44;
    sub_79580(P(0x4A0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5DE7ED)));
    hashStr(0x4A0, 0x12AE1A10, false);
    sub_73150(P(0x4A0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A18)));
    goto L_bc82e44;
    // 0xbc8509d..0xbc8510f hash handler C9
err_c9:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A28)));
    if (::native::gameData<std::int32_t>(0x12AE1A28) != -1) goto L_bc831c4;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5C6B69)));
    hashStr(0x6B0, 0x12AE1A20, false);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A28)));
    goto L_bc831c4;
    // 0xbc8510f..0xbc85181 hash handler C10
err_c10:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A38)));
    if (::native::gameData<std::int32_t>(0x12AE1A38) != -1) goto L_bc831e9;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5639F3)));
    hashStr(0x6B0, 0x12AE1A30, false);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A38)));
    goto L_bc831e9;
    // 0xbc85181..0xbc851f3 hash handler C11
err_c11:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A48)));
    if (::native::gameData<std::int32_t>(0x12AE1A48) != -1) goto L_bc8320e;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5ADE08)));
    hashStr(0x6B0, 0x12AE1A40, false);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A48)));
    goto L_bc8320e;
    // 0xbc851f3..0xbc85265 hash handler C12
err_c12:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A58)));
    if (::native::gameData<std::int32_t>(0x12AE1A58) != -1) goto L_bc83233;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5A62A0)));
    hashStr(0x6B0, 0x12AE1A50, false);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A58)));
    goto L_bc83233;
    // 0xbc85265..0xbc852d7 hash handler C13
err_c13:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A68)));
    if (::native::gameData<std::int32_t>(0x12AE1A68) != -1) goto L_bc83258;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF547D3A)));
    hashStr(0x6B0, 0x12AE1A60, false);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A68)));
    goto L_bc83258;
    // 0xbc852d7..0xbc85349 hash handler C14
err_c14:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A78)));
    if (::native::gameData<std::int32_t>(0x12AE1A78) != -1) goto L_bc8327d;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF56EC49)));
    hashStr(0x6B0, 0x12AE1A70, false);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A78)));
    goto L_bc8327d;
    // 0xbc85349..0xbc853b8 hash handler O
err_o:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A88)));
    if (::native::gameData<std::int32_t>(0x12AE1A88) != -1) goto L_bc83422;
    sub_79580(P(0x6B0), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF7E41CA)));
    hashStr(0x6B0, 0x12AE1A80, true);
    sub_73150(P(0x6B0));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A88)));
    goto L_bc83422;
    // 0xbc853b8..0xbc8542a hash handler C15
err_c15:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A98)));
    if (::native::gameData<std::int32_t>(0x12AE1A98) != -1) goto L_bc83a7f;
    sub_79580(P(0x770), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF56ECF5)));
    hashStr(0x770, 0x12AE1A90, false);
    sub_73150(P(0x770));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1A98)));
    goto L_bc83a7f;
    // 0xbc8542a..0xbc8549c hash handler C16
err_c16:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AA8)));
    if (::native::gameData<std::int32_t>(0x12AE1AA8) != -1) goto L_bc83aa4;
    sub_79580(P(0x770), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF54F41B)));
    hashStr(0x770, 0x12AE1AA0, false);
    sub_73150(P(0x770));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AA8)));
    goto L_bc83aa4;
    // 0xbc8549c..0xbc8550e hash handler C17
err_c17:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AB8)));
    if (::native::gameData<std::int32_t>(0x12AE1AB8) != -1) goto L_bc83ac9;
    sub_79580(P(0x770), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF530C94)));
    hashStr(0x770, 0x12AE1AB0, false);
    sub_73150(P(0x770));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AB8)));
    goto L_bc83ac9;
    // 0xbc8550e..0xbc8558b hash handler S
err_s:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AC8)));
    if (::native::gameData<std::int32_t>(0x12AE1AC8) != -1) goto L_bc83aee;
    sub_79580(P(0x770), reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF53C810)));
    hashStr(0x770, 0x12AE1AC0, false);
    sub_73150(P(0x770));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AC8)));
    goto L_bc83aee;
    // 0xbc8558b..0xbc855a4 oversized buffer failure and fallthrough entry
freefail_bc8558b:
    {
        using Fn5 = void (*)(void*, void*, void*, void*, void*);
        Fn5 fn5 = ::native::gameData<Fn5>(0xF9A8C78);
        fn5(nullptr, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc855a4..0xbc8573a extended fill registration handler
err_t:
    sub_e938cb0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1B50)));
    if (::native::gameData<std::int32_t>(0x12AE1B50) != -1) goto L_bc83fd7;
    st64(P(0x6C0), 0xF);
    st64(P(0x6C8), 0xF);
    st64(P(0x6B0), 0x6465646E65747845ULL);
    st64(P(0x6B7), 0x6C6C694670614764ULL);
    st8(P(0x6BF), 0);
    st64(P(0x6E0), 3);
    st64(P(0x6E8), 0xF);
    st64(P(0x6D3), 0);
    st64(P(0x6D8), 0);
    st16(P(0x6D0), ld16(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5BAC48))));
    st8(P(0x6D2), ld8(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xF5BAC4A))));
    st64(P(0x3B8), reinterpret_cast<std::uintptr_t>(P(0x6B0)));
    st64(P(0x3C0), reinterpret_cast<std::uintptr_t>(P(0x6F0)));
    st8(P(0x807), 1);
    st64(P(0x648), base + 0x12AE1AD0);
    sub_7d7890(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1AD0)), P(0x3B8));
    st64(P(0x780), 0xF);
    st64(P(0x788), 0xF);
    st64(P(0x770), 0x6465646E65747845ULL);
    st64(P(0x777), 0x6C6C694670614764ULL);
    st8(P(0x77F), 0);
    xmm0 = _mm_setzero_ps();
    S128(P(0x790), xmm0);
    st64(P(0x7A0), 2);
    st64(P(0x7A8), 0xF);
    st16(P(0x790), 0x6E4F);
    st64(P(0x3C8), reinterpret_cast<std::uintptr_t>(P(0x770)));
    st64(P(0x3D0), reinterpret_cast<std::uintptr_t>(P(0x7B0)));
    sub_7d7890(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1B10)), P(0x3C8));
    sub_9b250(P(0x770));
    sub_9b250(P(0x6B0));
    sub_e935740(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0xBC89F80)));
    sub_e938d70(reinterpret_cast<void*>(static_cast<std::uintptr_t>(base + 0x12AE1B50)));
    goto L_bc83fd7;
}

LIFT_FN(sub_bc82ad0, "VV frame-graph builder", 0xbc82ad0, sub_bc82ad0, nullptr);

} // namespace native::bgfx

#if 0
0xbc82c6c  call 0x567C8B0
0xbc82cb2  call qword ptr [0xF99FFA0]
0xbc82cc8  call qword ptr [0xF99FFA0]
0xbc82d00  call qword ptr [0xF99FFA0]
0xbc82d16  call qword ptr [0xF99FFA0]
0xbc82ed4  call 0xAB49C0
0xbc8337f  call 0x56BA620
0xbc83433  call 0x5698290
0xbc83466  call 0x5698290
0xbc83499  call 0x56BA620
0xbc834e8  call 0xE86B370
0xbc835b8  call 0x5679DB0
0xbc83678  call 0x5679DB0
0xbc83788  call 0x5679DB0
0xbc83828  call 0x5679DB0
0xbc838e8  call 0x5679DB0
0xbc839ac  call 0x5679DB0
0xbc83a54  call 0x5679DB0
0xbc83be8  call 0x5679DB0
0xbc83c8c  call 0x5679DB0
0xbc83d24  call 0x5679DB0
0xbc83f5c  call 0xBC88560
0xbc83fa2  call 0xE935700
0xbc84049  call 0xE86B370
0xbc840f1  call 0x5679DB0
0xbc8411b  call qword ptr [0xF99FFA0]
0xbc841a5  call 0xBC8A240
0xbc841eb  call 0xE935700
0xbc8425b  call 0xE86B370
0xbc84301  call 0x5679DB0
0xbc84381  call 0xBC8A240
0xbc843c7  call 0xE935700
0xbc8453f  call 0xE86B370
0xbc845f8  call 0x5679DB0
0xbc846dc  call 0x5679DB0
0xbc84784  call 0x5679DB0
0xbc847ae  call qword ptr [0xF99FFA0]
0xbc84a09  call 0xBC88560
0xbc84a4f  call 0xE935700
0xbc84a6f  call qword ptr [0xF99FFA0]
0xbc84a85  call qword ptr [0xF99FFA0]
0xbc84ab0  call qword ptr [0xF99FFA0]
0xbc84ac6  call qword ptr [0xF99FFA0]
0xbc84b3a  call 0x9BC830
0xbc84b4a  call 0x9BC830
0xbc84b5c  call 0xE938CB0
0xbc84b86  call 0x76AD00
0xbc84b93  call 0xE935740
0xbc84b9f  call 0xE938D70
0xbc84bb0  call 0xE938CB0
0xbc84bda  call 0x76AD00
0xbc84be7  call 0xE935740
0xbc84bf3  call 0xE938D70
0xbc84c04  call 0xE938CB0
0xbc84c2e  call 0x76AD00
0xbc84c3b  call 0xE935740
0xbc84c47  call 0xE938D70
0xbc84c58  call 0xE938CB0
0xbc84c82  call 0x76AD00
0xbc84c8f  call 0xE935740
0xbc84c9b  call 0xE938D70
0xbc84cac  call 0xE938CB0
0xbc84cf6  call 0x5668AC0
0xbc84d03  call 0xE938D70
0xbc84d14  call 0xE938CB0
0xbc84d37  call 0x79580
0xbc84d86  call 0xE938CB0
0xbc84da9  call 0x79580
0xbc84df8  call 0xE938CB0
0xbc84e1b  call 0x79580
0xbc84e6a  call 0xE938CB0
0xbc84e8d  call 0x79580
0xbc84edc  call 0xE938CB0
0xbc84eff  call 0x79580
0xbc84f4e  call 0xE938CB0
0xbc84f71  call 0x79580
0xbc84fc0  call 0xE938CB0
0xbc84fe3  call 0x79580
0xbc85032  call 0xE938CB0
0xbc85055  call 0x79580
0xbc850a4  call 0xE938CB0
0xbc850c7  call 0x79580
0xbc85116  call 0xE938CB0
0xbc85139  call 0x79580
0xbc85188  call 0xE938CB0
0xbc851ab  call 0x79580
0xbc851fa  call 0xE938CB0
0xbc8521d  call 0x79580
0xbc8526c  call 0xE938CB0
0xbc8528f  call 0x79580
0xbc852de  call 0xE938CB0
0xbc85301  call 0x79580
0xbc85350  call 0xE938CB0
0xbc85373  call 0x79580
0xbc853bf  call 0xE938CB0
0xbc853e2  call 0x79580
0xbc85431  call 0xE938CB0
0xbc85454  call 0x79580
0xbc854a3  call 0xE938CB0
0xbc854c6  call 0x79580
0xbc85515  call 0xE938CB0
0xbc85538  call 0x79580
0xbc8559e  call qword ptr [0xF9A8C78]
0xbc855ab  call 0xE938CB0
0xbc8567b  call 0x7D7890
0xbc856ff  call 0x7D7890
0xbc8570c  call 0x9B250
0xbc85718  call 0x9B250
0xbc85724  call 0xE935740
0xbc85730  call 0xE938D70
0xbc858e9  call 0x73150
0xbc858f5  call 0xE938D70
0xbc85991  call 0x73150
0xbc8599d  call 0xE938D70
0xbc85a39  call 0x73150
0xbc85a45  call 0xE938D70
0xbc85ae1  call 0x73150
0xbc85aed  call 0xE938D70
0xbc85b89  call 0x73150
0xbc85b95  call 0xE938D70
0xbc85c31  call 0x73150
0xbc85c3d  call 0xE938D70
0xbc85cd9  call 0x73150
0xbc85ce5  call 0xE938D70
0xbc85d81  call 0x73150
0xbc85d8d  call 0xE938D70
0xbc85e29  call 0x73150
0xbc85e35  call 0xE938D70
0xbc85ed1  call 0x73150
0xbc85edd  call 0xE938D70
0xbc85f79  call 0x73150
0xbc85f85  call 0xE938D70
0xbc86021  call 0x73150
0xbc8602d  call 0xE938D70
0xbc860c9  call 0x73150
0xbc860d5  call 0xE938D70
0xbc86171  call 0x73150
0xbc8617d  call 0xE938D70
0xbc8623b  call 0x73150
0xbc86247  call 0xE938D70
0xbc862e3  call 0x73150
0xbc862ef  call 0xE938D70
0xbc8638b  call 0x73150
0xbc86397  call 0xE938D70
0xbc86433  call 0x73150
0xbc8643f  call 0xE938D70
0xbc864c9  call 0x73150
0xbc864d5  call 0xE938D70
0xbc864da  jmp 0xBC83AEE
#endif
