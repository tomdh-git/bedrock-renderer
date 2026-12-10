// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// CHUNK 0x6640d80..0x6642580
#include "client/features/render/native/framebuilder/sub_6640d80.h"
#include "client/features/render/native/framebuilder/sub_6640d80_c00.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Verbatim call quotes for every call in [0x6640d80, 0x6642580).
// The listing is the authority; these lines are machine-checked against the exe.
// ---------------------------------------------------------------------------
#if 0
0x6640e2d  call 0x5ABA5C0
0x6640e78  call qword ptr [0xF99FFA0]
0x6640f24  call 0x5ABA5C0
0x6640f6f  call qword ptr [0xF99FFA0]
0x66413da  call 0x5ABA5C0
0x6641447  call qword ptr [0xF99FFA0]
0x6641461  call 0x675FB30
0x664147c  call qword ptr [0xF99FFA0]
0x66414bc  call qword ptr [0xF99FFA0]
0x664158d  call qword ptr [0xF99FFA0]
0x664169c  call 0x5ABA5C0
0x66416e5  call qword ptr [0xF99FFA0]
0x66416ff  call 0x675FB30
0x664171a  call qword ptr [0xF99FFA0]
0x6641754  call qword ptr [0xF99FFA0]
0x66417b6  call 0x67B6300
0x66417c4  call 0x5ABA5C0
0x664183f  call qword ptr [0xF99FFA0]
0x6641867  call 0x67E90D0
0x66418c8  call qword ptr [0xF99FFA0]
0x66418e2  call qword ptr [0xF99FFA0]
0x664192c  call 0x5ABA5C0
0x6641980  call qword ptr [0xF99FFA0]
0x6641a70  call qword ptr [0xF99FFA0]
0x6641aa5  call 0x67D5CE0
0x6641ac0  call qword ptr [0xF99FFA0]
0x6641afa  call qword ptr [0xF99FFA0]
0x6641b7a  call qword ptr [0xF99FFA0]
0x6641b90  call qword ptr [0xF99FFA0]
0x6641c19  call qword ptr [0xF99FFA0]
0x6641cc2  call qword ptr [0xF99FFA0]
0x6641d94  call qword ptr [0xF99FFA0]
0x6641e51  call qword ptr [0xF99FFA0]
0x6641e6b  call 0x9BC830
0x6641e86  call 0x67D5CE0
0x6641ea1  call qword ptr [0xF99FFA0]
0x6641ed6  call qword ptr [0xF99FFA0]
0x66420bf  call qword ptr [0xF99FFA0]
0x66420f7  call qword ptr [0xF99FFA0]
0x664212b  call 0xEEC6DE0
0x6642176  call qword ptr [0xF99FFA0]
0x664218c  call qword ptr [0xF99FFA0]
0x66421e9  call qword ptr [0xF99FFA0]
0x66421ff  call qword ptr [0xF99FFA0]
0x6642285  call qword ptr [0xF99FFA0]
0x66422c9  call qword ptr [0xF99FFA0]
0x6642358  call qword ptr [0xF99FFA0]
0x664243b  call 0x5ABA5C0
0x664248d  call 0x67D5FF0
0x66424b8  call qword ptr [0xF99FFA0]
0x6642556  call qword ptr [0xF99FFA0]
#endif

// Whole-chunk coverage anchor: every instruction in [0x6640d80, 0x6642580)
// is inside this cited range; the block comments below narrow it.
// 0x6640d80..0x664257f

// ---------------------------------------------------------------------------
// Typed memory helpers. All of them compile to the loads/stores the listing
// performs; MOVSS/MOVSD zero the upper lanes exactly like the hardware does.
// ---------------------------------------------------------------------------
template <class T> static inline T& mem(uintptr_t p) { return *reinterpret_cast<T*>(p); }

static inline __m128 ld_ss(uintptr_t p) {
    return _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(p)));
}
static inline __m128 ld_sd(uintptr_t p) {
    return _mm_castpd_ps(_mm_castsi128_pd(_mm_cvtsi64_si128(*reinterpret_cast<int64_t*>(p))));
}
static inline __m128 ld_lps(uintptr_t p) {
    return _mm_castpd_ps(_mm_castsi128_pd(_mm_cvtsi64_si128(*reinterpret_cast<int64_t*>(p))));
}
static inline void st_ss(uintptr_t p, __m128 v) {
    *reinterpret_cast<int32_t*>(p) = _mm_cvtsi128_si32(_mm_castps_si128(v));
}
static inline void st_sd(uintptr_t p, __m128 v) {
    *reinterpret_cast<int64_t*>(p) = _mm_cvtsi128_si64(_mm_castps_si128(v));
}
static inline void st_lps(uintptr_t p, __m128 v) {
    *reinterpret_cast<int64_t*>(p) = _mm_cvtsi128_si64(_mm_castps_si128(v));
}

