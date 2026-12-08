// LIFT 0x569e990 size 0x14b5 1.26.62.01 sub_569e990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569e990.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>

namespace native::helpers {

static_assert(offsetof(native::helpers::sub_569e990_rdx, f60) == 0x60, "sub_569e990 rdx+0x60 field");

extern "C" void sub_E935700();
extern "C" void* sub_EEC6DE0(void* dst, const void* src, std::uintptr_t size);
extern "C" void* sub_EEC6EC0(void* dst, const void* src, std::uintptr_t size);
extern "C" void* sub_A78940(void* a1, void* a2, std::uintptr_t a3, void* a4);
extern "C" void* sub_569BCA0(void* a1, void* a2, std::uintptr_t a3, void* a4);
extern "C" void* sub_569C170(void* a1, void* a2, std::uintptr_t a3, void* a4);
extern "C" void* sub_569C650(void* a1, void* a2, std::uintptr_t a3, void* a4);
extern "C" void* sub_56A01F0(void* a1, void* a2, std::uintptr_t a3);
extern "C" void* sub_9BC830(void* a1, void* a2);
extern "C" void* sub_76A8A0(void* a1, void* a2);
extern "C" void* sub_655CEA0(void* a1);
extern "C" void* sub_9D6D0(void* a1, std::uintptr_t a2);
extern "C" void* sub_75720();
extern "C" void* sub_75B60();
extern "C" void* sub_78ED0();
inline void* vtable_call(void* func_ptr, void* obj) {
    return reinterpret_cast<void*(*)(void*)>(func_ptr)(obj);
}

uintptr_t sub_569e990(void* self, void* arg2, std::uint32_t arg3, std::uintptr_t arg4, void* arg6) {
    void* self_local = self;
    sub_569e990_rdx* arg2_local = static_cast<sub_569e990_rdx*>(arg2);
    void* f18_saved = arg2_local->f18;
    std::uint8_t* f28_ptr = &arg2_local->f28;
    __m128i xmm6 = _mm_setzero_si128();
    void* f60_ptr = &arg2_local->f60;
    uint8_t* g_550 = reinterpret_cast<uint8_t*>(imageBase() + 0xF25BDF0);
    void* local_558 = nullptr;
    void* local_588 = nullptr;
    void* local_590 = nullptr;
    void* local_598 = nullptr;
    void* local_5a0 = nullptr;
    void* local_2a0 = nullptr;
    void* local_858 = nullptr;
    std::uintptr_t local_850 = 0;
    void* local_840 = nullptr;
    void* local_918 = nullptr;
    void* local_910 = nullptr;
    void* local_8e0 = nullptr;
    void* local_8f0 = 0;
    std::uintptr_t local_8f8 = 0;
    std::uintptr_t local_800 = 0;
    void* local_7f8 = nullptr;
    std::uintptr_t local_7c8 = 0;
    void* local_7d0 = nullptr;
    void* local_7b0 = nullptr;
    void* local_200 = nullptr;
    void* local_208 = nullptr;
    void* local_210 = nullptr;
    void* local_4f0 = nullptr;
    void* local_4f8 = nullptr;
    void* local_810 = nullptr;
    void* local_818 = nullptr;
    void* local_830 = nullptr;
    void* local_8d0 = nullptr;
    void* local_8e8 = nullptr;
    void* local_8c8 = nullptr;
    void* local_8a8 = nullptr;
    void* local_820 = nullptr;
    void* local_828 = nullptr;
    void* local_2b0 = nullptr;
    void* local_2b8 = nullptr;
    void* local_2c0 = nullptr;
    void* local_2d0 = nullptr;
    uint8_t local_2f0 = 0;
    uint8_t local_320 = 0;
    uint8_t local_4d4 = 0;
    uint8_t local_490 = 0;
    uint8_t local_74c = 0;
    uint8_t local_760 = 0;
    uint8_t local_7a4 = 0;
    uint8_t local_5c0 = 0;
    std::uint8_t local_18[0x10] = {};
    std::uint8_t local_28[0x10] = {};
    std::uint8_t local_48[0x10] = {};
    std::uint8_t local_58[0x10] = {};
    std::uint8_t local_68[0x10] = {};
    std::uint8_t local_78[0x10] = {};
    std::uint8_t local_88[0x10] = {};
    std::uint8_t local_98[0x10] = {};
    std::uint8_t local_a8[0x10] = {};
    std::uint8_t local_b8[0x10] = {};
    std::uint8_t local_dc[0x10] = {};
    std::uint8_t local_ec[0x10] = {};
    std::uint8_t local_fc[0x10] = {};
    std::uint8_t local_10c[0x10] = {};
    std::uint8_t local_11c[0x10] = {};
    std::uint8_t local_12c[0x10] = {};
    std::uint8_t local_13c[0x10] = {};
    std::uint8_t local_14c[0x10] = {};
    void* rax_reg = nullptr;
    void* rbx_reg = nullptr;
    void* rcx_reg = nullptr;
    void* rdx_reg = nullptr;
    void* rsi_reg = nullptr;
    void* rdi_reg = nullptr;
    void* r8_reg = nullptr;
    void* r9_reg = nullptr;
    void* r12_reg = nullptr;
    void* r13_reg = nullptr;
    void* r14_reg = nullptr;
    void* local_920 = nullptr;
    void* local_5f8 = nullptr;
    __m128i local_608 = _mm_setzero_si128();
    __m128i local_618 = _mm_setzero_si128();
    __m128i local_628 = _mm_setzero_si128();
    __m128i local_638 = _mm_setzero_si128();
    __m128i local_648 = _mm_setzero_si128();
    __m128i local_658 = _mm_setzero_si128();
    __m128i local_668 = _mm_setzero_si128();
    __m128i local_678 = _mm_setzero_si128();
    __m128i local_69c = _mm_setzero_si128();
    __m128i local_6ac = _mm_setzero_si128();
    __m128i local_6bc = _mm_setzero_si128();
    __m128i local_6cc = _mm_setzero_si128();
    __m128i local_6dc = _mm_setzero_si128();
    __m128i local_6ec = _mm_setzero_si128();
    __m128i local_6fc = _mm_setzero_si128();
    __m128i local_70c = _mm_setzero_si128();
    __m128i local_750 = _mm_setzero_si128();
    void* local_8a0 = nullptr;
    void* local_8b0 = nullptr;
    void* local_8b8 = nullptr;
    __m128i local_2f8 = _mm_setzero_si128();
    void* local_308 = nullptr;
    void* local_318 = nullptr;
    __m128i local_338 = _mm_setzero_si128();
    __m128i local_348 = _mm_setzero_si128();
    __m128i local_358 = _mm_setzero_si128();
    __m128i local_368 = _mm_setzero_si128();
    __m128i local_378 = _mm_setzero_si128();
    __m128i local_388 = _mm_setzero_si128();
    __m128i local_398 = _mm_setzero_si128();
    __m128i local_3a8 = _mm_setzero_si128();
    __m128i local_3cc = _mm_setzero_si128();
    __m128i local_3dc = _mm_setzero_si128();
    __m128i local_3ec = _mm_setzero_si128();
    __m128i local_3fc = _mm_setzero_si128();
    __m128i local_40c = _mm_setzero_si128();
    __m128i local_41c = _mm_setzero_si128();
    __m128i local_42c = _mm_setzero_si128();
    __m128i local_43c = _mm_setzero_si128();
    uint8_t local_47c = 0;
    __m128i local_480 = _mm_setzero_si128();
    uint8_t local_18c = 0;
    __m128i local_190 = _mm_setzero_si128();
    uint8_t local_1a0 = 0;
    uint8_t local_1e4 = 0;
    void* local_1e8 = nullptr;
    void* local_28_2 = nullptr;
    void* local_8_2 = nullptr;
    void* local_20_2 = nullptr;
    void* local_0_2 = nullptr;
    void* local_48_2 = nullptr;
    void* local_58_2 = nullptr;
    void* local_68_2 = nullptr;
    void* local_78_2 = nullptr;
    void* local_88_2 = nullptr;
    void* local_98_2 = nullptr;
    void* local_a8_2 = nullptr;
    void* local_b8_2 = nullptr;
    void* local_dc_2 = nullptr;
    void* local_ec_2 = nullptr;
    void* local_fc_2 = nullptr;
    void* local_10c_2 = nullptr;
    void* local_11c_2 = nullptr;
    void* local_12c_2 = nullptr;
    void* local_13c_2 = nullptr;
    void* local_14c_2 = nullptr;
    void* local_890 = nullptr;
    void* local_898 = nullptr;
    void* local_880 = nullptr;
    void* local_2a0_out = nullptr;
    void* local_590_out = nullptr;
    void* local_4d8 = nullptr;
    void* local_900 = nullptr;
    void* local_280 = nullptr;
    uint8_t local_5f0 = 0;
    uint8_t r15_buf[0x200] = {};
    void* r15_reg = r15_buf;
    __m128i xmm7_reg = _mm_setzero_si128();
    uint8_t dil_reg = 0;
    uint8_t cl_reg = 0;
    uint8_t dl_val = 0;
    std::uintptr_t arg4_plus8 = arg4 + 8;
    void* local_38 = nullptr;
    void* local_40 = nullptr;
    void* local_50 = nullptr;
    void* local_250 = nullptr;
    void* local_540 = nullptr;
    void* local_4e0 = nullptr;
    void* local_500 = nullptr;
    void* local_508 = nullptr;
    void* local_908 = nullptr;
    void* local_8c0 = nullptr;
    void* local_600 = nullptr;
    std::uintptr_t local_278 = 0;
    void* local_260 = nullptr;
    void* local_270 = nullptr;
    void* local_1f0 = nullptr;
    void* local_940 = nullptr;
    void* local_950 = nullptr;
    void* rcx_tmp = nullptr;
    void* local_258 = nullptr;

    // Additional locals used in later blocks
    void* local_550 = nullptr;
    void* local_5c8 = nullptr;
    void* local_5d8 = nullptr;
    void* local_5e0 = nullptr;
    void* local_5e8 = nullptr;
    void* local_7e0 = nullptr;
    void* local_7a8 = nullptr;
    void* local_7e8 = nullptr;
    void* local_7c0 = nullptr;
    void* local_848 = self;
    void* local_218 = nullptr;
    rax_reg = &local_550;
    goto L_0x569ea47;

L_0x569ea23:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569ea2d;

L_0x569ea2d:
    sub_E935700();
    goto L_0x569ea32;

L_0x569ea32:
    r14_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x290);
    r8_reg = reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint32_t>(arg3)));
    rax_reg = &local_550;
    goto L_0x569ea47;

