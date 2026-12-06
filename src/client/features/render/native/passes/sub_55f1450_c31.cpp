// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561ec1a..0x562037a
#include "client/features/render/native/passes/sub_55f1450_c31.h"

#include <cstring>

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

static inline V4 v4_load(uintptr_t p) {
    V4 r;
    std::memcpy(r.f, reinterpret_cast<const void*>(p), 16);
    return r;
}
static inline void v4_store(uintptr_t p, V4 v) {
    std::memcpy(reinterpret_cast<void*>(p), v.f, 16);
}

static inline uint8_t ld8(uintptr_t p) { return *reinterpret_cast<const uint8_t*>(p); }
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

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
static inline uintptr_t call_vt8(uintptr_t p, uintptr_t a1) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uintptr_t (*)(void*, void*)>(ld64(vt + 8));
    return fn(reinterpret_cast<void*>(p), reinterpret_cast<void*>(a1));
}
static inline uint8_t call_vt10_bool(uintptr_t p, uintptr_t a1) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<uint8_t (*)(void*, void*)>(ld64(vt + 0x10));
    return fn(reinterpret_cast<void*>(p), reinterpret_cast<void*>(a1));
}
static inline void call_vt20_bool(uintptr_t p, uint8_t b) {
    uintptr_t vt = ld64(p);
    auto fn = reinterpret_cast<void (*)(void*, uint8_t)>(ld64(vt + 0x20));
    fn(reinterpret_cast<void*>(p), b);
}

// Shared body of the std::string storage-release sequences. Returns true only for the
// oversized-header path that leaves the chunk at 0x563E938; all other paths return false.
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

// Chunk 31/54 of sub_55f1450 (VV frame-graph builder), range 0x561ec1a..0x562037a.
// Live-in: the full register file in ChunkState_55f1450_c31; memory is addressed through the
// rbp frame base (rbp = rsp + 0x80, frame size 0x3398; prologue 0x55f1450..0x55f14cd).
// Every instruction of the range is cited with // 0xA..0xB and translated below.
static inline void sub_55f1450_chunk_c31(ChunkState_55f1450_c31& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uint8_t dl = 0;
    V4 xmm0, xmm1, xmm2, xmm3;
    const V4 xmm15;

    // 0x561ec1a..0x5620374 (master coverage range; per-block ranges follow)

    // 0x561ec1a..0x561ec8c
    st64(rbp + 0x3210, rdi);
    rsi -= rdi;
    rax = rsi;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax *= rcx;
    rdi = rax + 1;
    r13 = rax;
    r13 >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAull;
    rcx = rdx - r13;
    r13 += rax;
    if (r13 <= rdi) r13 = rdi;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = ld64(rbp + 0x3200);
    rcx = ld64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
               reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));

    // 0x561ec8d..0x561ecf0
    rcx = ld64(rbp + 0x27B0);
    rax = ld64(rbp + 0x27A0);
    r12 = ld64(rbp + 0x27A8);
    rbx = ld64(rax);
    if (r12 != 0) {
        uint32_t d8 = ld32(r12 + 8);
        st32(r12 + 8, d8 - 1);
        if (d8 - 1 == 0) {
            rax = ld64(r12);
            rax = ld64(rax);
            st64(rbp + 0x3250, rcx);
            rcx = r12;
            call_vt_slot0(r12);
            rcx = ld64(rbp + 0x3250);
            uint32_t dc = ld32(r12 + 0xC);
            st32(r12 + 0xC, dc - 1);
            if (dc - 1 == 0) {
                rax = ld64(r12);
                rax = ld64(rax + 8);
                rcx = r12;
                call_vt_slot1(r12);
                rcx = ld64(rbp + 0x3250);
            }
        }
    }
    rbx += rcx;
    st64(rsi + rbx, r14);
    st64(rsi + rbx + 8, r15);
    rax = ld64(rbp + 0x3220);
    st64(rsi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = ld64(rbp + 0x3210);
    r8 = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rax = rdi + rdi * 2;
    rsi = rbx + rax * 8;
    rax = r13 * 2 + r13;
    r12 = rbx + rax * 8;
    rdi = rbx;
    r13 = ld64(rbp + 0x31F0);
    rbx = ld64(rbp + 0x3140);
    r8 = ld64(rbp + 0x3240);
    goto L_0x561EB8F;

    // 0x561ed4e..0x561ee1e
    if (rdi != rsi) {
        rbx = rsi - rdi;
        r12 = rbx;
        r12 = static_cast<uintptr_t>(static_cast<int64_t>(r12) >> 3);
        rax = 0xAAAAAAAAAAAAAAABull;
        r12 *= rax;
        rcx = rdi;
        rdx = rsi;
        r8 = r12;
        sub_5689800(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        rax = 0xAAAAAAAAAAAAAABull;
        if (r12 >= rax) goto L_0x563F12A;
        rax = ld64(rbp + 0x3200);
        rcx = ld64(rax);
        r9 = 1;
        rdx = rbp + 0x27A0;
        r8 = rbx;
        sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                   reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));
        rsi = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        r12 = ld64(rbp + 0x27A8);
        r14 = ld64(rax);
        if (r12 != 0) {
            uint32_t d8 = ld32(r12 + 8);
            st32(r12 + 8, d8 - 1);
            if (d8 - 1 == 0) {
                rax = ld64(r12);
                rax = ld64(rax);
                rcx = r12;
                call_vt_slot0(r12);
                uint32_t dc = ld32(r12 + 0xC);
                st32(r12 + 0xC, dc - 1);
                if (dc - 1 == 0) {
                    rax = ld64(r12);
                    rax = ld64(rax + 8);
                    rcx = r12;
                    call_vt_slot1(r12);
                }
            }
        }
        r14 += rsi;
        r15 = r14 + rbx;
        rcx = r14;
        rdx = rdi;
        r8 = rbx;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    } else {
        r14 = 0;
        r15 = 0;
    }

    // 0x561ee1f..0x561ee7b
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x3158;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rax = r15 - r14;
    st64(rbp + 0x3240, rax);
    rcx = rax;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    rcx *= rax;
    st64(rbp + 0x3250, rcx);
    rax = r13 + 0x198;
    st64(rbp + 0x3210, rax);
    rax = r13 + 0x22C;
    st64(rbp + 0x3140, rax);
    rsi = r14;
    goto L_0x561EE9B;

    // 0x561ee80..0x561ee9b
