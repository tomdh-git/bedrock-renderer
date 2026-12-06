// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x55f7260..0x55f8a16
#include "client/features/render/native/passes/sub_55f1450_c04.h"
#include <cmath>
#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {
namespace {

// 128-bit register model; the union members name the lanes the SSE stream uses.
struct V4 {
    union {
        float f[4];
        uint32_t u[4];
        uint16_t w[8];
        uint8_t b[16];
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
static inline V4 v4_shufps(V4 a, V4 b, int imm) {
    V4 r;
    r.f[0] = a.f[imm & 3];
    r.f[1] = a.f[(imm >> 2) & 3];
    r.f[2] = b.f[(imm >> 4) & 3];
    r.f[3] = b.f[(imm >> 6) & 3];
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
static inline V4 v4_pshuflw(V4 a, int imm) {
    V4 r = a;
    r.w[0] = a.w[imm & 3];
    r.w[1] = a.w[(imm >> 2) & 3];
    r.w[2] = a.w[(imm >> 4) & 3];
    r.w[3] = a.w[(imm >> 6) & 3];
    return r;
}
static inline V4 v4_punpcklbw(V4 a, V4 b) {
    V4 r;
    for (int k = 0; k < 8; ++k) {
        r.b[k * 2] = a.b[k];
        r.b[k * 2 + 1] = b.b[k];
    }
    return r;
}
static inline V4 v4_pslld(V4 a, int n) {
    for (int k = 0; k < 4; ++k) a.u[k] = a.u[k] << n;
    return a;
}
static inline V4 v4_psrad(V4 a, int n) {
    for (int k = 0; k < 4; ++k) a.u[k] = static_cast<uint32_t>(static_cast<int32_t>(a.u[k]) >> n);
    return a;
}
static inline V4 v4_and(V4 a, V4 b) {
    for (int k = 0; k < 4; ++k) a.u[k] &= b.u[k];
    return a;
}
static inline V4 v4_addps(V4 a, V4 b) {
    for (int k = 0; k < 4; ++k) a.f[k] += b.f[k];
    return a;
}
static inline V4 v4_divps(V4 a, V4 b) {
    for (int k = 0; k < 4; ++k) a.f[k] /= b.f[k];
    return a;
}
static inline float f32r(uintptr_t rva) {
    return *reinterpret_cast<const float*>(imageBase() + rva);
}
static inline V4 v4_const(uintptr_t rva) { return v4_load(imageBase() + rva); }

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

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
// Refcount release sequence used throughout the chunk: strong count at +8,
// weak count at +0xC, destructor slot 0 then slot 1 through the object vtable.
static inline void release_ref(uintptr_t p) {
    if (p == 0) return;
    if (--(*reinterpret_cast<uint32_t*>(p + 8)) != 0) return;
    call_vt_slot0(p);
    if (--(*reinterpret_cast<uint32_t*>(p + 0xC)) != 0) return;
    call_vt_slot1(p);
}
static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = ld64(imageBase() + object_rva);
    uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<void* (*)(void*, uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}
static inline int32_t tls_stamp() {
    uintptr_t teb = __readgsqword(0x58);
    uintptr_t slot = ld64(teb + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    return static_cast<int32_t>(ld32(slot + 4));
}

} // namespace

static inline void sub_55f1450_chunk_c04(ChunkState_55f1450_c04& s) {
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
    V4 xmm0, xmm1, xmm2, xmm3, xmm15 = v4_zero();

    // 0x55f7260..0x55f7381: count node elements and allocate the 24-byte triple array.
    rax = ld64(rbp + 0x3238);
    r10 = ld64(rax + 0xA10);
    rax = ld64(rax + 0xA78);
    rax = ld64(rax);
    if (r10 == ld64(rbp + 0x2EB0)) goto L_0x55F736A;
    rcx = r10;
    rbx = 0;
    r8 = ld64(rbp + 0x2EB0);
    r9 = 0x8F5C28F5C28F5C29ull;

L_0x55F72A0:
    rdx = ld64(rcx + 0x18);
    rdx -= ld64(rcx + 0x10);
    rcx = ld64(rcx);
    rdx = static_cast<uintptr_t>(static_cast<intptr_t>(rdx) >> 3);
    rdx *= r9;
    rbx += rdx;
    if (rcx != r8) goto L_0x55F72A0;
    rax = ld64(rax + 0x40);
    st64(rbp + 0x3210, rax);
    if (rbx == 0) goto L_0x55F7375;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rbx >= rax) goto L_0x563EDA3;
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
    release_ref(rdi);
    r12 += rsi;
    rax = rbx + (rbx << 1);
    rax = r12 + (rax << 3);
    rcx = ld64(rbp + 0x2EB0);
    r10 = ld64(rcx);
    goto L_0x55F7381;

L_0x55F736A:
    rax = ld64(rax + 0x40);
    st64(rbp + 0x3210, rax);

L_0x55F7375:
    rax = 0;
    r12 = 0;
    rcx = ld64(rbp + 0x2EB0);

L_0x55F7381:
    rdi = r12;
    if (r10 != rcx) goto L_0x55F73A7;
    goto L_0x55F783B;

    // 0x55f7390..0x55f73a7: advance the node cursor through the sentinel list.
L_0x55F7390:
    r10 = ld64(rbp + 0x31F0);
    r10 = ld64(r10);
    if (r10 == ld64(rbp + 0x2EB0)) goto L_0x55F7524;

L_0x55F73A7:
    r13 = ld64(r10 + 0x10);
    rdx = ld64(r10 + 0x18);
    st64(rbp + 0x31F0, r10);
    if (r13 == rdx) goto L_0x55F7390;
    rcx = r10 + 0x28;
    st64(rbp + 0x3220, rcx);
    st64(rbp + 0x3240, rdx);
    goto L_0x55F73F6;

    // 0x55f73d0..0x55f73ea: append one {0,element,node+0x28} triple.
L_0x55F73D0:
    st64(rdi, 0);
    st64(rdi + 8, r13);
    rcx = ld64(rbp + 0x3220);
    st64(rdi + 0x10, rcx);
    rdi += 0x18;

L_0x55F73EA:
    r13 += 0xC8;
    if (r13 == rdx) goto L_0x55F7390;

    // 0x55f73f6..0x55f7409: element filter, bit mask 0xA000 at element+8.
L_0x55F73F6:
    rcx = rbp;
    rcx = ld32(r13 + 8);
    rcx = ~rcx;
    if ((rcx & 0xA000) != 0) goto L_0x55F73EA;
    if (rdi != rax) goto L_0x55F73D0;

    // 0x55f7409..0x55f7524: grow the triple array 1.5x and splice the new item.
    r15 = r12;
    rdi -= r12;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rdi) >> 3);
    rax *= 0xAAAAAAAAAAAAAAABull;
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
    if (r12 == 0) goto L_0x55F74DB;
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55F74DB;
    st64(rbp + 0x3200, rcx);
    call_vt_slot0(r12);
    rcx = ld64(rbp + 0x3200);
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55F74DB;
    call_vt_slot1(r12);
    rcx = ld64(rbp + 0x3200);

L_0x55F74DB:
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
    rdx = ld64(rbp + 0x3240);
    goto L_0x55F73EA;

