// LIFT 0x6752fd0 size 0x2b9 1.26.62.01 sub_6752fd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6752fd0.h"
#include <immintrin.h>
#include <cstdint>

namespace native::helpers {

static_assert(offsetof(sub_6752fd0_r8, f40) == 0x40, "static_assert layout check");

// 0x6752fd0..0x675300a
// 0x675300a..0x6753047
// 0x6753047..0x6753050
// 0x6753050..0x6753077
// 0x6753077..0x67530ce
// 0x67530ce..0x67530d5
// 0x67530d5..0x67530e0
// 0x67530e0..0x67530f0
// 0x67530f0..0x6753101
// 0x6753101..0x6753117
// 0x6753117..0x6753124
// 0x6753124..0x6753130
// 0x6753130..0x6753144
// 0x6753144..0x6753158
// 0x6753158..0x6753163
// 0x6753163..0x675326e
// 0x675326e..0x6753289

void sub_6752fd0(float* out_vec, const float* fallback_src, const sub_6752fd0_r8* params, const sub_6752fd0_r9* ctx) {
    // 0x6752fd0..0x6752ff8
    if (!params->f40) { _mm_storeu_ps(out_vec, _mm_loadu_ps(fallback_src)); return; }
    _mm_storeu_ps(out_vec, _mm_setzero_ps());
    const auto* records = reinterpret_cast<const std::uint8_t*>(params->f0);
    if (!ctx) {
        __m128 sum = _mm_setzero_ps();
        for (unsigned i=0;i<8;++i) {
            // 0x6753163..0x675326b
            const auto off = std::size_t(*(&params->f18 + i)) * 0x248;
            __m128 v = _mm_loadu_ps(reinterpret_cast<const float*>(records+off+0x4c));
            sum = _mm_add_ps(sum, _mm_mul_ps(_mm_set1_ps(*(&params->f20[0] + i)),v));
        }
        _mm_storeu_ps(out_vec,sum); return;
    }
    // 0x675300a..0x6753047
    const auto mask_a=ctx->f9f0, sentinel_a=ctx->f9c8;
    const auto* table_a=reinterpret_cast<const std::uint64_t*>(ctx->f9d8);
    const auto mask_b=ctx->fa30, sentinel_b=ctx->fa08;
    const auto* table_b=reinterpret_cast<const std::uint64_t*>(ctx->fa18);
    __m128 sum=_mm_setzero_ps();
    for(std::uint64_t i=0;i<8;++i) {
        // 0x6753077..0x6753101
        const auto* rec=records+std::size_t(*(&params->f18 + i))*0x248;
        const auto key=*reinterpret_cast<const std::uint16_t*>(rec);
        const auto hashbyte=std::uint8_t(key);
        std::uint64_t h=(hashbyte^0xBF29CE484222325ull)*0x100000001B3ull;
        h=(h^(key>>8))*0x100000001B3ull;
        auto slot=(h&mask_a)<<4;
        auto* node=*reinterpret_cast<const std::uint64_t* const*>(reinterpret_cast<const std::uint8_t*>(table_a)+slot+8);
        double x=*reinterpret_cast<const double*>(rec+0x4c);
        float y=*reinterpret_cast<const float*>(rec+0x54);
        if(reinterpret_cast<std::uint64_t>(node)!=sentinel_a) {
            if(*reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(node)+0x10)!=key) {
                auto* end=*reinterpret_cast<const std::uint64_t* const*>(reinterpret_cast<const std::uint8_t*>(table_a)+slot);
                while(node!=end) {
                    node=reinterpret_cast<const std::uint64_t*>(node[1]);
                    if(*reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(node)+0x10)==key) break;
                }
            }
            if(reinterpret_cast<std::uint64_t>(node)!=sentinel_a) { x=*reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(node)+0x14); y=*reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(node)+0x1c); }
        }
        const float z=*reinterpret_cast<const float*>(rec+0x58);
        slot=(h&mask_b)<<4;
        auto* node2=*reinterpret_cast<const std::uint64_t* const*>(reinterpret_cast<const std::uint8_t*>(table_b)+slot+8);
        float w=z;
        if(reinterpret_cast<std::uint64_t>(node2)!=sentinel_b) {
            if(*reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(node2)+0x10)!=key) {
                auto* end=*reinterpret_cast<const std::uint64_t* const*>(reinterpret_cast<const std::uint8_t*>(table_b)+slot);
                while(node2!=end) {
                    node2=reinterpret_cast<const std::uint64_t*>(node2[1]);
                    if(*reinterpret_cast<const std::uint16_t*>(reinterpret_cast<const std::uint8_t*>(node2)+0x10)==key) break;
                }
            }
            if(reinterpret_cast<std::uint64_t>(node2)!=sentinel_b) w=*reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(node2)+0x14);
        }
        // 0x6753050..0x6753077
        __m128 pair=_mm_set_ps(0.0f,0.0f,y,static_cast<float>(x));
        __m128 vec=_mm_set_ps(0.0f,0.0f,w,z);
        // Preserve the packed lane arrangement produced by unpcklps/movlhps.
        pair=_mm_set_ps(w,z,y,static_cast<float>(x));
        (void)vec;
        sum=_mm_add_ps(sum,_mm_mul_ps(pair,_mm_set1_ps(*(&params->f20[0] + i))));
        _mm_storeu_ps(out_vec,sum);
    }
    // 0x675326e..0x6753289
}

LIFT_FN(sub_6752fd0, "sub_6752fd0", 0x6752fd0, sub_6752fd0, nullptr);
} // namespace native::helpers
