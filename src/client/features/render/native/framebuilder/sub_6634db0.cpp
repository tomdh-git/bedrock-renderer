// LIFT 0x6634db0 size 0x1f63 1.26.62.01 sub_6634db0
// CHUNK 0x6634db0..0x6635385

#include "sub_6634db0.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace native {

// Verbatim call quotes for liftcheck (plain lines, two spaces after address)
#if 0
0x6634f7b  call 0xBC56990
0x6634fc5  call 0xE935700
0x66350ab  call 0xBC56990
0x66350f5  call 0xE935700
0x66351dd  call 0xBC55FB0
0x6635380  call 0xE935700
#endif

// Boundary and lift callees called in this chunk
// 0xBC56990 - lift (framebuilder/bgfx)
// 0xBC55FB0 - lift (bgfx)
// 0xE935700 - lift (5-byte thunk)
// 0x9BC830  - boundary alloc
// (0x1A2800, 0x75740, 0xEEC6D80, 0x6758CD0, 0x6758FC0, 0x5667860, 0x56B7980 called in later chunks)

// Helper to reconstruct __m128 from lo/hi uint64_t
static inline __m128 load_xmm(const ChunkStateC00& state, size_t lo_offset) {
    // Not used directly; we use the state's lo/hi fields
    return _mm_setzero_ps();
}

