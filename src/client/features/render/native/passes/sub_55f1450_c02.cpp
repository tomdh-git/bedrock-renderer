// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f4389..0x55f5a65
#include "client/features/render/native/passes/sub_55f1450_c02.h"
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

static inline void sub_55f1450_chunk_c02(ChunkState_55f1450_c02& s) {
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
    uint32_t e38 = 0;
    float (*sinfn)(float) = nullptr;
    // xmm15 is zero on entry (established by the prologue chunk and preserved by
    // chunks 1..2); it is the zero source for movdqa/movdqu stores in this range.
    V4 xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7;
    V4 xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15;

    // 0x55f4389..0x55f43b9: build the first argument block and call sub_bb682b0.
    rdx = rbp + 0x1DD8;
    st64(rbp - 0x50, rdx);
    st64(rbp - 0x58, rax);
    st64(rbp - 0x60, rcx);
    rcx = rbp + 0x27A0;
    rdx = ld64(rbp + 0x3260);
    r8 = ld64(rbp + 0x3238);
    rax = sub_bb682b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                      reinterpret_cast<void*>(rbp - 0x60), reinterpret_cast<void*>(rbp - 0x58),
                      reinterpret_cast<void*>(rbp - 0x50));

    // 0x55f43ba..0x55f43e4: copy the vec4 result into the 0x20D0 block.
    xmm0 = v4_load(rbp + 0x27A0);
    xmm1 = v4_load(rbp + 0x27B0);
    xmm2 = v4_load(rbp + 0x27C0);
    v4_store(rbp + 0x20F0, xmm2);
    v4_store(rbp + 0x20E0, xmm1);
    v4_store(rbp + 0x20D0, xmm0);

    // 0x55f43f0..0x55f4489: conditional shadow-pass invocation.
    if (ld32(rbp + 0x1E90) != 0) goto L_0x55F4489;
    rax = ld64(rbp + 0x3258);
    r8 = ld64(rax + 0x108);
    if (r8 == 0) goto L_0x55F4489;
    st8(rbp + 0x210, 0);
    rdx = ld64(rbp + 0x3260);
    st64(rbp + 0x27A0, rdx);
    rax = ld64(rbp + 0x3238);
    st64(rbp + 0x27A8, rax);
    rax = rbp + 0x198;
    st64(rbp + 0x27B0, rax);
    rax = imageBase() + 0x56BE390;
    st64(rbp + 0x2C00, rax);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rax = rbp + 0x2C00;
    st64(rbp - 0x60, rax);
    rcx = rbp + 0xCE8;
    r9 = rbp + 0x1DD8;
    sub_bce07c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp - 0x60));
    rcx = rbp + 0xCE8;
    boundary::sub_429250(reinterpret_cast<void*>(rcx));

L_0x55F4489:
    // 0x55f4489..0x55f44c7: allocate the first temporary vector from [obj+0x358,0x360).
    rax = ld64(rbp + 0x20B8);
    r14 = ld64(rax);
    v4_store(rbp + 0x1CF0, xmm15);
    st64(rbp + 0x1D00, 0);
    rax = ld64(rbp + 0x2258);
    rsi = ld64(r14 + rax + 0x360);
    rcx = ld64(r14 + rax + 0x358);
    rax = rsi;
    rax -= rcx;
    rsi -= rcx;
    if (rsi == 0) goto L_0x55F4580;
    // 0x55f44cd..0x55f4515: choose the aligned or exact allocator path.
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 1);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x563ECF7;
    if (rax < 0x800) goto L_0x55F4517;
    rbx = rsi + 0x27;
    rax = alloc_via_object(0x1233E1A8, rbx);
    rdi = rax;
    if (rax == 0) goto L_0x5633699;
    rax = rdi;
    rdi += 0x27;
    rdi &= 0xFFFFFFFFFFFFFFE0ull;
    st64(rdi - 8, rax);
    goto L_0x55F453B;

L_0x55F4517:
    // 0x55f4517..0x55f4535: exact-size allocation branch.
    rax = alloc_via_object(0x1233E1A8, rsi);
    rdi = rax;
    if (rax == 0) goto L_0x56336A7;

L_0x55F453B:
    // 0x55f453b..0x55f4579: publish the copied vector range.
    r14 += ld64(rbp + 0x2258);
    st64(rbp + 0x1CF0, rdi);
    st64(rbp + 0x1CF8, rdi);
    rsi += rdi;
    st64(rbp + 0x1D00, rsi);
    rdx = ld64(r14 + 0x358);
    rsi = ld64(r14 + 0x360);
    rsi -= rdx;
    rcx = rdi;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rsi += rdi;
    st64(rbp + 0x1CF8, rsi);

L_0x55F4580:
    // 0x55f4580..0x55f46a1: count the node list and allocate its 24-byte triple array.
    rax = ld64(rbp + 0x3238);
    r10 = ld64(rax + 0xA10);
    rax = ld64(rax + 0xA78);
    rax = ld64(rax);
    if (r10 == ld64(rbp + 0x2EB0)) goto L_0x55F468A;
    rcx = r10;
    rbx = 0;
    r8 = ld64(rbp + 0x2EB0);
    r9 = 0x8F5C28F5C28F5C29ull;

L_0x55F45C0:
    rdx = ld64(rcx + 0x18);
    rdx -= ld64(rcx + 0x10);
    rcx = ld64(rcx);
    rdx = static_cast<uintptr_t>(static_cast<intptr_t>(rdx) >> 3);
    rdx *= r9;
    rbx += rdx;
    if (rcx != r8) goto L_0x55F45C0;
    rax = ld64(rax + 0x40);
    st64(rbp + 0x3210, rax);
    if (rbx == 0) goto L_0x55F4695;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rbx >= rax) goto L_0x563EDCD;
    rax = rbx << 3;
    r8 = rax + (rax << 1);
    rax = ld64(rbp + 0x3210);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), r9);
    rsi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    rdi = ld64(rbp + 0x27A8);
    r12 = ld64(rax);
    if (rdi == 0) goto L_0x55F4673;
    if (--(*reinterpret_cast<uint32_t*>(rdi + 8)) != 0) goto L_0x55F4673;
    call_vt_slot0(rdi);
    if (--(*reinterpret_cast<uint32_t*>(rdi + 0xC)) != 0) goto L_0x55F4673;
    call_vt_slot1(rdi);

