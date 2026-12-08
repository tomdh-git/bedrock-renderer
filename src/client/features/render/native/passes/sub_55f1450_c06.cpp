// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55fa20c..0x55fb975
#include "client/features/render/native/passes/sub_55f1450_c06.h"
#include <cmath>
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {
namespace {

// 128-bit register model used only to make the SSE instruction stream auditable.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
        uint64_t q[2];
        double d[2];
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_zero() { return V4(); }

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline V4 v4_load_ss(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 4);
    return r;
}
static inline V4 v4_load_sd(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 8);
    return r;
}
static inline V4 v4_load_q(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 8);
    return r;
}
static inline V4 v4_load_dq(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}
static inline void v4_store_ss(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 4);
}
static inline void v4_store_sd(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 8);
}
static inline void v4_store_q(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 8);
}
static inline void v4_store_dq(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline V4 v4_shufps(V4 a, V4 b, int imm) {
    V4 r;
    r.f[0] = a.f[imm & 3];
    r.f[1] = a.f[(imm >> 2) & 3];
    r.f[2] = b.f[(imm >> 4) & 3];
    r.f[3] = b.f[(imm >> 6) & 3];
    return r;
}
static inline V4 v4_unpcklps(V4 a, V4 b) {
    V4 r;
    r.f[0] = a.f[0];
    r.f[1] = b.f[0];
    r.f[2] = a.f[1];
    r.f[3] = b.f[1];
    return r;
}
static inline V4 v4_unpcklpd(V4 a, V4 b) {
    V4 r;
    r.d[0] = a.d[0];
    r.d[1] = b.d[0];
    return r;
}
static inline V4 v4_movlhps(V4 a, V4 b) {
    V4 r = a;
    r.f[2] = b.f[0];
    r.f[3] = b.f[1];
    return r;
}
static inline V4 v4_pshufd(V4 a, int imm) {
    V4 r;
    r.u[0] = a.u[imm & 3];
    r.u[1] = a.u[(imm >> 2) & 3];
    r.u[2] = a.u[(imm >> 4) & 3];
    r.u[3] = a.u[(imm >> 6) & 3];
    return r;
}
static inline V4 v4_movd(uint32_t v) {
    V4 r;
    r.u[0] = v;
    return r;
}
static inline V4 v4_pslld(V4 a, int n) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] = a.u[idx] << n;
    return a;
}
static inline V4 v4_psrad(V4 a, int n) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] = static_cast<uint32_t>(static_cast<int32_t>(a.u[idx]) >> n);
    return a;
}
static inline V4 v4_and(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] &= b.u[idx];
    return a;
}
static inline V4 v4_andn(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] = (~a.u[idx]) & b.u[idx];
    return a;
}
static inline V4 v4_or(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] |= b.u[idx];
    return a;
}
static inline V4 v4_xor(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] ^= b.u[idx];
    return a;
}
static inline V4 v4_addps(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.f[idx] += b.f[idx];
    return a;
}
static inline V4 v4_subps(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.f[idx] -= b.f[idx];
    return a;
}
static inline V4 v4_mulps(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.f[idx] *= b.f[idx];
    return a;
}
static inline V4 v4_divps(V4 a, V4 b) {
    for (int idx = 0; idx < 4; ++idx) a.f[idx] /= b.f[idx];
    return a;
}
static inline V4 v4_addss(V4 a, V4 b) { a.f[0] += b.f[0]; return a; }
static inline V4 v4_subss(V4 a, V4 b) { a.f[0] -= b.f[0]; return a; }
static inline V4 v4_mulss(V4 a, V4 b) { a.f[0] *= b.f[0]; return a; }
static inline V4 v4_divss(V4 a, V4 b) { a.f[0] /= b.f[0]; return a; }
static inline V4 v4_maxss(V4 a, V4 b) { a.f[0] = (a.f[0] > b.f[0]) ? a.f[0] : b.f[0]; return a; }
static inline V4 v4_cmpltss(V4 a, V4 b) {
    a.u[0] = (a.f[0] < b.f[0]) ? 0xFFFFFFFFu : 0u;
    return a;
}
static inline float cvtsi2ss(uint32_t v) { return static_cast<float>(static_cast<int32_t>(v)); }
static inline float cvtsi2ss64(uint64_t v) { return static_cast<float>(static_cast<int64_t>(v)); }
static inline uint32_t cvtss2si(float v) { return static_cast<uint32_t>(static_cast<int32_t>(v)); }
static inline double cvtsi2sd(uint32_t v) { return static_cast<double>(static_cast<int32_t>(v)); }
static inline double cvtsi2sd64(uint64_t v) { return static_cast<double>(static_cast<int64_t>(v)); }
static inline V4 v4_cvtdq2ps(V4 a) {
    for (int idx = 0; idx < 4; ++idx) a.f[idx] = static_cast<float>(static_cast<int32_t>(a.u[idx]));
    return a;
}
static inline V4 v4_cvtps2dq(V4 a) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] = static_cast<uint32_t>(static_cast<int32_t>(a.f[idx]));
    return a;
}
static inline V4 v4_cvtpd2ps(V4 a) {
    a.f[0] = static_cast<float>(a.d[0]);
    a.f[1] = static_cast<float>(a.d[1]);
    return a;
}
static inline V4 v4_cvttps2dq(V4 a) {
    for (int idx = 0; idx < 4; ++idx) a.u[idx] = static_cast<uint32_t>(static_cast<int32_t>(a.f[idx]));
    return a;
}
static inline V4 v4_punpcklwd(V4 a, V4 b) {
    V4 r;
    r.u[0] = a.u[0];
    r.u[1] = b.u[0];
    r.u[2] = a.u[1];
    r.u[3] = b.u[1];
    return r;
}
static inline V4 v4_punpckldq(V4 a, V4 b) {
    V4 r;
    r.q[0] = a.q[0];
    r.q[1] = b.q[0];
    return r;
}
static inline V4 v4_por(V4 a, V4 b) {
    for (int idx = 0; idx < 2; ++idx) a.q[idx] |= b.q[idx];
    return a;
}
static inline V4 v4_subpd(V4 a, V4 b) {
    a.d[0] -= b.d[0];
    a.d[1] -= b.d[1];
    return a;
}

