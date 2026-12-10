// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x562ef18..0x5630703
#include "client/features/render/native/passes/sub_55f1450_c42.h"


namespace native {
namespace passes {
namespace {

struct V4 {
    union {
        float f[4];
        uint32_t u[4];
    };
    V4() : f{0.0f, 0.0f, 0.0f, 0.0f} {}
};

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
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
static inline void v4_store_sd(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 8);
}
static inline void z16(uintptr_t p) {
    const uint64_t zero[2] = {0, 0};
    std::memcpy(reinterpret_cast<void*>(p), zero, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint16_t ld16(uintptr_t p) { return *reinterpret_cast<const uint16_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st16(uintptr_t p, uint16_t v) { *reinterpret_cast<uint16_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

static inline bool release_block(uintptr_t cap_addr, uintptr_t buf_addr) {
    uintptr_t cap = ld64(cap_addr);
    if (cap < 0x10) return false;
    uintptr_t buf = ld64(buf_addr);
    uintptr_t n = cap + 1;
    if (n < 0x1000) {
        sub_e935700(reinterpret_cast<void*>(buf), reinterpret_cast<void*>(n));
        return false;
    }
    uintptr_t hdr = ld64(buf - 8);
    uintptr_t base = buf - 8 - hdr;
    if (base >= 0x20) return true;
    n = cap + 0x28;
    sub_e935700(reinterpret_cast<void*>(hdr), reinterpret_cast<void*>(n));
    return false;
}

} // namespace

static inline void sub_55f1450_chunk_c42(ChunkState_55f1450_c42& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;
    uint8_t cl = 0;
    uint32_t r9d = 0;
    V4 xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10;
    const V4 xmm15;

    // 0x562ef18..0x562f051
L_0x562EF18:
    st64(rbp + 0x2330, rsi);
    st64(rbp + 0x2340, 0x18);
    st64(rbp + 0x2348, 0x1F);
    {
        V4 _v;
        std::memcpy(_v.f, reinterpret_cast<const void*>(imageBase() + 0xF546B7A), 16);
        xmm7 = _v;
    }
    v4_store(rsi, xmm7);
    rax = 0x737463656A624F79ULL;
    st64(rsi + 0x10, rax);
    st8(rsi + 0x18, 0);
    v4_store(rbp + 0x31D0, xmm15);
    v4_store(rbp + 0x31C0, xmm15);
    st64(rbp + 0x31E0, 0xF);
    st64(rbp + 0x31E8, 0);
    rdx = 0x1C;
    rcx = rbp + 0x31C8;
    r9 = imageBase() + 0xF5342CB;  // "FullScreenOverlayTransparent"
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = 0x8F59BC369063980ULL;
    st64(rbp + 0x31C0, rax);
    r13 = ld64(rbp + 0x24F8);
    rax = ld64(rbp + 0x2500);
    st64(rbp + 0x2640, rax);
    if (r13 != ld64(rbp + 0x2640)) goto L_0x562F331;
L_0x562EFC7:
    rax = ld64(rbp + 0x31E0);
    if (rax < 0x10) goto L_0x562F00C;
    rcx = ld64(rbp + 0x31C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562F007;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562F007:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562F00C:
    rax = ld64(rbp + 0x2348);
    if (rax < 0x10) goto L_0x562F051;
    rcx = ld64(rbp + 0x2330);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562F04C;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562F04C:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562F051:
    if ((ld32(rbp + 0x25C0) & 0x101) != 0) goto L_0x562F1D3;
    z16(rbp + 0x2340);
    z16(rbp + 0x2330);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = rax;
    if (rax == 0) goto L_0x5638265;
    st64(rbp + 0x2330, rsi);
    st64(rbp + 0x2340, 0x18);
    st64(rbp + 0x2348, 0x1F);
    v4_store(rsi, xmm7);
    rax = 0x737463656A624F79ULL;
    st64(rsi + 0x10, rax);
    st8(rsi + 0x18, 0);
    v4_store(rbp + 0x31D0, xmm15);
    v4_store(rbp + 0x31C0, xmm15);
    st64(rbp + 0x31E0, 0xF);
    st64(rbp + 0x31E8, 0);
    rdx = 0x1C;
    rcx = rbp + 0x31C8;
    r9 = imageBase() + 0xF5342CB;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = 0x8F59BC369063980ULL;
    st64(rbp + 0x31C0, rax);
    r13 = ld64(rbp + 0x24F8);
    rax = ld64(rbp + 0x2500);
    st64(rbp + 0x2640, rax);
    if (r13 != ld64(rbp + 0x2640)) goto L_0x5630B78;
L_0x562F140:
    rax = ld64(rbp + 0x31E0);
    if (rax < 0x10) goto L_0x562F185;
    rcx = ld64(rbp + 0x31C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562F180;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562F180:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562F185:
    rax = ld64(rbp + 0x2348);
    if (rax < 0x10) goto L_0x562F1CA;
    rcx = ld64(rbp + 0x2330);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562F1C5;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562F1C5:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562F1CA:
    {
        float _v;
        std::memcpy(&_v, reinterpret_cast<const void*>(imageBase() + 0xF07C974), 4);
        xmm8.f[0] = _v;
    }
L_0x562F1D3:
    rcx = rbp + 0x2440;
    sub_5669ae0(reinterpret_cast<void*>(rcx));
    rax = ld32(imageBase() + 0x129C9DB0);
    rcx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + rcx * 8);
    if (rax > ld32(rcx + 4)) goto L_0x563D28A;
    rax = ld32(imageBase() + 0x129C9DC8);
    rcx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + rcx * 8);
    if (rax > ld32(rcx + 4)) goto L_0x563D2DD;
    rax = ld64(rbp + 0x3258);
    r9 = ld64(rax + 0xF0);
    rcx = ld64(rax + 0xF8);
    if (ld64(imageBase() + 0x129C9DA8) < 0x10) {
        rax = imageBase() + 0x129C9D90;
    } else {
        rax = ld64(imageBase() + 0x129C9D90);
    }
    rdx = ld64(imageBase() + 0x129C9DA0);
    z16(rbp + 0x27A0);
    st64(rbp + 0x2C00, rax);
    st64(rbp + 0x2C08, rdx);
    {
        uintptr_t _rax = rbp + 0x27A0;
        st64(rbp - 0x58, _rax);  // [rsp+0x28] = rbp-0x58
    }
    {
        uintptr_t _rax = rbp + 0x2C00;
        st64(rbp - 0x60, _rax);  // [rsp+0x20] = rbp-0x60
    }
    rdx = rbp + 0x2EF0;
    r8 = imageBase() + 0x129C9DB8;
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)), reinterpret_cast<void*>(ld64(rbp - 0x58)));
    rax = ld64(rbp + 0x2EF0);
    z16(rbp + 0x3180);
    rcx = ld64(rax + 8);
    if (rcx == 0) goto L_0x563238F;
    _InterlockedIncrement(reinterpret_cast<long*>(rcx + 8));
    rsi = ld64(rbp + 0x3188);
    {
        V4 _v = v4_load(rax);
        v4_store(rbp + 0x3180, _v);
    }
    {
        float _v = ld32(rbp + 0x1E94);
        xmm6.f[0] = _v;
    }
    if (rsi == 0) goto L_0x56323AC;
    if (_InterlockedDecrement(reinterpret_cast<long*>(rsi + 8)) != 0) goto L_0x56323AC;
    rax = ld64(rsi);
    rax = ld64(rax);
    rcx = rsi;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(rsi + 0xC)) != 0) goto L_0x56323AC;
    rax = ld64(rsi);
    rax = ld64(rax + 8);
    rcx = rsi;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    goto L_0x56323AC;
L_0x562F31D:
    r13 = r13 + 0x290;
    if (r13 == ld64(rbp + 0x2640)) goto L_0x562EFC7;
L_0x562F331:
    rax = r13 + 0x240;
    rsi = ld64(rbp + 0x24F0);
    rcx = imageBase() + 0xF25C1F0;
    st64(rbp + 0x2650, rcx);
    st64(rbp + 0x2658, rax);
    rax = rbp + 0x2650;
    st64(rbp + 0x2688, rax);
    rdi = ld64(rsi + 0xA10);
    rsi = rsi + 0xA10;
    if (rdi != rsi) goto L_0x562F383;
    goto L_0x562F31D;
L_0x562F377:
    rdi = ld64(rdi);
    if (rdi == rsi) goto L_0x5630B35;
L_0x562F383:
    rbx = ld64(rdi + 0x10);
    r14 = ld64(rdi + 0x18);
    if (rbx == r14) goto L_0x562F377;
    r15 = rdi + 0x28;
    goto L_0x562F3AC;
L_0x562F3A0:
    rbx = rbx + 0xC8;
    if (rbx == r14) goto L_0x562F377;
L_0x562F3AC:
    rax = ld64(rbx);
    rax = ~rax;
    rcx = 0x10000000020ULL;
    if ((rax & rcx) != 0) goto L_0x562F3A0;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562F41A;
    st64(rbp + 0x27A0, rbx);
    st64(rbp + 0x27A8, r15);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, void*)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    if ((rax & 0xFF) == 0) goto L_0x562F3A0;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562F41A;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uint8_t)>(rax);
        _f(reinterpret_cast<void*>(rcx), dl);
    }