L_0x55F4673:
    r12 += rsi;
    rax = rbx + (rbx << 1);
    rax = r12 + (rax << 3);
    rcx = ld64(rbp + 0x2EB0);
    r10 = ld64(rcx);
    goto L_0x55F46A1;

L_0x55F468A:
    rax = ld64(rax + 0x40);
    st64(rbp + 0x3210, rax);

L_0x55F4695:
    rax = 0;
    r12 = 0;
    rcx = ld64(rbp + 0x2EB0);

L_0x55F46A1:
    rdi = r12;
    if (r10 != rcx) goto L_0x55F46C7;
    goto L_0x55F4AB9;

L_0x55F46B0:
    // 0x55f46b0..0x55f46c1: advance to the next node.
    r10 = ld64(rbp + 0x31F0);
    r10 = ld64(r10);
    if (r10 == ld64(rbp + 0x2EB0)) goto L_0x55F483D;

L_0x55F46C7:
    // 0x55f46c7..0x55f4716: walk one node's 0xC8-byte element range.
    r13 = ld64(r10 + 0x10);
    rcx = ld64(r10 + 0x18);
    st64(rbp + 0x31F0, r10);
    if (r13 == rcx) goto L_0x55F46B0;
    rdx = r10 + 0x28;
    st64(rbp + 0x3220, rdx);
    st64(rbp + 0x3240, rcx);
    goto L_0x55F4716;

L_0x55F46F0:
    // 0x55f46f0..0x55f4714: append one {0,element,&node+0x28} triple.
    st64(rdi, 0);
    st64(rdi + 8, r13);
    rdx = ld64(rbp + 0x3220);
    st64(rdi + 0x10, rdx);
    rdi += 0x18;
    r13 += 0xC8;
    if (r13 == rcx) goto L_0x55F46B0;

L_0x55F4716:
    // 0x55f4716..0x55f4720: filter flag bit 0x40 at element+9.
    if ((ld8(r13 + 9) & 0x40) == 0) goto L_0x55F470A;
    if (rdi != rax) goto L_0x55F46F0;

    // 0x55f4722..0x55f4838: grow the triple array by 1.5x and splice the new element.
    r15 = r12;
    rdi -= r12;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rdi) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax *= rcx;
    r14 = rax + 1;
    rsi = rax;
    rsi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx - rsi;
    rsi += rax;
    if (rsi <= r14) rsi = r14;
    if (rax > rcx) rsi = rdx;
    rax = rsi << 3;
    r8 = rax + (rax << 1);
    rax = ld64(rbp + 0x3210);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), r9);
    rcx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x55F47F4;
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55F47F4;
    st64(rbp + 0x3200, rcx);
    call_vt_slot0(r12);
    rcx = ld64(rbp + 0x3200);
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55F47F4;
    call_vt_slot1(r12);
    rcx = ld64(rbp + 0x3200);

L_0x55F47F4:
    rbx += rcx;
    st64(rdi + rbx, 0);
    st64(rdi + rbx + 8, r13);
    rax = ld64(rbp + 0x3220);
    st64(rdi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = r15;
    r8 = rdi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = r14 + (r14 << 1);
    rdi = rbx + (rax << 3);
    rax = rsi + (rsi << 1);
    rax = rbx + (rax << 3);
    r12 = rbx;
    rcx = ld64(rbp + 0x3240);

L_0x55F470A:
    // 0x55f470a..0x55f4714: advance the element cursor.
    r13 += 0xC8;
    if (r13 != rcx) goto L_0x55F4716;
    goto L_0x55F46B0;

L_0x55F483D:
    // 0x55f483d..0x55f4909: trim and compact the finished triple array.
    if (r12 == rdi) goto L_0x55F4AB9;
    rbx = rdi - r12;
    r14 = static_cast<uintptr_t>(static_cast<intptr_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    r14 *= rax;
    rcx = r12;
    rdx = rdi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = 0xAAAAAAAAAAAAAABull;
    if (r14 >= rax) goto L_0x563EDC7;
    r14 = r12;
    rax = ld64(rbp + 0x3210);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), r9);
    rsi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rdi = ld64(rax);
    if (r12 == 0) goto L_0x55F48F4;
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55F48F4;
    call_vt_slot0(r12);
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55F48F4;
    call_vt_slot1(r12);

L_0x55F48F4:
    rdi += rsi;
    r15 = rdi + rbx;
    rcx = rdi;
    rdx = r14;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st64(rbp + 0x3140, 0);
    goto L_0x55F4938;

L_0x55F4920:
    st64(rbp + 0x3140, 0);

L_0x55F492B:
    rdi += 0x18;
    if (rdi == r15) goto L_0x55F4AC4;
    goto L_0x55F4938;

L_0x55F4938:
    // 0x55f4938..0x55f49cd: materialise the current triple's name buffer.
    r13 = ld64(rbp + 0x1CF0);
    rsi = ld64(rbp + 0x1CF8);
    rax = rsi;
    rax -= r13;
    rsi -= r13;
    if (rsi == 0) goto L_0x55F4A59;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 1);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x563EA78;
    if (rax < 0x800) goto L_0x55F49A0;
    r12 = rsi + 0x27;
    rax = alloc_via_object(0x1233E1A8, r12);
    rbx = rax;
    if (rax == 0) goto L_0x55F4A9B;
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ull;
    st64(rbx - 8, rax);
    goto L_0x55F49C4;

L_0x55F49A0:
    rax = alloc_via_object(0x1233E1A8, rsi);
    rbx = rax;
    if (rax == 0) goto L_0x55F4AA9;

