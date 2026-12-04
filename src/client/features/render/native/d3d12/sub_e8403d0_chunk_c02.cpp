// LIFT 0xe8403d0 size 0xaa5b 1.26.62.01 sub_e8403d0 (RTX SuperSampling evaluate, slot 64) chunk c02
// CHUNK 0xe843356..0xe844340
// Unit U-EX2.e8403d0.c02: chunk c02 (part 3/8) -- float_check.
// state struct: ChunkState_e8403d0_c02, documented in docs/functions/e8403d0.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e8403d0_chunk_c02.h"

#include <emmintrin.h>
#include <immintrin.h>
#include <cmath>
#include <cstdint>

namespace native {
namespace d3d12 {

namespace {

// External calls from the lift set (already lifted by their own units)
extern "C" void sub_eec75a0(void* a1, void* a2, uint32_t a3, uint32_t a4);  // 0xeec75a0 (lift set)
extern "C" void sub_ebce430(void* a1, uint32_t a2, void* a3, uint32_t a4);  // 0xebce430 (lift set, c00 convention)

// Data slots 0xF9A8F60 (sqrt fallback) and 0xF9A8E80 (indirect call target) are not classified in
// native_boundary.tsv/native_functions.tsv, so they are loaded inline at the call site via
// native::gameData and no wrapper function is invented for them (per unit rule).

#if 0
0xe8433d7  call qword ptr [0xF9A8F60]
0xe843837  call rsi
0xe84383d  call 0xEEC75A0
0xe843853  call 0xEEC75A0
0xe8438ad  call rsi
0xe8438b3  call 0xEEC75A0
0xe843919  call rsi
0xe84391e  call 0xEEC75A0
0xe843931  call 0xEEC75A0
0xe84399a  call rsi
0xe8439b3  call rsi
0xe8439e5  call 0xEEC75A0
0xe843a14  call 0xEEC75A0
0xe843a54  call rsi
0xe843a6d  call rsi
0xe843a8f  call 0xEEC75A0
0xe843ab2  call 0xEEC75A0
0xe843ad9  call 0xEEC75A0
0xe843eea  call 0xEBCE430
#endif

static_assert(sizeof(ChunkState_e8403d0_c02) > 0, "ChunkState_e8403d0_c02 has a layout");

} // namespace

// Static inline step function for chunk 0xe843356..0xe844340
static inline void chunk_e8403d0_c02(ChunkState_e8403d0_c02* state) {
    ChunkState_e8403d0_c02& s = *state;

    // Map state to local register variables matching the disassembly register allocation
    std::uintptr_t rax = s.rax;
    std::uintptr_t rbx = s.rbx;
    std::uintptr_t rcx = s.rcx;
    std::uintptr_t rdx = s.rdx;
    std::uintptr_t rsi = s.rsi;
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(s.rdi_this);
    std::uintptr_t r8 = s.r8;
    std::uintptr_t r9 = s.r9;
    std::uintptr_t r10 = s.r10;
    std::uintptr_t r11 = s.r11;
    std::uintptr_t r12 = s.r12;
    std::uintptr_t r13 = s.r13;
    std::uintptr_t r14 = s.r14;
    std::uintptr_t r15 = s.r15_base;   // arg1 + 0x20480 (chunk 1 handoff base)
    std::uintptr_t rbp = s.rbp;

    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    __m128 xmm2 = _mm_setzero_ps();
    __m128 xmm3 = _mm_setzero_ps();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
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

    auto data_f = [](uint32_t rva) -> float { return native::gameData<float>(rva); };
    auto unordered = [](float a, float b) { return _isnan(a) || _isnan(b); };

    // Local variables used across goto labels (declared here to avoid C2362)
    uint32_t edx_val_1 = 0, eax_val_1 = 0, edx_val_2 = 0, ecx_val_2 = 0, eax_val_2 = 0, eax_val_3 = 0;
    uint32_t ecx_val = 0, edx_val = 0, eax_val = 0;
    uint16_t rdx_val16 = 0, rdx_val16_2 = 0;
    uint8_t rdx_val8_1 = 0, rdx_val8_2 = 0, ecx_val_1 = 0;
    __m128i xmm2_i = _mm_setzero_si128(), xmm3_i = _mm_setzero_si128(), xmm0_i = _mm_setzero_si128();
    __m128d xmm0_sd_1 = _mm_setzero_pd(), xmm0_sd_2 = _mm_setzero_pd(), xmm0_sd_3 = _mm_setzero_pd();
    __m128d xmm0_sd_4 = _mm_setzero_pd(), xmm0_sd_5 = _mm_setzero_pd(), xmm0_sd_6 = _mm_setzero_pd();
    __m128d xmm8_sd = _mm_setzero_pd(), xmm9_sd = _mm_setzero_pd(), xmm1_sd = _mm_setzero_pd();

    // ---- 0xe843356..0xe843443: per-pixel attenuation ----
    *reinterpret_cast<uint8_t*>(rdi + 0x415F5A3) ^= 0x80u;                        // 0xe843356  xor byte ptr [rdi+0x415F5A3],0x80
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A8));          // 0xe84335d  movss xmm0,[rdi+0x415F5A8]
    xmm14 = _mm_unpacklo_ps(xmm14, xmm0);                                         // 0xe843365  unpcklps xmm14,xmm0
    xmm14 = _mm_xor_ps(xmm14, _mm_set_ss(data_f(0xEF3F050)));                    // 0xe843369  xorps xmm14,[0xEF3F050]
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F5A4), xmm14);              // 0xe843371  movlps [rdi+0x415F5A4],xmm14
    xmm0 = xmm14;                                                                 // 0xe843379  movaps xmm0,xmm14
    xmm0 = _mm_mul_ss(xmm0, xmm14);                                               // 0xe84337d  mulss xmm0,xmm14
    xmm1 = xmm9;                                                                  // 0xe843382  movaps xmm1,xmm9
    xmm1 = _mm_sub_ss(xmm1, xmm0);                                                // 0xe843386  subss xmm1,xmm0
    xmm1 = _mm_mul_ss(xmm1, _mm_set_ss(data_f(0xF4EE8D4)));                       // 0xe84338a  mulss xmm1,[0xF4EE8D4]
    // 0xe843392  ucomiss xmm1,xmm9
    if (_mm_cvtss_f32(xmm1) <= _mm_cvtss_f32(xmm9) || unordered(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9))) {
        goto loc_e8433c1;
    }
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A0));          // 0xe843398  movss xmm3,[rdi+0x415F5A0]
    xmm5 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A8));          // 0xe8433a0  movss xmm5,[rdi+0x415F5A8]
    xmm0 = xmm14;                                                                 // 0xe8433a8  movaps xmm0,xmm14
    xmm0 = _mm_add_ss(xmm0, xmm14);                                               // 0xe8433ac  addss xmm0,xmm14
    xmm4 = xmm14;                                                                 // 0xe8433b1  movaps xmm4,xmm14
    xmm4 = _mm_sub_ss(xmm4, xmm0);                                                // 0xe8433b5  subss xmm4,xmm0
    xmm1 = xmm5;                                                                  // 0xe8433b9  movaps xmm1,xmm5
    xmm2 = xmm3;                                                                  // 0xe8433bc  movaps xmm2,xmm3
    goto loc_e84342b;                                                             // 0xe8433bf  jmp short 0xE84342B

loc_e8433c1:
    xmm0 = xmm9;                                                                  // 0xe8433c1  movaps xmm0,xmm9
    xmm0 = _mm_sub_ss(xmm0, xmm1);                                                // 0xe8433c5  subss xmm0,xmm1
    xmm1 = _mm_setzero_ps();                                                      // 0xe8433c9  xorps xmm1,xmm1
    // 0xe8433cc  ucomiss xmm0,xmm1
    if (_mm_cvtss_f32(xmm0) < _mm_cvtss_f32(xmm1)) {
        goto loc_e8433d7;
    }
    xmm0 = _mm_sqrt_ss(xmm0);                                                     // 0xe8433d1  sqrtss xmm0,xmm0
    goto loc_e8433dd;                                                             // 0xe8433d5  jmp short 0xE8433DD

loc_e8433d7:
    // 0xe8433d7  call qword ptr [0xF9A8F60]  (sqrt fallback, indirect via data slot)
    xmm0 = _mm_sqrt_ss(xmm0);                                                     // modeled: __libm_sqrt_sse2(xmm0)

loc_e8433dd:
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A0));          // 0xe8433dd  movss xmm2,[rdi+0x415F5A0]
    xmm10 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A4));         // 0xe8433e5  movss xmm10,[rdi+0x415F5A4]
    { float tmp = data_f(0xF4EE8D8); xmm9 = _mm_load_ss(&tmp); }                  // 0xe8433ee  movss xmm9,[0xF4EE8D8]
    xmm3 = xmm2;                                                                  // 0xe8433f7  movaps xmm3,xmm2
    xmm3 = _mm_mul_ss(xmm3, xmm9);                                                // 0xe8433fa  mulss xmm3,xmm9
    xmm4 = xmm10;                                                                 // 0xe8433ff  movaps xmm4,xmm10
    xmm4 = _mm_mul_ss(xmm4, xmm9);                                                // 0xe843403  mulss xmm4,xmm9
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A8));          // 0xe843408  movss xmm1,[rdi+0x415F5A8]
    xmm5 = xmm1;                                                                  // 0xe843410  movaps xmm5,xmm1
    xmm5 = _mm_mul_ss(xmm5, xmm9);                                                // 0xe843413  mulss xmm5,xmm9
    xmm14 = _mm_mul_ss(xmm14, xmm9);                                              // 0xe843418  mulss xmm14,xmm9
    xmm14 = _mm_sub_ss(xmm14, xmm0);                                              // 0xe84341d  subss xmm14,xmm0
    xmm4 = _mm_sub_ss(xmm4, xmm14);                                               // 0xe843422  subss xmm4,xmm14
    xmm14 = xmm10;                                                                // 0xe843427  movaps xmm14,xmm10

