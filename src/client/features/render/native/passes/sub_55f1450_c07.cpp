// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55fb975..0x55fd161
#include "client/features/render/native/passes/sub_55f1450_c07.h"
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
static inline V4 v4_sqrtss(V4 a, V4 b) { a.f[0] = std::sqrt(b.f[0]); return a; }
static inline V4 v4_maxss(V4 a, V4 b) { a.f[0] = (a.f[0] > b.f[0]) ? a.f[0] : b.f[0]; return a; }
static inline V4 v4_cmpltss(V4 a, V4 b) {
    a.u[0] = (a.f[0] < b.f[0]) ? 0xFFFFFFFFu : 0u;
    return a;
}
static inline float f32r(uintptr_t rva) {
    return *reinterpret_cast<const float*>(imageBase() + rva);
}
static inline V4 v4_const(uintptr_t rva) { return v4_load(imageBase() + rva); }

// The vendor thunk at 0xF99FFA0 forwards to the pointer the original loads into rax.
static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = ld64(imageBase() + object_rva);
    uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<void* (*)(void*, uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}
static inline void call_vt_slot0(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt));
    fn(reinterpret_cast<void*>(p));
}
static inline void call_vt_slot1(uintptr_t p) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*)>(ld64(vt + 8));
    fn(reinterpret_cast<void*>(p));
}
static inline int32_t tls_stamp() {
    uintptr_t teb = __readgsqword(0x58);
    uintptr_t slot = ld64(teb + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    return static_cast<int32_t>(ld32(slot + 4));
}

} // namespace

static inline void sub_55f1450_chunk_c07(ChunkState_55f1450_c07& s) {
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
    // xmm15 is zero on entry (established by the prologue chunk and preserved by
    // chunks 1..6); it is the zero source for movdqa/movdqu stores in this range.
    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;

    // 0x55fb975..0x55fb9b1
    rax = ld64(imageBase() + 0x129C9BB8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    xmm9 = v4_shufps(xmm9, v4_const(0xF0922E0), 0x30);
    xmm7 = v4_shufps(xmm7, xmm9, 0x84);
    xmm6 = v4_shufps(xmm6, v4_const(0xEF40E10), 0x30);
    xmm8 = v4_shufps(xmm8, xmm6, 0x84);
    xmm8 = v4_addps(xmm8, xmm7);
    v4_store(rbp + 0x27A0, xmm8);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fb9df  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fb9e4..0x55fba6e
    st8(rbp + 0x1590, 0);
    st8(rbp + 0x22B8, 0);
    rcx = ld64(rbp + 0x3258);
    eax = static_cast<int32_t>(static_cast<int8_t>(ld8(rcx + 0xCA5)));
    xmm0.f[0] = static_cast<float>(eax);
    eax = static_cast<int32_t>(static_cast<int8_t>(ld8(rcx + 0xCD0)));
    xmm1.f[0] = static_cast<float>(eax);
    rax = ld64(imageBase() + 0x129C9888);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A4, xmm0);
    st64(rbp + 0x27A8, 0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fba6e  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fba73..0x55fbab8
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0xCD0) != 1) goto L_0x55FD8E0;
    rax = ld64(rax + 0xD78);
    v4_store(rbp + 0x1BB0, xmm15);
    rdx = ld64(rbp + 0x22E8);
    rcx = ld64(rax + rdx + 8);
    rax += rdx;
    if (rcx == 0) goto L_0x55FBAB6;
    // lock inc dword ptr [rcx+8]
    ++(*reinterpret_cast<uint32_t*>(rcx + 8));
    rdx = ld64(rax + 8);
    goto L_0x55FBAB8;

L_0x55FBAB6:
    rdx = 0;

L_0x55FBAB8:
    rcx = ld64(rax);
    st64(rbp + 0x1BB0, rcx);
    st64(rbp + 0x1BB8, rdx);
    rax = ld64(rbp + 0x3258);
    r9 = ld64(rax + 0xE98);
    rax = ld64(rbp + 0x2780);
    st64(rbp + 0x27A0, rax);
    rdx = ld64(rbp + 0x1CD8);
    r8 = rbp + 0x27A0;
    // 0x55fbaf3  call 0xBC7BA60
    sub_bc7ba60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fbaf8..0x55fbc00
    eax = ld32(imageBase() + 0x129C9BD0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637A70;
    rcx = ld64(rbp + 0x1BB0);
    eax = ld8(rcx + 0x20);
    v4_store(rbp + 0x2000, xmm15);
    if (al != 1) goto L_0x55FBB4D;
    rax = ld64(rcx + 0x18);
    if (rax == 0) goto L_0x55FBB51;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rcx + 0x10);
    rcx = ld64(rcx + 0x18);
    goto L_0x55FBB57;