L_0x569ea47:
    if (r14_reg == f18_saved) goto L_0x569fdf7;
    goto L_0x569ea54;

L_0x569ea54:
    rsi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x240);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x9D8) == 0) goto L_0x569eb80;
    goto L_0x569ea68;

L_0x569ea68:
    rcx_reg = rax_reg;
    rax_reg = arg2_local;
    rdi_reg = reinterpret_cast<void**>(rax_reg)[1];
    g_550 = reinterpret_cast<uint8_t*>(imageBase() + 0xF25BDF0);
    local_558 = rsi_reg;
    local_588 = rcx_reg;
    rbx_reg = reinterpret_cast<void**>(rdi_reg)[0xA10 / 8];
    rdi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_reg) + 0xA10);
    if (rbx_reg != rdi_reg) goto L_0x569eadc;
    goto L_0x569eaa5;

L_0x569eaa5:
    dil_reg = 0;
    g_550 = reinterpret_cast<uint8_t*>(imageBase() + 0xF25BDF0);
    rcx_reg = reinterpret_cast<void*>(g_550);
    r12_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x9D0);
    goto L_0x569eb62;

L_0x569eacb:
    goto L_0x569ead0;

L_0x569ead0:
    rbx_reg = reinterpret_cast<void**>(rbx_reg)[0];
    if (rbx_reg == rdi_reg) goto L_0x569fdf0;
    goto L_0x569eadc;