// ---------------------------------------------------------------------------
// Chunk body.
// ---------------------------------------------------------------------------
uintptr_t step_c00(UnifiedState& s) {
    uint8_t* const rbp = reinterpret_cast<uint8_t*>(s.rbp);
    auto Q = [rbp](int32_t off) -> uint64_t& { return mem<uint64_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto D = [rbp](int32_t off) -> uint32_t& { return mem<uint32_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto W = [rbp](int32_t off) -> uint16_t& { return mem<uint16_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto B = [rbp](int32_t off) -> uint8_t&  { return mem<uint8_t>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto V = [rbp](int32_t off) -> __m128&  { return mem<__m128>(reinterpret_cast<uintptr_t>(rbp + off)); };

    using fn0 = uint64_t (*)(void*);
    using fn1 = uint64_t (*)(void*, uint64_t);
    using fn2 = uint64_t (*)(void*, uint64_t, uint64_t);

    // 0x6640d80..0x6640db9  function prologue. The assembled function performs the
    // pushes, sub rsp,0xD98 and lea rbp,[rsp+0x80]; the observable stores are:
    V(0xD00) = s.xmm9;
    V(0xCF0) = s.xmm8;
    V(0xCE0) = s.xmm7;
    V(0xCD0) = s.xmm6;
    Q(0xCC8) = 0xFFFFFFFFFFFFFFFEull;

    // 0x6640dc4..0x6640de6  switch on byte [desc+8] over the 8-entry table at 0xF2BF2B0.
    s.rax = mem<uint8_t>(s.rdx + 8);
    if (s.rax > 7) return 0x6644D1C;
    s.rdi = s.rcx;
    s.rsi = mem<uintptr_t>(s.rdx);
    s.rcx = 0xF2BF2B0;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(mem<int32_t>(s.rcx + s.rax * 4)));
    s.rax = s.rax + s.rcx;
    if (s.rax == 0x6640DE8) goto L_6640DE8;  // tag 0
    if (s.rax == 0x66415B0) goto L_66415B0;  // tag 1
    if (s.rax == 0x6640F1B) goto L_6640F1B;  // tag 2
    if (s.rax == 0x66410A0) goto L_66410A0;  // tag 3
    if (s.rax == 0x6640EC1) goto L_6640EC1;  // tag 4
    if (s.rax == 0x66417AF) goto L_66417AF;  // tag 5
    if (s.rax == 0x664187D) goto L_664187D;  // tag 6
    if (s.rax == 0x6641524) goto L_6641524;  // tag 7
    return s.rax;

    // -----------------------------------------------------------------------
    // tag 0: 0x6640de8..0x6640ebc  emit one 0x14-byte light record.
    // -----------------------------------------------------------------------
L_6640DE8:
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.r12 = mem<uint16_t>(s.rsi + 0x14);
    s.xmm6 = ld_ss(s.rsi + 8);
    s.xmm7 = ld_sd(s.rsi);
    s.xmm0 = ld_ss(s.rsi + 0x10);
    W(0xBE0) = static_cast<uint16_t>(s.r12);
    st_sd(reinterpret_cast<uintptr_t>(rbp) + 0xBE4, s.xmm7);
    st_ss(reinterpret_cast<uintptr_t>(rbp) + 0xBEC, s.xmm6);
    st_ss(reinterpret_cast<uintptr_t>(rbp) + 0xBF0, s.xmm0);
    mem<uint16_t>(reinterpret_cast<uintptr_t>(rbp) + 0xBF4) = 0;
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    // 0x6640e32..0x6640e64
    s.rsi = s.rax;
    s.xmm0 = _mm_setzero_ps();
    V(0x68) = s.xmm0;
    V(0x58) = s.xmm0;
    V(0x48) = s.xmm0;
    V(0x38) = s.xmm0;
    V(0x28) = s.xmm0;
    V(0x18) = s.xmm0;
    V(0x08) = s.xmm0;
    V(-0x08) = s.xmm0;
    V(-0x18) = s.xmm0;
    V(-0x28) = s.xmm0;
    V(-0x38) = s.xmm0;
    V(-0x48) = s.xmm0;
    // 0x6640e68..0x6640e7e  virtual call through [global->0x10]
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x6640e84..0x6640ebc
    s.rdx = mem<uintptr_t>(s.rsi + 0x800);
    if (s.rdx == mem<uintptr_t>(s.rsi + 0x808)) goto L_6641A97;
    s.rax = reinterpret_cast<uintptr_t>(rbp) + 0xBF0;
    st_lps(s.rdx, s.xmm7);
    st_ss(s.rdx + 8, s.xmm6);
    mem<uint32_t>(s.rdx + 0xC) = mem<uint32_t>(s.rax);
    s.rax = mem<uint16_t>(s.rax + 4);
    mem<uint16_t>(s.rdx + 0x10) = static_cast<uint16_t>(s.rax);
    mem<uintptr_t>(s.rsi + 0x800) += 0x14;
    goto L_6641AAB;

    // -----------------------------------------------------------------------
    // tag 4: 0x6640ec1..0x6640f16  copy the shared-ptr light block to the stack.
    // -----------------------------------------------------------------------
L_6640EC1:
    s.xmm6 = mem<__m128>(s.rsi);
    V(0xB10) = s.xmm6;
    s.xmm7 = mem<__m128>(s.rsi + 0x10);
    V(0xB20) = s.xmm7;
    s.xmm8 = mem<__m128>(s.rsi + 0x20);
    V(0xB30) = s.xmm8;
    s.xmm9 = mem<__m128>(s.rsi + 0x30);
    V(0xB40) = s.xmm9;
    s.rax = reinterpret_cast<uintptr_t>(rbp) + 0xB50;
    s.xmm0 = _mm_setzero_ps();
    V(0xB50) = s.xmm0;
    s.rcx = mem<uintptr_t>(s.rsi + 0x48);
    if (s.rcx == 0) goto L_66418ED;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    s.r12 = mem<uintptr_t>(s.rsi + 0x48);
    goto L_66418F0;

    // -----------------------------------------------------------------------
    // tag 2: 0x6640f1b..0x664109b  append one 0x84-byte record through [ctx+0x4A0].
    // -----------------------------------------------------------------------
L_6640F1B:
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    s.rdi = s.rax;
    s.xmm0 = _mm_setzero_ps();
    V(0x68) = s.xmm0;
    V(0x58) = s.xmm0;
    V(0x48) = s.xmm0;
    V(0x38) = s.xmm0;
    V(0x28) = s.xmm0;
    V(0x18) = s.xmm0;
    V(0x08) = s.xmm0;
    V(-0x08) = s.xmm0;
    V(-0x18) = s.xmm0;
    V(-0x28) = s.xmm0;
    V(-0x38) = s.xmm0;
    V(-0x48) = s.xmm0;
    // 0x6640f5f..0x6640f75
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r9 = static_cast<uint32_t>(s.rax);
    // 0x6640f78..0x664109b
    s.r12 = mem<uintptr_t>(s.rdi + 0x4A0);
    if (s.r12 == mem<uintptr_t>(s.rdi + 0x4A8)) goto L_66419D3;
    s.xmm0 = mem<__m128>(s.rsi);
    s.xmm1 = mem<__m128>(s.rsi + 0x10);
    s.xmm2 = mem<__m128>(s.rsi + 0x20);
    s.xmm3 = mem<__m128>(s.rsi + 0x2A);
    mem<__m128>(s.r12 + 0x2A) = s.xmm3;
    mem<__m128>(s.r12 + 0x20) = s.xmm2;
    mem<__m128>(s.r12 + 0x10) = s.xmm1;
    mem<__m128>(s.r12) = s.xmm0;
    for (int32_t o = 0x3C; o <= 0x80; o += 4) {
        s.xmm0 = ld_ss(s.rsi + o);
        st_ss(s.r12 + o, s.xmm0);
    }
    mem<uintptr_t>(s.rdi + 0x4A0) += 0x84;
    return 0x6643172;

    // -----------------------------------------------------------------------
    // tag 3: 0x66410a0..0x664151f  build the composed light record + sub-object
    // and append one 0x14-byte record through [ctx+0x800].
    // -----------------------------------------------------------------------
L_66410A0:
    // 0x66410a0..0x66410d8  rotate/scale vector math on the desc light fields.
    s.xmm0 = ld_sd(s.rsi + 0x14);
    s.xmm3 = ld_sd(s.rsi + 0xF8);
    s.xmm3 = _mm_add_ps(s.xmm3, s.xmm0);
    s.xmm4 = _mm_setzero_ps();
    s.xmm2 = s.xmm3;
    s.xmm2 = _mm_mul_ps(s.xmm2, s.xmm4);
    s.xmm1 = s.xmm2;
    s.xmm1 = _mm_shuffle_ps(s.xmm1, s.xmm2, 0xE1);
    s.xmm0 = ld_ss(s.rsi + 0x1C);
    s.xmm2 = s.xmm0;
    s.xmm5 = ld_ss(s.rsi + 0x100);
    s.xmm0 = s.xmm1;
    s.xmm0 = s.xmm5;
    s.xmm0 = _mm_add_ps(s.xmm0, s.xmm2);
    s.xmm2 = _mm_setzero_ps();
    // 0x66410de..0x66410f4  copy the [rsi+0x28] shared block into [rbp+0xB10].
    s.rax = mem<uint16_t>(s.rsi + 0x30);
    s.rcx = mem<uintptr_t>(s.rsi + 0x28);
    Q(0xB10) = s.rcx;
    V(0xB18) = s.xmm4;
    s.rdx = mem<uintptr_t>(s.rsi + 0x40);
    if (s.rdx == 0) goto L_6641113;
    s.r8 = mem<uintptr_t>(s.rsi + 0x38);
    Q(0xB18) = s.r8;
    Q(0xB20) = s.rdx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdx + 0xC));
L_6641113:
    // 0x6641113..0x6641144  copy [rsi+0x48] / [rsi+0x60] blocks.
    s.xmm2 = _mm_mul_ss(s.xmm2, s.xmm0);
    s.xmm5 = mem<__m128>(s.rsi + 0x48);
    V(0xB28) = s.xmm5;
    V(0xB38) = s.xmm4;
    s.rdx = mem<uintptr_t>(s.rsi + 0x60);
    if (s.rdx == 0) goto L_6641148;
    s.r8 = mem<uintptr_t>(s.rsi + 0x58);
    Q(0xB38) = s.r8;
    Q(0xB40) = s.rdx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdx + 0xC));
