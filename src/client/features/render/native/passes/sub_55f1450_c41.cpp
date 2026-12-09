// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x562d775..0x562ef18
#include "client/features/render/native/passes/sub_55f1450_c41.h"

#include <cstring>
#include <intrin.h>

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

static inline uintptr_t alloc_via_object(uintptr_t object_rva, uint64_t size) {
    uintptr_t obj = ld64(imageBase() + object_rva);
    uintptr_t vt = ld64(obj);
    auto fn = reinterpret_cast<void* (*)(void*, uint64_t)>(ld64(vt + 8));
    return reinterpret_cast<uintptr_t>(fn(reinterpret_cast<void*>(obj), size));
}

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

static inline void sub_55f1450_chunk_c41(ChunkState_55f1450_c41& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;
    V4 xmm0, xmm1, xmm6, xmm7, xmm8, xmm9, xmm10;
    const V4 xmm15;

    // 0x562d775..0x562d860
L_0x562D775:
    rax = ld64(rbp + 0x3220);
    st64(r13 + r15, rax);
    rax = ld64(rbp + 0x3240);
    st64(r13 + r15 + 8, rax);
    rcx = ld64(rbp + 0x3260);
    rax = ld64(rcx + 8);
    rcx = ld64(rcx + 0x10);
    if (r14 == rcx) goto L_0x562D828;
    if (rax == r14) goto L_0x562D7E8;
    rcx = 0;
L_0x562D7AC:
    v4_store(r13 + rcx, xmm15);
    rdx = ld64(rax + rcx);
    st64(r13 + rcx, rdx);
    rdx = ld64(rax + rcx + 8);
    st64(r13 + rcx + 8, rdx);
    v4_store(rax + rcx, xmm15);
    rdx = rax + rcx + 0x10;
    rcx = rcx + 0x10;
    if (rdx != r14) goto L_0x562D7AC;
    rax = ld64(rbp + 0x3260);
    rcx = ld64(rax + 0x10);
L_0x562D7E8:
    if (r14 == rcx) goto L_0x562D860;
    rax = r15 + r13 + 0x10;
    rdx = 0;
L_0x562D7F7:
    v4_store(rax + rdx, xmm15);
    r8 = ld64(r14 + rdx);
    st64(rax + rdx, r8);
    r8 = ld64(r14 + rdx + 8);
    st64(rax + rdx + 8, r8);
    v4_store(r14 + rdx, xmm15);
    r8 = r14 + rdx + 0x10;
    rdx = rdx + 0x10;
    if (r8 != rcx) goto L_0x562D7F7;
    goto L_0x562D860;
L_0x562D828:
    if (rax == r14) goto L_0x562D860;
    rcx = 0;
L_0x562D82F:
    v4_store(r13 + rcx, xmm15);
    rdx = ld64(rax + rcx);
    st64(r13 + rcx, rdx);
    rdx = ld64(rax + rcx + 8);
    st64(r13 + rcx + 8, rdx);
    v4_store(rax + rcx, xmm15);
    rdx = rax + rcx + 0x10;
    rcx = rcx + 0x10;
    if (rdx != r14) goto L_0x562D82F;
L_0x562D860:
    rcx = ld64(rbp + 0x20C8);
    rdx = r13;
    r8 = rsi;
    r9 = rdi;
    sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = ld64(rbp + 0x3260);
    rax = ld64(rcx + 0x10);
    st8(rcx + 0x60, 1);
    rax = ld64(rax - 0x10);
    st64(rcx + 0x58, rax);
    rdx = rbp + 0x2838;
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    rax = ld64(rbp + 0x3260);
    rbx = ld64(rax + 0x58);
    rax = rbx + 8;
    rcx = rbp + 0x2808;
    if (rax == rcx) goto L_0x562D90E;
    if (ld64(rbp + 0x2828) >= 0x10) {
        r9 = ld64(rbp + 0x2810);
    } else {
        r9 = rbp + 0x2810;
    }
L_0x562D8CC:
    rdi = rbx + 0x10;
    rsi = ld64(rbp + 0x2820);
    rax = ld64(rbx + 0x28);
    if (rsi > rax) {
        rcx = rdi;
        rdx = rsi;
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        goto L_0x562D90E;
    }
    if (rax >= 0x10) {
        rdi = ld64(rbx + 0x10);
    }
L_0x562D8F8:
    st64(rbx + 0x20, rsi);
    rcx = rdi;
    rdx = r9;
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    st8(rdi + rsi, 0);
L_0x562D90E:
    rax = ld64(rbp + 0x2808);
    st64(rbx + 8, rax);
    st64(rbx + 0x30, 0);
    rax = ld64(rbp + 0x3260);
    st64(rax + 0x58, 0);
    if (release_block(rbp + 0x2828, rbp + 0x2810)) goto L_0x563E938;
L_0x562D975:
    st64(rbp + 0x2820, 0);
    st64(rbp + 0x2828, 0xF);
    st8(rbp + 0x2810, 0);
    rcx = ld64(rbp + 0x2800);
    if (rcx == 0) goto L_0x562D9C3;
    rax = rbp + 0x27C8;
    dl = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    {
        auto _f = reinterpret_cast<void (*)(void*, uint8_t)>(rax);
        _f(reinterpret_cast<void*>(rcx), dl);
    }
    st64(rbp + 0x2800, 0);
L_0x562D9C3:
    if (release_block(rbp + 0x27B8, rbp + 0x27A0)) goto L_0x563E938;
L_0x562DA08:
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    if (release_block(rbp + 0x2F10, rbp + 0x2EF8)) goto L_0x563E938;
L_0x562DA6A:
    if (release_block(rbp + 0x2460, rbp + 0x2448)) goto L_0x563E938;
L_0x562DAAF:
    if (release_block(rbp + 0x2120, rbp + 0x2108)) goto L_0x563E938;
L_0x562DAF4:
    rcx = ld64(rbp + 0x2C60);
    if (rcx == 0) goto L_0x562DB1A;
    rax = rbp + 0x2C28;
    dl = (rcx != rax) ? 1 : 0;
    rax = ld64(rcx);
    rax = ld64(rax + 0x20);
    {
        auto _f = reinterpret_cast<void (*)(void*, uint8_t)>(rax);
        _f(reinterpret_cast<void*>(rcx), dl);
    }
L_0x562DB1A:
    if (release_block(rbp + 0x2C18, rbp + 0x2C00)) goto L_0x563E938;
L_0x562DB5F:
    if (release_block(rbp + 0x2668, rbp + 0x2650)) goto L_0x563E938;
L_0x562DBA4:
    if (release_block(rbp + 0x26F0, rbp + 0x26D8)) goto L_0x563E938;
L_0x562DBE9:
    if (release_block(rbp + 0x23D8, rbp + 0x23C0)) goto L_0x563E938;
L_0x562DC2E:
    {
        V4 _v = v4_load(rbp + 0x2370);
        v4_store(rbp + 0x1EA0, _v);
    }
    rax = ld64(rbp + 0x2380);
    st64(rbp + 0x1EB0, rax);
    rdi = ld64(rbp + 0x1C30);
    rsi = sub_eec5920(reinterpret_cast<void*>(rdi));
    rax = sub_eec5930();
    if (rsi == 0x16E3600) goto L_0x562DC79;
    if (rsi != 0x989680) goto L_0x562DCD1;
    rcx = rax * 0x64;
    goto L_0x562DD15;
L_0x562DC79:
    rcx = rax;
    r10 = 0xB2F4FC0794908CF3ULL;
    {
        int64_t _hi;
        rax = static_cast<uintptr_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(r10), &_hi));
        rdx = static_cast<uintptr_t>(_hi);
    }
    r8 = rdx + rcx;
    rax = r8;
    rax = rax >> 0x3F;
    r8 = static_cast<uintptr_t>(static_cast<int64_t>(r8) >> 0x18);
    r8 = r8 + rax;
    rax = r8 * 0x16E3600ULL;
    rcx = rcx - rax;
    r9 = rcx * 0x3B9ACA00ULL;
    rax = r9;
    {
        int64_t _hi;
        rax = static_cast<uintptr_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(r10), &_hi));
        rdx = static_cast<uintptr_t>(_hi);
    }
    rcx = rdx;
    rax = r8 * 0x3B9ACA00ULL;
    rcx = rcx + r9;
    rdx = rcx;
    rdx = rdx >> 0x3F;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 0x18);
    rcx = rcx + rdx;
    goto L_0x562DD12;
