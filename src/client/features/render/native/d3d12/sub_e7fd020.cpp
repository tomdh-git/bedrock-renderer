// LIFT 0xe7fd020 size 0x2ea 1.26.62.01 sub_e7fd020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e7fd020.h"
#include <immintrin.h>

#if 0
0xe7fd073  call 0xEBCE390
0xe7fd0ad  call 0xEBCE390
#endif

namespace native::d3d12 {
static_assert(sizeof(void*)==8);

// 0xe7fd020..0xe7fd05d
void sub_e7fd020(void* a0, void* a1) {
    auto* const dst = static_cast<unsigned char*>(a0);
    auto* src = static_cast<unsigned char*>(a1);
    *reinterpret_cast<std::uint32_t*>(dst+kOff_C0D0)=0;
    *reinterpret_cast<std::uint32_t*>(dst+kOff_D0D4)=0xFFFFFFFFu;
    *reinterpret_cast<std::uint16_t*>(dst+kOff_D0D8)=0xFFFFu;
    *reinterpret_cast<void**>(dst+kOff_8000)=a0;
    unsigned char* copySrc=src+kSrcFirst;
    std::size_t offset=0;
    // 0xe7fd060..0xe7fd08a
    do {
        // 0xe7fd060..0xe7fd073
        native::sub_ebce390(*reinterpret_cast<void**>(dst+kOff_8000), copySrc, 0x40);
        // 0xe7fd078..0xe7fd08a
        offset+=0x40; copySrc+=kSrcStep;
    } while(offset!=0x4000);

    // 0xe7fd08c..0xe7fd09d
    unsigned char* rowSrc=src+kSrcSecond;
    offset=0;
    // 0xe7fd0a0..0xe7fd2fa
    do {
        // 0xe7fd0a0..0xe7fd0ad
        native::sub_ebce390(dst+kMeta+offset,rowSrc,0x10);
        // 0xe7fd0b2..0xe7fd0e8
        const __m128 v0=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kInput0));
        const __m128 b0=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kMatrix0));
        const __m128 b1=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kMatrix1));
        const __m128 b2=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kMatrix2));
        const __m128 b3=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kMatrix3));
        __m128 x0=_mm_mul_ps(_mm_shuffle_ps(v0,v0,_MM_SHUFFLE(3,3,3,3)),b3);
        __m128 x1=_mm_mul_ps(_mm_shuffle_ps(v0,v0,_MM_SHUFFLE(1,1,1,1)),b1);
        __m128 x2=_mm_mul_ps(_mm_shuffle_ps(v0,v0,_MM_SHUFFLE(0,0,0,0)),b0);
        __m128 x3=_mm_mul_ps(_mm_shuffle_ps(v0,v0,_MM_SHUFFLE(2,2,2,2)),b2);
        x3=_mm_add_ps(x3,x2); x0=_mm_add_ps(x0,x1); x0=_mm_add_ps(x0,x3);
        _mm_store_ps(reinterpret_cast<float*>(dst+kRow0+offset*4),x0);
        // 0xe7fd0f1..0xe7fd127
        const __m128 v1=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kInput1));
        x0=_mm_mul_ps(_mm_shuffle_ps(v1,v1,_MM_SHUFFLE(3,3,3,3)),b3);
        x1=_mm_mul_ps(_mm_shuffle_ps(v1,v1,_MM_SHUFFLE(1,1,1,1)),b1);
        x2=_mm_mul_ps(_mm_shuffle_ps(v1,v1,_MM_SHUFFLE(0,0,0,0)),b0);
        x3=_mm_mul_ps(_mm_shuffle_ps(v1,v1,_MM_SHUFFLE(2,2,2,2)),b2);
        x3=_mm_add_ps(x3,x2); x0=_mm_add_ps(x0,x1); x0=_mm_add_ps(x0,x3);
        _mm_store_ps(reinterpret_cast<float*>(dst+kRow1+offset*4),x0);
        // 0xe7fd130..0xe7fd166
        const __m128 v2=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kInput2));
        x0=_mm_mul_ps(_mm_shuffle_ps(v2,v2,_MM_SHUFFLE(3,3,3,3)),b3);
        x1=_mm_mul_ps(_mm_shuffle_ps(v2,v2,_MM_SHUFFLE(1,1,1,1)),b1);
        x2=_mm_mul_ps(_mm_shuffle_ps(v2,v2,_MM_SHUFFLE(0,0,0,0)),b0);
        x3=_mm_mul_ps(_mm_shuffle_ps(v2,v2,_MM_SHUFFLE(2,2,2,2)),b2);
        x3=_mm_add_ps(x3,x2); x0=_mm_add_ps(x0,x1); x0=_mm_add_ps(x0,x3);
        _mm_store_ps(reinterpret_cast<float*>(dst+kRow2+offset*4),x0);
        // 0xe7fd16f..0xe7fd1a5
        const __m128 v3=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kInput3));
        x0=_mm_mul_ps(_mm_shuffle_ps(v3,v3,_MM_SHUFFLE(3,3,3,3)),b3);
        x1=_mm_mul_ps(_mm_shuffle_ps(v3,v3,_MM_SHUFFLE(1,1,1,1)),b1);
        x2=_mm_mul_ps(_mm_shuffle_ps(v3,v3,_MM_SHUFFLE(0,0,0,0)),b0);
        x3=_mm_mul_ps(_mm_shuffle_ps(v3,v3,_MM_SHUFFLE(2,2,2,2)),b2);
        x3=_mm_add_ps(x3,x2); x0=_mm_add_ps(x0,x1); x0=_mm_add_ps(x0,x3);
        _mm_store_ps(reinterpret_cast<float*>(dst+kRow3+offset*4),x0);
        // 0xe7fd1ae..0xe7fd1f8, 0xe7fd201..0xe7fd245, 0xe7fd24e..0xe7fd292, 0xe7fd29b..0xe7fd2df
        auto* const base=*reinterpret_cast<unsigned char**>(dst+kOff_8000);
        const __m128 c0=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kBasisInput0));
        const __m128 c1=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kBasisInput1));
        const __m128 c2=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kBasisInput2));
        const __m128 c3=_mm_load_ps(reinterpret_cast<const float*>(rowSrc+kBasisInput3));
        for(std::size_t j=0;j<4;++j) {
            const __m128 v=_mm_load_ps(reinterpret_cast<const float*>(base+offset*4+j*0x10));
            __m128 y1=_mm_mul_ps(_mm_shuffle_ps(v,v,_MM_SHUFFLE(0,0,0,0)),c0);
            __m128 y2=_mm_mul_ps(_mm_shuffle_ps(v,v,_MM_SHUFFLE(1,1,1,1)),c1);
            __m128 y3=_mm_mul_ps(_mm_shuffle_ps(v,v,_MM_SHUFFLE(2,2,2,2)),c2);
            __m128 y0=_mm_mul_ps(_mm_shuffle_ps(v,v,_MM_SHUFFLE(3,3,3,3)),c3);
            y3=_mm_add_ps(y3,y1); y0=_mm_add_ps(y0,y2); y0=_mm_add_ps(y0,y3);
            _mm_store_ps(reinterpret_cast<float*>(dst+kOutputSecond+offset*4+j*0x10),y0);
        }
        // 0xe7fd2e8..0xe7fd2fa
        offset+=0x10; rowSrc+=kSrcStep;
    } while(offset!=0x1000);
}

LIFT_FN(sub_e7fd020,"sub_e7fd020",0xe7fd020,native::d3d12::sub_e7fd020,nullptr);
}