loc_e84342b:
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5B0), xmm3);                // 0xe84342b  movss [rdi+0x415F5B0],xmm3
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5B8), xmm5);                // 0xe843433  movss [rdi+0x415F5B8],xmm5
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5B4), xmm4);                // 0xe84343b  movss [rdi+0x415F5B4],xmm4
    // 0xe843443  cmp dword ptr [rdi+0x415F5DC],0
    if (*reinterpret_cast<uint32_t*>(rdi + 0x415F5DC) == 0) {
        goto loc_e843486;
    }
    xmm2 = _mm_mul_ss(xmm2, _mm_set_ss(data_f(0x12BB4AD0)));                     // 0xe84344c  mulss xmm2,[0x12BB4AD0]
    xmm14 = _mm_mul_ss(xmm14, _mm_set_ss(data_f(0x12BB4AD4)));                   // 0xe843454  mulss xmm14,[0x12BB4AD4]
    xmm14 = _mm_add_ss(xmm14, xmm2);                                              // 0xe84345d  addss xmm14,xmm2
    xmm1 = _mm_mul_ss(xmm1, _mm_set_ss(data_f(0x12BB4AD8)));                     // 0xe843462  mulss xmm1,[0x12BB4AD8]
    xmm1 = _mm_add_ss(xmm1, xmm14);                                               // 0xe84346a  addss xmm1,xmm1
    { float tmp = data_f(0xEFC0950); xmm0 = _mm_load_ss(&tmp); }                  // 0xe84346f  movss xmm0,[0xEFC0950]
    // 0xe843477  ucomiss xmm0,xmm1
    if (_mm_cvtss_f32(xmm0) <= _mm_cvtss_f32(xmm1) || unordered(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1))) {
        goto loc_e843486;
    }
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5DC) = 0;                            // 0xe84347c  mov dword ptr [rdi+0x415F5DC],0

loc_e843486:
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x134));              // 0xe843486  movss xmm1,[r15+0x134]
    xmm2 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F59C));          // 0xe84348f  movss xmm2,[rdi+0x415F59C]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x415A568);                         // 0xe843497  mov rax,[rdi+0x415A568]
    xmm0 = _mm_setzero_ps();                                                      // 0xe84349e  xorps xmm0,xmm0
    xmm3 = _mm_setzero_ps();                                                      // 0xe8434a1  xorps xmm3,xmm3
    // 0xe8434a4  test rax,rax
    if (rax == 0) {
        goto loc_e843528;
    }
    rdx = *reinterpret_cast<uint32_t*>(rdi + 0x415A558);                          // 0xe8434a9  mov edx,[rdi+0x415A558]
    xmm5 = xmm2;                                                                  // 0xe8434af  movaps xmm5,xmm2
    xmm5 = _mm_min_ss(xmm5, _mm_set_ss(data_f(0xEEC8060)));                       // 0xe8434b2  minss xmm5,[0xEEC8060]
    rcx = rdx - 1;                                                                // 0xe8434ba  lea ecx,[rdx-1]
    xmm4 = _mm_setzero_ps();                                                      // 0xe8434bd  xorps xmm4,xmm4
    xmm4 = _mm_cvtsi32_ss(xmm4, static_cast<int>(rcx));                           // 0xe8434c0  cvtsi2ss xmm4,ecx
    xmm5 = _mm_max_ss(xmm5, xmm3);                                                // 0xe8434c4  maxss xmm5,xmm3
    xmm4 = _mm_mul_ss(xmm4, xmm5);                                                // 0xe8434c8  mulss xmm4,xmm5
    ecx_val = static_cast<uint32_t>(_mm_cvtss_f32(xmm4));               // 0xe8434cc  cvttss2si ecx,xmm4
    edx_val = static_cast<uint32_t>(rdx) + 0xFFFFFFFEu;                 // 0xe8434d0  add edx,0xFFFFFFFE
    // 0xe8434d3  cmp edx,ecx
    if (edx_val >= ecx_val) {
        edx_val = ecx_val;                                                        // 0xe8434d5  cmovge edx,ecx
    }
    ecx_val = 0;                                                                  // 0xe8434d8  xor ecx,ecx
    // 0xe8434da  test edx,edx
    if (edx_val > 0) {
        ecx_val = edx_val;                                                        // 0xe8434dc  cmovg ecx,edx
    }
    rdx = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rax + ecx_val * 4)); // 0xe8434df  movzx edx,byte ptr [rax+rcx*4]
    xmm5 = _mm_setzero_ps();                                                      // 0xe8434e3  xorps xmm5,xmm5
    xmm5 = _mm_cvtsi32_ss(xmm5, static_cast<int>(rdx));                           // 0xe8434e6  cvtsi2ss xmm5,edx
    rax = rax + ecx_val * 4;                                                      // 0xe8434ea  lea rax,[rax+rcx*4]
    xmm5 = _mm_mul_ss(xmm5, _mm_set_ss(data_f(0xF08EE00)));                       // 0xe8434ee  mulss xmm5,[0xF08EE00]
    rax += 4;                                                                     // 0xe8434f6  add rax,4
    // 0xe8434fa  je short 0xE84350E
    // (fall-through: the byte-load path is skipped when ZF set; model as branch)
    // 0xe8434fc  movzx eax,byte ptr [rax]
    eax_val = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rax)); // 0xe8434fc  movzx eax,byte ptr [rax]
    xmm3 = _mm_setzero_ps();                                                      // 0xe8434ff  xorps xmm3,xmm3
    xmm3 = _mm_cvtsi32_ss(xmm3, static_cast<int>(eax_val));                       // 0xe843502  cvtsi2ss xmm3,eax
    xmm3 = _mm_mul_ss(xmm3, _mm_set_ss(data_f(0xF08EE00)));                       // 0xe843506  mulss xmm3,[0xF08EE00]

loc_e84350e:
    xmm9 = _mm_setzero_ps();                                                      // 0xe84350e  xorps xmm9,xmm9
    xmm9 = _mm_cvtsi32_ss(xmm9, static_cast<int>(ecx_val));                       // 0xe843512  cvtsi2ss xmm9,ecx
    xmm4 = _mm_sub_ss(xmm4, xmm9);                                                // 0xe843517  subss xmm4,xmm9
    xmm3 = _mm_sub_ss(xmm3, xmm5);                                                // 0xe84351c  subss xmm3,xmm5
    xmm3 = _mm_mul_ss(xmm3, xmm4);                                                // 0xe843520  mulss xmm3,xmm4
    xmm3 = _mm_add_ss(xmm3, xmm5);                                                // 0xe843524  addss xmm3,xmm5

loc_e843528:
    xmm1 = _mm_mul_ss(xmm1, xmm3);                                                // 0xe843528  mulss xmm1,xmm3
    xmm1 = _mm_mul_ss(xmm1, xmm1);                                                // 0xe84352c  mulss xmm1,xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F87C), xmm1);                // 0xe843530  movss [rdi+0x415F87C],xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5AC), xmm2);                // 0xe843538  movss [rdi+0x415F5AC],xmm2
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x415A560);                         // 0xe843540  mov rcx,[rdi+0x415A560]
    // 0xe843547  test rcx,rcx
    if (rcx == 0) {
        goto loc_e84361f;
    }
    edx_val_1 = *reinterpret_cast<uint32_t*>(rdi + 0x415A558);              // 0xe843550  mov edx,[rdi+0x415A558]
    xmm2 = _mm_min_ss(xmm2, _mm_set_ss(data_f(0xEEC8060)));                       // 0xe843556  minss xmm2,[0xEEC8060]
    eax_val_1 = edx_val_1 - 1;                                               // 0xe84355e  lea eax,[rdx-1]
    xmm1 = _mm_setzero_ps();                                                      // 0xe843561  xorps xmm1,xmm1
    xmm1 = _mm_cvtsi32_ss(xmm1, static_cast<int>(eax_val_1));                       // 0xe843564  cvtsi2ss xmm1,eax
    xmm2 = _mm_max_ss(xmm2, xmm0);                                                // 0xe843568  maxss xmm2,xmm0
    xmm1 = _mm_mul_ss(xmm1, xmm2);                                                // 0xe84356c  mulss xmm1,xmm2
    eax_val_1 = static_cast<uint32_t>(_mm_cvtss_f32(xmm1));                        // 0xe843570  cvttss2si eax,xmm1
    edx_val_1 += 0xFFFFFFFEu;                                                       // 0xe843574  add edx,0xFFFFFFFE
    // 0xe843577  cmp edx,eax
    if (edx_val_1 >= eax_val_1) {
        edx_val_1 = eax_val_1;                                                        // 0xe843579  cmovge edx,eax
    }
    eax_val_1 = 0;                                                                  // 0xe84357c  xor eax,eax
    // 0xe84357e  test edx,edx
    if (edx_val_1 > 0) {
        eax_val_1 = edx_val_1;                                                        // 0xe843580  cmovg eax,edx
    }
    rdx_val16 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rcx + eax_val_1 * 4)); // 0xe843583  movzx edx,word ptr [rcx+rax*4]
    xmm2_i = _mm_cvtsi32_si128(static_cast<int>(rdx_val16));                // 0xe843587  movd xmm2,edx
    xmm3 = _mm_setzero_ps();                                                      // 0xe84358b  xorps xmm3,xmm3
    xmm3_i = _mm_castps_si128(xmm3);
    xmm2_i = _mm_unpacklo_epi8(xmm2_i, xmm3_i);                                   // 0xe84358e  punpcklbw xmm2,xmm3
    xmm2_i = _mm_unpacklo_epi16(xmm2_i, xmm3_i);                                  // 0xe843592  punpcklwd xmm2,xmm3
    xmm2 = _mm_cvtepi32_ps(xmm2_i);                                               // 0xe843596  cvtdq2ps xmm2,xmm2
    xmm2 = _mm_mul_ps(xmm2, _mm_set_ss(data_f(0xF247120)));                       // 0xe843599  mulps xmm2,[0xF247120]
    rdx_val8_1 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + eax_val_1 * 4 + 2)); // 0xe8435a0  movzx edx,byte ptr [rcx+rax*4+2]
    xmm4 = _mm_setzero_ps();                                                      // 0xe8435a5  xorps xmm4,xmm4
    xmm4 = _mm_cvtsi32_ss(xmm4, static_cast<int>(rdx_val8_1));                      // 0xe8435a8  cvtsi2ss xmm4,edx
    rcx = rcx + eax_val_1 * 4;                                                      // 0xe8435ac  lea rcx,[rcx+rax*4]
    xmm4 = _mm_mul_ss(xmm4, _mm_set_ss(data_f(0xF08EE00)));                       // 0xe8435b0  mulss xmm4,[0xF08EE00]
    // 0xe8435b8  cmp rcx,0xFFFFFFFFFFFFFFFC
    if (rcx == 0xFFFFFFFFFFFFFFFCull) {
        goto loc_e8435eb;
    }
    rdx_val16_2 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rcx + 4)); // 0xe8435be  movzx edx,word ptr [rcx+4]
    xmm0_i = _mm_cvtsi32_si128(static_cast<int>(rdx_val16_2));              // 0xe8435c2  movd xmm0,edx
    xmm0_i = _mm_unpacklo_epi8(xmm0_i, xmm3_i);                                   // 0xe8435c6  punpcklbw xmm0,xmm3
    xmm0_i = _mm_unpacklo_epi16(xmm0_i, xmm3_i);                                  // 0xe8435ca  punpcklwd xmm0,xmm3
    xmm3 = _mm_cvtepi32_ps(xmm0_i);                                               // 0xe8435ce  cvtdq2ps xmm3,xmm0
    ecx_val_1 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rcx + 6)); // 0xe8435d1  movzx ecx,byte ptr [rcx+6]
    xmm0 = _mm_setzero_ps();                                                      // 0xe8435d5  xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(ecx_val_1));                       // 0xe8435d8  cvtsi2ss xmm0,ecx
    xmm3 = _mm_mul_ps(xmm3, _mm_set_ss(data_f(0xF247120)));                       // 0xe8435dc  mulps xmm3,[0xF247120]
    xmm0 = _mm_mul_ss(xmm0, _mm_set_ss(data_f(0xF08EE00)));                       // 0xe8435e3  mulss xmm0,[0xF08EE00]