static inline float f32r(uintptr_t rva) {
    return *reinterpret_cast<const float*>(imageBase() + rva);
}
static inline V4 v4_const(uintptr_t rva) { return v4_load(imageBase() + rva); }

// TLS security cookie check
static inline int32_t tls_stamp() {
    uintptr_t teb = __readgsqword(0x58);
    uintptr_t slot = ld64(teb + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    return static_cast<int32_t>(ld32(slot + 4));
}

} // namespace

static inline void sub_55f1450_chunk_c06(ChunkState_55f1450_c06& s) {
    uintptr_t rbx = s.rbx;
    uintptr_t rbp = s.rbp;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;
    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;
    uint32_t eax = 0, ecx = 0, edx = 0;
    uint8_t al = 0;
    uint16_t ax = 0, si = 0;
    uint32_t r15d = 0, r14d = 0;

    // 0x55fa20c..0x55fa26e
    rcx = ld64(rbp + 0x2368);
    xmm0 = v4_load_ss(rax + rcx + 0xD0);
    xmm2 = v4_xor(xmm2, xmm2);
    xmm0 = v4_mulss(xmm0, xmm2);
    xmm1 = v4_load_ss(rax + rcx + 0xC8);
    xmm1 = v4_mulss(xmm1, xmm2);
    xmm1.f[0] -= v4_load_ss(rax + rcx + 0xCC).f[0];
    xmm1 = v4_addss(xmm1, xmm0);
    xmm0 = v4_xor(xmm0, xmm0);
    xmm0 = v4_cmpltss(xmm0, xmm1);
    xmm1 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm0 = v4_and(xmm0, xmm1);
    rax = ld64(imageBase() + 0x129C9A18);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_shufps(xmm0, xmm0, 0);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa29e  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa2a3..0x55fa343
    eax = ld32(imageBase() + 0x129C9A30);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636B4B;
    rax = ld64(imageBase() + 0x129C9A28);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm14);
    xmm0 = v4_load(rbp + 0x31F0);
    v4_store(rbp + 0x27B0, xmm0);
    xmm0 = v4_load(rbp + 0x2640);
    v4_store(rbp + 0x27C0, xmm0);
    xmm0 = v4_load(rbp + 0x25C0);
    v4_store(rbp + 0x27D0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa33e  call 0x567C3F0
    sub_567c3f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa343..0x55fa424
    eax = ld32(imageBase() + 0x129C9A40);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636BC2;
    st32(rbp + 0x2440, 0);
    st32(rbp + 0x2100, 0);
    st32(rbp + 0x14D0, 0);
    st32(rbp + 0x26D0, 0);
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0x4E0);
    if (rax == 0) goto L_0x55FA417;
    xmm0 = v4_load_ss(rcx + 0x3B4);
    v4_store_ss(rbp + 0x2440, xmm0);
    rax--;
    if (rax == 0) goto L_0x55FA3F5;
    xmm0 = v4_load_ss(rcx + 0x3DC);
    v4_store_ss(rbp + 0x2100, xmm0);
    if (rax == 1) goto L_0x55FA3F5;
    xmm0 = v4_load_ss(rcx + 0x404);
    v4_store_ss(rbp + 0x14D0, xmm0);
    if (rax == 2) goto L_0x55FA3F5;
    xmm0 = v4_load_ss(rcx + 0x42C);
    v4_store_ss(rbp + 0x26D0, xmm0);

L_0x55FA3F5:
    xmm3 = v4_movd(ld32(rbp + 0x2440));
    xmm2 = v4_load_ss(rbp + 0x2100);
    xmm1 = v4_load_ss(rbp + 0x14D0);
    xmm0 = v4_load_ss(rbp + 0x26D0);
    goto L_0x55FA424;

L_0x55FA417:
    xmm0 = v4_xor(xmm0, xmm0);
    xmm1 = v4_xor(xmm1, xmm1);
    xmm2 = v4_xor(xmm2, xmm2);
    xmm3 = v4_xor(xmm3, xmm3);