L_0x562DCD1:
    rcx = rax;
    rcx = rcx | rsi;
    rcx = rcx >> 0x20;
    if (rcx != 0) {
        int64_t _rem;
        rdx = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 63);
        rax = static_cast<uintptr_t>(_div128(static_cast<int64_t>(rdx), static_cast<int64_t>(rax), static_cast<int64_t>(rsi), &_rem));
        rdx = static_cast<uintptr_t>(_rem);
        rcx = rax;
        goto L_0x562DCED;
    }
    rdx = 0;
    rax = (static_cast<uint64_t>(rdx) << 32 | (uint32_t)rax) / (uint32_t)rsi;
    rcx = rax;
L_0x562DCED:
    rax = rdx * 0x3B9ACA00ULL;
    rdx = rax;
    rdx = rdx | rsi;
    rdx = rdx >> 0x20;
    if (rdx != 0) {
        int64_t _rem;
        rdx = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 63);
        rax = static_cast<uintptr_t>(_div128(static_cast<int64_t>(rdx), static_cast<int64_t>(rax), static_cast<int64_t>(rsi), &_rem));
        rdx = static_cast<uintptr_t>(_rem);
        goto L_0x562DD0B;
    }
    rdx = 0;
    rax = rax / (uint32_t)rsi;
L_0x562DD0B:
    rcx = rcx * 0x3B9ACA00ULL;
L_0x562DD12:
    rcx = rcx + rax;
L_0x562DD15:
    rdx = ld64(rdi);
    if (rdx == 0) goto L_0x562DD48;
    rax = rcx - rdx;
    rdx = 0x431BDE82D7B634DBULL;
    {
        int64_t _hi;
        rax = static_cast<uintptr_t>(_mul128(static_cast<int64_t>(rax), static_cast<int64_t>(rdx), &_hi));
        rdx = static_cast<uintptr_t>(_hi);
    }
    rax = rdx;
    rax = rax >> 0x3F;
    rdx = static_cast<uintptr_t>(static_cast<int64_t>(rdx) >> 0x12);
    rdx = rdx + rax;
    xmm0.f[0] = static_cast<float>(static_cast<int64_t>(rdx));
    goto L_0x562DD4B;
L_0x562DD48:
    xmm0 = V4();
L_0x562DD4B:
    st64(rdi, rcx);
    st32(rbp + 0x27A0, ld32(rbp + 0x2784));
    st32(rbp + 0x2C00, ld32(rbp + 0x22C4));
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0xE98);
    r9 = ld64(rcx + 0xF0);
    r8 = ld64(rcx + 0xF8);
    rcx = ld64(rbp + 0x3238);
    rdx = ld64(rcx + 0x518);
    st32(rbp - 0x18, xmm0.u[0]);
    {
        uintptr_t _rcx = rbp + 0x2BC0;
        st64(rbp - 0x20, _rcx);
    }
    {
        uintptr_t _rcx = rbp + 0x1EA0;
        st64(rbp - 0x28, _rcx);
    }
    {
        uintptr_t _rcx = rbp + 0x2000;
        st64(rbp - 0x30, _rcx);
    }
    st8(rbp - 0x38, ld8(rbp + 0x278F));
    st64(rbp - 0x40, ld64(rbp + 0x1AC0));
    {
        uintptr_t _rcx = rbp + 0x27A0;
        st64(rbp - 0x48, _rcx);
    }
    {
        uintptr_t _rcx = rbp + 0x2C00;
        st64(rbp - 0x50, _rcx);
    }
    st64(rbp - 0x58, ld64(rbp + 0x2768));
    st64(rbp - 0x60, rax);
    rcx = ld64(rbp + 0x3260);
    sub_bc8eb90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)),
                reinterpret_cast<void*>(ld64(rbp - 0x48)),
                reinterpret_cast<void*>(ld64(rbp - 0x40)));
    st8(rbp + 0x3178, 0);
    rcx = ld64(rbp + 0x3258);
    xmm0.f[0] = ld32(rcx + 0xCDC) * 1.0f;  // movss xmm0,[rcx+0xCDC]
    // Actually movss loads a float, not multiply. Let me fix:
    // movss xmm0,[rcx+0xCDC] → xmm0.f[0] = ld32 as float
    std::memcpy(&xmm0.f[0], reinterpret_cast<const void*>(rcx + 0xCDC), 4);
    xmm1 = V4();
    // ucomiss xmm0,xmm1
    // jbe short 0x562DE64
    if (!(xmm0.f[0] > xmm1.f[0])) goto L_0x562DE64;
    // 0x562de25..0x562de5d (path 1)
    rsi = ld16(rbp + 0x2784);
    rdi = ld16(rbp + 0x2786);
    rax = ld64(rbp + 0x1C18);
    if (ld8(rax) != 1) goto L_0x562DEBD;
    rcx = ld64(rbp + 0x3258);
    rax = ld32(rcx + 0x9E4);
    rbx = ld32(rcx + 0x9FC);
    if (static_cast<int32_t>(rax) > static_cast<int32_t>(rbx)) rbx = rax;
    if (rbx < 0x100) goto L_0x562DEBF;
    goto L_0x563F567;
