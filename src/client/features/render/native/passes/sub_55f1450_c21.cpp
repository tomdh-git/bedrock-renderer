// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x56104a3..0x5611c7f

#include "client/features/render/native/passes/sub_55f1450_c21.h"

#include <cstring>
#include <intrin.h>

namespace native {
namespace passes {
namespace {

inline uint64_t ld64(uintptr_t p) {
    uint64_t v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), sizeof(v));
    return v;
}
inline uint32_t ld32(uintptr_t p) {
    uint32_t v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), sizeof(v));
    return v;
}
inline uint16_t ld16u(uintptr_t p) {
    uint16_t v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), sizeof(v));
    return v;
}
inline uint8_t ld8(uintptr_t p) {
    return *reinterpret_cast<const uint8_t*>(p);
}
inline float ld32f(uintptr_t p) {
    float v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), sizeof(v));
    return v;
}
inline void st64(uintptr_t p, uint64_t v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(v));
}
inline void st32(uintptr_t p, uint32_t v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(v));
}
inline void st16u(uintptr_t p, uint16_t v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(v));
}
inline void st8(uintptr_t p, uint8_t v) {
    *reinterpret_cast<uint8_t*>(p) = v;
}
inline void st32f(uintptr_t p, float v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(v));
}
inline void ld16(Xmm128& x, uintptr_t p) {
    std::memcpy(&x, reinterpret_cast<const void*>(p), sizeof(x));
}
inline void st16(uintptr_t p, const Xmm128& x) {
    std::memcpy(reinterpret_cast<void*>(p), &x, sizeof(x));
}
inline int32_t tls_stamp() {
    uintptr_t teb = __readgsqword(0x58);
    uintptr_t slot = ld64(teb + static_cast<uintptr_t>(ld32(imageBase() + 0x128767C8)) * 8);
    return static_cast<int32_t>(ld32(slot + 4));
}

} // namespace

