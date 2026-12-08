// LIFT 0x6791420 size 0x2d4 1.26.62.01 sub_6791420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791420.h"
#include "client/features/render/native/d3d12/sub_e869ff0.h"

#include <cstdint>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6791420, "sub_6791420", 0x6791420, sub_6791420, nullptr);

// Verbatim call instructions from the disassembly of [0x6791420, 0x67916f4) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67914e8  call 0xE869FF0
#endif

// Ranges: every instruction of [0x6791420, 0x67916f4) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6791420(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2,
                       DrawBuilderInput3* input3, const float* floatSrc, std::uint16_t* wordSrc,
                       std::uint32_t* dwordSrc, DrawBuilderAux* aux) {
    // 0x6791420..0x6791458: prologue, zero output+0x00, refcount aux.f8
    __m128 zero = _mm_setzero_ps();
    _mm_storeu_ps(reinterpret_cast<float*>(output), zero); // zero output+0x00 (16 bytes)

    if (aux->f8 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(aux->f8) + 8));
    }

    // 0x6791458..0x6791485: copy aux pointers to output, refcount aux.f18
    output->f0 = aux->f0;
    output->f8 = aux->f8;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f10), _mm_setzero_si128()); // zero output+0x10 (16 bytes)

    if (aux->f18 != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(aux->f18) + 8));
    }

    // 0x6791485..0x679154f: copy remaining aux and input fields
    output->f10 = aux->f10;
    output->f18 = aux->f18;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(output->f20),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(aux->f20)));
    output->f30 = aux->f30;
    output->f38 = *dwordSrc;
    output->f40 = *wordSrc;
    output->f48 = floatSrc[0];
    output->f4c = floatSrc[1];
    output->f50 = floatSrc[2];
    output->f58 = input3->f0;

    // 0x67914dc..0x67914e8: sub_e869ff0(&output+0x60, &input3+0x08)
    std::uint64_t saved_f80 = input3->f80;
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(output->pad0x60),
                reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(input3) + 8));

    // 0x67914ee..0x679150b: output.fd8 = input3.f80; input3.f80 = 0
    output->fd8 = saved_f80;
    input3->f80 = 0;

    // 0x679150b..0x679154f: input2 copies
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->fe0),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->f0)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->ff0),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->f10)));
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(input2) + 8) = 0;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<std::uint8_t*>(input2) + 0x10),
                     _mm_setzero_si128());
    output->f100 = input2->f20;
    output->f118 = 0xFF;

    std::uint8_t switch_val = input2->f38;
    // 0x679154f..0x67915ab: switch on input2.f38 via jump table at 0xF2BFF1C
    if (switch_val <= 3u) {
        switch (switch_val) {
            case 0: {
                // 0x67915a4: f118 = 0 (case 0 target)
                output->f118 = 0;
                break;
            }
            case 1: {
                output->f108 = input2->f28;
                output->f118 = 1;
                break;
            }
            case 2: {
                _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f108),
                                 _mm_loadu_si128(reinterpret_cast<const __m128i*>(&input2->f28)));
                output->f118 = 2;
                break;
            }
            case 3: {
                _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f108), _mm_setzero_si128());
                output->f110 = 0;
                if (input2->f30 != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(input2->f30) + 8));
                }
                output->f108 = input2->f28;
                output->f110 = input2->f30;
                break;
            }
        }
    }

    // 0x67915ab..0x67915c8: input2 tail fields
    output->f130 = input2->f50;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&output->f120),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(input2->f40)));
    output->f178 = 0xFF;

    std::uint8_t mode = input1->f40;

    // 0x67915cf..0x67916eb: input1 mode dispatch (movzx -> unsigned byte; cmp/jg is mode>1u)
    if (mode > 2u) {
        // mode >= 3: f138 untouched, f178 stays 0xFF
    } else if (mode == 0) {
        const float* src = reinterpret_cast<const float*>(static_cast<const void*>(input1));
        output->f138 = src[0];
        output->f13c = src[1];
        output->f140 = src[2];
        output->f144 = src[3];
        output->f148 = src[4];
        output->f14c = src[5];
        output->f150 = src[6];
        output->f154 = src[7];
        output->f158 = src[8];
        output->f15c = src[9];
        output->f160 = src[10];
        output->f164 = src[11];
        output->f168 = src[12];
        output->f16c = src[13];
        output->f170 = src[14];
        output->f174 = src[15];
    } else if (mode == 1) {
        std::uint64_t saved_ptr = input1->f10;
        input1->f10 = 0;
        *reinterpret_cast<std::uint64_t*>(&output->f138) = *reinterpret_cast<std::uint64_t*>(static_cast<void*>(input1));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&output->f138) + 8) = *reinterpret_cast<std::uint64_t*>(static_cast<void*>(reinterpret_cast<std::uint8_t*>(input1) + 8));
        *reinterpret_cast<std::uint64_t*>(static_cast<void*>(input1)) = 0;
        *reinterpret_cast<std::uint64_t*>(static_cast<void*>(reinterpret_cast<std::uint8_t*>(input1) + 8)) = 0;
        *reinterpret_cast<std::uint64_t*>(&output->f148) = saved_ptr;
    } else {
        *reinterpret_cast<std::uint64_t*>(&output->f138) = *reinterpret_cast<std::uint64_t*>(static_cast<void*>(input1));
    }
    if (mode <= 2u) {
        output->f178 = mode;
    }

    // 0x67916eb..0x67916f3: epilogue; rax holds the output pointer
    return reinterpret_cast<uintptr_t>(output);
}

} // namespace native::helpers