L_0x562DE64:
    rcx = ld64(rbp + 0x3258);
    std::memcpy(&xmm6.f[0], reinterpret_cast<const void*>(rcx + 0xCE0), 4);
    rsi = ld16(rbp + 0x2784);
    rdi = ld16(rbp + 0x2786);
    std::memcpy(&xmm8.f[0], reinterpret_cast<const void*>(rcx + 0xCD4), 4);
    rbx = ld8(rcx + 0xCD8);
    rax = ld32(rcx + 0x9E4);
    r14 = ld32(rcx + 0x9FC);
    if (static_cast<int32_t>(rax) > static_cast<int32_t>(r14)) r14 = rax;
    if (ld8(rcx + 0x9D4) != 1) goto L_0x562DF4F;
    if (r14 >= 0x100) goto L_0x563F53B;
    goto L_0x562DF52;
L_0x562DEBD:
    rbx = 0;
L_0x562DEBF:
    // xorpd xmm6,xmm6
    xmm6 = V4();
    rax = rdi;
    xmm0 = V4();
    std::memcpy(&xmm0.f[0], &rax, 4); // placeholder - need cvtsi2sd
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rdi));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        uintptr_t _fn = ld64(imageBase() + 0xF9A8EC8);
        auto _f = reinterpret_cast<uintptr_t (*)()>(rax);
        rax = _f();
    }
    // xmm0 = sub_eec7470(xmm0 as double), result in xmm0 as double
    {
        double _in;
        std::memcpy(&_in, xmm0.f, 8);
        double _out = sub_eec7470(_in);
        std::memcpy(xmm0.f, &_out, 8);
    }
    {
        double _d;
        std::memcpy(&_d, xmm0.f, 8);
        xmm7 = V4();
        std::memcpy(xmm7.f, &_d, 8);
    }
    rax = rsi;
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rsi));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        uintptr_t _fn = ld64(imageBase() + 0xF9A8EC8);
        auto _f = reinterpret_cast<uintptr_t (*)()>(rax);
        rax = _f();
    }
    {
        double _in;
        std::memcpy(&_in, xmm0.f, 8);
        double _out = sub_eec7470(_in);
        std::memcpy(xmm0.f, &_out, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        double _m = (_a < _b) ? _a : _b;
        std::memcpy(xmm7.f, &_m, 8);
    }
    xmm10 = V4();
    {
        double _a, _b;
        std::memcpy(&_a, xmm6.f, 8);
        std::memcpy(&_b, xmm7.f, 8);
        if (_a > _b) goto L_0x563F41F;
    }
    {
        int32_t _t = static_cast<int32_t>(*reinterpret_cast<double*>(xmm7.f));
        rax = _t;
    }
    r8 = rax & 0xFF;
    xmm0 = V4();
    {
        double _d = static_cast<double>(static_cast<uint32_t>(r8));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        if (_a != _b) goto L_0x563F41F;
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        if (_a != _a || _b != _b) goto L_0x563F41F;  // jp
    }
    rax = rbx & 0xFF;
    if (static_cast<uint8_t>(rax) < static_cast<uint8_t>(r8)) r8 = rax;
    st16(rbp - 0x60, static_cast<uint16_t>(rdi));
    rcx = rbp + 0x1F58;
    rdx = ld64(rbp + 0x3260);
    r9 = rsi;
    sub_bc55100(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9), static_cast<uint16_t>(rdi));
    goto L_0x562DFFB;
L_0x562DF4F:
    r14 = 0;
L_0x562DF52:
    xmm9 = V4();
    rax = rdi;
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rdi));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        uintptr_t _fn = ld64(imageBase() + 0xF9A8EC8);
        auto _f = reinterpret_cast<uintptr_t (*)()>(rax);
        rax = _f();
    }
    {
        double _in;
        std::memcpy(&_in, xmm0.f, 8);
        double _out = sub_eec7470(_in);
        std::memcpy(xmm0.f, &_out, 8);
    }
    {
        double _d;
        std::memcpy(&_d, xmm0.f, 8);
        std::memcpy(xmm7.f, &_d, 8);
    }
    rax = rsi;
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rsi));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        uintptr_t _fn = ld64(imageBase() + 0xF9A8EC8);
        auto _f = reinterpret_cast<uintptr_t (*)()>(rax);
        rax = _f();
    }
    {
        double _in;
        std::memcpy(&_in, xmm0.f, 8);
        double _out = sub_eec7470(_in);
        std::memcpy(xmm0.f, &_out, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        double _m = (_a < _b) ? _a : _b;
        std::memcpy(xmm7.f, &_m, 8);
    }
    xmm10 = V4();
    {
        double _a, _b;
        std::memcpy(&_a, xmm9.f, 8);
        std::memcpy(&_b, xmm7.f, 8);
        if (_a > _b) goto L_0x563F45F;
    }
    {
        int32_t _t = static_cast<int32_t>(*reinterpret_cast<double*>(xmm7.f));
        rax = _t & 0xFF;
    }
    xmm0 = V4();
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rax));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        if (_a != _b) goto L_0x563F45F;
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        if (_a != _a || _b != _b) goto L_0x563F45F;
    }
    r8 = rbx & 0xFF;
    rcx = r14 & 0xFF;
    if (static_cast<uint8_t>(r8) <= static_cast<uint8_t>(r14)) r8 = rcx;
    // ucomiss xmm8,xmm0 where xmm0=0 (xorpd xmm0,xmm0)
    xmm0 = V4();
    {
        float _a = xmm8.f[0];
        float _b = xmm0.f[0];
        if (!(_a > _b)) r8 = rcx;  // cmovbe
    }
    // ucomiss xmm6,xmm0 where xmm0=0
    {
        float _a = xmm6.f[0];
        float _b = xmm0.f[0];
        if (!(_a > _b)) r8 = rcx;  // cmovbe
    }
    if (static_cast<uint8_t>(r8) >= static_cast<uint8_t>(rax)) {
        // cmovae
    } else {
        r8 = rax;
    }
    st16(rbp - 0x60, static_cast<uint16_t>(rdi));
    rcx = rbp + 0x1F58;
    rdx = ld64(rbp + 0x3260);
    r9 = rsi;
    sub_bc55100(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9), static_cast<uint16_t>(rdi));