static inline void sub_55f1450_chunk_c21(ChunkState_55f1450_c21& s) {
    uintptr_t& rbx = s.rbx;
    uintptr_t& rbp = s.rbp;
    uintptr_t& rdi = s.rdi;
    uintptr_t& rsi = s.rsi;
    uintptr_t& r12 = s.r12;
    uintptr_t& r13 = s.r13;
    uintptr_t& r14 = s.r14;
    uintptr_t& r15 = s.r15;
    uintptr_t& rax = s.rax;
    uintptr_t& rcx = s.rcx;
    uintptr_t& rdx = s.rdx;
    uintptr_t& r8 = s.r8;
    uintptr_t& r9 = s.r9;
    uintptr_t& r10 = s.r10;
    uintptr_t rsp = rbp - 0x80;

    Xmm128 x0{};
    Xmm128 x1{};
    Xmm128 x7{};
    Xmm128 x15 = s.xmm15;
    uintptr_t ret = 0;
    uint32_t eax = 0;
    uint8_t al = 0;
    uint8_t bl = static_cast<uint8_t>(rbx);
    float f0 = 0.0f;
    float f2 = 0.0f;
    float fr = 0.0f;
    uint32_t mask = 0;

    // 0x56104a3..0x5610583
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    ld16(x7, imageBase() + 0xF546BAA);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    st64(rbp + 0x2F08, 0xF);
    rax = rbp + 0x2EF8;
    rcx = 0x736B636172437473ull;
    st64(rax + 7, rcx);
    rcx = 0x7365546168706C41ull;
    st64(rax, rcx);
    st8(rbp + 0x2F07, 0);
    rax = 0x5ED619C4A7E5B04Eull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 0;
    r9 = rbp + 0x2EF0;
    sub_567e510(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x5610584..0x56105c4
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x56105C4;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x56105C4:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x56105c9..0x5610609
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610609;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610609:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x561060e..0x5610639
    st16(rbp + 0x2450, x15);
    st16(rbp + 0x2440, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x56350A3;

    // 0x561063a..0x561071b
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    st64(rbp + 0x2F08, 0xB);
    rax = rbp + 0x2EF8;
    rcx = 0x726170736E617254ull;
    st64(rax, rcx);
    st32(rax + 7, 0x746E6572);
    st8(rbp + 0x2F03, 0);
    rax = 0xAE2D576F32B04C19ull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 2;
    r9 = rbp + 0x2EF0;
    sub_567fd70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x561071c..0x561075c
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x561075C;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x561075C:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610761..0x56107a1
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x56107A1;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x56107A1:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x56107a6..0x56107cb
    st16(rbp + 0x2450, x15);
    st16(rbp + 0x2440, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x56350B3;

    // 0x56107d2..0x56108b3
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    st64(rbp + 0x2F08, 0xB);
    rax = rbp + 0x2EF8;
    rcx = 0x726170736E617254ull;
    st64(rax, rcx);
    st32(rax + 7, 0x746E6572);
    st8(rbp + 0x2F03, 0);
    rax = 0xAE2D576F32B04C19ull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 2;
    r9 = rbp + 0x2EF0;
    sub_56815d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x56108b4..0x56108f4
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x56108F4;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x56108F4:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x56108f9..0x5610939
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610939;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610939:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x561093e..0x5610969
    st16(rbp + 0x2450, x15);
    st16(rbp + 0x2440, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x56350C3;

    // 0x561096a..0x5610a40
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    st64(rbp + 0x2F08, 6);
    rax = rbp + 0x2EF8;
    st16u(rax + 4, 0x6575);
    st32(rax, 0x7161704F);
    st8(rbp + 0x2EFE, 0);
    rax = 0xE21EA5624A44618Cull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 0;
    r9 = rbp + 0x2EF0;
    sub_5682e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x5610a41..0x5610a81
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610A81;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610A81:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610a86..0x5610ac6
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610AC6;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610AC6:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610acb..0x5610af6
    st16(rbp + 0x2450, x15);
    st16(rbp + 0x2440, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x56350D3;

    // 0x5610af7..0x5610bd8
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    st64(rbp + 0x2F08, 0xB);
    rax = rbp + 0x2EF8;
    rcx = 0x726170736E617254ull;
    st64(rax, rcx);
    st32(rax + 7, 0x746E6572);
    st8(rbp + 0x2F03, 0);
    rax = 0xAE2D576F32B04C19ull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x2848;
    r8 = 2;
    r9 = rbp + 0x2EF0;
    sub_5684660(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x5610bd9..0x5610c19
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610C19;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610C19:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610c1e..0x5610c5e
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610C5E;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610C5E:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610c63..0x5610c8e
    st16(rbp + 0x2450, x15);
    st16(rbp + 0x2440, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x56350E3;

    // 0x5610c8f..0x5610d65
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    st64(rbp + 0x2F08, 6);
    rax = rbp + 0x2EF8;
    st16u(rax + 4, 0x6575);
    st32(rax, 0x7161704F);
    st8(rbp + 0x2EFE, 0);
    rax = 0xE21EA5624A44618Cull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = 0;
    r9 = rbp + 0x2EF0;
    sub_5685ea0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x5610d66..0x5610da6
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610DA6;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610DA6:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610dab..0x5610deb
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610DEB;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610DEB:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610df0..0x5610e1b
    st16(rbp + 0x2450, x15);
    st16(rbp + 0x2440, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x56350F3;

    // 0x5610e1c..0x5610ee6
    st64(rbp + 0x2440, rsi);
    st64(rbp + 0x2450, 0x11);
    st64(rbp + 0x2458, 0x1F);
    st16(rsi, x7);
    st16u(rsi + 0x10, 0x73);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    st64(rbp + 0x2F10, 0xF);
    st64(rbp + 0x2F18, 0);
    rdx = 0x12;
    rcx = rbp + 0x2EF8;
    r9 = imageBase() + 0xF60D9BC;
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), rdx,
                        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rax = 0xFB7D12FFA8AA3473ull;
    st64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2770;
    st64(rsp + 0x38, rax);
    rax = rbp + 0x2620;
    st64(rsp + 0x30, rax);
    rax = rbp + 0x2440;
    st64(rsp + 0x20, rax);
    st8(rsp + 0x28, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = 0;
    r9 = rbp + 0x2EF0;
    sub_56876f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rbp + 0x2440), 1,
                reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770));

    // 0x5610ee7..0x5610f27
    rax = ld64(rbp + 0x2F10);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2EF8);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610F27;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610F27:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610f2c..0x5610f6c
    rax = ld64(rbp + 0x2458);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2440);
        rdx = rax + 1;
        if (rdx < 0x1000) goto L_0x5610F6C;
        r8 = ld64(rcx - 8);
        rcx -= 8;
        rcx -= r8;
        if (rcx >= 0x20) goto L_0x563E938;
        rax += 0x28;
        rdx = rax;
        rcx = r8;
    L_0x5610F6C:
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x5610f71..0x5610f7b
    rsi = rbp + 0x27A0;
    rcx = rsi;
    sub_5669ae0(reinterpret_cast<void*>(rcx));
    // 0x5610f80..0x5611083
    st64(rbp + 0x27C0, ld64(rbp + 0x2020));
    ld16(x0, rbp + 0x2000);
    ld16(x1, rbp + 0x2010);
    st16(rbp + 0x27B0, x1);
    st16(rbp + 0x27A0, x0);
    st8(rbp + 0x27C8, 1);
    st16(rbp + 0xA70, s.xmm6);
    st16(rbp + 0xA80, s.xmm8);
    st16(rbp + 0xA90, s.xmm9);
    st16(rbp + 0xAA0, s.xmm10);
    st16(rbp + 0xAB0, s.xmm11);
    st16(rbp + 0xAC0, s.xmm12);
    st16(rbp + 0xAD0, s.xmm13);
    st16(rbp + 0xAE0, s.xmm14);
    st64(rbp + 0xAF0, r15);
    st64(rbp + 0xAF8, r15);
    rax = 0x3F80000000000001ull;
    st64(rbp + 0xB00, rax);
    rax = rbp + 0xB08;
    st16(rax, x15);
    st32(rbp + 0xB18, 0x3F800000u);
    st16(rax + 0x14, x15);
    st32(rbp + 0xB2C, 0x3F800000u);
    st16(rax + 0x28, x15);
    st64(rbp + 0xB40, ld64(imageBase() + 0xEFD3400));
    st16(rax + 0x40, x15);
    st32(rbp + 0xB58, 0x3F800000u);
    st16(rax + 0x54, x15);
    st32(rbp + 0xB6C, 0x3F800000u);
    st16(rax + 0x68, x15);
    st32(rbp + 0xB80, 0x3F800000u);
    ld16(x0, rbp + 0x1C00);
    st16(rax + 0x7C, x0);

    // 0x5611087..0x561116d
    st64(rsp + 0xA0, rbp + 0x1A08);
    st64(rsp + 0x98, rbp + 0x19B0);
    st64(rsp + 0x90, rsi);
    st64(rsp + 0x88, rbp + 0x2290);
    st64(rsp + 0x80, rbp + 0x20D0);
    st64(rsp + 0x78, rbp + 0x2080);
    st64(rsp + 0x70, rbp + 0x1F10);
    st64(rsp + 0x68, rbp + 0x2030);
    st64(rsp + 0x60, rbp + 0x2048);
    st64(rsp + 0x58, rbp + 0x2060);
    eax = ld32(rbp + 0x1FB0);
    st8(rsp + 0x50, static_cast<uint8_t>(eax));
    eax = ld8(rbp + 0x1D40);
    st8(rsp + 0x48, static_cast<uint8_t>(eax));
    st64(rsp + 0x38, rbp + 0x1E50);
    st64(rsp + 0x30, rbp + 0x2770);
    st64(rsp + 0x28, rbp + 0x2620);
    rax = ld64(rbp + 0x3238);
    st64(rsp + 0x20, rax);
    st8(rsp + 0x40, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x22F8;
    r8 = rbp + 0xA70;
    r9 = ld64(rbp + 0x3258);
    sub_bb81880(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(ld64(rbp + 0x3238)),
                 static_cast<uintptr_t>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770),
                 reinterpret_cast<void*>(rbp + 0x1E50), reinterpret_cast<void*>(static_cast<uintptr_t>(1)),
                 static_cast<uintptr_t>(ld8(rsp + 0x48)), static_cast<uintptr_t>(ld8(rsp + 0x50)),
                 reinterpret_cast<void*>(rbp + 0x2060), reinterpret_cast<void*>(rbp + 0x2048),
                 reinterpret_cast<void*>(rbp + 0x2030), reinterpret_cast<void*>(rbp + 0x1F10),
                 reinterpret_cast<void*>(rbp + 0x2080), reinterpret_cast<void*>(rbp + 0x20D0),
                 reinterpret_cast<void*>(rbp + 0x2290), reinterpret_cast<void*>(rbp + 0x27A0),
                 reinterpret_cast<void*>(rbp + 0x19B0), reinterpret_cast<void*>(rbp + 0x1A08));
    // 0x5611172..0x56111d8
    rcx = ld64(rbp + 0x3258);
    eax = ld8(rcx + 0xC88);
    al = static_cast<uint8_t>(al & static_cast<uint8_t>(rdi));
    if (al != 1) goto L_0x561121A;
    rax = imageBase() + 0x129C95E0;
    rdx = imageBase() + 0x129C95F8;
    if (ld8(rbp + 0x2EBF) != 0) rax = rdx;
    rsi = ld64(rax);
    rsi += ld64(rbp + 0x2368);
    rax = ld64(rcx + 0xD90);
    rdx = ld64(rcx + 0xE98);
    rcx = ld64(rbp + 0x22E8);
    rcx = ld64(rax + rcx);
    r8 = ld16u(rbp + 0x2784);
    r9 = ld16u(rbp + 0x2786);
    sub_bc7ee00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0x56111dd..0x561122b
    r8 = ld64(rbp + 0x3258);
    rax = ld64(r8 + 0xD90);
    rcx = ld64(rbp + 0x22E8);
    rcx = ld64(rax + rcx);
    st16(rbp + 0x2440, x15);
    rdx = ld64(rcx + 8);
    if (rdx == 0) {
        rdx = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rdx + 8));
        rdx = ld64(rcx + 8);
        rax = ld64(r8 + 0xD90);
    }
    rcx = ld64(rcx);
    st64(rbp + 0x2440, rcx);
    st64(rbp + 0x2448, rdx);
    st8(rbp + 0x2C10, 0);
    rcx = ld64(rbp + 0x22E8);
    rax = ld64(rax + rcx);
    r14 = ld8(rax + 0xC8);
    if (static_cast<uint8_t>(r14) != 1) goto L_0x5611293;
    st16(rbp + 0x2C00, x15);
    rcx = ld64(rax + 0x20);
    if (rcx == 0) {
        rcx = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        rcx = ld64(rax + 0x20);
    }
    rax = ld64(rax + 0x18);
    st64(rbp + 0x2C00, rax);
    st64(rbp + 0x2C08, rcx);
    st8(rbp + 0x2C10, 1);

L_0x561121A:
    // 0x561121a..0x5611224
    st32(rbp + 0x1FB0, 0);
    goto L_0x5611567;

L_0x5611293:
    // 0x5611293..0x561135b
    rdx = ld64(rbp + 0x3258);
    if (ld8(rdx + 0xC78) != 1) goto L_0x5611383;
    eax = ld32(rdx + 0xC7C);
    if (eax >= 0x10000) goto L_0x563F23E;
    st32f(rsp + 0x50, ld32f(rdx + 0xC80));
    rcx = ld64(imageBase() + 0x129C9628);
    st64(rbp + 0x27A0, rcx);
    rcx = ld64(rbp + 0x1E50);
    st64(rbp + 0x27A8, rcx);
    st8(rbp + 0x27B2, 0);
    rcx = ld64(rdx + 0xF0);
    rdx = ld64(rdx + 0xF8);
    r8 = ld64(rbp + 0x2780);
    st64(rbp + 0x2100, r8);
    r8 = ld64(rbp + 0x3238);
    r8 = ld64(r8 + 0x518);
    st16u(rsp + 0x48, static_cast<uint16_t>(eax));
    rax = rbp + 0x27A0;
    st64(rsp + 0x40, rax);
    st64(rsp + 0x38, rcx);
    st64(rsp + 0x30, rdx);
    rax = ld64(rbp + 0x2768);
    st64(rsp + 0x28, rax);
    rax = rbp + 0x2100;
    st64(rsp + 0x20, rax);
    rcx = rbp + 0x2EF0;
    rdx = ld64(rbp + 0x3260);
    r9 = ld64(rbp + 0x2260);
    sub_bc7f6e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rbp + 0x2100),
                 static_cast<uintptr_t>(ld64(rsp + 0x28)), reinterpret_cast<void*>(ld64(rsp + 0x30)),
                 reinterpret_cast<void*>(ld64(rsp + 0x38)), reinterpret_cast<void*>(rbp + 0x27A0),
                 static_cast<uintptr_t>(ld16u(rsp + 0x48)),
                 static_cast<uintptr_t>(ld32(rsp + 0x50)));

    // 0x5611360..0x5611394
    rdx = ld64(rbp + 0x2EF0);
    rax = rbp + 0x2EF8;
    ld16(x0, rax);
    st16(rbp + 0xF90, x0);
    eax = 1;
    st32(rbp + 0x1FB0, eax);
    goto L_0x5611394;