L_0x55F49C4:
    rcx = rbx;
    rdx = r13;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = ld64(rdi + 8);
    r14 = 1;
    if (rax == 0) goto L_0x55F4A20;
    rcx = ld64(rdi + 0x10);
    if (rcx == 0) goto L_0x55F4A20;
    if ((ld8(rax) & 1) == 0) goto L_0x55F4A20;
    rcx = ld64(rcx + 0x888);
    if (rcx == 0) goto L_0x55F4A20;
    r14 = rbx + rsi;
    rax = ld16(rax + 0x10);
    r8 = ld16(rcx + rax * 2);
    rcx = rbx;
    rdx = r14;
    sub_e93b480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 static_cast<uint32_t>(r8));
    r14 = (rax != r14) ? 1 : 0;

L_0x55F4A20:
    // 0x55f4a20..0x55f4a53: release the temporary when it used the large allocation path.
    if (rsi < 0x1000) goto L_0x55F4A45;
    rax = ld64(rbx - 8);
    rbx -= 8;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x563E938;
    rsi += 0x27;
    rbx = rax;

L_0x55F4A45:
    rcx = rbx;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    if (r14 != 0) goto L_0x55F4A59;
    goto L_0x55F492B;

L_0x55F4A59:
    // 0x55f4a59..0x55f4a96: derive the current render node from the triple.
    rax = ld64(rdi + 8);
    if (rax == 0) goto L_0x55F4920;
    rcx = ld64(rdi + 0x10);
    if (rcx == 0) goto L_0x55F4920;
    if ((ld8(rax + 9) & 0x40) == 0) goto L_0x55F4920;
    rax = ld16(rax + 0xAC);
    rax *= 0x58;
    rax += ld64(rcx + 0x138);
    st64(rbp + 0x3140, rax);
    goto L_0x55F492B;

L_0x55F4A9B:
    rcx = r12;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ull;
    st64(rbx - 8, rax);
    goto L_0x55F49C4;

L_0x55F4AA9:
    rcx = rsi;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    rbx = 0;
    goto L_0x55F49C4;

L_0x55F4AB9:
    st64(rbp + 0x3140, 0);

L_0x55F4AC4:
    // 0x55f4ac4..0x55f4d92: TLS-stamp guards, one per cached render parameter.
    // 0x55f4ac4..0x55f4aeb: the first guard also snapshots xmm8 into [0x2BF0].
    {
        int32_t stamp0 = static_cast<int32_t>(ld32(imageBase() + 0x129C96A0));
        int32_t tls0 = tls_stamp();
        v4_store(rbp + 0x2BF0, xmm8);
        if (stamp0 > tls0) goto L_0x563531F;
    }
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C96B0)) > tls_stamp()) goto L_0x5635396;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C96C0)) > tls_stamp()) goto L_0x563540D;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C96D0)) > tls_stamp()) goto L_0x5635484;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C96E0)) > tls_stamp()) goto L_0x56354FB;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C96F0)) > tls_stamp()) goto L_0x5635572;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9700)) > tls_stamp()) goto L_0x56355E9;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9710)) > tls_stamp()) goto L_0x5635660;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9720)) > tls_stamp()) goto L_0x56356D7;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9730)) > tls_stamp()) goto L_0x563574E;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9740)) > tls_stamp()) goto L_0x56357C5;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9750)) > tls_stamp()) goto L_0x563583C;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9760)) > tls_stamp()) goto L_0x56358B3;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9770)) > tls_stamp()) goto L_0x563592A;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9780)) > tls_stamp()) goto L_0x56359A1;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C9790)) > tls_stamp()) goto L_0x5635A18;
    if (static_cast<int32_t>(ld32(imageBase() + 0x129C97A0)) > tls_stamp()) goto L_0x5635A8F;

    // 0x55f4af1..0x55f4b42: publish the first cached parameter block.
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C9698));
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x2C00, 1);
    rax = rbp + 0x27A0;
    st64(rbp + 0x2C08, rax);
    rcx = rbp + 0x1DD8;
    rdx = rbp + 0x2EF0;
    r8 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55f4d93..0x55f4e19: prepare the per-frame shadow constants and call sub_56c2080.
    rax = ld64(rbp + 0x3258);
    xmm9 = v4_const(0xEEC8060);
    if (ld8(rax + 0xBF4) == 0) xmm9 = v4_zero();
    r15 = ld8(rbp + 0x1D86) & ld8(rbp + 0x1DD4);
    rax = ld64(rbp + 0x3258);
    rax = ld64(rax + 0x68);
    rcx = ld64(rbp + 0x2258);
    rbx = ld8(rax + rcx + 0x610);
    st8(rbp + 0x28D0, 0);
    rax = ld64(rbp + 0x3238);
    rax = ld64(rax + 0xA78);
    rdx = ld64(rax);
    rdx += 0x40;
    rax = rbp + 0x2EF0;
    st64(rbp - 0x60, rax);
    rcx = rbp + 0x2C00;
    r8 = ld64(rbp + 0x1F78);
    r9 = rbp + 0x2440;
    sub_56c2080(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbp - 0x60));
    st8(rbp + 0x3210, static_cast<uint8_t>(rbx));
    r13 = ld64(rbp + 0x2C10);
    r14 = ld64(rbp + 0x2C18);
    if (r13 != r14) goto L_0x55F539B;
    if (r13 == 0) goto L_0x55F4E50;
    rax = rbp + 0x2C10;
    v4_store(rax, xmm15);
    st64(rax + 0x10, 0);