L_0x562F41A:
    r14 = ld64(rbp + 0x24F0);
    r9 = ld64(r14 + 0xA10);
    rax = ld64(r14 + 0xA78);
    r8 = ld64(rax);
    r8 = r8 + 0x40;
    r14 = r14 + 0xA10;
    if (r9 == r14) goto L_0x562F521;
    rax = r9;
    rdi = 0;
    rdx = 0x8F5C28F5C28F5C29ULL;
L_0x562F45C:
    rcx = ld64(rax + 0x18);
    rcx = rcx - ld64(rax + 0x10);
    rax = ld64(rax);
    rcx = rcx >> 3;
    rcx = rcx * rdx;
    rdi = rdi + rcx;
    if (rax != r14) goto L_0x562F45C;
    rax = ld64(r8);
    st64(rbp + 0x31F0, rax);
    if (rdi == 0) goto L_0x562F52B;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rdi >= rax) goto L_0x563F238;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9d = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9d);
    rbx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    rsi = ld64(rbp + 0x27A8);
    r15 = ld64(rax);
    if (rsi == 0) goto L_0x562F50E;
    if (_InterlockedDecrement(reinterpret_cast<long*>(rsi + 8)) != 0) goto L_0x562F50E;
    rax = ld64(rsi);
    rax = ld64(rax);
    rcx = rsi;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(rsi + 0xC)) != 0) goto L_0x562F50E;
    rax = ld64(rsi);
    rax = ld64(rax + 8);
    rcx = rsi;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