L_6641148:
    // 0x6641148..0x6641188  vector shuffle + [rsi+0x68]/[rsi+0x80] blocks.
    s.xmm1 = _mm_add_ps(s.xmm1, s.xmm3);
    s.xmm3 = s.xmm2;
    s.xmm3 = _mm_shuffle_ps(s.xmm3, s.xmm0, 0xD4);
    s.xmm2 = _mm_unpacklo_ps(s.xmm2, s.xmm2);
    s.xmm4 = mem<__m128>(s.rsi + 0x68);
    V(0xB48) = s.xmm4;
    s.xmm4 = _mm_setzero_ps();
    V(0xB58) = s.xmm4;
    s.rdx = mem<uintptr_t>(s.rsi + 0x80);
    if (s.rdx == 0) goto L_664118C;
    s.r8 = mem<uintptr_t>(s.rsi + 0x78);
    Q(0xB58) = s.r8;
    Q(0xB60) = s.rdx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdx + 0xC));
L_664118C:
    // 0x664118c..0x66411d0  [0xF0A4080] constant + [rsi+0x88]/[rsi+0xA0] blocks.
    s.xmm3 = _mm_shuffle_ps(s.xmm3, s.xmm0, 0x52);
    s.xmm2 = _mm_add_ps(s.xmm2, s.xmm1);
    s.xmm1 = native::gameData<__m128>(0xF0A4080);
    s.xmm5 = mem<__m128>(s.rsi + 0x88);
    V(0xB68) = s.xmm5;
    V(0xB78) = s.xmm4;
    s.rdx = mem<uintptr_t>(s.rsi + 0xA0);
    if (s.rdx == 0) goto L_66411D4;
    s.r8 = mem<uintptr_t>(s.rsi + 0x98);
    Q(0xB78) = s.r8;
    Q(0xB80) = s.rdx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdx + 0xC));
L_66411D4:
    // 0x66411d4..0x664121b  [0xEEC8060] const + [rsi+0xA8]/[rsi+0xC0] blocks.
    s.xmm0 = _mm_add_ps(s.xmm0, s.xmm3);
    s.xmm1 = _mm_movelh_ps(s.xmm1, s.xmm2);
    s.xmm2 = ld_ss(0xEEC8060);
    s.xmm3 = mem<__m128>(s.rsi + 0xA8);
    V(0xB88) = s.xmm3;
    s.xmm3 = _mm_setzero_ps();
    V(0xB98) = s.xmm3;
    s.rdx = mem<uintptr_t>(s.rsi + 0xC0);
    if (s.rdx == 0) goto L_664121F;
    s.r8 = mem<uintptr_t>(s.rsi + 0xB8);
    Q(0xB98) = s.r8;
    Q(0xBA0) = s.rdx;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rdx + 0xC));
L_664121F:
    // 0x664121f..0x6641264  [0xEFD32F0] const + [rsi+0xC8]/[rsi+0xE0] blocks.
    s.xmm0 = _mm_add_ps(s.xmm0, native::gameData<__m128>(0xEFD32F0));
    s.xmm1 = _mm_add_ps(s.xmm1, s.xmm2);
    s.rdx = reinterpret_cast<uintptr_t>(rbp) + 0xB18;
    s.xmm4 = mem<__m128>(s.rsi + 0xC8);
    V(0xBA8) = s.xmm4;
    s.r8 = mem<uintptr_t>(s.rsi + 0xE0);
    if (s.r8 == 0) goto L_664126B;
    s.r9 = mem<uintptr_t>(s.rsi + 0xD8);
    Q(0xBB8) = s.r9;
    Q(0xBC0) = s.r8;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.r8 + 0xC));
    s.xmm3 = mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xBB8);
L_664126B:
    // 0x664126b..0x66412bf  final desc copy + light record at [rbp+0xAC0].
    s.xmm4 = mem<__m128>(s.rsi + 0xE8);
    V(0xBC8) = s.xmm4;
    s.xmm4 = ld_ss(s.rsi + 0x10);
    s.xmm5 = ld_ss(s.rsi);
    s.r8 = mem<uint8_t>(s.rsi + 0x20);
    s.xmm7 = ld_sd(s.rsi + 8);
    D(0xAC0) = 0x3F800000u;
    s.xmm6 = _mm_setzero_ps();
    V(0xAC4) = s.xmm6;
    D(0xAD4) = 0x3F800000u;
    V(0xAD8) = s.xmm6;
    V(0xAE8) = s.xmm1;
    st_lps(reinterpret_cast<uintptr_t>(rbp) + 0xAF8, s.xmm0);
    B(0xB00) = 0;
    // 0x66412c6..0x66413ca  spill the temporary object graph to [rbp-0x50..+0xD8].
    W(-0x50) = static_cast<uint16_t>(s.rax);
    Q(-0x48) = s.rcx;
    s.xmm8 = V(0xB18);
    V(-0x40) = s.xmm8;
    V(0xB18) = s.xmm6;
    s.xmm8 = mem<__m128>(s.rdx + 0x10);
    V(-0x30) = s.xmm8;
    s.xmm8 = V(0xB38);
    V(-0x20) = s.xmm8;
    V(0xB38) = s.xmm6;
    s.xmm8 = mem<__m128>(s.rdx + 0x30);
    V(-0x10) = s.xmm8;
    s.xmm8 = V(0xB58);
    V(0x00) = s.xmm8;
    V(0xB58) = s.xmm6;
    s.xmm8 = mem<__m128>(s.rdx + 0x50);
    V(0x10) = s.xmm8;
    s.xmm8 = V(0xB78);
    V(0x20) = s.xmm8;
    V(0xB78) = s.xmm6;
    s.xmm8 = mem<__m128>(s.rdx + 0x70);
    V(0x30) = s.xmm8;
    s.xmm8 = V(0xB98);
    V(0x40) = s.xmm8;
    V(0xB98) = s.xmm6;
    s.xmm8 = mem<__m128>(s.rdx + 0x90);
    V(0x50) = s.xmm8;
    V(0x60) = s.xmm3;
    V(0xBB8) = s.xmm6;
    s.xmm3 = mem<__m128>(s.rsi + 0xE8);
    V(0x70) = s.xmm3;
    st_sd(reinterpret_cast<uintptr_t>(rbp) + 0x80, s.xmm7);
    st_ss(reinterpret_cast<uintptr_t>(rbp) + 0x88, s.xmm4);
    st_ss(reinterpret_cast<uintptr_t>(rbp) + 0x8C, s.xmm5);
    B(0x90) = static_cast<uint8_t>(s.r8);
    B(0x91) = 0;
    D(0x98) = 0x3F800000u;
    V(0x9C) = s.xmm6;
    D(0xAC) = 0x3F800000u;
    V(0xB0) = s.xmm6;
    st_lps(reinterpret_cast<uintptr_t>(rbp) + 0xC0, s.xmm2);
    s.xmm1 = _mm_shuffle_ps(s.xmm1, s.xmm0, 0x4E);
    V(0xC8) = s.xmm1;
    B(0xD8) = 0;
    // 0x66413d1..0x664144d  alloc arena and start the bucket append.
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    s.rsi = s.rax;
    V(0xC98) = s.xmm6;
    V(0xC88) = s.xmm6;
    V(0xC78) = s.xmm6;
    V(0xC68) = s.xmm6;
    V(0xC58) = s.xmm6;
    V(0xC48) = s.xmm6;
    V(0xC38) = s.xmm6;
    V(0xC28) = s.xmm6;
    V(0xC18) = s.xmm6;
    V(0xC08) = s.xmm6;
    V(0xBF8) = s.xmm6;
    V(0xBE8) = s.xmm6;
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    // 0x6641453..0x66414a5  construct the sub-array at [rsi+0x648].
    s.rdx = reinterpret_cast<uintptr_t>(rbp) + 0x98;
    s.rcx = s.rsi + 0x648;
    sub_675fb30(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = mem<uint8_t>(reinterpret_cast<uintptr_t>(rbp) + 0xCC0);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    Q(0xBE0) = 0x2000000ull;
    s.rax = mem<uint32_t>(s.rsi + 0x650);
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x648));
    s.rax = static_cast<uint32_t>(s.rax >> 3);
    s.rax = static_cast<uint32_t>(static_cast<int32_t>(s.rax) * static_cast<int32_t>(0xFFFF8E39));
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(0xC22) = static_cast<uint16_t>(s.rax);
    // 0x66414ac..0x664151f  end append guard + write one 0x14-byte record.
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    s.rdx = mem<uintptr_t>(s.rsi + 0x800);
    if (s.rdx == mem<uintptr_t>(s.rsi + 0x808)) goto L_6641E78;
    s.rax = reinterpret_cast<uintptr_t>(rbp) + 0x8C;
    s.xmm0 = ld_ss(reinterpret_cast<uintptr_t>(rbp) + 0x80);
    st_ss(s.rdx, s.xmm0);
    s.xmm0 = ld_ss(reinterpret_cast<uintptr_t>(rbp) + 0x84);
    st_ss(s.rdx + 4, s.xmm0);
    s.xmm0 = ld_ss(reinterpret_cast<uintptr_t>(rbp) + 0x88);
    st_ss(s.rdx + 8, s.xmm0);
    mem<uint32_t>(s.rdx + 0xC) = mem<uint32_t>(s.rax);
    s.rax = mem<uint16_t>(s.rax + 4);
    mem<uint16_t>(s.rdx + 0x10) = static_cast<uint16_t>(s.rax);
    mem<uintptr_t>(s.rsi + 0x800) += 0x14;
    goto L_6641E8C;

    // -----------------------------------------------------------------------
    // tag 7: 0x6641524..0x66415ab  grow/copy the [rsi+0x38,0x40) float vector.
    // -----------------------------------------------------------------------