L_0x561EE80:
    rax = ld64(rbp + 0x3220);
    rax = rax + rax * 2;
    rsi = rsi + rax * 8;
    rcx = rbp + 0x2EF0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

    // 0x561ee9b..0x561eed2
L_0x561EE9B:
    if (rsi == r15) goto L_0x56201ED;
    rcx = r15 - rsi;
    rcx = static_cast<uintptr_t>(static_cast<int64_t>(rcx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABull;
    rcx *= rax;
    rax = 0x200;
    if (rcx >= 0x200) rcx = rax;
    st64(rbp + 0x3220, rcx);

    // 0x561eed3..0x561eeff
    rax = ld64(r13 + 0x258);
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = ld64(r13 + 0x268);
    if (rax != 0) {
        st32(rax + 8, ld32(rax + 8) + 1);
        rax = ld64(r13 + 0x268);
    } else {
        rax = 0;
    }
    rcx = ld64(r13 + 0x260);
    st64(rbp + 0x2EF8, rcx);
    st64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    v4_store(rax - 0x200, xmm15);
    st64(rax - 0x1F0, 0);
    st8(rbp + 0x2F20, 1);
    st8(rbp + 0x2F50, 0);
    rcx = ld64(rbp + 0x2BF0);
    st64(rbp + 0x2F28, rcx);
    rcx = ld64(rbp + 0x3200);
    st64(rbp + 0x2F30, rcx);
    v4_store(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);

    // 0x561ef80..0x561ef9a
    if (r15 != r14) {
        rax = 0xAAAAAAAAAAAAAABull;
        if (ld64(rbp + 0x3250) >= rax) goto L_0x563EADE;
        rax = ld64(rbp + 0x3200);
        rcx = ld64(rax);
        r9 = 1;
        rdx = rbp + 0x27A0;
        r8 = ld64(rbp + 0x3240);
        sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                   reinterpret_cast<void*>(r8), static_cast<uint32_t>(r9));

        // 0x561efc4..0x561f020
        rdi = ld64(rbp + 0x27B0);
        rax = ld64(rbp + 0x27A0);
        r12 = ld64(rbp + 0x27A8);
        rbx = ld64(rax);
        if (r12 != 0) {
            uint32_t d8 = ld32(r12 + 8);
            st32(r12 + 8, d8 - 1);
            if (d8 - 1 == 0) {
                rax = ld64(r12);
                rax = ld64(rax);
                rcx = r12;
                call_vt_slot0(r12);
                uint32_t dc = ld32(r12 + 0xC);
                st32(r12 + 0xC, dc - 1);
                if (dc - 1 == 0) {
                    rax = ld64(r12);
                    rax = ld64(rax + 8);
                    rcx = r12;
                    call_vt_slot1(r12);
                }
            }
        }
        rbx += rdi;
        st64(rbp + 0x2F38, rbx);
        st64(rbp + 0x2F40, rbx);
        r8 = ld64(rbp + 0x3240);
        rdi = rbx + r8;
        st64(rbp + 0x2F48, rdi);
        rcx = rbx;
        rdx = r14;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        st64(rbp + 0x2F40, rdi);
    }

    // 0x561f055..0x561f0f2
L_0x561F055:
    rax = rsi - r14;
    rax = static_cast<uintptr_t>(static_cast<int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABull;
    rax *= rcx;
    st8(rbp + 0x2F50, 1);
    st64(rbp + 0x2F58, rax);
    xmm0 = v4_load(r13 + 0x118);
    v4_store(rbp + 0x2F68, xmm0);
    xmm0 = v4_load(r13 + 0x128);
    v4_store(rbp + 0x2F78, xmm0);
    xmm0 = v4_load(r13 + 0x138);
    v4_store(rbp + 0x2F88, xmm0);
    xmm0 = v4_load(r13 + 0x148);
    v4_store(rbp + 0x2F98, xmm0);
    xmm0 = v4_load(r13 + 0x158);
    v4_store(rbp + 0x2FA8, xmm0);
    xmm0 = v4_load(r13 + 0x168);
    v4_store(rbp + 0x2FB8, xmm0);
    xmm0 = v4_load(r13 + 0x178);
    v4_store(rbp + 0x2FC8, xmm0);
    xmm0 = v4_load(r13 + 0x188);
    v4_store(rbp + 0x2FD8, xmm0);

    // 0x561f0f3..0x561f1a5
    rdx = ld64(rbp + 0x3210);
    rax = ld32(rdx + 0x10);
    rcx = rbp + 0x3108;
    st32(rcx - 0x110, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rdx);
    v4_store(rcx - 0x120, xmm0);
    xmm0 = v4_load(r13 + 0x1AC);
    v4_store(rbp + 0x2FFC, xmm0);
    xmm0 = v4_load(r13 + 0x1BC);
    v4_store(rbp + 0x300C, xmm0);
    xmm0 = v4_load(r13 + 0x1CC);
    v4_store(rbp + 0x301C, xmm0);
    xmm0 = v4_load(r13 + 0x1DC);
    v4_store(rbp + 0x302C, xmm0);
    xmm0 = v4_load(r13 + 0x1EC);
    v4_store(rbp + 0x303C, xmm0);
    xmm0 = v4_load(r13 + 0x1FC);
    v4_store(rbp + 0x304C, xmm0);
    xmm0 = v4_load(r13 + 0x20C);
    v4_store(rbp + 0x305C, xmm0);
    xmm0 = v4_load(r13 + 0x21C);
    v4_store(rbp + 0x306C, xmm0);
    rax = ld64(rbp + 0x3140);
    xmm0 = v4_load(rax);
    v4_store(rcx - 0x8C, xmm0);
    st8(rbp + 0x3104, 0);

    // 0x561f1a6..0x561f23d
    if (ld8(rbp + 0x2248) == 1) {
        rax = rbp + 0x2108;
        xmm0 = v4_load(rax + 0xC8);
        xmm1 = v4_load(rax + 0xD8);
        v4_store(rcx - 0x6C, xmm1);
        v4_store(rcx - 0x7C, xmm0);
        st8(rbp + 0x30C0, 0);
        if (ld8(rbp + 0x2204) == 1) {
            rax = ld8(rbp + 0x21F0);
            st8(rbp + 0x30AC, static_cast<uint8_t>(rax));
            xmm0 = v4_load(rbp + 0x21F4);
            v4_store(rbp + 0x30B0, xmm0);
            st8(rbp + 0x30C0, 1);
        }
        rax = rbp + 0x2108;
        xmm0 = v4_load(rax + 0x100);
        xmm1 = v4_load(rax + 0x110);
        xmm2 = v4_load(rax + 0x120);
        xmm3 = v4_load(rax + 0x12E);
        v4_store(rcx - 0x16, xmm3);
        v4_store(rcx - 0x24, xmm2);
        v4_store(rcx - 0x34, xmm1);
        v4_store(rcx - 0x44, xmm0);
        st8(rbp + 0x3104, 1);
    }

    // 0x561f23e..0x561f292
L_0x561F23E:
    rax = ld64(rbp + 0x2F58);
    rax += ld64(rbp + 0x3220);
    st64(rbp + 0x2F60, rax);
    v4_store(rcx + 0x10, xmm15);
    v4_store(rcx, xmm15);
    st64(rbp + 0x3128, 0xF);
    st64(rbp + 0x3130, 0);
    rbx = ld64(rbp + 0x23D8);
    r9 = rbp + 0x23C8;
    if (ld64(rbp + 0x23E0) >= 0x10) {
        r9 = ld64(rbp + 0x23C8);
    }
    if (rbx > 0xF) {
        rcx = rbp + 0x3110;
        rdx = rbx;
        boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    } else {
        st64(rbp + 0x3120, rbx);
        rcx = rbp + 0x3110;
        rdx = r9;
        r8 = rbx;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
        st8(rbp + rbx + 0x3110, 0);
    }
    rax = ld64(rbp + 0x23C0);
    st64(rbp + 0x3108, rax);

    // 0x561f2df..0x561f334
    r13 = ld64(rbp + 0x2ED0);
    rbx = rbp + 0x2EC0;
    if (ld64(rbp + 0x2ED8) >= 0x10) {
        rbx = ld64(rbp + 0x2EC0);
    }
    v4_store(rbp + 0x3180, xmm15);
    st64(rbp + 0x3190, 0);
    st64(rbp + 0x3198, 0xF);
    if (r13 == 0) goto L_0x563E718;
    v4_store(rbp + 0x2440, xmm15);
    if (static_cast<int64_t>(r13) < 0) goto L_0x563EAC0;
    rdi = rsi;
    rsi = r14;
    r14 = r15;
    r15 = 0xF;
    r12 = rbp + 0x2440;

    // 0x561f34b..0x561f3cd
    if (r13 >= 0x10) {
        rdx = r13;
        rdx |= 0xF;
        if (rdx >= 0x17) {
            r15 = rdx;
        } else {
            r15 = 0x16;
        }
        if (rdx < 0xFFF) {
            rax = alloc_via_object(0x1233E1A8, r15 + 1);
            r12 = rax;
            if (rax == 0) goto L_0x56201DB;
            goto L_0x561F3C7;
        } else {
            rax = alloc_via_object(0x1233E1A8, r15 + 0x28);
            r12 = rax;
            if (rax == 0) goto L_0x56201CC;
            goto L_0x561F394;
        }
    }

    // 0x561f3ce..0x561f3ef
L_0x561F3CE:
    st64(rbp + 0x2450, r13);
    st64(rbp + 0x2458, r15);
    rcx = r12;
    rdx = rbx;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    st8(r12 + r13, 0);
    rax = ld64(rbp + 0x3198);

    // 0x561f3fa..0x561f443
    r13 = ld64(rbp + 0x31F0);
    r15 = r14;
    r14 = rsi;
    rsi = rdi;
    if (release_block(rbp + 0x3198, rbp + 0x3180)) goto L_0x563E938;

    // 0x561f444..0x561f4c7
    xmm0 = v4_load(rbp + 0x2440);
    xmm1 = v4_load(rbp + 0x2450);
    v4_store(rbp + 0x2BD0, xmm1);
    v4_store(rbp + 0x2BC0, xmm0);
    v4_store(rbp + 0x2C00, xmm0);
    v4_store(rbp + 0x2C10, xmm1);
    st64(rbp + 0x2BD0, 0);
    st64(rbp + 0x2BD8, 0xF);
    st8(rbp + 0x2BC0, 0);
    xmm0 = v4_load(rbp + 0x2EF0);
    v4_store(rbp + 0x2C20, xmm0);
    rax = ld64(rbp + 0x2F00);
    st64(rbp + 0x2C30, rax);
    rax = rbp + 0x2EF8;
    v4_store(rax, xmm15);
    rax = rbp + 0x2C10;
    v4_store(rax + 0x28, xmm15);
    st64(rax + 0x38, 0);

    // 0x561f4c8..0x561f52c
    rax = ld8(rbp + 0x2F20);
    rcx = ld8(rbp + 0x2F50);
    st8(rbp + 0x2C50, static_cast<uint8_t>(rax));
    st8(rbp + 0x2C80, 0);
    if (rcx == 1) {
        rax = ld64(rbp + 0x2F48);
        st64(rbp + 0x2F48, 0);
        xmm0 = v4_load(rbp + 0x2F28);
        xmm1 = v4_load(rbp + 0x2F38);
        v4_store(rbp + 0x2C58, xmm0);
        v4_store(rbp + 0x2F38, xmm15);
        v4_store(rbp + 0x2C68, xmm1);
        st64(rbp + 0x2C78, rax);
        st8(rbp + 0x2C80, 1);
    }

    // 0x561f52d..0x561f6ea
L_0x561F52D:
    rcx = rbp + 0x3108;
    xmm0 = v4_load(rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    v4_store(rdx + 0x78, xmm0);
    xmm0 = v4_load(rbp + 0x2F68);
    xmm1 = v4_load(rbp + 0x2F78);
    xmm2 = v4_load(rbp + 0x2F88);
    xmm3 = v4_load(rbp + 0x2F98);
    v4_store(rbp + 0x2C98, xmm0);
    v4_store(rbp + 0x2CA8, xmm1);
    v4_store(rbp + 0x2CB8, xmm2);
    v4_store(rbp + 0x2CC8, xmm3);
    xmm0 = v4_load(rbp + 0x2FA8);
    v4_store(rbp + 0x2CD8, xmm0);
    xmm0 = v4_load(rbp + 0x2FB8);
    v4_store(rbp + 0x2CE8, xmm0);
    xmm0 = v4_load(rbp + 0x2FC8);
    v4_store(rbp + 0x2CF8, xmm0);
    xmm0 = v4_load(rbp + 0x2FD8);
    v4_store(rbp + 0x2D08, xmm0);
    rax = ld32(rcx - 0x110);
    st32(rdx + 0x118, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rcx - 0x120);
    v4_store(rdx + 0x108, xmm0);
    xmm0 = v4_load(rbp + 0x2FFC);
    xmm1 = v4_load(rbp + 0x300C);
    v4_store(rbp + 0x2D2C, xmm0);
    v4_store(rbp + 0x2D3C, xmm1);
    xmm0 = v4_load(rbp + 0x301C);
    v4_store(rbp + 0x2D4C, xmm0);
    xmm0 = v4_load(rbp + 0x302C);
    v4_store(rbp + 0x2D5C, xmm0);
    xmm0 = v4_load(rbp + 0x303C);
    v4_store(rbp + 0x2D6C, xmm0);
    xmm0 = v4_load(rbp + 0x304C);
    v4_store(rbp + 0x2D7C, xmm0);
    xmm0 = v4_load(rbp + 0x305C);
    v4_store(rbp + 0x2D8C, xmm0);
    xmm0 = v4_load(rbp + 0x306C);
    v4_store(rbp + 0x2D9C, xmm0);
    xmm0 = v4_load(rcx - 0x8C);
    v4_store(rdx + 0x19C, xmm0);
    st8(rbp + 0x2E34, 0);
    if (ld8(rbp + 0x3104) == 1) {
        rax = rbp + 0x3108;
        xmm0 = v4_load(rax - 0x7C);
        xmm1 = v4_load(rax - 0x6C);
        v4_store(rdx + 0x1BC, xmm1);
        v4_store(rdx + 0x1AC, xmm0);
        st8(rbp + 0x2DF0, 0);
        if (ld8(rbp + 0x30C0) == 1) {
            rax = ld8(rbp + 0x30AC);
            st8(rbp + 0x2DDC, static_cast<uint8_t>(rax));
            xmm0 = v4_load(rbp + 0x30B0);
            v4_store(rbp + 0x2DE0, xmm0);
            st8(rbp + 0x2DF0, 1);
        }
        // 0x561f6b1..0x561f6ea
        rax = rbp + 0x3108;
        xmm0 = v4_load(rax - 0x44);
        xmm1 = v4_load(rax - 0x34);
        xmm2 = v4_load(rax - 0x24);
        xmm3 = v4_load(rax - 0x16);
        v4_store(rdx + 0x212, xmm3);
        v4_store(rdx + 0x204, xmm2);
        v4_store(rdx + 0x1F4, xmm1);
        v4_store(rdx + 0x1E4, xmm0);
        st8(rbp + 0x2E34, 1);
    }

    // 0x561f6eb..0x561f76e
L_0x561F6EB:
    st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    xmm0 = v4_load(rax);
    xmm1 = v4_load(rax + 0x10);
    v4_store(rdx + 0x240, xmm1);
    v4_store(rdx + 0x230, xmm0);
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    rax = 0xF25BAC0;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x31C0;
    rdx = rbp + 0x2EC0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x561f76f..0x561f7cb
    rax = ld64(rbp + 0x31C0);
    rdx = ld64(rbp + 0x31C8);
    rcx = ld64(rbp + 0x31E0);
    st64(rbp + 0x31E0, 0xF);
    st8(rbp + 0x31C8, 0);
    st64(rbp + 0x31A8, 0);
    st64(rbp + 0x3188, rdx);
    st64(rbp + 0x3180, rax);
    st64(rbp + 0x3198, 0);
    st64(rbp + 0x31A0, 0xF);
    st8(rbp + 0x3188, 0);

    // 0x561f7cc..0x561f8c0
    r8 = ld64(rbp + 0x2610);
    r9 = rbp + 0x24E8;
    st64(r9 - 0x58, r8);
    xmm0 = v4_load(rbp + 0x25F0);
    xmm1 = v4_load(rbp + 0x2600);
    v4_store(r9 - 0x68, xmm1);
    v4_store(r9 - 0x78, xmm0);
    st8(rbp + 0x2498, 1);
    xmm0 = v4_load(rbp + 0x2290);
    xmm1 = v4_load(rbp + 0x22A0);
    xmm2 = v4_load(rbp + 0x22B0);
    v4_store(r9 - 0x28, xmm2);
    v4_store(r9 - 0x38, xmm1);
    v4_store(r9 - 0x48, xmm0);
    xmm0 = v4_load(rbp + 0x20D0);
    xmm1 = v4_load(rbp + 0x20E0);
    xmm2 = v4_load(rbp + 0x20F0);
    v4_store(r9 + 8, xmm2);
    v4_store(r9 - 8, xmm1);
    v4_store(r9 - 0x18, xmm0);
    xmm0 = v4_load(rbp + 0x2080);
    xmm1 = v4_load(rbp + 0x2090);
    xmm2 = v4_load(rbp + 0x20A0);
    v4_store(r9 + 0x38, xmm2);
    v4_store(r9 + 0x28, xmm1);
    v4_store(r9 + 0x18, xmm0);
    r10 = rbp + 0x1F28;
    r8 = ld64(r10 + 0x10);
    st64(r9 + 0x58, r8);
    xmm0 = v4_load(r10);
    v4_store(r9 + 0x48, xmm0);
    r8 = ld64(rbp + 0x1F20);
    st64(r9 + 0x70, r8);
    xmm0 = v4_load(rbp + 0x1F10);
    v4_store(r9 + 0x60, xmm0);
    xmm0 = v4_load(rbp + 0x2770);
    v4_store(r9 + 0x78, xmm0);
    r8 = ld64(rbp + 0x2630);
    st64(r9 + 0x98, r8);
    xmm0 = v4_load(rbp + 0x2620);
    v4_store(r9 + 0x88, xmm0);

    // 0x561f8c1..0x561f907
    st64(rbp + 0x2468, 0);
    st64(rbp + 0x2448, rdx);
    xmm0 = v4_load(rbp + 0x31D0);
    rdx = ld64(rbp + 0x31D0);
    st64(rbp + 0x31D8, 0);
    st64(rbp + 0x3190, rdx);
    v4_store(rbp + 0x2450, xmm0);
    st64(rbp + 0x2460, rcx);
    st64(rbp + 0x2440, rax);

    // 0x561f908..0x561f968
    xmm0 = v4_load(rbp + 0x2C00);
    xmm1 = v4_load(rbp + 0x2C10);
    v4_store(rbp + 0x27A0, xmm0);
    v4_store(rbp + 0x27B0, xmm1);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    xmm0 = v4_load(rbp + 0x2C20);
    v4_store(rbp + 0x27C0, xmm0);
    rax = ld64(rbp + 0x2C30);
    st64(rbp + 0x27D0, rax);
    rax = rbp + 0x2C28;
    v4_store(rax, xmm15);

    // 0x561f969..0x561f9e8
    rax = rbp + 0x2888;
    v4_store(rax - 0xB0, xmm15);
    st64(rax - 0xA0, 0);
    rax = ld8(rbp + 0x2C50);
    rcx = ld8(rbp + 0x2C80);
    st8(rbp + 0x27F0, static_cast<uint8_t>(rax));
    st8(rbp + 0x2820, 0);
    if (rcx == 1) {
        rax = ld64(rbp + 0x2C78);
        st64(rbp + 0x2C78, 0);
        xmm0 = v4_load(rbp + 0x2C58);
        xmm1 = v4_load(rbp + 0x2C68);
        v4_store(rbp + 0x27F8, xmm0);
        v4_store(rbp + 0x2C68, xmm15);
        v4_store(rbp + 0x2808, xmm1);
        st64(rbp + 0x2818, rax);
        st8(rbp + 0x2820, 1);
    }

    // 0x561f9e9..0x561fb62
L_0x561F9E9:
    rdx = rbp + 0x2C10;
    xmm0 = v4_load(rdx + 0x78);
    rcx = rbp + 0x2888;
    v4_store(rcx - 0x60, xmm0);
    xmm0 = v4_load(rbp + 0x2C98);
    xmm1 = v4_load(rbp + 0x2CA8);
    xmm2 = v4_load(rbp + 0x2CB8);
    xmm3 = v4_load(rbp + 0x2CC8);
    v4_store(rbp + 0x2838, xmm0);
    v4_store(rbp + 0x2848, xmm1);
    v4_store(rbp + 0x2858, xmm2);
    v4_store(rbp + 0x2868, xmm3);
    xmm0 = v4_load(rbp + 0x2CD8);
    v4_store(rbp + 0x2878, xmm0);
    xmm0 = v4_load(rbp + 0x2CE8);
    v4_store(rbp + 0x2888, xmm0);
    xmm0 = v4_load(rbp + 0x2CF8);
    v4_store(rbp + 0x2898, xmm0);
    xmm0 = v4_load(rbp + 0x2D08);
    v4_store(rbp + 0x28A8, xmm0);
    rax = ld32(rdx + 0x118);
    st32(rcx + 0x40, static_cast<uint32_t>(rax));
    xmm0 = v4_load(rdx + 0x108);
    v4_store(rcx + 0x30, xmm0);
    xmm0 = v4_load(rbp + 0x2D2C);
    xmm1 = v4_load(rbp + 0x2D3C);
    v4_store(rbp + 0x28CC, xmm0);
    v4_store(rbp + 0x28DC, xmm1);
    xmm0 = v4_load(rbp + 0x2D4C);
    v4_store(rbp + 0x28EC, xmm0);
    xmm0 = v4_load(rbp + 0x2D5C);
    v4_store(rbp + 0x28FC, xmm0);
    xmm0 = v4_load(rbp + 0x2D6C);
    v4_store(rbp + 0x290C, xmm0);
    xmm0 = v4_load(rbp + 0x2D7C);
    v4_store(rbp + 0x291C, xmm0);
    xmm0 = v4_load(rbp + 0x2D8C);
    v4_store(rbp + 0x292C, xmm0);
    xmm0 = v4_load(rbp + 0x2D9C);
    v4_store(rbp + 0x293C, xmm0);
    xmm0 = v4_load(rdx + 0x19C);
    v4_store(rcx + 0xC4, xmm0);
    st8(rbp + 0x29D4, 0);
    if (ld8(rbp + 0x2E34) == 1) {
        xmm0 = v4_load(rdx + 0x1AC);
        xmm1 = v4_load(rdx + 0x1BC);
        v4_store(rcx + 0xE4, xmm1);
        v4_store(rcx + 0xD4, xmm0);
        st8(rbp + 0x2990, 0);
        if (ld8(rbp + 0x2DF0) == 1) {
            rax = ld8(rbp + 0x2DDC);
            st8(rbp + 0x297C, static_cast<uint8_t>(rax));
            xmm0 = v4_load(rbp + 0x2DE0);
            v4_store(rbp + 0x2980, xmm0);
            st8(rbp + 0x2990, 1);
        }
        // 0x561fb63..0x561fba1
        xmm0 = v4_load(rdx + 0x1E4);
        xmm1 = v4_load(rdx + 0x1F4);
        xmm2 = v4_load(rdx + 0x204);
        xmm3 = v4_load(rdx + 0x212);
        v4_store(rcx + 0x13A, xmm3);
        v4_store(rcx + 0x12C, xmm2);
        v4_store(rcx + 0x11C, xmm1);
        v4_store(rcx + 0x10C, xmm0);
        st8(rbp + 0x29D4, 1);
    }

    // 0x561fba2..0x561fc1f
L_0x561FBA2:
    st64(rbp + 0x2A00, 0);
    xmm0 = v4_load(rdx + 0x230);
    xmm1 = v4_load(rdx + 0x240);
    v4_store(rcx + 0x168, xmm1);
    v4_store(rcx + 0x158, xmm0);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        if (rcx == rax) {
            rax = call_vt8(rcx, rbp + 0x2A08);
            st64(rbp + 0x2A40, rax);
            rcx = ld64(rbp + 0x2EA0);
            if (rcx != 0) {
                rax = rbp + 0x2E68;
                dl = (rcx != rax) ? 1 : 0;
                call_vt20_bool(rcx, dl);
            }
        } else {
            st64(rbp + 0x2A40, rcx);
        }
    }
    st64(rbp + 0x2EA0, 0);

    // 0x561fc6c..0x561fd98
L_0x561FC6C:
    st64(rbp + 0x2A70, 0);
    rdx = rbp + 0x24E8;
    xmm0 = v4_load(rdx - 0xA0);
    xmm1 = v4_load(rdx - 0x90);
    rax = rbp + 0x2A50;
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    st64(rbp + 0x2458, 0);
    st64(rbp + 0x2460, 0xF);
    st8(rbp + 0x2448, 0);
    rax = ld64(rbp + 0x2440);
    st64(rbp + 0x2A48, rax);
    xmm0 = v4_load(rdx - 0x78);
    xmm1 = v4_load(rdx - 0x68);
    xmm2 = v4_load(rdx - 0x58);
    rax = rbp + 0x2A78;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rdx - 0x48);
    xmm1 = v4_load(rdx - 0x38);
    xmm2 = v4_load(rdx - 0x28);
    rax = rbp + 0x2AA8;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rdx - 0x18);
    xmm1 = v4_load(rdx - 8);
    xmm2 = v4_load(rdx + 8);
    rax = rbp + 0x2AD8;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    xmm0 = v4_load(rdx + 0x18);
    xmm1 = v4_load(rdx + 0x28);
    xmm2 = v4_load(rdx + 0x38);
    rax = rbp + 0x2B08;
    v4_store(rax + 0x20, xmm2);
    v4_store(rax + 0x10, xmm1);
    v4_store(rax, xmm0);
    rax = ld64(rdx + 0x58);
    rcx = rbp + 0x2888;
    st64(rcx + 0x2C0, rax);
    xmm0 = v4_load(rdx + 0x48);
    v4_store(rcx + 0x2B0, xmm0);
    rax = ld64(rdx + 0x70);
    st64(rcx + 0x2D8, rax);
    xmm0 = v4_load(rdx + 0x60);
    v4_store(rcx + 0x2C8, xmm0);
    xmm0 = v4_load(rdx + 0x78);
    v4_store(rcx + 0x2E0, xmm0);
    rax = ld64(rdx + 0x98);
    st64(rcx + 0x300, rax);
    xmm0 = v4_load(rdx + 0x88);
    v4_store(rcx + 0x2F0, xmm0);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    sub_5693680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x561fdad..0x562019d
    if (release_block(rbp + 0x2A68, rbp + 0x2A50)) goto L_0x563E938;
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);
    rcx = ld64(rbp + 0x2A40);
    if (rcx != 0) {
        rax = rbp + 0x2A08;
        dl = (rcx != rax) ? 1 : 0;
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2A40, 0);
    }
    if (release_block(rbp + 0x29F8, rbp + 0x29E0)) goto L_0x563E938;
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);
    if (ld8(rbp + 0x2820) == 1 && ld64(rbp + 0x2808) != 0) {
        rax = rbp + 0x2808;
        v4_store(rax, xmm15);
        st64(rax + 0x10, 0);
    }
    rcx = rbp + 0x27C0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    if (release_block(rbp + 0x27B8, rbp + 0x27A0)) goto L_0x563E938;
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    if (release_block(rbp + 0x31A0, rbp + 0x3188)) goto L_0x563E938;
    if (release_block(rbp + 0x31E0, rbp + 0x31C8)) goto L_0x563E938;
    rcx = ld64(rbp + 0x2EA0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        dl = (rcx != rax) ? 1 : 0;
        call_vt20_bool(rcx, dl);
        st64(rbp + 0x2EA0, 0);
    }
    if (release_block(rbp + 0x2E58, rbp + 0x2E40)) goto L_0x563E938;
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    if (ld8(rbp + 0x2C80) == 1 && ld64(rbp + 0x2C68) != 0) {
        rax = rbp + 0x2C10;
        v4_store(rax + 0x58, xmm15);
        st64(rax + 0x68, 0);
    }
    rcx = rbp + 0x2C20;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    if (release_block(rbp + 0x2C18, rbp + 0x2C00)) goto L_0x563E938;
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    if (release_block(rbp + 0x2BD8, rbp + 0x2BC0)) goto L_0x563E938;
    if (release_block(rbp + 0x3128, rbp + 0x3110)) goto L_0x563E938;
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);

    // 0x5620191..0x56201cb
    if (ld8(rbp + 0x2F50) != 1) goto L_0x561EE80;
    if (ld64(rbp + 0x2F38) == 0) goto L_0x561EE80;
    rax = rbp + 0x3108;
    v4_store(rax - 0x1D0, xmm15);
    st64(rax - 0x1C0, 0);
    goto L_0x561EE80;

    // 0x56201cc..0x56201ec (allocation fallbacks reached from 0x561f38e / 0x561f3c1)