L_0x55F4E50:
    // 0x55f4e50..0x55f4ee5: load the frame basis vectors.
    xmm0 = v4_load_ss(rbp + 0x1648);
    v4_store(rbp + 0x3220, xmm0);
    xmm0 = v4_load_sd(rbp + 0x164C);
    v4_store(rbp + 0x3240, xmm0);
    xmm12 = v4_load_ss(rbp + 0x1654);
    xmm0 = v4_load_ss(rbp + 0x1658);
    xmm1 = v4_load_ss(rbp + 0x165C);
    r12 = ld8(rbp + 0x3210);
    if (ld8(rbp + 0x28D0) != 1) goto L_0x55F56BC;
    if (ld8(rbp + 0x1DD4) != 1) goto L_0x55F4EE5;
    if (ld8(rbp + 0x1D86) == 0) goto L_0x55F4EE5;
    xmm0 = v4_load_sd(rbp + 0x27B4);
    v4_store(rbp + 0x3240, xmm0);
    xmm0 = v4_load_ss(rbp + 0x27B0);
    v4_store(rbp + 0x3220, xmm0);
    xmm1 = v4_load_ss(rbp + 0x27C8);
    xmm0 = v4_load_ss(rbp + 0x27C4);
    xmm12 = v4_load_ss(rbp + 0x27C0);

L_0x55F4EE5:
    v4_store_ss(rbp + 0x2268, xmm1);
    v4_store_ss(rbp + 0x2260, xmm0);
    v4_store_ss(rbp + 0x1D30, xmm12);
    v4_store_ss(rbp + 0x1E98, xmm9);

    // 0x55f4f07..0x55f4f81: perspective correction term from [0x28A0,0x28A8].
    xmm1 = v4_load_ss(rbp + 0x28A8);
    xmm3 = v4_zero();
    rax = 0;
    if (xmm1.f[0] > xmm3.f[0]) rax = 1;
    xmm0 = v4_load_sd(rbp + 0x28A0);
    v4_store(rbp + 0x3200, xmm1);
    xmm1 = v4_shufps(xmm1, xmm1, 0);
    xmm0 = v4_divps(xmm0, xmm1);
    xmm1 = v4_movd(static_cast<uint32_t>(rax));
    xmm13 = v4_pshufd(xmm1, 0);
    xmm13 = v4_pslld(xmm13, 0x1F);
    xmm13 = v4_psrad(xmm13, 0x1F);
    xmm13 = v4_and(xmm13, xmm0);
    xmm0 = v4_pshufd(xmm13, 0x55);
    xmm0 = v4_subss(xmm0, xmm13);
    xmm1 = xmm0;
    xmm1 = v4_and(xmm1, v4_const(0xEEE7C10));
    xmm2 = v4_load_ss(imageBase() + 0xEFD33D0);
    if (xmm2.f[0] > xmm1.f[0]) goto L_0x55F4F81;
    xmm0 = v4_maxss(xmm0, v4_load_ss(imageBase() + 0xEFD34A0));
    xmm3 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm3 = v4_divss(xmm3, xmm0);

L_0x55F4F81:
    v4_store(rbp + 0x31F0, xmm3);
    xmm0 = v4_load(rbp + 0x2890);
    v4_store(rbp + 0x1B00, xmm0);
    xmm0 = v4_load_ss(rbp + 0x28AC);
    v4_store(rbp + 0x2790, xmm0);
    rsi = ld8(rbp + 0x28BC);
    xmm0 = v4_load_ss(rbp + 0x28B8);
    v4_store(rbp + 0x2640, xmm0);

    // 0x55f4fbb..0x55f50b6: first light vector normalisation and attenuation clamp.
    xmm5 = v4_load_sd(rbp + 0x27E8);
    xmm0 = xmm5;
    xmm0 = v4_shufps(xmm0, xmm5, 0x55);
    xmm4 = v4_load_ss(rbp + 0x27F0);
    rax = ld64(rbp + 0x3258);
    xmm7 = v4_load_ss(rax + 0x2AC);
    xmm1 = xmm4;
    xmm1 = v4_mulss(xmm1, xmm4);
    xmm2 = xmm5;
    xmm2 = v4_mulps(xmm2, xmm5);
    xmm3 = xmm2;
    xmm3 = v4_shufps(xmm3, xmm2, 0x55);
    xmm3 = v4_addss(xmm3, xmm2);
    xmm3 = v4_addss(xmm3, xmm1);
    xmm1 = v4_zero();
    xmm1 = v4_sqrtss(xmm1, xmm3);
    xmm12 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm6 = xmm12;
    xmm6 = v4_divss(xmm6, xmm1);
    v4_store(rbp + 0x25C0, xmm4);
    xmm1 = xmm4;
    xmm1 = v4_mulss(xmm1, xmm6);
    xmm0 = v4_mulss(xmm0, xmm6);
    v4_store(rbp + 0x22D0, xmm5);
    xmm6 = v4_mulss(xmm6, xmm5);
    xmm9 = v4_zero();
    xmm1 = v4_mulss(xmm1, xmm9);
    xmm6 = v4_mulss(xmm6, xmm9);
    xmm6 = v4_addss(xmm6, xmm0);
    xmm6 = v4_addss(xmm6, xmm1);
    xmm8 = v4_load_ss(rax + 0x2B0);
    xmm10 = v4_load_ss(imageBase() + 0xEFD3334);
    xmm8 = v4_mulss(xmm8, xmm10);
    xmm0 = xmm8;
    rdi = ld64(imageBase() + 0xF9A8E18);
    sinfn = reinterpret_cast<float (*)(float)>(rdi);
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm11 = xmm12;
    if (!(xmm0.f[0] > xmm6.f[0])) goto L_0x55F50BA;
    xmm7 = v4_mulss(xmm7, xmm10);
    xmm0 = xmm7;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm6 = v4_subss(xmm6, xmm0);
    xmm0 = xmm8;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm8 = xmm0;
    xmm0 = xmm7;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm8 = v4_subss(xmm8, xmm0);
    xmm6 = v4_divss(xmm6, xmm8);
    xmm11 = xmm12;
    xmm11 = v4_cmpltss(xmm11, xmm6);
    xmm6 = v4_maxss(xmm6, xmm9);
    xmm0 = xmm11;
    xmm0 = v4_andn(xmm0, xmm6);
    xmm11 = v4_and(xmm11, xmm12);
    xmm11 = v4_or(xmm11, xmm0);