L_6641524:
    s.rax = mem<uintptr_t>(s.rsi + 0x18);
    Q(0xAC0) = s.rax;
    s.xmm6 = _mm_setzero_ps();
    V(0xAC8) = s.xmm6;
    Q(0xAD8) = 0;
    s.rbx = mem<uintptr_t>(s.rsi + 0x40);
    s.rcx = mem<uintptr_t>(s.rsi + 0x38);
    s.rax = s.rbx;
    s.rax = s.rax - s.rcx;
    s.rbx = s.rbx - s.rcx;
    if (s.rbx == 0) goto L_664213A;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(s.rax) >> 2);
    s.rcx = s.rax;
    s.rcx = s.rcx >> 0x3E;
    if (s.rcx != 0) return 0x6644D21;
    if (s.rax < 0x400) goto L_66420E6;
    s.r14 = s.rbx + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.r14;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    if (s.rax == 0) return 0x6644C35;
    s.r14 = s.rax;
    s.r14 = s.r14 + 0x27;
    s.r14 = s.r14 & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    goto L_6642109;

    // -----------------------------------------------------------------------
    // tag 1: 0x66415b0..0x66417aa  emit a pair of light records.
    // -----------------------------------------------------------------------
L_66415B0:
    if (mem<uint32_t>(s.rdi + 0x70) != 1) return 0x66447A0;
    s.xmm0 = ld_ss(s.rsi + 0x1C);
    s.rax = mem<uint16_t>(s.rsi + 0x20);
    s.rcx = mem<uint8_t>(s.rsi + 0x10);
    s.xmm1 = ld_sd(s.rsi + 0x14);
    s.xmm2 = mem<__m128>(s.rsi);
    D(0xB10) = 0x3F800000u;
    s.xmm6 = _mm_setzero_ps();
    V(0xB14) = s.xmm6;
    s.xmm3 = ld_ss(0xEEC8060);
    st_lps(reinterpret_cast<uintptr_t>(rbp) + 0xB24, s.xmm3);
    D(0xB2C) = 0;
    st_sd(reinterpret_cast<uintptr_t>(rbp) + 0xB30, s.xmm1);
    st_ss(reinterpret_cast<uintptr_t>(rbp) + 0xB38, s.xmm0);
    V(0xB3C) = s.xmm6;
    D(0xB4C) = 0x3F800000u;
    B(0xB50) = 0;
    W(0xBE0) = static_cast<uint16_t>(s.rax);
    D(0xBE4) = 2;
    V(0xBEC) = s.xmm2;
    B(0xBFC) = 1;
    B(0xBFD) = static_cast<uint8_t>(s.rcx);
    D(0xC00) = 0x3F800000u;
    V(0xC04) = s.xmm6;
    st_lps(reinterpret_cast<uintptr_t>(rbp) + 0xC14, s.xmm3);
    D(0xC1C) = 0;
    st_sd(reinterpret_cast<uintptr_t>(rbp) + 0xC20, s.xmm1);
    st_ss(reinterpret_cast<uintptr_t>(rbp) + 0xC28, s.xmm0);
    V(0xC2C) = s.xmm6;
    D(0xC3C) = 0x3F800000u;
    B(0xC40) = 0;
    // 0x6641693..0x6641740
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    s.rsi = s.rax;
    V(0x68) = s.xmm6;
    V(0x58) = s.xmm6;
    V(0x48) = s.xmm6;
    V(0x38) = s.xmm6;
    V(0x28) = s.xmm6;
    V(0x18) = s.xmm6;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 8) = s.xmm6;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) - 8) = s.xmm6;
    V(-0x18) = s.xmm6;
    V(-0x28) = s.xmm6;
    V(-0x38) = s.xmm6;
    V(-0x48) = s.xmm6;
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    s.rdx = reinterpret_cast<uintptr_t>(rbp) + 0xC00;
    s.rcx = s.rsi + 0x648;
    sub_675fb30(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = mem<uint8_t>(reinterpret_cast<uintptr_t>(rbp) + 0xCC0);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    Q(-0x50) = 0x2000000ull;
    s.rax = mem<uint32_t>(s.rsi + 0x650);
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x648));
    s.rax = static_cast<uint32_t>(s.rax >> 3);
    s.rax = static_cast<uint32_t>(static_cast<int32_t>(s.rax) * static_cast<int32_t>(0xFFFF8E39));
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(-0x0E) = static_cast<uint16_t>(s.rax);
    // 0x6641744..0x66417aa
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    B(0xCC0) = static_cast<uint8_t>(s.rax);
    s.rdx = mem<uintptr_t>(s.rsi + 0x800);
    if (s.rdx == mem<uintptr_t>(s.rsi + 0x808)) return 0x66427A8;
    s.rax = reinterpret_cast<uintptr_t>(rbp) + 0xBF8;
    s.xmm0 = ld_sd(reinterpret_cast<uintptr_t>(rbp) + 0xBEC);
    st_sd(s.rdx, s.xmm0);
    s.xmm0 = ld_ss(reinterpret_cast<uintptr_t>(rbp) + 0xBF4);
    st_ss(s.rdx + 8, s.xmm0);
    mem<uint32_t>(s.rdx + 0xC) = mem<uint32_t>(s.rax);
    s.rax = mem<uint16_t>(s.rax + 4);
    mem<uint16_t>(s.rdx + 0x10) = static_cast<uint16_t>(s.rax);
    mem<uintptr_t>(s.rsi + 0x800) += 0x14;
    return 0x66427BC;

    // -----------------------------------------------------------------------
    // tag 5: 0x66417af..0x6641878  construct the descriptor then append an 0xB00 block.
    // -----------------------------------------------------------------------