L_0x56201CC:
    rcx = r15 + 0x28;
    rax = reinterpret_cast<uintptr_t (*)(uintptr_t)>(&boundary::sub_9bc830)(rcx);
    goto L_0x561F394;

L_0x561F394:
    rax = r12;
    r12 += 0x27;
    r12 &= 0xFFFFFFFFFFFFFFE0ull;
    st64(r12 - 8, rax);

L_0x561F3C7:
    st64(rbp + 0x2440, r12);
    goto L_0x561F3CE;

L_0x56201DB:
    rcx = r15 + 1;
    rax = reinterpret_cast<uintptr_t (*)(uintptr_t)>(&boundary::sub_9bc830)(rcx);
    r12 = 0;
    goto L_0x561F3C7;

    // 0x56201ed..0x562024e (loop-exit path)
L_0x56201ED:
    rax = ld64(rbp + 0x23E0);
    if (rax >= 0x10) {
        if (release_block(rbp + 0x23E0, rbp + 0x23C8)) goto L_0x563E938;
        r13 += 0x290;
        if (r13 != ld64(rbp + 0x25C0)) goto L_0x561E8A0;
        goto L_0x561BAE8;
    }
    goto L_0x561E88C;

    // 0x562024f..0x562027d (alternate exit)
L_0x562024F:
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x561E88C;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);
    goto L_0x561E88C;

    // 0x562027e..0x56202d7 (outer list loop)