L_0x55F50BA:
    // 0x55f50ba..0x55f51bc: second light vector normalisation and attenuation clamp.
    xmm6 = v4_load(rbp + 0x27F4);
    xmm14 = v4_load_sd(rbp + 0x2804);
    xmm0 = xmm14;
    xmm0 = v4_shufps(xmm0, xmm14, 0x55);
    xmm4 = v4_load_ss(rbp + 0x280C);
    rax = ld64(rbp + 0x3258);
    xmm7 = v4_load_ss(rax + 0x2AC);
    xmm1 = xmm4;
    xmm1 = v4_mulss(xmm1, xmm4);
    xmm2 = xmm14;
    xmm2 = v4_mulps(xmm2, xmm14);
    xmm3 = xmm2;
    xmm3 = v4_shufps(xmm3, xmm2, 0x55);
    xmm3 = v4_addss(xmm3, xmm2);
    xmm3 = v4_addss(xmm3, xmm1);
    xmm1 = v4_zero();
    xmm1 = v4_sqrtss(xmm1, xmm3);
    xmm2 = xmm10;
    xmm10 = xmm12;
    xmm10 = v4_divss(xmm10, xmm1);
    v4_store(rbp + 0x1FB0, xmm4);
    xmm1 = xmm4;
    xmm1 = v4_mulss(xmm1, xmm10);
    xmm0 = v4_mulss(xmm0, xmm10);
    xmm10 = v4_mulss(xmm10, xmm14);
    xmm1 = v4_mulss(xmm1, xmm9);
    xmm10 = v4_mulss(xmm10, xmm9);
    xmm10 = v4_addss(xmm10, xmm0);
    xmm10 = v4_addss(xmm10, xmm1);
    xmm8 = v4_load_ss(rax + 0x2B0);
    xmm8 = v4_mulss(xmm8, xmm2);
    xmm0 = xmm8;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm1 = xmm12;
    if (!(xmm0.f[0] > xmm10.f[0])) goto L_0x55F51BF;
    xmm7 = v4_mulss(xmm7, v4_load_ss(imageBase() + 0xEFD3334));
    rdi = ld64(imageBase() + 0xF9A8E18);
    sinfn = reinterpret_cast<float (*)(float)>(rdi);
    xmm0 = xmm7;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm10 = v4_subss(xmm10, xmm0);
    xmm0 = xmm8;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm8 = xmm0;
    xmm0 = xmm7;
    xmm0.f[0] = sinfn(xmm0.f[0]);
    xmm8 = v4_subss(xmm8, xmm0);
    xmm10 = v4_divss(xmm10, xmm8);
    xmm2 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm1 = xmm2;
    xmm1 = v4_cmpltss(xmm1, xmm10);
    xmm0 = v4_zero();
    xmm10 = v4_maxss(xmm10, xmm0);
    xmm0 = xmm1;
    xmm0 = v4_andn(xmm0, xmm10);
    xmm1 = v4_and(xmm1, xmm2);
    xmm1 = v4_or(xmm1, xmm0);

L_0x55F51BF:
    // 0x55f51bf..0x55f52cb: assemble the 4x4 basis and accumulate the packed plane term.
    rax = ld64(rbp + 0x3258);
    e38 = ld8(rax + 0xE38);
    rax = (e38 == 0) ? (rbp + 0x2810) : (rbp + 0x1628);
    xmm0 = v4_load(rax);
    xmm9 = v4_load_ss(rbp + 0x1E98);
    xmm12 = v4_load_ss(rbp + 0x1D30);
    if (e38 != 0) {
        xmm6 = v4_load(rbp + 0x1618);
    }
    xmm2 = v4_load_ss(rbp + 0x28B0);
    xmm3 = v4_load(rbp + 0x3220);
    xmm7 = v4_load(rbp + 0x3240);
    xmm3 = v4_unpcklps(xmm3, xmm7);
    xmm1 = v4_shufps(xmm1, xmm7, 0xD4);
    xmm3 = v4_shufps(xmm3, xmm1, 0x24);
    xmm5 = v4_const(0xEFD32F0);
    xmm1 = xmm5;
    xmm1 = v4_shufps(xmm1, xmm2, 1);
    xmm1 = v4_shufps(xmm1, xmm1, 0x2A);
    xmm1 = v4_mulps(xmm1, xmm3);
    xmm4 = v4_load_ss(imageBase() + 0xEEC8060);
    xmm3 = xmm4;
    xmm3 = v4_subss(xmm3, xmm2);
    xmm2 = xmm5;
    xmm2.f[0] = xmm3.f[0];
    xmm2 = v4_shufps(xmm2, xmm2, 0x40);
    xmm2 = v4_mulps(xmm2, xmm6);
    xmm11 = v4_shufps(xmm11, xmm1, 0xE4);
    xmm4 = v4_movlhps(xmm4, xmm3);
    xmm3 = v4_shufps(xmm3, xmm4, 0x20);
    xmm6 = xmm1;
    xmm0 = v4_mulps(xmm0, xmm3);
    xmm8 = xmm1;
    xmm8 = v4_addps(xmm8, xmm0);
    xmm0 = v4_mulps(xmm0, xmm1);
    xmm1 = v4_shufps(xmm1, xmm11, 0x24);
    xmm6 = v4_addps(xmm6, xmm2);
    xmm1 = v4_mulps(xmm1, xmm2);
    xmm2 = xmm1;
    xmm2 = v4_shufps(xmm2, xmm6, 0x23);
    xmm6 = v4_shufps(xmm6, xmm2, 0x24);
    xmm2 = xmm0;
    xmm2 = v4_shufps(xmm2, xmm8, 0x23);
    xmm8 = v4_shufps(xmm8, xmm2, 0x24);
    xmm1 = v4_shufps(xmm1, xmm1, 0xFF);
    xmm2 = v4_load(rbp + 0x2BF0);
    xmm2 = v4_addss(xmm2, xmm1);
    xmm0 = v4_shufps(xmm0, xmm0, 0xFF);
    xmm2 = v4_addss(xmm2, xmm0);
    v4_store(rbp + 0x2BF0, xmm2);
    xmm10 = v4_load_q(rbp + 0x28C0);
    xmm11 = v4_load_q(rbp + 0x28C8);
    xmm7 = v4_shufps(xmm7, xmm7, 0x55);
    xmm0 = v4_load(rbp + 0x1B00);
    goto L_0x55F5726;