L_0x562DFFB:
    rax = ld64(rbp + 0x1F58);
    rcx = ld64(rbp + 0x1F60);
    rdx = rcx - rax;
    if (rdx >= 0x2000) goto L_0x563F3E7;
    if (rcx == rax) goto L_0x562E0B7;
    std::memcpy(&xmm8.f[0], reinterpret_cast<const void*>(imageBase() + 0xF07C974), 4);
    std::memcpy(&xmm9.f[0], reinterpret_cast<const void*>(imageBase() + 0xF25B278), 8);  // movsd
    // Actually movsd xmm9,[0xF25B278] loads a double. Need special handling.
    // For now, load as double into xmm9
    {
        double _d;
        std::memcpy(&_d, reinterpret_cast<const void*>(imageBase() + 0xF25B278), 8);
        std::memcpy(xmm9.f, &_d, 8);
    }
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0xF0);
    rcx = ld64(rcx + 0xF8);
    rdx = ld64(rbp + 0x3238);
    rdx = ld64(rdx + 0x518);
    {
        uintptr_t _r8 = rbp + 0x3150;
        st64(rbp - 0x38, _r8);
    }
    {
        uintptr_t _r8 = rbp + 0x1F58;
        st64(rbp - 0x40, _r8);
    }
    {
        uintptr_t _r8 = rbp + 0x1EA0;
        st64(rbp - 0x48, _r8);
    }
    st64(rbp - 0x50, rax);
    st64(rbp - 0x58, rcx);
    rax = ld64(rbp + 0x2768);
    st64(rbp - 0x60, rax);
    st32(rbp - 0x30, 0);
    rcx = ld64(rbp + 0x3260);
    {
        uintptr_t _r8 = rbp + 0x22C0;
        r8 = _r8;
    }
    {
        uintptr_t _r9 = rbp + 0x1F70;
        r9 = _r9;
    }
    sub_bc98310(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)),
                reinterpret_cast<void*>(ld64(rbp - 0x48)),
                reinterpret_cast<void*>(ld64(rbp - 0x40)));
L_0x562E0B7:
    rax = ld64(rbp + 0x1EB0);
    st64(rbp + 0x1FA0, rax);
    {
        V4 _v = v4_load(rbp + 0x1EA0);
        v4_store(rbp + 0x1F90, _v);
    }
    rax = ld64(rbp + 0x1C18);
    if (ld8(rax) != 1) goto L_0x562E1CA;
    r8 = ld64(rbp + 0x3258);
    rax = ld8(r8 + 0x9D0);
    rcx = ld64(r8 + 0xDA8);
    rdx = ld64(rbp + 0x22E8);
    rcx = ld64(rcx + rdx);
    rdx = ld64(r8 + 0xE98);
    r10 = ld64(r8 + 0xF0);
    r9 = ld64(r8 + 0xF8);
    r8 = ld64(rbp + 0x3238);
    r8 = ld64(r8 + 0x518);
    st64(rbp - 0x40, rcx);
    st64(rbp - 0x58, rdx);
    st8(rbp - 0x38 + 0x30, static_cast<uint8_t>(rax));  // mov [rsp+0x68],al → rbp-0x18
    // Actually [rsp+0x68] = rbp-0x18
    st8(rbp - 0x18, static_cast<uint8_t>(rax));
    {
        uintptr_t _r = rbp + 0x1F58;
        st64(rbp - 0x08, _r);  // [rsp+0x78] = rbp-0x08
    }
    {
        uintptr_t _r = rbp + 0x1EA0;
        st64(rbp - 0x10, _r);  // [rsp+0x70] = rbp-0x10
    }
    {
        uintptr_t _r = rbp + 0x2000;
        st64(rbp - 0x20, _r);  // [rsp+0x60] = rbp-0x20
    }
    {
        uintptr_t _r = rbp + 0x2BC0;
        st64(rbp - 0x28, _r);  // [rsp+0x58] = rbp-0x28
    }
    {
        uintptr_t _r = rbp + 0x2780;
        st64(rbp - 0x30, _r);  // [rsp+0x50] = rbp-0x30
    }
    {
        uintptr_t _r = rbp + 0x22C0;
        st64(rbp - 0x38, _r);  // [rsp+0x48] = rbp-0x38
    }
    rax = ld64(rbp + 0x1C18);
    st64(rbp - 0x48, rax);  // [rsp+0x38] = rax
    rax = ld64(rbp + 0x2768);
    st64(rbp - 0x50, rax);  // [rsp+0x30] = rax
    st64(rbp - 0x60, r10);  // [rsp+0x20] = r10
    rcx = rbp + 0x27A0;
    rdx = ld64(rbp + 0x3260);
    sub_bc9d7a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)),
                reinterpret_cast<void*>(ld64(rbp - 0x48)),
                reinterpret_cast<void*>(ld64(rbp - 0x40)));
    rax = ld64(rbp + 0x27B0);
    st64(rbp + 0x1FA0, rax);
    {
        V4 _v = v4_load(rbp + 0x27A0);
        v4_store(rbp + 0x1F90, _v);
    }