    // 0x55f7524..0x55f7615: sort/compact the finished array and rebuild the storage.
L_0x55F7524:
    if (r12 == rdi) goto L_0x55F783B;
    rbx = rdi;
    rbx -= r12;
    r14 = static_cast<uintptr_t>(static_cast<intptr_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    r14 *= rax;
    rcx = r12;
    rdx = rdi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = 0xAAAAAAAAAAAAAABull;
    if (r14 >= rax) goto L_0x563EDD9;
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
    release_ref(r12);
    rdi += rsi;
    r15 = rdi + rbx;
    rcx = rdi;
    rdx = r14;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    goto L_0x55F7615;

    // 0x55f75f2..0x55f7601: insert into the middle of the name buffer.
L_0x55F75F2:
    r12 = rcx + rbx;
    rdx = rsi;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);

L_0x55F7601:
    st64(rbp + 0x1E68, r12);

    // 0x55f7608..0x55f7615: advance to the next triple or finish the loop.
L_0x55F7608:
    rdi += 0x18;
    if (rdi == r15) goto L_0x55F785F;
    goto L_0x55F7615;

    // 0x55f7615..0x55f7753: build the per-item node parameter object.
L_0x55F7615:
    rax = ld64(rdi + 8);
    rcx = ld64(rdi + 0x10);
    rsi = ld16(rax + 0xAE);
    rsi <<= 6;
    rsi += ld64(rcx + 0x120);
    if (ld8(rbp + 0x1948) != 1) goto L_0x55F7650;
    rax = ld64(rsi + 8);
    if (rax == 0) goto L_0x55F766C;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rsi + 8);
    goto L_0x55F766E;

L_0x55F7650:
    sub_56c2910(rbp + 0x1908, rsi);
    st8(rbp + 0x1948, 1);
    goto L_0x55F7753;

L_0x55F766C:
    rax = 0;

L_0x55F766E:
    rcx = ld64(rsi);
    st64(rbp + 0x1908, rcx);
    rbx = ld64(rbp + 0x1910);
    st64(rbp + 0x1910, rax);
    release_ref(rbx);
    rax = ld64(rsi + 0x18);
    if (rax == 0) goto L_0x55F76D3;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rax = ld64(rsi + 0x18);
    goto L_0x55F76D5;

L_0x55F76D3:
    rax = 0;

L_0x55F76D5:
    rcx = ld64(rsi + 0x10);
    st64(rbp + 0x1918, rcx);
    rbx = ld64(rbp + 0x1920);
    st64(rbp + 0x1920, rax);
    release_ref(rbx);
    st64(rbp + 0x1928, ld64(rsi + 0x20));
    if (rbp + 0x1908 == rsi) goto L_0x55F7753;
    rdx = ld64(rsi + 0x28);
    r8 = ld64(rsi + 0x30);
    r8 -= rdx;
    r8 = static_cast<uintptr_t>(static_cast<intptr_t>(r8) >> 3);
    sub_56c24e0(reinterpret_cast<void*>(rbp + 0x1930), reinterpret_cast<void*>(rdx), r8);

    // 0x55f7753..0x55f7608: copy the item's 32-bit parameter vector.
L_0x55F7753:
    rax = ld64(rdi + 8);
    rdx = ld64(rdi + 0x10);
    rcx = ld16(rax + 0xAA);
    rax = ld64(rdx + 0x150);
    rcx <<= 5;
    rdx = ld64(rax + rcx);
    st64(rbp + 0x1A80, rdx);
    rdx = rax + rcx + 8;
    r8 = rbp + 0x1E60;
    if (r8 == rdx) goto L_0x55F7608;
    rax += rcx;
    rsi = ld64(rax + 8);
    rbx = ld64(rax + 0x10);
    rbx -= rsi;
    r12 = static_cast<uintptr_t>(static_cast<intptr_t>(rbx) >> 2);
    rcx = ld64(rbp + 0x1E60);
    rax = ld64(rbp + 0x1E70);
    rax -= rcx;
    if (rbx > rax) goto L_0x55F77BA;
    r14 = ld64(rbp + 0x1E68);
    r14 -= rcx;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(r14) >> 2);
    {
        uintptr_t want = r12;
        r12 = want - rax;
        if (want <= rax) goto L_0x55F75F2;
    }
    rdx = rsi;
    r8 = r14;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rsi += r14;
    rbx = ld64(rbp + 0x1E68);
    r8 = r12 << 2;
    rcx = rbx;
    rdx = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    r12 = rbx + (r12 << 2);
    goto L_0x55F7601;