loc_e8435eb:
    xmm5 = _mm_setzero_ps();                                                      // 0xe8435eb  xorps xmm5,xmm5
    xmm5 = _mm_cvtsi32_ss(xmm5, static_cast<int>(eax_val_1));                       // 0xe8435ee  cvtsi2ss xmm5,eax
    xmm1 = _mm_sub_ss(xmm1, xmm5);                                                // 0xe8435f2  subss xmm1,xmm5
    xmm3 = _mm_sub_ps(xmm3, xmm2);                                                // 0xe8435f6  subps xmm3,xmm2
    xmm0 = _mm_sub_ss(xmm0, xmm4);                                                // 0xe8435f9  subss xmm0,xmm4
    xmm0 = _mm_mul_ss(xmm0, xmm1);                                                // 0xe8435fd  mulss xmm0,xmm1
    xmm0 = _mm_add_ss(xmm0, xmm4);                                                // 0xe843601  addss xmm0,xmm4
    xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0);                                         // 0xe843605  shufps xmm1,xmm1,0
    xmm1 = _mm_mul_ps(xmm1, xmm3);                                                // 0xe843609  mulps xmm1,xmm3
    xmm1 = _mm_add_ps(xmm1, xmm2);                                                // 0xe84360c  addps xmm1,xmm2
    xmm1 = _mm_mul_ps(xmm1, xmm1);                                                // 0xe84360f  mulps xmm1,xmm1
    xmm0 = _mm_mul_ss(xmm0, xmm0);                                                // 0xe843612  mulss xmm0,xmm0
    xmm1 = _mm_add_ps(xmm1, xmm1);                                                // 0xe843616  addps xmm1,xmm1
    xmm0 = _mm_add_ss(xmm0, xmm0);                                                // 0xe843619  addss xmm0,xmm0
    goto loc_e843622;                                                             // 0xe84361d  jmp short 0xE843622

loc_e84361f:
    xmm1 = _mm_setzero_ps();                                                      // 0xe84361f  xorps xmm1,xmm1

loc_e843622:
    xmm6 = _mm_sub_ss(xmm6, xmm11);                                               // 0xe843622  subss xmm6,xmm11
    xmm8 = _mm_sub_ss(xmm8, _mm_set_ss(*reinterpret_cast<float*>(&s.slot_0x988))); // 0xe843627  subss xmm8,[rbp+0x988]
    xmm7 = _mm_sub_ss(xmm7, _mm_set_ss(*reinterpret_cast<float*>(&s.slot_0x9C0))); // 0xe843630  subss xmm7,[rbp+0x9C0]
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F580), xmm1);               // 0xe843638  movlps [rdi+0x415F580],xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F588), xmm0);                // 0xe84363f  movss [rdi+0x415F588],xmm0
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x415A570);                         // 0xe843647  mov rax,[rdi+0x415A570]
    xmm14 = _mm_setzero_ps();                                                     // 0xe84364e  xorps xmm14,xmm14
    // 0xe843652  test rax,rax
    if (rax == 0) {
        goto loc_e8436e4;
    }
    xmm3 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xC4));               // 0xe84365b  movss xmm3,[r15+0xC4]
    edx_val_2 = *reinterpret_cast<uint32_t*>(rdi + 0x415A558);             // 0xe843664  mov edx,[rdi+0x415A558]
    xmm3 = _mm_min_ss(xmm3, _mm_set_ss(data_f(0xEEC8060)));                       // 0xe84366a  minss xmm3,[0xEEC8060]
    ecx_val_2 = edx_val_2 - 1;                                               // 0xe843672  lea ecx,[rdx-1]
    xmm2 = _mm_setzero_ps();                                                      // 0xe843675  xorps xmm2,xmm2
    xmm2 = _mm_cvtsi32_ss(xmm2, static_cast<int>(ecx_val_2));                       // 0xe843678  cvtsi2ss xmm2,ecx
    xmm3 = _mm_max_ss(xmm3, xmm14);                                               // 0xe84367c  maxss xmm3,xmm14
    xmm2 = _mm_mul_ss(xmm2, xmm3);                                                // 0xe843681  mulss xmm2,xmm3
    ecx_val_2 = static_cast<uint32_t>(_mm_cvtss_f32(xmm2));                        // 0xe843685  cvttss2si ecx,xmm2
    edx_val_2 += 0xFFFFFFFEu;                                                       // 0xe843689  add edx,0xFFFFFFFE
    // 0xe84368c  cmp edx,ecx
    if (edx_val_2 >= ecx_val_2) {
        edx_val_2 = ecx_val_2;                                                        // 0xe84368e  cmovge edx,ecx
    }
    ecx_val_2 = 0;                                                                  // 0xe843691  xor ecx,ecx
    // 0xe843693  test edx,edx
    if (edx_val_2 > 0) {
        ecx_val_2 = edx_val_2;                                                        // 0xe843695  cmovg ecx,edx
    }
    rdx_val8_2 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rax + ecx_val_2 * 4)); // 0xe843698  movzx edx,byte ptr [rax+rcx*4]
    xmm3 = _mm_setzero_ps();                                                      // 0xe84369c  xorps xmm3,xmm3
    xmm3 = _mm_cvtsi32_ss(xmm3, static_cast<int>(rdx_val8_2));                      // 0xe84369f  cvtsi2ss xmm3,edx
    rax = rax + ecx_val_2 * 4;                                                      // 0xe8436a3  lea rax,[rax+rcx*4]
    xmm3 = _mm_mul_ss(xmm3, _mm_set_ss(data_f(0xF08EE00)));                       // 0xe8436a7  mulss xmm3,[0xF08EE00]
    rax += 4;                                                                     // 0xe8436af  add rax,4
    // 0xe8436b3  je short 0xE8436CA
    eax_val_2 = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(rax)); // 0xe8436b5  movzx eax,byte ptr [rax]
    xmm14 = _mm_setzero_ps();                                                     // 0xe8436b8  xorps xmm14,xmm14
    xmm14 = _mm_cvtsi32_ss(xmm14, static_cast<int>(eax_val_2));                     // 0xe8436bc  cvtsi2ss xmm14,eax
    xmm14 = _mm_mul_ss(xmm14, _mm_set_ss(data_f(0xF08EE00)));                     // 0xe8436c1  mulss xmm14,[0xF08EE00]

loc_e8436ca:
    xmm4 = _mm_setzero_ps();                                                      // 0xe8436ca  xorps xmm4,xmm4
    xmm4 = _mm_cvtsi32_ss(xmm4, static_cast<int>(ecx_val_2));                       // 0xe8436cd  cvtsi2ss xmm4,ecx
    xmm2 = _mm_sub_ss(xmm2, xmm4);                                                // 0xe8436d1  subss xmm2,xmm4
    xmm14 = _mm_sub_ss(xmm14, xmm3);                                              // 0xe8436d5  subss xmm14,xmm3
    xmm14 = _mm_mul_ss(xmm14, xmm2);                                              // 0xe8436da  mulss xmm14,xmm2
    xmm14 = _mm_add_ss(xmm14, xmm3);                                              // 0xe8436df  addss xmm14,xmm3