L_0x562027E:
    r15 += 0x290;
    if (r15 == ld64(rbp + 0x3140)) goto L_0x561BC21;
    rsi = r15 + 0x240;
    rdi = ld64(rbp + 0x21B0);
    rax = 0xF25BAF0;
    st64(rbp + 0x2650, rax);
    st64(rbp + 0x2658, rsi);
    rax = rbp + 0x2650;
    st64(rbp + 0x2688, rax);
    rbx = ld64(rdi + 0xA10);
    rdi += 0xA10;
    if (rbx != rdi) goto L_0x56202E4;
    goto L_0x562027E;

L_0x56202D8:
    rbx = ld64(rbx);
    if (rbx == rdi) goto L_0x56219CA;

    // 0x56202e4..0x5620330
L_0x56202E4:
    r14 = ld64(rbx + 0x10);
    r12 = ld64(rbx + 0x18);
    if (r14 == r12) goto L_0x56202D8;
    r13 = rbx + 0x28;
    goto L_0x562030C;

L_0x5620300:
    r14 += 0xC8;
    if (r14 == r12) goto L_0x56202D8;

L_0x562030C:
    rax = ld64(r14);
    rax = ~rax;
    rcx = 0x40000000000020ull;
    if ((rax & rcx) != 0) goto L_0x5620300;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562037A;
    st64(rbp + 0x27A0, r14);
    st64(rbp + 0x27A8, r13);
    rax = ld64(rcx);
    rax = ld64(rax + 0x10);
    rdx = rbp + 0x27A0;
    if (call_vt10_bool(rcx, rdx) == 0) goto L_0x5620300;
    rcx = ld64(rbp + 0x2688);
    if (rcx == 0) goto L_0x562037A;
    rax = ld64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    call_vt20_bool(rcx, dl);

    // 0x5620374..0x5620379 (chunk end; falls through to the next chunk)