L_0x562E1CA:
    rax = ld64(rbp + 0x1FA0);
    st64(rbp + 0x1CD0, rax);
    {
        V4 _v = v4_load(rbp + 0x1F90);
        v4_store(rbp + 0x1CC0, _v);
    }
    rax = ld64(rbp + 0x3258);
    std::memcpy(&xmm0.f[0], reinterpret_cast<const void*>(rax + 0xCE0), 4);
    xmm1 = V4();
    // ucomiss xmm0,xmm1
    // jbe 0x562E60E
    if (!(xmm0.f[0] > xmm1.f[0])) goto L_0x562E60E;
    rax = ld64(rbp + 0x3258);
    std::memcpy(&xmm0.f[0], reinterpret_cast<const void*>(rax + 0xCD4), 4);
    // ucomiss xmm0,xmm1
    if (!(xmm0.f[0] > xmm1.f[0])) goto L_0x562E60E;
    st8(rbp + 0x27B8, 0);
    rax = ld64(rbp + 0x3258);
    std::memcpy(&xmm0.f[0], reinterpret_cast<const void*>(rax + 0xCDC), 4);
    // ucomiss xmm0,xmm1
    if (!(xmm0.f[0] > xmm1.f[0])) goto L_0x562E477;
    rsi = ld16(rbp + 0x2784);
    rdi = ld16(rbp + 0x2786);
    rax = ld64(rbp + 0x3258);
    rbx = ld8(rax + 0xCD8);
    xmm0 = V4();
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rdi));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        uintptr_t _fn = ld64(imageBase() + 0xF9A8EC8);
        auto _f = reinterpret_cast<uintptr_t (*)()>(rax);
        rax = _f();
    }
    {
        double _in;
        std::memcpy(&_in, xmm0.f, 8);
        double _out = sub_eec7470(_in);
        std::memcpy(xmm0.f, &_out, 8);
    }
    {
        double _d;
        std::memcpy(&_d, xmm0.f, 8);
        std::memcpy(xmm7.f, &_d, 8);
    }
    xmm0 = V4();
    {
        double _d = static_cast<double>(static_cast<uint32_t>(rsi));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        uintptr_t _fn = ld64(imageBase() + 0xF9A8EC8);
        auto _f = reinterpret_cast<uintptr_t (*)()>(rax);
        rax = _f();
    }
    {
        double _in;
        std::memcpy(&_in, xmm0.f, 8);
        double _out = sub_eec7470(_in);
        std::memcpy(xmm0.f, &_out, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        double _m = (_a < _b) ? _a : _b;
        std::memcpy(xmm7.f, &_m, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm10.f, 8);
        std::memcpy(&_b, xmm7.f, 8);
        if (_a > _b) goto L_0x563F509;
    }
    {
        int32_t _t = static_cast<int32_t>(*reinterpret_cast<double*>(xmm7.f));
        rax = _t & 0xFF;
    }
    r8 = rax;
    xmm0 = V4();
    {
        double _d = static_cast<double>(static_cast<uint32_t>(r8));
        std::memcpy(xmm0.f, &_d, 8);
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        if (_a != _b) goto L_0x563F509;
    }
    {
        double _a, _b;
        std::memcpy(&_a, xmm7.f, 8);
        std::memcpy(&_b, xmm0.f, 8);
        if (_a != _a || _b != _b) goto L_0x563F509;
    }
    rax = rbx & 0xFF;
    if (static_cast<uint8_t>(rax) < static_cast<uint8_t>(r8)) r8 = rax;
    st16(rbp - 0x60, static_cast<uint16_t>(rdi));
    rcx = rbp + 0x2C00;
    rdx = ld64(rbp + 0x3260);
    r9 = rsi;
    sub_bc55100(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r8), static_cast<uint32_t>(r9), static_cast<uint16_t>(rdi));
    if (ld8(rbp + 0x27B8) != 1) goto L_0x562E340;
    rcx = ld64(rbp + 0x27A0);
    if (rcx == 0) goto L_0x562E31B;
    rdx = ld64(rbp + 0x27B0) - rcx;
    if (rdx < 0x1000) goto L_0x562E316;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rdx + 0x27;
        rcx = _r8;
    }
L_0x562E316:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562E31B:
    rax = ld64(rbp + 0x2C00);
    rcx = ld64(rbp + 0x2C08);
    st64(rbp + 0x27A0, rax);
    {
        V4 _v = v4_load(rbp + 0x2C08);
        v4_store(rbp + 0x27A8, _v);
    }
    goto L_0x562E36A;
L_0x562E340:
    rax = ld64(rbp + 0x2C00);
    rcx = ld64(rbp + 0x2C08);
    st64(rbp + 0x27A0, rax);
    {
        V4 _v = v4_load(rbp + 0x2C08);
        v4_store(rbp + 0x27A8, _v);
    }
    st8(rbp + 0x27B8, 1);
L_0x562E36A:
    rdx = rcx - rax;
    if (rdx >= 0x2000) goto L_0x563F4CB;
    std::memcpy(&xmm8.f[0], reinterpret_cast<const void*>(imageBase() + 0xF07C974), 4);
    {
        double _d;
        std::memcpy(&_d, reinterpret_cast<const void*>(imageBase() + 0xF25B278), 8);
        std::memcpy(xmm9.f, &_d, 8);
    }
    if (rcx == rax) goto L_0x562E477;
    {
        V4 _v0 = v4_load(rbp + 0x2BC0);
        V4 _v1 = v4_load(rbp + 0x2BD0);
        v4_store(rbp + 0x3150, _v0);
        v4_store(rbp + 0x3160, _v1);
    }
    rax = ld64(rbp + 0x2BE0);
    st64(rbp + 0x3170, rax);
    if (ld8(rbp + 0x3178) == 0) st8(rbp + 0x3178, 1);
    if (ld8(rbp + 0x27B8) == 0) goto L_0x563F4F7;
    rcx = ld64(rbp + 0x3258);
    std::memcpy(&xmm0.f[0], reinterpret_cast<const void*>(rcx + 0xCDC), 4);
    rax = ld64(rcx + 0xF0);
    rcx = ld64(rcx + 0xF8);
    rdx = ld64(rbp + 0x3238);
    rdx = ld64(rdx + 0x518);
    st32(rbp - 0x30, xmm0.u[0]);
    {
        uintptr_t _r = rbp + 0x3150;
        st64(rbp - 0x38, _r);
    }
    {
        uintptr_t _r = rbp + 0x27A0;
        st64(rbp - 0x40, _r);
    }
    {
        uintptr_t _r = rbp + 0x1EA0;
        st64(rbp - 0x48, _r);
    }
    st64(rbp - 0x50, rax);
    st64(rbp - 0x58, rcx);
    rax = ld64(rbp + 0x2768);
    st64(rbp - 0x60, rax);
    rcx = ld64(rbp + 0x3260);
    {
        uintptr_t _r8 = rbp + 0x22C0;
        r8 = _r8;
    }
    {
        uintptr_t _r9 = rbp + 0x1F70;
        r9 = _r9;
    }
    sub_bc98310(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)),
                reinterpret_cast<void*>(ld64(rbp - 0x48)),
                reinterpret_cast<void*>(ld64(rbp - 0x40)));
    std::memcpy(&xmm8.f[0], reinterpret_cast<const void*>(imageBase() + 0xF07C974), 4);
    {
        double _d;
        std::memcpy(&_d, reinterpret_cast<const void*>(imageBase() + 0xF25B278), 8);
        std::memcpy(xmm9.f, &_d, 8);
    }