loc_e8436e4:
    xmm2 = xmm14;                                                                 // 0xe8436e4  movaps xmm2,xmm14
    xmm2 = _mm_unpacklo_ps(xmm2, xmm14);                                          // 0xe8436e8  unpcklps xmm2,xmm14
    xmm1 = _mm_mul_ps(xmm1, xmm2);                                                // 0xe8436ec  mulps xmm1,xmm2
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F580), xmm1);               // 0xe8436ef  movlps [rdi+0x415F580],xmm1
    xmm0 = _mm_mul_ss(xmm0, xmm14);                                               // 0xe8436f6  mulss xmm0,xmm14
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F588), xmm0);                // 0xe8436fb  movss [rdi+0x415F588],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xC4));               // 0xe843703  movss xmm0,[r15+0xC4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F60C), xmm0);                // 0xe84370c  movss [rdi+0x415F60C],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F71C) = 0;                          // 0xe843714  mov dword ptr [rdi+0x415F71C],0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F72C) = 0;                          // 0xe84371e  mov dword ptr [rdi+0x415F72C],0
    xmm0_sd_1 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF09BE20)); // 0xe843728  movsd xmm0,[0xF09BE20]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F600), xmm0_sd_1);               // 0xe843730  movsd [rdi+0x415F600],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F608) = 0x3CF5C28Fu;                // 0xe843738  mov dword ptr [rdi+0x415F608],0x3CF5C28F
    xmm0 = _mm_setzero_ps();                                                    // 0xe843742  xorps xmm0,xmm0
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F610), xmm0);              // 0xe843745  movaps [rdi+0x415F610],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x20));             // 0xe84374c  movss xmm0,[r15+0x20]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7B8), xmm0);              // 0xe843752  movss [rdi+0x415F7B8],xmm0
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x150));   // 0xe84375a  movzx eax,byte ptr [r15+0x150]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7C4) = static_cast<uint32_t>(rax); // 0xe843762  mov [rdi+0x415F7C4],eax
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x1B6));   // 0xe843768  movzx eax,byte ptr [r15+0x1B6]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7DC) = static_cast<uint32_t>(rax); // 0xe843770  mov [rdi+0x415F7DC],eax
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x148));            // 0xe843776  movss xmm0,[r15+0x148]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7BC), xmm0);              // 0xe84377f  movss [rdi+0x415F7BC],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xC8));             // 0xe843787  movss xmm0,[r15+0xC8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F5EC), xmm0);              // 0xe843790  movss [rdi+0x415F5EC],xmm0
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r15 + 0xB4));    // 0xe843798  movzx eax,byte ptr [r15+0xB4]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7C8) = static_cast<uint32_t>(rax); // 0xe8437a0  mov [rdi+0x415F7C8],eax
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xA8));             // 0xe8437a6  movss xmm0,[r15+0xA8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7CC), xmm0);              // 0xe8437af  movss [rdi+0x415F7CC],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7D0) = 0x3E99999Au;                // 0xe8437b7  mov dword ptr [rdi+0x415F7D0],0x3E99999A
    rax = static_cast<uint32_t>(*reinterpret_cast<const uint32_t*>(r15 + 0x140)); // 0xe8437c1  mov eax,[r15+0x140]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F818) = rax;                        // 0xe8437c8  mov [rdi+0x415F818],eax
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x19F7C);                         // 0xe8437ce  mov eax,[rdi+0x19F7C]
    xmm0 = _mm_setzero_ps();                                                    // 0xe8437d4  xorps xmm0,xmm0
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(rax));                         // 0xe8437d7  cvtsi2ss xmm0,rax
    rax = *reinterpret_cast<uint32_t*>(rdi + 0x3C56440);                        // 0xe8437dc  mov eax,[rdi+0x3C56440]
    xmm1 = _mm_setzero_ps();                                                    // 0xe8437e2  xorps xmm1,xmm1
    xmm1 = _mm_cvtsi32_ss(xmm1, static_cast<int>(rax));                         // 0xe8437e5  cvtsi2ss xmm1,rax
    xmm1 = _mm_unpacklo_ps(xmm1, xmm0);                                         // 0xe8437ea  unpcklps xmm1,xmm0
    xmm1 = _mm_mul_ps(xmm1, _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xEFD33F0))); // 0xe8437ed  mulps xmm1,[0xEFD33F0]
    xmm13 = _mm_div_ps(xmm13, xmm1);                                            // 0xe8437f4  divps xmm13,xmm1
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F7F4), xmm13);            // 0xe8437f8  movlps [rdi+0x415F7F4],xmm13
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x2C));    // 0xe843800  movzx eax,byte ptr [r15+0x2C]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5CC) = static_cast<uint32_t>(rax); // 0xe843805  mov [rdi+0x415F5CC],eax
    rax = static_cast<uint8_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x2D));    // 0xe84380b  movzx eax,byte ptr [r15+0x2D]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F864) = static_cast<uint32_t>(rax); // 0xe843810  mov [rdi+0x415F864],eax
    xmm0 = _mm_set_ss(data_f(0x12BB4AF4));                                      // 0xe843816  movss xmm0,[0x12BB4AF4]
    xmm0 = _mm_add_ss(xmm0, xmm15);                                             // 0xe84381e  addss xmm0,xmm15
    rsi = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0xF9A8E80);       // 0xe843823  mov rsi,[0xF9A8E80]
    { float tmp = data_f(0xEF9FF00); xmm9 = _mm_load_ss(&tmp); }                // 0xe84382a  movss xmm9,[0xEF9FF00]
    xmm1 = xmm9;                                                                // 0xe843833  movaps xmm1,xmm9
    // 0xe843837  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    xmm10 = xmm0;                                                               // 0xe843839  movaps xmm10,xmm0
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe84383d  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm1 = xmm10;                                                               // 0xe843842  movaps xmm1,xmm10
    xmm1 = _mm_sub_ss(xmm1, xmm0);                                              // 0xe843846  subss xmm1,xmm0
    xmm8 = _mm_sub_ss(xmm8, xmm1);                                              // 0xe84384a  subss xmm8,xmm1
    xmm0 = xmm8;                                                                // 0xe84384f  movaps xmm0,xmm8
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe843853  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm8 = _mm_sub_ss(xmm8, xmm0);                                              // 0xe843858  subss xmm8,xmm0
    xmm13 = _mm_set_ss(data_f(0xEF1D470));                                      // 0xe84385d  movss xmm13,[0xEF1D470]
    xmm0 = xmm8;                                                                // 0xe843866  movaps xmm0,xmm8
    xmm0 = _mm_add_ss(xmm0, xmm13);                                             // 0xe84386a  addss xmm0,xmm13
    xmm1 = xmm12;                                                               // 0xe84386f  movaps xmm1,xmm12
    xmm1 = _mm_cmplt_ss(xmm1, xmm8);                                            // 0xe843873  cmpltss xmm1,xmm8
    xmm0 = _mm_and_ps(xmm0, xmm1);                                              // 0xe843879  andps xmm0,xmm1
    xmm1 = _mm_andnot_ps(xmm1, xmm8);                                           // 0xe84387c  andnps xmm1,xmm8
    xmm1 = _mm_or_ps(xmm1, xmm0);                                               // 0xe843880  orps xmm1,xmm0
    xmm1 = _mm_add_ss(xmm1, xmm10);                                             // 0xe843883  addss xmm1,xmm10
    { float tmp = xmm1.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4AF4) = tmp; } // 0xe843888  movss [0x12BB4AF4],xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6A0), xmm1);              // 0xe843890  movss [rdi+0x415F6A0],xmm1
    xmm0 = xmm15;                                                               // 0xe843898  movaps xmm0,xmm15
    xmm0 = _mm_shuffle_ps(xmm0, xmm15, 0x55);                                   // 0xe84389c  shufps xmm0,xmm15,0x55
    xmm0 = _mm_add_ss(xmm0, _mm_set_ss(data_f(0x12BB4AF8)));                    // 0xe8438a1  addss xmm0,[0x12BB4AF8]
    xmm1 = xmm9;                                                                // 0xe8438a9  movaps xmm1,xmm9
    // 0xe8438ad  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    xmm8 = xmm0;                                                                // 0xe8438af  movaps xmm8,xmm0
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe8438b3  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm1 = xmm8;                                                                // 0xe8438b8  movaps xmm1,xmm8
    xmm1 = _mm_sub_ss(xmm1, xmm0);                                              // 0xe8438bc  subss xmm1,xmm0
    xmm7 = _mm_sub_ss(xmm7, xmm1);                                              // 0xe8438c0  subss xmm7,xmm1
    xmm0 = xmm7;                                                                // 0xe8438c4  movaps xmm0,xmm7
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe8438c7  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm7 = _mm_sub_ss(xmm7, xmm0);                                              // 0xe8438cc  subss xmm7,xmm0
    xmm0 = xmm7;                                                                // 0xe8438d0  movaps xmm0,xmm7
    xmm0 = _mm_add_ss(xmm0, xmm13);                                             // 0xe8438d3  addss xmm0,xmm13
    xmm1 = xmm12;                                                               // 0xe8438d8  movaps xmm1,xmm12
    xmm1 = _mm_cmplt_ss(xmm1, xmm7);                                            // 0xe8438dc  cmpltss xmm1,xmm7
    xmm0 = _mm_and_ps(xmm0, xmm1);                                              // 0xe8438e1  andps xmm0,xmm1
    xmm1 = _mm_andnot_ps(xmm1, xmm7);                                           // 0xe8438e4  andnps xmm1,xmm7
    xmm1 = _mm_or_ps(xmm1, xmm0);                                               // 0xe8438e7  orps xmm1,xmm0
    xmm1 = _mm_add_ss(xmm1, xmm8);                                              // 0xe8438ea  addss xmm1,xmm8
    { float tmp = xmm1.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4AF8) = tmp; } // 0xe8438ef  movss [0x12BB4AF8],xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6A4), xmm1);              // 0xe8438f7  movss [rdi+0x415F6A4],xmm1
    xmm0 = _mm_set_ss(data_f(0x12BB4AFC));                                      // 0xe8438ff  movss xmm0,[0x12BB4AFC]
    xmm11 = _mm_set_ss(*reinterpret_cast<float*>(&s.slot_0x980));               // 0xe843907  movss xmm11,[rbp+0x980]
    xmm0 = _mm_add_ss(xmm0, xmm11);                                             // 0xe843910  addss xmm0,xmm11
    xmm1 = xmm9;                                                                // 0xe843915  movaps xmm1,xmm9
    // 0xe843919  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    xmm7 = xmm0;                                                                // 0xe84391b  movaps xmm7,xmm0
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe84391e  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm1 = xmm7;                                                                // 0xe843923  movaps xmm1,xmm7
    xmm1 = _mm_sub_ss(xmm1, xmm0);                                              // 0xe843926  subss xmm1,xmm0
    xmm6 = _mm_sub_ss(xmm6, xmm1);                                              // 0xe84392a  subss xmm6,xmm1
    xmm0 = xmm6;                                                                // 0xe84392e  movaps xmm0,xmm6
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe843931  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm6 = _mm_sub_ss(xmm6, xmm0);                                              // 0xe843936  subss xmm6,xmm0
    xmm0 = xmm6;                                                                // 0xe84393a  movaps xmm0,xmm6
    xmm0 = _mm_add_ss(xmm0, xmm13);                                             // 0xe84393d  addss xmm0,xmm13
    xmm1 = xmm12;                                                               // 0xe843942  movaps xmm1,xmm12
    xmm1 = _mm_cmplt_ss(xmm1, xmm6);                                            // 0xe843946  cmpltss xmm1,xmm6
    xmm0 = _mm_and_ps(xmm0, xmm1);                                              // 0xe84394b  andps xmm0,xmm1
    xmm1 = _mm_andnot_ps(xmm1, xmm6);                                           // 0xe84394e  andnps xmm1,xmm6
    xmm1 = _mm_or_ps(xmm1, xmm0);                                               // 0xe843951  orps xmm1,xmm0
    xmm1 = _mm_add_ss(xmm1, xmm7);                                              // 0xe843954  addss xmm1,xmm7
    { float tmp = xmm1.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4AFC) = tmp; } // 0xe843958  movss [0x12BB4AFC],xmm1
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6A8), xmm1);              // 0xe843960  movss [rdi+0x415F6A8],xmm1
    xmm6 = _mm_set_ss(data_f(0xF4EE8DC));                                       // 0xe843968  movss xmm6,[0xF4EE8DC]
    xmm7 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x4165E68));        // 0xe843970  movss xmm7,[rdi+0x4165E68]
    xmm7 = _mm_mul_ss(xmm7, xmm6);                                              // 0xe843978  mulss xmm7,xmm6
    xmm0 = xmm7;                                                                // 0xe84397c  movaps xmm0,xmm7
    xmm0 = _mm_mul_ss(xmm0, xmm12);                                             // 0xe84397f  mulss xmm0,xmm12
    xmm0 = _mm_sub_ss(xmm0, xmm15);                                             // 0xe843984  subss xmm0,xmm15
    xmm7 = _mm_sub_ss(xmm7, xmm15);                                             // 0xe843989  subss xmm7,xmm15
    xmm0 = _mm_add_ss(xmm0, _mm_set_ss(data_f(0x12BB4B00)));                    // 0xe84398e  addss xmm0,[0x12BB4B00]
    xmm1 = xmm9;                                                                // 0xe843996  movaps xmm1,xmm9
    // 0xe84399a  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    { float tmp = xmm0.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4B00) = tmp; } // 0xe84399c  movss [0x12BB4B00],xmm0
    xmm7 = _mm_add_ss(xmm7, _mm_set_ss(data_f(0x12BB4B08)));                    // 0xe8439a4  addss xmm7,[0x12BB4B08]
    xmm0 = xmm7;                                                                // 0xe8439ac  movaps xmm0,xmm7
    xmm1 = xmm9;                                                                // 0xe8439af  movaps xmm1,xmm9
    // 0xe8439b3  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    xmm8 = xmm0;                                                                // 0xe8439b5  movaps xmm8,xmm0
    { float tmp = xmm0.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4B08) = tmp; } // 0xe8439b9  movss [0x12BB4B08],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F788) = 0x3E800000u;                // 0xe8439c1  mov dword ptr [rdi+0x415F788],0x3E800000
    xmm7 = _mm_set_ss(data_f(0xEF40D30));                                       // 0xe8439cb  movss xmm7,[0xEF40D30]
    xmm10 = _mm_set_ss(data_f(0x12BB4B00));                                     // 0xe8439d3  movss xmm10,[0x12BB4B00]
    xmm10 = _mm_mul_ss(xmm10, xmm7);                                            // 0xe8439dc  mulss xmm10,xmm7
    xmm0 = xmm10;                                                               // 0xe8439e1  movaps xmm0,xmm10
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe8439e5  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm10 = _mm_sub_ss(xmm10, xmm0);                                            // 0xe8439ea  subss xmm10,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F790), xmm10);             // 0xe8439ef  movss [rdi+0x415F790],xmm10
    *reinterpret_cast<uint32_t*>(rdi + 0x415F798) = 0x3DC60000u;                // 0xe8439f8  mov dword ptr [rdi+0x415F798],0x3DC60000
    xmm10 = _mm_set_ss(data_f(0xF4EE8E0));                                      // 0xe843a02  movss xmm10,[0xF4EE8E0]
    xmm8 = _mm_div_ss(xmm8, xmm10);                                             // 0xe843a0b  divss xmm8,xmm10
    xmm0 = xmm8;                                                                // 0xe843a10  movaps xmm0,xmm8
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe843a14  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm8 = _mm_sub_ss(xmm8, xmm0);                                              // 0xe843a19  subss xmm8,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7A0), xmm8);              // 0xe843a1e  movss [rdi+0x415F7A0],xmm8
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x4165E68))); // 0xe843a27  mulss xmm6,[rdi+0x4165E68]
    xmm0 = _mm_setzero_ps();                                                    // 0xe843a2f  xorps xmm0,xmm0
    xmm6 = _mm_mul_ss(xmm6, xmm0);                                              // 0xe843a32  mulss xmm6,xmm0
    xmm0 = xmm6;                                                                // 0xe843a36  movaps xmm0,xmm6
    xmm0 = _mm_mul_ss(xmm0, xmm12);                                             // 0xe843a39  mulss xmm0,xmm12
    xmm0 = _mm_sub_ss(xmm0, xmm11);                                             // 0xe843a3e  subss xmm0,xmm11
    xmm6 = _mm_sub_ss(xmm6, xmm11);                                             // 0xe843a43  subss xmm6,xmm11
    xmm0 = _mm_add_ss(xmm0, _mm_set_ss(data_f(0x12BB4B04)));                    // 0xe843a48  addss xmm0,[0x12BB4B04]
    xmm1 = xmm9;                                                                // 0xe843a50  movaps xmm1,xmm9
    // 0xe843a54  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    { float tmp = xmm0.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4B04) = tmp; } // 0xe843a56  movss [0x12BB4B04],xmm0
    xmm6 = _mm_add_ss(xmm6, _mm_set_ss(data_f(0x12BB4B0C)));                    // 0xe843a5e  addss xmm6,[0x12BB4B0C]
    xmm0 = xmm6;                                                                // 0xe843a66  movaps xmm0,xmm6
    xmm1 = xmm9;                                                                // 0xe843a69  movaps xmm1,xmm9
    // 0xe843a6d  call rsi  (indirect via data slot 0xF9A8E80)
    {
        using RsiFn = __m128 (*)(void);
        xmm0 = reinterpret_cast<RsiFn>(rsi)();
    }
    xmm6 = xmm0;                                                                // 0xe843a6f  movaps xmm6,xmm0
    { float tmp = xmm0.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4B0C) = tmp; } // 0xe843a72  movss [0x12BB4B0C],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F78C) = 0x3E800000u;                // 0xe843a7a  mov dword ptr [rdi+0x415F78C],0x3E800000
    xmm7 = _mm_mul_ss(xmm7, _mm_set_ss(data_f(0x12BB4B04)));                    // 0xe843a84  mulss xmm7,[0x12BB4B04]
    xmm0 = xmm7;                                                                // 0xe843a8c  movaps xmm0,xmm7
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe843a8f  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm7 = _mm_sub_ss(xmm7, xmm0);                                              // 0xe843a94  subss xmm7,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F794), xmm7);              // 0xe843a98  movss [rdi+0x415F794],xmm7
    *reinterpret_cast<uint32_t*>(rdi + 0x415F79C) = 0x3DC60000u;                // 0xe843aa0  mov dword ptr [rdi+0x415F79C],0x3DC60000
    xmm6 = _mm_div_ss(xmm6, xmm10);                                             // 0xe843aaa  divss xmm6,xmm10
    xmm0 = xmm6;                                                                // 0xe843aaf  movaps xmm0,xmm6
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe843ab2  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm6 = _mm_sub_ss(xmm6, xmm0);                                              // 0xe843ab7  subss xmm6,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7A4), xmm6);              // 0xe843abb  movss [rdi+0x415F7A4],xmm6
    xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x4165E68))); // 0xe843ac3  mulss xmm12,[rdi+0x4165E68]
    xmm12 = _mm_add_ss(xmm12, _mm_set_ss(data_f(0x12BB4B10)));                  // 0xe843acc  addss xmm12,[0x12BB4B10]
    xmm0 = xmm12;                                                               // 0xe843ad5  movaps xmm0,xmm12
    sub_eec75a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),     // 0xe843ad9  call 0xEEC75A0
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9));
    xmm12 = _mm_sub_ss(xmm12, xmm0);                                            // 0xe843ade  subss xmm12,xmm0
    { float tmp = xmm12.m128_f32[0]; *reinterpret_cast<float*>(native::imageBase() + 0x12BB4B10) = tmp; } // 0xe843ae3  movss [0x12BB4B10],xmm12
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F6AC), xmm12);             // 0xe843aec  movss [rdi+0x415F6AC],xmm12

    // ---- 0xe843af5..0xe843ec7: per-pixel attenuation ----
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x180));            // 0xe843af5  movss xmm0,[r15+0x180]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7E4), xmm0);              // 0xe843afe  movss [rdi+0x415F7E4],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x184));            // 0xe843b06  movss xmm0,[r15+0x184]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7E8), xmm0);              // 0xe843b0f  movss [rdi+0x415F7E8],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x18C));            // 0xe843b17  movss xmm0,[r15+0x18C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7EC), xmm0);              // 0xe843b20  movss [rdi+0x415F7EC],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x190));            // 0xe843b28  movss xmm0,[r15+0x190]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7F0), xmm0);              // 0xe843b31  movss [rdi+0x415F7F0],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x188));            // 0xe843b39  movss xmm0,[r15+0x188]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F540), xmm0);              // 0xe843b42  movss [rdi+0x415F540],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1A0));            // 0xe843b4a  movss xmm0,[r15+0x1A0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F544), xmm0);              // 0xe843b53  movss [rdi+0x415F544],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x198));            // 0xe843b5b  movss xmm0,[r15+0x198]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F548), xmm0);              // 0xe843b64  movss [rdi+0x415F548],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x178));            // 0xe843b6c  movss xmm0,[r15+0x178]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F550), xmm0);              // 0xe843b75  movss [rdi+0x415F550],xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F554), xmm0);              // 0xe843b7d  movss [rdi+0x415F554],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x194));            // 0xe843b85  movss xmm0,[r15+0x194]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F560), xmm0);              // 0xe843b8e  movss [rdi+0x415F560],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1A0));            // 0xe843b96  movss xmm0,[r15+0x1A0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F564), xmm0);              // 0xe843b9f  movss [rdi+0x415F564],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x19C));            // 0xe843ba7  movss xmm0,[r15+0x19C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F568), xmm0);              // 0xe843bb0  movss [rdi+0x415F568],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x17C));            // 0xe843bb8  movss xmm0,[r15+0x17C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F570), xmm0);              // 0xe843bc1  movss [rdi+0x415F570],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F574) = 0x3A83126Fu;                // 0xe843bc9  mov dword ptr [rdi+0x415F574],0x3A83126F
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x94));             // 0xe843bd3  movss xmm0,[r15+0x94]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F7FC), xmm0);              // 0xe843bdc  movss [rdi+0x415F7FC],xmm0
    xmm2 = _mm_set_ss(data_f(0xEEC8060));                                       // 0xe843be4  movss xmm2,[0xEEC8060]
    xmm0 = xmm2;                                                                // 0xe843bec  movaps xmm0,xmm2
    xmm0 = _mm_div_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x98))); // 0xe843bef  divss xmm0,[r15+0x98]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F800), xmm0);              // 0xe843bf8  movss [rdi+0x415F800],xmm0
    eax_val_3 = static_cast<uint32_t>(*reinterpret_cast<const uint8_t*>(rdi + 0x3C56459)); // 0xe843c00  movzx eax,byte ptr [rdi+0x3C56459]
    // 0xe843c07  test eax,eax
    if (eax_val_3 != 0) {
        goto loc_e843c2e;
    }
    // 0xe843c0b  cmp byte ptr [rdi+0x3C56458],0
    if (*reinterpret_cast<const uint8_t*>(rdi + 0x3C56458) != 0) {
        goto loc_e843c2e;
    }
    *reinterpret_cast<uintptr_t*>(rdi + 0x415F778) = 0;                         // 0xe843c14  mov qword ptr [rdi+0x415F778],0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F780) = 0;                          // 0xe843c1f  mov dword ptr [rdi+0x415F780],0
    xmm0 = _mm_setzero_ps();                                                    // 0xe843c29  xorps xmm0,xmm0
    goto loc_e843c61;                                                           // 0xe843c2c  jmp short 0xE843C61