L_0x55F539B:
    // 0x55f539b..0x55f54c0: materialise the current triple's name buffer (second copy).
    rbx = ld64(rbp + 0x1CF0);
    rsi = ld64(rbp + 0x1CF8);
    rax = rsi;
    rax -= rbx;
    rsi -= rbx;
    if (rsi == 0) goto L_0x55F54C8;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 1);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x563EA54;
    if (rax < 0x800) goto L_0x55F5410;
    r12 = rsi + 0x27;
    rax = alloc_via_object(0x1233E1A8, r12);
    rdi = rax;
    if (rax == 0) goto L_0x55F5689;
    rax = rdi;
    rdi += 0x27;
    rdi &= 0xFFFFFFFFFFFFFFE0ull;
    st64(rdi - 8, rax);
    goto L_0x55F5434;

L_0x55F5410:
    rax = alloc_via_object(0x1233E1A8, rsi);
    rdi = rax;
    if (rax == 0) goto L_0x55F5697;

L_0x55F5434:
    rcx = rdi;
    rdx = rbx;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = ld64(r13 + 8);
    rbx = 1;
    if (rax == 0) goto L_0x55F5490;
    rcx = ld64(r13 + 0x10);
    if (rcx == 0) goto L_0x55F5490;
    if ((ld8(rax) & 1) == 0) goto L_0x55F5490;
    rcx = ld64(rcx + 0x888);
    if (rcx == 0) goto L_0x55F5490;
    rbx = rdi + rsi;
    rax = ld16(rax + 0x10);
    r8 = ld16(rcx + rax * 2);
    rcx = rdi;
    rdx = rbx;
    sub_e93b480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 static_cast<uint32_t>(r8));
    rbx = (rax != rbx) ? 1 : 0;

L_0x55F5490:
    if (rsi < 0x1000) goto L_0x55F54B5;
    rax = ld64(rdi - 8);
    rdi -= 8;
    rdi -= rax;
    if (rdi >= 0x20) goto L_0x563E938;
    rsi += 0x27;
    rdi = rax;

L_0x55F54B5:
    rcx = rdi;
    rdx = rsi;
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    if (rbx != 0) goto L_0x55F54C8;
    goto L_0x55F538E;

L_0x55F54C8:
    // 0x55f54c8..0x55f552a: copy the 0x130-byte render-node payload.
    rax = ld64(r13 + 8);
    rcx = ld64(r13 + 0x10);
    rax = ld16(rax + 0x58);
    rcx = ld64(rcx + 0x528);
    rax *= 0x130;
    rdi = rcx + rax;
    rdx = ld8(rbp + 0x28D0);
    xmm0 = v4_load(rcx + rax);
    xmm1 = v4_load(rcx + rax + 0x10);
    xmm2 = v4_load(rcx + rax + 0x20);
    v4_store(rbp + 0x27A0, xmm0);
    v4_store(rbp + 0x27B0, xmm1);
    v4_store(rbp + 0x27C0, xmm2);
    if (static_cast<uint8_t>(rdx) != 1) goto L_0x55F5530;
    rax = ld64(rdi + 0x38);
    if (rax == 0) goto L_0x55F562D;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rdi + 0x38);
    goto L_0x55F562F;

L_0x55F5530:
    rax = rbp + 0x2888;
    v4_store(rax - 0xB8, xmm15);
    rax = ld64(rdi + 0x38);
    if (rax != 0) ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rdi + 0x30);
    st64(rbp + 0x27D0, rax);
    rax = ld64(rdi + 0x38);
    st64(rbp + 0x27D8, rax);
    xmm0 = v4_load_ss(rdi + 0x40);
    v4_store_ss(rbp + 0x27E0, xmm0);
    xmm0 = v4_load_ss(rdi + 0x44);
    v4_store_ss(rbp + 0x27E4, xmm0);
    xmm0 = v4_load_ss(rdi + 0x48);
    v4_store_ss(rbp + 0x27E8, xmm0);
    xmm0 = v4_load_ss(rdi + 0x4C);
    v4_store_ss(rbp + 0x27EC, xmm0);
    xmm0 = v4_load_ss(rdi + 0x50);
    v4_store_ss(rbp + 0x27F0, xmm0);
    xmm0 = v4_load(rdi + 0x54);
    rax = rbp + 0x2888;
    v4_store(rax - 0x94, xmm0);
    xmm0 = v4_load_ss(rdi + 0x64);
    v4_store_ss(rbp + 0x2804, xmm0);
    xmm0 = v4_load_ss(rdi + 0x68);
    v4_store_ss(rbp + 0x2808, xmm0);
    xmm0 = v4_load_ss(rdi + 0x6C);
    v4_store_ss(rbp + 0x280C, xmm0);
    rdx = rdi + 0x70;
    r8 = 0xAD;
    rcx = rbp + 0x2810;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    xmm0 = v4_load_ss(rdi + 0x120);
    v4_store_ss(rbp + 0x28C0, xmm0);
    xmm0 = v4_load_ss(rdi + 0x124);
    v4_store_ss(rbp + 0x28C4, xmm0);
    rax = ld64(rdi + 0x128);
    st64(rbp + 0x28C8, rax);
    st8(rbp + 0x28D0, 1);
    goto L_0x55F538E;

L_0x55F562D:
    rax = 0;