L_0x569eadc:
    r15_reg = reinterpret_cast<void**>(rbx_reg)[0x10 / 8];
    r12_reg = reinterpret_cast<void**>(rbx_reg)[0x18 / 8];
    if (r15_reg == r12_reg) goto L_0x569ead0;
    goto L_0x569eae9;

L_0x569eae9:
    goto L_0x569eafc;

L_0x569eaef:
    goto L_0x569eaf0;

L_0x569eaf0:
    r15_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15_reg) + 0xC8);
    if (r15_reg == r12_reg) goto L_0x569ead0;
    goto L_0x569eafc;

L_0x569eafc:
    rax_reg = reinterpret_cast<void**>(r15_reg)[0];
    rax_reg = reinterpret_cast<void*>(~reinterpret_cast<std::uintptr_t>(rax_reg));
    if ((reinterpret_cast<std::uintptr_t>(rax_reg) & 0x2000000000002ULL) != 0) goto L_0x569eaf0;
    goto L_0x569eb11;

L_0x569eb11:
    rcx_reg = local_588;
    if (rcx_reg == nullptr) goto L_0x569eb8c;
    goto L_0x569eb1d;

L_0x569eb1d:
    rax_reg = reinterpret_cast<void**>(rcx_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[0x10 / 8];
    {
        void* ret = vtable_call(rax_reg, rcx_reg);
        if (reinterpret_cast<std::uintptr_t>(ret) & 0xFF == 0) goto L_0x569eaf0;
    }
    goto L_0x569eb3b;

L_0x569eb3b:
    dil_reg = 1;
    goto L_0x569eb3e;

L_0x569eb3e:
    rcx_reg = local_588;
    if (rcx_reg == nullptr) goto L_0x569eb9d;
    goto L_0x569eb58;

L_0x569eb58:
    rax_reg = reinterpret_cast<void**>(rcx_reg)[0];
    goto L_0x569eb62;

L_0x569eb62:
    dl_val = (rcx_reg != rdx_reg) ? 1 : 0;
    rax_reg = reinterpret_cast<void**>(rax_reg)[0x20 / 8];
    {
        void* ret = vtable_call(rax_reg, rcx_reg);
        (void)ret;
    }
    goto L_0x569eb9d;

L_0x569eb74:
    goto L_0x569eb80;

L_0x569eb80:
    if (arg3 > 2) goto L_0x569ea32;
    goto L_0x569ebb0;

L_0x569eb8a:
    goto L_0x569ebb0;

L_0x569eb8c:
    dil_reg = 1;
    goto L_0x569eb9d;

L_0x569eb9d:
    if (arg3 < 3 && dil_reg) goto L_0x569ebb0;
    goto L_0x569ea32;

L_0x569ebb0:
    rax_reg = arg2_local;
    rax_reg = reinterpret_cast<void**>(rax_reg)[1];
    r8_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x9D0);
    if (arg3 == 1) goto L_0x569ec04;
    goto L_0x569ebcd;

L_0x569ebcd:
    if (arg3 != 0) goto L_0x569ec37;
    goto L_0x569ebd1;

L_0x569ebd1:
    local_2a0 = rsi_reg;
    rax_reg = reinterpret_cast<void**>(rax_reg)[0xa78 / 8];
    rdx_reg = reinterpret_cast<void**>(rax_reg)[0];
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx_reg) + 0x40);
    local_2a0_out = &local_2a0;
    sub_569BCA0(nullptr, nullptr, 0, local_2a0_out);
    goto L_0x569ec6f;

L_0x569ec04:
    local_2a0 = rsi_reg;
    rax_reg = reinterpret_cast<void**>(rax_reg)[0xa78 / 8];
    rdx_reg = reinterpret_cast<void**>(rax_reg)[0];
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx_reg) + 0x40);
    local_2a0_out = &local_2a0;
    sub_569C170(nullptr, nullptr, 0, local_2a0_out);
    goto L_0x569ec6f;

L_0x569ec37:
    local_590 = rsi_reg;
    local_2a0 = r14_reg;
    rax_reg = reinterpret_cast<void**>(rax_reg)[0xa78 / 8];
    rdx_reg = reinterpret_cast<void**>(rax_reg)[0];
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx_reg) + 0x40);
    local_590_out = &local_590;
    sub_569C650(nullptr, nullptr, 0, local_590_out);