L_0x562F50E:
    r15 = r15 + rbx;
    rbx = r15;
    rax = rdi + rdi * 2;
    r12 = r15 + rax * 8;
    r9 = ld64(r14);
    goto L_0x562F530;
L_0x562F521:
    rax = ld64(r8);
    st64(rbp + 0x31F0, rax);
L_0x562F52B:
    r12 = 0;
    rbx = 0;
L_0x562F530:
    rsi = rbx;
    if (r9 == r14) goto L_0x562F8AA;
    rdi = 0x10002807020ULL;
    st64(rbp + 0x3140, r13);
    st64(rbp + 0x2790, r14);
    if (r9 != r14) goto L_0x562F568;
    goto L_0x562F8AA;
L_0x562F555:
    r9 = ld64(r9);
    r14 = ld64(rbp + 0x2790);
    if (r9 == r14) goto L_0x562F7D4;
L_0x562F568:
    r14 = ld64(r9 + 0x10);
    r8 = ld64(r9 + 0x18);
    if (r14 == r8) goto L_0x562F555;
    rax = r9 + 0x28;
    st64(rbp + 0x3220, rax);
    st64(rbp + 0x3240, r9);
    st64(rbp + 0x3210, r8);
    goto L_0x562F630;
L_0x562F5A0:
    rax = ld16(r14 + 0x3E);
    rcx = ld64(r9 + 0x688);
    rax = rax + rax * 2;
    {
        float _v = ld32(rcx + rax * 4 + 8);
        std::memcpy(&xmm0.f[0], &_v, 4);
    }
    {
        float _v = ld32(rcx + rax * 4);
        std::memcpy(&xmm1.f[0], &_v, 4);
    }
    {
        float _v = ld32(rcx + rax * 4 + 4);
        std::memcpy(&xmm2.f[0], &_v, 4);
    }
    xmm2.f[0] = xmm2.f[0] - ld32(r13 + 0x9C);
    xmm1.f[0] = xmm1.f[0] - ld32(r13 + 0x98);
    xmm0.f[0] = xmm0.f[0] - ld32(r13 + 0xA0);
    xmm0.f[0] = xmm0.f[0] * xmm0.f[0];
    xmm2.f[0] = xmm2.f[0] * xmm2.f[0];
    xmm1.f[0] = xmm1.f[0] * xmm1.f[0];
    xmm1.f[0] = xmm1.f[0] + xmm2.f[0];
    xmm1.f[0] = xmm1.f[0] + xmm0.f[0];
    xmm0 = V4();
    {
        double _d = static_cast<double>(xmm1.f[0]);
        std::memcpy(xmm0.f, &_d, 8);
    }
    xmm0.f[0] = xmm0.f[0] * xmm9.f[0];
    r15 = static_cast<int64_t>(xmm0.f[0]);
    if (rsi == r12) goto L_0x562F699;
    st64(rsi, r15);
    st64(rsi + 8, r14);
    rax = ld64(rbp + 0x3220);
    st64(rsi + 0x10, rax);
    rsi = rsi + 0x18;
L_0x562F620:
    r14 = r14 + 0xC8;
    if (r14 == r8) goto L_0x562F555;
L_0x562F630:
    rax = ld64(r14);
    rcx = rax;
    rcx = ~rcx;
    if ((rcx & rdi) != 0) goto L_0x562F620;
    if ((rax & 1) == 0) goto L_0x562F5A0;
    rcx = ld64(r13 + 0x240);
    rdx = ld64(r13 + 0x248);
    if (rcx == rdx) goto L_0x562F5A0;
    rax = ld64(r9 + 0x8B0);
    if (rax == 0) goto L_0x562F5A0;
    r8 = ld16(r14 + 0x10);
    r8 = ld16(rax + r8 * 2);
    rax = sub_e93b480(static_cast<uint16_t>(r8));
    r8 = ld64(rbp + 0x3210);
    r9 = ld64(rbp + 0x3240);
    if (rax != ld64(r13 + 0x248)) goto L_0x562F5A0;
    goto L_0x562F620;
L_0x562F699:
    st64(rbp + 0x3200, rbx);
    rsi = rsi - rbx;
    rax = rsi;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    rdi = rax + 1;
    r13 = rax;
    r13 = r13 >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx = rcx - r13;
    r13 = r13 + rax;
    if (r13 <= rdi) goto L_0x562F6E3;
    r13 = rdi;
