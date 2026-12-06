// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x560ece5..0x56104a3

#include "client/features/render/native/passes/sub_55f1450_c20.h"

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
inline uint8_t ld8(uintptr_t p) {
    return *reinterpret_cast<const uint8_t*>(p);
}
inline void st64(uintptr_t p, uint64_t v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(v));
}
inline void st32(uintptr_t p, uint32_t v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, sizeof(v));
}
inline void st8(uintptr_t p, uint8_t v) {
    *reinterpret_cast<uint8_t*>(p) = v;
}
inline void ld16(Xmm128& x, uintptr_t p) {
    std::memcpy(&x, reinterpret_cast<const void*>(p), sizeof(x));
}
inline void st16(uintptr_t p, const Xmm128& x) {
    std::memcpy(reinterpret_cast<void*>(p), &x, sizeof(x));
}
inline void cp16(uintptr_t d, uintptr_t s) {
    Xmm128 t;
    ld16(t, s);
    st16(d, t);
}

} // namespace

static inline void sub_55f1450_chunk_c20(ChunkState_55f1450_c20& s) {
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
    Xmm128 x2{};
    Xmm128 x3{};
    uintptr_t ret = 0;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint8_t al = 0;
    uint8_t cl = 0;
    uint8_t dl = 0;

    // 0x560ece5..0x560ed01
    rbx = rsi;
    rsi = r14;
    r14 = r15;
    r15 = 0xF;
    r12 = rbp + 0x2440;
    if (r13 < 0x10) goto L_0x560ED7E;

    // 0x560ed01..0x560ed56
    rdx = r13;
    rdx |= 0xF;
    r15 = 0x16;
    if (rdx >= 0x17) r15 = rdx;
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    if (rdx < 0xFFF) goto L_0x560ED60;
    rdx = r15 + 0x28;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    r12 = ret;
    if (ret == 0) goto L_0x560FBEE;

L_0x560ED44:
    rax = r12;
    r12 += 0x27;
    r12 &= ~static_cast<uintptr_t>(0x1F);
    st64(r12 - 8, rax);
    goto L_0x560ED77;

    // 0x560ed56..0x560ed77
L_0x560ED60:
    rdx = r15 + 1;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    r12 = ret;
    if (ret == 0) goto L_0x560FBFD;

    // 0x560ed77..0x560edfe
L_0x560ED77:
    st64(rbp + 0x2440, r12);
L_0x560ED7E:
    st64(rbp + 0x2450, r13);
    st64(rbp + 0x2458, r15);
    rcx = r12;
    rdx = rdi;
    r8 = r13;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8));
    st8(r12 + r13, 0);
    rax = ld64(rbp + 0x23D8);
    r13 = 0x200002807020ull;
    rdi = ld64(rbp + 0x31F0);
    r15 = r14;
    r14 = rsi;
    rsi = rbx;
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x23C0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }

    // 0x560edfe..0x560eee7
    ld16(x0, rbp + 0x2440);
    ld16(x1, rbp + 0x2450);
    st16(rbp + 0x3160, x1);
    st16(rbp + 0x3150, x0);
    st16(rbp + 0x2C00, x0);
    st16(rbp + 0x2C10, x1);
    st64(rbp + 0x3160, 0);
    st64(rbp + 0x3168, 0xF);
    st8(rbp + 0x3150, 0);
    ld16(x0, rbp + 0x2EF0);
    st16(rbp + 0x2C20, x0);
    rax = ld64(rbp + 0x2F00);
    st64(rbp + 0x2C30, rax);
    st16(rbp + 0x2EF8, s.xmm15);
    st16(rbp + 0x2C38, s.xmm15);
    st64(rbp + 0x2C48, 0);
    al = ld8(rbp + 0x2F20);
    cl = ld8(rbp + 0x2F50);
    st8(rbp + 0x2C50, al);
    st8(rbp + 0x2C80, 0);
    if (cl == 1) {
        rax = ld64(rbp + 0x2F48);
        st64(rbp + 0x2F48, 0);
        ld16(x0, rbp + 0x2F28);
        ld16(x1, rbp + 0x2F38);
        st16(rbp + 0x2C58, x0);
        st16(rbp + 0x2F38, s.xmm15);
        st16(rbp + 0x2C68, x1);
        st64(rbp + 0x2C78, rax);
        st8(rbp + 0x2C80, 1);
    }

    // 0x560eee7..0x560f123
    rcx = rbp + 0x3108;
    ld16(x0, rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    st16(rdx + 0x78, x0);
    cp16(rbp + 0x2C98, rbp + 0x2F68);
    cp16(rbp + 0x2CA8, rbp + 0x2F78);
    cp16(rbp + 0x2CB8, rbp + 0x2F88);
    cp16(rbp + 0x2CC8, rbp + 0x2F98);
    cp16(rbp + 0x2CD8, rbp + 0x2FA8);
    cp16(rbp + 0x2CE8, rbp + 0x2FB8);
    cp16(rbp + 0x2CF8, rbp + 0x2FC8);
    cp16(rbp + 0x2D08, rbp + 0x2FD8);
    eax = ld32(rcx - 0x110);
    st32(rdx + 0x118, eax);
    cp16(rdx + 0x108, rcx - 0x120);
    cp16(rbp + 0x2D2C, rbp + 0x2FFC);
    cp16(rbp + 0x2D3C, rbp + 0x300C);
    cp16(rbp + 0x2D4C, rbp + 0x301C);
    cp16(rbp + 0x2D5C, rbp + 0x302C);
    cp16(rbp + 0x2D6C, rbp + 0x303C);
    cp16(rbp + 0x2D7C, rbp + 0x304C);
    cp16(rbp + 0x2D8C, rbp + 0x305C);
    cp16(rbp + 0x2D9C, rbp + 0x306C);
    cp16(rdx + 0x19C, rcx - 0x8C);
    st8(rbp + 0x2E34, 0);
    if (ld8(rbp + 0x3104) == 1) {
        rax = rbp + 0x3108;
        cp16(rdx + 0x1BC, rax - 0x7C);
        cp16(rdx + 0x1AC, rax - 0x6C);
        st8(rbp + 0x2DF0, 0);
        if (ld8(rbp + 0x30C0) == 1) {
            st8(rbp + 0x2DDC, ld8(rbp + 0x30AC));
            cp16(rbp + 0x2DE0, rbp + 0x30B0);
            st8(rbp + 0x2DF0, 1);
        }
        cp16(rdx + 0x212, rax - 0x16);
        cp16(rdx + 0x204, rax - 0x24);
        cp16(rdx + 0x1F4, rax - 0x34);
        cp16(rdx + 0x1E4, rax - 0x44);
        st8(rbp + 0x2E34, 1);
    }
    st64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    cp16(rdx + 0x230, rax);
    cp16(rdx + 0x240, rax + 0x10);
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    rax = ld64(rbp + 0x3108);
    st64(rbp + 0x2E38, rax);
    rax = 0xF25C5E0;
    st64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    st64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x3180;
    rdx = rbp + 0x2BC0;
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x560f129..0x560f186
    rax = ld64(rbp + 0x3180);
    rdx = ld64(rbp + 0x3188);
    rcx = ld64(rbp + 0x31A0);
    st64(rbp + 0x31A0, 0xF);
    st8(rbp + 0x3188, 0);
    st64(rbp + 0x23E8, 0);
    st64(rbp + 0x23C8, rdx);
    st64(rbp + 0x23C0, rax);
    st64(rbp + 0x23D8, 0);
    st64(rbp + 0x23E0, 0xF);
    st8(rbp + 0x23C8, 0);

    // 0x560f186..0x560f2a3
    ld16(x0, rbp + 0x1E20);
    ld16(x1, rbp + 0x1E30);
    ld16(x2, rbp + 0x1E40);
    r9 = rbp + 0x24E8;
    st16(r9 - 0x58, x2);
    st16(r9 - 0x68, x1);
    st16(r9 - 0x78, x0);
    r8 = ld64(rbp + 0x2020);
    st64(r9 - 0x28, r8);
    ld16(x0, rbp + 0x2000);
    ld16(x1, rbp + 0x2010);
    st16(r9 - 0x38, x1);
    st16(r9 - 0x48, x0);
    ld16(x0, rbp + 0x2290);
    ld16(x1, rbp + 0x22A0);
    ld16(x2, rbp + 0x22B0);
    st16(r9, x2);
    st16(r9 - 0x10, x1);
    st16(r9 - 0x20, x0);
    ld16(x0, rbp + 0x20D0);
    ld16(x1, rbp + 0x20E0);
    ld16(x2, rbp + 0x20F0);
    st16(r9 + 0x30, x2);
    st16(r9 + 0x20, x1);
    st16(r9 + 0x10, x0);
    ld16(x0, rbp + 0x2080);
    ld16(x1, rbp + 0x2090);
    ld16(x2, rbp + 0x20A0);
    st16(r9 + 0x60, x2);
    st16(r9 + 0x50, x1);
    st16(r9 + 0x40, x0);
    r10 = rbp + 0x1F28;
    r8 = ld64(r10 + 0x10);
    st64(r9 + 0x80, r8);
    cp16(r9 + 0x70, r10);
    r8 = ld64(rbp + 0x1F20);
    st64(r9 + 0x98, r8);
    cp16(r9 + 0x88, rbp + 0x1F10);
    cp16(r9 + 0xA0, rbp + 0x2770);
    r8 = ld64(rbp + 0x2630);
    st64(r9 + 0xC0, r8);
    cp16(r9 + 0xB0, rbp + 0x2620);

    // 0x560f2a3..0x560f3cb
    st64(rbp + 0x2468, 0);
    st64(rbp + 0x2448, rdx);
    ld16(x0, rbp + 0x3190);
    rdx = ld64(rbp + 0x3190);
    st64(rbp + 0x3198, 0);
    st64(rbp + 0x23D0, rdx);
    st16(rbp + 0x2450, x0);
    st64(rbp + 0x2460, rcx);
    st64(rbp + 0x2440, rax);
    ld16(x0, rbp + 0x2C00);
    ld16(x1, rbp + 0x2C10);
    st16(rbp + 0x27A0, x0);
    st16(rbp + 0x27B0, x1);
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    ld16(x0, rbp + 0x2C20);
    st16(rbp + 0x27C0, x0);
    rax = ld64(rbp + 0x2C30);
    st64(rbp + 0x27D0, rax);
    st16(rbp + 0x2C28, s.xmm15);
    st16(rbp + 0x27D8, s.xmm15);
    st64(rbp + 0x27E8, 0);
    al = ld8(rbp + 0x2C50);
    cl = ld8(rbp + 0x2C80);
    st8(rbp + 0x27F0, al);
    st8(rbp + 0x2820, 0);
    if (cl == 1) {
        rax = ld64(rbp + 0x2C78);
        st64(rbp + 0x2C78, 0);
        ld16(x0, rbp + 0x2C58);
        ld16(x1, rbp + 0x2C68);
        st16(rbp + 0x27F8, x0);
        st16(rbp + 0x2C68, s.xmm15);
        st16(rbp + 0x2808, x1);
        st64(rbp + 0x2818, rax);
        st8(rbp + 0x2820, 1);
    }

    // 0x560f3cb..0x560f584
    rdx = rbp + 0x2C10;
    ld16(x0, rdx + 0x78);
    rcx = rbp + 0x2888;
    st16(rcx - 0x60, x0);
    cp16(rbp + 0x2838, rbp + 0x2C98);
    cp16(rbp + 0x2848, rbp + 0x2CA8);
    cp16(rbp + 0x2858, rbp + 0x2CB8);
    cp16(rbp + 0x2868, rbp + 0x2CC8);
    cp16(rbp + 0x2878, rbp + 0x2CD8);
    cp16(rbp + 0x2888, rbp + 0x2CE8);
    cp16(rbp + 0x2898, rbp + 0x2CF8);
    cp16(rbp + 0x28A8, rbp + 0x2D08);
    eax = ld32(rdx + 0x118);
    st32(rcx + 0x40, eax);
    cp16(rcx + 0x30, rdx + 0x108);
    cp16(rbp + 0x28CC, rbp + 0x2D2C);
    cp16(rbp + 0x28DC, rbp + 0x2D3C);
    cp16(rbp + 0x28EC, rbp + 0x2D4C);
    cp16(rbp + 0x28FC, rbp + 0x2D5C);
    cp16(rbp + 0x290C, rbp + 0x2D6C);
    cp16(rbp + 0x291C, rbp + 0x2D7C);
    cp16(rbp + 0x292C, rbp + 0x2D8C);
    cp16(rbp + 0x293C, rbp + 0x2D9C);
    cp16(rcx + 0xC4, rdx + 0x19C);
    st8(rbp + 0x29D4, 0);
    if (ld8(rbp + 0x2E34) == 1) {
        ld16(x0, rdx + 0x1AC);
        ld16(x1, rdx + 0x1BC);
        st16(rcx + 0xE4, x1);
        st16(rcx + 0xD4, x0);
        st8(rbp + 0x2990, 0);
        if (ld8(rbp + 0x2DF0) == 1) {
            st8(rbp + 0x297C, ld8(rbp + 0x2DDC));
            cp16(rbp + 0x2980, rbp + 0x2DE0);
            st8(rbp + 0x2990, 1);
        }
        ld16(x0, rdx + 0x1E4);
        ld16(x1, rdx + 0x1F4);
        ld16(x2, rdx + 0x204);
        ld16(x3, rdx + 0x212);
        st16(rcx + 0x13A, x3);
        st16(rcx + 0x12C, x2);
        st16(rcx + 0x11C, x1);
        st16(rcx + 0x10C, x0);
        st8(rbp + 0x29D4, 1);
    }

    // 0x560f584..0x560f65c
    st64(rbp + 0x2A00, 0);
    ld16(x0, rdx + 0x230);
    ld16(x1, rdx + 0x240);
    st16(rcx + 0x168, x1);
    st16(rcx + 0x158, x0);
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    rax = ld64(rbp + 0x2E38);
    rcx = ld64(rbp + 0x2EA0);
    st64(rbp + 0x29D8, rax);
    st64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x560F65C;
    rax = rbp + 0x2E68;
    if (rcx == rax) {
        rax = ld64(rcx);
        rax = ld64(rax + 8);
        rdx = rbp + 0x2A08;
        ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
        rax = ret;
        st64(rbp + 0x2A40, rax);
        rcx = ld64(rbp + 0x2EA0);
        if (rcx == 0) goto L_0x560F65C;
        rax = ld64(rcx);
        dl = (rcx != rbp + 0x2E68) ? 1 : 0;
        rax = ld64(rax + 0x20);
        reinterpret_cast<void (*)(uintptr_t, uint8_t)>(rax)(rcx, dl);
    } else {
        st64(rbp + 0x2A40, rcx);
    }
    st64(rbp + 0x2EA0, 0);

    // 0x560f65c..0x560f7c9
L_0x560F65C:
    st64(rbp + 0x2A70, 0);
    rdx = rbp + 0x24E8;
    ld16(x0, rdx - 0xA0);
    ld16(x1, rdx - 0x90);
    rax = rbp + 0x2A50;
    st16(rax + 0x10, x1);
    st16(rax, x0);
    st64(rbp + 0x2458, 0);
    st64(rbp + 0x2460, 0xF);
    st8(rbp + 0x2448, 0);
    rax = ld64(rbp + 0x2440);
    st64(rbp + 0x2A48, rax);
    ld16(x0, rdx - 0x78);
    ld16(x1, rdx - 0x68);
    ld16(x2, rdx - 0x58);
    rax = rbp + 0x2A78;
    st16(rax + 0x20, x2);
    st16(rax + 0x10, x1);
    st16(rax, x0);
    rax = ld64(rdx - 0x28);
    rcx = rbp + 0x2AA8;
    st64(rcx + 0x20, rax);
    ld16(x0, rdx - 0x48);
    ld16(x1, rdx - 0x38);
    st16(rcx + 0x10, x1);
    st16(rcx, x0);
    ld16(x0, rdx - 0x20);
    ld16(x1, rdx - 0x10);
    ld16(x2, rdx);
    rcx = rbp + 0x2888;
    st16(rcx + 0x268, x2);
    st16(rcx + 0x258, x1);
    st16(rcx + 0x248, x0);
    ld16(x0, rdx + 0x10);
    ld16(x1, rdx + 0x20);
    ld16(x2, rdx + 0x30);
    st16(rcx + 0x298, x2);
    st16(rcx + 0x288, x1);
    st16(rcx + 0x278, x0);
    ld16(x0, rdx + 0x40);
    ld16(x1, rdx + 0x50);
    ld16(x2, rdx + 0x60);
    st16(rcx + 0x2C8, x2);
    st16(rcx + 0x2B8, x1);
    st16(rcx + 0x2A8, x0);
    rax = ld64(rdx + 0x80);
    st64(rcx + 0x2E8, rax);
    ld16(x0, rdx + 0x70);
    st16(rcx + 0x2D8, x0);
    rax = ld64(rdx + 0x98);
    st64(rcx + 0x300, rax);
    ld16(x0, rdx + 0x88);
    st16(rcx + 0x2F0, x0);
    ld16(x0, rdx + 0xA0);
    st16(rcx + 0x308, x0);
    rax = ld64(rdx + 0xC0);
    st64(rcx + 0x328, rax);
    ld16(x0, rdx + 0xB0);
    st16(rcx + 0x318, x0);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    sub_56cb180(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x560f7cf..0x560fbee
    rax = ld64(rbp + 0x2A68);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2A50);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x2A60, 0);
    st64(rbp + 0x2A68, 0xF);
    st8(rbp + 0x2A50, 0);
    rcx = ld64(rbp + 0x2A40);
    if (rcx != 0) {
        rax = rbp + 0x2A08;
        dl = (rcx != rax) ? 1 : 0;
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        reinterpret_cast<void (*)(uintptr_t, uint8_t)>(rax)(rcx, dl);
        st64(rbp + 0x2A40, 0);
    }
    rax = ld64(rbp + 0x29F8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x29E0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x29F0, 0);
    st64(rbp + 0x29F8, 0xF);
    st8(rbp + 0x29E0, 0);
    if (ld8(rbp + 0x2820) == 1 && ld64(rbp + 0x2808) != 0) {
        st16(rbp + 0x2808, s.xmm15);
        st64(rbp + 0x2818, 0);
    }
    rcx = rbp + 0x27C0;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = ld64(rbp + 0x27B8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x27A0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x27B0, 0);
    st64(rbp + 0x27B8, 0xF);
    st8(rbp + 0x27A0, 0);
    rax = ld64(rbp + 0x23E0);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x23C8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    rax = ld64(rbp + 0x31A0);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3188);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    rcx = ld64(rbp + 0x2EA0);
    if (rcx != 0) {
        rax = rbp + 0x2E68;
        dl = (rcx != rax) ? 1 : 0;
        rax = ld64(rcx);
        rax = ld64(rax + 0x20);
        reinterpret_cast<void (*)(uintptr_t, uint8_t)>(rax)(rcx, dl);
        st64(rbp + 0x2EA0, 0);
    }
    rax = ld64(rbp + 0x2E58);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2E40);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x2E50, 0);
    st64(rbp + 0x2E58, 0xF);
    st8(rbp + 0x2E40, 0);
    if (ld8(rbp + 0x2C80) == 1 && ld64(rbp + 0x2C68) != 0) {
        st16(rbp + 0x2C68, s.xmm15);
        st64(rbp + 0x2C78, 0);
    }
    rcx = rbp + 0x2C20;
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));
    rax = ld64(rbp + 0x2C18);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2C00);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x2C10, 0);
    st64(rbp + 0x2C18, 0xF);
    st8(rbp + 0x2C00, 0);
    rax = ld64(rbp + 0x3168);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3150);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x3160, 0);
    st64(rbp + 0x3168, 0xF);
    st8(rbp + 0x3150, 0);
    rax = ld64(rbp + 0x3128);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x3110);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    st64(rbp + 0x3120, 0);
    st64(rbp + 0x3128, 0xF);
    st8(rbp + 0x3110, 0);
    if (ld8(rbp + 0x2F50) == 1 && ld64(rbp + 0x2F38) != 0) {
        st16(rbp + 0x2F38, s.xmm15);
        st64(rbp + 0x2F48, 0);
    }
    goto L_0x560E840;

    // 0x560fbee..0x560fc0f