L_0x5611383:
    // 0x5611383..0x5611394
    st32(rbp + 0x1FB0, 0);
    rdx = ld64(rbp + 0x1AC8);

L_0x5611394:
    // 0x5611394..0x56113e0
    st8(rbp + 0x1880, 0);
    if (static_cast<uint8_t>(r14) == 0) goto L_0x56113E0;
    st16(rbp + 0x1870, x15);
    rax = ld64(rbp + 0x2C08);
    if (rax == 0) {
        rax = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = ld64(rbp + 0x2C08);
    }
    rcx = ld64(rbp + 0x2C00);
    st64(rbp + 0x1870, rcx);
    st64(rbp + 0x1878, rax);
    st8(rbp + 0x1880, 1);

L_0x56113E0:
    // 0x56113e0..0x56114e2
    st64(rbp + 0x1AC8, rdx);
    st64(rbp + 0xE20, rdx);
    ld16(x0, rbp + 0xF90);
    st16(rbp + 0xE28, x0);
    eax = ld32(rbp + 0x1FB0);
    st8(rbp + 0xE38, static_cast<uint8_t>(eax));
    rcx = ld64(rbp + 0x3258);
    rax = ld64(rcx + 0xF0);
    rcx = ld64(rcx + 0xF8);
    rdx = ld64(rbp + 0x3238);
    r8 = ld64(rdx + 0x518);
    st64(rsp + 0x50, rax);
    st64(rsp + 0x88, rbp + 0x2440);
    st64(rsp + 0x80, rbp + 0x1870);
    st64(rsp + 0x78, rbp + 0x1BE0);
    st64(rsp + 0x70, rbp + 0xE20);
    st64(rsp + 0x68, rbp + 0x1E50);
    st64(rsp + 0x60, rbp + 0x2030);
    st64(rsp + 0x58, rbp + 0x2048);
    st64(rsp + 0x48, rcx);
    rax = ld64(rbp + 0x2768);
    st64(rsp + 0x40, rax);
    st64(rsp + 0x38, rbp + 0x16D0);
    st64(rsp + 0x30, rbp + 0x1F70);
    st64(rsp + 0x28, rsi);
    rax = ld64(rbp + 0x2260);
    st64(rsp + 0x20, rax);
    rcx = rbp + 0x27A0;
    rdx = ld64(rbp + 0x3260);
    r9 = ld64(rbp + 0x1AB8);
    sub_bc82ad0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(ld64(rsp + 0x20)),
                 reinterpret_cast<void*>(ld64(rsp + 0x28)), reinterpret_cast<void*>(ld64(rsp + 0x30)),
                 reinterpret_cast<void*>(ld64(rsp + 0x38)), reinterpret_cast<void*>(ld64(rsp + 0x40)),
                 static_cast<uintptr_t>(ld64(rsp + 0x48)), static_cast<uintptr_t>(ld64(rsp + 0x50)),
                 reinterpret_cast<void*>(ld64(rsp + 0x58)), reinterpret_cast<void*>(ld64(rsp + 0x60)),
                 reinterpret_cast<void*>(ld64(rsp + 0x68)), reinterpret_cast<void*>(ld64(rsp + 0x70)),
                 reinterpret_cast<void*>(ld64(rsp + 0x78)), reinterpret_cast<void*>(ld64(rsp + 0x80)),
                 reinterpret_cast<void*>(ld64(rsp + 0x88)));
    // 0x56114e2..0x5611530
    st64(rbp + 0x1848, ld64(rbp + 0x27A8));
    if (ld8(rbp + 0x2C10) == 1) {
        rsi = ld64(rbp + 0x2C08);
        if (rsi != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                rax = ld64(rsi);
                rax = ld64(rax);
                rcx = rsi;
                ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
                rax = ret;
            }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                rax = ld64(rsi);
                rax = ld64(rax + 8);
                rcx = rsi;
                ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
                rax = ret;
            }
        }
    }