loc_e843c2e:
    rcx = *reinterpret_cast<uintptr_t*>(&s.slot_0x9C8);                         // 0xe843c2e  mov rcx,[rbp+0x9C8]
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rcx + 4));                // 0xe843c35  movss xmm0,[rcx+4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F778), xmm0);              // 0xe843c3a  movss [rdi+0x415F778],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rcx + 8));                // 0xe843c42  movss xmm0,[rcx+8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F77C), xmm0);              // 0xe843c47  movss [rdi+0x415F77C],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rcx + 0xC));              // 0xe843c4f  movss xmm0,[rcx+0xC]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F780), xmm0);              // 0xe843c54  movss [rdi+0x415F780],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rcx + 0x10));             // 0xe843c5c  movss xmm0,[rcx+0x10]

loc_e843c61:
    xmm10 = _mm_load_ps(reinterpret_cast<const float*>(&s.slot_0x9E0));         // 0xe843c61  movss xmm10,[rbp+0x9E0]
    xmm12 = _mm_load_ps(reinterpret_cast<const float*>(&s.slot_0x9B0));         // 0xe843c6a  movaps xmm12,[rbp+0x9B0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F784), xmm0);              // 0xe843c72  movss [rdi+0x415F784],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F85C) = eax_val_3;                  // 0xe843c7a  mov [rdi+0x415F85C],eax
    eax_val_3 = static_cast<uint32_t>(_mm_cvtss_f32(_mm_load_ss(reinterpret_cast<const float*>(r15 + 0x28)))); // 0xe843c80  cvttss2si eax,[r15+0x28]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F804) = eax_val_3;                  // 0xe843c86  mov [rdi+0x415F804],eax
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xC4));             // 0xe843c8c  movss xmm0,[r15+0xC4]
    xmm0 = _mm_mul_ss(xmm0, xmm0);                                              // 0xe843c95  mulss xmm0,xmm0
    xmm0 = _mm_mul_ss(xmm0, _mm_set_ss(data_f(0xEFC13A8)));                     // 0xe843c99  mulss xmm0,[0xEFC13A8]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xA0))); // 0xe843ca1  addss xmm0,[r15+0xA0]
    xmm13 = _mm_div_ss(xmm13, xmm0);                                            // 0xe843caa  divss xmm13,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F808), xmm13);             // 0xe843caf  movss [rdi+0x415F808],xmm13
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xA4));             // 0xe843cb8  movss xmm1,[r15+0xA4]
    xmm1 = _mm_add_ss(xmm1, xmm0);                                              // 0xe843cc1  addss xmm1,xmm0
    xmm1 = _mm_add_ss(xmm1, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x108))); // 0xe843cc5  addss xmm1,[r15+0x108]
    xmm1 = _mm_div_ss(xmm1, xmm0);                                              // 0xe843cce  divss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F80C), xmm1);              // 0xe843cd2  movss [rdi+0x415F80C],xmm1
    uint32_t eax_val_4 = *reinterpret_cast<uint32_t*>(r15 + 0x144);                            // 0xe843cda  mov eax,[r15+0x144]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F814) = eax_val_4;                        // 0xe843ce1  mov [rdi+0x415F814],eax
    eax_val_4 = static_cast<uint32_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x151)); // 0xe843ce7  movzx eax,byte ptr [r15+0x151]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F81C) = eax_val_4;                        // 0xe843cef  mov [rdi+0x415F81C],eax
    eax_val_4 = static_cast<uint32_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x152)); // 0xe843cf5  movzx eax,byte ptr [r15+0x152]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F820) = eax_val_4;                        // 0xe843cfd  mov [rdi+0x415F820],eax
    eax_val_4 = static_cast<uint32_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x153)); // 0xe843d03  movzx eax,byte ptr [r15+0x153]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F824) = eax_val_4;                        // 0xe843d0b  mov [rdi+0x415F824],eax
    eax_val_4 = static_cast<uint32_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x157)); // 0xe843d11  movzx eax,byte ptr [r15+0x157]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F828) = eax_val_4;                        // 0xe843d19  mov [rdi+0x415F828],eax
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x158));            // 0xe843d1f  movss xmm0,[r15+0x158]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F830), xmm0);              // 0xe843d28  movss [rdi+0x415F830],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x16C));            // 0xe843d30  movss xmm0,[r15+0x16C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F834), xmm0);              // 0xe843d39  movss [rdi+0x415F834],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x170));            // 0xe843d41  movss xmm0,[r15+0x170]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F838), xmm0);              // 0xe843d4a  movss [rdi+0x415F838],xmm0
    eax_val_4 = *reinterpret_cast<uint32_t*>(r15 + 0x174);                            // 0xe843d52  mov eax,[r15+0x174]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F83C) = eax_val_4;                        // 0xe843d59  mov [rdi+0x415F83C],eax
    eax_val_4 = static_cast<uint32_t>(*reinterpret_cast<const uint8_t*>(r15 + 0x154)); // 0xe843d5f  movzx eax,byte ptr [r15+0x154]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F860) = eax_val_4;                        // 0xe843d67  mov [rdi+0x415F860],eax
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x138));            // 0xe843d6d  movss xmm0,[r15+0x138]
    xmm0 = _mm_mul_ss(xmm0, xmm14);                                             // 0xe843d76  mulss xmm0,xmm14
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F880), xmm0);              // 0xe843d7b  movss [rdi+0x415F880],xmm0
    xmm14 = _mm_mul_ss(xmm14, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x13C))); // 0xe843d83  mulss xmm14,[r15+0x13C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F884), xmm14);             // 0xe843d8c  movss [rdi+0x415F884],xmm14
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xE8));             // 0xe843d95  movss xmm0,[r15+0xE8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F730), xmm0);              // 0xe843d9e  movss [rdi+0x415F730],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xEC));             // 0xe843da6  movss xmm0,[r15+0xEC]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F734), xmm0);              // 0xe843daf  movss [rdi+0x415F734],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xF0));             // 0xe843db7  movss xmm0,[r15+0xF0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F738), xmm0);              // 0xe843dc0  movss [rdi+0x415F738],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xF4));             // 0xe843dc8  movss xmm0,[r15+0xF4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F73C), xmm0);              // 0xe843dd1  movss [rdi+0x415F73C],xmm0
    // 0xe843dd9  cmp byte ptr [rdi+0x4165E50],0
    if (*reinterpret_cast<const uint8_t*>(rdi + 0x4165E50) != 0) {
        goto loc_e843dea;
    }
    xmm2 = _mm_set_ss(data_f(0xEFC6CF8));                                       // 0xe843de2  movss xmm2,[0xEFC6CF8]