L_0x562F6E3:
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9d = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9d);
    rcx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x562F76F;
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 8)) != 0) goto L_0x562F76F;
    rax = ld64(r12);
    rax = ld64(rax);
    st64(rbp + 0x3250, rcx);
    rcx = r12;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    rcx = ld64(rbp + 0x3250);
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 0xC)) != 0) goto L_0x562F76F;
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    rcx = ld64(rbp + 0x3250);
L_0x562F76F:
    rbx = rbx + rcx;
    st64(rsi + rbx, r15);
    st64(rsi + rbx + 8, r14);
    rax = ld64(rbp + 0x3220);
    st64(rsi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = ld64(rbp + 0x3200);
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = rdi + rdi * 2;
    rsi = rbx + rax * 8;
    rax = r13 * 2;
    rax = rax + r13;
    r12 = rbx + rax * 8;
    rdi = 0x10002807020ULL;
    r13 = ld64(rbp + 0x3140);
    r9 = ld64(rbp + 0x3240);
    r8 = ld64(rbp + 0x3210);
    goto L_0x562F620;
L_0x562F7D4:
    if (rbx == rsi) goto L_0x562F8AA;
    rcx = rbx;
    rbx = rsi;
    rbx = rbx - rcx;
    r14 = rbx;
    r14 = r14 >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    r14 = r14 * rax;
    st64(rbp + 0x3200, rcx);
    rdx = rsi;
    r8 = r14;
    sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = 0xAAAAAAAAAAAAAABULL;
    if (r14 >= rax) goto L_0x563F232;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9d = 1;
    rdx = rbp + 0x27A0;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9d);
    rsi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    r15 = ld64(rax);
    if (r12 == 0) goto L_0x562F88F;
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 8)) != 0) goto L_0x562F88F;
    rax = ld64(r12);
    rax = ld64(rax);
    rcx = r12;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 0xC)) != 0) goto L_0x562F88F;
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
L_0x562F88F:
    r15 = r15 + rsi;
    rdi = r15 + rbx;
    rcx = r15;
    rdx = ld64(rbp + 0x3200);
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    goto L_0x562F8AF;
L_0x562F8AA:
    r15 = 0;
    rdi = 0;
L_0x562F8AF:
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x31C8;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = rdi;
    rax = rax - r15;
    st64(rbp + 0x3240, rax);
    rcx = rax;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rcx = rcx * rax;
    st64(rbp + 0x2790, rcx);
    rax = r13 + 0x198;
    st64(rbp + 0x3210, rax);
    rax = r13 + 0x22C;
    st64(rbp + 0x3200, rax);
    r14 = r15;
    st64(rbp + 0x3250, rdi);
    st64(rbp + 0x3220, r15);
    goto L_0x562F934;
L_0x562F920:
    rax = rsi + rsi * 2;
    r14 = r14 + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
L_0x562F934:
    if (r14 == rdi) goto L_0x5630AD3;
    rsi = rdi;
    rsi = rsi - r14;
    rsi = rsi >> 3;
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi = rsi * rax;
    if (rsi >= 0x200) rsi = 0x200;
    rax = ld64(r13 + 0x258);
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    z16(rax);
    rax = ld64(r13 + 0x268);
    if (rax == 0) goto L_0x562F998;
    _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
    rax = ld64(r13 + 0x268);
    goto L_0x562F99A;
L_0x562F998:
    rax = 0;
L_0x562F99A:
    rcx = ld64(r13 + 0x260);
    st64(rbp + 0x2EF8, rcx);
    st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    z16(rax - 0x200);
    st64(rax - 0x1F0, 0);
    st8(rbp + 0x2F20, 1);
    st8(rbp + 0x2F50, 0);
    rcx = ld64(rbp + 0x2BF0);
    st64(rbp + 0x2F28, rcx);
    rcx = ld64(rbp + 0x31F0);
    st64(rbp + 0x2F30, rcx);
    z16(rax - 0x1D0);
    st64(rax - 0x1C0, 0);
    if (rdi == r15) goto L_0x562FAD6;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (ld64(rbp + 0x2790) >= rax) goto L_0x563ECFD;
    rax = ld64(rbp + 0x31F0);
    rcx = ld64(rax);
    r9d = 1;
    rdx = rbp + 0x27A0;
    r8 = ld64(rbp + 0x3240);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9d);
    rdi = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 == 0) goto L_0x562FA9A;
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 8)) != 0) goto L_0x562FA9A;
    rax = ld64(r12);
    rax = ld64(rax);
    rcx = r12;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
    if (_InterlockedDecrement(reinterpret_cast<long*>(r12 + 0xC)) != 0) goto L_0x562FA9A;
    rax = ld64(r12);
    rax = ld64(rax + 8);
    rcx = r12;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*)>(rax);
        _f(reinterpret_cast<void*>(rcx));
    }
L_0x562FA9A:
    rbx = rbx + rdi;
    st64(rbp + 0x2F38, rbx);
    st64(rbp + 0x2F40, rbx);
    r8 = ld64(rbp + 0x3240);
    rdi = rbx + r8;
    st64(rbp + 0x2F48, rdi);
    rcx = rbx;
    r15 = ld64(rbp + 0x3220);
    rdx = r15;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st64(rbp + 0x2F40, rdi);