L_0x55F77BA:
    sub_111bb0(reinterpret_cast<void*>(rbp + 0x1E60), r12);
    r12 = ld64(rbp + 0x1E60);
    rcx = r12;
    rdx = rsi;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    r12 += rbx;
    goto L_0x55F7601;

    // 0x55f783b..0x55f78ac: choose the optional object pair feeding the parameter list.
L_0x55F783B:
    st64(rbp + 0x2268, 0);
    st64(rbp + 0x1E98, 0);
    if (ld8(rbp + 0x1CA0) == 1) goto L_0x55F7883;
    goto L_0x55F790C;

L_0x55F785F:
    rax = (rax & ~static_cast<uintptr_t>(0xFF)) | 1;
    st64(rbp + 0x1E98, rax);
    rax = ld64(rbp + 0x1A80);
    st64(rbp + 0x2268, rax);
    if (ld8(rbp + 0x1CA0) != 1) goto L_0x55F790C;

L_0x55F7883:
    rax = ld64(rbp + 0x1C60);
    if (rax == 0) goto L_0x55F790C;
    if (ld64(rbp + 0x1C70) == 0) goto L_0x55F790C;
    v4_store(rbp + 0x27A0, xmm15);
    rcx = ld64(rbp + 0x1C68);
    if (rcx == 0) goto L_0x55F7B17;
    ++(*reinterpret_cast<uint32_t*>(rcx + 8));
    rsi = ld64(rbp + 0x27A8);
    xmm0 = v4_load(rbp + 0x1C60);
    v4_store(rbp + 0x27A0, xmm0);
    release_ref(rsi);
    goto L_0x55F7B29;

L_0x55F7B17:
    st64(rbp + 0x27A0, rax);
    st64(rbp + 0x27A8, 0);
    goto L_0x55F7B29;

    // 0x55f790c..0x55f7a7e: two optional [0x3258]+0xEF8/0xF08 references into 0x1DD8.
L_0x55F790C:
    v4_store(rbp + 0x27A0, xmm15);
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0xF00);
    if (rax == 0) goto L_0x55F7973;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rsi = ld64(rbp + 0x27A8);
    xmm0 = v4_load(rcx + 0xEF8);
    v4_store(rbp + 0x27A0, xmm0);
    release_ref(rsi);
    goto L_0x55F798C;

L_0x55F7973:
    rax = ld64(rcx + 0xEF8);
    st64(rbp + 0x27A0, rax);
    st64(rbp + 0x27A8, 0);

L_0x55F798C:
    sub_bc5ddb0(reinterpret_cast<void*>(rbp + 0x1DD8),
                reinterpret_cast<const void*>(imageBase() + 0x129C97C8),
                reinterpret_cast<void*>(rbp + 0x27A0), 1);
    release_ref(ld64(rbp + 0x27A8));

L_0x55F79E1:
    v4_store(rbp + 0x27A0, xmm15);
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0xF10);
    if (rax == 0) goto L_0x55F7A48;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rsi = ld64(rbp + 0x27A8);
    xmm0 = v4_load(rcx + 0xF08);
    v4_store(rbp + 0x27A0, xmm0);
    release_ref(rsi);
    goto L_0x55F7A61;

L_0x55F7A48:
    rax = ld64(rcx + 0xF08);
    st64(rbp + 0x27A0, rax);
    st64(rbp + 0x27A8, 0);

L_0x55F7A61:
    sub_bc5ddb0(reinterpret_cast<void*>(rbp + 0x1DD8),
                reinterpret_cast<const void*>(imageBase() + 0x129C97D8),
                reinterpret_cast<void*>(rbp + 0x27A0), 1);
    release_ref(ld64(rbp + 0x27A8));

L_0x55F7AB6:
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C97E8));
    st8(rbp + 0x2EF8, 0);
    v4_store(rbp + 0x27A0, xmm15);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rbp + 0x27A0);
    sub_567b570(reinterpret_cast<void*>(rbp + 0x1DD8),
                reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(rbp + 0x2C00),
                reinterpret_cast<void*>(r9));
    st32(rbp + 0x1FB0, 0);
    goto L_0x55F7CD6;

    // 0x55f7b29..0x55f7cd6: alternate pair path, finish 0x1DD8 and write 0x1A48.
L_0x55F7B29:
    sub_bc5ddb0(reinterpret_cast<void*>(rbp + 0x1DD8),
                reinterpret_cast<const void*>(imageBase() + 0x129C97C8),
                reinterpret_cast<void*>(rbp + 0x27A0), 1);
    release_ref(ld64(rbp + 0x27A8));
    v4_store(rbp + 0x27A0, xmm15);
    rax = ld64(rbp + 0x1C78);
    if (rax == 0) goto L_0x55F7BDE;
    ++(*reinterpret_cast<uint32_t*>(rax + 8));
    rsi = ld64(rbp + 0x27A8);
    xmm0 = v4_load(rbp + 0x1C70);
    v4_store(rbp + 0x27A0, xmm0);
    release_ref(rsi);
    goto L_0x55F7BF7;