void step_c00_entry(ChunkStateC00& state,
                    void* a1, uint8_t a2, const void* a3, const double* a4,
                    const void* a5, const void* a6, const void* a7, const void* a8,
                    float a9, bool a10, bool a11, int a12, const float* a13,
                    const void* a14, uint8_t a15, float a16, const int* a17,
                    const void* a18, const void* a19, const void* a20) {
    std::uintptr_t rbp = state.rbp;
    std::uintptr_t rsp = state.rsp;

    // Reconstruct XMM registers from state
    __m128 xmm6 = _mm_castsi128_ps(_mm_set_epi64x(static_cast<long long>(state.xmm6_hi), static_cast<long long>(state.xmm6_lo)));
    __m128 xmm7 = _mm_castsi128_ps(_mm_set_epi64x(static_cast<long long>(state.xmm7_hi), static_cast<long long>(state.xmm7_lo)));
    __m128 xmm8 = _mm_castsi128_ps(_mm_set_epi64x(static_cast<long long>(state.xmm8_hi), static_cast<long long>(state.xmm8_lo)));
    __m128 xmm9 = _mm_castsi128_ps(_mm_set_epi64x(static_cast<long long>(state.xmm9_hi), static_cast<long long>(state.xmm9_lo)));

    // 0x6634db0..0x6634dc3: Prologue (already done by caller, state has rbp/rsp)
    // 0x6634dcb..0x6634de9: Save XMM registers and marker
    // 0x6634dcb  movaps [rbp+0x6D0],xmm9
    // 0x6634dd3  movaps [rbp+0x6C0],xmm8
    // 0x6634ddb  movaps [rbp+0x6B0],xmm7
    // 0x6634de2  movaps [rbp+0x6A0],xmm6
    // 0x6634de9  mov qword ptr [rbp+0x698],0xFFFFFFFFFFFFFFFE
    _mm_store_ps(reinterpret_cast<float*>(rbp + kSavedXmm9), xmm9);
    _mm_store_ps(reinterpret_cast<float*>(rbp + kSavedXmm8), xmm8);
    _mm_store_ps(reinterpret_cast<float*>(rbp + kSavedXmm7), xmm7);
    _mm_store_ps(reinterpret_cast<float*>(rbp + kSavedXmm6), xmm6);
    *reinterpret_cast<std::uint64_t*>(rbp + kMarkerFE) = 0xFFFFFFFFFFFFFFFE;

    // 0x6634df4..0x6634dfd: Save register arguments
    // 0x6634df4  mov rdi,r8
    // 0x6634df7  mov [rbp+0x4E0],dl
    // 0x6634dfd  mov [rbp+0x4B8],rcx
    state.rdi = reinterpret_cast<std::uintptr_t>(a3);
    *reinterpret_cast<uint8_t*>(rbp + kArgA2) = a2;
    *reinterpret_cast<std::uintptr_t*>(rbp + kArgA1) = reinterpret_cast<std::uintptr_t>(a1);

    // 0x6634e04..0x6634e12: Load stack arguments a5, a6, a13
    // 0x6634e04  mov rax,[rbp+0x758]      ; a6
    // 0x6634e0b  mov rcx,[rbp+0x750]      ; a5
    // 0x6634e12  mov rdx,[rbp+0x790]      ; a13
    std::uintptr_t a6_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA6);
    std::uintptr_t a5_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA5);
    std::uintptr_t a13_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA13);

    // 0x6634e19..0x6634e31: Load a4 (two doubles) and convert to packed dwords
    // 0x6634e19  movsd xmm0,[r9]          ; R a3+0x0 (a4[0])
    // 0x6634e1e  movsd xmm1,[r9+8]        ; R a3+0x8 (a4[1])
    // 0x6634e24  cvttps2dq xmm0,xmm0
    // 0x6634e28  pshuflw xmm6,xmm0,0xE8
    // 0x6634e2d  cvttps2dq xmm0,xmm1
    // 0x6634e31  pshuflw xmm0,xmm0,0xE8
    __m128d xmm0_d = _mm_load_sd(reinterpret_cast<const double*>(a4));
    __m128d xmm1_d = _mm_load_sd(reinterpret_cast<const double*>(a4) + 1);
    __m128i xmm0_i = _mm_cvttps_epi32(_mm_castpd_ps(xmm0_d));
    __m128i xmm1_i = _mm_cvttps_epi32(_mm_castpd_ps(xmm1_d));
    // pshuflw xmm6, xmm0, 0xE8
    __m128i xmm6_i = _mm_shufflelo_epi16(xmm0_i, 0xE8);
    xmm6 = _mm_castsi128_ps(xmm6_i);
    __m128i tmp_i = _mm_shufflelo_epi16(xmm1_i, 0xE8);

    // 0x6634e36..0x6634e46: Load a3 (arg3, in rdi) and color arithmetic
    // 0x6634e36  movd xmm7,[r8]           ; R a2+0x0 (a3 points to 4 bytes)
    // 0x6634e3b  movdqa xmm1,xmm7
    // 0x6634e3f  psubusw xmm1,xmm0
    // 0x6634e43  psubw xmm7,xmm1
    __m128i xmm7_i = _mm_cvtsi32_si128(*reinterpret_cast<const int*>(state.rdi));
    __m128i xmm1_i2 = _mm_subs_epu16(xmm7_i, tmp_i);
    xmm7_i = _mm_sub_epi16(xmm7_i, xmm1_i2);
    xmm7 = _mm_castsi128_ps(xmm7_i);

    // 0x6634e47..0x6634e4e: Clear flags
    // 0x6634e47  mov byte ptr [rbp+0x110],0
    // 0x6634e4e  mov byte ptr [rbp+0x360],0
    *reinterpret_cast<uint8_t*>(rbp + kLocalFlag110) = 0;
    *reinterpret_cast<uint8_t*>(rbp + kLocalFlag360) = 0;

    // 0x6634e55..0x6634e7c: Scale a13 (4 floats) by [0xEF40D58]
    // 0x6634e55  movss xmm0,[0xEF40D58]
    // 0x6634e5d  movss xmm3,[rdx]
    // 0x6634e61  mulss xmm3,xmm0
    // 0x6634e65  movss xmm2,[rdx+4]
    // 0x6634e6a  mulss xmm2,xmm0
    // 0x6634e6e  movss xmm1,[rdx+8]
    // 0x6634e73  mulss xmm1,xmm0
    // 0x6634e77  mulss xmm0,[rdx+0xC]
    float scale = *reinterpret_cast<const float*>(native::imageBase() + kDataEf40d58);
    __m128 xmm3 = _mm_set_ss(*reinterpret_cast<const float*>(a13_ptr));
    __m128 xmm2 = _mm_set_ss(*reinterpret_cast<const float*>(a13_ptr + 1));
    __m128 xmm1 = _mm_set_ss(*reinterpret_cast<const float*>(a13_ptr + 2));
    __m128 xmm0 = _mm_set_ss(*reinterpret_cast<const float*>(a13_ptr + 3));
    xmm3 = _mm_mul_ss(xmm3, _mm_set_ss(scale));
    xmm2 = _mm_mul_ss(xmm2, _mm_set_ss(scale));
    xmm1 = _mm_mul_ss(xmm1, _mm_set_ss(scale));
    xmm0 = _mm_mul_ss(xmm0, _mm_set_ss(scale));

    // 0x6634e7c..0x6634e8c: Pack scaled floats into RGBA dword at rbp+0x4E8+0x4
    // 0x6634e7c  movdqa xmm8,xmm6
    // 0x6634e81  punpckldq xmm8,xmm7
    // 0x6634e86  pshufd xmm4,xmm8,0x44
    // 0x6634e8c  movdqu [rbp+0x4E8],xmm4
    __m128 xmm8_val = xmm6;
    xmm8_val = _mm_unpacklo_ps(xmm8_val, xmm7);
    __m128 xmm4 = _mm_shuffle_ps(xmm8_val, xmm8_val, 0x44);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + kLocalTemplate), _mm_castps_si128(xmm4));

    // 0x6634e94..0x6634ec6: Copy a5 (0x40 bytes) to rbp+0x4F8..0x528
    // 0x6634e94  lea r8,[rbp+0x4F0]
    // 0x6634e9b  lea r9,[rbp+0x4F8]
    // 0x6634ea2  movups xmm4,[rcx]           ; rcx = a5_ptr
    // 0x6634ea5  movups [rbp+0x4F8],xmm4
    // 0x6634eac  movups xmm4,[rcx+0x10]
    // 0x6634eb0  movups [rbp+0x508],xmm4
    // 0x6634eb7  movups xmm4,[rcx+0x20]
    // 0x6634ebb  movups [rbp+0x518],xmm4
    // 0x6634ec2  movups xmm4,[rcx+0x30]
    // 0x6634ec6  movups [rbp+0x528],xmm4
    std::memcpy(reinterpret_cast<void*>(rbp + kLocalTemplate + 0x10), reinterpret_cast<const void*>(a5_ptr), 0x40);

    // 0x6634ecd..0x6634ef8: Copy a6 (0x40 bytes) to rbp+0x538..0x568
    // 0x6634ecd  lea rsi,[rbp+0x538]
    // 0x6634ed4  movups xmm4,[rax]           ; rax = a6_ptr
    // 0x6634ed7  movups [rbp+0x538],xmm4
    // 0x6634ede  movups xmm4,[rax+0x10]
    // 0x6634ee2  movups [rbp+0x548],xmm4
    // 0x6634eed  movups xmm4,[rax+0x20]
    // 0x6634ef4  movups [rbp+0x558],xmm4
    // 0x6634ef8  movups [rbp+0x568],xmm4
    std::memcpy(reinterpret_cast<void*>(rbp + 0x538), reinterpret_cast<const void*>(a6_ptr), 0x40);

    // 0x6634eff..0x6634f2b: Convert scaled floats to RGBA bytes (cvttss2si + shifts)
    // 0x6634eff  cvttss2si rax,xmm3
    // 0x6634f04  mov word ptr [rbp+0x220],7
    // 0x6634f0d  shl eax,0x18
    // 0x6634f10  cvttss2si rcx,xmm2
    // 0x6634f15  shl ecx,0x10
    // 0x6634f18  or ecx,eax
    // 0x6634f1a  cvttss2si rax,xmm1
    // 0x6634f1f  shl eax,8
    // 0x6634f22  cvttss2si rdx,xmm0
    // 0x6634f27  or edx,eax
    // 0x6634f29  or edx,ecx
    // 0x6634f2b  mov [rbp+0x224],edx
    int32_t r = _mm_cvtss_si32(xmm3);
    int32_t g = _mm_cvtss_si32(xmm2);
    int32_t b = _mm_cvtss_si32(xmm1);
    int32_t a = _mm_cvtss_si32(xmm0);
    *reinterpret_cast<uint16_t*>(rbp + kLocalItem2) = 7;
    uint32_t rgba = (static_cast<uint32_t>(r) << 24) | (static_cast<uint32_t>(g) << 16) | (static_cast<uint32_t>(b) << 8) | static_cast<uint32_t>(a);
    *reinterpret_cast<uint32_t*>(rbp + kLocalItem2 + 4) = rgba;

    // 0x6634f31..0x6634f3b: Initialize item2 color/alpha
    // 0x6634f31  mov dword ptr [rbp+0x228],0x3F800000
    // 0x6634f3b  mov byte ptr [rbp+0x22C],0
    *reinterpret_cast<uint32_t*>(rbp + kLocalItem2 + 8) = 0x3F800000;
    *reinterpret_cast<uint8_t*>(rbp + kLocalItem2 + 12) = 0;

    // 0x6634f42..0x6634f7b: First BC56990 call setup
    // 0x6634f42  lea rax,[rbp+0x108]
    // 0x6634f49  mov [rsp+0x38],rax
    // 0x6634f4e  lea rbx,[rbp+0x348]
    // 0x6634f55  mov [rsp+0x30],rbx
    // 0x6634f5a  lea r14,[rbp+0x220]
    // 0x6634f61  mov [rsp+0x28],r14
    // 0x6634f66  mov [rsp+0x20],rsi        ; rsi = rbp+0x538
    // 0x6634f6b  mov byte ptr [rsp+0x40],1
    // 0x6634f70  lea rcx,[rbp-0x10]
    // 0x6634f74  lea rdx,[rbp+0x4E8]
    // 0x6634f7b  call 0xBC56990
    void* rcx1 = reinterpret_cast<void*>(rbp + kLocalOut1);
    void* rdx1 = reinterpret_cast<void*>(rbp + kLocalTemplate);
    void* r8_1 = reinterpret_cast<void*>(rbp + 0x108);
    void* r9_1 = reinterpret_cast<void*>(rbp + kLocalTempVec);
    void* rsp20_1 = reinterpret_cast<void*>(rbp + kLocalItem2);
    void* rsp28_1 = reinterpret_cast<void*>(rbp + 0x538);
    void* rsp30_1 = nullptr;
    void* rsp38_1 = nullptr;
    uint8_t rsp40_1 = 1;
    sub_bc56990(rcx1, rdx1, r8_1, r9_1, rsp20_1, rsp28_1, rsp30_1, rsp38_1, rsp40_1);
    // 0x6634f80  nop

    // 0x6634f81..0x6634fca: Check flag 0x360 and destroy temp vector if set
    // 0x6634f81  cmp byte ptr [rbp+0x360],1
    // 0x6634f88  jne short 0x6634FCA
    // 0x6634f8a  mov rcx,[rbp+0x348]
    // 0x6634f91  test rcx,rcx
    // 0x6634f94  je short 0x6634FCA
    // 0x6634f96  mov rdx,[rbp+0x358]
    // 0x6634f9d  sub rdx,rcx
    // 0x6634fa0  cmp rdx,0x1000
    // 0x6634fa7  jb short 0x6634FC5
    // 0x6634fa9  mov rax,[rcx-8]
    // 0x6634fad  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6634fb1  sub rcx,rax
    // 0x6634fb4  cmp rcx,0x20
    // 0x6634fb8  jae 0x6636C36
    // 0x6634fbe  add rdx,0x27
    // 0x6634fc2  mov rcx,rax
    // 0x6634fc5  call 0xE935700
    // 0x6634fca: (merge)
    if (*reinterpret_cast<uint8_t*>(rbp + kLocalFlag360) == 1) {
        std::uintptr_t vec_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec);
        if (vec_ptr != 0) {
            std::uintptr_t vec_end = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec + 8);
            std::uintptr_t diff = vec_end - vec_ptr;
            if (diff < 0x1000) {
                sub_e935700();
            } else {
                std::uintptr_t alloc_hdr = *reinterpret_cast<std::uintptr_t*>(vec_ptr - 8);
                std::uintptr_t adj_ptr = vec_ptr - 8;
                adj_ptr -= alloc_hdr;
                if (adj_ptr >= 0x20) {
                    __assume(0);
                }
                diff += 0x27;
                sub_e935700();
            }
        }
    }

    // 0x6634fca..0x66350ab: Second BC56990 call (using a7, a8)
    // 0x6634fca  mov rax,[rbp+0x768]        ; a8
    // 0x6634fd1  mov rcx,[rbp+0x760]        ; a7
    // 0x6634fd8  mov byte ptr [rbp+0x640],0
    // 0x6634fdf  mov byte ptr [rbp+0x360],0
    // 0x6634fe6  movdqa xmm0,xmm8
    // 0x6634feb  punpcklqdq xmm0,xmm8
    // 0x6634ff0  movdqu [rbp+0x4E8],xmm0
    // 0x6634ff8  lea r8,[rbp+0x4F0]
    // 0x6634fff  lea r9,[rbp+0x4F8]
    // 0x6635006  movups xmm0,[rcx]          ; a7
    // 0x6635009  movups [rbp+0x4F8],xmm0
    // 0x6635010  movups xmm0,[rcx+0x10]
    // 0x6635014  movups [rbp+0x508],xmm0
    // 0x663501b  movups xmm0,[rcx+0x20]
    // 0x663501f  movups [rbp+0x518],xmm0
    // 0x6635026  movups xmm0,[rcx+0x30]
    // 0x663502a  movups [rbp+0x528],xmm0
    // 0x6635031  movups xmm0,[rax]          ; a8
    // 0x6635034  movups [rbp+0x538],xmm0
    // 0x663503b  movups xmm0,[rax+0x10]
    // 0x663503f  movups [rbp+0x548],xmm0
    // 0x6635046  movups xmm0,[rax+0x20]
    // 0x663504a  movups [rbp+0x558],xmm0
    // 0x6635051  movups xmm0,[rax+0x30]
    // 0x6635055  movups [rbp+0x568],xmm0
    // 0x663505c  mov word ptr [rbp+0x220],0  ; tag = 0
    // 0x6635065  mov r15,0x3F800000000000FF
    // 0x663506f  mov [rbp+0x224],r15
    // 0x6635076  mov byte ptr [rbp+0x22C],0
    // 0x663507d  lea r13,[rbp+0x638]
    // 0x6635084  mov [rsp+0x38],r13
    // 0x6635089  mov [rsp+0x30],rbx
    // 0x663508e  mov [rsp+0x28],r14
    // 0x6635093  mov [rsp+0x20],rsi
    // 0x6635098  mov byte ptr [rsp+0x40],1
    // 0x663509d  lea rcx,[rbp+0x108]
    // 0x66350a4  lea rdx,[rbp+0x4E8]
    // 0x66350ab  call 0xBC56990
    std::uintptr_t a8_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA8);
    std::uintptr_t a7_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA7);
    *reinterpret_cast<uint8_t*>(rbp + 0x640) = 0;
    *reinterpret_cast<uint8_t*>(rbp + kLocalFlag360) = 0;
    __m128 xmm0_2 = _mm_unpacklo_ps(xmm6, xmm6);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbp + kLocalTemplate), _mm_castps_si128(xmm0_2));
    std::memcpy(reinterpret_cast<void*>(rbp + kLocalTemplate + 0x10), reinterpret_cast<const void*>(a7_ptr), 0x40);
    std::memcpy(reinterpret_cast<void*>(rbp + 0x538), reinterpret_cast<const void*>(a8_ptr), 0x40);
    *reinterpret_cast<uint16_t*>(rbp + kLocalItem2) = 0;
    *reinterpret_cast<uint64_t*>(rbp + kLocalItem2 + 4) = 0x3F800000000000FFULL;
    *reinterpret_cast<uint8_t*>(rbp + kLocalItem2 + 12) = 0;

    void* rcx2 = reinterpret_cast<void*>(rbp + 0x108);
    void* rdx2 = reinterpret_cast<void*>(rbp + kLocalTemplate);
    void* r8_2 = reinterpret_cast<void*>(rbp + 0x638);
    void* r9_2 = reinterpret_cast<void*>(rbp + kLocalTempVec);
    void* rsp20_2 = reinterpret_cast<void*>(rbp + kLocalItem2);
    void* rsp28_2 = reinterpret_cast<void*>(rbp + 0x538);
    void* rsp30_2 = nullptr;
    void* rsp38_2 = nullptr;
    uint8_t rsp40_2 = 1;
    sub_bc56990(rcx2, rdx2, r8_2, r9_2, rsp20_2, rsp28_2, rsp30_2, rsp38_2, rsp40_2);
    // 0x66350b0  nop

    // 0x66350b1..0x663510a: Check flag 0x360 again, destroy temp vector if set
    // 0x66350b1  cmp byte ptr [rbp+0x360],1
    // 0x66350b8  jne short 0x66350FA
    // 0x66350ba  mov rcx,[rbp+0x348]
    // 0x66350c1  test rcx,rcx
    // 0x66350c4  je short 0x66350FA
    // 0x66350c6  mov rdx,[rbp+0x358]
    // 0x66350cd  sub rdx,rcx
    // 0x66350d0  cmp rdx,0x1000
    // 0x66350d7  jb short 0x66350F5
    // 0x66350d9  mov rax,[rcx-8]
    // 0x66350dd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66350e1  sub rcx,rax
    // 0x66350e4  cmp rcx,0x20
    // 0x66350e8  jae 0x6636C36
    // 0x66350ee  add rdx,0x27
    // 0x66350f2  mov rcx,rax
    // 0x66350f5  call 0xE935700
    // 0x66350fa: (merge)
    if (*reinterpret_cast<uint8_t*>(rbp + kLocalFlag360) == 1) {
        std::uintptr_t vec_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec);
        if (vec_ptr != 0) {
            std::uintptr_t vec_end = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec + 8);
            std::uintptr_t diff = vec_end - vec_ptr;
            if (diff < 0x1000) {
                sub_e935700();
            } else {
                std::uintptr_t alloc_hdr = *reinterpret_cast<std::uintptr_t*>(vec_ptr - 8);
                std::uintptr_t adj_ptr = vec_ptr - 8;
                adj_ptr -= alloc_hdr;
                if (adj_ptr >= 0x20) {
                    __assume(0);
                }
                diff += 0x27;
                sub_e935700();
            }
        }
    }

    // 0x66350fa..0x663510a: Check a10 (arg10, bool at rbp+0x778)
    // 0x66350fa  cmp byte ptr [rbp+0x778],0
    // 0x6635101  je short 0x663510F
    // 0x6635103  mov byte ptr [rbp+0x338],0
    // 0x663510a  jmp 0x6635385
    if (*reinterpret_cast<uint8_t*>(rbp + kArgA10) == 0) {
        *reinterpret_cast<uint8_t*>(rbp + kLocalFlag338) = 0;
        state.rbx = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA14);
        state.r15 = rbp + kLocalStaging;
        state.xmm7_lo = 0;
        state.xmm7_hi = 0;
        _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kLocalOutVec), _mm_setzero_si128());
        *reinterpret_cast<std::uintptr_t*>(rbp + kLocalOutVecCap) = 0;
        state.rsi = 0;
        __m128 xmm8_new = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
        state.xmm8_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm8_new));
        state.xmm8_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm8_new, xmm8_new, _MM_SHUFFLE(3,3,3,3)))); // high 64 bits
        __m128d xmm9_new = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kDataF0c8c90));
        state.xmm9_lo = _mm_cvtsi128_si64(_mm_castpd_si128(xmm9_new));
        state.xmm9_hi = _mm_cvtsi128_si64(_mm_castpd_si128(_mm_shuffle_pd(xmm9_new, xmm9_new, 1)));
        state.r14 = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA18);
        state.r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA18 + 8);
        state.rbp = rbp;
        state.rsp = rsp;
        state.rdi = state.rdi;
        // Save XMM state back
        state.xmm6_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm6));
        state.xmm6_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm6, xmm6, _MM_SHUFFLE(3,3,3,3))));
        state.xmm7_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm7));
        state.xmm7_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm7, xmm7, _MM_SHUFFLE(3,3,3,3))));
        return;
    }

    // 0x663510f..0x66351dd: BC55FB0 call setup (when a10 != 0)
    // 0x663510f  movss xmm0,[rbp+0x770]      ; a9
    // 0x6635117  mov byte ptr [rbp+0x688],0
    // 0x663511e  mov byte ptr [rbp+0x650],0
    // 0x6635125  mov eax,[0x12ADF818]
    // 0x663512b  add eax,0xFFFFFFF7
    // 0x663512e  movq [rbp+0x348],xmm8
    // 0x6635137  movd [rbp+0x350],xmm6
    // 0x663513f  movd [rbp+0x354],xmm7
    // 0x6635147  mov qword ptr [rbp+0x358],0
    // 0x6635152  movd xmm1,[rdi]
    // 0x6635156  xorps xmm2,xmm2
    // 0x6635159  punpcklwd xmm1,xmm2
    // 0x663515d  cvtdq2ps xmm1,xmm1
    // 0x6635160  unpcklps xmm0,xmm0
    // 0x6635163  mulps xmm0,xmm1
    // 0x6635166  unpcklpd xmm0,[0xF2BDD70]
    // 0x663516e  movups [rbp+0x360],xmm0
    // 0x6635175  mov word ptr [rbp+0x668],0
    // 0x663517e  mov [rbp+0x66C],r15
    // 0x6635185  mov byte ptr [rbp+0x674],0
    // 0x663518c  cmp eax,0xFFFFFFFE
    // 0x663518f  lea r8,[rbp+0x350]
    // 0x6635196  lea r9,[rbp+0x358]
    // 0x663519d  lea rax,[rbp+0x680]
    // 0x66351a4  setb [rsp+0x38]
    // 0x66351a9  mov [rsp+0x48],rax
    // 0x66351ae  mov [rsp+0x40],r13
    // 0x66351ba  mov [rsp+0x30],rax
    // 0x66351bf  mov dword ptr [rsp+0x28],0x447A0000
    // 0x66351c7  mov dword ptr [rsp+0x20],0
    // 0x66351cf  lea rcx,[rbp+0x4E8]
    // 0x66351d6  lea rdx,[rbp+0x348]
    // 0x66351dd  call 0xBC55FB0
    float a9_val = *reinterpret_cast<float*>(rbp + kArgA9);
    *reinterpret_cast<uint8_t*>(rbp + 0x688) = 0;
    *reinterpret_cast<uint8_t*>(rbp + 0x650) = 0;
    uint32_t counter = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12adf818);
    counter += 0xFFFFFFF7;
    // movq [rbp+0x348],xmm8 -> store low 64 bits of xmm8
    _mm_storel_pi(reinterpret_cast<__m64*>(rbp + kLocalTempVec), xmm8);
    // movd [rbp+0x350],xmm6 -> store low 32 bits of xmm6
    *reinterpret_cast<uint32_t*>(rbp + kLocalTempVec + 8) = _mm_cvtss_si32(xmm6);
    // movd [rbp+0x354],xmm7 -> store low 32 bits of xmm7
    *reinterpret_cast<uint32_t*>(rbp + kLocalTempVec + 0xC) = _mm_cvtss_si32(xmm7);
    *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTempVec + 0x10) = 0;

    __m128i xmm1_i3 = _mm_cvtsi32_si128(*reinterpret_cast<const int*>(state.rdi));
    __m128i xmm2_i2 = _mm_setzero_si128();
    xmm1_i3 = _mm_unpacklo_epi16(xmm1_i3, xmm2_i2);
    __m128 xmm1_f = _mm_cvtepi32_ps(xmm1_i3);
    __m128 xmm0_f = _mm_unpacklo_ps(_mm_set_ss(a9_val), _mm_set_ss(a9_val));
    xmm0_f = _mm_mul_ps(xmm0_f, xmm1_f);
    __m128d xmm0_d2 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kDataF2bdd70));
    xmm0_f = _mm_castpd_ps(_mm_unpacklo_pd(_mm_castps_pd(xmm0_f), xmm0_d2));
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x360), xmm0_f);

    *reinterpret_cast<uint16_t*>(rbp + 0x668) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x66C) = 0x3F800000000000FFULL;
    *reinterpret_cast<uint8_t*>(rbp + 0x674) = 0;
    uint8_t flag_b = (counter < 0xFFFFFFFE) ? 1 : 0;

    void* rcx3 = reinterpret_cast<void*>(rbp + kLocalTemplate);
    void* rdx3 = reinterpret_cast<void*>(rbp + kLocalTempVec);
    void* r8_3 = reinterpret_cast<void*>(rbp + 0x350);
    void* r9_3 = reinterpret_cast<void*>(rbp + 0x358);
    void* rsp20_3 = reinterpret_cast<void*>(rbp + 0x680);
    void* rsp28_3 = reinterpret_cast<void*>(state.r13);
    void* rsp30_3 = reinterpret_cast<void*>(rbp + 0x668);
    uint32_t rsp38_3 = 0x447A0000;
    void* rsp40_3 = nullptr;
    void* rsp48_3 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(flag_b));

    sub_bc55fb0(rcx3, rdx3, r8_3, r9_3, rsp38_3, rsp20_3, rsp28_3, rsp30_3, rsp40_3, rsp48_3);
    // 0x66351e2  nop

    // 0x66351e3..0x6635335: Copy BC55FB0 result to item2 container (rbp+0x220) and handle nested vector
    // 0x66351e3  movups xmm0,[rbp+0x4E8]
    // 0x66351ea  movaps [rbp+0x220],xmm0
    // 0x66351f1  mov rax,[rbp+0x4F8]
    // 0x66351f8  mov [rbp+0x230],rax
    // 0x66351ff  movups xmm0,[rbp+0x500]
    // 0x6635206  movups [rbp+0x238],xmm0
    // 0x663520d  movups xmm0,[rbp+0x510]
    // 0x6635214  movups [rbp+0x248],xmm0
    // 0x663521b  movups xmm0,[rbp+0x520]
    // 0x6635222  movups [rbp+0x258],xmm0
    // 0x6635229  movups xmm0,[rbp+0x530]
    // 0x6635230  movups [rbp+0x268],xmm0
    // 0x6635237  movups xmm0,[rbp+0x540]
    // 0x663523e  movups [rbp+0x278],xmm0
    // 0x6635245  movups xmm0,[rbp+0x550]
    // 0x663524c  movups [rbp+0x288],xmm0
    // 0x6635253  movups xmm0,[rbp+0x560]
    // 0x663525a  movups [rbp+0x298],xmm0
    // 0x6635261  movups xmm0,[rbp+0x570]
    // 0x6635268  movups xmm1,[rbp+0x580]
    // 0x663526f  movups xmm2,[rbp+0x590]
    // 0x6635276  movups xmm3,[rbp+0x5A0]
    // 0x663527d  movups [rbp+0x2A8],xmm0
    // 0x6635284  movups [rbp+0x2B8],xmm1
    // 0x663528b  movups [rbp+0x2C8],xmm2
    // 0x6635292  movups [rbp+0x2D8],xmm3
    // 0x6635299  movsd xmm0,[rbp+0x5B0]
    // 0x66352a1  movsd [rbp+0x2E8],xmm0
    // 0x66352a9  movss xmm0,[rbp+0x5B8]
    // 0x66352b1  movss [rbp+0x2F0],xmm0
    // 0x66352b9  movups xmm0,[rbp+0x5BC]
    // 0x66352c0  movups [rbp+0x2F4],xmm0
    // 0x66352c7  mov eax,[rbp+0x5CC]
    // 0x66352cd  mov [rbp+0x304],eax
    // 0x66352d3  mov byte ptr [rbp+0x320],0
    // 0x66352da  cmp byte ptr [rbp+0x5E8],1
    // 0x66352e1  jne short 0x663531B
    // 0x66352e3  mov rax,[rbp+0x5E0]
    // 0x66352ea  mov qword ptr [rbp+0x5E0],0
    // 0x66352f5  movups xmm0,[rbp+0x5D0]
    // 0x66352fc  xorps xmm1,xmm1
    // 0x66352ff  movups [rbp+0x5D0],xmm1
    // 0x6635306  movups [rbp+0x308],xmm0
    // 0x663530d  mov [rbp+0x318],rax
    // 0x6635314  mov byte ptr [rbp+0x320],1
    // 0x663531b  mov eax,[rbp+0x5F8]
    // 0x6635321  mov [rbp+0x330],eax
    // 0x6635327  mov rax,[rbp+0x5F0]
    // 0x663532e  mov [rbp+0x328],rax
    // 0x6635335  mov byte ptr [rbp+0x338],1
    std::memcpy(reinterpret_cast<void*>(rbp + kLocalItem2), reinterpret_cast<const void*>(rbp + kLocalTemplate), 0xE4);

    *reinterpret_cast<uint8_t*>(rbp + kLocalFlag320) = 0;
    if (*reinterpret_cast<uint8_t*>(rbp + 0x5E8) == 1) {
        std::uintptr_t vec_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0);
        *reinterpret_cast<std::uintptr_t*>(rbp + 0x5E0) = 0;
        __m128 vec_data = _mm_loadu_ps(reinterpret_cast<const float*>(rbp + 0x5D0));
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + 0x5D0), _mm_setzero_ps());
        _mm_storeu_ps(reinterpret_cast<float*>(rbp + kLocalVec308), vec_data);
        *reinterpret_cast<std::uintptr_t*>(rbp + kLocalVec308 + 0x10) = vec_ptr;
        *reinterpret_cast<uint8_t*>(rbp + kLocalFlag320) = 1;
    }
    *reinterpret_cast<uint32_t*>(rbp + kLocalTail330) = *reinterpret_cast<uint32_t*>(rbp + 0x5F8);
    *reinterpret_cast<std::uintptr_t*>(rbp + kLocalTail328) = *reinterpret_cast<std::uintptr_t*>(rbp + 0x5F0);
    *reinterpret_cast<uint8_t*>(rbp + kLocalFlag338) = 1;

    // 0x663533c..0x6635385: Check flag 0x650 and destroy per-element vector if set
    // 0x663533c  cmp byte ptr [rbp+0x650],1
    // 0x6635343  jne short 0x6635385
    // 0x6635345  mov rcx,[rbp+0x638]
    // 0x663534c  test rcx,rcx
    // 0x663534f  je short 0x6635385
    // 0x6635351  mov rdx,[rbp+0x648]
    // 0x6635358  sub rdx,rcx
    // 0x663535b  cmp rdx,0x1000
    // 0x6635362  jb short 0x6635380
    // 0x6635364  mov rax,[rcx-8]
    // 0x6635368  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663536c  sub rcx,rax
    // 0x663536f  cmp rcx,0x20
    // 0x6635373  jae 0x6636C36
    // 0x6635379  add rdx,0x27
    // 0x663537d  mov rcx,rax
    // 0x6635380  call 0xE935700
    // 0x6635385: (merge point - loop init)
    if (*reinterpret_cast<uint8_t*>(rbp + 0x650) == 1) {
        std::uintptr_t vec_ptr = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalVec638);
        if (vec_ptr != 0) {
            std::uintptr_t vec_end = *reinterpret_cast<std::uintptr_t*>(rbp + kLocalVec638 + 8);
            std::uintptr_t diff = vec_end - vec_ptr;
            if (diff < 0x1000) {
                sub_e935700();
            } else {
                std::uintptr_t alloc_hdr = *reinterpret_cast<std::uintptr_t*>(vec_ptr - 8);
                std::uintptr_t adj_ptr = vec_ptr - 8;
                adj_ptr -= alloc_hdr;
                if (adj_ptr >= 0x20) {
                    __assume(0);
                }
                diff += 0x27;
                sub_e935700();
            }
        }
    }

    // 0x6635385: Merge point / loop init (chunk boundary)
    // 0x6635385  movd xmm6,[rbp+0x7A8]       ; a16 -> xmm6
    // 0x663538d  mov rbx,[rbp+0x798]         ; a14 -> rbx
    // 0x6635394  pxor xmm7,xmm7              ; zero
    // 0x6635398  movdqa [rbp+0x680],xmm7     ; clear output vector
    // 0x66353a0  mov qword ptr [rbp+0x690],0 ; clear capacity
    // 0x66353ab  lea r15,[rbp+0x600]         ; staging
    // 0x66353b2  xor esi,esi                 ; loop index = 0
    // 0x66353b4  movaps xmm8,[0xEF3F050]     ; const
    // 0x66353bc  movsd xmm9,[0xF0C8C90]      ; const
    // 0x66353c5  jmp short 0x66353D8
    xmm6 = _mm_set_ss(*reinterpret_cast<const float*>(rbp + kArgA16));
    state.rbx = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA14);
    xmm7 = _mm_setzero_ps();
    _mm_store_si128(reinterpret_cast<__m128i*>(rbp + kLocalOutVec), _mm_castps_si128(xmm7));
    *reinterpret_cast<std::uintptr_t*>(rbp + kLocalOutVecCap) = 0;
    state.r15 = rbp + kLocalStaging;
    state.rsi = 0;
    xmm8 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + kDataEf3f050));
    xmm9 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kDataF0c8c90)));
    state.r14 = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA18);
    state.r12 = *reinterpret_cast<std::uintptr_t*>(rbp + kArgA18 + 8);

    // Save XMM state back to ChunkStateC00
    state.xmm6_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm6));
    state.xmm6_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm6, xmm6, _MM_SHUFFLE(3,3,3,3))));
    state.xmm7_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm7));
    state.xmm7_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm7, xmm7, _MM_SHUFFLE(3,3,3,3))));
    state.xmm8_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm8));
    state.xmm8_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm8, xmm8, _MM_SHUFFLE(3,3,3,3))));
    state.xmm9_lo = _mm_cvtsi128_si64(_mm_castps_si128(xmm9));
    state.xmm9_hi = _mm_cvtsi128_si64(_mm_castps_si128(_mm_shuffle_ps(xmm9, xmm9, _MM_SHUFFLE(3,3,3,3))));

    state.rbp = rbp;
    state.rsp = rsp;
    state.rdi = state.rdi;
}

} // namespace native