L_0x562FAD6:
    rax = r14;
    rax = rax - r15;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    st8(rbp + 0x2F50, 1);
    st64(rbp + 0x2F58, rax);
    {
        V4 _v = v4_load(r13 + 0x118);
        v4_store(rbp + 0x2F68, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x128);
        v4_store(rbp + 0x2F78, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x138);
        v4_store(rbp + 0x2F88, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x148);
        v4_store(rbp + 0x2F98, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x158);
        v4_store(rbp + 0x2FA8, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x168);
        v4_store(rbp + 0x2FB8, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x178);
        v4_store(rbp + 0x2FC8, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x188);
        v4_store(rbp + 0x2FD8, _v);
    }
    rdx = ld64(rbp + 0x3210);
    rax = ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    st32(rcx - 0x110, rax);
    {
        V4 _v = v4_load(rdx);
        v4_store(rcx - 0x120, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x1AC);
        v4_store(rbp + 0x2FFC, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x1BC);
        v4_store(rbp + 0x300C, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x1CC);
        v4_store(rbp + 0x301C, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x1DC);
        v4_store(rbp + 0x302C, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x1EC);
        v4_store(rbp + 0x303C, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x1FC);
        v4_store(rbp + 0x304C, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x20C);
        v4_store(rbp + 0x305C, _v);
    }
    {
        V4 _v = v4_load(r13 + 0x21C);
        v4_store(rbp + 0x306C, _v);
    }
    rax = ld64(rbp + 0x3200);
    {
        V4 _v = v4_load(rax);
        v4_store(rcx - 0x8C, _v);
    }
    st8(rbp + 0x3104, 0);
    if (ld8(rbp + 0x2588) != 1) goto L_0x562FCAF;
    rax = rbp + 0x24E8;
    {
        V4 _v = v4_load(rax + 0x28);
        xmm1 = _v;
    }
    {
        V4 _v = v4_load(rax + 0x38);
        xmm0 = _v;
    }
    v4_store(rcx - 0x6C, xmm1);
    v4_store(rcx - 0x7C, xmm0);
    st8(rbp + 0x30C0, 0);
    if (ld8(rbp + 0x2544) != 1) goto L_0x562FC79;
    rax = ld8(rbp + 0x2530);
    st8(rbp + 0x30AC, static_cast<uint8_t>(rax));
    {
        V4 _v = v4_load(rbp + 0x2534);
        v4_store(rbp + 0x30B0, _v);
    }
    st8(rbp + 0x30C0, 1);
L_0x562FC79:
    rax = rbp + 0x24E8;
    {
        V4 _v = v4_load_sd(rax + 0x60);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rax + 0x70);
        xmm1 = _v;
    }
    {
        V4 _v = v4_load(rax + 0x80);
        xmm2 = _v;
    }
    {
        V4 _v = v4_load(rax + 0x8E);
        xmm3 = _v;
    }
    v4_store(rcx - 0x16, xmm3);
    v4_store(rcx - 0x24, xmm2);
    v4_store(rcx - 0x34, xmm1);
    {
        V4 _v = v4_load_sd(rax + 0x60);
        xmm0 = _v;
    }
    v4_store(rcx - 0x44, xmm0);
    st8(rbp + 0x3104, 1);
L_0x562FCAF:
    rax = ld64(rbp + 0x2F58);
    rax = rax + rsi;
    st64(rbp + 0x2F60, rax);
    z16(rcx + 0x10);
    z16(rcx);
    st64(rbp + 0x3128, 0xF);
    st64(rbp + 0x3130, 0);
    rbx = ld64(rbp + 0x23D8);
    if (ld64(rbp + 0x23E0) < 0x10) goto L_0x562FD00;
    r9 = ld64(rbp + 0x23C8);
    goto L_0x562FD00;
L_0x562FD00:
    if (rbx <= 0xF) goto L_0x562FD18;
    rcx = rbp + 0x3110;
    rdx = rbx;
    r9 = rbp + 0x23C8;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    goto L_0x562FD39;
L_0x562FD18:
    st64(rbp + 0x3120, rbx);
    rcx = rbp + 0x3110;
    rdx = r9;
    r8 = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st8(rbp + rbx + 0x3110, 0);
L_0x562FD39:
    rax = ld64(rbp + 0x23C0);
    st64(rbp + 0x3108, rax);
    r13 = ld64(rbp + 0x2340);
    if (ld64(rbp + 0x2348) < 0x10) goto L_0x562FD66;
    rbx = ld64(rbp + 0x2330);
    goto L_0x562FD66;
L_0x562FD66:
    z16(rbp + 0x2370);
    st64(rbp + 0x2380, 0);
    st64(rbp + 0x2388, 0xF);
    if (r13 == 0) goto L_0x563E718;
    z16(rbp + 0x26D0);
    if (static_cast<int64_t>(r13) < 0) goto L_0x563EC6D;
    rdi = 0xF;
    r12 = rbp + 0x26D0;
    if (r13 < 0x10) goto L_0x562FE27;
    rdx = r13;
    rdx = rdx | 0xF;
    if (rdx < 0x17) rdi = static_cast<uint32_t>(rdx); else rdi = 0x16;
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x562FE06;
    r15 = rdi + 0x28;
    rdx = r15;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        r12 = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    r12 = rax;
    if (rax == 0) goto L_0x5630AB4;
L_0x562FDF4:
    rax = r12;
    r12 = r12 + 0x27;
    r12 = r12 & 0xFFFFFFFFFFFFFFE0ULL;
    st64(r12 - 8, rax);
    goto L_0x562FE20;
L_0x562FE06:
    r15 = rdi + 1;
    rdx = r15;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        r12 = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    if (rax == 0) goto L_0x5630AC2;
L_0x562FE20:
    st64(rbp + 0x26D0, r12);