L_0x55F7BDE:
    rax = ld64(rbp + 0x1C70);
    st64(rbp + 0x27A0, rax);
    st64(rbp + 0x27A8, 0);

L_0x55F7BF7:
    sub_bc5ddb0(reinterpret_cast<void*>(rbp + 0x1DD8),
                reinterpret_cast<const void*>(imageBase() + 0x129C97D8),
                reinterpret_cast<void*>(rbp + 0x27A0), 1);
    release_ref(ld64(rbp + 0x27A8));

    // 0x55f7c4c..0x55f7ccd: unsigned 64-bit [0x1C80] converted to float and appended.
    rax = ld64(rbp + 0x1C80);
    if (static_cast<intptr_t>(rax) >= 0) {
        xmm0 = v4_zero();
        xmm0.f[0] = static_cast<float>(static_cast<int64_t>(rax));
    } else {
        uintptr_t t = (rax & 1) | (rax >> 1);
        xmm0 = v4_zero();
        xmm0.f[0] = static_cast<float>(static_cast<int64_t>(t));
        xmm0.f[0] += xmm0.f[0];
    }
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C97E8));
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_shufps(xmm0, xmm0, 0);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rbp + 0x27A0);
    sub_567b570(reinterpret_cast<void*>(rbp + 0x1DD8),
                reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(rbp + 0x2C00),
                reinterpret_cast<void*>(r9));
    st32(rbp + 0x1FB0, 1);

    // 0x55f7cd6..0x55f7de6: snapshot 0x1DD8 into 0x1A48 and set the D38 properties.
L_0x55F7CD6:
    rax = ld64(rbp + 0x1DD8);
    st64(rbp + 0x1A48, rax);
    v4_store(rbp + 0x1A50, xmm15);
    rax = ld64(rbp + 0x1DE8);
    if (rax != 0) {
        ++(*reinterpret_cast<uint32_t*>(rax + 8));
        rax = ld64(rbp + 0x1DE8);
    } else {
        rax = 0;
    }
    rcx = ld64(rbp + 0x1DE0);
    st64(rbp + 0x1A50, rcx);
    st64(rbp + 0x1A58, rax);
    v4_store(rbp + 0x1A60, xmm15);
    st64(rbp + 0x1A70, 0);
    st8(rbp + 0x1A78, 1);
    if (ld32(imageBase() + 0x129C9800) > tls_stamp()) goto L_0x5635D59;
    if (ld8(rbp + 0x2EBF) == 0) goto L_0x55F7DF3;
    rax = ld64(rbp + 0x3258);
    rax = ld64(rax + 0xD38);
    rax = ld32(rax + 0x34);
    rcx = ld64(imageBase() + 0x129C97F8);
    st64(rbp + 0x2EF0, rcx);
    st8(rbp + 0x2EF8, 0);
    {
        uint32_t packed = ld32(rbp + 0x22C4);
        xmm0 = v4_zero();
        xmm0.f[0] = static_cast<float>(packed & 0xFFFFu);
        xmm0.f[1] = static_cast<float>(packed >> 16);
    }
    rcx = imageBase() + 0xF441220;
    xmm1 = v4_load_sd(rcx + rax * 8);
    xmm1 = v4_divps(xmm1, xmm0);
    xmm0 = v4_zero();
    xmm0.f[0] = xmm1.f[0];
    xmm0.f[1] = xmm1.f[1];
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rbp + 0x27A0);
    sub_567b570(reinterpret_cast<void*>(rbp + 0x1A48),
                reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(rbp + 0x2C00),
                reinterpret_cast<void*>(r9));

    // 0x55f7df3..0x55f7e81: four more timestamp-gated appends.
