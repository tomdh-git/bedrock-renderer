// LIFT 0x6637c40 size 0x255 1.26.62.01 sub_6637c40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6637c40.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace native::helpers {

extern "C" uintptr_t sub_eec5920();
extern "C" uintptr_t sub_eec5930();
extern "C" double sub_eec7420(double);

uintptr_t sub_6637c40(void* self, double xmm1In) {
    auto* ctx = static_cast<sub_6637c40_rcx*>(self);

    uint8_t mode = 0;
    double referenceValue = 0.0;
    double mainValue = 0.0;
    double multiplier = 0.0;
    double divisorFloat = 0.0;
    double xmm3 = 0.0;
    double xmm2 = 0.0;
    double xmm1 = 0.0;
    double constant_EEC8068 = 0.0;
    double baseValue = 0.0;
    double vectorData0 = 0.0;
    double vectorData1 = 0.0;
    double sub0 = 0.0;
    double sub1 = 0.0;
    double div0 = 0.0;
    double div1 = 0.0;
    double xmm4 = 0.0;
    double xmm1_2 = 0.0;
    double constant_EEC8068_2 = 0.0;
    double xmm0_2 = 0.0;
    uintptr_t ret_eec5920 = 0;
    uintptr_t rdi_val = 0;
    uintptr_t ret_eec5930 = 0;
    uintptr_t rax_val = 0;
    double xmm7 = 0.0;
    double constant_EECF7A8 = 0.0;
    double xmm8 = 0.0;
    double constant_EEE5190 = 0.0;
    double xmm0_13 = 0.0;
    double xmm0_ret = 0.0;
    double xmm6_14 = 0.0;
    double xmm1_14 = 0.0;
    double vs0 = 0.0;
    double vs1 = 0.0;
    double mul0 = 0.0;
    double mul1 = 0.0;
    double xmm2_14 = 0.0;

    // 0x6637c40..0x6637c6a: block 0
    L_0x6637c40:;
    mode = ctx->mode;
    referenceValue = ctx->referenceValue;
    if (mode == 1) goto L_0x6637cae;

    // 0x6637c6a..0x6637cae: block 1
    L_0x6637c6a:;
    divisorFloat = static_cast<double>(ctx->divisorFloat);
    xmm3 = divisorFloat - referenceValue;
    xmm3 /= divisorFloat;
    mainValue = ctx->mainValue;
    multiplier = ctx->multiplier;
    xmm2 = multiplier * mainValue;
    xmm2 *= xmm3;
    xmm2 += mainValue;
    xmm1 = xmm1In;
    xmm1 = _mm_cvtsd_f64(_mm_max_sd(_mm_set_sd(xmm1), _mm_set_sd(xmm2)));
    constant_EEC8068 = native::gameData<double>(0xEEC8068);
    xmm0_2 = constant_EEC8068;
    xmm0_2 = _mm_cvtsd_f64(_mm_min_sd(_mm_set_sd(xmm0_2), _mm_set_sd(xmm1)));
    ctx->mainValue = xmm0_2;
    rax_val = static_cast<uintptr_t>(mode);
    goto L_0x6637e7e;

    // 0x6637cae..0x6637d29: block 2
    L_0x6637cae:;
    baseValue = ctx->baseValue;
    baseValue -= ctx->offsetValue;
    {
        __m128d vd = _mm_loadu_pd(ctx->vectorData);
        vectorData0 = _mm_cvtsd_f64(vd);
        vectorData1 = _mm_cvtsd_f64(_mm_unpackhi_pd(vd, vd));
    }
    divisorFloat = static_cast<double>(ctx->divisorFloat);
    sub0 = baseValue - vectorData0;
    sub1 = divisorFloat - referenceValue;
    div0 = sub0 / referenceValue;
    div1 = sub1 / divisorFloat;
    mainValue = ctx->mainValue;
    multiplier = ctx->multiplier;
    multiplier *= mainValue;
    xmm4 = div1 + div0;
    xmm4 *= multiplier;
    xmm4 += mainValue;
    xmm1_2 = xmm1In;
    xmm1_2 = _mm_cvtsd_f64(_mm_max_sd(_mm_set_sd(xmm1_2), _mm_set_sd(xmm4)));
    constant_EEC8068_2 = native::gameData<double>(0xEEC8068);
    xmm0_2 = constant_EEC8068_2;
    xmm0_2 = _mm_cvtsd_f64(_mm_min_sd(_mm_set_sd(xmm0_2), _mm_set_sd(xmm1_2)));
    ctx->mainValue = xmm0_2;
    ret_eec5920 = sub_eec5920();
    rdi_val = ret_eec5920;
    ret_eec5930 = sub_eec5930();
    if (rdi_val == 0x16E3600ULL) goto L_0x6637d3b;
    if (rdi_val != 0x989680ULL) goto L_0x6637d96;
    rax_val = ret_eec5930 * 0x64ULL;
    goto L_0x6637dd5;

    // 0x6637d3b..0x6637d96: block 5 (magic division by 0x16E3600)
    L_0x6637d3b:;
    {
        uint64_t dividend = static_cast<uint64_t>(ret_eec5930);
        const uint64_t magic = 0xB2F4FC0794908CF3ULL;
        const uint64_t divisor = 0x16E3600ULL;
        const uint64_t factor = 0x3B9ACA00ULL;

        uint64_t prod_lo = 0;
        uint64_t prod_hi = _umul128(dividend, magic, &prod_lo);
        uint64_t r8 = prod_hi;
        r8 += dividend;
        uint64_t carry = r8 >> 63;
        r8 = static_cast<uint64_t>(static_cast<int64_t>(r8) >> 24);
        r8 += carry;
        uint64_t quotient = r8;
        uint64_t q_times_d = quotient * divisor;
        uint64_t remainder = dividend - q_times_d;
        uint64_t rem_times_factor = remainder * factor;
        uint64_t prod2_lo = 0;
        uint64_t prod2_hi = _umul128(rem_times_factor, magic, &prod2_lo);
        uint64_t rax = prod2_hi;
        uint64_t rdx = quotient * factor;
        rax += rem_times_factor;
        uint64_t carry2 = rax >> 63;
        rax = static_cast<uint64_t>(static_cast<int64_t>(rax) >> 24);
        rax += carry2;
        rax += rdx;
        rax_val = static_cast<uintptr_t>(rax);
    }
    goto L_0x6637dd5;

    // 0x6637d96..0x6637dd5: blocks 6-12 (general division)
    L_0x6637d96:;
    {
        uint64_t dividend = static_cast<uint64_t>(ret_eec5930);
        uint64_t divisor = static_cast<uint64_t>(rdi_val);
        uint64_t quot = 0;
        uint64_t rem = 0;
        if (((dividend | divisor) >> 32) == 0) {
            quot = dividend / static_cast<uint32_t>(divisor);
            rem = dividend % static_cast<uint32_t>(divisor);
        } else {
            int64_t sd = static_cast<int64_t>(dividend);
            int64_t si = static_cast<int64_t>(divisor);
            quot = static_cast<uint64_t>(sd / si);
            rem = static_cast<uint64_t>(sd % si);
        }
        uint64_t rcx_9 = quot * 0x3B9ACA00ULL;
        uint64_t rax_9 = rem * 0x3B9ACA00ULL;
        uint64_t rax_result = 0;
        if (((rax_9 | divisor) >> 32) == 0) {
            rax_result = rax_9 / static_cast<uint32_t>(divisor);
        } else {
            int64_t sd2 = static_cast<int64_t>(rax_9);
            int64_t si2 = static_cast<int64_t>(divisor);
            rax_result = static_cast<uint64_t>(sd2 / si2);
        }
        rax_val = static_cast<uintptr_t>(rax_result + rcx_9);
    }
    goto L_0x6637dd5;

    // 0x6637dd5..0x6637e14: block 13
    L_0x6637dd5:;
    xmm7 = 0.0;
    xmm7 = static_cast<double>(static_cast<int64_t>(rax_val));
    constant_EECF7A8 = native::gameData<double>(0xEECF7A8);
    xmm7 /= constant_EECF7A8;
    xmm8 = xmm7;
    xmm8 -= ctx->lastTime;
    xmm8 /= ctx->scaleDivisor;
    constant_EEE5190 = native::gameData<double>(0xEEE5190);
    xmm0_13 = constant_EEE5190;
    {
        uint64_t b0 = 0;
        uint64_t b8 = 0;
        std::memcpy(&b0, &xmm0_13, 8);
        std::memcpy(&b8, &xmm8, 8);
        b0 ^= b8;
        std::memcpy(&xmm0_13, &b0, 8);
    }
    xmm0_ret = sub_eec7420(xmm0_13);
    if (ctx->initializedFlag == 0) goto L_0x6637e5b;

    // 0x6637e14..0x6637e5b: block 14
    L_0x6637e14:;
    xmm6_14 = constant_EEC8068_2;
    xmm1_14 = xmm6_14 - xmm0_ret;
    xmm1_14 /= xmm8;
    xmm6_14 -= xmm1_14;
    xmm1_14 -= xmm0_ret;
    vs0 = ctx->vectorState[0];
    vs1 = ctx->vectorState[1];
    mul0 = xmm1_14 * vs0;
    mul1 = xmm0_ret * vs1;
    xmm2_14 = mul1 + mul0;
    mainValue = ctx->mainValue;
    xmm6_14 *= mainValue;
    xmm6_14 += xmm2_14;
    ctx->vectorState[1] = xmm6_14;
    goto L_0x6637e6e;

    // 0x6637e5b..0x6637e6e: block 15
    L_0x6637e5b:;
    mainValue = ctx->mainValue;
    ctx->vectorState[1] = mainValue;
    ctx->initializedFlag = 1;
    goto L_0x6637e6e;

    // 0x6637e6e..0x6637e7e: block 16
    L_0x6637e6e:;
    ctx->lastTime = xmm7;
    ctx->vectorState[0] = mainValue;
    goto L_0x6637e7e;

    // 0x6637e7e..0x6637e95: block 17 (epilogue)
    L_0x6637e7e:;
    // offsetof static_assert layout checks for sub_6637c40_rcx are in sub_6637c40.h
    return static_cast<uintptr_t>(rax_val);
}

LIFT_FN(sub_6637c40, "sub_6637c40", 0x6637c40, sub_6637c40, nullptr);

} // namespace native::helpers
