// LIFT 0xe81de60 size 0x352 1.26.62.01 sub_e81de60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e81de60.h"
#include <immintrin.h>

static_assert(offsetof(native::helpers::sub_e81de60_rdx, f20) == 0x20, "layout");

namespace native::helpers {

LIFT_FN(sub_e81de60, "sub_e81de60", 0xe81de60, sub_e81de60, nullptr);

extern "C" void sub_45eb70(void* rcx, void* rdx);
extern "C" void sub_e80f680(void* rcx, void* rdx, std::uint64_t r8);

using Fn_v78 = int(__fastcall*)(void*, int);
using Fn_v180 = void(__fastcall*)(void*, void*, void*, std::uint32_t);
using Fn_v178 = void(__fastcall*)(void*, void*, std::uint32_t, std::uint8_t, float);

void sub_e81de60(void* a, sub_e81de60_rdx* b, sub_e81de60_r8* c, void* d, void* e, std::uint32_t f) {
    sub_e81de60_stack stack{};
    void* r15 = nullptr;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint32_t ebx = (e != nullptr) ? 1u : 0u;
    std::uint32_t ebp = 0;
    std::uint32_t r14d = 0;
    std::uint64_t r14 = reinterpret_cast<std::uint64_t>(e);
    std::uint16_t ax = 0;
    std::uint16_t cx = 0;
    sub_e81de60_rax* dptr = nullptr;
    void* rcxptr = nullptr;
    std::uint64_t rax = 0;
    std::uint64_t tmp = 0;
    std::uint64_t r8v = 0;
    std::uint32_t v78_ret = 0;

    // 0xe81de60..0xe81dea2
    stack.f40 = d;
    stack.f48 = a;
    ax = b->f20;
    if (ax == 0xFFFF) goto L_0xe81e02a;

    // 0xe81dea2..0xe81deef
    rax = static_cast<std::uint64_t>(ax) * 0x68 + reinterpret_cast<std::uint64_t>(a) + 0xC97698;
    ebx = (e != nullptr) ? 1u : 0u;
    rcxptr = native::gameData<void*>(0x12BB4910);
    r15 = reinterpret_cast<sub_e81de60_global_12bb4910*>(rcxptr)->f400;
    stack.f48 = reinterpret_cast<void*>(rax);
    {
        std::int64_t t = static_cast<std::int64_t>(rax) - static_cast<std::int64_t>(reinterpret_cast<std::uint64_t>(rcxptr)) + static_cast<std::int64_t>(0xFFFFFFFFFF368968ULL);
        t >>= 3;
        r8v = static_cast<std::uint64_t>(static_cast<std::int64_t>(0x4EC4EC4EC4EC4EC5ULL) * t);
    }
    stack.f50 = r8v;
    stack.f58 = r8v;
    sub_e80f680(reinterpret_cast<sub_e81de60_global_12bb4910*>(rcxptr), &stack.f58, r8v);

    // 0xe81def4..0xe81df16
    {
        auto* vt = reinterpret_cast<sub_e81de60_r15*>(r15);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v78>(vtable[0x78 / 8]);
        r14d = static_cast<std::uint32_t>(fn(r15, 2));
    }
    cx = c->fe;
    if ((cx & 1) == 0) goto L_0xe81df9e;

    // 0xe81df16..0xe81df2c
    dptr = reinterpret_cast<sub_e81de60_rax*>(stack.f48);
    ebp = static_cast<std::uint8_t>(reinterpret_cast<std::byte*>(dptr)[0x32]);
    if (ebp == 0) goto L_0xe81df9e;

    // 0xe81df23..0xe81df2c
    if (static_cast<std::int16_t>(cx) < 0) goto L_0xe81e093;

    // 0xe81df2c..0xe81df70
    stack.f40 = r15;
    {
        __m128i xmm0_i = _mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(c));
        __m128i xmm1_i = _mm_setzero_si128();
        xmm0_i = _mm_unpacklo_epi8(xmm0_i, xmm1_i);
        xmm0_i = _mm_unpacklo_epi16(xmm0_i, xmm1_i);
        __m128 xmm0 = _mm_cvtepi32_ps(xmm0_i);
        __m128 div = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + 0xF0837E0));
        xmm0 = _mm_div_ps(xmm0, div);
        _mm_storeu_ps(stack.f60, xmm0);
    }
    r12 = stack.f58;
    r13 = reinterpret_cast<std::uint64_t>(stack.f60);
    r15 = e;

    // 0xe81df70..0xe81df99
    do {
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(b->f30);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v180>(vtable[0x180 / 8]);
        fn(b->f30, reinterpret_cast<void*>(r12), reinterpret_cast<void*>(r13), ebx);
        r12 += r14d;
        --ebp;
    } while (ebp != 0);

    // 0xe81df99..0xe81df9e
    r15 = stack.f40;