L_0x55FBB4D:
    eax = 0;
    goto L_0x55FBB55;

L_0x55FBB51:
    rax = ld64(rcx + 0x10);

L_0x55FBB55:
    rcx = 0;

L_0x55FBB57:
    st64(rbp + 0x2000, rax);
    st64(rbp + 0x2008, rcx);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x2000;
    // 0x55fbb76  call 0x56BA620
    rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x55fbb7b..0x55fbbc7
    ecx = static_cast<uint16_t>(ld16(imageBase() + 0x128C1A5A));
    rdx = ld64(imageBase() + 0x129C9BC8);
    st64(rbp + 0x2290, rdx);
    st16(rbp + 0x2298, ecx);
    st32(rbp + 0x229C, 8);
    st8(rbp + 0x22A0, 0);
    st64(rbp + 0x22A8, rax);
    st8(rbp + 0x22B2, 0);
    if (ld8(rbp + 0x22B8) != 0) goto L_0x55FBBC7;
    st8(rbp + 0x22B8, 1);

L_0x55FBBC7:
    rcx = ld64(rbp + 0x1BB0);
    eax = ld8(rcx + 0x38);
    v4_store(rbp + 0x2330, xmm15);
    if (al != 1) goto L_0x55FBBF6;
    rax = ld64(rcx + 0x30);
    if (rax == 0) goto L_0x55FBBFA;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rcx + 0x28);
    rcx = ld64(rcx + 0x30);
    goto L_0x55FBC00;

L_0x55FBBF6:
    eax = 0;
    goto L_0x55FBBFE;

L_0x55FBBFA:
    rax = ld64(rcx + 0x28);

L_0x55FBBFE:
    rcx = 0;