L_0x569ec6f:
    rdi_reg = local_40;
    rsi_reg = local_50;
    rax_reg = local_38;
    local_858 = rax_reg;
    xmm7_reg = _mm_load_si128(reinterpret_cast<__m128i*>(&local_0_2));
    rax_reg = rdi_reg;
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) - reinterpret_cast<std::uintptr_t>(rsi_reg));
    local_920 = rax_reg;
    rcx_reg = local_920;
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) >> 3);
    local_850 = reinterpret_cast<std::uintptr_t>(rcx_reg) * 0xAAAAAAAAAAAAAAABULL;
    sub_76A8A0(nullptr, reinterpret_cast<void*>(arg4_plus8));
    rcx_reg = rsi_reg;
    local_840 = rdi_reg;
    local_918 = rsi_reg;
    goto L_0x569ed05;

L_0x569ecd5:
    goto L_0x569ece0;

L_0x569ece0:
    rbx_reg = local_910;
    rbx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_reg) + reinterpret_cast<std::uintptr_t>(rax_reg) * 8);
    sub_655CEA0(nullptr);
    rcx_reg = rbx_reg;
    goto L_0x569ed05;

L_0x569ed05:
    if (rcx_reg == rdi_reg) goto L_0x569fdb0;
    goto L_0x569ed0e;

L_0x569ed0e:
    r13_reg = rdi_reg;
    r13_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13_reg) - reinterpret_cast<std::uintptr_t>(rcx_reg));
    r13_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r13_reg) >> 3);
    local_850 = reinterpret_cast<std::uintptr_t>(r13_reg) * 0xAAAAAAAAAAAAAAABULL;
    if (reinterpret_cast<std::uintptr_t>(r13_reg) >= 0x200) r13_reg = reinterpret_cast<void*>(0x200);
    rax_reg = reinterpret_cast<void**>(r14_reg)[0x258 / 8];
    local_590 = rax_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x210), xmm6);
    rax_reg = reinterpret_cast<void**>(r14_reg)[0x268 / 8];
    if (rax_reg == nullptr) goto L_0x569ed70;
    goto L_0x569ed5f;

L_0x569ed5f:
    rax_reg = reinterpret_cast<void**>(r14_reg)[0x268 / 8];
    goto L_0x569ed72;

L_0x569ed6c:
    goto L_0x569ed70;

L_0x569ed70:
    rax_reg = nullptr;
    goto L_0x569ed72;

L_0x569ed72:
    rcx_reg = reinterpret_cast<void**>(r14_reg)[0x260 / 8];
    local_598 = rcx_reg;
    local_5a0 = rax_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x200), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x1F0) = 0;
    local_5c0 = 1;
    local_5f0 = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_5c8)), xmm7_reg);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x1D0), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x1C0) = 0;
    if (rdi_reg == rsi_reg) goto L_0x569ee8c;
    goto L_0x569edcb;

L_0x569edcb:
    if (local_850 >= 0xAAAAAAAAAAAAAABULL) goto L_0x569fe3e;
    goto L_0x569ede2;

L_0x569ede2:
    rax_reg = local_858;
    rcx_reg = reinterpret_cast<void**>(rax_reg)[0];
    r9_reg = reinterpret_cast<void*>(1);
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_2a0) - 0x50);
    r8_reg = local_920;
    sub_A78940(nullptr, nullptr, 0, nullptr);
    rbx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_2a0) - 0x40);
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_2a0) - 0x50);
    rdi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_2a0) - 0x48);
    rsi_reg = reinterpret_cast<void**>(rax_reg)[0];
    if (rdi_reg == nullptr) goto L_0x569ee50;
    goto L_0x569ee17;

L_0x569ee17:
    goto L_0x569ee50;

L_0x569ee1d:
    rax_reg = reinterpret_cast<void**>(rdi_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[0];
    rcx_reg = rdi_reg;
    {
        void* ret = vtable_call(rax_reg, 0);
        (void)ret;
    }
    goto L_0x569ee50;

L_0x569ee32:
    rax_reg = reinterpret_cast<void**>(rdi_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[1];
    rcx_reg = rdi_reg;
    {
        void* ret = vtable_call(rax_reg, rdi_reg);
        (void)ret;
    }
    goto L_0x569ee50;

L_0x569ee50:
    rsi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_reg) + reinterpret_cast<std::uintptr_t>(rbx_reg));
    local_5d8 = rsi_reg;
    local_5e0 = rsi_reg;
    r8_reg = local_920;
    rdi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_reg) + reinterpret_cast<std::uintptr_t>(r8_reg));
    local_5e8 = rdi_reg;
    rcx_reg = rsi_reg;
    rsi_reg = local_918;
    rdx_reg = rsi_reg;
    sub_EEC6DE0(nullptr, nullptr, 0);
    local_5e0 = rdi_reg;
    goto L_0x569ee8c;

L_0x569ee8c:
    rax_reg = local_910;
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) - reinterpret_cast<std::uintptr_t>(rsi_reg));
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) >> 3);
    local_5f0 = 1;
    local_5f8 = rax_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_608)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x118)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_618)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x128)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_628)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x138)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_638)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x148)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_648)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x158)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_658)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x168)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_668)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x178)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_678)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x188)));
    {
        void* rcx_tmp = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x198);
        uint32_t eax_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx_tmp) + 0x10);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x110) = eax_val;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x120), _mm_loadu_si128(reinterpret_cast<__m128i*>(rcx_tmp)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_69c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x1AC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6ac)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x1BC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6bc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x1CC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6cc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x1DC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6dc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x1EC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6ec)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x1FC)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6fc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x20C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_70c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x21C)));
    {
        void* rax_tmp = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14_reg) + 0x22C);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x8C), _mm_loadu_si128(reinterpret_cast<__m128i*>(rax_tmp)));
    }
    local_7a4 = 0;
    rax_reg = arg2_local;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0xA0) != 1) goto L_0x569f06f;
    goto L_0x569efef;