L_0x562E477:
    rcx = ld64(rbp + 0x1808);
    rax = ld32(rcx + 8);
    st32(rbp + 0x2EF8, rax);
    rax = ld64(rcx);
    st64(rbp + 0x2EF0, rax);
    st32(rbp + 0x2C0C, 0);
    st8(rbp + 0x2C10, 0);
    st16(rbp + 0x2C08, 0);
    rax = 0x300000001ULL;
    st64(rbp + 0x2C14, rax);
    rax = ld32(rbp + 0x2784);
    st32(rbp + 0x2C00, rax);
    st32(rbp + 0x2C04, 0x1A);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x2C00;
    rax = sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = ld64(imageBase() + 0x129C9628);
    st64(rbp + 0x1CC0, rcx);
    st64(rbp + 0x1CC8, rax);
    st8(rbp + 0x1CD2, 0);
    rdx = ld64(rbp + 0x3258);
    std::memcpy(&xmm0.f[0], reinterpret_cast<const void*>(rdx + 0xCE0), 4);
    // mulss xmm0,[rbp+0x2EF0] → xmm0.f[0] *= (float)ld64(rbp+0x2EF0) ... wait, [rbp+0x2EF0] is a double (st64). mulss multiplies floats. But [rbp+0x2EF0] holds a double (8 bytes). Hmm.
    // Actually mulss xmm0, [rbp+0x2EF0] reads 4 bytes (float) from [rbp+0x2EF0]. The low 4 bytes of the double.
    // This is a bit odd but let's just do: xmm0.f[0] *= *reinterpret_cast<float*>(rbp+0x2EF0)
    xmm0.f[0] = xmm0.f[0] * *reinterpret_cast<float*>(rbp + 0x2EF0);
    if (ld8(rbp + 0x27B8) != 0) {
        rax = rbp + 0x27A0;
    } else {
        rax = rbp + 0x1F58;
    }
    st32(rbp + 0x2EF0, xmm0.u[0]);  // movss [rbp+0x2EF0],xmm0
    rcx = ld64(rdx + 0xF0);
    rdx = ld64(rdx + 0xF8);
    r8 = ld64(rbp + 0x3238);
    r8 = ld64(r8 + 0x518);
    {
        uintptr_t _r9 = rbp + 0x1CC0;
        st64(rbp - 0x30, _r9);
    }
    {
        uintptr_t _r9 = rbp + 0x1F90;
        st64(rbp - 0x38, _r9);
    }
    st64(rbp - 0x40, rax);
    st64(rbp - 0x48, rcx);
    st64(rbp - 0x50, rdx);
    rax = ld64(rbp + 0x2768);
    st64(rbp - 0x58, rax);
    {
        uintptr_t _r = rbp + 0x1F70;
        st64(rbp - 0x60, _r);
    }
    rcx = rbp + 0x2EF0;
    rdx = ld64(rbp + 0x3260);
    {
        uintptr_t _r9 = rbp + 0x22C0;
        r9 = _r9;
    }
    sub_bc9ada0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)),
                reinterpret_cast<void*>(ld64(rbp - 0x48)),
                reinterpret_cast<void*>(ld64(rbp - 0x40)));
    if (ld8(rbp + 0x27B8) != 1) goto L_0x562E60E;
    rcx = ld64(rbp + 0x27A0);
    if (rcx == 0) goto L_0x562E60E;
    rdx = ld64(rbp + 0x27B0) - rcx;
    if (rdx >= 0x1000) {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rdx + 0x27;
        rcx = _r8;
    }
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562E60E:
    rax = ld64(rbp + 0x2630);
    st64(rbp + 0x2280, rax);
    {
        V4 _v = v4_load(rbp + 0x2620);
        v4_store(rbp + 0x2270, _v);
    }
    {
        V4 _v = v4_load(rbp + 0x1EF4);
        V4 _v2 = v4_load(rbp + 0x1F00);
        v4_store(rbp + 0x25F0, _v);
        v4_store(rbp + 0x25FC, _v2);
    }
    st32(rbp + 0x25F4, 0x1C);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x25F0;
    rax = sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = ld64(imageBase() + 0x129C9628);
    st64(rbp + 0x2270, rcx);
    st64(rbp + 0x2278, rax);
    st8(rbp + 0x2282, 0);
    rax = rbp + 0x2270;
    st64(rbp + 0x2C00, rax);
    st32(rbp + 0x2C08, 0);
    rax = ld64(rbp + 0x2640);
    rsi = ld64(rax + 8);
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x27B0), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x27A0), zero, 16);
    }
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x30;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    rdi = rax;
    if (rax == 0) goto L_0x5637844;
    st64(rbp + 0x27A0, rdi);
    st64(rbp + 0x27B0, 0x20);
    st64(rbp + 0x27B8, 0x2F);
    {
        // movups xmm0,[0xF669778] "ceRasterization]"
        V4 _v;
        std::memcpy(_v.f, reinterpret_cast<const void*>(imageBase() + 0xF669778), 16);
        v4_store(rdi + 0x10, _v);
    }
    {
        // movupd xmm0,[0xF669768] "[ClearColor][ForceRasterization]"
        V4 _v;
        std::memcpy(_v.f, reinterpret_cast<const void*>(imageBase() + 0xF669768), 16);
        v4_store(rdi, _v);
    }
    st8(rdi + 0x20, 0);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = rsi;
    r9 = rbp + 0x2C00;
    sub_56a8550(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = ld64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x562E779;
    rcx = ld64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562E774;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562E774:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562E779:
    st64(rbp + 0x2650, 0);
    st32(rbp + 0x2658, 0);
    st8(rbp + 0x2110, 0);
    st8(rbp + 0x2C78, 0);
    st64(rbp + 0x26D0, 1);
    rax = ld64(rbp + 0x2640);
    st64(rbp + 0x26D8, rax);
    {
        uintptr_t _rax = rbp + 0x2650;
        st64(rbp - 0x50, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2100;
        st64(rbp - 0x58, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2C00;
        st64(rbp - 0x60, _rax);
    }
    rcx = rbp + 0x27A0;
    rdx = rbp + 0x1A48;
    r8 = ld64(rbp + 0x3238);
    r9 = rbp + 0x26D0;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)));
    rax = ld8(rbp + 0x28E8);
    st64(rbp + 0x2870, 0);
    if (rax != 1) goto L_0x562E870;
    if (ld8(rbp + 0x2879) == 0) st8(rbp + 0x2879, 1);
    st8(rbp + 0x2878, 0xF);
    st8(rbp + 0x2880, 0);
    st8(rbp + 0x2887, 0);
    st8(rbp + 0x288C, 0);
    st8(rbp + 0x28A4, 0);
    st8(rbp + 0x28B4, 0);
    st8(rbp + 0x28C8, 0);
    st8(rbp + 0x28DC, 0);
    st8(rbp + 0x28E1, 0);
    st8(rbp + 0x28E3, 0);
    st8(rbp + 0x28E5, 0);
    goto L_0x562E8C6;