L_0x55FBC00:
    st64(rbp + 0x2330, rax);
    st64(rbp + 0x2338, rcx);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x2330;
    // 0x55fbc1f  call 0x56BA620
    rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st64(rbp + 0x3210, rax);

    // 0x55fbc2b..0x55fbcd8
    eax = ld32(imageBase() + 0x129C9BE0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637AE7;
    eax = static_cast<uint16_t>(ld16(imageBase() + 0x128C1A5A));
    st16(rbp + 0x2BF0, eax);
    rax = ld64(imageBase() + 0x129C9BD8);
    st64(rbp + 0x2790, rax);
    eax = ld32(imageBase() + 0x129C9BF0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637B5E;
    rsi = static_cast<uint16_t>(ld16(imageBase() + 0x128C1A5A));
    rdi = ld64(imageBase() + 0x129C9BE8);
    rcx = ld64(rbp + 0x1BB0);
    eax = ld8(rcx + 0x50);
    v4_store(rbp + 0x25F0, xmm15);
    if (al != 1) goto L_0x55FBCCE;
    rax = ld64(rcx + 0x48);
    if (rax == 0) goto L_0x55FBCD2;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rcx + 0x40);
    rcx = ld64(rcx + 0x48);
    goto L_0x55FBCD8;

L_0x55FBCCE:
    eax = 0;
    goto L_0x55FBCD6;

L_0x55FBCD2:
    rax = ld64(rcx + 0x40);

L_0x55FBCD6:
    rcx = 0;

L_0x55FBCD8:
    st64(rbp + 0x25F0, rax);
    st64(rbp + 0x25F8, rcx);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x25F0;
    // 0x55fbcf7  call 0x56BA620
    rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    st64(rbp + 0x2640, rax);

    // 0x55fbd03..0x55fbdcb
    eax = ld32(imageBase() + 0x129C9C00);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637BD5;
    r15d = static_cast<uint16_t>(ld16(imageBase() + 0x128C1A5A));
    r12 = ld64(imageBase() + 0x129C9BF8);
    rbx = ld64(rbp + 0x1BB0);
    eax = ld32(imageBase() + 0x129C9C10);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637C4C;
    xmm0.f[0] = cvtsi2ss(ld32(rbx + 8));
    xmm1 = v4_cvtdq2ps(v4_movd(ld64(rbx)));
    rax = ld64(imageBase() + 0x129C9C08);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store_sd(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A8, xmm0);
    st32(rbp + 0x27AC, 0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fbdcb  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fbdd0..0x55fbe4f
    eax = ld32(imageBase() + 0x129C9C20);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637CC3;
    rax = ld64(imageBase() + 0x129C9C18);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load(rax + 0xC98);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x22F8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fbe4f  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fbe54..0x55fbf03
    st64(rbp + 0x31F0, rdi);
    st16(rbp + 0x3200, si);
    rsi = ld64(rbp + 0x13A0);
    rcx = ld64(rbp + 0x2368);
    rsi += rcx;
    rax = ld64(imageBase() + 0x129C95E0);
    r13 = rax + rcx;
    if (rax == ld64(imageBase() + 0x129C95E8)) r13 = rsi;
    r8 = ld64(rbp + 0x3258);
    if (ld8(r8 + 0xCA4) != 1) goto L_0x55FBEC6;
    eax = ld32(rbx + 0x5C);
    rcx = eax + eax * 2;
    rdx = imageBase() + 0xF44AEDC;
    xmm10 = v4_load_sd(rdx + static_cast<uintptr_t>(rcx) * 4);
    xmm11 = v4_load_ss(rdx + static_cast<uintptr_t>(rcx) * 4 + 8);
    eax++;
    edx = 0;
    eax = static_cast<uint32_t>(static_cast<uint64_t>(eax) / ld32(r8 + 0xCA0));
    st32(rbx + 0x5C, edx);
    goto L_0x55FBECE;

L_0x55FBEC6:
    xmm10 = v4_xor(xmm10, xmm10);
    xmm11 = v4_xor(xmm11, xmm11);

L_0x55FBECE:
    rax = ld64(rbp + 0x22F8);
    st64(rbp + 0x26D0, rax);
    rax = rbp + 0x26D8;
    v4_store(rax, xmm15);
    rax = ld64(rbp + 0x2308);
    if (rax == 0) goto L_0x55FBF01;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rbp + 0x2308);
    goto L_0x55FBF03;

L_0x55FBF01:
    rax = 0;

L_0x55FBF03:
    rcx = ld64(rbp + 0x2300);
    st64(rbp + 0x26D8, rcx);
    st64(rbp + 0x26E0, rax);
    rax = rbp + 0x26D8;
    v4_store(rax + 0x10, xmm15);
    st64(rax + 0x20, 0);
    st8(rbp + 0x2700, 1);
    rax = ld64(imageBase() + 0x129C98A8);
    st64(rbp + 0x2EF0, rax);
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x26D0;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    // 0x55fbf80  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fbf85..0x55fbfc9
    rax = ld64(rbp + 0x26D0);
    st64(rbp + 0x1460, rax);
    rax = rbp + 0x1468;
    v4_store(rax, xmm15);
    rax = ld64(rbp + 0x26E0);
    st64(rbp + 0x3220, rsi);
    st64(rbp + 0x3240, rbx);
    if (rax == 0) goto L_0x55FBFC7;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rbp + 0x26E0);
    goto L_0x55FBFC9;

L_0x55FBFC7:
    rax = 0;

L_0x55FBFC9:
    rcx = ld64(rbp + 0x26D8);
    st64(rbp + 0x1468, rcx);
    st64(rbp + 0x1470, rax);
    rax = rbp + 0x1468;
    v4_store(rax + 0x10, xmm15);
    st64(rax + 0x20, 0);
    st8(rbp + 0x1490, 1);
    rax = ld64(rbp + 0x3258);
    rdi = ld64(rax + 0xF0);
    rsi = ld64(rax + 0xF8);
    rax = ld64(rbp + 0x1BB0);
    r14d = ld8(rax + 0x58);
    rax = ld64(rbp + 0x1FE0);
    xmm9 = v4_load_ss(rax + 0x94);
    xmm8 = v4_load_sd(rax + 0x8C);
    xmm6 = v4_load_sd(rax + 0x80);
    xmm7 = v4_load_ss(rax + 0x88);
    eax = ld32(imageBase() + 0x129C9F40);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637D3A;

    // 0x55fc069..0x55fc132: jump table dispatch (10 cases, table at 0xF25CBB0)
    eax = ld32(imageBase() + 0x12ADF818);
    eax--;
    if (static_cast<uint32_t>(eax) > 9u) goto L_0x55FC113;
    rcx = imageBase() + 0xF25CBB0;
    rax = static_cast<int32_t>(ld32(rcx + static_cast<uintptr_t>(eax) * 4));
    rax += rcx;
    goto rax;

L_0x55FC113:
    eax = 0xD;
    goto L_0x55FC132;