L_0x569efef:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x860);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x6C), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x7C), _mm_loadu_si128(reinterpret_cast<__m128i*>(rax_reg)));
    local_760 = 0;
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x928);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x5C) != 1) goto L_0x569f03e;
    goto L_0x569f01b;

L_0x569f01b:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x928);
    local_74c = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x48);
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_750)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x4C)));
    local_760 = 1;
    goto L_0x569f03e;

L_0x569f03e:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x868);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x16), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x2E)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x24), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x20)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x34), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x44), _mm_loadu_si128(reinterpret_cast<__m128i*>(rax_reg)));
    local_7a4 = 1;
    goto L_0x569f06f;

L_0x569f06f:
    rax_reg = local_5f8;
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + reinterpret_cast<std::uintptr_t>(r13_reg));
    local_600 = rax_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) + 0x10), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15_reg), xmm6);
    local_7c8 = 0xF;
    local_7d0 = nullptr;
    rsi_reg = local_7f8;
    if (local_800 < 0x10) goto L_0x569f0be;
    goto L_0x569f0b7;

L_0x569f0b7:
    r9_reg = local_7e8;
    goto L_0x569f0be;

L_0x569f0be:
    if (rsi_reg <= reinterpret_cast<void*>(0xF)) goto L_0x569f0e0;
    goto L_0x569f0c4;

L_0x569f0c4:
    sub_9D6D0(nullptr, static_cast<std::uintptr_t>(reinterpret_cast<std::uintptr_t>(rsi_reg)));
    goto L_0x569f101;

L_0x569f0d6:
    goto L_0x569f0e0;

L_0x569f0e0:
    local_7c0 = rsi_reg;
    sub_EEC6DE0(nullptr, local_7e8, static_cast<std::uintptr_t>(reinterpret_cast<std::uintptr_t>(rsi_reg)));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(&local_7b0) + reinterpret_cast<std::uintptr_t>(rsi_reg)) = 0;
    goto L_0x569f101;

L_0x569f101:
    rax_reg = local_7e0;
    local_7a8 = rax_reg;
    rsi_reg = reinterpret_cast<void**>(r12_reg)[0x10 / 8];
    r15_reg = r12_reg;
    if (reinterpret_cast<std::uintptr_t>(reinterpret_cast<void**>(r12_reg)[0x18 / 8]) < 0x10) goto L_0x569f123;
    goto L_0x569f11f;

L_0x569f11f:
    r15_reg = reinterpret_cast<void**>(r12_reg)[0];
    goto L_0x569f123;

L_0x569f123:
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8e0)), xmm6);
    local_8f0 = 0;
    local_8f8 = 0xF;
    if (rsi_reg == nullptr) goto L_0x569fe19;
    goto L_0x569f149;

L_0x569f149:
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8a0)), xmm6);
    if (reinterpret_cast<std::intptr_t>(rsi_reg) < 0) goto L_0x569fe38;
    goto L_0x569f156;

L_0x569f156:
    cl_reg = 0xF;
    rdi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_8a0));
    if (rsi_reg < reinterpret_cast<void*>(0x10)) goto L_0x569f1f2;
    goto L_0x569f16d;

L_0x569f16d:
    rdx_reg = rsi_reg;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx_reg) | 0xF);
    if (reinterpret_cast<std::uintptr_t>(rdx_reg) >= 0x17) cl_reg = 0x16;
    if (reinterpret_cast<std::uintptr_t>(rdx_reg) >= 0xFFF) goto L_0x569f199;
    goto L_0x569f1d0;

L_0x569f199:
    rbx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(static_cast<void*>(nullptr)) + 0x28);
    rdx_reg = rbx_reg;
    {
        void* ret = vtable_call(nullptr, 0);
        rdi_reg = ret;
        if (ret == nullptr) goto L_0x569fd8d;
    }
    goto L_0x569f1b4;

L_0x569f1b4:
    rax_reg = rdi_reg;
    rdi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_reg) + 0x27);
    rdi_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi_reg) & 0xFFFFFFFFFFFFFFE0ULL);
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 8) = rax_reg;
    goto L_0x569f1eb;

L_0x569f1c5:
    goto L_0x569f1d0;

L_0x569f1d0:
    rbx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(static_cast<void*>(nullptr)) + 1);
    rdx_reg = rbx_reg;
    {
        void* ret = vtable_call(nullptr, 0);
        rdi_reg = ret;
        if (ret == nullptr) goto L_0x569fd9b;
    }
    goto L_0x569f1eb;

L_0x569f1eb:
    local_8a0 = rdi_reg;
    goto L_0x569f1f2;

L_0x569f1f2:
    local_8b0 = rsi_reg;
    local_8b8 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(cl_reg));
    rcx_reg = rdi_reg;
    rdx_reg = r15_reg;
    r8_reg = rsi_reg;
    sub_EEC6EC0(rdi_reg, r15_reg, static_cast<std::uintptr_t>(reinterpret_cast<std::uintptr_t>(rsi_reg)));
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(rdi_reg) + reinterpret_cast<std::uintptr_t>(rsi_reg)) = 0;
    rax_reg = reinterpret_cast<void*>(local_8f8);
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569f273;
    goto L_0x569f23b;

L_0x569f23b:
    rcx_reg = local_8e0;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569f26e;
    goto L_0x569f24f;