L_0x5611530:
    // 0x5611530..0x5611567
    rsi = ld64(rbp + 0x2448);
    if (rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            rax = ld64(rsi);
            rax = ld64(rax);
            rcx = rsi;
            ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            rax = ret;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            rax = ld64(rsi);
            rax = ld64(rax + 8);
            rcx = rsi;
            ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
            rax = ret;
        }
    }

L_0x5611567:
    // 0x5611567..0x561157f
    if (bl != 0) goto L_0x561157F;
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0x2DB) != 1) goto L_0x56119B8;

L_0x561157F:
    // 0x561157f..0x5611624
    rax = ld64(rbp + 0x22F8);
    st64(rbp + 0x27A0, rax);
    rax = rbp + 0x27A8;
    st16(rax, x15);
    rax = ld64(rbp + 0x2308);
    if (rax == 0) {
        rax = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = ld64(rbp + 0x2308);
    }
    rcx = ld64(rbp + 0x2300);
    st64(rbp + 0x27A8, rcx);
    st64(rbp + 0x27B0, rax);
    rax = rbp + 0x27B8;
    st16(rax, x15);
    st64(rax + 0x10, 0);
    st8(rbp + 0x27D0, 1);
    rsi = rbp + 0x27A0;
    rcx = rsi;
    rdx = imageBase() + 0x129C97C8;
    r8 = 0;
    sub_bc5dc40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = rsi;
    rdx = imageBase() + 0x129C97D8;
    r8 = 0;
    sub_bc5dc40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    rcx = rsi;
    rdx = imageBase() + 0x129C97E8;
    r8 = 0;
    sub_bc5dc40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x5611624..0x5611663
    st8(rbp + 0x2C28, 0);
    eax = ld32(imageBase() + 0x129C9D00);
    if (static_cast<int32_t>(eax) > tls_stamp()) goto L_0x563C552;
    rax = ld64(rbp + 0x3258);
    eax = ld8(rax + 0xC88);
    al = static_cast<uint8_t>(al & static_cast<uint8_t>(rdi));
    if (al != 1) goto L_0x56116D7;
    eax = ld32(imageBase() + 0x129C9D10);
    if (static_cast<int32_t>(eax) > tls_stamp()) goto L_0x563C881;
    rax = ld64(imageBase() + 0x129C9D08);
    st64(rbp + 0x2C00, rax);
    st16u(rbp + 0x2C08, 0);
    st32(rbp + 0x2C0C, 0);
    st8(rbp + 0x2C10, 0);
    rax = ld64(rbp + 0x1848);
    st64(rbp + 0x2C18, rax);
    st8(rbp + 0x2C22, 0);
    if (ld8(rbp + 0x2C28) != 0) goto L_0x56116D7;
    st8(rbp + 0x2C28, 1);