L_0x55FC132:
    ecx = ld32(imageBase() + 0x12AE0DC0);
    rdx = imageBase() + 0x127D21E0;
    eax = ld32(rdx + static_cast<uintptr_t>(eax) * 4);
    if (ecx < static_cast<uint32_t>(eax)) eax = ecx;
    rbx = imageBase() + 0x129C9E98;
    if (static_cast<uint32_t>(eax) > 0x1FFu) goto L_0x55FC17B;
    ebx = 0x38;
    if (static_cast<uint32_t>(eax) > 0xFFu) goto L_0x55FC171;
    ebx = 0x70;
    if (static_cast<uint32_t>(eax) < 0x80u) goto L_0x55FD55C;

L_0x55FC171:
    rax = imageBase() + 0x129C9E98;
    rbx += rax;

L_0x55FC17B:
    eax = ld32(imageBase() + 0x129C9F58);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + static_cast<uintptr_t>(ecx) * 8);
    if (static_cast<int32_t>(eax) > static_cast<int32_t>(ld32(rcx + 4))) goto L_0x5637EBA;
    v4_store_ss(rbp + 0x1B10, xmm9);
    v4_store(rbp + 0x1D30, xmm8);
    v4_store_ss(rbp + 0x22D0, xmm7);
    v4_store(rbp + 0x25C0, xmm6);
    v4_store(rbp + 0x27A0, xmm15);
    rax = imageBase() + 0xF5427D1;  // "VolumetricsShadows"
    st64(rbp + 0x2C00, rax);
    st64(rbp + 0x2C08, 0x12);
    rax = rbp + 0x27A0;
    st64(rsp + 0x28, rax);
    rax = rbp + 0x2C00;
    st64(rsp + 0x20, rax);
    rcx = rsi;
    rdx = rbp + 0x2EC0;
    r8 = imageBase() + 0x129C9F48;
    r9 = rdi;
    // 0x55fc20e  call 0x567C8B0
    rax = sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55fc213..0x55fc2e2
    rax = ld64(rbp + 0x3220);
    xmm7 = v4_load(rax + 0x58);
    xmm8 = v4_load(rax + 0x68);
    xmm12 = v4_load(rax + 0x78);
    xmm13 = v4_load(rax + 0x88);
    xmm14 = v4_load(rax + 0x18);
    xmm6 = v4_load(rax + 0x28);
    xmm9 = v4_load(rax + 0x38);
    xmm0 = v4_load(rax + 0x48);
    v4_store(rbp + 0x1050, xmm0);
    xmm0 = v4_load(r13 + 0x58);
    v4_store(rbp + 0x1D40, xmm0);
    xmm0 = v4_load(r13 + 0x68);
    v4_store(rbp + 0x18B0, xmm0);
    xmm0 = v4_load(r13 + 0x78);
    v4_store(rbp + 0x18C0, xmm0);
    xmm0 = v4_load(r13 + 0x88);
    v4_store(rbp + 0x18D0, xmm0);
    rdx = r13 + 0x18;
    xmm0 = v4_load(rdx);
    v4_store(rbp + 0x18E0, xmm0);
    xmm0 = v4_load(r13 + 0x28);
    v4_store(rbp + 0x18F0, xmm0);
    xmm0 = v4_load(r13 + 0x38);
    v4_store(rbp + 0x1030, xmm0);
    xmm0 = v4_load(r13 + 0x48);
    v4_store(rbp + 0x1040, xmm0);
    rcx = rbp + 0x2100;
    // 0x55fc2b8  call 0xAB49C0
    sub_ab49c0(reinterpret_cast<void*>(rcx));

    // 0x55fc2be..0x55fc330
    v4_store(rbp + 0x2EF0, xmm15);
    rax = ld64(rbp + 0x2EC8);
    if (rax == 0) goto L_0x55FC2E0;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rbp + 0x2EC8);
    goto L_0x55FC2E2;

L_0x55FC2E0:
    rax = 0;

L_0x55FC2E2:
    rcx = ld64(rbp + 0x2EC0);
    st64(rbp + 0x2EF0, rcx);
    st64(rbp + 0x2EF8, rax);
    rax = ld64(rbp + 0x1460);
    st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    v4_store(rax - 0x200, xmm15);
    rax = ld64(rbp + 0x1470);
    if (rax == 0) goto L_0x55FC32E;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rbp + 0x1470);
    goto L_0x55FC330;

L_0x55FC32E:
    rax = 0;