L_0x560FBEE:
    rcx = r15 + 0x28;
    boundary::sub_9bc830(rcx);
    goto L_0x560ED44;
L_0x560FBFD:
    rcx = r15 + 1;
    boundary::sub_9bc830(rcx);
    r12 = 0;
    goto L_0x560ED77;

    // 0x560fc0f..0x560fc52
L_0x560FC0F:
    rax = ld64(rbp + 0x2670);
    if (rax < 0x10) goto L_0x560E23B;
    rcx = ld64(rbp + 0x2658);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x560E236;
    r8 = ld64(rcx - 8);
    rcx -= 8;
    rcx -= r8;
    if (rcx < 0x20) goto L_0x560E22C;
    goto L_0x563E938;

    // 0x560fc52..0x560fc81
L_0x560FC52:
    rcx = ld64(rbp + 0x2708);
    if (rcx == 0) goto L_0x560E23B;
    rax = ld64(rcx);
    rdx = rbp + 0x26D0;
    dl = (rcx != rdx) ? 1 : 0;
    rax = ld64(rax + 0x20);
    reinterpret_cast<void (*)(uintptr_t, uint8_t)>(rax)(rcx, dl);
    goto L_0x560E23B;

    // 0x560fc81..0x560fccd
L_0x560FC81:
    rax = ld64(rbp + 0x31E0);
    r15 = ld64(rbp + 0x2268);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x31C8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x560fccd..0x560fd12