L_0x569f24f:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569f264;

L_0x569f264:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569f26e;

L_0x569f26e:
    sub_E935700();
    goto L_0x569f273;

L_0x569f273:
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_890)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8b0))));
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_880)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8a0))));
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2a0)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8a0))));
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2b0)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8b0))));
    local_890 = nullptr;
    local_898 = reinterpret_cast<void*>(0xF);
    local_880 = nullptr;
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2c0)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_590))));
    local_2d0 = local_5a0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x210), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x230), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x220) = 0;
    local_2f0 = local_5c0;
    cl_reg = local_5f0;
    local_2f0 = local_5c0;
    local_320 = 0;
    if (cl_reg != 1) goto L_0x569f353;
    goto L_0x569f310;

L_0x569f310:
    rax_reg = local_5e8;
    local_5e8 = nullptr;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2f8)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_5c8))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_5d8)), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_308)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_5d8))));
    local_318 = rax_reg;
    local_320 = 1;
    goto L_0x569f353;

L_0x569f353:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x1E0), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x1B0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_338)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_608))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_348)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_618))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_358)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_628))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_368)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_638))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_378)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_648))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_388)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_658))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_398)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_668))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3a8)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_678))));
    {
        void* tmp = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x110);
        uint32_t eax_val = *reinterpret_cast<uint32_t*>(tmp);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x140) = eax_val;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x150), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x120)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3cc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_69c))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3dc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6ac))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3ec)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6bc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3fc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6cc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_40c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6dc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_41c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6ec))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_42c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_6fc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_43c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_70c))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0xBC), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x8C)));
    local_4d4 = 0;
    if (local_7a4 != 1) goto L_0x569f4f2;
    goto L_0x569f47d;

L_0x569f47d:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x9C), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x6C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0xAC), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x7C)));
    local_490 = 0;
    if (local_760 != 1) goto L_0x569f4c7;
    goto L_0x569f4a5;

L_0x569f4a5:
    local_47c = local_74c;
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_480)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_750))));
    local_490 = 1;
    goto L_0x569f4c7;

L_0x569f4c7:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x46), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x16)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x54), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x24)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x64), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x34)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x74), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x44)));
    local_4d4 = 1;
    goto L_0x569f4f2;

L_0x569f4f2:
    local_500 = nullptr;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x18), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_7b0) + 0x10)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x28), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_7b0))));
    local_7c0 = nullptr;
    local_7c8 = 0xF;
    local_7b0 = nullptr;
    rax_reg = local_7a8;
    local_4d8 = rax_reg;
    local_508 = reinterpret_cast<uint8_t*>(imageBase() + 0xF25BE20);
    local_540 = rsi_reg;
    sub_76A8A0(nullptr, r12_reg);
    rax_reg = local_810;
    rcx_reg = local_818;
    rdx_reg = local_830;
    local_830 = reinterpret_cast<void*>(0xF);
    local_818 = nullptr;
    local_908 = nullptr;
    local_8e8 = rcx_reg;
    local_8e0 = rax_reg;
    r8_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self_local) + 0x9E0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8d0)), _mm_loadu_si128(reinterpret_cast<__m128i*>(r8_reg)));
    local_8f8 = 0;
    local_900 = reinterpret_cast<void*>(0xF);
    local_8e8 = nullptr;
    local_8c8 = 0;
    local_8a8 = rcx_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8b0)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_820))));
    rcx_reg = local_820;
    local_828 = 0;
    local_8f0 = rcx_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8b0)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_820))));
    local_8c0 = rdx_reg;
    local_8a0 = rax_reg;
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2a0)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2a0))));
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2b0)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2b0))));
    local_2b0 = 0;
    local_2b8 = reinterpret_cast<void*>(0xF);
    local_2a0 = nullptr;
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2a0)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2c0))));
    rax_reg = local_2d0;
    local_20_2 = rax_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x240), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x2A0), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x290) = 0;
    local_2f0 = local_2f0;
    cl_reg = local_320;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uintptr_t>(&local_0_2)) = local_2f0;
    local_28_2 = nullptr;
    if (cl_reg != 1) goto L_0x569f6d0;
    goto L_0x569f699;

L_0x569f699:
    rax_reg = local_318;
    local_318 = nullptr;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8_2)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_2f8))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_308)), xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_18)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_308))));
    local_20_2 = rax_reg;
    local_28_2 = nullptr;
    goto L_0x569f6d0;

L_0x569f6d0:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x250), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x1E0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_48)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_338))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_58)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_348))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_68)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_358))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_78)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_368))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_88)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_378))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_98)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_388))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_a8)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_398))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_b8)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3a8))));
    {
        void* tmp = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x140);
        uint32_t eax_val = *reinterpret_cast<uint32_t*>(tmp);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x1B0) = eax_val;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x1C0), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x150)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_dc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3cc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_ec)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3dc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_fc)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3ec))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_10c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_3fc))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_11c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_40c))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_12c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_41c))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_13c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_42c))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_14c)), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_43c))));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x12C), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0xBC)));
    local_1e4 = 0;
    if (local_4d4 != 1) goto L_0x569f86f;
    goto L_0x569f7ee;

L_0x569f7ee:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x10C), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x9C)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x11C), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0xAC)));
    local_1a0 = 0;
    if (local_490 != 1) goto L_0x569f83c;
    goto L_0x569f81a;

L_0x569f81a:
    local_18c = local_47c;
    _mm_store_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_190)), _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_480))));
    local_1a0 = 1;
    goto L_0x569f83c;