L_0x55FC330:
    rcx = ld64(rbp + 0x1468);
    st64(rbp + 0x2F08, rcx);
    st64(rbp + 0x2F10, rax);
    rdx = rbp + 0x3108;
    v4_store(rdx - 0x1F0, xmm15);
    st64(rdx - 0x1E0, 0);
    st8(rbp + 0x2F30, 1);
    rax = ld64(rbp + 0x1CD8);
    xmm0 = v4_load(rax);
    xmm1 = v4_load(rax + 0x10);
    xmm2 = v4_load(rax + 0x1C);
    v4_store(rdx - 0x1B4, xmm2);
    v4_store(rdx - 0x1C0, xmm1);
    v4_store(rdx - 0x1D0, xmm0);
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0xCB8);
    st64(rbp + 0x2F64, rax);
    eax = ld32(rcx + 0xCC0);
    st32(rbp + 0x2F6C, eax);
    rcx = ld64(rbp + 0x1A90);
    eax = ld32(rcx + 8);
    st32(rdx - 0x190, eax);
    rax = ld64(rcx);
    st64(rdx - 0x198, rax);
    rcx = ld64(rbp + 0x3240);
    eax = ld32(rcx + 8);
    st32(rdx - 0x184, eax);
    rax = ld64(rcx);
    st64(rdx - 0x18C, rax);
    xmm0 = v4_load(rbp + 0x2100);
    xmm1 = v4_load(rbp + 0x2110);
    xmm2 = v4_load(rbp + 0x2120);
    xmm3 = v4_load(rbp + 0x2130);
    v4_store(rbp + 0x2F88, xmm0);
    v4_store(rbp + 0x2F98, xmm1);
    v4_store(rbp + 0x2FA8, xmm2);
    v4_store(rbp + 0x2FB8, xmm3);
    v4_store_sd(rbp + 0x2FC8, xmm10);
    v4_store_ss(rbp + 0x2FD0, xmm11);
    st8(rbp + 0x2FD4, static_cast<uint8_t>(r14));
    v4_store(rbp + 0x3190, xmm15);
    v4_store(rbp + 0x3180, xmm15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    edx = 0x20;
    // 0x55fc458  call qword ptr [0xF99FFA0]
    {
        uintptr_t obj = ld64(imageBase() + 0xF99FFA0);
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(obj);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx)));
    }
    rsi = rax;
    if (rax == 0) goto L_0x5633649;
    st64(rbp + 0x3180, rsi);
    st64(rbp + 0x3190, 0x15);
    st64(rbp + 0x3198, 0x1F);
    xmm0 = v4_const(0xF5427E4);  // "SampleCascadedShadows"
    v4_store(rax, xmm0);
    rax = 0x73776F6461685364;
    st64(rsi + 0xD, rax);
    st8(rsi + 0x15, 0);
    v4_store(rbp + 0x2040, xmm15);
    v4_store(rbp + 0x2030, xmm15);
    st64(rbp + 0x2050, 0xF);
    st64(rbp + 0x2058, 0);
    edx = 0x15;
    rcx = rbp + 0x2038;
    r9 = imageBase() + 0xF5427E4;  // "SampleCascadedShadows"
    // 0x55fc4df  call 0x9D6D0
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8, r9);
    rax = 0x989445A07245EE08;
    st64(rbp + 0x2030, rax);
    if (ld64(rbp + 0x3198) < 0x10) {
        rax = rbp + 0x3180;
    } else {
        rax = ld64(rbp + 0x3180);
    }
    rcx = ld64(rbp + 0x3190);
    st64(rbp + 0x31C0, rax);
    st64(rbp + 0x31C8, rcx);
    rcx = rbp + 0x2370;
    rdx = rbp + 0x31C0;
    // 0x55fc52a  call 0x568AD40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    xmm0 = v4_load(rbp + 0x2370);
    xmm1 = v4_load(rbp + 0x2380);
    v4_store(rbp + 0x2C10, xmm1);
    v4_store(rbp + 0x2C00, xmm0);
    st64(rbp + 0x2380, 0);
    st64(rbp + 0x2388, 0xF);
    st8(rbp + 0x2370, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    xmm1 = v4_load(rbp + 0x2F00);
    v4_store(rbp + 0x2C20, xmm0);
    v4_store(rbp + 0x2EF0, xmm15);
    v4_store(rbp + 0x2C30, xmm1);
    rax = ld64(rbp + 0x2F10);
    st64(rbp + 0x2C40, rax);
    rcx = rbp + 0x3108;
    v4_store(rcx - 0x200, xmm15);
    rdx = rbp + 0x2C10;
    v4_store(rdx + 0x38, xmm15);
    st64(rdx + 0x48, 0);
    eax = ld8(rbp + 0x2F30);
    st8(rbp + 0x2C60, al);
    xmm0 = v4_load(rcx - 0x1D0);
    xmm1 = v4_load(rcx - 0x1C0);
    xmm2 = v4_load(rcx - 0x1B4);
    v4_store(rdx + 0x74, xmm2);
    v4_store(rdx + 0x68, xmm1);
    v4_store(rdx + 0x58, xmm0);
    rax = ld64(rbp + 0x2F64);
    st64(rbp + 0x2C94, rax);
    eax = ld32(rbp + 0x2F6C);
    st32(rbp + 0x2C9C, eax);
    eax = ld32(rcx - 0x190);
    st32(rdx + 0x98, eax);
    rax = ld64(rcx - 0x198);
    st64(rdx + 0x90, rax);
    eax = ld32(rcx - 0x184);
    st32(rdx + 0xA4, eax);
    rax = ld64(rcx - 0x18C);
    st64(rdx + 0x9C, rax);
    xmm0 = v4_load(rbp + 0x2F88);
    xmm1 = v4_load(rbp + 0x2F98);
    xmm2 = v4_load(rbp + 0x2FA8);
    xmm3 = v4_load(rbp + 0x2FB8);
    v4_store(rbp + 0x2CB8, xmm0);
    v4_store(rbp + 0x2CC8, xmm1);
    v4_store(rbp + 0x2CD8, xmm2);
    v4_store(rbp + 0x2CE8, xmm3);
    xmm0 = v4_load_sd(rbp + 0x2FC8);
    v4_store_sd(rbp + 0x2CF8, xmm0);
    xmm0 = v4_load_ss(rbp + 0x2FD0);
    v4_store_ss(rbp + 0x2D00, xmm0);
    eax = ld8(rbp + 0x2FD4);
    st8(rbp + 0x2D04, al);
    st64(rbp + 0x2D40, 0);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    edx = 0x138;
    // 0x55fc6c7  call qword ptr [0xF99FFA0]
    {
        uintptr_t obj = ld64(imageBase() + 0xF99FFA0);
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(obj);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx)));
    }
    rsi = rax;
    if (rax == 0) goto L_0x5633659;
    xmm1 = v4_load_ss(rbp + 0x22D0);
    xmm1.f[0] -= v4_load_ss(rbp + 0x1B10).f[0];
    xmm0 = v4_load(rbp + 0x25C0);
    xmm0 = v4_subps(xmm0, v4_load(rbp + 0x1D30));
    rax = imageBase() + 0xF25C660;
    st64(rsi, rax);
    v4_store(rsi + 8, xmm7);
    v4_store(rsi + 0x18, xmm8);
    v4_store(rsi + 0x28, xmm12);
    v4_store(rsi + 0x38, xmm13);
    v4_store(rsi + 0x48, xmm14);
    v4_store(rsi + 0x58, xmm6);
    v4_store(rsi + 0x68, xmm9);
    xmm2 = v4_load(rbp + 0x1050);
    v4_store(rsi + 0x78, xmm2);
    v4_store(rsi + 0x88, xmm15);
    st32(rsi + 0x98, 1);
    xmm2 = v4_load(rbp + 0x1D40);
    v4_store(rsi + 0x9C, xmm2);
    xmm2 = v4_load(rbp + 0x18B0);
    v4_store(rsi + 0xAC, xmm2);
    xmm2 = v4_load(rbp + 0x18C0);
    v4_store(rsi + 0xBC, xmm2);
    xmm2 = v4_load(rbp + 0x18D0);
    v4_store(rsi + 0xCC, xmm2);
    xmm2 = v4_load(rbp + 0x18E0);
    v4_store(rsi + 0xDC, xmm2);
    xmm2 = v4_load(rbp + 0x18F0);
    v4_store(rsi + 0xEC, xmm2);
    xmm2 = v4_load(rbp + 0x1030);
    v4_store(rsi + 0xFC, xmm2);
    xmm2 = v4_load(rbp + 0x1040);
    v4_store(rsi + 0x10C, xmm2);
    v4_store_sd(rsi + 0x11C, xmm0);
    v4_store_ss(rsi + 0x124, xmm1);
    st32(rsi + 0x128, 0);
    st64(rsi + 0x130, rbx);
    if (ld64(rbp + 0x2D40) != 0) goto L_0x563E718;
    st64(rbp + 0x2D40, rsi);
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x3180;
    // 0x55fc7ed  call 0x76A8A0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x55fc7fa..0x55fc9b3
    xmm0 = v4_load(rbp + 0x2080);
    xmm1 = v4_load(rbp + 0x2090);
    xmm2 = v4_load(rbp + 0x20A0);
    rax = rbp + 0x24E8;
    v4_store(rax - 0x58, xmm2);
    v4_store(rax - 0x68, xmm1);
    v4_store(rax - 0x78, xmm0);
    st64(rbp + 0x24A0, r12);
    st16(rbp + 0x24A8, r15w);
    st32(rbp + 0x24AC, 0);
    st8(rbp + 0x24B0, 0);
    rax = ld64(rbp + 0x2640);
    st64(rbp + 0x24B8, rax);
    rsi = ld64(rbp + 0x23C0);
    st8(rbp + 0x24C2, 0);
    rax = ld64(rbp + 0x2790);
    st64(rbp + 0x24C8, rax);
    rax = ld64(rbp + 0x23C8);
    ecx = static_cast<uint16_t>(ld16(rbp + 0x2BF0));
    st16(rbp + 0x24D0, ecx);
    rcx = ld64(rbp + 0x23E0);
    st64(rbp + 0x23E0, 0xF);
    st8(rbp + 0x23C8, 0);
    st64(rbp + 0x2678, 0);
    st64(rbp + 0x2658, rax);
    st64(rbp + 0x2650, rsi);
    st64(rbp + 0x2668, 0);
    st64(rbp + 0x2670, 0xF);
    st8(rbp + 0x2658, 0);
    st32(rbp + 0x24D4, 8);
    st8(rbp + 0x24D8, 0);
    rdx = ld64(rbp + 0x3210);
    st64(rbp + 0x24E0, rdx);
    st8(rbp + 0x24EA, 0);
    st64(rbp + 0x2468, 0);
    st64(rbp + 0x2448, rax);
    rax = ld64(rbp + 0x23D0);
    st64(rbp + 0x2660, rax);
    xmm0 = v4_load(rbp + 0x23D0);
    st64(rbp + 0x23D8, 0);
    v4_store(rbp + 0x2450, xmm0);
    st64(rbp + 0x2460, rcx);
    st64(rbp + 0x2440, rsi);
    xmm0 = v4_load(rbp + 0x2C00);
    xmm1 = v4_load(rbp + 0x2C10);
    xmm2 = v4_load(rbp + 0x2C20);
    v4_store(rbp + 0x27B0, xmm1);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    v4_store(rbp + 0x27C0, xmm2);
    rax = rbp + 0x2C20;
    v4_store(rax, xmm15);
    xmm0 = v4_load(rbp + 0x2C30);
    v4_store(rbp + 0x27D0, xmm0);
    rax = ld64(rbp + 0x2C40);
    st64(rbp + 0x27E0, rax);
    rdx = rbp + 0x2C10;
    v4_store(rdx + 0x28, xmm15);
    rcx = rbp + 0x2888;
    v4_store(rcx - 0xA0, xmm15);
    st64(rcx - 0x90, 0);
    eax = ld8(rbp + 0x2C60);
    st8(rbp + 0x2800, al);
    xmm0 = v4_load(rdx + 0x58);
    xmm1 = v4_load(rdx + 0x68);
    xmm2 = v4_load(rdx + 0x74);
    rax = rbp + 0x2808;
    v4_store(rax + 0x1C, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    rax = ld64(rbp + 0x2C94);
    st64(rbp + 0x2834, rax);
    eax = ld32(rbp + 0x2C9C);
    st32(rbp + 0x283C, eax);
    eax = ld32(rdx + 0x98);
    st32(rcx - 0x40, eax);
    rax = ld64(rdx + 0x90);
    st64(rcx - 0x48, rax);
    eax = ld32(rdx + 0xA4);
    st32(rcx - 0x34, eax);
    rax = ld64(rdx + 0x9C);
    st64(rcx - 0x3C, rax);
    xmm0 = v4_load(rbp + 0x2CB8);
    xmm1 = v4_load(rbp + 0x2CC8);
    xmm2 = v4_load(rbp + 0x2CD8);
    xmm3 = v4_load(rbp + 0x2CE8);
    v4_store(rbp + 0x2858, xmm0);
    v4_store(rbp + 0x2868, xmm1);
    v4_store(rbp + 0x2878, xmm2);
    v4_store(rbp + 0x2888, xmm3);
    xmm0 = v4_load_sd(rbp + 0x2CF8);
    v4_store_sd(rbp + 0x2898, xmm0);
    xmm0 = v4_load_ss(rbp + 0x2D00);
    v4_store_ss(rbp + 0x28A0, xmm0);
    eax = ld8(rbp + 0x2D04);
    st8(rbp + 0x28A4, al);
    st64(rbp + 0x28E0, 0);
    rcx = ld64(rbp + 0x2D40);
    if (rcx == 0) goto L_0x55FCB1E;
    rax = rbp + 0x2D08;
    if (rcx == rax) goto L_0x55FCAD2;
    st64(rbp + 0x28E0, rcx);
    goto L_0x55FCB13;

L_0x55FCAD2:
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = rbp + 0x28A8;
    // 0x55fcae0  call qword ptr [0xF99FFA0]
    {
        uintptr_t obj = ld64(imageBase() + 0xF99FFA0);
        auto fn = reinterpret_cast<void* (*)(void*, void*)>(obj);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx)));
    }
    st64(rbp + 0x28E0, rax);
    rcx = ld64(rbp + 0x2D40);
    if (rcx == 0) goto L_0x55FCB1E;
    rax = rbp + 0x2D08;
    dl = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    // 0x55fcb0d  call qword ptr [0xF99FFA0]
    {
        uintptr_t obj = ld64(imageBase() + 0xF99FFA0);
        auto fn = reinterpret_cast<void* (*)(void*, uint8_t)>(obj);
        fn(reinterpret_cast<void*>(rcx), dl);
    }