L_0x55FA424:
    rax = ld64(imageBase() + 0x129C9A38);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    st32(rbp + 0x27A0, xmm3.u[0]);
    v4_store_ss(rbp + 0x27A4, xmm2);
    v4_store_ss(rbp + 0x27A8, xmm1);
    v4_store_ss(rbp + 0x27AC, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa487  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa48d..0x55fa53a
    eax = ld32(imageBase() + 0x129C9A50);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636C39;
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rax + 0x39C);
    rax = ld64(imageBase() + 0x129C9A48);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_shufps(xmm0, xmm0, 0);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa50f  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa515..0x55fa676
    eax = ld32(imageBase() + 0x129C9A60);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636CB0;
    rax = ld64(rbp + 0x17C8);
    xmm0 = v4_load_ss(rax);
    eax = ld16(rbp + 0x19D0);
    xmm1 = v4_xor(xmm1, xmm1);
    xmm1.f[0] = cvtsi2ss(eax);
    rax = ld64(rbp + 0x20B8);
    rax = ld64(rax);
    xmm2 = v4_load_ss(rax + 0x370);
    xmm3 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm3 = v4_divss(xmm3, xmm1);
    xmm1 = v4_xor(xmm1, xmm1);
    xmm1.f[0] = cvtsi2ss(ld32(imageBase() + 0x129C95D8));
    rax = ld64(imageBase() + 0x129C9A58);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm3);
    v4_store_ss(rbp + 0x27A4, xmm2);
    v4_store_ss(rbp + 0x27A8, xmm1);
    v4_store_ss(rbp + 0x27AC, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa5df  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa5e5..0x55fa676
    rax = ld64(rbp + 0x3258);
    eax = ld32(rax + 0x390);
    xmm0 = v4_xor(xmm0, xmm0);
    xmm0.f[0] = cvtsi2ss(eax);
    xmm1 = v4_xor(xmm1, xmm1);
    xmm1.f[0] = cvtsi2ss(ld32(imageBase() + 0x129C95D8));
    rcx = ld64(imageBase() + 0x129C9898);
    st64(rbp + 0x2EF0, rcx);
    xmm2 = v4_load(imageBase() + 0xEFD32F0);
    xmm2.f[0] = cvtsi2ss(eax);
    st8(rbp + 0x2EF8, 0);
    st32(rbp + 0x27A0, 0x3F800000);
    xmm1 = v4_unpcklps(xmm1, xmm0);
    xmm2 = v4_divps(xmm2, xmm1);
    v4_store_q(rbp + 0x27A4, xmm2);
    v4_store_ss(rbp + 0x27AC, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa671  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa677..0x55fa6ad
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0x2F4) != 0) goto L_0x55FA692;
    xmm0 = v4_xor(xmm0, xmm0);
L_0x55FA692:
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0x2F5) != 0) goto L_0x55FA6AD;
    xmm1 = v4_xor(xmm1, xmm1);
L_0x55FA6AD:
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0x2F6) != 0) goto L_0x55FA6C8;
    xmm2 = v4_xor(xmm2, xmm2);