L_0x562FE27:
    st64(rbp + 0x26E0, r13);
    st64(rbp + 0x26E8, rdi);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(r12 + r13, 0);
    rax = ld64(rbp + 0x2388);
    if (rax < 0x10) goto L_0x562FEA2;
    rcx = ld64(rbp + 0x2370);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562FE9D;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x562FE9D:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562FEA2:
    {
        V4 _v = v4_load(rbp + 0x26D0);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x26E0);
        xmm1 = _v;
    }
    v4_store(rbp + 0x2ED0, xmm1);
    v4_store(rbp + 0x2EC0, xmm0);
    v4_store(rbp + 0x2C00, xmm0);
    v4_store(rbp + 0x2C10, xmm1);
    st64(rbp + 0x2ED0, 0);
    st64(rbp + 0x2ED8, 0xF);
    st8(rbp + 0x2EC0, 0);
    {
        V4 _v = v4_load(rbp + 0x2EF0);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2C20, xmm0);
    rax = ld64(rbp + 0x2F00);
    st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    z16(rax);
    rax = rbp + 0x2C10;
    z16(rax + 0x28);
    st64(rax + 0x38, 0);
    dl = ld8(rbp + 0x2F20);
    cl = ld8(rbp + 0x2F50);
    st8(rbp + 0x2C50, dl);
    st8(rbp + 0x2C80, 0);
    if (cl != 1) goto L_0x562FF8B;
    rax = ld64(rbp + 0x2F48);
    st64(rbp + 0x2F48, 0);
    {
        V4 _v = v4_load(rbp + 0x2F28);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2F38);
        xmm1 = _v;
    }
    v4_store(rbp + 0x2C58, xmm0);
    z16(rbp + 0x2F38);
    v4_store(rbp + 0x2C68, xmm1);
    st64(rbp + 0x2C78, rax);
    st8(rbp + 0x2C80, 1);
L_0x562FF8B:
    rcx = rbp + 0x3108;
    {
        V4 _v = v4_load(rcx - 0x1B0);
        xmm0 = _v;
    }
    rdx = rbp + 0x2C10;
    v4_store(rdx + 0x78, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2F68);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2F78);
        xmm1 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2F88);
        xmm2 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2F98);
        xmm3 = _v;
    }
    v4_store(rbp + 0x2C98, xmm0);
    v4_store(rbp + 0x2CA8, xmm1);
    v4_store(rbp + 0x2CB8, xmm2);
    v4_store(rbp + 0x2CC8, xmm3);
    {
        V4 _v = v4_load(rbp + 0x2FA8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2CD8, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2FB8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2CE8, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2FC8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2CF8, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2FD8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D08, xmm0);
    rax = ld32(rcx - 0x110);
    st32(rdx + 0x118, rax);
    {
        V4 _v = v4_load(rcx - 0x120);
        xmm0 = _v;
    }
    v4_store(rdx + 0x108, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2FFC);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x300C);
        xmm1 = _v;
    }
    v4_store(rbp + 0x2D2C, xmm0);
    v4_store(rbp + 0x2D3C, xmm1);
    {
        V4 _v = v4_load(rbp + 0x301C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D4C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x302C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D5C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x303C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D6C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x304C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D7C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x305C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D8C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x306C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2D9C, xmm0);
    {
        V4 _v = v4_load(rcx - 0x8C);
        xmm0 = _v;
    }
    v4_store(rdx + 0x19C, xmm0);
    st8(rbp + 0x2E34, 0);
    if (ld8(rbp + 0x3104) != 1) goto L_0x5630149;
    rax = rbp + 0x3108;
    {
        V4 _v = v4_load(rax - 0x7C);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rax - 0x6C);
        xmm1 = _v;
    }
    v4_store(rdx + 0x1BC, xmm1);
    v4_store(rdx + 0x1AC, xmm0);
    st8(rbp + 0x2DF0, 0);
    if (ld8(rbp + 0x30C0) != 1) goto L_0x563010F;
    rax = ld8(rbp + 0x30AC);
    st8(rbp + 0x2DDC, static_cast<uint8_t>(rax));
    {
        V4 _v = v4_load(rbp + 0x30B0);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2DE0, xmm0);
    st8(rbp + 0x2DF0, 1);
L_0x563010F:
    rax = rbp + 0x3108;
    {
        V4 _v = v4_load(rax - 0x44);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rax - 0x34);
        xmm1 = _v;
    }
    {
        V4 _v = v4_load(rax - 0x24);
        xmm2 = _v;
    }
    {
        V4 _v = v4_load(rax - 0x16);
        xmm3 = _v;
    }
    v4_store(rdx + 0x212, xmm3);
    v4_store(rdx + 0x204, xmm2);
    v4_store(rdx + 0x1F4, xmm1);
    v4_store(rdx + 0x1E4, xmm0);
    st8(rbp + 0x2E34, 1);