L_0x55FCB13:
    st64(rbp + 0x2D40, 0);

L_0x55FCB1E:
    st64(rbp + 0x2910, 0);
    rcx = rbp + 0x24E8;
    xmm0 = v4_load(rcx - 0xA0);
    xmm1 = v4_load(rcx - 0x90);
    rax = rbp + 0x28F0;
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    st64(rbp + 0x2458, 0);
    st64(rbp + 0x2460, 0xF);
    st8(rbp + 0x2448, 0);
    st64(rbp + 0x28E8, rsi);
    xmm0 = v4_load(rcx - 0x78);
    xmm1 = v4_load(rcx - 0x68);
    xmm2 = v4_load(rcx - 0x58);
    rax = rbp + 0x2918;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    rax = ld64(rcx - 0x28);
    rdx = rbp + 0x2948;
    st64(rdx + 0x20, rax);
    xmm0 = v4_load(rcx - 0x48);
    xmm1 = v4_load(rcx - 0x38);
    v4_store(rdx + 0x10, xmm1);
    v4_store(rdx, xmm0);
    rax = ld64(rcx);
    rdx = rbp + 0x2970;
    st64(rdx + 0x20, rax);
    xmm0 = v4_load(rcx - 0x20);
    xmm1 = v4_load(rcx - 0x10);
    v4_store(rdx + 0x10, xmm1);
    v4_store(rdx, xmm0);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    edx = 0x190;
    // 0x55fcbdc  call qword ptr [0xF99FFA0]
    {
        uintptr_t obj = ld64(imageBase() + 0xF99FFA0);
        auto fn = reinterpret_cast<void* (*)(void*, uintptr_t)>(obj);
        rax = reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rdx)));
    }
    r12 = rax;
    if (rax == 0) goto L_0x5633689;
    st64(r12 + 8, 0x100000001);
    rax = imageBase() + 0xEFCA580;
    st64(r12, rax);

    // End of chunk range 0x55fb975..0x55fd161 (next instruction is at 0x55fcc09)

    s.rbx = rbx; s.rbp = rbp; s.rdi = rdi; s.rsi = rsi;
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10;
}

// Verbatim call log for [0x55fb975, 0x55fd161) (machine-checked):
#if 0
0x55fb9df  call 0x567B570
0x55fba6e  call 0x567B570
0x55fbaf3  call 0xBC7BA60
0x55fbb76  call 0x56BA620
0x55fbc1f  call 0x56BA620
0x55fbcf7  call 0x56BA620
0x55fbdcb  call 0x567B570
0x55fbe4f  call 0x567B570
0x55fbf80  call 0x567B570
0x55fc20e  call 0x567C8B0
0x55fc2b8  call 0xAB49C0
0x55fc458  call qword ptr [0xF99FFA0]
0x55fc4df  call 0x9D6D0
0x55fc52a  call 0x568AD40
0x55fc6c7  call qword ptr [0xF99FFA0]
0x55fc7ed  call 0x76A8A0
0x55fcae0  call qword ptr [0xF99FFA0]
0x55fcb0d  call qword ptr [0xF99FFA0]
0x55fcbdc  call qword ptr [0xF99FFA0]
#endif

} // namespace passes
} // namespace native