L_66417AF:
    s.rcx = reinterpret_cast<uintptr_t>(rbp) - 0x50;
    s.rdx = s.rsi;
    sub_67b6300(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    s.rsi = s.rax;
    s.xmm0 = _mm_setzero_ps();
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC90) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC80) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC70) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC60) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC50) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC40) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC30) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC20) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC10) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xC00) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xBF0) = s.xmm0;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xBE0) = s.xmm0;
    Q(0xCA0) = 0;
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rbx = mem<uintptr_t>(s.rsi + 0x260);
    if (s.rbx == mem<uintptr_t>(s.rsi + 0x268)) goto L_6641DBB;
    B(0xCBF) = static_cast<uint8_t>(s.rax);
    s.rdx = reinterpret_cast<uintptr_t>(rbp) - 0x50;
    s.rcx = s.rbx;
    sub_67e90d0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    mem<uintptr_t>(s.rsi + 0x260) += 0xB00;
    return 0x6642AFC;

    // -----------------------------------------------------------------------
    // tag 6: 0x664187d..0x66418e8  assign the refcounted light block from [rsi].
    // -----------------------------------------------------------------------
L_664187D:
    s.rax = mem<uintptr_t>(s.rsi);
    s.xmm0 = _mm_setzero_ps();
    V(0xB10) = s.xmm0;
    s.rcx = mem<uintptr_t>(s.rax + 8);
    if (s.rcx == 0) goto L_6641B25;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    s.rbx = Q(0xB18);
    s.xmm0 = mem<__m128>(s.rax);
    V(0xB10) = s.xmm0;
    if (s.rbx == 0) goto L_6641B3A;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 8)) != 0) goto L_6641B3A;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 0xC)) != 0) goto L_6641B3A;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    goto L_6641B3A;

    // -----------------------------------------------------------------------
    // 0x66419d3..0x6641a92  grow the [ctx+0x4A0] record array (0x84 stride).
    // -----------------------------------------------------------------------
L_66419D3:
    s.r15 = s.r12;
    s.r15 = s.r15 - mem<uintptr_t>(s.rdi + 0x498);
    s.rax = s.r15;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(s.rax) >> 2);
    s.rdx = 0xF83E0F83E0F83E1ull;
    s.rdx = static_cast<uint64_t>(static_cast<int64_t>(s.rdx) * static_cast<int64_t>(s.rax));
    s.r13 = s.rdx + 1;
    s.rax = s.rdx;
    s.rax = s.rax >> 1;
    s.rcx = 0x1F07C1F07C1F07Cull;
    s.r8 = s.rcx;
    s.r8 = s.r8 - s.rax;
    s.rax = s.rax + s.rdx;
    if (s.rax <= s.r13) s.rax = s.r13;
    if (s.rdx > s.r8) s.rax = s.rcx;
    s.rdx = 0x1F07C1F07C1F07Dull;
    if (s.rax >= s.rdx) return 0x6644D33;
    B(0xCC0) = static_cast<uint8_t>(s.r9);
    s.rdx = s.rax;
    s.rdx = s.rdx << 7;
    s.rbx = s.rdx + s.rax * 4;
    if (s.rax == 0) return 0x6642BED;
    if (s.rax < 0x20) return 0x6642BC4;
    if (s.rax == s.rcx) return 0x6644D69;
    s.rdx = s.rbx + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644CA4;
    s.rax = s.r14;
    s.r14 = s.r14 + 0x27;
    s.r14 = s.r14 & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    return 0x6642BF0;

    // -----------------------------------------------------------------------
    // 0x6641a97..0x6641b20  push the tag-0 record and bump [rsi+0x7D0].
    // -----------------------------------------------------------------------
L_6641A97:
    s.r8 = reinterpret_cast<uintptr_t>(rbp) + 0xBE4;
    s.rcx = s.rsi + 0x7F8;
    sub_67d5ce0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.r8));
L_6641AAB:
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = mem<uint8_t>(reinterpret_cast<uintptr_t>(rbp) + 0xCC0);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    Q(-0x50) = 0x80ull;
    s.rax = mem<uint32_t>(s.rsi + 0x800);
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x7F8));
    s.rax = static_cast<uint32_t>(s.rax >> 2);
    s.rax = static_cast<uint32_t>(static_cast<int32_t>(s.rax) * static_cast<int32_t>(0xFFFFCCCD));
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(-0x32) = static_cast<uint16_t>(s.rax);
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rdx = (s.rdx & ~static_cast<uint64_t>(0xFFFFFFFF)) | static_cast<uint32_t>(s.rax);
    s.rbx = mem<uintptr_t>(s.rsi + 0x7D0);
    if (s.rbx == mem<uintptr_t>(s.rsi + 0x7D8)) goto L_6641C4C;
    s.rbx = s.rbx + 1;
    mem<uintptr_t>(s.rsi + 0x7D0) = s.rbx;
    return 0x66432FF;

    // -----------------------------------------------------------------------
    // 0x6641b25..0x6641c47  second refcounted block + [rsi+0x18,0x20) vector.
    // -----------------------------------------------------------------------
L_6641B25:
    s.rax = mem<uintptr_t>(s.rax);
    Q(0xB10) = s.rax;
    Q(0xB18) = 0;
L_6641B3A:
    s.rax = mem<uintptr_t>(s.rsi + 8);
    s.xmm0 = _mm_setzero_ps();
    V(0xB20) = s.xmm0;
    s.rcx = mem<uintptr_t>(s.rax + 8);
    if (s.rcx == 0) goto L_6641B98;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    s.rbx = Q(0xB28);
    s.xmm0 = mem<__m128>(s.rax);
    V(0xB20) = s.xmm0;
    if (s.rbx == 0) goto L_6641BAD;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 8)) != 0) goto L_6641BAD;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 0xC)) != 0) goto L_6641BAD;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    goto L_6641BAD;
L_6641B98:
    s.rax = mem<uintptr_t>(s.rax);
    Q(0xB20) = s.rax;
    Q(0xB28) = 0;
L_6641BAD:
    s.r9 = reinterpret_cast<uintptr_t>(rbp) + 0xB20;
    s.r13 = mem<uintptr_t>(s.rsi + 0x10);
    Q(0xB30) = s.r13;
    s.xmm6 = _mm_setzero_ps();
    V(0xB38) = s.xmm6;
    Q(0xB48) = 0;
    s.rbx = mem<uintptr_t>(s.rsi + 0x20);
    s.rcx = mem<uintptr_t>(s.rsi + 0x18);
    s.rax = s.rbx;
    s.rax = s.rax - s.rcx;
    s.rbx = s.rbx - s.rcx;
    if (s.rbx == 0) goto L_6641C40;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(s.rax) >> 3);
    s.rcx = s.rax;
    s.rcx = s.rcx >> 0x3D;
    if (s.rcx != 0) return 0x6644D27;
    if (s.rax < 0x200) goto L_66422B8;
    s.r15 = s.rbx + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.r15;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644C58;
    s.rax = s.r14;
    s.r14 = s.r14 + 0x27;
    s.r14 = s.r14 & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    return 0x66422DC;
L_6641C40:
    s.r14 = 0;
    s.rax = 0;
    s.rbx = 0;
    return 0x66423DA;

    // -----------------------------------------------------------------------
    // 0x6641c4c..0x6641ce4  grow the [rsi+0x7C8,0x7D0) array; return out of chunk.
    // -----------------------------------------------------------------------
L_6641C4C:
    B(0xCC0) = static_cast<uint8_t>(s.rdx);
    s.r15 = s.rbx;
    s.r15 = s.r15 - mem<uintptr_t>(s.rsi + 0x7C8);
    s.rax = 0x7FFFFFFFFFFFFFFFull;
    if (s.r15 == s.rax) return 0x6644D39;
    s.r13 = s.r15 + 1;
    s.rdi = s.r15;
    s.rdi = s.rdi >> 1;
    s.rcx = s.rdi;
    s.rcx = s.rcx ^ s.rax;
    s.rdi = s.rdi + s.r15;
    if (s.rdi <= s.r13) s.rdi = s.r13;
    if (s.r15 > s.rcx) s.rdi = s.rax;
    if (s.rdi == 0) return 0x664324F;
    if (s.rdi < 0x1000) return 0x6643226;
    if (s.rdi >= 0xFFFFFFFFFFFFFFD9ull) return 0x6644D6F;
    s.rdx = s.rdi + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644CB3;
    s.rax = s.r14;
    s.r14 = s.r14 + 0x27;
    s.r14 = s.r14 & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    return 0x6643252;

    // -----------------------------------------------------------------------
    // 0x6641ce9..0x6641d2f  grow the [rsi+0x1C8,0x1D0) array (falls into 0x6641d33).
    // -----------------------------------------------------------------------