L_0x5630149:
    st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    {
        V4 _v = v4_load_sd(rax);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rax + 0x10);
        xmm1 = _v;
    }
    v4_store(rdx + 0x240, xmm1);
    {
        V4 _v = v4_load_sd(rax);
        xmm0 = _v;
    }
    v4_store(rdx + 0x230, xmm0);
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    rax = imageBase() + 0xF25C220;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x3180;
    rdx = rbp + 0x2330;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = ld64(rbp + 0x3180);
    rcx = ld64(rbp + 0x3188);
    rdx = ld64(rbp + 0x31A0);
    st64(rbp + 0x31A0, 0xF);
    st8(rbp + 0x3188, 0);
    st64(rbp + 0x2398, 0);
    st64(rbp + 0x2378, rcx);
    st64(rbp + 0x2370, rax);
    st64(rbp + 0x2388, 0);
    st64(rbp + 0x2390, 0xF);
    st8(rbp + 0x2378, 0);
    {
        V4 _v = v4_load(rbp + 0x2770);
        xmm0 = _v;
    }
    r9 = rbp + 0x26D8;
    v4_store(r9 + 0x28, xmm0);
    r8 = ld64(rbp + 0x2280);
    st64(r9 + 0x48, r8);
    {
        V4 _v = v4_load(rbp + 0x2270);
        xmm0 = _v;
    }
    v4_store(r9 + 0x38, xmm0);
    st64(rbp + 0x26F8, 0);
    st64(rbp + 0x26D8, rcx);
    {
        V4 _v = v4_load(rbp + 0x3190);
        xmm0 = _v;
    }
    rcx = ld64(rbp + 0x3190);
    st64(rbp + 0x3198, 0);
    st64(rbp + 0x2380, rcx);
    v4_store(rbp + 0x26E0, xmm0);
    st64(rbp + 0x26F0, rdx);
    st64(rbp + 0x26D0, rax);
    {
        V4 _v = v4_load(rbp + 0x2C00);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2C10);
        xmm1 = _v;
    }
    v4_store(rbp + 0x27B0, xmm1);
    v4_store(rbp + 0x27A0, xmm0);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    {
        V4 _v = v4_load(rbp + 0x2C20);
        xmm0 = _v;
    }
    v4_store(rbp + 0x27C0, xmm0);
    rax = ld64(rbp + 0x2C30);
    st64(rbp + 0x27D0, rax);
    rax = rbp + 0x2C28;
    z16(rax);
    rax = rbp + 0x2888;
    z16(rax - 0xB0);
    st64(rax - 0xA0, 0);
    dl = ld8(rbp + 0x2C50);
    cl = ld8(rbp + 0x2C80);
    st8(rbp + 0x27F0, dl);
    st8(rbp + 0x2820, 0);
    if (cl != 1) goto L_0x563037C;
    rax = ld64(rbp + 0x2C78);
    st64(rbp + 0x2C78, 0);
    {
        V4 _v = v4_load(rbp + 0x2C58);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2C68);
        xmm1 = _v;
    }
    v4_store(rbp + 0x27F8, xmm0);
    z16(rbp + 0x2C68);
    v4_store(rbp + 0x2808, xmm1);
    st64(rbp + 0x2818, rax);
    st8(rbp + 0x2820, 1);
L_0x563037C:
    rdx = rbp + 0x2C10;
    {
        V4 _v = v4_load(rdx + 0x78);
        xmm0 = _v;
    }
    rcx = rbp + 0x2888;
    v4_store(rcx - 0x60, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2C98);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2CA8);
        xmm1 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2CB8);
        xmm2 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2CC8);
        xmm3 = _v;
    }
    v4_store(rbp + 0x2838, xmm0);
    v4_store(rbp + 0x2848, xmm1);
    v4_store(rbp + 0x2858, xmm2);
    v4_store(rbp + 0x2868, xmm3);
    {
        V4 _v = v4_load(rbp + 0x2CD8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2878, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2CE8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2888, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2CF8);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2898, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D08);
        xmm0 = _v;
    }
    v4_store(rbp + 0x28A8, xmm0);
    rax = ld32(rdx + 0x118);
    st32(rcx + 0x40, rax);
    {
        V4 _v = v4_load(rdx + 0x108);
        xmm0 = _v;
    }
    v4_store(rcx + 0x30, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D2C);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rbp + 0x2D3C);
        xmm1 = _v;
    }
    v4_store(rbp + 0x28CC, xmm0);
    v4_store(rbp + 0x28DC, xmm1);
    {
        V4 _v = v4_load(rbp + 0x2D4C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x28EC, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D5C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x28FC, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D6C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x290C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D7C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x291C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D8C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x292C, xmm0);
    {
        V4 _v = v4_load(rbp + 0x2D9C);
        xmm0 = _v;
    }
    v4_store(rbp + 0x293C, xmm0);
    {
        V4 _v = v4_load(rdx + 0x19C);
        xmm0 = _v;
    }
    v4_store(rcx + 0xC4, xmm0);
    st8(rbp + 0x29D4, 0);
    if (ld8(rbp + 0x2E34) != 1) goto L_0x5630535;
    {
        V4 _v = v4_load(rdx + 0x1AC);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rdx + 0x1BC);
        xmm1 = _v;
    }
    v4_store(rcx + 0xE4, xmm1);
    v4_store(rcx + 0xD4, xmm0);
    st8(rbp + 0x2990, 0);
    if (ld8(rbp + 0x2DF0) != 1) goto L_0x56304F6;
    rax = ld8(rbp + 0x2DDC);
    st8(rbp + 0x297C, static_cast<uint8_t>(rax));
    {
        V4 _v = v4_load(rbp + 0x2DE0);
        xmm0 = _v;
    }
    v4_store(rbp + 0x2980, xmm0);
    st8(rbp + 0x2990, 1);
L_0x56304F6:
    {
        V4 _v = v4_load(rdx + 0x1E4);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rdx + 0x1F4);
        xmm1 = _v;
    }
    {
        V4 _v = v4_load(rdx + 0x204);
        xmm2 = _v;
    }
    {
        V4 _v = v4_load(rdx + 0x212);
        xmm3 = _v;
    }
    v4_store(rcx + 0x13A, xmm3);
    v4_store(rcx + 0x12C, xmm2);
    v4_store(rcx + 0x11C, xmm1);
    v4_store(rcx + 0x10C, xmm0);
    st8(rbp + 0x29D4, 1);