loc_e843dea:
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F888), xmm2);              // 0xe843dea  movss [rdi+0x415F888],xmm2
    xmm6 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xB0));             // 0xe843df2  movss xmm6,[r15+0xB0]
    xmm7 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x40));             // 0xe843dfb  movss xmm7,[r15+0x40]
    xmm7 = _mm_mul_ss(xmm7, xmm6);                                              // 0xe843e01  mulss xmm7,xmm6
    xmm8_sd = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0x38)); // 0xe843e05  movsd xmm8,[r15+0x38]
    xmm8 = _mm_castpd_ps(xmm8_sd);
    xmm0 = xmm6;                                                                // 0xe843e0b  movaps xmm0,xmm6
    xmm0 = _mm_movehl_ps(xmm0, xmm8);                                           // 0xe843e0e  movlhps xmm0,xmm8
    xmm0 = _mm_shuffle_ps(xmm0, xmm8, 0xE2);                                    // 0xe843e12  shufps xmm0,xmm8,0xE2
    xmm8 = xmm6;                                                                // 0xe843e17  movss xmm8,xmm6
    xmm8 = _mm_mul_ps(xmm8, xmm0);                                              // 0xe843e1c  mulps xmm8,xmm0
    xmm9_sd = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0x44)); // 0xe843e20  movsd xmm9,[r15+0x44]
    xmm9 = _mm_castpd_ps(xmm9_sd);
    xmm0 = xmm6;                                                                // 0xe843e26  movaps xmm0,xmm6
    xmm0 = _mm_movehl_ps(xmm0, xmm9);                                           // 0xe843e29  movlhps xmm0,xmm9
    xmm0 = _mm_shuffle_ps(xmm0, xmm9, 0xE2);                                    // 0xe843e2d  shufps xmm0,xmm9,0xE2
    xmm9 = xmm6;                                                                // 0xe843e32  movss xmm9,xmm6
    xmm9 = _mm_mul_ps(xmm9, xmm0);                                              // 0xe843e37  mulps xmm9,xmm0
    xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x4C))); // 0xe843e3b  mulss xmm6,[r15+0x4C]
    // 0xe843e41  cmp byte ptr [r15+0x2C],1
    xmm11 = _mm_load_ps(reinterpret_cast<const float*>(&s.slot_0x990));         // 0xe843e46  movaps xmm11,[rbp+0x990]
    if (*reinterpret_cast<const uint8_t*>(r15 + 0x2C) != 1) {
        goto loc_e843ea5;
    }
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x50));             // 0xe843e50  movss xmm0,[r15+0x50]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F620), xmm0);              // 0xe843e56  movss [rdi+0x415F620],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x54));             // 0xe843e5e  movss xmm0,[r15+0x54]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F624), xmm0);              // 0xe843e64  movss [rdi+0x415F624],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x58));             // 0xe843e6c  movss xmm0,[r15+0x58]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F628), xmm0);              // 0xe843e72  movss [rdi+0x415F628],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x5C));             // 0xe843e7a  movss xmm0,[r15+0x5C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F630), xmm0);              // 0xe843e80  movss [rdi+0x415F630],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x60));             // 0xe843e88  movss xmm0,[r15+0x60]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F634), xmm0);              // 0xe843e8e  movss [rdi+0x415F634],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x64));             // 0xe843e96  movss xmm0,[r15+0x64]
    rax = r15 + 0xAC;                                                           // 0xe843e9c  lea rax,[r15+0xAC]
    goto loc_e843ec7;                                                           // 0xe843ea3  jmp short 0xE843EC7