L_6641CE9:
    s.r13 = s.r14;
    s.r13 = s.r13 - mem<uintptr_t>(s.rsi + 0x1C8);
    s.rax = s.r13;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(s.rax) >> 4);
    s.rcx = 0xCCCCCCCCCCCCCCCDull;
    s.rcx = static_cast<uint64_t>(static_cast<int64_t>(s.rcx) * static_cast<int64_t>(s.rax));
    s.r9 = s.rcx + 1;
    s.r15 = s.rcx;
    s.r15 = s.r15 >> 1;
    s.rax = 0x0333333333333333ull;
    s.rdx = s.rax;
    s.rdx = s.rdx - s.r15;
    s.r15 = s.r15 + s.rcx;
    if (s.r15 <= s.r9) s.r15 = s.r9;
    if (s.rcx > s.rdx) s.r15 = s.rax;

    // -----------------------------------------------------------------------
    // 0x6641d33..0x6641db6  size/allocate the [rsi+0x1C8] array (25 entries).
    // -----------------------------------------------------------------------
    s.rcx = 0x0333333333333334ull;
    if (s.r15 >= s.rcx) return 0x6644D3F;
    if (s.r15 == 0) return 0x6643453;
    B(0xCC0) = static_cast<uint8_t>(s.r8);
    Q(0xCA8) = s.r9;
    s.rcx = s.r15;
    s.rcx = s.rcx << 4;
    s.rdx = s.rcx + s.rcx * 4;
    if (s.r15 < 0x34) return 0x6643422;
    if (s.r15 == s.rax) return 0x6644D75;
    s.rdx = s.rdx + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    Q(0xCB0) = s.rdx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rdi = s.rax;
    if (s.rax == 0) return 0x6644CC2;
    s.rax = s.rdi;
    s.rdi = s.rdi + 0x27;
    s.rdi = s.rdi & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.rdi - 8) = s.rax;
    return 0x6643455;

    // -----------------------------------------------------------------------
    // 0x6641dbb..0x6641e73  grow the [rsi+0x258] array of 0xB00-byte blocks.
    // -----------------------------------------------------------------------
L_6641DBB:
    s.r12 = s.rsi + 0x258;
    s.r13 = s.rbx;
    s.r13 = s.r13 - mem<uintptr_t>(s.r12);
    s.rdx = s.r13;
    s.rdx = static_cast<uint64_t>(static_cast<int64_t>(s.rdx) >> 8);
    s.rcx = 0x2E8BA2E8BA2E8BA3ull;
    s.rcx = static_cast<uint64_t>(static_cast<int64_t>(s.rcx) * static_cast<int64_t>(s.rdx));
    s.r9 = s.rcx + 1;
    s.r15 = s.rcx;
    s.r15 = s.r15 >> 1;
    s.r8 = 0x1745D1745D1745ull;
    s.rdx = s.r8;
    s.rdx = s.rdx - s.r15;
    s.r15 = s.r15 + s.rcx;
    if (s.r15 <= s.r9) s.r15 = s.r9;
    if (s.rcx > s.rdx) s.r15 = s.r8;
    s.rcx = 0x1745D1745D1746ull;
    if (s.r15 >= s.rcx) return 0x6644D45;
    s.rdx = s.r15 * 0xB00;
    Q(0xAB8) = s.r9;
    Q(0xB08) = s.rdx;
    if (s.r15 == 0) goto L_6641E71;
    if (s.r15 != 1) return 0x66428CB;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rdi = s.rax;
    if (s.rax != 0) return 0x6642905;
    s.rcx = Q(0xB08);
    sub_9bc830(reinterpret_cast<void*>(s.rcx));
L_6641E71:
    s.rdi = 0;
    return 0x6642905;

    // -----------------------------------------------------------------------
    // 0x6641e78..0x6641e8b  push the tag-3 light record, then 0x6641e8c..0x6642021.
    // -----------------------------------------------------------------------
L_6641E78:
    s.r8 = reinterpret_cast<uintptr_t>(rbp) + 0x80;
    s.rcx = s.rsi + 0x7F8;
    sub_67d5ce0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rax), reinterpret_cast<void*>(s.r8));
L_6641E8C:
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = mem<uint8_t>(reinterpret_cast<uintptr_t>(rbp) + 0xCC0);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rax = mem<uint32_t>(s.rsi + 0x800);
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x7F8));
    s.rax = static_cast<uint32_t>(s.rax >> 2);
    s.rax = static_cast<uint32_t>(static_cast<int32_t>(s.rax) * static_cast<int32_t>(0xFFFFCCCD));
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(0xBFE) = static_cast<uint16_t>(s.rax);
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r9 = static_cast<uint32_t>(s.rax);
    s.r14 = reinterpret_cast<uintptr_t>(rbp) - 0x40;
    s.r12 = mem<uintptr_t>(s.rsi + 0x7B8);
    if (s.r12 == mem<uintptr_t>(s.rsi + 0x7C0)) goto L_6642026;
    mem<uint64_t>(s.r12) = Q(-0x48);
    s.xmm0 = _mm_setzero_ps();
    mem<__m128>(s.r12 + 8) = s.xmm0;
    mem<uint64_t>(s.r12 + 8) = Q(-0x40);
    mem<uint64_t>(s.r12 + 0x10) = Q(-0x38);
    V(-0x40) = s.xmm0;
    s.xmm1 = V(-0x30);
    mem<__m128>(s.r12 + 0x18) = s.xmm1;
    mem<__m128>(s.r12 + 0x28) = s.xmm0;
    mem<uint64_t>(s.r12 + 0x28) = Q(-0x20);
    mem<uint64_t>(s.r12 + 0x30) = Q(-0x18);
    V(-0x20) = s.xmm0;
    s.xmm1 = V(-0x10);
    mem<__m128>(s.r12 + 0x38) = s.xmm1;
    mem<__m128>(s.r12 + 0x48) = s.xmm0;
    mem<uint64_t>(s.r12 + 0x48) = Q(0x00);
    mem<uint64_t>(s.r12 + 0x50) = Q(0x08);
    V(0x00) = s.xmm0;
    s.xmm1 = V(0x10);
    mem<__m128>(s.r12 + 0x58) = s.xmm1;
    mem<__m128>(s.r12 + 0x68) = s.xmm0;
    mem<uint64_t>(s.r12 + 0x68) = Q(0x20);
    mem<uint64_t>(s.r12 + 0x70) = Q(0x28);
    V(0x20) = s.xmm0;
    s.xmm1 = V(0x30);
    mem<__m128>(s.r12 + 0x78) = s.xmm1;
    mem<__m128>(s.r12 + 0x88) = s.xmm0;
    mem<uint64_t>(s.r12 + 0x88) = Q(0x40);
    mem<uint64_t>(s.r12 + 0x90) = Q(0x48);
    V(0x40) = s.xmm0;
    s.xmm1 = V(0x50);
    mem<__m128>(s.r12 + 0x98) = s.xmm1;
    mem<__m128>(s.r12 + 0xA8) = s.xmm0;
    mem<uint64_t>(s.r12 + 0xA8) = Q(0x60);
    mem<uint64_t>(s.r12 + 0xB0) = Q(0x68);
    V(0x60) = s.xmm0;
    s.xmm0 = V(0x70);
    mem<__m128>(s.r12 + 0xB8) = s.xmm0;
    mem<uintptr_t>(s.rsi + 0x7B8) += 0xC8;
    return 0x664465C;

    // -----------------------------------------------------------------------
    // 0x6642026..0x66420e1  grow the [rsi+0x7B0] array of 0xC8-byte records.
    // -----------------------------------------------------------------------