L_0x560FCCD:
    rax = ld64(rbp + 0x2BD8);
    if (rax >= 0x10) {
        rcx = ld64(rbp + 0x2BC0);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = ld64(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) goto L_0x563E938;
            rax += 0x28;
            rdx = rax;
            rcx = r8;
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
    }
    // 0x560fd12..0x560fd1e
L_0x560FD12:
    rcx = rbp + 0x2100;
    sub_5669ae0(reinterpret_cast<void*>(rcx));

    // 0x560fd1e..0x560ff07
    rsi = ld64(rbp + 0x1FE0);
    st64(rbp + 0x1748, ld64(rsi + 0x8C));
    st32(rbp + 0x1750, ld32(rsi + 0x94));
    st64(rbp + 0x1758, ld64(rsi + 0x80));
    st32(rbp + 0x1760, ld32(rsi + 0x88));
    st64(rbp + 0x1220, 1);
    rax = ld64(rbp + 0x22D0);
    st64(rbp + 0x1228, rax);
    st64(rbp + 0x1230, 1);
    rax = ld64(rbp + 0x2640);
    st64(rbp + 0x1238, rax);
    st16(rbp + 0x6E0, s.xmm6);
    st16(rbp + 0x6F0, s.xmm8);
    st16(rbp + 0x700, s.xmm9);
    st16(rbp + 0x710, s.xmm10);
    st16(rbp + 0x720, s.xmm11);
    st16(rbp + 0x730, s.xmm12);
    st16(rbp + 0x740, s.xmm13);
    st16(rbp + 0x750, s.xmm14);
    st64(rbp + 0x760, r15);
    st64(rbp + 0x768, r15);
    st64(rbp + 0x770, 0x3F80000000000001ull);
    rax = rbp + 0x778;
    st16(rax, s.xmm15);
    st32(rbp + 0x788, 0x3F800000u);
    st16(rax + 0x14, s.xmm15);
    st32(rbp + 0x79C, 0x3F800000u);
    st16(rax + 0x28, s.xmm15);
    st64(rbp + 0x7B0, ld64(imageBase() + 0xEFD3400));
    st16(rax + 0x40, s.xmm15);
    st32(rbp + 0x7C8, 0x3F800000u);
    st16(rax + 0x54, s.xmm15);
    st32(rbp + 0x7DC, 0x3F800000u);
    st16(rax + 0x68, s.xmm15);
    st32(rbp + 0x7F0, 0x3F800000u);
    ld16(x0, rbp + 0x1C00);
    st16(rax + 0x7C, x0);
    st64(rsp + 0x68, rbp + 0x1748);
    st64(rsp + 0x60, rbp + 0x1758);
    st64(rsp + 0x58, rbp + 0x1A08);
    st64(rsp + 0x50, rbp + 0x19B0);
    st64(rsp + 0x48, rbp + 0x1E50);
    st64(rsp + 0x40, rbp + 0x2030);
    st64(rsp + 0x38, rbp + 0x2048);
    st64(rsp + 0x30, rbp + 0x2060);
    st64(rsp + 0x28, rbp + 0x1220);
    st64(rsp + 0x20, rbp + 0x1230);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x22F8;
    r8 = rbp + 0x6E0;
    r9 = ld64(rbp + 0x3238);
    sub_bb7b210(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rbp + 0x1230),
                 reinterpret_cast<void*>(rbp + 0x1220), reinterpret_cast<void*>(rbp + 0x2060),
                 reinterpret_cast<void*>(rbp + 0x2048), reinterpret_cast<void*>(rbp + 0x2030),
                 reinterpret_cast<void*>(rbp + 0x1E50), reinterpret_cast<void*>(rbp + 0x19B0),
                 reinterpret_cast<void*>(rbp + 0x1A08), reinterpret_cast<void*>(rbp + 0x1758),
                 reinterpret_cast<void*>(rbp + 0x1748));
    rax = ld64(rbp + 0x20B8);
    rax = ld64(rax);
    rcx = ld64(rbp + 0x2258);
    if (ld8(rax + rcx + 0x610) != 0) goto L_0x5610250;

    // 0x560ff07..0x56100ff
    st64(rbp + 0x1768, ld64(rsi + 0x8C));
    st32(rbp + 0x1770, ld32(rsi + 0x94));
    st64(rbp + 0x1778, ld64(rsi + 0x80));
    st32(rbp + 0x1780, ld32(rsi + 0x88));
    st64(rbp + 0x1240, 1);
    rax = ld64(rbp + 0x22D0);
    st64(rbp + 0x1248, rax);
    st64(rbp + 0x1250, 1);
    rax = ld64(rbp + 0x2640);
    st64(rbp + 0x1258, rax);
    st16(rbp + 0x810, s.xmm6);
    st16(rbp + 0x820, s.xmm8);
    st16(rbp + 0x830, s.xmm9);
    st16(rbp + 0x840, s.xmm10);
    st16(rbp + 0x850, s.xmm11);
    st16(rbp + 0x860, s.xmm12);
    st16(rbp + 0x870, s.xmm13);
    st16(rbp + 0x880, s.xmm14);
    st64(rbp + 0x890, r15);
    st64(rbp + 0x898, r15);
    st64(rbp + 0x8A0, 0x3F80000000000001ull);
    rax = rbp + 0x8A8;
    st16(rax, s.xmm15);
    st32(rbp + 0x8B8, 0x3F800000u);
    st16(rax + 0x14, s.xmm15);
    st32(rbp + 0x8CC, 0x3F800000u);
    st16(rax + 0x28, s.xmm15);
    st64(rbp + 0x8E0, ld64(imageBase() + 0xEFD3400));
    st16(rax + 0x40, s.xmm15);
    st32(rbp + 0x8F8, 0x3F800000u);
    st16(rax + 0x54, s.xmm15);
    st32(rbp + 0x90C, 0x3F800000u);
    st16(rax + 0x68, s.xmm15);
    st32(rbp + 0x920, 0x3F800000u);
    ld16(x0, rbp + 0x1C00);
    st16(rax + 0x7C, x0);
    st64(rsp + 0x40, rbp + 0x1768);
    st64(rsp + 0x38, rbp + 0x1778);
    st64(rsp + 0x30, rbp + 0x2770);
    st64(rsp + 0x28, rbp + 0x1240);
    st64(rsp + 0x20, rbp + 0x1250);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x22F8;
    r8 = rbp + 0x810;
    r9 = ld64(rbp + 0x3238);
    sub_bb7ec30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rbp + 0x1250),
                 reinterpret_cast<void*>(rbp + 0x1240), reinterpret_cast<void*>(rbp + 0x2770),
                 reinterpret_cast<void*>(rbp + 0x1778), reinterpret_cast<void*>(rbp + 0x1768));
    rax = ld64(rbp + 0x20B8);
    rax = ld64(rax);
    rcx = ld64(rbp + 0x2258);
    if (ld8(rax + rcx + 0x610) != 0) goto L_0x5610250;
    rax = ld64(rbp + 0x3258);
    if (ld8(rax + 0xD00) != 1) goto L_0x5610250;

    // 0x56100ff..0x5610250
    st16(rbp + 0x940, s.xmm6);
    st16(rbp + 0x950, s.xmm8);
    st16(rbp + 0x960, s.xmm9);
    st16(rbp + 0x970, s.xmm10);
    st16(rbp + 0x980, s.xmm11);
    st16(rbp + 0x990, s.xmm12);
    st16(rbp + 0x9A0, s.xmm13);
    st16(rbp + 0x9B0, s.xmm14);
    st64(rbp + 0x9C0, r15);
    st64(rbp + 0x9C8, r15);
    st64(rbp + 0x9D0, 0x3F80000000000001ull);
    rax = rbp + 0x9D8;
    st16(rax, s.xmm15);
    st32(rbp + 0x9E8, 0x3F800000u);
    st16(rax + 0x14, s.xmm15);
    st32(rbp + 0x9FC, 0x3F800000u);
    st16(rax + 0x28, s.xmm15);
    st64(rbp + 0xA10, ld64(imageBase() + 0xEFD3400));
    st16(rax + 0x40, s.xmm15);
    st32(rbp + 0xA28, 0x3F800000u);
    st16(rax + 0x54, s.xmm15);
    st32(rbp + 0xA3C, 0x3F800000u);
    st16(rax + 0x68, s.xmm15);
    st32(rbp + 0xA50, 0x3F800000u);
    ld16(x0, rbp + 0x1C00);
    st16(rax + 0x7C, x0);
    st64(rsp + 0x50, rbp + 0x1A08);
    st64(rsp + 0x48, rbp + 0x19B0);
    st64(rsp + 0x40, rbp + 0x1E50);
    st64(rsp + 0x38, rbp + 0x1CC0);
    st64(rsp + 0x30, rbp + 0x2770);
    st64(rsp + 0x28, rbp + 0x2620);
    st64(rsp + 0x20, ld64(rbp + 0x3238));
    st8(rsp + 0x58, 1);
    rcx = ld64(rbp + 0x3260);
    rdx = rbp + 0x22F8;
    r8 = rbp + 0x940;
    r9 = ld64(rbp + 0x3258);
    sub_bb7efb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(ld64(rbp + 0x3238)),
                 reinterpret_cast<void*>(rbp + 0x2620), reinterpret_cast<void*>(rbp + 0x2770),
                 reinterpret_cast<void*>(rbp + 0x1CC0), reinterpret_cast<void*>(rbp + 0x1E50),
                 reinterpret_cast<void*>(rbp + 0x19B0), reinterpret_cast<void*>(rbp + 0x1A08), 1);

    // 0x5610250..0x56102cd