L_0x569f83c:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0xB6), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x46)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0xC4), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x54)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0xD4), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x64)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0xE4), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x74)));
    local_1e4 = 1;
    goto L_0x569f86f;

L_0x569f86f:
    local_210 = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x88), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x18)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x98), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x28)));
    local_4f0 = 0;
    local_4f8 = reinterpret_cast<void*>(0xF);
    local_4e0 = 0;
    rax_reg = local_4d8;
    rcx_reg = local_540;
    local_1e8 = rax_reg;
    local_250 = 0;
    if (rcx_reg == nullptr) goto L_0x569f925;
    goto L_0x569f8d2;

L_0x569f8d2:
    if (rcx_reg == rsi_reg) goto L_0x569f8e0;
    goto L_0x569f8d7;

L_0x569f8d7:
    local_250 = rcx_reg;
    goto L_0x569f91a;

L_0x569f8e0:
    rax_reg = reinterpret_cast<void**>(rcx_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[1];
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_218));
    {
        void* ret = vtable_call(rax_reg, rdi_reg);
        local_250 = ret;
    }
    rcx_reg = local_540;
    if (rcx_reg == nullptr) goto L_0x569f925;
    goto L_0x569f907;

L_0x569f907:
    dl_val = (rcx_reg != rsi_reg) ? 1 : 0;
    rax_reg = reinterpret_cast<void**>(rcx_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[0x20 / 8];
    {
        void* ret = vtable_call(rax_reg, rcx_reg);
        (void)ret;
    }
    goto L_0x569f91a;

L_0x569f91a:
    local_540 = nullptr;
    goto L_0x569f925;

L_0x569f925:
    local_280 = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x18), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8d0) - 0x18)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x28), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8d0) - 0x28)));
    local_8b8 = 0;
    local_8c0 = reinterpret_cast<void*>(0xF);
    local_8a8 = 0;
    rax_reg = local_8a0;
    local_258 = rax_reg;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdi_reg), _mm_loadu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_8d0))));
    rcx_reg = local_848;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_2a0) - 0x50);
    r8_reg = nullptr;
    sub_56A01F0(rcx_reg, rdx_reg, 0);
    rax_reg = reinterpret_cast<void*>(local_278);
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569f9d1;
    goto L_0x569f999;

L_0x569f999:
    rcx_reg = local_260;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569f9cc;
    goto L_0x569f9ad;

L_0x569f9ad:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569f9c2;

L_0x569f9c2:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569f9cc;

L_0x569f9cc:
    sub_E935700();
    goto L_0x569f9d1;

L_0x569f9d1:
    local_270 = nullptr;
    local_278 = 0xF;
    local_260 = nullptr;
    rcx_reg = local_250;
    if (rcx_reg == nullptr) goto L_0x569fa1f;
    goto L_0x569f9fa;

L_0x569f9fa:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_218));
    dl_val = (rcx_reg != rax_reg) ? 1 : 0;
    rax_reg = reinterpret_cast<void**>(rcx_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[0x20 / 8];
    {
        void* ret = vtable_call(rax_reg, rcx_reg);
        local_250 = nullptr;
    }
    goto L_0x569fa1f;

L_0x569fa1f:
    rax_reg = local_208;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fa64;
    goto L_0x569fa2c;

L_0x569fa2c:
    rcx_reg = local_1f0;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fa5f;
    goto L_0x569fa40;

L_0x569fa40:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fa55;

L_0x569fa55:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fa5f;

L_0x569fa5f:
    sub_E935700();
    goto L_0x569fa64;

L_0x569fa64:
    local_200 = nullptr;
    local_208 = reinterpret_cast<void*>(0xF);
    local_1f0 = nullptr;
    if (local_320 != 1) goto L_0x569faa0;
    goto L_0x569fa87;

L_0x569fa87:
    if (local_28_2 == nullptr) goto L_0x569faa0;
    goto L_0x569fa8e;

L_0x569fa8e:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x270), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi_reg) - 0x260) = 0;
    goto L_0x569faa0;

L_0x569faa0:
    sub_655CEA0(nullptr);
    rax_reg = local_38;
    rdi_reg = local_840;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569faef;
    goto L_0x569faba;

L_0x569faba:
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&local_0_2) - 0x50);
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569faea;
    goto L_0x569facb;

L_0x569facb:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fae0;

L_0x569fae0:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569faea;

L_0x569faea:
    sub_E935700();
    goto L_0x569faef;

L_0x569faef:
    local_40 = nullptr;
    local_38 = reinterpret_cast<void*>(0xF);
    local_50 = nullptr;
    rax_reg = local_900;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fb48;
    goto L_0x569fb10;

L_0x569fb10:
    rcx_reg = local_8e8;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fb43;
    goto L_0x569fb24;

L_0x569fb24:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fb39;

L_0x569fb39:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fb43;

L_0x569fb43:
    sub_E935700();
    goto L_0x569fb48;

L_0x569fb48:
    rax_reg = local_830;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fb8d;
    goto L_0x569fb55;

L_0x569fb55:
    rcx_reg = local_818;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fb88;
    goto L_0x569fb69;

L_0x569fb69:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fb7e;

L_0x569fb7e:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fb88;

L_0x569fb88:
    sub_E935700();
    goto L_0x569fb8d;

L_0x569fb8d:
    rcx_reg = local_540;
    if (rcx_reg == nullptr) goto L_0x569fbb7;
    goto L_0x569fb99;