L_0x56116D7:
    // 0x56116d7..0x5611712
    rax = ld64(rbp + 0x3258);
    f0 = ld32f(rax + 0xC34);
    f2 = ld32f(imageBase() + 0xEEC8060);
    if ((static_cast<uint8_t>(rdi) & 1) == 0) f2 = 0.0f;
    mask = 0;
    if (ld8(rax + 0xC88) != 0) {
        uint32_t m2 = 0;
        std::memcpy(&m2, &f2, sizeof(m2));
        mask = (0.0f < f0) ? 0xFFFFFFFFu : 0u;
        mask &= m2;
    }
    std::memcpy(&fr, &mask, sizeof(fr));

L_0x5611712:
    // 0x5611712..0x5611776
    rax = ld64(imageBase() + 0x129C9CF8);
    st64(rbp + 0x2100, rax);
    st8(rbp + 0x2108, 0);
    st32f(rbp + 0x2EF0, fr);
    st32f(rbp + 0x2EF4, f0);
    st64(rbp + 0x2EF8, 0);
    st64(rbp + 0x2440, 1);
    rax = rbp + 0x2EF0;
    st64(rbp + 0x2448, rax);
    rcx = rbp + 0x27A0;
    rdx = rbp + 0x2100;
    r8 = rbp + 0x2440;
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0x5611776..0x5611832
    rax = ld64(rbp + 0x2020);
    st64(rbp + 0x2F10, rax);
    ld16(x0, rbp + 0x2000);
    ld16(x1, rbp + 0x2010);
    st16(rbp + 0x2F00, x1);
    st16(rbp + 0x2EF0, x0);
    st8(rbp + 0x2F18, 1);
    st16(rbp + 0xBA0, s.xmm6);
    st16(rbp + 0xBB0, s.xmm8);
    st16(rbp + 0xBC0, s.xmm9);
    st16(rbp + 0xBD0, s.xmm10);
    st16(rbp + 0xBE0, s.xmm11);
    st16(rbp + 0xBF0, s.xmm12);
    st16(rbp + 0xC00, s.xmm13);
    st16(rbp + 0xC10, s.xmm14);
    st64(rbp + 0xC20, r15);
    st64(rbp + 0xC28, r15);
    st64(rbp + 0xC30, 0x3F80000000000001ull);
    rax = rbp + 0xC38;
    st16(rax, x15);
    st32(rbp + 0xC48, 0x3F800000u);
    st16(rax + 0x14, x15);
    st32(rbp + 0xC5C, 0x3F800000u);
    st16(rax + 0x28, x15);
    st64(rbp + 0xC70, ld64(imageBase() + 0xEFD3400));
    st16(rax + 0x40, x15);
    st32(rbp + 0xC88, 0x3F800000u);
    st16(rax + 0x54, x15);
    st32(rbp + 0xC9C, 0x3F800000u);
    st16(rax + 0x68, x15);
    st32(rbp + 0xCB0, 0x3F800000u);
    ld16(x0, rbp + 0x1C00);
    st16(rax + 0x7C, x0);
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0x300) != 1) goto L_0x5611929;

    // 0x5611832..0x5611924
    rcx = rbp + 0x2EF0;
    st64(rsp + 0x68, rcx);
    rcx = rbp + 0x2C00;
    st64(rsp + 0x60, rcx);
    rcx = rbp + 0x2290;
    st64(rsp + 0x58, rcx);
    rcx = rbp + 0x2030;
    st64(rsp + 0x50, rcx);
    rcx = rbp + 0x2048;
    st64(rsp + 0x48, rcx);
    rcx = rbp + 0x2060;
    st64(rsp + 0x40, rcx);
    rcx = rbp + 0x2370;
    st64(rsp + 0x38, rcx);
    st64(rsp + 0x30, rax);
    rax = rbp + 0xBA0;
    st64(rsp + 0x28, rax);
    rsi = rbp + 0x27A0;
    st64(rsp + 0x20, rsi);
    rcx = ld64(rbp + 0x3260);
    rdx = ld64(rbp + 0x3238);
    r8 = rbp + 0x2620;
    r9 = rbp + 0x1E50;
    sub_bb8eb70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbp + 0x27A0),
                 reinterpret_cast<void*>(rbp + 0xBA0),
                 reinterpret_cast<void*>(ld64(rsp + 0x30)),
                 reinterpret_cast<void*>(rbp + 0x2370),
                 reinterpret_cast<void*>(rbp + 0x2060),
                 reinterpret_cast<void*>(rbp + 0x2048),
                 reinterpret_cast<void*>(rbp + 0x2030),
                 reinterpret_cast<void*>(rbp + 0x2290),
                 reinterpret_cast<void*>(rbp + 0x2C00),
                 reinterpret_cast<void*>(rbp + 0x2EF0));
    goto L_0x56119B0;

