// LIFT 0x678ef40 size 0x2e5 1.26.62.01 sub_678ef40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678ef40.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_678ef40, "sub_678ef40", 0x678ef40, sub_678ef40, nullptr);

// Every field offset has an offsetof static_assert layout check in sub_678ef40.h.

// Verbatim call instructions from the disassembly of [0x678ef40, 0x678f225) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678f019  call 0xE869FF0
#endif

uintptr_t sub_678ef40(sub_678ef40_rcx* output, sub_678ef40_rdx* input1,
                      sub_678ef40_r8* input2, sub_678ef40_r9* input3,
                      sub_678ef40_rax* src) {
    const __m128i zero = _mm_setzero_si128();

    // 0x678ef40..0x678ef74: prologue, zero output[0..0x10), refcount src.f8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output), zero);
    if (src->f8 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(src->f8) + 8));
    }

    // 0x678ef78..0x678efaa: copy src prefix, zero output+0x28, refcount src.f30
    output->base_ptr[0] = src->f0;
    output->base_ptr[1] = src->f8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->field_10),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src->f10)));
    output->field_20 = src->f20;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->field_28), zero);
    if (src->f30 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(src->f30) + 8));
    }

    // 0x678efaa..0x678efcc: copy src.f28/f30, zero output+0x38, refcount src.f40
    output->field_28[0] = src->f28;
    output->field_28[1] = src->f30;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->field_38), zero);
    if (src->f40 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(src->f40) + 8));
    }

    // 0x678efcc..0x678efee: copy src.f38/f40, zero output+0x48, refcount src.f50
    output->field_38[0] = src->f38;
    output->field_38[1] = src->f40;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->field_48), zero);
    if (src->f50 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<std::uint8_t*>(src->f50) + 8));
    }

    // 0x678efee..0x678f080: src tail, input3 move, input2 prefix
    output->field_48[0] = src->f48;
    output->field_48[1] = src->f50;
    output->field_58 = src->f58;
    output->input3_ptr = input3->field_0;

    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(output) + 0x70),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const std::uint8_t*>(input3) + 0x8));

    output->input3_field_80 = input3->field_80;
    input3->field_80 = 0;

    __m128i in2_0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2));
    __m128i in2_10 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<const std::uint8_t*>(input2) + 0x10));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(input2) + 8) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(input2) + 0x10), zero);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(output) + 0xF0), in2_0);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(output) + 0x100), in2_10);
    output->input2_field_20 = input2->field_20;
    output->field_128 = 0xFF;

    std::uint8_t selector = input2->switch_val;

    // 0x678f080..0x678f0d5: switch dispatch on input2.f38 (jump table at 0xF2BFEEC)
    if (selector <= 3u) {
        switch (selector) {
            case 0:
                break;
            case 1:
                output->field_118 = input2->field_28;
                break;
            case 2:
                _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->field_118),
                                 _mm_loadu_si128(reinterpret_cast<const __m128i*>(&input2->field_28)));
                break;
            case 3:
                _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->field_118), zero);
                if (input2->field_30 != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(
                        reinterpret_cast<std::uint8_t*>(input2->field_30) + 8));
                }
                output->field_118 = input2->field_28;
                output->field_120 = input2->field_30;
                break;
        }
        output->field_128 = selector;
    }

    // 0x678f0dc..0x678f109: input2 tail, sentinel, read input1 mode
    output->input2_field_50 = input2->field_50;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->input2_field_40),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->field_40)));
    output->field_188 = 0xFF;

    std::uint8_t mode = input1->mode;

    // 0x678f109..0x678f216: input1 mode dispatch
    if (mode <= 1u) {
        if (mode == 0u) {
            const float* f = reinterpret_cast<const float*>(input1);
            output->field_148[0] = f[0];
            output->field_148[1] = f[1];
            output->field_148[2] = f[2];
            output->field_148[3] = f[3];
            output->field_148[4] = f[4];
            output->field_148[5] = f[5];
            output->field_148[6] = f[6];
            output->field_148[7] = f[7];
            output->field_148[8] = f[8];
            output->field_148[9] = f[9];
            output->field_148[10] = f[10];
            output->field_148[11] = f[11];
            output->field_148[12] = f[12];
            output->field_148[13] = f[13];
            output->field_148[14] = f[14];
            output->field_148[15] = f[15];
        } else {
            std::uint64_t saved = input1->data[2];
            input1->data[2] = 0;
            __m128i v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(input1->data));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(input1->data), zero);
            _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->field_148[0]), v);
            *reinterpret_cast<std::uint64_t*>(&output->field_148[4]) = saved;
        }
        output->field_188 = mode;
    } else if (mode == 2u) {
        *reinterpret_cast<std::uint64_t*>(&output->field_148[0]) = input1->data[0];
        output->field_188 = mode;
    }
    // mode > 2: field_188 remains 0xFF

    return reinterpret_cast<uintptr_t>(output);
}

} // namespace native::helpers