L_0x5630535:
    st64(rbp + 0x2A00, 0);
    {
        V4 _v = v4_load(rdx + 0x230);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rdx + 0x240);
        xmm1 = _v;
    }
    v4_store(rcx + 0x168, xmm1);
    v4_store(rcx + 0x158, xmm0);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x56305FF;
    rax = rbp + 0x2E68;
    if (rcx == rax) goto L_0x56305B3;
    st64(rbp + 0x2A40, rcx);
    goto L_0x56305F4;
L_0x56305B3:
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = rbp + 0x2A08;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, void*)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    st64(rbp + 0x2A40, rax);
    rcx = ld64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x56305FF;
    rax = rbp + 0x2E68;
    dl = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uint8_t)>(rax);
        _f(reinterpret_cast<void*>(rcx), dl);
    }
L_0x56305F4:
    st64(rbp + 0x2EA0, 0);
L_0x56305FF:
    st64(rbp + 0x2A70, 0);
    rdx = rbp + 0x26D8;
    {
        V4 _v = v4_load(rdx);
        xmm0 = _v;
    }
    {
        V4 _v = v4_load(rdx + 0x10);
        xmm1 = _v;
    }
    rcx = rbp + 0x2888;
    v4_store(rcx + 0x1D8, xmm1);
    v4_store(rcx + 0x1C8, xmm0);
    st64(rbp + 0x26E8, 0);
    st64(rbp + 0x26F0, 0xF);
    st8(rbp + 0x26D8, 0);
    rax = ld64(rbp + 0x26D0);
    st64(rbp + 0x2A48, rax);
    {
        V4 _v = v4_load(rdx + 0x28);
        xmm0 = _v;
    }
    rax = rbp + 0x2A78;
    v4_store(rax, xmm0);
    rax = ld64(rdx + 0x48);
    st64(rcx + 0x210, rax);
    {
        V4 _v = v4_load_sd(rdx + 0x38);
        xmm0 = _v;
    }
    v4_store(rcx + 0x200, xmm0);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = 0;
    sub_568b0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = ld64(rbp + 0x2A68);
    if (rax < 0x10) goto L_0x56306DA;
    rcx = ld64(rbp + 0x2A50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56306D5;
    r8 = ld64(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) goto L_0x563E938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0x56306D5:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x56306DA:
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);
    rcx = ld64(rbp + 0x2A40);
    if (rcx == 0) goto L_0x5630728;

// Out-of-chunk jump targets (bare labels; bodies live in other chunks / function tail).
L_0x5630728:
L_0x5630AD3:
L_0x5630AB4:
L_0x5630AC2:
L_0x563E938:
L_0x563E718:
L_0x563EC6D:
L_0x563ECFD:
L_0x563D28A:
L_0x563D2DD:
L_0x5638265:
L_0x563238F:
L_0x56323AC:
L_0x5630B78:
L_0x5630B35:
L_0x563F238:
L_0x563F232:

    // Write-back live-out registers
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
    (void)dl; (void)cl; (void)r9d;
    (void)xmm0; (void)xmm1; (void)xmm2; (void)xmm3; (void)xmm6; (void)xmm7; (void)xmm8; (void)xmm9; (void)xmm10; (void)xmm15;
}

} // namespace passes
} // namespace native

#if 0
0x562ef18  mov [rbp+0x2330],rsi
0x562ef8e  call 0x9D6D0
0x562f007  call 0xE935700
0x562f04c  call 0xE935700
0x562f086  call qword ptr [0xF99FFA0]
0x562f107  call 0x9D6D0
0x562f180  call 0xE935700
0x562f1c5  call 0xE935700
0x562f1da  call 0x5669AE0
0x562f29a  call 0x567C8B0
0x562f2f8  call qword ptr [0xF99FFA0]
0x562f312  call qword ptr [0xF99FFA0]
0x562f3e9  call qword ptr [0xF99FFA0]
0x562f414  call qword ptr [0xF99FFA0]
0x562f4c0  call 0xA78940
0x562f4f2  call qword ptr [0xF99FFA0]
0x562f508  call qword ptr [0xF99FFA0]
0x562f677  call 0xE93B480
0x562f706  call 0xA78940
0x562f742  call qword ptr [0xF99FFA0]
0x562f762  call qword ptr [0xF99FFA0]
0x562f794  call 0xEEC6DE0
0x562f808  call 0x5689800
0x562f83b  call 0xA78940
0x562f870  call qword ptr [0xF99FFA0]
0x562f889  call qword ptr [0xF99FFA0]
0x562f8a3  call 0xEEC6DE0
0x562f8bd  call 0x76A8A0
0x562f92f  call 0x655CEA0
0x562fa46  call 0xA78940
0x562fa7b  call qword ptr [0xF99FFA0]
0x562fa94  call qword ptr [0xF99FFA0]
0x562faca  call 0xEEC6DE0
0x562fd10  call 0x9D6D0
0x562fd2c  call 0xEEC6DE0
0x562fde1  call qword ptr [0xF99FFA0]
0x562fe0d  call qword ptr [0xF99FFA0]
0x562fe3e  call 0xEEC6EC0
0x562fe9d  call 0xE935700
0x56301c7  call 0x76A8A0
0x56305c1  call qword ptr [0xF99FFA0]
0x56305ee  call qword ptr [0xF99FFA0]
0x563068f  call 0x568B0D0
0x56306d5  call 0xE935700
0x5630701  je short 0x5630728
#endif