loc_e843ea5:
    rax = r15 + 0xA8;                                                           // 0xe843ea5  lea rax,[r15+0xA8]
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F620), xmm8);             // 0xe843eac  movlps [rdi+0x415F620],xmm8
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F628), xmm7);              // 0xe843eb4  movss [rdi+0x415F628],xmm7
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F630), xmm9);             // 0xe843ebc  movlps [rdi+0x415F630],xmm9
    xmm0 = xmm6;                                                                // 0xe843ec4  movaps xmm0,xmm6

loc_e843ec7:
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F638), xmm0);              // 0xe843ec7  movss [rdi+0x415F638],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rax));                    // 0xe843ecf  movss xmm0,[rax]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F62C), xmm0);              // 0xe843ed3  movss [rdi+0x415F62C],xmm0
    rcx = rdi + 0x415F650;                                                      // 0xe843edb  lea rcx,[rdi+0x415F650]
    r8 = 0x50u;                                                                 // 0xe843ee2  mov r8d,0x50
    rdx = 0;                                                                    // 0xe843ee8  xor edx,edx
    sub_ebce430(reinterpret_cast<void*>(rcx), 0, reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9)); // 0xe843eea  call 0xEBCE430
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x50));             // 0xe843eef  movss xmm0,[r15+0x50]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x5C))); // 0xe843ef5  addss xmm0,[r15+0x5C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F650), xmm0);              // 0xe843efb  movss [rdi+0x415F650],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x54));             // 0xe843f03  movss xmm0,[r15+0x54]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x60))); // 0xe843f09  addss xmm0,[r15+0x60]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F654), xmm0);              // 0xe843f0f  movss [rdi+0x415F654],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x58));             // 0xe843f17  movss xmm0,[r15+0x58]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x64))); // 0xe843f1d  addss xmm0,[r15+0x64]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F658), xmm0);              // 0xe843f23  movss [rdi+0x415F658],xmm0
    xmm8 = _mm_add_ps(xmm8, xmm9);                                              // 0xe843f2b  addps xmm8,xmm9
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F670), xmm8);             // 0xe843f2f  movlps [rdi+0x415F670],xmm8
    xmm7 = _mm_add_ss(xmm7, xmm6);                                              // 0xe843f37  addss xmm7,xmm6
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F678), xmm7);              // 0xe843f3b  movss [rdi+0x415F678],xmm7
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x68));             // 0xe843f43  movss xmm0,[r15+0x68]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x74))); // 0xe843f49  addss xmm0,[r15+0x74]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F680), xmm0);              // 0xe843f4f  movss [rdi+0x415F680],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x6C));             // 0xe843f57  movss xmm0,[r15+0x6C]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x78))); // 0xe843f5d  addss xmm0,[r15+0x78]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F684), xmm0);              // 0xe843f63  movss [rdi+0x415F684],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x70));             // 0xe843f6b  movss xmm0,[r15+0x70]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x7C))); // 0xe843f71  addss xmm0,[r15+0x7C]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F688), xmm0);              // 0xe843f77  movss [rdi+0x415F688],xmm0
    __m128d xmm0_sd = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xEFD3400)); // 0xe843f7f  movsd xmm0,[0xEFD3400]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F690), xmm0_sd);             // 0xe843f87  movsd [rdi+0x415F690],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F698) = 0x3F800000u;                // 0xe843f8f  mov dword ptr [rdi+0x415F698],0x3F800000
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1B8));            // 0xe843f99  movss xmm0,[r15+0x1B8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F840), xmm0);              // 0xe843fa2  movss [rdi+0x415F840],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1BC));            // 0xe843faa  movss xmm0,[r15+0x1BC]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F844), xmm0);              // 0xe843fb3  movss [rdi+0x415F844],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1C0));            // 0xe843fbb  movss xmm0,[r15+0x1C0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F848), xmm0);              // 0xe843fc4  movss [rdi+0x415F848],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1C4));            // 0xe843fcc  movss xmm0,[r15+0x1C4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F84C), xmm0);              // 0xe843fd5  movss [rdi+0x415F84C],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1C8));            // 0xe843fdd  movss xmm0,[r15+0x1C8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F850), xmm0);              // 0xe843fe6  movss [rdi+0x415F850],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x1CC));            // 0xe843fee  movss xmm0,[r15+0x1CC]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F854), xmm0);              // 0xe843ff7  movss [rdi+0x415F854],xmm0
    xmm0_sd_1 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF4EE8F0)); // 0xe843fff  movsd xmm0,[0xF4EE8F0]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F5C0), xmm0_sd_1);             // 0xe844007  movsd [rdi+0x415F5C0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5C8) = 0x42800000u;                // 0xe84400f  mov dword ptr [rdi+0x415F5C8],0x42800000
    xmm0_sd_2 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF4EE900)); // 0xe844019  movsd xmm0,[0xF4EE900]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F5D0), xmm0_sd_2);             // 0xe844021  movsd [rdi+0x415F5D0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5D8) = 0x3C800000u;                // 0xe844029  mov dword ptr [rdi+0x415F5D8],0x3C800000
    xmm0_sd_3 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF4EE910)); // 0xe844033  movsd xmm0,[0xF4EE910]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F5E0), xmm0_sd_3);             // 0xe84403b  movsd [rdi+0x415F5E0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5E8) = 0x42000000u;                // 0xe844043  mov dword ptr [rdi+0x415F5E8],0x42000000
    xmm0_sd_4 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF4EE920)); // 0xe84404d  movsd xmm0,[0xF4EE920]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F5F0), xmm0_sd_4);             // 0xe844055  movsd [rdi+0x415F5F0],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5F8) = 0x3D000000u;                // 0xe84405d  mov dword ptr [rdi+0x415F5F8],0x3D000000
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xF4EE930)); // 0xe844067  movaps xmm0,[0xF4EE930]
    _mm_storeu_ps(reinterpret_cast<float*>(rdi + 0x415F768), xmm0);             // 0xe84406e  movups [rdi+0x415F768],xmm0
    eax_val_3 = *reinterpret_cast<uint32_t*>(r15 + 0x30);                             // 0xe844075  mov eax,[r15+0x30]
    // 0xe844079  cmp eax,2
    if (eax_val_3 == 2) {
        goto loc_e8440e8;
    }
    // 0xe84407e  cmp eax,1
    xmm8 = _mm_load_ps(reinterpret_cast<const float*>(&s.slot_0x970));          // 0xe844081  movaps xmm8,[rbp+0x970]
    if (eax_val_3 != 1) {
        goto loc_e8441ea;
    }

loc_e84408f:
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xD0));             // 0xe84408f  movss xmm0,[r15+0xD0]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F600), xmm0);              // 0xe844098  movss [rdi+0x415F600],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xD4));             // 0xe8440a0  movss xmm0,[r15+0xD4]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F604), xmm0);              // 0xe8440a9  movss [rdi+0x415F604],xmm0
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xD8));             // 0xe8440b1  movss xmm0,[r15+0xD8]
    xmm1 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xEFD32F0)); // 0xe8440ba  movaps xmm1,[0xEFD32F0]
    xmm1 = xmm0;                                                                // 0xe8440c1  movss xmm1,xmm0
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F608), xmm1);             // 0xe8440c5  movlps [rdi+0x415F608],xmm1
    *reinterpret_cast<uint32_t*>(rdi + 0x415F71C) = 1;                          // 0xe8440cc  mov dword ptr [rdi+0x415F71C],1
    xmm0 = _mm_set_ss(data_f(0xF2469B0));                                       // 0xe8440d6  movss xmm0,[0xF2469B0]
    eax_val_3 = 1;                                                                    // 0xe8440de  mov eax,1
    goto loc_e844198;                                                           // 0xe8440e3  jmp 0xE844198

loc_e8440e8:
    *reinterpret_cast<uint32_t*>(rdi + 0x415F7C8) = 0;                          // 0xe8440e8  mov dword ptr [rdi+0x415F7C8],0
    xmm0 = _mm_set_ss(data_f(0xF246F60));                                       // 0xe8440f2  movss xmm0,[0xF246F60]
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xD0));             // 0xe8440fa  movss xmm1,[r15+0xD0]
    xmm1 = _mm_mul_ss(xmm1, xmm0);                                              // 0xe844103  mulss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F600), xmm1);              // 0xe844107  movss [rdi+0x415F600],xmm1
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xD4));             // 0xe84410f  movss xmm1,[r15+0xD4]
    xmm1 = _mm_mul_ss(xmm1, xmm0);                                              // 0xe844118  mulss xmm1,xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F604), xmm1);              // 0xe84411c  movss [rdi+0x415F604],xmm1
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(r15 + 0xD8))); // 0xe844124  mulss xmm0,[r15+0xD8]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F608), xmm0);              // 0xe84412d  movss [rdi+0x415F608],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F60C) = 0;                          // 0xe844135  mov dword ptr [rdi+0x415F60C],0
    xmm0_sd_5 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF4EE940)); // 0xe84413f  movsd xmm0,[0xF4EE940]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F710), xmm0_sd_5);             // 0xe844147  movsd [rdi+0x415F710],xmm0
    rax = 0x43B602214ull;                                                       // 0xe84414f  mov rax,0x43B602214
    *reinterpret_cast<uintptr_t*>(rdi + 0x415F718) = rax;                       // 0xe844159  mov [rdi+0x415F718],rax
    xmm0_sd_6 = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + 0xF4EE950)); // 0xe844160  movsd xmm0,[0xF4EE950]
    _mm_store_sd(reinterpret_cast<double*>(rdi + 0x415F720), xmm0_sd_6);             // 0xe844168  movsd [rdi+0x415F720],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F728) = 0x3A156C0Du;                // 0xe844170  mov dword ptr [rdi+0x415F728],0x3A156C0D
    eax_val_3 = 0;                                                                    // 0xe84417a  xor eax,eax
    rcx = *reinterpret_cast<uintptr_t*>(&s.slot_0x9C8);                         // 0xe84417c  mov rcx,[rbp+0x9C8]
    // 0xe844183  cmp word ptr [rcx+0x18],0xFFFF
    if (*reinterpret_cast<const uint16_t*>(rcx + 0x18) != 0xFFFF) {
        eax_val_3 = 1;                                                                // 0xe844188  setne al
    }
    eax_val_3 = eax_val_3 + 1;                                                              // 0xe84418b  inc eax
    xmm0 = _mm_setzero_ps();                                                    // 0xe84418d  xorps xmm0,xmm0
    xmm8 = _mm_load_ps(reinterpret_cast<const float*>(&s.slot_0x970));          // 0xe844190  movaps xmm8,[rbp+0x970]