L_0x5610250:
    rax = ld64(imageBase() + 0x129C95E0);
    if (rax == ld64(imageBase() + 0x129C95E8)) goto L_0x56102CB;
    rax = ld64(imageBase() + 0x129C95F8);
    if (rax == ld64(imageBase() + 0x129C9600)) goto L_0x56102CB;
    rax = ld64(rbp + 0x3258);
    rax = ld64(rax + 0xD90);
    rcx = ld64(rbp + 0x22E8);
    rax = ld64(rax + rcx);
    if (ld8(rax + 0x80) != 1) goto L_0x56102CB;
    rsi = ld64(rax + 0x70);
    if (rsi == 0) goto L_0x56102CB;
    eax = ld32(imageBase() + 0x129C13C0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + ecx * 8);
    if (static_cast<int32_t>(eax) > *reinterpret_cast<const int32_t*>(rcx + 4)) goto L_0x563CCB8;
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(rsi + 0x10));
    rdi = ld8(rsi + 0x12);
    goto L_0x56102CD;
L_0x56102CB:
    rdi = 0;
L_0x56102CD:
    rcx = ld64(rbp + 0x1CB0);
    st64(rbp + 0x2268, rcx);
    if (rcx == 0) goto L_0x561030F;
    rdx = rbp + 0x27A0;
    sub_6691110(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    st16(rbp + 0x2330, s.xmm15);
    rax = ld64(rbp + 0x27A8);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rsi = ld64(rbp + 0x27A8);
    } else {
        rsi = 0;
    }
    rbx = ld64(rbp + 0x27A0);
    st64(rbp + 0x2330, rbx);
    st64(rbp + 0x2338, rsi);
    rcx = rbp + 0x2888;
    eax = ld32(rcx - 0xD0);
    rdx = rbp + 0x2340;
    st32(rdx + 8, eax);
    rax = ld64(rcx - 0xD8);
    st64(rdx, rax);
    st8(rbp + 0x2350, 1);
    if (rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            rax = ld64(rsi);
            rax = ld64(rax);
            rcx = rsi;
            reinterpret_cast<void (*)(uintptr_t)>(rax)(rcx);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                rax = ld64(rsi);
                rax = ld64(rax + 8);
                rcx = rsi;
                reinterpret_cast<void (*)(uintptr_t)>(rax)(rcx);
            }
        }
        rbx = ld64(rbp + 0x2330);
    }
    // 0x5610391..0x56103c8