L_0x562E870:
    st16(rbp + 0x2878, 0x10F);
    st8(rbp + 0x2880, 0);
    st8(rbp + 0x2887, 0);
    st8(rbp + 0x288C, 0);
    st8(rbp + 0x28A4, 0);
    st8(rbp + 0x28B4, 0);
    st8(rbp + 0x28C8, 0);
    st8(rbp + 0x28DC, 0);
    st8(rbp + 0x28E1, 0);
    st8(rbp + 0x28E3, 0);
    st8(rbp + 0x28E5, 0);
    st8(rbp + 0x28E8, 1);
L_0x562E8C6:
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2450), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2440), zero, 16);
    }
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = rax;
    if (rax == 0) goto L_0x5637854;
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x16);
    st64(rbp + 0x2458, 0x1F);
    {
        // movups xmm6,[0xF546BA5] "ForceRasterizedObjects"
        std::memcpy(&xmm6.f[0], reinterpret_cast<const void*>(imageBase() + 0xF546BA5), 16);
    }
    v4_store(rsi, xmm6);
    rax = 0x737463656A624F64ULL;
    st64(rsi + 0xE, rax);
    st8(rsi + 0x16, 0);
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2F00), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2EF0), zero, 16);
    }
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    rdx = 0x10;
    rcx = rbp + 0x2EF8;
    r9 = imageBase() + 0xF5BE067;  // "RasterizedOpaque"
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9));
    rax = 0x85202050E504B99DULL;
    st64(rbp + 0x2EF0, rax);
    {
        uintptr_t _rax = rbp + 0x2770;
        st64(rbp - 0x48, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2270;
        st64(rbp - 0x50, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2440;
        st64(rbp - 0x60, _rax);
    }
    st8(rbp - 0x58, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 0;
    r9 = rbp + 0x2EF0;
    sub_56af0f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r8), reinterpret_cast<void*>(r9));
    rax = ld64(rbp + 0x2F10);
    if (rax < 0x10) goto L_0x562EA15;
    rcx = ld64(rbp + 0x2EF8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562EA10;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562EA10:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562EA15:
    rax = ld64(rbp + 0x2458);
    if (rax < 0x10) goto L_0x562EA5A;
    rcx = ld64(rbp + 0x2440);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562EA55;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562EA55:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562EA5A:
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2450), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2440), zero, 16);
    }
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = rax;
    if (rax == 0) goto L_0x5637864;
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x16);
    st64(rbp + 0x2458, 0x1F);
    v4_store(rsi, xmm6);
    rax = 0x737463656A624F64ULL;
    st64(rsi + 0xE, rax);
    st8(rsi + 0x16, 0);
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2F00), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2EF0), zero, 16);
    }
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    rdx = 0x13;
    rcx = rbp + 0x2EF8;
    r9 = imageBase() + 0xF52CF4C;  // "RasterizedAlphaTest"
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9));
    rax = 0x81C4B2B3F54F21CULL;
    st64(rbp + 0x2EF0, rax);
    {
        uintptr_t _rax = rbp + 0x2770;
        st64(rbp - 0x48, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2270;
        st64(rbp - 0x50, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2440;
        st64(rbp - 0x60, _rax);
    }
    st8(rbp - 0x58, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 0;
    r9 = rbp + 0x2EF0;
    sub_56b0940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r8), reinterpret_cast<void*>(r9));
    rax = ld64(rbp + 0x2F10);
    if (rax < 0x10) goto L_0x562EBA2;
    rcx = ld64(rbp + 0x2EF8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562EB9D;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562EB9D:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562EBA2:
    rax = ld64(rbp + 0x2458);
    if (rax < 0x10) goto L_0x562EBE7;
    rcx = ld64(rbp + 0x2440);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562EBE2;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562EBE2:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562EBE7:
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2450), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2440), zero, 16);
    }
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = rax;
    if (rax == 0) goto L_0x5637874;
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x16);
    st64(rbp + 0x2458, 0x1F);
    v4_store(rsi, xmm6);
    rax = 0x737463656A624F64ULL;
    st64(rsi + 0xE, rax);
    st8(rsi + 0x16, 0);
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2F00), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2EF0), zero, 16);
    }
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    rdx = 0x15;
    rcx = rbp + 0x2EF8;
    r9 = imageBase() + 0xF53430F;  // "RasterizedTransparent"
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r9));
    rax = 0x22FA40D14C7A4A0AULL;
    st64(rbp + 0x2EF0, rax);
    {
        uintptr_t _rax = rbp + 0x2770;
        st64(rbp - 0x48, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2270;
        st64(rbp - 0x50, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2440;
        st64(rbp - 0x60, _rax);
    }
    st8(rbp - 0x58, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 2;
    r9 = rbp + 0x2EF0;
    sub_56b2190(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                static_cast<uint32_t>(r8), reinterpret_cast<void*>(r9));
    rax = ld64(rbp + 0x2F10);
    if (rax < 0x10) goto L_0x562ED32;
    rcx = ld64(rbp + 0x2EF8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562ED2D;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562ED2D:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562ED32:
    rax = ld64(rbp + 0x2458);
    if (rax < 0x10) goto L_0x562ED77;
    rcx = ld64(rbp + 0x2440);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x562ED72;
    {
        uintptr_t _r8 = ld64(rcx - 8);
        rcx = rcx - 8;
        rcx = rcx - _r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rdx = rax + 0x28;
        rcx = _r8;
    }
L_0x562ED72:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
L_0x562ED77:
    rcx = rbp + 0x27A0;
    sub_5669ae0(reinterpret_cast<void*>(rcx));
    rax = ld64(rbp + 0x1418);
    if (rax == 0) goto L_0x563E718;
    rax = rax + ld64(rbp + 0x2368);
    st64(rbp + 0x1A38, 0);
    st32(rbp + 0x1A40, 0);
    st8(rbp + 0x25E0, 0);
    st8(rbp + 0x2178, 0);
    st64(rbp + 0x1E10, 1);
    st64(rbp + 0x1E18, rax);
    {
        uintptr_t _rax = rbp + 0x1A38;
        st64(rbp - 0x50, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x25D0;
        st64(rbp - 0x58, _rax);
    }
    {
        uintptr_t _rax = rbp + 0x2100;
        st64(rbp - 0x60, _rax);
    }
    rcx = rbp + 0x2440;
    rdx = rbp + 0x1A48;
    r8 = ld64(rbp + 0x3238);
    r9 = rbp + 0x1E10;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(ld64(rbp - 0x60)),
                reinterpret_cast<void*>(ld64(rbp - 0x58)),
                reinterpret_cast<void*>(ld64(rbp - 0x50)));
    rax = ld8(rbp + 0x2588);
    st64(rbp + 0x2510, 0);
    if (rax != 1) goto L_0x562EE8A;
    if (ld8(rbp + 0x2519) == 0) st8(rbp + 0x2519, 1);
    st8(rbp + 0x2518, 0xF);
    st8(rbp + 0x2520, 0);
    st8(rbp + 0x2527, 0);
    st8(rbp + 0x252C, 0);
    st8(rbp + 0x2544, 0);
    st8(rbp + 0x2554, 0);
    st8(rbp + 0x2568, 0);
    st8(rbp + 0x257C, 0);
    st8(rbp + 0x2581, 0);
    st8(rbp + 0x2583, 0);
    st8(rbp + 0x2585, 0);
    goto L_0x562EEE0;
L_0x562EE8A:
    st16(rbp + 0x2518, 0x10F);
    st8(rbp + 0x2520, 0);
    st8(rbp + 0x2527, 0);
    st8(rbp + 0x252C, 0);
    st8(rbp + 0x2544, 0);
    st8(rbp + 0x2554, 0);
    st8(rbp + 0x2568, 0);
    st8(rbp + 0x257C, 0);
    st8(rbp + 0x2581, 0);
    st8(rbp + 0x2583, 0);
    st8(rbp + 0x2585, 0);
    st8(rbp + 0x2588, 1);
L_0x562EEE0:
    {
        const uint64_t zero[2] = {0, 0};
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2340), zero, 16);
        std::memcpy(reinterpret_cast<void*>(rbp + 0x2330), zero, 16);
    }
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    {
        auto _f = reinterpret_cast<uintptr_t (*)(void*, uintptr_t)>(rax);
        rax = _f(reinterpret_cast<void*>(rcx), rdx);
    }
    rsi = rax;
    if (rax == 0) goto L_0x5637884;

L_0x563E938:
L_0x563F567:
L_0x563F41F:
L_0x563F45F:
L_0x563F53B:
L_0x563F3E7:
L_0x563F509:
L_0x563F4CB:
L_0x563F4F7:
L_0x5637844:
L_0x5637854:
L_0x5637864:
L_0x5637874:
L_0x5637884:
L_0x563E718:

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
    (void)dl;
    (void)xmm0; (void)xmm1; (void)xmm6; (void)xmm7; (void)xmm8; (void)xmm9; (void)xmm10; (void)xmm15;
}

} // namespace passes
} // namespace native