L_0xe81df9e:
    // 0xe81df9e..0xe81dfae
    dptr = reinterpret_cast<sub_e81de60_rax*>(stack.f48);
    if (*reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::byte*>(dptr) + 0x10) == 0xFFFF) goto L_0xe81e17f;
    if ((reinterpret_cast<std::uint8_t*>(c)[0xE] & 0x6) == 0) goto L_0xe81e17f;

    // 0xe81dfb8..0xe81e025
    sub_45eb70(reinterpret_cast<std::byte*>(native::gameData<void*>(0x12BB4910)) + 0x10, stack.f60);
    r14 = *reinterpret_cast<std::uint64_t*>(stack.f60);
    {
        auto* vt = reinterpret_cast<sub_e81de60_r15*>(r15);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v78>(vtable[0x78 / 8]);
        v78_ret = static_cast<std::uint32_t>(fn(r15, 3));
    }
    {
        std::uint32_t edx = static_cast<std::uint32_t>(stack.f50);
        ++edx;
        edx *= v78_ret;
        std::uint64_t rdxv = r14 + edx;
        std::uint32_t r8d = (c->fe >> 1) & 3;
        auto* rcxobj = b->f30;
        std::uint8_t r9d = c->fc;
        float xmm3 = c->f8;
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(rcxobj);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v178>(vtable[0x178 / 8]);
        stack.f30 = e;
        fn(rcxobj, reinterpret_cast<void*>(rdxv), r8d, r9d, xmm3);
    }
    goto L_0xe81e170;

L_0xe81e02a:
    // 0xe81e02a..0xe81e04b
    ebx = f;
    r14 = reinterpret_cast<std::uint64_t>(b->f10);
    if (r14 == 0) goto L_0xe81e135;
    cx = c->fe;
    if ((static_cast<std::uint8_t>(cx) & 1) == 0) goto L_0xe81e135;

    // 0xe81e04b..0xe81e054
    if (static_cast<std::int16_t>(cx) < 0) goto L_0xe81e0ff;

    // 0xe81e054..0xe81e093
    {
        __m128i xmm0_i = _mm_cvtsi32_si128(*reinterpret_cast<const std::int32_t*>(c));
        __m128i xmm1_i = _mm_setzero_si128();
        xmm0_i = _mm_unpacklo_epi8(xmm0_i, xmm1_i);
        xmm0_i = _mm_unpacklo_epi16(xmm0_i, xmm1_i);
        __m128 xmm0 = _mm_cvtepi32_ps(xmm0_i);
        __m128 div = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + 0xF0837E0));
        xmm0 = _mm_div_ps(xmm0, div);
        _mm_storeu_ps(stack.f60, xmm0);
    }
    {
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(b->f30);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v180>(vtable[0x180 / 8]);
        stack.f20 = nullptr;
        fn(b->f30, reinterpret_cast<void*>(r14), stack.f60, ebx);
    }
    goto L_0xe81e12c;

L_0xe81e093:
    r13 = stack.f58;
    r14d = r14d;
    ebp = ebp;
    r12 = 0;
    goto L_0xe81e0bc;

L_0xe81e0b0:
    ++r12;
    if (r12 == ebp) goto L_0xe81df9e;

L_0xe81e0bc:
    {
        std::uint8_t byte = reinterpret_cast<std::uint8_t*>(c)[r12];
        if (byte == 0xFF) goto L_0xe81e0b0;
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(b->f30);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v180>(vtable[0x180 / 8]);
        stack.f20 = nullptr;
        fn(b->f30, reinterpret_cast<void*>(r13), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(stack.f40) + (static_cast<std::uint64_t>(byte) << 4)), ebx);
        r13 += r14d;
        goto L_0xe81e0b0;
    }

L_0xe81e0ff:
    {
        std::uint8_t byte = *reinterpret_cast<std::uint8_t*>(c);
        if (byte == 0xFF) goto L_0xe81e135;
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(b->f30);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v180>(vtable[0x180 / 8]);
        stack.f20 = nullptr;
        fn(b->f30, reinterpret_cast<void*>(r14), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(stack.f40) + (static_cast<std::uint64_t>(byte) << 4)), ebx);
    }

L_0xe81e12c:
    {
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(b->f30);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v180>(vtable[0x180 / 8]);
        stack.f20 = nullptr;
        fn(b->f30, reinterpret_cast<void*>(r14), nullptr, ebx);
    }

L_0xe81e135:
    r14 = reinterpret_cast<std::uint64_t>(b->f18);
    if (r14 == 0) goto L_0xe81e17f;
    if ((reinterpret_cast<std::uint8_t*>(c)[0xE] & 0x6) == 0) goto L_0xe81e17f;

    // 0xe81e149..0xe81e170
    {
        std::uint32_t r8d = (c->fe >> 1) & 3;
        auto* rcxobj = b->f30;
        std::uint8_t r9d = c->fc;
        float xmm3 = c->f8;
        void* rdxv = *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(b->f18));
        auto* vt = reinterpret_cast<sub_e81de60_rax*>(rcxobj);
        auto* vtable = reinterpret_cast<void**>(vt->f0);
        auto fn = reinterpret_cast<Fn_v178>(vtable[0x178 / 8]);
        stack.f30 = e;
        fn(rcxobj, rdxv, r8d, r9d, xmm3);
    }

L_0xe81e170:
    return;

L_0xe81e17f:
    return;
}

} // namespace native::helpers