L_0x55F562F:
    rcx = ld64(rdi + 0x30);
    st64(rbp + 0x27D0, rcx);
    rsi = ld64(rbp + 0x27D8);
    st64(rbp + 0x27D8, rax);
    if (rsi == 0) goto L_0x55F52D0;
    if (--(*reinterpret_cast<uint32_t*>(rsi + 8)) != 0) goto L_0x55F52D0;
    call_vt_slot0(rsi);
    if (--(*reinterpret_cast<uint32_t*>(rsi + 0xC)) != 0) goto L_0x55F52D0;
    call_vt_slot1(rsi);
    goto L_0x55F52D0;

L_0x55F52D0:
    // 0x55f52d0..0x55f538e: copy the remaining 0x130-byte payload fields.
    xmm0 = v4_load_ss(rdi + 0x40);
    v4_store_ss(rbp + 0x27E0, xmm0);
    xmm0 = v4_load_ss(rdi + 0x44);
    v4_store_ss(rbp + 0x27E4, xmm0);
    xmm0 = v4_load_ss(rdi + 0x48);
    v4_store_ss(rbp + 0x27E8, xmm0);
    xmm0 = v4_load_ss(rdi + 0x4C);
    v4_store_ss(rbp + 0x27EC, xmm0);
    xmm0 = v4_load_ss(rdi + 0x50);
    v4_store_ss(rbp + 0x27F0, xmm0);
    xmm0 = v4_load(rdi + 0x54);
    rax = rbp + 0x2888;
    v4_store(rax - 0x94, xmm0);
    xmm0 = v4_load_ss(rdi + 0x64);
    v4_store_ss(rbp + 0x2804, xmm0);
    xmm0 = v4_load_ss(rdi + 0x68);
    v4_store_ss(rbp + 0x2808, xmm0);
    xmm0 = v4_load_ss(rdi + 0x6C);
    v4_store_ss(rbp + 0x280C, xmm0);
    rdx = rdi + 0x70;
    r8 = 0xAD;
    rcx = rbp + 0x2810;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    xmm0 = v4_load_ss(rdi + 0x120);
    v4_store_ss(rbp + 0x28C0, xmm0);
    xmm0 = v4_load_ss(rdi + 0x124);
    v4_store_ss(rbp + 0x28C4, xmm0);
    rax = ld64(rdi + 0x128);
    st64(rbp + 0x28C8, rax);

L_0x55F538E:
    r13 += 0x18;
    if (r13 == r14) goto L_0x55F56A7;
    goto L_0x55F539B;

L_0x55F5689:
    rcx = r12;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    rax = rdi;
    rdi += 0x27;
    rdi &= 0xFFFFFFFFFFFFFFE0ull;
    st64(rdi - 8, rax);
    goto L_0x55F5434;

L_0x55F5697:
    rcx = rsi;
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    rdi = 0;
    goto L_0x55F5434;

L_0x55F56A7:
    r13 = ld64(rbp + 0x2C10);
    if (r13 != 0) goto L_0x55F4E3C;
    goto L_0x55F4E50;

L_0x55F4E3C:
    rax = rbp + 0x2C10;
    v4_store(rax, xmm15);
    st64(rax + 0x10, 0);
    goto L_0x55F4E50;

L_0x55F56BC:
    // 0x55f56bc..0x55f5721: zero-fill the frame vectors on the no-active-pass path.
    v4_store_ss(rbp + 0x2268, xmm1);
    v4_store_ss(rbp + 0x2260, xmm0);
    xmm7 = v4_load_ss(rbp + 0x1650);
    xmm8 = v4_zero();
    xmm13 = v4_zero();
    rsi = 0;
    xmm0 = v4_zero();
    v4_store(rbp + 0x31F0, xmm0);
    v4_store(rbp + 0x3200, xmm0);
    v4_store(rbp + 0x2790, xmm0);
    v4_store(rbp + 0x1FB0, xmm0);
    v4_store(rbp + 0x25C0, xmm0);
    v4_store(rbp + 0x2640, xmm0);
    xmm6 = v4_zero();
    xmm14 = v4_zero();
    xmm0 = v4_zero();
    v4_store(rbp + 0x22D0, xmm0);
    xmm11 = v4_zero();
    xmm10 = v4_zero();