L_0x5611929:
    // 0x5611929..0x56119af
    rcx = rbp + 0x2EF0;
    st64(rsp + 0x60, rcx);
    rcx = rbp + 0x2C00;
    st64(rsp + 0x58, rcx);
    rcx = rbp + 0x2290;
    st64(rsp + 0x50, rcx);
    rcx = rbp + 0x2030;
    st64(rsp + 0x48, rcx);
    rcx = rbp + 0x2048;
    st64(rsp + 0x40, rcx);
    rcx = rbp + 0x2060;
    st64(rsp + 0x38, rcx);
    st64(rsp + 0x30, rax);
    rax = rbp + 0xBA0;
    st64(rsp + 0x28, rax);
    rsi = rbp + 0x27A0;
    st64(rsp + 0x20, rsi);
    rcx = ld64(rbp + 0x3260);
    rdx = ld64(rbp + 0x3238);
    r8 = rbp + 0x2620;
    r9 = rbp + 0x1E50;
    sub_bb8ccb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbp + 0x27A0),
                 reinterpret_cast<void*>(rbp + 0xBA0),
                 reinterpret_cast<void*>(ld64(rsp + 0x30)),
                 reinterpret_cast<void*>(rbp + 0x2060),
                 reinterpret_cast<void*>(rbp + 0x2048),
                 reinterpret_cast<void*>(rbp + 0x2030),
                 reinterpret_cast<void*>(rbp + 0x2290),
                 reinterpret_cast<void*>(rbp + 0x2C00),
                 reinterpret_cast<void*>(rbp + 0x2EF0));