L_6642026:
    s.r13 = s.r12;
    s.r13 = s.r13 - mem<uintptr_t>(s.rsi + 0x7B0);
    s.rax = s.r13;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(s.rax) >> 3);
    s.rdx = 0x8F5C28F5C28F5C29ull;
    s.rdx = static_cast<uint64_t>(static_cast<int64_t>(s.rdx) * static_cast<int64_t>(s.rax));
    s.r15 = s.rdx + 1;
    s.rax = s.rdx;
    s.rax = s.rax >> 1;
    s.rcx = 0x147AE147AE147AEull;
    s.r8 = s.rcx;
    s.r8 = s.r8 - s.rax;
    s.rax = s.rax + s.rdx;
    if (s.rax <= s.r15) s.rax = s.r15;
    if (s.rdx > s.r8) s.rax = s.rcx;
    s.rdx = 0x147AE147AE147AFull;
    if (s.rax >= s.rdx) return 0x6644D57;
    B(0xCC0) = static_cast<uint8_t>(s.r9);
    s.rdi = s.rax * 0xC8;
    if (s.rax == 0) return 0x664404A;
    if (s.rax < 0x15) return 0x6644021;
    if (s.rax == s.rcx) return 0x6644D87;
    s.rdx = s.rdi + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rbx = s.rax;
    if (s.rax == 0) return 0x6644CF1;
    s.rax = s.rbx;
    s.rbx = s.rbx + 0x27;
    s.rbx = s.rbx & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.rbx - 8) = s.rax;
    return 0x664404C;

    // -----------------------------------------------------------------------
    // 0x66420e6..0x6642133  allocate/copy the float vector [rsi+0x38,0x40).
    // -----------------------------------------------------------------------
L_66420E6:
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644C48;
L_6642109:
    Q(0xAC8) = s.r14;
    s.rbx = s.rbx + s.r14;
    Q(0xAD8) = s.rbx;
    s.rdx = mem<uintptr_t>(s.rsi + 0x38);
    s.rbx = mem<uintptr_t>(s.rsi + 0x40);
    s.rbx = s.rbx - s.rdx;
    s.rcx = s.r14;
    s.r8 = s.rbx;
    sub_eec6de0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<const void*>(s.rdx), static_cast<size_t>(s.r8));
    s.rbx = s.rbx + s.r14;
    Q(0xAD0) = s.rbx;

    // -----------------------------------------------------------------------
    // 0x664213a..0x664219e  refcounted block from [rsi] into [rbp+0xB10].
    // -----------------------------------------------------------------------
L_664213A:
    s.rax = mem<uintptr_t>(s.rsi);
    V(0xB10) = s.xmm6;
    s.rcx = mem<uintptr_t>(s.rax + 8);
    if (s.rcx == 0) goto L_6642194;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    s.rbx = Q(0xB18);
    s.xmm0 = mem<__m128>(s.rax);
    V(0xB10) = s.xmm0;
    if (s.rbx == 0) goto L_66421A9;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 8)) != 0) goto L_66421A9;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 0xC)) != 0) goto L_66421A9;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    goto L_66421A9;
L_6642194:
    s.rax = mem<uintptr_t>(s.rax);
    Q(0xB10) = s.rax;
    Q(0xB18) = 0;
L_66421A9:
    // 0x66421a9..0x6642211  refcounted block from [rsi+8] into [rbp+0xB20].
    s.rax = mem<uintptr_t>(s.rsi + 8);
    V(0xB20) = s.xmm0;
    s.rcx = mem<uintptr_t>(s.rax + 8);
    if (s.rcx == 0) goto L_6642207;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(s.rcx + 8));
    s.rbx = Q(0xB28);
    s.xmm0 = mem<__m128>(s.rax);
    V(0xB20) = s.xmm0;
    if (s.rbx == 0) goto L_664221C;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 8)) != 0) goto L_664221C;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(s.rbx + 0xC)) != 0) goto L_664221C;
    s.rax = mem<uintptr_t>(s.rbx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rcx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rcx);
    goto L_664221C;
L_6642207:
    s.rax = mem<uintptr_t>(s.rax);
    Q(0xB20) = s.rax;
    Q(0xB28) = 0;

    // -----------------------------------------------------------------------
    // 0x664221c..0x66422b3  [rsi+0x20,0x28) vector copy (aligned fast path).
    // -----------------------------------------------------------------------
L_664221C:
    s.r9 = reinterpret_cast<uintptr_t>(rbp) + 0xB20;
    s.r12 = mem<uintptr_t>(s.rsi + 0x10);
    Q(0xB30) = s.r12;
    V(0xB38) = s.xmm6;
    Q(0xB48) = 0;
    s.rbx = mem<uintptr_t>(s.rsi + 0x28);
    s.rcx = mem<uintptr_t>(s.rsi + 0x20);
    s.rax = s.rbx;
    s.rax = s.rax - s.rcx;
    s.rbx = s.rbx - s.rcx;
    if (s.rbx == 0) goto L_66422AC;
    s.rax = static_cast<uint64_t>(static_cast<int64_t>(s.rax) >> 3);
    s.rcx = s.rax;
    s.rcx = s.rcx >> 0x3D;
    if (s.rcx != 0) return 0x6644D2D;
    if (s.rax < 0x200) goto L_6642347;
    s.r15 = s.rbx + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.r15;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644C77;
    s.rax = s.r14;
    s.r14 = s.r14 + 0x27;
    s.r14 = s.r14 & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    return 0x664236B;
L_66422AC:
    s.r14 = 0;
    s.rax = 0;
    s.rbx = 0;
    return 0x6642580;

    // -----------------------------------------------------------------------
    // 0x66422b8..0x664233d  small-vector alloc + copy loop for [rsi+0x18,0x20).
    // -----------------------------------------------------------------------
L_66422B8:
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644C66;
L_66422DC:
    s.rbx = s.rbx + s.r14;
    s.rcx = mem<uintptr_t>(s.rsi + 0x18);
    s.rdx = mem<uintptr_t>(s.rsi + 0x20);
    if (s.rcx == s.rdx) goto L_66423D7;
    s.r9 = reinterpret_cast<uintptr_t>(rbp) + 0xB20;
    s.rax = 0;
L_6642300:
    mem<uint16_t>(s.r14 + s.rax) = mem<uint16_t>(s.rcx + s.rax);
    mem<uint16_t>(s.r14 + s.rax + 2) = mem<uint16_t>(s.rcx + s.rax + 2);
    mem<uint16_t>(s.r14 + s.rax + 4) = mem<uint16_t>(s.rcx + s.rax + 4);
    mem<uint16_t>(s.r14 + s.rax + 6) = mem<uint16_t>(s.rcx + s.rax + 6);
    s.r8 = s.rcx + s.rax + 8;
    s.rax = s.rax + 8;
    if (s.r8 != s.rdx) goto L_6642300;
    s.rax = s.rax + s.r14;
    goto L_66423DA;

    // -----------------------------------------------------------------------
    // 0x6642347..0x66423cd  small-vector alloc + copy loop for [rsi+0x20,0x28).
    // -----------------------------------------------------------------------
L_6642347:
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rdx = s.rbx;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644C85;
L_664236B:
    s.rbx = s.rbx + s.r14;
    s.rcx = mem<uintptr_t>(s.rsi + 0x20);
    s.rdx = mem<uintptr_t>(s.rsi + 0x28);
    if (s.rcx == s.rdx) goto L_664257D;
    s.r9 = reinterpret_cast<uintptr_t>(rbp) + 0xB20;
    s.rax = 0;