L_0x562037A:
    (void)dl;

    // Out-of-chunk continuations: registers are written back before leaving.
L_0x561EB8F:
L_0x563F12A:
L_0x563EADE:
L_0x563E718:
L_0x563EAC0:
L_0x563E938:
L_0x561E88C:
L_0x561E8A0:
L_0x561BAE8:
L_0x561BC21:
L_0x56219CA:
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
// Verbatim call sites in chunk 31 (address, instruction text).
0x561ec87  call 0xA78940
0x561ecc3  call qword ptr [0xF99FFA0]
0x561ece3  call qword ptr [0xF99FFA0]
0x561ed15  call 0xEEC6DE0
0x561ed7b  call 0x5689800
0x561edae  call 0xA78940
0x561ede3  call qword ptr [0xF99FFA0]
0x561edfc  call qword ptr [0xF99FFA0]
0x561ee12  call 0xEEC6DE0
0x561ee2d  call 0x76A8A0
0x561ee96  call 0x655CEA0
0x561efbe  call 0xA78940
0x561eff3  call qword ptr [0xF99FFA0]
0x561f00c  call qword ptr [0xF99FFA0]
0x561f049  call 0xEEC6DE0
0x561f2a3  call 0x9D6D0
0x561f2c4  call 0xEEC6DE0
0x561f381  call qword ptr [0xF99FFA0]
0x561f3b4  call qword ptr [0xF99FFA0]
0x561f3e5  call 0xEEC6EC0
0x561f43f  call 0xE935700
0x561f769  call 0x76A8A0
0x561fc2e  call qword ptr [0xF99FFA0]
0x561fc5b  call qword ptr [0xF99FFA0]
0x561fda7  call 0x5693680
0x561fded  call 0xE935700
0x561fe2f  call qword ptr [0xF99FFA0]
0x561fe80  call 0xE935700
0x561fed0  call 0x655CEA0
0x561ff15  call 0xE935700
0x561ff77  call 0xE935700
0x561ffbc  call 0xE935700
0x561ffe1  call qword ptr [0xF99FFA0]
0x5620032  call 0xE935700
0x5620083  call 0x655CEA0
0x56200c8  call 0xE935700
0x562012a  call 0xE935700
0x562016f  call 0xE935700
0x56201d0  call 0x9BC830
0x56201df  call 0x9BC830
0x5620231  call 0xE935700
0x5620273  call qword ptr [0xF99FFA0]
0x5620349  call qword ptr [0xF99FFA0]
0x5620374  call qword ptr [0xF99FFA0]
#endif