L_0x55F7DF3:
    if (ld32(imageBase() + 0x129C9810) > tls_stamp()) goto L_0x5635DD0;
    if (ld32(imageBase() + 0x129C9820) > tls_stamp()) goto L_0x5635E47;
    if (ld32(imageBase() + 0x129C9830) > tls_stamp()) goto L_0x5635EBE;
    if (ld32(imageBase() + 0x129C9840) > tls_stamp()) goto L_0x5635F35;

    // 0x55f7e87..0x55f7f11: two scalar properties plus one 4-lane vector.
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_ss(rax + 0xD04);
    if (ld8(rax + 0xD03) != 0) xmm1 = v4_load_ss(imageBase() + 0xEEC8060);
    else xmm1 = v4_zero();
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C9808));
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm1);
    v4_store_ss(rbp + 0x27A4, xmm0);
    st64(rbp + 0x27A8, 0);
    st64(rbp + 0x2C00, 1);
    rdi = rbp + 0x27A0;
    st64(rbp + 0x2C08, rdi);
    r15 = rbp + 0x1A48;
    rbx = rbp + 0x2EF0;
    r14 = rbp + 0x2C00;
    sub_567b570(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r9));

    rsi = ld64(rbp + 0x3258);
    rax = ld32(rsi + 0xD10);
    xmm0 = v4_load_ss(rsi + 0xD0C);
    xmm1 = v4_zero();
    xmm1.f[0] = static_cast<float>(static_cast<int32_t>(rax));
    xmm2 = v4_load_ss(rsi + 0xD14);
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C9818));
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm0);
    v4_store_ss(rbp + 0x27A4, xmm1);
    v4_store_sd(rbp + 0x27A8, xmm2);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rdi);
    sub_567b570(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r9));

    xmm0 = v4_load_ss(rsi + 0xD18);
    xmm1 = v4_load_ss(rsi + 0xD30);
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C9828));
    st8(rbp + 0x2EF8, 0);
    v4_store_ss(rbp + 0x27A0, xmm0);
    v4_store_ss(rbp + 0x27A4, xmm1);
    st64(rbp + 0x27A8, 0);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rdi);
    sub_567b570(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r9));

    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C9838));
    st8(rbp + 0x2EF8, 0);
    xmm0 = v4_load(rsi + 0xD1C);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rdi);
    sub_567b570(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r9));

    // 0x55f802e..0x55f80d8: packed flags and 8-byte payload append.
    if (ld32(imageBase() + 0x129C9850) > tls_stamp()) goto L_0x5635FAC;
    st64(rbp + 0x2EF0, ld64(imageBase() + 0x129C9848));
    st8(rbp + 0x2EF8, 0);
    rax = ld64(rbp + 0x3258);
    xmm0 = v4_load_sd(rax + 0xEE0);
    xmm0 = v4_punpcklbw(xmm0, xmm0);
    xmm0 = v4_pshuflw(xmm0, 0xD4);
    xmm0 = v4_pslld(xmm0, 0x1F);
    xmm0 = v4_psrad(xmm0, 0x1F);
    xmm0 = v4_and(xmm0, v4_const(0xEFD3400));
    v4_store_q(rbp + 0x27A0, xmm0);
    xmm0 = v4_load_sd(rax + 0xEE4);
    v4_store_sd(rbp + 0x27A8, xmm0);
    st64(rbp + 0x2C00, 1);
    st64(rbp + 0x2C08, rbp + 0x27A0);
    sub_567b570(reinterpret_cast<void*>(rbp + 0x1A48),
                reinterpret_cast<void*>(rbp + 0x2EF0),
                reinterpret_cast<void*>(rbp + 0x2C00),
                reinterpret_cast<void*>(r9));

    // 0x55f80de..0x55f8201: second triple pass, filter bit 0x20 at element+0xA.
    st8(rbp + 0x1D20, 0);
    rax = ld64(rbp + 0x3238);
    r10 = ld64(rax + 0xA10);
    rax = ld64(rax + 0xA78);
    rax = ld64(rax);
    if (r10 == ld64(rbp + 0x2EB0)) goto L_0x55F81EA;
    rcx = r10;
    rbx = 0;
    r8 = ld64(rbp + 0x2EB0);
    r9 = 0x8F5C28F5C28F5C29ull;

L_0x55F8120:
    rdx = ld64(rcx + 0x18);
    rdx -= ld64(rcx + 0x10);
    rcx = ld64(rcx);
    rdx = static_cast<uintptr_t>(static_cast<intptr_t>(rdx) >> 3);
    rdx *= r9;
    rbx += rdx;
    if (rcx != r8) goto L_0x55F8120;
    rax = ld64(rax + 0x40);
    st64(rbp + 0x3210, rax);
    if (rbx == 0) goto L_0x55F81F5;
    rax = 0xAAAAAAAAAAAAAABull;
    if (rbx >= rax) goto L_0x563EDDF;
    rax = rbx << 3;
    r8 = rax + (rax << 1);
    rax = ld64(rbp + 0x3210);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), r9);
    rdi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    rsi = ld64(rbp + 0x27A8);
    r12 = ld64(rax);
    release_ref(rsi);
    r12 += rdi;
    rax = rbx + (rbx << 1);
    rax = r12 + (rax << 3);
    rcx = ld64(rbp + 0x2EB0);
    r10 = ld64(rcx);
    goto L_0x55F8201;

L_0x55F81EA:
    rax = ld64(rax + 0x40);
    st64(rbp + 0x3210, rax);

L_0x55F81F5:
    rax = 0;
    r12 = 0;
    rcx = ld64(rbp + 0x2EB0);

L_0x55F8201:
    rsi = r12;
    if (r10 != rcx) goto L_0x55F8227;
    goto L_0x55F86C0;

L_0x55F8210:
    r10 = ld64(rbp + 0x31F0);
    r10 = ld64(r10);
    if (r10 == ld64(rbp + 0x2EB0)) goto L_0x55F839D;

L_0x55F8227:
    r13 = ld64(r10 + 0x10);
    rcx = ld64(r10 + 0x18);
    if (r13 == rcx) goto L_0x55F8210;
    st64(rbp + 0x31F0, r10);
    rdx = r10 + 0x28;
    st64(rbp + 0x3220, rdx);
    st64(rbp + 0x3240, rcx);
    goto L_0x55F8276;

L_0x55F8250:
    st64(rsi, 0);
    st64(rsi + 8, r13);
    rdx = ld64(rbp + 0x3220);
    st64(rsi + 0x10, rdx);
    rsi += 0x18;

L_0x55F826A:
    r13 += 0xC8;
    if (r13 == rcx) goto L_0x55F8210;