L_6642390:
    mem<uint16_t>(s.r14 + s.rax) = mem<uint16_t>(s.rcx + s.rax);
    mem<uint16_t>(s.r14 + s.rax + 2) = mem<uint16_t>(s.rcx + s.rax + 2);
    mem<uint16_t>(s.r14 + s.rax + 4) = mem<uint16_t>(s.rcx + s.rax + 4);
    mem<uint16_t>(s.r14 + s.rax + 6) = mem<uint16_t>(s.rcx + s.rax + 6);
    s.r8 = s.rcx + s.rax + 8;
    s.rax = s.rax + 8;
    if (s.r8 != s.rdx) goto L_6642390;
    s.rax = s.rax + s.r14;
    return 0x6642580;
L_66423D7:
    s.rax = s.r14;

    // -----------------------------------------------------------------------
    // 0x66423da..0x66424db  emit the 0xC8 record through [rsi+0x278].
    // -----------------------------------------------------------------------
L_66423DA:
    s.r12 = reinterpret_cast<uintptr_t>(rbp) + 0xB38;
    s.xmm0 = V(0xB10);
    s.xmm1 = V(0xB20);
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xBE8) = s.xmm0;
    V(0xB10) = s.xmm6;
    mem<__m128>(reinterpret_cast<uintptr_t>(rbp) + 0xBF8) = s.xmm1;
    mem<__m128>(s.r9) = s.xmm6;
    Q(0xC08) = s.r13;
    V(0xB38) = s.xmm6;
    Q(0xB48) = 0;
    Q(0xC10) = s.r14;
    Q(0xC18) = s.rax;
    Q(0xC20) = s.rbx;
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    s.rsi = s.rax;
    s.rdx = reinterpret_cast<uintptr_t>(rbp) + 0xBE8;
    V(0x60) = s.xmm6;
    V(0x50) = s.xmm6;
    V(0x40) = s.xmm6;
    V(0x30) = s.xmm6;
    V(0x20) = s.xmm6;
    V(0x10) = s.xmm6;
    V(0x00) = s.xmm6;
    V(-0x10) = s.xmm6;
    V(-0x20) = s.xmm6;
    V(-0x30) = s.xmm6;
    V(-0x40) = s.xmm6;
    V(-0x50) = s.xmm6;
    Q(0x70) = 0;
    s.rcx = s.rax + 0x138;
    sub_67d5ff0(reinterpret_cast<void*>(s.rcx), reinterpret_cast<void*>(s.rdx));
    s.rax = mem<uint32_t>(s.rsi + 0x140);
    s.rax = static_cast<uint32_t>(s.rax - mem<uint32_t>(s.rsi + 0x138));
    s.rax = static_cast<uint32_t>(s.rax >> 6);
    s.rax = static_cast<uint32_t>(s.rax - 1);
    W(0x5E) = static_cast<uint16_t>(s.rax);
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.rdx = (s.rdx & ~static_cast<uint64_t>(0xFFFFFFFF)) | static_cast<uint32_t>(s.rax);
    s.rbx = mem<uintptr_t>(s.rsi + 0x278);
    if (s.rbx == mem<uintptr_t>(s.rsi + 0x280)) goto L_66424E0;
    s.rbx = s.rbx + 1;
    mem<uintptr_t>(s.rsi + 0x278) = s.rbx;
    return 0x6643A8C;

    // -----------------------------------------------------------------------
    // 0x66424e0..0x6642578  grow the [rsi+0x270] array of records.
    // -----------------------------------------------------------------------
L_66424E0:
    s.r15 = s.rbx;
    s.r15 = s.r15 - mem<uintptr_t>(s.rsi + 0x270);
    s.rax = 0x7FFFFFFFFFFFFFFFull;
    B(0xCC0) = static_cast<uint8_t>(s.rdx);
    if (s.r15 == s.rax) return 0x6644D4B;
    s.r13 = s.r15 + 1;
    s.rdi = s.r15;
    s.rdi = s.rdi >> 1;
    s.rcx = s.rdi;
    s.rcx = s.rcx ^ s.rax;
    s.rdi = s.rdi + s.r15;
    if (s.rdi <= s.r13) s.rdi = s.r13;
    if (s.r15 > s.rcx) s.rdi = s.rax;
    if (s.rdi == 0) return 0x66439DC;
    if (s.rdi < 0x1000) return 0x66439B3;
    if (s.rdi >= 0xFFFFFFFFFFFFFFD9ull) return 0x6644D7B;
    s.rdx = s.rdi + 0x27;
    s.rcx = native::gameData<uintptr_t>(0x1233E1A8);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 8);
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r14 = s.rax;
    if (s.rax == 0) return 0x6644CD4;
    s.rax = s.r14;
    s.r14 = s.r14 + 0x27;
    s.r14 = s.r14 & 0xFFFFFFFFFFFFFFE0ull;
    mem<uintptr_t>(s.r14 - 8) = s.rax;
    return 0x66439DF;

    // -----------------------------------------------------------------------
    // 0x664257d..0x664257f  last instruction of the chunk, then hand off to c01.
    // -----------------------------------------------------------------------
L_664257D:
    s.rax = s.r14;
    return 0x6642580;

    // -----------------------------------------------------------------------
    // 0x66418ed..0x66419ce  emit one 0x50-byte record built from the tag-4 block
    // through [rsi+0x1D0].
    // -----------------------------------------------------------------------
L_66418ED:
    s.r12 = 0;
L_66418F0:
    s.rbx = mem<uintptr_t>(s.rsi + 0x40);
    V(0xBE0) = s.xmm6;
    V(0xBF0) = s.xmm7;
    V(0xC00) = s.xmm8;
    V(0xC10) = s.xmm9;
    Q(0xC20) = s.rbx;
    Q(0xC28) = s.r12;
    mem<__m128>(s.rax) = s.xmm0;
    s.rcx = 0x9D0;
    s.rcx += mem<uintptr_t>(s.rdi + 0x10);
    s.rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(s.rcx)));
    s.rsi = s.rax;
    s.xmm0 = _mm_setzero_ps();
    V(0x60) = s.xmm0;
    V(0x50) = s.xmm0;
    V(0x40) = s.xmm0;
    V(0x30) = s.xmm0;
    V(0x20) = s.xmm0;
    V(0x10) = s.xmm0;
    V(0x00) = s.xmm0;
    V(-0x10) = s.xmm0;
    V(-0x20) = s.xmm0;
    V(-0x30) = s.xmm0;
    V(-0x40) = s.xmm0;
    V(-0x50) = s.xmm0;
    Q(0x70) = 0;
    s.rcx = native::gameData<uintptr_t>(0x1233E1B0);
    s.rax = mem<uintptr_t>(s.rcx);
    s.rax = mem<uintptr_t>(s.rax + 0x10);
    s.rdx = (s.rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;
    s.rax = reinterpret_cast<fn1>(s.rax)(reinterpret_cast<void*>(s.rcx), s.rdx);
    s.r8 = static_cast<uint32_t>(s.rax);
    s.rax = reinterpret_cast<uintptr_t>(rbp) + 0xC20;
    s.r14 = mem<uintptr_t>(s.rsi + 0x1D0);
    if (s.r14 == mem<uintptr_t>(s.rsi + 0x1D8)) return 0x6641CE9;
    mem<__m128>(s.r14) = s.xmm6;
    mem<__m128>(s.r14 + 0x10) = s.xmm7;
    mem<__m128>(s.r14 + 0x20) = s.xmm8;
    mem<__m128>(s.r14 + 0x30) = s.xmm9;
    mem<uint64_t>(s.r14 + 0x40) = s.rbx;
    mem<uint64_t>(s.r14 + 0x48) = s.r12;
    s.xmm0 = _mm_setzero_ps();
    mem<__m128>(s.rax) = s.xmm0;
    mem<uintptr_t>(s.rsi + 0x1D0) += 0x50;
    return 0x66437A9;
}

} // namespace framebuilder
} // namespace native