L_0x55F5726:
    // 0x55f5726..0x55f58e9: publish cached shader parameters (five of nine).
    st64(rbp + 0x2440, ld64(imageBase() + 0x129C9738));
    st8(rbp + 0x2448, 0);
    v4_store(rbp + 0x2C00, xmm0);
    st64(rbp + 0x2EF0, 1);
    rbx = rbp + 0x2C00;
    st64(rbp + 0x2EF8, rbx);
    r14 = rbp + 0x1DD8;
    rcx = r14;
    rdx = rbp + 0x2440;
    rdi = rbp + 0x2EF0;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C9748));
    st8(rbp + 0x2448, 0);
    v4_store_ss(rbp + 0x2C00, xmm13);
    xmm0 = v4_load(rbp + 0x31F0);
    v4_store_ss(rbp + 0x2C04, xmm0);
    xmm0 = v4_load(rbp + 0x3200);
    v4_store_ss(rbp + 0x2C08, xmm0);
    xmm0 = v4_load(rbp + 0x2790);
    v4_store_ss(rbp + 0x2C0C, xmm0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C9788));
    st8(rbp + 0x2448, 0);
    xmm0 = xmm10;
    v4_store(rbp + 0x2C00, xmm0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C9798));
    st8(rbp + 0x2448, 0);
    xmm0 = xmm11;
    v4_store(rbp + 0x2C00, xmm0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55f587a..0x55f58e9: sixth parameter block (flag scalars).
    rax = rsi & 0xFF;
    xmm0 = v4_zero();
    xmm0.f[0] = static_cast<float>(static_cast<int32_t>(rax));
    rax = r15 & 0xFF;
    xmm1 = v4_zero();
    xmm1.f[0] = static_cast<float>(static_cast<int32_t>(rax));
    st64(rbp + 0x2440, ld64(imageBase() + 0x129C96A8));
    st8(rbp + 0x2448, 0);
    v4_store_ss(rbp + 0x2C00, xmm9);
    v4_store_ss(rbp + 0x2C04, xmm0);
    xmm0 = v4_load(rbp + 0x2640);
    v4_store_ss(rbp + 0x2C08, xmm0);
    v4_store_ss(rbp + 0x2C0C, xmm1);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C96B8));
    st8(rbp + 0x2448, 0);
    xmm0 = v4_load(rbp + 0x22D0);
    v4_store_sd(rbp + 0x2C00, xmm0);
    xmm0 = v4_load(rbp + 0x25C0);
    v4_store_ss(rbp + 0x2C08, xmm0);
    st32(rbp + 0x2C0C, 0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C96C8));
    st8(rbp + 0x2448, 0);
    v4_store_sd(rbp + 0x2C00, xmm14);
    xmm0 = v4_load(rbp + 0x1FB0);
    v4_store_ss(rbp + 0x2C08, xmm0);
    st32(rbp + 0x2C0C, 0);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C96D8));
    st8(rbp + 0x2448, 0);
    v4_store(rbp + 0x2C00, xmm6);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2440, ld64(imageBase() + 0x129C9708));
    st8(rbp + 0x2448, 0);
    v4_store(rbp + 0x2C00, xmm8);
    st64(rbp + 0x2EF0, 1);
    st64(rbp + 0x2EF8, rbx);
    rcx = r14;
    rdx = rbp + 0x2440;
    r8 = rdi;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x55f5a2e..0x55f5a5e: write the final state block.
    rax = ld64(rbp + 0x3258);
    rdx = ld64(rax + 0xED0);
    if (ld8(rax + 0xE38) == 1) {
        rcx = rbp + 0x2440;
        r8 = ld64(rbp + 0x1FD0);
        sub_6753290(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx),
                    reinterpret_cast<void*>(r8));
    } else {
        xmm0 = v4_load(rdx);
        v4_store(rbp + 0x2440, xmm0);
    }
    goto L_0x55F5A65;

    // Out-of-chunk continuations. Registers are written back before leaving; the
    // labels are the original branch targets and are resolved by the assembled file.
L_0x563ECF7:
    goto L_done;
L_0x5633699:
    goto L_done;
L_0x56336A7:
    goto L_done;
L_0x563EDCD:
    goto L_done;
L_0x563EDC7:
    goto L_done;
L_0x563EA78:
    goto L_done;
L_0x563EA54:
    goto L_done;
L_0x563E938:
    goto L_done;
L_0x563531F:
    goto L_done;
L_0x5635396:
    goto L_done;
L_0x563540D:
    goto L_done;
L_0x5635484:
    goto L_done;
L_0x56354FB:
    goto L_done;
L_0x5635572:
    goto L_done;
L_0x56355E9:
    goto L_done;
L_0x5635660:
    goto L_done;
L_0x56356D7:
    goto L_done;
L_0x563574E:
    goto L_done;
L_0x56357C5:
    goto L_done;
L_0x563583C:
    goto L_done;
L_0x56358B3:
    goto L_done;
L_0x563592A:
    goto L_done;
L_0x56359A1:
    goto L_done;
L_0x5635A18:
    goto L_done;
L_0x5635A8F:
    goto L_done;
L_0x55F5A65:
    goto L_done;

L_done:
    s.rbx = rbx;
    s.rbp = rbp;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
}

} // namespace passes
} // namespace native

#if 0
// Verbatim call log for 0x55f4389..0x55f5a65.
0x55f43b4  call 0xBB682B0
0x55f4477  call 0xBCE07C0
0x55f4484  call 0x429250
0x55f44f3  call qword ptr [0xF99FFA0]
0x55f4528  call qword ptr [0xF99FFA0]
0x55f4571  call 0xEEC6DE0
0x55f4625  call 0xA78940
0x55f4657  call qword ptr [0xF99FFA0]
0x55f466d  call qword ptr [0xF99FFA0]
0x55f478b  call 0xA78940
0x55f47c7  call qword ptr [0xF99FFA0]
0x55f47e7  call qword ptr [0xF99FFA0]
0x55f4819  call 0xEEC6DE0
0x55f486a  call 0x5689800
0x55f48a0  call 0xA78940
0x55f48d5  call qword ptr [0xF99FFA0]
0x55f48ee  call qword ptr [0xF99FFA0]
0x55f4904  call 0xEEC6DE0
0x55f497b  call qword ptr [0xF99FFA0]
0x55f49b1  call qword ptr [0xF99FFA0]
0x55f49cd  call 0xEEC6DE0
0x55f4a0b  call 0xE93B480
0x55f4a4b  call 0xE935700
0x55f4a9e  call 0x9BC830
0x55f4aac  call 0x9BC830
0x55f4b3d  call 0x567B570
0x55f4e14  call 0x56C2080
0x55f506a  call rdi
0x55f507d  call rdi
0x55f5087  call rdi
0x55f5090  call rdi
0x55f515b  call rdi
0x55f5179  call rdi
0x55f5184  call rdi
0x55f518d  call rdi
0x55f535b  call 0xEEC6EC0
0x55f53de  call qword ptr [0xF99FFA0]
0x55f5421  call qword ptr [0xF99FFA0]
0x55f543d  call 0xEEC6DE0
0x55f547a  call 0xE93B480
0x55f54bb  call 0xE935700
0x55f55ee  call 0xEEC6EC0
0x55f5664  call qword ptr [0xF99FFA0]
0x55f567e  call qword ptr [0xF99FFA0]
0x55f568c  call 0x9BC830
0x55f569a  call 0x9BC830
0x55f5776  call 0x567B570
0x55f57e6  call 0x567B570
0x55f582d  call 0x567B570
0x55f5874  call 0x567B570
0x55f58e9  call 0x567B570
0x55f594a  call 0x567B570
0x55f59a5  call 0x567B570
0x55f59e6  call 0x567B570
0x55f5a28  call 0x567B570
0x55f5a53  call 0x6753290
#endif