L_0x55F8276:
    if ((ld8(r13 + 0xA) & 0x20) == 0) goto L_0x55F826A;
    if (rsi != rax) goto L_0x55F8250;

    // 0x55f8282..0x55f8398: grow the second triple array and splice the item.
    r15 = r12;
    rsi -= r12;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rsi) >> 3);
    rax *= 0xAAAAAAAAAAAAAAABull;
    r14 = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= r14) rdi = r14;
    if (rax > rcx) rdi = rdx;
    rax = rdi << 3;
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
    if (r12 == 0) goto L_0x55F8354;
    if (--(*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto L_0x55F8354;
    st64(rbp + 0x3200, rcx);
    call_vt_slot0(r12);
    rcx = ld64(rbp + 0x3200);
    if (--(*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto L_0x55F8354;
    call_vt_slot1(r12);
    rcx = ld64(rbp + 0x3200);

L_0x55F8354:
    rbx += rcx;
    st64(rsi + rbx, 0);
    st64(rsi + rbx + 8, r13);
    rax = ld64(rbp + 0x3220);
    st64(rsi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = r15;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = r14 + (r14 << 1);
    rsi = rbx + (rax << 3);
    rax = rdi + (rdi << 1);
    rax = rbx + (rax << 3);
    r12 = rbx;
    rcx = ld64(rbp + 0x3240);
    goto L_0x55F826A;

    // 0x55f839d..0x55f84b3: compact the second array into a right-sized block.
L_0x55F839D:
    if (r12 == rsi) goto L_0x55F86C0;
    rbx = rsi;
    rbx -= r12;
    r14 = static_cast<uintptr_t>(static_cast<intptr_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    r14 *= rax;
    rcx = r12;
    rdx = rsi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = 0xAAAAAAAAAAAAAABull;
    if (r14 >= rax) goto L_0x563EDE5;
    r14 = r12;
    rax = ld64(rbp + 0x3210);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), r9);
    rdi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rsi = ld64(rax);
    release_ref(r12);
    rsi += rdi;
    r15 = rsi + rbx;
    rcx = rsi;
    rdx = r14;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    goto L_0x55F84B3;

    // 0x55f84b3..0x55f85d9: build and copy the wide-name string for one item.
L_0x55F84B3:
    r13 = ld64(rbp + 0x1CF0);
    rdi = ld64(rbp + 0x1CF8);
    rax = rdi;
    rax -= r13;
    rdi -= r13;
    if (rdi == 0) goto L_0x55F85D9;
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 1);
    if (static_cast<intptr_t>(rax) < 0) goto L_0x563EA7E;
    if (rax < 0x800) goto L_0x55F8520;
    r12 = rdi + 0x27;
    rbx = alloc_via_object(0x1233E1A8, r12);
    if (rbx == 0) goto L_0x55F8695;

L_0x55F8509:
    rax = rbx;
    rbx += 0x27;
    rbx &= ~static_cast<uintptr_t>(0x1F);
    st64(rbx - 8, rax);
    goto L_0x55F8544;

L_0x55F8520:
    rbx = alloc_via_object(0x1233E1A8, rdi);
    if (rbx == 0) goto L_0x55F86A3;

L_0x55F8544:
    sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), rdi);
    rax = ld64(rsi + 8);
    r14 = 1;
    if (rax == 0) goto L_0x55F85A0;
    rcx = ld64(rsi + 0x10);
    if (rcx == 0) goto L_0x55F85A0;
    if ((ld8(rax) & 1) == 0) goto L_0x55F85A0;
    rcx = ld64(rcx + 0x888);
    if (rcx == 0) goto L_0x55F85A0;
    r14 = rbx + rdi;
    rax = ld16(rax + 0x10);
    r8 = ld16(rcx + rax * 2);
    rax = reinterpret_cast<uintptr_t>(sub_e93b480(
        reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14),
        static_cast<uint32_t>(r8)));
    r14 = (rax != r14) ? 1 : 0;

L_0x55F85A0:
    if (rdi < 0x1000) goto L_0x55F85C5;
    rax = ld64(rbx - 8);
    rbx -= 8;
    rbx -= rax;
    if (rbx >= 0x20) goto L_0x563E938;
    rdi += 0x27;
    rbx = rax;

L_0x55F85C5:
    sub_e935700(reinterpret_cast<void*>(rbx), rdi);
    if (r14 == 0) goto L_0x55F84A6;

    // 0x55f85d9..0x55f8661: resolve the next object and move it into the 0x1D10 slot.
L_0x55F85D9:
    rax = ld64(rsi + 8);
    if (rax == 0) goto L_0x55F85F1;
    rcx = ld64(rsi + 0x10);
    if (rcx == 0) goto L_0x55F85F1;
    if ((ld8(rax + 0xA) & 0x20) == 0) goto L_0x55F85F1;
    rax = static_cast<uintptr_t>(ld16(rax + 0xBA)) << 4;
    rax += ld64(rcx + 0x90);
    if (ld8(rbp + 0x1D20) == 1) goto L_0x55F8600;
    goto L_0x55F8470;

L_0x55F85F1:
    rax = 0;
    if (ld8(rbp + 0x1D20) == 1) goto L_0x55F8600;
    goto L_0x55F8470;

L_0x55F8600:
    rcx = ld64(rax + 8);
    if (rcx == 0) goto L_0x55F863A;
    ++(*reinterpret_cast<uint32_t*>(rcx + 8));
    rcx = ld64(rax + 8);
    goto L_0x55F863C;

L_0x55F863A:
    rcx = 0;

L_0x55F863C:
    rax = ld64(rax);
    st64(rbp + 0x1D10, rax);
    rdi = ld64(rbp + 0x1D18);
    st64(rbp + 0x1D18, rcx);
    if (rdi == 0) goto L_0x55F84A6;
    if (--(*reinterpret_cast<uint32_t*>(rdi + 8)) != 0) goto L_0x55F84A6;
    call_vt_slot0(rdi);
    if (--(*reinterpret_cast<uint32_t*>(rdi + 0xC)) != 0) goto L_0x55F84A6;
    call_vt_slot1(rdi);
    goto L_0x55F84A6;