// Bare labels for out-of-chunk jump targets (defined as no-ops; the original
// continues in other chunks / function tail).
// These are referenced by goto above but never executed within this chunk.
// Listed here so the labels resolve.
// (No-op labels below; actual bodies live in other chunks.)
// Labels referenced: L_0x563E938, L_0x563F567, L_0x563F41F, L_0x563F45F,
// L_0x563F53B, L_0x563F3E7, L_0x563F509, L_0x563F4CB, L_0x563F4F7,
// L_0x5637844, L_0x5637854, L_0x5637864, L_0x5637874, L_0x5637884,
// L_0x563E718.

#if 0
0x562d870  call 0x130EE0
0x562d893  call 0x568C420
0x562d8e6  call 0x9D6D0
0x562d905  call 0xEEC6DE0
0x562d970  call 0xE935700
0x562d9b2  call qword ptr [0xF99FFA0]
0x562da03  call 0xE935700
0x562da65  call 0xE935700
0x562daaa  call 0xE935700
0x562daef  call 0xE935700
0x562db14  call qword ptr [0xF99FFA0]
0x562db5a  call 0xE935700
0x562db9f  call 0xE935700
0x562dbe4  call 0xE935700
0x562dc29  call 0xE935700
0x562dc51  call 0xEEC5920
0x562dc59  call 0xEEC5930
0x562de01  call 0xBC8EB90
0x562ded4  call r14
0x562ded7  call 0xEEC7470
0x562deea  call r14
0x562deed  call 0xEEC7470
0x562df44  call 0xBC55100
0x562df67  call r15
0x562df6a  call 0xEEC7470
0x562df7d  call r15
0x562df80  call 0xEEC7470
0x562dff5  call 0xBC55100
0x562e0b1  call 0xBC98310
0x562e1a8  call 0xBC9D7A0
0x562e262  call r14
0x562e265  call 0xEEC7470
0x562e275  call r14
0x562e278  call 0xEEC7470
0x562e2cc  call 0xBC55100
0x562e316  call 0xE935700
0x562e45f  call 0xBC98310
0x562e4e3  call 0x5698290
0x562e5ad  call 0xBC9ADA0
0x562e5f7  call 0xE935700
0x562e661  call 0x5698290
0x562e6cb  call qword ptr [0xF99FFA0]
0x562e72e  call 0x56A8550
0x562e774  call 0xE935700
0x562e8eb  call qword ptr [0xF99FFA0]
0x562e7f5  call 0xBB66E20
0x562e972  call 0x9D6D0
0x562e9ca  call 0x56AF0F0
0x562ea10  call 0xE935700
0x562ea55  call 0xE935700
0x562ea7f  call qword ptr [0xF99FFA0]
0x562eaff  call 0x9D6D0
0x562eb57  call 0x56B0940
0x562eb9d  call 0xE935700
0x562ebe2  call 0xE935700
0x562ec0c  call qword ptr [0xF99FFA0]
0x562ec8c  call 0x9D6D0
0x562ece7  call 0x56B2190
0x562ed2d  call 0xE935700
0x562ed72  call 0xE935700
0x562ed7e  call 0x5669AE0
0x562ee0f  call 0xBB66E20
0x562ef05  call qword ptr [0xF99FFA0]
#endif