loc_e844198:
    rcx = rdi + 0x415F840;                                                      // 0xe844198  lea rcx,[rdi+0x415F840]
    *reinterpret_cast<uint32_t*>(rdi + 0x415F72C) = eax_val_3;                        // 0xe84419f  mov [rdi+0x415F72C],eax
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F610), xmm0);              // 0xe8441a5  movss [rdi+0x415F610],xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F614), xmm0);              // 0xe8441ad  movss [rdi+0x415F614],xmm0
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F618), xmm0);              // 0xe8441b5  movss [rdi+0x415F618],xmm0
    xmm0 = _mm_setzero_ps();                                                    // 0xe8441bd  xorps xmm0,xmm0
    _mm_store_ps(reinterpret_cast<float*>(rcx), xmm0);                          // 0xe8441c0  movaps [rcx],xmm0
    *reinterpret_cast<uintptr_t*>(rcx + 0x10) = 0;                              // 0xe8441c3  mov qword ptr [rcx+0x10],0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F5AC) = 0xBF800000u;                // 0xe8441cb  mov dword ptr [rdi+0x415F5AC],0xBF800000
    *reinterpret_cast<uintptr_t*>(rdi + 0x415F580) = 0;                         // 0xe8441d5  mov qword ptr [rdi+0x415F580],0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F588) = 0;                          // 0xe8441e0  mov dword ptr [rdi+0x415F588],0

loc_e8441ea:
    // 0xe8441ea  cmp byte ptr [r15+0x2D],1
    if (*reinterpret_cast<const uint8_t*>(r15 + 0x2D) != 1) {
        goto loc_e844213;
    }
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(native::imageBase() + 0xF4EE960)); // 0xe8441f1  movaps xmm0,[0xF4EE960]
    _mm_store_ps(reinterpret_cast<float*>(rdi + 0x415F600), xmm0);              // 0xe8441f8  movaps [rdi+0x415F600],xmm0
    *reinterpret_cast<uint32_t*>(rdi + 0x415F71C) = 1;                          // 0xe8441ff  mov dword ptr [rdi+0x415F71C],1
    *reinterpret_cast<uint32_t*>(rdi + 0x415F72C) = 1;                          // 0xe844209  mov dword ptr [rdi+0x415F72C],1

loc_e844213:
    xmm0_sd = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0x415F620));       // 0xe844213  movsd xmm0,[rdi+0x415F620]
    xmm1_sd = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0x415F630));       // 0xe84421b  movsd xmm1,[rdi+0x415F630]
    xmm1 = _mm_add_ps(_mm_castpd_ps(xmm1_sd), _mm_castpd_ps(xmm0_sd));                                              // 0xe844223  addps xmm1,xmm0
    _mm_storel_pi(reinterpret_cast<__m64*>(rdi + 0x415F640), xmm1);             // 0xe844226  movlps [rdi+0x415F640],xmm1
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F628));        // 0xe84422d  movss xmm0,[rdi+0x415F628]
    xmm0 = _mm_add_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F638))); // 0xe844235  addss xmm0,[rdi+0x415F638]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F648), xmm0);              // 0xe84423d  movss [rdi+0x415F648],xmm0
    // 0xe844245  cmp byte ptr [r15+0x110],1
    if (*reinterpret_cast<const uint8_t*>(r15 + 0x110) != 1) {
        goto loc_e844260;
    }
    xmm0 = _mm_load_ss(reinterpret_cast<const float*>(r15 + 0x114));            // 0xe84424f  movss xmm0,[r15+0x114]
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x415F61C), xmm0);              // 0xe844258  movss [rdi+0x415F61C],xmm0

loc_e844260:
    xmm7 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F610));        // 0xe844260  movss xmm7,[rdi+0x415F610]
    xmm7 = _mm_add_ss(xmm7, _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F614))); // 0xe844268  addss xmm7,[rdi+0x415F614]
    xmm7 = _mm_add_ss(xmm7, _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F618))); // 0xe844270  addss xmm7,[rdi+0x415F618]
    xmm7 = _mm_mul_ss(xmm7, _mm_set_ss(data_f(0xF2F04C8)));                     // 0xe844278  mulss xmm7,[0xF2F04C8]
    xmm0 = _mm_set_ss(data_f(0x12BB4AD0));                                      // 0xe844280  movss xmm0,[0x12BB4AD0]
    xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x415F5A0))); // 0xe844288  mulss xmm0,[rdi+0x415F5A0]
    xmm0_sd = _mm_load_sd(reinterpret_cast<const double*>(rdi + 0x415F5A4));       // 0xe844290  movsd xmm1,[rdi+0x415F5A4]
    xmm2 = _mm_set_ss(data_f(0x12BB4AD8));                                      // 0xe844298  movss xmm2,[0x12BB4AD8]
    xmm3 = _mm_set_ss(data_f(0x12BB4AD4));                                      // 0xe8442a0  movss xmm3,[0x12BB4AD4]
    xmm3 = _mm_unpacklo_ps(xmm3, xmm2);                                         // 0xe8442a8  unpcklps xmm3,xmm2
    xmm3 = _mm_mul_ps(xmm3, _mm_castpd_ps(xmm0_sd));                                              // 0xe8442ab  mulps xmm3,xmm1
    xmm0 = _mm_add_ss(xmm0, xmm3);                                              // 0xe8442ae  addss xmm0,xmm3
    xmm3 = _mm_shuffle_ps(xmm3, xmm3, 0x55);                                    // 0xe8442b2  shufps xmm3,xmm3,0x55
    xmm3 = _mm_add_ss(xmm3, xmm0);                                              // 0xe8442b6  addss xmm3,xmm0
    xmm3 = _mm_div_ss(xmm3, _mm_set_ss(data_f(0xF4EE970)));                     // 0xe8442ba  divss xmm3,[0xF4EE970]
    xmm3 = _mm_add_ss(xmm3, _mm_set_ss(data_f(0xF4EE974)));                     // 0xe8442c2  addss xmm3,[0xF4EE974]
    xmm6 = _mm_set_ss(data_f(0xEEC8060));                                       // 0xe8442ca  movss xmm6,[0xEEC8060]
    xmm3 = _mm_min_ss(xmm3, xmm6);                                              // 0xe8442d2  minss xmm3,xmm6
    xmm0 = _mm_setzero_ps();                                                    // 0xe8442d6  xorps xmm0,xmm0
    xmm3 = _mm_max_ss(xmm3, xmm0);                                              // 0xe8442d9  maxss xmm3,xmm0
    xmm0 = xmm7;                                                                // 0xe8442dd  movaps xmm0,xmm7
    xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(data_f(0x12BB4ADC)));                    // 0xe8442e0  subss xmm0,[0x12BB4ADC]
    xmm0 = _mm_and_ps(xmm0, _mm_set_ss(data_f(0xEEE7C10)));                     // 0xe8442e8  andps xmm0,[0xEEE7C10]
    xmm0 = _mm_mul_ss(xmm0, _mm_set_ss(data_f(0xEFD3348)));                     // 0xe8442ef  mulss xmm0,[0xEFD3348]
    xmm0 = _mm_add_ss(xmm0, xmm3);                                              // 0xe8442f7  addss xmm0,xmm3
    xmm0 = _mm_min_ss(xmm0, xmm6);                                              // 0xe8442fb  minss xmm0,xmm6
    *reinterpret_cast<uint8_t*>(rdi + 0x4165E50) = 0;                           // 0xe8442ff  mov byte ptr [rdi+0x4165E50],0
    xmm1 = _mm_load_ss(reinterpret_cast<const float*>(rdi + 0x4165E48));        // 0xe844306  movss xmm1,[rdi+0x4165E48]
    // 0xe84430e  ucomiss xmm0,xmm1
    if (_mm_cvtss_f32(xmm0) <= _mm_cvtss_f32(xmm1) || unordered(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1))) {
        goto loc_e8443b7;
    }
    _mm_store_ss(reinterpret_cast<float*>(rdi + 0x4165E48), xmm0);              // 0xe844317  movss [rdi+0x4165E48],xmm0
    // 0xe84431f  ucomiss xmm0,[0xEEC8060]
    if (_mm_cvtss_f32(xmm0) != _mm_cvtss_f32(_mm_set_ss(data_f(0xEEC8060)))) {
        goto loc_e8443cb;
    }
    // 0xe84432c  jp 0xE8443CB
    if (_isnan(_mm_cvtss_f32(xmm0)) || _isnan(_mm_cvtss_f32(_mm_set_ss(data_f(0xEEC8060))))) {
        goto loc_e8443cb;
    }
    eax_val_3 = 0;                                                                    // 0xe844332  xor eax,eax
    // 0xe844334  nop [rax+rax]

loc_e8443b7:
loc_e8443cb:
    // ---- Register writeback ----
    s.rax = rax;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdx = rdx;
    s.rsi = rsi;
    s.rdi = rdi;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rbp = rbp;
} // chunk_e8403d0_c02
} // namespace d3d12
} // namespace native