L_0x55F8470:
    v4_store(rbp + 0x1D10, xmm15);
    rcx = ld64(rax + 8);
    if (rcx == 0) {
        rcx = 0;
        goto L_0x55F848E;
    }
    ++(*reinterpret_cast<uint32_t*>(rcx + 8));
    rcx = ld64(rax + 8);

L_0x55F848E:
    rax = ld64(rax);
    st64(rbp + 0x1D10, rax);
    st64(rbp + 0x1D18, rcx);
    st8(rbp + 0x1D20, 1);
    goto L_0x55F84A6;

L_0x55F84A6:
    rsi += 0x18;
    if (rsi == r15) goto L_0x55F86C0;
    goto L_0x55F84B3;

L_0x55F8695:
    boundary::sub_9bc830(reinterpret_cast<void*>(r12));
    goto L_0x55F8509;

L_0x55F86A3:
    boundary::sub_9bc830(reinterpret_cast<void*>(rdi));
    rbx = 0;
    goto L_0x55F8544;

    // 0x55f86c0..0x55f88fb: emit the final two records (0x1E20, 0x1E38) and the wide call.
L_0x55F86C0:
    st8(rbp + 0x1E48, 0);
    if (ld8(rbp + 0x1D20) != 1) goto L_0x55F87A0;
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0xEE0) != 1) goto L_0x55F87A0;
    if (ld32(imageBase() + 0x129C9860) > tls_stamp()) goto L_0x56381A8;
    rax = ld64(rbp + 0x3258);
    rcx = imageBase() + 0x128C1A58;
    if (ld8(rax + 0xEE1) == 0) rax = rcx;
    else rax = imageBase() + 0x128C1A5A;
    if ((ld8(rbp + 0x1D20) & 1) == 0) goto L_0x563EE1B;
    rsi = ld64(imageBase() + 0x129C9858);
    {
        uint16_t di = ld16(rax);
        rcx = ld64(rbp + 0x3260);
        rdx = rcx;
        r8 = rbp + 0x1D10;
        rax = sub_56ba620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                           reinterpret_cast<void*>(r8));
        st64(rbp + 0x1E20, rsi);
        st16(rbp + 0x1E28, di);
        st32(rbp + 0x1E2C, 0);
        st8(rbp + 0x1E30, 0);
        st64(rbp + 0x1E38, rax);
        st8(rbp + 0x1E42, 0);
    }
    if (ld8(rbp + 0x1E48) != 0) goto L_0x55F87A0;
    st8(rbp + 0x1E48, 1);

L_0x55F87A0:
    if (ld32(imageBase() + 0x129C9870) > tls_stamp()) goto L_0x5636023;
    if (ld32(imageBase() + 0x129C9880) > tls_stamp()) goto L_0x563609A;
    if (ld32(imageBase() + 0x129C9890) > tls_stamp()) goto L_0x5636111;
    if (ld32(imageBase() + 0x129C98A0) > tls_stamp()) goto L_0x5636188;
    if (ld32(imageBase() + 0x129C98B0) > tls_stamp()) goto L_0x56361FF;

    // 0x55f88bc..0x55f891e: hand the assembled state to the wide builder.
    rcx = ld64(rbp + 0x3258);
    {
        uint8_t al = ld8(rcx + 0xD02);
        r9 = ld8(rcx + 0xE38);
        rcx = ld64(rbp + 0x3238);
        rcx = ld64(rcx + 0x518);
        r8 = ld64(rcx);
        rcx = ld64(rbp + 0x22C8);
        rcx = ld64(rbp + 0x3140);
        rax = ld64(rbp + 0x1FD0);
        rax = reinterpret_cast<uintptr_t>(helpers::sub_bb6a1a0(
            reinterpret_cast<void*>(rbp + 0x19B0),
            reinterpret_cast<void*>(ld64(rbp + 0x3260)),
            reinterpret_cast<void*>(r8), al,
            reinterpret_cast<void*>(ld64(rbp + 0x1FD0)), al,
            reinterpret_cast<void*>(ld64(rbp + 0x3140)),
            reinterpret_cast<void*>(ld64(rbp + 0x22C8))));
    }

    // 0x55f891f..0x55f89ff: compute the base and call the 64-byte record builder.
    if (ld8(rbp + 0x2EBF) != 0) rax = ld64(rbp + 0x1388);
    else rax = ld64(rbp + 0x13A0);
    rax += ld64(rbp + 0x2368);
    st64(rbp + 0x2260, rax);
    st64(rbp + 0x22F8, ld64(rbp + 0x1A48));
    v4_store(rbp + 0x2300, xmm15);
    rax = ld64(rbp + 0x1A58);
    if (rax != 0) {
        ++(*reinterpret_cast<uint32_t*>(rax + 8));
        rax = ld64(rbp + 0x1A58);
    } else {
        rax = 0;
    }
    r14 = ld64(rbp + 0x2790);
    rcx = ld64(rbp + 0x1A50);
    st64(rbp + 0x2300, rcx);
    st64(rbp + 0x2308, rax);
    v4_store(rbp + 0x2310, xmm15);
    st64(rbp + 0x2320, 0);
    st8(rbp + 0x2328, 1);
    if (ld32(imageBase() + 0x129C98C0) > tls_stamp()) goto L_0x5636276;
    {
        uint32_t esi = ld32(imageBase() + 0x12ADF818);
        rax = ld64(rbp + 0x2260);
        rdx = rax + 0x18;
        st64(rbp + 0x1B00, rdx);
        helpers::sub_ab49c0(
            reinterpret_cast<helpers::sub_ab49c0_rcx*>(rbp + 0x27A0),
            reinterpret_cast<const helpers::sub_ab49c0_rdx*>(rdx));
        esi += 0xFFFFFFF9u;
        xmm0 = v4_zero();
        xmm1 = v4_load_ss(imageBase() + 0xEF1D470);
        if (esi < 2) goto L_0x55F8A16;
        xmm1 = v4_zero();
    }