L_0x56119B0:
    // 0x56119b0..0x56119b8
    rcx = rsi;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));

L_0x56119B8:
    // 0x56119b8..0x5611a1d
    rax = ld64(rbp + 0x3258);
    if (ld32(rax + 0x258) != 0xE) goto L_0x5611E20;
    st32(rbp + 0x244C, 0);
    st8(rbp + 0x2450, 0);
    st16u(rbp + 0x2448, 0);
    st64(rbp + 0x2454, 1);
    eax = ld16u(rbp + 0x2784);
    st32(rbp + 0x2440, eax);
    st32(rbp + 0x2444, 0x29);
    rcx = ld64(rbp + 0x3260);
    rdx = rcx;
    r8 = rbp + 0x2440;
    sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8));

    // 0x5611a1e..0x5611a4a
    rcx = ld64(imageBase() + 0x129C9628);
    st64(rbp + 0x16F8, rcx);
    st64(rbp + 0x1700, rax);
    st8(rbp + 0x170A, 0);
    if (ld8(rbp + 0x1710) == 0) st8(rbp + 0x1710, 1);

L_0x5611A4A:
    // 0x5611a4a..0x5611a94
    eax = ld32(imageBase() + 0x129C9D20);
    if (static_cast<int32_t>(eax) > tls_stamp()) goto L_0x563C76D;
    eax = ld32(imageBase() + 0x129C9D38);
    if (static_cast<int32_t>(eax) > tls_stamp()) goto L_0x563C7E4;

    // 0x5611a94..0x5611af6
    rax = ld64(rbp + 0x3258);
    r9 = ld64(rax + 0xF0);
    rcx = ld64(rax + 0xF8);
    st16(rbp + 0x27A0, x15);
    rax = imageBase() + 0xF539A84;
    st64(rbp + 0x2C00, rax);
    st64(rbp + 0x2C08, 0x10);
    rax = rbp + 0x27A0;
    st64(rsp + 0x28, rax);
    rax = rbp + 0x2C00;
    st64(rsp + 0x20, rax);
    rdx = rbp + 0x2100;
    r8 = imageBase() + 0x129C9D28;
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 reinterpret_cast<void*>(rbp + 0x2C00),
                 reinterpret_cast<void*>(rbp + 0x27A0));

    // 0x5611af7..0x5611c0a
    rax = ld64(imageBase() + 0x129C9D18);
    st64(rbp + 0x2C00, rax);
    eax = ld16u(imageBase() + 0x128C1A58);
    st16u(rbp + 0x2C08, static_cast<uint16_t>(eax));
    st32(rbp + 0x2C0C, 0);
    st8(rbp + 0x2C10, 0);
    rax = ld64(rbp + 0x1E50);
    st64(rbp + 0x2C18, rax);
    st8(rbp + 0x2C22, 0);
    rax = ld64(rbp + 0x3238);
    rdi = ld64(rax + 0x518);
    st16(rbp + 0x2F00, x15);
    st16(rbp + 0x2EF0, x15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x5635123;
    st64(rbp + 0x2EF0, rsi);
    st64(rbp + 0x2F00, 0x19);
    st64(rbp + 0x2F08, 0x1F);
    ld16(x0, imageBase() + 0xF51A885);
    st16(rsi + 9, x0);
    ld16(x0, imageBase() + 0xF51A87C);
    st16(rsi, x0);
    st8(rsi + 0x19, 0);
    st16(rbp + 0x27B0, x15);
    st16(rbp + 0x27A0, x15);
    st64(rbp + 0x27C0, 0xF);
    st64(rbp + 0x27C8, 0);
    st64(rbp + 0x27B8, 4);
    st32(rbp + 0x27A8, 0x74696C42);
    st8(rbp + 0x27AC, 0);
    st64(rbp + 0x27A0, 0x1114FF7E59AE421Cull);

    // 0x5611c0a..0x5611c74
    rax = ld64(rbp + 0x2100);
    st16(rbp + 0x26D0, x15);
    rcx = ld64(rax + 8);
    if (rcx == 0) goto L_0x5611C6A;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rsi = ld64(rbp + 0x26D8);
    ld16(x0, rax);
    st16(rbp + 0x26D0, x0);
    if (rsi == 0) goto L_0x5611C7F;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x5611C7F;
    rax = ld64(rsi);
    rax = ld64(rax);
    rcx = rsi;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x5611C7F;
    rax = ld64(rsi);
    rax = ld64(rax + 8);
    rcx = rsi;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    goto L_0x5611C7F;

L_0x5611C6A:
    // 0x5611c6a..0x5611c74
    rax = ld64(rax);
    st64(rbp + 0x26D0, rax);
    st64(rbp + 0x26D8, 0);

L_0x5611C7F:
    // 0x5611c7f belongs to chunk 23; the chunk-22 range ends at 0x5611c74.
    return;

    // Out-of-chunk terminators.
L_0x56350A3:
    return;
L_0x56350B3:
    return;
L_0x56350C3:
    return;
L_0x56350D3:
    return;
L_0x56350E3:
    return;
L_0x56350F3:
    return;
L_0x5635123:
    return;
L_0x563E938:
    return;
L_0x563F23E:
    return;
L_0x563C552:
    return;
L_0x563C881:
    return;
L_0x563C76D:
    return;
L_0x563C7E4:
    return;
L_0x5611E20:
    return;
L_0x56126A8:
    return;
L_0x5616C10:
    return;

#if 0
0x56104a3  mov [rbp+0x2440],rsi
0x561057e  call 0x567E510
0x56105c4  call 0xE935700
0x5610609  call 0xE935700
0x5610633  call qword ptr [0xF99FFA0]
0x5610716  call 0x567FD70
0x561075c  call 0xE935700
0x56107a1  call 0xE935700
0x56107cb  call qword ptr [0xF99FFA0]
0x56108ae  call 0x56815D0
0x56108f4  call 0xE935700
0x5610939  call 0xE935700
0x5610963  call qword ptr [0xF99FFA0]
0x5610a3b  call 0x5682E20
0x5610a81  call 0xE935700
0x5610ac6  call 0xE935700
0x5610af0  call qword ptr [0xF99FFA0]
0x5610bd3  call 0x5684660
0x5610c19  call 0xE935700
0x5610c5e  call 0xE935700
0x5610c88  call qword ptr [0xF99FFA0]
0x5610d60  call 0x5685EA0
0x5610da6  call 0xE935700
0x5610deb  call 0xE935700
0x5610e15  call qword ptr [0xF99FFA0]
0x5610e89  call 0x9D6D0
0x5610ee1  call 0x56876F0
0x5610f27  call 0xE935700
0x5610f6c  call 0xE935700
0x5610f7b  call 0x5669AE0
0x561116d  call 0xBB81880
0x56111d8  call 0xBC7EE00
0x561135b  call 0xBC7F6E0
0x56114dc  call 0xBC82AD0
0x5611514  call qword ptr [0xF99FFA0]
0x561152a  call qword ptr [0xF99FFA0]
0x561154b  call qword ptr [0xF99FFA0]
0x5611561  call qword ptr [0xF99FFA0]
0x56115f8  call 0xBC5DC40
0x561160b  call 0xBC5DC40
0x561161e  call 0xBC5DC40
0x5611770  call 0x567B570
0x561191e  call 0xBB8EB70
0x56119b3  call 0x655CEA0
0x56119aa  call 0xBB8CCB0
0x5611a18  call 0x5698290
0x5611af1  call 0x567C8B0
0x5611b6c  call qword ptr [0xF99FFA0]
0x5611c4c  call qword ptr [0xF99FFA0]
0x5611c62  call qword ptr [0xF99FFA0]
0x5611c74  mov qword ptr [rbp+0x26D8],0
#endif
}

} // namespace passes
} // namespace native