L_0x55FA6C8:
    rax = ld64(rbp + 0x3258);
    xmm3 = v4_xor(xmm3, xmm3);
    xmm3.f[0] = cvtsi2ss(ld32(rax + 0x2F8));
    xmm4 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm4 = v4_divss(xmm4, xmm3);
    rax = ld64(imageBase() + 0x129C98A8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm2);
    v4_store_ss(rbp + 0x27A4, xmm1);
    v4_store_ss(rbp + 0x27A8, xmm4);
    v4_store_ss(rbp + 0x27AC, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa749  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa74f..0x55fa825
    eax = ld32(imageBase() + 0x129C9A70);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636D27;
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rax + 0x2FC);
    rax = ld64(imageBase() + 0x129C9A68);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm0);
    st64(rbp + 0x27A4, 0);
    st32(rbp + 0x27AC, 0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa7e3  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa7e9..0x55fa828
    eax = ld32(imageBase() + 0x129C9A80);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636D9E;
    xmm0 = v4_load_ss(imageBase() + 0xEEC8060);
    eax = ld8(rbp + 0x2767);
    if ((ld8(rbp + 0x278F) & eax) == 0) xmm0 = v4_xor(xmm0, xmm0);
L_0x55FA828:
    rax = ld64(imageBase() + 0x129C9A78);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_shufps(xmm0, xmm0, 0);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa876  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa87c..0x55fa8ae
    rax = ld64(rbp + 0x3258);
    xmm7 = v4_load_ss(rax + 0x2F0);
    if (ld8(rax + 0xE38) != 1) goto L_0x55FA8AE;
    xmm0 = xmm7;
    rdx = ld64(rbp + 0x1FD0);
    r8 = ld64(rbp + 0x22C8);
    // 0x55fa8a5  call 0x6752df0
    xmm0.f[0] = sub_6752df0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                       reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    xmm7 = xmm0;
L_0x55FA8AE:
    rsi = ld64(rbp + 0x3258);
    xmm6 = v4_load_ss(rsi + 0x27C);
    xmm6 = v4_mulss(xmm6, v4_load_ss(imageBase() + 0xF25B274));
    xmm13 = v4_mulss(xmm13, v4_load_ss(rsi + 0x284));
    eax = ld32(imageBase() + 0x129C9A90);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636E15;
    xmm0 = v4_load_ss(rsi + 0x278);
    rax = ld64(imageBase() + 0x129C9A88);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm1 = v4_load_sd(rsi + 0x270);
    v4_store_sd(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A8, xmm0);
    v4_store_ss(rbp + 0x27AC, xmm6);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa95e  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fa964..0x55faa00
    eax = ld32(imageBase() + 0x129C9AA0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636E8C;
    xmm13 = v4_mulss(xmm13, xmm7);
    xmm0 = v4_load_ss(rbp + 0x15D4);
    rax = ld64(imageBase() + 0x129C9A98);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm1 = v4_load_sd(rbp + 0x15CC);
    v4_store_sd(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A8, xmm0);
    v4_store_ss(rbp + 0x27AC, xmm13);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fa9fa  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55faa00..0x55faa88
    eax = ld32(imageBase() + 0x129C9AB0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636F03;
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rax + 0x280);
    rax = ld64(imageBase() + 0x129C9AA8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_shufps(xmm0, xmm0, 0);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55faa82  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55faa88..0x55fab04
    eax = ld32(imageBase() + 0x129C9AC0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636F7A;
    rax = ld64(imageBase() + 0x129C9AB8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_load_dq(rbp + 0x1F40);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55faafe  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fab04..0x55fabaf
    eax = ld32(imageBase() + 0x129C9AD0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5636FF1;
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rax + 0x318);
    xmm1 = v4_load_ss(rbp + 0x1F50);
    rax = ld64(imageBase() + 0x129C9AC8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A4, xmm0);
    xmm0 = v4_movd(ld32(rbp + 0x22C4));
    xmm0 = v4_punpcklwd(xmm0, xmm15);
    xmm0 = v4_cvtdq2ps(xmm0);
    v4_store_q(rbp + 0x27A8, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fabaa  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fabb0..0x55fac4e
    eax = ld32(imageBase() + 0x129C9AE0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637068;
    rcx = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rcx + 0x314);
    rax = ld64(imageBase() + 0x129C9AD8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm1 = v4_load_sd(rcx + 0x30C);
    v4_store_sd(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A8, xmm0);
    st32(rbp + 0x27AC, 0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fac49  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fac4f..0x55facd3
    eax = ld32(imageBase() + 0x129C9AF0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x56370DF;
    eax = ld32(imageBase() + 0x129C9B00);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637156;
    eax = ld32(imageBase() + 0x129C9B10);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x56371CD;
    eax = ld8(rbp + 0x20F8);
    al &= ld8(rbp + 0x20B4);
    if (al != 1) goto L_0x55FAF5C;
    eax = ld32(imageBase() + 0x12ADF818);
    eax += 0xFFFFFFF9;
    xmm0 = v4_load(rbp + 0x1890);
    v4_store_dq(rbp + 0x2C00, xmm0);
    xmm0 = v4_load_dq(rbp + 0x18A0);
    v4_store_dq(rbp + 0x2C10, xmm0);
    xmm0 = v4_load_ss(rbp + 0x19C0);
    v4_store_ss(rbp + 0x2C20, xmm0);
    xmm0 = v4_load(rbp + 0x1320);
    v4_store_ss(rbp + 0x2C24, xmm0);
    xmm0 = v4_load(rbp + 0x1330);
    if (eax < 2) goto L_0x55FAD40;
    xmm1 = v4_load(rbp + 0x1330);
    xmm2 = v4_load(imageBase() + 0xEFD33F0);
    xmm1 = v4_mulps(xmm1, xmm2);
    xmm0 = v4_load(rbp + 0x1340);
    xmm0 = v4_mulps(xmm0, xmm2);
    xmm0 = v4_addps(xmm0, xmm1);
L_0x55FAD40:
    xmm1 = xmm0;
    v4_store_ss(rbp + 0x2C28, xmm0);
    xmm6 = v4_load(rbp + 0x1340);
    v4_store_ss(rbp + 0x2C2C, xmm6);
    xmm5 = v4_load_ss(rbp + 0x1E8C);
    v4_store_ss(rbp + 0x2C30, xmm5);
    xmm4 = v4_load_ss(rbp + 0x1E88);
    v4_store_ss(rbp + 0x2C34, xmm4);
    xmm0 = v4_shufps(xmm0, xmm0, 0x55);
    v4_store_ss(rbp + 0x2C38, xmm0);
    xmm2 = xmm6;
    xmm2 = v4_shufps(xmm2, xmm6, 0x55);
    v4_store_ss(rbp + 0x2C3C, xmm2);
    rax = ld64(imageBase() + 0x129C9AE8);
    st32(rbp + 0x2440, static_cast<uint32_t>(eax));
    st8(rbp + 0x2448, 0);
    xmm3 = v4_load(rbp + 0x1890);
    v4_store(rbp + 0x27A0, xmm3);
    xmm3 = v4_load_dq(rbp + 0x18A0);
    v4_store(rbp + 0x27B0, xmm3);
    xmm3 = v4_load_ss(rbp + 0x19C0);
    v4_store_ss(rbp + 0x27C0, xmm3);
    xmm3 = v4_load(rbp + 0x1320);
    v4_store_ss(rbp + 0x27C4, xmm3);
    v4_store_ss(rbp + 0x27C8, xmm1);
    v4_store_ss(rbp + 0x27CC, xmm6);
    v4_store_ss(rbp + 0x27D0, xmm5);
    v4_store_ss(rbp + 0x27D4, xmm4);
    v4_store_ss(rbp + 0x27D8, xmm0);
    v4_store_ss(rbp + 0x27DC, xmm2);
    st64(rbp + 0x2EF0, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2EF8, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2440;
    r8 = rbp + 0x2EF0;
    // 0x55fae42  call 0x567C3F0
    sub_567c3f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fae48..0x55fae5b
    rcx = rbp + 0x2EF0;
    rdx = rbp + 0x2C00;
    // 0x55fae56  call 0xAB49C0
    sub_ab49c0(reinterpret_cast<void*>(rcx));

    // 0x55fae5c..0x55faedc
    rax = ld64(imageBase() + 0x129C9AF8);
    st64(rbp + 0x2100, rax);
    st8(rbp + 0x2108, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    xmm1 = v4_load(rbp + 0x2F00);
    xmm2 = v4_load(rbp + 0x2F10);
    xmm3 = v4_load(rbp + 0x2F20);
    v4_store(rbp + 0x27A0, xmm0);
    v4_store(rbp + 0x27B0, xmm1);
    v4_store(rbp + 0x27C0, xmm2);
    v4_store(rbp + 0x27D0, xmm3);
    st64(rbp + 0x2440, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2448, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2100;
    r8 = rbp + 0x2440;
    // 0x55faed7  call 0x567C3F0
    sub_567c3f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55faedd..0x55faf5c
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rax + 0x9A4);
    xmm1 = v4_load_ss(rax + 0x968);
    xmm0 = v4_unpcklps(xmm0, xmm1);
    rax = ld64(imageBase() + 0x129C9B08);
    st32(rbp + 0x2440, static_cast<uint32_t>(eax));
    st8(rbp + 0x2448, 0);
    xmm0 = v4_cvtdq2ps(xmm0);
    v4_store_ss(rbp + 0x27A0, xmm0);
    v4_store_q(rbp + 0x27A4, xmm0);
    st32(rbp + 0x27AC, 0);
    st64(rbp + 0x2EF0, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2EF8, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2440;
    r8 = rbp + 0x2EF0;
    // 0x55faf56  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55faf5c..0x55fb0d5
L_0x55FAF5C:
    eax = ld32(imageBase() + 0x129C9B20);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637244;
    rcx = ld64(rbp + 0x3258);
    xmm0 = v4_xor(xmm0, xmm0);
    xmm0.f[0] = cvtsi2ss(ld32(rcx + 0x968));
    xmm1 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm1 = v4_divss(xmm1, xmm0);
    xmm0 = v4_xor(xmm0, xmm0);
    xmm0.f[0] = cvtsi2ss(ld32(rcx + 0x8DC));
    rax = ld64(imageBase() + 0x129C9B18);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm2 = v4_load_sd(rcx + 0x93C);
    v4_store_sd(rbp + 0x27A0, xmm2);
    v4_store_ss(rbp + 0x27A8, xmm0);
    v4_store_ss(rbp + 0x27AC, xmm1);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fb00d  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb013..0x55fb0d5
    rax = ld64(rbp + 0x13A0);
    xmm8 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm6 = xmm8;
    rcx = ld64(rbp + 0x2368);
    xmm6 = v4_divss(xmm6, v4_load_ss(rax + rcx + 0x2C));
    xmm8 = v4_divss(xmm8, v4_load_ss(rax + rcx + 0x18));
    eax = ld32(imageBase() + 0x129C9B30);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x56372BB;
    xmm8 = v4_divss(xmm8, xmm6);
    rax = ld64(imageBase() + 0x129C9B28);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_sd(rax + 0x31C);
    v4_store_sd(rbp + 0x27A0, xmm0);
    v4_store_ss(rbp + 0x27A8, xmm6);
    v4_store_ss(rbp + 0x27AC, xmm8);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fb0d0  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb0d6..0x55fb0ee
    rsi = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rsi + 0x320);
    rdi = ld64(imageBase() + 0xF9A8ED0);
    // 0x55fb0ec  call rdi  (rdi = ld64(imageBase()+0xF9A8ED0))
    {
        uintptr_t rdi_fn = ld64(imageBase() + 0xF9A8ED0);
        auto fn = reinterpret_cast<float (*)(float)>(rdi_fn);
        xmm8.f[0] = fn(xmm0.f[0]);
    }
    xmm0 = v4_load_ss(rsi + 0x318);
    // 0x55fb0fa  call rdi  (rdi = ld64(imageBase()+0xF9A8ED0))
    {
        uintptr_t rdi_fn = ld64(imageBase() + 0xF9A8ED0);
        auto fn = reinterpret_cast<float (*)(float)>(rdi_fn);
        xmm9.f[0] = fn(xmm0.f[0]);
    }

    // 0x55fb100..0x55fb1a7
    eax = ld32(imageBase() + 0x129C9B40);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637332;
    xmm0 = xmm9;
    xmm0.f[0] -= xmm8.f[0];
    xmm1 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm1 = v4_divss(xmm1, xmm0);
    rax = ld64(imageBase() + 0x129C9B38);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A4, xmm9);
    v4_store_ss(rbp + 0x27A8, xmm8);
    st32(rbp + 0x27AC, 0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fb1a1  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb1a7..0x55fb1c3
    rcx = ld64(rbp + 0x1CB0);
    if (rcx == 0) goto L_0x55FB520;
    rdx = rbp + 0x27A0;
    // 0x55fb1be  call 0x6691110
    sub_6691110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55fb1c4..0x55fb233
    eax = ld32(imageBase() + 0x129C9B50);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x56375BB;
    eax = ld32(imageBase() + 0x129C9B60);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637632;
    eax = ld32(imageBase() + 0x129C9B70);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x56376A9;
    eax = ld32(imageBase() + 0x129C9B80);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637720;
    eax = ld32(imageBase() + 0x129C9B90);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637797;
    xmm6 = v4_xor(xmm6, xmm6);

    // 0x55fb280..0x55fb38c
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0xC04) != 1) goto L_0x55FB38C;
    xmm8 = v4_xor(xmm8, xmm8);
    rsi = ld64(rbp + 0x27A0);   // 0x55fb298  mov rsi,[rbp+0x27A0]
    if (rsi == 0) goto L_0x55FB38C;

L_0x55FB38C:
    rax = ld64(rbp + 0x3258);   // 0x55fb38c  mov rax,[rbp+0x3258]
    if (ld32(rax + 0xBFC) == 0) goto L_0x55FB3A4;
    xmm6 = v4_load_ss(imageBase() + 0xEEC8060);
    goto L_0x55FB3A4;

    eax = ld32(imageBase() + 0x129C13C0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563822F;
    st16(rsi + 0x10, static_cast<uint16_t>(ld16(rsi + 0x10) + 1));
    eax = ld8(rsi + 0x12);
    if ((eax & 1) == 0) goto L_0x55FB38C;
    eax = ld16(imageBase() + 0x128C1A5A);
    st16(rbp + 0x2C00, eax);
    st32(rbp + 0x2C04, 0);
    st8(rbp + 0x2C08, 0);
    st8(rbp - 0x58, 0);
    st8(rbp - 0x60, 0);
    rdi = rbp + 0x22F8;
    rcx = rdi;
    rdx = imageBase() + 0x129C9B78;
    r8 = rbp + 0x27A0;
    rsi = rbp + 0x2C00;
    r9 = rsi;
    // 0x55fb329  call 0xBC5DAF0
    sub_bc5daf0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr);

    // 0x55fb32f..0x55fb383
    r8 = rbp + 0x2EF0;
    rdx = rbp + 0x2440;
    eax = ld8(rbp + 0x27B0);
    xmm0 = v4_movd(eax);
    rax = ld64(imageBase() + 0x129C9B88);
    st32(rbp + 0x2440, static_cast<uint32_t>(eax));
    st8(rbp + 0x2448, 0);
    xmm0 = v4_shufps(xmm0, xmm0, 0);
    v4_store(rbp + 0x2C00, xmm0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rsi);
    rcx = rdi;
    // 0x55fb37d  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    xmm8 = v4_load_ss(imageBase() + 0xEEC8060);

    // 0x55fb38c..0x55fb3a4 (L_0x55FB38C target)
L_0x55FB3A4:
    rax = ld64(imageBase() + 0x129C9B48);
    st32(rbp + 0x2440, static_cast<uint32_t>(rax));
    st8(rbp + 0x2448, 0);
    xmm6 = v4_shufps(xmm6, xmm6, 0);
    v4_store(rbp + 0x2C00, xmm6);
    st64(rbp + 0x2EF0, 1);
    rdi = rbp + 0x2C00;
    st64(rbp + 0x2EF8, rdi);
    rbx = rbp + 0x22F8;
    rcx = rbx;
    r14 = rbp + 0x2440;
    rdx = r14;
    rsi = rbp + 0x2EF0;
    r8 = rsi;
    // 0x55fb3fb  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb401..0x55fb479
    xmm0 = v4_load_ss(rbp + 0x27B8);
    rax = ld64(rbp + 0x3258);
    xmm7 = v4_mulss(xmm7, v4_load_ss(rax + 0x288));
    eax = ld32(rbp + 0x27B4);
    xmm1.f[0] = cvtsi2ss(eax);
    rax = ld64(imageBase() + 0x129C9B58);
    st32(rbp + 0x2440, static_cast<uint32_t>(rax));
    st8(rbp + 0x2448, 0);
    v4_store_ss(rbp + 0x2C00, xmm8);
    v4_store_ss(rbp + 0x2C04, xmm1);
    v4_store_ss(rbp + 0x2C08, xmm7);
    v4_store_ss(rbp + 0x2C0C, xmm0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rdi);
    rcx = rbx;
    rdx = r14;
    r8 = rsi;
    // 0x55fb474  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb47a..0x55fb4e0
    rax = ld64(imageBase() + 0x129C9B68);
    st32(rbp + 0x2440, static_cast<uint32_t>(rax));
    st8(rbp + 0x2448, 0);
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_q(rax + 0x290);
    xmm0 = v4_punpckldq(xmm0, xmm15);
    xmm1 = v4_load(imageBase() + 0xEFC6AF0);
    xmm0 = v4_por(xmm0, xmm1);
    xmm0 = v4_subpd(xmm0, xmm1);
    xmm0 = v4_cvtpd2ps(xmm0);
    v4_store_q(rbp + 0x2C00, xmm0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rdi);
    rcx = rbx;
    rdx = r14;
    r8 = rsi;
    // 0x55fb4da  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb4e0..0x55fb520
    rsi = ld64(rbp + 0x27A8);
    if (rsi == 0) goto L_0x55FB520;
    st32(rsi + 8, ld32(rsi + 8) - 1);
    if (ld32(rsi + 8) != 0) goto L_0x55FB520;
    rax = ld64(rsi);
    rax = ld64(rax);
    rcx = rsi;
    // 0x55fb4fb  call qword ptr [0xF99FFA0]  -> rax = vtable[0]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }
    st32(rsi + 0xC, ld32(rsi + 0xC) - 1);
    if (ld32(rsi + 0xC) != 0) goto L_0x55FB520;
    rax = ld64(rsi);
    rax = ld64(rax + 8);
    rcx = rsi;
    // 0x55fb511  call qword ptr [0xF99FFA0]  -> rax = vtable[1]
    {
        auto fn = reinterpret_cast<void (*)(void*)>(rax);
        fn(reinterpret_cast<void*>(rcx));
    }

L_0x55FB520:
    rax = ld64(rbp + 0x3258);
    xmm1 = v4_load_ss(rax + 0x2E0);
    xmm0 = v4_load_ss(rax + 0x2EC);
    if (ld8(rax + 0xE38) != 1) goto L_0x55FB584;
    v4_store_ss(rbp + 0x27A0, xmm1);
    xmm1 = v4_load_sd(rax + 0x2E4);
    v4_store_sd(rbp + 0x27A4, xmm1);
    v4_store_ss(rbp + 0x27AC, xmm0);
    rcx = rbp + 0x2EF0;
    rdx = rbp + 0x27A0;
    r8 = ld64(rbp + 0x1FD0);
    r9 = ld64(rbp + 0x22C8);
    // 0x55fb57c  call 0x6752FD0
    sub_6752fd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x55FB5A4;

L_0x55FB584:
    v4_store_ss(rbp + 0x2EF0, xmm1);
    xmm1 = v4_load_sd(rax + 0x2E4);
    v4_store_sd(rbp + 0x2EF4, xmm1);
    v4_store_ss(rbp + 0x2EFC, xmm0);

L_0x55FB5A4:
    rax = ld64(rbp + 0x3238);
    rax = ld64(rax + 0xA78);
    rdx = ld64(rax);
    rdx = rdx + 0x40;
    rax = rbp + 0x2C00;
    st64(rbp - 0x60, rax);
    rcx = rbp + 0x27A0;
    r8 = ld64(rbp + 0x1F78);
    r9 = rbp + 0x2440;
    // 0x55fb5da  call 0x56C2B60
    sub_56c2b60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp - 0x60));

    // 0x55fb5e0..0x55fb63a
    r14 = ld64(rbp + 0x27B0);
    r15 = ld64(rbp + 0x27B8);
    if (r14 == r15) goto L_0x55FB63A;
    rax = r14;
L_0x55FB600:
    rax = rax + 0x18;
    if (rax != r15) goto L_0x55FB600;
    rcx = ld64(rax - 0x10);
    rax = ld64(rax - 8);
    ecx = static_cast<uint16_t>(ld16(rcx + 0x84));
    rax = ld64(rax + 0x318);
    rcx = rcx + rcx * 4;
    edx = ld8(rax + rcx * 4);
    st8(rbp + 0x2366, static_cast<uint8_t>(edx));
    xmm0 = v4_load_ss(rax + rcx * 4 + 4);
    v4_store(rbp + 0x1020, xmm0);

L_0x55FB63A:
    rax = ld64(rbp + 0x3258);
    rsi = ld64(rax + 0xA20);
    rcx = ld64(rax + 0xA18);
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) goto L_0x55FB6AC;
    rax = rax >> 3;
    rcx = rax;
    rcx = rcx >> 0x3D;
    if (rcx != 0) goto L_0x563ECF1;
    if (rax < 0x200) goto L_0x55FB6B2;
    rbx = rsi + 0x27;
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = rbx;
    // 0x55fb685  call qword ptr [0xF99FFA0]  -> rax = vtable[1]
    {
        auto fn = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0x56336B7;
    rax = rdi;
    rdi = rdi + 0x27;
    rdi = rdi & 0xFFFFFFFFFFFFFFE0;
    st64(rdi - 8, rax);
    goto L_0x55FB6D6;

L_0x55FB6AC:
    rsi = 0;
    rdi = 0;
    goto L_0x55FB6F9;

L_0x55FB6B2:
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = rsi;
    // 0x55fb6c3  call qword ptr [0xF99FFA0]  -> rax = vtable[1]
    {
        auto fn = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0x56336C5;

L_0x55FB6D6:
    rsi = rsi + rdi;
    rax = ld64(rbp + 0x3258);
    rdx = ld64(rax + 0xA18);
    r8 = ld64(rax + 0xA20);
    r8 = r8 - rdx;
    rcx = rdi;
    // 0x55fb6f4  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);

L_0x55FB6F9:
    if (r14 == r15) goto L_0x55FB753;
    if ((ld8(rbp + 0x2366) & 1) == 0) goto L_0x55FB753;
    if (ld8(rbp + 0x1DD4) == 0) goto L_0x55FB753;
    xmm0 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm2 = v4_load(rbp + 0x1020);
    xmm0.f[0] -= xmm2.f[0];
    rax = ld64(rbp + 0x3258);
    xmm1 = v4_load_sd(rax + 0xED8);
    xmm0 = v4_unpcklps(xmm0, xmm2);
    xmm0 = v4_mulps(xmm0, xmm1);
    xmm1 = xmm0;
    xmm1 = v4_shufps(xmm1, xmm0, 0x55);
    xmm1.f[0] += xmm0.f[0];
    xmm1 = v4_maxss(xmm1, v4_load_ss(rbp + 0x2EFC));
    v4_store_ss(rbp + 0x2EFC, xmm1);

L_0x55FB753:
    if (rdi == 0) goto L_0x55FB78B;
    rsi -= rdi;
    if (rsi < 0x1000) goto L_0x55FB780;
    rax = ld64(rdi - 8);
    rdi = rdi - 8;
    rdi = rdi - rax;
    if (rdi >= 0x20) goto L_0x563E938;
    rsi += 0x27;
    rdi = rax;

L_0x55FB780:
    rcx = rdi;
    rdx = rsi;
    // 0x55fb786  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_0x55FB78B:
    eax = ld32(imageBase() + 0x129C9BA0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x56373A9;
    rax = ld64(imageBase() + 0x129C9B98);
    st32(rbp + 0x2440, static_cast<uint32_t>(rax));
    st8(rbp + 0x2448, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2440;
    r8 = rbp + 0x2C00;
    // 0x55fb801  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb807..0x55fb8b8
    eax = ld32(imageBase() + 0x129C9BB0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637420;
    rax = ld64(rbp + 0x1A88);
    rsi = ld64(rax);
    if (rsi == 0) goto L_0x55FB8B8;
    eax = ld32(imageBase() + 0x129C13C0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x563780E;
    st16(rsi + 0x10, static_cast<uint16_t>(ld16(rsi + 0x10) + 1));
    eax = ld8(rsi + 0x12);
    if ((eax & 1) == 0) goto L_0x55FB8B8;
    eax = ld16(imageBase() + 0x128C1A5A);
    st16(rbp + 0x27A0, eax);
    st32(rbp + 0x27A4, 0);
    st8(rbp + 0x27A8, 0);
    st8(rbp - 0x58, 0);
    st8(rbp - 0x60, 0);
    rcx = rbp + 0x22F8;
    rdx = imageBase() + 0x129C9BA8;
    r8 = rbp + 0x1A88;
    r9 = rbp + 0x27A0;
    // 0x55fb8b2  call 0xBC5DAF0
    sub_bc5daf0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp - 0x60), reinterpret_cast<void*>(rbp - 0x58));

L_0x55FB8B8:
    rcx = rbp + 0x1B70;
    rsi = ld64(rbp + 0x17D0);
    rdx = rsi;
    // 0x55fb8ce  call 0xBC7B7D0
    sub_bc7b7d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55fb8cf..0x55fb950
    rcx = rbp + 0x1B80;
    rdx = rsi;
    // 0x55fb8de  call 0xBC7B3A0
    sub_bc7b3a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0xD02) != 1) goto L_0x55FB913;
    xmm6 = v4_load_ss(rbp + 0x1B78);
    xmm8 = v4_load_sd(rbp + 0x1B70);
    xmm7 = v4_load_sd(rbp + 0x1B80);
    xmm9 = v4_load_ss(rbp + 0x1B88);
    goto L_0x55FB950;

L_0x55FB913:
    rax = ld64(rbp + 0x3140);
    if (rax == 0) goto L_0x55FB937;
    xmm6 = v4_load_ss(rax + 0x38);
    xmm9 = v4_load_ss(rax + 0x48);
    xmm8 = v4_load_sd(rax + 0x30);
    xmm7 = v4_load_sd(rax + 0x40);
    goto L_0x55FB950;

L_0x55FB937:
    xmm7 = v4_xor(xmm7, xmm7);
    xmm9 = v4_xor(xmm9, xmm9);
    xmm6 = v4_xor(xmm6, xmm6);
    xmm8 = v4_xor(xmm8, xmm8);

L_0x55FB950:
    eax = ld32(imageBase() + 0x129C9BC0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637497;

    // Out-of-chunk goto targets declared inside the function
    // (control resumes in sibling chunks)
L_0x5636B4B: ;
L_0x5636BC2: ;
L_0x5636C39: ;
L_0x5636CB0: ;
L_0x5636D27: ;
L_0x5636D9E: ;
L_0x5636E15: ;
L_0x5636E8C: ;
L_0x5636F03: ;
L_0x5636F7A: ;
L_0x5636FF1: ;
L_0x5637068: ;
L_0x56370DF: ;
L_0x5637156: ;
L_0x56371CD: ;
L_0x5637244: ;
L_0x56372BB: ;
L_0x5637332: ;
L_0x56375BB: ;
L_0x5637632: ;
L_0x56376A9: ;
L_0x5637720: ;
L_0x5637797: ;
L_0x563822F: ;
L_0x563ECF1: ;
L_0x56336B7: ;
L_0x56336C5: ;
L_0x563E938: ;
L_0x56373A9: ;
L_0x5637420: ;
L_0x563780E: ;
L_0x5637497: ;

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

} // namespace passes
} // namespace native

#if 0
// Verbatim call log for [0x55fa20c, 0x55fb975) (machine-checked):
0x55fa29e  call 0x567B570
0x55fa33e  call 0x567C3F0
0x55fa487  call 0x567B570
0x55fa50f  call 0x567B570
0x55fa5df  call 0x567B570
0x55fa671  call 0x567B570
0x55fa749  call 0x567B570
0x55fa7e3  call 0x567B570
0x55fa876  call 0x567B570
0x55fa95e  call 0x567B570
0x55fa9fa  call 0x567B570
0x55faa82  call 0x567B570
0x55faafe  call 0x567B570
0x55fabaa  call 0x567B570
0x55fac49  call 0x567B570
0x55fae42  call 0x567C3F0
0x55fae56  call 0xAB49C0
0x55faed7  call 0x567C3F0
0x55faf56  call 0x567B570
0x55fb00d  call 0x567B570
0x55fb0d0  call 0x567B570
0x55fb0ec  call rdi
0x55fb0fa  call rdi
0x55fb1a1  call 0x567B570
0x55fb1be  call 0x6691110
0x55fb329  call 0xBC5DAF0
0x55fb37d  call 0x567B570
0x55fb3fb  call 0x567B570
0x55fb474  call 0x567B570
0x55fb4da  call 0x567B570
0x55fb4fb  call qword ptr [0xF99FFA0]
0x55fb511  call qword ptr [0xF99FFA0]
0x55fb57c  call 0x6752FD0
0x55fb5da  call 0x56C2B60
0x55fb688  call qword ptr [0xF99FFA0]
0x55fb6c3  call qword ptr [0xF99FFA0]
0x55fb6f4  call 0xEEC6DE0
0x55fb786  call 0xE935700
0x55fb801  call 0x567B570
0x55fb8b2  call 0xBC5DAF0
0x55fb8c9  call 0xBC7B7D0
0x55fb8d9  call 0xBC7B3A0
#endif