L_0x5610391:
    if (rbx == 0) goto L_0x56103C6;
    eax = ld32(imageBase() + 0x129C13C0);
    ecx = ld32(imageBase() + 0x128767C8);
    rdx = __readgsqword(0x58);
    rcx = ld64(rdx + ecx * 8);
    if (static_cast<int32_t>(eax) > *reinterpret_cast<const int32_t*>(rcx + 4)) goto L_0x563C84B;
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(rbx + 0x10));
    eax = ld8(rbx + 0x12);
    goto L_0x56103C8;
L_0x561030F:
    st8(rbp + 0x2350, 0);
    goto L_0x56103C6;
L_0x56103C6:
    eax = 0;
    // 0x56103c8..0x56103e9
L_0x56103C8:
    rbx = (rbx & ~static_cast<uintptr_t>(0xFF)) | 1;
    rcx = ld64(rbp + 0x3258);
    if ((ld8(rcx + 0xC88) & static_cast<uint8_t>(rdi)) != 0) goto L_0x56103E9;
    rcx = ld64(rbp + 0x3258);
    al = static_cast<uint8_t>(eax) & ld8(rcx + 0xC04);
    eax = (eax & ~0xFFu) | al;
    rbx = eax;
    // 0x56103e9..0x56104a3
L_0x56103E9:
    st64(rbp + 0x2650, 0);
    st32(rbp + 0x2658, 0);
    st8(rbp + 0x2110, 0);
    st8(rbp + 0x2C78, 0);
    st64(rbp + 0x26D0, 1);
    rax = ld64(rbp + 0x2640);
    st64(rbp + 0x26D8, rax);
    st64(rsp + 0x30, rbp + 0x2650);
    st64(rsp + 0x28, rbp + 0x2100);
    st64(rsp + 0x20, rbp + 0x2C00);
    rcx = rbp + 0x27A0;
    rdx = rbp + 0x1A48;
    r8 = ld64(rbp + 0x3238);
    r9 = rbp + 0x26D0;
    sub_bb66e20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                 reinterpret_cast<void*>(r9), reinterpret_cast<void*>(rbp + 0x2C00),
                 reinterpret_cast<void*>(rbp + 0x2100), reinterpret_cast<void*>(rbp + 0x2650));
    st16(rbp + 0x2450, s.xmm15);
    st16(rbp + 0x2440, s.xmm15);
    rcx = ld64(imageBase() + 0x1233E1A8);
    rax = ld64(rcx);
    rax = ld64(rax + 8);
    rdx = 0x20;
    ret = reinterpret_cast<uintptr_t (*)(uintptr_t, uintptr_t)>(rax)(rcx, rdx);
    rax = ret;
    rsi = ret;
    if (ret == 0) goto L_0x5635093;

    // fall-through: 0x56104a3 belongs to the next chunk.

    // Out-of-chunk terminators.