L_0x569fb99:
    dl_val = (rcx_reg != rsi_reg) ? 1 : 0;
    rax_reg = reinterpret_cast<void**>(rcx_reg)[0];
    rax_reg = reinterpret_cast<void**>(rax_reg)[0x20 / 8];
    {
        void* ret = vtable_call(rax_reg, rcx_reg);
        local_540 = nullptr;
    }
    goto L_0x569fbb7;

L_0x569fbb7:
    rax_reg = local_4f8;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fbfc;
    goto L_0x569fbc4;

L_0x569fbc4:
    rcx_reg = local_4e0;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fbf7;
    goto L_0x569fbd8;

L_0x569fbd8:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fbed;

L_0x569fbed:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fbf7;

L_0x569fbf7:
    sub_E935700();
    goto L_0x569fbfc;

L_0x569fbfc:
    local_4f0 = nullptr;
    local_4f8 = reinterpret_cast<void*>(0xF);
    local_4e0 = nullptr;
    if (local_320 != 1) goto L_0x569fc3e;
    goto L_0x569fc22;

L_0x569fc22:
    if (local_308 == nullptr) goto L_0x569fc3e;
    goto L_0x569fc2c;

L_0x569fc2c:
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x200), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rsi_reg) - 0x1F0) = 0;
    goto L_0x569fc3e;

L_0x569fc3e:
    sub_655CEA0(nullptr);
    rax_reg = local_2b8;
    rsi_reg = local_918;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fc96;
    goto L_0x569fc5e;

L_0x569fc5e:
    rcx_reg = local_2a0;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fc91;
    goto L_0x569fc72;

L_0x569fc72:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fc87;

L_0x569fc87:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fc91;

L_0x569fc91:
    sub_E935700();
    goto L_0x569fc96;

L_0x569fc96:
    local_2b0 = nullptr;
    local_2b8 = reinterpret_cast<void*>(0xF);
    local_2a0 = nullptr;
    rax_reg = local_898;
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fcf8;
    goto L_0x569fcc0;

L_0x569fcc0:
    rcx_reg = local_880;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fcf3;
    goto L_0x569fcd4;

L_0x569fcd4:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fce9;

L_0x569fce9:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fcf3;

L_0x569fcf3:
    sub_E935700();
    goto L_0x569fcf8;

L_0x569fcf8:
    rax_reg = reinterpret_cast<void*>(local_7c8);
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569fd3d;
    goto L_0x569fd05;

L_0x569fd05:
    rcx_reg = local_7b0;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569fd38;
    goto L_0x569fd19;

L_0x569fd19:
    r8_reg = reinterpret_cast<void**>(rcx_reg)[-1];
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - 8);
    rcx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx_reg) - reinterpret_cast<std::uintptr_t>(r8_reg));
    if (reinterpret_cast<std::uintptr_t>(rcx_reg) >= 0x20) goto L_0x569fe1e;
    goto L_0x569fd2e;

L_0x569fd2e:
    rax_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 0x28);
    rdx_reg = rax_reg;
    rcx_reg = r8_reg;
    goto L_0x569fd38;

L_0x569fd38:
    sub_E935700();
    goto L_0x569fd3d;

L_0x569fd3d:
    local_7c0 = nullptr;
    local_7c8 = 0xF;
    local_7b0 = nullptr;
    if (local_5f0 != 1) goto L_0x569ece0;
    goto L_0x569fd67;

L_0x569fd67:
    if (local_5d8 == nullptr) goto L_0x569ece0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x1D0), xmm6);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(r15_reg) - 0x1C0) = 0;
    goto L_0x569ece0;

L_0x569fd8d:
    rcx_reg = rbx_reg;
    sub_9BC830(rbx_reg, nullptr);
    goto L_0x569f1b4;

L_0x569fd9b:
    rcx_reg = rbx_reg;
    sub_9BC830(rbx_reg, nullptr);
    dil_reg = 0;
    goto L_0x569f1eb;

L_0x569fdb0:
    rax_reg = reinterpret_cast<void*>(local_800);
    if (rax_reg < reinterpret_cast<void*>(0x10)) goto L_0x569ea32;
    goto L_0x569fdc1;

L_0x569fdc1:
    rcx_reg = local_7e8;
    rdx_reg = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax_reg) + 1);
    if (rdx_reg < reinterpret_cast<void*>(0x1000)) goto L_0x569ea2d;
    goto L_0x569fe1e;

L_0x569fdf0:
    dil_reg = 0;
    goto L_0x569eb3e;

L_0x569fdf7:
    xmm6 = _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_940)));
    xmm7_reg = _mm_load_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uintptr_t>(&local_950)));
    return reinterpret_cast<std::uintptr_t>(rax_reg);

L_0x569fe19:
    rax_reg = sub_78ED0();
    return reinterpret_cast<std::uintptr_t>(rax_reg);

L_0x569fe1e:
    {
        auto fn = native::gameData<std::uintptr_t(*)(std::uint64_t,std::uint64_t,std::uint64_t,std::uint64_t)>(0xF9A8C78ULL);
        rax_reg = reinterpret_cast<void*>(fn(0, 0, 0, 0));
    }
    return reinterpret_cast<std::uintptr_t>(rax_reg);

L_0x569fe38:
    rax_reg = sub_75720();
    return reinterpret_cast<std::uintptr_t>(rax_reg);

L_0x569fe3e:
    rax_reg = sub_75B60();
    return reinterpret_cast<std::uintptr_t>(rax_reg);

    return reinterpret_cast<std::uintptr_t>(rax_reg);
}

LIFT_FN(sub_569e990, "sub_569e990", 0x569e990, sub_569e990, nullptr);

} // namespace native::helpers