L_0x55F8A16:
    goto L_done;

    // Out-of-chunk continuation targets; control resumes in sibling chunks.
L_0x563EDA3: goto L_done;
L_0x563EDD9: goto L_done;
L_0x563EDDF: goto L_done;
L_0x563EDE5: goto L_done;
L_0x563EA7E: goto L_done;
L_0x563E938: goto L_done;
L_0x5635D59: goto L_done;
L_0x5635DD0: goto L_done;
L_0x5635E47: goto L_done;
L_0x5635EBE: goto L_done;
L_0x5635F35: goto L_done;
L_0x5635FAC: goto L_done;
L_0x56381A8: goto L_done;
L_0x563EE1B: goto L_done;
L_0x5636023: goto L_done;
L_0x563609A: goto L_done;
L_0x5636111: goto L_done;
L_0x5636188: goto L_done;
L_0x56361FF: goto L_done;
L_0x5636276: goto L_done;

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

#if 0
0x55f7305  call 0xA78940
0x55f7337  call qword ptr [0xF99FFA0]
0x55f734d  call qword ptr [0xF99FFA0]
0x55f7472  call 0xA78940
0x55f74ae  call qword ptr [0xF99FFA0]
0x55f74ce  call qword ptr [0xF99FFA0]
0x55f7500  call 0xEEC6DE0
0x55f7551  call 0x5689800
0x55f7587  call 0xA78940
0x55f75bc  call qword ptr [0xF99FFA0]
0x55f75d5  call qword ptr [0xF99FFA0]
0x55f75eb  call 0xEEC6DE0
0x55f75fc  call 0xEEC6DE0
0x55f765a  call 0x56C2910
0x55f769a  call qword ptr [0xF99FFA0]
0x55f76b0  call qword ptr [0xF99FFA0]
0x55f7702  call qword ptr [0xF99FFA0]
0x55f7718  call qword ptr [0xF99FFA0]
0x55f774d  call 0x56C24E0
0x55f77c4  call 0x111BB0
0x55f77da  call 0xEEC6DE0
0x55f7810  call 0xEEC6DE0
0x55f782d  call 0xEEC6DE0
0x55f78e7  call qword ptr [0xF99FFA0]
0x55f7901  call qword ptr [0xF99FFA0]
0x55f7955  call qword ptr [0xF99FFA0]
0x55f796b  call qword ptr [0xF99FFA0]
0x55f79a4  call 0xBC5DDB0
0x55f79c5  call qword ptr [0xF99FFA0]
0x55f79db  call qword ptr [0xF99FFA0]
0x55f7a2a  call qword ptr [0xF99FFA0]
0x55f7a40  call qword ptr [0xF99FFA0]
0x55f7a79  call 0xBC5DDB0
0x55f7a9a  call qword ptr [0xF99FFA0]
0x55f7ab0  call qword ptr [0xF99FFA0]
0x55f7b02  call 0x567B570
0x55f7b41  call 0xBC5DDB0
0x55f7b62  call qword ptr [0xF99FFA0]
0x55f7b78  call qword ptr [0xF99FFA0]
0x55f7bc0  call qword ptr [0xF99FFA0]
0x55f7bd6  call qword ptr [0xF99FFA0]
0x55f7c0f  call 0xBC5DDB0
0x55f7c30  call qword ptr [0xF99FFA0]
0x55f7c46  call qword ptr [0xF99FFA0]
0x55f7cc8  call 0x567B570
0x55f7ded  call 0x567B570
0x55f7f11  call 0x567B570
0x55f7f83  call 0x567B570
0x55f7fe4  call 0x567B570
0x55f8028  call 0x567B570
0x55f80d8  call 0x567B570
0x55f8185  call 0xA78940
0x55f81b7  call qword ptr [0xF99FFA0]
0x55f81cd  call qword ptr [0xF99FFA0]
0x55f82eb  call 0xA78940
0x55f8327  call qword ptr [0xF99FFA0]
0x55f8347  call qword ptr [0xF99FFA0]
0x55f8379  call 0xEEC6DE0
0x55f83ca  call 0x5689800
0x55f8400  call 0xA78940
0x55f8435  call qword ptr [0xF99FFA0]
0x55f844e  call qword ptr [0xF99FFA0]
0x55f8464  call 0xEEC6DE0
0x55f84f6  call qword ptr [0xF99FFA0]
0x55f8531  call qword ptr [0xF99FFA0]
0x55f854d  call 0xEEC6DE0
0x55f858b  call 0xE93B480
0x55f85cb  call 0xE935700
0x55f8670  call qword ptr [0xF99FFA0]
0x55f868a  call qword ptr [0xF99FFA0]
0x55f8698  call 0x9BC830
0x55f86a6  call 0x9BC830
0x55f8755  call 0x56BA620
0x55f8822  call 0x567B570
0x55f8919  call 0xBB6A1A0
0x55f89fa  call 0xAB49C0
#endif

} // namespace passes
} // namespace native