L_0x563E938:
    return;
L_0x560E840:
    return;
L_0x560E23B:
    return;
L_0x560E236:
    return;
L_0x560E22C:
    return;
L_0x563CCB8:
    return;
L_0x563C84B:
    return;
L_0x5635093:
    return;

#if 0
0x560ece5  mov rbx,rsi
0x561049d  je 0x5635093
0x560ed31  call qword ptr [0xF99FFA0]
0x560ed64  call qword ptr [0xF99FFA0]
0x560ed95  call 0xEEC6EC0
0x560edf9  call 0xE935700
0x560f123  call 0x76A8A0
0x560f61e  call qword ptr [0xF99FFA0]
0x560f64b  call qword ptr [0xF99FFA0]
0x560f7c9  call 0x56CB180
0x560f80f  call 0xE935700
0x560f851  call qword ptr [0xF99FFA0]
0x560f8a2  call 0xE935700
0x560f8f2  call 0x655CEA0
0x560f937  call 0xE935700
0x560f999  call 0xE935700
0x560f9de  call 0xE935700
0x560fa03  call qword ptr [0xF99FFA0]
0x560fa54  call 0xE935700
0x560faa5  call 0x655CEA0
0x560faea  call 0xE935700
0x560fb4c  call 0xE935700
0x560fb91  call 0xE935700
0x560fbf2  call 0x9BC830
0x560fc01  call 0x9BC830
0x560fc76  call qword ptr [0xF99FFA0]
0x560fcc8  call 0xE935700
0x560fd0d  call 0xE935700
0x560fd19  call 0x5669AE0
0x560ff01  call 0xBB7B210
0x56100c6  call 0xBB7EC30
0x561024a  call 0xBB7EFB0
0x56102e7  call 0x6691110
0x561036e  call qword ptr [0xF99FFA0]
0x5610384  call qword ptr [0xF99FFA0]
0x5610465  call 0xBB66E20
0x5610490  call qword ptr [0xF99FFA0]
#endif
}

} // namespace passes
} // namespace native
